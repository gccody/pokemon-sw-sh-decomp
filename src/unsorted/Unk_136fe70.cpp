// Scope: common
#include <types.h>
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
};
struct Unk_136fe70_Entry {
    Unk_136fe70_Entry() : field_30(0), field_70(0) {}
    u8 _0[0x30];
    u64 field_30;
    u8 _38[0x38];
    u64 field_70;
    u8 _78[0x38];
};
struct Unk_2432860 : Unk_239a418 {
    void vf0();
    Unk_2432860();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();

    Unk_136fe70_Entry field_58[151];
};
void Unk_136fef0(u64);
// 0x710136fe70
Unk_2432860::Unk_2432860() {
    Unk_136fef0(reinterpret_cast<u64>(this));
}
