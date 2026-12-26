// Scope: common
// Makes a step (Unk_23ed920) for its owner and sets what it's asked for, through its handle.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_Lock.h"

// The steps' base (src/unsorted/Unk_23f4e40.h), with its getter out of line
// (0x71013a5bb0), and what makes a step and adds it to its manager
// (src/unsorted/Unk_8e1ef0.h).
class Unk_23f4e40 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x28];
};
PKMN_SIZE_ASSERT(Unk_23f4e40, 0x88);
class Unk_8e1ef0_Manager;
template <class T, class... Args>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager* self, Args&&... args);

struct Unk_13ec650_Field68;

// What the step is asked for, as src/field/content/Unk_13ec650.cpp has it.
struct Unk_d74aa0_Request {
    u64 field_0 = 0;
    u32 field_8 = 0;
    u32 field_c = 0;
    u32 field_10 = 0;
    u64 field_18 = 0xcbf29ce484222645;
    s32 field_20 = 0;
    s32 field_24 = -1;
};
PKMN_SIZE_ASSERT(Unk_d74aa0_Request, 0x28);

// The step (vtable 0x71023ed930, src/unsorted/Unk_d76000.cpp): what's set of it
// here.
class Unk_23ed920 : public Unk_23f4e40 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }

    void Unk_SetField138(s32 value) { field_138 = value; }

    Unk_d74aa0_Request field_88;
    u8 _b0[0x7c];
    u32 field_12c;
    u8 _130[0x8];
    s32 field_138;
    bool field_13c;
    bool field_13d;
    bool field_13e;
    u8 _13f[0x1];
    bool field_140;
    bool field_141;
    bool field_142;
    u8 _143[0x1];
    bool field_144;
};
PKMN_OFFSET_ASSERT(Unk_23ed920, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_144, 0x144);

// The step a handle stands for: none once it's gone.
inline Unk_239a418_Ref<Unk_23ed920> Unk_Step(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    if (handle.m_ptr != nullptr)
        return Unk_Lock<Unk_23ed920>(handle.m_ptr);
    return Unk_239a418_Ref<Unk_23ed920>();
}

// 0x7100d74aa0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d74aa0(Unk_239a418_Ref2<Unk_13ec650_Field68> owner,
                                               const Unk_d74aa0_Request& request) {
    Unk_239a418_Ref<Unk_239a418_Handle> step =
        Unk_8e1ef0<Unk_23ed920>(reinterpret_cast<Unk_8e1ef0_Manager*>(owner.m_ptr));
    Unk_Step(step).m_ptr->field_12c = 5;
    Unk_Step(step).m_ptr->field_88 = request;
    Unk_Step(step).m_ptr->Unk_SetField138(request.field_20);
    {
        Unk_239a418_Ref<Unk_23ed920> held = Unk_Step(step);
        held.m_ptr->field_13c = false;
        held.m_ptr->field_13d = false;
    }
    Unk_Step(step).m_ptr->field_13e = true;
    Unk_Step(step).m_ptr->field_141 = false;
    Unk_Step(step).m_ptr->field_142 = false;
    Unk_Step(step).m_ptr->field_144 = true;
    Unk_Step(step).m_ptr->field_140 = true;
    return step;
}
