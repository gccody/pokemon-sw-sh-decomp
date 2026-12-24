// Scope: common
#include <types.h>
struct Unk_1307680_Self {
    u64 _0[0x15f];
    u32 field_af8;
};
PKMN_OFFSET_ASSERT(Unk_1307680_Self, field_af8, 0xaf8);
bool Unk_13070d0(u64, void*);
bool Unk_1305dc0(u32, bool);
bool Unk_13073f0(u64, void*);
extern const u32 Unk_1b16100[] __attribute__((visibility("hidden")));
extern u64 Unk_24ba698;

// 0x7101307680
bool Unk_1307680(void* a0, void* a1) {
    Unk_1307680_Self* self = static_cast<Unk_1307680_Self*>(a0);
    u16* p1_ = static_cast<u16*>(a1);
    u32 v0 = self->field_af8;
    if (v0 == 3) {
        return Unk_13070d0(Unk_24ba698, p1_);
    }
    if (v0 != 4) {
        u16 v1 =
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p1_) + (Unk_1305dc0(*p1_, true) ? 2 : 0));
        if (!(v1 > 0xff)) {
            return (Unk_1b16100[static_cast<u16>(v1 >> 5)] & 1 << v1) != 0;
        }
        return false;
    }
    return Unk_13073f0(Unk_24ba698, p1_);
}
