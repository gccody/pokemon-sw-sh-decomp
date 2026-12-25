// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23f4660;
struct Unk_e807f0;
struct Unk_eb8930_Params;
struct Unk_f3da70;
struct Unk_f3dab0;
struct Unk_f3dac0;
struct Unk_f3daf0;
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
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23bc550;
struct Unk_f55880_Self_8 {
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
    Unk_f55880_Self_8* field_8;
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
struct Unk_f55880_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f55880_Self {
    u8 _0[0x8];
    Unk_f55880_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f55880_Self, field_8, 0x8);
struct Unk_f55880_Local2998 {
    u8 _0[0x4];
    u16 field_4;
    u8 _6[0x5];
    u8 field_b[0x295d];
};
PKMN_OFFSET_ASSERT(Unk_f55880_Local2998, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f55880_Local2998, field_b, 0xb);
struct Unk_f55af0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f55af0_Self_68;
struct Unk_f55af0_Self {
    u8 _0[0x68];
    Unk_f55af0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_f55af0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f55af0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f55af0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f55af0_Self, field_88, 0x88);
struct Unk_f55af0_Self_68 {
    u8 _0[0x60];
    Unk_f55af0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f55af0_Self_68, field_60, 0x60);
struct Unk_23fd658 {
    static void* Unk_GetType();
};
struct Unk_f55fb0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f55fb0_Self_68;
struct Unk_23f6218;
struct Unk_f55fb0_Self {
    u8 _0[0x68];
    Unk_f55fb0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    u8 _80[0x8];
    void* field_88;
    Unk_23f6218* field_90;
    u8 _98[0x10];
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_f55fb0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f55fb0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f55fb0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f55fb0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f55fb0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f55fb0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f55fb0_Self, field_b8, 0xb8);
struct Unk_f55fb0_Local48_0;
struct Unk_f55fb0_Local48 {
    Unk_f55fb0_Local48_0* field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_f55fb0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f55fb0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f55fb0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f55fb0_Local48, field_12, 0x12);
struct Unk_f55fb0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f55fb0_Local28 {
    Unk_f55fb0_Local28() {}
    Unk_f55fb0_Local28(const Unk_f55fb0_Local28&);
    Unk_f55fb0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f55fb0_Local28, field_0, 0x0);
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_f55fb0_Self_68 {
    u8 _0[0x60];
    Unk_f55fb0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f55fb0_Self_68, field_60, 0x60);
struct Unk_f55fb0_Local48_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f55fb0_Local48_0, field_48, 0x48);
extern "C" void* memset(void*, int, unsigned long);
void Unk_138c900(u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_8e0670_Owner;
void Unk_8e0080(Unk_8e0670_Owner*, void*);
u32 Unk_8dfba0(u64, u32);
extern u32 Unk_2771620;
bool Unk_f434e0_call(void*);
bool Unk_f4a350_call(void*);
bool Unk_f52e70_call(void*);
bool Unk_f3dab0_call(const Unk_f3dab0*);
void Unk_f52e90(void*);
void Unk_f3dac0_call(Unk_f3dac0*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
Unk_f55fb0_Local28 Unk_f43640(void*, u32, u64, u32);
bool Unk_eb8e80(u64);
bool Unk_f3daf0_call(const Unk_f3daf0*);
void Unk_f52f60(void*, bool);
void Unk_f3da70_update(Unk_f3da70*);

// 0x7100f55880
bool Unk_f55880(void* a0) {
    Unk_f55880_Self* self = static_cast<Unk_f55880_Self*>(a0);
    Unk_f55880_Local2998 l0;
    memset(&l0, 0, 0x2961);
    Unk_138c900(reinterpret_cast<u64>(&l0));
    Unk_f55880_Self_8* p0 = self->field_8;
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
    new (r1) Unk_23bc550(reinterpret_cast<u64>(p0));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x190;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f55880_Result1_48*>(&r1->field_48)->vf2();
    }
    Unk_8e0080(reinterpret_cast<Unk_8e0670_Owner*>(r1), l0.field_b);
    u32 r2 = Unk_8dfba0(reinterpret_cast<u64>(r1), 0xe);
    u16 v1 = l0.field_4;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f55880_Result1_48*>(&r1->field_48)->vf3();
        return r2 <= v1;
    }
    return r2 <= v1;
}

