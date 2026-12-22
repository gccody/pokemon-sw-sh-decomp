// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_16a9e40_message;
struct Unk_27fc0a8_type;
namespace nn { namespace pia { namespace transport { struct NetworkEmulationProtocol; } } }
namespace nn { namespace pia { namespace transport { struct PacketWriter; } } }
struct nn_pia_transport_NetworkEmulationProtocol_0 {
    virtual ~nn_pia_transport_NetworkEmulationProtocol_0() {}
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
};
struct nn::pia::transport::NetworkEmulationProtocol : nn_pia_transport_NetworkEmulationProtocol_0 {
    ~NetworkEmulationProtocol();
    u8 _8[0x40];
};
struct Unk_17426c0_Self_48;
struct Unk_2460988 : nn::pia::transport::NetworkEmulationProtocol {
    ~Unk_2460988();
    Unk_17426c0_Self_48* field_48;
    u16 field_50;
    u8 _52[0x6];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_2460988, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2460988, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2460988, field_58, 0x58);
struct Unk_17426c0_Self_48 {
    virtual void vf0();
    u8 _8[0x4d0];
};
struct Unk_1746cc0_Local30 {
    Unk_1746cc0_Local30() {}
    Unk_1746cc0_Local30(const Unk_1746cc0_Local30&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1746cc0_Local30, field_0, 0x0);
struct nn::pia::transport::PacketWriter {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void* vf18(void*, u64, u64, u32, u32, u32, u32);
    Unk_1746cc0_Local30 Unk_173caa0();
};
struct Unk_1746cc0_Self {
    u64 _0[0x66];
    u64 field_330;
    u8 _338[0x108];
    u32 field_440;
};
PKMN_OFFSET_ASSERT(Unk_1746cc0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_1746cc0_Self, field_440, 0x440);
struct Unk_1746cc0_Arg2 {
    u64 _0[0x27];
    u8 field_138[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1746cc0_Arg2, field_138, 0x138);
void Unk_172ca80(void*) __attribute__((visibility("hidden")));
u64 Unk_17163e0(void*);
void Unk_1716390(void*);
void Unk_173ef10(Unk_16a9e40_message*, const u8*);

// 0x710172ca70
u64 Unk_172ca70(Unk_27fc0a8_type*) {
    return reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_172ca80));
}

// 0x71017426c0
Unk_2460988::~Unk_2460988() {
    Unk_17426c0_Self_48* p0 = field_48;
    field_50 = 0;
    field_58 = 0;
    if (p0 != nullptr) {
        u64 r0 = Unk_17163e0(p0);
        if (r0 >= 0x4d8) {
            Unk_17426c0_Self_48* p1 = p0;
            u64 v0 = 0;
            do {
                p1->vf0();
                p1 = p1 + 1;
                v0 = v0 + 1;
            } while (v0 < r0 / 0x4d8);
        }
        Unk_1716390(p0);
        field_48 = nullptr;
    }
}

// 0x7101746cc0
bool Unk_1746cc0(void* a0, void* a1, void* a2, u64 a3, u32 a4) {
    Unk_1746cc0_Self* self = static_cast<Unk_1746cc0_Self*>(a0);
    Unk_1746cc0_Arg2* p2_ = static_cast<Unk_1746cc0_Arg2*>(a2);
    Unk_1746cc0_Local30 l0;
    l0.field_0 = self->field_440;
    void* r0 = static_cast<nn::pia::transport::PacketWriter*>(a1)->vf18(&l0, self->field_330, a3, a4 & 1, 0, 0, 1);
    if (r0 == nullptr) {
        return false;
    }
    Unk_173ef10(static_cast<Unk_16a9e40_message*>(r0), reinterpret_cast<const u8*>(p2_->field_138));
    new (&l0) Unk_1746cc0_Local30(static_cast<nn::pia::transport::PacketWriter*>(a1)->Unk_173caa0());
    return true;
}
