// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_137a160;
struct Unk_1505a20;
struct Unk_153bdb0;
struct Unk_153bdd0;
struct Unk_153c350;
struct Unk_5cfaf0_Name;
struct Unk_762930;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_153d080_Local38;
struct Unk_153d080_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_153d080_Local38 vf2();
};
struct Unk_153d080_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_153d080_Local38_0_60 {
    virtual void* vf0();
    u8 _8[0xa0];
    u64 field_a8;
    u32 field_b0;
    u8 _b4[0x4];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_153d080_Local38_0_60, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_153d080_Local38_0_60, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_153d080_Local38_0_60, field_b8, 0xb8);
struct Unk_153d080_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x208];
    Unk_153d080_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_153d080_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_153d080_Self, field_2c8, 0x2c8);
struct Unk_153d080_Local38_0;
struct Unk_153d080_Local38 {
    Unk_153d080_Local38() {}
    Unk_153d080_Local38(const Unk_153d080_Local38&);
    Unk_153d080_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_153d080_Local38, field_0, 0x0);
struct Unk_153d080_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_153d080_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_153d080_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_153d080_Local38_0, field_60, 0x60);
struct Unk_2449478 {
    static void* Unk_GetType();
};
struct Unk_153d180_Local50_0;
struct Unk_153d180_Local50_18;
struct Unk_153d180_Local50 {
    Unk_153d180_Local50_0* field_0;
    u64 field_8;
    u64 field_10;
    Unk_153d180_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_153d180_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_153d180_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_153d180_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_153d180_Local50, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2449670;
struct Unk_153d180_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_153d180_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_153d180_Local50 vf2();
};
struct Unk_153d180_Local50_0_60 {
    virtual void* vf0();
    u8 _8[0xa0];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_153d180_Local50_0_60, field_a8, 0xa8);
struct Unk_153d180_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_153d180_Self {
    u64 _0[0x59];
    Unk_153d180_Self_2c8* field_2c8;
    u8 _2d0[0x278];
    Unk_a7bb80_Views* field_548;
};
PKMN_OFFSET_ASSERT(Unk_153d180_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_153d180_Self, field_548, 0x548);
struct Unk_153d180_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_153d180_Local50_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_153d180_Local50_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_153d180_Local50_0, field_60, 0x60);
struct Unk_153d180_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_153d180_Local50_18, field_48, 0x48);
struct Unk_153d2a0_Local28;
struct Unk_153d2a0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_153d2a0_Local28 vf2();
};
struct Unk_153d2a0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_153d2a0_Local28_0_60_a8_198 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(u32, u32);
};
struct Unk_153d2a0_Local28_0_60_a8;
struct Unk_153d2a0_Local28_0_60 {
    virtual void* vf0();
    u8 _8[0x80];
    u8 field_88[0x20];
    Unk_153d2a0_Local28_0_60_a8* field_a8;
    u32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_153d2a0_Local28_0_60, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_153d2a0_Local28_0_60, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_153d2a0_Local28_0_60, field_b0, 0xb0);
struct Unk_153d2a0_Self {
    u64 _0[0x59];
    Unk_153d2a0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_153d2a0_Self, field_2c8, 0x2c8);
struct Unk_153d2a0_Local28_0;
struct Unk_153d2a0_Local28 {
    Unk_153d2a0_Local28() {}
    Unk_153d2a0_Local28(const Unk_153d2a0_Local28&);
    Unk_153d2a0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_153d2a0_Local28, field_0, 0x0);
struct Unk_153d2a0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_153d2a0_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_153d2a0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_153d2a0_Local28_0, field_60, 0x60);
struct Unk_153d2a0_Local28_0_60_a8 {
    u64 _0[0x33];
    Unk_153d2a0_Local28_0_60_a8_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_153d2a0_Local28_0_60_a8, field_198, 0x198);
