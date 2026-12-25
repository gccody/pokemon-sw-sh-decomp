// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c600;
struct Unk_16ca670;
namespace nn { namespace pia { struct Unk_1652c70; } }
struct Unk_16ca670_Result {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_16ca670_Result, field_8, 0x8);
struct nn::pia::Unk_1652c70 {
    bool Unk_1652f60() const;
    u64 _0[0x3];
    u16 field_18;
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_18, 0x18);
struct Unk_16c8020_Self {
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
    virtual bool vf11();
    u8 _8[0x88];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_16c8020_Self, field_90, 0x90);
struct Unk_27fa8b8_Data {
    u64 _0[0xb];
    u16 field_58;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_58, 0x58);
void Unk_165c600_call(Unk_165c600*);
Unk_16ca670_Result* Unk_16ca670_get(const Unk_16ca670*);
bool Unk_165b880(void*, u64, u32, u64, void*);
nn::pia::Unk_165e060 Unk_16c82d0(void*, void*);
namespace nn { namespace pia { namespace nex { void Unk_16d2b60(const nn::pia::Unk_1652c70&, const nn::pia::Unk_1652c70&); }}}
s64* Unk_165c6b0();
extern nn::pia::Unk_1652c70 Unk_27fb3b0;
extern nn::pia::Unk_1652c70 Unk_27fb3d0;
extern Unk_27fa8b8_Data Unk_27fa8b8;

// 0x71016c8020
nn::pia::Unk_165e060 Unk_16c8020(void* a0) {
    Unk_16c8020_Self* self = static_cast<Unk_16c8020_Self*>(a0);
    u64 l0;
    l0 = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
    if (Unk_16ca670_get(static_cast<const Unk_16ca670*>(self->field_90))->field_8 != 4) {
        {
            nn::pia::Unk_165e060 l1((0));
            Unk_16ca670_get(static_cast<const Unk_16ca670*>(self->field_90))->field_8 = 0;
            bool r0 = (&Unk_27fb3b0)->Unk_1652f60();
            if (!r0 && !Unk_165b880(const_cast<char*>("nncs1-%.n.n.srv.nintendo.net"), 0, 2, 0, &Unk_27fb3b0)) {
                return nn::pia::Unk_165e060Value<0x6436>();
            }
            bool r1 = (&Unk_27fb3d0)->Unk_1652f60();
            if (!r1 && !Unk_165b880(const_cast<char*>("nncs2-%.n.n.srv.nintendo.net"), 0, 2, 0, &Unk_27fb3d0)) {
                return nn::pia::Unk_165e060Value<0x6436>();
            }
            Unk_27fb3b0.field_18 = 0x2729;
            *(&l1) = Unk_16c82d0(Unk_16ca670_get(static_cast<const Unk_16ca670*>(self->field_90)), &Unk_27fb3b0);
            if (l1.m_Value != 0) {
                return nn::pia::Unk_165e060Value<0x6436>();
            }
            Unk_27fb3b0.field_18 = 0x278d;
            *(&l1) = Unk_16c82d0(Unk_16ca670_get(static_cast<const Unk_16ca670*>(self->field_90)), &Unk_27fb3b0);
            if (l1.m_Value != 0) {
                return nn::pia::Unk_165e060Value<0x6436>();
            }
            Unk_27fb3d0.field_18 = 0x2729;
            *(&l1) = Unk_16c82d0(Unk_16ca670_get(static_cast<const Unk_16ca670*>(self->field_90)), &Unk_27fb3d0);
            if (l1.m_Value != 0) {
                return nn::pia::Unk_165e060Value<0x6436>();
            }
            Unk_27fb3d0.field_18 = 0x278d;
            *(&l1) = Unk_16c82d0(Unk_16ca670_get(static_cast<const Unk_16ca670*>(self->field_90)), &Unk_27fb3d0);
            if (l1.m_Value != 0) {
                return nn::pia::Unk_165e060Value<0x6436>();
            }
        }
        nn::pia::nex::Unk_16d2b60(Unk_27fb3b0, Unk_27fb3d0);
    }
    u64 v0;
    {
        u64 l2;
        l2 = 0;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l2));
        v0 = l2;
    }
    u64 v1 = l0;
    s64 v2 = *Unk_165c6b0();
    if (self->vf11()) {
        Unk_27fa8b8.field_58 = static_cast<u32>(static_cast<s64>(v0 - v1) / v2);
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0>();
}
