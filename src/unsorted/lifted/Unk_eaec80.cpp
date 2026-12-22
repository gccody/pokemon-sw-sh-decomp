// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_2774000;
template <typename>
struct Unk_239a418_Ref;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_200_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_200;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x40];
    Unk_24ba4e0_Data_0_200* field_200;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_200, 0x200);
struct Unk_24ba4e0_Data_0_200 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x140];
    u8 field_190;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_200, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_200, field_190, 0x190);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_eaec80_S0 {
    u64 _0[0x7];
};
struct Unk_eaf180_Self_f0;
struct Unk_eaf180_Self {
    u64 _0[0xc];
    u8 field_60[0x10];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    Unk_eaf180_Self_f0* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_eaf180_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eaf180_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_eaf180_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_eaf180_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_eaf180_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_eaf180_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_eaf180_Self, field_f0, 0xf0);
struct Unk_eaf180_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_2774000> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_eaf180_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_2774000>, field_0, 0x0);
struct Unk_eaf180_Local28_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_eaf180_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eaf180_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eaf180_Self_f0, field_48, 0x48);
struct Unk_23f5dc0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23f5dc0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23f5dc0 : Unk_23f5dc0_0, Unk_23f5dc0_48 {
    void vf0();
    Unk_23f5dc0() {}
};
struct Unk_239a820 {
    virtual void vf0();
    virtual void vf1();
    Unk_239a820() {}
};
Unk_eaec80_S0 Unk_eadb10(u64);
u64 Unk_eadcd0(void*);
Unk_eaec80_S0 Unk_1361fd0(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern void* Unk_24ba588;
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x7100eaec80
void Unk_eaec80(void* a0) {
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_200* p1 = Unk_24ba4e0->field_200;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_200_48*>(&p1->field_48)->vf2();
    }
    Unk_eaec80_S0 l0;
    if (p1->field_190 != 0) {
        new (&l0) Unk_eaec80_S0(Unk_eadb10(Unk_eadcd0(Unk_24ba588)));
    } else {
        new (&l0) Unk_eaec80_S0(Unk_1361fd0(p1));
    }
    *static_cast<Unk_Block<0x38>*>(a0) = *reinterpret_cast<Unk_Block<0x38>*>(&l0);
    reinterpret_cast<Unk_24ba4e0_Data_0_200_48*>(&p1->field_48)->vf3();
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
}

// 0x7100eaf180
void Unk_eaf180(void* a0) {
    Unk_eaf180_Self* self = static_cast<Unk_eaf180_Self*>(a0);
    new (self) Unk_23f5dc0;
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_239a820;
    Unk_eaf180_Self_f0* p0 = self->field_f0;
    if (p0 != nullptr) {
        Unk_239a418_Ref<Unk_2774000> l0 =
            Unk_Lock<Unk_2774000>(reinterpret_cast<Unk_239a418_Handle*>(p0));
        Unk_eaf180_Local28_0* p1 = l0.field_0;
        if (p1 != nullptr) {
            p1->vf7(self->field_60);
        }
        Unk_eaf180_Self_f0* p2 = self->field_f0;
        self->field_f0 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_eaf180_Self_f0_48*>(&p2->field_48)->vf3();
        }
        Unk_eaf180_Local28_0* p3 = l0.field_0;
        if (p3 != nullptr) {
            p3->vf3();
            l0.field_0 = nullptr;
        }
        Unk_eaf180_Self_f0* p4 = self->field_f0;
        if (p4 == nullptr) {
            u64 v0 = self->field_78;
            if (v0 == 0) {
                return;
            }
            void* p5 = self->field_90;
            self->field_80 = 0;
            self->field_88 = 0;
            self->field_70 = 0;
            self->field_78 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p5);
            return;
        }
        reinterpret_cast<Unk_eaf180_Self_f0_48*>(&p4->field_48)->vf3();
    }
    self->field_f0 = nullptr;
    u64 v1 = self->field_78;
    if (v1 == 0) {
        return;
    }
    void* p6 = self->field_90;
    self->field_80 = 0;
    self->field_88 = 0;
    self->field_70 = 0;
    self->field_78 = 0;
    reinterpret_cast<void (*)(void*)>(v1)(p6);
}
