// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_239a418;
struct Unk_241c218_Pair;
struct Unk_241c3c0;
struct Unk_59a520;
struct Unk_59b250_Model;
struct Unk_5b9120;
struct Unk_5b9220_Motion;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_116c2d0_Self {
    u64 _0[0x7];
    bool field_38;
};
PKMN_OFFSET_ASSERT(Unk_116c2d0_Self, field_38, 0x38);
struct Unk_116c2d0_S1 {
    u8 _0[0x1f];
    u8 field_1f;
};
PKMN_OFFSET_ASSERT(Unk_116c2d0_S1, field_1f, 0x1f);
struct Unk_116c2d0_S0 {
    u32 _0[0x1];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_116c2d0_S0, field_4, 0x4);
struct Unk_116c8d0_Self_10_60;
struct Unk_116c8d0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_116c8d0_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_116c8d0_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_116c8d0_Self_10, field_60, 0x60);
struct Unk_116c8d0_Self_10_60 {
    virtual void* vf0();
};
struct Unk_5b9220_Result_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_116c8d0_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    Unk_116c8d0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_116c8d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116c8d0_Self, field_10, 0x10);
struct Unk_5b9220_Result_18;
struct Unk_5b9220_Result {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x8];
    Unk_5b9220_Result_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5b9220_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5b9220_Result, field_18, 0x18);
struct Unk_5b9220_Result_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b9220_Result_18, field_48, 0x48);
struct Unk_116cce0_Self_10_60;
struct Unk_116cce0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_116cce0_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_116cce0_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_116cce0_Self_10, field_60, 0x60);
struct Unk_116cce0_Self_10_60 {
    virtual void* vf0();
};
struct Unk_116cce0_Self {
    u64 _0[0x2];
    Unk_116cce0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_116cce0_Self, field_10, 0x10);
struct Unk_116df70_Self_10_60;
struct Unk_116df70_Self_10 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_116df70_Self_10_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_116df70_Self_10, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_116df70_Self_10, field_60, 0x60);
struct Unk_116df70_Self_10_60 {
    virtual void* vf0();
};
struct Unk_116df70_Self {
    u64 _0[0x2];
    Unk_116df70_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_116df70_Self, field_10, 0x10);
struct Unk_116f770_Self_68;
struct Unk_116f770_Self {
    u64 _0[0xc];
    u64 field_60;
    Unk_116f770_Self_68* field_68;
    Unk_116f770_Self_68* field_70;
    u64 field_78;
    u8 _80[0x14];
    u8 field_94[0xc];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_116f770_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_116f770_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_116f770_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_116f770_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_116f770_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_116f770_Self, field_a0, 0xa0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_116f770_Self_68 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_116f770_Self_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116f770_Self_68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116f770_Self_68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116f770_Self_68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_116f770_Self_68, field_20, 0x20);
