// Scope: common
//
// Functions of the battle sequence that change something of the scene over a number of frames, a
// callable setting it. Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "battle/battle_scene/Unk_ed32d0.h"

struct Unk_a69460_New {
    void* field_0;
};
Unk_239a418* Unk_a69460(void*, void*, void*, void*);
struct Unk_a6a030_New {};
Unk_239a418* Unk_a6a030(void*, void*, void*, void*, void*, void*, void*);
void Unk_ed3050(void*, void*);
void Unk_ee3c80();
extern f32 (*Unk_23c1e98[])(f32);
extern Unk_23c4ef0_Vec Unk_27e0c90;

struct Unk_a6ba80;
struct Unk_a6bac0;
struct Unk_a6bac0_arg1;
struct Unk_a6baf0;
struct Unk_a6baf0_arg1;
void Unk_a6ba40(u64) __attribute__((visibility("hidden")));
void Unk_a6ba80_call(Unk_a6ba80*) __attribute__((visibility("hidden")));
void Unk_a6bac0_call(const Unk_a6bac0*, Unk_a6bac0_arg1*) __attribute__((visibility("hidden")));
void Unk_a6baf0_set(Unk_a6baf0*, Unk_a6baf0_arg1*) __attribute__((visibility("hidden")));
void Unk_a69ff0_call(void*, void*) __attribute__((visibility("hidden")));
void Unk_a6a000_update() __attribute__((visibility("hidden")));
void Unk_a6a010_update() __attribute__((visibility("hidden")));
void Unk_a6a020_update() __attribute__((visibility("hidden")));

struct Unk_a6a330;
struct Unk_a6a370;
struct Unk_a6a370_arg1;
struct Unk_a6a3a0;
struct Unk_a6a3a0_arg1;
struct Unk_a6a2d0_Self_8;
Unk_a6a2d0_Self_8* Unk_a6a2d0(void*) __attribute__((visibility("hidden")));
void Unk_a6a330_call(Unk_a6a330*) __attribute__((visibility("hidden")));
void Unk_a6a370_call(const Unk_a6a370*, Unk_a6a370_arg1*) __attribute__((visibility("hidden")));
void Unk_a6a3a0_set(Unk_a6a3a0*, Unk_a6a3a0_arg1*) __attribute__((visibility("hidden")));
void Unk_9547c0(void* self, void* env);

struct Unk_a6a5b0;
struct Unk_a6a5f0;
struct Unk_a6a5f0_arg1;
struct Unk_a6a620;
struct Unk_a6a620_arg1;
struct Unk_a6a550_Self_8;
Unk_a6a550_Self_8* Unk_a6a550(void*) __attribute__((visibility("hidden")));
void Unk_a6a5b0_call(Unk_a6a5b0*) __attribute__((visibility("hidden")));
void Unk_a6a5f0_call(const Unk_a6a5f0*, Unk_a6a5f0_arg1*) __attribute__((visibility("hidden")));
void Unk_a6a620_set(Unk_a6a620*, Unk_a6a620_arg1*) __attribute__((visibility("hidden")));
void Unk_954870(void* self, void* env);

void Unk_a6bd20(void*) __attribute__((visibility("hidden")));
void Unk_a6bf80_update() __attribute__((visibility("hidden")));
struct Unk_a6bf90;
struct Unk_a6bf90_arg1;
void Unk_a6bf90_set(const Unk_a6bf90*, Unk_a6bf90_arg1*) __attribute__((visibility("hidden")));
struct Unk_a6bfa0;
struct Unk_a6bfa0_arg1;
void Unk_a6bfa0_set(const Unk_a6bfa0*, Unk_a6bfa0_arg1*) __attribute__((visibility("hidden")));
struct Unk_ed29e0;
struct Unk_ed32f0;
class Unk_9a7a90_Result {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(bool on, u32 arg);
};
Unk_9a7a90_Result* Unk_ed29e0_get(const Unk_ed29e0* env);
void Unk_ed32f0_call(const Unk_ed32f0* env, bool on);
void Unk_ed3e60(void* env, bool on);

