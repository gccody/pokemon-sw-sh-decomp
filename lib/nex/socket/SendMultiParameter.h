#pragma once
// The parameters of the sockets' sends, with its constructor
// (lib/nex/socket/Unk_1616a50.h has it as the sends use it).
#include <cstring>

#include <nn/nex/RootObject.h>

namespace nn {
namespace nex {

// N2nn3nex15CriticalSectionE: only what this code uses (lib/nex/Unk_15c64b0.h
// declares it too, without the base).
class CriticalSection : public Unk_15b6dc0_Object {
public:
    // 0x71015b78f0
    CriticalSection(u32 arg, bool recursive);
    // 0x71015b7960
    CriticalSection(const CriticalSection& other);
    // 0x71015b9300
    virtual ~CriticalSection();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    // 0x71015b79f0: copies nothing (the copy keeps its own mutex).
    CriticalSection& operator=(const CriticalSection& other);

    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(CriticalSection, 0x48);

// N2nn3nex21ForcedCriticalSectionE (its slot 0 is CriticalSection's D2).
class ForcedCriticalSection : public CriticalSection {
public:
    ForcedCriticalSection(u32 arg, bool recursive) : CriticalSection(arg, recursive) {}
    void vf2() override;
    void vf4() override;
};
PKMN_SIZE_ASSERT(ForcedCriticalSection, 0x48);

}  // namespace nex
}  // namespace nn

// SendMultiParameter (in the global namespace): a lock and the parameters.
class SendMultiParameter : public nn::nex::Unk_15b6dc0_Object {
public:
    SendMultiParameter() : m_lock(0x20000000, true), field_50(0), field_144(0) {
        memset(field_54, 0, sizeof(field_54));
    }

    nn::nex::ForcedCriticalSection m_lock;
    u32 field_50;
    u8 field_54[0xf0];
    u32 field_144;
};
PKMN_OFFSET_ASSERT(SendMultiParameter, m_lock, 0x8);
PKMN_OFFSET_ASSERT(SendMultiParameter, field_50, 0x50);
PKMN_OFFSET_ASSERT(SendMultiParameter, field_144, 0x144);
PKMN_SIZE_ASSERT(SendMultiParameter, 0x148);
