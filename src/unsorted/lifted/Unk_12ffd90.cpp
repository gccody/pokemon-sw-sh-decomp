// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_136b580;
struct Unk_136b5b0_Out;
struct Unk_136b690;
struct Unk_67bea0_Buffer;
struct Unk_7676e0;
struct Unk_767940;
struct Unk_768ee0;
struct Unk_7847d0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_13006d0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13006d0_Self_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13006d0_Self_0, field_48, 0x48);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_67be60;
struct Unk_1300e90_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_67be60* vf2(u64, u64);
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
struct Unk_67be60 {
    Unk_67be60(u32);
    u8 _0[0x8];
    Unk_1300e90_Arg2* field_8;
    Unk_67be60* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_67be60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_67be60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67be60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67be60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67be60, field_48, 0x48);
struct Unk_1300e90_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432540 {
    void Unk_136b520(Unk_67be60*);
    void Unk_136b5b0(Unk_136b5b0_Out*);
};
struct Unk_13017e0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13017e0_Self_58 {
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
    virtual void* vf10(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13017e0_Self_58, field_48, 0x48);
struct Unk_13017e0_Self {
    u8 _0[0x58];
    Unk_13017e0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_13017e0_Self, field_58, 0x58);
struct Unk_13038a0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13038a0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13038a0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13038a0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13038a0_Local40, field_18, 0x18);
struct Unk_1303bf0_Self {
    u8 _0[0x548];
    void* field_548;
};
PKMN_OFFSET_ASSERT(Unk_1303bf0_Self, field_548, 0x548);
struct Unk_1305c90_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1305c90_Self_58;
struct Unk_1305c90_Self {
    u8 _0[0x58];
    Unk_1305c90_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1305c90_Self, field_58, 0x58);
struct Unk_1305c90_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1305c90_Self_58, field_48, 0x48);
struct Unk_23a0ed0;
struct Unk_1308200_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0ed0* vf2(u64, u64);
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
struct Unk_23a0ed0 {
    Unk_23a0ed0(void*);
    u8 _0[0x8];
    Unk_1308200_Self_8* field_8;
    Unk_23a0ed0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_48, 0x48);
struct Unk_1308200_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1308200_Self_78;
struct Unk_1308200_Self_188;
struct Unk_1308200_Self {
    u8 _0[0x8];
    Unk_1308200_Self_8* field_8;
    u8 _10[0x50];
    Unk_23a0ed0* field_60;
    u8 _68[0x10];
    Unk_1308200_Self_78* field_78;
    u8 _80[0x100];
    u8 field_180[0x8];
    Unk_1308200_Self_188* field_188;
};
PKMN_OFFSET_ASSERT(Unk_1308200_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1308200_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1308200_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1308200_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1308200_Self, field_188, 0x188);
struct Unk_1308200_Self_78 {
    u8 _0[0x170];
    u8 field_170;
    u8 _171[0x1f];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_1308200_Self_78, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1308200_Self_78, field_190, 0x190);
struct Unk_1308200_Self_188 {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_1308200_Self_188, field_170, 0x170);
struct Unk_1309a30_Self {
    u8 _0[0x130];
    u32 field_130;
    u32 field_134;
    u8 _138[0x8];
    u8 field_140;
};
PKMN_OFFSET_ASSERT(Unk_1309a30_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1309a30_Self, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_1309a30_Self, field_140, 0x140);
struct Unk_130a250_Self {
    u8 _0[0x168];
    u32 field_168;
    u8 _16c[0x18];
    u32 field_184;
};
PKMN_OFFSET_ASSERT(Unk_130a250_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_130a250_Self, field_184, 0x184);
struct Unk_27ef000_Data {
    u8 _0[0x2cc];
    u32 field_2cc;
};
PKMN_OFFSET_ASSERT(Unk_27ef000_Data, field_2cc, 0x2cc);
u32 Unk_12fff40(void*);
bool Unk_7692e0(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u8 Unk_768e10(void*);
void Unk_768ee0_call(const Unk_768ee0*, u32);
u32 Unk_136b690_getField100(const Unk_136b690*);
void Unk_768e50(void*, u8);
void Unk_767690(void*, void*);
void Unk_7676e0_call(const Unk_7676e0*, u32);
u8 Unk_136b580_getField105(const Unk_136b580*);
void Unk_769330(void*, bool);
extern u32 Unk_2771620;
s32 Unk_7847d0_getField88(const Unk_7847d0*);
void Unk_1301880(u64, void*);
bool Unk_767950(void*, u32);
void Unk_767430(void*, void*);
void Unk_13037f0(void*);
void Unk_767940_call(const Unk_767940*, u32);
void Unk_7628f0(void*);
bool Unk_e7f200(void*);
void Unk_e7f440(void*, u32);
u32 Unk_130b1d0_get();
void Unk_67bfa0(void*);
void Unk_67bf00(Unk_67bea0_Buffer*, u16);
void Unk_67bea0(Unk_67bea0_Buffer*, const Unk_67bea0_Buffer*);
void Unk_67d370(void*, void*);
void Unk_1308e20(void*, void*, u32);
extern u32 Unk_242f548;
u32 Unk_13091d0(void*, void*);
void Unk_130e200(void*, void*, void*, u64, u32, u32, u64);
u32 Unk_67bfc0(void*);
extern void* Unk_24ba5c8;
void Unk_130e6f0(void*, void*, void*, u64);
void Unk_177dd60(void*);
u32 Unk_67c490(const void*);
extern Unk_27ef000_Data Unk_27ef000 __attribute__((visibility("hidden")));

// 0x71012ffd90
u32 Unk_12ffd90(u64 a0, u32 a1) {
    return reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0xc)[a1];
}