// A vector's x, y and z, the fourth 0.
inline float32x4_t Unk_23c4ef0_Xyz(float32x4_t vec) {
    return vcombine_f32(vget_low_f32(vec), float32x2_t{vgetq_lane_f32(vec, 2), 0.0f});
}
inline float32x4_t Unk_23c4ef0_AddXyz(float32x4_t vec, float32x4_t add) {
    float32x4_t out = vec;
    out = vsetq_lane_f32(vgetq_lane_f32(vec, 0) + vgetq_lane_f32(add, 0), out, 0);
    out = vsetq_lane_f32(vgetq_lane_f32(vec, 1) + vgetq_lane_f32(add, 1), out, 1);
    out = vsetq_lane_f32(vgetq_lane_f32(vec, 2) + vgetq_lane_f32(add, 2), out, 2);
    return out;
}

// 0x7100a5b830
void Unk_a5b830(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_a69460_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    Unk_23c4ef0_Vec position;
    Unk_23c4ef0_Vec target;
    bool second;
    bool still;
    bool moved;
    Unk_23c4ef0_ReadVec(seq, &position);
    Unk_23c4ef0_ReadVec(seq, &target);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_23c4ef0_ReadBool(seq, &still);
    Unk_23c4ef0_ReadBool(seq, &moved);
    float32x4_t from = Unk_23c4ef0_Xyz(position.v);
    float32x4_t to = Unk_23c4ef0_Xyz(target.v);
    Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, second);
    if (moved) {
        from = from + owner->field_17e0.v;
        to = to + owner->field_17f0.v;
    } else {
        from = Unk_23c4ef0_AddXyz(from, Unk_27d6e30.field_0.v);
        to = Unk_23c4ef0_AddXyz(to, Unk_27d6e30.field_0.v);
    }
    if (still) {
        from = owner->field_17e0.v;
        to = owner->field_17f0.v;
    }
    Unk_27d6e30_Data place = {{from}, {to}};
    Unk_ed3050(env.m_ptr, &place);
    if (frames > 0) {
        Unk_23c4ef0_Callable callable(
            &Unk_a6ba40, &Unk_a6ba80_call, &Unk_a6bac0_call, &Unk_a6baf0_set,
            Unk_Captures<Unk_23c4ef0_Owner*, Unk_239a418_Ref<Unk_ed32d0_Env>>{owner, env});
        Unk_239a418_Ref<Unk_239a418> object(
            Unk_a69460(&maker, owner->field_d8, &callable, &frames));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

inline f32 Unk_23c1e98_Mix(f32 from, f32 to, f32 time) {
    return from + (to - from) * Unk_23c1e98[0](time);
}

inline f32 Unk_Rate(u8 left, u8 all) {
    return all == 0 ? 0.0f : static_cast<f32>(left) / static_cast<f32>(all);
}

// 0x7100a564b0
void Unk_a564b0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    Unk_a6a030_New maker;
    Unk_23c4ef0_Vec color;
    f32 alpha;
    bool stop;
    bool timed;
    s32 ease;
    Unk_23c4ef0_ReadBool(seq, &stop);
    Unk_23c4ef0_ReadBool(seq, &timed);
    Unk_23c4ef0_ReadVec(seq, &color);
    Unk_23c4ef0_ReadF32(seq, &alpha);
    Unk_23c4ef0_ReadS32(seq, &ease);
    if (stop) {
        Unk_ee3c80();
        return;
    }
    Unk_23c4ef0_Callable callable(&Unk_a69ff0_call, &Unk_a6a000_update, &Unk_a6a010_update,
                                  &Unk_a6a020_update, Unk_Captures<>{});
    float32x2_t xy;
    f32 z;
    if (timed) {
        u8 left = owner->vf315();
        u8 all = owner->vf314();
        f32 rate = Unk_Rate(left, all);
        f32 x = Unk_23c1e98_Mix(0.5f, 0.0f, rate);
        f32 y = Unk_23c1e98_Mix(0.04f, 0.0f, rate);
        z = Unk_23c1e98_Mix(0.0f, 0.0f, rate);
        xy = float32x2_t{x, y};
    } else {
        xy = vget_low_f32(color.v);
        z = vgetq_lane_f32(color.v, 2);
    }
    Unk_23c4ef0_Vec to = {vcombine_f32(xy, float32x2_t{z, alpha})};
    Unk_239a418_Ref<Unk_239a418> object(Unk_a6a030(&maker, owner->field_d8, &callable,
                                                   Unk_Address(Unk_23c4ef0_Vec{Unk_27e0c90.v}), &to,
                                                   &frames, Unk_Address(static_cast<u32>(ease))));
    Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
    list.m_ptr->Unk_142a660(object, 0x40);
}

struct Unk_a572a0_New {};

