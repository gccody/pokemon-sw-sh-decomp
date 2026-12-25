// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5a6ee0_Item;
struct Unk_5aacd0_Item;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_5a3890_S0;
struct Unk_5a3890_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5a3890_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5a3890_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
template <>
struct std::__1::vector<Unk_5a6ee0_Item, Unk_2771620_Allocator<Unk_5a6ee0_Item>> {
    void __append(u64);
    void* field_0;
    void* field_8;
};
struct Unk_5a9ce0_S0;
struct Unk_5a9ce0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5a9ce0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5a9ce0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
template <>
struct std::__1::vector<Unk_5aacd0_Item, Unk_2771620_Allocator<Unk_5aacd0_Item>> {
    void __append(u64);
    u64 field_0;
    u64 field_8;
};

// 0x71005a3890
void Unk_5a3890(void* a0, u64 a1) {
    void* p0 =
        static_cast<std::__1::vector<Unk_5a6ee0_Item, Unk_2771620_Allocator<Unk_5a6ee0_Item>>*>(a0)
            ->field_0;
    void* p1 =
        static_cast<std::__1::vector<Unk_5a6ee0_Item, Unk_2771620_Allocator<Unk_5a6ee0_Item>>*>(a0)
            ->field_8;
    u64 v0 = static_cast<u64>(reinterpret_cast<Unk_Stride<0xa8>*>(p1) -
                              reinterpret_cast<Unk_Stride<0xa8>*>(p0));
    if (v0 < a1) {
        static_cast<std::__1::vector<Unk_5a6ee0_Item, Unk_2771620_Allocator<Unk_5a6ee0_Item>>*>(a0)
            ->__append(a1 - v0);
        return;
    }
    if (v0 <= a1) {
        return;
    }
    void* p2 = static_cast<u8*>(reinterpret_cast<void*>(a1 * 0xa8)) + reinterpret_cast<u64>(p0);
    if (p2 != p1) {
        u64 v1 = reinterpret_cast<u64>(static_cast<Unk_Stride<0xa8>*>(p0) + a1) -
                 reinterpret_cast<u64>(p1);
        u64 v2 = 0;
        for (;;) {
            Unk_5a3890_S0* p3 = reinterpret_cast<Unk_5a3890_S0*>(static_cast<u8*>(p1) + v2);
            u64 v3 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x38);
            if (v3 != 0) {
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x30) = v3;
                (*reinterpret_cast<Unk_5a3890_S1**>(reinterpret_cast<u8*>(p3) - 0x20))
                    ->vf3(v3, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x28) - v3, 1);
                u64 v4 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x70);
                if (v4 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x68) = v4;
                    (*reinterpret_cast<Unk_5a3890_S2**>(reinterpret_cast<u8*>(p3) - 0x58))
                        ->vf3(v4, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x60) - v4,
                              1);
                }
                u64 v5 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0xa8);
                if (v5 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0xa0) = v5;
                    (*reinterpret_cast<Unk_5a3890_S3**>(reinterpret_cast<u8*>(p3) - 0x90))
                        ->vf3(v5, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x98) - v5,
                              1);
                }
                if (v1 == v2 - 0xa8) {
                    break;
                }
                v2 = v2 - 0xa8;
            } else {
                u64 v6 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x70);
                if (v6 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x68) = v6;
                    (*reinterpret_cast<Unk_5a3890_S2**>(reinterpret_cast<u8*>(p3) - 0x58))
                        ->vf3(v6, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x60) - v6,
                              1);
                }
                u64 v7 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0xa8);
                if (v7 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0xa0) = v7;
                    (*reinterpret_cast<Unk_5a3890_S3**>(reinterpret_cast<u8*>(p3) - 0x90))
                        ->vf3(v7, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x98) - v7,
                              1);
                }
                if (v1 == v2 - 0xa8) {
                    break;
                }
                v2 = v2 - 0xa8;
            }
        }
    }
    static_cast<std::__1::vector<Unk_5a6ee0_Item, Unk_2771620_Allocator<Unk_5a6ee0_Item>>*>(a0)
        ->field_8 = p2;
}

// 0x71005a9ce0
void Unk_5a9ce0(void* a0, u64 a1) {
    u64 v0 =
        static_cast<std::__1::vector<Unk_5aacd0_Item, Unk_2771620_Allocator<Unk_5aacd0_Item>>*>(a0)
            ->field_0;
    u64 v1 =
        static_cast<std::__1::vector<Unk_5aacd0_Item, Unk_2771620_Allocator<Unk_5aacd0_Item>>*>(a0)
            ->field_8;
    u64 v2 = static_cast<u64>(reinterpret_cast<Unk_Stride<0xa8>*>(v1) -
                              reinterpret_cast<Unk_Stride<0xa8>*>(v0));
    if (v2 < a1) {
        static_cast<std::__1::vector<Unk_5aacd0_Item, Unk_2771620_Allocator<Unk_5aacd0_Item>>*>(a0)
            ->__append(a1 - v2);
        return;
    }
    if (v2 <= a1) {
        return;
    }
    u64 v3 = a1 * 0xa8;
    u64 v4 = v0 + v3;
    if (v4 != v1) {
        u64 v5 = reinterpret_cast<u64>(static_cast<Unk_Stride<0xa8>*>(reinterpret_cast<void*>(v0)) +
                                       a1) -
                 v1;
        u64 v6 = 0;
        for (;;) {
            Unk_5a9ce0_S0* p0 = reinterpret_cast<Unk_5a9ce0_S0*>(
                static_cast<u8*>(reinterpret_cast<void*>(v1)) + v6);
            u64 v7 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x30);
            if (v7 != 0) {
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x28) = v7;
                (*reinterpret_cast<Unk_5a9ce0_S1**>(reinterpret_cast<u8*>(p0) - 0x18))
                    ->vf3(v7, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x20) - v7, 0x10);
                u64 v8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x68);
                if (v8 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x60) = v8;
                    (*reinterpret_cast<Unk_5a9ce0_S2**>(reinterpret_cast<u8*>(p0) - 0x50))
                        ->vf3(v8, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x58) - v8,
                              4);
                }
                u64 v9 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0xa0);
                if (v9 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x98) = v9;
                    (*reinterpret_cast<Unk_5a9ce0_S3**>(reinterpret_cast<u8*>(p0) - 0x88))
                        ->vf3(v9, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x90) - v9,
                              4);
                }
                if (v5 == v6 - 0xa8) {
                    break;
                }
                v6 = v6 - 0xa8;
            } else {
                u64 v10 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x68);
                if (v10 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x60) = v10;
                    (*reinterpret_cast<Unk_5a9ce0_S2**>(reinterpret_cast<u8*>(p0) - 0x50))
                        ->vf3(v10, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x58) - v10,
                              4);
                }
                u64 v11 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0xa0);
                if (v11 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x98) = v11;
                    (*reinterpret_cast<Unk_5a9ce0_S3**>(reinterpret_cast<u8*>(p0) - 0x88))
                        ->vf3(v11, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x90) - v11,
                              4);
                }
                if (v5 == v6 - 0xa8) {
                    break;
                }
                v6 = v6 - 0xa8;
            }
        }
    }
    static_cast<std::__1::vector<Unk_5aacd0_Item, Unk_2771620_Allocator<Unk_5aacd0_Item>>*>(a0)
        ->field_8 = v4;
}
