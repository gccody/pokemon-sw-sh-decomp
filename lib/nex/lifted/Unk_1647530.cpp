// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_2455fb8_Tree;
struct Unk_1649c50_Self {
};
struct Unk_2455b50 {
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
    Unk_2455b50() {}
};
struct Unk_164bd10_Arg1 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_164bd10_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_164bd10_Arg1, field_8, 0x8);
void Unk_16473f0(void*);
void Unk_15b6e10(void*);
void Unk_15d8ed0(void*);
void Unk_164bd10(Unk_2455fb8_Tree*, void*);
void Unk_15b9390(u64);

// 0x7101647530
void Unk_1647530(void* a0) {
    Unk_16473f0(a0);
    Unk_15b6e10(a0);
}

// 0x7101649c50
void Unk_1649c50(void* a0) {
    Unk_1649c50_Self* self = static_cast<Unk_1649c50_Self*>(a0);
    new (self) Unk_2455b50;
    Unk_15d8ed0(self);
}

// 0x710164bd10
void Unk_164bd10(Unk_2455fb8_Tree* a0, void* a1) {
    Unk_164bd10_Arg1* p1_ = static_cast<Unk_164bd10_Arg1*>(a1);
    if (p1_ == nullptr) {
        return;
    }
    Unk_164bd10(a0, p1_->field_0);
    Unk_164bd10(a0, p1_->field_8);
    Unk_15b9390(reinterpret_cast<u64>(p1_));
}
