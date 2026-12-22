// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23d4470_Callable;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_12959b0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12959b0_Arg2_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12959b0_Arg2_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12959b0_Arg2_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12959b0_Arg2_0;
struct Unk_12959b0_Arg2_8;
struct Unk_12959b0_Arg2_10;
struct Unk_12959b0_Arg2_18;
struct Unk_12959b0_Locald0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_12959b0_Arg2_0* field_20;
    Unk_12959b0_Arg2_8* field_28;
    Unk_12959b0_Arg2_10* field_30;
    Unk_12959b0_Arg2_18* field_38;
    u8 _40[0x40];
};
PKMN_OFFSET_ASSERT(Unk_12959b0_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12959b0_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12959b0_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12959b0_Locald0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12959b0_Locald0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12959b0_Locald0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_12959b0_Locald0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_12959b0_Locald0, field_38, 0x38);
struct Unk_12959b0_Arg2 {
    Unk_12959b0_Arg2_0* field_0;
    Unk_12959b0_Arg2_8* field_8;
    Unk_12959b0_Arg2_10* field_10;
    Unk_12959b0_Arg2_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12959b0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12959b0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12959b0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12959b0_Arg2, field_18, 0x18);
struct Unk_12959b0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12959b0_Arg2_0, field_48, 0x48);
struct Unk_12959b0_Arg2_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12959b0_Arg2_8, field_48, 0x48);
struct Unk_12959b0_Arg2_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12959b0_Arg2_10, field_48, 0x48);
struct Unk_12959b0_Arg2_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12959b0_Arg2_18, field_48, 0x48);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_1295bd0(void*, void*);
void Unk_1295cd0(void*);
void Unk_1295d50(void*, void*);
void Unk_1295de0(void*, void*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x71012959b0
void Unk_12959b0(void* a0, u64 a1, void* a2, bool a3) {
    Unk_12959b0_Arg2* p2_ = static_cast<Unk_12959b0_Arg2*>(a2);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&static_cast<Unk_1127d00_Owner*>(a0)->field_70, &c0, r0,
                                          false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                static_cast<Unk_1127d00_Owner*>(a0)->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&static_cast<Unk_1127d00_Owner*>(a0)->field_70, &c1,
                                             r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_12959b0_Arg2_0* p0 = p2_->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12959b0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_12959b0_Arg2_8* p1 = p2_->field_8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12959b0_Arg2_8_48*>(&p1->field_48)->vf2();
    }
    Unk_12959b0_Arg2_10* p2 = p2_->field_10;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12959b0_Arg2_10_48*>(&p2->field_48)->vf2();
    }
    Unk_12959b0_Arg2_18* p3 = p2_->field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12959b0_Arg2_18_48*>(&p3->field_48)->vf2();
    }
    Unk_12959b0_Locald0 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_20 = p0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12959b0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    l0.field_28 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12959b0_Arg2_8_48*>(&p1->field_48)->vf2();
    }
    l0.field_30 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12959b0_Arg2_10_48*>(&p2->field_48)->vf2();
    }
    l0.field_38 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12959b0_Arg2_18_48*>(&p3->field_48)->vf2();
    }
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1295bd0));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1295cd0));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1295d50));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1295de0));
    static_cast<Unk_1127d00_Owner*>(a0)->Unk_1127d00(
        a1, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), (a3 & 1) != 0);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        void* p4 = &l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p4);
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12959b0_Arg2_18_48*>(&p3->field_48)->vf3();
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12959b0_Arg2_10_48*>(&p2->field_48)->vf3();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12959b0_Arg2_8_48*>(&p1->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12959b0_Arg2_0_48*>(&p0->field_48)->vf3();
    }
    __atomic_exchange_n(&*&static_cast<Unk_1127d00_Owner*>(a0)->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(
        reinterpret_cast<nn::os::LightEventType*>(static_cast<Unk_1127d00_Owner*>(a0)->field_64));
}
