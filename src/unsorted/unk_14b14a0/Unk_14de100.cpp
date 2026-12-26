// Scope: common
// Unk_24442f0 (vtable 0x71024442f0), a step on Unk_23f5318 with Unk_23aa1b8's
// members (src/unsorted/Unk_7bdd10.cpp): its constructor, inline in its Create, and vf8, its step.
// Its destructors are in Unk_14de2c0.cpp. Placeholder names: rename once the
// classes are known.
#include "unsorted/Unk_7be010.h"

class Unk_24442f0 : public Unk_23f5318 {
public:
    Unk_24442f0(Unk_239a418_Allocator* a,
                Unk_1253b10_Manager* b,
                const Unk_7bdd10_Desc& desc,
                bool* c)
        : field_1f8(a), field_200(b), field_208(desc), field_260(c) {
        Unk_Check();
    }
    ~Unk_24442f0() override;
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
PKMN_OFFSET_ASSERT(Unk_24442f0, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_24442f0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_24442f0, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_24442f0, field_288, 0x288);
static_assert(sizeof(Unk_24442f0) == 0x290, "Unk_24442f0");

// 0x71014de100
template Unk_24442f0* Unk_New::Create<Unk_24442f0>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Allocator*&,
                                                   Unk_1253b10_Manager*&,
                                                   Unk_7bdd10_Desc&,
                                                   bool*&);

// The frame a handle leads to.
inline Unk_2446808* Unk_FrameOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_DynamicCast<Unk_2446808>(
                                         reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60))
                                   : nullptr;
}
template <>
Unk_2446808* Unk_New::Create<Unk_2446808, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* allocator,
                                                                   Unk_239a418_Allocator*& arg);
// As Unk_1253b10_Add and Unk_1253b10_Make, without the pair.
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_14de400_Add(Unk_1253b10_Manager* self,
                                                           Unk_239a418_Ref<Unk_672c10_Step> step) {
    Unk_239a418_Ref<Unk_239a418_Handle> handle = step.m_ptr->vf2();
    Unk_672c10(self, std::move(step));
    return std::move(handle);
}
template <class T, class... Args>
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_14de400_Make(Unk_1253b10_Manager* self,
                                                            Unk_239a418_Allocator* allocator,
                                                            Args&&... args) {
    T* step = Unk_New().Create<T>(allocator, std::forward<Args>(args)...);
    return Unk_14de400_Add(self, Unk_239a418_Ref<Unk_672c10_Step>(step));
}
// Makes the frame and adds it, its handle read from it.
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_14de400_AddFrame(Unk_1253b10_Manager* self,
                                                                Unk_239a418_Allocator* a,
                                                                Unk_239a418_Allocator*& b) {
    Unk_239a418_Ref<Unk_672c10_Step> step(Unk_New().Create<Unk_2446808>(a, b));
    Unk_239a418_Ref<Unk_239a418_Handle> handle(step.m_ptr->m_handle);
    Unk_672c10(self, std::move(step));
    return handle;
}
// What comes first: told how far the step is and what the step was told.
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_7be010_First(Unk_1253b10_Manager* const& manager,
                                                            Unk_239a418_Allocator*& allocator,
                                                            void*&& state,
                                                            void*&& desc,
                                                            void*& answer) {
    return Unk_14de400_Make<Unk_23fb288>(manager, allocator, allocator, state, desc, answer);
}

// 0x71014de400
u32 Unk_24442f0::vf8() {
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
            Unk_FrameOf(Unk_14de400_AddFrame(field_200, field_1f8, field_1f8))->field_728 =
                &field_268;
            break;
        }
    }
    return 0;
}
