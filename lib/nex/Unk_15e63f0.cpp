// Scope: common
//
// NEX 4.6.8: the object of the pseudo-singleton 1, which keeps the transport's
// parts (vtable 0x7102450ef8), and one of its members (vtable 0x7102450a30).
// Placeholder names but for those from RTTI.
#include <functional>
#include <list>
#include <map>

#include <nn/nex/InstanceTable.h>
#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/StationURL.h>
#include <nn/nex/Unk_15bbc10.h>
#include <nn/nex/qList.h>

#include "Unk_15c64b0.h"
#include "Unk_2451170.h"
#include "Unk_244f928.h"
#include "Unk_SingletonByIndex.h"

namespace nn {
namespace nex {

class InstanceControl : public RootObject {
public:
    // 0x71015cdd00
    ~InstanceControl() override;

    u32 field_8;
    u32 field_c;
    u64 field_10;
    bool field_18;
};
PKMN_SIZE_ASSERT(InstanceControl, 0x20);
class PseudoSingleton : public InstanceControl {
public:
    // 0x71015cefc0
    PseudoSingleton(u32 id);
};
class PacketBufferManager : public PseudoSingleton {
public:
    // 0x71015b93f0
    PacketBufferManager();
    // 0x71015b9450
    ~PacketBufferManager() override;

    u8 _20[0x50];
};
PKMN_SIZE_ASSERT(PacketBufferManager, 0x70);
class ProtocolMessageHolder : public RootObject {
public:
    // 0x710160ae90
    ProtocolMessageHolder();
    ~ProtocolMessageHolder() override {
        delete m_selector;
        delete m_liteMessage;
    }

    RootObject* m_selector;
    RootObject* m_liteMessage;
};
PKMN_SIZE_ASSERT(ProtocolMessageHolder, 0x18);
class HMACChecksum : public KeyedChecksumAlgorithm {
public:
    // 0x71015c3fe0
    HMACChecksum();
    ~HMACChecksum() override;
    bool vf2(const Buffer& in, Buffer* out) override;
    bool vf3(const void* const* data, const size_t* sizes, size_t count, Unk_15c6560_Digest* out) override;
    bool vf4() override;
    u32 vf6(const void* const* data, const size_t* sizes, size_t count) override;
    u8 vf7() override;

    u8 _50[0x88];
};
PKMN_SIZE_ASSERT(HMACChecksum, 0xd8);
class CallContext;
class SocketDriver;
}  // namespace nex
}  // namespace nn

// The settings of each kind of stream, as far as they're used here.
struct Unk_15e63f0_Settings {
    u8 _0[0x30];
    nn::nex::EncryptionAlgorithm* field_30;
    void Unk_SetCodec(nn::nex::EncryptionAlgorithm* c) { field_30 = c; }
    u8 _38[0xbf];
    bool field_f7;
    u8 _f8[0x8];
    nn::nex::KeyedChecksumAlgorithm* field_100;
    bool field_108;
    u8 _109[0x3f];
};
PKMN_OFFSET_ASSERT(Unk_15e63f0_Settings, field_f7, 0xf7);
PKMN_OFFSET_ASSERT(Unk_15e63f0_Settings, field_100, 0x100);
PKMN_SIZE_ASSERT(Unk_15e63f0_Settings, 0x148);
extern nn::nex::PseudoGlobalVariable<Unk_15e63f0_Settings> Unk_27f3b38[32];
extern nn::nex::PseudoGlobalVariable<u16> Unk_27f90c0 __attribute__((visibility("hidden")));
extern nn::nex::SocketDriver* Unk_2453388;
extern nn::nex::SocketDriver* Unk_27f9498[];
extern nn::nex::Unk_2451170* Unk_27f3aa8;
extern nn::nex::Unk_2451170 Unk_27f38e0;
extern bool Unk_2450ed0;
extern u64 Unk_27f3ad8;
extern u8 Unk_27f3ab4[];

template <class T>
static inline T& Unk_GetValue(nn::nex::PseudoGlobalVariable<T>* variable) {
    if (Unk_27f3838) {
        u32 index = *Unk_6a5230(Unk_27f3830);
        if (index != 0) return variable->m_instances[index];
    }
    return variable->m_value;
}

// 0x71015cd770, 0x71015cd920: starts and stops using the core.
void Unk_15cd770();
void Unk_15cd920();
struct Unk_CoreUser {
    Unk_CoreUser() { Unk_15cd770(); }
    ~Unk_CoreUser() { Unk_15cd920(); }

