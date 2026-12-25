// Scope: common
//
// Functions of the battle sequence that change a position's models, and put them back when their
// frames are over. Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "battle/battle_scene/Unk_23c4ef0_Turn.h"
#include "battle/battle_scene/Unk_ed32d0.h"

struct Unk_a69460_New {
    void* field_0;
};
Unk_239a418* Unk_a69460(void*, void*, void*, void*);
Unk_239a418* Unk_a662c0(void*, void*, void*, void*);
void Unk_ed2ed0(void*, u32);
void Unk_965af0(void*, u32);
void Unk_619300(void*, u32);
bool Unk_960610(void*, u32, u32);
void Unk_981540(void*, void*);
u8 Unk_981b70(Unk_23c4ef0_Poke*);
void Unk_9825b0(void*);
void Unk_97fdd0(void*, bool);
struct Unk_23982a8;
void Unk_59a5c0(Unk_23982a8*, f32);
struct Unk_97dfd0_T;
Unk_239a418_Ref<Unk_239a418> Unk_97dfd0(void*);
struct Unk_11061e0;
struct Unk_11061e0_arg1;
void Unk_11061e0_set(Unk_11061e0*, const Unk_11061e0_arg1*);
bool Unk_1106220(void*);
void Unk_97f790(void*, u32);

void* Unk_a66220(void*) __attribute__((visibility("hidden")));
void Unk_a66290_update() __attribute__((visibility("hidden")));
struct Unk_a662a0;
struct Unk_a662a0_arg1;
void Unk_a662a0_set(const Unk_a662a0*, Unk_a662a0_arg1*) __attribute__((visibility("hidden")));
struct Unk_a662b0;
struct Unk_a662b0_arg1;
void Unk_a662b0_set(const Unk_a662b0*, Unk_a662b0_arg1*) __attribute__((visibility("hidden")));
void Unk_a6b8e0(void*) __attribute__((visibility("hidden")));
void Unk_a6b950_update() __attribute__((visibility("hidden")));
struct Unk_a6b960;
struct Unk_a6b960_arg1;
void Unk_a6b960_set(const Unk_a6b960*, Unk_a6b960_arg1*) __attribute__((visibility("hidden")));
struct Unk_a6b970;
struct Unk_a6b970_arg1;
void Unk_a6b970_set(const Unk_a6b970*, Unk_a6b970_arg1*) __attribute__((visibility("hidden")));
struct Unk_a6b980;
void Unk_a6b980_call(const Unk_a6b980*) __attribute__((visibility("hidden")));
struct Unk_a6b9b0;
void Unk_a6b9b0_call(Unk_a6b9b0*) __attribute__((visibility("hidden")));
struct Unk_a6b9f0;
struct Unk_a6b9f0_arg1;
void Unk_a6b9f0_call(const Unk_a6b9f0*, Unk_a6b9f0_arg1*) __attribute__((visibility("hidden")));
struct Unk_a6ba20;
struct Unk_a6ba20_arg1;
void Unk_a6ba20_set(Unk_a6ba20*, Unk_a6ba20_arg1*) __attribute__((visibility("hidden")));
struct Unk_a6bc00;
void Unk_a6bc00_call(const Unk_a6bc00*) __attribute__((visibility("hidden")));
void Unk_a6bc10_update() __attribute__((visibility("hidden")));
struct Unk_a6bc20;
struct Unk_a6bc20_arg1;
void Unk_a6bc20_set(const Unk_a6bc20*, Unk_a6bc20_arg1*) __attribute__((visibility("hidden")));
struct Unk_a6bc30;
struct Unk_a6bc30_arg1;
void Unk_a6bc30_set(const Unk_a6bc30*, Unk_a6bc30_arg1*) __attribute__((visibility("hidden")));

Unk_239a418* Unk_a654d0(void*, void*, void*, void*, void*, void*, void*);
struct Unk_a65480;
struct Unk_a65480_arg1;
void Unk_a65480_set(const Unk_a65480*, const Unk_a65480_arg1*)
    __attribute__((visibility("hidden")));
