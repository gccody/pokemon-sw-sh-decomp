// Scope: common
#include <types.h>
struct Unk_104dbb0;
struct Unk_7d0ad0;
struct Unk_7fe360;
struct Unk_7ff630_Ids;
struct Unk_7c5220_Self_88;
struct Unk_7c5220_Self {
    u64 _0[0x11];
    Unk_7c5220_Self_88* field_88;
    u8 _90[0x28];
    u64 field_b8;
    u8 _c0[0x94];
    u32 field_154;
    u32 field_158;
    u32 field_15c;
    u8 _160[0xc];
    u32 field_16c;
    u8 _170[0x4];
    u8 field_174;
    u8 _175[0xe];
    u8 field_183;
    u8 _184[0x4];
    u64 field_188;
    u64 field_190;
    u8 _198[0x428];
    u8 field_5c0;
    u8 field_5c1;
    u8 _5c2[0x2e];
    void* field_5f0;
    u8 _5f8[0x18];
    void* field_610;
    u8 _618[0x140];
    u64 field_758;
};
PKMN_OFFSET_ASSERT(Unk_7c5220_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self, field_183, 0x183);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self, field_5c1, 0x5c1);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self, field_758, 0x758);
struct Unk_7c5220_Self_88 {
    u32 field_0;
    u8 _4[0x3a3];
    u8 field_3a7;
    u8 _3a8[0x6b9];
    u8 field_a61;
    u8 _a62[0xe];
    u8 field_a70;
    u8 _a71[0x5f];
    u32 field_ad0;
    u32 field_ad4;
    u8 _ad8[0x2];
    u8 field_ada;
    u8 _adb[0xd];
    void* field_ae8;
    u32 field_af0;
    u8 _af4[0x4];
    u64 field_af8;
    u8 _b00[0x28];
    union {
        u8 field_b28;
        struct {
            u8 : 1, field_b28_1 : 1, : 6;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_7c5220_Self_88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self_88, field_3a7, 0x3a7);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self_88, field_a61, 0xa61);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self_88, field_a70, 0xa70);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self_88, field_ad0, 0xad0);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self_88, field_ad4, 0xad4);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self_88, field_ada, 0xada);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self_88, field_ae8, 0xae8);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self_88, field_af0, 0xaf0);
