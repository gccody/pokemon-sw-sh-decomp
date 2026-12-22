// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_b76310_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_b76310_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b76310_Self_0, field_68, 0x68);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_b7d8f0_Arg1_0;
struct Unk_b7d8f0_Arg5 {
    Unk_b7d8f0_Arg1_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_b7d8f0_Arg5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7d8f0_Arg5, field_8, 0x8);
struct Unk_b7d8f0_S0 {
    Unk_b7d8f0_Arg1_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_b7d8f0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7d8f0_S0, field_8, 0x8);
struct Unk_b7d8f0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b7d8f0_Arg1;
struct Unk_b7d8f0_Self {
    Unk_b7d8f0_Self_0* field_0;
    u8 _8[0x38];
    Unk_b7d8f0_Arg1* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_b7d8f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7d8f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b7d8f0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b7d8f0_Self, field_50, 0x50);
struct Unk_b7d8f0_Arg1_8;
struct Unk_b7d8f0_Arg1 {
    Unk_b7d8f0_Arg1_0* field_0;
    struct {
        Unk_b7d8f0_Arg1_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_b7d8f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7d8f0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7d8f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7d8f0_Arg1, field_18, 0x18);
struct Unk_b7d8f0_Arg1_0 {
    virtual void vf0();
};
struct Unk_b7d8f0_Arg1_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b7e860_Arg5 {
    void* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_b7e860_Arg5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7e860_Arg5, field_8, 0x8);
struct Unk_b7e860_S0 {
    void* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_b7e860_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7e860_S0, field_8, 0x8);
struct Unk_b7e860_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b7e860_Arg1;
struct Unk_b7e860_Self {
    Unk_b7e860_Self_0* field_0;
    u8 _8[0x38];
    Unk_b7e860_Arg1* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_b7e860_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7e860_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b7e860_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b7e860_Self, field_50, 0x50);
struct Unk_b7e860_Arg1_8;
struct Unk_b7e860_Arg1 {
    void* field_0;
    struct {
        Unk_b7e860_Arg1_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_b7e860_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7e860_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7e860_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7e860_Arg1, field_18, 0x18);
struct Unk_b7e860_Arg1_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
extern void* Unk_236d888;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_b6c990(void*);

// 0x7100b76310
Unk_d0c0_String Unk_b76310(void* a0, void* a1) {
    Unk_b76310_Self_0** self = static_cast<Unk_b76310_Self_0**>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_d0c0_String result;
    Unk_b76310_Self_0* p0 = *self;
    u64 v0;
    if (p0 != nullptr) {
        v0 = p0->field_68 + 1;
    } else {
        v0 = 1;
    }
    bool* p1 = static_cast<bool*>(__builtin_alloca(reinterpret_cast<u64>(
        static_cast<u8*>(reinterpret_cast<void*>(v0)) + strlen(static_cast<const char*>(*p1_)))));
    *p1 = false;
    strcat(reinterpret_cast<char*>(p1),
           static_cast<const char*>(
               *(p0 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p0->field_60))));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(*p1_));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p1));
    return result;
}

