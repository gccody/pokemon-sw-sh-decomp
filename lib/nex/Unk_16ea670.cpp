// Scope: common
#include <types.h>
#include <vector>
#include <nn/nex/MemAllocator.h>
#include <pia/common/Unk_165e060.h>
#include <new>
#include <types.h>
struct Unk_15a73c0;
struct Unk_15b80a0;
struct Unk_15b80b0;
struct Unk_15b80c0;
struct Unk_15b80d0;
struct Unk_15b80e0;
struct Unk_15b80f0;
struct Unk_16d8c60;
struct Unk_16d8c80;
struct Unk_16d8ca0;
struct Unk_16d8cc0;
struct Unk_16d8cc0_arg1;
struct Unk_16d8d10;
struct Unk_16d8d10_arg1;
struct Unk_16d8d60;
struct Unk_16d8e10;
struct Unk_16d8e30;
struct Unk_16d8e50;
struct Unk_16d8e70;
class Unk_2457030 {
public:
    Unk_2457030(void*);
    u64 field_0[0x2];
};
struct Unk_16ea670_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual nn::pia::Unk_165e060 vf8(u32, u32*);
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual nn::pia::Unk_165e060 vf15(u32*);
};
struct Unk_16ea670_Arg1 {
    u32 _0[0x3];
    u32 field_c;
    u64 field_10;
    u8 _18[0x8];
    u16 field_20;
    u16 field_22;
    u8 _24[0x2c];
    void* field_50;
    u8 _58[0x50];
    std::vector<u8, nn::nex::MemAllocator<u8>> field_a8;
    u8 field_c0[0x8];
    u8 field_c8[0x8];
    u32 field_d0;
    u32 field_d4;
};
PKMN_OFFSET_ASSERT(Unk_16ea670_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16ea670_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16ea670_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16ea670_Arg1, field_22, 0x22);
PKMN_OFFSET_ASSERT(Unk_16ea670_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16ea670_Arg1, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16ea670_Arg1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16ea670_Arg1, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_16ea670_Arg1, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_16ea670_Arg1, field_d4, 0xd4);
// A date and time.
class Unk_245d868 {
public:
    Unk_245d868() : field_8(0), field_a(0), field_b(0), field_c(0), field_d(0), field_e(0), field_f(0) {}
    Unk_245d868(u16 a, u8 b, u8 c, u8 d, u8 e, u8 f) : field_8(a), field_a(b), field_b(c), field_c(d), field_d(e), field_e(f), field_f(1) {}
    virtual void vf0();

    u16 field_8;
    u8 field_a;
    u8 field_b;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
};
void Unk_16d8c60_set(Unk_16d8c60*, u32);
void Unk_16d8c80_set(Unk_16d8c80*, bool);
u32 Unk_15a73c0_get(const Unk_15a73c0*);
void Unk_16d8ca0_set(Unk_16d8ca0*, bool);
bool Unk_15b8110(void*);
void Unk_16d8cc0_set(Unk_16d8cc0*, const Unk_16d8cc0_arg1*);
u16 Unk_15b80a0_get(const Unk_15b80a0*);
u8 Unk_15b80b0_get(const Unk_15b80b0*);
u8 Unk_15b80c0_get(const Unk_15b80c0*);
u8 Unk_15b80d0_get(const Unk_15b80d0*);
u8 Unk_15b80e0_get(const Unk_15b80e0*);
u8 Unk_15b80f0_get(const Unk_15b80f0*);
void Unk_16d8d10_set(Unk_16d8d10*, const Unk_16d8d10_arg1*);
void Unk_16d8d60_set(Unk_16d8d60*, u32);
void Unk_16d8df0(u64, u8, u32);
u32 Unk_15a73f0(void*, u32);
void Unk_16d8e10_set(Unk_16d8e10*, u64);
void Unk_16d8e30_set(Unk_16d8e30*, u16);
void Unk_16d8e50_set(Unk_16d8e50*, u16);
void Unk_16d8e70_set(Unk_16d8e70*, u16);
void Unk_16d8e90(void*, void*);
void Unk_16d8fc0(void*, void*, u32);

// Sets a value and reads it back.
static inline void Unk_SetAttribute(Unk_16ea670_Arg2* out, u32 i, u32 value) {
    Unk_16d8df0(reinterpret_cast<u64>(out), i, value);
    u32 now;
    out->vf8(i, &now);
}

