// Scope: common
// Two more of NEX's protocol clients' constructors, like 0x710164e720: the
// DataStore client's (vtable 0x710244bcf8) and the matchmaking one's (vtable
// 0x710244e8a0). They're written as free functions: the vtable is stored after
// the call of the base's constructor, which is one too.
#include "Unk_164e150.h"

// The clients' classes, for their vtables (23 slots; slot 22 makes a new client).
class Unk_244bcf8 {
public:
    Unk_244bcf8() {}
    virtual ~Unk_244bcf8();
};
class Unk_244e8a0 {
public:
    Unk_244e8a0() {}
    virtual ~Unk_244e8a0();
};

template <class T>
inline void Unk_ClientConstruct(nn::nex::ClientProtocol* self, u16 protocolId) {
    Unk_162eed0(self, 1);
    ::new (self) T;
    if (protocolId != 0) {
        Unk_1630a10_set(reinterpret_cast<Unk_1630a10*>(self), protocolId);
        Unk_1647560(GetProtocols()->m_holder->m_registry, self->m_protocolId,
                    reinterpret_cast<Unk_164e720_Client*>(self)->vf22());
    }
}

// 0x710158ccc0
void Unk_158ccc0(nn::nex::ClientProtocol* self, u16 protocolId) {
    Unk_ClientConstruct<Unk_244bcf8>(self, protocolId);
}

// 0x71015b58d0
void Unk_15b58d0(nn::nex::ClientProtocol* self, u16 protocolId) {
    Unk_ClientConstruct<Unk_244e8a0>(self, protocolId);
}
