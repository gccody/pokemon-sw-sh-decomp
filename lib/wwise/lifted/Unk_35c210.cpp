// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_35b620;
struct Unk_36fa70_Key0;
struct Unk_36fa70_Value;
struct Unk_378ab0;
struct Unk_Indexed;
struct Unk_IndexedPolicy;
template <typename, typename> struct Unk_HashListBare;
namespace nn { namespace os { struct MutexType; } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_3045e0_Result {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u8 field_18[0x18];
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_38, 0x38);
template <> struct Unk_HashListBare<Unk_Indexed, Unk_IndexedPolicy> {
    void Reserve(u32);
};
struct Unk_24bbbb8_Data_0 {
    u64 _0[0x3f];
    u8 field_1f8[0x20];
    void* field_218;
    u32 field_220;
    u8 _224[0x4];
    u32 field_228;
};
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_228, 0x228);
struct Unk_2380688 {
    virtual ~Unk_2380688();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2380688() {}
};
struct Unk_35ce40_Self {
    u32 _0[0x2d];
    u32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_35ce40_Self, field_b4, 0xb4);
struct Unk_24bcc28_Data {
    u32 _0[0xf];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_24bcc28_Data, field_3c, 0x3c);
struct Unk_36d2d0_Self_20;
struct Unk_36d2d0_Self {
    u64 _0[0x4];
    Unk_36d2d0_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_36d2d0_Self, field_20, 0x20);
struct Unk_36d2d0_Self_20 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_36d2d0_Self_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_36d2d0_Self_20, field_1, 0x1);
struct Unk_36d2d0_Arg1 {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x2];
    u8 field_b;
    u8 _c[0x18];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_36d2d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_36d2d0_Arg1, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_36d2d0_Arg1, field_24, 0x24);
struct Unk_23817a8;
struct Unk_2380db0 {
    Unk_2380db0();
    u64 _0[0x4];
    void* field_20;
    void* field_28;
    u32 field_30;
    u8 _34[0x4];
    u8 field_38[0x18];
    Unk_23817a8* field_50;
    u32 field_58;
    u32 field_5c;
    void* field_60;
    u32 field_68;
    u32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_2380db0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_6c, 0x6c);
struct Unk_36d560_Local70 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u8 field_18;
    u8 _19[0x7];
    u8 field_20;
    u8 _21[0x7];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_36d560_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_36d560_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_36d560_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_36d560_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_36d560_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_36d560_Local70, field_28, 0x28);
struct Unk_36b160_Root {
    void ForEach(bool (*)(Unk_36fa70_Value*, const Unk_36fa70_Key0&, void*), const Unk_36fa70_Key0&, Unk_36fa70_Key0*, void*);
};
struct Unk_23817a8 {
    void RemoveAll();
    u64* field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_23817a8, field_0, 0x0);
struct Unk_2381630 {
    virtual ~Unk_2381630();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_2381630() {}
};
struct Unk_2381750 {
    virtual ~Unk_2381750();
    Unk_2381750() {}
};
Unk_3045e0_Result* Unk_3045e0(s32, u64);
void Unk_363510(Unk_Indexed*, u32) __asm__("_ZN11Unk_2380db0C2Ej");
void Unk_35b620_set(Unk_35b620*);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern u32 Unk_237e820;
extern Unk_24bbbb8_Data_0* Unk_24bbbb8;
void Unk_35ce70(void*, u32, u32, u32);
extern Unk_24bcc28_Data Unk_24bcc28;
void Unk_39b740(void*, u64, u32);
void Unk_36a640(Unk_36fa70_Value*, const Unk_36fa70_Key0&, void*);
void Unk_378ab0_call(const Unk_378ab0*);
void Unk_3047c0(s32, void*);
extern void* Unk_24bbbf8;
extern void* Unk_24bbc18;

