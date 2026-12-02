# Section 8 — Operator Overloading

كل ملف داخل `src/` برنامج مستقل له `main` خاص به.

## التشغيل

ملف واحد:

```bash
g++ -std=c++17 -Wall -Wextra src/06_number_inc_dec.cpp -o demo && ./demo
```

كل الملفات بـ CMake:

```bash
cmake -S . -B build
cmake --build build
```

## الملفات

| الملف | الفكرة |
|---|---|
| `01_fix_complex_plus.cpp` | تصحيح `5 + c1` باستخدام دالة `friend` |
| `02_fix_number_plus.cpp` | `operator+` يرجع كائنًا جديدًا ولا يعدّل الطرف الأيسر |
| `03_box_plus.cpp` | `operator+` يرجع `Box(length + b.length)` |
| `04_number_unary_minus.cpp` | العامل الأحادي `-` (بدون باراميترات) |
| `05_time_plus.cpp` | جمع وقتين (ساعات ودقائق) |
| `06_number_inc_dec.cpp` | `++` قبلي و`--` بعدي (الباراميتر `int` الوهمي) |
| `07_point_operators.cpp` | مثال محلول: `+` و`-` و`==` و`<<` على `Point` |

### أمثلة الأسئلة الصعبة

| الملف | الفكرة |
|---|---|
| `hard1_member_vs_friend.cpp` | لماذا `5 + m` تفشل مع الدالة العضو وتنجح مع `friend` |
| `hard2_operator_modifies_left.cpp` | الخطأ الصامت: `operator+` يغيّر الطرف الأيسر |
| `hard3_pre_post_increment.cpp` | الفرق بين `++x` و`x++` ولماذا ترجع القبلية مرجعًا |
| `hard4_stream_operators.cpp` | `<<` و`>>` يجب أن يكونا `friend` ويرجعان المجرى |
| `hard5_explicit_constructor.cpp` | الكلمة `explicit` تجعل `return x;` خطأ ترجمة فعليًا |
| `hard6_subscript_operator.cpp` | العامل `[]` يرجع مرجعًا ليسمح بالإسناد |
