// Scope: common
// Unk_23ad9b8's function: which of a move's targets it reaches. The handlers
// it calls take those off the list that it doesn't.
#include "unsorted/unk_82e410/Unk_8308b0.h"

struct Unk_7ee6b0;
struct Unk_7fe250;
struct Unk_804630_Flow;
struct Unk_80e820;
u32 Unk_780da0(u32 move);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
void* Unk_7fe250_getFielda8(const Unk_7fe250* self);
bool Unk_808560(Unk_804630_Flow* self, const Unk_807e00_Move* move, const Unk_7ee6b0* poke);
void Unk_80e820_call(const Unk_80e820* self);
void Unk_813700(void* info, void* arg1);
void Unk_8312e0(void* self, void* result, void* arg);
void Unk_83f720(void* self, void* info, void* object, const void* move);
u64 Unk_83f7f0(void* self, void* object, void* move, void* info);
void Unk_83f8d0(void* self, const void* move, void* object, void* info);
void Unk_83fb30(void* self, void* result, void* arg);
void Unk_83fd70(void* self, void* result, void* arg);
void Unk_8402d0(void* self, void* result, void* arg);
void Unk_840ce0(void* self, void* result, void* arg);
void Unk_840e00(void* self, void* result, void* arg);
void Unk_840fb0(void* self, void* result, void* arg);
void Unk_841110(void* self, void* result, void* arg);
void Unk_841420(void* self, void* result, void* arg);
void Unk_841670(void* self, void* result, void* arg);
void Unk_841e10(void* self, void* result, void* arg);

struct Unk_840ce0_Arg {
    void* field_0;
    const u32* field_8;
    void* field_10;
};
struct Unk_840e00_Arg {
    const u32* field_0;
    void* field_8;
    void* field_10;
};
struct Unk_83fd70_Arg {
    const u32* field_0;
    void* field_8;
    void* field_10;
    Unk_832cb0_Data* field_18;
};
struct Unk_8402d0_Arg {
    void* field_0;
    const u32* field_8;
    Unk_832cb0_Data* field_10;
    void* field_18;
    void* field_20;
};
struct Unk_841110_Arg {
    void* field_0;
    const u32* field_8;
    Unk_832cb0_Data* field_10;
    void* field_18;
};
struct Unk_841670_Arg {
    const Unk_806e40_Arg* field_0;
    const u32* field_8;
    void* field_10;
    void* field_18;
};
struct Unk_83fb30_Arg {
    void* field_0;
    const u32* field_8;
    void* field_10;
    void* field_18;
    bool field_20;
};
struct Unk_8312e0_Arg {
    u8 field_0;
    u32 field_4;
    const Unk_806e40_Arg* field_8;
};

