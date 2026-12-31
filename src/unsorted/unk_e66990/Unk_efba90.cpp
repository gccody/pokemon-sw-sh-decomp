// Scope: common
//
// The step of a hatching egg (vtable 0x71023f9688): it runs the egg's demo, gives the Pokemon to
// the team, records how it was met and fades back in. Placeholder names: rename once the classes
// are known.
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_1253b10.h"
#include "unsorted/Unk_23f4e40.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_efd570;
struct Unk_efca10;
struct Unk_efca10_arg1;
struct Unk_efca20;
struct Unk_efca20_arg1;
void Unk_efd570_setField720(Unk_efd570* demo, u64 egg);
void Unk_1539b10(void* context, u64 result);
bool Unk_12fac60(void* name, void* object);
void Unk_12fa690(void* callable);
void Unk_c43ed0(u64 fade, u32 a1, u32 a2, u32 a3);
#pragma GCC visibility push(hidden)
void Unk_efc920(void*, void*);
void Unk_efca00_update();
void Unk_efca10_set(const Unk_efca10*, Unk_efca10_arg1*);
void Unk_efca20_set(const Unk_efca20*, Unk_efca20_arg1*);
#pragma GCC visibility pop

struct Unk_24ba560_Type {
    u8 _0[0x268];
    Unk_239a418_Allocator* field_268;
};
extern Unk_24ba560_Type* Unk_24ba560;
extern u64 Unk_24ba638;

struct Unk_23f5318 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
// The demo.
class Unk_23f9868 : public Unk_672c10_Step {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f41d0::Unk_GetType());
        return &type;
    }
};
extern template Unk_239a418_Ref<Unk_239a418_Handle>
Unk_1253b10_Make<Unk_23f9868, Unk_239a418_Allocator*&>(Unk_1253b10_Manager*,
                                                       Unk_239a418_Allocator*,
                                                       Unk_239a418_Allocator*&);

struct Unk_23f4e40_Context {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_1253b10_Manager> field_60;
};

// The egg, and how it went (1 when it was stopped).
struct Unk_efba90_Egg {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u32 field_8;
};

// What a step answers with.
struct Unk_efba90_Result {
    u32 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    bool field_10;
};

class Unk_23f9678 : public Unk_23f4e40 {
public:
    ~Unk_23f9678() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context*) override;
    void vf8(Unk_23f4e40_Context*) override;
    u32 vf9(Unk_23f4e40_Context*) override;
    void vf10(Unk_23f4e40_Context*) override;

    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    Unk_efba90_Egg* field_90;
    Unk_efba90_Result field_98;
};
PKMN_OFFSET_ASSERT(Unk_23f9678, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f9678, field_98, 0x98);

inline void Unk_efba90_Met(void* name, Unk_239a418_Ref2<Unk_239a418> pokemon) {
    Unk_12fac60(name, &pokemon);
}

// 0x7100efba90
u32 Unk_23f9678::vf9(Unk_23f4e40_Context* context) {
    switch (field_68) {
        case 0: {
            Unk_239a418_Allocator* allocator = Unk_24ba560->field_268;
            field_88 = Unk_1253b10_Make<Unk_23f9868>(
                Unk_239a418_Ref<Unk_1253b10_Manager>(context->field_60).m_ptr, allocator,
                allocator);
            {
                Unk_239a418_Ref<Unk_23f9868> demo = field_88.m_ptr != nullptr
                                                        ? Unk_Lock<Unk_23f9868>(field_88.m_ptr)
                                                        : Unk_239a418_Ref<Unk_23f9868>();
                Unk_efd570_setField720(reinterpret_cast<Unk_efd570*>(demo.m_ptr),
                                       reinterpret_cast<u64>(field_90));
            }
            field_68 = 1;
            return 0;
        }
        case 1:
            if (field_88.m_ptr != nullptr && field_88.m_ptr->field_54.load() != 0)
                return 0;
            field_68 = 2;
            return 0;
        case 2:
            if (field_90->field_8 != 1) {
                field_98.field_0 = 3;
                field_98.field_10 = true;
                field_98.field_8 = field_90->field_0;
                Unk_1539b10(context, reinterpret_cast<u64>(&field_98));
                field_68 = 3;
                return 0;
            }
            break;
        case 3: {
            {
                Unk_5cfaf0_Name name("MEET_BY_EGG");
                Unk_efba90_Met(&name, field_90->field_0);
            }
            Unk_add740_Callable callable = Unk_add740_Callable::Unk_Of(
                this, Unk_efc920, Unk_efca00_update, Unk_efca10_set, Unk_efca20_set);
            Unk_12fa690(&callable);
            break;
        }
        default:
            return 1;
    }
    Unk_c43ed0(Unk_24ba638, 0, 0, 0);
    return 1;
}
