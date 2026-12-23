// Scope: common
#include <types.h>
struct Unk_3f0360_Self_18 {
    s32 field_0;
    s32 field_4;
    u8 field_8[0x18];
    Unk_3f0360_Self_18* field_20;
    u8 _28[0xf38];
    Unk_3f0360_Self_18* field_f60;
    u32 field_f68;
    u8 _f6c[0x4];
    Unk_3f0360_Self_18* field_f70;
};
PKMN_OFFSET_ASSERT(Unk_3f0360_Self_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f0360_Self_18, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3f0360_Self_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f0360_Self_18, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3f0360_Self_18, field_f60, 0xf60);
PKMN_OFFSET_ASSERT(Unk_3f0360_Self_18, field_f68, 0xf68);
PKMN_OFFSET_ASSERT(Unk_3f0360_Self_18, field_f70, 0xf70);
struct Unk_3f0360_Self_20 {
    Unk_3f0360_Self_20* field_0;
    Unk_3f0360_Self_18* field_8;
    u8 _10[0x3f0];
    Unk_3f0360_Self_20* field_400;
    u32 field_408;
    u8 _40c[0x4];
    Unk_3f0360_Self_20* field_410;
};
PKMN_OFFSET_ASSERT(Unk_3f0360_Self_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f0360_Self_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f0360_Self_20, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_3f0360_Self_20, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_3f0360_Self_20, field_410, 0x410);
struct Unk_3f0360_Self {
    u64 _0[0x3];
    Unk_3f0360_Self_18* field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3f0360_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3f0360_Self, field_20, 0x20);
bool Unk_3f0620(void*, void*, void*, void*, void*, void*);
void Unk_3ef2f0(void*, void*, void*, u32, void*);
void Unk_3047c0(s32, void*);
extern u32 Unk_2385820;

