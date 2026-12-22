// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace nex { struct NexCreateSessionSetting; } } }
namespace nn { namespace pia { namespace session { struct CreateSessionSetting; } } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct nn::pia::nex::NexCreateSessionSetting {
    ~NexCreateSessionSetting();
    u64 _0[0x4f];
    u8 field_278[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::nex::NexCreateSessionSetting, field_278, 0x278);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
    void operator=(const nn::pia::Unk_1652c70&);
};
struct nn::pia::session::CreateSessionSetting {
    ~CreateSessionSetting();
};
struct Unk_245c5c8 {
    virtual ~Unk_245c5c8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_245c5c8() {}
};
struct Unk_16c82d0_Self {
    u64 _0[0x1];
    s32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16c82d0_Self, field_8, 0x8);

// 0x71016c4560
nn::pia::nex::NexCreateSessionSetting::~NexCreateSessionSetting() {
    new (this) Unk_245c5c8;
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_278)->~Unk_1652c70();
    reinterpret_cast<nn::pia::session::CreateSessionSetting*>(this)->~CreateSessionSetting();
}

// 0x71016c82d0
nn::pia::Unk_165e060 Unk_16c82d0(void* a0, void* a1) {
    Unk_16c82d0_Self* self = static_cast<Unk_16c82d0_Self*>(a0);
    s32 v0 = self->field_8;
    if (v0 == 4) {
        return nn::pia::Unk_165e060Value<0x4c0d>();
    }
    self->field_8 = v0 + 1;
    *reinterpret_cast<nn::pia::Unk_1652c70*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x20>*>(self) + v0) + 0x10) = *static_cast<nn::pia::Unk_1652c70*>(a1);
    return nn::pia::Unk_165e060Value<0>();
}
