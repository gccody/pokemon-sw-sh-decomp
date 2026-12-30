// Scope: common
// A battle sequence function (see battle/battle_scene/Unk_a38ab0.cpp): the Gigantamax ball is
// thrown. Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "unsorted/Unk_23c2c68.h"

struct Unk_968e40;
typedef void* Unk_9fcdf0_Make(void*, void*, void*, void*);
void* Unk_a67630(void*, void*, void*, void*);
struct Unk_a67ed0_Self;

// The objects a table made (src/unsorted/Unk_9fcdf0.cpp).
template <class T, Unk_9fcdf0_Make Make>
struct Unk_9fcdf0_Table {
    Unk_239a418_Ref2<Unk_239a418> Unk_9fcdf0(void* allocator, u32 kind, s32 id);
};
extern template Unk_239a418_Ref2<Unk_239a418>
Unk_9fcdf0_Table<Unk_968e40, Unk_a67630>::Unk_9fcdf0(void*, u32, s32);

// The ball (0x7100987ee0), on a battle position's object.
class alignas(16) Unk_23c2378 : public Unk_239a418 {
public:
    Unk_23c2378(void* owner, void* allocator, void* place, void* data);
    ~Unk_23c2378() override;

    u8 _60[0x5c0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_5c0;
    u8 _5c8[0x700 - 0x5c8];
};
PKMN_OFFSET_ASSERT(Unk_23c2378, field_5c0, 0x5c0);
PKMN_SIZE_ASSERT(Unk_23c2378, 0x700);

struct Unk_24ba6d8_Balls {
    u8 _0[0x190];
    u32* field_190;  // where the ball's data is from here
};
struct Unk_24ba6d8_Data_0 {
    u8 _0[0x388];
    Unk_24ba6d8_Balls* field_388;
};
PKMN_OFFSET_ASSERT(Unk_24ba6d8_Data_0, field_388, 0x388);
extern Unk_24ba6d8_Data_0* Unk_24ba6d8;

Unk_23f4660_Name Unk_956260(const char* path);
Unk_23f4660_Name Unk_c46830(const char* const& path);
void* Unk_c1f490(void* models, const Unk_23f4660_Name* path);
void* Unk_c1f550(void* motions, const Unk_23f4660_Name* path);
u32 Unk_962420(u64 owner, u8 index);
u32 Unk_962440(u64 owner, u8 index);
u32 Unk_962450(u64 owner, u8 index);
bool Unk_947d00(u64 owner, void* place);
void Unk_987fa0(Unk_23c2378* ball, void* model, u32 kind, bool);
void Unk_a67ed0(void* list, void* object);
Unk_23f4660_Name Unk_955880(u64 owner, u32 kind);
Unk_23f4660_Name Unk_a49010(const char* path);
void Unk_9889b0(Unk_23c4ef0_Poke*, void*, void*);
void Unk_618d90(void* effect, u32, u32, u32);
struct Unk_11061e0;
struct Unk_11061e0_arg1;
void Unk_11061e0_set(Unk_11061e0*, const Unk_11061e0_arg1*);

// What a table made: a list of objects.
struct Unk_a49150_Group {
    u8 _0[0x60];
    u8 field_60[8];
};

// The object at a target, with its data's document.
struct Unk_a49150_Target {
    u8 _0[0x510];
    u8 field_510[0x10];
};

// A node made as a copy of another by the constructor at 0x71011061e0.
struct Unk_a49150_Node {
    explicit Unk_a49150_Node(const void* from) {
        Unk_11061e0_set(reinterpret_cast<Unk_11061e0*>(node),
                        static_cast<const Unk_11061e0_arg1*>(from));
    }
    const Unk_1106320_Node& Get() const { return *reinterpret_cast<const Unk_1106320_Node*>(node); }
    alignas(8) u8 node[sizeof(Unk_1106320_Node)];
};

struct Unk_a49150_Place {
    u64 field_0;
    u64 field_8;
};

// An object's handle, given on as a plain object.
struct Unk_a49150_Handle {
    operator Unk_239a418_Ref<Unk_239a418>() && {
        return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(
            reinterpret_cast<Unk_239a418_Ref<Unk_239a418>&>(ref));
    }
    Unk_239a418_Ref<Unk_239a418_Handle> ref;
};

template <class T>
inline T& Unk_Temporary(T&& value) {
    return value;
}

// 0x7100a48900
void Unk_a48900(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    const s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 which;
    s32 id;
    s32 kind;
    s32 animated;
    bool flag;
    Unk_23c4ef0_ReadS32(seq, &which);
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &animated);
    Unk_23c4ef0_ReadS32(seq, &kind);
    Unk_23c4ef0_ReadBool(seq, &flag);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(owner->field_d8);
    const Unk_23f4660_Name path = Unk_955880(reinterpret_cast<u64>(owner), which);
    void* model = Unk_c1f490(owner->field_508, &path);
    Unk_239a418_Ref2<Unk_239a418> group =
        reinterpret_cast<Unk_9fcdf0_Table<Unk_968e40, Unk_a67630>*>(owner->field_640)
            ->Unk_9fcdf0(allocator, 1, Unk_23c4ef0_GetCmd(cmd)->field_10);
    bool in = false;
    if (reinterpret_cast<const bool*>(owner)[0x17a1]) {
        for (u8 i = 0; i < 4; ++i) {
            if (Unk_962420(reinterpret_cast<u64>(owner), i) != 3)
                continue;
            const s32 first = Unk_962440(reinterpret_cast<u64>(owner), i);
            const s32 last = Unk_962450(reinterpret_cast<u64>(owner), i);
            const s32 frame = Unk_23c4ef0_GetCmd(cmd)->field_10;
            if (first <= frame && frame <= last) {
                in = true;
                break;
            }
        }
    }
    Unk_a49150_Place place = {};
    Unk_947d00(reinterpret_cast<u64>(owner), &place);
    u32* data = Unk_24ba6d8->field_388->field_190;
    Unk_239a418_Ref<Unk_23c2378> ball(Unk_23c4ef0_Make<Unk_23c2378>(
        allocator, owner, allocator, &place, reinterpret_cast<u8*>(data) + *data));
    Unk_987fa0(ball.m_ptr, model, kind, flag);
    Unk_a67ed0(reinterpret_cast<Unk_a49150_Group*>(group.m_ptr)->field_60, &ball);
    switch (animated) {
        case 1: {
            Unk_239a418_Ref<Unk_23c4ef0_Poke> target = owner->Unk_961f10(id, 0);
            const char* file = Unk_1106bc0(
                Unk_a49150_Node(reinterpret_cast<Unk_a49150_Target*>(target.m_ptr)->field_510)
                    .Get()
                    .Unk_11063e0("ballMotion"),
                nullptr);
            Unk_23f4660_Name name = Unk_c46830(file);
            void* motion = Unk_c1f550(owner->field_508, &name);
            Unk_9889b0(reinterpret_cast<Unk_23c4ef0_Poke*>(ball.m_ptr), allocator, motion);
            break;
        }
        case 2: {
            Unk_23f4660_Name name =
                Unk_a49010("bin/chara/data/ob/ob0204_00_monsterball/anm/ob0204_00_ee400.gfbanmcfg");
            void* motion = Unk_c1f550(owner->field_508, &name);
            Unk_9889b0(reinterpret_cast<Unk_23c4ef0_Poke*>(ball.m_ptr), allocator, motion);
            break;
        }
    }
    if (frames > 0) {
        Unk_239a418_Ref<Unk_23c2c68> timer;
        {
            Unk_a49150_Handle handle = {ball.m_ptr->vf2()};
            timer = Unk_239a418_Ref<Unk_23c2c68>(Unk_23c4ef0_Make<Unk_23c2c68>(
                allocator, static_cast<Unk_a49150_Handle&&>(handle), frames));
        }
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(timer.m_ptr), 0x40);
    }
    if (in) {
        Unk_239a418_Ref<Unk_239a418> effect = ball.m_ptr->field_5c0;
        if (effect.m_ptr)
            Unk_618d90(effect.m_ptr, 1, 1, 7);
    }
}

