// Scope: common
#include <types.h>
struct Unk_11d73a0;
struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_2420fb0;
struct Unk_11de050_Self {
    u64 _0[0x88];
    void* field_440;
    void* field_448;
    void* field_450;
    void* field_458;
};
PKMN_OFFSET_ASSERT(Unk_11de050_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_11de050_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_11de050_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_11de050_Self, field_458, 0x458);
struct Unk_11de050_S0 {
    u64 _0[0x1];
};
bool Unk_11d73a0_getField224(const Unk_11d73a0*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

static bool Unk_11de050_test(void* p) {
    if (p == nullptr) {
        return false;
    }
    Unk_11de050_S0 l0;
    return Unk_11d73a0_getField224(reinterpret_cast<const Unk_11d73a0*>(Unk_59bee0<Unk_2420fb0>(
        static_cast<Unk_27771c8*>(p), *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l0))));
}
// 0x71011de050
bool Unk_11de050(void* a0) {
    Unk_11de050_Self* self = static_cast<Unk_11de050_Self*>(a0);
    bool result = Unk_11de050_test(self->field_440);
    result &= Unk_11de050_test(self->field_448);
    result &= Unk_11de050_test(self->field_450);
    result &= Unk_11de050_test(self->field_458);
    return result;
}