// 0x71013006d0
bool Unk_13006d0(void* a0) {
    Unk_13006d0_Self_0** self = static_cast<Unk_13006d0_Self_0**>(a0);
    Unk_13006d0_Self_0* p0 = *self;
    Unk_13006d0_Self_0* l0;
    l0 = p0;
    u32 v0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13006d0_Self_0_48*>(&p0->field_48)->vf2();
        u32 r0 = Unk_12fff40(&l0);
        reinterpret_cast<Unk_13006d0_Self_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        v0 = r0;
    } else {
        u32 r1 = Unk_12fff40(&l0);
        v0 = r1;
    }
    return (v0 & 1) != 0;
}

// 0x7101300e90
void Unk_1300e90(void* a0, void* a1, void* a2) {
    Unk_1300e90_Arg2* p2_ = static_cast<Unk_1300e90_Arg2*>(a2);
    bool r0 = Unk_7692e0(a0);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p2_);
    ++r1->field_80;
    Unk_67be60* r2 = p2_->vf2(0x80, 8);
    if (r2 == nullptr) {
        p2_->vf23();
    }
    new (r2) Unk_67be60(0x20);
    r2->field_8 = p2_;
    r2->field_10 = r2;
    r2->field_18 = 0x80;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_1300e90_Result1_48*>(&r2->field_48)->vf2();
    }
    u8 r3 = Unk_768e10(a0);
    Unk_768ee0_call(static_cast<const Unk_768ee0*>(a0),
                    Unk_136b690_getField100(static_cast<const Unk_136b690*>(a1)));
    if (r3 != Unk_768e10(a0)) {
        Unk_768e50(a0, r3);
    }
    static_cast<Unk_2432540*>(a1)->Unk_136b520(r2);
    Unk_767690(a0, r2);
    Unk_7676e0_call(static_cast<const Unk_7676e0*>(a0),
                    Unk_136b580_getField105(static_cast<const Unk_136b580*>(a1)));
    Unk_769330(a0, r0);
    if (r2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1300e90_Result1_48*>(&r2->field_48)->vf3();
}

// 0x71013017e0
void Unk_13017e0(void* a0) {
    Unk_13017e0_Self* self = static_cast<Unk_13017e0_Self*>(a0);
    Unk_13017e0_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13017e0_Self_58_48*>(&p0->field_48)->vf2();
    }
    s32 r0 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p0));
    if (r0 >= 1) {
        u32 v0 = 0;
        do {
            void* r1 = p0->vf10(v0);
            Unk_1301880(reinterpret_cast<u64>(r1), r1);
            u32 v1 = v0 + 1;
            v0 = v1;
        } while (r0 != static_cast<s32>(v0));
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_13017e0_Self_58_48*>(&p0->field_48)->vf3();
}

// 0x71013038a0
void Unk_13038a0(void* a0, void* a1) {
    if (!Unk_767950(a0, 2)) {
        Unk_13038a0_Local40 l0;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        static_cast<Unk_2432540*>(a1)->Unk_136b5b0(reinterpret_cast<Unk_136b5b0_Out*>(&l0));
        Unk_767430(a0, &l0);
    }
    Unk_13037f0(a0);
    Unk_767940_call(static_cast<const Unk_767940*>(a0), 0);
    Unk_7628f0(a0);
}

// 0x7101303bf0
bool Unk_1303bf0(void* a0) {
    Unk_1303bf0_Self* self = static_cast<Unk_1303bf0_Self*>(a0);
    if (!Unk_e7f200(self->field_548)) {
        return true;
    }
    Unk_e7f440(self->field_548, 0);
    return true;
}

