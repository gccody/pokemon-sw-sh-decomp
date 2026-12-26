// Scope: common
//
// A state's start: it finds its view by name and is called when the view is done
// (0x71012774a0; the end is src/unsorted/Unk_1277b80.cpp). Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "contents/common/framework.h"
#include "unsorted/Unk_1266a80.h"

// The callable of the view: it takes the new one by value.
struct Unk_24293e8_Done : Unk_1266a80_Callable {
    void Unk_Set(Unk_1266a80_Callable other) { Unk_1266a80_Callable::operator=(other); }
};

class Unk_24293e8 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _5d0[0x5d0 - sizeof(Unk_23f4660)];
    Unk_24293e8_Done field_5d0;
};

PKMN_OFFSET_ASSERT(Unk_24293e8, field_5d0, 0x5d0);

class Unk_12774a0_Self : public Unk_23f43c8 {
public:
    u32 field_78;
    Unk_24293e8* field_80;
};
PKMN_OFFSET_ASSERT(Unk_12774a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12774a0_Self, field_80, 0x80);

// What the view calls: the state is all it holds (src/unsorted/leaf/Unk_12769c0.cpp).
struct Unk_1278360;
struct Unk_1278380;
struct Unk_1278380_arg1;
struct Unk_1278390;
struct Unk_1278390_arg1;
#pragma GCC visibility push(hidden)
void Unk_1278360_call(const Unk_1278360* self);
void Unk_1278370_update();
void Unk_1278380_set(const Unk_1278380* self, Unk_1278380_arg1* value);
void Unk_1278390_set(const Unk_1278390* self, Unk_1278390_arg1* value);
#pragma GCC visibility pop

// 0x71012774a0
void Unk_12774a0(void* a0) {
    Unk_12774a0_Self* self = static_cast<Unk_12774a0_Self*>(a0);
    self->field_80 = Unk_StateView<Unk_24293e8>(self, "toy");
    self->field_78 = 0;
    self->field_80->field_5d0.Unk_Set(Unk_1266a80_Callable(Unk_1278360_call, Unk_1278370_update,
                                                           Unk_1278380_set, Unk_1278390_set, self));
}
