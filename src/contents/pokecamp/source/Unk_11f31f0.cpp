// Scope: common
#include <types.h>

#include "cooking_data.pb.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23d4470.h"

namespace pb = contents::pokecamp::pb;

bool Unk_10617a0(u64 self);
extern u64 Unk_27d1048;
bool Unk_6d1070(void* self);
class Unk_115ba20;
bool Unk_115ba20_getField3b0(const Unk_115ba20* self);
Unk_239a418_Ref<Unk_239a418> Unk_11f2be0();
void Unk_11f2870(void* self);
bool Unk_11f3380(void* self, void* data, u16 kind);

class Unk_11f6e60;
struct Unk_11f6e60_arg1;
class Unk_11f6e70;
struct Unk_11f6e70_arg1;
void Unk_11f6de0(void* storage) __attribute__((visibility("hidden")));
void Unk_11f6e50_update() __attribute__((visibility("hidden")));
void Unk_11f6e60_set(const Unk_11f6e60* self, Unk_11f6e60_arg1* out)
    __attribute__((visibility("hidden")));
void Unk_11f6e70_set(const Unk_11f6e70* self, Unk_11f6e70_arg1* out)
    __attribute__((visibility("hidden")));

// The cooking's channel, with what's used here.
class Unk_11f31f0_Channel : public Unk_239a418 {
public:
    u8 _60[0x70];
    u8 field_d0[8];
};
PKMN_OFFSET_ASSERT(Unk_11f31f0_Channel, field_d0, 0xd0);

struct Unk_11f31f0_Self {
    Unk_239a418_Ref2<Unk_11f31f0_Channel> Unk_Channel() const {
        return Unk_239a418_Ref2<Unk_11f31f0_Channel>(field_5b0);
    }

    u8 _0[0x80];
    Unk_23d4470_Callable field_80;
    u8 _100[0x4b0];
    Unk_239a418_Ref<Unk_11f31f0_Channel> field_5b0;
};
PKMN_OFFSET_ASSERT(Unk_11f31f0_Self, field_5b0, 0x5b0);

// 0x71011f31f0
void Unk_11f31f0(Unk_11f31f0_Self* self) {
    if (!Unk_10617a0(Unk_27d1048)) {
        if (Unk_115ba20_getField3b0(reinterpret_cast<const Unk_115ba20*>(Unk_11f2be0().m_ptr)))
            Unk_11f2870(self);
        return;
    }
    if (!Unk_6d1070(self->Unk_Channel().m_ptr->field_d0))
        return;
    pb::CookingData data;
    data.set_sequence(1);
    if (Unk_11f3380(self->Unk_Channel().m_ptr, &data, 1)) {
        if (void (*manager)(void*) = self->field_80.field_8) {
            self->field_80.Clear();
            manager(self->field_80.field_20);
        }
        *reinterpret_cast<Unk_11f31f0_Self**>(self->field_80.field_20) = self;
        self->field_80.field_0 = reinterpret_cast<u64>(&Unk_11f6de0);
        self->field_80.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_11f6e50_update);
        self->field_80.field_10 = reinterpret_cast<u64>(&Unk_11f6e60_set);
        self->field_80.field_18 = reinterpret_cast<u64>(&Unk_11f6e70_set);
    }
}
