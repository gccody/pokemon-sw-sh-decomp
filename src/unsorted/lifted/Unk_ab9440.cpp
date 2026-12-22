// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_ab97c0;
struct Unk_abb7d0;
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23bc550;
struct Unk_ab9440_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bc550* vf2(u32, u32);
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
    u8 _0[0x8];
    Unk_ab9440_Self_68* field_8;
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
struct Unk_ab9440_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab9440_Self {
    u8 _0[0x68];
    Unk_ab9440_Self_68* field_68;
    u8 _70[0x160];
    Unk_23bc550* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_ab9440_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ab9440_Self, field_1d0, 0x1d0);
struct Unk_ab9900_Self {
    u8 _0[0xa40];
    u8 field_a40;
    u8 _a41[0xea7];
    u64 field_18e8;
    s64 field_18f0;
};
PKMN_OFFSET_ASSERT(Unk_ab9900_Self, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_ab9900_Self, field_18e8, 0x18e8);
PKMN_OFFSET_ASSERT(Unk_ab9900_Self, field_18f0, 0x18f0);
struct Unk_ab9f80_Return {
    Unk_ab9f80_Return() {}
    Unk_ab9f80_Return(const Unk_ab9f80_Return&);
    bool field_0;
    u8 _1[0x7];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ab9f80_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ab9f80_Return, field_8, 0x8);
