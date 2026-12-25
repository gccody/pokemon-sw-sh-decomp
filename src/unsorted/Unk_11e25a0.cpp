// Scope: common
// What calls a bound member function with 0x60 bytes by value and a number:
// three copies of it. Placeholder names: rename and move once the owning
// classes are known.
#include <types.h>

struct Unk_11e25a0_Value {
    u64 field_0[12];
};

struct Unk_11e25a0_Object;
struct Unk_11e25a0_Bound {
    Unk_11e25a0_Object* object;
    void (Unk_11e25a0_Object::*function)(Unk_11e25a0_Value value, u32 number);
};

static inline void Unk_11e25a0_Call(const Unk_11e25a0_Bound& bound,
                                    Unk_11e25a0_Value value,
                                    u32 number) {
    (bound.object->*bound.function)(value, number);
}

// 0x710096d1e0
void Unk_96d1e0(const Unk_11e25a0_Bound& bound, const Unk_11e25a0_Value& value, const u32& number) {
    Unk_11e25a0_Call(bound, value, number);
}

// 0x71011e25a0
void Unk_11e25a0(const Unk_11e25a0_Bound& bound,
                 const Unk_11e25a0_Value& value,
                 const u32& number) {
    Unk_11e25a0_Call(bound, value, number);
}

// 0x710121f7f0
void Unk_121f7f0(const Unk_11e25a0_Bound& bound,
                 const Unk_11e25a0_Value& value,
                 const u32& number) {
    Unk_11e25a0_Call(bound, value, number);
}
