// Scope: common
#include <types.h>
#include <string.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_1791460;
struct Unk_1791470;
struct Unk_17914c0;
namespace nn { namespace gfx { namespace util { struct CircleShape; } } }
struct Unk_2494058;
struct Unk_17b0990_Self {
    u64 _0[0x1e];
    u8 field_f0;
    u8 _f1[0x7];
    Unk_2494058* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_17b0990_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_17b0990_Self, field_f8, 0xf8);
struct Unk_2494058 {
    Unk_2494058(u32, u32, f32, f32, u32);
    u16 field_0;
    u8 _2[0x16];
    Unk_2494058* field_18;
};
PKMN_OFFSET_ASSERT(Unk_2494058, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2494058, field_18, 0x18);
struct Unk_17b0990_Arg4_30;
struct Unk_17b0990_Arg4 {
    u64 _0[0x6];
    Unk_17b0990_Arg4_30* field_30;
    Unk_17b0990_Arg4_30* field_38;
};
PKMN_OFFSET_ASSERT(Unk_17b0990_Arg4, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17b0990_Arg4, field_38, 0x38);
struct Unk_179a2f0_Result {
    u16 field_0;
    u8 _2[0x2];
    u32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_179a2f0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179a2f0_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_179a2f0_Result, field_8, 0x8);
struct Unk_17b0990_Arg3 {
    u32 _0[0x13];
    f32 field_4c;
    f32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_17b0990_Arg3, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_17b0990_Arg3, field_50, 0x50);
struct Unk_17b0990_Arg4_30 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_17b0990_Arg4_30, field_18, 0x18);
struct nn::gfx::util::CircleShape {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    CircleShape(s32, s32, s32);
};
struct Unk_2493ad8 : nn::gfx::util::CircleShape {
    void vf0();
    Unk_2493ad8(u32);
};
Unk_179a2f0_Result* Unk_179a2f0(void*, u32);
Unk_2494058* Unk_179cd10(u64);
u64 Unk_1791460_get(const Unk_1791460*);
u64 Unk_1791470_get(const Unk_1791470*);
void Unk_17914c0_call(Unk_17914c0*, u64, u64, u64, u64);
u64 Unk_17b98c0(void*, u32, u64);
inline Unk_2493ad8::Unk_2493ad8(u32 v8) : nn::gfx::util::CircleShape(5, 3, v8) {

}


// 0x71017b0990
void Unk_17b0990(void* a0, void* a1, void* a2, void* a3, void* a4, u32 a5) {
    Unk_17b0990_Self* self = static_cast<Unk_17b0990_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_17b0990_Arg3* p3_ = static_cast<Unk_17b0990_Arg3*>(a3);
    Unk_17b0990_Arg4* p4_ = static_cast<Unk_17b0990_Arg4*>(a4);
    Unk_17b0990_Arg4_30* p0 = p4_->field_30;
    Unk_17b0990_Arg4_30* p1 = p4_->field_38;
    Unk_17b0990_Arg4_30* p2;
    if (p1 != nullptr) {
        p2 = p1->field_18 == 0 ? p0 : p1;
    } else {
        p2 = p0;
    }
    Unk_179a2f0_Result* r0 = Unk_179a2f0(p2, a5);
    u16 v0 = r0->field_0;
    Unk_2494058* p3;
    if (v0 == 1) {
        f32 v1 = p3_->field_4c;
        f32 v2 = p3_->field_50;
        f32 v4;
        f32 v5;
        if (v1 > v2) {
            f32 a = __builtin_fabsf(v1 / v2);
            v5 = __builtin_fabsf(static_cast<f32>(r0->field_4) / v2);
            v4 = v5 / a;
        } else {
            f32 a = __builtin_fabsf(v2 / v1);
            v4 = __builtin_fabsf(static_cast<f32>(r0->field_4) / v1);
            v5 = v4 / a;
        }
        Unk_2494058* r1 = Unk_179cd10(0x20);
        if (r1 != nullptr) {
            memset(r1, 0, 0x20);
        }
        self->field_f8 = r1;
        u32 v7 = r0->field_8;
        Unk_2494058* r2 = Unk_179cd10(0x50);
        if (r2 != nullptr) {
            new (r2) Unk_2494058(5, 3, v4, v5, v7);
            p3 = r2;
        } else {
            p3 = nullptr;
        }
    } else {
        if (v0 != 2) {
            self->field_f8 = nullptr;
            return;
        }
        Unk_2494058* r3 = Unk_179cd10(0x20);
        if (r3 != nullptr) {
            memset(r3, 0, 0x20);
        }
        self->field_f8 = r3;
        u32 v8 = r0->field_4;
        Unk_2494058* r4 = Unk_179cd10(0x48);
        if (r4 != nullptr) {
            new (r4) Unk_2493ad8(v8);
            p3 = r4;
        } else {
            p3 = nullptr;
        }
    }
    (*&self->field_f8)->field_18 = p3;
    Unk_2494058* p4 = *&self->field_f8;
    if (p4 == nullptr) {
        return;
    }
    self->field_f0 = 4;
    p4->field_0 = r0->field_0;
    u64 r5 = Unk_1791460_get(reinterpret_cast<const Unk_1791460*>(self->field_f8->field_18));
    u64 r6 = Unk_1791470_get(reinterpret_cast<const Unk_1791470*>(self->field_f8->field_18));
    Unk_2494058* p5 = self->field_f8->field_18;
    Unk_2494058* r7 = Unk_179cd10(r5);
    Unk_17914c0_call(reinterpret_cast<Unk_17914c0*>(p5), reinterpret_cast<u64>(r7), r5, reinterpret_cast<u64>(Unk_179cd10(r6)), r6);
    if (p1_ == nullptr) {
        return;
    }
    u64 r8 = Unk_17b98c0(a2, 4, r5);
    *p1_ += r8;
    u64 r9 = Unk_17b98c0(a2, 8, r6);
    *p1_ += r9;
}

