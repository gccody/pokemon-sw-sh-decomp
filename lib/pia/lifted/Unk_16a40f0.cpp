// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_174de50;
struct Unk_174de50_Result_20_10_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
};
struct Unk_27fb2d8_Data_0 {
    u32 _0[0x2d];
    u32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_b4, 0xb4);
struct Unk_1655080 {
    void Unk_16551b0(nn::pia::Unk_165e060);
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_0, 0x0);
struct Unk_16a40f0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x50];
    Unk_1655080* field_58;
};
PKMN_OFFSET_ASSERT(Unk_16a40f0_Self, field_58, 0x58);
struct Unk_174de50_Result_20_10 {
    u64 _0[0x15];
    Unk_174de50_Result_20_10_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20_10, field_a8, 0xa8);
struct Unk_174de50_Result_20 {
    u64 _0[0x1];
    Unk_174de50_Result_20* field_8;
    Unk_174de50_Result_20_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_10, 0x10);
struct Unk_174de50_Result {
    u64 _0[0x3];
    u8 field_18[0x8];
    Unk_174de50_Result_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_20, 0x20);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
void Unk_16a5a10(u64);
void Unk_16a51f0(void*);
extern void* Unk_27fc2d8;
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;

// 0x71016a40f0
bool Unk_16a40f0(void* a0) {
    Unk_16a40f0_Self* self = static_cast<Unk_16a40f0_Self*>(a0);
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_174de50_Result_20* p0 = r0->field_20;
    Unk_174de50_Result_20* p1 = reinterpret_cast<Unk_174de50_Result_20*>(r0->field_18);
    Unk_174de50_Result_20* p2 = p0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_174de50_Result_20_10* p3 = p2->field_10;
        p3->field_a8->vf6(p3);
        Unk_174de50_Result_20* p4 = p2->field_8;
        p2 = p4;
    }
    Unk_16a5a10(reinterpret_cast<u64>(Unk_27fb2d8));
    Unk_27fb2d8->field_b4 = 2;
    Unk_27fb2d8_Data_0* p5 = Unk_27fb2d8;
    Unk_16a51f0(p5);
    Unk_1655080* p6 = self->field_58;
    if (p6 != nullptr) {
        if (p6->field_0 == 1) {
            p6->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        }
        self->field_58 = nullptr;
    }
    self->vf7();
    return true;
}