struct Unk_ab9f80_Self {
    u8 _0[0x1778];
    u8 field_1778[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ab9f80_Self, field_1778, 0x1778);
struct Unk_aba2a0_Self {
    u8 _0[0x18c8];
    u64 field_18c8;
};
PKMN_OFFSET_ASSERT(Unk_aba2a0_Self, field_18c8, 0x18c8);
struct Unk_aba2c0_Self {
    u8 _0[0x1868];
    u64 field_1868;
};
PKMN_OFFSET_ASSERT(Unk_aba2c0_Self, field_1868, 0x1868);
struct Unk_aba300_Self {
    u8 _0[0x18c8];
    u64 field_18c8;
};
PKMN_OFFSET_ASSERT(Unk_aba300_Self, field_18c8, 0x18c8);
struct Unk_aba330_Self {
    u8 _0[0x1868];
    u64 field_1868;
};
PKMN_OFFSET_ASSERT(Unk_aba330_Self, field_1868, 0x1868);
struct Unk_aba360_Self {
    u8 _0[0x18f8];
    u8 field_18f8;
    u8 _18f9[0xb];
    u32 field_1904;
    u8 _1908[0x8];
    u8 field_1910;
};
PKMN_OFFSET_ASSERT(Unk_aba360_Self, field_18f8, 0x18f8);
PKMN_OFFSET_ASSERT(Unk_aba360_Self, field_1904, 0x1904);
PKMN_OFFSET_ASSERT(Unk_aba360_Self, field_1910, 0x1910);
struct Unk_abaef0_Self {
    u8 _0[0x1900];
    u8 field_1900;
};
PKMN_OFFSET_ASSERT(Unk_abaef0_Self, field_1900, 0x1900);
struct Unk_abaef0_Arg1 {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_abaef0_Arg1, field_0, 0x0);
struct Unk_abaf90_Self_1910;
struct Unk_abaf90_Self_1910_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_abaf90_Self_1910* vf3();
};
struct Unk_abaf90_Self {
    u8 _0[0x1910];
    Unk_abaf90_Self_1910* field_1910;
};
PKMN_OFFSET_ASSERT(Unk_abaf90_Self, field_1910, 0x1910);
struct Unk_abaf90_Self_1910 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abaf90_Self_1910, field_48, 0x48);
struct Unk_abaff0_Self_1918;
struct Unk_abaff0_Self_1918_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_abaff0_Self_1918* vf3();
};
struct Unk_abaff0_Self {
    u8 _0[0x1918];
    Unk_abaff0_Self_1918* field_1918;
};
PKMN_OFFSET_ASSERT(Unk_abaff0_Self, field_1918, 0x1918);
struct Unk_abaff0_Self_1918 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abaff0_Self_1918, field_48, 0x48);
struct Unk_abb0d0_Self_1a10;
struct Unk_abb0d0_Self_1a18;
struct Unk_abb0d0_Self {
    u8 _0[0x18f8];
    u8 field_18f8;
    u8 _18f9[0x13];
    u32 field_190c;
    u8 field_1910;
    u8 _1911[0x77];
    u8 field_1988;
    u8 _1989[0x87];
    Unk_abb0d0_Self_1a10* field_1a10;
    Unk_abb0d0_Self_1a18* field_1a18;
    u8 field_1a20;
    u8 _1a21[0x7];
    Unk_abb0d0_Self_1a18* field_1a28;
    u8 _1a30[0x4];
    u8 field_1a34;
    u8 _1a35[0x9];
    u8 field_1a3e;
    u8 _1a3f[0x9];
    u8 field_1a48;
    u8 _1a49[0x17];
    u64 field_1a60;
    u64 field_1a68;
    u8 _1a70[0x30];
    u8 field_1aa0;
    u8 _1aa1[0xf];
    u64 field_1ab0;
    u64 field_1ab8;
};
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self, field_18f8, 0x18f8);
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self, field_190c, 0x190c);
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self, field_1910, 0x1910);
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self, field_1988, 0x1988);
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self, field_1a10, 0x1a10);
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self, field_1a18, 0x1a18);
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self, field_1a20, 0x1a20);
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self, field_1a28, 0x1a28);
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self, field_1a34, 0x1a34);
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self, field_1a3e, 0x1a3e);
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self, field_1a48, 0x1a48);
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self, field_1a60, 0x1a60);
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self, field_1a68, 0x1a68);
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self, field_1aa0, 0x1aa0);
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self, field_1ab0, 0x1ab0);
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self, field_1ab8, 0x1ab8);
struct Unk_abb0d0_Self_1a10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abb0d0_Self_1a18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_abb0d0_Self_1a18* vf3();
};
struct Unk_abb0d0_Self_1a10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self_1a10, field_48, 0x48);
struct Unk_abb0d0_Self_1a18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abb0d0_Self_1a18, field_48, 0x48);
struct Unk_abb780_Return {
    Unk_abb780_Return() {}
    Unk_abb780_Return(const Unk_abb780_Return&);
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_abb780_Return, field_0, 0x0);
struct Unk_abb7f0_Self {
    u8 _0[0x1988];
    u8 field_1988[0x8];
};
PKMN_OFFSET_ASSERT(Unk_abb7f0_Self, field_1988, 0x1988);
struct Unk_abbbc0_Self {
    u8 _0[0x1a20];
    u8 field_1a20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_abbbc0_Self, field_1a20, 0x1a20);
struct Unk_abbbd0_Self_1a28;
struct Unk_abbbd0_Return {
    bool field_0;
    u8 _1[0x7];
    Unk_abbbd0_Self_1a28* field_8;
    u32 field_10;
    bool field_14;
    u8 _15[0x9];
    bool field_1e;
    u8 _1f[0x1];
    u64 field_20;
    bool field_28;
    u8 _29[0x13];
    u16 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_abbbd0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abbbd0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abbbd0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_abbbd0_Return, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_abbbd0_Return, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_abbbd0_Return, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_abbbd0_Return, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_abbbd0_Return, field_3c, 0x3c);