// 0x7100b7d8f0
void Unk_b7d8f0(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_b7d8f0_Self* self = static_cast<Unk_b7d8f0_Self*>(a0);
    Unk_b7d8f0_Arg1* p1_ = static_cast<Unk_b7d8f0_Arg1*>(a1);
    Unk_b7d8f0_Arg1* p3_ = static_cast<Unk_b7d8f0_Arg1*>(a3);
    Unk_b7d8f0_Arg5* p5_ = static_cast<Unk_b7d8f0_Arg5*>(a5);
    Unk_b7d8f0_Arg1* p0 = self->field_40;
    Unk_b7d8f0_Arg1* p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_b7d8f0_Arg1* p1 = p1_;
        Unk_b7d8f0_Arg1* p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_b7d8f0_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            Unk_b7d8f0_Arg1_0* p4 = p2->field_0;
            p2->field_0 = nullptr;
            p1->field_0 = p4;
            *reinterpret_cast<Unk_Block<0x18>*>(&p1->field_8) =
                *reinterpret_cast<Unk_Block<0x18>*>(&p2->field_8);
            u64 v3 = r0->field_80;
            Unk_b7d8f0_Arg1* p5 = p2 + 1;
            r0->field_80 = v3 - 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p2 != p3_);
        p6 = p1;
    } else {
        p6 = p1_;
    }
    Unk_b7d8f0_Self_0* p7 = self->field_0;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r1->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v5] = reinterpret_cast<u64>(p7);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 + 1;
    Unk_b7d8f0_Arg1_0* p8 = p5_->field_0;
    p5_->field_0 = nullptr;
    p6->field_0 = p8;
    *reinterpret_cast<Unk_Block<0x18>*>(&p6->field_8) =
        *reinterpret_cast<Unk_Block<0x18>*>(p5_->field_8);
    u64 v7 = r1->field_80;
    Unk_b7d8f0_S0* p9 = &reinterpret_cast<Unk_b7d8f0_S0*>(p6)[a4];
    r1->field_80 = v7 - 1;
    Unk_b7d8f0_S0* p21;
    if (p0 != nullptr) {
        u64 v8 = self->field_48;
        Unk_b7d8f0_Arg1* p10 = &p0[v8];
        u64 v14;
        Unk_b7d8f0_Arg1* p16;
        Unk_b7d8f0_S0* p17;
        if (p10 != p3_) {
            Unk_b7d8f0_Arg1* p11 = p3_;
            Unk_b7d8f0_S0* p12 = p9;
            do {
                u32 v9 = Unk_2771620;
                Unk_b7d8f0_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v10 = r2->field_80;
                if (v10 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p13);
                u64 v11 = r2->field_80;
                r2->field_80 = v11 + 1;
                Unk_b7d8f0_Arg1_0* p14 = p11->field_0;
                p11->field_0 = nullptr;
                p12->field_0 = p14;
                *reinterpret_cast<Unk_Block<0x18>*>(p12->field_8) =
                    *reinterpret_cast<Unk_Block<0x18>*>(&p11->field_8);
                u64 v12 = r2->field_80;
                Unk_b7d8f0_Arg1* p15 = p11 + 1;
                r2->field_80 = v12 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p11 != p10);
            u64 v13 = self->field_48;
            v14 = v13;
            p16 = p0;
            p17 = p12;
        } else {
            v14 = v8;
            p16 = p0;
            p17 = p9;
        }
        for (;;) {
            if (v14 == 0) {
                break;
            }
            Unk_b7d8f0_Arg1_0* p18 = p16->field_0;
            u64 v15 = v14 - 1;
            p16->field_0 = nullptr;
            if (p18 != nullptr) {
                p18->vf0();
                Unk_b7d8f0_Arg1_8* p19 = p16->field_8;
                u64 v16 = p16->field_10;
                p19->vf3(p18, v16, p16->field_18);
                u64 v17 = p16->field_18;
                v14 = v15;
                p16 = p16 + 1;
            } else {
                v14 = v15;
                p16 = p16 + 1;
            }
        }
        u64 v18 = self->field_50;
        void* p20 = self->field_40;
        self->field_0->vf3(p20, v18 << 5, 8);
        p21 = p17;
    } else {
        p21 = p9;
    }
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 5;
    self->field_50 = a2;
    self->field_40 = p1_;
}

