// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_770da0_Self_8;
struct Unk_770da0_Self_10;
struct Unk_770da0_Self {
    u8 _0[0x8];
    Unk_770da0_Self_8* field_8;
    Unk_770da0_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_770da0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_770da0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_770da0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_770da0_Self, field_19, 0x19);
struct Unk_770da0_Self_10 {
    u32 field_0;
    u16 field_4;
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_770da0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_770da0_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_770da0_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_770da0_Self_10, field_8, 0x8);
struct Unk_770da0_Self_8 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_770da0_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_770da0_Self_8, field_8, 0x8);
struct Unk_771c40_Self_10;
struct Unk_771c40_Self {
    u8 _0[0x8];
    u8* field_8;
    Unk_771c40_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_771c40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_771c40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_771c40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_771c40_Self, field_19, 0x19);
struct Unk_771c40_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_771c40_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_771c40_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_771c40_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_771c40_Self_10, field_8, 0x8);
struct Unk_777fd0_Self_10;
struct Unk_777fd0_Self {
    u8 _0[0x8];
    u8* field_8;
    Unk_777fd0_Self_10* field_10;
    u8 field_18;
    u8 field_19;
};
PKMN_OFFSET_ASSERT(Unk_777fd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_777fd0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_777fd0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_777fd0_Self, field_19, 0x19);
struct Unk_777fd0_Self_10 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x1];
    u16 field_6;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_777fd0_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_777fd0_Self_10, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_777fd0_Self_10, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_777fd0_Self_10, field_8, 0x8);
void Unk_770b80(void*, u32, u32);
u16 Unk_770a50(const void*, u32);
void Unk_770af0(void*, u32, u32);
extern u8 Unk_2779ed8;
extern u8 Unk_277a028;

// 0x7100770da0
void Unk_770da0(void* a0) {
    Unk_770da0_Self* self = static_cast<Unk_770da0_Self*>(a0);
    Unk_770da0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    if (self->field_19 != 0) {
        p0->field_0 = 0;
        p0->field_8 = 0;
        return;
    }
    if (self->field_18 != 0) {
        Unk_770da0_Self_10* p1 = self->field_10;
        Unk_770b80(p1->field_8, 0x140, p1->field_0);
        Unk_770da0_Self_8* p2 = self->field_8;
        if (p2 != nullptr) {
            Unk_770b80(p2, 0x10, self->field_10->field_0);
        }
        Unk_770da0_Self_10* p3 = self->field_10;
        self->field_18 = 0;
        u16 v0 = p3->field_6;
        if (v0 != Unk_770a50(reinterpret_cast<const void*>(p3->field_8), 0x140)) {
            Unk_770da0_Self_10* p4 = self->field_10;
            p4->field_4 |= 4;
        }
    }
    Unk_770da0_Self_8* p5 = self->field_8;
    p5->field_0 = 0;
    p5->field_8 = 0;
    u8 v1 = self->field_18;
    self->field_19 = 0;
    if (v1 != 0) {
        return;
    }
    Unk_770da0_Self_10* p6 = self->field_10;
    if (p6 != nullptr) {
        self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p6->field_8), 0x140);
        Unk_770da0_Self_10* p7 = self->field_10;
        Unk_770af0(p7->field_8, 0x140, p7->field_0);
    }
    Unk_770da0_Self_8* p8 = self->field_8;
    if (p8 != nullptr) {
        Unk_770da0_Self_10* p9 = self->field_10;
        if (p9 != nullptr) {
            Unk_770af0(p8, 0x10, p9->field_0);
        }
    }
    self->field_18 = 1;
}

// 0x7100771c40
u32 Unk_771c40(void* a0) {
    Unk_771c40_Self* self = static_cast<Unk_771c40_Self*>(a0);
    if (self->field_8 == nullptr) {
        return 0;
    }
    if (self->field_18 != 0) {
        Unk_771c40_Self_10* p0 = self->field_10;
        Unk_770b80(p0->field_8, 0x140, p0->field_0);
        u8* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_770b80(p1, 0x10, self->field_10->field_0);
        }
        Unk_771c40_Self_10* p2 = self->field_10;
        self->field_18 = 0;
        u16 v0 = p2->field_6;
        if (v0 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
            Unk_771c40_Self_10* p3 = self->field_10;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
        }
    }
    Unk_771c40_Self_10* p4 = self->field_10;
    u32 v2;
    if (!(p4->field_4 & 4)) {
        u8 v1 = *self->field_8;
        if (self->field_18 != 0) {
            return v1;
        }
        v2 = v1;
    } else {
        u8 v3 = Unk_2779ed8;
        if (self->field_18 != 0) {
            return v3;
        }
        v2 = v3;
    }
    if (self->field_19 != 0) {
        return v2;
    }
    if (p4 != nullptr) {
        self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p4->field_8), 0x140);
        Unk_771c40_Self_10* p5 = self->field_10;
        Unk_770af0(p5->field_8, 0x140, p5->field_0);
    }
    u8* p6 = self->field_8;
    if (p6 != nullptr) {
        Unk_771c40_Self_10* p7 = self->field_10;
        if (p7 != nullptr) {
            Unk_770af0(p6, 0x10, p7->field_0);
        }
    }
    self->field_18 = 1;
    return v2;
}

// 0x7100777fd0
void Unk_777fd0(void* a0, u8 a1) {
    Unk_777fd0_Self* self = static_cast<Unk_777fd0_Self*>(a0);
    if (self->field_8 == nullptr) {
        return;
    }
    if (self->field_18 != 0) {
        Unk_777fd0_Self_10* p0 = self->field_10;
        Unk_770b80(p0->field_8, 0x140, p0->field_0);
        u8* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_770b80(p1, 0x10, self->field_10->field_0);
        }
        Unk_777fd0_Self_10* p2 = self->field_10;
        self->field_18 = 0;
        u16 v0 = p2->field_6;
        if (v0 != Unk_770a50(reinterpret_cast<const void*>(p2->field_8), 0x140)) {
            Unk_777fd0_Self_10* p3 = self->field_10;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p3) + 0x4) |= 4;
        }
    }
    if (!(self->field_10->field_4 & 4)) {
        *self->field_8 = a1;
        if (self->field_18 != 0) {
            return;
        }
    } else {
        Unk_277a028 = a1;
        if (self->field_18 != 0) {
            return;
        }
    }
    if (self->field_19 != 0) {
        return;
    }
    Unk_777fd0_Self_10* p4 = self->field_10;
    if (p4 != nullptr) {
        self->field_10->field_6 = Unk_770a50(reinterpret_cast<const void*>(p4->field_8), 0x140);
        Unk_777fd0_Self_10* p5 = self->field_10;
        Unk_770af0(p5->field_8, 0x140, p5->field_0);
    }
    u8* p6 = self->field_8;
    if (p6 != nullptr) {
        Unk_777fd0_Self_10* p7 = self->field_10;
        if (p7 != nullptr) {
            Unk_770af0(p6, 0x10, p7->field_0);
        }
    }
    self->field_18 = 1;
}
