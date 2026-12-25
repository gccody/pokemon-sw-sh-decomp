// Scope: common
//
// Script commands that start an "easy talk": with the player, a character or a
// Pokemon. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_133d350/Unk_13bd600.h"

struct Unk_13b2320;
struct Unk_13b2320_arg1;
void Unk_13b2320_set(Unk_13b2320* self, const Unk_13b2320_arg1* id);
bool Unk_d281f0(void* id);
Unk_13f1360_Object* Unk_d25bd0();

struct Unk_24ba560_Type {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Type, field_68, 0x68);
extern Unk_24ba560_Type* Unk_24ba560;

// What the three talks are made from.
struct Unk_13c96d0_Args {
    Unk_13bd600_Script* field_0;
    s64 field_8;
    bool field_10;
    bool field_11;
};
PKMN_OFFSET_ASSERT(Unk_13c96d0_Args, field_10, 0x10);
struct Unk_13c9910_Args {
    Unk_13bd600_Script* field_0;
    s64 field_8;  // the character
    s64 field_10;
    bool field_18;
    bool field_19;
    s32 field_1c;
    bool field_20;
};
PKMN_OFFSET_ASSERT(Unk_13c9910_Args, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13c9910_Args, field_20, 0x20);
struct Unk_13c9b50_Args {
    Unk_13bd600_Script* field_0;
    s64 field_8;  // the Pokemon
    s64 field_10;
    bool field_18;
};
PKMN_OFFSET_ASSERT(Unk_13c9b50_Args, field_18, 0x18);

// They make a talk and add it to its owner.
Unk_239a418_Ref<Unk_239a418> Unk_13c96d0(void* owner,
                                         void* heap,
                                         const Unk_5cfad0_Literal& name,
                                         const Unk_13c96d0_Args& args);
Unk_239a418_Ref<Unk_239a418> Unk_13c9910(void* owner,
                                         void* heap,
                                         const Unk_5cfad0_Literal& name,
                                         const Unk_13c9910_Args& args);
Unk_239a418_Ref<Unk_239a418> Unk_13c9b50(void* owner,
                                         void* heap,
                                         const Unk_5cfad0_Literal& name,
                                         const Unk_13c9b50_Args& args);

// Who the talk is with.
inline void Unk_13c6950_SetId(Unk_239a418* talk, const s64& id) {
    Unk_13b2320_set(reinterpret_cast<Unk_13b2320*>(talk),
                    reinterpret_cast<const Unk_13b2320_arg1*>(&id));
}

// 0x71013c6950 (Shield 0x71013c6980)
s64 Unk_13c6950_call(Unk_13bd600_Script* self, const Unk_13bd600_Arg* args) {
    s64 v0 = args[1].i;
    bool v1 = args[2].i != 0;
    bool v2 = args[3].i != 0;
    void* owner = self->field_84;
    Unk_239a418_Ref<Unk_239a418> talk =
        Unk_13c96d0(owner, Unk_24ba560->field_68, Unk_5cfad0_Literal("EasyTalkPlayer"),
                    Unk_13c96d0_Args{self, v0, v1, v2});
    Unk_13f1360_Object* player = Unk_d25bd0();
    Unk_13c6950_SetId(talk.m_ptr, s64(player->field_1a0));
    return 1;
}

// 0x71013c6a10 (Shield 0x71013c6a40)
s64 Unk_13c6a10_call(Unk_13bd600_Script* self, const Unk_13bd600_Arg* args) {
    s64 id = args[1].i;
    s64 v0 = args[2].i;
    bool v1 = args[3].i != 0;
    bool v2 = args[4].i != 0;
    s32 v3 = args[5].i;
    bool v4 = args[6].i != 0;
    void* owner = self->field_84;
    if (Unk_d281f0(&id))
        return 0;
    Unk_239a418_Ref<Unk_239a418> talk =
        Unk_13c9910(owner, Unk_24ba560->field_68, Unk_5cfad0_Literal("EasyTalkCharacter"),
                    Unk_13c9910_Args{self, id, v0, v1, v2, v3, v4});
    Unk_13c6950_SetId(talk.m_ptr, id);
    return 1;
}

// 0x71013c6f20 (Shield 0x71013c6f50)
s64 Unk_13c6f20_call(Unk_13bd600_Script* self, const Unk_13bd600_Arg* args) {
    s64 id = args[1].i;
    s64 v0 = args[2].i;
    s64 v1 = args[3].i;
    if (Unk_d281f0(&id)) {
        Unk_239a418_Ref<Unk_239a418> talk = Unk_13c9b50(self->field_84, Unk_24ba560->field_68,
                                                        Unk_5cfad0_Literal("EasyTalkPokemon"),
                                                        Unk_13c9b50_Args{self, id, v0, v1 != 0});
        Unk_13c6950_SetId(talk.m_ptr, id);
        return 1;
    }
    return 0;
}
