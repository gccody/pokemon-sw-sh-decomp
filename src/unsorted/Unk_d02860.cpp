// Scope: common
//
// Unk_d02860_Object (vtable 0x71023e60f0, Unk_23e60f0 where its type getter
// and its empty slot 19 are generated), one of the objects the classes on
// Unk_23e14a8 make (src/unsorted/Unk_23e14a8.cpp, where it is declared by its
// size only), on Unk_ce3a10_Object (src/field/content/Unk_ce3a10.cpp,
// declared in src/unsorted/Unk_d56dd0.h): its constructor, which reads four
// fields of its table and, unless the base's field_1a0 holds one hash, sets
// the name of its model (a nest's) and hands that name and its animation
// configuration's to the base's functions, and its destructor's D0 and
// thunks, and its slot 13, which looks for its state in the save and makes the
// node that keeps it up to date. Placeholder names: rename once the classes are
// known.
#include "unsorted/Unk_d56dd0.h"

#include <types.h>

#include "gflib3/Unk_2399928.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_136c4d0.h"
#include "unsorted/Unk_24ba5a8_Scene.h"
#include "unsorted/Unk_d0c0.h"

// Unk_23dcdd0's functions (0x7100c85cc0 and 0x7100c86c80, not decompiled)
// that each make a 0x250-byte object holding a copy of the name given: this
// object passes its model's and its animation configuration's. Free
// functions, as src/field/content/Unk_d03d70.cpp declares the others.
void Unk_c85cc0(Unk_23dcdd0* self, const Unk_5cfaf0_Name& name, void* arg);
void Unk_c86c80(Unk_23dcdd0* self, const Unk_5cfaf0_Name& name, void* arg);

// 0x7100c85770: Unk_23ddd68's slot 13.
bool Unk_c85770(Unk_23ddd68* self,
                void* arg1,
                Unk_239a418_Ref<Unk_239a418> arg2,
                Unk_239a418_Ref<Unk_239a418> arg3,
                Unk_239a418_Ref<Unk_239a418> arg4,
                u64 arg5,
                u64 arg6);
// 0x7100c6c980: whether its animation is at the state of this name.
bool Unk_c6c980(void* self, void* name);

// The save's blocks.
struct Unk_24ba4e0_Type {
    Unk_239a418_Ref2<Unk_2432608> Unk_GetBlock() const { return field_248; }

    u8 _0[0x248];
    Unk_239a418_Ref2<Unk_2432608> field_248;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_248, 0x248);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// The names of the animation's inputs.
extern const Unk_5cfaf0_Name Unk_27dbe28;
extern const Unk_5cfaf0_Name Unk_27dbe48;

// Its destructor is inline and none of its slots is declared here, so its
// vtable, its D0 (0x7100d02f40) and its destructor thunks
// (0x7100d03040/0x7100d03090 for +0x48, 0x7100d03240/0x7100d03290 for +0x50)
// are emitted with its constructor. Its D2 is the base's (inlined into them).
// 16-byte aligned, as the objects are.
class alignas(16) Unk_d02860_Object : public Unk_ce3a10_Object {
public:
    Unk_d02860_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    // Inline: the class has nothing of its own to destroy.
    ~Unk_d02860_Object() override {}

    // Its slot 13.
    bool Unk_d02a80(void* arg1,
                    Unk_239a418_Ref<Unk_239a418> arg2,
                    Unk_239a418_Ref<Unk_239a418> arg3,
                    Unk_239a418_Ref<Unk_239a418> arg4,
                    u64 arg5,
                    u64 arg6);
    bool Unk_IsAt(const Unk_5cfaf0_Name& name) {
        return Unk_c6c980(this, const_cast<Unk_5cfaf0_Name*>(&name));
    }

