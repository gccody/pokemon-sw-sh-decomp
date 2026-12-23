// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3514b0;
struct Unk_379440_T;
struct Unk_3bd6b0;
struct Unk_3bdca0;
struct Unk_3be850_Ctx;
struct Unk_38c700_Self {
    u64 _0[0x3];
    u8 field_18[0x50];
    void* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x160];
    void* field_1e0;
    u8 _1e8[0x34];
    u32 field_21c;
    u8 _220[0x4b];
    union { struct __attribute__((packed)) { u64 field_26b : 40; }; struct __attribute__((packed)) { u64 : 14, field_26b_14 : 1, : 25; }; };
};
PKMN_OFFSET_ASSERT(Unk_38c700_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_38c700_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_38c700_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_38c700_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_38c700_Self, field_21c, 0x21c);
void Unk_3680c0(u32, Unk_3be850_Ctx*);
void Unk_3be230(Unk_3bdca0*, Unk_3bd6b0*);
void Unk_3514b0_call(const Unk_3514b0*, bool);
void Unk_3797a0(Unk_379440_T*);
extern void* Unk_24bbbe8;

// 0x710038c700
void Unk_38c700(void* a0, bool a1) {
    Unk_38c700_Self* self = static_cast<Unk_38c700_Self*>(a0);
    if ((self->field_26b & 0x5000) != 0) {
        return;
    }
    self->field_26b_14 = true;
    void* p0 = self->field_18;
    self->field_21c = 0;
    self->field_7c = 0;
    if (!a1) {
        Unk_3680c0(2, reinterpret_cast<Unk_3be850_Ctx*>(self));
    }
    void* p1 = self->field_1e0;
    if (p1 != nullptr) {
        Unk_3be230(static_cast<Unk_3bdca0*>(Unk_24bbbe8), static_cast<Unk_3bd6b0*>(p1));
    }
    Unk_3514b0_call(static_cast<const Unk_3514b0*>(p0), true);
    void* p2 = self->field_68;
    if (p2 == nullptr) {
        return;
    }
    Unk_3797a0(static_cast<Unk_379440_T*>(p2));
}
