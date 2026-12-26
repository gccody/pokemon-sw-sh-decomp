// Scope: common
//
// A step that hides the scene's view while another step runs, and shows it once that one is gone.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_1253b10.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_8e1ef0.h"

class Unk_243ffe0;

struct Unk_1485ab0_Steps {
    u8 _0[0x268];
    Unk_239a418_Allocator* field_268;
};
struct Unk_1485ab0_View {
    u8 _0[0x630];
    void* field_630;
};
struct Unk_1485ab0_Scene : Unk_239a418 {
    Unk_1485ab0_View* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1485ab0_Scene, field_60, 0x60);

struct Unk_23f4e40_Context {
    // The scene's view.
    Unk_1485ab0_View* GetView() const {
        Unk_239a418_Ref<Unk_1485ab0_Scene> scene = field_90;
        return scene.m_ptr->field_60;
    }

    u8 _0[0x60];
    Unk_239a418_Ref<Unk_1253b10_Manager> field_60;
    u8 _68[0x28];
    Unk_239a418_Ref<Unk_1485ab0_Scene> field_90;
};

class Unk_243fdf0 : public Unk_23f4e40 {
public:
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context*) override;
    void vf8(Unk_23f4e40_Context*) override;
    u32 vf9(Unk_23f4e40_Context*) override;
    void vf10(Unk_23f4e40_Context*) override;

    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
};
PKMN_OFFSET_ASSERT(Unk_243fdf0, field_88, 0x88);

void Unk_14e0350(void* self, u32, u32);
void Unk_14e0450(void* self, u32, bool);

extern template Unk_239a418_Ref<Unk_239a418_Handle>
Unk_1253b10_Make<Unk_243ffe0, Unk_239a418_Allocator*&>(Unk_1253b10_Manager*,
                                                       Unk_239a418_Allocator*,
                                                       Unk_239a418_Allocator*&);

// 0x7101485ab0
u32 Unk_243fdf0::vf9(Unk_23f4e40_Context* context) {
    switch (field_68) {
        case 0: {
            Unk_1485ab0_View* view = context->GetView();
            if (view != nullptr && view->field_630 != nullptr)
                Unk_14e0350(view->field_630, 0, 0);
            Unk_239a418_Allocator* allocator =
                reinterpret_cast<Unk_1485ab0_Steps*>(Unk_24ba560)->field_268;
            field_88 = Unk_1253b10_Make<Unk_243ffe0>(
                Unk_239a418_Ref<Unk_1253b10_Manager>(context->field_60).m_ptr, allocator,
                allocator);
            field_68 = 1;
            [[fallthrough]];
        }
        case 1: {
            if (field_88.m_ptr != nullptr && field_88.m_ptr->field_54.load() != 0)
                return 0;
            Unk_1485ab0_View* view = context->GetView();
            if (view != nullptr && view->field_630 != nullptr)
                Unk_14e0450(view->field_630, 0, false);
            break;
        }
    }
    return 1;
}
