// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    Unk_23f4e40();
    u8 _58[0x30];
};
struct Unk_1401cd0_Self_90;
struct Unk_2437578 : Unk_23f4e40 {
    ~Unk_2437578();
    Unk_2437578(void*);
    void* field_88;
    Unk_1401cd0_Self_90* field_90;
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_2437578, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2437578, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2437578, field_98, 0x98);
struct Unk_1401cd0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1401cd0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1401cd0_Local38_0;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_1401cd0_Local38_0* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_1401cd0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1401cd0_Local38_0, field_48, 0x48);
struct Unk_1401cd0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1401cd0_Self_90, field_48, 0x48);
struct Unk_1401cd0_S0 {
    u64 _0[0x1];
};
Unk_1401cd0_Self_90* Unk_14029e0(void*, void*, void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u8 Unk_1f34b88 __attribute__((visibility("hidden")));

// 0x7101401cd0
Unk_2437578::Unk_2437578(void* a0) : Unk_23f4e40() {
    void* p0 = &field_88;
    field_88 = a0;
    field_90 = nullptr;
    field_98 = 1;
    Unk_1401cd0_Local38_0* p1 = Unk_24ba5a8->field_b8;
    Unk_1401cd0_S0 l1;
    Unk_1401cd0_Local38_0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1401cd0_Local38_0_48*>(&p1->field_48)->vf2();
    }
    Unk_1401cd0_Self_90* r0 = Unk_14029e0(&l1, a0, p0, &l0, &Unk_1f34b88);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_1401cd0_Self_90_48*>(&r0->field_48)->vf2();
    }
    Unk_1401cd0_Self_90* p2 = field_90;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1401cd0_Self_90_48*>(&p2->field_48)->vf3();
        field_90 = nullptr;
    }
    field_90 = r0;
    Unk_1401cd0_Local38_0* p3 = l0;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1401cd0_Local38_0_48*>(&p3->field_48)->vf3();
    l0 = nullptr;
}