    u64 field_0;
};
PKMN_SIZE_ASSERT(Unk_CoreUser, 0x8);
// 0x71015cc990: makes the object the instance's.
void Unk_15cc990(void* singleton, u64 object);
// 0x71015c90e0: cancels the call and those registered under it.
bool Unk_15c90e0(void* context);
// 0x71015c5e40: the call context with an ID in the register (null if none).
nn::nex::ProtocolCallContext* Unk_15c5e40(void* self, u32 id);
// The core's holder, with its register of call contexts.
struct Unk_15e63f0_Holder : Unk_CoreHolder {
    void* m_register;
};
PKMN_OFFSET_ASSERT(Unk_15e63f0_Holder, m_register, 0x18);
inline void* Unk_CallContexts() {
    return static_cast<Unk_15e63f0_Holder*>(GetInstance()->m_holder)->m_register;
}
// 0x71015c95d0: gives the call a state and a result.
void Unk_15c95d0(nn::nex::CallContext* context, u32 state, Unk_15bbc10 result, bool a4);
inline void Unk_SetResult(void* context, u32 state, Unk_15bbc10 result) {
    Unk_15c95d0(static_cast<nn::nex::CallContext*>(context), state, result, true);
}
// 0x71015b9c20
void Unk_15b9c20(void* self);
// 0x71015e6880: sets the checksums' keys, and makes them the settings'.
void Unk_15e6880(void* self);

class Unk_2450a20 : public nn::nex::PseudoSingleton {
public:
    Unk_2450a20() : PseudoSingleton(11), field_19(false), field_1a(true), field_1c(Unk_GetValue(&Unk_27f90c0)), field_1e(0), field_20(0), m_callId(0), field_2c(0), field_30(0), field_34(false) {}
    // 0x71015d8330 (D2), 0x71015d8580 (D0)
    ~Unk_2450a20() override;

    bool field_19;
    bool field_1a;
    u16 field_1c;
    u16 field_1e;
    u64 field_20;
    u32 m_callId;
    u32 field_2c;
    u32 field_30;
    bool field_34;
};
PKMN_OFFSET_ASSERT(Unk_2450a20, m_callId, 0x28);
PKMN_OFFSET_ASSERT(Unk_2450a20, field_34, 0x34);
PKMN_SIZE_ASSERT(Unk_2450a20, 0x38);
class Unk_2452be8 : public nn::nex::RootObject {
public:
    Unk_2452be8() : field_8(1, true) {}
    ~Unk_2452be8() override {}

    nn::nex::CriticalSection field_8;
    nn::nex::qList<nn::nex::StationURL> field_50;
};
PKMN_SIZE_ASSERT(Unk_2452be8, 0x68);
class Unk_2452738 : public nn::nex::RootObject {
public:
    Unk_2452738() : field_8(0) {}

    u64 field_8;
    u8 field_10[0x20];
};
PKMN_SIZE_ASSERT(Unk_2452738, 0x30);
class Unk_2451358 : public nn::nex::RootObject {
public:
    // 0x71015f0920
    Unk_2451358();
    ~Unk_2451358() override;
    virtual Unk_15bbc10 vf2();

    u8 _8[0x558];
};
PKMN_SIZE_ASSERT(Unk_2451358, 0x560);
class Unk_2451b98 : public Unk_2451358 {
public:
    Unk_2451b98() {}
    ~Unk_2451b98() override;
};
class Unk_2451248 : public std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>> {
public:
    virtual ~Unk_2451248();
};
class Unk_2450dc0 : public nn::nex::RootObject {
public:
    Unk_2450dc0() : field_8(0), field_10(0), field_18(0), field_20(0), field_30(0), field_90(0), field_98(0), field_130(false), field_138(0), field_140(0), field_148(0), field_168(""), field_190(0), field_192(false) {}
    ~Unk_2450dc0() override;

    u32 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>> field_38;
    Unk_2451248 field_50;
    Unk_2451248 field_70;
    u64 field_90;
    u64 field_98;
    Unk_244f928 field_a0;
    bool field_130;
    u64 field_138;
    u64 field_140;
    u32 field_148;
    std::map<u32, u64, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, u64>>> field_150;
    nn::nex::String field_168;
    u16 field_190;
    bool field_192;
    std::list<u64, nn::nex::MemAllocator<u64>> field_198;
    std::list<u64, nn::nex::MemAllocator<u64>> field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_2450dc0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2450dc0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2450dc0, field_168, 0x168);
PKMN_SIZE_ASSERT(Unk_2450dc0, 0x1c8);