struct Unk_116f770_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_116f770_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116f770_Arg1, field_20, 0x20);
struct Unk_1174350_Self_398;
struct Unk_1174350_Self {
    u64 _0[0x6c];
    u64 field_360;
    u64 field_368;
    u64 field_370;
    u64 field_378;
    u8 _380[0x10];
    u8 field_390;
    u8 _391[0x7];
    Unk_1174350_Self_398* field_398;
    u8 _3a0[0x84];
    u8 field_424[0xc];
    u64 field_430;
};
PKMN_OFFSET_ASSERT(Unk_1174350_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_1174350_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_1174350_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_1174350_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_1174350_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_1174350_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_1174350_Self, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_1174350_Self, field_430, 0x430);
struct Unk_1174350_Self_398_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1174350_Local50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1174350_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1174350_Local50, field_8, 0x8);
struct Unk_1174350_Self_398 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1174350_Self_398, field_48, 0x48);
struct Unk_1174640_Self_398;
struct Unk_1174640_Self {
    u64 _0[0x73];
    Unk_1174640_Self_398* field_398;
    u8 _3a0[0x84];
    u8 field_424[0xc];
    u64 field_430;
};
PKMN_OFFSET_ASSERT(Unk_1174640_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_1174640_Self, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_1174640_Self, field_430, 0x430);
struct Unk_1174640_Self_398 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1174640_Self_398, field_54, 0x54);
struct Unk_1174910_Self_398;
struct Unk_1174910_Self {
    u64 _0[0x6c];
    u64 field_360;
    u64 field_368;
    u8 _370[0x10];
    u64 field_380;
    u8 _388[0x10];
    Unk_1174910_Self_398* field_398;
    u8 _3a0[0x84];
    u8 field_424[0xc];
    u64 field_430;
};
PKMN_OFFSET_ASSERT(Unk_1174910_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_1174910_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_1174910_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_1174910_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_1174910_Self, field_424, 0x424);
PKMN_OFFSET_ASSERT(Unk_1174910_Self, field_430, 0x430);
struct Unk_1174910_Local50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1174910_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1174910_Local50, field_8, 0x8);
struct Unk_1174910_Self_398_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1174910_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1174910_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1174910_Arg1, field_8, 0x8);
struct Unk_1174910_Self_398 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1174910_Self_398, field_48, 0x48);
struct Unk_1176b10_Self {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2419968 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
struct Unk_2419800 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2419968::Unk_GetType());
        return &type;
    }
};
struct Unk_2419690 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2419800::Unk_GetType());
        return &type;
    }
};
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType();
};
u64 Unk_59b250(Unk_59b250_Model*);
void Unk_5b9120_setField0(Unk_5b9120*, u64);
Unk_5b9220_Result* Unk_5b9220(const Unk_5b9220_Motion&);
extern "C" int strncmp(const char*, const char*, unsigned long);
extern u8 Unk_1abc42d __attribute__((visibility("hidden")));
extern u8 Unk_1ae5716 __attribute__((visibility("hidden")));
extern u8 Unk_1adb72a __attribute__((visibility("hidden")));
void Unk_116ca50(void*, u32, f32);
void Unk_59a520_set(Unk_59a520*, bool);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_1119870(void*, void*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern u32 Unk_2771620;
void Unk_112e920(Unk_239a418*, const Unk_241c218_Pair&);
void Unk_11744a0(Unk_241c3c0*, u32);
void Unk_1160e20(Unk_239a418*, const Unk_241c218_Pair&, u32);
extern u8 Unk_1f07ae0;
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn

// 0x710116c2d0
void Unk_116c2d0(void* a0, void* a1) {
    Unk_116c2d0_Self* self = static_cast<Unk_116c2d0_Self*>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    u32* p0 = reinterpret_cast<u32*>(
        reinterpret_cast<u8*>(p1_) +
        static_cast<u64>(
            reinterpret_cast<Unk_116c2d0_S0*>(reinterpret_cast<u64>(p1_) - *p1_)->field_4));
    self->field_38 =
        reinterpret_cast<Unk_116c2d0_S1*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(*p0))
            ->field_1f != 0;
}

// 0x710116c8d0
u32 Unk_116c8d0(void* a0) {
    Unk_116c8d0_Self* self = static_cast<Unk_116c8d0_Self*>(a0);
    Unk_116c8d0_Self_10* p0 = self->field_10;
    u32 v1;
    if (p0 != nullptr) {
        u32 v0 = __atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE);
        v1 = v0;
    } else {
        v1 = 0;
    }
    u64 l0;
    u64 v3;
    if (v1 != 0) {
        Unk_116c8d0_Self_10* p1 = self->field_10;
        Unk_116c8d0_Self_10_60* p2;
        bool v2;
        if (p1 != nullptr) {
            p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                void* r1 = Unk_23982a8::Unk_GetType();
                v2 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                static_cast<Unk_239a418_Type*>(r1));
            } else {
                v2 = false;
            }
        } else {
            v2 = false;
        }
        void* p3;
        if (!v2) {
            p3 = nullptr;
        } else {
            p3 = reinterpret_cast<u8*>(p2) - 0x50;
        }
        u64 r2 = Unk_59b250(static_cast<Unk_59b250_Model*>(p3));
        l0 = r2;
        v3 = r2;
    } else {
        Unk_5b9120_setField0(reinterpret_cast<Unk_5b9120*>(&l0), 0);
        u64 v4 = l0;
        v3 = v4;
    }
    l0 = v3;
    Unk_5b9220_Result* r3 = Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
    void* p4 = r3->field_8;
    Unk_5b9220_Result_18* p5 = r3->field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_5b9220_Result_18_48*>(&p5->field_48)->vf2();
    }
    u32 v7;
    if (strncmp(static_cast<const char*>(p4), reinterpret_cast<const char*>(&Unk_1abc42d), 2) !=
        0) {
        if (strncmp(static_cast<const char*>(p4), reinterpret_cast<const char*>(&Unk_1ae5716), 2) !=
            0) {
            u32 r4 = strncmp(static_cast<const char*>(p4),
                             reinterpret_cast<const char*>(&Unk_1adb72a), 2);
            u32 v5;
            if (r4 != 0 && strncmp(static_cast<const char*>(p4), "wait_turn", 9) != 0) {
                u32 r5 = strncmp(static_cast<const char*>(p4), "walk_turn", 9);
                v5 = r5;
            } else {
                v5 = 0;
            }
            if (v5 != 0) {
                u32 v6 = self->field_8;
                v7 = v6;
            } else {
                v7 = 3;
            }
        } else {
            v7 = 2;
        }
    } else {
        v7 = 1;
    }
    if (p5 == nullptr) {
        return v7;
    }
    reinterpret_cast<Unk_5b9220_Result_18_48*>(&p5->field_48)->vf3();
    return v7;
}

