// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

struct Unk_27d1078 {
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_2406ed8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
};
// A message with one flag.
struct Unk_10033f0_Arg {
    u8 _0[0x11];
    bool field_11;
};
// A message with a repeated field (its count at +0x20, its elements from
// +0x8 of what +0x28 points to).
struct Unk_1003bb0_Element {
    u8 _0[0x18];
    u64 field_18;
    u32 field_20;
};
struct Unk_1003bb0_Elements {
    s64 field_0;
    Unk_1003bb0_Element* field_8[1];
};
struct Unk_1003bb0_Arg {
    u8 _0[0x20];
    s32 field_20;
    Unk_1003bb0_Elements* field_28;
};
struct Unk_1003bb0_Entry {
    u64 field_0;
    u8 field_8;
};
struct Unk_1003bb0_List {
    Unk_1003bb0_Entry field_0[8];
    s64 field_80;
};
struct Unk_24067f8_Session {
    u8 _0[0x2a0];
    u64 field_2a0;
};

void Unk_1003d70(void* self, void* list);
void Unk_6d7ac0(u64 session, u64 peer, bool arg2);

class Unk_2406950 {
public:
    virtual void vf60_0();
};
class Unk_2406968 {
public:
    virtual void vf23(u16 arg1);
    virtual void vf68_1();
    virtual void vf68_2();
    virtual void vf68_3();
    virtual void vf68_4();
    virtual void vf68_5();
    virtual void vf68_6();
    virtual void vf68_7();
};
class Unk_24069b8 {
public:
    virtual void vf70_0();
    virtual void vf70_1();
    virtual void vf13(const Unk_10033f0_Arg* arg, u64 peer);
    virtual void vf70_3();
    virtual void vf70_4();
    virtual void vf70_5();
    virtual void vf70_6();
    virtual void vf70_7();
    virtual void vf16(const Unk_1003bb0_Arg* arg, u64 peer);
    virtual void vf70_9();
    virtual void vf70_10();
    virtual void vf70_11();
    virtual void vf11(const Unk_10033f0_Arg* arg, u64 peer);
    virtual void vf70_13();
};
class Unk_2406a38 {
public:
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
};

class Unk_24067f8 : public Unk_239a418,
                    public Unk_2406950,
                    public Unk_2406968,
                    public Unk_24069b8,
                    public Unk_2406a38 {
public:
    ~Unk_24067f8() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    void vf11(const Unk_10033f0_Arg* arg, u64 peer) override;
    virtual void vf12();
    void vf13(const Unk_10033f0_Arg* arg, u64 peer) override;
    virtual void vf14();
    virtual void vf15();
    void vf16(const Unk_1003bb0_Arg* arg, u64 peer) override;
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    void vf23(u16 arg1) override;
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();

    u64 field_80;
    Unk_24067f8_Session* field_88;
    u8 _90[0xb0];
    Unk_239a418_Ref<Unk_239a418_Handle> field_140;
    u8 _148[0x120];
    Unk_239a418_Ref<Unk_239a418_Handle> field_268;
    u8 _270[0x90];
    Unk_239a418_Ref<Unk_239a418_Handle> field_300;
};
PKMN_OFFSET_ASSERT(Unk_24067f8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_24067f8, field_300, 0x300);

// 0x7101003bb0
// 0x7101003ea0
void Unk_24067f8::vf16(const Unk_1003bb0_Arg* arg, u64 peer) {
    Unk_1003bb0_List list = {};
    list.field_80 = arg->field_20;
    for (s32 i = 0; i < arg->field_20; ++i) {
        const Unk_1003bb0_Element* element = arg->field_28->field_8[i];
        Unk_1003bb0_Entry entry;
        entry.field_8 = element->field_20;
        entry.field_0 = element->field_18;
        list.field_0[i] = entry;
    }
    if (field_300.m_ptr != nullptr) {
        Unk_239a418_Ref<Unk_2406ed8> object = Unk_Lock<Unk_2406ed8>(field_300.m_ptr);
        if (object.m_ptr != nullptr)
            Unk_1003d70(object.m_ptr, &list);
    }
    Unk_6d7ac0(field_88->field_2a0, peer, true);
}
