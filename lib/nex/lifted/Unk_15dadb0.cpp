// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <nn/nex/InstanceTable.h>

template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_15dadb0_Local48 {
    u64 _0[0x3];
};
struct Unk_15dadb0_Arg2_0 {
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
    virtual void vf13(u64);
    u32 field_8;
    u8 field_c;
    u8 _d[0x33];
    u32 field_40;
    u8 _44[0x54];
    u64 field_98;
    u8 _a0[0x28];
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15dadb0_Arg2_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15dadb0_Arg2_0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15dadb0_Arg2_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15dadb0_Arg2_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_15dadb0_Arg2_0, field_c8, 0xc8);
struct Unk_15bbc10 {
    void operator=(const Unk_15bbc10&);
};
void Unk_15ce0f0(u64, u32);

// 0x71015dadb0
void Unk_15dadb0(void*, void* a1, void* a2) {
    Unk_15dadb0_Arg2_0** p2_ = static_cast<Unk_15dadb0_Arg2_0**>(a2);
    Unk_ScopedCoreLock lock;
    Unk_15dadb0_Arg2_0* p0 = *p2_;
    if (p0->field_40 != 2) {
        return;
    }
    Unk_15dadb0_Local48 l0;
    *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *static_cast<Unk_Block<0x18>*>(a1);
    p0->vf13(p0->field_98);
    *reinterpret_cast<Unk_15bbc10*>(p0->field_c8) = *reinterpret_cast<Unk_15bbc10*>(&l0);
    Unk_15ce0f0(reinterpret_cast<u64>(p0), 3);
    u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), -1);
    if (v0 != 0) {
        return;
    }
    if (p0->field_c != 0) {
        return;
    }
    p0->field_c = 1;
    p0->vf1();
}
