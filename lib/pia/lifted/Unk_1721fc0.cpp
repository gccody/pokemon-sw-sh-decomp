// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_27fc0a8_type;
namespace pead { struct Heap; }
namespace pead { struct IDisposer; }
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
struct Unk_245edd8 {
    Unk_245edd8();
    u64 field_0;
    u64 field_8;
    u16 field_10;
    u8 _12[0xc];
    u16 field_1e;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x8];
    u16 field_34;
    u8 _36[0xc];
    u16 field_42;
    u8 _44[0x8];
    u32 field_4c;
    u16 field_50;
    bool field_52;
    u8 _53[0x3c];
    bool field_8f;
};
PKMN_OFFSET_ASSERT(Unk_245edd8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_52, 0x52);
PKMN_OFFSET_ASSERT(Unk_245edd8, field_8f, 0x8f);
struct pead::IDisposer {
    IDisposer(pead::Heap*, s32);
};
struct Unk_245ef68 {
    virtual ~Unk_245ef68();
    Unk_245ef68() {}
};
struct Unk_172c070_S0 {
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
    virtual bool vf28();
};
struct Unk_172c070_S1 {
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
    virtual bool vf28();
};
struct Unk_172c070_Self {
    u64 _0[0xe];
    u64 field_70;
    u8 _78[0x78];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u8 _108[0x5a];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_172c070_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_172c070_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_172c070_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_172c070_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_172c070_Self, field_162, 0x162);
void* operator new(u64, pead::Heap*);
extern Unk_245edd8* Unk_27fc098;
extern pead::IDisposer* Unk_27fc090;

// 0x7101721fc0
Unk_245edd8* Unk_1721fc0(void* a0) {
    if (Unk_27fc098 == nullptr) {
        void* r0 = operator new(0x90, static_cast<pead::Heap*>(a0));
        if (r0 != nullptr) {
            static_cast<Unk_245edd8*>(r0)->field_0 = 0;
            static_cast<Unk_245edd8*>(r0)->field_8 = 0;
            static_cast<Unk_245edd8*>(r0)->field_10 = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_245edd8*>(r0)) + 0x12) = 0;
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(static_cast<Unk_245edd8*>(r0)) + 0x1a) = 0;
            static_cast<Unk_245edd8*>(r0)->field_1e = 0;
            static_cast<Unk_245edd8*>(r0)->field_20 = 0;
            static_cast<Unk_245edd8*>(r0)->field_28 = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_245edd8*>(r0)) + 0x2c) = 0;
            static_cast<Unk_245edd8*>(r0)->field_34 = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_245edd8*>(r0)) + 0x36) = 0;
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(static_cast<Unk_245edd8*>(r0)) + 0x3e) = 0;
            static_cast<Unk_245edd8*>(r0)->field_42 = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_245edd8*>(r0)) + 0x44) = 0;
            static_cast<Unk_245edd8*>(r0)->field_4c = 0;
            static_cast<Unk_245edd8*>(r0)->field_50 = 0;
            static_cast<Unk_245edd8*>(r0)->field_52 = false;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_245edd8*>(r0)) + 0x53) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_245edd8*>(r0)) + 0x5b) = 0;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(static_cast<Unk_245edd8*>(r0)) + 0x63) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_245edd8*>(r0)) + 0x65) = 0;
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(static_cast<Unk_245edd8*>(r0)) + 0x6d) = 0;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(static_cast<Unk_245edd8*>(r0)) + 0x71) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_245edd8*>(r0)) + 0x73) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_245edd8*>(r0)) + 0x7b) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_245edd8*>(r0)) + 0x83) = 0;
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(static_cast<Unk_245edd8*>(r0)) + 0x8b) = 0;
            static_cast<Unk_245edd8*>(r0)->field_8f = false;
        }
        new (reinterpret_cast<pead::IDisposer*>(&static_cast<Unk_245edd8*>(r0)->field_8)) pead::IDisposer(static_cast<pead::Heap*>(a0), 3);
        new (static_cast<u8*>(r0) + 0x8) Unk_245ef68;
        Unk_27fc090 = reinterpret_cast<pead::IDisposer*>(&static_cast<Unk_245edd8*>(r0)->field_8);
        new (r0) Unk_245edd8();
        Unk_27fc098 = static_cast<Unk_245edd8*>(r0);
        return static_cast<Unk_245edd8*>(r0);
    }
    return Unk_27fc098;
}

// 0x710172c070
bool Unk_172c070(Unk_27fc0a8_type* a0) {
    Unk_172c070_Self* self = reinterpret_cast<Unk_172c070_Self*>(a0);
    if (self->field_70 != 0) {
        u64 v0 = self->field_f0;
        if (v0 != 0) {
            if (v0 == self->field_f8) {
                Unk_172c070_S0* p0 = reinterpret_cast<Unk_ItemsAt<Unk_172c070_S0*, 0x168>*>(self)->Unk_At(self->field_162);
                if (p0 != nullptr) {
                    if (p0->vf28()) {
                        if (self->field_f0 == self->field_100) {
                            Unk_172c070_S1* p1 = reinterpret_cast<Unk_ItemsAt<Unk_172c070_S1*, 0x168>*>(self)->Unk_At(self->field_162 == 0);
                            if (p1 != nullptr) {
                                if (p1->vf28()) {
                                    return true;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return false;
}
