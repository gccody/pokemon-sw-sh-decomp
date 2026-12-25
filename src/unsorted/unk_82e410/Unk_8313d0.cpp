// Scope: common
// Unk_23ad098's function: what a move does, by its kind.
#include "unsorted/unk_82e410/Unk_8308b0.h"

struct Unk_7ee6b0;
struct Unk_804630_Flow;
void Unk_807530(Unk_804630_Flow* self, const u32* move, const Unk_7ee6b0* poke);
void Unk_83c5f0(void* self, void* result, void* arg);
void Unk_83d7e0(void* self, void* result, void* arg);
void Unk_83d9e0(void* self, void* result, void* arg);
void Unk_83dbf0(void* self, u64 result, void* arg);
void Unk_83e690(void* self, u64 result, void* arg);
void Unk_83e940(void* self, u64 result, void* arg);
void Unk_83ead0(void* self, void* result, void* arg);

struct Unk_83d9e0_Arg {
    const u32* field_0;
    void* field_8;
    void* field_10;
};
struct Unk_83d7e0_Arg {
    const Unk_806e40_Arg* field_0;
    const u32* field_8;
    void* field_10;
    void* field_18;
};
struct Unk_83e690_Arg {
    const u32* field_0;
    void* field_8;
};
struct Unk_83c5f0_Arg {
    u32 field_0;
    void* field_8;
    void* field_10;
};

inline void Unk_CallUnk_83dbf0(Unk_23acc98* self, void* object, const u32* move, void* info) {
    Unk_83d9e0_Arg arg = {move, object, info};
    Unk_23acc98_Result out;
    Unk_83dbf0(Unk_7e0080_Get7c0(Unk_23acc98_Holder(self)), reinterpret_cast<u64>(&out), &arg);
}
inline void Unk_CallUnk_83d9e0(Unk_23acc98* self, void* object, const u32* move, void* info) {
    Unk_83d9e0_Arg arg = {move, object, info};
    Unk_23acc98_Result out;
    Unk_83d9e0(Unk_7e0080_Get7a0(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_83e940(Unk_23acc98* self,
                               void* object,
                               const Unk_806e40_Arg* arg2,
                               const u32* move,
                               void* info) {
    Unk_83d7e0_Arg arg = {arg2, move, object, info};
    Unk_23acc98_Result out;
    Unk_83e940(Unk_7e0080_Get760(Unk_23acc98_Holder(self)), reinterpret_cast<u64>(&out), &arg);
}
inline void Unk_CallUnk_83ead0(Unk_23acc98* self, void* object, const u32* move, void* info) {
    Unk_83d9e0_Arg arg = {move, object, info};
    Unk_23acc98_Result out;
    Unk_83ead0(Unk_7e0080_Get780(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_83d7e0(Unk_23acc98* self,
                               void* object,
                               const Unk_806e40_Arg* arg2,
                               const u32* move,
                               void* info) {
    Unk_83d7e0_Arg arg = {arg2, move, object, info};
    Unk_23acc98_Result out;
    Unk_83d7e0(Unk_7e0080_Get6e0(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_83e690(Unk_23acc98* self, void* object, const u32* move) {
    Unk_83e690_Arg arg = {move, object};
    Unk_23acc98_Result out;
    Unk_83e690(Unk_7e0080_Get700(Unk_23acc98_Holder(self)), reinterpret_cast<u64>(&out), &arg);
}
inline void Unk_CallUnk_83c5f0(Unk_23acc98* self, void* object, const u32* move, void* info) {
    Unk_83c5f0_Arg arg;
    arg.field_8 = object;
    arg.field_0 = *move;
    arg.field_10 = info;
    Unk_23acc98_Result out;
    Unk_83c5f0(Unk_7e0080_Get720(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_807530(Unk_23acc98* self, void* object, const u32* move) {
    Unk_807530(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)), move,
               static_cast<const Unk_7ee6b0*>(object));
}

// 0x71008313d0
void Unk_8313d0(Unk_23ad098* self, Unk_23acc98_Result& /*result*/, const Unk_8313d0_Arg& arg) {
    if (arg.field_18) {
        Unk_CallUnk_831690(self, arg.field_0, arg.field_8, arg.field_10, arg.field_20, arg.field_28,
                           false);
        return;
    }
    switch (arg.field_1c) {
        case 0xb:
        case 0xd:
            Unk_CallUnk_83dbf0(self, arg.field_0, arg.field_10, arg.field_28);
            break;
        case 1:
            Unk_CallUnk_83d9e0(self, arg.field_0, arg.field_10, arg.field_28);
            break;
        case 2:
            Unk_CallUnk_83e940(self, arg.field_0, arg.field_8, arg.field_10, arg.field_28);
            break;
        case 3:
            Unk_CallUnk_83ead0(self, arg.field_0, arg.field_10, arg.field_28);
            break;
        case 5:
            Unk_CallUnk_83d7e0(self, arg.field_0, arg.field_8, arg.field_10, arg.field_28);
            break;
        case 0xa:
            Unk_CallUnk_83e690(self, arg.field_0, arg.field_10);
            break;
        case 0xc:
            Unk_CallUnk_83c5f0(self, arg.field_0, arg.field_10, arg.field_28);
            break;
        default:
            break;
    }
    Unk_CallUnk_807530(self, arg.field_0, arg.field_10);
}