// 0x71003f0360
bool Unk_3f0360(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_3f0360_Self* self = static_cast<Unk_3f0360_Self*>(a0);
    Unk_3f0360_Self_18** p3_ = static_cast<Unk_3f0360_Self_18**>(a3);
    Unk_3f0360_Self_20* l0;
    l0 = nullptr;
    Unk_3f0360_Self_18* p0 = *p3_;
    if (Unk_3f0620(self, a1, a2, p0, &l0, a4)) {
        return true;
    }
    Unk_3f0360_Self_20* p1 = l0;
    Unk_3f0360_Self_20* p2 = p1;
    while (p2 != nullptr) {
        Unk_3f0360_Self_18* p3 = p2->field_8;
        s32 v0 = p3->field_0;
        Unk_3f0360_Self_18* p7;
        Unk_3f0360_Self_20* p8;
        if (v0 >= 1) {
            void* p4 = p3->field_8;
            s64 v1 = 0;
            s32 v3;
            do {
                s32 v2 = p3->field_4;
                Unk_3ef2f0(self, p4, p3_, v2, a4);
                v3 = p3->field_0;
                p4 = static_cast<u8*>(p4) + 0x28;
                v1 = v1 + 1;
            } while (v1 < v3);
            Unk_3f0360_Self_20* p5 = l0;
            Unk_3f0360_Self_18* p6 = p5->field_8;
            p7 = p6;
            p8 = p5;
        } else {
            p7 = p3;
            p8 = p2;
        }
        Unk_3f0360_Self_20* p9 = p8->field_0;
        l0 = p9;
        Unk_3f0360_Self_18* p10 = *reinterpret_cast<Unk_3f0360_Self_18**>(reinterpret_cast<Unk_3f0360_Self_18*>(&self->field_18));
        Unk_3f0360_Self_18* p11 = p10;
        Unk_3f0360_Self_18* p12 = nullptr;
        Unk_3f0360_Self_18* p13;
        for (;;) {
            if (p11 == nullptr) {
                p13 = nullptr;
                break;
            }
            if (p11 <= p7 && reinterpret_cast<u64>(p11) + 0xf60 > reinterpret_cast<u64>(p7)) {
                p13 = p11;
                break;
            }
            Unk_3f0360_Self_18* p14 = p11->field_f60;
            p12 = p11;
            p11 = p14;
        }
        Unk_3f0360_Self_18* p15 = p13->field_f70;
        if (p15 != nullptr) {
            *reinterpret_cast<Unk_3f0360_Self_18**>(p7) = p15;
            p13->field_f70 = p7;
        } else {
            p13->field_f70 = p7;
            *reinterpret_cast<Unk_3f0360_Self_18**>(p7) = nullptr;
        }
        u32 v4 = p13->field_f68;
        u32 v5 = v4 + 1;
        p13->field_f68 = v5;
        if (v5 == 0xc) {
            Unk_3f0360_Self_18* p16 = *reinterpret_cast<Unk_3f0360_Self_18**>(reinterpret_cast<Unk_3f0360_Self_18*>(&self->field_18));
            Unk_3f0360_Self_18* p17 = p13->field_f60;
            *reinterpret_cast<Unk_3f0360_Self_18**>(p16 == p13 ? reinterpret_cast<Unk_3f0360_Self_18*>(&self->field_18) : reinterpret_cast<Unk_3f0360_Self_18*>(&p12->field_f60)) = p17;
            u32 v6 = Unk_2385820;
            Unk_3047c0(v6, p13);
        }
        Unk_3f0360_Self_20* p18 = reinterpret_cast<Unk_3f0360_Self_20*>(self->field_20)->field_0;
        Unk_3f0360_Self_20* p19 = p18;
        Unk_3f0360_Self_20* p20 = nullptr;
        Unk_3f0360_Self_20* p21;
        for (;;) {
            if (p19 == nullptr) {
                p21 = nullptr;
                break;
            }
            if (p19 <= p8 && reinterpret_cast<u64>(p19) + 0x400 > reinterpret_cast<u64>(p8)) {
                p21 = p19;
                break;
            }
            Unk_3f0360_Self_20* p22 = p19->field_400;
            p20 = p19;
            p19 = p22;
        }
        Unk_3f0360_Self_20* p23 = p21->field_410;
        if (p23 != nullptr) {
            p8->field_0 = p23;
            p21->field_410 = p8;
        } else {
            p21->field_410 = p8;
            p8->field_0 = nullptr;
        }
        u32 v7 = p21->field_408;
        u32 v8 = v7 + 1;
        p21->field_408 = v8;
        if (v8 == 0x40) {
            Unk_3f0360_Self_20* p24 = reinterpret_cast<Unk_3f0360_Self_20*>(self->field_20)->field_0;
            Unk_3f0360_Self_20* p25 = p21->field_400;
            (p24 == p21 ? reinterpret_cast<Unk_3f0360_Self_20*>(self->field_20) : reinterpret_cast<Unk_3f0360_Self_20*>(&p20->field_400))->field_0 = p25;
            u32 v9 = Unk_2385820;
            Unk_3047c0(v9, p21);
        }
        Unk_3f0360_Self_20* p26 = l0;
        p2 = p26;
    }
    Unk_3f0360_Self_18* p27 = *p3_;
    s32 v10 = p27->field_0;
    if (v10 != 1 || p27->field_4 < 1) {
        return false;
    }
    Unk_3f0360_Self_18* p28 = p27->field_20;
    Unk_3f0360_Self_18* p29 = self->field_18;
    Unk_3f0360_Self_18* p30 = p29;
    Unk_3f0360_Self_18* p31 = nullptr;
    Unk_3f0360_Self_18* p32;
    for (;;) {
        if (p30 == nullptr) {
            p32 = nullptr;
            break;
        }
        if (p30 <= p27 && reinterpret_cast<u64>(p30) + 0xf60 > reinterpret_cast<u64>(p27)) {
            p32 = p30;
            break;
        }
        Unk_3f0360_Self_18* p33 = p30->field_f60;
        p31 = p30;
        p30 = p33;
    }
    Unk_3f0360_Self_18* p34 = p32->field_f70;
    if (p34 != nullptr) {
        *reinterpret_cast<Unk_3f0360_Self_18**>(p27) = p34;
        p32->field_f70 = p27;
    } else {
        p32->field_f70 = p27;
        *reinterpret_cast<Unk_3f0360_Self_18**>(p27) = nullptr;
    }
    u32 v11 = p32->field_f68;
    u32 v12 = v11 + 1;
    p32->field_f68 = v12;
    if (v12 == 0xc) {
        Unk_3f0360_Self_18* p35 = self->field_18;
        Unk_3f0360_Self_18* p36 = p32->field_f60;
        *reinterpret_cast<Unk_3f0360_Self_18**>(p35 == p32 ? reinterpret_cast<Unk_3f0360_Self_18*>(&self->field_18) : reinterpret_cast<Unk_3f0360_Self_18*>(&p31->field_f60)) = p36;
        u32 v13 = Unk_2385820;
        Unk_3047c0(v13, p32);
    }
    *p3_ = p28;
    return false;
}
