// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_126f820_Self {
    u64 _0[0xb1];
    u64 field_588;
    u64 field_590;
    u64 field_598;
    u64 field_5a0;
    u8 field_5a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_126f820_Self, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_126f820_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_126f820_Self, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_126f820_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_126f820_Self, field_5a8, 0x5a8);
struct Unk_23f4660 {
    ~Unk_23f4660();
};
struct Unk_126f870_Self {
    u64 _0[0xb1];
    u64 field_588;
    u64 field_590;
    u64 field_598;
    u64 field_5a0;
    u8 field_5a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_126f870_Self, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_126f870_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_126f870_Self, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_126f870_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_126f870_Self, field_5a8, 0x5a8);
struct Unk_126f9a0_Self {
    u64 _0[0xb0];
    u64 field_580;
    u64 field_588;
    u64 field_590;
    u64 field_598;
    u8 field_5a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_126f9a0_Self, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_126f9a0_Self, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_126f9a0_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_126f9a0_Self, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_126f9a0_Self, field_5a0, 0x5a0);
struct Unk_126f9f0_Self {
    u64 _0[0xb0];
    u64 field_580;
    u64 field_588;
    u64 field_590;
    u64 field_598;
    u8 field_5a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_126f9f0_Self, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_126f9f0_Self, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_126f9f0_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_126f9f0_Self, field_598, 0x598);
PKMN_OFFSET_ASSERT(Unk_126f9f0_Self, field_5a0, 0x5a0);

// 0x710126f820
void Unk_126f820(void* a0) {
    Unk_126f820_Self* self = static_cast<Unk_126f820_Self*>(a0);
    u64 v0 = self->field_590;
    Unk_23f4660* p0 = reinterpret_cast<Unk_23f4660*>(reinterpret_cast<u8*>(self) - 0x48);
    if (v0 != 0) {
        void* p1 = self->field_5a8;
        self->field_5a0 = 0;
        self->field_598 = 0;
        self->field_590 = 0;
        self->field_588 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    p0->~Unk_23f4660();
}

// 0x710126f870
void Unk_126f870(void* a0) {
    Unk_126f870_Self* self = static_cast<Unk_126f870_Self*>(a0);
    u64 v0 = self->field_590;
    Unk_23f4660* p0 = reinterpret_cast<Unk_23f4660*>(reinterpret_cast<u8*>(self) - 0x48);
    if (v0 != 0) {
        void* p1 = self->field_5a8;
        self->field_5a0 = 0;
        self->field_598 = 0;
        self->field_590 = 0;
        self->field_588 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    p0->~Unk_23f4660();
}

// 0x710126f9a0
void Unk_126f9a0(void* a0) {
    Unk_126f9a0_Self* self = static_cast<Unk_126f9a0_Self*>(a0);
    u64 v0 = self->field_588;
    Unk_23f4660* p0 = reinterpret_cast<Unk_23f4660*>(reinterpret_cast<u8*>(self) - 0x50);
    if (v0 != 0) {
        void* p1 = self->field_5a0;
        self->field_598 = 0;
        self->field_590 = 0;
        self->field_588 = 0;
        self->field_580 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    p0->~Unk_23f4660();
}

// 0x710126f9f0
void Unk_126f9f0(void* a0) {
    Unk_126f9f0_Self* self = static_cast<Unk_126f9f0_Self*>(a0);
    u64 v0 = self->field_588;
    Unk_23f4660* p0 = reinterpret_cast<Unk_23f4660*>(reinterpret_cast<u8*>(self) - 0x50);
    if (v0 != 0) {
        void* p1 = self->field_5a0;
        self->field_598 = 0;
        self->field_590 = 0;
        self->field_588 = 0;
        self->field_580 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    p0->~Unk_23f4660();
}