// 0x7100b7e860
void Unk_b7e860(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_b7e860_Self* self = static_cast<Unk_b7e860_Self*>(a0);
    Unk_b7e860_Arg1* p1_ = static_cast<Unk_b7e860_Arg1*>(a1);
    Unk_b7e860_Arg1* p3_ = static_cast<Unk_b7e860_Arg1*>(a3);
    Unk_b7e860_Arg5* p5_ = static_cast<Unk_b7e860_Arg5*>(a5);
    Unk_b7e860_Arg1* p0 = self->field_40;
    Unk_b7e860_Arg1* p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_b7e860_Arg1* p1 = p1_;
        Unk_b7e860_Arg1* p2 = p0;
        do {
            Unk_b7e860_Self_0* p3 = self->field_0;
            u32 v0 = Unk_2771620;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            void* p4 = p2->field_0;
            p2->field_0 = nullptr;
            p1->field_0 = p4;
            *reinterpret_cast<Unk_Block<0x18>*>(&p1->field_8) =
                *reinterpret_cast<Unk_Block<0x18>*>(&p2->field_8);
            u64 v3 = r0->field_80;
            Unk_b7e860_Arg1* p5 = p2 + 1;
            r0->field_80 = v3 - 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p2 != p3_);
        p6 = p1;
    } else {
        p6 = p1_;
    }
    Unk_b7e860_Self_0* p7 = self->field_0;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r1->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v5] = reinterpret_cast<u64>(p7);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 + 1;
    void* p8 = p5_->field_0;
    p5_->field_0 = nullptr;
    p6->field_0 = p8;
    *reinterpret_cast<Unk_Block<0x18>*>(&p6->field_8) =
        *reinterpret_cast<Unk_Block<0x18>*>(p5_->field_8);
    u64 v7 = r1->field_80;
    r1->field_80 = v7 - 1;
    Unk_b7e860_S0* p9 = &reinterpret_cast<Unk_b7e860_S0*>(p6)[a4];
    Unk_b7e860_S0* p22;
    if (p0 != nullptr) {
        u64 v8 = self->field_48;
        Unk_b7e860_Arg1* p10 = &p0[v8];
        u64 v14;
        Unk_b7e860_Arg1* p16;
        Unk_b7e860_S0* p17;
        if (p10 != p3_) {
            Unk_b7e860_Arg1* p11 = p3_;
            Unk_b7e860_S0* p12 = p9;
            do {
                u32 v9 = Unk_2771620;
                Unk_b7e860_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v10 = r2->field_80;
                if (v10 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p13);
                u64 v11 = r2->field_80;
                r2->field_80 = v11 + 1;
                void* p14 = p11->field_0;
                p11->field_0 = nullptr;
                p12->field_0 = p14;
                *reinterpret_cast<Unk_Block<0x18>*>(p12->field_8) =
                    *reinterpret_cast<Unk_Block<0x18>*>(&p11->field_8);
                u64 v12 = r2->field_80;
                Unk_b7e860_Arg1* p15 = p11 + 1;
                r2->field_80 = v12 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p11 != p10);
            u64 v13 = self->field_48;
            v14 = v13;
            p16 = p0;
            p17 = p12;
        } else {
            v14 = v8;
            p16 = p0;
            p17 = p9;
        }
        for (;;) {
            if (v14 == 0) {
                break;
            }
            void* p18 = p16->field_0;
            u64 v15 = v14 - 1;
            p16->field_0 = nullptr;
            if (p18 != nullptr) {
                Unk_b6c990(p18);
                Unk_b7e860_Arg1_8* p19 = p16->field_8;
                u64 v16 = p16->field_10;
                u64 v17 = p16->field_18;
                p19->vf3(p18, v16, v17);
                v14 = v15;
                p16 = p16 + 1;
            } else {
                v14 = v15;
                p16 = p16 + 1;
            }
        }
        u64 v18 = self->field_50;
        Unk_b7e860_Self_0* p20 = self->field_0;
        void* p21 = self->field_40;
        p20->vf3(p21, v18 << 5, 8);
        p22 = p17;
    } else {
        p22 = p9;
    }
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p22) - reinterpret_cast<u64>(p1_)) >> 5;
    self->field_50 = a2;
    self->field_40 = p1_;
}
