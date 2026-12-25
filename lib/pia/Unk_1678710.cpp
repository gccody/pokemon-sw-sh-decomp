// Scope: common
// nn::pia::lan's LanSessionInfoPrivate: the description of a session a host
// sends to those looking for one (big-endian), written and read. There are two
// versions of it: with an address of 16 bytes and its port, and with an address
// written by its own class.
#include <string.h>
#include "pia/common/Unk_1653bb0_flags.h"
#include "pia/common/Unk_165fb10.h"

using nn::pia::Unk_1652c70;
using nn::pia::Unk_1653bb0_flags;
using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_1749ce0;
struct Unk_1749d80;
struct Unk_1749d90;
struct Unk_1749da0;
struct Unk_1749f30;
struct Unk_1749f40;
struct Unk_1749f50;
struct Unk_1749fc0;
struct Unk_167b0c0;
struct Unk_1733e80;
struct Unk_165c080_arg0;
void* Unk_1749ce0_get(const Unk_1749ce0*);
u64 Unk_1749d80_get(const Unk_1749d80*);
u32 Unk_1749d90_get(const Unk_1749d90*);
u32 Unk_1749da0_get(const Unk_1749da0*);
void Unk_1749f30_set(Unk_1749f30*, u64);
void Unk_1749f40_set(Unk_1749f40*, u32);
void Unk_1749f50_set(Unk_1749f50*, u32);
void Unk_1749fc0_set(Unk_1749fc0*, bool);
const u8* Unk_167b0c0_get(const Unk_167b0c0*);  // a station's name, a string
u32 Unk_1733e80_get(const Unk_1733e80*);
u32 Unk_165c080(const Unk_165c080_arg0* self);  // the length of a string
bool Unk_1652f90(void* self);                   // whether it's an IPv6 address
Unk_165e060 Unk_1653150(void* self, void* out);
Unk_165e060 Unk_1653630(void* self, void* buffer, void* size, u32 capacity);
Unk_165e060 Unk_1653790(void* self, void* buffer, void* size);

namespace nn {
namespace pia {

// RTTI: N2nn3pia9transport15StationLocationE
class Unk_1749cf0 {
public:
    void Unk_1749f10(const Unk_1652c70& value);

    u8 _0[0x80];
};

namespace lan {

class LanStationInfo {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_165e060 vf3(void* buffer, u32* size, u32 capacity);
    virtual Unk_165e060 vf4(const void* buffer, u32 size);
    virtual u32 vf5();  // the size of its message

    u8 _8[0x60];
};
PKMN_SIZE_ASSERT(LanStationInfo, 0x68);

class LanSessionInfoPrivate {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual Unk_165e060 vf14(u8* buffer, u32* size, u32 capacity);
    virtual Unk_165e060 vf15(const u8* buffer, u32 size);
    virtual u32 vf16();  // the size of its message

    Unk_165e060 Unk_16791f0(u8* buffer, u32* size, u32 capacity);
    Unk_165e060 Unk_16797b0(const u8* buffer, u32 size);

