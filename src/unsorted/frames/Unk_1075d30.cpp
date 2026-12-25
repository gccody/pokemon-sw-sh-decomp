// Scope: common
// Reads a record of three places. Placeholder names: rename once the frames are known.
#include <arm_neon.h>

#include "Unk_106e150_View.h"

struct Unk_1075d30_Vector {
    Unk_1075d30_Vector(f32 x, f32 y, f32 z)
        : field_0(vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f})) {}
    float32x4_t field_0;
};
struct Unk_1075d30_Place {
    Unk_1075d30_Place(u8 a, u8 b, const Unk_1075d30_Vector& c, f32 d)
        : field_0(a), field_1(b), field_10(c), field_20(d) {}
    u8 field_0;
    u8 field_1;
    Unk_1075d30_Vector field_10;
    f32 field_20;
};
PKMN_SIZE_ASSERT(Unk_1075d30_Place, 0x30);
struct Unk_1075d30_Places {
    Unk_1075d30_Places(const Unk_1075d30_Place& a,
                       const Unk_1075d30_Place& b,
                       const Unk_1075d30_Place& c)
        : field_0{a, b, c} {}
    Unk_1075d30_Place field_0[3];
};
// What a place is written as.
struct __attribute__((packed)) Unk_1075d30_Bytes {
    u8 field_0_0 : 5;
    u8 field_0_5 : 3;
    f32 field_1[3];
    f32 field_d;
};
PKMN_SIZE_ASSERT(Unk_1075d30_Bytes, 0x11);

struct Unk_1075d30 {
    explicit Unk_1075d30(const Unk_106e150_View& row);
    Unk_1075d30(u8 a, u8 b, u8 c, u8 d, Unk_1075d30_Places places)
        : field_0(a), field_1(b), field_2(c), field_3(d), field_10(places) {}
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    Unk_1075d30_Places field_10;
};
PKMN_SIZE_ASSERT(Unk_1075d30, 0xa0);

template <u32 Offset>
inline Unk_1075d30_Place Unk_1075d30_Read(const Unk_106e150_View& row) {
    const Unk_1075d30_Bytes& bytes =
        *reinterpret_cast<const Unk_1075d30_Bytes*>(row.field_0 + Offset);
    return Unk_1075d30_Place(
        bytes.field_0_0, bytes.field_0_5,
        Unk_1075d30_Vector(bytes.field_1[0], bytes.field_1[1], bytes.field_1[2]), bytes.field_d);
}

inline Unk_1075d30_Places Unk_1075d30_ReadAll(const Unk_106e150_View& row) {
    const Unk_1075d30_Place a = Unk_1075d30_Read<3>(row);
    const Unk_1075d30_Place b = Unk_1075d30_Read<0x14>(row);
    const Unk_1075d30_Place c = Unk_1075d30_Read<0x25>(row);
    return Unk_1075d30_Places(a, b, c);
}
// 0x7101075d30
Unk_1075d30::Unk_1075d30(const Unk_106e150_View& row)
    : Unk_1075d30(row.GetBits<0, 2>(),
                  row.GetBitsMax<2, 2, 2>(),
                  row.Get<1, u8>(),
                  row.Get<2, u8>(),
                  Unk_1075d30_ReadAll(row)) {}

// 0x7101075ee0
Unk_1075d30 Unk_1075ee0(u64 data, u64 size) {
    return Unk_1075d30(Unk_106e150_View(reinterpret_cast<const u8*>(data), size));
}
