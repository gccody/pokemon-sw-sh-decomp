// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_15bbda0;
struct Unk_15bbdb0;
namespace nn { namespace nex { struct InetAddress; } }
struct Unk_15ee0e0_Self_2d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15ee0e0_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    u8 field_10[0xe8];
    u8 field_f8[0xe8];
    u8 field_1e0[0xe8];
    u8 field_2c8[0x10];
    u64 field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_15ee0e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15ee0e0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15ee0e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15ee0e0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_15ee0e0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_15ee0e0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_15ee0e0_Self, field_2d8, 0x2d8);
struct Unk_15bbc10 {
    Unk_15bbc10(const Unk_15bbc10&);
    Unk_15bbc10(const u32&);
    Unk_15bbc10() {}
};
struct nn::nex::InetAddress {
    ~InetAddress();
};
struct Unk_16124b0_Arg1 {
    void* field_0;
    void* field_8;
    u8 _10[0x10];
    u8 field_20[0x90];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16124b0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16124b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16124b0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16124b0_Arg1, field_b0, 0xb0);
void Unk_15cf150(u32);
void Unk_15ee220(void*);
void Unk_15bbdb0_wait(Unk_15bbdb0*, Unk_15bbda0*, u32);
bool Unk_16180c0_get();
void Unk_15f15e0(void*);
void Unk_16124b0(u64, void*);
void Unk_15b9390(u64);

// 0x71015ee0e0
void Unk_15ee0e0(void* a0) {
    Unk_15ee0e0_Self* self = static_cast<Unk_15ee0e0_Self*>(a0);
    Unk_15cf150(self->field_c);
    reinterpret_cast<Unk_15ee0e0_Self_2d8*>(&self->field_2d8)->vf2();
    if (self->field_8 == 0) {
        void* p0 = self->field_2c8;
        do {
            Unk_15ee220(self->field_10);
            Unk_15ee220(self->field_f8);
            Unk_15ee220(self->field_1e0);
            Unk_15bbdb0_wait(static_cast<Unk_15bbdb0*>(p0), reinterpret_cast<Unk_15bbda0*>(reinterpret_cast<Unk_15ee0e0_Self_2d8*>(&self->field_2d8)), -1);
        } while (self->field_8 == 0);
    }
    reinterpret_cast<Unk_15ee0e0_Self_2d8*>(&self->field_2d8)->vf4();
}

// 0x71015f1580
Unk_15bbc10 Unk_15f1580(void* a0) {
    Unk_15bbc10 result;
    if (!Unk_16180c0_get()) {
        new (&result) Unk_15bbc10(0x8001000c);
        return result;
    }
    Unk_15f15e0(a0);
    new (&result) Unk_15bbc10(0x10001);
    return result;
}

// 0x71016124b0
void Unk_16124b0(u64 a0, void* a1) {
    Unk_16124b0_Arg1* p1_ = static_cast<Unk_16124b0_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_16124b0(a0, p1_->field_0);
    Unk_16124b0(a0, p1_->field_8);
    nn::nex::InetAddress* p0 = reinterpret_cast<nn::nex::InetAddress*>(p1_->field_b0);
    nn::nex::InetAddress* p1 = reinterpret_cast<nn::nex::InetAddress*>(p1_->field_20);
    p0->~InetAddress();
    p1->~InetAddress();
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}