// 0x7100a49150
void Unk_a49150(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    const s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 kind;
    bool flag;
    s32 id;
    s32 animated;
    Unk_23c4ef0_ReadS32(seq, &kind);
    Unk_23c4ef0_ReadBool(seq, &flag);
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &animated);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(owner->field_d8);
    void* model = Unk_c1f490(owner->field_508,
                             &Unk_Temporary(Unk_956260(
                                 "bin/chara/data/ob/ob0304_00_gmonsterball/mdl/ob0304_00.gfbmdl")));
    Unk_239a418_Ref2<Unk_239a418> group =
        reinterpret_cast<Unk_9fcdf0_Table<Unk_968e40, Unk_a67630>*>(owner->field_640)
            ->Unk_9fcdf0(allocator, 1, Unk_23c4ef0_GetCmd(cmd)->field_10);
    bool in = false;
    if (reinterpret_cast<const bool*>(owner)[0x17a1]) {
        for (u8 i = 0; i < 4; ++i) {
            if (Unk_962420(reinterpret_cast<u64>(owner), i) != 3)
                continue;
            const s32 first = Unk_962440(reinterpret_cast<u64>(owner), i);
            const s32 last = Unk_962450(reinterpret_cast<u64>(owner), i);
            const s32 frame = Unk_23c4ef0_GetCmd(cmd)->field_10;
            if (first <= frame && frame <= last) {
                in = true;
                break;
            }
        }
    }
    Unk_a49150_Place place = {};
    Unk_947d00(reinterpret_cast<u64>(owner), &place);
    u32* data = Unk_24ba6d8->field_388->field_190;
    Unk_239a418_Ref<Unk_23c2378> ball(Unk_23c4ef0_Make<Unk_23c2378>(
        allocator, owner, allocator, &place, reinterpret_cast<u8*>(data) + *data));
    Unk_987fa0(ball.m_ptr, model, kind, flag);
    Unk_a67ed0(reinterpret_cast<Unk_a49150_Group*>(group.m_ptr)->field_60, &ball);
    if (animated == 1) {
        Unk_239a418_Ref<Unk_23c4ef0_Poke> target = owner->Unk_961f10(id, 0);
        const char* path = Unk_1106bc0(
            Unk_a49150_Node(reinterpret_cast<Unk_a49150_Target*>(target.m_ptr)->field_510)
                .Get()
                .Unk_11063e0("gballThrowEnd"),
            nullptr);
        Unk_23f4660_Name name = Unk_c46830(path);
        void* motion = Unk_c1f550(owner->field_508, &name);
        Unk_9889b0(reinterpret_cast<Unk_23c4ef0_Poke*>(ball.m_ptr), allocator, motion);
    }
    if (frames > 0) {
        Unk_239a418_Ref<Unk_23c2c68> timer;
        {
            Unk_a49150_Handle handle = {ball.m_ptr->vf2()};
            timer = Unk_239a418_Ref<Unk_23c2c68>(Unk_23c4ef0_Make<Unk_23c2c68>(
                allocator, static_cast<Unk_a49150_Handle&&>(handle), frames));
        }
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(timer.m_ptr), 0x40);
    }
    if (in) {
        Unk_239a418_Ref<Unk_239a418> effect = ball.m_ptr->field_5c0;
        if (effect.m_ptr)
            Unk_618d90(effect.m_ptr, 1, 1, 7);
    }
}
