// Scope: common
//
// Whether the four parts of a battle view that come in, or go out, have
// ended. Placeholder names: rename once the class is known.
#include <types.h>

bool Unk_14ab2b0(u64 parts, u64 key);
extern const u64 Unk_1f1ace8 __attribute__((visibility("hidden")));
extern const u64 Unk_1f1acf0 __attribute__((visibility("hidden")));
extern const u64 Unk_1f1acf8 __attribute__((visibility("hidden")));
extern const u64 Unk_1f1ad00 __attribute__((visibility("hidden")));
extern const u64 Unk_1f1ad08 __attribute__((visibility("hidden")));
extern const u64 Unk_1f1ad10 __attribute__((visibility("hidden")));
extern const u64 Unk_1f1ad18 __attribute__((visibility("hidden")));
extern const u64 Unk_1f1ad20 __attribute__((visibility("hidden")));

struct Unk_900780_Self {
    // Whether the animation of a part has ended: true without the parts.
    bool Unk_IsEnded(const u64& key) const {
        if (field_2b0 == 0)
            return true;
        return Unk_14ab2b0(field_2b0, reinterpret_cast<u64>(&key));
    }

    u8 _0[0x2b0];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_900780_Self, field_2b0, 0x2b0);

// 0x7100900780
bool Unk_900780(u64 a0, bool a1) {
    const Unk_900780_Self* self = reinterpret_cast<const Unk_900780_Self*>(a0);
    bool ended;
    if (a1) {
        ended = self->Unk_IsEnded(Unk_1f1ad08);
        ended &= self->Unk_IsEnded(Unk_1f1ad10);
        ended &= self->Unk_IsEnded(Unk_1f1ace8);
        ended &= self->Unk_IsEnded(Unk_1f1acf8);
    } else {
        ended = self->Unk_IsEnded(Unk_1f1ad18);
        ended &= self->Unk_IsEnded(Unk_1f1ad20);
        ended &= self->Unk_IsEnded(Unk_1f1acf0);
        ended &= self->Unk_IsEnded(Unk_1f1ad00);
    }
    return ended;
}
