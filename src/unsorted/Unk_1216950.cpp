// Scope: common
#include <string.h>
#include <algorithm>
#include <iterator>
#include <string>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"

class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x30];
    u64 field_90;
};
struct Unk_1216850_Owner {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
struct Unk_1216850_Ids {
    u64 field_0[4];
};
Unk_1216850_Ids Unk_117a9c0(void* self);
void Unk_117b010(void* self, void* id);
struct Unk_2423d30_Base {
    virtual void vf_b();
    u8 _8[0x60];
    Unk_1216850_Owner* field_68;
    u8 _70[0x10];
};
struct Unk_2423d30_Interface {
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
    virtual void vf19(u32 a1, u64 id);
};
struct Unk_2423d30 : Unk_2423d30_Base, Unk_2423d30_Interface {
    void vf19(u32 a1, u64 id) override;
};

// 0x7101216850
// 0x7101216950
void Unk_2423d30::vf19(u32 a1, u64 id) {
    Unk_241cb78* object =
        field_68 != nullptr ? Unk_DynamicCast<Unk_241cb78>(field_68->field_60) : nullptr;
    if (a1 != 1)
        return;
    Unk_1216850_Ids ids = Unk_117a9c0(&object->field_90);
    u64* it = std::find(std::begin(ids.field_0), std::end(ids.field_0), id);
    if (it != std::end(ids.field_0))
        Unk_117b010(&object->field_90, it);
}
