// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17c1a10_Matrix;
struct Unk_17c1a10_T;
struct Unk_17c1c30_T;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_695020_Self {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x6f4];
    u8 field_774[0xc];
    u64 field_780;
};
PKMN_OFFSET_ASSERT(Unk_695020_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_695020_Self, field_774, 0x774);
PKMN_OFFSET_ASSERT(Unk_695020_Self, field_780, 0x780);
struct Unk_695020_Arg5_0;
struct Unk_695020_Arg5 {
    Unk_695020_Arg5_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_695020_Arg5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_695020_Arg5, field_8, 0x8);
struct Unk_695020_Arg5_0 {
    u32 _0[0xb];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_695020_Arg5_0, field_2c, 0x2c);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
u32 Unk_17df770(void*, void*, u32);
bool Unk_17de780_call(void*, void*, u32, u32, u32, u64, bool);
void Unk_17c1a10(Unk_17c1a10_T*, const Unk_17c1a10_Matrix*);
void* Unk_17c1c30(const Unk_17c1c30_T*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7100695020
bool Unk_695020(void* a0, u32 a1, u32 a2, void* a3, void* a4, void* a5) {
    Unk_695020_Self* self = static_cast<Unk_695020_Self*>(a0);
    Unk_695020_Arg5* p5_ = static_cast<Unk_695020_Arg5*>(a5);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_780, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_774));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_780, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u32 v0;
    if (a3 != nullptr) {
        v0 = Unk_17df770(self->field_78, a3, a2);
    } else {
        v0 = 0;
    }
    bool v1;
    if (Unk_17de780_call(self->field_78, p5_, v0, a2, a1, 0, false)) {
        Unk_695020_Arg5_0* p0 = p5_->field_0;
        if (p0 != nullptr) {
            if (p5_->field_8 == p0->field_2c) {
                Unk_17c1a10(static_cast<Unk_17c1a10_T*>(
                                Unk_17c1c30(reinterpret_cast<const Unk_17c1c30_T*>(p5_))),
                            static_cast<const Unk_17c1a10_Matrix*>(a4));
                v1 = true;
            } else {
                v1 = false;
            }
        } else {
            v1 = false;
        }
    } else {
        v1 = false;
    }
    __atomic_exchange_n(&*&self->field_780, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_774));
    return v1;
}
