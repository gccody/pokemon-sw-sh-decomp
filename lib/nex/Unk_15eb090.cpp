// Scope: common
// The settings of nex's streams, one for each context (N2nn3nex20PseudoGlobalVariableINS0_14StreamSettingsEEE):
// the instances, the current value and the default one. The names of the settings' own members aren't known.
#include <string.h>

#include <functional>
#include <map>
#include <vector>

#include <nn/nex/CriticalSection.h>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/PseudoGlobalVariable.h>

#include "Unk_15b8d60.h"
#include "Unk_2451170.h"
#include "Unk_2451a60.h"

namespace nn {
namespace nex {

// Up to 0x10 bytes.
struct Unk_2451130_Bytes {
    Unk_2451130_Bytes() : field_10(0) {}
    Unk_2451130_Bytes(const Unk_2451130_Bytes& other) {
        size_t size = other.field_10;
        memcpy(field_0, other.field_0, size);
        field_10 = size;
    }
    Unk_2451130_Bytes& operator=(const Unk_2451130_Bytes& other) {
        size_t size = other.field_10;
        memcpy(field_0, other.field_0, size);
        field_10 = size;
        return *this;
    }

    u8 field_0[0x10];
    size_t field_10;
};
PKMN_SIZE_ASSERT(Unk_2451130_Bytes, 0x18);

struct Unk_2451110_Time {
    Unk_2451110_Time() : field_0(0) {}
    Unk_2451110_Time(u64 value) : field_0(value) {}
    Unk_2451110_Time(const Unk_2451110_Time& other) = default;
    Unk_2451110_Time& operator=(const Unk_2451110_Time& other) {
        field_0 = other.field_0;
        return *this;
    }

    u64 field_0;
};
PKMN_SIZE_ASSERT(Unk_2451110_Time, 0x8);

class Unk_2451110 : public RootObject {
public:
    Unk_2451110() : field_28(0x20000000, true) {
        field_8 = false;
        field_c = 0;
        field_10 = 0;
        field_18 = -1;
        field_20 = -1;
    }
    ~Unk_2451110() override;

    bool field_8;
    u32 field_c;
    Unk_2451110_Time field_10;
    u64 field_18;
    u64 field_20;
    CriticalSection field_28;
};
PKMN_OFFSET_ASSERT(Unk_2451110, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_2451110, 0x70);

// 0x7101610650: its deleting destructor
class Unk_2452738 : public RootObject {
public:
    Unk_2452738() : field_8(0) {}

    size_t field_8;
    u8 field_10[0x20];
};
PKMN_SIZE_ASSERT(Unk_2452738, 0x30);

// Its vtable is 0x7102451140.
class StreamSettings : public RootObject {
public:
    StreamSettings() {
        field_20 = -1;
        field_24 = false;
        field_28 = 0;
        field_30 = 0;
        field_a8 = 0x14;
        field_b8 = 10000;
        field_b0 = 1000;
        field_d0 = 1.25f;
        field_d4 = 1.0f;
        field_d8 = 50;
        field_f0 = 2000;
        field_c0 = 0x20;
        field_dc = 750;
        field_e0 = 250;
        field_e8 = 2;
        field_f5 = true;
        field_f6 = false;
        field_f7 = true;
        field_f8 = false;
        field_b4 = true;
        field_fc = 2;
        field_c8 = 0x80;
        field_100 = 0;
        field_108 = false;
        field_140 = -1;
    }
    ~StreamSettings() override;

