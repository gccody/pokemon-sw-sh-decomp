// Scope: common
// A handler of the TU of 0x7100831080: what follows a move that failed or hit
// nothing.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_806e40_Arg;
struct Unk_80e920_Self;
struct Unk_812e10;
struct Unk_812e20;
struct Unk_7fe270;
struct Unk_803830_Ring;
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
bool Unk_812e10_getField9(const Unk_812e10* self);
bool Unk_812e20_getFielda(const Unk_812e20* self);
void Unk_830fa0(void* self, void* arg1, void* info, void* arg3);
u64 Unk_7fe270_getFielde8(const Unk_7fe270* self);
void Unk_803890(Unk_803830_Ring* ring);
bool Unk_7ef2b0_call(void* self);
bool Unk_780c60(u32 move, u32 flag);
void Unk_80f730(const Unk_80e920_Self* self, const Unk_7ee6b0* poke, u32 arg2);
void Unk_806e40(Unk_804630_Flow* self, u8 pokeId, u32 arg2, const Unk_806e40_Arg* arg3, u32 arg4);
void Unk_8312e0(void* self, void* result, void* arg);

struct Unk_8310b0_Arg {
    void* field_0;
    const Unk_806e40_Arg* field_8;
    u32* field_10;
    void* field_18;
    bool field_20;
};
PKMN_OFFSET_ASSERT(Unk_8310b0_Arg, field_20, 0x20);

struct Unk_8312e0_Arg {
    u8 field_0;
    u32 field_4;
    const Unk_806e40_Arg* field_8;
};
PKMN_OFFSET_ASSERT(Unk_8312e0_Arg, field_8, 0x8);

inline void Unk_CallUnk_8312e0(Unk_23acc98* self,
                               const void* object,
                               const u32* move,
                               const Unk_806e40_Arg* arg3) {
    Unk_23acc98_Result out;
    Unk_8312e0_Arg arg;
    arg.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object));
    arg.field_4 = *move;
    arg.field_8 = arg3;
    Unk_8312e0(Unk_7e0080_Get1c80(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_830fa0(Unk_23acc98* self, void* arg1, void* info, void* arg3) {
    Unk_830fa0(Unk_23acc98_Field28(self), arg1, info, arg3);
}
inline void Unk_CallUnk_806e40(Unk_23acc98* self,
                               const void* object,
                               const u32* move,
                               const Unk_806e40_Arg* arg3) {
    Unk_804630_Flow* flow = static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self));
    Unk_806e40(flow, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object)), *move, arg3,
               0x27);
}

// 0x71008310b0
void Unk_8310b0(void* a0, void*, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    const Unk_8310b0_Arg& arg = *static_cast<const Unk_8310b0_Arg*>(a2);
    u8* info = Unk_23acc98_Data(self)->field_10;
    if (arg.field_20) {
        if (Unk_812e10_getField9(reinterpret_cast<const Unk_812e10*>(info))) {
            if (!Unk_812e20_getFielda(reinterpret_cast<const Unk_812e20*>(info)))
                Unk_CallUnk_830fa0(self, arg.field_10, info, arg.field_18);
            Unk_803890(reinterpret_cast<Unk_803830_Ring*>(
                Unk_7fe270_getFielde8(static_cast<const Unk_7fe270*>(Unk_23acc98_Field10(self)))));
            if (!Unk_7ef2b0_call(arg.field_0) && Unk_780c60(*arg.field_10, 2))
                Unk_80f730(static_cast<const Unk_80e920_Self*>(Unk_23acc98_Field20(self)),
                           static_cast<const Unk_7ee6b0*>(arg.field_0), 12);
            Unk_CallUnk_806e40(self, arg.field_0, arg.field_10, arg.field_8);
        } else {
            Unk_CallUnk_8312e0(self, arg.field_0, arg.field_10, arg.field_8);
        }
    } else if (Unk_812e10_getField9(reinterpret_cast<const Unk_812e10*>(info))) {
        Unk_CallUnk_830fa0(self, arg.field_10, info, arg.field_18);
    }
}
