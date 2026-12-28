#pragma once
// NEX's key derivations.
#include "Unk_1630ba0.h"

namespace nn {
namespace nex {

// N2nn3nex13KeyDerivationE
class KeyDerivation : public RootObject {
public:
    virtual Key vf2(u64 pid, const char* password) = 0;
    virtual Key vf3(const char* password) = 0;
    virtual Key vf4(u64 pid, const Key& key) = 0;
    virtual bool vf5(void* arg1, u64 pid, void* arg3, void* arg4) = 0;
    virtual bool vf6(void* arg1, void* arg2, void* arg3) = 0;
};

// N2nn3nex16MD5KeyDerivationE
class MD5KeyDerivation : public KeyDerivation {
public:
    MD5KeyDerivation(u32 iterations, u32 field_c) : m_iterations(iterations), field_c(field_c) {}
    ~MD5KeyDerivation() override;
    Key vf2(u64 pid, const char* password) override;
    Key vf3(const char* password) override;
    Key vf4(u64 pid, const Key& key) override;
    bool vf5(void* arg1, u64 pid, void* arg3, void* arg4) override;
    bool vf6(void* arg1, void* arg2, void* arg3) override;

    u32 m_iterations;
    u32 field_c;
};
PKMN_SIZE_ASSERT(MD5KeyDerivation, 0x10);

}  // namespace nex
}  // namespace nn

// The default one (lib/nex/Unk_1639db0.cpp makes it).
extern nn::nex::MD5KeyDerivation Unk_27f9a48 __attribute__((visibility("hidden")));
