// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_319470_Self_80;
struct Unk_319470_Self {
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
    virtual void vf33();
    virtual void vf34();
    virtual void vf35(void*);
    u8 _8[0x70];
    u8 field_78[0x8];
    Unk_319470_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_319470_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_319470_Self, field_80, 0x80);
struct Unk_319470_Self_78 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_319470_Self_78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_319470_Self_78, field_8, 0x8);
struct Unk_319470_Self_80 {
    Unk_319470_Self_80* field_0;
};
PKMN_OFFSET_ASSERT(Unk_319470_Self_80, field_0, 0x0);
void Unk_30b4d0(void*);
void Unk_30ba00(void*);

// 0x7100319470
void Unk_319470(void* a0) {
    Unk_319470_Self* self = static_cast<Unk_319470_Self*>(a0);
    Unk_319470_Self_80* p0 = self->field_80;
    if (p0 == nullptr) {
        return;
    }
    Unk_319470_Self_80* p1 = p0;
    do {
        self->vf35(p1);
        Unk_30b4d0(p1);
        Unk_319470_Self_80* p2 = self->field_80;
        if (p2 != nullptr) {
            Unk_319470_Self_80* p3 = p2->field_0;
            if (p3 != nullptr) {
                self->field_80 = p3;
            } else {
                reinterpret_cast<Unk_319470_Self_78*>(self->field_78)->field_0 = 0;
                reinterpret_cast<Unk_319470_Self_78*>(self->field_78)->field_8 = 0;
            }
        }
        Unk_30ba00(p1);
        Unk_319470_Self_80* p4 = self->field_80;
        p1 = p4;
    } while (p1 != nullptr);
}
