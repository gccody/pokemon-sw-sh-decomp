// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11186f0;
struct Unk_11186f0_arg1;
struct Unk_1118700;
struct Unk_1118700_arg1;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1115590_Self {
    u64 _0[0xd];
    u8 field_68;
    u8 _69[0x3];
    u32 field_6c;
    u8 _70[0x104];
    u8 field_174[0xc];
    u64 field_180;
};
PKMN_OFFSET_ASSERT(Unk_1115590_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1115590_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_1115590_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_1115590_Self, field_180, 0x180);
struct Unk_1115590_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x5c];
};
PKMN_OFFSET_ASSERT(Unk_1115590_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1115590_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1115590_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1115590_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1115590_Localc0, field_20, 0x20);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_1118630(void*) __attribute__((visibility("hidden")));
void Unk_11186e0_update() __attribute__((visibility("hidden")));
void Unk_11186f0_set(const Unk_11186f0*, Unk_11186f0_arg1*) __attribute__((visibility("hidden")));
void Unk_1118700_set(const Unk_1118700*, Unk_1118700_arg1*) __attribute__((visibility("hidden")));
void Unk_1119140(void*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern const u32 Unk_1f2d93c[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f2d9a0[] __attribute__((visibility("hidden")));

// 0x7101115590
void Unk_1115590(void* a0, bool a1) {
    Unk_1115590_Self* self = static_cast<Unk_1115590_Self*>(a0);
    if (!(a1 & 1) && self->field_68 != 0) {
        return;
    }
    self->field_68 = 1;
    u32 v0 = Unk_1f2d93c[self->field_6c];
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_180, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_174));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_180, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_1115590_Localc0 l0;
    l0.field_20 = Unk_1f2d9a0[v0];
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1118630));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11186e0_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11186f0_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1118700_set));
    Unk_1119140(&l0);
    u64 v1 = l0.field_8;
    if (v1 != 0) {
        void* p0 = &l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p0);
    }
    __atomic_exchange_n(&*&self->field_180, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_174));
}
