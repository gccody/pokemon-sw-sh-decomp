// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_6671e0;
struct Unk_669f50_arg2;
struct Unk_669f70_arg1;
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_666240_Self_8 {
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
    virtual void vf14();
    virtual void vf15(u32);
};
struct Unk_666240_Self_280;
struct Unk_666240_Self {
    u64 _0[0x1];
    Unk_666240_Self_8* field_8;
    void* field_10;
    u8 _18[0x268];
    Unk_666240_Self_280* field_280;
    void* field_288;
    u8 _290[0x68];
    u8 field_2f8[0x68];
    u64 field_360;
};
PKMN_OFFSET_ASSERT(Unk_666240_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_666240_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_666240_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_666240_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_666240_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_666240_Self, field_360, 0x360);
struct Unk_666240_Self_280 {
    u32 field_0;
    u8 _4[0x14];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_666240_Self_280, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_666240_Self_280, field_18, 0x18);
struct Unk_66a180_S1 {
    virtual void* vf0();
};
struct Unk_66a180_Self_0;
struct Unk_66a180_Self_58;
struct Unk_239bb58;
struct Unk_66a180_Self {
    Unk_66a180_Self_0* field_0;
    u8 field_8[0x18];
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x8];
    u8 field_3c[0xc];
    u64 field_48;
    u8 field_50[0x8];
    Unk_66a180_Self_58* field_58;
    Unk_239bb58* field_60;
};
PKMN_OFFSET_ASSERT(Unk_66a180_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_66a180_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_66a180_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_66a180_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_66a180_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_66a180_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_66a180_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_66a180_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_66a180_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_66a180_Self, field_60, 0x60);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
};
struct Unk_66a180_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_66a180_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239bb58* vf2(u64, u64);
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
struct Unk_66a180_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239bb58 {
    Unk_239bb58(u32, bool);
    u64 _0[0x1];
    Unk_66a180_Self_0* field_8;
    Unk_239bb58* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    Unk_66a180_Self_60_48 field_48;
    u8 _50[0x60];
    Unk_66a180_Self* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_239bb58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239bb58, field_b0, 0xb0);
struct Unk_66a180_S0 {
    u64 _0[0x1];
    Unk_66a180_S1 field_8;
};
PKMN_OFFSET_ASSERT(Unk_66a180_S0, field_8, 0x8);
struct Unk_66a180_Self_58 {
    u64 _0[0x9];
    Unk_66a180_Self_58_48 field_48;
};
PKMN_OFFSET_ASSERT(Unk_66a180_Self_58, field_48, 0x48);
struct Unk_239fc70_0 {
    virtual ~Unk_239fc70_0();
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
    virtual void vf14();
    u8 _8[0x40];
};
struct Unk_239fc70_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239fc70_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239fc70 : Unk_239fc70_0, Unk_239fc70_48, Unk_239fc70_50 {
    ~Unk_239fc70();
    Unk_239fc70() {}
};
struct Unk_24ba520 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_24ba510 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_24ba520::Unk_GetType());
        return &type;
    }
};
struct Unk_6750b0_Self_2a0 {
    Unk_6750b0_Self_2a0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6750b0_Self_2a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6750b0_Self_2a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6750b0_Self_2a0, field_10, 0x10);
struct Unk_6750b0_Self_2a8;
struct Unk_6750b0_Self {
    u64 _0[0x4f];
    void* field_278;
    u64 field_280;
    u8 _288[0x18];
    u8 field_2a0[0x8];
    Unk_6750b0_Self_2a8* field_2a8;
    u8 _2b0[0x10];
    u64 field_2c0;
    u8 _2c8[0x8];
    u8 field_2d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6750b0_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_6750b0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_6750b0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_6750b0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_6750b0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_6750b0_Self, field_2d0, 0x2d0);
struct Unk_6750b0_Self_2a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_27787c0_Data {
    u64 _0[0x10];
    u64 field_80;
    u8 field_88[0x78];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27787c0_Data, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_27787c0_Data, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_27787c0_Data, field_100, 0x100);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