// 0x71016ea670
void Unk_16ea670(void*, void* a1, void* a2) {
    Unk_16ea670_Arg1* p1_ = static_cast<Unk_16ea670_Arg1*>(a1);
    Unk_16ea670_Arg2* p2_ = static_cast<Unk_16ea670_Arg2*>(a2);
    Unk_16d8c60_set(reinterpret_cast<Unk_16d8c60*>(p2_), p1_->field_c);
    Unk_16d8c80_set(reinterpret_cast<Unk_16d8c80*>(p2_), Unk_15a73c0_get(reinterpret_cast<const Unk_15a73c0*>(p1_)) == 2);
    Unk_16d8ca0_set(reinterpret_cast<Unk_16d8ca0*>(p2_), Unk_15a73c0_get(reinterpret_cast<const Unk_15a73c0*>(p1_)) == 1);
    if (Unk_15b8110(p1_->field_c0)) {
        Unk_245d868 date;
        Unk_16d8cc0_set(reinterpret_cast<Unk_16d8cc0*>(p2_), reinterpret_cast<const Unk_16d8cc0_arg1*>(&date));
    } else {
        Unk_245d868 date(Unk_15b80a0_get(reinterpret_cast<const Unk_15b80a0*>(p1_->field_c0)), Unk_15b80b0_get(reinterpret_cast<const Unk_15b80b0*>(p1_->field_c0)), Unk_15b80c0_get(reinterpret_cast<const Unk_15b80c0*>(p1_->field_c0)), Unk_15b80d0_get(reinterpret_cast<const Unk_15b80d0*>(p1_->field_c0)), Unk_15b80e0_get(reinterpret_cast<const Unk_15b80e0*>(p1_->field_c0)), Unk_15b80f0_get(reinterpret_cast<const Unk_15b80f0*>(p1_->field_c0)));
        Unk_16d8cc0_set(reinterpret_cast<Unk_16d8cc0*>(p2_), reinterpret_cast<const Unk_16d8cc0_arg1*>(&date));
    }
    if (Unk_15b8110(p1_->field_c8)) {
        Unk_245d868 date;
        Unk_16d8d10_set(reinterpret_cast<Unk_16d8d10*>(p2_), reinterpret_cast<const Unk_16d8d10_arg1*>(&date));
    } else {
        Unk_245d868 date(Unk_15b80a0_get(reinterpret_cast<const Unk_15b80a0*>(p1_->field_c8)), Unk_15b80b0_get(reinterpret_cast<const Unk_15b80b0*>(p1_->field_c8)), Unk_15b80c0_get(reinterpret_cast<const Unk_15b80c0*>(p1_->field_c8)), Unk_15b80d0_get(reinterpret_cast<const Unk_15b80d0*>(p1_->field_c8)), Unk_15b80e0_get(reinterpret_cast<const Unk_15b80e0*>(p1_->field_c8)), Unk_15b80f0_get(reinterpret_cast<const Unk_15b80f0*>(p1_->field_c8)));
        Unk_16d8d10_set(reinterpret_cast<Unk_16d8d10*>(p2_), reinterpret_cast<const Unk_16d8d10_arg1*>(&date));
    }
    Unk_16d8d60_set(reinterpret_cast<Unk_16d8d60*>(p2_), p1_->field_d0);
    Unk_SetAttribute(p2_, 0, Unk_15a73f0(p1_, 0));
    Unk_SetAttribute(p2_, 1, Unk_15a73f0(p1_, 1));
    Unk_SetAttribute(p2_, 2, Unk_15a73f0(p1_, 2));
    Unk_SetAttribute(p2_, 3, Unk_15a73f0(p1_, 3));
    Unk_SetAttribute(p2_, 4, Unk_15a73f0(p1_, 4));
    Unk_SetAttribute(p2_, 5, Unk_15a73f0(p1_, 5));
    Unk_16d8e10_set(reinterpret_cast<Unk_16d8e10*>(p2_), p1_->field_10);
    Unk_16d8e30_set(reinterpret_cast<Unk_16d8e30*>(p2_), static_cast<u16>(p1_->field_d4));
    Unk_16d8e50_set(reinterpret_cast<Unk_16d8e50*>(p2_), p1_->field_22);
    Unk_16d8e70_set(reinterpret_cast<Unk_16d8e70*>(p2_), p1_->field_20);
    {
        Unk_2457030 name(p1_->field_50);
        Unk_16d8e90(p2_, &name);
    }
    std::vector<u8, nn::nex::MemAllocator<u8>> data(p1_->field_a8);
    u8 bytes[0x200];
    u32 size = data.size();
    u32 count = size < 0x200 ? size : 0x200;
    for (u32 i = 0; i < count; ++i) {
        bytes[i] = data[i];
    }
    Unk_16d8fc0(p2_, bytes, count);
    p2_->vf15(&count);
}
