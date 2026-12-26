// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655080;
struct Unk_16c93a0_Self;
namespace nn { namespace pia { class Unk_1652c70; } }
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1655190;
struct Unk_165c600;
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace pia { namespace session { struct MeshLayerController; } } }
struct Unk_245c7a8 {
    virtual ~Unk_245c7a8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    Unk_245c7a8();
    u8 _8[0x250];
};
struct Unk_245d1b8 : Unk_245c7a8 {
    ~Unk_245d1b8();
    Unk_245d1b8();
    u64 field_258;
};
PKMN_OFFSET_ASSERT(Unk_245d1b8, field_258, 0x258);
struct Unk_16d63e0_Self_258 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();
};
struct Unk_16d63e0_Self {
    u8 _0[0xc8];
    bool field_c8;
    u8 _c9[0x18f];
    Unk_16d63e0_Self_258* field_258;
};
PKMN_OFFSET_ASSERT(Unk_16d63e0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_16d63e0_Self, field_258, 0x258);
struct Unk_16e0640_Self {
    u8 _0[0x58];
    void* field_58;
    u8 _60[0xe0];
    u8 field_140[0x180];
    u32* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16e0640_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16e0640_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16e0640_Self, field_2c0, 0x2c0);
struct Unk_16e5dc0_Self {
    u8 _0[0x2d0];
    u64 field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_16e5dc0_Self, field_2d0, 0x2d0);
struct Unk_16ee4a0_Self_2d8;
struct Unk_16ee4a0_Self {
    u8 _0[0x2d8];
    Unk_16ee4a0_Self_2d8* field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_16ee4a0_Self, field_2d8, 0x2d8);
struct Unk_16ee4a0_Self_2d8 {
    virtual void vf0();
};
struct Unk_245da58 {
    virtual ~Unk_245da58();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    Unk_245da58() {}
};
struct nn::pia::session::MeshLayerController {
    f64 vf5();
};
nn::pia::Unk_165e060 Unk_16c93a0(Unk_16c93a0_Self*, Unk_1655080*, u32, u16, u16, u16, const nn::pia::Unk_1652c70*);
bool Unk_15a0ba0(void*, nn::nex::ProtocolCallContext*, u32);
void Unk_1655190_update(Unk_1655190*);
void Unk_165c600_call(Unk_165c600*);
s64* Unk_165c730();
void Unk_1716390(void*);
void Unk_16c7d20(void*);
void Unk_16c6ac0(void*);
extern void* Unk_27fb310;

// 0x71016d6320
Unk_245d1b8::Unk_245d1b8() : Unk_245c7a8() {
    field_258 = 0;
}

// 0x71016d63e0
nn::pia::Unk_165e060 Unk_16d63e0(void* a0, u64 a1, u32 a2, u32 a3, u32 a4, u32 a5, void* a6) {
    Unk_16d63e0_Self* self = static_cast<Unk_16d63e0_Self*>(a0);
    Unk_16d63e0_Self_258* p0 = self->field_258;
    if (p0 != nullptr) {
        self->field_c8 = p0->vf12();
        return Unk_16c93a0(reinterpret_cast<Unk_16c93a0_Self*>(self), reinterpret_cast<Unk_1655080*>(a1), a2, static_cast<u16>(a3), static_cast<u16>(a4), static_cast<u16>(a5), static_cast<const nn::pia::Unk_1652c70*>(a6));
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x71016e0640
nn::pia::Unk_165e060 Unk_16e0640(void* a0, void* a1, u32 a2) {
    Unk_16e0640_Self* self = static_cast<Unk_16e0640_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr || *p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_2c0 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_2c0 = p1_;
    if (Unk_15a0ba0(self->field_58, reinterpret_cast<nn::nex::ProtocolCallContext*>(self->field_140), a2)) {
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_2c0));
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_2c0 = nullptr;
    return nn::pia::Unk_165e060Value<0xac5a>();
}

// 0x71016e5dc0
bool Unk_16e5dc0(void* a0, u32 a1) {
    Unk_16e5dc0_Self* self = static_cast<Unk_16e5dc0_Self*>(a0);
    if (static_cast<u8>(a1) == 0) {
        return true;
    }
    if (static_cast<u8>(a1) == 0x64) {
        return true;
    }
    if (self->field_2d0 == 0) {
        return true;
    }
    u64 l0;
    l0 = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
    u64 v0 = l0;
    u64 v1 = self->field_2d0;
    return static_cast<s64>(v0 - v1) / *Unk_165c730() > 0x1e;
}

// 0x71016ee4a0
void Unk_16ee4a0(void* a0) {
    Unk_16ee4a0_Self* self = static_cast<Unk_16ee4a0_Self*>(a0);
    Unk_16ee4a0_Self_2d8* p0 = self->field_2d8;
    new (self) Unk_245da58;
    if (p0 == nullptr) {
        return;
    }
    p0->vf0();
    Unk_1716390(p0);
    self->field_2d8 = nullptr;
}

// 0x71016ee550
u64 Unk_16ee550(u64 a0, u8 a1) {
    if (a1 <= 3) {
        return reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x2b0)[a1];
    }
    return 0;
}

// 0x71016ef230
void Unk_16ef230(void* a0) {
    static_cast<nn::pia::session::MeshLayerController*>(a0)->vf5();
    void* p0 = Unk_27fb310;
    Unk_16c7d20(p0);
    void* p1 = Unk_27fb310;
    Unk_16c6ac0(p1);
}
