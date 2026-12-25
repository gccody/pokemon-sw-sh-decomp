// Scope: common
#include <new>
#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
struct Unk_a69460_New {};
Unk_239a418* Unk_a69460(void*, void*, void*, void*);
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
};
struct Unk_23c4ef0_List;

// What a step's callable captures, its functions out of line.
template <typename T, typename Call, typename Destroy, typename Copy, typename Move>
inline Unk_23c4ef0_Callable Unk_Step(Call call, Destroy destroy, Copy copy, Move move, T captures) {
    return Unk_23c4ef0_Callable(call, destroy, copy, move, static_cast<T&&>(captures));
}
struct Unk_a6bcb0;
struct Unk_a6bcb0_arg1;
struct Unk_a6bcc0;
struct Unk_a6bcc0_arg1;
void Unk_a6bc90(void*) __attribute__((visibility("hidden")));
void Unk_a6bca0_update() __attribute__((visibility("hidden")));
void Unk_a6bcb0_set(const Unk_a6bcb0*, Unk_a6bcb0_arg1*) __attribute__((visibility("hidden")));
void Unk_a6bcc0_set(const Unk_a6bcc0*, Unk_a6bcc0_arg1*) __attribute__((visibility("hidden")));

// 0x7100a5ff50
void Unk_a5ff50(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 frames = Unk_23c4ef0_Frames(cmd);
    s32 half = frames / 2;
    Unk_a69460_New nw;
    bool arg;
    Unk_23c4ef0_ReadBool(seq, &arg);
    reinterpret_cast<u8*>(owner)[0x1f38] = arg;
    if (!arg || half <= 0)
        return;
    Unk_23c4ef0_Callable c =
        Unk_23c4ef0_Callable(&Unk_a6bc90, &Unk_a6bca0_update, &Unk_a6bcb0_set, &Unk_a6bcc0_set,
                             Unk_Captures<Unk_23c4ef0_Owner*>{owner});
    Unk_239a418_Ref<Unk_239a418> object(Unk_a69460(&nw, owner->field_d8, &c, &half));
    Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
    list.m_ptr->Unk_142a660(object, 0x40);
}
