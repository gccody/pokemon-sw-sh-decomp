// Scope: common
// The nest holes' effects (the class made at 0x7100e57220, vtable 0x71023f2308): the area that
// they're shown in is set. Placeholder names: rename once the classes are known.
#include <string>

#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_e579a0_Result1;
// The empty string's hash.
extern const u64 Unk_1b14200;
// Two strings joined: the second by address.
Unk_d0c0_String Unk_e57920(void* first, void* second);
// An emitter made from a file, or null without one.
Unk_e579a0_Result1* Unk_e579a0(void* manager, void* file);

inline Unk_d0c0_String Unk_e57690_Join(const char* first, const char* const& second) {
    return Unk_e57920(const_cast<char*>(first), const_cast<char**>(&second));
}
inline u64 Unk_e57690_Hash(const Unk_d0c0_String& string) {
    return *(string.m_ptr ? &string.m_ptr->field_58 : &Unk_1b14200);
}

// An emitter, as far as it's set here.
struct Unk_e57690_Emitter {
    u8 _0[0x1a0];
    u64 field_1a0;  // its name's hash
    u8 _1a8[0x618 - 0x1a8];
    bool field_618;
};
PKMN_OFFSET_ASSERT(Unk_e57690_Emitter, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_e57690_Emitter, field_618, 0x618);

class Unk_e57690_Manager {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32 arg1);

    Unk_e57690_Emitter* Unk_Make(void* file) {
        return reinterpret_cast<Unk_e57690_Emitter*>(Unk_e579a0(this, file));
    }
};
extern Unk_e57690_Manager* Unk_27d6158;

// The areas' files, by the hash of the area's name.
struct Unk_e57690_File {
    u8 _0[0x190];
    const void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_e57690_File, field_190, 0x190);
struct Unk_e57690_Area {
    u8 _0[0x20];
    Unk_e57690_File* field_20;
};
PKMN_OFFSET_ASSERT(Unk_e57690_Area, field_20, 0x20);
class Unk_e57690_Areas : public Unk_239a418 {
public:
    const void* Unk_Data(const u64& area) const {
        return field_3b0.find(area)->second.field_20->field_190;
    }

    u8 _60[0x3b0 - 0x60];
    Unk_2771620_Map<u64, Unk_e57690_Area> field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_e57690_Areas, field_3b0, 0x3b0);
struct Unk_e57690_Globals {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_e57690_Areas> field_90;
};
PKMN_OFFSET_ASSERT(Unk_e57690_Globals, field_90, 0x90);
extern Unk_e57690_Globals* Unk_24ba5a8;

// A nest hole's effect: the hash of its emitter's name, and the one of the hole it's shown at.
struct Unk_e57690_Slot {
    u64 field_0 = Unk_5cfaf0_Name::Hash("");
    u64 field_8 = Unk_5cfaf0_Name::Hash("");
    bool field_10 = false;
};
PKMN_SIZE_ASSERT(Unk_e57690_Slot, 0x18);

struct Unk_e57690_Self {
    u8 _0[0x48];
    u64 field_48;  // the area
    Unk_e57690_Slot field_50[12];
    void* field_170;  // the particles' files: a hole's, and a rare one's
    void* field_178;
    u8 _180[0x8];
    const flatbuffers::Table* field_188;
};
PKMN_OFFSET_ASSERT(Unk_e57690_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e57690_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_e57690_Self, field_188, 0x188);

// 0x7100e57690
void Unk_e57690(Unk_e57690_Self* self, const Unk_5cfaf0_Name& area) {
    self->field_48 = area.field_0;
    for (Unk_e57690_Slot& slot : self->field_50)
        slot = Unk_e57690_Slot();
    if (!(area == Unk_5cfaf0_Name("a_wr0101")))
        return;
    for (s32 i = 0; i < 12; ++i) {
        u64 name = Unk_e57690_Hash(
            Unk_e57690_Join("a_wr0101_nest_hole_emitter_", std::to_string(i).c_str()));
        self->field_50[i].field_0 = name;
        Unk_e57690_Manager* manager = Unk_27d6158;
        if (i < 9) {
            manager->Unk_Make(self->field_170)->field_1a0 = name;
        } else {
            Unk_e57690_Emitter* emitter = manager->Unk_Make(self->field_178);
            emitter->field_1a0 = name;
            emitter->field_618 = true;
        }
        manager->vf7(1);
    }
    Unk_239a418_Ref<Unk_e57690_Areas> areas = Unk_24ba5a8->field_90;
    self->field_188 =
        flatbuffers::GetRoot<flatbuffers::Table>(areas.m_ptr->Unk_Data(self->field_48));
}
