// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23f4760;
struct Unk_5cfaf0_Name;
struct Unk_762930;
struct Unk_762940;
struct Unk_7847d0;
struct Unk_e807f0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_8d0be0_Self_8;
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_8d0be0_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318(void*);
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_8, 0x8);
struct Unk_23bb988_Base : Unk_23f4318 {
    void vf0();
    Unk_23bb988_Base(void*);
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23bb988_Base, field_60, 0x60);
struct Unk_23bc550;
struct Unk_23bb988 : Unk_23bb988_Base {
    void vf0();
    Unk_23bb988(u64);
    bool field_68;
    u8 _69[0x7];
    Unk_23bc550* field_70;
    u8 field_78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23bb988, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23bb988, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23bb988, field_78, 0x78);
struct Unk_23bc530 {
    Unk_23bc530(u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_8d0be0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bc550* vf2(u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23bc550 {
    Unk_23bc550(u64);
    u64 _0[0x1];
    Unk_8d0be0_Self_8* field_8;
    Unk_23bc550* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bc550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_48, 0x48);
struct Unk_8d0be0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d8330_Self_1b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d8330_Self_1b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d8330_Self_1b0_2e0;
struct Unk_8d8330_Self_1b0_2e8;
struct Unk_8d8330_Self_1b0 {
    u64 _0[0x5c];
    Unk_8d8330_Self_1b0_2e0* field_2e0;
    Unk_8d8330_Self_1b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_8d8330_Self_1b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_8d8330_Self_1b0, field_2e8, 0x2e8);
struct Unk_8d8330_Self {
    u64 _0[0x36];
    Unk_8d8330_Self_1b0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_8d8330_Self, field_1b0, 0x1b0);
struct Unk_8d8330_Self_1b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d8330_Self_1b0_2e8, field_48, 0x48);
struct Unk_8d8330_Self_1b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d8330_Self_1b0_2e0, field_48, 0x48);
struct Unk_8d92c0_Local110 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_8d92c0_Local110, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Local110, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Local110, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Local110, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Local110, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Local110, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Local110, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Local110, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Local110, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Local110, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Local110, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Local110, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Local110, field_60, 0x60);
struct Unk_8d92c0_Locala8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
};
PKMN_OFFSET_ASSERT(Unk_8d92c0_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Locala8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Locala8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Locala8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Locala8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Locala8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Locala8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Locala8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Locala8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Locala8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Locala8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Locala8, field_60, 0x60);
struct Unk_8d92c0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d92c0_Self_2b0;
struct Unk_8d92c0_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_8d92c0_Self_2b0* field_2b0;
    u8 _2b8[0x7a0];
    u8 field_a58;
};
PKMN_OFFSET_ASSERT(Unk_8d92c0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_8d92c0_Self, field_a58, 0xa58);
struct Unk_8d92c0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d92c0_Self_2b0, field_48, 0x48);
struct Unk_8dbd50_Self_70;
struct Unk_8dbd50_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_8dbd50_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_8dbd50_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_8dbd50_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8dbd50_Self_60;
struct Unk_23bbe68;
struct Unk_23f6118;
struct Unk_8dbd50_Self {
    u64 _0[0xc];
    Unk_8dbd50_Self_60* field_60;
    u8 _68[0x8];
    Unk_8dbd50_Self_70* field_70;
    Unk_23bbe68* field_78;
    Unk_23f6118* field_80;
};
PKMN_OFFSET_ASSERT(Unk_8dbd50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8dbd50_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_8dbd50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8dbd50_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_8dbd50_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_8dbd50_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_b0, 0xb0);
struct Unk_23bbe68 {
    u64 _0[0x14d];
    bool field_a68;
};
PKMN_OFFSET_ASSERT(Unk_23bbe68, field_a68, 0xa68);
struct Unk_8dbd50_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cfad0_Literal {
    Unk_d0c0_String Unk_5cfad0() const;
};
struct Unk_8dbd50_Self_80_2b0;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
    u64 _0[0x56];
    Unk_8dbd50_Self_80_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_2b0, 0x2b0);
struct Unk_8dbd50_Self_80_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8dbd50_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8dbd50_Self_70_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8dbd50_Self_60 {
    u64 _0[0xc];
    Unk_8dbd50_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8dbd50_Self_60, field_60, 0x60);
