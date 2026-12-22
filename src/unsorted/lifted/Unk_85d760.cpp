// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e9ba0;
struct Unk_7f2510;
struct Unk_7f2520;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819660;
struct Unk_85d760_Self {
    u64 _0[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_85d760_Self, field_40, 0x40);
u32 Unk_819600_call(const Unk_819600*, u32);
bool Unk_7eb230(u16);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u16 Unk_7f2510_getField348(const Unk_7f2510*);
u32 Unk_7f2520_getField34c(const Unk_7f2520*);
u32 Unk_7f7ae0_call(u16, u32);
u32 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
void Unk_819660_call(const Unk_819660*, u32, u32);

// 0x710085d760
void Unk_85d760(void* a0, u8 a1) {
    Unk_85d760_Self* self = static_cast<Unk_85d760_Self*>(a0);
    if (Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 3) != a1) {
        return;
    }
    u32 r0 = Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 0x12);
    if (Unk_7eb230(static_cast<u16>(r0))) {
        return;
    }
    void* r1 = Unk_8196d0(reinterpret_cast<const Unk_819600_Self*>(self), a1);
    u16 r2 = Unk_7f2510_getField348(static_cast<const Unk_7f2510*>(r1));
    u32 v0 = r2;
    if (!r2) {
        return;
    }
    if (Unk_7f2520_getField34c(static_cast<const Unk_7f2520*>(r1)) != r0) {
        return;
    }
    u32 v1 =
        Unk_7f7ae0_call(
            static_cast<u16>(Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(self->field_40))),
            6) *
        v0;
    u32 v2 = v1 + 0x64;
    Unk_819660_call(reinterpret_cast<const Unk_819660*>(self), 0x38,
                    static_cast<s32>(static_cast<f32>(static_cast<s32>(
                                         (static_cast<s32>(v2) < 0xc8 ? v2 : 0xc8) << 0xc)) +
                                     (static_cast<s32>(v1) > -100 ? 0.5f : -0.5f)) /
                        100);
}
