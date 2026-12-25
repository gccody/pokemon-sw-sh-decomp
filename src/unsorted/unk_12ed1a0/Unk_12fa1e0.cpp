// Scope: common
//
// The number shown for a Pokemon's original trainer: six digits from the game
// versions 0x71012fead0 knows, the low 16 bits from the older ones.
#include <types.h>

struct Unk_765dd0;
struct Unk_767d90;
u32 Unk_762fe0_call(const Unk_765dd0* pokemon);
bool Unk_12fead0(u8 version);
u32 Unk_767d90_call(const Unk_767d90* pokemon);

// 0x71012fa1e0: whether it has six digits.
u32 Unk_12fa1e0(const void* pokemon, u32* out) {
    bool isLong = Unk_12fead0(Unk_762fe0_call(static_cast<const Unk_765dd0*>(pokemon)));
    u32 id = Unk_767d90_call(static_cast<const Unk_767d90*>(pokemon));
    if (isLong) {
        *out = id % 1000000;
        return 1;
    }
    *out = static_cast<u16>(id);
    return 0;
}