struct Unk_8dbd50_Local58_0;
struct Unk_8dbd50_Self_80_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_8dbd50_Local58_0* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_8dbd50_Self_80_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8dbd50_Self_80_2b0, field_2e8, 0x2e8);
struct Unk_8dbd50_Self_70_60;
struct Unk_8dbd50_Self_70 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_8dbd50_Self_70_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8dbd50_Self_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8dbd50_Self_70, field_60, 0x60);
struct Unk_8dbd50_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8dbd50_Local50_18, field_48, 0x48);
struct Unk_8dbd50_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8dbd50_Local58_0, field_48, 0x48);
struct Unk_8dbd50_Self_70_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8dbd50_Self_70_60, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_8dc9b0_Self {
    u64 _0[0xf];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_8dc9b0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8dc9b0_Self, field_80, 0x80);
struct Unk_8df370_Result;
struct Unk_8df370_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_8df370_Result* vf10(u32);
};
struct Unk_8df370_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8df370_Self {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_8df370_Self, field_10, 0x10);
struct Unk_8df370_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8df370_Result, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1315270(void*, u32, u32, u32);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
extern "C" int snprintf(char*, unsigned long, const char*, ...);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_14ab040(u64, const u64&, bool);
Unk_d0c0_String Unk_e7eb10(u64, u32);
void Unk_eb75e0(u64);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
extern Unk_5cfad0_Literal Unk_23f6100;
bool Unk_eb6530(void*);
u32 Unk_8dfba0(u64, u32);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
u32 Unk_762930_call(const Unk_762930*);
bool Unk_8ddcc0(u16, u8);
u32 Unk_762940_call(const Unk_762940*);
inline Unk_23bb988_Base::Unk_23bb988_Base(void* a1) : Unk_23f4318(a1) {
    field_60 = 0;
}

// 0x71008d0be0
Unk_23bb988::Unk_23bb988(u64 a1) : Unk_23bb988_Base(reinterpret_cast<void*>(a1)) {
    field_68 = false;
    field_70 = nullptr;
    new (reinterpret_cast<Unk_23bc530*>(field_78)) Unk_23bc530(reinterpret_cast<u64>(field_8));
    Unk_8d0be0_Self_8* p0 = field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23bc550* r1 = p0->vf2(0x190, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23bc550(reinterpret_cast<u64>(p0));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x190;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_8d0be0_Self_70_48*>(&r1->field_48)->vf2();
    }
    Unk_23bc550* p1 = field_70;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8d0be0_Self_70_48*>(&p1->field_48)->vf3();
        field_70 = nullptr;
    }
    field_70 = r1;
}

// 0x71008d8330
void Unk_8d8330(void* a0, u64 a1, void* a2, void* a3, u32 a4, u32 a5, u32 a6) {
    Unk_8d8330_Self* self = static_cast<Unk_8d8330_Self*>(a0);
    void** p2_ = static_cast<void**>(a2);
    Unk_8d8330_Self_1b0* p0 = self->field_1b0;
    void* p1 = *p2_;
    Unk_8d8330_Self_1b0_2e8* p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8d8330_Self_1b0_2e8_48*>(&p2->field_48)->vf2();
    }
    Unk_67d450(static_cast<Unk_239a418*>(p1), static_cast<u64*>(a3),
               reinterpret_cast<Unk_239a418*>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8d8330_Self_1b0_2e8_48*>(&p2->field_48)->vf3();
    }
    Unk_8d8330_Self_1b0_2e0* p3 = self->field_1b0->field_2e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8d8330_Self_1b0_2e0_48*>(&p3->field_48)->vf2();
    }
    Unk_1315270(p3, a4, a5, a6);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8d8330_Self_1b0_2e0_48*>(&p3->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(self->field_1b0), a1, 0xa);
}