extern "C" void* memmove(void*, const void*, unsigned long);
void Unk_6671e0_call(Unk_6671e0*);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
namespace movie {
void SetAllocator(void* (*)(u64, u64, void*),
                  void (*)(void*, void*),
                  void* (*)(void*, u64, void*),
                  void*);
}
void Unk_669f50_call(u64, u64, Unk_669f50_arg2*);
void Unk_669f70_call(u64, Unk_669f70_arg1*);
void Unk_669f90(void*, u64, void*);
void Unk_602930(void*, void*);
extern u32 Unk_2771620;
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_673280(void*);
void Unk_6732a0(void*);
void Unk_6732c0(void*);
extern Unk_27787c0_Data Unk_27787c0 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7100666240
void Unk_666240(void* a0) {
    Unk_666240_Self* self = static_cast<Unk_666240_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_2f8));
    void* p0 = self->field_288;
    u32 v0 =
        static_cast<u32>(reinterpret_cast<u64>(p0) - reinterpret_cast<u64>(self->field_280) >> 3) *
        0xaaaaaaab;
    if (static_cast<s32>(v0) >= 1) {
        void* p1 = p0;
        s32 v1 = 0;
        do {
            Unk_666240_Self_8* p2 = self->field_8;
            void* p4;
            if (p2 != nullptr) {
                p2->vf15(self->field_280->field_0);
                void* p3 = self->field_288;
                p4 = p3;
            } else {
                p4 = p1;
            }
            Unk_666240_Self_280* p5 = self->field_280;
            u64 v2 = reinterpret_cast<u64>(p4) - reinterpret_cast<u64>(p5->field_18);
            u64 v3 = (static_cast<s64>(v2) >> 3) * 0xaaaaaaaaaaaaaaab;
            if (p4 != p5->field_18) {
                memmove(p5, reinterpret_cast<const void*>(p5->field_18), v2);
            }
            void* p6 = reinterpret_cast<Unk_Stride<0x18>*>(p5) + v3;
            s32 v4 = v1 + 1;
            self->field_288 = p6;
            p1 = p6;
            v1 = v4;
        } while (v1 < static_cast<s32>(v0));
    }
    Unk_6671e0_call(static_cast<Unk_6671e0*>(self->field_10));
    self->field_360 = 0;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_2f8));
}

