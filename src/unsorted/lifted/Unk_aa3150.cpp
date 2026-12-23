// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e6d50;
struct Unk_23f4760;
inline u32 Unk_BoxSlot(u64 at, u32* column, u32* row) {
    u32 x = static_cast<u32>(at);
    u32 y = static_cast<u32>(at >> 0x20);
    if (y < 2) {
        return 2;
    }
    if (x == 0) {
        if (static_cast<s32>(y - 2) < 6) {
            *column = 0;
            *row = y - 2;
            return 1;
        }
        return 2;
    }
    if (y - 2 < 5) {
        *column = x;
        *row = y - 2;
        return 0;
    }
    return 2;
}
struct Unk_aa3150_Self {
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u32 field_5cc;
    u8 _5d0[0x58];
    u32 field_628;
    u32 field_62c;
    u8 field_630;
};
PKMN_OFFSET_ASSERT(Unk_aa3150_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_aa3150_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_aa3150_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_aa3150_Self, field_62c, 0x62c);
PKMN_OFFSET_ASSERT(Unk_aa3150_Self, field_630, 0x630);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_aa3260(void*, u32, bool);
void Unk_aa41d0(void*);
void Unk_a9bd60(void*, void*);
void Unk_a9d070(void*, void*);
void Unk_a9c4c0(void*, void*);
void Unk_a9cb40(void*, void*);

// 0x7100aa3150
void Unk_aa3150(void* a0) {
    Unk_aa3150_Self* self = static_cast<Unk_aa3150_Self*>(a0);
    u64 r0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
    u64 v0 = r0 >> 0x20;
    u32 l2;
    u32 l1;
    u64 l0;
    l0 = r0;
    u32 r1 = Unk_BoxSlot(r0, &l1, &l2);
    bool v1;
    if (r1 != 1) {
        if (r1 != 0) {
            return;
        }
        v1 = false;
    } else {
        v1 = true;
    }
    Unk_aa3260(self, v1, false);
    self->field_628 = r0 & 0xfff & 0xff000fff | (static_cast<u32>(r0) & 0xfff) << 0xc | 0x1000000;
    u32 v2 = (static_cast<u32>(r0) & 0xfff) << 0xc;
    self->field_62c = (static_cast<u32>(v0) & 0xfff) << 0xc |
                      static_cast<u32>(v0) & 0xff000fff & 0xfff | 0x1000000;
    self->field_630 = 1;
    Unk_aa41d0(self);
    u32 v3 = self->field_5cc;
    if (v3 != 2) {
        if (v3 == 0) {
            Unk_a9bd60(self, &l0);
            return;
        }
        if (v3 != 1) {
            Unk_a9d070(self, &l0);
            return;
        }
        Unk_a9c4c0(self, &l0);
        return;
    }
    Unk_a9cb40(self, &l0);
}
