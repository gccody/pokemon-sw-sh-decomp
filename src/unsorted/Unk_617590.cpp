// Scope: common
#include <nn/os.h>
#include <types.h>
#include <memory>
#include <unordered_map>
#include <vector>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_5db1b0.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"
class Unk_2774000 : public Unk_239a458, public Unk_239a498 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    const Unk_239a418_Type* vf_type() override;
    virtual void vf6(void* listener);
    virtual void vf7(void* listener);
};
extern template Unk_239a418_Ref<Unk_2774000> Unk_Lock<Unk_2774000>(Unk_239a418_Handle*);
class Unk_239a820 {
public:
    virtual void vf0(Unk_239a418_Ref<Unk_239a418_Handle> handle);
    virtual void vf1();
    ~Unk_239a820() {
        Unk_239a418_Ref<Unk_2774000> list = field_90.m_ptr != nullptr
                                                ? Unk_Lock<Unk_2774000>(field_90.m_ptr)
                                                : Unk_239a418_Ref<Unk_2774000>();
        if (list.m_ptr != nullptr)
            list.m_ptr->vf7(this);
        field_90.Reset();
    }
    Unk_23d4470_Callable field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
PKMN_SIZE_ASSERT(Unk_239a820, 0xa0);
class Unk_23c1460 {
public:
    virtual void vf0();
    virtual void vf1();
    ~Unk_23c1460() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
void Unk_615280(void* self);
struct Unk_24ba728_Object {
    u8 _0[0x42c8];
    u64 field_42c8;
};
extern Unk_24ba728_Object* Unk_24ba728;
void Unk_617a20(void* self, void* arg);
struct Unk_615280_Item {
    ~Unk_615280_Item() { Unk_615280(this); }
    u64 _0[0x19];
};
PKMN_SIZE_ASSERT(Unk_615280_Item, 0xc8);
struct Unk_239ca40_368 {
    std::vector<Unk_239a418_Ref<Unk_239a418>, Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418>>>
        field_0;
    Unk_239a418_Ref<Unk_239a418> field_30;
    u64 field_38;
    u64 field_40;
};
struct Unk_239ca40_398 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
class Unk_239ca40 : public Unk_2399bf0 {
public:
    ~Unk_239ca40() override;
    const Unk_239a418_Type* vf_type() override;
    void vf12(const Unk_23c1b18_Context& context) override;
    void vf13(const Unk_23c1b18_Arg13* arg) override;
    virtual void vf14(u32 arg);
    virtual void vf15(u32 arg);
    virtual void vf16(void* arg);
    u64 field_78[0x11];
    Unk_23c1460 field_100;
    Unk_23c1460 field_210;
    std::vector<Unk_615280_Item, Unk_2771620_Allocator<Unk_615280_Item>> field_320;
    Unk_239a418_Ref<Unk_239a418> field_350;
    Unk_239a418_Ref<Unk_239a418> field_358;
    Unk_239a418_Ref<Unk_239a418> field_360;
    std::vector<Unk_239ca40_368, Unk_2771620_Allocator<Unk_239ca40_368>> field_368;
    std::vector<Unk_239ca40_398, Unk_2771620_Allocator<Unk_239ca40_398>> field_398;
    Unk_239a820 field_3d0;
    std::vector<Unk_23c1a68_Vec, Unk_2771620_Allocator<Unk_23c1a68_Vec>> field_470;
    u64 field_4a0[10];
    Unk_23d4470_Callable field_4f0;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_4f0, 0x4f0);
// 0x7100617590
Unk_239ca40::~Unk_239ca40() {
    for (Unk_239ca40_398& item : field_398)
        Unk_617a20(&Unk_24ba728->field_42c8, &item.field_10);
}
