// Scope: common
#include <algorithm>
#include <string>
#include <vector>

#include <types.h>

struct Unk_6d1ea0_Arg {
    u8 _0[0x14];
    u32 field_14;
    u32 field_18;
    u64 field_20;
    u64 field_28;
    const std::string* field_30;
};
class Unk_6d1ea0_Entry {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(const char* data, u64 size, u64 a3);

    u8 _8[0x5a];
    u16 field_62;
    u64 field_68;
};
struct Unk_6d1ea0_Object_Base {
    virtual void vf_b();
    u8 _8[0x10];
};
struct Unk_6d1ea0_Object_Interface {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const Unk_6d1ea0_Arg* arg);
};
struct Unk_6d1ea0_Object : Unk_6d1ea0_Object_Base, Unk_6d1ea0_Object_Interface {
    void vf2(const Unk_6d1ea0_Arg* arg) override;
    u8 _20[0x8];
    u8 field_28;
    u8 _29[0x17];
    std::vector<Unk_6d1ea0_Entry*> field_40;
};

// 0x71006d1ea0
// 0x71006d1f30
void Unk_6d1ea0_Object::vf2(const Unk_6d1ea0_Arg* arg) {
    if (field_28 != arg->field_14)
        return;
    auto it = std::find_if(field_40.begin(), field_40.end(), [arg](Unk_6d1ea0_Entry* entry) {
        return arg->field_18 == entry->field_62 && entry->field_68 == arg->field_20;
    });
    if (it == field_40.end())
        return;
    (*it)->vf9(arg->field_30->data(), arg->field_30->size(), arg->field_28);
}
