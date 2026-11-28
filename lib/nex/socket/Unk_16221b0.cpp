// Scope: common
// NEX 4.6.8: the counter of a SharedPtr<qReservedQueue<u8>> (RTTI:
// N2nn3nex13SharedCounterINS0_14qReservedQueueIhEES3_NS0_23SharedPtrDefaultDeleterIS3_EEEE),
// the pseudo-global variable of SendMultiParameter (RTTI:
// N2nn3nex20PseudoGlobalVariableI18SendMultiParameterEE) and a trap slot of
// SocketDriver::Socket (RTTI: N2nn3nex12SocketDriver6SocketE).
#include <new>

#include <nn/nex/PseudoGlobalVariable.h>
#include <nn/nex/SharedPtr.h>
#include <nn/nex/qVector.h>

// 0x71015b79f0: CriticalSection's copy assignment (it does nothing; see the
// report: its leaf placeholder name takes two u64s).
void Unk_15b79f0_update(u64 self, u64 other);

// An empty base of the NEX classes that aren't polymorphic, which delete
// through NEX's allocator like RootObject and have a placement new of their
// own (the original checks what it returns for null, which the global one
// doesn't get). A placeholder: the executable has no name for it.
// SendMultiParameter and its lock both have it, and two of its subobjects
// can't share an address: so the lock is at 8.
class Unk_16221b0_Base {
public:
    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void* p) { Unk_15b6e10(p); }
    static void operator delete(void*, void*) noexcept {}
};

namespace nn {
namespace nex {

// N2nn3nex15CriticalSectionE: only what this code uses (lib/nex/Unk_15c64b0.h
// declares it too, without the base).
class CriticalSection : public Unk_16221b0_Base {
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

    CriticalSection& operator=(const CriticalSection& other) {
        Unk_15b79f0_update(reinterpret_cast<u64>(this), reinterpret_cast<u64>(&other));
        return *this;
    }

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

// N2nn3nex14qReservedQueueIhEE ...: a queue (only what the counter's slot 2
// destroys).
template <class T>
class qReservedQueue : public Unk_16221b0_Base {
public:
    u64 field_0;
    qVector<T> m_data;
};
PKMN_OFFSET_ASSERT(qReservedQueue<u8>, m_data, 0x8);

// 0x7101622470 (D2), 0x7101622480 (D0), 0x7101622490 (vf2)
template class SharedCounter<qReservedQueue<u8>, qReservedQueue<u8>,
                             SharedPtrDefaultDeleter<qReservedQueue<u8>>>;

}  // namespace nex
}  // namespace nn

// SendMultiParameter (in the global namespace): a lock and the parameters.
class SendMultiParameter : public Unk_16221b0_Base {
public:
    SendMultiParameter() : m_lock(0x20000000, true), field_50(0), field_54(), field_144(0) {}

    nn::nex::ForcedCriticalSection m_lock;
    u32 field_50;
    u8 field_54[0xf0];
    u32 field_144;
};
PKMN_OFFSET_ASSERT(SendMultiParameter, m_lock, 0x8);
PKMN_OFFSET_ASSERT(SendMultiParameter, field_50, 0x50);
PKMN_OFFSET_ASSERT(SendMultiParameter, field_144, 0x144);
PKMN_SIZE_ASSERT(SendMultiParameter, 0x148);

namespace nn {
namespace nex {

// 0x71016226c0
// NON_MATCHING: before allocating, the original also runs a new[] of
// 0xffffffff SendMultiParameters (through 0x71015bbf10) when the count is
// 0xffffffff, and drops it (every PseudoGlobalVariable's slot 2 has one; the
// source of it isn't known).
template <>
void PseudoGlobalVariable<SendMultiParameter>::vf2() {
    m_instances = static_cast<SendMultiParameter*>(
        Unk_15b9340(Unk_244fbf0 * sizeof(SendMultiParameter)));
    for (u32 i = 0; i < Unk_244fbf0; i++) {
        new (&m_instances[i]) SendMultiParameter(m_default);
    }
}

// 0x7101622650 (D0), 0x7101622800 (vf3), 0x7101622890 (vf4); the D2
// (0x7101616a50), vf5, vf6 and vf7 are other units'.
template class PseudoGlobalVariable<SendMultiParameter>;

}  // namespace nex
}  // namespace nn

// 0x71016221d0: slot 22 of SocketDriver::Socket's vtable (0x7102453628), a
// trap (the class is a generator's: a placeholder free function).
void Unk_16221d0() {
    __builtin_trap();
}
