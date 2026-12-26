// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_14bb6b0.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_c056c0;
struct Unk_c056c0_arg1;
struct Unk_c056d0;
struct Unk_c056d0_arg1;
struct Unk_c04a90_Self {
    u8 _0[8];
    void* field_8;
    u8 _10[0xb0];
    Unk_add740_Callable field_c0;
    u8 _140[0x200];
    Unk_239a418_Ref<Unk_239a418> field_340;
    Unk_14bb6b0_Path field_348;
    u8 _378[8];
    u8 field_380[8];
};
PKMN_OFFSET_ASSERT(Unk_c04a90_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c04a90_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_c04a90_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_c04a90_Self, field_380, 0x380);
void Unk_c04fa0(void*, void*, void*, void*);
void Unk_c055d0(void*) __attribute__((visibility("hidden")));
void Unk_c056b0_update() __attribute__((visibility("hidden")));
void Unk_c056c0_set(const Unk_c056c0*, Unk_c056c0_arg1*) __attribute__((visibility("hidden")));
void Unk_c056d0_set(const Unk_c056d0*, Unk_c056d0_arg1*) __attribute__((visibility("hidden")));
inline void Unk_c04a90_Load(const Unk_239a418_Ref<Unk_239a418>& object,
                            void* loaded,
                            const Unk_14bb6b0_Path& path,
                            void* allocator) {
    Unk_14bb6b0_Path copy = path;
    Unk_c04fa0(object.m_ptr, loaded, &copy, allocator);
}

// 0x7100c04a90: starts the load of the object's file by its path, and sets what is
// called for it.
bool Unk_c04a90(void* a0) {
    Unk_c04a90_Self* self = static_cast<Unk_c04a90_Self*>(a0);
    {
        const Unk_239a418_Ref<Unk_239a418> object = self->field_340;
        const Unk_14bb6b0_Path path = self->field_348;
        Unk_c04a90_Load(object, self->field_380, path, self->field_8);
    }
    self->field_c0.Unk_Take(self, Unk_c055d0, Unk_c056b0_update, Unk_c056c0_set, Unk_c056d0_set);
    return true;
}
