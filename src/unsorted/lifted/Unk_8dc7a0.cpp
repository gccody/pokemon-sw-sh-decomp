// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_8dc7a0_Self_70;
struct Unk_8dc7a0_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_8dc7a0_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_8dc7a0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_8dc7a0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8dc7a0_Self_60;
struct Unk_23bbe68;
struct Unk_23bbb80;
struct Unk_8dc7a0_Self {
    u8 _0[0x60];
    Unk_8dc7a0_Self_60* field_60;
    u8 _68[0x8];
    Unk_8dc7a0_Self_70* field_70;
    void* field_78;
    Unk_23bbe68* field_80;
    Unk_23bbb80* field_88;
};
PKMN_OFFSET_ASSERT(Unk_8dc7a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8dc7a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_8dc7a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8dc7a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8dc7a0_Self, field_88, 0x88);
struct Unk_a7bb80_Views;
struct Unk_8dc7a0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_8dc7a0_Self_60_60, field_4f8, 0x4f8);
struct Unk_8dc7a0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23bbe68 {};
struct Unk_23bbb80 {};
struct Unk_8dc7a0_Self_60 {
    u8 _0[0x60];
    Unk_8dc7a0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8dc7a0_Self_60, field_60, 0x60);
struct Unk_8dc7a0_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8dc7a0_Self_70, field_48, 0x48);
struct Unk_8dc7a0_Local50_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8dc7a0_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_23f43c8_0 {
    virtual ~Unk_23f43c8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual ~Unk_23f43c8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual ~Unk_23f43c8_50() {}
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    ~Unk_23f43c8();
    u8 _58[0x50];
};
struct Unk_23bc2c0 : Unk_23f43c8 {
    ~Unk_23bc2c0();
    static void operator delete(void*) {}
    u8 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_23bc2c0, field_a8, 0xa8);
struct Unk_8ddc70_Self_10;
struct Unk_8ddc70_Self {
    u8 _0[0x10];
    Unk_8ddc70_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_8ddc70_Self, field_10, 0x10);
struct Unk_8ddc70_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8ddc70_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ddc70_Self_10, field_48, 0x48);
struct Unk_23bc530 {
    virtual ~Unk_23bc530();
    Unk_23bc530() {}
};
void* Unk_8d3e00(void*, void*);
void Unk_8d4d70(void*, u32);
void Unk_eb6230(void*, u32);

// 0x71008dc7a0
void Unk_8dc7a0(void* a0) {
    Unk_8dc7a0_Self* self = static_cast<Unk_8dc7a0_Self*>(a0);
    Unk_d0c0_String l0("ReturnSelect");
    Unk_8dc7a0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8dc7a0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_8dc7a0_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_8dc7a0_Self_70*>(0x5cf0c3c953724c30);
    l0.field_8 = reinterpret_cast<u64>("ViewSelect");
    l0.field_10 = 0xa;
    l0.field_18 = nullptr;
    void* r1 = Unk_8d3e00(p5, &l0);
    Unk_8dc7a0_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_8dc7a0_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    l0.field_0 = reinterpret_cast<Unk_8dc7a0_Self_70*>(0xca652abaf27bbf9d);
    l0.field_8 = reinterpret_cast<u64>("ViewAllParty");
    l0.field_10 = 0xc;
    l0.field_18 = nullptr;
    Unk_23bbe68* r2 = p5->Unk_a7bb80<Unk_23bbe68>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_8dc7a0_Local50_18* p7 = l0.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_8dc7a0_Local50_18_48*>(&p7->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r2;
    l0.field_0 = reinterpret_cast<Unk_8dc7a0_Self_70*>(0x5bdadf0fc60c4b79);
    l0.field_8 = reinterpret_cast<u64>("ViewTimer");
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23bbb80* r3 = p5->Unk_a7bb80<Unk_23bbb80>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_8dc7a0_Local50_18* p8 = l0.field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_8dc7a0_Local50_18_48*>(&p8->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_88 = r3;
    Unk_8d4d70(r3, 1);
    Unk_eb6230(self->field_78, 2);
    Unk_eb6230(self->field_80, 3);
}

// 0x71008dd1a0
Unk_23bc2c0::~Unk_23bc2c0() {
    if (field_a8 != 0) {
        field_a8 = 0;
    }
}

// 0x71008ddc70
void Unk_8ddc70(void* a0) {
    Unk_8ddc70_Self* self = static_cast<Unk_8ddc70_Self*>(a0);
    new (self) Unk_23bc530;
    Unk_8ddc70_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8ddc70_Self_10_48*>(&p0->field_48)->vf3();
    }
    operator delete(self);
}
