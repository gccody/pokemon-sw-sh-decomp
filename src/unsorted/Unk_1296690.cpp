// Scope: common
// The constructor of Unk_242b430 (vtable 0x710242b440): the step (src/unsorted/Unk_23f4e40.h)
// that runs the Poke Job app, with its list of jobs, its settings and a Pokemon. Placeholder
// names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3b8.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_a74910.h"

// A Pokemon (src/unsorted/Unk_76f440.h).
class Unk_23a7aa8 : public Unk_239a418 {
public:
    Unk_23a7aa8(Unk_239a418_Allocator* allocator, u32, u32, void*);  // 0x710076f550

    u8 _60[0x58];
};
PKMN_SIZE_ASSERT(Unk_23a7aa8, 0xb8);

void Unk_a74910(void* settings);
struct Unk_11061d0;
void Unk_11061d0_set(Unk_11061d0* node);
void Unk_1298170(void* jobs, bool all);

namespace {

// The settings, made out of line (0x7100a74910).
struct Unk_1296690_Settings {
    Unk_1296690_Settings() { Unk_a74910(this); }
    Unk_a74910_Settings& Unk_Get() { return *reinterpret_cast<Unk_a74910_Settings*>(this); }

    u64 _0[0x1a8 / 8];
};
PKMN_SIZE_ASSERT(Unk_1296690_Settings, 0x1a8);

// A node of a data document (src/unsorted/Unk_1106320.h), made out of line.
struct Unk_1296690_Node {
    Unk_1296690_Node() { Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(this)); }

    u64 _0[2];
};
PKMN_SIZE_ASSERT(Unk_1296690_Node, 0x10);

// The list of jobs (Unk_1298270_Jobs, src/unsorted/Unk_1298270.h) with what's in front of it.
struct Unk_1296690_Jobs {
    explicit Unk_1296690_Jobs(void* allocator) {
        field_130 = allocator;
        field_138 = false;
        field_3dc = 0;
        field_3e0 = false;
        field_3e1 = false;
    }

    Unk_236d618 field_0;
    Unk_1296690_Node field_110;
    Unk_1296690_Node field_120;
    void* field_130;
    bool field_138;
    u32 field_13c;
    s32 field_140[167];
    s32 field_3dc;
    bool field_3e0;
    bool field_3e1;
};
PKMN_OFFSET_ASSERT(Unk_1296690_Jobs, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1296690_Jobs, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1296690_Jobs, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1296690_Jobs, field_3dc, 0x3dc);
PKMN_OFFSET_ASSERT(Unk_1296690_Jobs, field_3e0, 0x3e0);
PKMN_SIZE_ASSERT(Unk_1296690_Jobs, 0x3f0);

}  // namespace

class Unk_242b430 : public Unk_23f4e40 {
public:
    explicit Unk_242b430(void* allocator);
    ~Unk_242b430() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_1296690_Settings field_90;
    u32 field_238 = 0;
    Unk_1296690_Settings* field_240 = nullptr;
    u64 field_248 = 0;
    Unk_1296690_Jobs field_250;
    Unk_239a418_Ref<Unk_23a7aa8> field_640;
    u32 field_648 = 8;
    s32 field_64c = -1;
    s32 field_650 = -1;
    u32 field_654 = 6;
    s32 field_658 = -1;
    bool field_65c = false;
    bool field_65d = false;
    u64 field_660;
    Unk_239a418_Ref<Unk_239a418> field_668;
    Unk_239a418_Ref<Unk_239a418> field_670;
    u64 field_678 = 0;
    bool field_680 = false;
    u32 field_684 = 3;
    u32 field_688 = 1;
    Unk_239a418_Ref<Unk_239a418> field_690;
};
PKMN_OFFSET_ASSERT(Unk_242b430, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_242b430, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_242b430, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_242b430, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_242b430, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_242b430, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_242b430, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_242b430, field_684, 0x684);
PKMN_OFFSET_ASSERT(Unk_242b430, field_690, 0x690);

// 0x7101296690 (Shield 0x71012966c0)
Unk_242b430::Unk_242b430(void* allocator) : field_250(allocator) {
    field_660 = 0;
    Unk_239a418_Allocator* heap = static_cast<Unk_239a418_Allocator*>(allocator);
    field_640 =
        Unk_239a418_Ref<Unk_23a7aa8>(Unk_New().Create<Unk_23a7aa8>(heap, heap, 0u, 0u, nullptr));
    field_90.Unk_Get() = Unk_a74910_Settings::Unk_One();
    field_240 = &field_90;
    Unk_1298170(&field_250, true);
}