    bool field_550;
    u32 field_554;
    u64 field_558;
    u64 field_560;
    bool field_568;
    s32 field_56c;
};
static_assert(sizeof(Unk_d02860_Object) == 0x570, "Unk_d02860_Object");
PKMN_OFFSET_ASSERT(Unk_d02860_Object, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_d02860_Object, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_d02860_Object, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_d02860_Object, field_56c, 0x56c);

// 0x7100d02860
Unk_d02860_Object::Unk_d02860_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_ce3a10_Object(allocator,
                        field_78,
                        const_cast<Unk_ccb8c0_Arg*>(arg->GetPointer<Unk_ccb8c0_Arg>(4))) {
    field_550 = arg->Get<u8>(6, 0) != 0;
    field_554 = arg->Get<u32>(8, 0);
    field_558 = arg->Get<u64>(0xa, 0);
    field_560 = arg->Get<u64>(0xc, 0);
    field_568 = false;
    field_56c = -1;
    if (field_1a0 == 0x0cf9069c673b98d1)
        return;
    {
        Unk_5cfaf0_Name model(
            "bin/field/model/unit_obj/unit_obj_nesuto01/unit_obj_nesuto01.gfbmdl");
        field_3e0 = model;
        Unk_c85cc0(this, model, nullptr);
    }
    Unk_c86c80(this, "bin/field/model/unit_obj/unit_obj_nesuto01/unit_obj_nesuto01.gfbanmcfg",
               nullptr);
}

// 0x7100d02a80; the node's functions are 0x7100d032e0 to 0x7100d035b0
bool Unk_d02860_Object::Unk_d02a80(void* arg1,
                                   Unk_239a418_Ref<Unk_239a418> arg2,
                                   Unk_239a418_Ref<Unk_239a418> arg3,
                                   Unk_239a418_Ref<Unk_239a418> arg4,
                                   u64 arg5,
                                   u64 arg6) {
    if (!Unk_c85770(this, arg1, arg2, arg3, arg4, arg5, arg6))
        return false;
    Unk_24ba4e0_Type* save = Unk_24ba4e0;
    bool on = false;
    for (int i = 0; i < 110; ++i) {
        const Unk_136c4d0_Entry& entry = save->Unk_GetBlock().m_ptr->Unk_GetEntry(i);
        if (entry.Unk_Is(field_1a0)) {
            field_568 = save->Unk_GetBlock().m_ptr->Unk_136c810(i) != 0;
            on = save->Unk_GetBlock().m_ptr->Unk_136c860(i);
            field_56c = i;
            break;
        }
    }
    if (on)
        vf50("looppattern_int", true);
    Unk_239a418_Ref<Unk_24ba5a8_Scene> scene(Unk_24ba5a8->field_60);
    field_380.Reset();
    field_380 =
        Unk_239a418_Ref<Unk_239a418>(Unk_NewNode().Create<Unk_2399928>(field_8, this, true));
    static_cast<Unk_2399928*>(field_380.m_ptr)->field_2a0 = [this](Unk_2399590_Arg*) {
        // Turns the animation on or off as the save says.
        Unk_23dcdd0::vf19();
        Unk_24ba4e0_Type* save = Unk_24ba4e0;
        if (Unk_IsAt("on") && save->Unk_GetBlock().m_ptr->Unk_136c860(field_56c))
            vf54(Unk_27dbe28);
        if (Unk_IsAt("off") && !save->Unk_GetBlock().m_ptr->Unk_136c860(field_56c))
            vf54(Unk_27dbe48);
        if (field_568 && save->Unk_GetBlock().m_ptr->Unk_136c810(field_56c) == 0)
            field_568 = false;
        if (!field_568 && save->Unk_GetBlock().m_ptr->Unk_136c810(field_56c) != 0)
            field_568 = true;
    };
    Unk_2399590* node = static_cast<Unk_2399590*>(field_380.m_ptr);
    Unk_24ba5a8_Node* target = scene.m_ptr->field_128;
    node->field_148.Lock();
    target->Unk_Link(node);
    node->field_148.Unlock();
    return true;
}