struct Unk_abbbd0_Self_1a28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_abbbd0_Self {
    u8 _0[0x1a28];
    Unk_abbbd0_Self_1a28* field_1a28;
    u32 field_1a30;
    u8 _1a34[0xc];
    u64 field_1a40;
    u8 _1a48[0x14];
    u16 field_1a5c;
};
PKMN_OFFSET_ASSERT(Unk_abbbd0_Self, field_1a28, 0x1a28);
PKMN_OFFSET_ASSERT(Unk_abbbd0_Self, field_1a30, 0x1a30);
PKMN_OFFSET_ASSERT(Unk_abbbd0_Self, field_1a40, 0x1a40);
PKMN_OFFSET_ASSERT(Unk_abbbd0_Self, field_1a5c, 0x1a5c);
struct Unk_abbbd0_Self_1a28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abbbd0_Self_1a28, field_48, 0x48);
struct Unk_abbd60_Self {
    u8 _0[0x1a98];
    u64 field_1a98;
};
PKMN_OFFSET_ASSERT(Unk_abbd60_Self, field_1a98, 0x1a98);
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
Unk_17e9010_Result* GetTlsValue(TlsSlot);
}  // namespace os
}  // namespace nn
bool Unk_8e0190(void*, void*);
bool Unk_8e0250(void*, void*);
extern u32 Unk_2771620;
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
u64 ConvertToTimeSpan(Tick);
}  // namespace os
}  // namespace nn
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_ab92f0(void*);
void Unk_abdc40(void*, void*);
void Unk_abdd60(void*, void*);

// 0x7100ab9440
bool Unk_ab9440(Unk_ab97c0* a0, const void* a1, u64 a2) {
    Unk_ab9440_Self* self = reinterpret_cast<Unk_ab9440_Self*>(a0);
    Unk_ab9440_Self_68* p0 = self->field_68;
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
    new (r1) Unk_23bc550(reinterpret_cast<u64>(self->field_68));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x190;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ab9440_Self_1d0_48*>(&r1->field_48)->vf2();
    }
    Unk_23bc550* p1 = self->field_1d0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ab9440_Self_1d0_48*>(&p1->field_48)->vf3();
        self->field_1d0 = nullptr;
    }
    self->field_1d0 = r1;
    if (a2 != 0x644) {
        if (a2 == 0x2300) {
            return Unk_8e0190(r1, const_cast<void*>(a1));
        }
        self->field_1d0 = nullptr;
        if (r1 == nullptr) {
            return false;
        }
        reinterpret_cast<Unk_ab9440_Self_1d0_48*>(&r1->field_48)->vf3();
        return false;
    }
    return Unk_8e0250(r1, const_cast<void*>(a1));
}

// 0x7100ab9900
bool Unk_ab9900(void* a0) {
    Unk_ab9900_Self* self = static_cast<Unk_ab9900_Self*>(a0);
    if (self->field_a40 == 0) {
        return true;
    }
    u64 v0 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())}) -
             self->field_18e8;
    self->field_18f0 = v0;
    return static_cast<f64>(static_cast<s64>(v0)) / 1000000000.0 >= 300.0;
}

// 0x7100ab9f80
Unk_ab9f80_Return Unk_ab9f80(void* a0) {
    Unk_ab9f80_Self* self = static_cast<Unk_ab9f80_Self*>(a0);
    Unk_ab9f80_Return result;
    result.field_0 = false;
    if (reinterpret_cast<u8*>(self)[0x1770] == 0) {
        return result;
    }
    memcpy(result.field_8, reinterpret_cast<const void*>(self->field_1778), 0x118);
    result.field_0 = true;
    return result;
}

// 0x7100aba2a0
void Unk_aba2a0(void* a0, u64 a1) {
    Unk_aba2a0_Self* self = static_cast<Unk_aba2a0_Self*>(a0);
    self->field_18c8 = a1;
    reinterpret_cast<u8*>(self)[0x18c0] = 1;
}

// 0x7100aba2c0
void Unk_aba2c0(void* a0, u64 a1) {
    Unk_aba2c0_Self* self = static_cast<Unk_aba2c0_Self*>(a0);
    self->field_1868 = a1;
    reinterpret_cast<u8*>(self)[0x1860] = 1;
}

// 0x7100aba300
void Unk_aba300(void* a0, u64 a1) {
    Unk_aba300_Self* self = static_cast<Unk_aba300_Self*>(a0);
    u8 v0 = reinterpret_cast<u8*>(self)[0x18c0];
    u32 v2;
    if (v0 != 0) {
        u64 v1 = self->field_18c8;
        v2 = v1 == a1;
    } else {
        v2 = v0;
    }
    reinterpret_cast<u8*>(self)[0x18d0] = v2;
}

