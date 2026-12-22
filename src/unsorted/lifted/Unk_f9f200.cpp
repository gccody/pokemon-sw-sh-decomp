// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2432458;
struct Unk_f9f200_Return {
    Unk_f9f200_Return() {}
    Unk_f9f200_Return(const Unk_f9f200_Return&);
    bool field_0;
    u8 _1[0x7];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_f9f200_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f9f200_Return, field_8, 0x8);
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9f200_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x36c];
    u8 field_37c;
};
PKMN_OFFSET_ASSERT(Unk_f9f200_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f9f200_Self, field_37c, 0x37c);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
bool Unk_f59e10(void*);
bool Unk_1368cb0(Unk_2432458*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100f9f200
Unk_f9f200_Return Unk_f9f200(void* a0) {
    Unk_f9f200_Self* self = static_cast<Unk_f9f200_Self*>(a0);
    Unk_f9f200_Return result;
    result.field_0 = false;
    u64 v0;
    if (reinterpret_cast<u8*>(self)[self->field_37c == 0 ? 0x387 : 0x386] == 6) {
        v0 = 0x6b23f45e5a9a1659;
    } else {
        if (!Unk_f59e10(self->field_8)) {
            Unk_24ba4e0_Data_0_1d8* p0 = Unk_24ba4e0->field_1d8;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf2();
                bool r0 = Unk_1368cb0(reinterpret_cast<Unk_2432458*>(p0));
                reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf3();
                if (!r0) {
                    v0 = 0x6b20f65e5a97e3e8;
                    result.field_8 = v0;
                    result.field_0 = true;
                    return result;
                }
            } else {
                if (!Unk_1368cb0(nullptr)) {
                    v0 = 0x6b20f65e5a97e3e8;
                    result.field_8 = v0;
                    result.field_0 = true;
                    return result;
                }
            }
            return result;
        }
        v0 = 0x6b23fe5e5a9a2757;
    }
    result.field_8 = v0;
    result.field_0 = true;
    return result;
}
