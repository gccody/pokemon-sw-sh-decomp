// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_239a418;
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
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12ee150_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12ee150_Self_5d0;
struct Unk_12ee150_Self {
    u64 _0[0xba];
    Unk_12ee150_Self_5d0* field_5d0;
    u8 _5d8[0x1];
    u8 field_5d9;
    u8 _5da[0x6];
    u8 field_5e0;
    u8 field_5e1;
    u8 field_5e2;
    u8 field_5e3;
    u8 field_5e4;
    u8 field_5e5;
};
PKMN_OFFSET_ASSERT(Unk_12ee150_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_12ee150_Self, field_5d9, 0x5d9);
PKMN_OFFSET_ASSERT(Unk_12ee150_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_12ee150_Self, field_5e1, 0x5e1);
PKMN_OFFSET_ASSERT(Unk_12ee150_Self, field_5e2, 0x5e2);
PKMN_OFFSET_ASSERT(Unk_12ee150_Self, field_5e3, 0x5e3);
PKMN_OFFSET_ASSERT(Unk_12ee150_Self, field_5e4, 0x5e4);
PKMN_OFFSET_ASSERT(Unk_12ee150_Self, field_5e5, 0x5e5);
struct Unk_12ee150_Self_5d0 {
    u32 field_0;
    u32 field_4;
    u8 _8[0x3a];
    u16 field_42;
};
PKMN_OFFSET_ASSERT(Unk_12ee150_Self_5d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12ee150_Self_5d0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_12ee150_Self_5d0, field_42, 0x42);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
    u8 _1e0[0x40];
    Unk_24ba4e0_Data_0_220* field_220;
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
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
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_12ee150_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12ee150_Local58_0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
Unk_12ee150_Local58_0* Unk_12d2130(void*);
u32 Unk_7635d0(void*, u32);
void Unk_763a10(void*, u32);
u32 Unk_1354890_getField56e(const Unk_1354890*);
void Unk_134f3e0(u64, void*, u32, u32);
class Unk_2432458;
bool Unk_1367510(Unk_2432458*, u16, u16);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71012ee150
void Unk_12ee150(void* a0) {
    Unk_12ee150_Self* self = static_cast<Unk_12ee150_Self*>(a0);
    Unk_12ee150_Local58_0* r0 = Unk_12d2130(self->field_5d0);
    u32 v0;
    if (self->field_5d0->field_42 == 0x31c) {
        if (Unk_7635d0(r0, 0) != 0x1f) {
            Unk_763a10(r0, 0);
        }
        if (Unk_7635d0(r0, 1) != 0x1f) {
            Unk_763a10(r0, 1);
        }
        if (Unk_7635d0(r0, 2) != 0x1f) {
            Unk_763a10(r0, 2);
        }
        if (Unk_7635d0(r0, 3) != 0x1f) {
            Unk_763a10(r0, 3);
        }
        if (Unk_7635d0(r0, 4) != 0x1f) {
            Unk_763a10(r0, 4);
        }
        if (Unk_7635d0(r0, 5) != 0x1f) {
            Unk_763a10(r0, 5);
            v0 = 1;
        } else {
            v0 = 1;
        }
    } else {
        bool v1;
        if (self->field_5e0 != 0) {
            Unk_763a10(r0, 0);
            v1 = true;
        } else {
            v1 = false;
        }
        u32 v2;
        if (self->field_5e1 == 0) {
            v2 = v1;
        } else {
            s32 v3 = v1 + 1;
            Unk_763a10(r0, 1);
            v2 = v3;
        }
        u32 v5;
        if (self->field_5e2 != 0) {
            u32 v4 = v2 + 1;
            Unk_763a10(r0, 2);
            v5 = v4;
        } else {
            v5 = v2;
        }
        u32 v7;
        if (self->field_5e3 != 0) {
            u32 v6 = v5 + 1;
            Unk_763a10(r0, 3);
            v7 = v6;
        } else {
            v7 = v5;
        }
        u32 v9;
        if (self->field_5e4 != 0) {
            u32 v8 = v7 + 1;
            Unk_763a10(r0, 4);
            v9 = v8;
        } else {
            v9 = v7;
        }
        if (self->field_5e5 != 0) {
            u32 v10 = v9 + 1;
            Unk_763a10(r0, 5);
            v0 = v10;
        } else {
            v0 = v9;
        }
    }
    if (self->field_5d0->field_0 == 5) {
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
        Unk_24ba5a8_Data_0_90* p2 = Unk_24ba5a8->field_90;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
        }
        Unk_24ba4e0_Data_0_220* p3 = Unk_24ba4e0->field_220;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p3->field_48)->vf2();
        }
        Unk_12ee150_Local58_0* l0;
        l0 = r0;
        if (r0 != nullptr) {
            reinterpret_cast<Unk_12ee150_Local58_0_48*>(&r0->field_48)->vf2();
        }
        Unk_134f3e0(reinterpret_cast<u64>(p3), &l0, r1, self->field_5d0->field_4);
        Unk_12ee150_Local58_0* p4 = l0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_12ee150_Local58_0_48*>(&p4->field_48)->vf3();
            l0 = nullptr;
        }
        if (p3 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p3->field_48)->vf3();
        }
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
        }
    }
    Unk_24ba4e0_Data_0_1d8* p5 = Unk_24ba4e0->field_1d8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p5->field_48)->vf2();
    }
    bool r2 = Unk_1367510(reinterpret_cast<Unk_2432458*>(p5), self->field_5d0->field_42,
                          static_cast<u16>(v0));
    if (p5 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p5->field_48)->vf3();
    }
    if (!r2) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    self->field_5d9 = 1;
}
