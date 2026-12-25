// Scope: common
// transport::PacketReader's and transport::PacketWriter's start-up, the
// address they're given, their counters, and the writer's encryption of the
// packets it has filled (lib/pia/transport/PacketHandler.h).
#include "pia/transport/PacketHandler.h"
#include <string.h>

namespace pead {
class Heap;
}
void* operator new(size_t size, pead::Heap* heap) noexcept;
pead::Heap* Unk_1652bd0();

struct Unk_27fa878_type {
    u32 field_0;
    u8 _4[0xc];
    u32 field_10;
};
extern Unk_27fa878_type* Unk_27fa878;

struct Unk_165c600;
struct Unk_165c960;
struct Unk_173bc80;
u32 Unk_16560c0(u32);
void Unk_1661510(void*);
nn::pia::Unk_165e060 Unk_1661530(void*, u64, u32);
nn::pia::Unk_165e060 Unk_1660660(void*, void*);
void Unk_165c600_call(Unk_165c600*);
void Unk_165c960_set(Unk_165c960*, u64);
void Unk_171e140(void*, u32);
u64 Unk_171e210(void*);
void Unk_173b300(void*, void*, u32);
void Unk_173b750(void*);
void Unk_173bc80_set(Unk_173bc80*);
void Unk_173eb50_set(Unk_173eb50* self, u64 value);

// A walk over the packets of a ring.
class Unk_173c360_Iterator {
public:
    explicit Unk_173c360_Iterator(const Unk_16aa1b0_Ring* ring) : m_Ring(ring), m_Index(ring->field_8) {}
    bool Unk_IsEnd() const { return m_Index == m_Ring->field_c; }
    void Unk_Next() { m_Index = m_Index + 1 >= static_cast<s32>(m_Ring->field_0->field_0) ? 0 : m_Index + 1; }
    Unk_16aa1b0_Packet* Unk_Get() const { return m_Ring->field_0->Unk_At(m_Index); }
    Unk_16aa1b0_Packet* operator->() const { return &m_Ring->field_0->field_8[m_Index]; }

private:
    const Unk_16aa1b0_Ring* m_Ring;
    s32 m_Index;
};

struct Unk_173c170_Time {
    Unk_173c170_Time() : field_0(0) {}

    u64 field_0;
};
// Random numbers, started with the clock.
struct Unk_173c170_Random {
    Unk_173c170_Random() {
        Unk_173c170_Time now;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
        Unk_171e140(this, static_cast<u32>(now.field_0));
    }
    u64 Unk_Next() { return Unk_171e210(this); }

    u32 field_0[4];
};
inline u64 Unk_173c360_Now() {
    Unk_173c170_Time now;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&now));
    return now.field_0;
}

// What a packet is encrypted with: the kind, the nonce and the key.
struct Unk_173c360_Key {
    u32 field_0;
    const void* field_8;
    u32 field_10;
    const void* field_18;
    u32 field_20;
};

namespace nn {
namespace pia {

class Unk_1661510 {
public:
    Unk_1661510() { ::Unk_1661510(this); }

    u8 _0[0x88];
};

class Unk_165dad0 {
public:
    Unk_165dad0();
    Unk_165e060 Unk_165daf0(void* memory, u32 size);

    u8 _0[0x90];
};

namespace transport {

class Unk_173b300 {
public:
    Unk_173b300(const char* name, u32 arg2) { ::Unk_173b300(this, const_cast<char*>(name), arg2); }
    Unk_165e060 Unk_173b420();
    Unk_165e060 Unk_173b510(Unk_1660390* packet, bool isSent, bool toAll);
    Unk_165e060 Unk_173b790(Unk_173b300* other);

