// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15c42b0;
namespace nn { namespace nex { struct Key; } }
namespace nn { namespace nex { struct KeyedChecksumAlgorithm; } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_15d9560_Local70 {
    u64 _0[0x1];
    struct {
        u64 field_8;
        u8 field_10[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_15d9560_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d9560_Local70, field_10, 0x10);
struct Unk_15d9560_S0 {
    u64 _0[0x23];
    struct {
        u8 field_118[0x28];
    };
    u8 _140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d9560_S0, field_118, 0x118);
struct nn::nex::Key {
    Key(const u8*, u64);
    ~Key();
    Key() {}
    u64 _0[0x5];
};
struct Unk_2450f08 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
    Unk_2450f08();
};
struct Unk_15d9560_Self_10;
struct Unk_15d9560_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    Unk_15d9560_Self_10* field_10;
    u8 field_18;
    u8 _19[0xf];
    Unk_2450f08* field_28;
};
PKMN_OFFSET_ASSERT(Unk_15d9560_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d9560_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15d9560_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15d9560_Self, field_28, 0x28);
struct Unk_27f3b38_Data_1800 {
    u64 _0[0x20];
    nn::nex::KeyedChecksumAlgorithm* field_100;
    u8 field_108;
    u8 _109[0x3f];
};
PKMN_OFFSET_ASSERT(Unk_27f3b38_Data_1800, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_27f3b38_Data_1800, field_108, 0x108);
struct Unk_27f3b38_Data {
    u64 _0[0x57];
    void* field_2b8;
    u8 field_2c0[0x1290];
    void* field_1550;
    u8 field_1558[0x2a0];
    void* field_17f8;
    u8 field_1800[0x2a0];
    void* field_1aa0;
    u8 field_1aa8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27f3b38_Data, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_27f3b38_Data, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_27f3b38_Data, field_1550, 0x1550);
PKMN_OFFSET_ASSERT(Unk_27f3b38_Data, field_1558, 0x1558);
PKMN_OFFSET_ASSERT(Unk_27f3b38_Data, field_17f8, 0x17f8);
PKMN_OFFSET_ASSERT(Unk_27f3b38_Data, field_1800, 0x1800);
PKMN_OFFSET_ASSERT(Unk_27f3b38_Data, field_1aa0, 0x1aa0);
PKMN_OFFSET_ASSERT(Unk_27f3b38_Data, field_1aa8, 0x1aa8);
struct Unk_15d9560_S1 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_15d9560_S1, field_10, 0x10);
struct Unk_15d9560_Self_10 {
    u64 _0[0x1e];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d9560_Self_10, field_f0, 0xf0);
struct Unk_2452738 {
    virtual void vf0();
    virtual void vf1();
    Unk_2452738() {}
};
struct nn::nex::KeyedChecksumAlgorithm {
    void Unk_15c63b0(const nn::nex::Key&);
};
struct Unk_27f3b38_Data_1aa8 {
    u64 _0[0x20];
    nn::nex::KeyedChecksumAlgorithm* field_100;
    u8 _108[0x40];
};
PKMN_OFFSET_ASSERT(Unk_27f3b38_Data_1aa8, field_100, 0x100);
struct Unk_27f3b38_Data_2c0 {
    u64 _0[0x20];
    nn::nex::KeyedChecksumAlgorithm* field_100;
    u8 _108[0x40];
};
PKMN_OFFSET_ASSERT(Unk_27f3b38_Data_2c0, field_100, 0x100);
struct Unk_27f3b38_Data_1558 {
    u64 _0[0x20];
    nn::nex::KeyedChecksumAlgorithm* field_100;
    u8 _108[0x40];
};
PKMN_OFFSET_ASSERT(Unk_27f3b38_Data_1558, field_100, 0x100);
struct Unk_15e6880_Self {
    u64 _0[0x8a];
    nn::nex::KeyedChecksumAlgorithm* field_450;
    nn::nex::KeyedChecksumAlgorithm* field_458;
};
PKMN_OFFSET_ASSERT(Unk_15e6880_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_15e6880_Self, field_458, 0x458);
u32* Unk_6a5230(void*);
u64 Unk_15c42b0_get(const Unk_15c42b0*);
Unk_2450f08* Unk_15b6dc0(u64);
bool Unk_15ed0b0(void*, void*, u32, void*);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3b38_Data Unk_27f3b38;
extern u8 Unk_2450ed3;
extern u64 Unk_27f3ad8;
extern u8 Unk_27f3ab4;
extern u8 Unk_2450ed1;
extern u8 Unk_2450ed2;
// The calling context's instance of a pseudo-global variable
template <class T>
inline T* Unk_PseudoGlobal(void* variable) {
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            return *reinterpret_cast<T**>(static_cast<u8*>(variable) + 0x10) + index;
        }
    }
    return reinterpret_cast<T*>(static_cast<u8*>(variable) + 0x18);
}

