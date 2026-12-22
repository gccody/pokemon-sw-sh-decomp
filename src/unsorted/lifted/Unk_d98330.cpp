// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d04da0_Object {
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
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual bool vf47();
    bool Unk_d05120();
    u8 _8[0x451];
    u8 field_459;
};
PKMN_OFFSET_ASSERT(Unk_d04da0_Object, field_459, 0x459);
bool Unk_c70730(void*);

// 0x7100d98330
bool Unk_d98330(u64, void* a1) {
    if (!static_cast<Unk_d04da0_Object*>(a1)->Unk_d05120()) {
        return false;
    }
    if (static_cast<Unk_d04da0_Object*>(a1)->vf47()) {
        static_cast<Unk_d04da0_Object*>(a1)->field_459 = 1;
        return true;
    }
    if (static_cast<Unk_d04da0_Object*>(a1)->field_459 == 0) {
        return false;
    }
    if (Unk_c70730(a1)) {
        return true;
    }
    static_cast<Unk_d04da0_Object*>(a1)->field_459 = 0;
    return false;
}
