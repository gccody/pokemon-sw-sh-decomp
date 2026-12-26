// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_762930;
struct Unk_7658a0;
struct Unk_767160;
struct Unk_7ee6b0;
struct Unk_7f36e0;
struct Unk_7ee310_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x4];
    u32 field_6c;
    u16 field_70;
    u16 field_72;
    u16 field_74;
    u8 _76[0x1fd];
    u8 field_273;
    u8 _274[0x4];
    void* field_278;
    u8 _280[0x18];
    u8 field_298;
    u8 _299[0x9f];
    u16 field_338;
    u16 field_33a;
    u8 _33c[0x1];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_7ee310_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7ee310_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_7ee310_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7ee310_Self, field_72, 0x72);
PKMN_OFFSET_ASSERT(Unk_7ee310_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_7ee310_Self, field_273, 0x273);
PKMN_OFFSET_ASSERT(Unk_7ee310_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_7ee310_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_7ee310_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_7ee310_Self, field_33a, 0x33a);
PKMN_OFFSET_ASSERT(Unk_7ee310_Self, field_33d, 0x33d);
struct Unk_7f2770_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x4];
    u32 field_6c;
    u16 field_70;
    u16 field_72;
    u16 field_74;
    u8 _76[0x6];
    u8 field_7c;
    u8 _7d[0xa];
    u8 field_87;
    u8 _88[0x1eb];
    u8 field_273;
    u8 _274[0x4];
    void* field_278;
    u8 _280[0x18];
    u8 field_298;
    u8 _299[0x9];
    u16 field_2a2;
    u16 field_2a4;
    u16 field_2a6;
    u16 field_2a8;
    u16 field_2aa;
    u8 _2ac[0x10];
    u8 field_2bc[0x81];
    u8 field_33d;
    u8 _33e[0x22];
    u8 field_360;
};
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_72, 0x72);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_87, 0x87);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_273, 0x273);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_2a2, 0x2a2);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_2a4, 0x2a4);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_2a6, 0x2a6);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_2aa, 0x2aa);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_2bc, 0x2bc);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_33d, 0x33d);
PKMN_OFFSET_ASSERT(Unk_7f2770_Self, field_360, 0x360);
u16 Unk_765520(void*);
u32 Unk_7644a0(u64, u32);
u32 Unk_763e60(u64, u32);
f32 Unk_7f36e0_getField20(const Unk_7f36e0*);
u32 Unk_7658a0_call(const Unk_7658a0*);
void Unk_7ee6d0(void*, bool, bool, bool);
u16 Unk_767160_call(const Unk_767160*);
u8 Unk_762940_call(const Unk_762930*);
u32 Unk_7f7b60(u32, u32, u32);
u32 Unk_7f7b90(u32, u32, u32);
void Unk_765830(void*, u32);
bool Unk_7692e0(void*);
struct Unk_7ee050_Values;
void Unk_7efa20(void*, Unk_7ee050_Values*, void*);
u8 Unk_764b40(Unk_239a418*);
void Unk_7655b0(void*, u32);
void Unk_7ee820(void*);
void Unk_769330(void*, bool);

// 0x71007ee310
void Unk_7ee310(void* a0, bool a1, bool a2, bool a3, bool a4) {
    Unk_7ee310_Self* self = static_cast<Unk_7ee310_Self*>(a0);
    u8 v0 = self->field_298;
    if (a1) {
        self->field_74 = Unk_765520(self->field_60);
        void* p0 = self->field_60;
        u32 v1;
        if (v0 != 0) {
            v1 = Unk_7644a0(reinterpret_cast<u64>(p0), 0);
        } else {
            v1 = Unk_763e60(reinterpret_cast<u64>(p0), 0);
        }
        u32 v2;
        if (self->field_273 == 0) {
            v2 = v1;
        } else {
            v2 = static_cast<s32>(
                Unk_7f36e0_getField20(static_cast<const Unk_7f36e0*>(self->field_278)) *
                static_cast<f32>(static_cast<s32>(static_cast<u16>(v1))));
        }
        self->field_72 = v2;
    }
    bool v3 = v0 != 0;
    self->field_6c = Unk_7658a0_call(static_cast<const Unk_7658a0*>(self->field_60));
    Unk_7ee6d0(self, a3, a2, v3);
    if (a3) {
        self->field_338 = Unk_767160_call(static_cast<const Unk_767160*>(self->field_60));
    }
    u8 r0 = Unk_762940_call(static_cast<const Unk_762930*>(self->field_60));
    self->field_33d = r0;
    if (!a4) {
        return;
    }
    u32 r1 = Unk_7f7b60(self->field_70, r0, 0x22);
    self->field_33a = static_cast<bool>(static_cast<u16>(r1)) ? r1 : 1;
}