struct Unk_a654b0;
struct Unk_a654b0_arg1;
void Unk_a654b0_set(const Unk_a654b0*, Unk_a654b0_arg1*) __attribute__((visibility("hidden")));
struct Unk_a654c0;
struct Unk_a654c0_arg1;
void Unk_a654c0_set(const Unk_a654c0*, Unk_a654c0_arg1*) __attribute__((visibility("hidden")));
void Unk_a654a0_update() __attribute__((visibility("hidden")));
struct Unk_a6c290;
struct Unk_a6c290_arg1;
void Unk_a6c290_set(const Unk_a6c290*, const Unk_a6c290_arg1*)
    __attribute__((visibility("hidden")));
struct Unk_a6c2c0;
struct Unk_a6c2c0_arg1;
void Unk_a6c2c0_set(const Unk_a6c2c0*, Unk_a6c2c0_arg1*) __attribute__((visibility("hidden")));
struct Unk_a6c2d0;
struct Unk_a6c2d0_arg1;
void Unk_a6c2d0_set(const Unk_a6c2d0*, Unk_a6c2d0_arg1*) __attribute__((visibility("hidden")));
void Unk_a6c2b0_update() __attribute__((visibility("hidden")));
// A position's object: what the sequences move.
struct Unk_23c4ef0_Placed {
    u8 _0[0x3c0];
    Unk_23c4ef0_Vec field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Placed, field_3c0, 0x3c0);
inline Unk_23c4ef0_Placed* Unk_23c4ef0_Of(Unk_23c4ef0_Poke* poke) {
    return reinterpret_cast<Unk_23c4ef0_Placed*>(poke);
}
inline const Unk_23c4ef0_Vec& Unk_23c4ef0_Place(const Unk_23c4ef0_Poke* poke) {
    return reinterpret_cast<const Unk_23c4ef0_Placed*>(poke)->field_3c0;
}

// 0x7100a3cdf0
void Unk_a3cdf0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_a69460_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    Unk_23c4ef0_Vec vec;
    s32 id;
    s32 ease;
    bool add;
    bool turn;
    bool flip;
    bool axes[3];
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadVec(seq, &vec);
    Unk_23c4ef0_ReadBool(seq, &add);
    Unk_23c4ef0_ReadBool(seq, &turn);
    Unk_23c4ef0_ReadBool(seq, &flip);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &axes[0]);
    Unk_23c4ef0_ReadBool(seq, &axes[1]);
    Unk_23c4ef0_ReadBool(seq, &axes[2]);
    u32 first = owner->Unk_952670(id, 0);
    u32 side = owner->Unk_9606c0(id);
    if (flip && Unk_960610(owner, first, side))
        Unk_23c4ef0_FlipX(vec.v);
    s32 count = 1;
    if (id == 1)
        count = owner->Unk_9526f0(true);
    for (s32 i = 0; i < count; i++) {
        float32x4_t v = vec.v;
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke(owner->field_548[pos].Get());
        if (turn)
            Unk_23c4ef0_Turn(v, -poke.m_ptr->field_440.y);
        if (add)
            v = v + vld1q_f32(&poke.m_ptr->field_3c0.x);
        Unk_23c4ef0_Vec to = Unk_23c4ef0_Place(poke.m_ptr);
        if (axes[0])
            to.v = vsetq_lane_f32(vgetq_lane_f32(v, 0), to.v, 0);
        if (axes[1])
            to.v = vsetq_lane_f32(vgetq_lane_f32(v, 1), to.v, 1);
        if (axes[2])
            to.v = vsetq_lane_f32(0.0f, vsetq_lane_f32(vgetq_lane_f32(v, 2), to.v, 2), 3);
        Unk_23c4ef0_Vec& place = Unk_23c4ef0_Of(poke.m_ptr)->field_3c0;
        if (frames != 0) {
            Unk_23c4ef0_Callable callable(&Unk_a65480_set, &Unk_a654a0_update, &Unk_a654b0_set,
                                          &Unk_a654c0_set,
                                          Unk_Captures<Unk_23c4ef0_Poke*>{poke.m_ptr});
            Unk_239a418_Ref<Unk_239a418> object(Unk_a654d0(&maker, owner->field_d8, &callable,
                                                           &place, &to, &frames,
                                                           Unk_Address(static_cast<u32>(ease))));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            place = to;
        }
    }
}

