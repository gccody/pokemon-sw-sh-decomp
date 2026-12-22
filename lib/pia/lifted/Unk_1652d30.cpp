// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1654e50_arg1;
namespace nn { namespace os { struct MutexType; } }
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1655c60; } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct nn::pia::common::Unk_1655760 {
    void Unk_16559c0();
};
struct Unk_1654860_Self {
    u64 _0[0x16];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1654860_Self, field_b0, 0xb0);
struct nn::pia::Unk_1655c60 {
    ~Unk_1655c60();
    void Unk_1655c80();
    void Unk_1655c90();
};
namespace nn { namespace os { void FinalizeMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_16573f0(void*, u32);
namespace nn { namespace crypto { void GenerateCryptographicallyRandomBytes(void*, u64); }}
namespace nn { namespace os { void GetSystemTick(); }}

// 0x7101652d30
nn::pia::Unk_1652c70::~Unk_1652c70() {

}

// 0x7101652d40
void Unk_1652d40(void* a0) {
    operator delete(a0);
}

// 0x7101654860
void Unk_1654860(const Unk_1654e50_arg1* a0) {
    Unk_1654860_Self* self = reinterpret_cast<Unk_1654860_Self*>(const_cast<Unk_1654e50_arg1*>(a0));
    reinterpret_cast<nn::pia::common::Unk_1655760*>(self->field_b0)->Unk_16559c0();
}

// 0x7101655c70
nn::pia::Unk_1655c60::~Unk_1655c60() {
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(this));
}

// 0x7101655c80
void nn::pia::Unk_1655c60::Unk_1655c80() {
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(this));
}

// 0x7101655c90
void nn::pia::Unk_1655c60::Unk_1655c90() {
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(this));
}

// 0x7101656e10
void Unk_1656e10(void* a0) {
    Unk_16573f0(a0, 0xb0);
}

// 0x7101657430
void Unk_1657430(void* a0, u32 a1) {
    nn::crypto::GenerateCryptographicallyRandomBytes(a0, static_cast<u64>(a1));
}

// 0x71016580a0
void Unk_16580a0() {
    nn::os::GetSystemTick();
}
