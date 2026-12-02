# Section 7 — Polymorphism

كل ملف داخل `src/` برنامج مستقل له `main` خاص به.

## التشغيل

ملف واحد:

```bash
g++ -std=c++17 -Wall -Wextra src/03_animal_cat_virtual.cpp -o demo && ./demo
```

كل الملفات بـ CMake:

```bash
cmake -S . -B build
cmake --build build
```

## الملفات

| الملف | الفكرة |
|---|---|
| `01_parent_child_redefine.cpp` | دالة بنفس الاسم في الأب والابن بدون `virtual` (إعادة تعريف) |
| `02_calculator_sum_overload.cpp` | `Function Overloading`: `sum(int,int)` و`sum(double,double)` |
| `03_animal_cat_virtual.cpp` | `Runtime Polymorphism`: مؤشر `Animal*` يشير إلى `Cat` مع `virtual` |
| `04_printer_overload.cpp` | `print(int)` و`print(string)`: هذا `Overloading` وليس `Overriding` |
| `05_shape_hierarchical.cpp` | `Hierarchical Inheritance`: `Shape` ← `Circle` و`Square` |
| `06_vehicle_car_bike.cpp` | `Overriding` للدالة `start()` في `Car` و`Bike` |
| `07_math_operations_overload.cpp` | ثلاث نسخ من `multiply` (عدد ونوع مختلفان) |
| `08_employee_salary.cpp` | `calculateSalary()` عبر مؤشرات `Employee*` |
| `09_person_student_teacher.cpp` | `Hierarchical` مع دوال `display` (بدون `virtual`) |
| `10_notification.cpp` | `send()` عبر مؤشرات `Notification*` |
| `11_power_overload.cpp` | `power`: مربع ومكعب (باراميتر `char` للتمييز) وأس عشري |

### أمثلة الأسئلة الصعبة

| الملف | الفكرة |
|---|---|
| `hard1_virtual_vs_nonvirtual.cpp` | مؤشر الأب مع دالة `virtual` وأخرى غير `virtual` |
| `hard2_virtual_destructor.cpp` | لماذا نحتاج `virtual destructor` |
| `hard3_overload_resolution.cpp` | كيف يختار المترجم النسخة: مطابقة تامة، ثم ترقية، ثم تحويل (و`f(5L)` غامضة) |
| `hard4_override_mismatch.cpp` | `const` يغيّر التوقيع فلا يحدث `override` (تحذير `-Woverloaded-virtual` مقصود) |
| `hard5_default_argument.cpp` | القيمة الافتراضية تُحدَّد وقت الترجمة حسب نوع المؤشر |
| `hard6_abstract_shapes.cpp` | الكلاس المجرد `Abstract` والدالة `pure virtual` |
