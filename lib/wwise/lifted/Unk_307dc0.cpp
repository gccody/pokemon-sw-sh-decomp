// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_237c860;
struct Unk_3162b0;
struct Unk_3b33a0;
struct Unk_NodeC;
struct Unk_NodeKey;
namespace Unk_319150_T { struct Item; }
template <typename Key, typename Value, typename Id>
inline Value* Unk_FindInBundle(void* bundle, Id id) {
    if (bundle != nullptr) {
        Key* keys = static_cast<Key*>(bundle) + 1;
        u32 count = *static_cast<Key*>(bundle);
        Value* values = reinterpret_cast<Value*>(static_cast<u8*>(bundle) + ((count * sizeof(Key) + sizeof(Key) + 3) & ~3));
        u32 i = 0;
        do {
            if (keys[i] == id) {
                return &values[i];
            }
        } while (++i < count);
    }
    return nullptr;
}
template <typename Key, typename Value, typename Bundle, typename Id>
inline Value Unk_GetFromBundle(Bundle* const& bundle, Id id, Value other) {
    Value* found = Unk_FindInBundle<Key, Value>(bundle, id);
    return *(found == nullptr ? &other : found);
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_307dc0_Self_118_0 {
    virtual void vf0();
};
struct Unk_307dc0_Self {
    u64 _0[0x1f];
    u8 field_f8[0x10];
    u32 field_108;
    u32 field_10c;
    u16 field_110;
    u8 _112[0x2];
    u32 field_114;
    Unk_307dc0_Self_118_0** field_118;
    u32 field_120;
    u8 _124[0x4];
    u32 field_128;
    u8 _12c[0xc];
    bool field_138;
    u8 field_139;
    u8 _13a[0x2];
    u16 field_13c;
};
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_139, 0x139);
PKMN_OFFSET_ASSERT(Unk_307dc0_Self, field_13c, 0x13c);
struct Unk_307dc0_Arg1 {
    u32 _0[0x1];
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u16 field_14;
    u8 _16[0x2];
    u32 field_18;
    u16 field_1c;
    u8 _1e[0x1];
    u8 field_1f;
};
PKMN_OFFSET_ASSERT(Unk_307dc0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_307dc0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_307dc0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_307dc0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_307dc0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_307dc0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_307dc0_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_307dc0_Arg1, field_1f, 0x1f);
struct Unk_309600_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64, f32);
    Unk_309600_Self_30* field_8;
};
PKMN_OFFSET_ASSERT(Unk_309600_Self_30, field_8, 0x8);
struct Unk_309600_Self {
    u64 _0[0x6];
    Unk_309600_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_309600_Self, field_30, 0x30);
struct Unk_309650_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32, f32);
    Unk_309650_Self_30* field_8;
};
PKMN_OFFSET_ASSERT(Unk_309650_Self_30, field_8, 0x8);
struct Unk_309650_Self {
    u64 _0[0x6];
    Unk_309650_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_309650_Self, field_30, 0x30);
struct Unk_30a710_Result_0;
struct Unk_30a710_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4(u32, f32, f32);
    virtual bool vf5(u32);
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
    virtual Unk_30a710_Result_0** vf16();
};
struct Unk_30a710_Self_78 {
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
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual u64 vf80(void*, void*, f32);
};
struct Unk_24bceb8_Data {
    u64 _0[0x1b];
    f32 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_24bceb8_Data, field_d8, 0xd8);
struct Unk_30a710_Self {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x8];
    u64* field_38;
    u8 _40[0x38];
    Unk_30a710_Self_78* field_78;
    u8 _80[0x10];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_30a710_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_30a710_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_30a710_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_30a710_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_30a710_Self, field_90, 0x90);
struct Unk_1b1d654_Data {
    u64 _0[0x1b];
    u32 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_1b1d654_Data, field_d8, 0xd8);
struct Unk_30a710_Result_0 {
    u64 _0[0x2];
    Unk_30a710_Result_0* field_10;
    u8 _18[0x8];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_30a710_Result_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_30a710_Result_0, field_20, 0x20);
struct Unk_30ba60_Self_18 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_30ba60_Self_18, field_78, 0x78);
struct Unk_30ba60_Self {
    u64 _0[0x3];
    Unk_30ba60_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_30ba60_Self, field_18, 0x18);
