// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14bf2f0;
struct Unk_14bfba0;
struct Unk_14cae60;
struct Unk_14cc350;
struct Unk_1456040_Local220 {
    u64 _0[0x3e];
};
struct Unk_1456040_Self_718;
struct Unk_1456040_Self {
    u64 _0[0xe0];
    void* field_700;
    void* field_708;
    u8 _710[0x8];
    Unk_1456040_Self_718* field_718;
    u8 _720[0xa];
    u8 field_72a;
};
PKMN_OFFSET_ASSERT(Unk_1456040_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_1456040_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_1456040_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_1456040_Self, field_72a, 0x72a);
struct Unk_1456040_Self_718 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1456040_Self_718, field_60, 0x60);
void Unk_14bf2f0_call(const Unk_14bf2f0*);
void Unk_14cae60_call(const Unk_14cae60*);
bool Unk_14bfba0_get(const Unk_14bfba0*);
Unk_1456040_Local220 Unk_14bfb60(u64);
void Unk_14cc350_call(const Unk_14cc350*, void*, void*);
void Unk_682dd0(void*);

// 0x7101456040
void Unk_1456040(void* a0) {
    Unk_1456040_Self* self = static_cast<Unk_1456040_Self*>(a0);
    Unk_14bf2f0_call(static_cast<const Unk_14bf2f0*>(self->field_700));
    Unk_14cae60_call(static_cast<const Unk_14cae60*>(self->field_708));
    if (self->field_718 == nullptr) {
        return;
    }
    if (self->field_72a != 0) {
        return;
    }
    if (!Unk_14bfba0_get(static_cast<const Unk_14bfba0*>(self->field_700))) {
        return;
    }
    void* p0 = self->field_700;
    void* p1 = self->field_708;
    Unk_1456040_Local220 l0 = Unk_14bfb60(reinterpret_cast<u64>(p0));
    Unk_14cc350_call(static_cast<const Unk_14cc350*>(p1), &l0, self->field_718->field_60);
    Unk_682dd0(&l0);
    self->field_72a = 1;
}
