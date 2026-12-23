// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_fb6ba0_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x428];
    bool field_6e0;
    bool field_6e1;
    bool field_6e2;
};
PKMN_OFFSET_ASSERT(Unk_fb6ba0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fb6ba0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_fb6ba0_Self, field_6e0, 0x6e0);
PKMN_OFFSET_ASSERT(Unk_fb6ba0_Self, field_6e1, 0x6e1);
PKMN_OFFSET_ASSERT(Unk_fb6ba0_Self, field_6e2, 0x6e2);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_14e1a30(u64, bool);
extern u8 Unk_1f292b0 __attribute__((visibility("hidden")));
extern u8 Unk_1f292a8 __attribute__((visibility("hidden")));

// 0x7100fb6ba0
void Unk_fb6ba0(void* a0, u32 a1) {
    Unk_fb6ba0_Self* self = static_cast<Unk_fb6ba0_Self*>(a0);
    switch (a1) {
        case 0:
        case 2: {
            void* p0 = self->field_2b0;
            Unk_14aad40_Result* r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0),
                                                 *reinterpret_cast<u64*>(&Unk_1f292b0));
            u8 v0 = r0->field_58;
            r0->field_58 = v0 | 1;
            return;
        }
        default:
            return;
        case 1:
        case 3: {
            void* p1 = self->field_100;
            self->field_6e0 = false;
            u64 r1 =
                Unk_e84310(static_cast<Unk_23f4760*>(p1), *reinterpret_cast<u64*>(&Unk_1f292a8));
            bool v1 = self->field_6e0;
            bool v2 = self->field_6e1;
            s32 v3 = v2 & v1;
            bool v4 = self->field_6e2;
            Unk_14e1a30(r1, (v3 & v4) != 0);
            return;
        }
    }
}