PKMN_OFFSET_ASSERT(Unk_7c5220_Self_88, field_af8, 0xaf8);
bool Unk_7c5770(void*);
bool Unk_104dbb0_check(const Unk_104dbb0*);
u32* Unk_7fe360_getField2c8(const Unk_7fe360*);
u32 Unk_7ff6d0(const Unk_7ff630_Ids*, void*, u32, u32);
void Unk_8c90b0(void*, void*, void*, void*, u32);
void* Unk_7d0ad0_call(const Unk_7d0ad0*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_7c5540(void*);
void Unk_8c9840(void*, void*, u32, u32);
void Unk_8c9920(void*, u64, void*, u32);
void Unk_844510(void*, u32, u32);
extern void* Unk_24ba598;

// 0x71007c5220
void Unk_7c5220(void* a0) {
    Unk_7c5220_Self* self = static_cast<Unk_7c5220_Self*>(a0);
    Unk_7c5220_Self_88* p0 = self->field_88;
    if (p0->field_3a7 == 1) {
        self->field_88->field_b28_1 = Unk_7c5770(self);
        if (self->field_758 != 0 &&
            !Unk_104dbb0_check(static_cast<const Unk_104dbb0*>(Unk_24ba598))) {
            Unk_7c5220_Self_88* p1 = self->field_88;
            u32 v0;
            if (p1->field_0 == 4) {
                v0 = 1;
            } else {
                if (!(self->field_183 & 1)) {
                    if (p1->field_ada == 6) {
                        if (*Unk_7fe360_getField2c8(
                                static_cast<const Unk_7fe360*>(self->field_610)) != 0) {
                            v0 = Unk_7ff6d0(
                                reinterpret_cast<const Unk_7ff630_Ids*>(Unk_7fe360_getField2c8(
                                    static_cast<const Unk_7fe360*>(self->field_610))),
                                self, 0, self->field_88->field_0);
                        } else {
                            u32 v1 = self->field_16c;
                            if (v1 == 8) {
                                self->field_16c = 1;
                                v0 = 1;
                            } else {
                                v0 = v1;
                            }
                        }
                    } else {
                        v0 = 5;
                    }
                } else {
                    v0 = 6;
                }
            }
            self->field_88->field_ad4 = v0;
        }
        Unk_8c90b0(self->field_88, self->field_610, self->field_5f0, self, 0);
        return;
    }
    u32 v2;
    if (p0->field_0 == 4) {
        v2 = 1;
    } else {
        if (!(self->field_183 & 1)) {
            if (p0->field_ada == 6) {
                void* p2 = self->field_610;
                u8 v3 = self->field_174;
                if (*Unk_7fe360_getField2c8(static_cast<const Unk_7fe360*>(p2)) != 0) {
                    v2 = Unk_7ff6d0(reinterpret_cast<const Unk_7ff630_Ids*>(Unk_7fe360_getField2c8(
                                        static_cast<const Unk_7fe360*>(self->field_610))),
                                    self, v3, self->field_88->field_0);
                } else {
                    u32 v4 = self->field_16c;
                    if (v4 == 8) {
                        self->field_16c = 1;
                        v2 = 1;
                    } else {
                        v2 = v4;
                    }
                }
            } else {
                v2 = 5;
            }
        } else {
            v2 = 6;
        }
    }
    self->field_88->field_ad4 = v2;
    Unk_7c5220_Self_88* p3 = self->field_88;
    if (p3->field_ae8 != nullptr && p3->field_3a7 != 1) {
        u32 l0;
        void* r0 = Unk_7d0ad0_call(static_cast<const Unk_7d0ad0*>(reinterpret_cast<void**>(
                                       reinterpret_cast<u8*>(self) + 0x198)[self->field_174]),
                                   &l0);
        if (r0 != nullptr) {
            memcpy(self->field_88->field_ae8, static_cast<const void*>(r0), static_cast<u64>(l0));
            self->field_88->field_af0 = l0;
            self->field_88->field_af8 = self->field_b8;
        }
    }
    Unk_7c5540(self);
    Unk_8c90b0(self->field_88, self->field_610, self->field_5f0, self, self->field_174);
    if (self->field_188 != 0 || self->field_190 != 0) {
        Unk_8c9840(self->field_88, self, self->field_174, v2);
    }
    Unk_7c5220_Self_88* p4 = self->field_88;
    if (*reinterpret_cast<u32*>(reinterpret_cast<u8*>(p4) + 0xa60) & 0x8000) {
        Unk_8c9920(p4, reinterpret_cast<u64>(self), self->field_610, v2);
    }
    Unk_7c5220_Self_88* p5 = self->field_88;
    u32 v5;
    if (p5->field_a70 != 0) {
        v5 = 0;
    } else {
        u32 v6 = self->field_158;
        v5 = v6;
        if (!(self->field_183 & 8)) {
            s32 v7 = 1 << (self->field_5c0 != 0) << (self->field_5c1 != 0);
            if (static_cast<u32>(v7) >= 2) {
                u32 v8 = v7 * v6;
                v5 = v8 < 0x1869f ? v8 : 0x1869f;
            }
        }
    }
    u32 v9;
    switch (v2) {
        case 1: {
            v9 = self->field_154 + v5;
            p5->field_ad0 = v9;
            break;
        }
        case 0:
        case 2: {
            v9 = -self->field_15c;
            p5->field_ad0 = v9;
            break;
        }
    }
    Unk_844510(self, v2, v5);
}