    Unk_2451130_Bytes field_8;
    u32 field_20;
    bool field_24;
    u32 field_28;
    u64 field_30;
    Unk_2451110 field_38;
    u64 field_a8;
    u32 field_b0;
    bool field_b4;
    u32 field_b8;
    u64 field_c0;
    u64 field_c8;
    f32 field_d0;
    f32 field_d4;
    u32 field_d8;
    u32 field_dc;
    u32 field_e0;
    u64 field_e8;
    u32 field_f0;
    bool field_f4;
    bool field_f5;
    bool field_f6;
    bool field_f7;
    bool field_f8;
    u32 field_fc;
    u64 field_100;
    bool field_108;
    Unk_2452738 field_110;
    u32 field_140;
};
PKMN_OFFSET_ASSERT(StreamSettings, field_20, 0x20);
PKMN_OFFSET_ASSERT(StreamSettings, field_38, 0x38);
PKMN_OFFSET_ASSERT(StreamSettings, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(StreamSettings, field_f5, 0xf5);
PKMN_OFFSET_ASSERT(StreamSettings, field_108, 0x108);
PKMN_OFFSET_ASSERT(StreamSettings, field_110, 0x110);
PKMN_SIZE_ASSERT(StreamSettings, 0x148);

// 0x71015eba50, 0x71015eba70
Unk_2451110::~Unk_2451110() {}

// 0x71015ebba0, 0x71015ebbd0
StreamSettings::~StreamSettings() {}

// 0x71015ebfc0, 0x71015ec010
Unk_2451170::~Unk_2451170() {}

}  // namespace nex
}  // namespace nn

// nn::nex::PseudoGlobalVariable<nn::nex::StreamSettings>:
// 0x71015eb090: the constructor
// 0x71015eb9b0, 0x7101613690: the destructors
// 0x7101613730: vf2
// 0x7101613a10: vf3
// 0x7101613ab0: vf4
// 0x7101613bb0: vf5
// 0x7101613bc0: vf6
// 0x7101613bd0: vf7
//
// 0x71015da8f0: Unk_27f3b20's destructor.
// 0x71015eb3b0: Unk_27f3b38's destructor (__cxx_global_array_dtor)
// 0x71015eb4f0: _GLOBAL__sub_I_Unk_15eb090.cpp
nn::nex::PseudoGlobalVariable<bool> Unk_27f38c0(false);
nn::nex::Unk_2451170 Unk_27f38e0;
static nn::nex::PseudoGlobalVariable<const char*> Unk_27f90e0("");
static nn::nex::PseudoGlobalVariable<u16> Unk_27f90c0(9203);
std::vector<void*, nn::nex::MemAllocator<void*>> Unk_27f3b20;
nn::nex::PseudoGlobalVariable<nn::nex::StreamSettings> Unk_27f3b38[32];
nn::nex::PseudoGlobalVariable<u8> Unk_27f9048(0);
nn::nex::PseudoGlobalVariable<u8> Unk_27f9070(5);
nn::nex::PseudoGlobalVariable<u8> Unk_27f9090(6);

// The stream of the messages sent outside of a connection: whom they come from, and
// where they go. It is in this file: the guard and the address of Unk_27f9108_Get (0x71027f90b8
// and 0x71027f9108) are around the two static variables above.
using nn::nex::InetAddress;

namespace nn {
namespace nex {

inline bool operator<(const InetAddress& a, const InetAddress& b) {
    if (a.Unk_16180e0() < b.Unk_16180e0()) {
        return true;
    }
    return a.Unk_16180e0() == b.Unk_16180e0() && a.field_88 < b.field_88;
}

}  // namespace nex
}  // namespace nn

u32 Unk_1618500(void*);
u32 Unk_1618110(void*);
struct Unk_16184b0;
void Unk_16184b0_call(Unk_16184b0* self, u32 host);
struct Unk_1618410;
void Unk_1618410_call(Unk_1618410* self, u16 port);
void Unk_1618620(void* self, u64);

template <typename K, typename V>
using Unk_160bf20_Map = std::map<K, V, std::less<K>, nn::nex::MemAllocator<std::pair<const K, V>>>;
typedef Unk_160bf20_Map<InetAddress, u16> Unk_1615a50_Map;
typedef Unk_160bf20_Map<InetAddress, Unk_15b8d60_Time> Unk_1615b60_Map;
typedef std::pair<InetAddress, InetAddress> Unk_1615c70_Key;
typedef Unk_160bf20_Map<Unk_1615c70_Key, Unk_15b8d60_Time> Unk_1615c70_Map;
// An address, and a number the lookups renew.
struct Unk_1616220_Value {
    InetAddress field_0;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1616220_Value, field_90, 0x90);
typedef Unk_160bf20_Map<InetAddress, Unk_1616220_Value> Unk_1616220_Map;
extern template Unk_1615a50_Map::__base::iterator Unk_1615a50_Map::__base::find<InetAddress>(const InetAddress&);
extern template Unk_1615b60_Map::__base::iterator Unk_1615b60_Map::__base::find<InetAddress>(const InetAddress&);
extern template Unk_1615c70_Map::__base::iterator Unk_1615c70_Map::__base::find<Unk_1615c70_Key>(const Unk_1615c70_Key&);
extern template std::pair<Unk_1615c70_Map::__base::iterator, bool>
Unk_1615c70_Map::__base::__emplace_unique_key_args<Unk_1615c70_Key, const std::piecewise_construct_t&,
                                                   std::tuple<Unk_1615c70_Key&&>, std::tuple<>>(
    const Unk_1615c70_Key&, const std::piecewise_construct_t&, std::tuple<Unk_1615c70_Key&&>&&, std::tuple<>&&);

extern u32 Unk_2450fc0;
extern u32 Unk_27f3b18;
extern u32 Unk_27f3b1c;

template <class T>
static inline T& Unk_GetValue(nn::nex::PseudoGlobalVariable<T>& variable) {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) return variable.m_instances[index];
    }
    return variable.m_value;
}

