//#include <iostream>
//using namespace std;
//
//class Animal {
//public:
//	int m_age;
//};
//
//class Sheep : virtual public Animal {};
//
//class Tuo : virtual public Animal {};
//
//class SheepTuo : public Sheep, public Tuo {};
//
//void Test01()
//{
//	SheepTuo p1;
//	p1.Sheep::m_age = 10;
//	p1.Tuo::m_age = 20;
//	cout << "p1.Sheep::m_age =" << p1.Sheep::m_age << endl;
//	cout << "p1.Tuo::m_age =" << p1.Tuo::m_age << endl;
//}
//
//void Test02()
//{
//	SheepTuo p1;
//	p1.m_age = 30;
//	cout << "p1.m_age =" << p1.m_age << endl;
//}
//
//int main() {
//	Test02();
//	return 0;
//}

/*
这是MSVC 32位编译环境下，菱形虚继承的 C++ 对象内存布局。对应的类结构是经典的「羊驼」菱形继承案例：

## 一、对象整体大小与内存布局
class SheepTuo  size(12):
		+---
 0      | +--- (base class Sheep)
 0      | | {vbptr}
		| +---
 4      | +--- (base class Tuo)
 4      | | {vbptr}
		| +---
		+---
		+--- (virtual base Animal)
 8      | m_age
		+---
### 核心解读
1. 总大小 12 字节（32位环境，指针占4字节，int占4字节）：
   - 偏移 0：Sheep 基类子对象，只包含一个 **虚基类表指针 `vbptr`**（4字节）
   - 偏移 4：Tuo 基类子对象，只包含一个 **虚基类表指针 `vbptr`**（4字节）
   - 偏移 8：共享的 `Animal` 虚基类子对象，包含成员 `m_age`（4字节）

2. 虚继承的关键特征：
   普通多重继承会让 `SheepTuo` 包含两份 `Animal` 副本（分别来自Sheep和Tuo），造成数据冗余和二义性。
   而**虚继承**会把公共基类 `Animal` 抽成**唯一一份共享子对象**，放在对象内存的尾部；两个父类只保留 `vbptr` 指针，通过间接寻址找到同一份 `Animal`。

## 二、虚基类表（vbtable）详解
`vbptr` 指向的就是虚基类表，表中存储「偏移量」，用来计算虚基类的实际地址。

### 1. Sheep 对应的虚基类表
```
SheepTuo::$vbtable@Sheep@:
 0      | 0
 1      | 8 (SheepTuod(Sheep+0)Animal)
```
- 第0项：`0` —— `vbptr` 自身相对于 `Sheep` 子对象首地址的偏移（`Sheep` 首地址就是 `vbptr`，所以偏移为0）。
- 第1项：`8` —— **虚基类 `Animal` 相对于 `vbptr` 的偏移量**。
  计算：`Sheep` 的 `vbptr` 在对象偏移0处 → `0 + 8 = 8`，正好对应 `Animal` 的起始偏移。

### 2. Tuo 对应的虚基类表
```
SheepTuo::$vbtable@Tuo@:
 0      | 0
 1      | 4 (SheepTuod(Tuo+0)Animal)
```
- 第0项：`0` —— `vbptr` 相对于 `Tuo` 子对象首地址的偏移。
- 第1项：`4` —— 虚基类 `Animal` 相对于 `Tuo` 的 `vbptr` 的偏移量。
  计算：`Tuo` 的 `vbptr` 在对象偏移4处 → `4 + 4 = 8`，同样指向偏移8的 `Animal`。

> 两个父类通过各自的 `vbptr` + 偏移量，最终都定位到同一份 `Animal` 子对象，这就是虚继承解决菱形二义性的核心原理。


## 三、虚基类信息表（vbi）
```
vbi:       class  offset o.vbptr  o.vbte fVtorDisp
		  Animal       8       0       4 0
```
这是编译器记录的虚基类元信息：

| 字段 | 值 | 含义 |
|------|----|------|
| `class` | `Animal` | 虚基类的类型 |
| `offset` | `8` | `Animal` 子对象在 `SheepTuo` 完整对象中的整体偏移量 |
| `o.vbptr` | `0` | 主虚基类指针（第一个继承的 `Sheep` 的 `vbptr`）在对象中的偏移 |
| `o.vbte` | `4` | 虚基类表中，`Animal` 对应表项距离表首的字节偏移（即表中第2个条目，索引1） |
| `fVtorDisp` | `0` | 虚析构函数位移标志，0表示无需额外的析构偏移调整 |

---

## 四、补充说明
1. **编译器差异**：这份布局是 **MSVC（Visual Studio）** 的实现；GCC/Clang 的虚继承实现略有不同（会把虚基类偏移和虚函数表合并），但核心思想一致。
2. **位数差异**：这是 32 位编译结果（指针4字节）；64位下指针占8字节，对象大小、偏移量都会对应放大。
3. **性能与代价**：
   - 收益：解决菱形继承的数据冗余和成员二义性。
   - 代价：多了 `vbptr` 内存开销，访问虚基类成员需要多一次间接寻址，运行效率略降，对象模型更复杂。

*/