    void* field_8;  // another base's virtual functions
    u32 field_10;
    u32 field_14;
    u16 field_18;
    u16 field_1a;
    u16 field_1c;
    bool field_1e;
    u32 field_20[6];
    u8 field_38;
    u8 field_39;
    u16 field_3a;
    u8 field_3c[0x20];
    u8 field_5c[0x180];
    u32 field_1dc;
    Unk_1749cf0 field_1e0;
    LanStationInfo field_260[16];
    u32 field_8e0;  // the number of stations
};
PKMN_OFFSET_ASSERT(LanSessionInfoPrivate, field_20, 0x20);
PKMN_OFFSET_ASSERT(LanSessionInfoPrivate, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(LanSessionInfoPrivate, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(LanSessionInfoPrivate, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(LanSessionInfoPrivate, field_260, 0x260);
PKMN_OFFSET_ASSERT(LanSessionInfoPrivate, field_8e0, 0x8e0);

}  // namespace lan
}  // namespace pia
}  // namespace nn

// A station's description (the class above; its constructor and destructor
// have names of their own).
class Unk_2458938 : public nn::pia::lan::LanStationInfo {
public:
    Unk_2458938();
    ~Unk_2458938();
};

template <class T>
inline T* Unk_As(void* object) {
    return static_cast<T*>(object);
}

// Big-endian numbers.
inline void Unk_Put16(u8*& out, u16 value) {
    out[0] = value >> 8;
    out[1] = value;
    out += 2;
}
inline void Unk_Put32(u8*& out, u32 value) {
    out[0] = value >> 24;
    out[1] = value >> 16;
    out[2] = value >> 8;
    out[3] = value;
    out += 4;
}
inline void Unk_Put64(u8*& out, u64 value) {
    out[0] = value >> 56;
    out[1] = value >> 48;
    out[2] = value >> 40;
    out[3] = value >> 32;
    out[4] = value >> 24;
    out[5] = value >> 16;
    out[6] = value >> 8;
    out[7] = value;
    out += 8;
}
inline u16 Unk_Get16(const u8* in) {
    return in[0] << 8 | in[1];
}
inline u32 Unk_Get32(const u8* in) {
    return in[0] << 24 | in[1] << 16 | in[2] << 8 | in[3];
}
inline u64 Unk_Get64(const u8* in) {
    return static_cast<u64>(in[0]) << 56 | static_cast<u64>(in[1]) << 48 | static_cast<u64>(in[2]) << 40 |
           static_cast<u64>(in[3]) << 32 | static_cast<u64>(in[4]) << 24 | static_cast<u64>(in[5]) << 16 |
           static_cast<u64>(in[6]) << 8 | static_cast<u64>(in[7]);
}

inline Unk_1652c70* Unk_GetAddress(nn::pia::Unk_1749cf0* location) {
    return static_cast<Unk_1652c70*>(Unk_1749ce0_get(Unk_As<Unk_1749ce0>(location)));
}



struct Unk_1678710_String {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const Unk_1653bb0_flags&) const;
};
inline const Unk_1678710_String* Unk_GetName(const nn::pia::lan::LanStationInfo* station) {
    return reinterpret_cast<const Unk_1678710_String*>(Unk_167b0c0_get(reinterpret_cast<const Unk_167b0c0*>(station)));
}


// The size of the second version.
inline u32 Unk_GetSize() {
    Unk_2458938 station;
    Unk_1652c70 address;
    return station.vf5() * 16 + 0x1e5;
}

// 0x7101678710
// NON_MATCHING: in the loop over field_5c the compiler adds the message's 0x2a to the pointer first; the
// original leaves it in the stores.
Unk_165e060 nn::pia::lan::LanSessionInfoPrivate::vf14(u8* buffer, u32* size, u32 capacity) {
    if (buffer == nullptr) return Unk_165e060Value<0x10c07>();
    if (size == nullptr) return Unk_165e060Value<0x10c07>();
    if (vf16() > capacity) return Unk_165e060Value<0x10c07>();
    u8* out = buffer;
    Unk_Put32(out, field_10);
    Unk_Put32(out, field_14);
    for (u32 i = 0; i < 6; ++i) {
        Unk_Put32(out, field_20[i]);
    }
    Unk_Put16(out, field_18);
    Unk_Put16(out, field_1a);
    Unk_Put16(out, field_1c);
    *out++ = field_38;
    *out++ = field_39;
    Unk_Put16(out, field_3a);
    for (u32 i = 0; i < 0x180; ++i) {
        *out++ = field_5c[i];
    }
    Unk_Put32(out, field_1dc);
    *out++ = field_1e;
    // The host's address in 16 bytes: IPv6, or IPv4 in the first four.
    u8 address[16];
    memset(address, 0, sizeof(address));
    if (Unk_GetAddress(&field_1e0)->Unk_1652f60()) {
        if (Unk_1652f90(Unk_GetAddress(&field_1e0))) {
            u8 host[16] = {};
            Unk_1653150(Unk_GetAddress(&field_1e0), host);
            memcpy(address, host, sizeof(host));
        } else {
            u32 host = 0;
            Unk_GetAddress(&field_1e0)->Unk_1652de0(&host);
            address[0] = host >> 24;
            address[1] = host >> 16;
            address[2] = host >> 8;
            address[3] = host;
        }
    }
    memcpy(out, address, sizeof(address));
    out += sizeof(address);
    Unk_Put16(out, Unk_GetAddress(&field_1e0)->field_18);
    Unk_Put64(out, Unk_1749d80_get(Unk_As<Unk_1749d80>(&field_1e0)));
    Unk_Put32(out, Unk_1749d90_get(Unk_As<Unk_1749d90>(&field_1e0)));
    Unk_Put32(out, Unk_1749da0_get(Unk_As<Unk_1749da0>(&field_1e0)));
    for (u32 i = 0; i < 16; ++i) {
        if (i < field_8e0) {
            nn::pia::lan::LanStationInfo* station = &field_260[i];
            Unk_GetName(station)->vf4(Unk_1653bb0_flags(0x40000000));
            u32 size;
            station->vf3(out, &size, capacity - static_cast<u32>(out - buffer));
            out += size;
        } else {
            nn::pia::lan::LanStationInfo* station = &field_260[i];
            for (u32 j = 0; j < station->vf5(); ++j) {
                *out++ = 0;
            }
        }
    }
    for (u32 i = 0; i < 0x20; ++i) {
        *out++ = field_3c[i];
    }
    *size = out - buffer;
    return Unk_165e060Value<0>();
}

// 0x7101678cd0
Unk_165e060 nn::pia::lan::LanSessionInfoPrivate::vf15(const u8* buffer, u32 size) {
    if (buffer == nullptr || vf16() > size) return Unk_165e060Value<0x10c07>();
    const u8* in = buffer;
    field_10 = Unk_Get32(in);
    in += 4;
    field_14 = Unk_Get32(in);
    in += 4;
    for (u32 i = 0; i < 6; ++i) {
        field_20[i] = Unk_Get32(in);
        in += 4;
    }
    field_18 = Unk_Get16(in);
    in += 2;
    field_1a = Unk_Get16(in);
    in += 2;
    field_1c = Unk_Get16(in);
    in += 2;
    field_38 = in[0];
    in += 1;
    field_39 = in[0];
    in += 1;
    field_3a = Unk_Get16(in);
    in += 2;
    for (u32 i = 0; i < 0x180; ++i) {
        field_5c[i] = in[0];
        in += 1;
    }
    field_1dc = Unk_Get32(in);
    in += 4;
    field_1e = in[0] != 0;
    in += 1;
    Unk_1652c70 address;
    address.Unk_1653520(in, 0x12);
    in += 0x12;
    if (address.Unk_1652f60() && !Unk_1652f90(&address)) {
        u32 host = 0;
        address.Unk_1652de0(&host);
        host = __builtin_bswap32(host);
        address.Unk_1652d50(host);
    }
    field_1e0.Unk_1749f10(address);
    Unk_1749fc0_set(Unk_As<Unk_1749fc0>(&field_1e0), true);
    Unk_1749f30_set(Unk_As<Unk_1749f30>(&field_1e0), Unk_Get64(in));
    in += 8;
    Unk_1749f40_set(Unk_As<Unk_1749f40>(&field_1e0), Unk_Get32(in));
    in += 4;
    Unk_1749f50_set(Unk_As<Unk_1749f50>(&field_1e0), Unk_Get32(in));
    in += 4;
    field_8e0 = 0;
    for (u32 i = 0; i < 16; ++i) {
        nn::pia::lan::LanStationInfo* station = &field_260[i];
        station->vf4(in, size - static_cast<u32>(in - buffer));
        const u32 length = station->vf5();
        Unk_GetName(station)->vf4(Unk_1653bb0_flags(0x40000000));
        if (Unk_1733e80_get(Unk_As<Unk_1733e80>(station)) != 0 ||
            Unk_165c080(reinterpret_cast<const Unk_165c080_arg0*>(
                Unk_167b0c0_get(Unk_As<Unk_167b0c0>(station)))) != 0) {
            ++field_8e0;
        }
        in += length;
    }
    for (u32 i = 0; i < 0x20; ++i) {
        field_3c[i] = in[0];
        in += 1;
    }
    return Unk_165e060Value<0>();
}

// 0x71016791f0
// NON_MATCHING: the same loop as in vf14.
Unk_165e060 nn::pia::lan::LanSessionInfoPrivate::Unk_16791f0(u8* buffer, u32* size, u32 capacity) {
    if (buffer == nullptr || size == nullptr) return Unk_165e060Value<0x10c07>();
    if (Unk_GetSize() > capacity) return Unk_165e060Value<0x10c07>();
    u8* out = buffer;
    Unk_Put32(out, field_10);
    Unk_Put32(out, field_14);
    for (u32 i = 0; i < 6; ++i) {
        Unk_Put32(out, field_20[i]);
    }
    Unk_Put16(out, field_18);
    Unk_Put16(out, field_1a);
    Unk_Put16(out, field_1c);
    *out++ = field_38;
    *out++ = field_39;
    Unk_Put16(out, field_3a);
    for (u32 i = 0; i < 0x180; ++i) {
        *out++ = field_5c[i];
    }
    Unk_Put32(out, field_1dc);
    *out++ = field_1e;
    u32 length;
    const Unk_165e060 result = Unk_1653630(Unk_GetAddress(&field_1e0), out, &length, capacity - static_cast<u32>(out - buffer));
    out += length;
    Unk_Put64(out, Unk_1749d80_get(Unk_As<Unk_1749d80>(&field_1e0)));
    Unk_Put32(out, Unk_1749d90_get(Unk_As<Unk_1749d90>(&field_1e0)));
    Unk_Put32(out, Unk_1749da0_get(Unk_As<Unk_1749da0>(&field_1e0)));
    for (u32 i = 0; i < 16; ++i) {
        if (i < field_8e0) {
            nn::pia::lan::LanStationInfo* station = &field_260[i];
            Unk_GetName(station)->vf4(Unk_1653bb0_flags(0x40000000));
            station->vf3(out, &length, capacity - static_cast<u32>(out - buffer));
            out += length;
        } else {
            nn::pia::lan::LanStationInfo* station = &field_260[i];
            for (u32 j = 0; j < station->vf5(); ++j) {
                *out++ = 0;
            }
        }
    }
    for (u32 i = 0; i < 0x20; ++i) {
        *out++ = field_3c[i];
    }
    for (u32 i = 0; i < 13; ++i) {
        *out++ = field_3c[i];
    }
    *size = out - buffer;
    return Unk_165e060Value<0>();
}

// 0x71016797b0
Unk_165e060 nn::pia::lan::LanSessionInfoPrivate::Unk_16797b0(const u8* buffer, u32 size) {
    if (buffer == nullptr) return Unk_165e060Value<0x10c07>();
    if (Unk_GetSize() > size) return Unk_165e060Value<0x10c07>();
    const u8* in = buffer;
    field_10 = Unk_Get32(in);
    in += 4;
    field_14 = Unk_Get32(in);
    in += 4;
    for (u32 i = 0; i < 6; ++i) {
        field_20[i] = Unk_Get32(in);
        in += 4;
    }
    field_18 = Unk_Get16(in);
    in += 2;
    field_1a = Unk_Get16(in);
    in += 2;
    field_1c = Unk_Get16(in);
    in += 2;
    field_38 = in[0];
    in += 1;
    field_39 = in[0];
    in += 1;
    field_3a = Unk_Get16(in);
    in += 2;
    for (u32 i = 0; i < 0x180; ++i) {
        field_5c[i] = in[0];
        in += 1;
    }
    field_1dc = Unk_Get32(in);
    in += 4;
    field_1e = in[0] != 0;
    in += 1;
    Unk_1652c70 address;
    u32 length;
    Unk_1653790(&address, const_cast<u8*>(in), &length);
    field_1e0.Unk_1749f10(address);
    Unk_1749fc0_set(Unk_As<Unk_1749fc0>(&field_1e0), true);
    in += length;
    Unk_1749f30_set(Unk_As<Unk_1749f30>(&field_1e0), Unk_Get64(in));
    in += 8;
    Unk_1749f40_set(Unk_As<Unk_1749f40>(&field_1e0), Unk_Get32(in));
    in += 4;
    Unk_1749f50_set(Unk_As<Unk_1749f50>(&field_1e0), Unk_Get32(in));
    in += 4;
    field_8e0 = 0;
    for (u32 i = 0; i < 16; ++i) {
        nn::pia::lan::LanStationInfo* station = &field_260[i];
        station->vf4(in, size - static_cast<u32>(in - buffer));
        const u32 length = station->vf5();
        Unk_GetName(station)->vf4(Unk_1653bb0_flags(0x40000000));
        if (Unk_1733e80_get(Unk_As<Unk_1733e80>(station)) != 0 ||
            Unk_165c080(reinterpret_cast<const Unk_165c080_arg0*>(
                Unk_167b0c0_get(Unk_As<Unk_167b0c0>(station)))) != 0) {
            ++field_8e0;
        }
        in += length;
    }
    for (u32 i = 0; i < 0x20; ++i) {
        field_3c[i] = in[0];
        in += 1;
    }
    return Unk_165e060Value<0>();
}
