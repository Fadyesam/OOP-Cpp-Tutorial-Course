# Section 8 — Operator Overloading

أكواد ورقة التقييم (Lecture 8) كما هي، مع تصحيح الأخطاء. كل ملف داخل `src/` برنامج مستقل له `main` خاص به.

## التشغيل

ملف واحد:

```bash
g++ -std=c++17 -Wall -Wextra src/06_D_number_inc_dec.cpp -o demo && ./demo
```

كل الملفات بـ CMake:

```bash
cmake -S . -B build
cmake --build build
```

## الملفات

| الملف | السؤال | الفكرة |
|---|---|---|
| `01_B1_complex.cpp` | Section B – Q1 | الخطأ: `5 + c1` (الطرف الأيسر لازم يكون كائن) والتصحيح `c1 + 5` |
| `02_B2_number_plus.cpp` | Section B – Q2 | `operator+` يحسب في كائن مؤقت `temp` ويرجّعه |
| `03_C1_box.cpp` | Section C – Q1 | الناتج `10 20 30` |
| `04_C2_unary_minus.cpp` | Section C – Q2 | العامل الأحادي `-` بدون باراميترات، الناتج `15` ثم `-15` |
| `05_C3_time.cpp` | Section C – Q3 | جمع الوقت، الناتج `4h 20m` |
| `06_D_number_inc_dec.cpp` | Section D | `++` القبلي و`--` البعدي (`operator--(int)`) |
