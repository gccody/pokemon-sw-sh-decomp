// Scope: common
// Unk_23aa1b8 (vtable 0x71023aa1b8), a step on Unk_23f5318: its two
// constructors (each inline in a Create) and the two functions that make one
// and add it to its manager. Its virtual functions are in other files
// (src/unsorted/virtual/Unk_7be000.cpp, src/unsorted/lifted/Unk_7bded0.cpp).
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_1253b10.h"
#include "unsorted/Unk_7bdab0.h"

// Its base (vtable 0x71023f5318). Its constructor is 0x7100ea03d0.
class Unk_23f5318 : public Unk_672c10_Step {
public:
    Unk_23f5318();
    ~Unk_23f5318() override;
    const Unk_239a418_Type* vf_type() override;
    virtual u32 vf7();
    virtual u32 vf8();
    virtual void vf9();
    virtual void vf10();
    virtual u32 vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual u32 vf17();
    virtual void vf18();

    bool field_80;
};

// What a step is told: what to do, and an object that goes with it.
struct Unk_7bdd10_Desc {
    struct Part {
        u32 field_0[15];
    } field_0;
    Unk_239a418_Ref2<Unk_239a418> field_40;
    u32 field_48;
    u32 field_4c;
    bool field_50;
    bool field_51;
};
PKMN_OFFSET_ASSERT(Unk_7bdd10_Desc, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_7bdd10_Desc, field_50, 0x50);

class Unk_23aa1b8 : public Unk_23f5318 {
public:
    Unk_23aa1b8(Unk_239a418_Allocator* a, Unk_1253b10_Manager* b, const Unk_7bdd10_Desc& desc)
        : field_1f8(a), field_200(b), field_208(desc), field_260(nullptr) {
        Unk_Check();
    }
    Unk_23aa1b8(Unk_239a418_Allocator* a,
                Unk_1253b10_Manager* b,
                const Unk_7bdd10_Desc& desc,
                bool* c)
        : field_1f8(a), field_200(b), field_208(desc), field_260(c) {
        Unk_Check();
    }
    ~Unk_23aa1b8() override;

    void Unk_Check() {
        if (field_260 == nullptr && field_208.field_50)
            field_208.field_50 = false;
    }

    u32 field_84 = 0;
    bool field_88 = false;
    u32 field_8c[0x54] = {};
    s32 field_1dc = -1;
    u32 field_1e0;
    u32 field_1e4 = 0;
    u32 field_1e8 = 0;
    bool field_1ec = false;
    bool field_1ed = false;
    u32 field_1f0;
    Unk_239a418_Allocator* field_1f8;
    Unk_1253b10_Manager* field_200;
    Unk_7bdd10_Desc field_208;
    bool* field_260;  // where the result goes, or null
    Unk_7bdab0_Part field_268;
    u32 field_284;
    u32 field_288 = 0;
};
PKMN_OFFSET_ASSERT(Unk_23aa1b8, field_1dc, 0x1dc);
PKMN_OFFSET_ASSERT(Unk_23aa1b8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23aa1b8, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_23aa1b8, field_288, 0x288);
static_assert(sizeof(Unk_23aa1b8) == 0x290, "Unk_23aa1b8");

// 0x71007bdc00
// 0x71007bdd10
template Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Make<Unk_23aa1b8>(Unk_1253b10_Manager*,
                                                                           Unk_239a418_Allocator*,
                                                                           Unk_239a418_Allocator*&,
                                                                           Unk_1253b10_Manager*&,
                                                                           Unk_7bdd10_Desc&,
                                                                           bool*&);

// 0x7100d9c970
// 0x7100d9ca80
template Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Make<Unk_23aa1b8>(Unk_1253b10_Manager*,
                                                                           Unk_239a418_Allocator*,
                                                                           Unk_239a418_Allocator*&,
                                                                           Unk_1253b10_Manager*&,
                                                                           Unk_7bdd10_Desc&);
