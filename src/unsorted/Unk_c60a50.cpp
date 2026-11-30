// Scope: common
//
// A copy of a block of bytes on gflib3's other reference-counted object
// (Unk_23dc820, vtable 0x71023dc830), its maker (Unk_c5b1b0, 0x7100c5b1b0,
// makes one through it), and a 0x90-byte record the field's TUs fill (two
// classes' constructors, which compile to one shape, and two setters):
// a name's hash and its characters, another hash, a position and a rotation
// (an identity quaternion by default), or two floats and a third hash.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <cstring>
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_d0c0.h"

// The copy: the bytes, allocated from the allocator it's given (with their
// count as the deleter's size), and their count.
class Unk_23dc820 : public Unk_239a4c0 {
public:
    Unk_23dc820(Unk_239a418_Allocator* allocator, const void* data, u64 size) {
        field_58 = std::unique_ptr<u8, Unk_23f4660_Deleter>(
            static_cast<u8*>(allocator->vf2(size, 8)), Unk_23f4660_Deleter{allocator, size, 8});
        field_78 = size;
        memcpy(field_58.get(), data, size);
    }
    ~Unk_23dc820() override;

    std::unique_ptr<u8, Unk_23f4660_Deleter> field_58;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_23dc820, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23dc820, field_78, 0x78);
PKMN_SIZE_ASSERT(Unk_23dc820, 0x80);

// 0x7100c60d50 (and the deleting one, 0x7100c60d90: the family's operator
// delete is empty; their thunks for +0x48, 0x7100c60dd0 and 0x7100c60e10)
Unk_23dc820::~Unk_23dc820() {}

// 0x7100c60bc0
template Unk_23dc820* Unk_New::Create<Unk_23dc820>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Allocator*&,
                                                   const void*&,
                                                   u64&);

// Four floats: a position, or a rotation (a quaternion). Made from four
// floats at once (a NEON vector).
struct Unk_c60e50_Vec {
    Unk_c60e50_Vec(f32 x, f32 y, f32 z, f32 w) {
        float32x4_t value = {x, y, z, w};
        vst1q_f32(field_0, value);
    }

    f32 field_0[4];
};
PKMN_SIZE_ASSERT(Unk_c60e50_Vec, 0x10);

// The record. Its hashes start as the empty name's.
struct Unk_c60e50 {
    Unk_c60e50();

    void Unk_c60ed0(const Unk_5cfaf0_Name& name,
                    u64 hash,
                    const Unk_c60e50_Vec& position,
                    const Unk_c60e50_Vec& rotation);
    void Unk_c60f40(const Unk_5cfaf0_Name& name, u64 hash, f32 a, f32 b, u64 hash2);

    u64 field_0 = 0xcbf29ce484222645;
    u64 field_8 = 0xcbf29ce484222645;
    u32 field_10 = 0;
    u8 _14[0x20 - 0x14];
    Unk_c60e50_Vec field_20{0.0f, 0.0f, 0.0f, 0.0f};
    Unk_c60e50_Vec field_30{0.0f, 0.0f, 0.0f, 1.0f};
    char field_40[0x40] = {};
    f32 field_80 = 0.0f;
    f32 field_84 = 0.0f;
    u64 field_88 = 0xcbf29ce484222645;
};
PKMN_OFFSET_ASSERT(Unk_c60e50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c60e50, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c60e50, field_88, 0x88);
PKMN_SIZE_ASSERT(Unk_c60e50, 0x90);

// The other record, of the same shape (its constructor is the first's).
struct Unk_c60e90 : Unk_c60e50 {
    Unk_c60e90();
};
PKMN_SIZE_ASSERT(Unk_c60e90, 0x90);

// 0x7100c60e50
Unk_c60e50::Unk_c60e50() {}

// 0x7100c60e90
Unk_c60e90::Unk_c60e90() {}

// NON_MATCHING: the position's copy. The original copies its two words one
// at a time, the second first (the rotation's is one ldp/stp, as here): its
// type isn't the rotation's, and what it is isn't known yet.
// 0x7100c60ed0
void Unk_c60e50::Unk_c60ed0(const Unk_5cfaf0_Name& name,
                            u64 hash,
                            const Unk_c60e50_Vec& position,
                            const Unk_c60e50_Vec& rotation) {
    strncpy(field_40, name.field_8, sizeof(field_40));
    field_0 = name.field_0;
    field_8 = hash;
    field_20 = position;
    field_30 = rotation;
}

// 0x7100c60f40
void Unk_c60e50::Unk_c60f40(const Unk_5cfaf0_Name& name, u64 hash, f32 a, f32 b, u64 hash2) {
    strncpy(field_40, name.field_8, sizeof(field_40));
    field_0 = name.field_0;
    field_8 = hash;
    field_80 = a;
    field_84 = b;
    field_88 = hash2;
}