// 0x7101305c90
void Unk_1305c90(void* a0, void* a1, u32 a2, u32 a3) {
    Unk_1305c90_Self* self = static_cast<Unk_1305c90_Self*>(a0);
    Unk_1305c90_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1305c90_Self_58_48*>(&p0->field_48)->vf2();
    }
    u32 v0;
    if (a3 == 0xa) {
        u32 r0 = Unk_130b1d0_get();
        v0 = r0;
    } else {
        v0 = a3;
    }
    Unk_67bfa0(p0);
    Unk_67bf00(reinterpret_cast<Unk_67bea0_Buffer*>(p0), static_cast<u16>(a2 + 0x11));
    Unk_67bea0(reinterpret_cast<Unk_67bea0_Buffer*>(p0), static_cast<const Unk_67bea0_Buffer*>(a1));
    Unk_67bf00(reinterpret_cast<Unk_67bea0_Buffer*>(p0), static_cast<u16>(v0 + 0x11));
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1305c90_Self_58_48*>(&p0->field_48)->vf3();
}

// 0x7101305d30
void Unk_1305d30(void* a0, void* a1, u32 a2, u32 a3) {
    void** self = static_cast<void**>(a0);
    u32 v0;
    if (a3 == 0xa) {
        u32 r0 = Unk_130b1d0_get();
        v0 = r0;
    } else {
        v0 = a3;
    }
    Unk_67bfa0(*self);
    Unk_67bf00(static_cast<Unk_67bea0_Buffer*>(*self), static_cast<u16>(a2 + 0x11));
    Unk_67bea0(static_cast<Unk_67bea0_Buffer*>(*self), static_cast<const Unk_67bea0_Buffer*>(a1));
    Unk_67bf00(static_cast<Unk_67bea0_Buffer*>(*self), static_cast<u16>(v0 + 0x11));
}

// 0x7101305df0
bool Unk_1305df0(u32 a0) {
    return a0 == 0x1b;
}

// 0x7101308200
void Unk_1308200(void* a0) {
    Unk_1308200_Self* self = static_cast<Unk_1308200_Self*>(a0);
    Unk_1308200_Self_78* p0 = self->field_78;
    if (p0 == nullptr || p0->field_170 == 0) {
        Unk_1308200_Self_188* p1 = self->field_188;
        if (p1 == nullptr) {
            return;
        }
        if (p1->field_170 == 0) {
            return;
        }
    }
    if (self->field_60 != nullptr) {
        return;
    }
    void* p2 = p0->field_190;
    Unk_1308200_Self_8* p3 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p3);
    ++r0->field_80;
    Unk_23a0ed0* r1 = p3->vf2(0x1d0, 0x10);
    if (r1 == nullptr) {
        p3->vf23();
    }
    new (r1) Unk_23a0ed0(p2);
    r1->field_8 = p3;
    r1->field_10 = r1;
    r1->field_18 = 0x1d0;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1308200_Self_60_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0ed0* p4 = self->field_60;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1308200_Self_60_48*>(&p4->field_48)->vf3();
        self->field_60 = nullptr;
    }
    self->field_60 = r1;
    Unk_67d370(r1, self->field_180);
}

// 0x7101308df0
void Unk_1308df0(void* a0, void* a1) {
    Unk_1308e20(a0, a1, Unk_130b1d0_get());
}

// 0x7101309a30
bool Unk_1309a30(void* a0, void* a1, void* a2) {
    Unk_1309a30_Self* self = static_cast<Unk_1309a30_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    if (self->field_140 == 0) {
        return false;
    }
    *p1_ = self->field_130;
    *p2_ = self->field_134;
    return true;
}

// 0x7101309a90
void Unk_1309a90(u32 a0) {
    Unk_242f548 = a0;
}

// 0x710130a250
void Unk_130a250(void* a0, void* a1, void* a2) {
    Unk_130a250_Self* self = static_cast<Unk_130a250_Self*>(a0);
    u32 r0 = Unk_13091d0(self, a2);
    void* p0 = Unk_24ba5c8;
    Unk_130e200(p0, a1, a2, static_cast<u64>(Unk_67bfc0(a1)), self->field_168, r0,
                static_cast<u64>(self->field_184));
}

// 0x710130a2c0
void Unk_130a2c0(void*, void* a1, void* a2, u32 a3) {
    Unk_130e6f0(Unk_24ba5c8, a1, a2, static_cast<s64>(static_cast<s32>(a3)));
}

// 0x710130a340
void Unk_130a340(void* a0) {
    Unk_177dd60(a0);
    operator delete(a0);
}

// 0x710130aab0
bool Unk_130aab0(void* a0) {
    u16* self = static_cast<u16*>(a0);
    if (*self == 0x10) {
        return (Unk_67c490(self) & 0xff00) == 0x1000;
    }
    return false;
}

// 0x710130ac10
u32 Unk_130ac10(u32 a0, u32 a1) {
    return static_cast<u8>(a1) | (a0 & 0xffffff) << 8;
}

// 0x710130b6a0
void Unk_130b6a0(u32 a0) {
    Unk_27ef000.field_2cc = a0;
}
