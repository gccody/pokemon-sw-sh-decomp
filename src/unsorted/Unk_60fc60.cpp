// Scope: common
#include <types.h>

#include "gflib3/Unk_239aa40.h"

struct Unk_1787ac0_Buffer;
struct Unk_1787d90_CommandBuffer;
void Unk_1788770(Unk_1787d90_CommandBuffer* commands,
                 const Unk_1787ac0_Buffer* from,
                 s64 fromOffset,
                 const Unk_1787ac0_Buffer* to,
                 s64 toOffset,
                 u64 size);
// The frame being written.
extern s32 Unk_2777120;

// What the frame's slot 5 is given: each frame's commands.
struct Unk_60fc60_Frame {
    u64 field_0[0x2e];
};
PKMN_SIZE_ASSERT(Unk_60fc60_Frame, 0x170);
struct Unk_60fc60_Context {
    u64 field_0[0xb];
    Unk_60fc60_Frame* field_58;
};
PKMN_OFFSET_ASSERT(Unk_60fc60_Context, field_58, 0x58);

class Unk_239c6c8 : public Unk_239aa40 {
public:
    Unk_239c6c8(u64 size, s32 count, void* memory);
    void vf5(void* context) override;
};

// 0x710060fc60: copies this frame's buffer to the other's.
void Unk_239c6c8::vf5(void* context) {
    s64 at = Unk_2777120;
    if (field_138 == at)
        return;
    s64 other = 1 - at;
    Unk_60fc60_Frame* frames = static_cast<Unk_60fc60_Context*>(context)->field_58;
    const Unk_5f6f50_Buffer* from = &field_58[at];
    s64 size = static_cast<s64>(from->field_68) * from->field_6c;
    Unk_60fc60_Frame* frame = &frames[at];
    const Unk_5f6f50_Buffer* to = &field_58[other];
    Unk_1788770(reinterpret_cast<Unk_1787d90_CommandBuffer*>(frame),
                reinterpret_cast<const Unk_1787ac0_Buffer*>(from), 0,
                reinterpret_cast<const Unk_1787ac0_Buffer*>(to), 0, size);
}
