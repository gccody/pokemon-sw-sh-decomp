// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace socket { struct SockAddr; } }
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct nn::pia::Unk_1652c70 {
    void Unk_1652f60() const;
};
struct Unk_165b0f0_Self {
    u32 field_0;
    u8 _4[0x4];
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_165b0f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_165b0f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_165b0f0_Self, field_c, 0xc);
struct Unk_165b0f0_S0 {
    u64 _0[0x10];
};
nn::pia::Unk_165e060 Unk_165b250(void*, bool);
void Unk_165b950(void*);
void Unk_165b960(void*, void*, u16, u32);
void Unk_165ba40_update(void*, void*);
namespace nn { namespace socket { u32 Bind(s32, const nn::socket::SockAddr*, u32); }}
void* Unk_165ba30_update(void*);
nn::pia::Unk_165e060 Unk_165b300(void*, u32);
nn::pia::Unk_165e060 Unk_165aeb0(u32);
namespace nn { namespace socket { u32 GetLastErrno(); }}

// 0x710165b0f0
nn::pia::Unk_165e060 Unk_165b0f0(void* a0, void* a1, u32 a2, bool a3) {
    Unk_165b0f0_Self* self = static_cast<Unk_165b0f0_Self*>(a0);
    u32 v0 = self->field_0;
    if (static_cast<s32>(v0) >= 0) {
        static_cast<nn::pia::Unk_1652c70*>(a1)->Unk_1652f60();
        if (a3) {
            nn::pia::Unk_165e060 result(Unk_165b250(self, true));
            if (result.m_Value != 0) {
                return result;
            }
        }
        u8 v1 = self->field_8;
        Unk_165b0f0_S0 l0;
        {
            Unk_165b950(&l0);
            Unk_165b960(&l0, a1, v1, a2);
            Unk_165ba40_update(&l0, Unk_Temporary(nn::pia::Unk_1653bb0_flags(4)));
            if (static_cast<s32>(nn::socket::Bind(v0, static_cast<const nn::socket::SockAddr*>(Unk_165ba30_update(&l0)), 0x10)) >= 0) {
                nn::pia::Unk_165e060 l1 = Unk_165b300(self, v0);
                if (l1.m_Value != 0) {
                    return l1;
                }
                self->field_c = a2;
                return nn::pia::Unk_165e060Value<0>();
            }
        }
        return Unk_165aeb0(nn::socket::GetLastErrno());
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
