// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6dd650_Self_18;
struct Unk_23a5160_0 {
    virtual ~Unk_23a5160_0() {}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
};
struct Unk_23a5160 : Unk_23a5160_0 {
    ~Unk_23a5160();
    u8 _8[0x10];
    Unk_6dd650_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_23a5160, field_18, 0x18);
struct Unk_6dd650_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_6dd650_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6dd650_Self_18, field_48, 0x48);
struct Unk_6dd780_Self_18 {
    u8 _0[0x54];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6dd780_Self_18, field_54, 0x54);
struct Unk_6dd780_Self {
    u8 _0[0x18];
    Unk_6dd780_Self_18* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_6dd780_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6dd780_Self, field_20, 0x20);

// 0x71006dd650
Unk_23a5160::~Unk_23a5160() {
    Unk_6dd650_Self_18* p0 = field_18;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_6dd650_Self_18_48*>(&p0->field_48)->vf3();
        field_18 = nullptr;
    }
}

// 0x71006dd780
u64 Unk_6dd780(void* a0) {
    Unk_6dd780_Self* self = static_cast<Unk_6dd780_Self*>(a0);
    Unk_6dd780_Self_18* p0 = self->field_18;
    if (p0 == nullptr) {
        return 0;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return 0;
    }
    return self->field_20;
}
