// Scope: common
// Reads the boxes' block from the block store (src/unsorted/families/Unk_13471e0.h), then puts back
// to its first form what 0x7101301a30 changes in a slot, for every slot that isn't empty.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2431de8.h"

class Unk_23a7aa8 : public Unk_239a418 {
public:
    Unk_23a7aa8(Unk_239a418_Allocator* allocator, u32 arg1, u32 arg2, void* arg3);

    u8 _60[0x58];
};
PKMN_SIZE_ASSERT(Unk_23a7aa8, 0xb8);
using Unk_134f030_Ref = Unk_239a418_Ref<Unk_23a7aa8>;

struct Unk_134f030_Slot {
    u8 _0[0x158];
};
struct Unk_134f030_Box {
    Unk_134f030_Slot field_0[30];
};
// The block.
struct Unk_134eef0_R {
    Unk_134f030_Box field_0[32];
};
struct Unk_134f030_Boxes {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x50];
    Unk_134eef0_R field_60;
};
PKMN_OFFSET_ASSERT(Unk_134f030_Boxes, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_134f030_Boxes, field_60, 0x60);

// The block's key in the store.
extern const u32 Unk_1f33cf0;
Unk_1346860_Result Unk_13520d0(Unk_13471e0_Store* self,
                               const u32& key,
                               Unk_134eef0_R& data,
                               const u64& size);

struct Unk_762d50;
bool Unk_762d50_call(const Unk_762d50* pokemon);
void Unk_76f7d0(Unk_23a7aa8* pokemon, void* slot);
void Unk_76f7e0(Unk_23a7aa8* pokemon, void* slot);
bool Unk_1301a30(Unk_23a7aa8* pokemon);

static inline void Unk_Read(Unk_134f030_Slot& slot, Unk_134f030_Ref object) {
    Unk_76f7e0(object.m_ptr, &slot);
}
static inline void Unk_Write(Unk_134f030_Slot& slot, Unk_134f030_Ref object) {
    Unk_76f7d0(object.m_ptr, &slot);
}
static inline bool Unk_IsEmpty(Unk_134f030_Slot& slot, Unk_134f030_Ref object) {
    Unk_Read(slot, object);
    return Unk_762d50_call(reinterpret_cast<const Unk_762d50*>(object.m_ptr));
}

// 0x710134f030
void Unk_134f030(Unk_134f030_Boxes* self) {
    Unk_24ba4e0_Type* owner = Unk_24ba4e0;
    int which = 0;
    Unk_13471e0_Store* store = Unk_137e480(owner, which);
    Unk_134eef0_R& data = self->field_60;
    u64 size = sizeof(self->field_60);
    if (!Unk_13520d0(store, Unk_1f33cf0, data, size).field_0 && store->field_58 != nullptr)
        store->field_58->vf10(&Unk_1f33cf0);
    Unk_239a418_Allocator* allocator = self->field_8;
    Unk_134f030_Ref object(Unk_New().Create<Unk_23a7aa8>(allocator, allocator, 0, 0, nullptr));
    for (u32 box = 0; box < 32; ++box) {
        for (u32 at = 0; at < 30; ++at) {
            if (Unk_IsEmpty(self->field_60.field_0[box].field_0[at], object))
                continue;
            Unk_Read(self->field_60.field_0[box].field_0[at], object);
            if (Unk_1301a30(object.m_ptr))
                Unk_Write(self->field_60.field_0[box].field_0[at], object);
        }
    }
}
