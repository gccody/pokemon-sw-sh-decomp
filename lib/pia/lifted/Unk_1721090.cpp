// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace os { struct TlsSlot {
    u32 _innerValue;
}; } }
namespace pead { struct CriticalSection; }
namespace pead { struct Heap; }
namespace pead { template <typename> struct SafeStringBase; }
namespace pead { struct Thread; }
struct pead::Thread {
    virtual ~Thread();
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
    Thread(const pead::SafeStringBase<char>&, pead::Heap*, s32, s32, u64, s32, s32);
    u8 _8[0xe8];
};
struct Unk_245ed18 : pead::Thread {
    ~Unk_245ed18();
    Unk_245ed18(void*, u64, void*, u32, u32, u64, u32, u32);
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_245ed18, field_f0, 0xf0);
struct Unk_1721270_Self {
    u64 _0[0x6];
    u8 field_30[0x90];
    u64 field_c0;
    u8 _c8[0x4];
    u32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_1721270_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1721270_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1721270_Self, field_cc, 0xcc);
struct Unk_1721740 {
    void Unk_17218c0(u64, s32);
    void Unk_1721850(u64, s32);
};
struct Unk_245edd8 {
    virtual ~Unk_245edd8();
    Unk_245edd8();
    u8 _8[0x20];
    void* field_28;
    void* field_30;
    u32 field_38;
    u8 _3c[0x4];
    u8 field_40[0x40];
    u64 field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245edd8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_88, 0x88);
struct pead::CriticalSection {
    CriticalSection();
};
namespace nn { namespace os { void SdkAllocateTlsSlot(nn::os::TlsSlot*, void (*)(u64)); }}

// 0x7101721090
Unk_245ed18::Unk_245ed18(void* a0, u64 a1, void* a2, u32 a3, u32 a4, u64 a5, u32 a6, u32 a7) : pead::Thread(*static_cast<pead::SafeStringBase<char>*>(a0), static_cast<pead::Heap*>(a2), a3, a4, a5, a6, a7) {
    field_f0 = a1;
}

// 0x7101721270
void Unk_1721270(void* a0, bool a1) {
    Unk_1721270_Self* self = static_cast<Unk_1721270_Self*>(a0);
    u32 v0 = self->field_cc;
    if (v0 - 3 < 2) {
        return;
    }
    if (v0 == 1) {
        self->field_cc = 2;
    }
    Unk_1721740* p0 = reinterpret_cast<Unk_1721740*>(self->field_30);
    u64 v1 = self->field_c0;
    if (a1 & 1) {
        p0->Unk_17218c0(v1, 0);
        return;
    }
    p0->Unk_1721850(v1, 0);
}

// 0x7101721300
Unk_245edd8::Unk_245edd8() {
    field_38 = 0;
    field_28 = &field_28;
    field_30 = &field_28;
    new (reinterpret_cast<pead::CriticalSection*>(field_40)) pead::CriticalSection();
    field_80 = 0;
    nn::os::SdkAllocateTlsSlot(reinterpret_cast<nn::os::TlsSlot*>(field_88), reinterpret_cast<void (*)(u64)>(0));
}
