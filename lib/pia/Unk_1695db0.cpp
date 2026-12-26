// Scope: common
// nn::pia::local::LocalProtocol: takes a packet that has come.
#include <types.h>

#include "pia/common/Unk_165e060.h"

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

extern "C" void* memcpy(void* to, const void* from, size_t size);

namespace nn {
namespace pia {

// A mutex.
struct Unk_1655c60 {
    void Unk_1655c80();
    void Unk_1655c90();

    u8 _0[0x20];
};

namespace local {

// A packet's header.
struct Unk_1690c70_Self {
    u8 _0[9];
    u8 field_9;  // its size
};

class LocalProtocol {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual u32 vf21();
    virtual void vf22();
    virtual u32 vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual u32 vf62(void* buffer, u32 size, void* from);  // receives a packet

    void* Unk_1695fb0(const void* from);
    nn::pia::local::Unk_1690c70_Self* Unk_Receive(const void* from);

    u8 _8[0x310];
    Unk_1655c60 field_318;
    u8* field_338;  // what packets are received into
    u8 _340[0x20];
    Unk_1690c70_Self* field_360;
};
PKMN_OFFSET_ASSERT(LocalProtocol, field_318, 0x318);
PKMN_OFFSET_ASSERT(LocalProtocol, field_338, 0x338);
PKMN_OFFSET_ASSERT(LocalProtocol, field_360, 0x360);

}  // namespace local
}  // namespace pia
}  // namespace nn
using nn::pia::local::LocalProtocol;

struct Unk_1695db0_Lock {
    explicit Unk_1695db0_Lock(nn::pia::Unk_1655c60& mutex) : m_Mutex(&mutex) { m_Mutex->Unk_1655c80(); }
    ~Unk_1695db0_Lock() { m_Mutex->Unk_1655c90(); }

    nn::pia::Unk_1655c60* m_Mutex;
};

void Unk_1690c70(void* header, void* buffer, u32 size);  // reads it

// Receives a packet and reads its header.
inline nn::pia::local::Unk_1690c70_Self* LocalProtocol::Unk_Receive(const void* from) {
    if (from == nullptr) return nullptr;
    Unk_1695db0_Lock lock(field_318);
    const u32 size = vf62(field_338, vf23(), const_cast<void*>(from));
    const u32 limit = vf21();
    Unk_1690c70_Self* header = field_360;
    u8* buffer = field_338;
    if (size < limit) {
        Unk_1690c70(header, buffer, size);
    } else {
        Unk_1690c70(header, buffer, vf21());
    }
    return field_360;
}

// 0x7101695fb0
void* LocalProtocol::Unk_1695fb0(const void* from) {
    return Unk_Receive(from);
}

// 0x7101695db0
Unk_165e060 Unk_1695db0(void* a0, void* buffer, void* a2, u32 capacity, u64 from) {
    auto* self = static_cast<LocalProtocol*>(a0);
    auto* size = static_cast<u32*>(a2);
    if (buffer == nullptr || size == nullptr || from == 0) return Unk_165e060Value<0x10c07>();
    Unk_1695db0_Lock lock(self->field_318);
    u32 received = self->vf62(self->field_338, self->vf23(), reinterpret_cast<void*>(from));
    auto* header = self->Unk_Receive(reinterpret_cast<const void*>(from));
    if (header == nullptr) return Unk_165e060Value<0x2c09>();
    const u32 headerSize = header->field_9;
    if (received <= headerSize) {
        *size = 0;
        return Unk_165e060Value<0x2c09>();
    }
    received -= headerSize;
    if (received > capacity) {
        *size = 0;
        return Unk_165e060Value<0x10c07>();
    }
    memcpy(buffer, self->field_338 + headerSize, received);
    *size = received;
    return Unk_165e060Value<0>();
}