struct Unk_30ba60_S0 {
    u64 _0[0x5];
};
struct Unk_2382488_0 {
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
    u8 _8[0x8];
};
struct Unk_2382488_10 {
    virtual void vf10_0();
};
struct Unk_2382488_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
};
struct Unk_2382488 : Unk_2382488_0, Unk_2382488_10, Unk_2382488_18 {
    void vf0();
    Unk_2382488(void*, void*, u64, void*, u32);
    u8 _20[0x1f4];
    f32 field_214;
    u8 _218[0x53];
    union { struct __attribute__((packed)) { u64 field_26b : 40; }; struct __attribute__((packed)) { u64 : 21, field_26b_21 : 1, : 8, field_26b_30 : 3, : 7; }; };
    u8 _270[0x50];
};
PKMN_OFFSET_ASSERT(Unk_2382488, field_214, 0x214);
struct Unk_237c100 {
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
    Unk_237c100(u64);
};
struct Unk_237c628 : Unk_2382488, Unk_237c100 {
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
    void vf0();
    Unk_237c628(void*, f32, u64, void*, u64, u64, void*, u32);
    u8 _2c8[0x10];
    u64 field_2d8;
    union { u8 field_2e0; struct { u8 field_2e0_0 : 1, : 7; }; };
};
PKMN_OFFSET_ASSERT(Unk_237c628, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_237c628, field_2e0, 0x2e0);
struct Unk_30fe00_Self {
    u64 _0[0x9];
    u32 field_48;
    u8 _4c[0x40];
    u8 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_30fe00_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_30fe00_Self, field_8c, 0x8c);
struct Unk_314f10_Self_110;
struct Unk_314f10_Self {
    u64 _0[0x22];
    Unk_314f10_Self_110* field_110;
};
PKMN_OFFSET_ASSERT(Unk_314f10_Self, field_110, 0x110);
struct Unk_314f10_Self_110 {
    u64 _0[0x30];
    Unk_314f10_Self_110* field_180;
};
PKMN_OFFSET_ASSERT(Unk_314f10_Self_110, field_180, 0x180);
void Unk_3047c0(s32, void*);
void Unk_3162b0_call(Unk_3162b0*);
u64 Unk_3081f0(u64, void*, void*, u32);
extern u32 Unk_237e820;
bool Unk_3b33a0_check(const Unk_3b33a0*);
f32 Unk_39d140(void*, Unk_NodeC*, u32, const Unk_NodeKey*);
extern Unk_24bceb8_Data Unk_24bceb8;
extern Unk_1b1d654_Data Unk_1b1d654;
extern void* Unk_24bbbf8;
void Unk_30b300(Unk_319150_T::Item*, u32, void*, f32);
void Unk_30ea40(void*, u32, void*, u32, u32);
void Unk_38f5d0(void*, u32, u32, void*);
void Unk_30eb10(void*, u32, u32, void*, void*, void*);
s32 Unk_30ea20(Unk_237c860*);
extern void* Unk_24bbc08;
f64 Unk_308aa0(void*);
void Unk_3193d0(void*, f64);
void Unk_3e2550(void*, void*, bool, f32);
void Unk_3a74c0(void*, void*, u32, f32);

