// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_7c2d90;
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
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_b78b00_Self_68;
struct Unk_b78b00_Self_80;
struct Unk_236d3d8;
struct Unk_b78b00_Self {
    u64 _0[0xd];
    Unk_b78b00_Self_68* field_68;
    u32 field_70;
    u8 _74[0xc];
    Unk_b78b00_Self_80* field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    Unk_236d3d8* field_b0;
    Unk_b78b00_Self_68* field_b8;
    u64 field_c0;
    u64 field_c8;
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_b78b00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b78b00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b78b00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b78b00_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b78b00_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b78b00_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b78b00_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b78b00_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b78b00_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b78b00_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b78b00_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_b78b00_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_b78b00_Self, field_d0, 0xd0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
// 0x770 bytes, seven holders: src/unsorted/Unk_b7a5b0.cpp.
class Unk_b7a5b0 {
public:
    ~Unk_b7a5b0();
};

struct Unk_236d3d8 {
    u64 _0[0x23];
    u64 field_118;
    u8 field_120[0x80];
    u8 field_1a0[0x88];
    u8 field_228[0x88];
    u8 field_2b0[0x88];
    u8 field_338[0x88];
    u8 field_3c0[0x88];
    u8 field_448[0x88];
    u8 field_4d0[0x88];
    u8 field_558[0x88];
    u8 field_5e0[0x88];
    u8 field_668[0x88];
    u8 field_6f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_236d3d8, field_6f0, 0x6f0);
struct Unk_b78b00_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_b78b00_Arg1 {
    u64 _0[0x2];
    Unk_b78b00_Self_68* field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_b78b00_Self_80* field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_b78b00_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b78b00_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b78b00_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b78b00_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b78b00_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b78b00_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b78b00_Arg1, field_40, 0x40);
struct Unk_b78b00_Local50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b78b00_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b78b00_Local50, field_8, 0x8);
struct Unk_b78b00_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b78b00_Self_80, field_48, 0x48);
struct Unk_23c1480 {
    virtual void vf0();
    virtual void vf1();
    u64 field_8;
    alignas(16) u8 field_10[0x760];
};
struct Unk_23c1440 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1440() {}
};
struct Unk_23983c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23983c0() {}
};
struct Unk_23d11c8 {
    virtual void vf0();
    virtual void vf1();
    Unk_23d11c8() {}
};
void Unk_7c2d90_set(Unk_7c2d90*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100b78b00
void Unk_b78b00(void* a0, void* a1) {
    Unk_b78b00_Self* self = static_cast<Unk_b78b00_Self*>(a0);
    Unk_b78b00_Arg1* p1_ = static_cast<Unk_b78b00_Arg1*>(a1);
    self->field_68 = p1_->field_10;
    self->field_70 = p1_->field_18;
    Unk_Share(self->field_80, p1_->field_20);
    u64 v0 = p1_->field_28;
    u64 v1 = p1_->field_30;
    self->field_88 = v0;
    self->field_90 = v1;
    self->field_d0 = p1_->field_38;
    u64 v2 = p1_->field_40;
    self->field_98 = v2;
    Unk_b78b00_Local50 l0;
    Unk_7c2d90_set(reinterpret_cast<Unk_7c2d90*>(&l0), v2);
    u64 v3 = l0.field_0;
    u64 v4 = l0.field_8;
    Unk_b78b00_Self_68* p2 = self->field_68;
    self->field_a0 = v3;
    self->field_a8 = v4;
    void* r0 = p2->vf2(0x770, 0x10);
    u32 v5 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
    u64 v6 = r1->field_80;
    if (v6 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v6] = reinterpret_cast<u64>(p2);
    ++r1->field_80;
    Unk_236d3d8* r2 = reinterpret_cast<Unk_236d3d8*>(new (r0) Unk_23c1480());
    memset(r2->field_1a0, 0, 0x20);
    memset(r2->field_120, 0, 0x20);
    new (reinterpret_cast<u8*>(r2) + 0x110) Unk_23c1440;
    r2->field_118 = 0;
    memset(r2->field_2b0, 0, 0x20);
    memset(r2->field_228, 0, 0x28);
    new (reinterpret_cast<u8*>(r2) + 0x220) Unk_23d11c8;
    memset(r2->field_3c0, 0, 0x20);
    memset(r2->field_338, 0, 0x28);
    new (reinterpret_cast<u8*>(r2) + 0x330) Unk_23983c0;
    memset(r2->field_4d0, 0, 0x20);
    memset(r2->field_448, 0, 0x28);
    new (reinterpret_cast<u8*>(r2) + 0x440) Unk_23983c0;
    memset(r2->field_5e0, 0, 0x20);
    memset(r2->field_558, 0, 0x28);
    new (reinterpret_cast<u8*>(r2) + 0x550) Unk_23983c0;
    memset(r2->field_6f0, 0, 0x20);
    memset(r2->field_668, 0, 0x28);
    new (reinterpret_cast<u8*>(r2) + 0x660) Unk_23983c0;
    --r1->field_80;
    Unk_236d3d8* p3 = self->field_b0;
    self->field_b0 = r2;
    Unk_b78b00_Self_68** p4;
    if (p3 == nullptr) {
        p4 = &self->field_b8;
    } else {
        reinterpret_cast<Unk_b7a5b0*>(p3)->~Unk_b7a5b0();
        self->field_b8->vf3(p3, self->field_c0, self->field_c8);
        p4 = &self->field_b8;
    }
    *p4 = p2;
    *&self->field_c0 = 0x770;
    *&self->field_c8 = 0x10;
}