// 0x71008d92c0
void Unk_8d92c0(void* a0, u32 a1, u32 a2) {
    Unk_8d92c0_Self* self = static_cast<Unk_8d92c0_Self*>(a0);
    u8 v0 = self->field_a58;
    Unk_8d92c0_Locala8 l1;
    Unk_8d92c0_Local110 l0;
    l0.field_60 = 0;
    l0.field_50 = 0;
    l0.field_58 = 0;
    l0.field_40 = 0;
    l0.field_48 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(&l0) = 0;
    l0.field_8 = 0;
    snprintf(reinterpret_cast<char*>(&l0), 0x64, "L_netbtl_standby_team_%02d",
             static_cast<u8>((v0 == 0 ? 0 : 2) + a1));
    u8 v1 = l0.field_0;
    void* p0 = self->field_100;
    l1.field_60 = 0;
    l1.field_50 = 0;
    l1.field_58 = 0;
    l1.field_40 = 0;
    l1.field_48 = 0;
    l1.field_30 = 0;
    l1.field_38 = 0;
    l1.field_20 = 0;
    l1.field_28 = 0;
    l1.field_10 = 0;
    l1.field_18 = 0;
    l1.field_0 = 0;
    l1.field_8 = 0;
    if (v1 != 0) {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "anime_%s_%s",
                 reinterpret_cast<const char*>(&l0), "team_bg_color");
    } else {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "anime_%s", "team_bg_color");
    }
    u64 v2 = Unk_Hash(reinterpret_cast<const char*>(&l1));
    l1.field_0 = v2;
    Unk_e83930(static_cast<Unk_23f4760*>(p0), *reinterpret_cast<u64*>(&l1),
               static_cast<f32>(static_cast<s32>(a2)));
    Unk_8d92c0_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8d92c0_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    u8 v3 = l0.field_0;
    l1.field_60 = 0;
    l1.field_50 = 0;
    l1.field_58 = 0;
    l1.field_40 = 0;
    l1.field_48 = 0;
    l1.field_30 = 0;
    l1.field_38 = 0;
    l1.field_20 = 0;
    l1.field_28 = 0;
    l1.field_10 = 0;
    l1.field_18 = 0;
    l1.field_0 = 0;
    l1.field_8 = 0;
    if (v3 != 0) {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&l0), "N_btlteam_standby");
    } else {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s", "N_btlteam_standby");
    }
    u64 v4 = Unk_Hash(reinterpret_cast<const char*>(&l1));
    l1.field_0 = v4;
    Unk_14ab040(reinterpret_cast<u64>(p1), *reinterpret_cast<u64*>(&l1), 1);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8d92c0_Self_2b0_48*>(&p1->field_48)->vf3();
    }
    Unk_8d92c0_Self_2b0* p2 = self->field_2b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8d92c0_Self_2b0_48*>(&p2->field_48)->vf2();
    }
    u8 v5 = l0.field_0;
    l1.field_60 = 0;
    l1.field_50 = 0;
    l1.field_58 = 0;
    l1.field_40 = 0;
    l1.field_48 = 0;
    l1.field_30 = 0;
    l1.field_38 = 0;
    l1.field_20 = 0;
    l1.field_28 = 0;
    l1.field_10 = 0;
    l1.field_18 = 0;
    l1.field_0 = 0;
    l1.field_8 = 0;
    if (v5 != 0) {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&l0), "N_team_standby_icon");
    } else {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s", "N_team_standby_icon");
    }
    u64 v6 = Unk_Hash(reinterpret_cast<const char*>(&l1));
    l1.field_0 = v6;
    Unk_14ab040(reinterpret_cast<u64>(p2), *reinterpret_cast<u64*>(&l1), 1);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8d92c0_Self_2b0_48*>(&p2->field_48)->vf3();
    }
    Unk_8d92c0_Self_2b0* p3 = self->field_2b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8d92c0_Self_2b0_48*>(&p3->field_48)->vf2();
    }
    u8 v7 = l0.field_0;
    l1.field_60 = 0;
    l1.field_50 = 0;
    l1.field_58 = 0;
    l1.field_40 = 0;
    l1.field_48 = 0;
    l1.field_30 = 0;
    l1.field_38 = 0;
    l1.field_20 = 0;
    l1.field_28 = 0;
    l1.field_10 = 0;
    l1.field_18 = 0;
    l1.field_0 = 0;
    l1.field_8 = 0;
    if (v7 != 0) {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s_%s",
                 reinterpret_cast<const char*>(&l0), "P_btlteam_bg_07");
    } else {
        snprintf(reinterpret_cast<char*>(&l1), 0x64, "pane_%s", "P_btlteam_bg_07");
    }
    u64 v8 = Unk_Hash(reinterpret_cast<const char*>(&l1));
    l1.field_0 = v8;
    Unk_14ab040(reinterpret_cast<u64>(p3), *reinterpret_cast<u64*>(&l1), 1);
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_8d92c0_Self_2b0_48*>(&p3->field_48)->vf3();
}

