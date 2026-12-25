// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660_Deleter;
struct Unk_5b89b0_Node;
namespace std {
inline namespace __1 {
template <typename, typename>
struct unique_ptr;
}
}  // namespace std
struct Unk_5aabd0_S0;
struct Unk_5aabd0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5aabd0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5aabd0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_5aabd0_Self_18;
struct Unk_5aabd0_Self {
    void* field_0;
    void* field_8;
    u64 field_10;
    Unk_5aabd0_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_5aabd0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5aabd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5aabd0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5aabd0_Self, field_18, 0x18);
struct Unk_5aabd0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5b5590_Arg1_0;
struct Unk_5b5590_Arg1_8;
struct Unk_5b5590_Arg1_0_28;
struct Unk_5b5590_Arg1_0_50;
struct Unk_5b5590_Arg1_0_90;
struct Unk_5b5590_Arg1_0_a8;
struct Unk_5b5590_Arg1_0_c0;
struct Unk_5b5590_Arg1_0 {
    u64 _0[0x5];
    Unk_5b5590_Arg1_0_28* field_28;
    u8 _30[0x20];
    Unk_5b5590_Arg1_0_50* field_50;
    u8 field_58[0x38];
    Unk_5b5590_Arg1_0_90* field_90;
    u8 _98[0x10];
    Unk_5b5590_Arg1_0_a8* field_a8;
    u8 _b0[0x10];
    Unk_5b5590_Arg1_0_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_5b5590_Arg1_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5b5590_Arg1_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5b5590_Arg1_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5b5590_Arg1_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5b5590_Arg1_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_5b5590_Arg1_0, field_c0, 0xc0);
template <>
struct std::__1::unique_ptr<Unk_5b89b0_Node, Unk_23f4660_Deleter> {
    ~unique_ptr();
};
struct Unk_5b5590_Arg1_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5b5590_Arg1_0_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b5590_Arg1_0_c0, field_48, 0x48);
struct Unk_5b5590_Arg1_0_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b5590_Arg1_0_a8, field_48, 0x48);
struct Unk_5b5590_Arg1_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b5590_Arg1_0_90, field_48, 0x48);
struct Unk_5b5590_Arg1_0_50 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b5590_Arg1_0_50, field_48, 0x48);
struct Unk_5b5590_Arg1_0_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b5590_Arg1_0_28, field_48, 0x48);

// 0x71005aabd0
void Unk_5aabd0(void* a0) {
    Unk_5aabd0_Self* self = static_cast<Unk_5aabd0_Self*>(a0);
    void* p0 = self->field_0;
    if (p0 == nullptr) {
        return;
    }
    void* p1 = self->field_8;
    if (p1 != p0) {
        u64 v0 = reinterpret_cast<u64>(p0) - reinterpret_cast<u64>(p1);
        u64 v1 = 0;
        for (;;) {
            Unk_5aabd0_S0* p2 = reinterpret_cast<Unk_5aabd0_S0*>(static_cast<u8*>(p1) + v1);
            u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x30);
            if (v2 != 0) {
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x28) = v2;
                (*reinterpret_cast<Unk_5aabd0_S1**>(reinterpret_cast<u8*>(p2) - 0x18))
                    ->vf3(v2, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x20) - v2, 0x10);
                u64 v3 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x68);
                if (v3 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x60) = v3;
                    (*reinterpret_cast<Unk_5aabd0_S2**>(reinterpret_cast<u8*>(p2) - 0x50))
                        ->vf3(v3, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x58) - v3,
                              4);
                }
                u64 v4 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0xa0);
                if (v4 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x98) = v4;
                    (*reinterpret_cast<Unk_5aabd0_S3**>(reinterpret_cast<u8*>(p2) - 0x88))
                        ->vf3(v4, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x90) - v4,
                              4);
                }
                if (v0 == v1 - 0xa8) {
                    break;
                }
                v1 = v1 - 0xa8;
            } else {
                u64 v5 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x68);
                if (v5 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x60) = v5;
                    (*reinterpret_cast<Unk_5aabd0_S2**>(reinterpret_cast<u8*>(p2) - 0x50))
                        ->vf3(v5, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x58) - v5,
                              4);
                }
                u64 v6 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0xa0);
                if (v6 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x98) = v6;
                    (*reinterpret_cast<Unk_5aabd0_S3**>(reinterpret_cast<u8*>(p2) - 0x88))
                        ->vf3(v6, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2) - 0x90) - v6,
                              4);
                }
                if (v0 == v1 - 0xa8) {
                    break;
                }
                v1 = v1 - 0xa8;
            }
        }
    }
    void* p3 = self->field_0;
    self->field_8 = p0;
    self->field_18->vf3(p3, self->field_10 - reinterpret_cast<u64>(p3), 8);
}
