// Scope: common
// Gives each Pokemon of the battle tower's team, of the party or of the boxes, a ribbon (0x33), and
// says so to "KNOCKOUT_BATTLEHOUSEBOSS". Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

class Unk_13b0640_Object;
struct Unk_769050;

using Unk_ca4b40_Ref = Unk_239a418_Ref<Unk_239a418>;

// An object that keeps its count itself, as Unk_239a4c0 does.
class Unk_ca4b40_Counted : public Unk_239a4c0_Base, public Unk_239a458 {
public:
    std::atomic<s32> field_50;
};
class Unk_ca4b40_Party : public Unk_ca4b40_Counted {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_239a418* vf10(u32 index);
};
class Unk_ca4b40_Owner : public Unk_ca4b40_Counted {
public:
    Unk_239a418_Ref<Unk_ca4b40_Party> field_58;
};
PKMN_OFFSET_ASSERT(Unk_ca4b40_Owner, field_58, 0x58);
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_ca4b40_Owner> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
extern Unk_24ba5a8_Data* Unk_24ba5a8;
struct Unk_24ba4e0_Data {
    u8 _0[0x220];
    Unk_ca4b40_Ref field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_220, 0x220);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

// Where one of the team is.
struct Unk_ca4b40_Place {
    u32 field_0;  // the box
    u32 field_4;  // its index in the box or in the party
    u32 field_8;
};

struct Unk_ca4b40_Self {
    u8 _0[0x58];
    void* field_58;
    u8 _60[0x50];
    s32 field_b0;  // which of the tower's two battles
    u8 _b4[0x3c];
    u32 field_f0;  // whether they are in the party (0) or in the boxes (1)
    Unk_ca4b40_Place field_f4[4];
};
PKMN_OFFSET_ASSERT(Unk_ca4b40_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ca4b40_Self, field_f4, 0xf4);

void Unk_769050_call(const Unk_769050* self, u32 value);
bool Unk_12fa580(void* name, void* object);
Unk_ca4b40_Ref Unk_134f490(u64 boxes, u32 box, u32 index, void* allocator);
void Unk_134f3e0(u64 boxes, void* object, u32 box, u32 index);

// They take a name and an object by value, which their declarations here don't say.
inline void Unk_Tell(const Unk_5cfaf0_Name& name, Unk_ca4b40_Ref object) {
    Unk_12fa580(const_cast<Unk_5cfaf0_Name*>(&name), &object);
}
inline void Unk_PutBack(Unk_239a418* boxes, Unk_ca4b40_Ref object, u32 box, u32 index) {
    Unk_134f3e0(reinterpret_cast<u64>(boxes), &object, box, index);
}

// 0x7100ca4b40
void Unk_ca4b40(Unk_13b0640_Object* a0) {
    Unk_ca4b40_Self* self = reinterpret_cast<Unk_ca4b40_Self*>(a0);
    const u32 count = self->field_b0 == 1 ? 4 : 3;
    switch (self->field_f0) {
        case 0: {
            Unk_239a418_Ref<Unk_ca4b40_Owner> owner(Unk_24ba5a8->field_90);
            Unk_239a418_Ref<Unk_ca4b40_Party> party(owner.m_ptr->field_58);
            for (u32 i = 0; i < count; ++i) {
                Unk_239a418* pokemon = party.m_ptr->vf10(self->field_f4[i].field_4);
                Unk_769050_call(reinterpret_cast<const Unk_769050*>(pokemon), 0x33);
                Unk_Tell(Unk_5cfaf0_Name("KNOCKOUT_BATTLEHOUSEBOSS"), Unk_ca4b40_Ref(pokemon));
            }
            break;
        }
        case 1: {
            Unk_ca4b40_Ref boxes(Unk_24ba4e0->field_220);
            for (u32 i = 0; i < count; ++i) {
                const u32 index = self->field_f4[i].field_4;
                const u32 box = self->field_f4[i].field_0;
                Unk_ca4b40_Ref pokemon =
                    Unk_134f490(reinterpret_cast<u64>(boxes.m_ptr), box, index, self->field_58);
                Unk_769050_call(reinterpret_cast<const Unk_769050*>(pokemon.m_ptr), 0x33);
                Unk_Tell(Unk_5cfaf0_Name("KNOCKOUT_BATTLEHOUSEBOSS"), pokemon);
                Unk_PutBack(boxes.m_ptr, pokemon, box, index);
            }
            break;
        }
    }
}
