// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7fe260;
struct Unk_802660_Self;
struct Unk_819600;
struct Unk_819640;
struct Unk_819660;
struct Unk_819680;
struct Unk_8197f0;
struct Unk_876d30_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_876d30_Self, field_8, 0x8);
u32 Unk_819600_call(const Unk_819600*, u32);
u32 Unk_7f7690(u32);
void Unk_819640_call(const Unk_819640*, u32, u32);
u64 Unk_7f78c0(u32, u8);
u64* Unk_819680_call(const Unk_819680*, u32);
extern const u32 Unk_1f135c0[] __attribute__((visibility("hidden")));
void* Unk_7fe260_getFieldc8(const Unk_7fe260*);
u8 Unk_802b90(const Unk_802660_Self*, u8);
bool Unk_8197f0_call(const Unk_8197f0*, u8, u8);
u32 Unk_802bc0(const Unk_802660_Self*, u8, u8);
void Unk_819660_call(const Unk_819660*, u32, u32);

// 0x710086a630
void Unk_86a630(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    u32 v0 = Unk_1f135c0[static_cast<u8>(Unk_7f7690(3))];
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x1e, v0);
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x29, 0x14);
    u64 r0 = Unk_7f78c0(v0, a1);
    *Unk_819680_call(static_cast<const Unk_819680*>(a0), 0x1f) = r0;
}

// 0x7100876d30
void Unk_876d30(void* a0, u8 a1) {
    Unk_876d30_Self* self = static_cast<Unk_876d30_Self*>(a0);
    if (Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 3) != a1) {
        return;
    }
    void* r0 = Unk_7fe260_getFieldc8(static_cast<const Unk_7fe260*>(self->field_8));
    u8 r1 = Unk_802b90(static_cast<const Unk_802660_Self*>(r0), 1);
    if (!r1) {
        return;
    }
    u8 v0 = 0;
    for (;;) {
        if (Unk_8197f0_call(
                reinterpret_cast<const Unk_8197f0*>(self), a1,
                static_cast<u8>(Unk_802bc0(static_cast<const Unk_802660_Self*>(r0), 1, v0)))) {
            break;
        }
        u8 v1 = v0 + 1;
        if (v1 >= r1) {
            return;
        }
        v0 = v1;
    }
    Unk_819660_call(reinterpret_cast<const Unk_819660*>(self), 0x34, 0x2000);
}
