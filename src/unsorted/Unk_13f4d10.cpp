// Scope: common
// Two script commands: each calls one of five functions by the kind it is given, with a text
// and mostly a value; the second also with a Pokemon of the boxes or of the party.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

Unk_d0c0_String Unk_13b1210(Unk_66efd0* script, s64 address);
bool Unk_12fa580(void* name, void* object);
bool Unk_12fac60(void* name, void* object);
bool Unk_12fad80(void* name, u32 value, void* object);
bool Unk_12faeb0(void* name, u32 value, void* object);
bool Unk_12fafe0(void* name, u32 value, void* object);

using Unk_13f4d10_Ref = Unk_239a418_Ref<Unk_239a418>;

// An object that keeps its count itself, as Unk_239a4c0 does.
class Unk_13f4ee0_Counted : public Unk_239a4c0_Base, public Unk_239a458 {
public:
    std::atomic<s32> field_50;
};
class Unk_13f4ee0_Party : public Unk_13f4ee0_Counted {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_239a418* vf10(u32 index);
};
class Unk_13f4ee0_Owner : public Unk_13f4ee0_Counted {
public:
    Unk_239a418_Ref<Unk_13f4ee0_Party> field_58;
};
PKMN_OFFSET_ASSERT(Unk_13f4ee0_Owner, field_58, 0x58);
struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_13f4ee0_Owner> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
extern Unk_24ba5a8_Data* Unk_24ba5a8;
struct Unk_24ba4e0_Data {
    u8 _0[0x220];
    Unk_13f4d10_Ref field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_220, 0x220);
extern Unk_24ba4e0_Data* Unk_24ba4e0;
struct Unk_24ba560_Data {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data, field_68, 0x68);
extern Unk_24ba560_Data* Unk_24ba560;

Unk_13f4d10_Ref Unk_134f490(u64 boxes, u32 box, u32 index, void* allocator);

// They take a name and an object by value, which their declarations here don't say.
static inline void Unk_Call(bool (*call)(void*, void*),
                            const Unk_5cfaf0_Name& name,
                            Unk_13f4d10_Ref object) {
    call(const_cast<Unk_5cfaf0_Name*>(&name), &object);
}
static inline void Unk_Call(bool (*call)(void*, u32, void*),
                            const Unk_5cfaf0_Name& name,
                            u32 value,
                            Unk_13f4d10_Ref object) {
    call(const_cast<Unk_5cfaf0_Name*>(&name), value, &object);
}

// 0x71013f4d10
s64 Unk_13f4d10(Unk_66efd0* self, const Unk_13bd600_Arg* args) {
    Unk_d0c0_String text = Unk_13b1210(self, args[1].i);
    const u32 kind = args[2].i;
    const s64 value = args[3].i;
    switch (kind) {
        case 0:
            Unk_Call(Unk_12fa580, text.Unk_5cfaf0(), Unk_13f4d10_Ref());
            break;
        case 1:
            Unk_Call(Unk_12fac60, text.Unk_5cfaf0(), Unk_13f4d10_Ref());
            break;
        case 2:
            Unk_Call(Unk_12fad80, text.Unk_5cfaf0(), value, Unk_13f4d10_Ref());
            break;
        case 4:
            Unk_Call(Unk_12faeb0, text.Unk_5cfaf0(), value, Unk_13f4d10_Ref());
            break;
        case 3:
            Unk_Call(Unk_12fafe0, text.Unk_5cfaf0(), value, Unk_13f4d10_Ref());
            break;
    }
    return 1;
}

// 0x71013f4ee0
s64 Unk_13f4ee0(Unk_66efd0* self, const Unk_13bd600_Arg* args) {
    const u32 place = args[1].i;
    const u32 box = args[2].i;
    const u32 index = args[3].i;
    Unk_d0c0_String text = Unk_13b1210(self, args[4].i);
    const u32 kind = args[5].i;
    const s64 value = args[6].i;
    Unk_13f4d10_Ref pokemon;
    if (place == 0) {
        Unk_13f4d10_Ref boxes(Unk_24ba4e0->field_220);
        pokemon =
            Unk_134f490(reinterpret_cast<u64>(boxes.m_ptr), box, index, Unk_24ba560->field_68);
    } else if (place == 1) {
        Unk_239a418_Ref<Unk_13f4ee0_Owner> owner(Unk_24ba5a8->field_90);
        Unk_239a418_Ref<Unk_13f4ee0_Party> party(owner.m_ptr->field_58);
        pokemon = Unk_13f4d10_Ref(party.m_ptr->vf10(index));
    }
    if (pokemon.m_ptr == nullptr)
        return 0;
    switch (kind) {
        case 0:
            Unk_Call(Unk_12fa580, text.Unk_5cfaf0(), pokemon);
            break;
        case 1:
            Unk_Call(Unk_12fac60, text.Unk_5cfaf0(), pokemon);
            break;
        case 2:
            Unk_Call(Unk_12fad80, text.Unk_5cfaf0(), value, pokemon);
            break;
        case 4:
            Unk_Call(Unk_12faeb0, text.Unk_5cfaf0(), value, pokemon);
            break;
        case 3: {
            Unk_Call(Unk_12fafe0, text.Unk_5cfaf0(), value, pokemon);
            break;
        }
        default:
            pokemon.Reset();
    }
    return 1;
}
