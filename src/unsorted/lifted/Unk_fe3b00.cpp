// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_106e130;
struct Unk_106e130_arg1;
struct Unk_27d1048_Object;
struct Unk_abf400;
struct Unk_ff23d0;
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
struct Unk_fe3b00_Self_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fe3b00_Self_c8;
struct Unk_fe3b00_Self {
    u8 _0[0x80];
    void* field_80;
    u8 _88[0x8];
    u8 field_90;
    u8 _91[0x7];
    u64 field_98;
    u8 _a0[0x28];
    Unk_fe3b00_Self_c8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_fe3b00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fe3b00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fe3b00_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_fe3b00_Self, field_c8, 0xc8);
struct Unk_fe3b00_Self_c8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fe3b00_Self_c8, field_48, 0x48);
struct Unk_fe3b00_S0 {
    u8 _0[0x10];
};
struct Unk_fe53c0_S1 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x30];
    u8 field_38[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fe53c0_S1, field_38, 0x38);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23bc550;
struct Unk_fe53c0_Self_80 {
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
    u8 _0[0x8];
    Unk_fe53c0_Self_80* field_8;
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
struct Unk_fe53c0_Result2_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fe53c0_Self {
    u8 _0[0x80];
    Unk_fe53c0_Self_80* field_80;
    u8 _88[0x4];
    u32 field_8c;
    u8 field_90;
    u8 _91[0xf];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_fe53c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fe53c0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_fe53c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fe53c0_Self, field_a0, 0xa0);
struct Unk_fe53c0_S0 {
    u8 _0[0x60];
    Unk_fe53c0_S1* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fe53c0_S0, field_60, 0x60);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2405910 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
};
struct Unk_fe55a0_Self_a8;
struct Unk_fe55a0_Self {
    u8 _0[0x88];
    u32 field_88;
    u8 _8c[0x1c];
    Unk_fe55a0_Self_a8* field_a8;
    u8 _b0[0x18];
    Unk_fe55a0_Self_a8* field_c8;
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_fe55a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fe55a0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_fe55a0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_fe55a0_Self, field_d0, 0xd0);
struct Unk_fe55a0_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_fe55a0_Self_a8* vf3();
};
struct Unk_fe55a0_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fe55a0_Self_a8, field_48, 0x48);
struct Unk_fe5e20_Self {
    u8 _0[0x88];
    s32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_fe5e20_Self, field_88, 0x88);
struct Unk_fe79b0_Self {
    u8 _0[0x88];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_fe79b0_Self, field_88, 0x88);
struct Unk_fe7a30_Self {
    u8 _0[0x10];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_fe7a30_Self, field_10, 0x10);
struct Unk_fe9b20_Self_80;
struct Unk_fe9b20_Self {
    u8 _0[0x62];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    Unk_fe9b20_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fe9b20_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_fe9b20_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_fe9b20_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fe9b20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fe9b20_Self, field_88, 0x88);
struct Unk_fe9b20_Self_80 {
    virtual Unk_fe9b20_Self_80* vf0(void*, u32, u64, u16, u64);
};
struct Unk_fe9b50_Self {
    u8 _0[0x60];
    u16 field_60;
    u8 _62[0x16];
    u64 field_78;
    u8 _80[0x8];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fe9b50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fe9b50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fe9b50_Self, field_88, 0x88);
