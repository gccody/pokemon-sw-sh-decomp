// Scope: common
// NEX 4.6.8's protocols of a connection (vtable 0x71024559a8, no RTTI), an instance's
// pseudo-singleton 12: the constructor.
#include <map>

#include <nn/nex/InstanceControl.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/RefCountedObject.h>

namespace nn {
namespace nex {
class ClientProtocol;
}  // namespace nex
}  // namespace nn

typedef std::map<u16, nn::nex::ClientProtocol*, std::less<u16>,
                 nn::nex::MemAllocator<std::pair<const u16, nn::nex::ClientProtocol*>>>
    Unk_ClientMap;
typedef std::map<u16, void*, std::less<u16>, nn::nex::MemAllocator<std::pair<const u16, void*>>>
    Unk_IdMap;

// The clients' and the servers' protocols, by ID (vtable 0x7102455988).
class Unk_2455988 : public nn::nex::RootObject {
public:
    Unk_2455988() {}
    // 0x71016473f0 (D2), 0x7101647530 (D0)
    ~Unk_2455988() override;

    Unk_ClientMap field_8;
    Unk_ClientMap field_20;
};
PKMN_SIZE_ASSERT(Unk_2455988, 0x38);

// The protocol of the notifications (vtable 0x7102454670, lib/nex/Unk_1632e00.cpp), and the one a
// connection has (vtable 0x7102455fb8).
class Unk_2454670 : public nn::nex::RootObject {
public:
    // 0x7101632b30
    Unk_2454670(u64 a0 = 0);
    ~Unk_2454670() override;

    u8 _8[0xc8];
};
class Unk_2455fb8 : public Unk_2454670 {
public:
    // 0x710164b5a0 (D2), 0x710164b5e0 (D0)
    ~Unk_2455fb8() override;

    std::map<u64, void*, std::less<u64>, nn::nex::MemAllocator<std::pair<const u64, void*>>>
        field_d0;
};
PKMN_OFFSET_ASSERT(Unk_2455fb8, field_d0, 0xd0);
PKMN_SIZE_ASSERT(Unk_2455fb8, 0xe8);

struct Unk_16323e0;
// 0x71016323e0: sets the protocol's flag.
void Unk_16323e0_set(Unk_16323e0* protocol, u32 flag);
// 0x71015cc990: makes the object the instance's.
void Unk_15cc990(void* singleton, u64 object);
// 0x71015cd770: starts using the core.
void Unk_15cd770();

class Unk_24559a8 : public nn::nex::RefCountedObject {
public:
    // 0x71016477c0
    Unk_24559a8();
    // 0x7101647b30 (D2), 0x7101647bb0 (D0)
    ~Unk_24559a8() override;

    Unk_2455988* m_protocols;
    nn::nex::PseudoSingleton m_singleton;
    Unk_2455fb8* m_notifications;
    Unk_IdMap field_40;
    u64 field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24559a8, m_singleton, 0x18);
PKMN_OFFSET_ASSERT(Unk_24559a8, field_40, 0x40);
PKMN_SIZE_ASSERT(Unk_24559a8, 0x70);

struct Unk_1647560_t;
// 0x7101647920: adds a protocol by its ID.
bool Unk_1647920(Unk_1647560_t* self, u16 id, void* value);

// 0x71016477c0
Unk_24559a8::Unk_24559a8() : m_singleton(12), field_60(0), field_68(0) {
    Unk_15cc990(&m_singleton, reinterpret_cast<u64>(this));
    Unk_15cd770();
    m_protocols = new Unk_2455988;
    m_notifications = new Unk_2455fb8();
    Unk_16323e0_set(reinterpret_cast<Unk_16323e0*>(m_notifications), 8);
    Unk_1647920(reinterpret_cast<Unk_1647560_t*>(this), 14, m_notifications);
}
