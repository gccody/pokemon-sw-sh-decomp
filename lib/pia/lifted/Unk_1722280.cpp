// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace pead { struct Thread; }
struct pead_Thread_0 {
    virtual ~pead_Thread_0() {}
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
};
struct pead::Thread : pead_Thread_0 {
    ~Thread();
    u8 _8[0xc0];
};
struct Unk_245efe8 : pead::Thread {
    ~Unk_245efe8();
    u8 _c8[0x4];
    u32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_245efe8, field_cc, 0xcc);
struct Unk_2460778_0 {
    virtual ~Unk_2460778_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4() = 0;
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
};
struct Unk_2460778 : Unk_2460778_0 {
    ~Unk_2460778();
    u8 _8[0xd0];
};
struct Unk_24600a8 : Unk_2460778 {
    ~Unk_24600a8();
    virtual void vf4();
    u8 field_d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24600a8, field_d8, 0xd8);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
struct Unk_2460988_0 {
    virtual ~Unk_2460988_0() {}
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
struct Unk_2460988 : Unk_2460988_0 {
    ~Unk_2460988();
    u8 _8[0x48];
};
struct Unk_1737f10_Self_68;
struct Unk_2460198 : Unk_2460988 {
    ~Unk_2460198();
    virtual void vf21();
    u16 field_50;
    u8 _52[0x6];
    u64 field_58;
    u8 _60[0x8];
    Unk_1737f10_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_2460198, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2460198, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2460198, field_68, 0x68);
struct Unk_1737f10_Self_68 {
    virtual void vf0();
};
struct Unk_2460a58_0 {
    virtual ~Unk_2460a58_0() {}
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
};
struct Unk_2460a58 : Unk_2460a58_0 {
    ~Unk_2460a58();
};
struct Unk_2460278 : Unk_2460a58 {
    ~Unk_2460278();
};
void Unk_1716390(void*);
void Unk_17392a0(void*);

// 0x7101722280
Unk_245efe8::~Unk_245efe8() {
    field_cc = 3;
}

// 0x7101736600
Unk_24600a8::~Unk_24600a8() {
    new (reinterpret_cast<u8*>(this) + 0xd0) Unk_24570f8;
    reinterpret_cast<nn::pia::Unk_1652c70*>(field_d8)->~Unk_1652c70();
}

// 0x7101737f10
Unk_2460198::~Unk_2460198() {
    Unk_1737f10_Self_68* p0 = field_68;
    field_50 = 0;
    field_58 = 0;
    if (p0 != nullptr) {
        p0->vf0();
        Unk_1716390(p0);
        field_68 = nullptr;
    }
}

// 0x7101738e20
Unk_2460278::~Unk_2460278() {
    Unk_17392a0(this);
}
