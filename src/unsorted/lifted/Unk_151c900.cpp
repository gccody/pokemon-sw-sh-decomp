// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14dbb10_Self;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2444020 {
    u64 vf6();
};
struct Unk_2432ae0 {
    bool Unk_1379f90(u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_151c900_S0 {
    u32 _0[0x1];
};
u64 Unk_14dbb10(const Unk_14dbb10_Self*, u64);
u32 Unk_12fa520(u32);
bool Unk_1379a10(u64, u32);
bool Unk_13794f0(Unk_2432ae0*, u32, u32*, u8*, u16*, u32*, u8*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710151c900
void Unk_151c900(u64 a0, void* a1) {
    Unk_2444020** p1_ = static_cast<Unk_2444020**>(a1);
    u32 l0;
    u16 l2;
    u32 l3;
    Unk_151c900_S0 l1;
    u8 l4;
    Unk_2432ae0* p0;
    u32 v0;
    s64 v1;
    u64 r0;
    u32 r1;
    u32 v2;
    s64 v3;
label0:;
    p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
    label1:;
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
label2:;
    if (static_cast<s64>((*p1_)->Unk_2444020::vf6()) >= 1) {
    label3:;
        v0 = 0;
        v1 = 0;
        for (;;) {
        label4:;
            r0 = Unk_14dbb10(reinterpret_cast<const Unk_14dbb10_Self*>(Unk_Get(*p1_)), v1);
            r1 = Unk_12fa520(static_cast<u32>(r0));
            if (r1 != 0 && Unk_1379a10(reinterpret_cast<u64>(p0), static_cast<u32>(r0)) &&
                Unk_13794f0(p0, static_cast<u32>(r0), &l0, reinterpret_cast<u8*>(&l1), &l2, &l3,
                            &l4) &&
                (l4 == 0 || p0->Unk_1379f90(static_cast<u32>(r0))) &&
                static_cast<u16>(static_cast<u32>(r0 >> 0x20)) == l2 &&
                static_cast<u32>(r0 >> 0x30 & 1) == l4) {
            label5:;
                if (v0 == 0x190) {
                    break;
                }
            label6:;
                reinterpret_cast<Unk_ItemsAt<u32, 0xa8>*>(reinterpret_cast<void*>(a0))->Unk_At(v0) =
                    static_cast<u32>(r0);
                v2 = v0 + 1;
            } else {
            label7:;
                v2 = v0;
            }
        label8:;
            v3 = v1 + 1;
            if (static_cast<s64>((*p1_)->Unk_2444020::vf6()) <= v3) {
            label9:;
                return;
            }
        label10:;
            v0 = v2;
            v1 = v3;
        }
    label11:;
        return;
    }
label12:;
}
