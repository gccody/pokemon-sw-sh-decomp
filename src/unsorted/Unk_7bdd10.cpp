// Scope: common
// Unk_23aa1b8 (vtable 0x71023aa1b8), a step on Unk_23f5318: its two
// constructors (each inline in a Create) and the two functions that make one
// and add it to its manager. Its other virtual functions are
// elsewhere (src/unsorted/virtual/Unk_7be000.cpp, src/unsorted/lifted/Unk_7bded0.cpp).
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_7be010.h"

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
    u32 vf8() override;

    // Handed on, unlike the fields the step reads itself.
    Unk_7bdd10_State* Unk_State() { return &field_84; }

    void Unk_Check() {
        if (field_260 == nullptr && field_208.field_50)
            field_208.field_50 = false;
    }

    Unk_7bdd10_State field_84;
    Unk_239a418_Allocator* field_1f8;
    Unk_1253b10_Manager* field_200;
    Unk_7bdd10_Desc field_208;
    bool* field_260;  // where the result goes, or null
    Unk_7bdab0_Part field_268;
    u32 field_284;
    u32 field_288 = 0;
};
PKMN_OFFSET_ASSERT(Unk_23aa1b8, field_84, 0x84);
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

Unk_239a418_Ref<Unk_239a418_Handle> Unk_c3f160(Unk_1253b10_Manager* self,
                                               Unk_239a418_Allocator* allocator,
                                               Unk_239a418_Allocator*& arg);
extern template Unk_239a418_Ref<Unk_239a418_Handle>
Unk_1253b10_Make<Unk_23fb288, Unk_239a418_Allocator*&, void*&, void*&, void*&>(
    Unk_1253b10_Manager* self,
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg,
    void*& arg1,
    void*& arg2,
    void*& arg3);

// The frame a handle leads to.
inline Unk_2446808* Unk_FrameOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_DynamicCast<Unk_2446808>(
                                         reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60))
                                   : nullptr;
}

// What comes first: told how far the step is and what the step was told.
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_7be010_First(Unk_1253b10_Manager* const& manager,
                                                            Unk_239a418_Allocator*& allocator,
                                                            void*&& state,
                                                            void*&& desc,
                                                            void*& answer) {
    return Unk_1253b10_Make<Unk_23fb288>(manager, allocator, allocator, state, desc, answer);
}

// 0x71007be010
u32 Unk_23aa1b8::vf8() {
    if (field_84.field_4)
        return 1;
    field_84.field_0 = field_288;
    switch (field_288) {
        case 2:
            field_84.field_168 = field_268.field_0 == 1;
            if (field_84.field_168)
                field_84.field_16c = field_268.field_c;
            // fallthrough
        case 0: {
            field_288 = 1;
            Unk_7be010_First(field_200, field_1f8, Unk_State(), &field_208,
                             reinterpret_cast<void*&>(field_260));
            break;
        }
        case 1: {
            field_288 = 2;
            field_268.Unk_Clear();
            field_268.field_19 = field_208.field_51;
            field_268.field_8 = field_84.field_15c;
            field_268.Unk_Item() = reinterpret_cast<Unk_7be010_List*>(field_208.field_40.m_ptr)
                                       ->vf10(field_84.field_158);
            field_268.field_1a = true;
            Unk_FrameOf(Unk_c3f160(field_200, field_1f8, field_1f8))->field_728 = &field_268;
            break;
        }
    }
    return 0;
}
