// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16d6100_Self_58;
struct Unk_16d6100_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_16d6100_Self_58* field_58;
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_16d6100_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16d6100_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16d6100_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16d6100_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16d6100_Self, field_60, 0x60);
struct Unk_27fb310_Data_0_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
struct Unk_16d6100_Self_58 {
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16d6100_Self_58, field_28, 0x28);
struct Unk_27fb310_Data_0 {
    u64 _0[0x11];
    Unk_27fb310_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_88, 0x88);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
void Unk_16d6050(void*);
u64* Unk_165c6b0();
void Unk_16d61a0(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;
extern Unk_27fb310_Data_0* Unk_27fb310;

// 0x71016d6100
u64 Unk_16d6100(void* a0) {
    Unk_16d6100_Self* self = static_cast<Unk_16d6100_Self*>(a0);
    Unk_16d6100_Self_58* p0 = self->field_58;
    u64 v0;
    u64 v1;
    const char* p1;
    if (p0 != nullptr && p0->field_28 != 0) {
        v0 = 0;
        v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16d6050));
        p1 = "NexNatServerAddressResolveJob::StepComplete";
    } else {
        Unk_27fa890_Data_0* p2 = Unk_27fa890;
        u64* r0 = Unk_165c6b0();
        u64 v2 = *r0;
        u64 v3 = v2 * 0x2710;
        void* p3 = p2->field_30;
        void* p4 = static_cast<u8*>(p3) + v3;
        self->field_60 = p4;
        Unk_27fb310_Data_0* p5 = Unk_27fb310;
        Unk_27fb310_Data_0_88* p6 = p5->field_88;
        p6->vf7();
        v0 = 5;
        v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16d61a0));
        p1 = "NexNatServerAddressResolveJob::StepWaitRequestRelayServerSetting";
    }
    self->field_30 = v1;
    self->field_38 = 0;
    self->field_40 = p1;
    return v0;
}
