// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <pia/common/Unk_165e060.h>
#include <types.h>
#include <new>

struct Unk_165d900;
struct Unk_23a24f0_Error;
struct Unk_6ac080_Local48 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_6ac080_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6ac080_Local48, field_4, 0x4);
struct Unk_6ac080_Self_80 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6ac080_Self_80, field_54, 0x54);
struct Unk_6ac080_Self_88 {
    virtual void vf0();
    virtual void vf1(void*);
    virtual void vf2(void*);
};
struct Unk_6ac080_Local70 {
    u8 field_0;
    u8 _1[0x17];
};
PKMN_OFFSET_ASSERT(Unk_6ac080_Local70, field_0, 0x0);
struct Unk_23a24f0 {
    void Unk_6abee0(const Unk_23a24f0_Error&);
    u64 _0[0x10];
    Unk_6ac080_Self_80* field_80;
    Unk_6ac080_Self_88* field_88;
    u8 field_90;
    u8 _91[0x3];
    u8 field_94[0x10];
    u8 field_a4;
    u8 _a5[0x3];
    u32 field_a8;
    u8 field_ac;
    u8 _ad[0x3];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a24f0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a24f0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23a24f0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a24f0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23a24f0, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_23a24f0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23a24f0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_23a24f0, field_b0, 0xb0);
struct Unk_6ac530_Local30 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_6ac530_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6ac530_Local30, field_8, 0x8);
struct Unk_27faff8_Data_0 {
    u64 _0[0x3];
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27faff8_Data_0, field_18, 0x18);
bool Unk_16524a0_get();
nn::pia::Unk_165e060 Unk_16524b0(void*);
nn::pia::Unk_165e060 Unk_16527d0();
nn::pia::Unk_165e060 Unk_165c7f0();
nn::pia::Unk_165e060 Unk_1657640(u32);
nn::pia::Unk_165e060 Unk_165d660();
void Unk_165d900_set(Unk_165d900*);
nn::pia::Unk_165e060 Unk_1652720();
void Unk_16528d0(u64);
void Unk_6ace10_update() __attribute__((visibility("hidden")));
extern Unk_27faff8_Data_0* Unk_27faff8;
extern void* Unk_27fb008;

// 0x71006ac080
void Unk_6ac080(void* a0) {
    nn::os::LockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23a24f0*>(a0)->field_b0));
    Unk_6ac080_Local48 l0;
    l0.field_0 = 0;
    if (static_cast<Unk_23a24f0*>(a0)->field_90 != 0) {
        nn::pia::Unk_165e060* p0 =
            reinterpret_cast<nn::pia::Unk_165e060*>(static_cast<Unk_23a24f0*>(a0)->field_94);
        new (reinterpret_cast<nn::pia::Unk_165e060*>(l0.field_4)) nn::pia::Unk_165e060(*p0);
        l0.field_0 = 1;
    }
    nn::os::UnlockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23a24f0*>(a0)->field_b0));
    if (l0.field_0 != 0) {
        nn::pia::Unk_165e060 l1(*reinterpret_cast<nn::pia::Unk_165e060*>(l0.field_4));
        Unk_6ac080_Self_80* p1 = static_cast<Unk_23a24f0*>(a0)->field_80;
        if (p1 != nullptr) {
            if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6ac080_Self_80* p2 = static_cast<Unk_23a24f0*>(a0)->field_80;
                Unk_6ac080_Self_88* p3 = static_cast<Unk_23a24f0*>(a0)->field_88;
                __atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE);
                p3->vf1(&l1);
            }
        }
        Unk_6ac080_Local70 l2;
        l2.field_0 = 0;
        static_cast<Unk_23a24f0*>(a0)->Unk_6abee0(*reinterpret_cast<Unk_23a24f0_Error*>(&l2));
        if (l2.field_0 != 0) {
            l2.field_0 = 0;
        }
        if (l0.field_0 != 0) {
            l0.field_0 = 0;
        }
    }
    nn::os::LockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23a24f0*>(a0)->field_b0));
    if (static_cast<Unk_23a24f0*>(a0)->field_a4 != 0) {
        u32 v0 = static_cast<Unk_23a24f0*>(a0)->field_a8;
        nn::os::UnlockMutex(
            reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23a24f0*>(a0)->field_b0));
        *reinterpret_cast<u32*>(&l0) = v0;
        Unk_6ac080_Self_80* p4 = static_cast<Unk_23a24f0*>(a0)->field_80;
        if (p4 != nullptr) {
            if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_6ac080_Self_80* p5 = static_cast<Unk_23a24f0*>(a0)->field_80;
                Unk_6ac080_Self_88* p6 = static_cast<Unk_23a24f0*>(a0)->field_88;
                __atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE);
                p6->vf2(&l0);
            }
        }
        nn::os::LockMutex(
            reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23a24f0*>(a0)->field_b0));
        if (static_cast<Unk_23a24f0*>(a0)->field_a4 != 0) {
            static_cast<Unk_23a24f0*>(a0)->field_a4 = 0;
        }
    }
    nn::os::UnlockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23a24f0*>(a0)->field_b0));
    nn::os::LockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23a24f0*>(a0)->field_b0));
    u8 v1 = static_cast<Unk_23a24f0*>(a0)->field_ac;
    nn::os::UnlockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23a24f0*>(a0)->field_b0));
    if (v1 == 0) {
        return;
    }
    Unk_6ac080_Self_80* p7 = static_cast<Unk_23a24f0*>(a0)->field_80;
    if (p7 != nullptr) {
        if (__atomic_load_n(&p7->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_6ac080_Self_80* p8 = static_cast<Unk_23a24f0*>(a0)->field_80;
            Unk_6ac080_Self_88* p9 = static_cast<Unk_23a24f0*>(a0)->field_88;
            __atomic_load_n(&p8->field_54, __ATOMIC_ACQUIRE);
            p9->vf0();
        }
    }
    nn::os::LockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23a24f0*>(a0)->field_b0));
    static_cast<Unk_23a24f0*>(a0)->field_ac = 0;
    nn::os::UnlockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<Unk_23a24f0*>(a0)->field_b0));
}

// 0x71006ac530
void Unk_6ac530(void*, u64 a1, u32 a2) {
    if (Unk_16524a0_get()) {
        return;
    }
    Unk_6ac530_Local30 l0;
    l0.field_0 = a1;
    l0.field_8 = a2;
    nn::pia::Unk_165e060 l1 = Unk_16524b0(&l0);
    (&l1)->operator=(Unk_16527d0());
    (&l1)->operator=(Unk_165c7f0());
    Unk_27faff8->field_18 = 1;
    (&l1)->operator=(Unk_1657640(0x18));
    (&l1)->operator=(Unk_165d660());
    Unk_165d900_set(static_cast<Unk_165d900*>(Unk_27fb008));
    (&l1)->operator=(Unk_1652720());
    Unk_16528d0(reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6ace10_update)));
}