// 0x710116cce0
u64 Unk_116cce0(void* a0) {
    Unk_116cce0_Self* self = static_cast<Unk_116cce0_Self*>(a0);
    Unk_116cce0_Self_10* p0 = self->field_10;
    u64 l0;
    if (p0 != nullptr) {
        u32 v0 = __atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE);
        if (v0 != 0) {
            Unk_116cce0_Self_10* p1 = self->field_10;
            void* p3;
            if (p1 != nullptr) {
                Unk_116cce0_Self_10_60* p2 = p1->field_60;
                if (p2 != nullptr) {
                    void* r0 = p2->vf0();
                    void* r1 = Unk_23982a8::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                    static_cast<Unk_239a418_Type*>(r1))) {
                        p3 = nullptr;
                    } else {
                        p3 = reinterpret_cast<u8*>(p2) - 0x50;
                    }
                } else {
                    p3 = nullptr;
                }
            } else {
                p3 = nullptr;
            }
            u64 r2 = Unk_59b250(static_cast<Unk_59b250_Model*>(p3));
            l0 = r2;
            return r2;
        }
    }
    Unk_5b9120_setField0(reinterpret_cast<Unk_5b9120*>(&l0), 0);
    return l0;
}

// 0x710116d920
void Unk_116d920(void* a0, u32 a1) {
    switch (a1) {
        case 0:
            Unk_116ca50(a0, 0, 0.0f);
            return;
        default:
            return;
        case 1:
            Unk_116ca50(a0, 1, 0.0f);
            return;
        case 2:
            Unk_116ca50(a0, 0, 0.5f);
            return;
        case 3:
            Unk_116ca50(a0, 0, 1.0f);
            return;
    }
}

// 0x710116df70
void Unk_116df70(void* a0, bool a1) {
    Unk_116df70_Self* self = static_cast<Unk_116df70_Self*>(a0);
    Unk_116df70_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_116df70_Self_10* p1 = self->field_10;
    void* p3;
    if (p1 != nullptr) {
        Unk_116df70_Self_10_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            void* r1 = Unk_23982a8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<u8*>(p2) - 0x50;
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_59a520_set(static_cast<Unk_59a520*>(p3), (a1 & 1) != 0);
}

// 0x710116f770
void Unk_116f770(void* a0, void* a1) {
    Unk_116f770_Self* self = static_cast<Unk_116f770_Self*>(a0);
    Unk_116f770_Arg1* p1_ = static_cast<Unk_116f770_Arg1*>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_a0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_94));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_a0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v0 = self->field_60;
    Unk_116f770_Self_68* p0 = self->field_68;
    Unk_116f770_Self_68* p1 = self->field_70;
    if (reinterpret_cast<u64>(p0) - v0 < reinterpret_cast<u64>(p1) - v0) {
        if (p0 != p1) {
            u64 v1 = self->field_78;
            u32 v2 = Unk_2771620;
            Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
            u64 v3 = r1->field_80;
            if (v3 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r1)[v3] = v1;
            u64 v4 = r1->field_80;
            r1->field_80 = v4 + 1;
            p0->field_10 = 0;
            p0->field_18 = 0;
            p0->field_0 = 0;
            p0->field_8 = 0;
            u64 v5 = p1_->field_10;
            if (v5 != 0) {
                reinterpret_cast<void (*)(void*, void*)>(v5)(p1_->field_20, p0->field_20);
                *reinterpret_cast<Unk_Block<0x20>*>(p0) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
            }
            u64 v6 = r1->field_80;
            r1->field_80 = v6 - 1;
            Unk_116f770_Self_68* p2 = self->field_68;
            self->field_68 = p2 + 1;
        } else {
            Unk_1119870(&self->field_60, p1_);
        }
    }
    __atomic_exchange_n(&*&self->field_a0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_94));
}

