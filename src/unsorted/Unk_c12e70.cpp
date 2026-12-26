// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_14bb6b0.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_c14750;
struct Unk_c14750_arg1;
struct Unk_c14760;
struct Unk_c14760_arg1;

struct Unk_c12e70_Self {
    u8 _0[0x8];
    u64 field_8;
    u8 _10[0xb0];
    Unk_add740_Callable field_c0;
    u8 _140[0x240 - 0x140];
    Unk_add740_Callable field_240;
    u8 _2c0[0x340 - 0x2c0];
    Unk_239a418_Ref<Unk_239a418> field_340;
    u8 _348[0x8];
    Unk_14bb6b0_Path field_350;
    Unk_14bb6b0_Path field_380;
    u8 field_3b0[0x4c0 - 0x3b0];
    u8 field_4c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c12e70_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c12e70_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_c12e70_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_c12e70_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_c12e70_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_c12e70_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_c12e70_Self, field_4c0, 0x4c0);

void Unk_c13640(void*, void*, void*, u64);
void Unk_c14500(void*) __attribute__((visibility("hidden")));
void Unk_c14740_update() __attribute__((visibility("hidden")));
void Unk_c14750_set(const Unk_c14750*, Unk_c14750_arg1*) __attribute__((visibility("hidden")));
void Unk_c14760_set(const Unk_c14760*, Unk_c14760_arg1*) __attribute__((visibility("hidden")));

inline void Unk_c12e70_Load(const Unk_239a418_Ref<Unk_239a418>& object,
                            void* loaded,
                            const Unk_14bb6b0_Path& path,
                            u64 allocator) {
    Unk_14bb6b0_Path copy = path;
    Unk_c13640(object.m_ptr, loaded, &copy, allocator);
}

// 0x7100c12e70: starts the loads of the object's two files, by their paths, and
// sets what is called for them.
bool Unk_c12e70(void* a0) {
    Unk_c12e70_Self* self = static_cast<Unk_c12e70_Self*>(a0);
    {
        const Unk_239a418_Ref<Unk_239a418> object = self->field_340;
        const Unk_14bb6b0_Path path = self->field_350;
        Unk_c12e70_Load(object, self->field_3b0, path, self->field_8);
    }
    {
        const Unk_239a418_Ref<Unk_239a418> object = self->field_340;
        const Unk_14bb6b0_Path path = self->field_380;
        Unk_c12e70_Load(object, self->field_4c0, path, self->field_8);
    }
    self->field_c0.Unk_Take(self, Unk_c14500, Unk_c14740_update, Unk_c14750_set, Unk_c14760_set);
    return true;
}
