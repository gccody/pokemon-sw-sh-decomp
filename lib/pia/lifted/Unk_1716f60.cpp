// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_17166a0_arg0;
namespace pead { struct CriticalSection; }
namespace pead { struct Heap; }
namespace pead { struct IDisposer; }
struct pead::CriticalSection {
    void Unk_17215f0();
    void Unk_1721600();
    ~CriticalSection();
};
struct Unk_1716f60_Self_40;
struct Unk_1716f60_Self {
    u64 _0[0x7];
    u64 field_38;
    Unk_1716f60_Self_40* field_40;
    u8 _48[0x40];
    u32 field_88;
    u8 _8c[0x4];
    u8 field_90[0x40];
    u8 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_1716f60_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1716f60_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1716f60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1716f60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1716f60_Self, field_d0, 0xd0);
struct Unk_1716f60_Self_40 {
    u64 _0[0x12];
    u8 field_90[0x40];
    u8 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_1716f60_Self_40, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1716f60_Self_40, field_d0, 0xd0);
struct pead::Heap {
    ~Heap();
    u64 _0[0x12];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(pead::Heap, field_90, 0x90);
struct pead::IDisposer {
    ~IDisposer();
};
struct Unk_245e958 {
    virtual ~Unk_245e958();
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
    Unk_245e958() {}
};
struct Unk_1719850_Self {
    u64 _0[0xe];
    u8 field_70[0x10];
    u32 field_80;
    s32 field_84;
    u8 _88[0x8];
    u8 field_90[0x40];
    u8 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_1719850_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1719850_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1719850_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_1719850_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1719850_Self, field_d0, 0xd0);
struct Unk_17198d0_Self {
    u64 _0[0x10];
    u32 field_80;
    s32 field_84;
    u8 _88[0x8];
    u8 field_90[0x40];
    u8 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_17198d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_17198d0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_17198d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_17198d0_Self, field_d0, 0xd0);
struct Unk_1719a20_Self {
    u64 _0[0x9];
    u8 field_48[0x10];
    u32 field_58;
    s32 field_5c;
    u8 _60[0x30];
    u8 field_90[0x40];
    u8 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_1719a20_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1719a20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1719a20_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_1719a20_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1719a20_Self, field_d0, 0xd0);
u64 Unk_1717020(void*);
u64 Unk_1717120(void*);
void Unk_1716680(Unk_17166a0_arg0*, Unk_17166a0_arg0*);
void Unk_17166a0(Unk_17166a0_arg0*);
extern pead::CriticalSection Unk_27fba28;

// 0x7101716f60
u64 Unk_1716f60(void* a0) {
    Unk_1716f60_Self* self = static_cast<Unk_1716f60_Self*>(a0);
    if (self->field_40 != nullptr) {
        pead::CriticalSection* p0;
        if (!(self->field_d0 & 1)) {
            p0 = nullptr;
        } else {
            reinterpret_cast<pead::CriticalSection*>(self->field_90)->Unk_17215f0();
            p0 = reinterpret_cast<pead::CriticalSection*>(self->field_90);
        }
        Unk_1716f60_Self_40* p1 = self->field_40;
        if (p1->field_d0 & 1) {
            reinterpret_cast<pead::CriticalSection*>(p1->field_90)->Unk_17215f0();
        }
        u64 v0;
        if (self->field_88 == 1) {
            u64 r0 = Unk_1717020(self);
            v0 = r0;
        } else {
            u64 r1 = Unk_1717120(self);
            v0 = r1;
        }
        if (p1->field_d0 & 1) {
            reinterpret_cast<pead::CriticalSection*>(p1->field_90)->Unk_1721600();
        }
        if (p0 == nullptr) {
            return v0;
        }
        p0->Unk_1721600();
        return v0;
    }
    return self->field_38;
}

// 0x7101719550
pead::Heap::~Heap() {
    new (this) Unk_245e958;
    reinterpret_cast<pead::CriticalSection*>(field_90)->~CriticalSection();
    reinterpret_cast<pead::IDisposer*>(this)->~IDisposer();
}

// 0x7101719850
void Unk_1719850(void* a0, u64 a1) {
    Unk_1719850_Self* self = static_cast<Unk_1719850_Self*>(a0);
    pead::CriticalSection* p0;
    if (!(self->field_d0 & 1)) {
        p0 = nullptr;
    } else {
        reinterpret_cast<pead::CriticalSection*>(self->field_90)->Unk_17215f0();
        p0 = reinterpret_cast<pead::CriticalSection*>(self->field_90);
    }
    Unk_1716680(reinterpret_cast<Unk_17166a0_arg0*>(self->field_70), reinterpret_cast<Unk_17166a0_arg0*>(self->field_84 + a1));
    ++self->field_80;
    if (p0 == nullptr) {
        return;
    }
    p0->Unk_1721600();
}

// 0x71017198d0
void Unk_17198d0(void* a0, u64 a1) {
    Unk_17198d0_Self* self = static_cast<Unk_17198d0_Self*>(a0);
    pead::CriticalSection* p0;
    if (!(self->field_d0 & 1)) {
        p0 = nullptr;
    } else {
        reinterpret_cast<pead::CriticalSection*>(self->field_90)->Unk_17215f0();
        p0 = reinterpret_cast<pead::CriticalSection*>(self->field_90);
    }
    Unk_17166a0(reinterpret_cast<Unk_17166a0_arg0*>(self->field_84 + a1));
    --self->field_80;
    if (p0 == nullptr) {
        return;
    }
    p0->Unk_1721600();
}

// 0x7101719a20
void Unk_1719a20(void* a0, u64 a1) {
    Unk_1719a20_Self* self = static_cast<Unk_1719a20_Self*>(a0);
    (&Unk_27fba28)->Unk_17215f0();
    pead::CriticalSection* p0;
    if (!(self->field_d0 & 1)) {
        p0 = nullptr;
    } else {
        reinterpret_cast<pead::CriticalSection*>(self->field_90)->Unk_17215f0();
        p0 = reinterpret_cast<pead::CriticalSection*>(self->field_90);
    }
    Unk_1716680(reinterpret_cast<Unk_17166a0_arg0*>(self->field_48), reinterpret_cast<Unk_17166a0_arg0*>(self->field_5c + a1));
    ++self->field_58;
    if (p0 != nullptr) {
        p0->Unk_1721600();
    }
    (&Unk_27fba28)->Unk_1721600();
}
