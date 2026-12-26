// Scope: common
//
// The step that opens the app where a Pokemon remembers moves, opens it again as long as it's
// told to, and says what came of it (vtable 0x7102446748). Placeholder names: rename once the
// classes are known.
#include "unsorted/Unk_1253b10.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_7be010.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_23f4e40_Context {
    u8 _0[0x60];
    Unk_1253b10_Manager* field_60;
    u8 _68[0x28];
    Unk_239a418_Ref2<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_23f4e40_Context, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f4e40_Context, field_90, 0x90);

struct Unk_24ba560_Type {
    u8 _0[0x268];
    Unk_239a418_Allocator* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Type, field_268, 0x268);
extern Unk_24ba560_Type* Unk_24ba560;
struct Unk_24ba5a8_Type {
    u8 _0[0x60];
    Unk_1253b10_Manager* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_60, 0x60);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

Unk_239a418_Ref<Unk_239a418_Handle> Unk_c3f160(Unk_1253b10_Manager* self,
                                               Unk_239a418_Allocator* allocator,
                                               Unk_239a418_Allocator*& arg);
bool Unk_12fafe0(void* name, u32 move, void* pokemon);
void Unk_13017e0(void* menu);

inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_Start(Unk_239a418_Allocator* allocator) {
    Unk_239a418_Ref2<Unk_1253b10_Manager> manager(Unk_24ba5a8->field_60);
    return Unk_c3f160(manager.Get(), allocator, allocator);
}
inline void Unk_Tell(const Unk_5cfaf0_Name& name, u32 move, Unk_239a418_Ref<Unk_239a418> pokemon) {
    Unk_12fafe0(const_cast<Unk_5cfaf0_Name*>(&name), move, &pokemon);
}
inline Unk_2446808* Unk_FrameOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return Unk_DynamicCast<Unk_2446808>(reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60));
}

class Unk_2446738 : public Unk_23f4e40 {
public:
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    bool IsOpen() const {
        return field_88.m_ptr != nullptr && field_88.m_ptr->field_54.load() != 0;
    }

    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_7bdab0_Part* field_90;
    bool field_98;
};
PKMN_OFFSET_ASSERT(Unk_2446738, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2446738, field_98, 0x98);

// 0x7101506bd0
u32 Unk_2446738::vf9(Unk_23f4e40_Context* context) {
    Unk_2446808* app;
    switch (field_68) {
        case 0:
            field_88 = Unk_Start(Unk_24ba560->field_268);
            app = Unk_FrameOf(field_88);
            app->field_728 = field_90;
            field_68 = 2;
            return 0;
        case 2:
            if (IsOpen())
                return 0;
            if (field_90->field_4 == 1 && field_90->field_0 == 2) {
                field_90->field_4 = 0;
                field_90->field_0 = 3;
                field_88 = Unk_Start(Unk_24ba560->field_268);
                app = Unk_FrameOf(field_88);
                app->field_728 = field_90;
                field_68 = 3;
                return 0;
            }
            field_68 = 4;
            return 0;
        case 3:
            if (IsOpen())
                return 0;
            field_90->field_4 = 1;
            if (field_90->field_0 == 0) {
                field_90->field_0 = 3;
                field_88 = Unk_Start(Unk_24ba560->field_268);
                app = Unk_FrameOf(field_88);
                app->field_728 = field_90;
                field_68 = 2;
                return 0;
            }
            field_68 = 4;
            return 0;
        case 4:
            if (!field_90->field_19)
                Unk_13017e0(Unk_239a418_Ref2<Unk_239a418>(context->field_90).Get());
            field_68 = 5;
            return 0;
        case 5:
            if (field_90->field_4 != 2 && field_90->field_0 == 1) {
                Unk_Tell("LEARN_SKILL", field_90->field_8,
                         Unk_239a418_Ref<Unk_239a418>(
                             reinterpret_cast<Unk_239a418*>(field_90->Unk_Item())));
            }
            return 1;
    }
    return 1;
}
