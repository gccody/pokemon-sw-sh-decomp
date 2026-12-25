// Scope: common
#include <types.h>
struct Unk_1787d90_CommandBuffer;
struct Unk_1788310_State;
struct Unk_178d730_Address;
struct Unk_179a5a0_arg1;
struct Unk_17b2790_Address {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b2790_Address, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17b2790_Address, field_8, 0x8);
struct Unk_17b2790_Arg1_c8;
struct Unk_17b2790_Arg1 {
    u64 _0[0x17];
    u64 field_b8;
    u8 _c0[0x8];
    Unk_17b2790_Arg1_c8* field_c8;
    u8 _d0[0xbc];
    bool field_18c;
};
PKMN_OFFSET_ASSERT(Unk_17b2790_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_17b2790_Arg1, field_c8, 0xc8);
struct Unk_17b2790_Arg4 {
    u8 _0[0x4];
    s32 field_4;
    u32 field_8;
    s32 field_c;
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_17b2790_Arg4, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17b2790_Arg4, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17b2790_Arg4, field_10, 0x10);
struct Unk_17b2790_Arg3 {
    u8 _0[0x4];
    u8 field_4;
    u8 _5[0x5];
    u8 field_a;
    u8 _b[0xd1];
    f32 field_dc;
};
PKMN_OFFSET_ASSERT(Unk_17b2790_Arg3, field_a, 0xa);
struct Unk_17ac6a0_Result_20 {
    u64 _0[0x3];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17ac6a0_Result_20, field_18, 0x18);
struct Unk_17b2790_Arg1_c8 {
    u8 field_0;
    u8 _1[0xf];
    Unk_17b2790_Address* field_10;
    u8 _18[0x18];
    s32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_17b2790_Arg1_c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17b2790_Arg1_c8, field_30, 0x30);
struct Unk_17ac6a0_Result {
    u64 _0[0x4];
    Unk_17ac6a0_Result_20* field_20;
    u8 _28[0x22];
    u16 field_4a;
};
PKMN_OFFSET_ASSERT(Unk_17ac6a0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17ac6a0_Result, field_4a, 0x4a);
void Unk_1788310(Unk_1787d90_CommandBuffer*, const Unk_1788310_State*);
void* Unk_179ba80(u64, u32);
Unk_17ac6a0_Result* Unk_17ac6a0(void*);
struct Unk_17a9e70;
struct Unk_1791460;
struct Unk_1791490;
struct Unk_17914b0;
struct Unk_17ace20_arg2;
namespace nn {
namespace gfx {
namespace util {
class PrimitiveShape {
public:
    s64 Unk_1791430() const;
};
}  // namespace util
}  // namespace gfx
}  // namespace nn
struct Unk_17b28d0_Shape {
    u64 _0;
    u64 field_8;
    u64 field_10;
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17b28d0_Shape, field_18, 0x18);
struct Unk_17b28d0_Self {
    u8 _0[0x62];
    u8 field_62;
    u8 _63[0x75];
    Unk_17ac6a0_Result* field_d8;
    u8 _e0[0x10];
    u8 field_f0;
    u8 _f1[0x7];
    Unk_17b28d0_Shape* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_17b28d0_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_17b28d0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_17b28d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_17b28d0_Self, field_f8, 0xf8);
void Unk_17a8630(void*, void*, void*);
void* Unk_17aac70(void*, u32);
void* Unk_17aa9f0(void*, u32);
bool Unk_179a8c0(void*, u64, u16);
void Unk_17a9e70_call(const Unk_17a9e70*, void*);
u64 Unk_1791460_get(const Unk_1791460*);
u32 Unk_1791490_get(const Unk_1791490*);
u32 Unk_17914b0_get(const Unk_17914b0*);
void Unk_1788610(Unk_1787d90_CommandBuffer*, s32, const Unk_178d730_Address*, s64, u64);
void Unk_17a9a00(void*, void*, void*);
void Unk_17ace20_call(void*, u64, const Unk_17ace20_arg2*);
void Unk_17880f0(void*, u32, u32, void*, u32, u32);
void Unk_179a530(void*, void*, void*);
void Unk_1789690(Unk_1787d90_CommandBuffer*, s32, s32, const Unk_178d730_Address*, u64);
void Unk_179a5a0_call(void*, const Unk_179a5a0_arg1*);
void Unk_17a9da0(void*, void*);
void Unk_17a9ba0(void*, void*, void*);

inline const Unk_178d730_Address* Unk_17b2790_Cast(const Unk_17b2790_Address& address) {
    return reinterpret_cast<const Unk_178d730_Address*>(&address);
}

