// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

struct Unk_23f6218_Mode;
struct Unk_eb8930_Params;
struct Unk_eb8ea0;
struct Unk_eb8ec0_Params;
struct Unk_ad8bf0_Self_848 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ad8bf0_Self_848, field_58, 0x58);
struct Unk_ad8bf0_Self_850 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ad8bf0_Self_850, field_58, 0x58);
struct Unk_ad8bf0_Self {
    u64 _0[0xbf];
    u64 field_5f8;
    u8 _600[0x248];
    Unk_ad8bf0_Self_848* field_848;
    Unk_ad8bf0_Self_850* field_850;
};
PKMN_OFFSET_ASSERT(Unk_ad8bf0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_ad8bf0_Self, field_848, 0x848);
PKMN_OFFSET_ASSERT(Unk_ad8bf0_Self, field_850, 0x850);
struct Unk_ad8cd0_Self {
    u64 _0[0xbf];
    u64 field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_ad8cd0_Self, field_5f8, 0x5f8);
struct Unk_adc470_Self {
    u64 _0[0xbf];
    u64 field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_adc470_Self, field_5f8, 0x5f8);
struct Unk_ae1610_Self_980;
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
    u64 _0[0xdf];
    u32 field_6f8;
    u8 _6fc[0x204];
    u64 field_900;
    u8 _908[0x38];
    u8 field_940;
    u8 _941[0x7];
    u64 field_948;
    u8 _950[0x30];
    Unk_ae1610_Self_980* field_980;
    u8 _988[0x158];
    u64 field_ae0;
    u64 field_ae8;
    u64 field_af0;
    u8 field_af8[0x20];
    u8 field_b18;
    u8 _b19[0x58];
    u8 field_b71;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_23f6218, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_23f6218, field_940, 0x940);
PKMN_OFFSET_ASSERT(Unk_23f6218, field_948, 0x948);
PKMN_OFFSET_ASSERT(Unk_23f6218, field_980, 0x980);
PKMN_OFFSET_ASSERT(Unk_23f6218, field_ae0, 0xae0);
PKMN_OFFSET_ASSERT(Unk_23f6218, field_ae8, 0xae8);
PKMN_OFFSET_ASSERT(Unk_23f6218, field_af0, 0xaf0);
PKMN_OFFSET_ASSERT(Unk_23f6218, field_af8, 0xaf8);
PKMN_OFFSET_ASSERT(Unk_23f6218, field_b18, 0xb18);
PKMN_OFFSET_ASSERT(Unk_23f6218, field_b71, 0xb71);
struct Unk_ae1610_Self_980 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
};
void Unk_14ab0c0(u64, u64);
void Unk_14ab440(u64, u64, f32);
void Unk_eb7ef0(Unk_23f6218_Mode*, const Unk_eb8930_Params&, const Unk_eb8ec0_Params&);
bool Unk_eb8c60(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_eb8a30(void*, u32);
bool Unk_eb8e80(u64);

// 0x7100ad8bf0
void Unk_ad8bf0(void* a0, u32 a1) {
    Unk_ad8bf0_Self* self = static_cast<Unk_ad8bf0_Self*>(a0);
    u64 l0;
    l0 = 0x3ac4740992e97e9c;
    Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l0));
    Unk_ad8bf0_Self_850* p2;
    u32 v0;
    if (a1 != 2) {
        if (a1 == 0) {
            Unk_14ab440(self->field_5f8, reinterpret_cast<u64>(&l0), 0.0f);
        } else {
            if (a1 == 1) {
                Unk_14ab440(self->field_5f8, reinterpret_cast<u64>(&l0), 1.0f);
                Unk_ad8bf0_Self_848* p0 = self->field_848;
                p0->field_58 |= 1;
                Unk_ad8bf0_Self_850* p1 = self->field_850;
                p2 = p1;
                v0 = p1->field_58 | 1;
                p2->field_58 = v0;
                return;
            }
        }
        return;
    }
    Unk_14ab440(self->field_5f8, reinterpret_cast<u64>(&l0), 1.0f);
    Unk_ad8bf0_Self_848* p3 = self->field_848;
    p3->field_58 |= 1;
    Unk_ad8bf0_Self_850* p4 = self->field_850;
    p2 = p4;
    v0 = p4->field_58 & 0xfe;
    p2->field_58 = v0;
}

// 0x7100ad8cd0
void Unk_ad8cd0(void* a0, bool a1) {
    Unk_ad8cd0_Self* self = static_cast<Unk_ad8cd0_Self*>(a0);
    u64 l0;
    l0 = 0x163bd0f6181d587c;
    Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l0));
    u64 v0 = self->field_5f8;
    if (a1 & 1) {
        Unk_14ab440(v0, reinterpret_cast<u64>(&l0), 0.0f);
        return;
    }
    Unk_14ab440(v0, reinterpret_cast<u64>(&l0), 1.0f);
}