// 0x7100307dc0
u64 Unk_307dc0(void* a0, void* a1) {
    Unk_307dc0_Self* self = static_cast<Unk_307dc0_Self*>(a0);
    Unk_307dc0_Arg1* p1_ = static_cast<Unk_307dc0_Arg1*>(a1);
    Unk_307dc0_Arg1* l0;
    l0 = p1_;
    u32 v0 = self->field_120;
    void* p0 = self->field_f8;
    if (v0 != 0) {
        Unk_307dc0_Self_118_0** p1 = self->field_118;
        Unk_307dc0_Self_118_0** p2 = p1;
        Unk_307dc0_Self_118_0** p3 = p1;
        u32 v1 = v0;
        do {
            Unk_307dc0_Self_118_0* p4 = *p2;
            Unk_307dc0_Self_118_0** p6;
            u32 v4;
            if (p4 != nullptr) {
                u32 v2 = Unk_237e820;
                p4->vf0();
                Unk_3047c0(v2, p4);
                Unk_307dc0_Self_118_0** p5 = self->field_118;
                u32 v3 = self->field_120;
                p6 = p5;
                v4 = v3;
            } else {
                p6 = p3;
                v4 = v1;
            }
            p2 = p2 + 1;
            p3 = p6;
            v1 = v4;
        } while (p2 != &p3[v1]);
    }
    self->field_120 = 0;
    Unk_3162b0_call(static_cast<Unk_3162b0*>(p0));
    l0 = p1_ + 1;
    self->field_13c = p1_->field_1c;
    u32 v5 = p1_->field_10;
    u16 v6 = p1_->field_14;
    self->field_10c = v5;
    self->field_110 = v6;
    self->field_114 = p1_->field_18;
    self->field_128 = p1_->field_c;
    self->field_138 = false;
    self->field_139 = p1_->field_1f;
    self->field_108 = p1_->field_4;
    u32 v7 = p1_->field_8;
    u64 v8;
    if (v7 != 0) {
        u64 r0 = Unk_3081f0(reinterpret_cast<u64>(self), p0, &l0, v7);
        v8 = r0;
    } else {
        v8 = 1;
    }
    return v8;
}

// 0x7100309600
void Unk_309600(void* a0, u64 a1, f32 a2) {
    Unk_309600_Self* self = static_cast<Unk_309600_Self*>(a0);
    Unk_309600_Self_30* p0 = self->field_30;
    Unk_309600_Self_30* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            break;
        }
        p1->vf5(a1, a2);
        Unk_309600_Self_30* p2 = p1->field_8;
        p1 = p2;
    }
}

// 0x7100309650
void Unk_309650(void* a0, u32 a1, f32 a2) {
    Unk_309650_Self* self = static_cast<Unk_309650_Self*>(a0);
    Unk_309650_Self_30* p0 = self->field_30;
    if (p0 == nullptr) {
        return;
    }
    Unk_309650_Self_30* p1 = p0;
    do {
        Unk_309650_Self_30* p2 = p1->field_8;
        p1->vf6(a1, a2);
        p1 = p2;
    } while (p1 != nullptr);
}

// 0x710030a710
u64 Unk_30a710(void* a0, void* a1, void* a2) {
    Unk_30a710_Self* self = static_cast<Unk_30a710_Self*>(a0);
    f32* p1_ = static_cast<f32*>(a1);
    f32 v0 = Unk_GetFromBundle<u8, f32>(self->field_90, 0x36, Unk_24bceb8.field_d8);
    f32 v1 = *p1_;
    f32 v2 = v1 * v0;
    *p1_ = v2;
    u32 v3 = Unk_1b1d654.field_d8;
    bool r0 = reinterpret_cast<Unk_30a710_Self_18*>(&self->field_18)->vf4(v3, v2, v1);
    f32 v6;
    if (r0 && Unk_3b33a0_check(reinterpret_cast<const Unk_3b33a0*>(reinterpret_cast<Unk_30a710_Self_18*>(&self->field_18))) && reinterpret_cast<Unk_30a710_Self_18*>(&self->field_18)->vf5(v3)) {
        Unk_30a710_Result_0** r1 = reinterpret_cast<Unk_30a710_Self_18*>(&self->field_18)->vf16();
        if (r1 != nullptr) {
            Unk_30a710_Result_0* p1 = *r1;
            if (p1 != nullptr) {
                Unk_30a710_Result_0* p2 = p1;
                f32 v4 = 1.0f;
                do {
                    f32* p3 = reinterpret_cast<f32*>(Unk_FindInBundle<u16, Unk_Stride<0x10>>(p2->field_20, static_cast<u16>(v3)));
                    f32 v5;
                    if (p3 != nullptr) {
                        v5 = *p3 * v4;
                    } else {
                        v5 = v4;
                    }
                    Unk_30a710_Result_0* p4 = p2->field_10;
                    p2 = p4;
                    v4 = v5;
                } while (p2 != nullptr);
                v6 = v4;
            } else {
                v6 = 1.0f;
            }
        } else {
            v6 = 1.0f;
        }
    } else {
        v6 = 1.0f;
    }
    u64* p5 = self->field_38;
    f32 v7;
    if (p5 != nullptr && (*p5 & static_cast<u64>(1) << static_cast<u64>(v3)) != 0) {
        v7 = Unk_39d140(Unk_24bbbf8, reinterpret_cast<Unk_NodeC*>(self->field_30), v3, static_cast<const Unk_NodeKey*>(a2)) * v6;
    } else {
        v7 = v6;
    }
    f32 v8 = *p1_ * v7;
    *p1_ = v8;
    Unk_30a710_Self_78* p6 = self->field_78;
    if (p6 == nullptr) {
        return 0;
    }
    return p6->vf80(p1_, a2, v8);
}

