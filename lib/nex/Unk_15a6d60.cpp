// Scope: common
#include <types.h>
#include <iterator>
#include <type_traits>
struct Unk_1634590;
struct Unk_1634590_arg1;
namespace nn { namespace nex { template <typename> struct MemAllocator; } }
namespace nn { namespace nex { struct String; } }
namespace std { inline namespace __1 { template <typename, typename> struct vector; } }
struct Unk_15a6d60_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    void* field_10;
    void* field_18;
    u8 _20[0x8];
    u8 field_28[0x28];
    u8 field_50[0x28];
    u8 field_78[0x28];
    u8 field_a0[0x28];
    u8 field_c8;
    u8 field_c9;
    u8 field_ca;
    u8 _cb[0x1];
    u32 field_cc;
    u16 field_d0;
    u8 _d2[0xe];
    u8 field_e0;
    u8 _e1[0x7];
    void* field_e8;
    u8 field_f0[0x10];
    u8 field_100;
    u8 field_101;
    u8 _102[0x2];
    u32 field_104;
    u8 field_108[0x28];
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_c9, 0xc9);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_ca, 0xca);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_101, 0x101);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_15a6d60_Self, field_130, 0x130);
template <> struct std::__1::vector<nn::nex::String, nn::nex::MemAllocator<nn::nex::String>> {
    template <class T0> typename enable_if<__is_forward_iterator<T0>::value && is_constructible<nn::nex::String, typename iterator_traits<T0>::reference>::value, void>::type assign(T0, T0);
};
struct nn::nex::String {
    void operator=(const nn::nex::String&);
};
void Unk_15ac520(void*, void*, u64);
void Unk_1634590_set(Unk_1634590*, const Unk_1634590_arg1*);

// 0x71015a6d60
Unk_15a6d60_Self* Unk_15a6d60(void* a0, void* a1) {
    Unk_15a6d60_Self* self = static_cast<Unk_15a6d60_Self*>(a0);
    Unk_15a6d60_Self* p1_ = static_cast<Unk_15a6d60_Self*>(a1);
    self->field_8 = p1_->field_8;
    if (self != p1_) {
        reinterpret_cast<std::__1::vector<nn::nex::String, nn::nex::MemAllocator<nn::nex::String>>*>(&self->field_10)->assign<nn::nex::String*>(static_cast<nn::nex::String*>(p1_->field_10), static_cast<nn::nex::String*>(p1_->field_18));
    }
    nn::nex::String* p0 = reinterpret_cast<nn::nex::String*>(p1_->field_28);
    *reinterpret_cast<nn::nex::String*>(self->field_28) = *p0;
    nn::nex::String* p1 = reinterpret_cast<nn::nex::String*>(p1_->field_50);
    *reinterpret_cast<nn::nex::String*>(self->field_50) = *p1;
    nn::nex::String* p2 = reinterpret_cast<nn::nex::String*>(p1_->field_78);
    *reinterpret_cast<nn::nex::String*>(self->field_78) = *p2;
    nn::nex::String* p3 = reinterpret_cast<nn::nex::String*>(p1_->field_a0);
    *reinterpret_cast<nn::nex::String*>(self->field_a0) = *p3;
    self->field_c8 = p1_->field_c8;
    self->field_c9 = p1_->field_c9;
    self->field_ca = p1_->field_ca;
    self->field_cc = p1_->field_cc;
    self->field_d0 = p1_->field_d0;
    self->field_e0 = p1_->field_e0;
    if (self != p1_) {
        Unk_15ac520(&self->field_e8, p1_->field_e8, reinterpret_cast<u64>(p1_->field_f0));
    }
    self->field_100 = p1_->field_100;
    self->field_101 = p1_->field_101;
    nn::nex::String* p4 = reinterpret_cast<nn::nex::String*>(p1_->field_108);
    nn::nex::String* p5 = reinterpret_cast<nn::nex::String*>(self->field_108);
    self->field_104 = p1_->field_104;
    *p5 = *p4;
    void* p6 = p1_->field_130;
    Unk_1634590_set(reinterpret_cast<Unk_1634590*>(self->field_130), static_cast<const Unk_1634590_arg1*>(p6));
    return self;
}
