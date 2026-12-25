// Scope: common
// Unk_23ad018's function: an object uses a move on its targets.
#include "unsorted/unk_82e410/Unk_8308b0.h"

struct Unk_7c56e0;
struct Unk_7ee6b0;
struct Unk_7fe250;
struct Unk_7fe290;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_812cc0;
struct Unk_812de0;
struct Unk_82ad60;
bool Unk_7c56e0_check(const Unk_7c56e0* self, u32 flag);
void Unk_7c5070(void* self, u32 id);
u32 Unk_780da0(u32 move);
bool Unk_780c60(u32 move, u32 flag);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
u8 Unk_7f0540(const Unk_7ee6b0* self, u32 move);
void* Unk_7fe250_getFielda8(const Unk_7fe250* self);
void* Unk_7fe290_getField128(const Unk_7fe290* self);
void Unk_806e40(Unk_804630_Flow* self, u8 pokeId, u32 arg2, const Unk_806e40_Arg* arg3, u32 arg4);
void Unk_808f20(Unk_804630_Flow* self,
                const Unk_7ee6b0* poke,
                const Unk_813270* targets,
                const u32* move);
u8 Unk_80b770(Unk_804630_Flow* self,
              const Unk_806e40_Arg* arg1,
              const Unk_7ee6b0* poke,
              const Unk_807e00_Move* move,
              const Unk_813270* targets,
              Unk_812dc0* arg5);
void Unk_811860(const Unk_811d90_Self* self, u8 pokeId, u8 index);
void Unk_812d00(Unk_812cc0* self, const Unk_7ee6b0* poke, const Unk_813270* targets, void* arg3);
void Unk_812de0_set(Unk_812de0* self);
u8 Unk_82abe0(const Unk_23acc98* self, const Unk_7ee6b0* poke);
bool Unk_82ad60_call(const Unk_82ad60* self, void* object);
void Unk_830c60(void* self, void* object, void* move, void* info);
void Unk_8310b0(void* self, void* result, void* arg);
void Unk_8294b0(void* self, void* result, void* arg);

