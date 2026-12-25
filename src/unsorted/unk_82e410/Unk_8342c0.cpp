// Scope: common
#include "unsorted/unk_82e410/Unk_833ce0.h"
struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_812ea0;
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
void Unk_8096b0(Unk_804630_Flow* self,
                const Unk_7ee6b0* poke,
                const Unk_807e00_Move* move,
                u32 arg3);
void Unk_810e20(const Unk_811d90_Self* self,
                const Unk_7ee6b0* poke,
                const u16* id,
                u32 count,
                const Unk_7ee6b0* const* targets,
                const s32* arg5,
                const u16* arg6);
void Unk_812ea0_set(Unk_812ea0* self);
void Unk_832590(void* self, void* result, void* arg);
void Unk_834750(void* self, void* result, void* arg);
void Unk_839a30(void* self, void* result, void* arg);
void Unk_839ca0(void* self, void* result, void* arg);
void Unk_839e50(void* self, void* result, void* arg);
void Unk_839fe0(void* self, void* result, void* arg);
void Unk_83a110(void* self, void* result, void* arg);
void Unk_83a560(void* self, void* result, void* arg);
void Unk_83b6e0(void* self, void* result, void* arg);
void Unk_83b880(void* self, void* result, void* arg);

struct Unk_83b880_Arg {
    const Unk_833ce0_Result* field_0;
    const Unk_806e40_Arg* field_8;
    const u32* field_10;
    void* field_18;
    void* field_20;
};
struct Unk_839a30_Arg {
    void* field_0;
    void* field_8;
    const Unk_833ce0_Result* field_10;
    const u32* field_18;
};
struct Unk_83a110_Arg {
    const Unk_839ca0_List* field_0;
    const u32* field_8;
    void* field_10;
    void* field_18;
    u8 field_20;
    bool field_21;
};
struct Unk_839e50_Arg {
    void* field_0;
    u8 field_8;
    const u32* field_10;
    u8 field_18;
    const Unk_839ca0_List* field_20;
    void* field_28;
};
struct Unk_832590_Arg {
    void* field_0;
    u8 field_8;
};
struct Unk_83a560_Arg {
    const Unk_839ca0_List* field_0;
    const Unk_806e40_Arg* field_8;
    const u32* field_10;
    void* field_18;
    u8 field_20;
};
struct Unk_834750_Arg {
    void* field_0;
    void* field_8;
    const Unk_806e40_Arg* field_10;
    const u32* field_18;
};
struct Unk_83b6e0_Arg {
    const Unk_839ca0_List* field_0;
    const u32* field_8;
    void* field_10;
    void* field_18;
    u8 field_20;
};
struct Unk_839fe0_Arg {
    void* field_0;
    const u32* field_8;
};