inline bool Unk_IsStatus(const u32* move) {
    switch (Unk_780da0(*move)) {
        case 0:
        case 4:
        case 6:
        case 7:
        case 8:
        case 9:
            return true;
        default:
            return false;
    }
}
inline bool Unk_CallUnk_840ce0(Unk_23acc98* self, const u32* move, void* object, void* info) {
    Unk_840ce0_Arg arg = {object, move, info};
    Unk_23acc98_Result out;
    Unk_840ce0(Unk_7e0080_Get220(Unk_23acc98_Holder(self)), &out, &arg);
    return out.field_0;
}
inline void Unk_CallUnk_840e00(Unk_23acc98* self, const u32* move, void* object, void* info) {
    Unk_840e00_Arg arg;
    arg.field_8 = object;
    arg.field_10 = info;
    arg.field_0 = move;
    Unk_23acc98_Result out;
    Unk_840e00(Unk_7e0080_Get460(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_83fd70(Unk_23acc98* self,
                               Unk_832cb0_Data* hits,
                               const u32* move,
                               void* object,
                               void* info) {
    Unk_83fd70_Arg arg;
    arg.field_8 = object;
    arg.field_10 = info;
    arg.field_0 = move;
    arg.field_18 = hits;
    Unk_23acc98_Result out;
    Unk_83fd70(Unk_7e0080_Get420(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_8402d0(Unk_23acc98* self,
                               const u32* move,
                               void* object,
                               void* info,
                               void* arg4,
                               Unk_832cb0_Data* hits) {
    Unk_8402d0_Arg arg = {object, move, hits, info, arg4};
    Unk_23acc98_Result out;
    Unk_8402d0(Unk_7e0080_Get3a0(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_840fb0(Unk_23acc98* self,
                               const u32* move,
                               void* object,
                               void* info,
                               void* arg4,
                               Unk_832cb0_Data* hits) {
    Unk_8402d0_Arg arg = {object, move, hits, info, arg4};
    Unk_23acc98_Result out;
    Unk_840fb0(Unk_7e0080_Get3c0(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_841e10(Unk_23acc98* self,
                               const u32* move,
                               void* object,
                               void* info,
                               void* arg4,
                               Unk_832cb0_Data* hits,
                               bool always) {
    if (!Unk_IsStatus(move) &&
        !Unk_808560(static_cast<Unk_804630_Flow*>(Unk_23acc98_Field38(self)),
                    reinterpret_cast<const Unk_807e00_Move*>(move),
                    static_cast<const Unk_7ee6b0*>(object)) &&
        !always)
        return;
    Unk_8402d0_Arg arg = {object, move, hits, info, arg4};
    Unk_23acc98_Result out;
    Unk_841e10(Unk_7e0080_Get360(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_841110(Unk_23acc98* self,
                               const u32* move,
                               void* object,
                               void* info,
                               Unk_832cb0_Data* hits) {
    Unk_841110_Arg arg = {object, move, hits, info};
    Unk_23acc98_Result out;
    Unk_841110(Unk_7e0080_Get380(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_841420(Unk_23acc98* self, void* object, void* info, const u32* move) {
    if (Unk_780da0(*move) != 1)
        return;
    Unk_840e00_Arg arg;
    arg.field_8 = object;
    arg.field_10 = info;
    arg.field_0 = move;
    Unk_23acc98_Result out;
    Unk_841420(Unk_7e0080_Get320(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_841670(Unk_23acc98* self,
                               void* object,
                               const u32* move,
                               void* info,
                               const Unk_806e40_Arg* arg1) {
    if (Unk_780da0(*move) != 2)
        return;
    Unk_841670_Arg arg;
    arg.field_0 = arg1;
    arg.field_10 = object;
    arg.field_18 = info;
    arg.field_8 = move;
    Unk_23acc98_Result out;
    Unk_841670(Unk_7e0080_Get300(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_83fb30(Unk_23acc98* self,
                               const u32* move,
                               void* object,
                               void* info,
                               void* arg4,
                               bool arg5) {
    if (Unk_780da0(*move) == 9) {
        Unk_83f8d0(self, move, object, info);
        return;
    }
    Unk_83fb30_Arg arg;
    arg.field_8 = move;
    arg.field_0 = object;
    arg.field_10 = info;
    arg.field_18 = arg4;
    arg.field_20 = arg5;
    Unk_23acc98_Result out;
    Unk_83fb30(Unk_7e0080_Get440(Unk_23acc98_Holder(self)), &out, &arg);
}
inline void Unk_CallUnk_8312e0(Unk_23acc98* self,
                               const Unk_806e40_Arg* arg1,
                               void* object,
                               const u32* move) {
    Unk_23acc98_Result out;
    Unk_8312e0_Arg arg;
    arg.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(object));
    arg.field_4 = *move;
    arg.field_8 = arg1;
    Unk_8312e0(Unk_7e0080_Get1c80(Unk_23acc98_Holder(self)), &out, &arg);
}

// NON_MATCHING: x23 and x24 are the other way round in the call of 0x7100841670.
// 0x710083f370
void Unk_83f370(Unk_23ad9b8* self, Unk_23acc98_Result& result, const Unk_83f370_Arg& arg) {
    result.field_0 = false;
    Unk_813700(arg.field_18,
               Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(Unk_23acc98_Field10(self))));
    Unk_83f720(self, arg.field_18, arg.field_10, arg.field_8);
    if (Unk_CallUnk_840ce0(self, arg.field_8, arg.field_10, arg.field_18)) {
        Unk_80e820_call(static_cast<const Unk_80e820*>(Unk_23acc98_Field20(self)));
        result.field_0 = true;
        return;
    }
    Unk_CallUnk_840e00(self, arg.field_8, arg.field_10, arg.field_18);
    Unk_CallUnk_83fd70(self, arg.field_30, arg.field_8, arg.field_10, arg.field_18);
    Unk_CallUnk_8402d0(self, arg.field_8, arg.field_10, arg.field_18, arg.field_28, arg.field_30);
    Unk_CallUnk_840fb0(self, arg.field_8, arg.field_10, arg.field_18, arg.field_28, arg.field_30);
    Unk_CallUnk_841e10(self, arg.field_8, arg.field_10, arg.field_18, arg.field_28, arg.field_30,
                       arg.field_20.field_1);
    Unk_CallUnk_841110(self, arg.field_8, arg.field_10, arg.field_18, arg.field_30);
    Unk_CallUnk_841420(self, arg.field_10, arg.field_18, arg.field_8);
    Unk_CallUnk_841670(self, arg.field_10, arg.field_8, arg.field_18, arg.field_0);
    Unk_CallUnk_83fb30(self, arg.field_8, arg.field_10, arg.field_18, arg.field_28,
                       arg.field_20.field_2);
    if (!Unk_CallUnk_840ce0(self, arg.field_8, arg.field_10, arg.field_18)) {
        if (arg.field_20.field_0)
            return;
        Unk_83f7f0(self, arg.field_10, const_cast<u32*>(arg.field_8), arg.field_18);
        if (!Unk_CallUnk_840ce0(self, arg.field_8, arg.field_10, arg.field_18))
            return;
        Unk_80e820_call(static_cast<const Unk_80e820*>(Unk_23acc98_Field20(self)));
    }
    Unk_CallUnk_8312e0(self, arg.field_0, arg.field_10, arg.field_8);
    result.field_0 = true;
}
