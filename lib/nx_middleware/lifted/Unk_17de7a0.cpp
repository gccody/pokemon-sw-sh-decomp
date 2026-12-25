// Scope: common
#include <types.h>
namespace nn { namespace os { struct MutexType; } }
struct Unk_17de7a0_Self {
    u64 _0[0x116];
    void** field_8b0;
    s32 field_8b8;
    u8 _8bc[0xe04];
    nn::os::MutexType* Unk_16c0() { return reinterpret_cast<nn::os::MutexType*>(field_16c0); }
    u8 field_16c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17de7a0_Self, field_8b0, 0x8b0);
PKMN_OFFSET_ASSERT(Unk_17de7a0_Self, field_8b8, 0x8b8);
PKMN_OFFSET_ASSERT(Unk_17de7a0_Self, field_16c0, 0x16c0);
struct Unk_17de7a0_Arg1 {
    u32 _0[0x3];
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_17de7a0_Arg1, field_c, 0xc);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_17ccc10(const char*, ...);


struct Unk_17de7a0_Lock {
    explicit Unk_17de7a0_Lock(nn::os::MutexType* mutex) : m_mutex(mutex) { nn::os::LockMutex(m_mutex); }
    ~Unk_17de7a0_Lock() { nn::os::UnlockMutex(m_mutex); }
    nn::os::MutexType* m_mutex;
};

// 0x71017de7a0
void Unk_17de7a0(void* a0, void* a1, u32) {
    Unk_17de7a0_Self* self = static_cast<Unk_17de7a0_Self*>(a0);
    if (static_cast<Unk_17de7a0_Arg1*>(a1)->field_c == 0) {
        Unk_17ccc10("EmitterSet has been already deleted.\n");
        return;
    }
    Unk_17de7a0_Lock lock(self->Unk_16c0());
    for (s32 i = 0; i < self->field_8b8; ++i) {
        if (self->field_8b0[i] == a1)
            return;
    }
    self->field_8b0[self->field_8b8] = a1;
    ++self->field_8b8;
}
