// Scope: common
// A list of numbers behind a mutex, and the thread that works on it.
#include <vector>

#include <nn/os.h>

#include <types.h>

namespace nn {
namespace os {
struct MessageQueueType {
    u64 field_0[8];
};
bool TimedReceiveMessageQueue(u64*, MessageQueueType*, nn::TimeSpan);
}  // namespace os
}  // namespace nn

struct Unk_6641e0_Self {
    u8 _0[0x200];
    std::vector<u32> field_200;
    nn::os::MutexType field_218;
    u8 _238[0x28];
    nn::os::MessageQueueType field_260;
};
PKMN_OFFSET_ASSERT(Unk_6641e0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_6641e0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_6641e0_Self, field_260, 0x260);

class Unk_6641e0_Lock {
public:
    explicit Unk_6641e0_Lock(nn::os::MutexType& mutex) : m_mutex(mutex) {
        nn::os::LockMutex(&m_mutex);
    }
    ~Unk_6641e0_Lock() { nn::os::UnlockMutex(&m_mutex); }

private:
    nn::os::MutexType& m_mutex;
};

void Unk_664c30(void*);

// 0x71006641e0
u32 Unk_6641e0(Unk_6641e0_Self* self, u32 value) {
    Unk_6641e0_Lock lock(self->field_218);
    self->field_200.push_back(value);
    return 0;
}

// 0x7100664940
void Unk_664940(Unk_6641e0_Self* self) {
    if (self == nullptr)
        return;
    for (;;) {
        u64 message = 0;
        nn::os::TimedReceiveMessageQueue(&message, &self->field_260, nn::TimeSpan{10000000});
        switch (message) {
            case 1:
                Unk_664c30(self);
                break;
            case 3: {
                Unk_6641e0_Lock lock(self->field_218);
                self->field_200.clear();
                break;
            }
            case 2:
                return;
            default:
                Unk_664c30(self);
                break;
        }
    }
}

// 0x71006649e0
u32 Unk_6649e0(Unk_6641e0_Self* self, u32 value) {
    Unk_6641e0_Lock lock(self->field_218);
    self->field_200.push_back(value);
    return 0;
}
