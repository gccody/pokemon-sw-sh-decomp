// Scope: common
//
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"

class Unk_23c81e8 {
public:
    void Unk_aaaf10(u32*, u32*, u32*);
};
struct Unk_102d9a0;
struct Unk_102daa0;
struct Unk_102dab0;
struct Unk_102dac0;
struct Unk_102dad0;
void Unk_102d9a0_call(const Unk_102d9a0*);
void Unk_aaac40(void*, Unk_239a418_Ref<Unk_239a418>, void*, void*, void*);
void Unk_102da40(void*, Unk_239a418_Ref<Unk_239a418>);
void Unk_102daa0_call(const Unk_102daa0*);
void Unk_102dab0_call(const Unk_102dab0*);
void Unk_102dad0_call(const Unk_102dad0*);
void Unk_102dac0_call(const Unk_102dac0*);
void Unk_102dae0(void*, Unk_239a418_Ref<Unk_239a418>, u32, u32);
void Unk_102dc50(void*, Unk_239a418_Ref<Unk_239a418>, u32);

// An argument made in place and passed by its address.
template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}

struct Unk_a77170_Self_70 {
    u8 _0[0x178];
    Unk_239a418_Ref<Unk_239a418> field_178;
    void* field_180;
};
PKMN_OFFSET_ASSERT(Unk_a77170_Self_70, field_178, 0x178);

struct Unk_a77170_Self {
    u8 _0[0x70];
    Unk_a77170_Self_70* field_70;
    u32 field_78;
    u8 _7c[0x3c];
    Unk_23c81e8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_a77170_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_a77170_Self, field_b8, 0xb8);

// 0x7100a77170
void Unk_a77170(void* a0) {
    Unk_a77170_Self* self = static_cast<Unk_a77170_Self*>(a0);
    switch (self->field_78) {
        case 1:
            Unk_102d9a0_call(static_cast<const Unk_102d9a0*>(self->field_70->field_180));
            break;
        case 2: {
            u32 kind = 2;
            u32 first = 0;
            u32 second = 0;

            Unk_aaac40(self->field_b8, self->field_70->field_178, &kind, &first, &second);
            Unk_102da40(self->field_70->field_180, self->field_70->field_178);
            Unk_102daa0_call(static_cast<const Unk_102daa0*>(self->field_70->field_180));
            break;
        }
        case 3:
            Unk_102dab0_call(static_cast<const Unk_102dab0*>(self->field_70->field_180));
            break;
        case 4:
            Unk_102dad0_call(static_cast<const Unk_102dad0*>(self->field_70->field_180));
            break;
        case 5:
            Unk_102dac0_call(static_cast<const Unk_102dac0*>(self->field_70->field_180));
            break;
        case 6: {
            u32 kind = 2;
            u32 first = 0;
            u32 second = 0;

            self->field_b8->Unk_aaaf10(&kind, &first, &second);
            if (kind == 0)
                Unk_102dae0(self->field_70->field_180, self->field_70->field_178, first, second);
            else
                Unk_102dc50(self->field_70->field_180,
                            Unk_239a418_Ref<Unk_239a418>(self->field_70->field_178.Get()), second);
            break;
        }
    }
    self->field_78 = 0;
}
