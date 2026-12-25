// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1233400_Self_0 {
    u64 _0[0x200];
    u8 field_1000[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1233400_Self_0, field_1000, 0x1000);
struct Unk_1233400_Return {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1233400_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1233400_Return, field_8, 0x8);
extern "C" void* memmove(void*, const void*, unsigned long);

// 0x7101233400
Unk_1233400_Return Unk_1233400(u64 a0, void* a1, void* a2, u64 a3, void* a4, void* a5) {
    u64* p2_ = static_cast<u64*>(a2);
    void** p4_ = static_cast<void**>(a4);
    if (reinterpret_cast<void*>(a3) != a1) {
        u64 v1 =
            reinterpret_cast<u64>((reinterpret_cast<u64>(p2_) - a0) +
                                  static_cast<Unk_Stride<0x40>*>(
                                      reinterpret_cast<void*>(static_cast<s64>(a3 - *p2_) >> 3))) -
            (static_cast<s64>(reinterpret_cast<u64>(a1) -
                              reinterpret_cast<u64>(*reinterpret_cast<Unk_1233400_Self_0**>(a0))) >>
             3);
        if (static_cast<s64>(v1) >= 1) {
            void* p1 = a1;
            void* p2 = a5;
            s64 v2 = v1;
            void** p3 = p4_;
            Unk_1233400_Self_0** p4 = reinterpret_cast<Unk_1233400_Self_0**>(a0);
            do {
                Unk_1233400_Self_0* p5 = *p4;
                s64 v3 = static_cast<s64>(reinterpret_cast<u64>(p5->field_1000) -
                                          reinterpret_cast<u64>(p1)) >>
                         3;
                void* p6 = v3 <= v2 ? static_cast<void*>(p5->field_1000)
                                    : static_cast<void*>(static_cast<Unk_Stride<0x8>*>(p1) + v2);
                s64 v4 = v3 > v2 ? v2 : v3;
                void** p19;
                void* p20;
                if (p6 != p1) {
                    void* p7 = p1;
                    void* p8 = p2;
                    void** p9 = p3;
                    do {
                        void* p10 = *p9;
                        u64 v5 = reinterpret_cast<u64>(static_cast<u8*>(p10) + 0x1000) -
                                 reinterpret_cast<u64>(p8);
                        s64 v6 = static_cast<s64>(v5) >> 3;
                        s64 v7 = static_cast<s64>(reinterpret_cast<u64>(p6) -
                                                  reinterpret_cast<u64>(p7)) >>
                                 3;
                        void* p11 = v7 > v6 ? static_cast<void*>(static_cast<u8*>(p7) + v5) : p6;
                        s64 v8 = v7 > v6 ? v6 : v7;
                        u64 v9 = reinterpret_cast<u64>(p11) - reinterpret_cast<u64>(p7);
                        if (p11 != p7) {
                            memmove(p8, static_cast<const void*>(p7), v9);
                        }
                        void* p15;
                        void** p16;
                        if (v8 != 0) {
                            void* p12 = *p9;
                            s64 v10 = v8 + (static_cast<s64>(reinterpret_cast<u64>(p8) -
                                                             reinterpret_cast<u64>(p12)) >>
                                            3);
                            if (v10 >= 1) {
                                void** p13 = reinterpret_cast<void**>(
                                    reinterpret_cast<u8*>(p9) +
                                    (static_cast<u64>(v10) >> 6 & 0x3fffffffffffff8));
                                void* p14 = *p13;
                                p15 = static_cast<Unk_Stride<0x8>*>(p14) + (v10 & 0x1ff);
                                p16 = p13;
                            } else {
                                s64 v11 = 0x1ff - v10;
                                s64 v12 = v11 < 0 ? 0x3fe - v10 : v11;
                                void** p17 = reinterpret_cast<void**>(reinterpret_cast<u64>(p9) -
                                                                      (v12 >> 9 << 3));
                                void* p18 = *p17;
                                p15 = reinterpret_cast<void*>(
                                    reinterpret_cast<u64>(static_cast<Unk_Stride<0x8>*>(p18) +
                                                          ((v12 & 0x1ffffffffffffe00) - v11)) +
                                    0xff8);
                                p16 = p17;
                            }
                        } else {
                            p15 = p8;
                            p16 = p9;
                        }
                        p7 = p11;
                        p8 = p15;
                        p9 = p16;
                    } while (p7 != p6);
                    p19 = p9;
                    p20 = p8;
                } else {
                    p19 = p3;
                    p20 = p2;
                }
                s64 v13 = v2 - v4;
                void* p24;
                Unk_1233400_Self_0** p25;
                if (v4 != 0) {
                    Unk_1233400_Self_0* p21 = *p4;
                    s64 v14 =
                        v4 +
                        (static_cast<s64>(reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p21)) >>
                         3);
                    if (v14 >= 1) {
                        Unk_1233400_Self_0** p22 = reinterpret_cast<Unk_1233400_Self_0**>(
                            reinterpret_cast<u8*>(p4) +
                            (static_cast<u64>(v14) >> 6 & 0x3fffffffffffff8));
                        Unk_1233400_Self_0* p23 = *p22;
                        p24 = reinterpret_cast<Unk_Stride<0x8>*>(p23) + (v14 & 0x1ff);
                        p25 = p22;
                    } else {
                        s64 v15 = 0x1ff - v14;
                        s64 v16 = v15 < 0 ? 0x3fe - v14 : v15;
                        Unk_1233400_Self_0** p26 = reinterpret_cast<Unk_1233400_Self_0**>(
                            reinterpret_cast<u64>(p4) - (v16 >> 9 << 3));
                        Unk_1233400_Self_0* p27 = *p26;
                        p24 = reinterpret_cast<void*>(
                            reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x8>*>(p27) +
                                                  ((v16 & 0x1ffffffffffffe00) - v15)) +
                            0xff8);
                        p25 = p26;
                    }
                } else {
                    p24 = p1;
                    p25 = p4;
                }
                p1 = p24;
                p2 = p20;
                v2 = v13;
                p3 = p19;
                p4 = p25;
            } while (v2 > 0);
            return {p3, p2};
        }
        return {p4_, a5};
    }
    return {p4_, a5};
}
