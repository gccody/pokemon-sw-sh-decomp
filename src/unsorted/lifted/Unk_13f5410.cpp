// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_66efd0;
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
struct Unk_13f5410_Local20_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f5410_Local20_0;
struct Unk_13f5410_Local20 {
    Unk_13f5410_Local20() {}
    Unk_13f5410_Local20(const Unk_13f5410_Local20&);
    Unk_13f5410_Local20_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13f5410_Local20, field_0, 0x0);
struct Unk_13f5410_Local18 {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_13f5410_Local18, field_1, 0x1);
struct Unk_13f5410_Arg1 {
    u8 _0[0x8];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
    u8 _1c[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13f5410_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f5410_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f5410_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13f5410_Arg1, field_20, 0x20);
struct Unk_13f5410_Local20_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f5410_Local20_0, field_48, 0x48);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_24377b0;
struct Unk_13f5f20_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_24377b0* vf2(u64, u64);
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
struct Unk_24377b0 {
    Unk_24377b0(void*, u64, u32, u32, u32);
    u8 _0[0x8];
    Unk_13f5f20_Arg1* field_8;
    Unk_24377b0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24377b0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24377b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24377b0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24377b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24377b0, field_48, 0x48);
struct Unk_13f5f20_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f5f20_Self {
    u8 _0[0x60];
    u8 field_60[0x320];
    Unk_24377b0* field_380;
};
PKMN_OFFSET_ASSERT(Unk_13f5f20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13f5f20_Self, field_380, 0x380);
struct Unk_13f6ad0_Self {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23ddd68 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_23e3950 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ddd68::Unk_GetType());
        return &type;
    }
};
struct Unk_23e86b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e3950::Unk_GetType());
        return &type;
    }
};
struct Unk_13f6370_Values;
Unk_13f5410_Local20 Unk_13f6370(u32, u32, u32, bool, Unk_13f6370_Values*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
extern u32 Unk_2771620;

// 0x71013f5410
u8 Unk_13f5410(void*, void* a1) {
    Unk_13f5410_Arg1* p1_ = static_cast<Unk_13f5410_Arg1*>(a1);
    Unk_13f5410_Local18 l1;
    Unk_13f5410_Local20 l0 =
        Unk_13f6370(p1_->field_8, p1_->field_10, static_cast<u32>(p1_->field_18),
                    p1_->field_20 != 0, reinterpret_cast<Unk_13f6370_Values*>(&l1));
    Unk_13f5410_Local20_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13f5410_Local20_0_48*>(&p0->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    return l1.field_1;
}

// 0x71013f5f20
void Unk_13f5f20(void* a0, void* a1, u64 a2, u32 a3, u32 a4, u32 a5) {
    Unk_13f5f20_Self* self = static_cast<Unk_13f5f20_Self*>(a0);
    Unk_13f5f20_Arg1* p1_ = static_cast<Unk_13f5f20_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_24377b0* r1 = p1_->vf2(0xc0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_24377b0(p1_, a2, a3, a4, a5);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xc0;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_13f5f20_Self_380_48*>(&r1->field_48)->vf2();
    }
    Unk_24377b0* p0 = self->field_380;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13f5f20_Self_380_48*>(&p0->field_48)->vf3();
        self->field_380 = nullptr;
    }
    self->field_380 = r1;
    amx_RaiseError(reinterpret_cast<Unk_66efd0*>(self->field_60), 0xc);
}

// 0x71013f6ad0
Unk_239a418_Type* Unk_13f6ad0(void* a0) {
    Unk_13f6ad0_Self* self = static_cast<Unk_13f6ad0_Self*>(a0);
    Unk_239a418_Type* r0 = self->vf0();
    Unk_239a418_Type* p0 = Unk_23e86b0::Unk_GetType();
    if (r0 != nullptr) {
        Unk_239a418_Type* p1 = r0;
        for (;;) {
            if (p1 == p0) {
                break;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            if (p2 == nullptr) {
                return p2;
            }
            p1 = p2;
        }
        return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(self) - 0x50);
    }
    return r0;
}
