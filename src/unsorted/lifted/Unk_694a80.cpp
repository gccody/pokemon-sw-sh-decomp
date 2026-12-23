// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_694a80_Self_78;
struct Unk_694a80_Self {
    u64 _0[0xb];
    u8 field_58[0x20];
    Unk_694a80_Self_78* field_78;
    u8 _80[0x28];
    s32 field_a8;
    u8 _ac[0x4];
    s32 field_b0;
    u32 field_b4;
    u8 _b8[0x400];
    u64 field_4b8;
    u8 _4c0[0x24];
    u8 field_4e4[0xc];
    u64 field_4f0;
};
PKMN_OFFSET_ASSERT(Unk_694a80_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_694a80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_694a80_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_694a80_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_694a80_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_694a80_Self, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_694a80_Self, field_4e4, 0x4e4);
PKMN_OFFSET_ASSERT(Unk_694a80_Self, field_4f0, 0x4f0);
struct Unk_694a80_S0 {
    u64 _0[0x83];
    u64 field_418;
};
PKMN_OFFSET_ASSERT(Unk_694a80_S0, field_418, 0x418);
struct Unk_694a80_Arg1_190 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_694a80_Arg1_190, field_58, 0x58);
struct Unk_694a80_Arg1 {
    u64 _0[0x32];
    Unk_694a80_Arg1_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_694a80_Arg1, field_190, 0x190);
struct Unk_694a80_Self_78 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_694a80_Self_78, field_98, 0x98);
struct Unk_694a80_S1 {
    u8 _0[0x9];
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_694a80_S1, field_9, 0x9);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_17de370(void*, void*, void*, u32, u32, u64);
void Unk_17d4160(void*, u64, u64);
void Unk_693e10(void*, void*, void*);

// 0x7100694a80
s32 Unk_694a80(void* a0, void* a1) {
    Unk_694a80_Self* self = static_cast<Unk_694a80_Self*>(a0);
    Unk_694a80_Arg1* p1_ = static_cast<Unk_694a80_Arg1*>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_4f0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_4e4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_4f0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v0 = self->field_4b8;
    s32 v1;
    if (v0 != 0) {
        v1 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(self) + 0xb8)[v0 - 1];
        self->field_4b8 = v0 - 1;
    } else {
        v1 = Unk_Get(self->field_b0);
        ++self->field_b0;
    }
    s64 v2 = v1 - self->field_a8;
    Unk_694a80_S0* p0 = reinterpret_cast<Unk_694a80_S0*>(
        reinterpret_cast<u8*>(&self->field_a8) + (static_cast<u64>(v2) >> 3 & 0x1ffffffffffffff8));
    p0->field_418 = static_cast<u64>(1) << v2 | p0->field_418;
    ++self->field_b4;
    __atomic_exchange_n(&*&self->field_4f0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_4e4));
    Unk_17de370(self->field_78, self->field_58, p1_->field_190->field_58, v1, 1, 0);
    Unk_694a80_S1* p1 =
        reinterpret_cast<Unk_694a80_S1*>(static_cast<u64*>(self->field_78->field_98)[v1]);
    Unk_694a80_S1* p2;
    if (p1 != nullptr) {
        p2 = p1->field_9 == 0 ? nullptr : p1;
    } else {
        p2 = nullptr;
    }
    Unk_17d4160(p2, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_693e10)),
                reinterpret_cast<u64>(self));
    return v1;
}
