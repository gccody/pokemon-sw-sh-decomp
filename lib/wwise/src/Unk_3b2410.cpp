// Scope: common
#include <types.h>
struct Unk_3b2410_Result;
struct Unk_3b2410_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual Unk_3b2410_Result* vf7();
};
struct Unk_3b2410_Result {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3b2410_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b2410_Result, field_8, 0x8);
struct Unk_3b2410_S0 {
    u16 field_0;
    u8 _2[0x2];
};
PKMN_OFFSET_ASSERT(Unk_3b2410_S0, field_0, 0x0);

inline bool Unk_Has(const Unk_3b2410_Result* list, u16 key) {
    for (u32 i = 0; i < list->field_8; ++i) {
        if (static_cast<Unk_3b2410_S0*>(list->field_0)[i].field_0 == key) {
            return true;
        }
    }
    return false;
}

// 0x71003b2410
bool Unk_3b2410(void* a0, u16 a1) {
    Unk_3b2410_Self* self = static_cast<Unk_3b2410_Self*>(a0);
    Unk_3b2410_Result* r0 = self->vf7();
    if (r0 == nullptr) {
        return false;
    }
    return Unk_Has(r0, a1);
}
