// Scope: common
// Lazily allocate the app's eight font slots and share them with the view owner.
#include "unsorted/Unk_794e80.h"
#include "contents/common/app_start.h"

void* Unk_e7c160(void* app);

struct Unk_794e80_App {
    u8 _0[0x98];
    std::unique_ptr<Unk_23f44d8, Unk_23f4660_Deleter> field_98;
    u8 _b8[0x548 - 0xb8];
    Unk_790260_Owner* field_548;
};
PKMN_OFFSET_ASSERT(Unk_794e80_App, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_794e80_App, field_548, 0x548);
PKMN_SIZE_ASSERT(Unk_794e80_App, 0x550);

// 0x7100794e80
Unk_23f44d8* Unk_794e80(void* app) {
    auto* self = static_cast<Unk_794e80_App*>(app);
    if (!self->field_98) {
        self->field_98 = Unk_794e80_MakeUnique<Unk_23f44d8>(
            static_cast<Unk_239a418_Allocator*>(Unk_e7c160(app)),
            static_cast<Unk_239a418_Allocator*>(Unk_e7c160(app)));
        if (self->field_548)
            self->field_548->field_a8 = reinterpret_cast<u64>(self->field_98.get());
    }
    return self->field_98.get();
}
