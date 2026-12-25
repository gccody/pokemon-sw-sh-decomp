// Scope: common
// A material's render states: blending, the depth test and the polygons'.
#include <string.h>
#include <types.h>

struct Unk_1791080_Device;
struct Unk_1788210_State;
struct Unk_1788310_State;
struct Unk_17883c0_State;
struct Unk_178f910;
struct Unk_17874c0_Info;
struct Unk_1787490_Info;
struct Unk_1787500_Info;
struct Unk_1787440_Info;
struct Unk_178f930_Info;
struct Unk_178fb70_Info;
struct Unk_178f700_Info;

void Unk_17874c0(Unk_17874c0_Info* self);
void Unk_1787490(Unk_1787490_Info* self);
void Unk_1787500(Unk_1787500_Info* self);
void Unk_1787440(Unk_1787440_Info* self);
size_t Unk_178f8e0(const Unk_178f930_Info& info);
void Unk_178f910_set(Unk_178f910* self, u64 memory, u64 size);
void Unk_178f930(Unk_1788310_State* self, const Unk_1791080_Device* device, const Unk_178f930_Info& info);
void Unk_178fb70(Unk_17883c0_State* self, const Unk_1791080_Device* device, const Unk_178fb70_Info& info);
void Unk_178f700(Unk_1788210_State* self, const Unk_1791080_Device* device, const Unk_178f700_Info& info);

// The settings: a byte each.
struct Unk_17d2920_Settings {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 _4[2];
    u8 field_6;
    u8 field_7;
};

template <typename T>
static inline void Unk_17d2920_SetBit(T& bits, T bit, bool set) {
    if (!set) {
        bits &= ~bit;
    } else {
        bits |= bit;
    }
}

struct Unk_17d2920_Target {
    Unk_17d2920_Target() {
        memset(this, 0, sizeof(*this));
        Unk_1787490(reinterpret_cast<Unk_1787490_Info*>(this));
    }

    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 _8[0x18];
};

struct Unk_17d2920_Blend {
    Unk_17d2920_Blend() {
        memset(this, 0, sizeof(*this));
        Unk_17874c0(reinterpret_cast<Unk_17874c0_Info*>(this));
    }

    u8 field_0;
    u8 field_1;
    u16 field_2;
    u8 _4[0x14];
    const Unk_17d2920_Target* field_18;
    u8 _20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_17d2920_Blend, field_18, 0x18);

struct Unk_17d2920_Depth {
    Unk_17d2920_Depth() {
        memset(this, 0, sizeof(*this));
        Unk_1787500(reinterpret_cast<Unk_1787500_Info*>(this));
    }

    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3;
    u16 field_4;
    u8 _6[0x3a];
};

struct Unk_17d2920_Polygon {
    Unk_17d2920_Polygon() {
        memset(this, 0, sizeof(*this));
        Unk_1787440(reinterpret_cast<Unk_1787440_Info*>(this));
    }

    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u16 field_4;
    u8 _6[0x3a];
};

struct Unk_17d2920_Self {
    const Unk_17d2920_Settings* field_0;
    u8 field_8[0x28];
    u8 field_30[0x1c];
    u8 field_4c[0x34];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17d2920_Self, field_80, 0x80);

// 0x71017d2920
void Unk_17d2920(void* a0, void* a1, void* a2) {
    Unk_17d2920_Self* self = static_cast<Unk_17d2920_Self*>(a0);
    const Unk_1791080_Device* device = static_cast<const Unk_1791080_Device*>(a1);
    const Unk_17d2920_Settings* settings = static_cast<const Unk_17d2920_Settings*>(a2);
    self->field_0 = settings;
    {
        Unk_17d2920_Blend info;
        Unk_17d2920_Target target;
        Unk_17d2920_SetBit<u8>(target.field_0, 1, self->field_0->field_0 != 0);
        switch (self->field_0->field_6) {
        case 0:
            target.field_1 = 6;
            target.field_2 = 7;
            target.field_3 = 0;
            target.field_4 = 6;
            target.field_5 = 7;
            target.field_6 = 0;
            break;
        case 1:
            target.field_1 = 6;
            target.field_2 = 1;
            target.field_3 = 0;
            target.field_4 = 6;
            target.field_5 = 1;
            target.field_6 = 0;
            break;
        case 2:
            target.field_1 = 6;
            target.field_2 = 1;
            target.field_3 = 2;
            target.field_4 = 6;
            target.field_5 = 1;
            target.field_6 = 2;
            break;
        case 3:
            target.field_1 = 0;
            target.field_2 = 2;
            target.field_3 = 0;
            target.field_4 = 0;
            target.field_5 = 2;
            target.field_6 = 0;
            break;
        case 4:
            target.field_1 = 5;
            target.field_2 = 1;
            target.field_3 = 0;
            target.field_4 = 5;
            target.field_5 = 1;
            target.field_6 = 0;
            break;
        case 5:
            target.field_1 = 1;
            target.field_2 = 7;
            target.field_3 = 0;
            target.field_4 = 1;
            target.field_5 = 7;
            target.field_6 = 0;
            break;
        }
        Unk_17d2920_SetBit<u16>(info.field_2, 4, false);
        info.field_18 = &target;
        info.field_0 = 1;
        size_t size = Unk_178f8e0(reinterpret_cast<const Unk_178f930_Info&>(info));
        Unk_178f910_set(reinterpret_cast<Unk_178f910*>(self->field_8), reinterpret_cast<u64>(self->field_80), size);
        Unk_178f930(reinterpret_cast<Unk_1788310_State*>(self->field_8), device, reinterpret_cast<const Unk_178f930_Info&>(info));
    }
    {
        Unk_17d2920_Depth info;
        Unk_17d2920_SetBit<u16>(info.field_4, 1, settings->field_1 != 0);
        Unk_17d2920_SetBit<u16>(info.field_4, 2, settings->field_3 != 0);
        switch (self->field_0->field_2) {
        case 0: info.field_0 = 0; break;
        case 1: info.field_0 = 1; break;
        case 2: info.field_0 = 2; break;
        case 3: info.field_0 = 3; break;
        case 4: info.field_0 = 4; break;
        case 5: info.field_0 = 5; break;
        case 6: info.field_0 = 6; break;
        case 7: info.field_0 = 7; break;
        }
        Unk_178fb70(reinterpret_cast<Unk_17883c0_State*>(self->field_30), device, reinterpret_cast<const Unk_178fb70_Info&>(info));
    }
    {
        Unk_17d2920_Polygon info;
        info.field_2 = 0;
        switch (self->field_0->field_7) {
        case 0: info.field_2 = 0; break;
        case 1: info.field_2 = 2; break;
        case 2: info.field_2 = 1; break;
        }
        info.field_4 = (info.field_4 & ~0xc) | 2 << 2;
        Unk_178f700(reinterpret_cast<Unk_1788210_State*>(self->field_4c), device, reinterpret_cast<const Unk_178f700_Info&>(info));
    }
}
