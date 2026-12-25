// Scope: common
// A battle event handler: sets variable 4 to the type Unk_86b9a0 gives, or for a
// kind 5 one what Unk_819700 makes of its other values. Placeholder names.
#include "unsorted/unk_82e410/Unk_8798c0.h"
struct Unk_86b9a0_Out {
    u64 field_0;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 _b[5];
};
PKMN_OFFSET_ASSERT(Unk_86b9a0_Out, field_9, 0x9);

bool Unk_86b9a0(void* self, u32 a1, void* out, u32 a3);
u8 Unk_819700(const Unk_819600_Self* self, u8 kind);
u8 Unk_81ab90(const Unk_819600_Self* self, u8 pokeId, u32 kind);

// 0x710086b540
void Unk_86b540(void* self, u32 a1, u32 a2) {
    const Unk_819600_Self* flow = static_cast<const Unk_819600_Self*>(self);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != static_cast<u8>(a2))
        return;
    Unk_86b9a0_Out out;
    if (!Unk_86b9a0(self, a1, &out, a2))
        return;
    u8 type = out.field_9;
    if (Unk_81bf40(flow, type) == 5) {
        if (out.field_a == 5 || (type = Unk_819700(flow, out.field_a)) == 0x1f) {
            u8 other = Unk_81ab90(flow, a2, 1);
            if (other == 5 || (type = Unk_819700(flow, other)) == 0x1f)
                type = out.field_9;
        }
    }
    Unk_819640_call(static_cast<const Unk_819640*>(self), 4, type);
}
