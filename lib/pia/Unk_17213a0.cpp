// Scope: common
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
namespace nn { namespace os { struct TlsSlot {
    u32 _innerValue;
}; } }
namespace pead { struct CriticalSection; }
struct Unk_17213a0_Self_30;
struct Unk_245edd8 {
    virtual ~Unk_245edd8();
    Unk_245edd8() {}
    u8 _8[0x20];
    u8 field_28[0x8];
    Unk_17213a0_Self_30* field_30;
    u8 _38[0x8];
    u8 field_40[0x48];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_245edd8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_88, 0x88);
struct pead::CriticalSection {
    void Unk_17215f0();
    void Unk_1721600();
    ~CriticalSection();
};
struct Unk_17213a0_Self_30_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(u32);
    virtual void vf8();
    u8 _8[0xc4];
    u32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_17213a0_Self_30_10, field_cc, 0xcc);
struct Unk_17213a0_Self_30 {
    u64 _0[0x1];
    Unk_17213a0_Self_30* field_8;
    Unk_17213a0_Self_30_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17213a0_Self_30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17213a0_Self_30, field_10, 0x10);
void Unk_1721db0();
namespace nn { namespace os { void FreeTlsSlot(nn::os::TlsSlot); }}
extern u64 Unk_27fc098;

// 0x71017213a0
Unk_245edd8::~Unk_245edd8() {
    Unk_17213a0_Self_30* p0;
    Unk_17213a0_Self_30* p1;
    Unk_17213a0_Self_30* p2;
    Unk_17213a0_Self_30* p3;
    Unk_17213a0_Self_30* p4;
    bool v0;
    Unk_17213a0_Self_30* p5;
    s32 v1;
    Unk_17213a0_Self_30* p6;
    Unk_17213a0_Self_30* p7;
    Unk_17213a0_Self_30* p8;
    new (this) Unk_245edd8;
    reinterpret_cast<pead::CriticalSection*>(field_40)->Unk_17215f0();
    p0 = field_30;
    p1 = p0;
    for (;;) {
        if (p1 == reinterpret_cast<Unk_17213a0_Self_30*>(field_28)) {
            break;
        }
        p1->field_10->vf7(0);
        p2 = p1->field_8;
        p1 = p2;
    }
    for (;;) {
        v0 = true;
for (p4 = field_30; p4 != reinterpret_cast<Unk_17213a0_Self_30*>(field_28);) { p6 = p4; p4 = p4->field_8; v0 &= p6->field_10->field_cc - 3 < 2; }        Unk_1721db0();
        if (v0) {
            break;
        }
    }

            p6 = field_30;
            p7 = p6;
            for (;;) {
                if (p7 == reinterpret_cast<Unk_17213a0_Self_30*>(field_28)) {
                    break;
                }
                p7->field_10->vf8();
                p8 = p7->field_8;
                p7 = p8;
            }
            Unk_27fc098 = 0;
            reinterpret_cast<pead::CriticalSection*>(field_40)->Unk_1721600();
            nn::os::FreeTlsSlot(nn::os::TlsSlot{field_88});
            reinterpret_cast<pead::CriticalSection*>(field_40)->~CriticalSection();
            
}