struct Unk_1541dc0_Self_70;
struct Unk_1541dc0_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_1541dc0_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_1541dc0_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1541dc0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1541dc0_Self_60;
struct Unk_1541dc0_Self_68;
struct Unk_2449870;
struct Unk_2449970;
struct Unk_1541dc0_Self {
    u64 _0[0xc];
    Unk_1541dc0_Self_60* field_60;
    Unk_1541dc0_Self_68* field_68;
    Unk_1541dc0_Self_70* field_70;
    Unk_2449870* field_78;
    Unk_2449670* field_80;
    Unk_2449970* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1541dc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1541dc0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1541dc0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1541dc0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1541dc0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1541dc0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1541dc0_Self, field_90, 0x90);
struct Unk_1541dc0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1541dc0_Self_60_60, field_4f8, 0x4f8);
struct Unk_2449870;
struct Unk_1541dc0_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2449970;
struct Unk_1541dc0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1541dc0_Self_60 {
    u64 _0[0xc];
    Unk_1541dc0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1541dc0_Self_60, field_60, 0x60);
struct Unk_1541dc0_Self_68 {
    u64 _0[0xc];
    Unk_1541dc0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1541dc0_Self_68, field_60, 0x60);
struct Unk_153bdb0_Result {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x1];
    u8 field_11;
    u8 _12[0xa];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_153bdb0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_153bdb0_Result, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_153bdb0_Result, field_1c, 0x1c);
struct Unk_1541dc0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1541dc0_Self_70, field_48, 0x48);
struct Unk_1541dc0_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1541dc0_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    bool Unk_137a050();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_1543ea0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1543ea0_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_1543ea0_Self_2b0;
struct Unk_1543ea0_Self {
    u64 _0[0x56];
    Unk_1543ea0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1543ea0_Self, field_2b0, 0x2b0);
struct Unk_1543ea0_Self_2b0_2e0;
struct Unk_1543ea0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_1543ea0_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_1543ea0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1543ea0_Self_2b0, field_2e0, 0x2e0);
struct Unk_24ba5a8_Data_0_90_770;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x720];
    Unk_24ba5a8_Data_0_90_770* field_770;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_770, 0x770);
struct Unk_24ba5a8_Data_0_90_770 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_770, field_10, 0x10);
struct Unk_1543ea0_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1543ea0_Self_2b0_2e0, field_48, 0x48);
struct Unk_1547110_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1547110_Self_68;
struct Unk_1547110_Self {
    u64 _0[0xd];
    Unk_1547110_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1547110_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1547110_Self, field_78, 0x78);
struct Unk_1547110_Self_68 {
    u64 _0[0xc];
    Unk_1547110_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1547110_Self_68, field_60, 0x60);
struct Unk_1547b20_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1547b20_Self_68;
struct Unk_1547b20_Self {
    u64 _0[0xd];
    Unk_1547b20_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    u64 field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1547b20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1547b20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1547b20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1547b20_Self, field_88, 0x88);
struct Unk_1547b20_Self_68 {
    u64 _0[0xc];
    Unk_1547b20_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1547b20_Self_68, field_60, 0x60);
