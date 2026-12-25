// Scope: common
// Commands queued for a thread, behind a mutex.
#include <vector>

#include <nn/os.h>

#include <types.h>

struct Unk_666490_Item {
    u32 field_0;
    u64 field_8;
    u32 field_10;
};
PKMN_SIZE_ASSERT(Unk_666490_Item, 0x18);

class Unk_666490_Lock {
public:
    explicit Unk_666490_Lock(nn::os::MutexType& mutex) : m_mutex(mutex) {
        nn::os::LockMutex(&m_mutex);
    }
    ~Unk_666490_Lock() { nn::os::UnlockMutex(&m_mutex); }

private:
    nn::os::MutexType& m_mutex;
};

struct Unk_666490_Self {
    u8 _0[0x280];
    std::vector<Unk_666490_Item> field_280;
    u8 _298[0x60];
    nn::os::MutexType field_2f8;
};
PKMN_OFFSET_ASSERT(Unk_666490_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_666490_Self, field_2f8, 0x2f8);

void Unk_665db0(void*);

// 0x7100666490
void Unk_666490(void* a0, u32 a1, u64 a2, u32 a3) {
    Unk_666490_Self* self = static_cast<Unk_666490_Self*>(a0);
    {
        Unk_666490_Lock lock(self->field_2f8);
        Unk_666490_Item item = {a1, a2, a3};
        self->field_280.push_back(item);
    }
    Unk_665db0(self);
}

struct Unk_667cd0_Self {
    u8 _0[0x20];
    std::vector<Unk_666490_Item> field_20;
    nn::os::MutexType field_38;
    u8 _58[0x50];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_667cd0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_667cd0_Self, field_a8, 0xa8);

// 0x7100667cd0
void Unk_667cd0(Unk_667cd0_Self* self, u32 a1, void* a2, u32 a3) {
    Unk_666490_Lock lock(self->field_38);
    Unk_666490_Item item = {a1, reinterpret_cast<u64>(a2), a3};
    self->field_20.push_back(item);
    ++self->field_a8;
}
