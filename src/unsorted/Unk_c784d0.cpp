// Scope: common
#include "gflib3/Unk_Lock.h"

class Unk_2399bf0 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_2399d08 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

class Unk_239ca40 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};

struct Unk_652800_Entry {
    u8 _0[0x20];
    Unk_239a418_Ref2<Unk_239a418_Handle> field_20;
};
PKMN_OFFSET_ASSERT(Unk_652800_Entry, field_20, 0x20);
void* Unk_6527d0(void* self, u32 index);
Unk_652800_Entry* Unk_652800(void* self, u32 index);

// 0x7100c784d0
Unk_239a418_Ref<Unk_239ca40> Unk_c784d0(void* self, u32 group, u32 index) {
    const Unk_239a418_Ref2<Unk_239a418_Handle>& handle =
        Unk_652800(Unk_6527d0(self, group), index)->field_20;
    return handle.m_ptr != nullptr ? Unk_Lock<Unk_239ca40>(handle.m_ptr)
                                   : Unk_239a418_Ref<Unk_239ca40>();
}