// 0x7100adc470
void Unk_adc470(void* a0, bool a1) {
    Unk_adc470_Self* self = static_cast<Unk_adc470_Self*>(a0);
    u64 l0;
    l0 = 0x163bd0f6181d587c;
    Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l0));
    u64 v0 = self->field_5f8;
    if (a1 & 1) {
        Unk_14ab440(v0, reinterpret_cast<u64>(&l0), 0.0f);
        return;
    }
    Unk_14ab440(v0, reinterpret_cast<u64>(&l0), 1.0f);
}

// 0x7100ae1610
void Unk_ae1610(void* a0) {
    u32 v0 = static_cast<Unk_23f6218*>(a0)->field_6f8;
    u32 l1;
    u32 v1;
    switch (v0) {
        case 0: {
            v1 = 1;
            static_cast<Unk_23f6218*>(a0)->field_6f8 = v1;
            break;
        }
        case 1: {
            if (static_cast<Unk_23f6218*>(a0)->field_940 == 0) {
                break;
            }
            static_cast<Unk_23f6218*>(a0)->field_948 = static_cast<Unk_23f6218*>(a0)->field_900;
            void* p0 = &static_cast<Unk_23f6218*>(a0)->field_948;
            static_cast<Unk_23f6218*>(a0)->field_940 = 0;
            if (static_cast<Unk_23f6218*>(a0)->field_ae0 != 0) {
                Unk_eb7ef0(static_cast<Unk_23f6218_Mode*>(a0), *static_cast<Unk_eb8930_Params*>(p0),
                           *reinterpret_cast<Unk_eb8ec0_Params*>(
                               &static_cast<Unk_23f6218*>(a0)->field_ae0));
                memset(static_cast<Unk_23f6218*>(a0)->field_af8, 0, 0x20);
                static_cast<Unk_23f6218*>(a0)->field_ae0 = 0;
                static_cast<Unk_23f6218*>(a0)->field_ae8 = 0;
                static_cast<Unk_23f6218*>(a0)->field_af0 = 0;
                static_cast<Unk_23f6218*>(a0)->field_b18 = 1;
                v1 = 4;
            } else {
                static_cast<Unk_23f6218*>(a0)->Unk_eb8930(*static_cast<Unk_eb8930_Params*>(p0));
                v1 = 2;
            }
            static_cast<Unk_23f6218*>(a0)->field_6f8 = v1;
            break;
        }
        case 4:
            if (!Unk_eb8c60(reinterpret_cast<u64>(a0))) {
                break;
            }
            if (static_cast<Unk_23f6218*>(a0)->field_980 != nullptr) {
                u32 l0;
                l0 = Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(a0));
                Unk_ae1610_Self_980* p1 = static_cast<Unk_23f6218*>(a0)->field_980;
                if (p1 == nullptr) {
                    abort();
                }
                p1->vf6(&l0);
            }
            static_cast<Unk_23f6218*>(a0)->field_6f8 = 1;
            static_cast<Unk_23f6218*>(a0)->field_940 = 0;
            if (static_cast<Unk_23f6218*>(a0)->field_b71 != 0) {
                Unk_eb8a30(a0, 1);
                static_cast<Unk_23f6218*>(a0)->field_b71 = 0;
                v1 = 5;
            } else {
                v1 = 5;
            }
            static_cast<Unk_23f6218*>(a0)->field_6f8 = v1;
            break;
        case 2: {
            if (!Unk_eb8e80(reinterpret_cast<u64>(a0))) {
                break;
            }
            Unk_ae1610_Self_980* p2 = static_cast<Unk_23f6218*>(a0)->field_980;
            if (p2 != nullptr) {
                l1 = 0x3e7;
                p2->vf6(&l1);
            }
            static_cast<Unk_23f6218*>(a0)->field_b71 = 0;
            v1 = 1;
            static_cast<Unk_23f6218*>(a0)->field_6f8 = v1;
            break;
        }
        case 3:
            if (!Unk_eb8e80(reinterpret_cast<u64>(a0))) {
                break;
            }
            static_cast<Unk_23f6218*>(a0)->field_6f8 = 1;
            static_cast<Unk_23f6218*>(a0)->field_b71 = 0;
            return;
        case 5: {
            if (!Unk_eb8e80(reinterpret_cast<u64>(a0))) {
                break;
            }
            v1 = 1;
            static_cast<Unk_23f6218*>(a0)->field_6f8 = v1;
            break;
        }
    }
}
