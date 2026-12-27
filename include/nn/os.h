#pragma once

// Declarations for the parts of the Nintendo SDK (nn::os, nn::diag, nn::util)
// that decompiled code calls. The SDK headers aren't public: every function
// here is an import of `main`, and its name and parameter types come from the
// import's mangled name (e.g. _ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi).
// Return types aren't part of a mangled name; they follow from how the callers
// use the result. They're noexcept, as the SDK declares its API: PhysX's
// RAII locks around them leave no unwind cleanup. Struct layouts are what the
// callers show (sizes and the offsets they touch) or, for the mutex and the
// condition variable, what the SDK module's own exports (the `sdk` NSO) read
// and write; the field names are placeholders.

#include <stddef.h>
#include <stdint.h>

namespace nn {

// nn::TimeSpan, passed in one register: a 64-bit count of nanoseconds.
struct TimeSpan {
    int64_t field_0;
};
static_assert(sizeof(TimeSpan) == 0x8, "TimeSpan");

// The result of an SDK call that can fail: zero means success.
struct Result {
    uint32_t field_0;

    bool IsSuccess() const { return field_0 == 0; }
};
static_assert(sizeof(Result) == 0x4, "Result");

namespace os {

struct ThreadType;

// 0x20 bytes: PhysX's MutexImpl (0x28 bytes) keeps its owner right after it.
// The fields are the SDK's own accesses (sdk module): InitializeMutex stores
// 1 to field_0 (FinalizeMutex stores 0), `recursive` to field_1, `lockLevel`
// to field_4, zeroes field_8 and field_10 and initialises the internal
// critical section at field_18 (a 32-bit word: `str wzr` / `ldaxr w`).
// LockMutex/UnlockMutex count field_8 and keep the owning thread in field_10
// (the TLS word GetCurrentThread returns); recursion is tested on field_1.
// Real fields, not bytes, matter for matching: with a byte array clang folds a
// destructor thunk's adjusted `this` back into the incoming one.
struct MutexType {
    uint8_t field_0;
    bool field_1;
    int32_t field_4;
    int32_t field_8;
    ThreadType* field_10;
    uint32_t field_18;
};
static_assert(sizeof(MutexType) == 0x20, "MutexType");
static_assert(alignof(MutexType) == 0x8, "MutexType");
static_assert(offsetof(MutexType, field_1) == 0x1, "MutexType::field_1");
static_assert(offsetof(MutexType, field_4) == 0x4, "MutexType::field_4");
static_assert(offsetof(MutexType, field_8) == 0x8, "MutexType::field_8");
static_assert(offsetof(MutexType, field_10) == 0x10, "MutexType::field_10");
static_assert(offsetof(MutexType, field_18) == 0x18, "MutexType::field_18");

// 8 bytes: PhysX's SyncImpl keeps a MutexType right after it. The SDK's
// InitializeConditionVariable stores 1 to field_0 (FinalizeConditionVariable
// stores 0) and initialises the internal condition variable at field_4 (a
// 32-bit word), which Broadcast/Wait pass on.
struct ConditionVariableType {
    uint8_t field_0;
    uint32_t field_4;
};
static_assert(sizeof(ConditionVariableType) == 0x8, "ConditionVariableType");
static_assert(alignof(ConditionVariableType) == 0x4, "ConditionVariableType");
static_assert(offsetof(ConditionVariableType, field_4) == 0x4, "ConditionVariableType::field_4");

// 0x1a8 bytes: PhysX's ThreadImpl keeps its own fields from 0x1a8 on. Before
// creating the thread, PhysX stores the priority it passes to CreateThread at
// 0x44 (field_44).
struct ThreadType {
    uint8_t field_0[0x44];
    int32_t field_44;
    uint8_t field_48[0x160];
};
static_assert(sizeof(ThreadType) == 0x1a8, "ThreadType");
static_assert(offsetof(ThreadType, field_44) == 0x44, "ThreadType::field_44");

// Only passed by pointer so far: no caller shows its size.
struct EventType;

// 0xc bytes, 4-aligned: gflib3 keeps one at +0x4 with a pointer at +0x10
// (0x710065f110) and one at +0xa4 with a pointer at +0xb0 (0x710065f1c0).
// Members, not an array: the thunks 0x71014c72e0/0x71014c7520 address the object
// that holds one through them (src/unsorted/unk_14b14a0/Unk_14c7160.cpp).
struct LightEventType {
    uint32_t field_0;
    uint32_t field_4;
    uint32_t field_8;
};
static_assert(sizeof(LightEventType) == 0xc, "LightEventType");

// How an event clears: an enum, from the imports' mangled names. Its
// enumerators' names aren't known.
enum EventClearMode : int { EventClearMode_0, EventClearMode_1 };

// nn::os::Tick, passed in one register: a 64-bit system tick count.
struct Tick {
    int64_t field_0;
};
static_assert(sizeof(Tick) == 0x8, "Tick");

// nn::os::TlsSlot, passed in one register: a 32-bit slot index.
struct TlsSlot {
    uint32_t field_0;
};
static_assert(sizeof(TlsSlot) == 0x4, "TlsSlot");

// nn::os::DefaultThreadPriority: the priority PhysX's threads get unless set.
const int DefaultThreadPriority = 16;

void InitializeMutex(MutexType* mutex, bool recursive, int lockLevel) noexcept;
void FinalizeMutex(MutexType* mutex) noexcept;
void LockMutex(MutexType* mutex) noexcept;
bool TryLockMutex(MutexType* mutex) noexcept;
void UnlockMutex(MutexType* mutex) noexcept;

void InitializeConditionVariable(ConditionVariableType* cv) noexcept;
void FinalizeConditionVariable(ConditionVariableType* cv) noexcept;
void BroadcastConditionVariable(ConditionVariableType* cv) noexcept;
void WaitConditionVariable(ConditionVariableType* cv, MutexType* mutex) noexcept;
int TimedWaitConditionVariable(ConditionVariableType* cv,
                               MutexType* mutex,
                               TimeSpan timeout) noexcept;

void InitializeEvent(EventType* event, bool signaled, EventClearMode clearMode) noexcept;
void FinalizeEvent(EventType* event) noexcept;
void SignalEvent(EventType* event) noexcept;
void ClearEvent(EventType* event) noexcept;
bool TryWaitEvent(EventType* event) noexcept;
void WaitEvent(EventType* event) noexcept;

void InitializeLightEvent(LightEventType* event, bool signaled, EventClearMode clearMode) noexcept;
void FinalizeLightEvent(LightEventType* event) noexcept;
void SignalLightEvent(LightEventType* event) noexcept;
void WaitLightEvent(LightEventType* event) noexcept;

int64_t GetSystemTickFrequency() noexcept;
Tick GetSystemTick() noexcept;
TimeSpan ConvertToTimeSpan(Tick tick) noexcept;

typedef void (*ThreadFunction)(void* argument);
Result CreateThread(ThreadType* thread,
                    ThreadFunction function,
                    void* argument,
                    void* stack,
                    size_t stackSize,
                    int priority) noexcept;
void DestroyThread(ThreadType* thread) noexcept;
void StartThread(ThreadType* thread) noexcept;
void WaitThread(ThreadType* thread) noexcept;
void YieldThread() noexcept;
void SleepThread(TimeSpan time) noexcept;
ThreadType* GetCurrentThread() noexcept;
uint64_t GetThreadId(const ThreadType* thread) noexcept;
void SetThreadNamePointer(ThreadType* thread, const char* name) noexcept;
void SetThreadCoreMask(ThreadType* thread, int idealCore, uint64_t affinityMask) noexcept;
void GetThreadCoreMask(int* idealCore, uint64_t* affinityMask, const ThreadType* thread) noexcept;
uint64_t GetThreadAvailableCoreMask() noexcept;

struct TimerEventType {
    uint64_t field_0[8];
};
static_assert(sizeof(TimerEventType) == 0x40, "TimerEventType");

void InitializeTimerEvent(TimerEventType* event, EventClearMode clearMode) noexcept;
void StartPeriodicTimerEvent(TimerEventType* event, TimeSpan first, TimeSpan interval) noexcept;
void WaitTimerEvent(TimerEventType* event) noexcept;
void StopTimerEvent(TimerEventType* event) noexcept;

// nn::os::Mutex, the SDK's inline wrapper of a MutexType. Its destructor is
// emitted where its address is taken: _ZN2nn2os5MutexD2Ev at 0x710065d670,
// `b FinalizeMutex`, registered with __cxa_atexit for gflib3's static mutex.
class Mutex {
public:
    explicit Mutex(bool recursive) noexcept { InitializeMutex(&m_mutex, recursive, 0); }
    ~Mutex() noexcept { FinalizeMutex(&m_mutex); }

