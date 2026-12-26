// Scope: common
//
// Loads a Pokemon's memories' two tables, step by step (0x7101407b80 in Sword).
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_611bd0.h"

class Unk_242f498 : public Unk_239a418 {
public:
    Unk_242f498();
    u8 _x[0x100 - sizeof(Unk_239a418)];
};
extern template Unk_242f498* Unk_New::Create<Unk_242f498>(Unk_239a418_Allocator*);
void Unk_1307dd0_call(void* self, void* name, bool arg2);
bool Unk_1308340(void*);
void Unk_1407d20(void*);

template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}

struct Unk_1407b80_Self {
    void* field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x58];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_239a418_Ref<Unk_242f498> field_88;
    Unk_239a418_Ref<Unk_242f498> field_90;
};
PKMN_OFFSET_ASSERT(Unk_1407b80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1407b80_Self, field_90, 0x90);

// 0x7101407b80 (Sword), 0x7101407bb0 (Shield)
bool Unk_1407b80(void* a0) {
    Unk_1407b80_Self* self = static_cast<Unk_1407b80_Self*>(a0);
    Unk_239a418_Ref<Unk_242f498>& first = self->field_88;
    switch (self->field_68) {
        case 0:
            first = Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(self->field_8));
            Unk_1307dd0_call(first.m_ptr,
                             Unk_AddressOf(Unk_5cfaf0_Name("script/poke_memory_feeling.dat")),
                             true);
            self->field_90 =
                Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(self->field_8));
            Unk_1307dd0_call(self->field_90.m_ptr,
                             Unk_AddressOf(Unk_5cfaf0_Name("script/poke_memory_rank.dat")), true);
            self->field_68 = 1;
        case 1:
            if (!Unk_1308340(first.m_ptr) || !Unk_1308340(self->field_90.m_ptr))
                return false;
            self->field_68 = 2;
        case 2:
            Unk_1407d20(self);
            return true;
    }
    return false;
}