// 0x7100aba330
void Unk_aba330(void* a0, u64 a1) {
    Unk_aba330_Self* self = static_cast<Unk_aba330_Self*>(a0);
    u8 v0 = reinterpret_cast<u8*>(self)[0x1860];
    u32 v2;
    if (v0 != 0) {
        u64 v1 = self->field_1868;
        v2 = v1 == a1;
    } else {
        v2 = v0;
    }
    reinterpret_cast<u8*>(self)[0x1870] = v2;
}

// 0x7100aba360
void Unk_aba360(void* a0) {
    Unk_aba360_Self* self = static_cast<Unk_aba360_Self*>(a0);
    Unk_ab92f0(self);
    if (self->field_18f8 != 0) {
        self->field_18f8 = 0;
    }
    self->field_1904 = 0;
    reinterpret_cast<u8*>(self)[0x1908] = 0;
    if (self->field_1910 == 0) {
        return;
    }
    self->field_1910 = 0;
}

// 0x7100abaef0
void Unk_abaef0(void* a0, void* a1) {
    Unk_abaef0_Self* self = static_cast<Unk_abaef0_Self*>(a0);
    Unk_abaef0_Arg1* p1_ = static_cast<Unk_abaef0_Arg1*>(a1);
    u8 v0 = self->field_1900;
    u8 v1 = p1_->field_0;
    if (v0 != 0) {
        if (v1 != 0) {
            u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x4);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1904) = v2;
            return;
        }
        self->field_1900 = 0;
        return;
    }
    if (v1 == 0) {
        return;
    }
    u64 v3 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x4);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1904) = v3;
    self->field_1900 = 1;
}

// 0x7100abaf90
Unk_abaf90_Self_1910* Unk_abaf90(void* a0, void* a1) {
    Unk_abaf90_Self* self = static_cast<Unk_abaf90_Self*>(a0);
    Unk_abaf90_Self_1910** p1_ = static_cast<Unk_abaf90_Self_1910**>(a1);
    Unk_abaf90_Self_1910* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_abaf90_Self_1910_48*>(&p0->field_48)->vf2();
    }
    Unk_abaf90_Self_1910* p1 = self->field_1910;
    self->field_1910 = p0;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_abaf90_Self_1910_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x7100abaff0
Unk_abaff0_Self_1918* Unk_abaff0(void* a0, void* a1) {
    Unk_abaff0_Self* self = static_cast<Unk_abaff0_Self*>(a0);
    Unk_abaff0_Self_1918** p1_ = static_cast<Unk_abaff0_Self_1918**>(a1);
    Unk_abaff0_Self_1918* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_abaff0_Self_1918_48*>(&p0->field_48)->vf2();
    }
    Unk_abaff0_Self_1918* p1 = self->field_1918;
    self->field_1918 = p0;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_abaff0_Self_1918_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x7100abb0d0
