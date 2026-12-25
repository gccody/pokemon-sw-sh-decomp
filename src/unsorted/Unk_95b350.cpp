// Scope: common
#include <types.h>

struct Unk_95b350_Base {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_95b350_Object {
    u8 field_0[0x48];
    Unk_95b350_Base field_48;
};
struct Unk_95b350_Entry {
    Unk_95b350_Object* field_0;
    u64 field_8[3];
};
struct Unk_95b350_Data {
    u8 field_0[0xe8];
    Unk_95b350_Entry field_e8[47];
};
extern Unk_95b350_Object* Unk_27d6938 __attribute__((visibility("hidden")));
extern Unk_95b350_Data Unk_27d6270 __attribute__((visibility("hidden")));
// 0x710095b350
void Unk_95b350() {
    if (Unk_27d6938 != nullptr) {
        (&Unk_27d6938->field_48)->vf3();
        Unk_27d6938 = nullptr;
    }
    for (s32 i = 46; i >= 0; --i) {
        Unk_95b350_Object*& p = Unk_27d6270.field_e8[i].field_0;
        if (p != nullptr) {
            (&p->field_48)->vf3();
            p = nullptr;
        }
    }
}