inline u8 Unk_CallUnk_83ed00(Unk_23acc98* self, void* object, const u32* move, void* info) {
    Unk_83ed00_Arg arg = {object, move, info};
    Unk_83ed00_Result out;
    Unk_83ed00(Unk_7e0080_Get1ca0(Unk_23acc98_Holder(self)), out, arg);
    return out.field_0;
}
inline bool Unk_CallUnk_83f370(Unk_23acc98* self,
                               const u32* move,
                               void* object,
                               const Unk_806e40_Arg* arg1,
                               void* info,
                               Unk_832cb0_Data* hits) {
    Unk_83f370_Arg a;
    a.field_20 = Unk_83f370_Flags();
    a.field_0 = arg1;
    a.field_8 = move;
    a.field_10 = object;
    a.field_18 = info;
    a.field_30 = hits;
    a.field_28 = Unk_7fe290_getField128(static_cast<const Unk_7fe290*>(Unk_23acc98_Field10(self)));
    a.field_20.field_0 = false;
    Unk_23acc98_Result out;
    Unk_83f370(Unk_7e0080_Get1c00(Unk_23acc98_Holder(self)), out, a);
    return !out.field_0;
}
inline void Unk_CallUnk_8313d0(Unk_23acc98* self,
                               void* object,
                               const Unk_806e40_Arg* arg2,
                               const u32* move,
                               void* info,
                               Unk_832cb0_Data* hits,
                               u32 kind,
                               bool arg4) {
    Unk_8313d0_Arg arg;
    arg.field_0 = object;
    arg.field_8 = arg2;
    arg.field_10 = move;
    arg.field_18 = arg4;
    arg.field_20 = hits;
    arg.field_28 = info;
    arg.field_1c = kind;
    Unk_23acc98_Result out;
    Unk_8313d0(Unk_7e0080_Get1cc0(Unk_23acc98_Holder(self)), out, arg);
}
struct Unk_8310b0_Arg {
    void* field_0;
    const Unk_806e40_Arg* field_8;
    const u32* field_10;
    void* field_18;
    bool field_20;
};
inline void Unk_CallUnk_8310b0(Unk_23acc98* self,
                               const u32* move,
                               void* object,
                               const Unk_806e40_Arg* arg1,
                               void* ids,
                               bool ok) {
    Unk_8310b0_Arg a;
    a.field_20 = ok;
    a.field_0 = object;
    a.field_8 = arg1;
    a.field_10 = move;
    a.field_18 = ids;
    Unk_23acc98_Result out;
    Unk_8310b0(Unk_7e0080_Get1ce0(Unk_23acc98_Holder(self)), &out, &a);
}
inline void Unk_CallUnk_8294b0(Unk_23acc98* self, void* object, u8 arg2, u64 arg3) {
    Unk_8294b0_Arg arg = {object, arg2, arg3};
    Unk_23acc98_Result out;
    Unk_8294b0(Unk_7e0080_Get3e0(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_806e40(Unk_23acc98* self, u8 id, u32 move, const Unk_806e40_Arg* arg3) {
    Unk_806e40(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)), id, move, arg3, 0x29);
}
inline void Unk_CallUnk_811860(Unk_23acc98* self, void* object, u32 move) {
    const Unk_7ee6b0* poke = static_cast<const Unk_7ee6b0*>(object);
    const u8 id = Unk_7ee6b0_getField7d(poke);
    const u8 index = Unk_7f0540(poke, move);
    if (index > 3)
        return;
    Unk_811860(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)), id, index);
}
inline void Unk_CheckMove(Unk_23acc98* self, void* object, u32 move) {
    if (!Unk_82ad60_call(reinterpret_cast<const Unk_82ad60*>(self), object))
        return;
    switch (move) {
        case 0x96:
            Unk_7c5070(Unk_23acc98_Field8(self), 0x66);
            break;
        case 0xa5:
            Unk_7c5070(Unk_23acc98_Field8(self), 0x67);
            break;
        default:
            break;
    }
}
// 0x71008308b0
void Unk_8308b0(Unk_23ad018* self, Unk_23acc98_Result& result, const Unk_8308b0_Arg& arg) {
    result.field_0 = false;
    if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(Unk_23acc98_Field8(self)), 0x4000) &&
        Unk_82abe0(self, static_cast<const Unk_7ee6b0*>(arg.field_0)) == 0) {
        Unk_830c60(self, arg.field_0, arg.field_10, const_cast<Unk_813270*>(arg.field_18));
        return;
    }
    const u32 move = arg.field_10->field_0;
    const u32 kind = Unk_780da0(move);
    Unk_CheckMove(self, arg.field_0, move);
    if (Unk_780c60(move, 1)) {
        switch (Unk_CallUnk_83ed00(self, arg.field_0, &arg.field_10->field_0,
                                   const_cast<Unk_813270*>(arg.field_18))) {
            case 1:
                return;
            case 2:
                result.field_0 = true;
                return;
            case 3:
                Unk_808f20(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
                           static_cast<const Unk_7ee6b0*>(arg.field_0), arg.field_18,
                           &arg.field_10->field_0);
                return;
            default:
                break;
        }
    }
    Unk_831020_Data ids;
    Unk_831040_call(reinterpret_cast<Unk_831040*>(&ids),
                    reinterpret_cast<u64>(Unk_23acc98_Field18(self)));
    Unk_812d00(reinterpret_cast<Unk_812cc0*>(Unk_23acc98_Data(self)->field_10),
               static_cast<const Unk_7ee6b0*>(arg.field_0), arg.field_18,
               Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(Unk_23acc98_Field10(self))));
    if (Unk_80b770(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
                   reinterpret_cast<const Unk_806e40_Arg*>(arg.field_8),
                   static_cast<const Unk_7ee6b0*>(arg.field_0),
                   reinterpret_cast<const Unk_807e00_Move*>(arg.field_10), arg.field_18,
                   reinterpret_cast<Unk_812dc0*>(Unk_23acc98_Data(self)->field_10)) != 0)
        Unk_812de0_set(reinterpret_cast<Unk_812de0*>(Unk_23acc98_Data(self)->field_10));
    bool damaging = false;
    switch (kind) {
        case 0:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
            damaging = true;
            break;
        default:
            break;
    }
    Unk_832cb0_Data hits;
    const bool ok = Unk_CallUnk_83f370(self, &arg.field_10->field_0, arg.field_0,
                                       reinterpret_cast<const Unk_806e40_Arg*>(arg.field_8),
                                       const_cast<Unk_813270*>(arg.field_18), &hits);
    if (ok)
        Unk_CallUnk_8313d0(self, arg.field_0, reinterpret_cast<const Unk_806e40_Arg*>(arg.field_8),
                           &arg.field_10->field_0, const_cast<Unk_813270*>(arg.field_18), &hits,
                           kind, damaging);
    Unk_CallUnk_8310b0(self, &arg.field_10->field_0, arg.field_0,
                       reinterpret_cast<const Unk_806e40_Arg*>(arg.field_8), &ids, ok);
    Unk_CallUnk_806e40(self, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(arg.field_0)),
                       move, reinterpret_cast<const Unk_806e40_Arg*>(arg.field_8));
    Unk_CallUnk_811860(self, arg.field_0, move);
    Unk_CallUnk_8294b0(self, arg.field_0, 1, 0);
    result.field_0 = ok;
}
