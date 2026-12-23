// Scope: common
#include <types.h>
#include <algorithm>
#include <vector>
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1030af0_Self {
    u64 _0[0xc];
    u64* field_60;
    u64* field_68;
    u8 _70[0x24];
    u8 field_94[0xc];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1030af0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1030af0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1030af0_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1030af0_Self, field_a0, 0xa0);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern "C" void* memmove(void*, const void*, unsigned long);

// 0x7101030af0
void Unk_1030af0(void* a0, u64 a1) {
    Unk_1030af0_Self* self = static_cast<Unk_1030af0_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_a0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_94));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_a0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    std::vector<u64>& objects = reinterpret_cast<std::vector<u64>&>(self->field_60);
    auto it = std::find(objects.begin(), objects.end(), a1);
    if (it != objects.end()) {
        objects.erase(it);
    }
    __atomic_exchange_n(&*&self->field_a0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_94));
}
