// Scope: common
// Makes a scenario step (Unk_23ed920): Unk_New::Create with its constructor inlined. The class's
// destructor and the rest of its virtual functions are src/unsorted/Unk_d76000.cpp's. Placeholder
// names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_cdd480_Entry.h"
#include "unsorted/frames/Unk_106e150_View.h"

// Laid out as Unk_23ee950's fields from +0xc8 on (src/unsorted/Unk_d9bdb0.cpp).
struct Unk_23ed920_Field188 {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u32 field_8 = 0;
    u32 field_c = 0;
    u32 field_10 = 0;
    bool field_14 = false;
    bool field_15 = true;
    u16 field_16 = 70;
    u8 field_18 = 0;
    u8 field_19 = 0;
    u32 field_1c = 0;
    u32 field_20 = 1;
    u8 field_24[10]{};
};
PKMN_SIZE_ASSERT(Unk_23ed920_Field188, 0x30);
PKMN_OFFSET_ASSERT(Unk_23ed920_Field188, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_23ed920_Field188, field_20, 0x20);

class Unk_23ed920 : public Unk_23f4e40 {
public:
    Unk_23ed920();
    ~Unk_23ed920() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    u64 field_88 = 0;
    u64 field_90 = 0;
    u32 field_98 = 0;
    u64 field_a0 = 0xcbf29ce484222645;  // a name's hash: of an empty one here
    u32 field_a8 = 0;
    s32 field_ac = -1;
    Unk_239a418_Ref<Unk_239a418> field_b0;
    Unk_cdd480_Entry field_b8;
    u64 field_110 = 0;
    u64 field_118 = 0;
    s32 field_120 = -1;
    u32 field_124 = 0;
    u32 field_128;
    f32 field_12c[4]{};
    bool field_13c = true;
    bool field_13d = true;
    bool field_13e = false;
    bool field_13f = false;
    bool field_140 = false;
    bool field_141 = true;
    bool field_142 = true;
    bool field_143 = false;
    bool field_144 = false;
    bool field_145 = false;
    u64 field_148 = 0;
    u64 field_150 = 0;
    u64 field_158 = 0;
    u32 field_160;
    u16 field_164;
    Unk_1074da0 field_168;
    Unk_23ed920_Field188 field_188;
    u32 field_1b8 = 0;
    Unk_239a418_Ref<Unk_239a418> field_1c0;
    u16 field_1c8 = 0;
    u32 field_1cc = 6;
    u16 field_1d0 = 0;
    u32 field_1d4 = 0;
    u32 field_1d8 = 0;
};
PKMN_SIZE_ASSERT(Unk_23ed920, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_141, 0x141);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_1d8, 0x1d8);

inline Unk_23ed920::Unk_23ed920() {
    field_148 = 0xcbf29ce484222645;
    field_150 = 0xcbf29ce484222645;
    field_160 = 0;
    field_164 = 0;
    field_128 = 0;
}

// 0x7100d7ad00 (Shield 0x7100d7ad30)
template Unk_23ed920* Unk_New::Create<Unk_23ed920>(Unk_239a418_Allocator* allocator);
