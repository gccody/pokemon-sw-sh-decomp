// Scope: common
#include "unsorted/unk_82e410/Unk_833ce0.h"
struct Unk_7ee6b0;
struct Unk_7f2e70;
bool Unk_7f2e70_check(const Unk_7f2e70* self);
void Unk_812f80(Unk_813270* self, const Unk_7ee6b0* poke, u16 value, bool arg3);
void Unk_83ba90(void* self, void* result, void* arg);

struct Unk_83b880_Arg {
    const Unk_833ce0_Result* field_0;
    const Unk_806e40_Arg* field_8;
    const u32* field_10;
    void* field_18;
    void* field_20;
};
struct Unk_83ba90_Arg {
    void* field_0;
    void* field_8;
    u16 field_10;
    s32 field_14;
    u32 field_18;
    const Unk_806e40_Arg* field_20;
    const u32* field_28;
};
struct Unk_83ba90_Result {
    u16 field_0;
};
inline u16 Unk_Call_83ba90(Unk_23acc98* self,
                           void* target,
                           const u32* move,
                           void* object,
                           u16 value,
                           const Unk_806e40_Arg* arg1,
                           s32 kind,
                           u32 flag) {
    Unk_83ba90_Arg arg;
    arg.field_0 = object;
    arg.field_8 = target;
    arg.field_10 = value;
    arg.field_14 = kind;
    arg.field_18 = flag;
    arg.field_20 = arg1;
    arg.field_28 = move;

    Unk_83ba90_Result out;
    Unk_83ba90(Unk_7e0080_Get14a0(Unk_23acc98_Holder(self)), &out, &arg);
    return out.field_0;
}
inline u32 Unk_Collect(Unk_23acc98* self, const Unk_833ce0_Result& hits, Unk_839ca0_List& list) {
    u32 count = 0;
    for (u32 i = 0; i < hits.Unk_Count(); ++i) {
        const Unk_833ce0_Entry& entry = hits.Unk_Get(i);
        if (entry.field_9_3) {
            list.field_0[count] = Unk_23acc98_Object(self, entry.field_2);
            list.field_28[count] = entry.field_0;
            list.field_34[count] = entry.field_4;
            list.field_48[count] = entry.field_9_0;
            ++count;
        }
    }
    return count;
}
// 0x710083b880
void Unk_83b880(void* a0, void* a1, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    const Unk_83b880_Arg& arg = *static_cast<const Unk_83b880_Arg*>(a2);
    Unk_839ca0_List list;
    const u8 count = Unk_Collect(self, *arg.field_0, list);
    for (u8 i = 0; count > i; ++i) {
        void* target = list.field_0[i];
        if (Unk_7f2e70_check(static_cast<const Unk_7f2e70*>(target))) {
            const u16 value =
                Unk_Call_83ba90(self, target, arg.field_10, arg.field_18, list.field_28[i],
                                arg.field_8, list.field_34[i], list.field_48[i]);
            Unk_812f80(static_cast<Unk_813270*>(arg.field_20),
                       static_cast<const Unk_7ee6b0*>(target), value, true);
        }
    }
}