// 0x71015d9560
bool Unk_15d9560(void* a0, u32 a1) {
    Unk_15d9560_Self* self = static_cast<Unk_15d9560_Self*>(a0);
    if (self->field_18 == 0xff) {
        if (self->field_8 == 9) {
            Unk_27f3b38_Data_1800* p0 = Unk_PseudoGlobal<Unk_27f3b38_Data_1800>(reinterpret_cast<u8*>(&Unk_27f3b38) + 0x17e8);
            if (p0->field_108 != 0) {
                u32 v1 = self->field_8;
                Unk_15d9560_S0* p1 = Unk_PseudoGlobal<Unk_15d9560_S0>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v1);
                Unk_15d9560_Local70 l0;
                new (&l0) Unk_2452738;
                *reinterpret_cast<Unk_Block<0x28>*>(&l0.field_8) = *reinterpret_cast<Unk_Block<0x28>*>(p1->field_118);
                nn::nex::Key l1(reinterpret_cast<const u8*>(l0.field_10), l0.field_8);
                if (Unk_15c42b0_get(reinterpret_cast<const Unk_15c42b0*>(&l1)) == 0) {
                    return false;
                }
                Unk_2450f08* r0 = Unk_15b6dc0(0xc0);
                if (r0 != nullptr) {
                    new (r0) Unk_2450f08();
                }
                self->field_28 = r0;
                r0->vf6(&l1);
            }
        }
        if (Unk_15ed0b0(self->field_10->field_f0, self, a1, nullptr)) {
            self->field_18 = a1;
            return true;
        }
    }
    return false;
}

// 0x71015e6880
void Unk_15e6880(void* a0) {
    Unk_15e6880_Self* self = static_cast<Unk_15e6880_Self*>(a0);
    nn::nex::KeyedChecksumAlgorithm* p0 = self->field_450;
    {
        nn::nex::Key l0(reinterpret_cast<const u8*>(&Unk_2450ed3), 0x10);
        p0->Unk_15c63b0(l0);
        (&l0)->~Key();
        u64 v0 = Unk_27f3ad8;
        nn::nex::KeyedChecksumAlgorithm* p1 = self->field_458;
        if (v0 != 0) {
            new (&l0) nn::nex::Key(static_cast<const u8*>(&Unk_27f3ab4), v0);
        } else {
            new (&l0) nn::nex::Key(static_cast<const u8*>(&Unk_2450ed3), 0x10);
        }
        p1->Unk_15c63b0(l0);
    }
    if (Unk_2450ed1 != 0) {
        Unk_27f3b38_Data_1aa8* p3 = Unk_PseudoGlobal<Unk_27f3b38_Data_1aa8>(reinterpret_cast<u8*>(&Unk_27f3b38) + 0x1a90);
        p3->field_100 = self->field_450;
    }
    if (Unk_2450ed2 == 0) {
        return;
    }
    Unk_27f3b38_Data_1800* p4 = Unk_PseudoGlobal<Unk_27f3b38_Data_1800>(reinterpret_cast<u8*>(&Unk_27f3b38) + 0x17e8);
    if (p4->field_100 == nullptr) {
        Unk_27f3b38_Data_1800* p5 = Unk_PseudoGlobal<Unk_27f3b38_Data_1800>(reinterpret_cast<u8*>(&Unk_27f3b38) + 0x17e8);
        p5->field_100 = self->field_458;
    }
    Unk_27f3b38_Data_2c0* p6 = Unk_PseudoGlobal<Unk_27f3b38_Data_2c0>(reinterpret_cast<u8*>(&Unk_27f3b38) + 0x2a8);
    if (p6->field_100 == nullptr) {
        Unk_27f3b38_Data_2c0* p7 = Unk_PseudoGlobal<Unk_27f3b38_Data_2c0>(reinterpret_cast<u8*>(&Unk_27f3b38) + 0x2a8);
        p7->field_100 = self->field_458;
    }
    Unk_27f3b38_Data_1558* p8 = Unk_PseudoGlobal<Unk_27f3b38_Data_1558>(reinterpret_cast<u8*>(&Unk_27f3b38) + 0x1540);
    if (p8->field_100 != nullptr) {
        return;
    }
    Unk_27f3b38_Data_1558* p9 = Unk_PseudoGlobal<Unk_27f3b38_Data_1558>(reinterpret_cast<u8*>(&Unk_27f3b38) + 0x1540);
    p9->field_100 = self->field_458;
}
