// Scope: common
// Tells an object that its camp's object of a type (Unk_239ca40) is let go,
// then hands gflib3's system what its member gives. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_59bee0.h"

struct Unk_239ca40;
struct Unk_619060_0;
struct Unk_b33500_Self;
struct Unk_b4c060;

template <>
Unk_239ca40* Unk_59bee0<Unk_239ca40>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_239ca40>&);
void Unk_619060(Unk_619060_0* target, bool enable, const u64& mask);
Unk_239a418_Ref<Unk_239a418> Unk_b4c060_call(const Unk_b4c060* self);
void Unk_b33640(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> object);

struct Unk_24ba5a8_Data {
    u8 _0[0x78];
    Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_78, 0x78);
extern Unk_24ba5a8_Data* Unk_24ba5a8;

class Unk_12281a0_Object : public Unk_239a418 {};

class Unk_12281a0_Member {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_12281a0_Object> vf2();
};

struct Unk_12281a0_Self {
    u8 _0[0x558];
    Unk_12281a0_Member* field_558;
};
PKMN_OFFSET_ASSERT(Unk_12281a0_Self, field_558, 0x558);

// The reference as one to its base.
inline Unk_239a418_Ref<Unk_239a418> Unk_12281a0_ToBase(Unk_239a418_Ref<Unk_12281a0_Object>&& ref) {
    return Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&&>(ref));
}

// 0x71012281a0
void Unk_12281a0(Unk_12281a0_Self* self) {
    Unk_239ca40* found =
        Unk_59bee0<Unk_239ca40>(reinterpret_cast<Unk_27771c8*>(self->field_558), {});
    if (found == nullptr)
        return;
    Unk_619060(reinterpret_cast<Unk_619060_0*>(found), false, 0);
    Unk_239a418_Ref<Unk_239a418> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    Unk_b33640(reinterpret_cast<const Unk_b33500_Self*>(system.m_ptr),
               Unk_12281a0_ToBase(self->field_558->vf2()));
}
