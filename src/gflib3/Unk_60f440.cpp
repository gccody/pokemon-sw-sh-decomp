// Scope: common
// What binds the constants of one of a shader's passes. Placeholder names: rename once the class
// is known.
#include <types.h>

#include "gflib3/Unk_5efcd0.h"

struct Unk_1789530_Slot;
void Unk_1789530(Unk_1787d90_CommandBuffer* self,
                 s32 stage,
                 s32 index,
                 const Unk_1789530_Slot* slot);

// The buffers a shader's constants or textures are in, by frame.
struct Unk_60f440_Self {
    struct Pass {
        u64 field_0;
        s32 field_8;  // its bindings: the first one, and the end
        s32 field_c;
    };
    struct Binding {
        u8 _0[0x28];
        u64 field_28[2];
        s32 field_38;
        s32 field_3c;
    };

    u8 _0[0xb8];
    Pass* field_b8;
    u8 _c0[0x28];
    Binding* field_e8;
};
PKMN_SIZE_ASSERT(Unk_60f440_Self::Binding, 0x40);
PKMN_OFFSET_ASSERT(Unk_60f440_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_60f440_Self, field_e8, 0xe8);

inline void Unk_Bind(s32 frame,
                     Unk_5efcd0_Commands* commands,
                     s32 stage,
                     s32 index,
                     const u64* slot) {
    Unk_1789530(commands[frame].Unk_Get(), stage, index,
                reinterpret_cast<const Unk_1789530_Slot*>(slot));
}
// 0x710060f440
// NON_MATCHING: the address of the item is made before its two counts are loaded, not after.
void Unk_60f440(void* a0, u64 index, void* a1) {
    Unk_60f440_Self* self = static_cast<Unk_60f440_Self*>(a0);
    Unk_5efcd0_CommandList* list = static_cast<Unk_5efcd0_CommandList*>(a1);
    const Unk_60f440_Self::Pass& pass = self->field_b8[index];
    for (s32 i = pass.field_8, end = pass.field_c; i < end; ++i) {
        const Unk_60f440_Self::Binding& binding = self->field_e8[i];
        Unk_Bind(Unk_2777120, list->field_58, binding.field_3c, binding.field_38,
                 &binding.field_28[Unk_2777120]);
    }
}
