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
u32 Unk_831830(void* self, const void* arg, void* hits, void* info, void* ids, void* flags);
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

// 0x7100831690
void Unk_831690(Unk_23ad0b8* self, Unk_23acc98_Result& /*result*/, const Unk_831690_Arg& arg) {
    Unk_CallUnk_8097c0(self, arg.field_0, arg.field_8, arg.field_20);
    Unk_80c300_Hits hits;
    Unk_CallUnk_80c300(self, arg.field_0, arg.field_8, &hits, arg.field_28);
    Unk_CallUnk_833310(self, arg.field_0, arg.field_8, arg.field_20);
    Unk_831690_Info info;
    Unk_831020_Data ids;
    Unk_831830_Flags flags;
    const u32 amount = Unk_831830(self, &arg, &hits, &info, &ids, &flags);
    Unk_CallUnk_832fa0(self, arg.field_0, arg.field_8, amount);
    Unk_CallUnk_831b40(self, arg.field_10, arg.field_0, arg.field_8, &info, arg.field_28);
    Unk_CallUnk_830fa0(self, arg.field_8, &ids);
    if (flags.field_0)
        Unk_CallUnk_82fc10(self);
    if (amount != 0)
        Unk_8319c0(static_cast<void*>(self), static_cast<void*>(&info));
}