// 0x71007f2770
bool Unk_7f2770(Unk_7ee6b0* a0, u32 a1) {
    Unk_7f2770_Self* self = reinterpret_cast<Unk_7f2770_Self*>(a0);
    u8 v0 = self->field_7c;
    if (!(v0 > 0x63)) {
        u32 v1 = self->field_6c;
        void* p0 = self->field_60;
        u16 v2 = self->field_70;
        u32 v3 = v1 + a1;
        u8 v4 = self->field_33d;
        if (v3 < Unk_7f7b90(v2, v4, v0 + 1)) {
            self->field_6c = v3;
            Unk_765830(p0, v3);
            return false;
        }
        u16 v5 = self->field_72;
        bool r0 = Unk_7692e0(p0);
        u8 v6 = self->field_298;
        Unk_7efa20(self, reinterpret_cast<Unk_7ee050_Values*>(self->field_2bc), p0);
        self->field_6c = v3;
        Unk_765830(p0, v3);
        void* p1 = self->field_60;
        u32 v7;
        if (v6 != 0) {
            v7 = Unk_7644a0(reinterpret_cast<u64>(p1), 0);
        } else {
            v7 = Unk_763e60(reinterpret_cast<u64>(p1), 0);
        }
        u8 v8 = self->field_273;
        u32 v9;
        if (v8 == 0) {
            v9 = v7;
        } else {
            void* p2 = self->field_278;
            v9 = static_cast<s32>(Unk_7f36e0_getField20(static_cast<const Unk_7f36e0*>(p2)) *
                                  static_cast<f32>(static_cast<s32>(static_cast<u16>(v7))));
        }
        self->field_72 = v9;
        u8 r1 = Unk_764b40(static_cast<Unk_239a418*>(p0));
        u16 v10 = self->field_72;
        u16 v11 = self->field_74;
        s32 v12 = v11 + static_cast<u16>(v10 - v5);
        self->field_7c = r1;
        self->field_74 = v12;
        Unk_7655b0(p0, static_cast<u16>(v12));
        u8 v13 = self->field_87;
        if (!(v13 & 0x20)) {
            void* p3 = self->field_60;
            u32 v14;
            if (v6 != 0) {
                self->field_2a2 = Unk_7644a0(reinterpret_cast<u64>(p3), 1);
                void* p4 = self->field_60;
                self->field_2a4 = Unk_7644a0(reinterpret_cast<u64>(p4), 2);
                void* p5 = self->field_60;
                self->field_2a6 = Unk_7644a0(reinterpret_cast<u64>(p5), 3);
                void* p6 = self->field_60;
                self->field_2a8 = Unk_7644a0(reinterpret_cast<u64>(p6), 4);
                void* p7 = self->field_60;
                v14 = Unk_7644a0(reinterpret_cast<u64>(p7), 5);
            } else {
                self->field_2a2 = Unk_763e60(reinterpret_cast<u64>(p3), 1);
                void* p8 = self->field_60;
                self->field_2a4 = Unk_763e60(reinterpret_cast<u64>(p8), 2);
                void* p9 = self->field_60;
                self->field_2a6 = Unk_763e60(reinterpret_cast<u64>(p9), 3);
                void* p10 = self->field_60;
                self->field_2a8 = Unk_763e60(reinterpret_cast<u64>(p10), 4);
                void* p11 = self->field_60;
                v14 = Unk_763e60(reinterpret_cast<u64>(p11), 5);
            }
            self->field_2aa = v14;
        }
        Unk_7ee820(self);
        Unk_769330(p0, r0);
        u8 v15 = self->field_360;
        self->field_360 = v15 | 2;
        return true;
    }
    return false;
}