    u8 _0[0x370];
};

// 0x710173a320
Unk_165e060 PacketReader::vf14(bool arg1, bool arg2, u32 arg3) {
    Unk_165e060 result(0);
    result = PacketHandler::vf2(arg1, arg2);
    if (result.m_Value != 0) return result;
    field_38 = nullptr;
    field_d0 = new (Unk_1652bd0()) Unk_173b300("Pia Receive", arg3);
    if (field_d0 == nullptr) return Unk_165e060Value<0x10c01>();
    field_f0 = new (Unk_1652bd0()) Unk_1661510();
    if (field_f0 == nullptr) return Unk_165e060Value<0x10c01>();
    field_f8 =  new (Unk_1652bd0()) Unk_173a320_Blocks<4842>();
    if (field_f8 == nullptr) return Unk_165e060Value<0x10c01>();
    result = Unk_1661530(field_f0, reinterpret_cast<u64>(field_f8), sizeof(Unk_173a320_Blocks<4842>));
    if (result.m_Value != 0) return result;
    field_100 =  new (Unk_1652bd0()) Unk_173a320_Blocks<177>();
    if (field_100 == nullptr) return Unk_165e060Value<0x10c01>();
    return Unk_165e060Value<0>();
}

// 0x710173a5a0
Unk_165e060 PacketReader::vf15(void* arg1, Unk_16a9220_arg2* arg2, void* arg3, void* arg4) {
    Unk_165e060 result(0);
    result = PacketHandler::vf4(static_cast<const Unk_1652940*>(arg1));
    if (result.m_Value != 0) return result;
    if (arg2 == nullptr || arg3 == nullptr) return Unk_165e060Value<0x10c07>();
    if (field_38 != nullptr) return Unk_165e060Value<0x10c08>();
    field_38 = arg2;
    field_c8 = static_cast<Unk_173a5a0_Signer*>(arg3);
    field_30 = arg4;
    field_d0->Unk_173b420();
    Unk_173b750(field_d0);
    return Unk_165e060Value<0>();
}

// 0x710173b1b0
Unk_165e060 PacketHandler::Unk_173b1b0(const Unk_1652940* address) {
    const Unk_27fa878_type* sizes = Unk_27fa878;
    const u32 header = sizes->field_10;
    const u32 size = (sizes->field_0 & ~3u) - header;
    if (address != nullptr) {
        switch (address->field_0) {
        case 0:
        case 1:
            break;
        default:
            return Unk_165e060Value<0x10c07>();
        }
        field_18 = *address;
    } else {
        field_18 = Unk_1652940();
    }
    switch (field_18.field_0) {
    case 0:
        field_14 = size;
        break;
    case 1: {
        const u32 data = size - 0x20;
        const u32 block = Unk_16560c0(1);
        field_14 = data / block * block + 0x20;
        break;
    }
    }
    field_10 = field_14 - 0x20;
    return Unk_165e060Value<0>();
}

// 0x710173be20
Unk_165e060 PacketWriter::vf14(bool arg1, bool arg2, u32 arg3, u32 arg4) {
    Unk_165e060 result(0);
    result = PacketHandler::vf2(arg1, arg2);
    if (result.m_Value != 0) return result;
    field_30 = nullptr;
    field_1020 = new (Unk_1652bd0()) Unk_173b300("Pia Send", arg3);
    if (field_1020 == nullptr) return Unk_165e060Value<0x10c01>();
    field_1028 = new (Unk_1652bd0()) Unk_173b300("Pia Send Unicast", arg3);
    if (field_1028 == nullptr) return Unk_165e060Value<0x10c01>();
    field_1030 = new (Unk_1652bd0()) Unk_173b300("Pia Send Broadcast", arg3);
    if (field_1030 == nullptr) return Unk_165e060Value<0x10c01>();
    field_1000 = new (Unk_1652bd0()) Unk_165dad0();
    if (field_1000 == nullptr) return Unk_165e060Value<0x10c01>();
    field_1008 =  new (Unk_1652bd0()) Unk_173a320_Blocks<4842>();
    if (field_1008 == nullptr) return Unk_165e060Value<0x10c01>();
    result = field_1000->Unk_165daf0(field_1008, sizeof(Unk_173a320_Blocks<4842>));
    if (result.m_Value != 0) return result;
    field_1010 =  new (Unk_1652bd0()) Unk_173a320_Blocks<177>();
    if (field_1010 == nullptr) return Unk_165e060Value<0x10c01>();
    if (arg4 == 0) return Unk_165e060Value<0x10c07>();
    field_fe8 = arg4;
    return Unk_165e060Value<0>();
}

// 0x710173c170
Unk_165e060 PacketWriter::vf15(void* arg1, void* arg2, void* arg3) {
    Unk_165e060 result(0);
    result = PacketHandler::vf4(static_cast<const Unk_1652940*>(arg1));
    if (result.m_Value != 0) return result;
    if (arg2 == nullptr || arg3 == nullptr) return Unk_165e060Value<0x10c07>();
    if (field_30 != nullptr) return Unk_165e060Value<0x10c08>();
    field_30 = static_cast<Unk_16aa1b0_Ring*>(arg2);
    field_fe0 = static_cast<Unk_173a5a0_Signer*>(arg3);
    Unk_173eb50_set(&field_38, 0);
    field_1020->Unk_173b420();
    Unk_173b750(field_1020);
    field_1028->Unk_173b420();
    Unk_173b750(field_1028);
    field_1030->Unk_173b420();
    Unk_173b750(field_1030);
    Unk_173c170_Random random;
    field_ff8 = random.Unk_Next();
    field_1018 = 0;
    return Unk_165e060Value<0>();
}

// 0x710173c360
void PacketWriter::vf9(Unk_16a9320_arg1* /*arg*/) {
    if (field_38.field_fa0 != 0) return;
    if (field_1020 != nullptr) {
        for (Unk_173c360_Iterator it(field_30); !it.Unk_IsEnd(); it.Unk_Next()) {
            const bool some = it->field_5ec == 0xff;
            const bool toAll = some & vf13();
            field_1020->Unk_173b510(reinterpret_cast<Unk_1660390*>(it.Unk_Get()), true, toAll);
            if (toAll) {
                if (field_1030 != nullptr) field_1030->Unk_173b510(reinterpret_cast<Unk_1660390*>(it.Unk_Get()), true, true);
            } else {
                if (field_1028 != nullptr) field_1028->Unk_173b510(reinterpret_cast<Unk_1660390*>(it.Unk_Get()), true, false);
            }
        }
    }
    Unk_16aa1b0_Ring* const& ring = field_30;
    if (field_18.field_0 != 0) {
        Unk_173c360_Key key;
        if (field_18.field_0 == 1) {
            key.field_0 = field_18.field_0;
            key.field_18 = field_18.field_4;
            key.field_20 = 16;
        }
        for (Unk_173c360_Iterator it(ring); !it.Unk_IsEnd(); it.Unk_Next()) {
            if (it->field_622 == 0) {
                u8 nonce[12];
                const u64 now = Unk_173c360_Now();
                memcpy(nonce, &now, sizeof(now));
                if (field_18.field_0 == 1 && field_fe0 != nullptr) {
                    ++field_ff8;
                    Unk_165c960_set(reinterpret_cast<Unk_165c960*>(it.Unk_Get()->_10), field_ff8);
                    field_fe0->vf3(nonce, sizeof(nonce), it.Unk_Get());
                }
                key.field_8 = nonce;
                key.field_10 = sizeof(nonce);
                Unk_1660660(it.Unk_Get(), &key);
            }
        }
    }
    Unk_173bc80_set(reinterpret_cast<Unk_173bc80*>(field_30));
    field_38.Unk_Reset();
}

}  // namespace transport
}  // namespace pia
}  // namespace nn

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;
using nn::pia::transport::PacketReader;
using nn::pia::transport::PacketWriter;

