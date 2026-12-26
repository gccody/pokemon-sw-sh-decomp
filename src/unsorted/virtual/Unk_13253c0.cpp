// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>
#include <atomic>
#include "unsorted/Unk_23f4e40.h"

class Unk_24302f0 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context*) override;
    void vf8(Unk_23f4e40_Context*) override;
    u32 vf9(Unk_23f4e40_Context*) override;
    void vf10(Unk_23f4e40_Context*) override;
    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_24302f0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24302f0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24302f0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24302f0, field_a0, 0xa0);

// What makes the step that waits for the three objects, in the manager the context has: a
// placeholder signature (its definition is lifted).
Unk_239a418_Ref<Unk_239a418> Unk_13257a0(void* manager, void* heap, void* heapArg, void* refs);
struct Unk_104dbb0;
bool Unk_104dbb0_check(const Unk_104dbb0* self);
extern Unk_104dbb0* Unk_24ba598;

struct Unk_24ba560_Data {
    u8 _0[0x268];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data, field_268, 0x268);
extern Unk_24ba560_Data* Unk_24ba560;

struct Unk_23f4e40_Context {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;  // the manager
};
PKMN_OFFSET_ASSERT(Unk_23f4e40_Context, field_60, 0x60);

// The step that was made: whether it still runs.
struct Unk_24302f0_Step {
    u8 _0[0x54];
    std::atomic<s32> field_54;
};
PKMN_OFFSET_ASSERT(Unk_24302f0_Step, field_54, 0x54);

// One of the three objects: what it gives the step, and what it was answered.
class Unk_24302f0_Part {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418> vf2();

    struct Answer {
        u8 field_0;
        u32 field_4;  // an error
    };
    Answer GetAnswer() const { return field_70; }

    u8 _8[0x68];
    Answer field_70;
};
PKMN_OFFSET_ASSERT(Unk_24302f0_Part, field_70, 0x70);

struct Unk_24302f0_Refs {
    Unk_239a418_Ref<Unk_239a418> field_0[4];
};
// 0x71013253c0
u32 Unk_24302f0::vf7(Unk_23f4e40_Context*) {
    return 1;
}

// 0x71013255a0
void Unk_24302f0::vf10(Unk_23f4e40_Context*) {}

// 0x71013255b0
// NON_MATCHING: the original returns 0 from one block; here the last test's block has a copy of its
// own (with returns in the cases that's right, but the test for state 2 comes before the prologue).
u32 Unk_24302f0::vf9(Unk_23f4e40_Context* context) {
    u32 result = 0;
    switch (field_68) {
        case 0: {
            void* const heap = Unk_24ba560->field_268;
            Unk_24302f0_Refs refs;
            refs.field_0[0] = reinterpret_cast<Unk_24302f0_Part*>(field_90.m_ptr)->vf2();
            refs.field_0[1] = reinterpret_cast<Unk_24302f0_Part*>(field_98.m_ptr)->vf2();
            refs.field_0[3] = reinterpret_cast<Unk_24302f0_Part*>(field_a0.m_ptr)->vf2();
            field_88 = Unk_13257a0(Unk_239a418_Ref<Unk_239a418>(context->field_60).m_ptr, heap,
                                   const_cast<void**>(&heap), &refs);
            field_68 = 1;
            break;
        }
        case 1: {
            const Unk_24302f0_Step* step =
                reinterpret_cast<const Unk_24302f0_Step*>(field_88.m_ptr);
            if (step == nullptr || step->field_54.load() == 0) {
                const Unk_24302f0_Part::Answer answer =
                    reinterpret_cast<const Unk_24302f0_Part*>(field_90.m_ptr)->GetAnswer();
                if (answer.field_0 && answer.field_4 == 0)
                    field_68 = 2;
            }
            if (Unk_104dbb0_check(Unk_24ba598))
                field_68 = 2;
            break;
        }
        case 2:
            result = 1;
            break;
    }
    return result;
}

// 0x7101325a80; its type 0x7101325d30
const Unk_239a418_Type* Unk_24302f0::vf_type() {
    return Unk_GetType();
}