// 0x71008dbd50
void Unk_8dbd50(void* a0) {
    Unk_8dbd50_Self* self = static_cast<Unk_8dbd50_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("AllParty");
    Unk_8dbd50_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8dbd50_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_8dbd50_Self_60_60* p1 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_8dbd50_Self_70*>(0xca652abaf27bbf9d);
    l0.field_8 = "ViewAllParty";
    l0.field_10 = 0xc;
    l0.field_18 = nullptr;
    Unk_23bbe68* r1 = p5->Unk_a7bb80<Unk_23bbe68>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_8dbd50_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_8dbd50_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    new (&l0) Unk_d0c0_String((&Unk_23f6100)->Unk_5cfad0());
    self->field_80 = p5->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_8dbd50_Local50_18* p7 = l0.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_8dbd50_Local50_18_48*>(&p7->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_8dbd50_Self_80_2b0* p8 = self->field_80->field_2b0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_8dbd50_Self_80_2b0_48*>(&p8->field_48)->vf2();
    }
    Unk_8dbd50_Local58_0* p9 = p8->field_2e8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_8dbd50_Local58_0_48*>(&p9->field_48)->vf2();
    }
    reinterpret_cast<Unk_8dbd50_Self_80_2b0_48*>(&p8->field_48)->vf3();
    new (&l0) Unk_d0c0_String(Unk_e7eb10(p5->field_b0, 0));
    Unk_8dbd50_Self_70_60* p10 = l0.field_0->field_60;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_8dbd50_Self_70_60_48*>(&p10->field_48)->vf2();
    }
    Unk_8dbd50_Self_70* p11 = l0.field_0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_8dbd50_Self_70_48*>(&p11->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_eb75e0(reinterpret_cast<u64>(self->field_80));
    l0.field_0 = reinterpret_cast<Unk_8dbd50_Self_70*>(0xf7b727b8ae81e9f6);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p10), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p9));
    Unk_23f6118* p12 = self->field_80;
    Unk_8dbd50_Local58_0* l1;
    l1 = p9;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_8dbd50_Local58_0_48*>(&p9->field_48)->vf2();
    }
    p12->Unk_eb7570(0, 1, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_8dbd50_Local58_0* p13 = l1;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_8dbd50_Local58_0_48*>(&p13->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_78), false);
    Unk_e80580(reinterpret_cast<u64>(self->field_78), 1, 1);
    self->field_78->field_a68 = false;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_8dbd50_Self_70_60_48*>(&p10->field_48)->vf3();
    }
    if (p9 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_8dbd50_Local58_0_48*>(&p9->field_48)->vf3();
}

// 0x71008dc9b0
bool Unk_8dc9b0(void* a0) {
    Unk_8dc9b0_Self* self = static_cast<Unk_8dc9b0_Self*>(a0);
    bool r0 = Unk_eb6530(self->field_78);
    return !((r0 | Unk_eb6530(self->field_80)) != 0);
}

// 0x71008df370
bool Unk_8df370(void* a0, void* a1) {
    Unk_8df370_Self* self = static_cast<Unk_8df370_Self*>(a0);
    Unk_8df370_Arg1_0** p1_ = static_cast<Unk_8df370_Arg1_0**>(a1);
    if (Unk_8dfba0(self->field_10, 4) != 0) {
        if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(*p1_)) != 0) {
            u32 v0 = 0;
            u32 v1 = 0;
            do {
                Unk_8df370_Result* r0 = (*p1_)->vf10(v1);
                if (r0 != nullptr) {
                    reinterpret_cast<Unk_8df370_Result_48*>(&r0->field_48)->vf2();
                }
                u32 r1 = Unk_762930_call(reinterpret_cast<const Unk_762930*>(r0));
                u32 v2 = v0 + Unk_8ddcc0(r1, static_cast<u8>(Unk_762940_call(
                                                 reinterpret_cast<const Unk_762940*>(r0))));
                if (r0 != nullptr) {
                    reinterpret_cast<Unk_8df370_Result_48*>(&r0->field_48)->vf3();
                }
                u32 v3 = static_cast<u8>(v1 + 1);
                v0 = v2;
                v1 = v3;
            } while (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(*p1_)) > v1);
            if (Unk_8dfba0(self->field_10, 4) < static_cast<u8>(v0)) {
                return true;
            }
        } else {
            Unk_8dfba0(self->field_10, 4);
        }
    }
    return false;
}
