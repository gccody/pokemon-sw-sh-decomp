// Scope: common
#include "unsorted/unk_82e410/Unk_833ce0.h"
struct Unk_7ee6b0;
struct Unk_82ad60;
struct Unk_813280;
struct Unk_816910_List;
void Unk_7c5070(void* self, u32 id);
void Unk_812ec0(Unk_830590_Info* info);
u32 Unk_813270_getField4c(const Unk_813270* self);
u32 Unk_813280_getField4d(const Unk_813280* self);
u32 Unk_813480(void* self, void* arg1, void* arg2, void* out);
u32 Unk_8135c0(void* self, void* arg1, void* arg2, void* out);
void Unk_816420(Unk_816910_List* self);
bool Unk_82ad60_call(const Unk_82ad60* self, void* object);
void Unk_832a70(void* self, void* result, void* arg);
void Unk_833ce0(void* self, void* result, void* arg);
void Unk_8342c0(void* self, void* result, void* arg);

struct Unk_832a70_Arg {
    void* field_0;
    void* field_8;
    const u32* field_10;
};
struct Unk_83bda0_Flags {
    Unk_83bda0_Flags() : field_0(false), field_1(false) {}
    bool field_0;
    bool field_1;
};
struct Unk_83bda0_Result {
    u32 field_0;
    Unk_83bda0_Flags field_4;
};
struct Unk_83bda0_Arg {
    void* field_0;
    const Unk_806e40_Arg* field_8;
    const u32* field_10;
    void* field_18;
    bool field_20;
    void* field_28;
    void* field_30;
    void* field_38;
    void* field_40;
    void* field_48;
};
struct Unk_83bda0_Info : Unk_830590_Info {
    Unk_83bda0_Info() { Unk_812ec0(this); }
};
inline void Unk_Call_833ce0(Unk_23acc98* self,
                            Unk_833ce0_Result* result,
                            void* object,
                            const u32* move,
                            void* arg3,
                            Unk_830590_Info* info,
                            u32 flag,
                            void* arg6) {
    Unk_833ce0_Arg arg = {object, info, move, arg3, flag, arg6};
    Unk_833ce0_Result out;
    Unk_833ce0(Unk_7e0080_Get120(Unk_23acc98_Holder(self)), &out, &arg);
    result->field_0 = out.field_0;
    result->field_4 = out.field_4;
}
inline u32 Unk_Call_8342c0(Unk_23acc98* self,
                           void* object,
                           const Unk_806e40_Arg* arg1,
                           const u32* move,
                           void* hits,
                           bool several,
                           void* info,
                           const Unk_833ce0_Result* list) {
    Unk_8342c0_Arg arg = {object, arg1, list, move, hits, several, info};
    Unk_8342c0_Result out;
    Unk_8342c0(Unk_7e0080_Get8e0(Unk_23acc98_Holder(self)), &out, &arg);
    return out.field_0;
}
inline void Unk_Call_832a70(Unk_23acc98* self,
                            void* object,
                            void* info,
                            const u32* move,
                            Unk_83bda0_Flags* result) {
    Unk_832a70_Arg arg = {object, info, move};
    Unk_83bda0_Flags out;
    Unk_832a70(Unk_7e0080_Get1660(Unk_23acc98_Holder(self)), &out, &arg);
    *result = out;
}
// 0x710083bda0
void Unk_83bda0(void* a0, void* a1, void* a2) {
    Unk_23acc98* self = static_cast<Unk_23acc98*>(a0);
    Unk_83bda0_Result& result = *static_cast<Unk_83bda0_Result*>(a1);
    const Unk_83bda0_Arg& arg = *static_cast<const Unk_83bda0_Arg*>(a2);
    const bool several = Unk_813270_getField4c(static_cast<const Unk_813270*>(arg.field_28)) > 1;
    const u32 flag =
        Unk_813280_getField4d(static_cast<const Unk_813280*>(arg.field_28)) == 1 ? 0x1000 : 0xc00;
    Unk_83bda0_Info info1;
    Unk_83bda0_Info info2;
    Unk_813480(arg.field_28, Unk_23acc98_Field8(self), arg.field_0, &info1);
    Unk_8135c0(arg.field_28, Unk_23acc98_Field8(self), arg.field_0, &info2);
    Unk_833ce0_Result list1;
    Unk_833ce0_Result list2;
    Unk_Call_833ce0(self, &list1, arg.field_0, arg.field_10, arg.field_18, &info1, flag,
                    arg.field_48);
    Unk_Call_833ce0(self, &list2, arg.field_0, arg.field_10, arg.field_18, &info2, flag,
                    arg.field_48);
    Unk_831040_call(static_cast<Unk_831040*>(arg.field_40),
                    reinterpret_cast<u64>(Unk_23acc98_Field18(self)));
    void* object = arg.field_0;
    const u32 n = Unk_Call_8342c0(self, object, arg.field_8, arg.field_10, arg.field_38, several,
                                  arg.field_30, &list1);
    if (n != 0 && Unk_82ad60_call(reinterpret_cast<const Unk_82ad60*>(self), object))
        Unk_7c5070(Unk_23acc98_Field8(self), 0x6a);
    result.field_0 += n;
    result.field_0 += Unk_Call_8342c0(self, arg.field_0, arg.field_8, arg.field_10, arg.field_38,
                                      several, arg.field_30, &list2);
    if (result.field_0 != 0)
        Unk_Call_832a70(self, arg.field_0, arg.field_30, arg.field_10, &result.field_4);
    Unk_816420(static_cast<Unk_816910_List*>(Unk_23acc98_Field18(self)));
}
