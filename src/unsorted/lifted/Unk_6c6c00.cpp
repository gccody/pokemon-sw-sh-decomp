// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_172aef0;
struct Unk_172b550;
struct Unk_6c6c00_Self {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c6c00_Self, field_8, 0x8);
struct Unk_6c6c00_Return {
    Unk_6c6c00_Return() : field_0(0) {}
    Unk_6c6c00_Return(u64 first, u64 second) : field_0(first), field_8(second) {}
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c6c00_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c6c00_Return, field_8, 0x8);
struct Unk_6c7780_Self {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c7780_Self, field_8, 0x8);
struct Unk_6c7780_Return {
    Unk_6c7780_Return() : field_0(0) {}
    Unk_6c7780_Return(u64 first, u64 second) : field_0(first), field_8(second) {}
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c7780_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c7780_Return, field_8, 0x8);
struct Unk_6c79f0_Self {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c79f0_Self, field_8, 0x8);
struct Unk_6c79f0_Return {
    Unk_6c79f0_Return() : field_0(0) {}
    Unk_6c79f0_Return(u64 first, u64 second) : field_0(first), field_8(second) {}
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6c79f0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6c79f0_Return, field_8, 0x8);
bool Unk_172aef0_check(const Unk_172aef0*);
extern void* Unk_27fc0a8;
bool Unk_172b550_check(const Unk_172b550*);

// 0x71006c6c00
Unk_6c6c00_Return Unk_6c6c00(void* a0) {
    Unk_6c6c00_Self* self = static_cast<Unk_6c6c00_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 != nullptr) {
        if (Unk_172aef0_check(static_cast<const Unk_172aef0*>(p0))) {
            return {};
        }
        return {1, self->field_8 + 0x1c0};
    }
    return {};
}

// 0x71006c7780
Unk_6c7780_Return Unk_6c7780(void* a0) {
    Unk_6c7780_Self* self = static_cast<Unk_6c7780_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 != nullptr) {
        if (Unk_172b550_check(static_cast<const Unk_172b550*>(p0))) {
            return {};
        }
        return {1, self->field_8 + 0x1d0};
    }
    return {};
}

// 0x71006c79f0
Unk_6c79f0_Return Unk_6c79f0(void* a0) {
    Unk_6c79f0_Self* self = static_cast<Unk_6c79f0_Self*>(a0);
    void* p0 = Unk_27fc0a8;
    if (p0 != nullptr) {
        if (Unk_172b550_check(static_cast<const Unk_172b550*>(p0))) {
            return {};
        }
        return {1, self->field_8 + 0x1d0};
    }
    return {};
}