Unk_2451a60* Unk_160b320(void* a0, u32 a1, void* a2);
void Unk_160be10(void* a0, void* a1, void* a2);
struct Unk_15f0830_Self;
bool Unk_15ef520(Unk_15f0830_Self* self, const InetAddress& key, const InetAddress& address, bool replace);
bool Unk_15f0830(Unk_15f0830_Self* self, const InetAddress& key);

struct Unk_160b690_Socket_10 {
    u64 field_0;
    Unk_160bf20_Map<u16, InetAddress> field_8;
    Unk_1615a50_Map field_20;
};
struct Unk_160b690_Socket {
    u8 _0[0x10];
    Unk_160b690_Socket_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_160b690_Socket_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_160b690_Socket, field_10, 0x10);

class Unk_24519c8_Transport {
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
    virtual bool vf13(u32 a1, u32 a2, u32 kind, u8 a4, u8 a5, Unk_2451a60* packet, bool a7);
    virtual bool vf14(u32 a1, u32 a2, nn::nex::Buffer* data, const InetAddress* from);
    virtual Unk_160b690_Socket* vf15();
};

static inline InetAddress& Unk_27f9108_Get() {
    static InetAddress address("255.0.0.0", 0);
    return address;
}

namespace nn { namespace nex {
class Stream : public RootObject {
public:
    // 0x71015d7fb0
    ~Stream() override {}
    virtual bool vf2(u32 a1, u64 a2, Unk_2451a60* packet);
    virtual void vf3(const u64* time);
    virtual u32 vf4();
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Stream, field_8, 0x8);
}}

class Unk_24519c8 : public nn::nex::Stream {
public:
    ~Unk_24519c8() override;
    bool vf2(u32 a1, u64 a2, Unk_2451a60* packet) override;
    void vf3(const u64* time) override;
    void Unk_160bf20();
    Unk_1615c70_Map field_10;
    Unk_1615b60_Map field_28;
    s64 field_40;
    nn::nex::CriticalSection field_48;
    u8 field_90[8];
    Unk_1616220_Map field_98;
    u32 field_b0;
    u64 field_b8;
    Unk_24519c8_Transport* field_c0;
    bool (*field_c8)(InetAddress* from, InetAddress* to, Unk_2451a60* packet);
};
PKMN_OFFSET_ASSERT(Unk_24519c8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24519c8, field_98, 0x98);

// 0x7101610060 (D2), 0x71016100b0 (D0). The maps' trees are destroyed by 0x71016124b0,
// 0x7101611ec0 and 0x7101611e60.
Unk_24519c8::~Unk_24519c8() {}

