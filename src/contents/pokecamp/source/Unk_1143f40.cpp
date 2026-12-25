// Scope: common
#include "contents/pokecamp/source/Unk_1142ae0.h"

// What keeps a weak reference to the camp.
class Unk_241a148 : public Unk_239a418 {
public:
    Unk_113e530_Weak<Unk_241a068> field_60;
};
PKMN_OFFSET_ASSERT(Unk_241a148, field_60, 0x60);
extern template Unk_239a418_Ref<Unk_241a148> Unk_113e530<Unk_241a148>();

inline bool Unk_1143f40_IsReady(const Unk_239a418_Ref<Unk_241a068>& camp) {
    return camp.m_ptr->field_92 && camp.m_ptr->field_90;
}

// Whether the camp is this one's, or has what its host sent.
// 0x7101143f40
bool Unk_1143f40() {
    Unk_239a418_Ref<Unk_241a148> holder = Unk_113e530<Unk_241a148>();
    if (holder.m_ptr == nullptr)
        return false;
    return holder.m_ptr->field_60.Lock().m_ptr->field_68 ||
           Unk_1143f40_IsReady(holder.m_ptr->field_60.Lock());
}