// 0x7101174350
void Unk_1174350(u64 a0, u32 a1) {
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&reinterpret_cast<Unk_1174350_Self*>(a0)->field_430, &c0,
                                          r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                reinterpret_cast<Unk_1174350_Self*>(a0)->field_424));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&reinterpret_cast<Unk_1174350_Self*>(a0)->field_430,
                                             &c1, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_1174350_Self_398* p0 = reinterpret_cast<Unk_1174350_Self*>(a0)->field_398;
    reinterpret_cast<Unk_1174350_Self*>(a0)->field_398 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1174350_Self_398_48*>(&p0->field_48)->vf3();
    }
    if (!(a1 & 1)) {
        Unk_112e920(reinterpret_cast<Unk_239a418*>(a0),
                    *reinterpret_cast<Unk_241c218_Pair*>(&Unk_1f07ae0));
        reinterpret_cast<Unk_1174350_Self*>(a0)->field_378 = 0;
        reinterpret_cast<Unk_1174350_Self*>(a0)->field_370 = 0;
        reinterpret_cast<Unk_1174350_Self*>(a0)->field_368 = 0;
        reinterpret_cast<Unk_1174350_Self*>(a0)->field_360 = 0;
        Unk_11744a0(reinterpret_cast<Unk_241c3c0*>(a0), 7);
        Unk_1174350_Local50 l0;
        l0.field_0 = 0x275dbcecced052c0;
        l0.field_8 = 0;
        Unk_1160e20(reinterpret_cast<Unk_239a418*>(a0), *reinterpret_cast<Unk_241c218_Pair*>(&l0),
                    0);
    }
    reinterpret_cast<Unk_1174350_Self*>(a0)->field_390 = 1;
    __atomic_exchange_n(&*&reinterpret_cast<Unk_1174350_Self*>(a0)->field_430, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(
        reinterpret_cast<Unk_1174350_Self*>(a0)->field_424));
}

// 0x7101174640
bool Unk_1174640(Unk_241c3c0* a0) {
    Unk_1174640_Self* self = reinterpret_cast<Unk_1174640_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_430, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_430, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_1174640_Self_398* p0 = self->field_398;
    bool v1;
    if (p0 != nullptr) {
        u32 v0 = __atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE);
        v1 = v0 != 0;
    } else {
        v1 = false;
    }
    __atomic_exchange_n(&*&self->field_430, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
    return v1;
}

// 0x7101174910
void Unk_1174910(Unk_241c3c0* a0, const Unk_241c218_Pair& a1) {
    Unk_1174910_Self* self = reinterpret_cast<Unk_1174910_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_430, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_430, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    self->field_368 =
        reinterpret_cast<Unk_1174910_Arg1*>(const_cast<Unk_241c218_Pair*>(&a1))->field_8;
    self->field_360 =
        reinterpret_cast<Unk_1174910_Arg1*>(const_cast<Unk_241c218_Pair*>(&a1))->field_0;
    Unk_1174910_Local50 l0;
    l0.field_0 = 0x701b88277b0a01ea;
    l0.field_8 = 0;
    Unk_1160e20(reinterpret_cast<Unk_239a418*>(self), *reinterpret_cast<Unk_241c218_Pair*>(&l0), 0);
    self->field_380 =
        nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    Unk_1174910_Self_398* p0 = self->field_398;
    self->field_398 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1174910_Self_398_48*>(&p0->field_48)->vf3();
    }
    __atomic_exchange_n(&*&self->field_430, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_424));
}

// 0x7101176b10
Unk_239a418_Type* Unk_1176b10(void* a0) {
    Unk_1176b10_Self* self = static_cast<Unk_1176b10_Self*>(a0);
    Unk_239a418_Type* r0 = self->vf0();
    Unk_239a418_Type* p0 = Unk_2419690::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == nullptr) {
            return p1;
        }
        if (p1 == p0) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(self) - 0x50);
}