// 0x710066a180
void Unk_66a180(void* a0, void* a1) {
    Unk_66a180_Self* self = static_cast<Unk_66a180_Self*>(a0);
    Unk_66a180_Self_58** p1_ = static_cast<Unk_66a180_Self_58**>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        v1 = v0;
    } else {
        v1 = 0;
    }
    Unk_66a180_S0* p1;
    if (v1 != 0) {
        Unk_66a180_S0* p0 = reinterpret_cast<Unk_66a180_S0**>(reinterpret_cast<u8*>(r0) - 0x8)[v1];
        p1 = p0;
    } else {
        p1 = nullptr;
    }
    Unk_66a180_S1* p2 = &p1->field_8;
    void* r1 = p2->vf0();
    Unk_66a180_Self_0* p3;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_24ba510::Unk_GetType())) {
        p3 = nullptr;
    } else {
        p3 = reinterpret_cast<Unk_66a180_Self_0*>(reinterpret_cast<u8*>(p2) - 0x8);
    }
    memset(self->field_8, 0, 0x18);
    self->field_0 = p3;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v4;
    if (r2 != nullptr) {
        u64 v2 = r2->field_80;
        if (v2 != 0) {
            u64 v3 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v2];
            v4 = v3;
        } else {
            v4 = 0;
        }
    } else {
        v4 = 0;
    }
    u64 v5;
    if (v4 == 0) {
        u64 r3 = Unk_65d700();
        v5 = r3;
    } else {
        v5 = v4;
    }
    self->field_20 = v5;
    self->field_28 = 0;
    void* p4 = self->field_3c;
    self->field_30 = 0;
    Unk_5cf8c0(static_cast<nn::os::LightEventType*>(p4), static_cast<nn::os::EventClearMode>(1),
               false);
    Unk_65da00_Scope* p5 = reinterpret_cast<Unk_65da00_Scope*>(self->field_50);
    self->field_48 = 0;
    new (p5)
        Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(self->field_0), false, false);
    memset(&self->field_58, 0, 0x10);
    movie::SetAllocator(reinterpret_cast<void* (*)(u64, u64, void*)>(&Unk_669f50_call),
                        reinterpret_cast<void (*)(void*, void*)>(&Unk_669f70_call),
                        reinterpret_cast<void* (*)(void*, u64, void*)>(&Unk_669f90), self->field_0);
    Unk_66a180_Self_58* p6 = *p1_;
    if (p6 != nullptr) {
        (&p6->field_48)->vf2();
    }
    Unk_66a180_Self_58* p7 = self->field_58;
    self->field_58 = p6;
    if (p7 != nullptr) {
        (&p7->field_48)->vf3();
    }
    u32 v6 = Unk_2771620;
    Unk_66a180_Self_0* p8 = self->field_0;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{v6});
    u64 v7 = r4->field_80;
    if (v7 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v7] = reinterpret_cast<u64>(p8);
    ++r4->field_80;
    Unk_239bb58* r5 = p8->vf2(0xb8, 8);
    if (r5 == nullptr) {
        p8->vf23();
    }
    new (r5) Unk_239bb58(0, true);
    new (r5) Unk_239fc70;
    r5->field_8 = p8;
    Unk_66a180_Self_60_48* p9 = &r5->field_48;
    r5->field_b0 = self;
    r5->field_10 = r5;
    r5->field_18 = 0xb8;
    r5->field_20 = 8;
    --r4->field_80;
    if (r5 != nullptr) {
        p9->vf2();
    }
    Unk_239bb58* p10 = self->field_60;
    if (p10 != nullptr) {
        (&p10->field_48)->vf3();
        self->field_60 = nullptr;
    }
    self->field_60 = r5;
    Unk_602930(self->field_58, r5);
}

