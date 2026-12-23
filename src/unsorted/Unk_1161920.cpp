// Scope: common
#include <types.h>
#include <algorithm>
#include <vector>
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1161920_Self {
    u64 _0[0x3c];
    u64* field_1e0;
    u64* field_1e8;
    u8 _1f0[0x104];
    u8 field_2f4[0xc];
    u64 field_300;
};
PKMN_OFFSET_ASSERT(Unk_1161920_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_1161920_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_1161920_Self, field_2f4, 0x2f4);
PKMN_OFFSET_ASSERT(Unk_1161920_Self, field_300, 0x300);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7101161920
bool Unk_1161920(void* a0, u64 a1) {
    Unk_1161920_Self* self = static_cast<Unk_1161920_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_300, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_2f4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_300, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    std::vector<u64>& objects = reinterpret_cast<std::vector<u64>&>(self->field_1e0);
    auto it = std::find_if(objects.begin(), objects.end(), [a1](u64 x) { return x == a1; });
    bool found = it != objects.end();
    if (found) {
        *it = objects.back();
        objects.pop_back();
    }
    __atomic_exchange_n(&*&self->field_300, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_2f4));
    return found;
}