// 0x71017b2790
void Unk_17b2790(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_17b2790_Arg1* p1_ = static_cast<Unk_17b2790_Arg1*>(a1);
    Unk_1787d90_CommandBuffer* buffer = static_cast<Unk_1787d90_CommandBuffer*>(a2);
    Unk_17b2790_Arg3* p3_ = static_cast<Unk_17b2790_Arg3*>(a3);
    Unk_17b2790_Arg4* p4_ = static_cast<Unk_17b2790_Arg4*>(a4);
    u32 kind = 0;
    switch (p3_->field_a) {
    case 1:
        kind = 4;
        break;
    case 2:
        kind = 2;
        break;
    case 3:
        kind = 3;
        break;
    }
    Unk_1788310(buffer, static_cast<const Unk_1788310_State*>(Unk_179ba80(p1_->field_b8, kind)));
    Unk_17b2790_Address address = p1_->field_c8->field_10[p1_->field_c8->field_30];
    address.field_0 += p4_->field_c;
    Unk_17ac6a0_Result_20* p3 = Unk_17ac6a0(a0)->field_20;
    u16 index = Unk_17ac6a0(a0)->field_4a;
    u32 slot = static_cast<u32*>(p3->field_18)[index];
    Unk_1789690(buffer, slot, 0, Unk_17b2790_Cast(address), 0x230);
    address = p1_->field_c8->field_10[p1_->field_c8->field_30];
    address.field_0 += p4_->field_10;
    Unk_1789690(buffer, p4_->field_4, 4, Unk_17b2790_Cast(address), 0x120);
    Unk_179a5a0_call(a2, reinterpret_cast<const Unk_179a5a0_arg1*>(p1_));
    Unk_17a9da0(Unk_17ac6a0(a0), a2);
    Unk_17a9ba0(Unk_17ac6a0(a0), a2, p1_);
}

// 0x71017b28d0
void Unk_17b28d0(void* a0, void* a1, void* a2) {
    Unk_17b28d0_Self* self = static_cast<Unk_17b28d0_Self*>(a0);
    Unk_17b2790_Arg1* p1_ = static_cast<Unk_17b2790_Arg1*>(a1);
    Unk_1787d90_CommandBuffer* buffer = static_cast<Unk_1787d90_CommandBuffer*>(a2);
    if (self->field_d8 == nullptr || p1_->field_c8->field_0 & 2)
        return;
    Unk_17a8630(self->field_d8, p1_, a2);
    Unk_17b2790_Arg4* p4 = nullptr;
    if (self->field_62 & 4)
        p4 = static_cast<Unk_17b2790_Arg4*>(Unk_17aac70(self, 0x12));
    Unk_17ac6a0_Result* d8 = self->field_d8;
    if (self->field_f0 <= 3) {
        Unk_179a530(a2, p1_, d8);
        if (p4 != nullptr) {
            if (!(self->field_62 & 2)) {
                Unk_17b2790_Arg3* p3 = static_cast<Unk_17b2790_Arg3*>(Unk_17aa9f0(self, 6));
                if (p3->field_4 & 0x10 && p3->field_dc > 0.0f)
                    Unk_17b2790(self, p1_, a2, p3, p4);
            }
            Unk_17b2790_Address address = p1_->field_c8->field_10[p1_->field_c8->field_30];
            address.field_0 += p4->field_8;
            s32 slot = p4->field_4;
            if (slot >= 0)
                Unk_1789690(buffer, slot, 4, Unk_17b2790_Cast(address), 0x120);
        }
        if (self->field_62 & 2)
            Unk_17ace20_call(self, reinterpret_cast<u64>(a2), reinterpret_cast<const Unk_17ace20_arg2*>(p1_));
        Unk_179a5a0_call(a2, reinterpret_cast<const Unk_179a5a0_arg1*>(p1_));
    } else {
        if (Unk_179a8c0(p1_, reinterpret_cast<u64>(d8->field_20), d8->field_4a))
            Unk_17a9e70_call(reinterpret_cast<const Unk_17a9e70*>(self->field_d8), a2);
        Unk_17b2790_Address address = {0, 0};
        address = p1_->field_c8->field_10[p1_->field_c8->field_30];
        address.field_0 += self->field_f8->field_8;
        s64 stride = static_cast<const nn::gfx::util::PrimitiveShape*>(self->field_f8->field_18)->Unk_1791430();
        Unk_1788610(buffer, 0, Unk_17b2790_Cast(address), stride,
                    Unk_1791460_get(static_cast<const Unk_1791460*>(self->field_f8->field_18)));
        p1_->field_18c = true;
        Unk_17a9a00(self->field_d8, a2, p1_);
        if (self->field_62 & 2)
            Unk_17ace20_call(self, reinterpret_cast<u64>(a2), reinterpret_cast<const Unk_17ace20_arg2*>(p1_));
        address = p1_->field_c8->field_10[p1_->field_c8->field_30];
        address.field_0 += self->field_f8->field_10;
        u32 format = Unk_1791490_get(static_cast<const Unk_1791490*>(self->field_f8->field_18));
        Unk_17880f0(a2, 3, format, &address,
                    Unk_17914b0_get(static_cast<const Unk_17914b0*>(self->field_f8->field_18)), 0);
    }
}
