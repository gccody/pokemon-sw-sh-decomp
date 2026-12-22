// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14bf2f0;
struct Unk_14bfba0;
struct Unk_14cae60;
struct Unk_14cc350;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_14836d0_Local220 {
    u64 _0[0x3e];
};
struct Unk_14836d0_Self {
    u64 _0[0xe0];
    void* field_700;
    void* field_708;
    u8 _710[0x10];
    void* field_720;
    u16 field_728;
    u8 field_72a;
};
PKMN_OFFSET_ASSERT(Unk_14836d0_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_14836d0_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_14836d0_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_14836d0_Self, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_14836d0_Self, field_72a, 0x72a);
void Unk_14bf2f0_call(const Unk_14bf2f0*);
void Unk_14cae60_call(const Unk_14cae60*);
bool Unk_14bfba0_get(const Unk_14bfba0*);
Unk_14836d0_Local220 Unk_14bfb60(u64);
void Unk_14cc350_call(const Unk_14cc350*, void*, void*);
void Unk_682dd0(void*);

// 0x71014836d0
void Unk_14836d0(void* a0) {
    Unk_14836d0_Self* self = static_cast<Unk_14836d0_Self*>(a0);
    Unk_14bf2f0_call(static_cast<const Unk_14bf2f0*>(self->field_700));
    Unk_14cae60_call(static_cast<const Unk_14cae60*>(self->field_708));
    if (self->field_72a != 0) {
        return;
    }
    if (!Unk_14bfba0_get(static_cast<const Unk_14bfba0*>(self->field_700))) {
        return;
    }
    void* p0 = self->field_700;
    void* p1 = self->field_708;
    Unk_14836d0_Local220 l0 = Unk_14bfb60(reinterpret_cast<u64>(p0));
    Unk_14cc350_call(static_cast<const Unk_14cc350*>(p1), &l0,
                     static_cast<Unk_Stride<0x1d0>*>(self->field_720) + self->field_728);
    Unk_682dd0(&l0);
    self->field_72a = 1;
}