class Unk_2450ee8 : public nn::nex::RefCountedObject {
public:
    // 0x71015e63f0
    Unk_2450ee8();
    // 0x71015e6b40 (D2), 0x71015e6f90 (D0)
    ~Unk_2450ee8() override;

    // The settings of the kinds 3 and 2 get the cipher.
    void Unk_SetCodecs() {
    if (Unk_2450ed0) {
        Unk_GetValue(&Unk_27f3b38[3]).Unk_SetCodec(&field_1b8);
        Unk_GetValue(&Unk_27f3b38[2]).Unk_SetCodec(&field_1b8);
    }
    }
    // The settings of a kind lose the checksum, if they have this one.
    void Unk_RemoveChecksum(u32 kind) {
        if (Unk_GetValue(&Unk_27f3b38[kind]).field_100 == field_458) {
            Unk_GetValue(&Unk_27f3b38[kind]).field_100 = nullptr;
        }
    }

    Unk_CoreUser field_10;
    nn::nex::CriticalSection field_18;
    nn::nex::PseudoSingleton field_60;
    Unk_2452be8 field_80;
    Unk_2451b98* field_e8;
    nn::nex::PacketBufferManager field_f0;
    Unk_2450a20 field_160;
    Unk_2450dc0* field_198;
    nn::nex::ProtocolMessageHolder field_1a0;
    nn::nex::RC4Encryption field_1b8;
    nn::nex::HMACChecksum* field_450;
    nn::nex::MD5ChecksumWithKey* field_458;
    Unk_2452738 field_460;
    nn::nex::qVector<u64> field_490;
};
PKMN_OFFSET_ASSERT(Unk_2450ee8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2450ee8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_2450ee8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2450ee8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2450ee8, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_2450ee8, field_490, 0x490);
PKMN_SIZE_ASSERT(Unk_2450ee8, 0x4a8);

inline void Unk_SetAdapter(nn::nex::Unk_2451170* adapter) {
    Unk_27f3aa8 = adapter;
    if (adapter->field_1c0 != 0) {
        Unk_27f9498[0] = reinterpret_cast<nn::nex::SocketDriver*>(adapter->field_1c0);
    }
    adapter->vf8();
}
inline void Unk_SetKey(const u8* key, u64 size) {
    Unk_27f3ad8 = size;
    memcpy(Unk_27f3ab4, key, size);
}

// 0x71015d8330 (D2), 0x71015d8580 (D0)
Unk_2450a20::~Unk_2450a20() {
    if (m_callId != 0) {
        Unk_ScopedCoreLock lock;
        auto* context = reinterpret_cast<Unk_244f928*>(Unk_15c5e40(Unk_CallContexts(), m_callId));
        if (context != nullptr && context->m_state == 1) {
            Unk_SetResult(context, 3, Unk_15bbc10(0x80010004));
        }
    }
    if (field_34) {
        Unk_15b9c20(Unk_GetSingletonByIndex<void, 14>());
        field_34 = false;
    }
}

// 0x71015e63f0
Unk_2450ee8::Unk_2450ee8() : field_18(0x20000000, true), field_60(1) {
    Unk_15cc990(&field_60, reinterpret_cast<u64>(this));
    Unk_SetAdapter(&Unk_27f38e0);
    field_e8 = new Unk_2451b98;
    Unk_15bbc10 result = field_e8->vf2();
    field_198 = new Unk_2450dc0;
    Unk_SetCodecs();
    field_450 = new nn::nex::HMACChecksum;
    u8 key[] = {1, 2, 3, 4, 5, 6, 7, 8};
    Unk_SetKey(key, sizeof(key));
    field_458 = new nn::nex::MD5ChecksumWithKey;
    Unk_15e6880(this);
    Unk_15e63f0_Settings& settings = Unk_GetValue(&Unk_27f3b38[10]);
    if (settings.field_f7) {
        settings.field_108 = true;
    }
}

// 0x71015e6b40 (D2), 0x71015e6f90 (D0)
Unk_2450ee8::~Unk_2450ee8() {
    Unk_27f9498[0] = Unk_2453388;
    if (Unk_27f3aa8 != nullptr) {
        Unk_27f3aa8->vf9();
    }
    if (field_198->field_a0.m_state == 1) {
        Unk_15c90e0(&field_198->field_a0);
    }
    delete field_198;
    field_198 = nullptr;
    delete field_e8;
    field_e8 = nullptr;
    Unk_RemoveChecksum(9);
    Unk_RemoveChecksum(1);
    Unk_RemoveChecksum(8);
    delete field_450;
    delete field_458;
}
