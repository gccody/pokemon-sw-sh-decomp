// Scope: common
//
// Whether the app where a Pokemon remembers moves is ready to go on.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_d0c0.h"

struct Unk_14d6820;
bool Unk_e7ea20(void* self);
bool Unk_1509a70(void* view);
bool Unk_1308340(void* self);
bool Unk_14d6820_check(const Unk_14d6820* self);

struct Unk_2446c08_768 {
    u8 _0[0x140];
    Unk_14d6820* field_140;
    void* field_148;
};
PKMN_OFFSET_ASSERT(Unk_2446c08_768, field_140, 0x140);
class Unk_2446c08 {
public:
    u8 _0[0x768];
    Unk_2446c08_768* field_768;
};
PKMN_OFFSET_ASSERT(Unk_2446c08, field_768, 0x768);

// The app's views, by their names.
class Unk_a7bb80_Views {
public:
    template <class T>
    T* Unk_a7bb80(const Unk_5cfaf0_Name& name);
};
extern template Unk_2446c08* Unk_a7bb80_Views::Unk_a7bb80<Unk_2446c08>(const Unk_5cfaf0_Name& name);

struct Unk_1507880_Self {
    u8 _0[0xb8];
    void* field_b8;
    u8 _c0[0x488];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_1507880_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1507880_Self, field_548, 0x548);

inline bool Unk_1507880_Ready(const Unk_1507880_Self* self) {
    return self->field_b8 == nullptr || Unk_e7ea20(self->field_b8);
}
inline bool Unk_1507880_Ready(const Unk_2446c08_768* parts) {
    return Unk_1308340(parts->field_148) && Unk_14d6820_check(parts->field_140);
}

// 0x7101507880 (Shield 0x7101507920)
bool Unk_1507880(void* a0) {
    Unk_1507880_Self* self = static_cast<Unk_1507880_Self*>(a0);
    Unk_2446c08* view = self->field_548->Unk_a7bb80<Unk_2446c08>("WazaRemenberView");
    return Unk_1507880_Ready(self) & Unk_1509a70(view) & Unk_1507880_Ready(view->field_768);
}
