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
struct Unk_eaec20_S0 {
    u64 _0[0x7];
};
struct Unk_eaf0a0_Self_f0;
struct Unk_23f5dc0_0 {
    virtual ~Unk_23f5dc0_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23f5dc0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23f5dc0 : Unk_23f5dc0_0, Unk_23f5dc0_48 {
    ~Unk_23f5dc0();
    static void operator delete(void*) {}
    u8 _50[0x10];
    u8 field_60[0x10];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    Unk_eaf0a0_Self_f0* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_23f5dc0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f5dc0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f5dc0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f5dc0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f5dc0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f5dc0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f5dc0, field_f0, 0xf0);
struct Unk_eaf0a0_Local28_0;
template <>
struct Unk_239a418_Ref<Unk_2774000> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_eaf0a0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_2774000>, field_0, 0x0);
struct Unk_eaf0a0_Local28_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_eaf0a0_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eaf0a0_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eaf0a0_Self_f0, field_48, 0x48);
struct Unk_239a820 {
    virtual void vf0();
    virtual void vf1();
    Unk_239a820() {}
};
Unk_eaec20_S0 Unk_eadb10(u64);
u64 Unk_eadcd0(void*);
extern void* Unk_24ba588;
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x7100eaec20
void Unk_eaec20(void* a0) {
    Unk_eaec20_S0 l0 = Unk_eadb10(Unk_eadcd0(Unk_24ba588));
    *static_cast<Unk_Block<0x38>*>(a0) = *reinterpret_cast<Unk_Block<0x38>*>(&l0);
}

// 0x7100eaf0a0
Unk_23f5dc0::~Unk_23f5dc0() {
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_239a820;
    Unk_eaf0a0_Self_f0* p0 = field_f0;
    if (p0 != nullptr) {
        Unk_239a418_Ref<Unk_2774000> l0 =
            Unk_Lock<Unk_2774000>(reinterpret_cast<Unk_239a418_Handle*>(p0));
        Unk_eaf0a0_Local28_0* p1 = l0.field_0;
        if (p1 != nullptr) {
            p1->vf7(field_60);
        }
        Unk_eaf0a0_Self_f0* p2 = field_f0;
        field_f0 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_eaf0a0_Self_f0_48*>(&p2->field_48)->vf3();
        }
        Unk_eaf0a0_Local28_0* p3 = l0.field_0;
        if (p3 != nullptr) {
            p3->vf3();
            l0.field_0 = nullptr;
        }
        Unk_eaf0a0_Self_f0* p4 = field_f0;
        if (p4 == nullptr) {
            u64 v0 = field_78;
            if (v0 == 0) {
                return;
            }
            void* p5 = field_90;
            field_80 = 0;
            field_88 = 0;
            field_70 = 0;
            field_78 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p5);
            return;
        }
        reinterpret_cast<Unk_eaf0a0_Self_f0_48*>(&p4->field_48)->vf3();
    }
    field_f0 = nullptr;
    u64 v1 = field_78;
    if (v1 == 0) {
        return;
    }
    void* p6 = field_90;
    field_80 = 0;
    field_88 = 0;
    field_70 = 0;
    field_78 = 0;
    reinterpret_cast<void (*)(void*)>(v1)(p6);
}
