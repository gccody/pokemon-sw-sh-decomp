// Scope: common
#include <types.h>
#include <new>
#include <nn/nex/String.h>
#include <types.h>
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
#include <map>
#include <list>
#include <nn/nex/RootObject.h>
void Unk_15d3020(void*, void*);
struct Unk_244fd40 : nn::nex::RootObject {
    Unk_244fd40(void* name);
    ~Unk_244fd40() override;
    u8 _8[0x40];
};
struct Unk_16385f0_Base : Unk_244fd40 {
    Unk_16385f0_Base() : Unk_244fd40(Unk_Temporary(nn::nex::String("<unknown>"))), field_48(0), field_60(1), field_68(0), field_70(false), field_78(0), field_80(0) { field_50 = 0; field_58 = 0; }
    void vf2();
    u16 field_48; u64 field_50; u64 field_58; u32 field_60; u64 field_68; bool field_70; u64 field_78; u32 field_80;
};
struct Unk_16385f0_Base2 : Unk_16385f0_Base {
    Unk_16385f0_Base2()  { field_88 = 0; }
    void vf2();
    u64 field_88;
};
struct Unk_2454a30 : Unk_16385f0_Base2 {
    Unk_2454a30() {  }
    ~Unk_2454a30() override;
};

// 0x71016385f0
Unk_2454a30* Unk_16385f0() {
    return new Unk_2454a30();
}
