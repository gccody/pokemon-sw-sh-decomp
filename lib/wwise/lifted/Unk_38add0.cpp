// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_38add0_Arg1_10;
struct Unk_38add0_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
    Unk_38add0_Arg1_10* field_10;
    void* field_18;
    u16 field_20;
    u8 _22[0x6];
    u8 field_28;
    u8 _29[0x3];
    u8 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_38add0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38add0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38add0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_38add0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_38add0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_38add0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_38add0_Arg1, field_2c, 0x2c);
struct Unk_38add0_Arg2 {
    u32 field_0;
    u8 _4[0x4];
    Unk_38add0_Arg1_10* field_8;
};
PKMN_OFFSET_ASSERT(Unk_38add0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38add0_Arg2, field_8, 0x8);
struct Unk_38add0_Arg1_10 {
    void* field_0;
    u32 field_8;
    u32 field_c;
    u16 field_10;
};
PKMN_OFFSET_ASSERT(Unk_38add0_Arg1_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38add0_Arg1_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_38add0_Arg1_10, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_38add0_Arg1_10, field_10, 0x10);
struct Unk_24bbbc0_Data_0 {
    u64 _0[0xf];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_24bbbc0_Data_0, field_78, 0x78);
void Unk_3047c0(s32, void*);
u32 Unk_3896d0(void*, u32);
void Unk_389cd0(void*);
void Unk_389a00(void*);
extern u32 Unk_237e820;
extern Unk_24bbbc0_Data_0* Unk_24bbbc0;

// 0x710038add0
u32 Unk_38add0(u64, u64 a1, u64 a2) {
    if (reinterpret_cast<Unk_38add0_Arg1*>(a1)->field_0 == 0) {
        if (reinterpret_cast<Unk_38add0_Arg1*>(a1)->field_2c == 0) {
            Unk_38add0_Arg1_10* p0 = reinterpret_cast<Unk_38add0_Arg2*>(a2)->field_8;
            if (p0 != nullptr) {
                Unk_38add0_Arg1_10* p1 = reinterpret_cast<Unk_38add0_Arg1*>(a1)->field_10;
                if (p1 != nullptr) {
                    if (p1->field_10 - 1 == 0) {
                        void* p2 = p1->field_0;
                        if (p2 != nullptr) {
                            p1->field_8 = 0;
                            Unk_3047c0(Unk_237e820, p2);
                            p1->field_0 = nullptr;
                            p1->field_c = 0;
                        }
                        Unk_3047c0(Unk_237e820, p1);
                    } else {
                        --p1->field_10;
                    }
                }
                reinterpret_cast<Unk_38add0_Arg1*>(a1)->field_10 = p0;
                ++p0->field_10;
                u32 v0 = reinterpret_cast<Unk_38add0_Arg2*>(a2)->field_0;
                reinterpret_cast<Unk_38add0_Arg1*>(a1)->field_20 = v0;
                reinterpret_cast<Unk_38add0_Arg1*>(a1)->field_18 = static_cast<Unk_Stride<0x18>*>(reinterpret_cast<Unk_38add0_Arg1*>(a1)->field_8) + static_cast<u16>(static_cast<u64>(v0));
            }
            u32 r0 = Unk_3896d0(reinterpret_cast<void*>(a1), Unk_24bbbc0->field_78);
            if (!(reinterpret_cast<Unk_38add0_Arg1*>(a1)->field_28 & 2)) {
                Unk_389cd0(reinterpret_cast<void*>(a1));
                reinterpret_cast<Unk_38add0_Arg2*>(a2)->field_0 = reinterpret_cast<Unk_38add0_Arg1*>(a1)->field_20;
                Unk_38add0_Arg1_10* p3 = reinterpret_cast<Unk_38add0_Arg1*>(a1)->field_10;
                Unk_38add0_Arg1_10* p4 = reinterpret_cast<Unk_38add0_Arg2*>(a2)->field_8;
                if (p4 != nullptr) {
                    if (p4->field_10 - 1 == 0) {
                        void* p5 = p4->field_0;
                        if (p5 != nullptr) {
                            p4->field_8 = 0;
                            Unk_3047c0(Unk_237e820, p5);
                            p4->field_0 = nullptr;
                            p4->field_c = 0;
                        }
                        Unk_3047c0(Unk_237e820, p4);
                    } else {
                        --p4->field_10;
                    }
                }
                reinterpret_cast<Unk_38add0_Arg2*>(a2)->field_8 = p3;
                if (p3 != nullptr) {
                    ++p3->field_10;
                    return r0;
                }
                return r0;
            }
            return r0;
        }
        Unk_389a00(reinterpret_cast<void*>(a1));
    }
    return 2;
}
