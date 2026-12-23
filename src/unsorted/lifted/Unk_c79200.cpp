// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_Table;
struct Unk_ccb8c0_Field78;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
struct Unk_c88aa0_Table;
struct Unk_c88aa0_Table : flatbuffers::Table {
    const void* field_4() const { return GetPointer<const void*>(4); }
};
struct Unk_c79200_Self {
    u64 _0[0x165];
    void* field_b28;
    void* field_b30;
};
PKMN_OFFSET_ASSERT(Unk_c79200_Self, field_b28, 0xb28);
PKMN_OFFSET_ASSERT(Unk_c79200_Self, field_b30, 0xb30);
struct Unk_c88aa0_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_c88aa0_Local38, field_0, 0x0);
struct Unk_c88aa0_Self_390;
struct Unk_c88aa0_Self_398;
struct Unk_23dc940 {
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
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48(u32);
    Unk_23dc940(Unk_239a418_Allocator*, Unk_ccb8c0_Field78&, const Unk_Table*);
    u8 _8[0x1db];
    u8 field_1e3;
    u8 _1e4[0x1ac];
    Unk_c88aa0_Self_390* field_390;
    Unk_c88aa0_Self_398* field_398;
    u8 field_3a0[0x30];
    u32 field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_1e3, 0x1e3);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_3d0, 0x3d0);
struct Unk_c88aa0_Self_390_58_60 {
    virtual u64 vf0();
};
struct Unk_c88aa0_Self_390_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_c88aa0_Self_390_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c88aa0_Self_390_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c88aa0_Self_390_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c88aa0_Self_390_58, field_60, 0x60);
struct Unk_c88aa0_Self_390_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c88aa0_Self_398_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c88aa0_Self_390_a0 {
    u32 _0[0x33];
    u32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_c88aa0_Self_390_a0, field_cc, 0xcc);
struct Unk_c88aa0_Self_390 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_c88aa0_Self_390_58* field_58;
    u8 _60[0x18];
    u64 field_78;
    u8 _80[0x20];
    Unk_c88aa0_Self_390_a0* field_a0;
    u8 _a8[0x90];
    union {
        u64 field_138;
        struct {
            u64 field_138_0 : 2, : 2, field_138_4 : 1, : 59;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_c88aa0_Self_390, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c88aa0_Self_390, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c88aa0_Self_390, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c88aa0_Self_390, field_138, 0x138);
struct Unk_c88aa0_Self_398 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c88aa0_Self_398, field_48, 0x48);
struct Unk_23de150_0 {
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
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    u8 _8[0x40];
};
struct Unk_23de150_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23de150_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23de150 : Unk_23de150_0, Unk_23de150_48, Unk_23de150_50 {
    void vf0();
    Unk_23de150() {}
};
Unk_c88aa0_Self_390* Unk_c88c70(void*, void*, void*);

// 0x7100c79200
void Unk_c79200(void* a0, void* a1) {
    Unk_c79200_Self* self = static_cast<Unk_c79200_Self*>(a0);
    void* p0 = self->field_b30;
    void* p1 = self->field_b28;
    if (p0 == p1) {
        return;
    }
    u64 v0 = 0;
    void* p2 = p1;
    u64 v1 = 0;
    void* p3;
    do {
        Unk_Invoke<void>(a1, static_cast<u32>(v0),
                         *reinterpret_cast<u64*>(static_cast<u8*>(p2) + v1));
        p3 = self->field_b30;
        void* p4 = self->field_b28;
        u64 v2 = v1 + 0x10;
        v0 = v0 + 1;
        p2 = p4;
        v1 = v2;
    } while (static_cast<u64>(
                 static_cast<s64>(reinterpret_cast<u64>(p3) - reinterpret_cast<u64>(p2)) >> 4) >
             v0);
}

// 0x7100c81620
bool Unk_c81620(void* a0, void* a1, u32 a2) {
    float32x4_t* self = static_cast<float32x4_t*>(a0);
    if (!(static_cast<s32>(a2) <= 2)) {
        u32 v0 = a2;
        u64 v1 = static_cast<u64>(v0) - 1;
        u32 v3 = 0;
        u64 v2 = 0;
        do {
            float32x4_t v4 = static_cast<float32x4_t*>(a1)[v1 == v2 ? 0 : v2 + 1 & 0xffffffff] -
                             static_cast<float32x4_t*>(a1)[v2];
            float32x4_t v5 = Unk_Get(*self) - static_cast<float32x4_t*>(a1)[v2];
            s32 v6 = -1;
            u32 v7 = (!(vgetq_lane_f32(v4, 0) * vgetq_lane_f32(v5, 2) -
                            vgetq_lane_f32(v4, 2) * vgetq_lane_f32(v5, 0) >=
                        0.0f)
                          ? v6
                          : 1) +
                     v3;
            v2 = v2 + 1;
            v3 = v7;
        } while (v0 != v2);
        return (static_cast<s32>(v3) < 0 ? -v3 : v3) == a2;
    }
    return false;
}

// 0x7100c88aa0
void Unk_c88aa0(void* a0, void* a1, void* a2, void* a3, u32 a4) {
    Unk_c88aa0_Local38 l0;
    l0.field_0 = a4;
    new (a0) Unk_23dc940(
        static_cast<Unk_239a418_Allocator*>(a1), *static_cast<Unk_ccb8c0_Field78*>(a2),
        reinterpret_cast<const Unk_Table*>(static_cast<const Unk_c88aa0_Table*>(a3)->field_4()));
    static_cast<Unk_23dc940*>(a0)->field_3d0 = 0;
    new (a0) Unk_23de150;
    memset(&static_cast<Unk_23dc940*>(a0)->field_390, 0, 0x40);
    Unk_c88aa0_Self_390* r0 = Unk_c88c70(a0, a1, &l0);
    if (r0 != nullptr) {
        Unk_c88aa0_Self_390_58* p0 = r0->field_58;
        if (p0->field_58 == 0) {
            p0->field_58 = p0->field_60->vf0();
        }
        __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
    }
    Unk_c88aa0_Self_390* p1 = static_cast<Unk_23dc940*>(a0)->field_390;
    static_cast<Unk_23dc940*>(a0)->field_390 = r0;
    if (p1 != nullptr) {
        Unk_c88aa0_Self_390_58* p2 = p1->field_58;
        if (__atomic_fetch_sub(&p2->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p2->field_60 = nullptr;
            p1->vf3();
        }
    }
    Unk_c88aa0_Self_390* p3 = static_cast<Unk_23dc940*>(a0)->field_390;
    p3->field_138_0 = 0;
    p3->field_138_4 = true;
    reinterpret_cast<Unk_c88aa0_Self_390_78*>(&p3->field_78)->vf2();
    reinterpret_cast<Unk_c88aa0_Self_390_78*>(&p3->field_78)->vf3();
    Unk_c88aa0_Self_398* p4 = static_cast<Unk_23dc940*>(a0)->field_398;
    static_cast<Unk_23dc940*>(a0)->field_398 = nullptr;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_c88aa0_Self_398_48*>(&p4->field_48)->vf3();
    }
    Unk_c88aa0_Self_390* p5 = static_cast<Unk_23dc940*>(a0)->field_390;
    memset(static_cast<Unk_23dc940*>(a0)->field_3a0, 0, 0x34);
    p5->field_a0->field_cc = 0x48260400;
    static_cast<Unk_23dc940*>(a0)->vf48(1);
    static_cast<Unk_23dc940*>(a0)->field_1e3 = 1;
}
