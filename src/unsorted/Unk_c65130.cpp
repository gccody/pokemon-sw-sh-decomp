// Scope: common
#include "unsorted/Unk_e4a650.h"

class Unk_2399bf0 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

// An object of Unk_2399bf0's type.
class Unk_c65130_Object : public Unk_e4a650_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_2399bf0::Unk_GetType(); }
};

struct Unk_c65130_Takes {
    bool Unk_Matches(Unk_e4a650_Interface* object) const {
        Unk_239a498& interface = *object;
        return Unk_61a530<Unk_c65130_Object>(&interface);
    }
    bool operator()(const Unk_e4a650_Ref& ref) const { return Unk_Matches(ref.m_ptr); }
};

// 0x7100c65130
void Unk_c65130(void* a0, void*) {
    Unk_27771c8* owner = static_cast<Unk_27771c8*>(a0);
    Unk_c65130_Takes takes;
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
