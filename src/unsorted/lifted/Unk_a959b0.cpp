// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_14e6d50;
struct Unk_23f4760;
inline u32 Unk_BoxSlot(u64 at, u32* column, u32* row) {
    u32 x = static_cast<u32>(at);
    u32 y = static_cast<u32>(at >> 0x20);
    if (y < 2) {
        return 2;
    }
    if (x == 0) {
        if (static_cast<s32>(y - 2) < 6) {
            *column = 0;
            *row = y - 2;
            return 1;
        }
        return 2;
    }
    if (y - 2 < 5) {
        *column = x;
        *row = y - 2;
        return 0;
    }
    return 2;
}
struct Unk_a959b0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a959b0_Self, field_100, 0x100);
struct Unk_1f1fdf0_Data {
    u64 _0[0x1];
    u8 field_8[0x8];
    u8 field_10[0x8];
    u8 field_18[0x8];
    u8 field_20[0x8];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f1fdf0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f1fdf0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f1fdf0_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f1fdf0_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1f1fdf0_Data, field_28, 0x28);
struct Unk_a9ee00_Self_2b0;
struct Unk_a9ee00_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_a9ee00_Self_2b0* field_2b0;
    u8 _2b8[0x314];
    u32 field_5cc;
    u8 _5d0[0x60];
    bool field_630;
};
PKMN_OFFSET_ASSERT(Unk_a9ee00_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a9ee00_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_a9ee00_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_a9ee00_Self, field_630, 0x630);
struct Unk_a9ee00_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a9ee00_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a9ee00_Self_2b0, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aa0140_Self_600;
struct Unk_aa0140_Self {
    u64 _0[0x20];
    u8 field_100[0x500];
    Unk_aa0140_Self_600* field_600;
    u8 _608[0xc];
    u32 field_614;
    u8 _618[0xa];
    u16 field_622;
};
PKMN_OFFSET_ASSERT(Unk_aa0140_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_aa0140_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_aa0140_Self, field_614, 0x614);
PKMN_OFFSET_ASSERT(Unk_aa0140_Self, field_622, 0x622);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_aa0140_Self_600 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x28];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_aa0140_Self_600, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_aa0140_Self_600, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_23c81e8 {
    u64 Unk_aab510();
    u64 _0[0x20];
    u8 field_100[0x4e8];
    void* field_5e8;
    u8 _5f0[0x24];
    u32 field_614;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_614, 0x614);
void Unk_14e1a00(void*, bool);
void* Unk_e83e60(Unk_23f4760*, const u64&);
extern Unk_1f1fdf0_Data Unk_1f1fdf0 __attribute__((visibility("hidden")));
void Unk_14ab040(u64, const u64&, bool);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_aa3260(void*, u32, bool);
void Unk_a9bd60(void*, void*);
void Unk_a9d070(void*, void*);
void Unk_a9c4c0(void*, void*);
void Unk_a9cb40(void*, void*);
u32 Unk_1354890_getField56e(const Unk_1354890*);
u32 Unk_aaf5d0(u32, u32, u32);
void Unk_aa1440(void*, u32, u32, u32, u32, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
u64 Unk_aac6b0_call(void*, u32, u32, u32);

// 0x7100a959b0
void Unk_a959b0(void* a0, bool a1) {
    Unk_a959b0_Self* self = static_cast<Unk_a959b0_Self*>(a0);
    u32 v0 = a1;
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(&Unk_1f1fdf0)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f1fdf0.field_8)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f1fdf0.field_10)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f1fdf0.field_18)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f1fdf0.field_20)),
                v0 != 0);
    Unk_14e1a00(Unk_e83e60(reinterpret_cast<Unk_23f4760*>(self->field_100),
                           *reinterpret_cast<u64*>(Unk_1f1fdf0.field_28)),
                v0 != 0);
}

