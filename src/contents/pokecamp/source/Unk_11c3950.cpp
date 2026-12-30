// Scope: common
// Makes another of the camp's games: what it's made from is gathered in one block. Placeholder
// names: rename once the classes are known.
#include <string.h>

#include "contents/pokecamp/source/Unk_11c43c0.h"

class Unk_23c1b18 : public Unk_239a418 {};
class Unk_2421de8;
template <>
Unk_2421de8* Unk_New::Create<Unk_2421de8>(Unk_239a418_Allocator*);

class Unk_23c1440 : public Unk_23c14c0 {
public:
    Unk_23c1440() {}
    void vf0() override;
    void vf1() override;
};

struct Unk_11c3950_Self : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x290 - 0x70];
    Unk_239a418_Ref<Unk_23c1a68> field_290;
};
PKMN_OFFSET_ASSERT(Unk_11c3950_Self, field_290, 0x290);

// The camp's players, as they're sent: packed.
#pragma pack(push, 4)
struct Unk_11c3950_Peers {
    struct Peer {
        u64 field_0 = 0;
        s32 field_8 = -1;
        u32 _c;
    };
    struct Flag {
        u32 field_0 = 0;
        bool field_4 = false;
    };
    struct Place {
        u32 _0[3];
        u64 field_c = 0;
        u64 field_14 = 0;
        u32 field_1c = 0;
    };

    struct Unk_Last {
        u32 _0[3];
        u64 field_c;
        u64 field_14;
        u32 field_1c;
    };

    Unk_11c3950_Peers() {
        field_14c = 0;
        field_154 = 0;
        field_15c = false;
        field_284.field_c = 0;
        field_284.field_14 = 0;
        field_284.field_1c = 0;
    }

    Peer field_0[8];
    u32 field_80[0x31] = {};
    u32 field_144 = 2;
    u32 field_148 = 1;
    u64 field_14c;
    u64 field_154;
    bool field_15c;
    Flag field_160[3];
    u8 _178[8];
    u32 field_180 = 0;
    Place field_184[8];
    Unk_Last field_284;
};
#pragma pack(pop)
PKMN_SIZE_ASSERT(Unk_11c3950_Peers, 0x2a4);
PKMN_OFFSET_ASSERT(Unk_11c3950_Peers, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_11c3950_Peers, field_184, 0x184);

void Unk_11c6060(void* names);

// What the game is made from (what destroys it is out of line, 0x71011c6060).
struct Unk_11c3950_Names {
    Unk_11c3950_Names() {}
    ~Unk_11c3950_Names() {}

    Unk_11c3950_Peers field_0;
    u8 _2a4[0x2b0 - 0x2a4];
    Unk_11c43c0_CameraRef field_2b0;
    Unk_11c43c0_Nodes field_2b8 = {};
    Unk_23c1440 field_2d0;
    Unk_239a418_Ref<Unk_239a418> field_3e0;
    Unk_23c14a0 field_3f0;
    Unk_23c14a0 field_500;
    Unk_239a418_Ref<Unk_239a418> field_610;
};
PKMN_OFFSET_ASSERT(Unk_11c3950_Names, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_11c3950_Names, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_11c3950_Names, field_610, 0x610);
PKMN_SIZE_ASSERT(Unk_11c3950_Names, 0x620);
// The block with what destroys it.
struct Unk_11c3950_Block {
    Unk_11c3950_Block() : field_0() {}
    ~Unk_11c3950_Block() { Unk_11c6060(this); }

    union {
        Unk_11c3950_Names field_0;
    };
};

struct Unk_11c99b0_Self;
void Unk_ea9cc0(void* object, void* nodes);
void Unk_5d99d0(Unk_239a418* owner, const Unk_239a418_Ref<Unk_23c1b18>& child);
void Unk_11e7e70(void* self, void* names);
void Unk_11e8b30(void* self, void* callable);
[[gnu::visibility("hidden")]] void Unk_11c99b0(void* self);
[[gnu::visibility("hidden")]] void Unk_11c9a00_update();
struct Unk_11c9a10;
struct Unk_11c9a10_arg1;
[[gnu::visibility("hidden")]] void Unk_11c9a10_set(const Unk_11c9a10* self,
                                                   Unk_11c9a10_arg1* value);
