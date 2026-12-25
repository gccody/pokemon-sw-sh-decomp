// Scope: common
// Two numbers of the object two steps from the game's data, if there is one:
// both stay zero otherwise. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_e59310_Data : public Unk_239a418 {
public:
    u8 _60[0x20];
    Unk_239a418_Ref<Unk_239a418> field_80;
};
PKMN_OFFSET_ASSERT(Unk_e59310_Data, field_80, 0x80);
class Unk_e59310_Scene : public Unk_239a418 {
public:
    u8 _60[0x750];
    Unk_239a418_Ref<Unk_e59310_Data> field_7b0;
};
PKMN_OFFSET_ASSERT(Unk_e59310_Scene, field_7b0, 0x7b0);
struct Unk_e59310_Global {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_e59310_Scene> field_90;
};
PKMN_OFFSET_ASSERT(Unk_e59310_Global, field_90, 0x90);
extern Unk_e59310_Global* Unk_24ba5a8;

bool Unk_e3a8a0(void*);
Unk_239a418_Ref<Unk_239a418> Unk_e3acb0(void*);
u8 Unk_e3bbc0(void*);
u8 Unk_e3bc40(void*);

// 0x7100e59310
void Unk_e59310(u32* first, u32* second) {
    *first = 0;
    *second = 0;
    Unk_239a418_Ref<Unk_e59310_Scene> scene = Unk_24ba5a8->field_90;
    Unk_239a418_Ref<Unk_e59310_Data> data = scene.m_ptr->field_7b0;
    Unk_239a418_Ref<Unk_239a418> object = data.m_ptr->field_80;
    if (Unk_e3a8a0(object.m_ptr)) {
        Unk_239a418_Ref<Unk_239a418> result = Unk_e3acb0(object.m_ptr);
        if (result.m_ptr == nullptr)
            return;
        *first = Unk_e3bbc0(result.m_ptr);
        *second = Unk_e3bc40(result.m_ptr);
    }
}
