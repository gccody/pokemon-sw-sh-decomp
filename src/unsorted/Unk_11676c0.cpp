// Scope: common
#include <string.h>
#include <types.h>
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_11676c0_Self {
    u32 _0[0x12d];
    u8 field_4b4[0xc];
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_11676c0_Self, field_4b4, 0x4b4);
PKMN_OFFSET_ASSERT(Unk_11676c0_Self, field_4c0, 0x4c0);
struct Unk_11676c0_S0 {
    u64 _0[0x8];
    u64 field_40;
    u8 _48[0x38];
};
PKMN_OFFSET_ASSERT(Unk_11676c0_S0, field_40, 0x40);
struct Unk_11676c0_Return {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11676c0_Return, field_20, 0x20);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
// 0x71011676c0
Unk_11676c0_Return Unk_11676c0(void* a0, u64 a1) {
    Unk_11676c0_Self* self = static_cast<Unk_11676c0_Self*>(a0);
    Unk_11676c0_Return result;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_4c0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_4b4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_4c0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_11676c0_S0* p0 = &reinterpret_cast<Unk_Items<Unk_11676c0_S0, 0x80>*>(self)->Unk_At(a1);
    memset(&result, 0, 0x20);
    u64 v0 = p0->field_40;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v0)(reinterpret_cast<u8*>(p0) + 0x50,
                                                     result.field_20);
        *reinterpret_cast<Unk_Block<0x20>*>(&result) =
            *reinterpret_cast<Unk_Block<0x20>*>(reinterpret_cast<u8*>(p0) + 0x30);
    }
    __atomic_exchange_n(&*&self->field_4c0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_4b4));
    return result;
}
