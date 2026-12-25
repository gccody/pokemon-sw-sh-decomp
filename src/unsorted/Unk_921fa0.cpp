// Scope: common
// The static initialisers of two files: nn::ldn addresses, and directions and a size as vectors.
// One has eight entries of names too, two for each of four numbers. The
// statics are one placeholder struct at the address the code uses, as in
// src/unsorted/Unk_116b340.cpp. Placeholder names: rename once they're known.
#include <arm_neon.h>

#include <types.h>

namespace nn {
namespace ldn {
u32 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn

struct Unk_921fa0_Vector {
    void Set(f32 x, f32 y, f32 z, f32 w) {
        float32x4_t value = {x, y, z, w};
        vst1q_f32(v, value);
    }

    f32 v[4];
};

struct Unk_921fa0_Address {
    u32 field_0;
    u16 field_4;
};

// The merged statics start at a multiple of four, so what follows does here.
struct __attribute__((packed, aligned(4))) Unk_921fa0_Long {
    u64 field_0;
};

struct Unk_921fa0_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    Unk_921fa0_Address field_c;
    Unk_921fa0_Address field_14;
    Unk_921fa0_Long field_1c;
    Unk_921fa0_Long field_24;
    Unk_921fa0_Vector vectors[10];
};
PKMN_OFFSET_ASSERT(Unk_921fa0_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_921fa0_Data, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_921fa0_Data, vectors, 0x2c);

// A name, the numbers it stands for and two more names.
struct __attribute__((packed, aligned(4))) Unk_919c10_Entry {
    void Set(u64 name, s32 kind, s32 index, u64 first, u64 second) {
        field_0 = name;
        field_8 = kind;
        field_c = index;
        field_10 = first;
        field_18 = second;
    }

    u64 field_0;
    s32 field_8;
    s32 field_c;
    u64 field_10;
    u64 field_18;
};
PKMN_SIZE_ASSERT(Unk_919c10_Entry, 0x20);

struct Unk_919c10_Data : Unk_921fa0_Data {
    Unk_919c10_Entry entries[8];
};
static_assert(sizeof(Unk_919c10_Data) == 0x1cc, "Unk_919c10_Data");

extern Unk_919c10_Data Unk_27d31e4 __attribute__((visibility("hidden")));
extern Unk_921fa0_Data Unk_27d3c44 __attribute__((visibility("hidden")));

inline void Unk_921fa0_Init(Unk_921fa0_Data& data) {
    data.field_0 = nn::ldn::MakeIpv4Address(127, 0, 0, 1);
    data.field_4 = nn::ldn::MakeIpv4Address(255, 255, 255, 255);
    data.field_8 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    data.field_c.field_4 = 0xffff;
    data.field_c.field_0 = 0xffffffff;
    data.field_14.field_4 = 0;
    data.field_14.field_0 = 0;
    data.vectors[0].Set(-0.41f, -0.866f, -0.287f, 0.0f);
    data.vectors[1].Set(0.41f, -0.866f, -0.287f, 0.0f);
    data.vectors[2].Set(20000.0f, 0.0f, 20000.0f, 0.0f);
    data.vectors[3].Set(0.0f, -90.0f, 0.0f, 0.0f);
    data.vectors[4].Set(-0.259f, 0.966f, 0.0f, 0.0f);
    data.vectors[5].Set(0.259f, 0.966f, 0.0f, 0.0f);
    data.vectors[6].Set(-0.742f, -0.574f, -0.346f, 0.0f);
    data.vectors[7].Set(-0.41f, -0.866f, -0.287f, 0.0f);
    data.vectors[8].Set(0.41f, -0.866f, -0.287f, 0.0f);
    data.vectors[9].Set(-0.177f, -0.907f, -0.383f, 0.0f);
}

// 0x7100919c10
void Unk_919c10() {
    Unk_919c10_Data& data = Unk_27d31e4;
    Unk_921fa0_Init(data);
    data.field_1c.field_0 = 1;
    data.field_24.field_0 = 0;
    data.entries[0].Set(0x115e07cf76b40eb3, 1, 0, 0xe9e04a1d5a234b06, 0x4e3682f154a4ffd3);
    data.entries[1].Set(0xa537884056e41134, 1, 0, 0xd2bd77a70908ae29, 0x65e6d5507bbe4ee0);
    data.entries[2].Set(0x115e06cf76b40d00, 1, 1, 0x8b805aef16287ed9, 0x51083e24f642cb10);
    data.entries[3].Set(0xa537894056e412e7, 1, 1, 0xd1a1c079c1b7d556, 0x57be4c38594407a3);
    data.entries[4].Set(0x115e09cf76b41219, 1, 2, 0xbddecdd08c9e8bd8, 0x1940ef1811500c41);
    data.entries[5].Set(0xa5378a4056e4149a, 1, 2, 0xc7afc3d8e37529fb, 0xdd70e93611d8d736);
    data.entries[6].Set(0x115e08cf76b41066, 1, 3, 0xaf2c9e84f98cd2eb, 0xcaa0c7ce017053e6);
    data.entries[7].Set(0xa5378b4056e4164d, 1, 3, 0x02a801d8e59998e8, 0x726ac58a82446351);
}

// 0x7100921fa0
void Unk_921fa0() {
    Unk_921fa0_Data& data = Unk_27d3c44;
    Unk_921fa0_Init(data);
    data.field_1c.field_0 = 0x100000000;
}
