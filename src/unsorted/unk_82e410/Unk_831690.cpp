// Scope: common
// Unk_23ad0b8's function: a move that does damage, on each of its targets.
#include "unsorted/unk_82e410/Unk_8308b0.h"

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_812cc0;
struct Unk_812eb0;
void Unk_8097c0(Unk_804630_Flow* self,
                const Unk_7ee6b0* poke,
                const Unk_807e00_Move* move,
                const Unk_813270* targets);
void Unk_80c300(Unk_804630_Flow* self, const Unk_7ee6b0* poke, u32 move, void* hits, bool arg4);
void Unk_812df0(Unk_812cc0* self);
void Unk_812eb0_set(Unk_812eb0* self);
void Unk_812ec0(Unk_830590_Info* info);
void Unk_82fc10(void* self, void* result, void* arg);
void Unk_830fa0(void* self, void* arg1, void* info, void* arg3);
struct Unk_7fe280;
u64 Unk_7fe280_getField108(const Unk_7fe280* self);
u32 Unk_780da0(u32 move);
u32 Unk_813270_getField4c(const Unk_813270* self);
struct Unk_813280;
u8 Unk_813280_getField4d(const Unk_813280* self);
void Unk_831fc0(void* self, void* result, void* arg);
void Unk_833470(void* self, void* result, void* arg);
void Unk_83bda0(void* self, void* result, void* arg);
void Unk_8319c0(void* self, void* info);
void Unk_832fa0(void* self, void* result, void* arg);

// How often it hits
struct Unk_80c300_Hits {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u32 field_4;
    u8 field_8;
    u8 field_9;
};
struct Unk_831830_Flags {
    Unk_831830_Flags() : field_0(false), field_1(false) {}

    bool field_0;
    bool field_1;
    u32 field_4;  // not set here
};
struct Unk_831690_Info : Unk_830590_Info {
    Unk_831690_Info() { Unk_812ec0(this); }
};

