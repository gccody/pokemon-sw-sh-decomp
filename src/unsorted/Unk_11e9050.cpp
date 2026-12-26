// Scope: common
// The camp's cooking: what's cooked jumps into the pot, one after the other. Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_59bee0.h"
#include "unsorted/Unk_add740_Callable.h"

class Unk_2421f28;
template <>
Unk_2421f28* Unk_59bee0<Unk_2421f28>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_2421f28>&);

struct Unk_241b710_Self;
const float32x4_t* Unk_112ea00(Unk_241b710_Self* self);
// Starts the jump to a place, after a delay.
void Unk_11eae90(void* object, void* position, f32 delay);
// What's called at a point of the jump.
void Unk_11eaa50(u64 object, u32 when, Unk_add740_Callable callable);

struct Unk_11ea1a0;
struct Unk_11ea1a0_arg1;
struct Unk_11ea1b0;
struct Unk_11ea1b0_arg1;
struct Unk_11ea370;
struct Unk_11ea370_arg1;
struct Unk_11ea380;
struct Unk_11ea380_arg1;
void Unk_11ea150(void*) __attribute__((visibility("hidden")));
void Unk_11ea190_update() __attribute__((visibility("hidden")));
void Unk_11ea1a0_set(const Unk_11ea1a0*, Unk_11ea1a0_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea1b0_set(const Unk_11ea1b0*, Unk_11ea1b0_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea1c0(void*) __attribute__((visibility("hidden")));
void Unk_11ea2e0_update() __attribute__((visibility("hidden")));
void Unk_11ea370_set(const Unk_11ea370*, Unk_11ea370_arg1*) __attribute__((visibility("hidden")));
void Unk_11ea380_set(const Unk_11ea380*, Unk_11ea380_arg1*) __attribute__((visibility("hidden")));

// What one has thrown in: up to ten.
struct Unk_11e9050_Items {
    u32 field_0;
    u32 field_4[10];
    u32 field_2c;
};
PKMN_SIZE_ASSERT(Unk_11e9050_Items, 0x30);

struct Unk_11e9050_Self {
    u8 _0[0x100];
    Unk_11e9050_Items field_100[4];
    u8 _1c0[0x6a8 - 0x1c0];
    Unk_27771c8* field_6a8[10];
    u8 _6f8[0x800 - 0x6f8];
    s32 field_800;
};
PKMN_OFFSET_ASSERT(Unk_11e9050_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11e9050_Self, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_11e9050_Self, field_800, 0x800);

// NON_MATCHING: the original keeps the address of field_6a8 in a register over the loop, and reads
// the items in another order.
// 0x71011e9050
void Unk_11e9050(void* a0) {
    Unk_11e9050_Self* self = static_cast<Unk_11e9050_Self*>(a0);
    const Unk_11e9050_Items items = self->field_100[self->field_800];
    u64 count = 0;
    for (u32 item : items.field_4) {
        if (item != 0)
            ++count;
    }
    for (u64 i = 0; i < count; ++i) {
        Unk_2421f28* object = Unk_59bee0(self->field_6a8[i], Unk_59bee0_Tag<Unk_2421f28>());
        float32x4_t position = *Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self)) +
                               float32x4_t{0.0f, 60.0f, 0.0f, 0.0f};
        Unk_11eae90(object, &position, 0.22f);
        if (i == 0) {
            Unk_11eaa50(reinterpret_cast<u64>(object), 2,
                        Unk_add740_Callable(self, &Unk_11ea150, &Unk_11ea190_update,
                                            &Unk_11ea1a0_set, &Unk_11ea1b0_set));
            Unk_11eaa50(reinterpret_cast<u64>(object), 3,
                        Unk_add740_Callable(self, &Unk_11ea1c0, &Unk_11ea2e0_update,
                                            &Unk_11ea370_set, &Unk_11ea380_set));
        }
    }
}
