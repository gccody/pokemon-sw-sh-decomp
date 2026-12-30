// Scope: common
// Makes one of the camp's games: the node it hangs on, the game with the player's number, the
// files and callables it's given. Placeholder names: rename once the classes are known.
#include "contents/pokecamp/source/Unk_11c43c0.h"

struct Unk_11c43c0_Self : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x298 - 0x70];
    Unk_239a418_Ref<Unk_23c1a68> field_298;
};
PKMN_OFFSET_ASSERT(Unk_11c43c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11c43c0_Self, field_298, 0x298);

// The game that's made.
struct Unk_11c43c0_Game {
    u8 _0[0xf20];
    Unk_c6e010_Callable field_f20;
};
PKMN_OFFSET_ASSERT(Unk_11c43c0_Game, field_f20, 0xf20);

class Unk_24222e8;
struct Unk_11eedb0_Self;
struct Unk_11eedb0_Entries;
struct Unk_11f0110_Callables;
extern u64 Unk_27d1048;
[[gnu::visibility("hidden")]] extern const Unk_23c1a68_Vec Unk_27ec250;
u64 Unk_1061810(u64 session);
s32 Unk_117a970(void* peers, u64 peer);
void Unk_ea9cc0(void* object, void* nodes);
Unk_24222e8* Unk_11c9a30(void* owner, void* allocator, void* nodes, void* index);
void Unk_11eedb0(Unk_11eedb0_Self* self,
                 Unk_239a418* const& first,
                 const Unk_239a418_Ref<Unk_239a418>& second,
                 const Unk_11eedb0_Entries& entries);
void Unk_11f0110(void* a0, const Unk_11f0110_Callables& callables);
void Unk_11c62c0(void* entries);

struct Unk_11c9b40;
[[gnu::visibility("hidden")]] void Unk_11c9b40_call(const Unk_11c9b40* self);
[[gnu::visibility("hidden")]] void Unk_11c9b50_update();
struct Unk_11c9b60;
struct Unk_11c9b60_arg1;
[[gnu::visibility("hidden")]] void Unk_11c9b60_set(const Unk_11c9b60* self,
                                                   Unk_11c9b60_arg1* value);
struct Unk_11c9b70;
struct Unk_11c9b70_arg1;
[[gnu::visibility("hidden")]] void Unk_11c9b70_set(const Unk_11c9b70* self,
                                                   Unk_11c9b70_arg1* value);
[[gnu::visibility("hidden")]] void Unk_11c9b80(void* self);
[[gnu::visibility("hidden")]] void Unk_11c9c60_update();
struct Unk_11c9c70;
struct Unk_11c9c70_arg1;
[[gnu::visibility("hidden")]] void Unk_11c9c70_set(const Unk_11c9c70* self,
                                                   Unk_11c9c70_arg1* value);
struct Unk_11c9c80;
struct Unk_11c9c80_arg1;
[[gnu::visibility("hidden")]] void Unk_11c9c80_set(const Unk_11c9c80* self,
                                                   Unk_11c9c80_arg1* value);
struct Unk_11c9c90_Self;
[[gnu::visibility("hidden")]] void Unk_11c9c90(Unk_11c9c90_Self* const* self);
[[gnu::visibility("hidden")]] void Unk_11c9f40_update();
struct Unk_11c9f90;
struct Unk_11c9f90_arg1;
[[gnu::visibility("hidden")]] void Unk_11c9f90_set(const Unk_11c9f90* self,
                                                   Unk_11c9f90_arg1* value);
struct Unk_11c9fa0;
struct Unk_11c9fa0_arg1;
[[gnu::visibility("hidden")]] void Unk_11c9fa0_set(const Unk_11c9fa0* self,
                                                   Unk_11c9fa0_arg1* value);

// The five files of the game. What destroys them is out of line (0x71011c62c0).
struct Unk_11c43c0_Entries {
    Unk_11c43c0_Entries() : field_0() {}
    ~Unk_11c43c0_Entries() { Unk_11c62c0(this); }

