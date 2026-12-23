// Scope: common
#include <nn/os.h>
#include <types.h>
#include <memory>
#include <unordered_map>
#include <vector>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_5ecfa0.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23c1a68.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5faec0.h"
#include "unsorted/registry/Unk_7be640.h"
class Unk_236d1d8 {
public:
    virtual void vf0();
    virtual void vf1();
    ~Unk_236d1d8() {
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

void Unk_682dd0(void* self);
void Unk_eeb2b0(void* self, u32 arg);
struct Unk_682dd0_Item {
    ~Unk_682dd0_Item() { Unk_682dd0(this); }
    u64 _0[0x3e];
};
struct Unk_24ba5a8_Object {
    u8 _0[0xd0];
    void* field_d0;
};
extern Unk_24ba5a8_Object* Unk_24ba5a8;
class Unk_2446678;
extern Unk_2446678* Unk_27f1a80;
class Unk_2446678 : public Unk_236d228 {
public:
    Unk_2446678() : m_entries() { Unk_27f1a80 = this; }
    ~Unk_2446678() {
        Unk_27f1a80 = nullptr;
        for (Unk_7be720_Entry& record : m_entries)
            Unk_7be720_Release(record);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;
    void Free(u64 index) {
        if (m_entries[index].field_0 == nullptr)
            return;
        Unk_7be720_Entry& record = Unk_27f1a80->m_entries[index];
        record.field_0->~Unk_239f910();
        record.field_0 = nullptr;
        record.field_8->vf3(record.field_10, record.field_18, 8);
        record.field_10 = nullptr;
        record.field_18 = 0;
        record.field_8 = nullptr;
    }
    Unk_7be720_Entry m_entries[4];
};
// A reference to the listener list, which is final: dropping it calls
// Unk_239ab90's vf5 directly, inlined.
class Unk_2446610_ListRef {
public:
    ~Unk_2446610_ListRef() {
        if (m_ptr) {
            m_ptr->vf5();
            m_ptr = nullptr;
        }
    }
    Unk_239aab0* m_ptr;
};
class Unk_2446610 : public Unk_239a4c0 {
public:
    Unk_2446610(void* arg1, u32 arg2, u32 arg3, u32 arg4);
    ~Unk_2446610() override;
    Unk_2446678 field_58;
    Unk_7c2da0 field_e0[4];
    u64 field_120[9];
    Unk_239a418_Ref<Unk_239a418> field_168;
    Unk_239a418_Ref<Unk_239a418> field_170;
    Unk_239a418_Ref<Unk_239a418> field_178;
    Unk_2446610_ListRef field_180;
    u64 field_188;
    Unk_239a418_Ref<Unk_239a418> field_190;
    Unk_239a418_Ref<Unk_239a418> field_198;
    u64 field_1a0[6];
    Unk_239a418_Ref<Unk_239a418> field_1d0;
    Unk_239a418_Ref<Unk_239a418> field_1d8;
    u64 field_1e0[4];
    Unk_236d1d8 field_200;
    std::unique_ptr<Unk_682dd0_Item, Unk_23f4660_Deleter> field_310;
    u32 field_330;
    Unk_23d4470_Callable field_340;
    u32 field_3c0;
    u8 field_3c4;
};
PKMN_OFFSET_ASSERT(Unk_2446610, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_2446610, field_340, 0x340);
// 0x7101502be0
Unk_2446610::~Unk_2446610() {
    field_58.Free(3);
    field_58.Free(1);
    field_58.Free(0);
    field_58.Free(2);
    Unk_eeb2b0(Unk_24ba5a8->field_d0, field_330);
}
