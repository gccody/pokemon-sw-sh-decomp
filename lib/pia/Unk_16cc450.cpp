// Scope: common
// Pia's lists of NAT probes (RTTI N2nn3pia3nex12NatProbeListE and
// N2nn3pia3nex19NatProbeRequestListE): 64 entries each, in memory of their own.
#include "pia/common/Unk_16cc450.h"
#include "pia/common/Unk_17162d0.h"

namespace nn {
namespace pia {
namespace nex {

class NatProbe {
public:
    virtual ~NatProbe();

    u8 _8[0xb0];
};
PKMN_SIZE_ASSERT(NatProbe, 0xb8);

class NatProbeRequest {
public:
    virtual ~NatProbeRequest();

    u8 _8[0x98];
};
PKMN_SIZE_ASSERT(NatProbeRequest, 0xa0);

// A list's memory, cleared.
template <size_t N>
struct Unk_16cc450_Memory {
    Unk_16cc450_Memory() {
        for (size_t i = 0; i < N; ++i) {
            m_Data[i] = 0;
        }
    }

    u8 m_Data[N];
};

}  // namespace nex
}  // namespace pia
}  // namespace nn

// NatProbeList
class Unk_245c958 : public Unk_16cc450_Pool<nn::pia::nex::NatProbe> {
public:
    typedef nn::pia::nex::Unk_16cc450_Memory<sizeof(Entry) * 64> Memory;

    Unk_245c958();
    virtual ~Unk_245c958();

    Memory* m_Memory;
};
PKMN_SIZE_ASSERT(Unk_245c958, 0x50);

// NatProbeRequestList
class Unk_245c980 : public Unk_16cc450_Pool<nn::pia::nex::NatProbeRequest> {
public:
    typedef nn::pia::nex::Unk_16cc450_Memory<sizeof(Entry) * 64> Memory;

    Unk_245c980();
    virtual ~Unk_245c980();

    Memory* m_Memory;
};
PKMN_SIZE_ASSERT(Unk_245c980, 0x50);

// 0x71016cc450
Unk_245c958::Unk_245c958() : m_Memory(nullptr) {
    m_Memory = new (Unk_1652bd0()) Memory;
    if (m_Memory != nullptr) {
        Init(reinterpret_cast<Entry*>(m_Memory), 64);
    }
    Clear();
}

// 0x71016cd5a0
Unk_245c980::Unk_245c980() : m_Memory(nullptr) {
    m_Memory = new (Unk_1652bd0()) Memory;
    if (m_Memory != nullptr) {
        Init(reinterpret_cast<Entry*>(m_Memory), 64);
    }
    Clear();
}
