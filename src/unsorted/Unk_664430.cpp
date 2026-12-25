// Scope: common
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"
namespace nn {
namespace os {
struct MutexType;
void LockMutex(nn::os::MutexType*) noexcept;
void UnlockMutex(nn::os::MutexType*) noexcept;
}  // namespace os
}  // namespace nn
struct Unk_664430_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9(void*);
};
struct Unk_664430_Mutex {
    void lock() { nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(this)); }
    void unlock() { nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(this)); }
    u64 field_0[4];
};
struct Unk_664430_Self {
    Unk_664430_Self_0* field_0;
    u8 _8[0x8];
    s32 field_10;
    u8 _14[0x1ec];
    std::vector<u32> field_200;
    Unk_664430_Mutex field_218;
};
PKMN_OFFSET_ASSERT(Unk_664430_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_664430_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_664430_Self, field_218, 0x218);
void Unk_664320(void*, u32);
struct Unk_664430_Lock {
    explicit Unk_664430_Lock(Unk_664430_Mutex& mutex) : m_mutex(mutex) { m_mutex.lock(); }
    ~Unk_664430_Lock() { m_mutex.unlock(); }
    Unk_664430_Mutex& m_mutex;
};
inline u32 Unk_Pop(Unk_664430_Self* self) {
    Unk_664430_Lock lock(self->field_218);
    if (self->field_200.size() == 0)
        return static_cast<u32>(-1);
    const u32 id = self->field_200.front();
    self->field_200.erase(self->field_200.begin());
    return id;
}

// 0x7100664430
u32 Unk_664430(void* a0) {
    Unk_664430_Self* self = static_cast<Unk_664430_Self*>(a0);
    u64 l0 = static_cast<u64>(-1);
    u32 v0 = 0;
    if (self->field_0 != nullptr) {
        l0 = static_cast<u64>(-1);
        u32 r0 = self->field_0->vf9(&l0);
        if (r0 == 0) {
            v0 = 0;
        } else {
            if (r0 != 0x2000) {
                return r0;
            }
            l0 = self->field_10;
            v0 = r0;
        }
    } else {
        v0 = 0;
    }
    if (l0 != static_cast<u64>(self->field_10)) {
        return v0;
    }
    const u32 id = Unk_Pop(self);
    if (id != static_cast<u32>(-1))
        Unk_664320(self, id);
    return v0;
}
