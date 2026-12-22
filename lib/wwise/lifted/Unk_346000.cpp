// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_34e250_Reader;
struct Unk_35f2d0_Self;
struct Unk_35f3b0_Point;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_346000_S0 {
    u8 _0[0x1];
    bool field_1;
};
PKMN_OFFSET_ASSERT(Unk_346000_S0, field_1, 0x1);
struct Unk_346000_S1 {
    u8 _0[0x2];
    bool field_2;
};
PKMN_OFFSET_ASSERT(Unk_346000_S1, field_2, 0x2);
struct Unk_346000_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_346000_Self, field_8, 0x8);
u32 Unk_34e590(Unk_34e250_Reader*, void*, u32);
void* Unk_3045e0(s32, u64);
void Unk_35f3b0(Unk_35f2d0_Self*, u32, u32, u32, const Unk_35f3b0_Point*, u32);
void Unk_3047c0(s32, void*);
extern u64 Unk_24bbbd0;
extern void* Unk_24bbc00;
extern u32 Unk_237e820;

// 0x7100346000
u32 Unk_346000(void* a0, u32 a1) {
    Unk_346000_Self* self = static_cast<Unk_346000_Self*>(a0);
    if (a1 == 0) {
        return 2;
    }
    u64 v0 = Unk_24bbbd0;
    if (v0 == 0) {
        return 2;
    }
    u64 v1 = 0;
    u32 v6;
    void* p1;
    for (;;) {
        u8 l0;
        u32 r0 = Unk_34e590(reinterpret_cast<Unk_34e250_Reader*>(self->field_8), &l0, 1);
        if (r0 == 1) {
            void* p0 = Unk_24bbc00;
            Unk_Stride<0x2>* v2 = static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(v1)) + v1;
            static_cast<u8*>(p0)[reinterpret_cast<u64>(v2)] = l0 != 0;
            u8 l1;
            u32 r1 = Unk_34e590(reinterpret_cast<Unk_34e250_Reader*>(self->field_8), &l1, 1);
            if (r1 == 1) {
                u16 l2;
                u32 r2 = Unk_34e590(reinterpret_cast<Unk_34e250_Reader*>(self->field_8), &l2, 2);
                if (r2 == 1) {
                    u16 v3 = l2;
                    u32 v4 = Unk_237e820;
                    void* r3 = Unk_3045e0(v4, reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(static_cast<u64>(v3))) + v3) << 2);
                    if (r3 != nullptr) {
                        u16 v5 = l2;
                        u32 r4 = Unk_34e590(reinterpret_cast<Unk_34e250_Reader*>(self->field_8), r3, v5 + (v5 << 1) << 2);
                        if (r4 != 1) {
                            v6 = r4;
                            p1 = r3;
                            break;
                        }
                        void* p2 = Unk_24bbc00;
                        u16 v7 = l2;
                        u8 v8 = l1;
                        Unk_35f3b0(static_cast<Unk_35f2d0_Self*>(p2), static_cast<u32>(v1), 0, v7, static_cast<const Unk_35f3b0_Point*>(r3), v8);
                        u32 v9 = Unk_237e820;
                        Unk_3047c0(v9, r3);
                        u32 r5 = Unk_34e590(reinterpret_cast<Unk_34e250_Reader*>(self->field_8), &l0, 1);
                        if (r5 != 1) {
                            return r5;
                        }
                        void* p3 = Unk_24bbc00;
                        reinterpret_cast<Unk_346000_S0*>(static_cast<u8*>(p3) + reinterpret_cast<u64>(v2))->field_1 = l0 != 0;
                        u8 v10 = l0;
                        u32 r6 = Unk_34e590(reinterpret_cast<Unk_34e250_Reader*>(self->field_8), &l1, 1);
                        if (r6 != 1) {
                            return r6;
                        }
                        u32 r7 = Unk_34e590(reinterpret_cast<Unk_34e250_Reader*>(self->field_8), &l2, 2);
                        if (r7 != 1) {
                            return r7;
                        }
                        u16 v11 = l2;
                        u32 v12 = Unk_237e820;
                        void* r8 = Unk_3045e0(v12, reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(static_cast<u64>(v11))) + v11) << 2);
                        if (r8 != nullptr) {
                            u16 v13 = l2;
                            u32 r9 = Unk_34e590(reinterpret_cast<Unk_34e250_Reader*>(self->field_8), r8, v13 + (v13 << 1) << 2);
                            if (r9 != 1) {
                                v6 = r9;
                                p1 = r8;
                                break;
                            }
                            void* p4 = Unk_24bbc00;
                            u16 v14 = l2;
                            u8 v15 = l1;
                            Unk_35f3b0(static_cast<Unk_35f2d0_Self*>(p4), static_cast<u32>(v1), 1, v14, static_cast<const Unk_35f3b0_Point*>(r8), v15);
                            u32 v16 = Unk_237e820;
                            Unk_3047c0(v16, r8);
                            u32 r10 = Unk_34e590(reinterpret_cast<Unk_34e250_Reader*>(self->field_8), &l0, 1);
                            if (r10 != 1) {
                                return r10;
                            }
                            void* p5 = Unk_24bbc00;
                            u8 v17 = l0;
                            reinterpret_cast<Unk_346000_S1*>(static_cast<u8*>(p5) + reinterpret_cast<u64>(v2))->field_2 = v17 != 0;
                            u32 r11 = Unk_34e590(reinterpret_cast<Unk_34e250_Reader*>(self->field_8), &l1, 1);
                            if (r11 != 1) {
                                return r11;
                            }
                            u32 r12 = Unk_34e590(reinterpret_cast<Unk_34e250_Reader*>(self->field_8), &l2, 2);
                            if (r12 != 1) {
                                return r12;
                            }
                            u16 v18 = l2;
                            u32 v19 = Unk_237e820;
                            void* r13 = Unk_3045e0(v19, reinterpret_cast<u64>(static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(static_cast<u64>(v18))) + v18) << 2);
                            if (r13 != nullptr) {
                                u16 v20 = l2;
                                u32 r14 = Unk_34e590(reinterpret_cast<Unk_34e250_Reader*>(self->field_8), r13, v20 + (v20 << 1) << 2);
                                if (r14 == 1) {
                                    void* p6 = Unk_24bbc00;
                                    u16 v21 = l2;
                                    u8 v22 = l1;
                                    Unk_35f3b0(static_cast<Unk_35f2d0_Self*>(p6), static_cast<u32>(v1), 2, v21, static_cast<const Unk_35f3b0_Point*>(r13), v22);
                                    u32 v23 = Unk_237e820;
                                    Unk_3047c0(v23, r13);
                                    if (v1 + 1 < 2) {
                                        v1 = 1;
                                        continue;
                                    }
                                    return 1;
                                }
                                v6 = r14;
                                p1 = r13;
                                break;
                            }
                        }
                    }
                    return 0x34;
                }
                return r2;
            }
            return r1;
        }
        return r0;
    }
    u32 v24 = Unk_237e820;
    Unk_3047c0(v24, p1);
    return v6;
}
