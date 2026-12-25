// Scope: common
#include <types.h>
namespace nn {
namespace os {
struct LightEventType;
struct ThreadType;
ThreadType* GetCurrentThread();
}  // namespace os
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
#include <atomic>
struct Unk_Event {
    void Unk_Wait() { Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(m_data)); }
    void Unk_Signal() { Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(m_data)); }
    u32 m_data[3];
};
struct Unk_Mutex {
    void Unk_Lock() {
        nn::os::ThreadType* self = nn::os::GetCurrentThread();
        for (;;) {
            nn::os::ThreadType* expected = nullptr;
            if (m_owner.compare_exchange_strong(expected, self, std::memory_order_acquire))
                break;
            m_event.Unk_Wait();
        }
    }
    void Unk_Unlock() {
        m_owner.exchange(nullptr, std::memory_order_release);
        m_event.Unk_Signal();
    }
    u32 field_0;
    Unk_Event m_event;
    std::atomic<nn::os::ThreadType*> m_owner;
};
struct Unk_MutexLock {
    explicit Unk_MutexLock(Unk_Mutex& mutex) : m_mutex(mutex) { m_mutex.Unk_Lock(); }
    ~Unk_MutexLock() { m_mutex.Unk_Unlock(); }
    Unk_Mutex& m_mutex;
};
struct Unk_1134fb0_Result {
    u64 field_0;
    s64 field_8;
};
struct Unk_1134fb0_Arg1_0 {
    virtual Unk_1134fb0_Result* vf0(u32);
};
struct Unk_1134fb0_Arg {
    Unk_1134fb0_Arg1_0* field_0;
};
struct Unk_1134fb0_Self_8a0 {
    u8 _0[0x60];
    Unk_Mutex field_60;
};
struct Unk_1134fb0_Self {
    u8 _0[0x3e0];
    u8 field_3e0[0x464];
    f32 field_844;
    u8 _848[0x58];
    Unk_1134fb0_Self_8a0* field_8a0;
};
void Unk_1160470(void*, u64);
bool Unk_11611a0(u64);
bool Unk_1161550(void*);
void Unk_11350f0(void*);
void Unk_11355e0(void*, void*);
void Unk_1135a30(void*);
void Unk_1170270(void*, void*);

// 0x7101134fb0
void Unk_1134fb0(Unk_1134fb0_Self* self, Unk_1134fb0_Arg* arg) {
    {
        Unk_MutexLock lock(self->field_8a0->field_60);
        Unk_1160470(self, reinterpret_cast<u64>(arg));
    }
    if (!Unk_11611a0(reinterpret_cast<u64>(self)))
        return;
    if (Unk_1161550(self))
        return;
    Unk_11350f0(self);
    Unk_11355e0(self, arg);
    Unk_1135a30(self);
    Unk_1170270(self->field_3e0, arg);
    if (self->field_844 < 30.0f)
        self->field_844 +=
            static_cast<f32>(static_cast<f64>(arg->field_0->vf0(1)->field_8) / 1000000000.0);
}
