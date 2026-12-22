// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23dc940 {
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
    virtual bool vf15();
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
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual u64 vf55(void*);
    u8 _8[0x434];
    u8 field_43c;
    u8 _43d[0x6f];
    u8 field_4ac;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_43c, 0x43c);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_4ac, 0x4ac);
void Unk_c647c0(void*);
void Unk_c6a360(void*);
extern u8 Unk_27d9bd0;

// 0x7100c6a2d0
void Unk_c6a2d0(void* a0) {
    static_cast<Unk_23dc940*>(a0)->Unk_23dc940::vf18();
    if (static_cast<Unk_23dc940*>(a0)->vf15()) {
        Unk_c647c0(a0);
        Unk_c6a360(a0);
        if (static_cast<Unk_23dc940*>(a0)->field_43c != 0) {
            return;
        }
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_23dc940*>(a0)) + 0x43c) =
            static_cast<Unk_23dc940*>(a0)->vf55(&Unk_27d9bd0);
        return;
    }
    if (static_cast<Unk_23dc940*>(a0)->field_4ac == 0) {
        return;
    }
    Unk_c6a360(a0);
}
