// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23b7ea8;
struct Unk_892490;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_891d80_Self {
    u64 _0[0x14];
    void* field_a0;
    u8 _a8[0x58];
    u32 field_100;
    u32 field_104;
};
PKMN_OFFSET_ASSERT(Unk_891d80_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_891d80_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_891d80_Self, field_104, 0x104);
struct Unk_891d80_Arg1 {
    u64 _0[0x14];
    void* field_a0;
    u8 _a8[0x58];
    u32 field_100;
    u32 field_104;
};
PKMN_OFFSET_ASSERT(Unk_891d80_Arg1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_891d80_Arg1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_891d80_Arg1, field_104, 0x104);
struct Unk_891ee0_Self {
    u64 _0[0x14];
    void* field_a0;
    u8 _a8[0x58];
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_891ee0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_891ee0_Self, field_100, 0x100);
struct Unk_891f80_Self {
    u64 _0[0x14];
    void* field_a0;
    u8 _a8[0x58];
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_891f80_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_891f80_Self, field_100, 0x100);
void Unk_892400(Unk_23b7ea8*, const Unk_23b7ea8*);
u16 Unk_892490_getField8(const Unk_892490*);

// 0x7100891d80
void Unk_891d80(void* a0, void* a1) {
    Unk_891d80_Self* self = static_cast<Unk_891d80_Self*>(a0);
    Unk_891d80_Arg1* p1_ = static_cast<Unk_891d80_Arg1*>(a1);
    u32 v0 = self->field_100;
    if (v0 != p1_->field_100) {
        return;
    }
    self->field_104 = p1_->field_104;
    if (v0 == 0) {
        return;
    }
    u64 v1 = 0;
    do {
        Unk_892400(
            reinterpret_cast<Unk_23b7ea8*>(static_cast<Unk_Stride<0x2728>*>(self->field_a0) + v1),
            reinterpret_cast<const Unk_23b7ea8*>(static_cast<Unk_Stride<0x2728>*>(p1_->field_a0) +
                                                 v1));
        v1 = v1 + 1;
    } while (v1 < static_cast<u64>(self->field_100));
}

// 0x7100891ee0
bool Unk_891ee0(void* a0, u32 a1) {
    Unk_891ee0_Self* self = static_cast<Unk_891ee0_Self*>(a0);
    if (self->field_100 == 0) {
        return false;
    }
    u64 v0 = 0;
    for (;;) {
        u16 r0 = Unk_892490_getField8(reinterpret_cast<const Unk_892490*>(
            static_cast<Unk_Stride<0x2728>*>(self->field_a0) + v0));
        if (r0 != 0 && Unk_892490_getField8(reinterpret_cast<const Unk_892490*>(
                           static_cast<Unk_Stride<0x2728>*>(self->field_a0) + v0)) == a1) {
            break;
        }
        if (v0 + 1 >= static_cast<u64>(self->field_100)) {
            return false;
        }
        v0 = v0 + 1;
    }
    u32 v1 = -reinterpret_cast<u64>(self->field_a0) != v0 * 0x2728;
    return v1 != 0;
}

// 0x7100891f80
void* Unk_891f80(void* a0, u32 a1) {
    Unk_891f80_Self* self = static_cast<Unk_891f80_Self*>(a0);
    if (self->field_100 == 0) {
        return nullptr;
    }
    u64 v0 = 0;
    for (;;) {
        u16 r0 = Unk_892490_getField8(reinterpret_cast<const Unk_892490*>(
            static_cast<Unk_Stride<0x2728>*>(self->field_a0) + v0));
        if (r0 != 0 && Unk_892490_getField8(reinterpret_cast<const Unk_892490*>(
                           static_cast<Unk_Stride<0x2728>*>(self->field_a0) + v0)) == a1) {
            break;
        }
        if (v0 + 1 >= static_cast<u64>(self->field_100)) {
            return nullptr;
        }
        v0 = v0 + 1;
    }
    void* p0 = static_cast<Unk_Stride<0x2728>*>(self->field_a0) + v0;
    return p0;
}
