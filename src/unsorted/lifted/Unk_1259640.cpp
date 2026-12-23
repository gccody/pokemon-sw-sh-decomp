// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1259810;
struct Unk_1259b90_Bound;
struct Unk_1259bc0;
struct Unk_1259be0;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_a7bb80_Views;
struct Unk_1259640_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1259640_Self_60_60, field_4f8, 0x4f8);
struct Unk_1259640_Local50_18;
struct Unk_1259640_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_1259640_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1259640_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1259640_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1259640_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1259640_Local50, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2427748;
struct Unk_1259640_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1259640_Self_60;
struct Unk_1259640_Self_68;
struct Unk_1259640_Self {
    u64 _0[0xc];
    Unk_1259640_Self_60* field_60;
    Unk_1259640_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    Unk_2427748* field_80;
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1259640_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1259640_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1259640_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1259640_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1259640_Self, field_88, 0x88);
struct Unk_1259640_Result2;
struct Unk_1259640_Self_68_60_30;
struct Unk_1259640_Self_68_60 {
    virtual Unk_1259640_Result2* vf0();
    u8 _8[0x28];
    Unk_1259640_Self_68_60_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_1259640_Self_68_60, field_30, 0x30);
struct Unk_1259640_Self_68_60_30 {
    u64 _0[0x20];
    struct {
        u64 field_100;
        u64 field_108;
        u64 field_110;
        u64 field_118;
    };
    u8 field_120[0x8];
    u64 field_128;
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_1259640_Self_68_60_30, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1259640_Self_68_60_30, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1259640_Self_68_60_30, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1259640_Self_68_60_30, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1259640_Self_68_60_30, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1259640_Self_68_60_30, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_1259640_Self_68_60_30, field_130, 0x130);
struct Unk_1259640_Self_60 {
    u64 _0[0xc];
    Unk_1259640_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1259640_Self_60, field_60, 0x60);
struct Unk_1259640_Self_68 {
    u64 _0[0xc];
    Unk_1259640_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1259640_Self_68, field_60, 0x60);
struct Unk_1259640_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1259640_Local50_18, field_48, 0x48);
struct Unk_1259640_Result2 {
    Unk_1259640_Result2* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1259640_Result2, field_0, 0x0);
struct Unk_2426fc8 {
    static Unk_1259640_Result2* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
void Unk_1256a10(void*);
void Unk_1257060(void*, bool);
void Unk_1259810_set(Unk_1259810*);
void Unk_1259b90_call(Unk_1259b90_Bound*);
void Unk_1259bb0_update();
void Unk_1259bc0_set(const Unk_1259bc0*, Unk_1259bc0*);
void Unk_1259be0_set(const Unk_1259be0*, Unk_1259be0*);
extern u8 Unk_1ab51d5 __attribute__((visibility("hidden")));

// 0x7101259640
void Unk_1259640(void* a0) {
    Unk_1259640_Self* self = static_cast<Unk_1259640_Self*>(a0);
    Unk_1259640_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_a7bb80_Views* p4 = p0->field_4f8;
    Unk_1259640_Local50 l0;
    l0.field_0 = 0x3d619c275ea89cdc;
    l0.field_8 = reinterpret_cast<u64>(&Unk_1ab51d5);
    l0.field_10 = 3;
    l0.field_18 = nullptr;
    Unk_2427748* r1 = p4->Unk_a7bb80<Unk_2427748>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1259640_Local50_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1259640_Local50_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r1;
    self->field_78 = 0;
    Unk_1256a10(r1);
    Unk_1257060(self->field_80, self->field_88);
    Unk_1259640_Self_68_60* p6 = self->field_68->field_60;
    Unk_1259640_Result2* r2 = p6->vf0();
    Unk_1259640_Result2* r3 = Unk_2426fc8::Unk_GetType();
    Unk_1259640_Result2* p7 = r2;
    for (;;) {
        if (p7 == r3) {
            break;
        }
        Unk_1259640_Result2* p8 = p7->field_0;
        p7 = p8;
    }
    Unk_1259640_Self_68_60_30* p9 = p6->field_30;
    u64 v0 = p9->field_108;
    Unk_1259640_Self** p10;
    if (v0 != 0) {
        p9->field_110 = 0;
        p9->field_118 = 0;
        p9->field_100 = 0;
        p9->field_108 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_1259640_Self**>(p9->field_120));
        p10 = reinterpret_cast<Unk_1259640_Self**>(p9->field_120);
    } else {
        p10 = reinterpret_cast<Unk_1259640_Self**>(p9->field_120);
    }
    *p10 = self;
    p9->field_128 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1259810_set));
    p9->field_130 = 0;
    p9->field_100 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1259b90_call));
    p9->field_108 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1259bb0_update));
    p9->field_110 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1259bc0_set));
    p9->field_118 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1259be0_set));
}
