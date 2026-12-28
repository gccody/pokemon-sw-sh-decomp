// Scope: common
// Opens a user's save file: takes a number for it, and mounts it if there is
// one. Placeholder names: rename once the classes are known.
#include <atomic>
#include <utility>

#include <nn/os.h>

#include <types.h>

#include "gflib3/Unk_5cf870.h"
#include "unsorted/Unk_5e6350.h"

namespace nn {
namespace account {
struct Uid;
}
namespace fs {
bool IsSaveDataExisting(const account::Uid& user);
u32 MountSaveData(const char* name, const account::Uid& user);
}  // namespace fs
}  // namespace nn

struct Unk_5e65b0;
Unk_5cfaf0_Name Unk_5e65b0_getField18(const Unk_5e65b0* self);
struct Unk_5e6760;
struct Unk_5e6760_arg1;
void Unk_5e6760_set(Unk_5e6760* self, const Unk_5e6760_arg1* result);

// Numbers in place, as boost::container's static_vector.
struct Unk_5e4d40_Free {
    bool empty() const { return field_28 == 0; }
    s32 back() const { return reinterpret_cast<const s32*>(field_0)[field_28 - 1]; }
    void pop_back() { --field_28; }

    alignas(8) u8 field_0[0x28];
    u64 field_28;  // the size
};
PKMN_OFFSET_ASSERT(Unk_5e4d40_Free, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_5e4d40_Free, 0x30);

// The numbers in use, of `field_0` to `field_4`: the ones given back are handed out again first.
struct Unk_5e4d40_Numbers {
    void Lock() {
        nn::os::ThreadType* self = nn::os::GetCurrentThread();
        nn::os::ThreadType* expected = nullptr;
        while (!m_owner.compare_exchange_strong(expected, self, std::memory_order_acquire)) {
            expected = nullptr;
            Unk_5cf8f0(&m_event);
        }
    }
    void Unlock() {
        m_owner.exchange(nullptr, std::memory_order_release);
        Unk_5cf8e0(&m_event);
    }
    bool Unk_IsFull() const { return field_10.empty() && field_8 > field_4; }
    s32 Unk_Take() {
        Lock();
        s32 number;
        if (!field_10.empty()) {
            number = field_10.back();
            field_10.pop_back();
        } else {
            number = field_8++;
        }
        field_40 |= u64(1) << u64(number - field_0);
        ++field_c;
        Unlock();
        return number;
    }

    s32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_c;
    Unk_5e4d40_Free field_10;
    u64 field_40;
    u32 field_48;
    nn::os::LightEventType m_event;
    std::atomic<nn::os::ThreadType*> m_owner;
};
PKMN_OFFSET_ASSERT(Unk_5e4d40_Numbers, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e4d40_Numbers, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5e4d40_Numbers, m_event, 0x4c);
PKMN_OFFSET_ASSERT(Unk_5e4d40_Numbers, m_owner, 0x58);
void Unk_5e4c10(void* numbers, void* number);  // gives a number back

struct Unk_5e4d40_Self {
    u8 _0[0x14c];
    u32 field_14c[0xb];  // each number's state
    Unk_5e4d40_Numbers field_178;
};
PKMN_OFFSET_ASSERT(Unk_5e4d40_Self, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_5e4d40_Self, field_178, 0x178);

// 0x71005e4d40
Unk_5e6350_Save Unk_5e4d40(void* a0, void* a1) {
    Unk_5e4d40_Self* self = static_cast<Unk_5e4d40_Self*>(a0);
    const nn::account::Uid& user = *static_cast<const nn::account::Uid*>(a1);
    if (self->field_178.Unk_IsFull())
        return Unk_5e6720();
    s32 number = self->field_178.Unk_Take();
    Unk_5e6350_Save save(number, reinterpret_cast<u64>(self) + 0x14c, 0,
                         reinterpret_cast<const Unk_5e6350_User&>(user));
    if (!nn::fs::IsSaveDataExisting(user)) {
        self->field_14c[number] = 3;
        return save;
    }
    u32 result;
    {
        Unk_5cfaf0_Name name = Unk_5e65b0_getField18(reinterpret_cast<const Unk_5e65b0*>(&save));
        result = nn::fs::MountSaveData(name.field_8, user);
    }
    if (result != 0) {
        Unk_5e4c10(&self->field_178, &number);
        Unk_5e6350_Save none = Unk_5e6720();
        Unk_5e6760_set(reinterpret_cast<Unk_5e6760*>(&none),
                       reinterpret_cast<const Unk_5e6760_arg1*>(&result));
        return none;
    }
    Unk_5e6760_set(reinterpret_cast<Unk_5e6760*>(&save),
                   reinterpret_cast<const Unk_5e6760_arg1*>(&result));
    self->field_14c[number] = 2;
    return save;
}