// 0x710030ba60
void Unk_30ba60(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, f32 a5) {
    Unk_30ba60_Self* self = static_cast<Unk_30ba60_Self*>(a0);
    if (a3 == 0) {
        return;
    }
    u32 l1;
    u32 l2;
    Unk_30ba60_S0 l0;
    Unk_30b300(reinterpret_cast<Unk_319150_T::Item*>(self), a1, &l0, a5);
    if (a3 & 0x2000) {
        Unk_30ea40(self->field_18->field_78, a4, &l0, a1, a2);
    }
    u32 v0 = a2 + a1;
    if (static_cast<s32>(v0) >= 1 && a3 & 0x400 && static_cast<s32>(a1) <= 0) {
        Unk_38f5d0(Unk_24bbc08, a4, 0x400, &l0);
    }
    u32 l3;
    Unk_30eb10(self->field_18->field_78, a1, a2, &l1, &l2, &l3);
    if (a3 & 0x200 && l1 != 0) {
        u32 v1 = 0;
        do {
            Unk_38f5d0(Unk_24bbc08, a4, 0x200, &l0);
            u32 v2 = v1 + 1;
            v1 = v2;
        } while (v1 < l1);
    }
    if (a3 & 0x100 && l2 != 0) {
        u32 v3 = 0;
        do {
            Unk_38f5d0(Unk_24bbc08, a4, 0x100, &l0);
            u32 v4 = v3 + 1;
            v3 = v4;
        } while (v3 < l2);
    }
    if (a3 & 0x1000 && l3 != 0) {
        u32 v5 = 0;
        do {
            Unk_38f5d0(Unk_24bbc08, a4, 0x1000, &l0);
            u32 v6 = v5 + 1;
            v5 = v6;
        } while (v5 < l3);
    }
    if (!(a3 & 0x800)) {
        return;
    }
    s32 r0 = Unk_30ea20(static_cast<Unk_237c860*>(self->field_18->field_78));
    if (r0 < static_cast<s32>(a1) || r0 >= static_cast<s32>(v0)) {
        return;
    }
    Unk_38f5d0(Unk_24bbc08, a4, 0x800, &l0);
}

// 0x710030cee0
Unk_237c628::Unk_237c628(void* a0, f32 a1, u64 a2, void* a3, u64 a4, u64 a5, void* a6, u32 a7) : Unk_2382488(a0, a3, a4, a6, a7), Unk_237c100(a2) {
    field_2e0_0 = false;
    field_2d8 = a5;
    field_26b_21 = false;
    field_26b_30 = 1;
    field_214 = a1;
}

// 0x710030fe00
void Unk_30fe00(void* a0, f64 a1) {
    Unk_30fe00_Self* self = static_cast<Unk_30fe00_Self*>(a0);
    ++self->field_48;
    f64 v0;
    if (self->field_8c != 0) {
        self->field_8c = 0;
        f64 r0 = Unk_308aa0(self);
        v0 = r0;
    } else {
        v0 = a1;
    }
    Unk_3193d0(self, v0);
    Unk_308aa0(self);
}

// 0x7100314f10
void Unk_314f10(void* a0, void* a1, bool a2, f32 a3) {
    Unk_314f10_Self* self = static_cast<Unk_314f10_Self*>(a0);
    if (!a2) {
        Unk_314f10_Self_110* p0 = self->field_110;
        Unk_314f10_Self_110* p1 = p0;
        for (;;) {
            if (p1 == nullptr) {
                break;
            }
            Unk_3e2550(p1, a1, false, a3);
            Unk_314f10_Self_110* p2 = p1->field_180;
            p1 = p2;
        }
    }
    Unk_3a74c0(self, a1, a2, a3);
}
