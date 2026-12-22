// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_2450910 {
    virtual ~Unk_2450910();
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
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    Unk_2450910(u64, u64);
    u8 _8[0x40];
};
struct Unk_164a830_Self_48;
struct Unk_164a830_Self_50;
struct Unk_2455c88 : Unk_2450910 {
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    ~Unk_2455c88();
    Unk_2455c88(void*);
    Unk_164a830_Self_48* field_48;
    Unk_164a830_Self_50* field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_2455c88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2455c88, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2455c88, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2455c88, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2455c88, field_68, 0x68);
struct Unk_164a830_Self_48 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_164a830_Self_48, field_8, 0x8);
struct Unk_164a830_Self_50 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_164a830_Self_50, field_20, 0x20);
struct Unk_2454818 {
    Unk_2454818(u16);
};
struct Unk_164a830_Arg1 {
    u64 _0[0x1];
    Unk_164a830_Self_48* field_8;
};
PKMN_OFFSET_ASSERT(Unk_164a830_Arg1, field_8, 0x8);
struct Unk_2456418 {
    virtual void vf0();
    virtual void vf1();
    Unk_2456418() {}
};
struct Unk_2455a80 {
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
    Unk_2455a80() {}
};
Unk_164a830_Self_50* Unk_15b6dc0(u64);
void Unk_163a1b0(void*, u32);
void Unk_162e840();

// 0x710164a830
Unk_2455c88::Unk_2455c88(void* a0) : Unk_2450910(0xa, 0) {
    Unk_164a830_Arg1* p1_ = static_cast<Unk_164a830_Arg1*>(a0);
    new (reinterpret_cast<u8*>(this) + 0x40) Unk_2456418;
    field_48 = nullptr;
    Unk_164a830_Self_48* p0 = p1_->field_8;
    if (p0 != nullptr) {
        field_48 = p0;
        if (__atomic_load_n(&p0->field_8, __ATOMIC_ACQUIRE) != 0) {
            Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), 1);
        }
    }
    Unk_164a830_Self_50* r0 = Unk_15b6dc0(0xb0);
    if (r0 != nullptr) {
        Unk_163a1b0(r0, 2);
        new (r0) Unk_2455a80;
        new (reinterpret_cast<Unk_2454818*>(r0->field_20)) Unk_2454818(0xb);
        Unk_162e840();
    }
    field_50 = r0;
    field_58 = 0;
    field_60 = 0;
    field_68 = 0;
}
