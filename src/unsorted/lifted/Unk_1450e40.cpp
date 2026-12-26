// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1311c60;
struct Unk_239a418;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_1450e40_Arg1_278_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    Unk_23a0e68(const u16*);
    u64 _0[0x1];
    Unk_1450e40_Arg1_278_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_1450e40_Arg1_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1450e40_Arg1 {
    u64 _0[0x4f];
    Unk_23a0e68* field_278;
    Unk_23a0e68* field_280;
    Unk_23a0e68* field_288;
};
PKMN_OFFSET_ASSERT(Unk_1450e40_Arg1, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_1450e40_Arg1, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_1450e40_Arg1, field_288, 0x288);
struct Unk_242f860 {
    Unk_242f860(u32, u32, void*);
    u64 _0[0x1];
    Unk_1450e40_Arg1_278_8* field_8;
    Unk_242f860* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f860, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_242f860, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_242f860, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_242f860, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_242f860, field_48, 0x48);
struct Unk_1450e40_Result9_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1450e40_Self_170_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1450e40_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432540 {
    bool Unk_136b5e0(void*);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432540, field_48, 0x48);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_1450e40_Arg1_278_8* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_1450e40_Self_170_60;
struct Unk_1450e40_Self_170 {
    u64 _0[0xc];
    Unk_1450e40_Self_170_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1450e40_Self_170, field_60, 0x60);