// 0x71006750b0
void Unk_6750b0(void* a0, u64 a1) {
    Unk_6750b0_Self* self = static_cast<Unk_6750b0_Self*>(a0);
    u64 v0;
    u64 v1;
    u64 v2;
    void* p0;
    Unk_6750b0_Self_2a0** p1;
    Unk_6750b0_Self_2a0* p2;
    Unk_6750b0_Self_2a0* p3;
    u64 v3;
    Unk_6750b0_Self_2a0* p4;
    u64 v4;
    Unk_6750b0_Self_2a0* p5;
    Unk_6750b0_Self_2a0* p6;
    u64 v5;
    Unk_6750b0_Self_2a0* p7;
    u64 v6;
    Unk_6750b0_Self_2a0* p8;
    Unk_6750b0_Self_2a0* p9;
    Unk_6750b0_Self_2a0* p10;
    u64 v7;
    u64 v8;
    Unk_6750b0_Self_2a0* p11;
    u64 v9;
    u64 v10;
    Unk_6750b0_Self_2a0* p12;
    u64 v11;
    u64 v12;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_2d0));
    v0 = self->field_280;
    if (v0 != 0) {
        v1 = v0 - 1 & v0;
        if ((v0 - 1 & v0) != 0) {
            if (v0 <= a1) {
                v2 = a1 - a1 / v0 * v0;
            } else {
                v2 = a1;
            }
        } else {
            v2 = v0 - 1 & a1;
        }
        p0 = self->field_278;
        p1 = reinterpret_cast<Unk_6750b0_Self_2a0**>(static_cast<u64*>(p0)[v2]);
        if (p1 != nullptr) {
            p2 = *p1;
            if (p2 != nullptr) {
                if (v1 != 0) {
                    p3 = p2;
                    for (;;) {
                        v3 = p3->field_8;
                        if (v3 == a1) {
                            if (p3->field_10 == a1) {
                                p4 = p3;
                                break;
                            }
                        } else {
                            if (v3 >= v0) {
                                v4 = v3 - v3 / v0 * v0;
                            } else {
                                v4 = v3;
                            }
                            if (v4 != v2) {
                            label0:;
                                nn::os::UnlockMutex(
                                    reinterpret_cast<nn::os::MutexType*>(self->field_2d0));
                                return;
                            }
                        }
                        p5 = p3->field_0;
                        if (p5 == nullptr) {
                            nn::os::UnlockMutex(
                                reinterpret_cast<nn::os::MutexType*>(self->field_2d0));
                            return;
                        }
                        p3 = p5;
                    }
                } else {
                    p6 = p2;
                    for (;;) {
                        v5 = p6->field_8;
                        if (v5 == a1 || (v5 & v0 - 1) == v2) {
                            if (v5 == a1 && p6->field_10 == a1) {
                                p4 = p6;
                                break;
                            }
                            p7 = p6->field_0;
                            if (p7 != nullptr) {
                                p6 = p7;
                                continue;
                            }
                        }
                        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_2d0));
                        return;
                    }
                }
                if (v1 != 0) {
                    if (v0 <= a1) {
                        v6 = a1 - a1 / v0 * v0;
                    } else {
                        v6 = a1;
                    }
                } else {
                    v6 = v0 - 1 & a1;
                }
                p8 = reinterpret_cast<Unk_6750b0_Self_2a0*>(static_cast<u64*>(p0)[v6]);
                p9 = p8;
                for (;;) {
                    p10 = p9->field_0;
                    if (p10 == p4) {
                        break;
                    }
                    p9 = p10;
                }
                if (p9 != reinterpret_cast<Unk_6750b0_Self_2a0*>(self->field_2a0)) {
                    v7 = p9->field_8;
                    if (v1 != 0) {
                        if (v7 >= v0) {
                            v8 = v7 - v7 / v0 * v0;
                        } else {
                            v8 = v7;
                        }
                    } else {
                        v8 = v7 & v0 - 1;
                    }
                    if (v8 == v6) {
                    label1:;
                        p11 = p4->field_0;
                        if (p11 != nullptr) {
                            v9 = p11->field_8;
                            if (v1 != 0) {
                                if (v9 >= v0) {
                                    v10 = v9 - v9 / v0 * v0;
                                } else {
                                    v10 = v9;
                                }
                            } else {
                                v10 = v9 & v0 - 1;
                            }
                            if (v10 != v6) {
                                static_cast<u64*>(self->field_278)[v10] = reinterpret_cast<u64>(p9);
                            }
                        }
                        p9->field_0 = p4->field_0;
                        p4->field_0 = nullptr;
                        --self->field_2c0;
                        self->field_2a8->vf3(p4, 0x40, 8);
                        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_2d0));
                        return;
                    }
                }
                p12 = p4->field_0;
                if (p12 != nullptr) {
                    v11 = p12->field_8;
                    if (v1 != 0) {
                        if (v11 >= v0) {
                            v12 = v11 - v11 / v0 * v0;
                        } else {
                            v12 = v11;
                        }
                    } else {
                        v12 = v11 & v0 - 1;
                    }
                    if (v12 == v6) {
                        goto label1;
                    }
                }
                static_cast<u64*>(p0)[v6] = 0;
                goto label1;
            }
        }
    }
    goto label0;
}

// 0x710067a4b0
void Unk_67a4b0() {
    memset(&Unk_27787c0, 0, 0x20);
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_673280), &Unk_27787c0, &__dso_handle);
    Unk_27787c0.field_80 = 0;
    memset(Unk_27787c0.field_88, 0, 0x18);
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_6732a0), &Unk_27787c0.field_80,
                 &__dso_handle);
    memset(Unk_27787c0.field_100, 0, 0x20);
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_6732c0),
                 reinterpret_cast<u8*>(&Unk_27787c0.field_80) + 0x80, &__dso_handle);
}
