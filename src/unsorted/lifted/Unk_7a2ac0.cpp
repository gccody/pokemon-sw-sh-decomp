// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_e83430;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_7a2ac0_Self {
    u64 _0[0x56];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_7a2ac0_Self, field_2b0, 0x2b0);
struct Unk_7a3460_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7a3460_Self, field_100, 0x100);
struct Unk_7a45e0_Self {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_7a45e0_Self, field_e0, 0xe0);
void Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern u8 Unk_1f0d070 __attribute__((visibility("hidden")));
void Unk_e83430_call(const Unk_e83430*, void*);
extern u8 Unk_1f0db80 __attribute__((visibility("hidden")));

// 0x71007a2ac0
void Unk_7a2ac0(void* a0, u8 a1) {
    Unk_7a2ac0_Self* self = static_cast<Unk_7a2ac0_Self*>(a0);
    void* p0 = reinterpret_cast<void*>(
        reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x180>*>(&Unk_1f0d070) + a1) + 0x18);
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *static_cast<u64*>(p0));
}

// 0x71007a3460
void Unk_7a3460(void* a0, u32 a1, bool a2) {
    Unk_7a3460_Self* self = static_cast<Unk_7a3460_Self*>(a0);
    void* p0 = self->field_100;
    if (a2) {
        u64 v0 = static_cast<u64>(a1) << 4;
        Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &Unk_1f0db80 + v0);
        return;
    }
    void* p1 = reinterpret_cast<void*>(
        reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x10>*>(&Unk_1f0db80) + a1) + 8);
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), p1);
}

// 0x71007a45e0
void Unk_7a45e0(void* a0, u32 a1, u32 a2) {
    Unk_7a45e0_Self* self = static_cast<Unk_7a45e0_Self*>(a0);
    u64 v0 = static_cast<u64>(a1) << 3;
    void* p0 = self->field_e0;
    u64 v1 = static_cast<u64>(a2) << 3;
    u64 v2 = *reinterpret_cast<u64*>(static_cast<u8*>(p0) + v0);
    *reinterpret_cast<u64*>(static_cast<u8*>(p0) + v0) =
        *reinterpret_cast<u64*>(static_cast<u8*>(p0) + v1);
    *reinterpret_cast<u64*>(static_cast<u8*>(p0) + v1) = v2;
}
