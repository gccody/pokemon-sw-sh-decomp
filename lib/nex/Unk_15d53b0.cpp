// Scope: common
// NEX's SecurityContexts (vtable 0x7102450668): libc++'s assignment of a list of them, and
// the calling thread's list.
#include <types.h>
#include <list>
#include <map>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/RootObject.h>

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

// 0x71015d53b0
using Unk_2450668_List = std::list<Unk_2450668, nn::nex::MemAllocator<Unk_2450668>>;
template void Unk_2450668_List::assign(Unk_2450668_List::const_iterator first,
                                       Unk_2450668_List::const_iterator last, void*);

namespace nn {
namespace nex {

// N2nn3nex15CriticalSectionE
class CriticalSection : public RootObject {
public:
    // 0x71015b78f0
    CriticalSection(u32 a1, bool a2);
    ~CriticalSection() override;
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual u32 vf6();

    u8 _8[0x40];
};
PKMN_SIZE_ASSERT(CriticalSection, 0x48);

// N2nn3nex21ForcedCriticalSectionE
class ForcedCriticalSection : public CriticalSection {
public:
    ForcedCriticalSection() : CriticalSection(1, true) {}
    ~ForcedCriticalSection() override;
    void vf3() override;
    u32 vf5() override;
    u32 vf6() override;
};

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

// 0x71015beab0: the calling thread's ID.
u64 Unk_15beab0();

// A critical section, held for the scope.
class Unk_15d2490_Lock {
public:
    explicit Unk_15d2490_Lock(nn::nex::CriticalSection* cs) : m_cs(cs) { m_cs->vf2(); }
    ~Unk_15d2490_Lock() { m_cs->vf4(); }

private:
    nn::nex::CriticalSection* m_cs;
};

// The calling thread's list, the first one copied for a new thread.
// 0x71015d2490
void* Unk_15d2490(Unk_15d2490_Self* self) {
    Unk_15d2490_Lock lock(&self->field_30);
    auto it = self->field_78.find(Unk_15beab0());
    if (it != self->field_78.end()) return &it->second;
    self->field_78[Unk_15beab0()] = self->field_18;
    return &self->field_78[Unk_15beab0()];
}

// The same.
// 0x71015d29a0
void* Unk_15d29a0(Unk_15d2490_Self* self) {
    Unk_15d2490_Lock lock(&self->field_30);
    auto it = self->field_78.find(Unk_15beab0());
    if (it != self->field_78.end()) return &it->second;
    self->field_78[Unk_15beab0()] = self->field_18;
    return &self->field_78[Unk_15beab0()];
}

// 0x71015d1ff0
Unk_15d2490_Self::Unk_15d2490_Self(const Unk_2450668_List& value) : field_18(value) {
    field_78[Unk_15beab0()] = value;
}