Unk_fe3b00_Self_c8* Unk_bb5a90(void*, void*);
void Unk_ff3390(void*, u64);
void Unk_ff22f0(void*, u32);
void Unk_106e130_set(Unk_106e130*, const Unk_106e130_arg1*, u16, u32, u16);
void Unk_1064840(void*, void*);
extern void* Unk_24ba5b8;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_8e0080(void*, void*);
u32 Unk_8dfba0(u64, u32);
extern u32 Unk_2771620;
void Unk_ff23d0_set(Unk_ff23d0*);
void Unk_abf400_get(Unk_abf400*);
void Unk_fe5ce0(void*);
extern const u32 Unk_1f29a20[] __attribute__((visibility("hidden")));
u32 Unk_10619f0(Unk_27d1048_Object*);
extern void* Unk_27d1048;
u64 Unk_1061800_call(void*, u64);
u64 Unk_1061810(u64);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7100fe3b00
void Unk_fe3b00(void* a0, u32 a1, u32 a2) {
    Unk_fe3b00_Self* self = static_cast<Unk_fe3b00_Self*>(a0);
    Unk_fe3b00_S0 l0;
    Unk_fe3b00_Self_c8* r0 = Unk_bb5a90(&l0, self->field_80);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_fe3b00_Self_c8_48*>(&r0->field_48)->vf2();
    }
    Unk_fe3b00_Self_c8* p0 = self->field_c8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fe3b00_Self_c8_48*>(&p0->field_48)->vf3();
        self->field_c8 = nullptr;
    }
    self->field_c8 = r0;
    Unk_fe3b00_Self_c8* p2;
    if (self->field_90 != 0) {
        Unk_ff3390(r0, self->field_98);
        Unk_fe3b00_Self_c8* p1 = self->field_c8;
        p2 = p1;
    } else {
        p2 = r0;
    }
    Unk_ff22f0(p2, a2 & 1);
    u32 l1;
    l1 = 0;
    Unk_106e130_set(reinterpret_cast<Unk_106e130*>(&l0),
                    reinterpret_cast<const Unk_106e130_arg1*>(&l1), static_cast<u16>(a1), 0, 0);
    Unk_1064840(Unk_24ba5b8, &l0);
}

// 0x7100fe53c0
bool Unk_fe53c0(void* a0) {
    Unk_fe53c0_Self* self = static_cast<Unk_fe53c0_Self*>(a0);
    bool v2;
    if (self->field_90 != 0 && self->field_a0 != 0) {
        u32 v0 = self->field_8c;
        u32 v1 = v0 % 0xa;
        if (v1 - 1 <= 1) {
            Unk_fe53c0_S0* p0 =
                reinterpret_cast<Unk_fe53c0_S0**>(reinterpret_cast<u8*>(self) + 0xb0)[v1 & 1];
            if (p0 != nullptr) {
                Unk_fe53c0_S1* p1 = p0->field_60;
                if (p1 != nullptr) {
                    Unk_239a418_Type* r0 = p1->vf0();
                    Unk_239a418_Type* p2 = Unk_2405910::Unk_GetType();
                    if (r0 != nullptr) {
                        Unk_239a418_Type* p3 = r0;
                        for (;;) {
                            if (p3 == p2) {
                                break;
                            }
                            Unk_239a418_Type* p4 = p3->field_0;
                            if (p4 == nullptr) {
                                v2 = false;
                                return v2;
                            }
                            p3 = p4;
                        }
                        Unk_fe53c0_Self_80* p5 = self->field_80;
                        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
                        u64 v3 = r1->field_80;
                        if (v3 >= 0x10) {
                            abort();
                        }
                        reinterpret_cast<u64*>(r1)[v3] = reinterpret_cast<u64>(p5);
                        ++r1->field_80;
                        Unk_23bc550* r2 = p5->vf2(0x190, 0x10);
                        if (r2 == nullptr) {
                            p5->vf23();
                        }
                        new (r2) Unk_23bc550(reinterpret_cast<u64>(self->field_80));
                        r2->field_8 = p5;
                        r2->field_10 = r2;
                        r2->field_18 = 0x190;
                        r2->field_20 = 0x10;
                        --r1->field_80;
                        if (r2 != nullptr) {
                            reinterpret_cast<Unk_fe53c0_Result2_48*>(&r2->field_48)->vf2();
                        }
                        Unk_8e0080(r2, p1->field_38);
                        u32 v4 = Unk_8dfba0(self->field_a0, 0xc) == static_cast<u32>(-1);
                        if (r2 != nullptr) {
                            reinterpret_cast<Unk_fe53c0_Result2_48*>(&r2->field_48)->vf3();
                            v2 = v4 != 0;
                        } else {
                            v2 = v4 != 0;
                        }
                        return v2;
                    }
                }
            }
        }
    }
    v2 = false;
    return v2;
}

