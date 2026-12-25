// Scope: common
// The constructor of a class on gflib3's root (vtable 0x71023e12f8): seven vectors on
// Unk_2771620's allocator, five of them with room from the start, a callable and two names'
// hashes. Placeholder names: rename once the class is known.
#include <memory>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

template <class T>
using Unk_23e12f8_Vector = std::vector<T, Unk_2771620_Allocator<T>>;

// The vectors' elements. Their `reserve`s are instances of other files.
class Unk_cb7910 {
public:
    virtual ~Unk_cb7910();
};
struct Unk_c66cc0 {
    u64 field_0;
};
struct Unk_cb7ae0_T_Object : public Unk_239a418 {};
struct Unk_cb7ae0_T {
    Unk_239a418_Ref2<Unk_cb7ae0_T_Object> f0;
    u8 f1;
};
struct Unk_cb7cc0 {
    u64 field_0;
};
struct Unk_cc9900_Item {
    u64 field_0[0x68 / 8];
};
extern template void Unk_23e12f8_Vector<std::unique_ptr<Unk_cb7910, Unk_23f4660_Deleter>>::reserve(
    size_t);
extern template void Unk_23e12f8_Vector<Unk_c66cc0>::reserve(size_t);
extern template void Unk_23e12f8_Vector<Unk_cb7ae0_T>::reserve(size_t);
extern template void Unk_23e12f8_Vector<Unk_cb7cc0>::reserve(size_t);
extern template void Unk_23e12f8_Vector<Unk_cc9900_Item>::reserve(size_t);

// Made by 0x7100c60e50: 0x90 bytes, 16-byte aligned.
struct Unk_c60e50 {
    Unk_c60e50();

    alignas(16) u8 field_0[0x90];
};
PKMN_SIZE_ASSERT(Unk_c60e50, 0x90);

extern void* Unk_27d6158;

class Unk_23e12f8 : public Unk_236d378 {
public:
    Unk_23e12f8();
    ~Unk_23e12f8() override;

    // Two of the vectors belong to parts with constructors of their own: the original zeroes
    // each of them in one piece with the fields before it.
    struct alignas(16) Part0 {
        explicit Part0(Unk_239a418_Allocator* allocator)
            : field_10(Unk_2771620_Allocator<std::unique_ptr<Unk_cb7910, Unk_23f4660_Deleter>>(
                  allocator)) {}

        u64 field_0 = 0;
        u64 field_8 = 0;
        Unk_23e12f8_Vector<std::unique_ptr<Unk_cb7910, Unk_23f4660_Deleter>> field_10;
    };
    struct Part1 {
        explicit Part1(Unk_239a418_Allocator* allocator)
            : items(Unk_2771620_Allocator<Unk_cb7cc0>(allocator)) {}

        u64 field_100[9] = {};
        Unk_23e12f8_Vector<Unk_cb7cc0> items;
    };

    u64 field_48 = 0;
    u32 field_50 = 30;
    f32 field_54 = 1000.0f;
    f32 field_58 = 2000.0f;
    bool field_5c = true;
    f32 field_60 = 4000000.0f;
    Part0 field_70;
    Unk_23e12f8_Vector<Unk_c66cc0> field_b0;
    u64 field_e0 = 0;
    void* field_e8 = Unk_27d6158;
    u64 field_f0 = 0xcbf29ce484222645;  // the hash of ""
    const char* field_f8 = "";
    Part1 field_100;
    Unk_c60e50 field_180;
    Unk_23e12f8_Vector<Unk_cb7ae0_T> field_210;
    Unk_236d618 field_240;
    u64 field_350 = 0;
    u32 field_358 = 0;
    s32 field_35c = -1;
    s32 field_360 = -1;
    Unk_23e12f8_Vector<Unk_cc9900_Item> field_368;
    Unk_23e12f8_Vector<u64> field_398;
    Unk_23e12f8_Vector<u64> field_3c8;
    u64 field_3f8 = 0xcbf29ce484222645;  // the hash of ""
    u64 field_400 = 0xcbf29ce484222645;  // the hash of ""
};
PKMN_OFFSET_ASSERT(Unk_23e12f8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e12f8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23e12f8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23e12f8, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_23e12f8, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23e12f8, field_400, 0x400);

// 0x7100cb7670
Unk_23e12f8::Unk_23e12f8()
    : field_70(field_8),
      field_b0(Unk_2771620_Allocator<Unk_c66cc0>(field_8)),
      field_100(field_8),
      field_210(Unk_2771620_Allocator<Unk_cb7ae0_T>(field_8)) {
    field_70.field_10.reserve(0x800);
    field_b0.reserve(0x800);
    field_210.reserve(0x80);
    field_100.items.reserve(7);
    field_368.reserve(0x100);
}
