// Scope: common
//
// Writing a station's location (transport::StationLocation) into a message:
// the sizes of its two addresses, the addresses, a third address as an IPv4
// one, and the rest of it.
#include "pia/common/Unk_165fb10.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_165c960;
struct Unk_165c9b0;
struct Unk_165c9e0;
struct Unk_165ca00;
void Unk_165c960_set(Unk_165c960*, u64);  // these write a value, big-endian
void Unk_165c9b0_set(Unk_165c9b0*, u32);
void Unk_165c9e0_set(Unk_165c9e0*, u32);
void Unk_165ca00_set(Unk_165ca00*, u8);
bool Unk_1652f90(void*);  // whether an address is an IPv6 one

struct Unk_1749fd0_Host {
    u32 field_0;
};

struct Unk_1749fd0_Self {
    u64 _0;
    nn::pia::Unk_1652c70 field_8;
    nn::pia::Unk_1652c70 field_28;
    nn::pia::Unk_1652c70 field_48;
    u64 field_68;
    u32 field_70;
    u32 field_74;
    u8 field_78;
    u8 field_79;
    u8 field_7a;
    u8 field_7b;
};
PKMN_OFFSET_ASSERT(Unk_1749fd0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1749fd0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1749fd0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1749fd0_Self, field_7b, 0x7b);

// 0x7101749fd0
Unk_165e060 Unk_1749fd0(void* a0, void* a1, void* a2, u32 capacity) {
    Unk_1749fd0_Self* self = static_cast<Unk_1749fd0_Self*>(a0);
    u8* buffer = static_cast<u8*>(a1);
    u32* size = static_cast<u32*>(a2);
    if (buffer == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (size == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    u32 first = self->field_8.Unk_16532e0();
    u32 second = self->field_28.Unk_16532e0();
    if (first + second + 0x1c > capacity) {
        return Unk_165e060Value<0x4c0d>();
    }
    Unk_165e060 result = Unk_165e060Value<0>();
    u8* out = buffer;
    *out++ = first;
    *out++ = second;
    u32 written;
    result = self->field_8.Unk_1653370(out, &written, first);
    out += first;
    result = self->field_28.Unk_1653370(out, &written, second);
    out += second;
    Unk_1749fd0_Host host = {0};
    if (self->field_48.Unk_1652f60() && !Unk_1652f90(&self->field_48)) {
        self->field_48.Unk_1652de0(&host.field_0);
    } else {
        host.field_0 = 0;
    }
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(out), host.field_0);
    out += 4;
    Unk_165c9e0_set(reinterpret_cast<Unk_165c9e0*>(out), self->field_48.field_18);
    out += 2;
    Unk_165c960_set(reinterpret_cast<Unk_165c960*>(out), self->field_68);
    out += 8;
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(out), self->field_70);
    out += 4;
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(out), self->field_74);
    out += 4;
    Unk_165ca00_set(reinterpret_cast<Unk_165ca00*>(out), self->field_78);
    out += 1;
    Unk_165ca00_set(reinterpret_cast<Unk_165ca00*>(out), self->field_79);
    out += 1;
    Unk_165ca00_set(reinterpret_cast<Unk_165ca00*>(out), self->field_7a);
    out += 1;
    Unk_165ca00_set(reinterpret_cast<Unk_165ca00*>(out), self->field_7b);
    out += 1;
    *size = out - buffer;
    return Unk_165e060Value<0>();
}