// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c600;
struct Unk_27fc0a8_Data_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual nn::pia::Unk_165e060 vf6();
};
struct Unk_16e5ca0_Self {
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
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual bool vf33(u32);
    u8 _8[0x50];
    void* field_58;
    u8 _60[0x270];
    u8 field_2d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16e5ca0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16e5ca0_Self, field_2d0, 0x2d0);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    Unk_27fc0a8_Data_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
void Unk_165c600_call(Unk_165c600*);
bool Unk_159e7e0(void*, u32, u32);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x71016d8d70
nn::pia::Unk_165e060 Unk_16d8d70(u64 a0, u8 a1, void* a2) {
    u32* p2_ = static_cast<u32*>(a2);
    if (p2_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a1 >= 6) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    *p2_ = reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x10)[a1];
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016e5ca0
nn::pia::Unk_165e060 Unk_16e5ca0(void* a0, u32 a1, u32 a2) {
    Unk_16e5ca0_Self* self = static_cast<Unk_16e5ca0_Self*>(a0);
    if (!(static_cast<u8>(a2) < 0x65)) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a1 != 0) {
        Unk_27fc0a8_Data_0_8* p0 = Unk_27fc0a8->field_8;
        {
            nn::pia::Unk_165e060 l0 = p0->vf6();
            if (l0.m_Value != 0) {
                return p0->vf6();
            }
        }
        if (self->vf33(a2)) {
            Unk_165c600_call(reinterpret_cast<Unk_165c600*>(self->field_2d0));
            if (Unk_159e7e0(self->field_58, a1, a2)) {
                return nn::pia::Unk_165e060Value<0>();
            }
            return nn::pia::Unk_165e060Value<0xac5a>();
        }
        return nn::pia::Unk_165e060Value<0x4c11>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