    void Lock() noexcept { LockMutex(&m_mutex); }
    void Unlock() noexcept { UnlockMutex(&m_mutex); }

private:
    MutexType m_mutex;
};
static_assert(sizeof(Mutex) == 0x20, "Mutex");

typedef void (*TlsDestructor)(uintptr_t value);
Result AllocateTlsSlot(TlsSlot* slot, TlsDestructor destructor) noexcept;
void FreeTlsSlot(TlsSlot slot) noexcept;
uintptr_t GetTlsValue(TlsSlot slot) noexcept;
void SetTlsValue(TlsSlot slot, uintptr_t value) noexcept;

// An event of the system, 0x30 bytes in game code (src/unsorted/Unk_23f59f0.cpp),
// which tests the byte at +0x28 before it destroys one.
struct alignas(8) SystemEventType {
    uint8_t _0[0x28];
    uint8_t field_28;
};
static_assert(sizeof(SystemEventType) == 0x30, "SystemEventType");
static_assert(offsetof(SystemEventType, field_28) == 0x28, "SystemEventType::field_28");

void DestroySystemEvent(SystemEventType* event) noexcept;
bool TryWaitSystemEvent(SystemEventType* event) noexcept;
void ClearSystemEvent(SystemEventType* event) noexcept;

// Destroys its event when it goes, if it was initialised.
class SystemEvent {
public:
    SystemEvent() { field_0.field_28 = 0; }
    ~SystemEvent() {
        if (field_0.field_28 != 0)
            DestroySystemEvent(&field_0);
    }

