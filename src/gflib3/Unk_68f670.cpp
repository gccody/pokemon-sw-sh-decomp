// Scope: common
// Adds what an effects' system draws to a pipeline's passes: one node for all of it, or one for
// each of the steps that the system's settings name. Placeholder names: rename once the classes are
// known.
#include <utility>
#include <vector>

#include <types.h>

#include "gflib3/Unk_2399590.h"
#include "gflib3/Unk_239b8d8.h"
#include "gflib3/Unk_239bb58.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

class Unk_239bd80;
struct Unk_6917a0_Self {
    // 0x7100691d20: the node for an object, and its item's index.
    Unk_2399590* Unk_691d20(Unk_239bd80* object, u32* index);
};

void Unk_5d2070(Unk_2399590* self, Unk_2399590* parent, Unk_2399590* child);
void* Unk_6032f0(void* pipeline, void* name);
void Unk_602930(void* pipeline, void* drawn);

// What draws the effects (vtable 0x71023a1af8).
class Unk_23a1af8 : public Unk_239bb58 {
public:
    Unk_23a1af8(u32 a1, u32 a2)
        : Unk_239bb58(0, true), field_c0(a1), field_c4(a2), field_c8(-1), field_cc(false) {}
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;

    Unk_239a418_Ref<Unk_239a418> field_b0;  // the colour and the depth
    Unk_239a418_Ref<Unk_239a418> field_b8;
    u32 field_c0;
    u32 field_c4;
    s32 field_c8;
    bool field_cc;
};
PKMN_OFFSET_ASSERT(Unk_23a1af8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a1af8, field_c0, 0xc0);
PKMN_SIZE_ASSERT(Unk_23a1af8, 0xd0);
// 0x7100690870, 0x71006909c0: make one.
Unk_239bb58*
Unk_690870(void* factory, void* allocator, void* color, void* depth, void* a4, void* a5, void* a6);
Unk_239bb58*
Unk_6909c0(void* factory, void* allocator, void* color, void* depth, void* a4, void* a5, void* a6);

struct Unk_6903b0_Refs {
    Unk_6903b0_Refs() {}
    Unk_6903b0_Refs(const Unk_6903b0_Refs& other);  // 0x7100690610
    ~Unk_6903b0_Refs();                             // 0x7100690740

    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    Unk_239a418_Ref<Unk_239a418> field_18[8];
};
PKMN_SIZE_ASSERT(Unk_6903b0_Refs, 0x58);
struct Unk_6903b0_Item {
    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    Unk_6903b0_Refs field_8;
};
PKMN_SIZE_ASSERT(Unk_6903b0_Item, 0x60);
extern template void
std::vector<Unk_6903b0_Item, Unk_2771620_Allocator<Unk_6903b0_Item>>::__emplace_back_slow_path<>();

// A step that some of the effects are drawn at.
struct Unk_68f670_Step {
    bool field_0;  // whether there is one
    u32 field_4;
    Unk_5cfaf0_Name field_8;
    u64 field_28;
};
PKMN_SIZE_ASSERT(Unk_68f670_Step, 0x30);

struct Unk_68f670_System {
    Unk_68f670_Step Unk_GetStep(s32 index) const { return field_b8[index]; }

    u8 _0[0x50];
    bool field_50;  // whether the effects are drawn at the steps that follow
    u32 field_54;
    u32 field_58;
    u32 field_5c;
    Unk_5cfaf0_Name field_60;
    Unk_5cfaf0_Name field_80;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    Unk_68f670_Step field_b8[8];
};
PKMN_OFFSET_ASSERT(Unk_68f670_System, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_68f670_System, field_b8, 0xb8);

struct Unk_68f670_Self : Unk_239a418 {
    u32 field_60;
    bool field_64;
    f32 field_68;
    std::vector<Unk_6903b0_Item, Unk_2771620_Allocator<Unk_6903b0_Item>> field_70;
};
PKMN_OFFSET_ASSERT(Unk_68f670_Self, field_70, 0x70);

extern Unk_68f670_System* Unk_24ba320;