// 0x710035c210
Unk_3045e0_Result* Unk_35c210(u32 a0) {
    Unk_3045e0_Result* r0 = Unk_3045e0(Unk_237e820, 0x40);
    if (r0 != nullptr) {
        Unk_363510(reinterpret_cast<Unk_Indexed*>(r0), a0);
        new (r0) Unk_2380688;
        Unk_35b620_set(reinterpret_cast<Unk_35b620*>(r0->field_18));
        r0->field_30 = 0;
        r0->field_38 = 0;
        Unk_24bbbb8_Data_0* p0 = Unk_24bbbb8;
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_1f8));
        u32 v0 = p0->field_220;
        Unk_HashListBare<Unk_Indexed, Unk_IndexedPolicy>* p1 = reinterpret_cast<Unk_HashListBare<Unk_Indexed, Unk_IndexedPolicy>*>(&p0->field_218);
        u32 v2;
        if (v0 == 0 || static_cast<f32>(p0->field_228) / static_cast<f32>(v0) > 0.9f) {
            p1->Reserve(v0);
            u32 v1 = p0->field_220;
            if (v1 == 0) {
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_1f8));
                return r0;
            }
            v2 = v1;
        } else {
            v2 = v0;
        }
        u32 v3 = r0->field_10;
        u64 v4 = static_cast<u64>(v3 - v3 / v2 * v2) << 3;
        r0->field_8 = *reinterpret_cast<u64*>(static_cast<u8*>(p0->field_218) + v4);
        *reinterpret_cast<u64*>(static_cast<u8*>(p0->field_218) + v4) = reinterpret_cast<u64>(r0);
        ++p0->field_228;
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_1f8));
        return r0;
    }
    return r0;
}

// 0x710035ce40
bool Unk_35ce40(void* a0, u32 a1, u32 a2) {
    Unk_35ce40_Self* self = static_cast<Unk_35ce40_Self*>(a0);
    self->field_b4 = 0;
    Unk_35ce70(self, 0, a1, a2);
    return true;
}

// 0x710036d2d0
bool Unk_36d2d0(void* a0, void* a1) {
    Unk_36d2d0_Self* self = static_cast<Unk_36d2d0_Self*>(a0);
    Unk_36d2d0_Arg1* p1_ = static_cast<Unk_36d2d0_Arg1*>(a1);
    u32 l0;
    l0 = Unk_24bcc28.field_3c;
    Unk_36d2d0_Self_20* p0 = self->field_20;
    u32* p2;
    if (p0 != nullptr) {
        u8 v0 = p0->field_0;
        u64 v1 = 0;
        u32* p1 = reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + (static_cast<u64>(static_cast<u32>(v0 + 4)) & 0x1fc));
        do {
            if (p0->field_1[v1] == 0xf) {
                p2 = p1;
                break;
            }
            p2 = nullptr;
            v1 = v1 + 1;
            p1 = p1 + 1;
        } while (v1 < v0);
    } else {
        p2 = nullptr;
    }
    u32 v2 = *(p2 == nullptr ? &l0 : p2);
    u8 v3 = p1_->field_8;
    u32 v4 = v2 == 1;
    if (v3 != 0) {
        if (v2 == 1) {
            return p1_->field_24 != 3;
        }
        if (v2 == 2) {
            if (v3 == 0x80) {
                return true;
            }
            if (v3 == 0x90) {
                return p1_->field_b == 0;
            }
        }
        return false;
    }
    return v4 != 0;
}

