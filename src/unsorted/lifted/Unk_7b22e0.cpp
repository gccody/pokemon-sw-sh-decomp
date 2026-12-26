// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_7b22e0_Self_a0;
struct Unk_7b22e0_Self {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x20];
    Unk_7b22e0_Self_a0* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_7b22e0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b22e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_7b22e0_Self, field_a8, 0xa8);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_7b22e0_Self_a0 {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x3d0];
    void* field_688;
    void* field_690;
    u8 _698[0x18c];
    u32 field_824;
};
PKMN_OFFSET_ASSERT(Unk_7b22e0_Self_a0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_7b22e0_Self_a0, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_7b22e0_Self_a0, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_7b22e0_Self_a0, field_824, 0x824);
void Unk_7a1e20(void*);
void Unk_7b2510(void*);
void Unk_7b25c0(void*);
void Unk_7b2970(void*);
void Unk_7b2d60(void*);
bool Unk_eb8c60(u64);
void Unk_eb8a30(void*, u32);
void Unk_7b3230(void*);
void Unk_14e1a00(void*, bool);
bool Unk_eb6530(void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_79eb80(void*, u32);

static inline void Unk_7b22e0_Set(Unk_7b22e0_Self_a0* owner, u64 name) {
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(owner->field_2b0), name)->field_58 |= 1;
}

// 0x71007b22e0
bool Unk_7b22e0(void* a0) {
    Unk_7b22e0_Self* self = static_cast<Unk_7b22e0_Self*>(a0);
    Unk_7a1e20(self->field_a0);
    switch (self->field_7c) {
        case 0:
            Unk_7b2510(self);
            return false;
        default:
            return false;
        case 1:
            Unk_7b25c0(self);
            return false;
        case 2:
            Unk_7b2970(self);
            return false;
        case 3:
            Unk_7b2d60(self);
            return false;
        case 4:
            if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_a8)))
                return false;
            Unk_eb8a30(self->field_a8, 1);
            self->field_7c = 5;
            return false;
        case 5:
            Unk_7b3230(self);
            return false;
        case 6: {
            Unk_7b22e0_Self_a0* owner = self->field_a0;
            self->field_7c = 7;
            Unk_14e1a00(owner->field_688, false);
            Unk_14e1a00(owner->field_690, false);
            Unk_79eb80(self->field_a0, false);
            return false;
        }
        case 9:
            if (Unk_eb6530(self->field_a0))
                return false;
            self->field_7c = 8;
            Unk_7b22e0_Set(self->field_a0, 0x7e6282327890dd21);
            return false;
        case 8:
            if (Unk_eb6530(self->field_a0))
                return false;
            self->field_7c = 1;
            Unk_79eb80(self->field_a0, self->field_a0->field_824 != 0);
            return false;
        case 7:
            return true;
    }
}
