// Scope: common
//
// Functions of the battle sequence that change the settings of the scene's environments (+0x3f8,
// +0x400), at once or over a number of frames. Placeholder names: rename once the classes are
// known.
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "battle/battle_scene/Unk_ed32d0.h"

// 0x7100a5b200
void Unk_a5b200(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    bool flag;
    f32 arg1;
    f32 arg2;
    s32 ease;
    bool second;
    Unk_23c4ef0_ReadBool(seq, &flag);
    Unk_23c4ef0_ReadF32(seq, &arg1);
    Unk_23c4ef0_ReadF32(seq, &arg2);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, second);
    Unk_ed32d0_Settings settings = env.m_ptr->Get();
    settings.field_94 = true;
    if (frames == 0) {
        settings.field_95 = flag;
        settings.field_98 = arg1;
        settings.field_9c = arg2;
        env.m_ptr->Set(settings);
    } else {
        Unk_239a418_Ref<Unk_239a418> object(maker.Unk_a6b7b0(owner->field_d8, &env, &flag, &arg1,
                                                             &arg2, &frames,
                                                             Unk_Address(static_cast<u32>(ease))));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// 0x7100a546b0
void Unk_a546b0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    f32 arg1;
    f32 arg2;
    f32 arg3;
    f32 arg4;
    s32 count;
    s32 ease;
    bool second;
    Unk_23c4ef0_ReadF32(seq, &arg1);
    Unk_23c4ef0_ReadF32(seq, &arg2);
    Unk_23c4ef0_ReadF32(seq, &arg3);
    Unk_23c4ef0_ReadF32(seq, &arg4);
    Unk_23c4ef0_ReadS32(seq, &count);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, second);
    Unk_ed32d0_Settings settings = env.m_ptr->Get();
    settings.field_a1 = true;
    if (frames == 0) {
        settings.field_a4 = arg1;
        settings.field_a8 = arg2;
        settings.field_ac = arg3;
        settings.field_b0 = arg4;
        settings.field_b4 = count;
        env.m_ptr->Set(settings);
    } else {
        Unk_239a418_Ref<Unk_239a418> object(
            maker.Unk_a699a0(owner->field_d8, &env, &arg1, &arg2, &arg3, &arg4, &count,
                             reinterpret_cast<u64>(&frames),
                             reinterpret_cast<u64>(Unk_Address(static_cast<u32>(ease)))));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// 0x7100a54b10
void Unk_a54b10(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    f32 arg1;
    f32 arg2;
    f32 arg3;
    f32 arg4;
    f32 arg5;
    f32 arg6;
    f32 arg7;
    s32 ease;
    bool second;
    Unk_23c4ef0_ReadF32(seq, &arg1);
    Unk_23c4ef0_ReadF32(seq, &arg2);
    Unk_23c4ef0_ReadF32(seq, &arg3);
    Unk_23c4ef0_ReadF32(seq, &arg4);
    Unk_23c4ef0_ReadF32(seq, &arg5);
    Unk_23c4ef0_ReadF32(seq, &arg6);
    Unk_23c4ef0_ReadF32(seq, &arg7);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, second);
    Unk_ed32d0_Settings settings = env.m_ptr->Get();
    settings.field_b8 = true;
    if (frames == 0) {
        settings.field_bc = arg1;
        settings.field_c0 = arg2;
        settings.field_c4 = arg3;
        settings.field_c8 = arg4;
        settings.field_cc = arg5;
        settings.field_d0 = arg6;
        settings.field_d4 = arg7;
        env.m_ptr->Set(settings);
    } else {
        Unk_239a418_Ref<Unk_239a418> object(maker.Unk_a69c10(
            owner->field_d8, &env, &arg1, &arg2, &arg3, &arg4, &arg5, reinterpret_cast<u64>(&arg6),
            reinterpret_cast<u64>(&arg7), reinterpret_cast<u64>(&frames),
            reinterpret_cast<u64>(Unk_Address(static_cast<u32>(ease)))));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// 0x7100a54fb0
void Unk_a54fb0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 number;
    f32 arg1;
    f32 arg2;
    f32 arg3;
    f32 arg4;
    f32 arg5;
    f32 arg6;
    f32 arg7;
    s32 ease;
    bool second;
    Unk_23c4ef0_ReadS32(seq, &number);
    Unk_23c4ef0_ReadF32(seq, &arg1);
    Unk_23c4ef0_ReadF32(seq, &arg2);
    Unk_23c4ef0_ReadF32(seq, &arg3);
    Unk_23c4ef0_ReadF32(seq, &arg4);
    Unk_23c4ef0_ReadF32(seq, &arg5);
    Unk_23c4ef0_ReadF32(seq, &arg6);
    Unk_23c4ef0_ReadF32(seq, &arg7);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, second);
    Unk_ed32d0_Settings settings = env.m_ptr->Get();
    settings.field_f6 = true;
    if (frames == 0) {
        settings.field_f8 = number;
        settings.field_fc = arg1;
        settings.field_100 = arg2;
        settings.field_104 = arg3;
        settings.field_108 = arg4;
        settings.field_10c = arg5;
        settings.field_110 = arg6;
        settings.field_114 = arg7;
        env.m_ptr->Set(settings);
    } else {
        settings.field_f8 = number;
        env.m_ptr->Set(settings);
        Unk_239a418_Ref<Unk_239a418> object(maker.Unk_a69e90(
            owner->field_d8, &env, &arg1, &arg2, &arg3, &arg4, &arg5, reinterpret_cast<u64>(&arg6),
            reinterpret_cast<u64>(&arg7), reinterpret_cast<u64>(&frames),
            reinterpret_cast<u64>(Unk_Address(static_cast<u32>(ease)))));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// 0x7100a57a70
void Unk_a57a70(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    Unk_New maker;
    f32 arg1;
    f32 arg2;
    s32 ease;
    bool second;
    Unk_23c4ef0_ReadF32(seq, &arg1);
    Unk_23c4ef0_ReadF32(seq, &arg2);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, second);
    Unk_ed32d0_Settings settings = env.m_ptr->Get();
    if (frames == 0) {
        settings.field_1b0 = arg1;
        settings.field_1b4 = arg2;
        env.m_ptr->Set(settings);
    } else {
        Unk_239a418_Ref<Unk_239a418> object(Unk_a6a640(&maker, owner->field_d8, &env, &arg1, &arg2,
                                                       &frames,
                                                       Unk_Address(static_cast<u32>(ease))));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// 0x7100a57e80
void Unk_a57e80(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 mode;
    f32 arg1;
    f32 arg2;
    f32 arg3;
    Unk_23c4ef0_Vec vec;
    f32 arg4;
    f32 arg5;
    f32 arg6;
    f32 arg7;
    s32 ease;
    bool second;
    Unk_23c4ef0_ReadS32(seq, &mode);
    Unk_23c4ef0_ReadF32(seq, &arg1);
    Unk_23c4ef0_ReadF32(seq, &arg2);
    Unk_23c4ef0_ReadF32(seq, &arg3);
    Unk_23c4ef0_ReadVec(seq, &vec);
    Unk_23c4ef0_ReadF32(seq, &arg4);
    Unk_23c4ef0_ReadF32(seq, &arg6);
    Unk_23c4ef0_ReadF32(seq, &arg5);
    Unk_23c4ef0_ReadF32(seq, &arg7);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, second);
    Unk_ed32d0_Settings settings = env.m_ptr->Get();
    settings.field_1b8 = true;
    if (frames == 0) {
        settings.field_1bc = mode;
        settings.field_1d0 = arg1;
        settings.field_1d4 = arg2;
        settings.field_1f0 = arg3;
        settings.field_1e0 = vec;
        settings.field_1c0 = arg4;
        settings.field_1c4 = arg5;
        settings.field_1c8 = arg6;
        settings.field_1cc = arg7;
        env.m_ptr->Set(settings);
    } else {
        Unk_239a418* made;
        if (mode == 1)
            made = maker.Unk_a6a880(owner->field_d8, &env, &arg4, &arg5, &arg6, &arg7, &frames,
                                    reinterpret_cast<u64>(Unk_Address(static_cast<u32>(ease))));
        else
            made = maker.Unk_a6a9c0(owner->field_d8, &env, &arg1, &arg2, &vec, &arg3, &frames,
                                    reinterpret_cast<u64>(Unk_Address(static_cast<u32>(ease))));
        Unk_239a418_Ref<Unk_239a418> object(made);
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

inline Unk_ed32d0_Settings Unk_23c4ef0_Settings(Unk_23c4ef0_Owner* owner) {
    Unk_239a418_Ref<Unk_ed32d0_Env> env = owner->field_3f8;
    return env.m_ptr->Get();
}
inline void Unk_23c4ef0_SetSettings(Unk_23c4ef0_Owner* owner, const Unk_ed32d0_Settings& settings) {
    Unk_239a418_Ref<Unk_ed32d0_Env> env = owner->field_3f8;
    env.m_ptr->Set(settings);
}

// 0x7100a54200
void Unk_a54200(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    bool reset;
    f32 arg1;
    f32 arg2;
    s32 ease;
    bool second;
    Unk_23c4ef0_ReadBool(seq, &reset);
    Unk_23c4ef0_ReadF32(seq, &arg1);
    Unk_23c4ef0_ReadF32(seq, &arg2);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, second);
    if (reset) {
        Unk_ed32d0_Settings settings = Unk_954590(owner);
        arg1 = settings.field_88;
        arg2 = settings.field_8c;
    }
    if (frames == 0) {
        Unk_ed32d0_Settings settings = Unk_23c4ef0_Settings(owner);
        settings.field_88 = arg1;
        settings.field_8c = arg2;
        Unk_23c4ef0_SetSettings(owner, settings);
    } else {
        Unk_239a418_Ref<Unk_239a418> object(maker.Unk_a69760(
            owner->field_d8, &env, &arg1, &arg2, &frames, Unk_Address(static_cast<u32>(ease))));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// 0x7100a5a740
void Unk_a5a740(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_a6b270_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    Unk_ed32d0_Part1 part;
    s32 ease;
    bool second;
    Unk_23c4ef0_ReadF32(seq, &part.field_4);
    Unk_23c4ef0_ReadVec(seq, &part.field_10);
    Unk_23c4ef0_ReadVec(seq, &part.field_20);
    Unk_23c4ef0_ReadF32(seq, &part.field_30);
    Unk_23c4ef0_ReadF32(seq, &part.field_34);
    Unk_23c4ef0_ReadF32(seq, &part.field_38);
    Unk_23c4ef0_ReadF32(seq, &part.field_3c);
    Unk_23c4ef0_ReadF32(seq, &part.field_40);
    Unk_23c4ef0_ReadF32(seq, &part.field_44);
    Unk_23c4ef0_ReadVec(seq, &part.field_50);
    Unk_23c4ef0_ReadF32(seq, &part.field_60);
    Unk_23c4ef0_ReadF32(seq, &part.field_64);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, second);
    part.field_20.v = part.field_20.v + Unk_27d6e30.field_0.v;
    Unk_ed32d0_Settings settings = env.m_ptr->Get();
    part.field_0 = settings.field_200.field_0;
    if (frames == 0) {
        settings.field_200 = part;
        env.m_ptr->Set(settings);
    } else {
        Unk_239a418_Ref<Unk_239a418> object(Unk_a6b270(
            &maker, owner->field_d8, &env, &part, &frames, Unk_Address(static_cast<u32>(ease))));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// 0x7100a5ace0
void Unk_a5ace0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_a6b270_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 kind;
    s32 count;
    Unk_ed32d0_Part2 part;
    s32 ease;
    bool second;
    Unk_23c4ef0_ReadS32(seq, &kind);
    Unk_23c4ef0_ReadS32(seq, &count);
    Unk_23c4ef0_ReadVec(seq, &part.field_10);
    Unk_23c4ef0_ReadVec(seq, &part.field_20);
    Unk_23c4ef0_ReadF32(seq, &part.field_30);
    Unk_23c4ef0_ReadF32(seq, &part.field_34);
    Unk_23c4ef0_ReadF32(seq, &part.field_38);
    Unk_23c4ef0_ReadF32(seq, &part.field_3c);
    Unk_23c4ef0_ReadF32(seq, &part.field_40);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &second);
    part.field_4 = kind;
    part.field_8 = count;
    Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, second);
    part.field_10.v = part.field_10.v + Unk_27d6e30.field_0.v;
    Unk_ed32d0_Settings settings = env.m_ptr->Get();
    part.field_0 = settings.field_270.field_0;
    if (frames == 0) {
        settings.field_270 = part;
        env.m_ptr->Set(settings);
    } else {
        Unk_239a418_Ref<Unk_239a418> object(Unk_a6b520(
            &maker, owner->field_d8, &env, &part, &frames, Unk_Address(static_cast<u32>(ease))));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// 0x7100a574d0
void Unk_a574d0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    Unk_23c4ef0_Vec vec1;
    Unk_23c4ef0_Vec vec2;
    f32 arg1;
    f32 arg2;
    f32 arg3;
    f32 arg4;
    f32 arg5;
    bool flag;
    s32 ease;
    bool second;
    bool reset;
    Unk_23c4ef0_ReadVec(seq, &vec1);
    Unk_23c4ef0_ReadVec(seq, &vec2);
    Unk_23c4ef0_ReadF32(seq, &arg1);
    Unk_23c4ef0_ReadF32(seq, &arg2);
    Unk_23c4ef0_ReadF32(seq, &arg3);
    Unk_23c4ef0_ReadF32(seq, &arg4);
    Unk_23c4ef0_ReadF32(seq, &arg5);
    Unk_23c4ef0_ReadBool(seq, &flag);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_23c4ef0_ReadBool(seq, &reset);
    Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, second);
    Unk_ed32d0_Settings settings = env.m_ptr->Get();
    if (reset) {
        Unk_ed32d0_Settings from = Unk_954590(owner);
        vec1.v = Unk_23c4ef0_MakeVec(from.field_64, from.field_68, from.field_6c);
        vec2.v = Unk_23c4ef0_MakeVec(from.field_4c, from.field_50, from.field_54);
        arg1 = from.field_60;
        arg2 = from.field_58;
        arg3 = from.field_5c;
        arg4 = from.field_74;
        arg5 = from.field_70;
        flag = from.field_80;
    }
    if (frames == 0) {
        settings.field_64 = vgetq_lane_f32(vec1.v, 0);
        settings.field_68 = vgetq_lane_f32(vec1.v, 1);
        settings.field_6c = vgetq_lane_f32(vec1.v, 2);
        settings.field_4c = vgetq_lane_f32(vec2.v, 0);
        settings.field_50 = vgetq_lane_f32(vec2.v, 1);
        settings.field_54 = vgetq_lane_f32(vec2.v, 2);
        settings.field_60 = arg1;
        settings.field_58 = arg2;
        settings.field_5c = arg3;
        settings.field_74 = arg4;
        settings.field_70 = arg5;
        settings.field_80 = flag;
        env.m_ptr->Set(settings);
    } else {
        settings.field_80 = flag;
        env.m_ptr->Set(settings);
        Unk_239a418_Ref<Unk_239a418> object(maker.Unk_a6a3c0(
            owner->field_d8, &env, Unk_Address(vgetq_lane_f32(vec1.v, 0)),
            Unk_Address(vgetq_lane_f32(vec1.v, 1)), Unk_Address(vgetq_lane_f32(vec1.v, 2)),
            Unk_Address(vgetq_lane_f32(vec2.v, 0)), Unk_Address(vgetq_lane_f32(vec2.v, 1)),
            reinterpret_cast<u64>(Unk_Address(vgetq_lane_f32(vec2.v, 2))),
            reinterpret_cast<u64>(&arg1), reinterpret_cast<u64>(&arg2),
            reinterpret_cast<u64>(&arg3), reinterpret_cast<u64>(&arg4),
            reinterpret_cast<u64>(&arg5), reinterpret_cast<u64>(&frames),
            reinterpret_cast<u64>(Unk_Address(static_cast<u32>(ease)))));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}
