// Scope: common
#include <string.h>
#include <types.h>
#include <new>
struct Unk_118aa30_T;
struct Unk_1185dc0;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_1185ce0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x10];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u32 field_c8;
    u8 _cc[0x4];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1185ce0_Self, field_d0, 0xd0);
template <>
struct std::__1::vector<Unk_118aa30_T, Unk_2771620_Allocator<Unk_118aa30_T>> {
    void reserve(u64);
};
template <>
struct std::__1::vector<Unk_1185dc0, Unk_2771620_Allocator<Unk_1185dc0>> {
    void reserve(u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_241cec0_0 {
    virtual ~Unk_241cec0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_241cec0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_241cec0 : Unk_241cec0_0, Unk_241cec0_48 {
    ~Unk_241cec0();
    Unk_241cec0() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7101185ce0
void Unk_1185ce0(void* a0, u64 a1) {
    Unk_1185ce0_Self* self = static_cast<Unk_1185ce0_Self*>(a0);
    self->field_38 = 0;
    new (self) Unk_236d378;
    self->field_40 = 0;
    memset(self->field_10, 0, 0x24);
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
    self->field_8 = v2;
    self->field_50 = 0;
    self->field_58 = a1;
    new (self) Unk_241cec0;
    self->field_60 = 0;
    void* p0 = &self->field_70;
    self->field_68 = 0;
    self->field_70 = 0;
    self->field_78 = 0;
    self->field_80 = 0;
    self->field_88 = a1;
    memset(self->field_90, 0, 0xc);
    std::__1::vector<Unk_118aa30_T, Unk_2771620_Allocator<Unk_118aa30_T>>* p1 =
        reinterpret_cast<std::__1::vector<Unk_118aa30_T, Unk_2771620_Allocator<Unk_118aa30_T>>*>(
            &self->field_a0);
    self->field_a0 = 0;
    self->field_a8 = 0;
    self->field_b0 = 0;
    self->field_b8 = a1;
    self->field_c0 = 0;
    self->field_c8 = 0;
    memset(self->field_d0, 0, 0x20);
    reinterpret_cast<std::__1::vector<Unk_1185dc0, Unk_2771620_Allocator<Unk_1185dc0>>*>(p0)
        ->reserve(0x20);
    p1->reserve(8);
}
