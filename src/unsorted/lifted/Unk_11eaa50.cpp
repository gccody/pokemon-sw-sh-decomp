// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_11d4500;
struct Unk_11d73a0;
struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_11eaa50_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x70];
};
PKMN_OFFSET_ASSERT(Unk_11eaa50_S0, field_8, 0x8);
struct Unk_11eaa50_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11eaa50_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11eaa50_Arg2, field_20, 0x20);
struct Unk_2422428_0 {
    virtual ~Unk_2422428_0() {}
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
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40(void*, u64);
    virtual void vf41(void*, u64);
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    u8 _8[0x40];
};
struct Unk_2422428_48 {
    virtual ~Unk_2422428_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf6();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf12();
    virtual void vf13();
};
struct Unk_2422428_50 {
    virtual void vf6();
    virtual ~Unk_2422428_50() {}
    u8 _58[0xb8];
    u8 field_110[0x490];
};
struct Unk_2422428_5a0 {
    virtual void vf5a0_0();
    virtual void vf5a0_1();
    virtual void vf42();
    virtual void vf5a0_3();
    virtual void vf5a0_4();
    virtual void vf5a0_5();
    virtual void vf5a0_6();
    virtual void vf5a0_7();
    virtual ~Unk_2422428_5a0() {}
    virtual void vf5a0_10();
    virtual void vf5a0_11();
    virtual void vf5a0_12();
    virtual void vf36();
    virtual void vf5a0_14();
};
struct Unk_2422428_5a8 {
    virtual void vf39();
    virtual void vf5a8_1();
    virtual void vf41(void*, u64);
    virtual void vf40(void*, u64);
    virtual void vf5a8_4();
    u8 _5b0[0x30];
};
struct Unk_2422428_5e0 {
    virtual void vf43();
};
struct Unk_2422428_5e8 {
    virtual void vf5e8_0();
};
struct Unk_2422428 : Unk_2422428_0,
                     Unk_2422428_48,
                     Unk_2422428_50,
                     Unk_2422428_5a0,
                     Unk_2422428_5a8,
                     Unk_2422428_5e0,
                     Unk_2422428_5e8 {
    virtual void vf40(void*, u64);
    ~Unk_2422428();
    void vf41(void*, u64);
};
PKMN_OFFSET_ASSERT(Unk_2422428, field_110, 0x110);
struct Unk_2420fb0 {
    u64 _0[0x42];
    u8 field_210;
};
PKMN_OFFSET_ASSERT(Unk_2420fb0, field_210, 0x210);
struct Unk_11f2d90_Arg1 {
    u32 _0[0x5];
    u32 field_14;
    f32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_11f2d90_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_11f2d90_Arg1, field_18, 0x18);
struct Unk_11f2d90_S0 {
    u32 _0[0x141];
    u8 field_504;
};
PKMN_OFFSET_ASSERT(Unk_11f2d90_S0, field_504, 0x504);
struct Unk_11f2d90_S1 {
    u64 _0[0x1];
};
struct Unk_11f2d90_S2 {
    u64 _0[0x1];
};
struct Unk_11f2d90_S3 {
    u64 _0[0x1];
};
struct Unk_11f2d90_S4 {
    u64 _0[0x1];
};
struct Unk_11f2d90_S5 {
    u64 _0[0x1];
};
s32 Unk_117a970(void*, u64);
void Unk_11d4500_set(Unk_11d4500*, f32);
void* Unk_11c9430(void*, void*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
bool Unk_11d73a0_getField224(const Unk_11d73a0*);
void Unk_11d6840(void*);
void Unk_112e3e0(void*, bool);
void* Unk_11c9710(void*, void*);
void Unk_11d1870(void*, f32);
void* Unk_11c9150(void*, void*);

// 0x71011eaa50
void Unk_11eaa50(u64 a0, u32 a1, void* a2) {
    Unk_11eaa50_Arg2* p2_ = static_cast<Unk_11eaa50_Arg2*>(a2);
    Unk_11eaa50_S0* p0 =
        &reinterpret_cast<Unk_ItemsAt<Unk_11eaa50_S0, 0x80>*>(reinterpret_cast<void*>(a0))
             ->Unk_At(static_cast<s32>(a1));
    reinterpret_cast<Unk_Callable*>(p0)->~Unk_Callable();
    u64 v2 = p2_->field_10;
    if (v2 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v2)(p2_->field_20,
                                                     reinterpret_cast<u8*>(p0) + 0x20);
        *reinterpret_cast<Unk_Block<0x20>*>(p0) = *reinterpret_cast<Unk_Block<0x20>*>(p2_);
    }
}

// 0x71011f2d90
void Unk_2422428::vf40(void* a0, u64 a1) {
    Unk_11f2d90_Arg1* p1_ = static_cast<Unk_11f2d90_Arg1*>(a0);
    s32 r0 = Unk_117a970(field_110, a1);
    if (!(r0 < 0)) {
        u32 v0 = p1_->field_14;
        Unk_11f2d90_S1 l0;
        Unk_11f2d90_S5 l4;
        if (v0 != 0) {
            if (v0 == 1) {
                s64 v1 = static_cast<s64>(r0);
                if (reinterpret_cast<Unk_11f2d90_S0*>(reinterpret_cast<u8*>(this) + v1)
                        ->field_504 != 2) {
                    return;
                }
                Unk_11d4500_set(
                    static_cast<Unk_11d4500*>(Unk_11c9430(
                        reinterpret_cast<Unk_ItemsAt<void*, 0x420>*>(this)->Unk_At(v1), &l0)),
                    p1_->field_18);
                return;
            }
            if (v0 != 2) {
                return;
            }
            void** p0 = &reinterpret_cast<Unk_ItemsAt<void*, 0x440>*>(this)->Unk_At(r0);
            Unk_11f2d90_S2 l1;
            Unk_2420fb0* r1 =
                Unk_59bee0<Unk_2420fb0>(static_cast<Unk_27771c8*>(*p0),
                                        *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l1));
            if (r1 == nullptr) {
                return;
            }
            if (r1->field_210 != 0) {
                return;
            }
            if (Unk_11d73a0_getField224(reinterpret_cast<const Unk_11d73a0*>(r1))) {
                return;
            }
            if (!(p1_->field_18 > 0.032f)) {
                return;
            }
            Unk_11f2d90_S3 l2;
            Unk_11d6840(
                Unk_59bee0<Unk_2420fb0>(static_cast<Unk_27771c8*>(*p0),
                                        *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l2)));
            Unk_11f2d90_S4 l3;
            Unk_112e3e0(Unk_11c9710(*p0, &l3), false);
            return;
        }
        Unk_11d1870(
            Unk_11c9150(reinterpret_cast<Unk_ItemsAt<void*, 0x400>*>(this)->Unk_At(r0), &l4),
            p1_->field_18);
    }
}

// 0x71011f2f90
void Unk_11f2f90(u64 a0, void* a1, u64 a2) {
    Unk_2422428* self = reinterpret_cast<Unk_2422428*>(reinterpret_cast<u8*>(a0) - 0x5a8);
    self->Unk_2422428::vf41(a1, a2);
}
