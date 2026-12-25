// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_764bc0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_764bc0_Self, field_98, 0x98);
struct Unk_766940_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_766940_Self, field_98, 0x98);
struct Unk_766990_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_766990_Self, field_98, 0x98);
struct Unk_7669e0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7669e0_Self, field_98, 0x98);
u32 Unk_771ff0(void*);
void Unk_76bc60(u32, u16);
u32 Unk_774690(void*);
bool Unk_76bc80(u32);
extern const u32 Unk_1f0c0d0[] __attribute__((visibility("hidden")));
void Unk_76bc90_call(u16);
void Unk_76bcb0_call(u16);
u8 Unk_76bef0_get();
u32 Unk_76bf00(u8);
bool Unk_76bcd0(u16);

// 0x7100764bc0
bool Unk_764bc0(void* a0, u32 a1) {
    Unk_764bc0_Self* self = static_cast<Unk_764bc0_Self*>(a0);
    if (a1 <= 5) {
        void* p0 = self->field_98;
        u32 v0 = Unk_1f0c0d0[static_cast<s32>(a1)];
        u32 r0 = Unk_771ff0(p0);
        Unk_76bc60(r0, Unk_774690(self->field_98));
        return Unk_76bc80(v0);
    }
    return false;
}

// 0x7100766940
void Unk_766940(void* a0, u32 a1) {
    Unk_766940_Self* self = static_cast<Unk_766940_Self*>(a0);
    u32 r0 = Unk_771ff0(self->field_98);
    Unk_76bc60(r0, Unk_774690(self->field_98));
    Unk_76bc90_call(static_cast<u16>(a1));
}

// 0x7100766990
void Unk_766990(void* a0, u32 a1) {
    Unk_766990_Self* self = static_cast<Unk_766990_Self*>(a0);
    u32 r0 = Unk_771ff0(self->field_98);
    Unk_76bc60(r0, Unk_774690(self->field_98));
    Unk_76bcb0_call(static_cast<u16>(a1));
}

// 0x71007669e0
bool Unk_7669e0(void* a0, u32 a1) {
    Unk_7669e0_Self* self = static_cast<Unk_7669e0_Self*>(a0);
    if (!Unk_76bef0_get()) {
        return false;
    }
    u32 v0 = 0;
    for (;;) {
        if (Unk_76bf00(static_cast<u8>(v0)) == a1) {
            break;
        }
        u32 v1 = v0 + 1;
        u32 v2 = static_cast<u8>(v1);
        if (v2 >= Unk_76bef0_get()) {
            return false;
        }
        v0 = v1;
    }
    void* p0 = self->field_98;
    u32 r0 = Unk_771ff0(p0);
    void* p1 = self->field_98;
    Unk_76bc60(r0, Unk_774690(p1));
    return Unk_76bcd0(static_cast<u8>(v0));
}
