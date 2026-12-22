// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace pia {
namespace transport {
struct ProtocolManager;
}
}  // namespace pia
}  // namespace nn
struct Unk_173db30_arg1;
struct nn::pia::transport::ProtocolManager {
    void* Unk_173db30(Unk_173db30_arg1, u8);
    void Unk_173d9d0(u32);
};
struct Unk_6ac220_Self {
    u64 _0[0x20];
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_6ac220_Self, field_100, 0x100);
struct Unk_27fc2d8_Data_0 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data_0, field_10, 0x10);
struct Unk_173db30_arg1 {
    u32 field_0;
};
PKMN_OFFSET_ASSERT(Unk_173db30_arg1, field_0, 0x0);
struct Unk_6acb60_Self {
    u64 _0[0x1a];
    u32 field_d0;
    u32 field_d4;
    u32 field_d8;
    u32 field_dc;
    u32 field_e0;
    u32 field_e4;
    u32 field_e8;
    u32 field_ec;
    u32 field_f0;
    u32 field_f4;
    u32 field_f8;
    u32 field_fc;
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_6acb60_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_6acb60_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_6acb60_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_6acb60_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_6acb60_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_6acb60_Self, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_6acb60_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_6acb60_Self, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_6acb60_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_6acb60_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_6acb60_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_6acb60_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_6acb60_Self, field_100, 0x100);
void Unk_16578d0(void*, u32);
void Unk_1652210(void*, u64);
void Unk_6ac080(void*);
extern void* Unk_27fa890;
extern Unk_27fc2d8_Data_0* Unk_27fc2d8;
void Unk_1742770(void*);
void Unk_1737f70(void*);
void Unk_173f440(void*);
void Unk_1651580(void*);
void Unk_174d230();
void Unk_17361d0();

// 0x71006ac220
void Unk_6ac220(void* a0) {
    Unk_6ac220_Self* self = static_cast<Unk_6ac220_Self*>(a0);
    void* p0 = Unk_27fa890;
    if (p0 != nullptr) {
        Unk_16578d0(p0, 0);
    }
    Unk_27fc2d8_Data_0* p1 = Unk_27fc2d8;
    if (p1 != nullptr) {
        void* r0 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(p1->field_10)
                       ->Unk_173db30(Unk_173db30_arg1{self->field_100}, 0x77);
        if (r0 != nullptr) {
            Unk_1652210(r0, 1);
        }
    }
    Unk_6ac080(self);
}

// 0x71006acb60
void Unk_6acb60(void* a0) {
    Unk_6acb60_Self* self = static_cast<Unk_6acb60_Self*>(a0);
    Unk_27fc2d8_Data_0* p0 = Unk_27fc2d8;
    void* r0 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
                   ->Unk_173db30(Unk_173db30_arg1{self->field_d0}, 0x7c);
    if (r0 != nullptr) {
        Unk_1742770(r0);
        reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
            ->Unk_173d9d0(self->field_d0);
    }
    self->field_d0 = 0;
    void* r1 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
                   ->Unk_173db30(Unk_173db30_arg1{self->field_d8}, 0x80);
    if (r1 != nullptr) {
        Unk_1737f70(r1);
        reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
            ->Unk_173d9d0(self->field_d8);
    }
    self->field_d8 = 0;
    void* r2 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
                   ->Unk_173db30(Unk_173db30_arg1{self->field_d4}, 0x7c);
    if (r2 != nullptr) {
        Unk_1742770(r2);
        reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
            ->Unk_173d9d0(self->field_d4);
    }
    self->field_d4 = 0;
    void* r3 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
                   ->Unk_173db30(Unk_173db30_arg1{self->field_dc}, 0x80);
    if (r3 != nullptr) {
        Unk_1737f70(r3);
        reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
            ->Unk_173d9d0(self->field_dc);
    }
    self->field_dc = 0;
    void* r4 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
                   ->Unk_173db30(Unk_173db30_arg1{self->field_e0}, 0x84);
    if (r4 != nullptr) {
        Unk_173f440(r4);
        reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
            ->Unk_173d9d0(self->field_e0);
    }
    self->field_e0 = 0;
    void* r5 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
                   ->Unk_173db30(Unk_173db30_arg1{self->field_e4}, 0x84);
    if (r5 != nullptr) {
        Unk_173f440(r5);
        reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
            ->Unk_173d9d0(self->field_e4);
    }
    self->field_e4 = 0;
    void* r6 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
                   ->Unk_173db30(Unk_173db30_arg1{self->field_e8}, 0x84);
    if (r6 != nullptr) {
        Unk_173f440(r6);
        reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
            ->Unk_173d9d0(self->field_e8);
    }
    self->field_e8 = 0;
    void* r7 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
                   ->Unk_173db30(Unk_173db30_arg1{self->field_ec}, 0x84);
    if (r7 != nullptr) {
        Unk_173f440(r7);
        reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
            ->Unk_173d9d0(self->field_ec);
    }
    self->field_ec = 0;
    void* r8 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
                   ->Unk_173db30(Unk_173db30_arg1{self->field_f0}, 0x84);
    if (r8 != nullptr) {
        Unk_173f440(r8);
        reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
            ->Unk_173d9d0(self->field_f0);
    }
    self->field_f0 = 0;
    void* r9 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
                   ->Unk_173db30(Unk_173db30_arg1{self->field_f4}, 0x84);
    if (r9 != nullptr) {
        Unk_173f440(r9);
        reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
            ->Unk_173d9d0(self->field_f4);
    }
    self->field_f4 = 0;
    void* r10 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
                    ->Unk_173db30(Unk_173db30_arg1{self->field_f8}, 0x84);
    if (r10 != nullptr) {
        Unk_173f440(r10);
        reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
            ->Unk_173d9d0(self->field_f8);
    }
    self->field_f8 = 0;
    void* r11 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
                    ->Unk_173db30(Unk_173db30_arg1{self->field_fc}, 0x84);
    if (r11 != nullptr) {
        Unk_173f440(r11);
        reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
            ->Unk_173d9d0(self->field_fc);
    }
    self->field_fc = 0;
    void* r12 = reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
                    ->Unk_173db30(Unk_173db30_arg1{self->field_100}, 0x77);
    if (r12 != nullptr) {
        Unk_1651580(r12);
        reinterpret_cast<nn::pia::transport::ProtocolManager*>(p0->field_10)
            ->Unk_173d9d0(self->field_100);
    }
    self->field_100 = 0;
    Unk_174d230();
    Unk_17361d0();
}
