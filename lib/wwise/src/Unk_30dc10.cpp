// Scope: common
#include <types.h>
struct Unk_30de80_Arg;
struct Unk_30de80_Self;
struct Unk_3476d0_Obj;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_30dc10_Self {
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
    virtual void vf15();
    virtual void vf16();
    virtual u32 vf17();
    u8 _8[0x8];
    u32 field_10;
    u8 _14[0xe4];
    u32 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_30dc10_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_30dc10_Self, field_f8, 0xf8);
struct Unk_3046a0_Result {
    u32 field_0;
    u8 _4[0x4];
    f64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3046a0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3046a0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3046a0_Result, field_10, 0x10);
struct Unk_30dc10_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_30dc10_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_30dc10_Arg1, field_8, 0x8);
struct Unk_30dc10_S0 {
    void* field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_30dc10_S0, field_0, 0x0);
u32 Unk_309ac0(void*, void*, void*, u32);
Unk_3046a0_Result* Unk_3046a0(s32, u64, u32);
void* Unk_3045e0(s32, u64);
void Unk_3047c0(s32, void*);
void Unk_304740(s32, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
u32 Unk_30de80(Unk_30de80_Self*, const Unk_30de80_Arg*, u32);
void Unk_349be0_update(u64, u32, u32, u32);
extern u32 Unk_2382e68;
extern u32 Unk_237e820;
extern u64 Unk_24bbbe0;

// 0x710030dc10
u32 Unk_30dc10(Unk_3476d0_Obj* a0, u32* a1, u32 a2) {
    Unk_30dc10_Self* self = reinterpret_cast<Unk_30dc10_Self*>(a0);
    Unk_30dc10_Arg1* p1_ = reinterpret_cast<Unk_30dc10_Arg1*>(a1);
    Unk_30dc10_Arg1* l0;
    u32 l1;
    u32 r0;
    Unk_30dc10_Arg1* p0;
    f64 v0;
    u32 v1;
    Unk_3046a0_Result* r1;
    u64 v2;
    Unk_3046a0_Result* p1;
    u64 v3;
    Unk_30dc10_Arg1* p2;
    u32 v4;
    Unk_30dc10_Arg1* p3;
    u32 v5;
    u32 v6;
    void* r2;
    u32 v7;
    u32 v8;
    u32 v9;
    void* p4;
    u32 v10;
    u64 v11;
    u32 v12;
    l0 = p1_;
    l1 = a2;
    if (self->vf17() == 7) {
        r0 = Unk_309ac0(self, &l0, &l1, 0);
        if (r0 == 1) {
            p0 = l0;
            f64 ms = *reinterpret_cast<f64*>(p0); f64 rate = static_cast<f64>(static_cast<u64>(Unk_2382e68));
 v0 = ms * 0.001 * rate;
            self->field_f8 = static_cast<s32>((v0 > 0.0 ? 0.5 : -0.5) + v0);
            v1 = p0->field_8;
            l0 = reinterpret_cast<Unk_30dc10_Arg1*>(reinterpret_cast<u8*>(p0) + 0xc);
            if (v1 == 0) {
                return 1;
            }
            r1 = Unk_3046a0(Unk_237e820, reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(static_cast<u64>(v1))) + v1) << 3, 8);
            if (r1 == nullptr) {
                return 0x34;
            }
            v2 = 0;
            do {
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1 + v2) + 0x10) = 0;
                v2 = v2 + 1;
            } while (static_cast<u64>(v1) != v2);
            p1 = r1;
            v3 = 0;
            do {
                p2 = l0;
                v4 = p2->field_0;
                l0 = reinterpret_cast<Unk_30dc10_Arg1*>(reinterpret_cast<u8*>(p2) + 0x4);
                p1->field_0 = v4;
                p3 = l0;
                p1->field_8 = *reinterpret_cast<f64*>(p3);
                v5 = p3->field_8;
                l0 = reinterpret_cast<Unk_30dc10_Arg1*>(reinterpret_cast<u8*>(p3) + 0xc);
                if (v5 != 0) {
                    v6 = Unk_237e820;
                    l0 = reinterpret_cast<Unk_30dc10_Arg1*>(reinterpret_cast<u8*>(p3) + 0xc + v5);
                    r2 = Unk_3045e0(v6, static_cast<u64>(v5 + 1));
                    p1->field_10 = r2;
                    if (r2 == nullptr) {
                        v7 = 2;
                        label0:;
                        if (v7 == 1) {
                            v8 = v7;
                        } else {
                            u64 v13 = 0;
                            do {
                                p4 = reinterpret_cast<Unk_30dc10_S0*>(&r1->field_10)[v13].field_0;
                                if (p4 != nullptr) {
                                    Unk_3047c0(Unk_237e820, p4);
                                }
                                ++v13;
                            } while (v13 != v1);
                            v8 = v7;
                        }
                        Unk_304740(Unk_237e820, r1);
                        return v8;
                    }
                    memcpy(r2, reinterpret_cast<const void*>(reinterpret_cast<u8*>(p3) + 0xc), static_cast<u64>(v5));
                    static_cast<u8*>(p1->field_10)[v5] = 0;
                }
                p1 = p1 + 1;
                v3 = v3 + 1;
            } while (v3 < v1);
            v7 = Unk_30de80(reinterpret_cast<Unk_30de80_Self*>(self), reinterpret_cast<const Unk_30de80_Arg*>(r1), v1);
            goto label0;
        }
        return r0;
    }
    v11 = Unk_24bbbe0;
    v12 = self->field_10;
    Unk_349be0_update(v11, v12, 7, self->vf17());
    return 0x5a;
}
