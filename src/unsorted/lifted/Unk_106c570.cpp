// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_106c570_Self {
    virtual void vf0();
    virtual void vf1();
    virtual u8* vf2();
};
struct Unk_106c570_Return {
    bool field_0;
    u8 _1[0x7];
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_106c570_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106c570_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_106c570_Return, field_10, 0x10);
struct Unk_106c570_Result1 {
    u8 _0[0xef];
    u8 field_ef[0x8];
};
PKMN_OFFSET_ASSERT(Unk_106c570_Result1, field_ef, 0xef);
struct Unk_106c620_Self {
    virtual void vf0();
    virtual void vf1();
    virtual u8* vf2();
};
struct Unk_106c620_Return {
    Unk_106c620_Return() {}
    Unk_106c620_Return(const Unk_106c620_Return&);
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_106c620_Return, field_0, 0x0);
struct Unk_106c620_Result1 {
    u8 _0[0xef];
    u8 field_ef[0x8];
};
PKMN_OFFSET_ASSERT(Unk_106c620_Result1, field_ef, 0xef);
u64 Unk_106dae0(void*, void*);
void Unk_106db80(void*, void*);

// 0x710106c570
Unk_106c570_Return Unk_106c570(void* a0) {
    Unk_106c570_Self* self = static_cast<Unk_106c570_Self*>(a0);
    Unk_106c570_Return result;
    u8* r0 = self->vf2();
    if (r0 != nullptr && *r0 == 1) {
        Unk_106c570_Result1* r1 = reinterpret_cast<Unk_106c570_Result1*>(self->vf2());
        if (r1 != nullptr) {
            void* p0 = r1->field_ef;
            u64 l0;
            l0 = 8;
            result.field_10 = Unk_106dae0(p0, &l0);
            result.field_8 = true;
            result.field_0 = true;
            return result;
        }
        result.field_8 = false;
        result.field_0 = true;
        return result;
    }
    result.field_0 = false;
    return result;
}

// 0x710106c620
Unk_106c620_Return Unk_106c620(void* a0) {
    Unk_106c620_Self* self = static_cast<Unk_106c620_Self*>(a0);
    Unk_106c620_Return result;
    u8* r0 = self->vf2();
    if (r0 != nullptr && *r0 == 2) {
        Unk_106c620_Result1* r1 = reinterpret_cast<Unk_106c620_Result1*>(self->vf2());
        if (r1 != nullptr) {
            void* p0 = r1->field_ef;
            u64 l0;
            l0 = 8;
            Unk_106db80(p0, &l0);
            *reinterpret_cast<u16*>(&result) = 0x101;
            return result;
        }
        *reinterpret_cast<u16*>(&result) = 1;
        return result;
    }
    result.field_0 = false;
    return result;
}
