// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_14aaec0_Parts;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_14484e0_Localb8 {
    u8 field_0;
    u8 field_1[0x67];
};
PKMN_OFFSET_ASSERT(Unk_14484e0_Localb8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14484e0_Localb8, field_1, 0x1);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_14484e0_Local120 {
    u8 field_0;
    u8 _1[0x67];
};
PKMN_OFFSET_ASSERT(Unk_14484e0_Local120, field_0, 0x0);
struct Unk_14484e0_Self {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x210];
    void* field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_14484e0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_14484e0_Self, field_4c8, 0x4c8);
struct Unk_14484e0_Local1a0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_14484e0_Local1a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14484e0_Local1a0, field_20, 0x20);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_14bc060(void*, void*, u32, void*);

// 0x71014484e0
void Unk_14484e0(void* a0, void* a1, u16 a2) {
    Unk_14484e0_Self* self = static_cast<Unk_14484e0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_14484e0_Localb8 l1;
    Unk_14484e0_Local120 l0;
    Unk_14484e0_Local1a0 l2;
    u32 v0;
    void* p0;
    u8 v1;
    u8 v2;
    u8* p1;
    u64 v3;
    u32 v4;
    u64 v5;
    u8 v6;
    u64 v7;
    Unk_14aad40_Result* r0;
    u64 v8;
    void* p2;
    u8 v9;
    u8 v10;
    u8* p3;
    u64 v11;
    u32 v12;
    u64 v13;
    u8 v14;
    u64 v15;
label0:;
    v0 = a2;
    if (v0 > 3) {
    label1:;
        return;
    }
label2:;
    p0 = self->field_4c8;
    memset(&l0, 0, 0x64);
    snprintf(reinterpret_cast<char*>(&l0), 0x64, "L_pokemon_%02d", v0);
    if (*p1_ != 0) {
    label3:;
        v1 = l0.field_0;
        memset(&l1, 0, 0x64);
        if (v1 != 0) {
        label4:;
            snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s",
                     reinterpret_cast<const char*>(&l0));
            v2 = l1.field_0;
            if (v2 != 0) {
            label5:;
                p1 = l1.field_1;
                v3 = 0xcbf29ce484222645;
                v4 = v2;
                for (;;) {
                label6:;
                    v5 = (v3 ^ static_cast<u8>(static_cast<u64>(v4))) * 0x100000001b3;
                    v6 = *p1;
                    if (v6 == 0) {
                        break;
                    }
                label7:;
                    p1 = p1 + 1;
                    v3 = v5;
                    v4 = v6;
                }
            label8:;
                v7 = v5;
            } else {
            label9:;
                v7 = 0xcbf29ce484222645;
            }
        } else {
        label10:;
            v7 = 0xcbf29ce484222645;
        }
    label11:;
        *reinterpret_cast<u64*>(&l1) = v7;
        r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                         *reinterpret_cast<u64*>(&l1));
        r0->field_58 |= 1;
        memset(&l2, 0, 0x80);
        Unk_14bc060(static_cast<Unk_Stride<0x3e0>*>(p0) + static_cast<u16>(static_cast<u64>(a2)),
                    p1_, 0, &l2);
        v8 = l2.field_8;
        if (v8 != 0) {
        label12:;
            p2 = l2.field_20;
            memset(&l2, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v8)(p2);
        label13:;
            return;
        }
    label14:;
        return;
    }
label15:;
    memset(&l1, 0, 0x64);
    v9 = l0.field_0;
    if (v9 != 0) {
    label16:;
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s", reinterpret_cast<const char*>(&l0));
        v10 = l1.field_0;
        if (v10 != 0) {
        label17:;
            p3 = l1.field_1;
            v11 = 0xcbf29ce484222645;
            v12 = v10;
            for (;;) {
            label18:;
                v13 = (v11 ^ static_cast<u8>(static_cast<u64>(v12))) * 0x100000001b3;
                v14 = *p3;
                if (v14 == 0) {
                    break;
                }
            label19:;
                p3 = p3 + 1;
                v11 = v13;
                v12 = v14;
            }
        label20:;
            v15 = v13;
        } else {
        label21:;
            v15 = 0xcbf29ce484222645;
        }
    } else {
    label22:;
        v15 = 0xcbf29ce484222645;
    }
label23:;
    *reinterpret_cast<u64*>(&l1) = v15;
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                *reinterpret_cast<u64*>(&l1))
        ->field_58_0 = false;
label24:;
}
