// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct SocketStreamBase; } } }
struct nn::pia::common::SocketStreamBase {
    ~SocketStreamBase();
    u64 _0[0x4];
    u8 field_20[0x20];
    u8 field_40[0x20];
    u8 field_60[0x20];
    u8 field_80[0x20];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(nn::pia::common::SocketStreamBase, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::pia::common::SocketStreamBase, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::pia::common::SocketStreamBase, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::common::SocketStreamBase, field_80, 0x80);
PKMN_OFFSET_ASSERT(nn::pia::common::SocketStreamBase, field_a0, 0xa0);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_2457888_0 {
    virtual ~Unk_2457888_0();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x10];
};
struct Unk_2457888_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
};
struct Unk_2457888 : Unk_2457888_0, Unk_2457888_18 {
    ~Unk_2457888();
    Unk_2457888() {}
};

// 0x7101663ba0
void Unk_1663ba0(void* a0) {
    static_cast<nn::pia::common::SocketStreamBase*>(a0)->field_a0 = 0;
    new (a0) Unk_2457888;
    nn::pia::Unk_1652c70* p0 = reinterpret_cast<nn::pia::Unk_1652c70*>(static_cast<nn::pia::common::SocketStreamBase*>(a0)->field_20);
    reinterpret_cast<nn::pia::Unk_1652c70*>(static_cast<nn::pia::common::SocketStreamBase*>(a0)->field_80)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(static_cast<nn::pia::common::SocketStreamBase*>(a0)->field_60)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(static_cast<nn::pia::common::SocketStreamBase*>(a0)->field_40)->~Unk_1652c70();
    p0->~Unk_1652c70();
    static_cast<nn::pia::common::SocketStreamBase*>(a0)->~SocketStreamBase();
}

// 0x7101663c00
void Unk_1663c00(void* a0) {
    nn::pia::common::SocketStreamBase* self = reinterpret_cast<nn::pia::common::SocketStreamBase*>(static_cast<u8*>(a0) - 0x18);
    new (self) Unk_2457888;
    self->field_a0 = 0;
    reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_80)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_60)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_40)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_20)->~Unk_1652c70();
    self->~SocketStreamBase();
}

// 0x7101663c60
void Unk_1663c60(void* a0) {
    static_cast<nn::pia::common::SocketStreamBase*>(a0)->field_a0 = 0;
    new (a0) Unk_2457888;
    nn::pia::Unk_1652c70* p0 = reinterpret_cast<nn::pia::Unk_1652c70*>(static_cast<nn::pia::common::SocketStreamBase*>(a0)->field_20);
    reinterpret_cast<nn::pia::Unk_1652c70*>(static_cast<nn::pia::common::SocketStreamBase*>(a0)->field_80)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(static_cast<nn::pia::common::SocketStreamBase*>(a0)->field_60)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(static_cast<nn::pia::common::SocketStreamBase*>(a0)->field_40)->~Unk_1652c70();
    p0->~Unk_1652c70();
    static_cast<nn::pia::common::SocketStreamBase*>(a0)->~SocketStreamBase();
    operator delete(a0);
}

// 0x7101663cd0
void Unk_1663cd0(void* a0) {
    nn::pia::common::SocketStreamBase* self = reinterpret_cast<nn::pia::common::SocketStreamBase*>(static_cast<u8*>(a0) - 0x18);
    new (self) Unk_2457888;
    self->field_a0 = 0;
    reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_80)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_60)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_40)->~Unk_1652c70();
    reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_20)->~Unk_1652c70();
    self->~SocketStreamBase();
    operator delete(self);
}
