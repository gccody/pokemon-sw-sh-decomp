// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_13573c0;
struct Unk_13573d0;
struct Unk_13573e0;
struct Unk_13575e0;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_1416590_Self_70;
struct Unk_1416590_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1416590_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_1416590_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1416590_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1416590_Self_60;
struct Unk_24386c0;
struct Unk_1416590_Self {
    u64 _0[0xc];
    Unk_1416590_Self_60* field_60;
    u8 _68[0x8];
    Unk_1416590_Self_70* field_70;
    Unk_24386c0* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1416590_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1416590_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1416590_Self, field_78, 0x78);
struct Unk_a7bb80_Views;
struct Unk_1416590_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1416590_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_24386c0;
struct Unk_1416590_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_24ba4e0_Data_0_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_5cfad0_Literal {
    Unk_d0c0_String Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_23a8100 {
    void vf3(u64, u32, f32);
};
struct Unk_1416590_Self_60 {
    u64 _0[0xc];
    Unk_1416590_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1416590_Self_60, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1f0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3e];
    Unk_24ba4e0_Data_0_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f0, 0x1f0);
struct Unk_1416590_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1416590_Self_70, field_48, 0x48);
struct Unk_1416590_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1416590_Local50_18, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f0, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_1412270(void*);
bool Unk_13575e0_check(const Unk_13575e0*);
struct Unk_ea3b30_Self;
void Unk_ea3b30(Unk_ea3b30_Self*);
struct Unk_ea3c00_Self;
void Unk_ea3c00(Unk_ea3c00_Self*);
s32 Unk_13573c0_get(const Unk_13573c0*);
s32 Unk_13573d0_get(const Unk_13573d0*);
s32 Unk_13573e0_get(const Unk_13573e0*);
extern u8 Unk_1b0a1cf __attribute__((visibility("hidden")));
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern void* Unk_24ba608;
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
extern u8 Unk_2431eb0;

// 0x7101416590
u64 Unk_1416590(void* a0) {
    Unk_1416590_Self* self = static_cast<Unk_1416590_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String(reinterpret_cast<const char*>(&Unk_1b0a1cf));
    Unk_1416590_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1416590_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1416590_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        p3 = p3->field_0;
    }
    Unk_a7bb80_Views* p4 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1416590_Self_70*>(0x753f74378b49da9c);
    l0.field_8 = "View_Top";
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_24386c0* r1 = p4->Unk_a7bb80<Unk_24386c0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1416590_Local50_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1416590_Local50_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1412270(r1);
    Unk_24ba4e0_Data_0_1f0* p6 = Unk_24ba4e0->field_1f0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p6->field_48)->vf2();
    }
    bool r2 = Unk_13575e0_check(reinterpret_cast<const Unk_13575e0*>(p6));
    void* p7 = Unk_24ba608;
    if (r2) {
        Unk_ea3b30(static_cast<Unk_ea3b30_Self*>(p7));
    } else {
        Unk_ea3c00(static_cast<Unk_ea3c00_Self*>(p7));
    }
    Unk_23a8100* p8 = reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108);
    Unk_5cfad0_Literal l1;
    l1.field_0 = 0xc973b2050f4a2ee4;
    l1.field_8 = "Config_BGMVolume";
    l1.field_10 = 0x10;
    new (&l0) Unk_d0c0_String((&l1)->Unk_5cfad0());
    void* p9 = &Unk_2431eb0;
    p8->Unk_23a8100::vf3(
        reinterpret_cast<u64>(&l0), 0,
        static_cast<f32*>(p9)[Unk_13573c0_get(reinterpret_cast<const Unk_13573c0*>(p6))]);
    Unk_1416590_Local50_18* p10 = l0.field_18;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_1416590_Local50_18_48*>(&p10->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_23a8100* p11 = reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108);
    l1.field_0 = 0x3ccddbd390fe0e0e;
    l1.field_8 = "Config_SEVolume";
    l1.field_10 = 0xf;
    new (&l0) Unk_d0c0_String((&l1)->Unk_5cfad0());
    p11->Unk_23a8100::vf3(
        reinterpret_cast<u64>(&l0), 0,
        static_cast<f32*>(p9)[Unk_13573d0_get(reinterpret_cast<const Unk_13573d0*>(p6))]);
    Unk_1416590_Local50_18* p12 = l0.field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_1416590_Local50_18_48*>(&p12->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_23a8100* p13 = reinterpret_cast<Unk_23a8100*>(Unk_24ba4f0->field_108);
    l1.field_0 = 0x8ff07ba6e8bc4334;
    l1.field_8 = "Config_VoiceVolume";
    l1.field_10 = 0x12;
    new (&l0) Unk_d0c0_String((&l1)->Unk_5cfad0());
    s32 r3 = Unk_13573e0_get(reinterpret_cast<const Unk_13573e0*>(p6));
    s32 v0 = r3;
    p13->Unk_23a8100::vf3(reinterpret_cast<u64>(&l0), 0, static_cast<f32*>(p9)[v0]);
    Unk_1416590_Local50_18* p14 = l0.field_18;
    u64 v1;
    if (p14 != nullptr) {
        u64 r4 = reinterpret_cast<Unk_1416590_Local50_18_48*>(&p14->field_48)->vf3();
        l0.field_18 = nullptr;
        v1 = r4;
    } else {
        v1 = 0;
    }
    if (p6 == nullptr) {
        return v1;
    }
    return reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p6->field_48)->vf3();
}
