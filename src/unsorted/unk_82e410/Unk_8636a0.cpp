// Scope: common
// Unk_23b1280's function: a move used on one target outside a turn's order; the
// data the handlers share is put back afterwards.
#include "unsorted/unk_82e410/Unk_8308b0.h"

struct Unk_7ee6b0;
struct Unk_7fe250;
struct Unk_80e820;
struct Unk_812cc0;
struct Unk_812db0;
struct Unk_812e10;
struct Unk_804630_Flow;
struct Unk_812e30;
struct Unk_813320;
struct Unk_813330;
struct Unk_82d670;
void Unk_804ad0(Unk_804630_Flow* self,
                u32 arg1,
                u32 arg2,
                u32 arg3,
                u32 arg4,
                void* object,
                Unk_830590_Value* value);
void* Unk_7fe250_getFielda8(const Unk_7fe250* self);
void Unk_80e820_call(const Unk_80e820* self);
void Unk_812cc0_init(Unk_812cc0* self);
void Unk_812d00(Unk_812cc0* self, const Unk_7ee6b0* poke, const Unk_813270* targets, void* arg3);
void Unk_812db0_setField4(Unk_812db0* self, u8 value);
bool Unk_812e10_getField9(const Unk_812e10* self);
void Unk_812e30_setField6(Unk_812e30* self, u8 value);
void Unk_812ec0(Unk_830590_Info* info);
void Unk_812f00_add(Unk_813270* self, const Unk_7ee6b0* poke);
void Unk_813320_setField4f(Unk_813320* self, u8 value);
bool Unk_813330_check(const Unk_813330* self);
void Unk_813700(void* info, void* arg1);
void Unk_82d670_set(Unk_82d670* self);

struct Unk_8636a0_Arg {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u32 field_4;
};
// What it keeps of the data over the move
struct Unk_8636a0_Data {
    u32 field_0[5];
};
struct Unk_8636a0_Block : Unk_8306f0_Block {
    Unk_8636a0_Block() {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_c));
        Unk_82d670_set(reinterpret_cast<Unk_82d670*>(this));
    }
};
inline bool Unk_CallUnk_83f370(Unk_23acc98* self,
                               const u32* move,
                               void* object,
                               const Unk_806e40_Arg* arg1,
                               void* info,
                               Unk_832cb0_Data* hits) {
    Unk_83f370_Arg a;
    a.field_0 = arg1;
    a.field_8 = move;
    a.field_10 = object;
    a.field_18 = info;
    a.field_20.field_0 = true;
    a.field_20.field_1 = true;
    a.field_20.field_2 = true;
    a.field_28 = nullptr;
    a.field_30 = hits;
    Unk_23acc98_Result out;
    Unk_83f370(Unk_7e0080_Get1c00(Unk_23acc98_Holder(self)), out, a);
    return out.field_0;
}
inline void Unk_Hit(Unk_23acc98* self,
                    void* object,
                    const Unk_806e40_Arg* arg2,
                    const u32* move,
                    Unk_832cb0_Data* hits,
                    void* info,
                    bool arg6) {
    Unk_831690_Arg arg = {object, move, arg2, hits, info, arg6};
    Unk_23acc98_Result out;
    Unk_831690(Unk_7e0080_Get8c0(Unk_23acc98_Holder(self)), out, arg);
}

// 0x71008636a0
void Unk_8636a0(Unk_23b1280* self, Unk_23acc98_Result& result, const Unk_8636a0_Arg& arg) {
    result.field_0 = false;
    void* object = Unk_23acc98_Object(self, arg.field_0);
    void* target = Unk_23acc98_Object(self, arg.field_1);
    Unk_830590_Value value;
    void* flow = Unk_23acc98_Field38(self);
    const u32 n = arg.field_4;
    Unk_804ad0(static_cast<Unk_804630_Flow*>(flow), n, n, n, 0, object, &value);
    Unk_830590_Info info;
    Unk_812ec0(&info);
    Unk_813270* targets = reinterpret_cast<Unk_813270*>(&info);
    Unk_812f00_add(targets, static_cast<const Unk_7ee6b0*>(target));
    Unk_813320_setField4f(reinterpret_cast<Unk_813320*>(&info), 1);
    Unk_813700(&info,
               Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(Unk_23acc98_Field10(self))));
    if (Unk_813330_check(reinterpret_cast<const Unk_813330*>(&info))) {
        Unk_80e820_call(static_cast<const Unk_80e820*>(Unk_23acc98_Field20(self)));
        return;
    }
    Unk_832cb0_Data hits;
    Unk_8636a0_Block block;
    if (Unk_CallUnk_83f370(self, &value.field_0, object,
                           reinterpret_cast<const Unk_806e40_Arg*>(&block), &info, &hits))
        return;
    const Unk_8636a0_Data saved =
        *reinterpret_cast<Unk_8636a0_Data*>(Unk_23acc98_Data(self)->field_10);
    Unk_812cc0_init(reinterpret_cast<Unk_812cc0*>(Unk_23acc98_Data(self)->field_10));
    Unk_812d00(reinterpret_cast<Unk_812cc0*>(Unk_23acc98_Data(self)->field_10),
               static_cast<const Unk_7ee6b0*>(object), targets,
               Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(Unk_23acc98_Field10(self))));
    Unk_812db0_setField4(reinterpret_cast<Unk_812db0*>(Unk_23acc98_Data(self)->field_10),
                         arg.field_2);
    Unk_812e30_setField6(reinterpret_cast<Unk_812e30*>(Unk_23acc98_Data(self)->field_10), 1);
    Unk_Hit(self, object, reinterpret_cast<const Unk_806e40_Arg*>(&block), &value.field_0, &hits,
            &info, true);
    result.field_0 =
        Unk_812e10_getField9(reinterpret_cast<const Unk_812e10*>(Unk_23acc98_Data(self)->field_10));
    *reinterpret_cast<Unk_8636a0_Data*>(Unk_23acc98_Data(self)->field_10) = saved;
}