static inline void Unk_23c4ef0_SetEnv(Unk_23c4ef0_Owner* owner,
                                      Unk_239a418_Ref<Unk_ed32d0_Env> env,
                                      void (*set)(void*, void*)) {
    set(owner, &env);
}

// 0x7100a572a0
void Unk_a572a0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    Unk_a572a0_New maker;
    bool on;
    bool second;
    Unk_23c4ef0_ReadBool(seq, &on);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, second);
    owner->field_17d4 = on;
    Unk_23c4ef0_SetEnv(owner, env, &Unk_9547c0);
    if (on && frames > 0) {
        Unk_23c4ef0_Callable callable(
            &Unk_a6a2d0, &Unk_a6a330_call, &Unk_a6a370_call, &Unk_a6a3a0_set,
            Unk_Captures<Unk_23c4ef0_Owner*, Unk_239a418_Ref<Unk_239a418>>{owner, env});
        Unk_239a418_Ref<Unk_239a418> object(
            Unk_a69460(&maker, owner->field_d8, &callable, &frames));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// 0x7100a57840
void Unk_a57840(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    Unk_a572a0_New maker;
    bool on;
    bool second;
    Unk_23c4ef0_ReadBool(seq, &on);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, second);
    owner->field_17d5 = on;
    Unk_23c4ef0_SetEnv(owner, env, &Unk_954870);
    if (on && frames > 0) {
        Unk_23c4ef0_Callable callable(
            &Unk_a6a550, &Unk_a6a5b0_call, &Unk_a6a5f0_call, &Unk_a6a620_set,
            Unk_Captures<Unk_23c4ef0_Owner*, Unk_239a418_Ref<Unk_239a418>>{owner, env});
        Unk_239a418_Ref<Unk_239a418> object(
            Unk_a69460(&maker, owner->field_d8, &callable, &frames));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// An environment, held only for a call.
typedef Unk_239a418_Ref2<Unk_ed32d0_Env> Unk_ed32d0_Held;
inline Unk_9a7a90_Result* Unk_ed32d0_Get(const Unk_ed32d0_Env* env) {
    return Unk_ed29e0_get(reinterpret_cast<const Unk_ed29e0*>(env));
}

// 0x7100a603c0
void Unk_a603c0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 length = Unk_23c4ef0_Frames(cmd);
    s32 frames = length / 2;
    Unk_a572a0_New maker;
    u32 which;
    bool on2;
    bool on1;
    bool on3;
    Unk_23c4ef0_ReadS32(seq, reinterpret_cast<s32*>(&which));
    Unk_23c4ef0_ReadBool(seq, &on2);
    Unk_23c4ef0_ReadBool(seq, &on1);
    Unk_23c4ef0_ReadBool(seq, &on3);
    if (frames == 0)
        return;
    if (which <= 1) {
        Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, which == 1);
        Unk_ed32f0_call(reinterpret_cast<const Unk_ed32f0*>(env.m_ptr), on1);
        Unk_ed32d0_Get(env.m_ptr)->vf14(on2, 0);
        Unk_ed3e60(env.m_ptr, on3);
    } else {
        Unk_ed32f0_call(
            reinterpret_cast<const Unk_ed32f0*>(Unk_ed32d0_Held(owner->field_3f8).m_ptr), on1);
        Unk_ed32d0_Get(Unk_ed32d0_Held(owner->field_3f8).m_ptr)->vf14(on2, 0);
        Unk_ed3e60(Unk_ed32d0_Held(owner->field_3f8).m_ptr, on3);
        Unk_ed32f0_call(
            reinterpret_cast<const Unk_ed32f0*>(Unk_ed32d0_Held(owner->field_400).m_ptr), on1);
        Unk_ed32d0_Get(Unk_ed32d0_Held(owner->field_400).m_ptr)->vf14(on2, 0);
        Unk_ed3e60(Unk_ed32d0_Held(owner->field_400).m_ptr, on3);
    }
    Unk_23c4ef0_Callable callable(&Unk_a6bd20, &Unk_a6bf80_update, &Unk_a6bf90_set, &Unk_a6bfa0_set,
                                  Unk_Captures<Unk_23c4ef0_Owner*>{owner});
    Unk_239a418_Ref<Unk_239a418> object(Unk_a69460(&maker, owner->field_d8, &callable, &frames));
    Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
    list.m_ptr->Unk_142a660(object, 0x40);
}
