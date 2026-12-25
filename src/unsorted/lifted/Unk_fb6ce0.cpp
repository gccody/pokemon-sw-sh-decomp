// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_fb6ce0_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    u64 field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    u8 _4c8[0x1e4];
    u32 field_6ac;
    u8 _6b0[0x6];
    bool field_6b6;
    u8 _6b7[0x29];
    bool field_6e0;
    bool field_6e1;
    bool field_6e2;
};
PKMN_OFFSET_ASSERT(Unk_fb6ce0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fb6ce0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_fb6ce0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_fb6ce0_Self, field_6ac, 0x6ac);
PKMN_OFFSET_ASSERT(Unk_fb6ce0_Self, field_6b6, 0x6b6);
PKMN_OFFSET_ASSERT(Unk_fb6ce0_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_fb6ce0_Self, field_6e1, 0x6e1);
PKMN_OFFSET_ASSERT(Unk_fb6ce0_Self, field_6e2, 0x6e2);
void Unk_1500c40(u64);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_14e1a30(u64, bool);
bool Unk_14ab2b0(u64, u64);
void* Unk_e84190(Unk_23f4760*, const u64&);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_fb50a0(void*, u32);
void Unk_fb6de0(void*);
extern u8 Unk_1f292a8 __attribute__((visibility("hidden")));
extern u8 Unk_1f29108 __attribute__((visibility("hidden")));
extern u8 Unk_1f290f8 __attribute__((visibility("hidden")));
extern u8 Unk_1f29110 __attribute__((visibility("hidden")));

// 0x7100fb6ce0
bool Unk_fb6ce0(void* a0) {
    Unk_fb6ce0_Self* self = static_cast<Unk_fb6ce0_Self*>(a0);
    bool v0 = self->field_6b6;
    if (v0) {
        u64 v1 = self->field_4c0;
        self->field_6b6 = false;
        if (v1 != 0) {
            Unk_1500c40(v1);
        }
        self->field_6e0 = true;
        u64 r0 = Unk_e84310(reinterpret_cast<Unk_23f4760*>(self->field_100),
                            *reinterpret_cast<u64*>(&Unk_1f292a8));
        bool v2 = self->field_6e0;
        bool v3 = self->field_6e1;
        s32 v4 = v3 & v2;
        bool v5 = self->field_6e2;
        Unk_14e1a30(r0, (v4 & v5) != 0);
    }
    u32 v6 = self->field_6ac;
    u64 v8;
    u64 v9;
    bool v10;
    switch (v6) {
        case 1: {
            u64 v7 = self->field_2b0;
            if (v7 != 0) {
                v8 = v7;
                v9 = reinterpret_cast<u64>(&Unk_1f29108);
                v10 = Unk_14ab2b0(v8, v9);
                break;
            }
            v10 = true;
            break;
        }
        case 2: {
            u64 v11 = self->field_2b0;
            if (v11 != 0) {
                v8 = v11;
                v9 = reinterpret_cast<u64>(&Unk_1f290f8);
                v10 = Unk_14ab2b0(v8, v9);
                break;
            }
            v10 = true;
            break;
        }
        default: {
            v10 = true;
            break;
        }
    }
    if (!v10) {
        void* r1 = Unk_e84190(reinterpret_cast<Unk_23f4760*>(self->field_100),
                              *reinterpret_cast<u64*>(&Unk_1f29110));
        u64 l0;
        l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(r1));
        Unk_14e6550(reinterpret_cast<u64>(r1), &l0, true, false);
    }
    Unk_fb50a0(self, 0);
    Unk_fb6de0(self);
    return false;
}