// 0x7100f55af0
bool Unk_f55af0(void* a0) {
    Unk_f55af0_Self* self = static_cast<Unk_f55af0_Self*>(a0);
    if (!Unk_f434e0_call(self->field_78)) {
        return false;
    }
    if (!Unk_f4a350_call(self->field_80)) {
        return false;
    }
    if (!Unk_f52e70_call(self->field_88)) {
        return false;
    }
    Unk_f55af0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_f55af0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23fd658::Unk_GetType();
            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                           static_cast<Unk_239a418_Type*>(r1))) {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
                if (!Unk_f3dab0_call(static_cast<const Unk_f3dab0*>(p2))) {
                    return false;
                }
                Unk_f52e90(self->field_88);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa4) = 1;
                return false;
            }
        }
    }
    p2 = nullptr;
    if (!Unk_f3dab0_call(static_cast<const Unk_f3dab0*>(p2))) {
        return false;
    }
    Unk_f52e90(self->field_88);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa4) = 1;
    return false;
}

// 0x7100f55fb0
bool Unk_f55fb0(void* a0) {
    Unk_f55fb0_Self* self = static_cast<Unk_f55fb0_Self*>(a0);
    u32 v0 = self->field_a8;
    if (v0 != 1) {
        if (v0 != 0) {
            return false;
        }
        Unk_f55fb0_Self_68* p0 = self->field_68;
        Unk_f55fb0_Self_68_60* p1;
        bool v1;
        if (p0 != nullptr) {
            p1 = p0->field_60;
            if (p1 != nullptr) {
                void* r0 = p1->vf0();
                void* r1 = Unk_23fd658::Unk_GetType();
                v1 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                static_cast<Unk_239a418_Type*>(r1));
            } else {
                v1 = false;
            }
        } else {
            v1 = false;
        }
        void* p2;
        if (!v1) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<u8*>(p1) - 0x50;
        }
        Unk_f3dac0_call(static_cast<Unk_f3dac0*>(p2));
        Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_90), true, true);
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
        Unk_f55fb0_Local48 l0;
        l0.field_8 = 0;
        l0.field_12 = false;
        l0.field_10 = 0x101;
        Unk_f55fb0_Local28 l1 = Unk_f43640(self->field_78, 0x18, self->field_b0, self->field_b8);
        Unk_f55fb0_Local48_0* p3 = l1.field_0;
        l0.field_0 = p3;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_f55fb0_Local48_0_48*>(&p3->field_48)->vf3();
            l1.field_0 = nullptr;
        }
        l0.field_12 = false;
        self->field_90->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
        ++self->field_a8;
        return false;
    }
    if (!Unk_eb8e80(reinterpret_cast<u64>(self->field_90))) {
        return false;
    }
    Unk_f55fb0_Self_68* p4 = self->field_68;
    Unk_f55fb0_Self_68_60* p5;
    bool v2;
    if (p4 != nullptr) {
        p5 = p4->field_60;
        if (p5 != nullptr) {
            void* r2 = p5->vf0();
            void* r3 = Unk_23fd658::Unk_GetType();
            v2 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), static_cast<Unk_239a418_Type*>(r3));
        } else {
            v2 = false;
        }
    } else {
        v2 = false;
    }
    void* p6;
    if (!v2) {
        p6 = nullptr;
    } else {
        p6 = reinterpret_cast<u8*>(p5) - 0x50;
    }
    if (!Unk_f3daf0_call(static_cast<const Unk_f3daf0*>(p6))) {
        return false;
    }
    Unk_f52f60(self->field_88, 0);
    Unk_f55fb0_Self_68* p7 = self->field_68;
    Unk_f55fb0_Self_68_60* p8;
    bool v3;
    if (p7 != nullptr) {
        p8 = p7->field_60;
        if (p8 != nullptr) {
            void* r4 = p8->vf0();
            void* r5 = Unk_23fd658::Unk_GetType();
            v3 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r4), static_cast<Unk_239a418_Type*>(r5));
        } else {
            v3 = false;
        }
    } else {
        v3 = false;
    }
    void* p9;
    if (!v3) {
        p9 = nullptr;
    } else {
        p9 = reinterpret_cast<u8*>(p8) - 0x50;
    }
    Unk_f3da70_update(static_cast<Unk_f3da70*>(p9));
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa4) = 0;
    return false;
}
