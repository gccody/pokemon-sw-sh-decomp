#pragma once
// NEX's SecurityContexts (vtable 0x7102450668), and a list of them per thread.
#include <list>
#include <map>

#include <nn/nex/CriticalSection.h>
#include <nn/nex/MemAllocator.h>

struct Unk_2450668 {
    Unk_2450668(const Unk_2450668& other)
        : field_8(other.field_8), field_10(other.field_10), field_14(other.field_14),
          field_18(other.field_18) {}
    virtual ~Unk_2450668();
    Unk_2450668& operator=(const Unk_2450668& other) {
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_14 = other.field_14;
        field_18 = other.field_18;
        return *this;
    }

    u64 field_8;
    u32 field_10;
    u32 field_14;
    u16 field_18;
};
PKMN_SIZE_ASSERT(Unk_2450668, 0x20);

using Unk_2450668_List = std::list<Unk_2450668, nn::nex::MemAllocator<Unk_2450668>>;

namespace nn {
namespace nex {

// N2nn3nex18ThreadVariableRootE (lib/nex/Unk_15be770.cpp)
class ThreadVariableRoot : public RootObject {
public:
    // 0x71015be770
    ThreadVariableRoot();
    ~ThreadVariableRoot() override;
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u64 threadId);

    ThreadVariableRoot* m_chainNext;
    ThreadVariableRoot* m_chainPrev;
};
PKMN_SIZE_ASSERT(ThreadVariableRoot, 0x18);

}  // namespace nex
}  // namespace nn

// ThreadVariable<qList<SecurityContext>> (lib/nex/Unk_15d4cf0.cpp): a list per thread.
struct Unk_15d2490_Self : nn::nex::ThreadVariableRoot {
    explicit Unk_15d2490_Self(const Unk_2450668_List& value);
    ~Unk_15d2490_Self() override;
    void vf2() override;
    void vf3() override;
    void vf4(u64 threadId) override;

    Unk_2450668_List field_18;  // a thread's first one
    nn::nex::ForcedCriticalSection field_30;
    std::map<u64, Unk_2450668_List, std::less<u64>, nn::nex::MemAllocator<std::pair<const u64, Unk_2450668_List>>>
        field_78;
};
PKMN_OFFSET_ASSERT(Unk_15d2490_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15d2490_Self, field_78, 0x78);