// 0x710036d560
void Unk_36d560(void* a0) {
    new (a0) Unk_2381630;
    u32 v0 = static_cast<Unk_2380db0*>(a0)->field_30;
    u32 v1 = 0;
    u32 v2 = v0;
    while (v2 != 0) {
        u64 v3 = static_cast<u64>(v2);
        u32 v5;
        if ((static_cast<u64>(1) << static_cast<u64>(v1) & v3) != 0) {
            Unk_39b740(Unk_24bbbf8, reinterpret_cast<u64>(a0), v1);
            u32 v4 = static_cast<Unk_2380db0*>(a0)->field_30 & ~static_cast<u32>(static_cast<u64>(1) << static_cast<u64>(v1));
            static_cast<Unk_2380db0*>(a0)->field_30 = v4;
            v5 = v4;
        } else {
            v5 = v2;
        }
        v1 = v1 + 1;
        v2 = v5;
    }
    Unk_36d560_Local70 l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    Unk_36b160_Root* p0 = reinterpret_cast<Unk_36b160_Root*>(static_cast<Unk_2380db0*>(a0)->field_38);
    l0.field_18 = -1;
    l0.field_20 = -1;
    l0.field_28 = 0;
    p0->ForEach(reinterpret_cast<bool (*)(Unk_36fa70_Value*, const Unk_36fa70_Key0&, void*)>(&Unk_36a640), *reinterpret_cast<Unk_36fa70_Key0*>(&l0), reinterpret_cast<Unk_36fa70_Key0*>(&l0), nullptr);
    Unk_378ab0_call(static_cast<const Unk_378ab0*>(Unk_24bbc18));
    Unk_23817a8* p1 = static_cast<Unk_2380db0*>(a0)->field_50;
    u32 v6 = static_cast<Unk_2380db0*>(a0)->field_58;
    if (v6 != 0) {
        Unk_23817a8* p2 = p1;
        do {
            p2->RemoveAll();
            p2 = p2 + 1;
        } while (p2 != reinterpret_cast<Unk_23817a8*>(reinterpret_cast<Unk_Stride<0x10>*>(p1) + reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(static_cast<u64>(v6))) + v6)));
    }
    Unk_23817a8* p3 = static_cast<Unk_2380db0*>(a0)->field_50;
    if (p3 != nullptr) {
        u32 v7 = static_cast<Unk_2380db0*>(a0)->field_58;
        Unk_23817a8* p7;
        if (v7 != 0) {
            Unk_23817a8* p4 = p3;
            Unk_23817a8* p5 = p3;
            do {
                reinterpret_cast<void (*)(void*)>(*p5->field_0)(p4);
                p4 = p5 + 1;
                p5 = p5 + 1;
            } while (p5 != reinterpret_cast<Unk_23817a8*>(reinterpret_cast<Unk_Stride<0x10>*>(p3) + reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(static_cast<u64>(v7))) + v7)));
            Unk_23817a8* p6 = static_cast<Unk_2380db0*>(a0)->field_50;
            p7 = p6;
        } else {
            p7 = p3;
        }
        static_cast<Unk_2380db0*>(a0)->field_58 = 0;
        Unk_3047c0(Unk_237e820, p7);
        static_cast<Unk_2380db0*>(a0)->field_50 = nullptr;
        static_cast<Unk_2380db0*>(a0)->field_5c = 0;
    }
    void* p8 = static_cast<Unk_2380db0*>(a0)->field_60;
    if (p8 != nullptr) {
        static_cast<Unk_2380db0*>(a0)->field_68 = 0;
        Unk_3047c0(Unk_237e820, p8);
        static_cast<Unk_2380db0*>(a0)->field_60 = nullptr;
        static_cast<Unk_2380db0*>(a0)->field_6c = 0;
    }
    new (static_cast<u8*>(a0) + 0x38) Unk_2381750;
    void* p9 = static_cast<Unk_2380db0*>(a0)->field_28;
    if (p9 != nullptr) {
        Unk_3047c0(Unk_237e820, p9);
    }
    void* p10 = static_cast<Unk_2380db0*>(a0)->field_20;
    static_cast<Unk_2380db0*>(a0)->field_28 = nullptr;
    if (p10 != nullptr) {
        Unk_3047c0(Unk_237e820, p10);
    }
    static_cast<Unk_2380db0*>(a0)->field_20 = nullptr;
    new (a0) Unk_2380db0();
}