// 0x710173ae50
Unk_165e060 Unk_173ae50(void* a0, void* a1) {
    auto* self = static_cast<PacketReader*>(a0);
    if (a1 == nullptr) return Unk_165e060Value<0x10c07>();
    if (self->field_d0 == nullptr) return Unk_165e060Value<0x10c08>();
    {
        const Unk_165e060& result = self->field_d0->Unk_173b790(static_cast<nn::pia::transport::Unk_173b300*>(a1));
        if (result.m_Value != 0) return result;
    }
    return Unk_165e060Value<0>();
}

// 0x710173cc40
Unk_165e060 Unk_173cc40(void* a0, void* a1, void* a2, void* a3) {
    auto* self = static_cast<PacketWriter*>(a0);
    if (a1 == nullptr) return Unk_165e060Value<0x10c07>();
    if (self->field_1020 == nullptr) return Unk_165e060Value<0x10c08>();
    {
        const Unk_165e060& result = self->field_1020->Unk_173b790(static_cast<nn::pia::transport::Unk_173b300*>(a1));
        if (result.m_Value != 0) return result;
    }
    if (a2 != nullptr) {
        if (self->field_1028 == nullptr) return Unk_165e060Value<0x10c08>();
        const Unk_165e060& result = self->field_1028->Unk_173b790(static_cast<nn::pia::transport::Unk_173b300*>(a2));
        if (result.m_Value != 0) return result;
    }
    if (a3 != nullptr) {
        if (self->field_1030 == nullptr) return Unk_165e060Value<0x10c08>();
        const Unk_165e060& result = self->field_1030->Unk_173b790(static_cast<nn::pia::transport::Unk_173b300*>(a3));
        if (result.m_Value != 0) return result;
    }
    return Unk_165e060Value<0>();
}