// How gflib3 makes an object (Unk_New, src/gflib3/Unk_New.h): the two instances that take the
// colour and the depth differ in what the step is, a value of the system's or one of a copy.
struct Unk_68f670_New {
    Unk_239bb58* Create(Unk_239a418_Allocator* allocator,
                        Unk_239a418*& color,
                        Unk_239a418*& depth,
                        u32& kind,
                        u32& index,
                        const u32& step) {
        return Unk_690870(this, allocator, &color, &depth, &kind, &index, const_cast<u32*>(&step));
    }
    Unk_239bb58* Create(Unk_239a418_Allocator* allocator,
                        Unk_239a418*& color,
                        Unk_239a418*& depth,
                        u32& kind,
                        u32& index,
                        u32&& step) {
        return Unk_6909c0(this, allocator, &color, &depth, &kind, &index, &step);
    }
};
template <class T>
inline Unk_239a418_Ref<Unk_239bb58> Unk_68f670_Make(Unk_239a418_Allocator* allocator,
                                                    Unk_239a418*& color,
                                                    Unk_239a418*& depth,
                                                    u32& kind,
                                                    u32& index,
                                                    T&& step) {
    return Unk_239a418_Ref<Unk_239bb58>(
        Unk_68f670_New().Create(allocator, color, depth, kind, index, std::forward<T>(step)));
}

// 0x710068f670
void Unk_68f670(void* p, u64 a1) {
    Unk_68f670_Self* self = static_cast<Unk_68f670_Self*>(p);
    Unk_239bb58* pipeline = reinterpret_cast<Unk_239bb58*>(a1);
    const Unk_68f670_System* system = Unk_24ba320;
    self->field_70.emplace_back();
    Unk_6903b0_Item& item = self->field_70.back();
    item.field_0 = pipeline->vf2();
    u32 index;
    Unk_2399590* node = reinterpret_cast<Unk_6917a0_Self*>(Unk_24ba320)
                            ->Unk_691d20(reinterpret_cast<Unk_239bd80*>(pipeline), &index);
    node->field_148.Lock();
    if (system->field_50) {
        Unk_239b8d8* pass = static_cast<Unk_239b8d8*>(
            Unk_6032f0(pipeline, const_cast<Unk_5cfaf0_Name*>(&system->field_80)));
        Unk_239a418* color = pass->field_b0.m_ptr;
        Unk_239a418* depth = pass->field_130.m_ptr;
        const auto add = [&](Unk_239bb58* drawn) {
            Unk_5d2070(node, nullptr, reinterpret_cast<Unk_2399590*>(drawn->field_70.m_ptr));
            Unk_602930(pipeline, drawn);
        };
        {
            Unk_239a418_Ref<Unk_239bb58> drawn = Unk_68f670_Make(
                self->field_8, color, depth, self->field_60, index, system->field_54);
            drawn.m_ptr->field_80 = system->field_60;
            add(drawn.m_ptr);
            item.field_8.field_0 =
                std::move(reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(drawn));
        }
        {
            Unk_239a418_Ref<Unk_239bb58> drawn = Unk_68f670_Make(
                self->field_8, color, depth, self->field_60, index, system->field_58);
            drawn.m_ptr->field_80 = system->field_80;
            drawn.m_ptr->field_a0 = system->field_a0;
            add(drawn.m_ptr);
            item.field_8.field_8 =
                std::move(reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(drawn));
        }
        {
            Unk_239a418_Ref<Unk_239bb58> drawn = Unk_68f670_Make(
                self->field_8, color, depth, self->field_60, index, system->field_5c);
            drawn.m_ptr->field_80 = system->field_80;
            drawn.m_ptr->field_a0 = system->field_a8;
            add(drawn.m_ptr);
            item.field_8.field_10 =
                std::move(reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(drawn));
        }
        for (s32 i = 0; i < 8; ++i) {
            const Unk_68f670_Step step = system->Unk_GetStep(i);
            if (step.field_0) {
                Unk_239a418_Ref<Unk_239bb58> drawn =
                    Unk_68f670_Make(self->field_8, color, depth, self->field_60, index,
                                    system->Unk_GetStep(i).field_4);
                drawn.m_ptr->field_80 = step.field_8;
                drawn.m_ptr->field_a0 = step.field_28;
                add(drawn.m_ptr);
                item.field_8.field_18[i] =
                    std::move(reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(drawn));
            }
        }
    } else {
        item.field_8.field_0 = Unk_239a418_Ref<Unk_239a418>(
            Unk_New().Create<Unk_23a1af8>(self->field_8, self->field_60, index));
    }
    node->field_148.Unlock();
}
