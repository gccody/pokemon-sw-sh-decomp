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
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_1167780_Self {
    u32 _0[0x12d];
    u8 field_4b4[0xc];
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_1167780_Self, field_4b4, 0x4b4);
PKMN_OFFSET_ASSERT(Unk_1167780_Self, field_4c0, 0x4c0);
struct Unk_1167780_S0 {
    u64 _0[0x7];
    u64 field_38;
    u8 _40[0x40];
};
PKMN_OFFSET_ASSERT(Unk_1167780_S0, field_38, 0x38);
struct Unk_1167780_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1167780_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1167780_Arg2, field_20, 0x20);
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
// 0x7101167780
void Unk_1167780(void* a0, u64 a1, void* a2) {
    Unk_1167780_Self* self = static_cast<Unk_1167780_Self*>(a0);
    Unk_1167780_Arg2* p2_ = static_cast<Unk_1167780_Arg2*>(a2);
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
    Unk_1167780_S0* p0 = &reinterpret_cast<Unk_Items<Unk_1167780_S0, 0x80>*>(self)->Unk_At(a1);
    reinterpret_cast<Unk_Callable*>(reinterpret_cast<u8*>(p0) + 0x30)->~Unk_Callable();
    u64 v2 = p2_->field_10;
    if (v2 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v2)(p2_->field_20,
                                                     reinterpret_cast<u8*>(p0) + 0x50);
        *reinterpret_cast<Unk_Block<0x20>*>(reinterpret_cast<u8*>(p0) + 0x30) =
            *reinterpret_cast<Unk_Block<0x20>*>(p2_);
    }
    __atomic_exchange_n(&*&self->field_4c0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_4b4));
}