// 0x710160b690
bool Unk_24519c8::vf2(u32 a1, u64, Unk_2451a60* packet) {
    Unk_160b690_Socket* socket = field_c0->vf15();
    nn::nex::Buffer* data = reinterpret_cast<nn::nex::Buffer*>(packet->field_138);
    if (data == nullptr || data->m_size < 13) {
        return false;
    }
    bool handled;
    {
        InetAddress from;
        nn::nex::Buffer message;
        Unk_160be10(data, &from, &message);
        switch (packet->Unk_Type()) {
        case 2: {
            InetAddress address(from);
            auto* addresses = reinterpret_cast<Unk_15f0830_Self*>(field_90);
            Unk_15ef520(addresses, address, packet->field_140, true);
            if (field_c0->vf14(Unk_GetValue(Unk_27f3b38[field_8]).field_140, a1, &message, &address)) {
                handled = true;
            } else {
                Unk_15f0830(addresses, address);
                handled = false;
            }
            break;
        }
        case 6: {
            InetAddress to;
            InetAddress source;
            if (Unk_1618500(&from) == Unk_1618500(&Unk_27f9108_Get())) {
                Unk_160b690_Socket_10* table = socket->field_10;
                auto it = table->field_8.find(Unk_1618110(&from));
                if (it != table->field_8.end()) {
                    to = it->second;
                }
                // Not set if the address isn't in the table.
                u16 port;
                auto& ports = socket->field_10->field_20;
                auto it2 = ports.find(packet->field_140);
                if (it2 != ports.end()) {
                    port = it2->second;
                }
                Unk_16184b0_call(reinterpret_cast<Unk_16184b0*>(&source), Unk_1618500(&Unk_27f9108_Get()));
                Unk_1618410_call(reinterpret_cast<Unk_1618410*>(&source), port);
                Unk_1618620(&to, 0x200000000000);
                Unk_1618620(&source, 0x200000000000);
            } else {
                to = from;
                source = packet->field_140;
            }
            bool ok = true;
            if (Unk_27f3b18 != 0 && field_28.find(from) == field_28.end() && field_28.find(source) == field_28.end()) {
                Unk_ScopedLock lock(field_48);
                Unk_15b8d60_Time now = Unk_15b8d60();
                auto it = field_10.find(Unk_1615c70_Key(from, source));
                if (it != field_10.end()) {
                    it->second = now;
                } else if (Unk_27f3b1c == 0 || field_10.size() < Unk_27f3b1c) {
                    field_10[Unk_1615c70_Key(from, source)] = now;
                } else {
                    ok = false;
                }
            }
            if (field_c8 != nullptr) {
                ok = field_c8(&source, &to, packet);
            }
            if (ok) {
                Unk_2451a60* sent = Unk_160b320(&message, 2, &source);
                if (sent != nullptr) {
                    if ((sent->field_60 & 0x40) && sent->field_1f0 == nullptr) {
                        delete sent;
                    } else {
                        sent->field_140 = to;
                        field_c0->vf13(Unk_GetValue(Unk_27f3b38[field_8]).field_140, a1, field_8, 1, 1, sent, false);
                        sent->Release();
                    }
                }
                handled = true;
            } else {
                handled = false;
            }
            break;
        }
        default:
            handled = false;
            break;
        }
    }
    if (handled) {
        packet->Release();
    }
    return handled;
}

// 0x710160bf20
void Unk_24519c8::Unk_160bf20() {
    Unk_ScopedLock lock(field_48);
    Unk_15b8d60_Time now = Unk_15b8d60();
    for (auto it = field_10.begin(); it != field_10.end();) {
        if (static_cast<s64>(now.m_value - it->second.m_value) > static_cast<s64>(Unk_2450fc0)) {
            field_10.erase(it++);
        } else {
            ++it;
        }
    }
    for (auto it = field_28.begin(); it != field_28.end();) {
        if (static_cast<s64>(now.m_value - it->second.m_value) > static_cast<s64>(Unk_2450fc0)) {
            field_28.erase(it++);
        } else {
            ++it;
        }
    }
}

// 0x710160c220
void Unk_24519c8::vf3(const u64* time) {
    if (Unk_27f3b18 == 0) {
        return;
    }
    s64 now = time != nullptr ? *time : Unk_15b8d60().m_value;
    if (now - field_40 > static_cast<s64>(Unk_27f3b18)) {
        field_40 = now;
        Unk_160bf20();
    }
}
