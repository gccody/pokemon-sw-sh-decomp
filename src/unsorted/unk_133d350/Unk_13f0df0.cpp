// Scope: common
// A script command: draws the numbers of an object's entry of the block Unk_2432608
// (src/unsorted/Unk_136c4d0.h) again and puts it in state 3 or 4 by a draw of its own, after every
// entry in one of these states is put back to 0.
// Placeholder names: rename once the classes are known.
#include <random>

#include "battle/battle_engine/Unk_137af00.h"
#include "unsorted/Unk_13630d0.h"
#include "unsorted/Unk_136c4d0.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

// The objects 0x71013a67a0 finds: +0x56c is the index of their entry in the block, -1 for none.
class Unk_13a67a0_Object : public Unk_13f1360_Object {
public:
    u8 _1a8[0x56c - 0x1a8];
    s32 field_56c;
};
PKMN_OFFSET_ASSERT(Unk_13a67a0_Object, field_56c, 0x56c);
Unk_13a67a0_Object* Unk_13a67a0(Unk_13f1360_Manager* manager, const Unk_13f1360_Find& find);

struct Unk_24ba4e0_Type {
    u8 _0[0x208];
    Unk_239a418_Ref2<Unk_2432ba8> field_208;
    u8 _210[0x38];
    Unk_239a418_Ref2<Unk_2432608> field_248;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_248, 0x248);
extern Unk_24ba4e0_Type* Unk_24ba4e0;
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref2<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

void Unk_e91740(u64 manager, void* index, void* limits, void* random, bool cleared);
bool Unk_e591a0();
void Unk_e59310(u32* a0, u32* a1);

static inline u32 Unk_Draw(Unk_ead0f0_Random& random, u32 most) {
    return std::uniform_int_distribution<u32>(0, most)(random);
}
static inline Unk_239a418_Ref2<Unk_2432608> Unk_Block(const Unk_24ba4e0_Type* save) {
    return save->field_248;
}
static inline u32 Unk_Count(const Unk_24ba4e0_Type* save) {
    return Unk_239a418_Ref2<Unk_2432ba8>(save->field_208).m_ptr->Unk_137b970();
}
static inline u8 Unk_Badges(const Unk_24ba4e0_Type* save) {
    if (Unk_239a418_Ref2<Unk_2432ba8>(save->field_208).m_ptr == nullptr)
        return 0;
    return Unk_Count(save);
}
static inline void Unk_Redraw(const Unk_239a418* manager,
                              const int& index,
                              const int& limits,
                              Unk_ead0f0_Random& random) {
    Unk_e91740(reinterpret_cast<u64>(manager), const_cast<int*>(&index), const_cast<int*>(&limits),
               &random, false);
}

// 0x71013f0df0
s64 Unk_13f0df0(Unk_66efd0* self, const Unk_13f1360_Args* args) {
    const s64 id = args->field_8;
    Unk_13a67a0_Object* object = Unk_13a67a0(Unk_27d6158, Unk_13f1360_Find{&id});
    if (object == nullptr)
        return 0;
    Unk_239a418_Ref<Unk_13a67a0_Object> ref(object);
    const Unk_24ba4e0_Type* save = Unk_24ba4e0;
    for (int i = 0; i < 110; ++i) {
        const int state = Unk_Block(save).m_ptr->Unk_136c810(i);
        if (state == 3 || state == 4)
            Unk_Block(save).m_ptr->Unk_136c7a0(i, 0);
    }
    const int index = object->field_56c;
    if (index == -1)
        return 1;
    Unk_ead0f0_Random random;
    Unk_Block(save).m_ptr->Unk_136c740(index, Unk_ead110());
    random.Unk_ead0f0(Unk_Block(save).m_ptr->field_60.field_0[index].field_8);
    const u32 first = Unk_Draw(random, 999);
    const u32 second = Unk_Draw(random, 999);
    Unk_Block(save).m_ptr->Unk_136c7e0(index, false);
    const u8 badges = Unk_Badges(save);
    Unk_Redraw(Unk_239a418_Ref2<Unk_239a418>(Unk_24ba5a8->field_90).m_ptr, index, badges, random);
    if (Unk_e591a0()) {
        u32 kind = 0;
        s32 count = 0;
        Unk_e59310(&kind, reinterpret_cast<u32*>(&count));
        if (count > 0 && static_cast<s32>(first) < count * 125 / 2) {
            Unk_Block(save).m_ptr->Unk_136c7e0(index, true);
            Unk_Block(save).m_ptr->Unk_136c7a0(index, 3);
            return 1;
        }
    }
    if (second < 125)
        Unk_Block(save).m_ptr->Unk_136c7a0(index, 4);
    else
        Unk_Block(save).m_ptr->Unk_136c7a0(index, 3);
    return 1;
}
