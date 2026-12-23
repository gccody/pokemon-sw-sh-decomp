// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_11061d0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_14bd420_Arg1;
struct Unk_14bd420_Self_180;
struct Unk_2443150_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2443150 : Unk_236d378, Unk_2443150_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_2443150(void*, u32);
    u32 field_50;
    u8 _54[0x4];
    Unk_14bd420_Arg1* field_58;
    u8 _60[0x8];
    u64 field_68;
    u8 field_70[0x80];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 _110[0x60];
    u8 field_170[0x10];
    Unk_14bd420_Self_180* field_180;
    Unk_14bd420_Arg1* field_188;
    u64 field_190;
    u64 field_198;
    s32 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_2443150, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2443150, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2443150, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2443150, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2443150, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2443150, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2443150, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2443150, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2443150, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2443150, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_2443150, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_2443150, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_2443150, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2443150, field_1a0, 0x1a0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2443000 {
    Unk_2443000();
};
struct Unk_14bd420_Self_180 {
    virtual void vf0();
    u8 _8[0x3c8];
};
struct Unk_14bd420_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14bd420_Self_180* vf2(s64, u32);
    virtual void vf3(void*, u64, u64);
};
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
struct Unk_24431b8 {
    virtual ~Unk_24431b8();
    virtual void vf2();
    virtual void vf3();
    Unk_24431b8() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_11061d0_set(Unk_11061d0*);
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
}

// 0x71014bd420
Unk_2443150::Unk_2443150(void* a0, u32 a1) : Unk_236d378() {
    Unk_14bd420_Arg1* p1_ = static_cast<Unk_14bd420_Arg1*>(a0);
    field_50 = 0;
    field_100 = 0;
    field_108 = 0;
    field_68 = 0;
    field_f0 = 0;
    field_f8 = 0;
    field_58 = p1_;
    memset(field_70, 0, 0x20);
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_236d618;
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(field_170));
    Unk_14bd420_Arg1* p0 = field_58;
    memset(&field_180, 0, 0x20);
    s64 v3 = static_cast<s64>(static_cast<s32>(a1)) * 0x3d0;
    field_1a0 = a1;
    Unk_14bd420_Self_180* r1 = p0->vf2(v3, 0x10);
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v4 = r2->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v4] = reinterpret_cast<u64>(p0);
    ++r2->field_80;
    u64 v5 = 0;
    while (v5 != static_cast<u64>(static_cast<s64>(static_cast<s32>(a1)))) {
        memset(reinterpret_cast<Unk_Stride<0x3d0>*>(r1) + v5, 0, 0x3d0);
        new (reinterpret_cast<Unk_Stride<0x3d0>*>(r1) + v5) Unk_2443000();
        new (reinterpret_cast<Unk_Stride<0x3d0>*>(r1) + v5) Unk_24431b8;
        Unk_2443000* p1 =
            reinterpret_cast<Unk_2443000*>(reinterpret_cast<Unk_Stride<0x3d0>*>(r1) + v5);
        v5 = v5 + 1;
    }
    --r2->field_80;
    Unk_14bd420_Self_180* p2 = field_180;
    field_180 = r1;
    if (p2 != nullptr) {
        u64 v6 = field_190;
        if (v6 >= 0x3d0) {
            Unk_14bd420_Self_180* p3 = p2;
            u64 v7 = 0;
            do {
                p3->vf0();
                p3 = p3 + 1;
                v7 = v7 + 1;
            } while (v7 < v6 / 976);
        }
        field_188->vf3(p2, field_190, field_198);
    }
    *&field_188 = p0;
    *&field_190 = v3;
    *&field_198 = 0x10;
}