// 0x7100fe55a0
Unk_fe55a0_Self_a8* Unk_fe55a0(void* a0, u32 a1) {
    Unk_fe55a0_Self* self = static_cast<Unk_fe55a0_Self*>(a0);
    Unk_fe55a0_Self_a8* p0 = self->field_c8;
    Unk_fe55a0_Self_a8* p4;
    if (p0 != nullptr) {
        Unk_ff23d0_set(reinterpret_cast<Unk_ff23d0*>(p0));
        void* p1 = self->field_d0;
        if (p1 != nullptr) {
            Unk_abf400_get(static_cast<Unk_abf400*>(p1));
        }
        Unk_fe55a0_Self_a8* p2 = self->field_a8;
        if (p2 != nullptr) {
            Unk_fe5ce0(p2);
            Unk_fe55a0_Self_a8* p3 = self->field_a8;
            self->field_a8 = nullptr;
            if (p3 != nullptr) {
                Unk_fe55a0_Self_a8* r0 =
                    reinterpret_cast<Unk_fe55a0_Self_a8_48*>(&p3->field_48)->vf3();
                p4 = r0;
            } else {
                p4 = p3;
            }
        } else {
            p4 = p2;
        }
    } else {
        p4 = p0;
    }
    if (a1 & 1) {
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x93) = 0;
    }
    self->field_88 = 0xf;
    return p4;
}

// 0x7100fe5e20
u32 Unk_fe5e20(void* a0) {
    Unk_fe5e20_Self* self = static_cast<Unk_fe5e20_Self*>(a0);
    return Unk_1f29a20[self->field_88];
}

// 0x7100fe5e40
u32 Unk_fe5e40(u64) {
    u32 v0 = Unk_10619f0(static_cast<Unk_27d1048_Object*>(Unk_27d1048)) - 2;
    return v0 & ~(static_cast<s32>(v0) >> 0x1f);
}

// 0x7100fe79b0
Unk_fe79b0_Self* Unk_fe79b0(void* a0, u32 a1, u64 a2) {
    Unk_fe79b0_Self* self = static_cast<Unk_fe79b0_Self*>(a0);
    if (a1 == 1) {
        if (self->field_88 != 0xf) {
            void* p0 = Unk_27d1048;
            u64 r0 = Unk_1061800_call(p0, a2);
            u32 v0 = static_cast<u8>(static_cast<u32>(r0));
            u64 v1;
            if (v0 != 0xfd) {
                u64 r1 = Unk_1061810(reinterpret_cast<u64>(p0));
                if (v0 > 1 || r1 == a2) {
                    return reinterpret_cast<Unk_fe79b0_Self*>(r1);
                }
                v1 = r1;
            } else {
                v1 = r0;
            }
            self->field_88 = 0x14;
            return reinterpret_cast<Unk_fe79b0_Self*>(v1);
        }
        return self;
    }
    return self;
}

// 0x7100fe7a30
Unk_fe7a30_Self* Unk_fe7a30(void* a0, u32 a1, u64 a2) {
    Unk_fe7a30_Self* self = static_cast<Unk_fe7a30_Self*>(a0);
    if (a1 == 1) {
        if (self->field_10 != 0xf) {
            void* p0 = Unk_27d1048;
            u64 r0 = Unk_1061800_call(p0, a2);
            u32 v0 = static_cast<u8>(static_cast<u32>(r0));
            u64 v1;
            if (v0 != 0xfd) {
                u64 r1 = Unk_1061810(reinterpret_cast<u64>(p0));
                if (v0 > 1 || r1 == a2) {
                    return reinterpret_cast<Unk_fe7a30_Self*>(r1);
                }
                v1 = r1;
            } else {
                v1 = r0;
            }
            self->field_10 = 0x14;
            return reinterpret_cast<Unk_fe7a30_Self*>(v1);
        }
        return self;
    }
    return self;
}

// 0x7100fe9b20
Unk_fe9b20_Self_80* Unk_fe9b20(void* a0) {
    Unk_fe9b20_Self* self = static_cast<Unk_fe9b20_Self*>(a0);
    Unk_fe9b20_Self_80* p0 = self->field_80;
    if (p0 != nullptr) {
        return p0->vf0(self->field_88, 0x2944, self->field_78, self->field_62, self->field_68);
    }
    return p0;
}

// 0x7100fe9b50
void Unk_fe9b50(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_fe9b50_Self* self = static_cast<Unk_fe9b50_Self*>(a0);
    if (a2 != 0x2944) {
        return;
    }
    memcpy(self->field_88, static_cast<const void*>(a1), 0x2944);
    self->field_78 = a3;
    self->field_60 = 0x100;
}
