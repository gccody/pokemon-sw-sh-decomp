// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_16305b0;
namespace nn {
namespace nex {
struct String;
}
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_107ad20_Local1c0 {
    u16 field_0;
    u8 _2[0x6];
    u64 field_8;
    u8 field_10[0xf0];
};
PKMN_OFFSET_ASSERT(Unk_107ad20_Local1c0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_107ad20_Local1c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_107ad20_Local1c0, field_10, 0x10);
struct nn::nex::String {
    void Unk_15bc310();
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(nn::nex::String, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::String, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::String, field_20, 0x20);
struct Unk_107ad20_Local208 {
    u64 _0[0x4];
};
struct Unk_107ad20_S0 {
    u64 _0[0x10];
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
Unk_107ad20_Local208 Unk_158a790(void*, u64);
nn::nex::String Unk_16305f0(const Unk_16305b0*);
u64 Unk_15bccf0(const nn::nex::String*, char*, u64);
void Unk_67c910(u16*, u64, const char*, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710107ad20
bool Unk_107ad20(void* a0, u64 a1, void* a2) {
    u64* self = static_cast<u64*>(a0);
    Unk_107ad20_S0 l0;
    Unk_107ad20_Local1c0 l1;
    nn::nex::String l2;
    u64 r0;
    u64 v0;
    u64 v1;
    bool v2;
label0:;
    memset(&l0, 0, 0x80);
    l1.field_8 = 0;
    memset(l1.field_10, 0, 0xf0);
    new (&l2) Unk_23a2630;
    l2.field_8 = false;
    l2.field_18 = &l2.field_8;
    l2.field_20 = 0x10;
    *reinterpret_cast<u64*>(&l1) = 0;
    Unk_15bc1e0(&l2, static_cast<const char*>(a2), static_cast<u64>(-1));
    Unk_107ad20_Local208 l3 = Unk_158a790(&l2, a1);
    nn::nex::String l4 = Unk_16305f0(reinterpret_cast<const Unk_16305b0*>(&l3));
    r0 = Unk_15bccf0(reinterpret_cast<const nn::nex::String*>(&l4), reinterpret_cast<char*>(&l0),
                     0x80);
    Unk_67c910(reinterpret_cast<u16*>(&l1), 0x80, reinterpret_cast<const char*>(&l0), 0x80);
    if (r0 - 1 < 0xf) {
    label1:;
        v0 = 0xf - r0;
        if (v0 != 0) {
        label2:;
            v1 = 0;
            for (;;) {
            label3:;
                *reinterpret_cast<u16*>(
                    reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x2>*>(self) + v1) + 8) =
                    0x30;
                if (v0 == v1 + 1) {
                    break;
                }
            label4:;
                v1 = v1 + 1;
            }
        label5:;
        }
    label6:;
        if (v0 <= 0xd) {
        label7:;
            memcpy(reinterpret_cast<void*>(
                       reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x2>*>(self) + v0) + 8),
                   reinterpret_cast<const void*>(&l1), (r0 << 1) - 2);
        }
    label8:;
        *self = a1;
        v2 = true;
    } else {
    label9:;
        v2 = false;
    }
label10:;
    new (&l4) Unk_23a2630;
    (&l4)->Unk_15bc310();
    new (&l2) Unk_23a2630;
    (&l2)->Unk_15bc310();
    return v2;
}
