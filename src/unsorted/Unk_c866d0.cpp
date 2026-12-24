// Scope: common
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
struct Unk_c866d0_Self {
    u64 _0[0x6];
    u8 field_30;
    u8 _31[0x7];
    u8 field_38[0x30];
    u8 field_68;
    u8 _69[0xb];
    u8 field_74[0xc];
    u64 field_80;
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_c866d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c866d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c866d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c866d0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_c866d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c866d0_Self, field_88, 0x88);
struct Unk_c866d0_Local60 {
    u64 _0[0x4];
};
struct Unk_c866d0_Local60_ {
    u64 _0[0x4];
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_c867f0(void*, void*);
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7100c866d0
void Unk_c866d0(void* a0, void* a1) {
    Unk_c866d0_Self* self = static_cast<Unk_c866d0_Self*>(a0);
    if (__atomic_load_n(&self->field_88, __ATOMIC_ACQUIRE) & 1) {
        u64 v0 = __atomic_load_n(&self->field_80, __ATOMIC_ACQUIRE);
        if (reinterpret_cast<void*>(nn::os::GetCurrentThread()) == reinterpret_cast<void*>(v0)) {
            void* p0 = self->field_38;
            Unk_c866d0_Local60 l0;
            {
                *reinterpret_cast<Unk_Block<0x20>*>(&l0) = *static_cast<Unk_Block<0x20>*>(a1);
                Unk_c867f0(p0, &l0);
            }
            __atomic_store_n(&self->field_68, 1, __ATOMIC_RELEASE);
            return;
        }
    }
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_80, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_74));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_80, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_c866d0_Local60_ l1;
    *reinterpret_cast<Unk_Block<0x20>*>(&l1) = *static_cast<Unk_Block<0x20>*>(a1);
    Unk_c867f0(self, &l1);
    __atomic_store_n(&self->field_30, 1, __ATOMIC_RELEASE);
    __atomic_exchange_n(&*&self->field_80, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_74));
}