// 0x7100a61480
void Unk_a61480(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_a69460_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    Unk_23c4ef0_Vec vec;
    s32 id;
    s32 ease;
    bool add;
    bool turn;
    bool flip;
    bool axes[3];
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadVec(seq, &vec);
    Unk_23c4ef0_ReadBool(seq, &add);
    Unk_23c4ef0_ReadBool(seq, &turn);
    Unk_23c4ef0_ReadBool(seq, &flip);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &axes[0]);
    Unk_23c4ef0_ReadBool(seq, &axes[1]);
    Unk_23c4ef0_ReadBool(seq, &axes[2]);
    u32 first = owner->Unk_952670(id, 0);
    u32 side = owner->Unk_9606c0(id);
    if (flip && Unk_960610(owner, first, side))
        Unk_23c4ef0_FlipX(vec.v);
    s32 count = 1;
    if (id == 1)
        count = owner->Unk_9526f0(true);
    for (s32 i = 0; i < count; i++) {
        float32x4_t v = vec.v;
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->Unk_961020(pos);
        if (poke.m_ptr == nullptr)
            continue;
        if (turn)
            Unk_23c4ef0_Turn(v, -poke.m_ptr->field_440.y);
        if (add)
            v = v + vld1q_f32(&poke.m_ptr->field_3c0.x);
        Unk_23c4ef0_Vec to = Unk_23c4ef0_Place(poke.m_ptr);
        if (axes[0])
            to.v = vsetq_lane_f32(vgetq_lane_f32(v, 0), to.v, 0);
        if (axes[1])
            to.v = vsetq_lane_f32(vgetq_lane_f32(v, 1), to.v, 1);
        if (axes[2])
            to.v = vsetq_lane_f32(0.0f, vsetq_lane_f32(vgetq_lane_f32(v, 2), to.v, 2), 3);
        if (frames != 0) {
            Unk_23c4ef0_Callable callable(&Unk_a6c290_set, &Unk_a6c2b0_update, &Unk_a6c2c0_set,
                                          &Unk_a6c2d0_set,
                                          Unk_Captures<Unk_23c4ef0_Poke*>{poke.m_ptr});
            Unk_239a418_Ref<Unk_239a418> object(Unk_a654d0(
                &maker, owner->field_d8, &callable, &Unk_23c4ef0_Of(poke.m_ptr)->field_3c0, &to,
                &frames, Unk_Address(static_cast<u32>(ease))));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            Unk_23c4ef0_Of(poke.m_ptr)->field_3c0 = to;
        }
    }
}

