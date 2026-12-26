// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_14bb6b0.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_bfd880;
struct Unk_bfd880_arg1;
struct Unk_bfd890;
struct Unk_bfd890_arg1;
struct Unk_bfe190;
struct Unk_bfe190_arg1;
struct Unk_bfe1a0;
struct Unk_bfe1a0_arg1;

struct Unk_bfbaf0_Self {
    u8 _0[0x8];
    void* field_8;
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
PKMN_OFFSET_ASSERT(Unk_bfbaf0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bfbaf0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_bfbaf0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_bfbaf0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bfbaf0_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_bfbaf0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_bfbaf0_Self, field_4c0, 0x4c0);

void Unk_bfc310(void*, void*, void*, void*);
void Unk_bfc940(void*) __attribute__((visibility("hidden")));
void Unk_bfd1a0_update() __attribute__((visibility("hidden")));
void Unk_bfd880_set(const Unk_bfd880*, Unk_bfd880_arg1*) __attribute__((visibility("hidden")));
void Unk_bfd890_set(const Unk_bfd890*, Unk_bfd890_arg1*) __attribute__((visibility("hidden")));
void Unk_bfd8a0(void*) __attribute__((visibility("hidden")));
void Unk_bfe180_update() __attribute__((visibility("hidden")));
void Unk_bfe190_set(const Unk_bfe190*, Unk_bfe190_arg1*) __attribute__((visibility("hidden")));
void Unk_bfe1a0_set(const Unk_bfe1a0*, Unk_bfe1a0_arg1*) __attribute__((visibility("hidden")));

inline void Unk_bfbaf0_Load(const Unk_239a418_Ref<Unk_239a418>& object,
                            void* loaded,
                            const Unk_14bb6b0_Path& path,
                            void* allocator) {
    Unk_14bb6b0_Path copy = path;
    Unk_bfc310(object.m_ptr, loaded, &copy, allocator);
}

// 0x7100bfbaf0: starts the loads of the object's two files, by their paths, and
// sets what is called for them.
bool Unk_bfbaf0(void* a0) {
    Unk_bfbaf0_Self* self = static_cast<Unk_bfbaf0_Self*>(a0);
    {
        const Unk_239a418_Ref<Unk_239a418> object = self->field_340;
        const Unk_14bb6b0_Path path = self->field_350;
        Unk_bfbaf0_Load(object, self->field_3b0, path, self->field_8);
    }
    {
        const Unk_239a418_Ref<Unk_239a418> object = self->field_340;
        const Unk_14bb6b0_Path path = self->field_380;
        Unk_bfbaf0_Load(object, self->field_4c0, path, self->field_8);
    }
    self->field_c0.Unk_Take(self, Unk_bfc940, Unk_bfd1a0_update, Unk_bfd880_set, Unk_bfd890_set);
    self->field_240.Unk_Take(self, Unk_bfd8a0, Unk_bfe180_update, Unk_bfe190_set, Unk_bfe1a0_set);
    return true;
}
