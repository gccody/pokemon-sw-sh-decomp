// Scope: common
#include "unsorted/Unk_e4a650.h"

class Unk_2399d08 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_23a19c8 : public Unk_e4a650_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};

// What the owner is asked to drop: every object of the type.
struct Unk_e4a650_Match {};

// Whether an object is one that's asked for.
struct Unk_e4a650_Takes {
    bool Unk_Matches(Unk_e4a650_Interface* object) const {
        Unk_239a498& interface = *object;
        return Unk_61a530<Unk_23a19c8>(&interface);
    }
    bool operator()(const Unk_e4a650_Ref& ref) const { return Unk_Matches(ref.m_ptr); }

    const Unk_e4a650_Match& match;
};

// 0x7100e4a940 (std::remove_if with it)
// 0x7100e4a650
void Unk_e4a650(Unk_27771c8* owner, const Unk_e4a650_Match& match) {
    Unk_e4a650_Takes takes{match};
    owner->field_e0.Lock();
    bool locked = owner->field_f8.Unk_Try();
    if (locked) {
        owner->field_140.erase(
            std::remove_if(owner->field_140.begin(), owner->field_140.end(), takes),
            owner->field_140.end());
    } else {
        for (Unk_e4a650_Ref& ref : owner->field_140) {
            if (takes(ref)) {
                ref.m_ptr->vf8();
                owner->field_181 = true;
            }
        }
    }
    if (locked)
        owner->field_f8.Unlock();
    owner->field_110.erase(std::remove_if(owner->field_110.begin(), owner->field_110.end(), takes),
                           owner->field_110.end());
    owner->field_e0.Unlock();
}