struct Unk_1450e40_Self_90;
struct Unk_1450e40_Self {
    u64 _0[0x12];
    Unk_1450e40_Self_90* field_90;
    void* field_98;
    s32 field_a0;
    u8 field_a4[0x5];
    u8 field_a9;
    u8 field_aa;
    u8 _ab[0x1];
    u8 field_ac[0xc4];
    Unk_1450e40_Self_170* field_170;
};
PKMN_OFFSET_ASSERT(Unk_1450e40_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1450e40_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1450e40_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1450e40_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_1450e40_Self, field_a9, 0xa9);
PKMN_OFFSET_ASSERT(Unk_1450e40_Self, field_aa, 0xaa);
PKMN_OFFSET_ASSERT(Unk_1450e40_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_1450e40_Self, field_170, 0x170);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_2432540* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_1450e40_Self_170_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1450e40_Self_170_60, field_48, 0x48);
struct Unk_1450e40_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1450e40_Self_90, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
bool Unk_144f230(void*, void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1313580(void*, u32, void*);
struct Unk_239a418;
void Unk_1314a80(void*, u32, Unk_239a418&, u8, u8);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101450e40
void Unk_1450e40(void* a0, void* a1) {
    Unk_1450e40_Self* self = static_cast<Unk_1450e40_Self*>(a0);
    Unk_1450e40_Arg1* p1_ = static_cast<Unk_1450e40_Arg1*>(a1);
    Unk_1450e40_Self_90* l0;
    Unk_1450e40_Arg1_278_8* p0;
    Unk_17e9010_Result* r0;
    u64 v0;
    Unk_23a0e68* r1;
    Unk_23a0e68* p1;
    Unk_17e9010_Result* r2;
    u64 v1;
    Unk_23a0e68* r3;
    Unk_23a0e68* p2;
    Unk_17e9010_Result* r4;
    u64 v2;
    Unk_23a0e68* r5;
    Unk_23a0e68* p3;
    Unk_17e9010_Result* r6;
    u64 v3;
    Unk_23a0e68* r7;
    Unk_17e9010_Result* r8;
    u64 v4;
    Unk_242f860* r9;
    Unk_1450e40_Self_170_60* p4;
    Unk_1450e40_Self_90* p5;
    void* p6;
    bool r10;
    Unk_1450e40_Self_90* p7;
    bool v5;
    Unk_1450e40_Self_90** p8;
    Unk_17e9010_Result* r11;
    u64 v6;
    Unk_23a0e68* r12;
    Unk_2432540* p9;
    bool r13;
    bool v7;
    p0 = Unk_24ba560->field_68;
    r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23a0e68(0x200);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1450e40_Arg1_278_48*>(&r1->field_48)->vf2();
    }
    p1 = p1_->field_278;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1450e40_Arg1_278_48*>(&p1->field_48)->vf3();
        p1_->field_278 = nullptr;
    }
    p1_->field_278 = r1;
    r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    v1 = r2->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p0);
    ++r2->field_80;
    r3 = p0->vf2(0x80, 8);
    if (r3 == nullptr) {
        p0->vf23();
    }
    new (r3) Unk_23a0e68(0x200);
    r3->field_8 = p0;
    r3->field_10 = r3;
    r3->field_18 = 0x80;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_1450e40_Arg1_278_48*>(&r3->field_48)->vf2();
    }
    p2 = p1_->field_280;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1450e40_Arg1_278_48*>(&p2->field_48)->vf3();
        p1_->field_280 = nullptr;
    }
    p1_->field_280 = r3;
    r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    v2 = r4->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v2] = reinterpret_cast<u64>(p0);
    ++r4->field_80;
    r5 = p0->vf2(0x80, 8);
    if (r5 == nullptr) {
        p0->vf23();
    }
    new (r5) Unk_23a0e68(0x200);
    r5->field_8 = p0;
    r5->field_10 = r5;
    r5->field_18 = 0x80;
    r5->field_20 = 8;
    --r4->field_80;
    if (r5 != nullptr) {
        reinterpret_cast<Unk_1450e40_Arg1_278_48*>(&r5->field_48)->vf2();
    }
    p3 = p1_->field_288;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1450e40_Arg1_278_48*>(&p3->field_48)->vf3();
        p1_->field_288 = nullptr;
    }
    p1_->field_288 = r5;
    r6 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    v3 = r6->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r6)[v3] = reinterpret_cast<u64>(p0);
    ++r6->field_80;
    r7 = p0->vf2(0x80, 8);
    if (r7 == nullptr) {
        p0->vf23();
    }
    new (r7) Unk_23a0e68(0x200);
    r7->field_8 = p0;
    r7->field_10 = r7;
    r7->field_18 = 0x80;
    r7->field_20 = 8;
    --r6->field_80;
    if (r7 != nullptr) {
        reinterpret_cast<Unk_1450e40_Arg1_278_48*>(&r7->field_48)->vf2();
    }
    r8 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    v4 = r8->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r8)[v4] = reinterpret_cast<u64>(p0);
    ++r8->field_80;
    r9 = reinterpret_cast<Unk_242f860*>(p0->vf2(0x250, 0x10));
    if (r9 == nullptr) {
        p0->vf23();
    }
    new (r9) Unk_242f860(8, 0x40, p0);
    r9->field_8 = p0;
    r9->field_10 = r9;
    r9->field_18 = 0x250;
    r9->field_20 = 0x10;
    --r8->field_80;
    if (r9 != nullptr) {
        reinterpret_cast<Unk_1450e40_Result9_48*>(&r9->field_48)->vf2();
    }
    p4 = self->field_170->field_60;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1450e40_Self_170_60_48*>(&p4->field_48)->vf2();
    label0:;
        if (Unk_Get(self->field_a0) != 0) {
            p6 = self->field_a4;
            p5 = self->field_90;
            l0 = p5;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_1450e40_Self_90_48*>(&p5->field_48)->vf2();
            }
            r10 = Unk_144f230(p6, &l0);
            p7 = l0;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_1450e40_Self_90_48*>(&p7->field_48)->vf3();
            }
            v5 = r10;
            p8 = &self->field_90;
        } else {
            v5 = false;
            p8 = &self->field_90;
        }
        if (v5) {
            l0 = reinterpret_cast<Unk_1450e40_Self_90*>(0x64f89410558a4020);
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), reinterpret_cast<u64*>(&l0),
                       reinterpret_cast<Unk_239a418*>(r7));
            Unk_1313580(r9, 0, self->field_90);
        } else {
            l0 = reinterpret_cast<Unk_1450e40_Self_90*>(0x64f89710558a4539);
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), reinterpret_cast<u64*>(&l0),
                       reinterpret_cast<Unk_239a418*>(r7));
            Unk_1313580(r9, 0, *p8);
        }
        r11 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        v6 = r11->field_80;
        if (v6 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r11)[v6] = reinterpret_cast<u64>(p0);
        ++r11->field_80;
        r12 = p0->vf2(0x80, 8);
        if (r12 == nullptr) {
            p0->vf23();
        }
        new (r12) Unk_23a0e68(reinterpret_cast<const u16*>(self->field_ac));
        r12->field_8 = p0;
        r12->field_10 = r12;
        r12->field_18 = 0x80;
        r12->field_20 = 8;
        --r11->field_80;
        if (r12 != nullptr) {
            reinterpret_cast<Unk_1450e40_Arg1_278_48*>(&r12->field_48)->vf2();
        }
        Unk_1314a80(r9, 1, *reinterpret_cast<Unk_239a418*>(r12), self->field_aa, self->field_a9);
        Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(r9), p1_->field_278,
                         *reinterpret_cast<Unk_239a418*>(r7));
        Unk_1313580(r9, 2, self->field_98);
        if (self->field_a0 != 0) {
            p9 = Unk_Copied(Unk_24ba4e0->field_1e8);
            r13 = p9->Unk_136b5e0(self->field_98);
            if (p9 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p9->field_48)->vf3();
            }
            v7 = r13;
        } else {
            v7 = false;
        }
        if (v7) {
            l0 = reinterpret_cast<Unk_1450e40_Self_90*>(0xf518a1aad1ba5ad7);
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), reinterpret_cast<u64*>(&l0),
                       reinterpret_cast<Unk_239a418*>(r7));
            Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(r9), p1_->field_280,
                             *reinterpret_cast<Unk_239a418*>(r7));
            l0 = reinterpret_cast<Unk_1450e40_Self_90*>(0xf518a2aad1ba5c8a);
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), reinterpret_cast<u64*>(&l0),
                       reinterpret_cast<Unk_239a418*>(r7));
        } else {
            l0 = reinterpret_cast<Unk_1450e40_Self_90*>(0x211f89b1332436c0);
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), reinterpret_cast<u64*>(&l0),
                       reinterpret_cast<Unk_239a418*>(r7));
            Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(r9), p1_->field_280,
                             *reinterpret_cast<Unk_239a418*>(r7));
            l0 = reinterpret_cast<Unk_1450e40_Self_90*>(0x211f8cb133243bd9);
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), reinterpret_cast<u64*>(&l0),
                       reinterpret_cast<Unk_239a418*>(r7));
        }
        Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(r9), p1_->field_288,
                         *reinterpret_cast<Unk_239a418*>(r7));
        reinterpret_cast<Unk_1450e40_Arg1_278_48*>(&r12->field_48)->vf3();
        if (p4 != nullptr) {
            reinterpret_cast<Unk_1450e40_Self_170_60_48*>(&p4->field_48)->vf3();
        }
        if (r9 != nullptr) {
            reinterpret_cast<Unk_1450e40_Result9_48*>(&r9->field_48)->vf3();
        }
        reinterpret_cast<Unk_1450e40_Arg1_278_48*>(&r7->field_48)->vf3();
        return;
    }
    goto label0;
}
