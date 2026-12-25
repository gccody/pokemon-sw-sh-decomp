// Scope: common
#include <types.h>
struct Unk_e83430;
struct Unk_e83850;
template <typename T>
inline bool Unk_Equal(T a, T b) {
    return a == b;
}
struct Unk_8f2900_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0xc0];
    u8 field_d8[0x8];
    u8 field_e0[0x41];
    u8 field_121;
};
PKMN_OFFSET_ASSERT(Unk_8f2900_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8f2900_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_8f2900_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_8f2900_Self, field_121, 0x121);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);

struct Unk_8f2900_X {
    u8 _0[0xd8];
    u64 a;
    u64 b;
};
// 0x71008f2900
void Unk_8f2900(void* a0, bool a1) {
    Unk_8f2900_Self* self = reinterpret_cast<Unk_8f2900_Self*>(a0);
    if (self->field_121 == a1) {
        return;
    }
    self->field_121 = a1;
    Unk_8f2900_X* x = reinterpret_cast<Unk_8f2900_X*>(a0);
    u64 l1 = a1 ? x->a : x->b;
    u64 l0 = a1 ? x->b : x->a;
    void* p0 = self->field_10;
    if (l0 != 0xcbf29ce484222645 && l0 != 0) {
        Unk_e83850_call(static_cast<const Unk_e83850*>(p0), &l0);
    }
    if (l1 != 0xcbf29ce484222645 && l1 != 0) {
        Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l1);
    }
}