// 0x7100a9ee00
void Unk_a9ee00(void* a0) {
    Unk_a9ee00_Self* self = static_cast<Unk_a9ee00_Self*>(a0);
    Unk_a9ee00_Self_2b0* p0 = self->field_2b0;
    self->field_630 = false;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a9ee00_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    u32 l2;
    u32 l1;
    u64 l0;
    l0 = 0xe74343968b0f16e6;
    Unk_14ab040(reinterpret_cast<u64>(p0), l0, 0);
    l0 = 0xe74344968b0f1899;
    Unk_14ab040(reinterpret_cast<u64>(p0), l0, 0);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a9ee00_Self_2b0_48*>(&p0->field_48)->vf3();
    }
    u64 r0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
    l0 = r0;
    u32 r1 = Unk_BoxSlot(r0, &l1, &l2);
    u32 v0;
    if (r1 != 1) {
        if (r1 != 0) {
            v0 = 2;
        } else {
            v0 = 0;
        }
    } else {
        v0 = 1;
    }
    Unk_aa3260(self, v0, true);
    u32 v1 = self->field_5cc;
    if (v1 != 2) {
        if (v1 == 0) {
            Unk_a9bd60(self, &l0);
            return;
        }
        if (v1 != 1) {
            Unk_a9d070(self, &l0);
            return;
        }
        Unk_a9c4c0(self, &l0);
        return;
    }
    Unk_a9cb40(self, &l0);
}

// 0x7100aa0140
bool Unk_aa0140(void* a0) {
    Unk_aa0140_Self* self = static_cast<Unk_aa0140_Self*>(a0);
    u32 l1;
    u32 l0;
    u32 r0 = Unk_BoxSlot(Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(Unk_e840a0(
                             reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel"))),
                         &l0, &l1);
    bool v2;
    u32 v3;
    u32 v4;
    if (r0 != 1) {
        if (r0 != 0) {
            return false;
        }
        u32 v0 = l0;
        u32 v1 = l1;
        Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
        }
        Unk_24ba4e0_Data_0_228* p1 = Unk_24ba4e0->field_228;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf2();
        }
        u32 r1 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1));
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
        }
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
        }
        v2 = false;
        v3 = r1;
        v4 = Unk_aaf5d0(0, v0 - 1, v1);
    } else {
        u32 v5 = l1;
        u32 v6 = self->field_614;
        v2 = true;
        v3 = v6;
        v4 = Unk_aaf5d0(1, 0, v5);
    }
    Unk_aa1440(self, v2, v3, v4, 1, 1);
    Unk_aa0140_Self_600* p2 = self->field_600;
    Unk_14ab040(p2->field_60, *reinterpret_cast<u64*>(p2->field_90), 0);
    self->field_622 = 1;
    return true;
}

// 0x7100aab510
u64 Unk_23c81e8::Unk_aab510() {
    u32 l1;
    u32 l0;
    u32 r0 = Unk_BoxSlot(Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
                             Unk_e840a0(reinterpret_cast<Unk_23f4760*>(field_100), "poke_panel"))),
                         &l0, &l1);
    void* p4;
    bool v2;
    u32 v3;
    u32 v4;
    if (r0 != 1) {
        if (r0 != 0) {
            return 0;
        }
        u32 v0 = l0;
        u32 v1 = l1;
        Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
        void* p1 = field_5e8;
        Unk_24ba5a8_Data_0_90* p2 = p0->field_90;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
        }
        Unk_24ba4e0_Data_0_228* p3 = Unk_24ba4e0->field_228;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p3->field_48)->vf2();
        }
        u32 r1 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p3));
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p3->field_48)->vf3();
        }
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
        }
        p4 = p1;
        v2 = false;
        v3 = r1;
        v4 = Unk_aaf5d0(0, v0 - 1, v1);
    } else {
        u32 v5 = l1;
        void* p5 = field_5e8;
        u32 v6 = field_614;
        p4 = p5;
        v2 = true;
        v3 = v6;
        v4 = Unk_aaf5d0(1, 0, v5);
    }
    return Unk_aac6b0_call(p4, v2, v3, v4);
}