// 0x7100a41cb0
void Unk_a41cb0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_a69460_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    bool move;
    Unk_23c4ef0_Vec vec;
    s32 id;
    bool add;
    bool turn;
    bool flip;
    bool axes[3];
    Unk_23c4ef0_ReadBool(seq, &move);
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadVec(seq, &vec);
    Unk_23c4ef0_ReadBool(seq, &add);
    Unk_23c4ef0_ReadBool(seq, &turn);
    Unk_23c4ef0_ReadBool(seq, &flip);
    Unk_23c4ef0_ReadBool(seq, &axes[0]);
    Unk_23c4ef0_ReadBool(seq, &axes[1]);
    Unk_23c4ef0_ReadBool(seq, &axes[2]);
    u32 first = owner->Unk_952670(id, 0);
    u32 side = owner->Unk_9606c0(id);
    if (flip && Unk_960610(owner, first, side))
        Unk_23c4ef0_FlipX(vec.v);
    s32 count = 1;
    if (id == 1)
        count = owner->Unk_9526f0(true);
    for (s32 i = 0; i < count; i++) {
        float32x4_t v = vec.v;
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->field_548[pos];
        if (turn)
            Unk_23c4ef0_Turn(v, -poke.m_ptr->field_440.y);
        if (add)
            v = v + *reinterpret_cast<const float32x4_t*>(&poke.m_ptr->field_3c0);
        if (move) {
            float32x4_t kept = vdupq_n_f32(0.0f);
            if (axes[0])
                kept = vsetq_lane_f32(vgetq_lane_f32(v, 0), kept, 0);
            if (axes[1])
                kept = vsetq_lane_f32(vgetq_lane_f32(v, 1), kept, 1);
            if (axes[2]) {
                kept = vsetq_lane_f32(vgetq_lane_f32(v, 2), kept, 2);
                kept = vsetq_lane_f32(0.0f, kept, 3);
            }
            Unk_23c4ef0_Turn(kept, -vgetq_lane_f32(Unk_27d6e30.field_10.v, 1));
            Unk_981540(poke.m_ptr, Unk_Address(Unk_23c4ef0_Vec{Unk_27d6e30.field_0.v + kept}));
            if (frames > 0) {
                Unk_23c4ef0_Callable callable(&Unk_a66220, &Unk_a66290_update, &Unk_a662a0_set,
                                              &Unk_a662b0_set,
                                              Unk_Captures<Unk_23c4ef0_Poke*>{poke.m_ptr});
                Unk_239a418_Ref<Unk_239a418> object(
                    Unk_a662c0(&maker, owner->field_d8, &callable, &frames));
                Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
                list.m_ptr->Unk_142a660(object, 0x40);
            }
        } else if (Unk_981b70(poke.m_ptr) == 1) {
            Unk_9825b0(poke.m_ptr);
        } else {
            Unk_239a418_Ref<Unk_239a418> object = Unk_97dfd0(poke.m_ptr);
            Unk_59a5c0(reinterpret_cast<Unk_23982a8*>(object.m_ptr), 2.0f);
        }
    }
}

inline void Unk_619300_Call(Unk_23c4ef0_Poke* poke, const s32& kind) {
    Unk_239a418_Ref<Unk_239a418> object = poke->field_5c0;
    Unk_619300(object.m_ptr, kind);
}