    union {
        Unk_23c14a0 field_0[5];
    };
};
PKMN_SIZE_ASSERT(Unk_11c43c0_Entries, 0x550);
struct Unk_11c43c0_Callables {
    Unk_c6e010_Callable field_0;
    Unk_c6e010_Callable field_80;
};

inline Unk_241cb78* Unk_11c43c0_CampOf(const Unk_11c43c0_Self* self) {
    return Unk_DynamicCast<Unk_241cb78>(Unk_HandleObject(self->field_68));
}
inline void Unk_11c43c0_Show(Unk_11c43c0_Game* game,
                             Unk_11c43c0_CameraRef camera,
                             Unk_239a418_Ref<Unk_239a418> shown,
                             const Unk_11c43c0_Entries& entries) {
    Unk_11eedb0(reinterpret_cast<Unk_11eedb0_Self*>(game), camera.m_ptr, shown,
                reinterpret_cast<const Unk_11eedb0_Entries&>(entries));
}

// 0x71011c43c0
void Unk_11c43c0(void* a0) {
    Unk_11c43c0_Self* self = static_cast<Unk_11c43c0_Self*>(a0);
    Unk_241cb78* camp = Unk_11c43c0_CampOf(self);
    void* peers = &camp->field_90;
    const Unk_239a418_Ref<Unk_11c43c0_Resources> resources = camp->field_3c0;
    const s32 index = Unk_117a970(peers, Unk_1061810(Unk_27d1048));
    self->field_298 = Unk_239a418_Ref<Unk_23c1a68>(Unk_New().Create<Unk_23c1a68>(self->field_8));
    {
        Unk_23c1a68* node = self->field_298.m_ptr;
        Unk_11c43c0_Nodes nodes = Unk_11c43c0_NodesOf(Unk_11c43c0_FrameOf(self->field_60));
        Unk_ea9cc0(node, &nodes);
    }
    self->field_298.m_ptr->Unk_SetPosition(Unk_27ec250);
    Unk_11c43c0_Game* game;
    {
        Unk_23c1a68* owner = self->field_298.m_ptr;
        Unk_11c43c0_Nodes nodes = Unk_11c43c0_NodesOf(Unk_11c43c0_FrameOf(self->field_60));
        u32 player = index == -1 ? 0 : index;
        game = reinterpret_cast<Unk_11c43c0_Game*>(
            Unk_11c9a30(owner, owner->field_8, &nodes, &player));
    }
    {
        Unk_11c43c0_Entries entries;
        entries.field_0[0] = resources.m_ptr->field_458->field_10[18];
        entries.field_0[1] = resources.m_ptr->field_458->field_10[19];
        entries.field_0[2] = resources.m_ptr->field_458->field_10[20];
        entries.field_0[3] = resources.m_ptr->field_458->field_10[6];
        entries.field_0[4] = resources.m_ptr->field_458->field_10[14];
        Unk_11c43c0_Show(
            game, Unk_11c43c0_CameraRef(camp->field_350),
            Unk_239a418_Ref<Unk_11c43c0_Resources>(camp->field_3c0.m_ptr).m_ptr->field_198,
            entries);
        const Unk_11c43c0_Callables callables = {
            Unk_11c43c0_Callable(Unk_c6e010_Words(&Unk_11c9b40_call, &Unk_11c9b50_update,
                                                  &Unk_11c9b60_set, &Unk_11c9b70_set),
                                 game),
            Unk_11c43c0_Callable(Unk_c6e010_Words(&Unk_11c9b80, &Unk_11c9c60_update,
                                                  &Unk_11c9c70_set, &Unk_11c9c80_set),
                                 self)};
        Unk_11f0110(game, reinterpret_cast<const Unk_11f0110_Callables&>(callables));
        const Unk_c6e010_Callable left(
            Unk_c6e010_Words(&Unk_11c9c90, &Unk_11c9f40_update, &Unk_11c9f90_set, &Unk_11c9fa0_set),
            self);
        game->field_f20 = left;
    }
}