struct Unk_11c9a20;
struct Unk_11c9a20_arg1;
[[gnu::visibility("hidden")]] void Unk_11c9a20_set(const Unk_11c9a20* self,
                                                   Unk_11c9a20_arg1* value);

inline Unk_239a498* Unk_11c3950_Object(const Unk_239a418* handle) {
    return reinterpret_cast<Unk_239a498*>(
        reinterpret_cast<const Unk_239a418_Handle*>(handle)->field_60);
}
// The camp, which it is without a doubt.
inline Unk_241cb78& Unk_11c3950_Camp(const Unk_239a418* handle) {
    return Unk_DynamicCastRef<Unk_241cb78>(Unk_11c3950_Object(handle));
}
inline Unk_239a418_Ref<Unk_11c43c0_Resources> Unk_11c3950_Resources(const Unk_11c3950_Self* self) {
    return Unk_239a418_Ref<Unk_11c43c0_Resources>(
        Unk_11c3950_Camp(self->field_68.m_ptr).field_3c0.m_ptr);
}
// A reference that's set once the object's reference has been added.
inline Unk_239a418_Ref<Unk_23c1b18> Unk_11c3950_Hold(Unk_23c1b18* part) {
    if (part != nullptr)
        static_cast<Unk_239a458*>(part)->vf4();
    Unk_239a418_Ref<Unk_23c1b18> ref;
    ref.m_ptr = part;
    return ref;
}
inline void Unk_11c3950_OnLeave(Unk_2421de8* game, Unk_c6e010_Callable leave) {
    Unk_11e8b30(game, &leave);
}

// 0x71011c3950
void Unk_11c3950(void* a0) {
    Unk_11c3950_Self* self = static_cast<Unk_11c3950_Self*>(a0);
    Unk_11c3950_Block block;
    Unk_11c3950_Names& names = block.field_0;
    const void* peers =
        &Unk_DynamicCast<Unk_241cb78>(Unk_11c3950_Object(self->field_68.m_ptr))->field_90;
    const Unk_239a418* handle = self->field_68.m_ptr;
    memcpy(&names.field_0, peers, sizeof(names.field_0));
    names.field_2b0 = Unk_11c43c0_CameraRef(Unk_11c3950_Camp(handle).field_350);
    names.field_2b8 = Unk_11c43c0_NodesOf(Unk_11c43c0_FrameOf(self->field_60));
    names.field_2d0 = reinterpret_cast<const Unk_23c1440&>(
        Unk_11c3950_Resources(self).m_ptr->field_3f8->field_10[2]);
    names.field_3e0 = Unk_239a418_Ref<Unk_239a418>(Unk_11c3950_Resources(self).m_ptr->field_190);
    names.field_3f0 = Unk_11c3950_Resources(self).m_ptr->field_458->field_10[0];
    names.field_500 = Unk_11c3950_Resources(self).m_ptr->field_458->field_10[2];
    names.field_610 = Unk_239a418_Ref<Unk_239a418>(Unk_11c3950_Resources(self).m_ptr->field_198);
    self->field_290 = Unk_239a418_Ref<Unk_23c1a68>(Unk_New().Create<Unk_23c1a68>(self->field_8));
    Unk_ea9cc0(self->field_290.m_ptr, &names.field_2b8);
    self->field_290.m_ptr->Unk_SetPosition(Unk_11c3950_Resources(self).m_ptr->field_b0);
    Unk_23c1a68* owner = self->field_290.m_ptr;
    Unk_2421de8* game = Unk_New().Create<Unk_2421de8>(owner->field_8);
    Unk_5d99d0(owner, Unk_11c3950_Hold(reinterpret_cast<Unk_23c1b18*>(game)));
    Unk_11e7e70(game, &names);
    Unk_11c3950_OnLeave(game, {Unk_c6e010_Words(&Unk_11c99b0, &Unk_11c9a00_update, &Unk_11c9a10_set,
                                                &Unk_11c9a20_set),
                               self});
}
