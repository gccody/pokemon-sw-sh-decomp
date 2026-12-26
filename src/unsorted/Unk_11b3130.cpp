// Scope: common
// Unk_241f068 (vtable 0x710241f078), a class on Unk_27d8f98 that turns a
// camera by the controller's motion sensor (its functions, 0x71011b1e90 to
// 0x71011b2fc0, read nn::hid's SixAxisSensorState): its constructor and destructor. Its vf_type is
// src/unsorted/types/Unk_11b3380.cpp's. Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "unsorted/Unk_1163f80_Bases.h"
#include "unsorted/Unk_11af770.h"

// Four floats, kept with 4-byte alignment.
struct Unk_241c218_Vec {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};
PKMN_SIZE_ASSERT(Unk_241c218_Vec, 0x10);

// A reference to an object that's counted at its handle's +0x54.
class Unk_11b3130_Ref {
public:
    Unk_11b3130_Ref() : m_ptr(nullptr) {}
    ~Unk_11b3130_Ref() {
        if (Unk_239a418* object = m_ptr) {
            Unk_239a418_Handle* handle = object->m_handle.m_ptr;
            if (--handle->field_54 == 0) {
                handle->field_60 = nullptr;
                object->vf3();
            }
            m_ptr = nullptr;
        }
    }

    Unk_239a418* m_ptr;
};

struct Unk_241f068_Pair {
    u64 field_0;
    u64 field_8;
};

class Unk_241f068 : public Unk_27d8f98 {
public:
    // 0x71011b1dd0
    Unk_241f068();
    ~Unk_241f068() override;

    // Out of line: 0x71011b3380.
    const Unk_239a418_Type* vf_type() override;
    // 0x71011b1e90
    void vf15(const Unk_23c1b18_Context& context) override;

    static void operator delete(void* p) {}

    Unk_239a418_Ref<Unk_239a418> field_80;
    alignas(16) Unk_241f068_Pair field_90;
    Unk_11b3130_Ref field_a0;
    alignas(16) Unk_241c218_Vec field_b0;
    Unk_241c218_Vec field_c0;
    Unk_241c218_Vec field_d0;
    u8 field_e0;
    u8 field_e1;
    u32 field_e4;
    u8 field_e8;
    u32 field_ec;
    Unk_11afaf0_Deque field_f0;
    u32 field_150;
    u32 field_154;
};
PKMN_SIZE_ASSERT(Unk_241f068, 0x160);
PKMN_OFFSET_ASSERT(Unk_241f068, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241f068, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_241f068, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_241f068, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241f068, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_241f068, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_241f068, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_241f068, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_241f068, field_150, 0x150);

// 0x71011b1dd0
Unk_241f068::Unk_241f068()
    : Unk_27d8f98(5),
      field_90(),
      field_b0(Unk_ConstantAs<Unk_241c218_Vec>(Unk_1f07bd0)),
      field_c0(Unk_ConstantAs<Unk_241c218_Vec>(Unk_1f07bd0)),
      field_d0(Unk_ConstantAs<Unk_241c218_Vec>(Unk_1f07bd0)),
      field_e0(0),
      field_e1(0),
      field_e4(0),
      field_e8(0),
      field_ec(0),
      field_f0(Unk_2771620_AlignedAllocator<Unk_11afaf0, 16>(field_8)),
      field_154(0) {
    field_f0.resize(90);
    field_150 = 0;
}

// 0x71011b3130
// 0x71011b3370
// 0x71011b3430
// 0x71011b3440
// 0x71011b35b0
// 0x71011b35c0
Unk_241f068::~Unk_241f068() {}
