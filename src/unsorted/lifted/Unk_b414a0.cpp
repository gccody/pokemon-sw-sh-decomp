// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_239ca40;
struct Unk_619060_0;
struct Unk_b414a0_S0 {
    u64 _0[0x39];
    bool field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_b414a0_S0, field_1c8, 0x1c8);
struct Unk_b414a0_Local28;
struct Unk_b414a0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual Unk_b414a0_Local28 vf21();
};
struct Unk_b414a0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b414a0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b414a0_Local28_0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_b414a0_Local28_0, field_60, 0x60);
struct Unk_b414a0_Local28 {
    Unk_b414a0_Local28() {}
    Unk_b414a0_Local28(const Unk_b414a0_Local28&);
    Unk_b414a0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b414a0_Local28, field_0, 0x0);
struct Unk_b414a0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_619060(Unk_619060_0*, bool, const u64&);

// 0x7100b414a0
void Unk_b414a0(u64 a0, u32 a1, bool a2) {
    if (static_cast<s32>(a1) > 5) {
        return;
    }
    reinterpret_cast<Unk_b414a0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                     static_cast<s64>(static_cast<s32>(a1)))
        ->field_1c8 = a2;
    Unk_b414a0_S1* p0 = reinterpret_cast<Unk_b414a0_S1**>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x168)[static_cast<s32>(a1)];
    if (p0 == nullptr) {
        return;
    }
    Unk_b414a0_Local28 l0 = p0->vf21();
    Unk_b414a0_Local28_0* p1 = l0.field_0;
    if (p1 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
        void* p2 = p1->field_60;
        void* p3;
        if (p2 != nullptr) {
            p3 = Unk_61a530<Unk_239ca40>(static_cast<Unk_239a498*>(p2))
                     ? reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50)
                     : nullptr;
        } else {
            p3 = nullptr;
        }
        l0.field_0 = nullptr;
        Unk_619060(static_cast<Unk_619060_0*>(p3), a2, *reinterpret_cast<u64*>(&l0));
    }
    reinterpret_cast<Unk_b414a0_Local28_0_48*>(&p1->field_48)->vf3();
}
