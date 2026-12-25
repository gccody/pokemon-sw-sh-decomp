// Scope: common
// A battle event handler. Placeholder names.
#include <types.h>
struct Unk_819600;
struct Unk_8197a0;
struct Unk_819640;
struct Unk_8196b0;
s32 Unk_819600_call(const Unk_819600*, u32);
u8 Unk_8197a0_call(const Unk_8197a0*, u8);
bool Unk_7f7c40(s32);
u32 Unk_819640_call(const Unk_819640*, u32, u32);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);
// 0x7100865350
void Unk_865350(void* self, u8 pokeId) {
    const u8 value = Unk_819600_call(static_cast<const Unk_819600*>(self), 4);
    if (Unk_8197a0_call(static_cast<const Unk_8197a0*>(self), value) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) == value)
        return;
    const s32 kind = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1e);
    if (!Unk_7f7c40(kind) && kind != 6 && kind != 0xe)
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0,
                    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x48, 1) & 1);
}
