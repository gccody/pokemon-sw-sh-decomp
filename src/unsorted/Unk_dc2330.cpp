// Scope: common
// How the step Unk_23efa58 (src/unsorted/lifted/Unk_dbf6d0.cpp adds it) is made.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include <vector>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

struct alignas(8) Unk_d28bc0 {
    u8 _0[8];
};
extern template void std::vector<Unk_d28bc0, Unk_2771620_Allocator<Unk_d28bc0>>::reserve(size_t);

// What the step holds; 0x7100dc2100 is its destructor.
struct alignas(16) Unk_23efa58_State {
    Unk_23efa58_State() {}
    ~Unk_23efa58_State();

    void* field_0 = nullptr;
    Unk_5cfaf0_Name field_8 = Unk_5cfaf0_Name("");
    u64 field_28[14] = {};
    u8 _98[0x2a0 - 0x98];
    Unk_239a418_Ref<Unk_239a418> field_2a0[8];
    u64 field_2e0[33] = {};
    u64 field_3e8;
};

// A step of the owner's (0x7100dbf6d0 adds it).
class Unk_23efa58 : public Unk_23f4e40 {
public:
    explicit Unk_23efa58(Unk_239a418_Allocator* allocator);
    ~Unk_23efa58() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;
    const Unk_239a418_Type* vf_type() override;

    Unk_23efa58_State field_90;
    bool field_480;
    std::vector<Unk_d28bc0, Unk_2771620_Allocator<Unk_d28bc0>> field_488;
    u32 field_4b8;
    u32 field_4bc;
    u32 field_4c0;
    u16 field_4c4;
    bool field_4c6;
    float32x4_t field_4d0;
    float32x4_t field_4e0;
    float32x4_t field_4f0;
    float32x4_t field_500;
};
PKMN_SIZE_ASSERT(Unk_23efa58, 0x510);
PKMN_OFFSET_ASSERT(Unk_23efa58, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_23efa58, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_23efa58, field_4d0, 0x4d0);

inline Unk_23efa58::Unk_23efa58(Unk_239a418_Allocator* allocator)
    : field_480(true),
      field_488(Unk_2771620_Allocator<Unk_d28bc0>(allocator)),
      field_4b8(0),
      field_4bc(0),
      field_4c0(0),
      field_4c4(0),
      field_4c6(false),
      field_4d0{0.0f, 480.0f, 590.0f, 0.0f},
      field_4e0{0.0f, 100.0f, 50.0f, 0.0f},
      field_4f0{0.0f, 642.75f, 726.7f, 0.0f},
      field_500{0.0f, 125.0f, 40.0f, 0.0f} {
    field_488.reserve(30);
}

// 0x7100dc2330 ~ Unk_New6CreateI11Unk_23efa58
template Unk_23efa58* Unk_New::Create<Unk_23efa58, Unk_239a418_Allocator*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& argument);
