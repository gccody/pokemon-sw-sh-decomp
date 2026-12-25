// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>
#include "gflib3/Unk_239a418.h"

class Unk_23f4fc8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    explicit Unk_23f4fc8(void* owner);
    ~Unk_23f4fc8() override;
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    void* field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
    Unk_239a418_Ref<Unk_239a418> field_80;
    bool field_88;
    bool field_89;
};
PKMN_OFFSET_ASSERT(Unk_23f4fc8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f4fc8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f4fc8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f4fc8, field_80, 0x80);

// 0x7100e9de70: its key function
Unk_23f4fc8::~Unk_23f4fc8() {}

struct Unk_5d1b50;
void Unk_5d1b50_set(Unk_5d1b50* node);

// The class of the two nodes made below.
struct Unk_2399590;
struct Unk_New {
    Unk_2399590* Unk_e9e460(void* allocator, void* owner);
    Unk_2399590* Unk_e9ea90(void* allocator);
};

// Makes each node as Unk_New does, then sets its flag.
inline Unk_239a418* Unk_e9d970_MakeFirst(void* allocator, Unk_23f4fc8* const& owner) {
    Unk_2399590* node = Unk_New().Unk_e9e460(allocator, const_cast<Unk_23f4fc8**>(&owner));
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(node));
    return reinterpret_cast<Unk_239a418*>(node);
}
inline Unk_239a418* Unk_e9d970_MakeSecond(void* allocator) {
    Unk_2399590* node = Unk_New().Unk_e9ea90(allocator);
    Unk_5d1b50_set(reinterpret_cast<Unk_5d1b50*>(node));
    return reinterpret_cast<Unk_239a418*>(node);
}

// 0x7100e9d970 (Shield: 0x7100e9d9a0)
Unk_23f4fc8::Unk_23f4fc8(void* owner) : field_60(owner), field_88(false), field_89(false) {
    field_68 = Unk_239a418_Ref<Unk_239a418>(Unk_e9d970_MakeFirst(field_8, this));
    field_70 = Unk_239a418_Ref<Unk_239a418>(Unk_e9d970_MakeSecond(field_8));
}