Unk_abb0d0_Self_1a18* Unk_abb0d0(void* a0) {
    Unk_abb0d0_Self* self = static_cast<Unk_abb0d0_Self*>(a0);
    Unk_ab92f0(self);
    if (self->field_18f8 != 0) {
        self->field_18f8 = 0;
    }
    self->field_190c = 0;
    if (self->field_1910 != 0) {
        self->field_1910 = 0;
    }
    if (self->field_1988 != 0) {
        self->field_1988 = 0;
    }
    reinterpret_cast<u8*>(self)[0x1a00] = 0;
    Unk_abb0d0_Self_1a10* p0 = self->field_1a10;
    self->field_1a10 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_abb0d0_Self_1a10_48*>(&p0->field_48)->vf3();
    }
    Unk_abb0d0_Self_1a18* p1 = self->field_1a18;
    self->field_1a18 = nullptr;
    Unk_abb0d0_Self_1a18* p2;
    if (p1 != nullptr) {
        Unk_abb0d0_Self_1a18* r0 = reinterpret_cast<Unk_abb0d0_Self_1a18_48*>(&p1->field_48)->vf3();
        p2 = r0;
    } else {
        p2 = p1;
    }
    Unk_abb0d0_Self_1a18* p5;
    if (self->field_1a20 != 0) {
        if (self->field_1a48 != 0) {
            self->field_1a48 = 0;
        }
        if (self->field_1a3e != 0) {
            self->field_1a3e = 0;
        }
        if (self->field_1a34 != 0) {
            self->field_1a34 = 0;
        }
        Unk_abb0d0_Self_1a18* p3 = self->field_1a28;
        Unk_abb0d0_Self_1a18* p4;
        if (p3 != nullptr) {
            Unk_abb0d0_Self_1a18* r1 =
                reinterpret_cast<Unk_abb0d0_Self_1a18_48*>(&p3->field_48)->vf3();
            self->field_1a28 = nullptr;
            p4 = r1;
        } else {
            p4 = p3;
        }
        self->field_1a20 = 0;
        p5 = p4;
    } else {
        p5 = p2;
    }
    self->field_1a68 = self->field_1a60;
    reinterpret_cast<u8*>(self)[0x1a90] = 0;
    if (self->field_1aa0 != 0) {
        self->field_1aa0 = 0;
    }
    self->field_1ab8 = 0;
    self->field_1ab0 = 0;
    return p5;
}

// 0x7100abb780
Unk_abb780_Return Unk_abb780(const Unk_abb7d0* a0) {
    Unk_abb780_Return result;
    result.field_0 = false;
    u8 v0 = reinterpret_cast<u8*>(const_cast<Unk_abb7d0*>(a0))[0x18f8];
    if (v0 == 0) {
        return result;
    }
    u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(const_cast<Unk_abb7d0*>(a0)) + 0x18fc);
    u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(const_cast<Unk_abb7d0*>(a0)) + 0x1904);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&result) + 0x4) = v1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&result) + 0xc) = v2;
    result.field_0 = true;
    return result;
}

// 0x7100abb7f0
void Unk_abb7f0(void* a0, void* a1) {
    Unk_abb7f0_Self* self = static_cast<Unk_abb7f0_Self*>(a0);
    Unk_abdc40(self->field_1988, a1);
}

// 0x7100abbbc0
void Unk_abbbc0(void* a0, void* a1) {
    Unk_abbbc0_Self* self = static_cast<Unk_abbbc0_Self*>(a0);
    Unk_abdd60(self->field_1a20, a1);
}

// 0x7100abbbd0
Unk_abbbd0_Return Unk_abbbd0(void* a0) {
    Unk_abbbd0_Self* self = static_cast<Unk_abbbd0_Self*>(a0);
    Unk_abbbd0_Return result;
    result.field_0 = false;
    if (reinterpret_cast<u8*>(self)[0x1a20] == 0) {
        return result;
    }
    Unk_abbbd0_Self_1a28* p0 = self->field_1a28;
    result.field_8 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_abbbd0_Self_1a28_48*>(&p0->field_48)->vf2();
    }
    result.field_10 = self->field_1a30;
    result.field_14 = false;
    if (reinterpret_cast<u8*>(self)[0x1a34] != 0) {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&result) + 0x16) =
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1a36);
        result.field_14 = true;
    }
    result.field_1e = false;
    if (reinterpret_cast<u8*>(self)[0x1a3e] != 0) {
        result.field_20 = self->field_1a40;
        result.field_1e = true;
    }
    result.field_28 = false;
    if (reinterpret_cast<u8*>(self)[0x1a48] != 0) {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&result) + 0x2a) =
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1a4a);
        result.field_28 = true;
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1a54);
    result.field_3c = self->field_1a5c;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&result) + 0x34) = v0;
    result.field_0 = true;
    return result;
}

// 0x7100abbd60
void Unk_abbd60(void* a0, u64 a1) {
    Unk_abbd60_Self* self = static_cast<Unk_abbd60_Self*>(a0);
    self->field_1a98 = a1;
    reinterpret_cast<u8*>(self)[0x1a90] = 1;
}