    SystemEventType field_0;
};

}  // namespace os

namespace diag {

// 0x40 bytes, built on the stack for each LogImpl call.
struct LogMetaData {
    int32_t field_0;       // __LINE__
    const char* field_8;   // __FILE__
    const char* field_10;  // __func__
    const char* field_18;  // "" in PhysX
    int32_t field_20;      // 1 in PhysX
    int32_t field_24;      // 0 in PhysX
    bool field_28;         // false in PhysX
    const void* field_30;  // null in PhysX
    size_t field_38;       // 0 in PhysX
};
static_assert(sizeof(LogMetaData) == 0x40, "LogMetaData");
static_assert(offsetof(LogMetaData, field_8) == 0x8, "LogMetaData::field_8");
static_assert(offsetof(LogMetaData, field_10) == 0x10, "LogMetaData::field_10");
static_assert(offsetof(LogMetaData, field_18) == 0x18, "LogMetaData::field_18");
static_assert(offsetof(LogMetaData, field_20) == 0x20, "LogMetaData::field_20");
static_assert(offsetof(LogMetaData, field_24) == 0x24, "LogMetaData::field_24");
static_assert(offsetof(LogMetaData, field_28) == 0x28, "LogMetaData::field_28");
static_assert(offsetof(LogMetaData, field_30) == 0x30, "LogMetaData::field_30");
static_assert(offsetof(LogMetaData, field_38) == 0x38, "LogMetaData::field_38");

namespace detail {
void LogImpl(const LogMetaData& metaData, const char* format, ...) noexcept;
// Doesn't return: nothing follows its calls. Game code passes "" for each
// string and 0 for the int (src/unsorted/registry).
[[noreturn]] void AbortImpl(const char*, const char*, const char*, int) noexcept;
}  // namespace detail

}  // namespace diag

namespace util {
// Keeps `symbol` referenced, so the linker can't drop it.
void ReferSymbol(const void* symbol) noexcept;
}  // namespace util

}  // namespace nn