// 0x7100a5b400
void Unk_a5b400(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_a69460_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 id;
    s32 kind;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &kind);
    Unk_239a418_Ref<Unk_ed32d0_Env> env = owner->field_3f8;
    if (id == -1) {
        Unk_ed2ed0(env.m_ptr, 1);
        Unk_965af0(owner, 1);
        return;
    }
    Unk_239a418_Ref<Unk_23c4ef0_Group> group = owner->field_640->field_8.find(id)->second;
    for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
        Unk_619300_Call(poke, kind);
        if (frames > 0) {
            Unk_23c4ef0_Callable callable(&Unk_a6b8e0, &Unk_a6b950_update, &Unk_a6b960_set,
                                          &Unk_a6b970_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke});
            Unk_239a418_Ref<Unk_239a418> object(
                Unk_a69460(&maker, owner->field_d8, &callable, &frames));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        }
    }
    Unk_ed2ed0(env.m_ptr, kind);
    Unk_965af0(owner, kind);
    if (frames > 0) {
        Unk_23c4ef0_Callable callable(
            &Unk_a6b980_call, &Unk_a6b9b0_call, &Unk_a6b9f0_call, &Unk_a6ba20_set,
            Unk_Captures<Unk_23c4ef0_Owner*, Unk_239a418_Ref<Unk_ed32d0_Env>>{owner, env});
        Unk_239a418_Ref<Unk_239a418> object(
            Unk_a69460(&maker, owner->field_d8, &callable, &frames));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// A node made as a copy of another by the constructor at 0x71011061e0 (Unk_1106320_Node's own is
// inline).
struct Unk_11061e0_Copy {
    explicit Unk_11061e0_Copy(const Unk_1106320_Node& from) {
        Unk_11061e0_set(reinterpret_cast<Unk_11061e0*>(node),
                        reinterpret_cast<const Unk_11061e0_arg1*>(&from));
    }
    const Unk_1106320_Node& Get() const { return *reinterpret_cast<const Unk_1106320_Node*>(node); }
    alignas(8) u8 node[sizeof(Unk_1106320_Node)];
};

// 0x7100a5d720
void Unk_a5d720(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 id;
    bool arg1;
    bool arg2;
    bool arg3;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadBool(seq, &arg1);
    Unk_23c4ef0_ReadBool(seq, &arg2);
    Unk_23c4ef0_ReadBool(seq, &arg3);
    s32 count = 1;
    if (id == 10)
        count = owner->Unk_9526f0(true);
    for (s32 i = 0; i < count; i++) {
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->Unk_961f10(id, i);
        if (poke.m_ptr == nullptr)
            continue;
        bool on = arg1;
        if (arg2) {
            Unk_1106320_Node node =
                Unk_11061e0_Copy(poke.m_ptr->field_510).Get().Unk_11063e0("isEyeBlink");
            bool set = node.Unk_11065b0(0) != 0;
            on = on && set;
        }
        if (arg3) {
            Unk_1106320_Node node =
                Unk_11061e0_Copy(poke.m_ptr->field_510).Get().Unk_11063e0("isLoseEyeBlink");
            bool set = node.Unk_11065b0(0) != 0;
            on = on && set;
        }
        Unk_97fdd0(poke.m_ptr, on);
        if (on || frames <= 0)
            continue;
        Unk_a69460_New maker;
        Unk_23c4ef0_Callable callable(&Unk_a6bc00_call, &Unk_a6bc10_update, &Unk_a6bc20_set,
                                      &Unk_a6bc30_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke.m_ptr});
        Unk_239a418_Ref<Unk_239a418> object(
            Unk_a662c0(&maker, owner->field_d8, &callable, &frames));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// The motion a command asks for by number.
static inline u32 Unk_a3fb50_Motion(s32 type) {
    switch (type) {
        case 0:
            return 1;
        case 1:
            return 2;
        case 2:
            return 3;
        case 6:
            return 1;
        case 7:
            return 14;
        case 8:
            return 4;
        case 9:
            return 5;
        case 10:
            return 6;
        case 11:
            return 7;
        case 12:
            return 8;
        case 13:
            return 9;
        case 14:
            return 10;
        case 15:
            return 11;
        case 16:
            return 12;
        case 17:
            return 13;
        default:
            return 15;
    }
}

// 0x7100a3fb50
void Unk_a3fb50(void* seq, Unk_23c4ef0_Owner* owner, const u64*) {
    s32 id;
    s32 type;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &type);
    s32 count = 1;
    if (id == 1)
        count = owner->Unk_9526f0(true);
    for (s32 i = 0; i < count; i++) {
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->field_548[pos];
        if (type >= 30) {
            Unk_11061e0_Copy motions(poke.m_ptr->field_530);
            if (Unk_1106220(&motions)) {
                if (owner->field_1754 == motions.Get().Unk_11063e0("spWazaNo").Unk_11065b0(0) &&
                    motions.Get().Unk_11063e0("spWazaNo").Unk_11065b0(0) != 0) {
                    type = motions.Get().Unk_11063e0("spMotType").Unk_11065b0(0) + 8;
                } else {
                    const s32 index = type - 30;
                    type = motions.Get()
                               .Unk_11063e0("motTypeArray")
                               .Unk_1106320(index)
                               .Unk_11065b0(0) +
                           8;
                }
            } else {
                type = 8;
            }
        }
        Unk_97f790(poke.m_ptr, Unk_a3fb50_Motion(type));
    }
}
