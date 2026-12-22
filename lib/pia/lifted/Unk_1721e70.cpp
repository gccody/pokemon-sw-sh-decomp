// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace os { struct ThreadType; } }
namespace pead { struct IDisposer; }
struct Unk_1721e70_Self {
    u32 _0[0x33];
    u32 field_cc;
    void* field_d0;
    u8 _d8[0x10];
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_1721e70_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_1721e70_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1721e70_Self, field_e8, 0xe8);
struct Unk_1721ea0_Self {
    u64 _0[0x1a];
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_1721ea0_Self, field_d0, 0xd0);
struct pead::IDisposer {
    ~IDisposer();
};
struct Unk_27fc098_Data_0 {
    virtual void vf0();
};
struct Unk_245ef68 {
    virtual ~Unk_245ef68();
    Unk_245ef68() {}
};
struct Unk_245f118 {
    virtual ~Unk_245f118();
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
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    Unk_245f118();
    u64 field_8;
    bool field_10;
};
PKMN_OFFSET_ASSERT(Unk_245f118, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_245f118, field_10, 0x10);
struct Unk_27fc0a8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_245f3e8 {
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
    virtual u64 vf17();
    u64 MeshCleanup();
};
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    Unk_27fc0a8_Data_0_8* field_8;
    u8 _10[0xc4];
    u32 field_d4;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_d4, 0xd4);
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_1724d00_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1724d00_Self, field_60, 0x60);
namespace nn { namespace os { void ChangeThreadPriority(nn::os::ThreadType*, s32); }}
namespace nn { namespace os { void GetThreadAvailableCoreMask(); }}
namespace nn { namespace os { void SetThreadCoreMask(nn::os::ThreadType*, s32, u64); }}
extern pead::IDisposer* Unk_27fc090;
extern Unk_27fc098_Data_0* Unk_27fc098;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void Unk_1655290(void*);

// 0x7101721e70
void Unk_1721e70(void* a0, u32 a1) {
    Unk_1721e70_Self* self = static_cast<Unk_1721e70_Self*>(a0);
    self->field_e8 = a1;
    if (self->field_cc - 1 <= 1) {
        nn::os::ChangeThreadPriority(static_cast<nn::os::ThreadType*>(self->field_d0), a1);
        return;
    }
}

// 0x7101721ea0
void Unk_1721ea0(void* a0, void* a1) {
    Unk_1721ea0_Self* self = static_cast<Unk_1721ea0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    nn::os::GetThreadAvailableCoreMask();
    nn::os::SetThreadCoreMask(static_cast<nn::os::ThreadType*>(self->field_d0), -1, static_cast<u64>(v0));
}

// 0x7101721f50
void Unk_1721f50(void* a0) {
    new (a0) Unk_245ef68;
    if (Unk_27fc090 == a0) {
        Unk_27fc090 = nullptr;
        Unk_27fc098->vf0();
        Unk_27fc098 = nullptr;
    }
    static_cast<pead::IDisposer*>(a0)->~IDisposer();
    operator delete(a0);
}

// 0x7101722840
Unk_245f118::Unk_245f118() {
    field_10 = false;
    field_8 = 0;
}

// 0x71017248d0
u64 Unk_245f3e8::MeshCleanup() {
    Unk_27fc0a8->field_8->vf5();
    return vf17() & 0xffffffff;
}

// 0x7101724c60
void Unk_1724c60(u64 a0, u32 a1) {
    Unk_27fc0a8->field_d4 = a1;
}

// 0x7101724d00
void Unk_1724d00(void* a0) {
    Unk_1724d00_Self* self = static_cast<Unk_1724d00_Self*>(a0);
    Unk_1655290(reinterpret_cast<Unk_1655080*>(self->field_60));
    reinterpret_cast<Unk_1655080*>(self->field_60)->Unk_1655110();
}