inline void Unk_Call_83b880(Unk_23acc98* self,
                            void* object,
                            void* info,
                            const Unk_806e40_Arg* arg1,
                            const Unk_833ce0_Result* list,
                            const u32* move) {
    Unk_83b880_Arg arg;
    arg.field_10 = move;
    arg.field_18 = object;
    arg.field_0 = list;
    arg.field_20 = info;
    arg.field_8 = arg1;

    Unk_23acc98_Result out;
    Unk_83b880(Unk_7e0080_Get900(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_Call_839a30(Unk_23acc98* self,
                            const Unk_833ce0_Result* list,
                            void* hits,
                            void* object,
                            const u32* move) {
    Unk_839a30_Arg arg = {object, hits, list, move};
    Unk_23acc98_Result out;
    Unk_839a30(Unk_7e0080_Get540(Unk_23acc98_Holder(self)), &out, &arg);
}
inline u8 Unk_Call_839ca0(Unk_23acc98* self,
                          const Unk_833ce0_Result* list,
                          Unk_839ca0_List* targets) {
    Unk_839ca0_Arg arg = {list, targets};
    Unk_839ca0_Result out;
    Unk_839ca0(Unk_7e0080_Get400(Unk_23acc98_Holder(self)), &out, &arg);
    return out.field_0;
}
inline void Unk_Call_810e20(Unk_23acc98* self,
                            void* object,
                            const u32* move,
                            u32 count,
                            const Unk_839ca0_List* list) {
    Unk_810e20(static_cast<const Unk_811d90_Self*>(Unk_23acc98_Field20(self)),
               static_cast<const Unk_7ee6b0*>(object), reinterpret_cast<const u16*>(move), count,
               reinterpret_cast<const Unk_7ee6b0* const*>(list->field_0), list->field_34,
               list->field_28);
}
inline void Unk_Call_83a110(Unk_23acc98* self,
                            void* object,
                            const u32* move,
                            void* hits,
                            bool several,
                            u8 count,
                            const Unk_839ca0_List* list) {
    Unk_83a110_Arg arg;
    arg.field_10 = object;
    arg.field_0 = list;
    arg.field_20 = count;
    arg.field_21 = several;
    arg.field_8 = move;
    arg.field_18 = hits;

    Unk_23acc98_Result out;
    Unk_83a110(Unk_7e0080_Get14e0(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_Call_839e50(Unk_23acc98* self,
                            void* object,
                            const u32* move,
                            void* info,
                            u8 count,
                            const Unk_839ca0_List* list,
                            u8 pos) {
    Unk_839e50_Arg arg;
    arg.field_0 = object;
    arg.field_28 = info;
    arg.field_10 = move;
    arg.field_18 = count;
    arg.field_20 = list;
    arg.field_8 = pos;

    Unk_23acc98_Result out;
    Unk_839e50(Unk_7e0080_Get16c0(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_Call_832590(Unk_23acc98* self, void* target, u8 kind) {
    Unk_832590_Arg arg = {target, kind};
    Unk_23acc98_Result out;
    Unk_832590(Unk_7e0080_Get1380(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_Call_83a560(Unk_23acc98* self,
                            void* object,
                            const Unk_806e40_Arg* arg1,
                            const u32* move,
                            u8 count,
                            const Unk_839ca0_List* list) {
    Unk_83a560_Arg arg;
    arg.field_18 = object;
    arg.field_0 = list;
    arg.field_8 = arg1;
    arg.field_20 = count;
    arg.field_10 = move;

    Unk_23acc98_Result out;
    Unk_83a560(Unk_7e0080_Get1b20(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_Call_834750(Unk_23acc98* self,
                            void* object,
                            void* target,
                            const Unk_806e40_Arg* arg1,
                            const u32* move) {
    Unk_834750_Arg arg = {object, target, arg1, move};
    Unk_23acc98_Result out;
    Unk_834750(Unk_7e0080_Get660(Unk_23acc98_Holder(self)), &out, &arg);

    if (out.field_0)
        Unk_812ea0_set(reinterpret_cast<Unk_812ea0*>(Unk_23acc98_Data(self)->field_10));
}
inline void Unk_Call_832870(Unk_23acc98* self,
                            void* object,
                            const u32* move,
                            void* target,
                            u32 a18,
                            u32 a1c,
                            bool a20) {
    Unk_832870_Arg arg = {object, target, const_cast<u32*>(move), a18, a1c, a20, false};
    Unk_23acc98_Result out;
    Unk_832870(Unk_7e0080_Get1b40(Unk_23acc98_Holder(self)), out, arg);
}
inline void Unk_Call_83b6e0(Unk_23acc98* self,
                            const Unk_839ca0_List* list,
                            void* hits,
                            void* object,
                            u8 count,
                            const u32* move) {
    Unk_83b6e0_Arg arg;
    arg.field_18 = object;
    arg.field_0 = list;
    arg.field_8 = move;
    arg.field_20 = count;
    arg.field_10 = hits;

    Unk_23acc98_Result out;
    Unk_83b6e0(Unk_7e0080_Get260(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_Call_839fe0(Unk_23acc98* self, void* object, const u32* move) {
    Unk_839fe0_Arg arg = {object, move};
    Unk_23acc98_Result out;
    Unk_839fe0(Unk_7e0080_Get240(Unk_23acc98_Holder(self)), &out, &arg);
}
inline u32 Unk_Sum(const Unk_833ce0_Result* list) {
    u32 sum = 0;
    for (u32 i = 0; i < list->Unk_Count(); ++i)
        sum += list->Unk_Get(i).field_0;
    return sum;
}
// 0x71008342c0
void Unk_8342c0(void* a0, void* a1, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    Unk_8342c0_Result& result = *static_cast<Unk_8342c0_Result*>(a1);
    const Unk_8342c0_Arg& arg = *static_cast<const Unk_8342c0_Arg*>(a2);
    result.field_0 = 0;
    if (arg.field_10->Unk_Count() == 0)
        return;
    const u8 pos =
        Unk_82abb0(self, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(arg.field_0)));
    Unk_Call_83b880(self, arg.field_0, arg.field_30, arg.field_8, arg.field_10, arg.field_18);
    Unk_Call_839a30(self, arg.field_10, arg.field_20, arg.field_0, arg.field_18);
    Unk_839ca0_List list;
    const u8 count = Unk_Call_839ca0(self, arg.field_10, &list);
    if (count != 0) {
        Unk_Call_810e20(self, arg.field_0, arg.field_18, count, &list);
        Unk_Call_83a110(self, arg.field_0, arg.field_18, arg.field_20, arg.field_28, count, &list);
        Unk_Call_839e50(self, arg.field_0, arg.field_18, arg.field_30, count, &list, pos);
        for (u32 i = 0; i < count; ++i)
            Unk_Call_832590(self, list.field_0[i], list.field_5c[i]);
        Unk_Call_83a560(self, arg.field_0, arg.field_8, arg.field_18, count, &list);
        Unk_Call_834750(self, arg.field_0, list.field_0[0], arg.field_8, arg.field_18);
        for (u32 i = 0; i < count; ++i)
            Unk_Call_832870(self, arg.field_0, arg.field_18, list.field_0[i], list.field_34[i],
                            list.field_28[i], list.field_48[i] != 0);
        Unk_Call_83b6e0(self, &list, arg.field_20, arg.field_0, count, arg.field_18);
    } else {
        Unk_Call_834750(self, arg.field_0,
                        Unk_23acc98_Object(self, arg.field_10->Unk_Get(0).field_2), arg.field_8,
                        arg.field_18);
        if (arg.field_10->Unk_Count() != 0)
            Unk_Call_839fe0(self, arg.field_0, arg.field_18);
    }
    const u32 sum = Unk_Sum(arg.field_10);
    Unk_8096b0(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
               static_cast<const Unk_7ee6b0*>(arg.field_0),
               reinterpret_cast<const Unk_807e00_Move*>(arg.field_18), sum);
    result.field_0 = sum;
}
