#pragma once
// N2nn3nex15CriticalSectionE (vf<slot>: placeholder names of its virtual functions).
#include <nn/nex/RootObject.h>
#include <nn/os.h>

namespace nn {
namespace nex {

// N2nn3nex14MutexPrimitiveE (lib/nex/Unk_15b9290.cpp defines it): only what
// this code uses.
class MutexPrimitive {
public:
    virtual ~MutexPrimitive();

    nn::os::MutexType m_mutex;
};
PKMN_SIZE_ASSERT(MutexPrimitive, 0x28);

// lib/nex/Unk_15b9290.cpp defines its destructor: slot 2 enters it, slot 4
// leaves it.
class CriticalSection : public RootObject {
public:
    // 0x71015b78f0
    CriticalSection(u32 level, bool recursive);
    // 0x71015b7960
    CriticalSection(const CriticalSection& other);
    // 0x71015b79f0: copies nothing (the copy keeps its own mutex): the implicit
    // copy assignments of the classes with one call it.
    CriticalSection& operator=(const CriticalSection& other);
    // 0x71015b9300
    ~CriticalSection() override;
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual u32 vf6();

    MutexPrimitive m_mutex;
    // a N2nn3nex11LockCheckerE
    u8 m_checker[0x18];
};
PKMN_OFFSET_ASSERT(CriticalSection, m_mutex, 0x8);
PKMN_SIZE_ASSERT(CriticalSection, 0x48);

// N2nn3nex21ForcedCriticalSectionE
class ForcedCriticalSection : public CriticalSection {
public:
    ForcedCriticalSection(u32 level, bool recursive) : CriticalSection(level, recursive) {}
    void vf3() override;
    u32 vf5() override;
    u32 vf6() override;
};

// N2nn3nex37NonReentrantableForcedCriticalSectionE
class NonReentrantableForcedCriticalSection : public ForcedCriticalSection {
public:
    explicit NonReentrantableForcedCriticalSection(u32 level) : ForcedCriticalSection(level, false) {}
    u32 vf6() override;
};
PKMN_SIZE_ASSERT(NonReentrantableForcedCriticalSection, 0x48);

}  // namespace nex
}  // namespace nn
