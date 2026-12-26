// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_13213a0_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13213a0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13213a0_Local48_0;
struct Unk_13213a0_Local48 {
    Unk_13213a0_Local48() {}
    Unk_13213a0_Local48(const Unk_13213a0_Local48&);
    Unk_13213a0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13213a0_Local48, field_0, 0x0);
struct Unk_13213a0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13213a0_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13213a0_Return_0;
struct Unk_13213a0_Return {
    Unk_13213a0_Return() {}
    Unk_13213a0_Return(const Unk_13213a0_Return&);
    Unk_13213a0_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13213a0_Return, field_0, 0x0);
struct Unk_13213a0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_13213a0_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13213a0_Self_60 {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_13213a0_Self_60, field_b0, 0xb0);
struct Unk_13213a0_Local48_0_60;
struct Unk_13213a0_Local48_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_13213a0_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_13213a0_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13213a0_Local48_0, field_60, 0x60);
struct Unk_13213a0_Self_2b0;
struct Unk_13213a0_Self {
    u8 _0[0x60];
    Unk_13213a0_Self_60* field_60;
    u8 _68[0x248];
    Unk_13213a0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_13213a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13213a0_Self, field_2b0, 0x2b0);
struct Unk_13213a0_Self_2b0_2e0;
struct Unk_13213a0_Self_2b0_2e8;
struct Unk_13213a0_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x290];
    Unk_13213a0_Self_2b0_2e0* field_2e0;
    Unk_13213a0_Self_2b0_2e8* field_2e8;
    Unk_13213a0_Return_0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_13213a0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13213a0_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_13213a0_Self_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_13213a0_Self_2b0, field_2f0, 0x2f0);
struct Unk_13213a0_Local48_0_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13213a0_Local48_0_60, field_48, 0x48);
struct Unk_13213a0_Self_2b0_2e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13213a0_Self_2b0_2e0, field_48, 0x48);
struct Unk_13213a0_Return_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13213a0_Return_0, field_48, 0x48);
struct Unk_13213a0_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13213a0_Self_2b0_2e8, field_48, 0x48);
Unk_13213a0_Local48 Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
extern u8 Unk_1f338c8 __attribute__((visibility("hidden")));

// 0x71013213a0
Unk_13213a0_Return Unk_13213a0(void* a0, u32 a1) {
    Unk_13213a0_Self* self = static_cast<Unk_13213a0_Self*>(a0);
    Unk_13213a0_Return result;
    Unk_13213a0_Local48 l0 = Unk_e7eb10(self->field_60->field_b0, 0);
    Unk_13213a0_Local48_0* p0 = l0.field_0;
    Unk_13213a0_Local48_0_60* p1 = p0->field_60;
    Unk_13213a0_Local48_0* p3;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13213a0_Local48_0_60_48*>(&p1->field_48)->vf2();
        Unk_13213a0_Local48_0* p2 = l0.field_0;
        p3 = p2;
    } else {
        p3 = p0;
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13213a0_Local48_0_48*>(&p3->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_13213a0_Self_2b0* p4 = self->field_2b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13213a0_Self_2b0_48*>(&p4->field_48)->vf2();
    }
    Unk_13213a0_Self_2b0_2e0* p5 = p4->field_2e0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_13213a0_Self_2b0_2e0_48*>(&p5->field_48)->vf2();
    }
    Unk_13213a0_Return_0* p6 = p4->field_2f0;
    result.field_0 = p6;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_13213a0_Return_0_48*>(&p6->field_48)->vf2();
    }
    Unk_13213a0_Self_2b0_2e8* p7 = p4->field_2e8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_13213a0_Self_2b0_2e8_48*>(&p7->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p1),
               reinterpret_cast<u64*>(reinterpret_cast<u64>(&Unk_1f338c8) +
                                      (static_cast<s64>(static_cast<s32>(a1)) << 3)),
               reinterpret_cast<Unk_239a418*>(p7));
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p5), p6, *reinterpret_cast<Unk_239a418*>(p7));
    reinterpret_cast<Unk_13213a0_Self_2b0_2e8_48*>(&p7->field_48)->vf3();
    if (p5 != nullptr) {
        reinterpret_cast<Unk_13213a0_Self_2b0_2e0_48*>(&p5->field_48)->vf3();
    }
    reinterpret_cast<Unk_13213a0_Self_2b0_48*>(&p4->field_48)->vf3();
    if (p1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_13213a0_Local48_0_60_48*>(&p1->field_48)->vf3();
    return result;
}