bool Unk_e7ea20(void*);
bool Unk_15030d0_get(u64);
u32 Unk_1518c80(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void* Unk_1541250(void*);
void Unk_1503210(void*, void*);
void Unk_15032c0(void*);
void Unk_1503280(void*, void*, bool);
bool Unk_1505a20_check(const Unk_1505a20*);
Unk_153bdb0_Result* Unk_153bdb0_getField60(const Unk_153bdb0*);
void Unk_1542160(void*);
bool Unk_c44310(u64, u32);
void Unk_c43ed0(u64, u32, u32, u32);
extern u64 Unk_24ba638;
u64 Unk_137a160_getField4be8(const Unk_137a160*);
u64 Unk_e90930(void*, void*);
void Unk_1315880(void*, u32, u64);
void Unk_1543550(void*, u64, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_153c350_call(const Unk_153c350*, void*);
bool Unk_1541950(void*);
bool Unk_137a1d0(void*, u32);
u32 Unk_762930_call(const Unk_762930*);
bool Unk_153bde0(void*);
bool Unk_153be80(void*);
void Unk_153bdd0_setField6c(Unk_153bdd0*, u32);
bool Unk_eb8e80(u64);
void Unk_1541820(void*);
bool Unk_15418b0(void*);

// 0x710153d080
u32 Unk_153d080(void* a0) {
    Unk_153d080_Self* self = static_cast<Unk_153d080_Self*>(a0);
    void* p0 = self->field_b8;
    bool v0;
    if (p0 != nullptr && !Unk_e7ea20(p0)) {
        v0 = false;
    } else {
        v0 = true;
    }
    Unk_153d080_Local38 l0 = self->field_2c8->vf2();
    Unk_153d080_Local38_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        Unk_153d080_Local38_0_60* p2 = p1->field_60;
        Unk_153d080_Local38_0_60* p3;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_2449478::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_153d080_Local38_0_60*>(reinterpret_cast<u8*>(p2) - 0x50);
            }
        } else {
            p3 = p2;
        }
        reinterpret_cast<Unk_153d080_Local38_0_48*>(&p1->field_48)->vf3();
        if (p3 != nullptr) {
            bool v1;
            if (Unk_15030d0_get(p3->field_a8)) {
                p3->field_b0 = 1;
                v1 = v0;
            } else {
                v1 = false;
            }
            return v1 & Unk_1518c80(p3->field_b8);
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x710153d180
void Unk_153d180(void* a0) {
    Unk_153d180_Self* self = static_cast<Unk_153d180_Self*>(a0);
    Unk_a7bb80_Views* p0 = self->field_548;
    Unk_153d180_Local50 l0;
    l0.field_0 = reinterpret_cast<Unk_153d180_Local50_0*>(0x57103f63ee428e5e);
    l0.field_8 = reinterpret_cast<u64>("ViewDetails");
    l0.field_10 = 0xb;
    l0.field_18 = nullptr;
    Unk_2449670* r0 = p0->Unk_a7bb80<Unk_2449670>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_153d180_Local50_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_153d180_Local50_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_153d180_Self_2c8* p2 = self->field_2c8;
    new (&l0) Unk_153d180_Local50(p2->vf2());
    Unk_153d180_Local50_0* p3 = l0.field_0;
    if (p3 != nullptr) {
        Unk_153d180_Local50_0_60* p4 = p3->field_60;
        Unk_153d180_Local50_0_60* p5;
        if (p4 != nullptr) {
            void* r1 = p4->vf0();
            void* r2 = Unk_2449478::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                            static_cast<Unk_239a418_Type*>(r2))) {
                p5 = nullptr;
            } else {
                p5 = reinterpret_cast<Unk_153d180_Local50_0_60*>(reinterpret_cast<u8*>(p4) - 0x50);
            }
        } else {
            p5 = p4;
        }
        reinterpret_cast<Unk_153d180_Local50_0_48*>(&p3->field_48)->vf3();
        if (p5 != nullptr) {
            void* r3 = Unk_1541250(r0);
            void* p6 = p5->field_a8;
            Unk_1503210(p6, r3);
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x710153d2a0
void Unk_153d2a0(void* a0) {
    Unk_153d2a0_Self* self = static_cast<Unk_153d2a0_Self*>(a0);
    Unk_153d2a0_Local28 l0 = self->field_2c8->vf2();
    Unk_153d2a0_Local28_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_153d2a0_Local28_0_60* p1 = p0->field_60;
        Unk_153d2a0_Local28_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2449478::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_153d2a0_Local28_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_153d2a0_Local28_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            Unk_15032c0(p2->field_a8);
            u32 v0 = p2->field_b0;
            u32 v1;
            if (v0 != 2) {
                if (v0 != 1) {
                    return;
                }
                p2->field_a8->field_198->vf14(0, 0);
                Unk_1503280(p2->field_a8, p2->field_88, 1);
                v1 = 2;
            } else {
                if (!Unk_1505a20_check(reinterpret_cast<const Unk_1505a20*>(p2->field_a8))) {
                    return;
                }
                v1 = 3;
            }
            p2->field_b0 = v1;
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7101541dc0
void Unk_1541dc0(void* a0) {
    Unk_1541dc0_Self* self = static_cast<Unk_1541dc0_Self*>(a0);
    Unk_d0c0_String l0("first");
    Unk_1541dc0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1541dc0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1541dc0_Self_60_60* p1 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1541dc0_Self_70*>(0x2c78bb6846049e4b);
    l0.field_8 = reinterpret_cast<u64>("ViewBg");
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    Unk_2449870* r1 = p5->Unk_a7bb80<Unk_2449870>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1541dc0_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1541dc0_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 != nullptr) {
        Unk_1541dc0_Self_60_60* p7 = self->field_60->field_60;
        Unk_239a418_Type* r2 = p7->vf0();
        Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
        Unk_239a418_Type* p9 = r2;
        for (;;) {
            if (p9 == p8) {
                break;
            }
            Unk_239a418_Type* p10 = p9->field_0;
            p9 = p10;
        }
        Unk_a7bb80_Views* p11 = p7->field_4f8;
        l0.field_0 = reinterpret_cast<Unk_1541dc0_Self_70*>(0x57103f63ee428e5e);
        l0.field_8 = reinterpret_cast<u64>("ViewDetails");
        l0.field_10 = 0xb;
        l0.field_18 = nullptr;
        Unk_2449670* r3 = p11->Unk_a7bb80<Unk_2449670>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        Unk_1541dc0_Local50_18* p12 = l0.field_18;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_1541dc0_Local50_18_48*>(&p12->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        self->field_80 = r3;
        if (r3 != nullptr) {
            Unk_1541dc0_Self_60_60* p13 = self->field_60->field_60;
            Unk_239a418_Type* r4 = p13->vf0();
            Unk_239a418_Type* p14 = Unk_23f41d0::Unk_GetType();
            Unk_239a418_Type* p15 = r4;
            for (;;) {
                if (p15 == p14) {
                    break;
                }
                Unk_239a418_Type* p16 = p15->field_0;
                p15 = p16;
            }
            Unk_a7bb80_Views* p17 = p13->field_4f8;
            l0.field_0 = reinterpret_cast<Unk_1541dc0_Self_70*>(0x1e5b5b2eb6bc8833);
            l0.field_8 = reinterpret_cast<u64>("ViewTop");
            l0.field_10 = 7;
            l0.field_18 = nullptr;
            Unk_2449970* r5 =
                p17->Unk_a7bb80<Unk_2449970>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
            Unk_1541dc0_Local50_18* p18 = l0.field_18;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_1541dc0_Local50_18_48*>(&p18->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            self->field_88 = r5;
            if (r5 != nullptr) {
                Unk_1541dc0_Self_68* p19 = self->field_68;
                void* p21;
                if (p19 != nullptr) {
                    Unk_1541dc0_Self_68_60* p20 = p19->field_60;
                    if (p20 == nullptr ||
                        !Unk_IsKind(static_cast<Unk_239a418_Type*>(p20->vf0()),
                                    static_cast<Unk_239a418_Type*>(Unk_2449478::Unk_GetType()))) {
                        p21 = nullptr;
                    } else {
                        p21 = reinterpret_cast<u8*>(p20) - 0x50;
                    }
                } else {
                    p21 = nullptr;
                }
                bool v0;
                if (Unk_153bdb0_getField60(static_cast<const Unk_153bdb0*>(p21))->field_11 == 0) {
                    Unk_1542160(self);
                    v0 = true;
                } else {
                    if (Unk_c44310(Unk_24ba638, 1)) {
                        Unk_c43ed0(Unk_24ba638, 1, 1, 0);
                        Unk_1542160(self);
                        v0 = true;
                    } else {
                        v0 = false;
                    }
                }
                self->field_90 = v0;
                return;
            }
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7101543ea0
void Unk_1543ea0(void* a0) {
    Unk_1543ea0_Self* self = static_cast<Unk_1543ea0_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_2432ae0* p1 = Unk_24ba4e0->field_1f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p1->field_48)->vf3();
    }
    u64 v0;
    if (p1->Unk_137a050()) {
        u64 l0;
        l0 = Unk_137a160_getField4be8(reinterpret_cast<const Unk_137a160*>(p1));
        u64 r0 = Unk_e90930(p0, &l0);
        v0 = r0;
    } else {
        u64 v1 = p0->field_770->field_10;
        v0 = v1;
    }
    Unk_1543ea0_Self_2b0* p2 = self->field_2b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1543ea0_Self_2b0_48*>(&p2->field_48)->vf2();
    }
    Unk_1543ea0_Self_2b0_2e0* p3 = p2->field_2e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1543ea0_Self_2b0_2e0_48*>(&p3->field_48)->vf2();
        Unk_1315880(p3, 0, v0);
        reinterpret_cast<Unk_1543ea0_Self_2b0_2e0_48*>(&p3->field_48)->vf3();
    } else {
        Unk_1315880(nullptr, 0, v0);
    }
    reinterpret_cast<Unk_1543ea0_Self_2b0_48*>(&p2->field_48)->vf3();
    Unk_1543550(self, 0xc6aa32ca886ccd0e, 0x6f6b51ee0585b778);
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
}

// 0x7101547110
bool Unk_1547110(void* a0) {
    Unk_1547110_Self* self = static_cast<Unk_1547110_Self*>(a0);
    Unk_1547110_Self_68* p0 = self->field_68;
    Unk_1547110_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_1547110_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2449478::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_1547110_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    Unk_153c350_call(reinterpret_cast<const Unk_153c350*>(p2), Unk_1541250(self->field_78));
    if (!Unk_1541950(self->field_78)) {
        return false;
    }
    Unk_153bdb0_Result* r2 = Unk_153bdb0_getField60(reinterpret_cast<const Unk_153bdb0*>(p2));
    Unk_2432ae0* p3 = Unk_24ba4e0->field_1f8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p3->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p3->field_48)->vf3();
    }
    bool r3 = p3->Unk_137a050();
    u32 v0;
    if (r3 && Unk_137a1d0(p3, Unk_762930_call(static_cast<const Unk_762930*>(r2->field_8)))) {
        v0 = 9;
    } else {
        if (Unk_153bde0(p2)) {
            v0 = 7;
        } else {
            if (Unk_153be80(p2)) {
                v0 = 8;
            } else {
                r2->field_1c = 0;
                v0 = 2;
            }
        }
    }
    Unk_153bdd0_setField6c(reinterpret_cast<Unk_153bdd0*>(p2), v0);
    return true;
}

// 0x7101547b20
bool Unk_1547b20(void* a0) {
    Unk_1547b20_Self* self = static_cast<Unk_1547b20_Self*>(a0);
    u32 v0 = self->field_88;
    if (v0 != 1) {
        if (v0 != 0) {
            return false;
        }
        if (!Unk_eb8e80(self->field_80)) {
            return false;
        }
        Unk_1541820(self->field_78);
        ++self->field_88;
        return false;
    }
    Unk_1547b20_Self_68* p0 = self->field_68;
    Unk_1547b20_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_1547b20_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2449478::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_1547b20_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    Unk_153c350_call(reinterpret_cast<const Unk_153c350*>(p2), Unk_1541250(self->field_78));
    if (!Unk_15418b0(self->field_78)) {
        return false;
    }
    Unk_153bdd0_setField6c(reinterpret_cast<Unk_153bdd0*>(p2), 5);
    return true;
}