inline void Unk_CallUnk_8097c0(Unk_23acc98* self, void* object, const u32* move, void* info) {
    Unk_8097c0(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
               static_cast<const Unk_7ee6b0*>(object),
               reinterpret_cast<const Unk_807e00_Move*>(move),
               static_cast<const Unk_813270*>(info));
}
inline void Unk_CallUnk_80c300(Unk_23acc98* self,
                               void* object,
                               const u32* move,
                               Unk_80c300_Hits* hits,
                               bool arg4) {
    Unk_80c300(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
               static_cast<const Unk_7ee6b0*>(object), *move, hits, arg4);
}
inline void Unk_CallUnk_833310(Unk_23acc98* self, void* object, const u32* move, void* info) {
    Unk_833310_Arg arg = {object, const_cast<u32*>(move), static_cast<Unk_813130*>(info)};
    Unk_23acc98_Result out;
    Unk_833310(Unk_7e0080_Get840(Unk_23acc98_Holder(self)), out, arg);
}
struct Unk_832fa0_Arg {
    void* field_0;
    const u32* field_8;
    u32 field_10;
};
inline void Unk_CallUnk_832fa0(Unk_23acc98* self, void* object, const u32* move, u32 amount) {
    Unk_832fa0_Arg arg = {object, move, amount};
    Unk_23acc98_Result out;
    Unk_832fa0(Unk_7e0080_Get940(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_831b40(Unk_23acc98* self,
                               const Unk_806e40_Arg* arg1,
                               void* object,
                               const u32* move,
                               Unk_830590_Info* info,
                               bool arg5) {
    Unk_23acc98_Result out;
    Unk_831b40_Arg arg;
    arg.field_0 = const_cast<Unk_806e40_Arg*>(arg1);
    arg.field_8 = reinterpret_cast<Unk_831c60_Object*>(const_cast<u32*>(move));
    arg.field_10 = object;
    arg.field_18 = reinterpret_cast<Unk_813130*>(info);
    arg.field_20 = arg5;
    Unk_831b40(Unk_7e0080_Get8a0(Unk_23acc98_Holder(self)), out, arg);
}
inline void Unk_CallUnk_830fa0(Unk_23acc98* self, const u32* move, Unk_831020_Data* ids) {
    if (!Unk_831030_check(reinterpret_cast<const Unk_831030*>(ids)))
        return;
    u8* data = Unk_23acc98_Data(self)->field_10;
    Unk_812df0(reinterpret_cast<Unk_812cc0*>(data));
    Unk_812eb0_set(reinterpret_cast<Unk_812eb0*>(data));
    Unk_830fa0(Unk_23acc98_Field28(self), const_cast<u32*>(move), data, ids);
}
struct Unk_82fc10_Arg {};
inline void Unk_CallUnk_82fc10(Unk_23acc98* self) {
    Unk_82fc10_Arg arg;
    Unk_23acc98_Result out;
    Unk_82fc10(Unk_7e0080_Get15e0(Unk_23acc98_Holder(self)), &out, &arg);
}

u32 Unk_831830(Unk_23acc98* self,
               const Unk_831690_Arg& arg,
               const Unk_80c300_Hits& hits,
               void* info,
               Unk_831020_Data* ids,
               Unk_831830_Flags* flags);

// 0x7100831690
void Unk_831690(Unk_23ad0b8* self, Unk_23acc98_Result& /*result*/, const Unk_831690_Arg& arg) {
    Unk_CallUnk_8097c0(self, arg.field_0, arg.field_8, arg.field_20);
    Unk_80c300_Hits hits;
    Unk_CallUnk_80c300(self, arg.field_0, arg.field_8, &hits, arg.field_28);
    Unk_CallUnk_833310(self, arg.field_0, arg.field_8, arg.field_20);
    Unk_831690_Info info;
    Unk_831020_Data ids;
    Unk_831830_Flags flags;
    const u32 amount = Unk_831830(self, arg, hits, &info, &ids, &flags);
    Unk_CallUnk_832fa0(self, arg.field_0, arg.field_8, amount);
    Unk_CallUnk_831b40(self, arg.field_10, arg.field_0, arg.field_8, &info, arg.field_28);
    Unk_CallUnk_830fa0(self, arg.field_8, &ids);
    if (flags.field_0)
        Unk_CallUnk_82fc10(self);
    if (amount != 0)
        Unk_8319c0(static_cast<void*>(self), static_cast<void*>(&info));
}

// The three functions that do the damage: one for a move of kind 9, one for several hits, one for
// the others.
struct Unk_831830_Two {
    Unk_831830_Two() : field_0(false), field_1(false) {}

    bool field_0;
    bool field_1;
};
PKMN_SIZE_ASSERT(Unk_831830_Two, 0x2);
struct Unk_831fc0_Arg {
    void* field_0;
    const u32* field_8;
    void* field_10;
    void* field_18;
    void* field_20;
};
PKMN_SIZE_ASSERT(Unk_831fc0_Arg, 0x28);
struct Unk_833470_Result {
    u32 field_0;
    Unk_831830_Two field_4;
    Unk_831020_Data field_6;
};
PKMN_SIZE_ASSERT(Unk_833470_Result, 0xc);
struct Unk_833470_Arg {
    void* field_0;
    const Unk_806e40_Arg* field_8;
    const u32* field_10;
    void* field_18;
    void* field_20;
    void* field_28;
    const Unk_80c300_Hits* field_30;
};
PKMN_SIZE_ASSERT(Unk_833470_Arg, 0x38);
struct Unk_83bda0_Result {
    u32 field_0;
    Unk_831830_Two field_4;
};
PKMN_SIZE_ASSERT(Unk_83bda0_Result, 0x8);
struct Unk_83bda0_Arg {
    void* field_0;
    const Unk_806e40_Arg* field_8;
    const u32* field_10;
    void* field_18;
    bool field_20;
    void* field_28;
    void* field_30;
    const Unk_80c300_Hits* field_38;
    Unk_831020_Data* field_40;
    void* field_48;
};
PKMN_SIZE_ASSERT(Unk_83bda0_Arg, 0x50);
inline void Unk_CallUnk_831fc0(Unk_23acc98* self,
                               void* object,
                               const u32* move,
                               void* data,
                               void* targets,
                               void* info,
                               Unk_831830_Two* flags) {
    Unk_831fc0_Arg arg;
    arg.field_10 = object;
    arg.field_8 = move;
    arg.field_0 = data;
    arg.field_18 = targets;
    arg.field_20 = info;
    Unk_831830_Two out;
    Unk_831fc0(Unk_7e0080_Get860(Unk_23acc98_Holder(self)), &out, &arg);
    *flags = out;
}
inline u32 Unk_CallUnk_833470(Unk_23acc98* self,
                              const u32* move,
                              void* data,
                              const Unk_806e40_Arg* arg2,
                              void* object,
                              void* targets,
                              void* info,
                              const Unk_80c300_Hits* hits,
                              Unk_831020_Data* ids,
                              Unk_831830_Two* flags) {
    Unk_833470_Arg arg;
    arg.field_10 = move;
    arg.field_18 = data;
    arg.field_8 = arg2;
    arg.field_0 = object;
    arg.field_20 = targets;
    arg.field_28 = info;
    arg.field_30 = hits;
    Unk_833470_Result out;
    Unk_833470(Unk_7e0080_Get880(Unk_23acc98_Holder(self)), &out, &arg);
    const u32 amount = out.field_0;
    *flags = out.field_4;
    *ids = out.field_6;
    return amount;
}
inline u32 Unk_CallUnk_83bda0(Unk_23acc98* self,
                              const u32* move,
                              void* data,
                              const Unk_806e40_Arg* arg2,
                              void* object,
                              bool several,
                              void* targets,
                              void* info,
                              const Unk_80c300_Hits* hits,
                              Unk_831020_Data* ids,
                              Unk_831830_Two* flags) {
    Unk_83bda0_Arg arg = {object,
                          arg2,
                          move,
                          data,
                          several,
                          targets,
                          info,
                          hits,
                          ids,
                          reinterpret_cast<void*>(Unk_7fe280_getField108(
                              static_cast<const Unk_7fe280*>(Unk_23acc98_Field10(self))))};
    Unk_83bda0_Result out;
    out.field_0 = 0;
    Unk_83bda0(Unk_7e0080_Get920(Unk_23acc98_Holder(self)), &out, &arg);
    const u32 amount = out.field_0;
    *flags = out.field_4;
    return amount;
}

// Does the damage: how much was done.
// 0x7100831830
u32 Unk_831830(Unk_23acc98* self,
               const Unk_831690_Arg& arg,
               const Unk_80c300_Hits& hits,
               void* info,
               Unk_831020_Data* ids,
               Unk_831830_Flags* out) {
    Unk_831830_Two* flags = reinterpret_cast<Unk_831830_Two*>(out);
    if (Unk_813270_getField4c(static_cast<const Unk_813270*>(arg.field_20)) == 0)
        return 0;
    if (Unk_780da0(*arg.field_8) == 9) {
        Unk_CallUnk_831fc0(self, arg.field_0, arg.field_8, arg.field_18, arg.field_20, info, flags);
        return 0;
    }
    const u8 kind = Unk_813280_getField4d(static_cast<const Unk_813280*>(arg.field_20));
    bool several = hits.field_3 != 0;
    if (!several)
        several = kind == 1 && hits.field_0 >= 2;
    if (several)
        return Unk_CallUnk_833470(self, arg.field_8, arg.field_18, arg.field_10, arg.field_0,
                                  arg.field_20, info, &hits, ids, flags);
    return Unk_CallUnk_83bda0(self, arg.field_8, arg.field_18, arg.field_10, arg.field_0,
                              arg.field_28, arg.field_20, info, &hits, ids, flags);
}
