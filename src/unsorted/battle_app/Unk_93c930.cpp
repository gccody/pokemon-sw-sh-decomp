// Scope: common
//
// Sets up what one of the battle app's views moves its cursor with. Placeholder names: rename once
// the classes are known.
#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"

struct Unk_14aaec0_Parts;
struct Unk_685250;
Unk_239a418_Ref2<Unk_239a418> Unk_14abd80(const Unk_14aaec0_Parts* self, const u64& key);
void Unk_14ab0c0(u64 parts, u64 key);
void* Unk_685250_call(const Unk_685250* layout, u64 name);
void* Unk_685270(void* layout, void* name);

class Unk_242f550 : public Unk_239a418 {
public:
    virtual void Unk_Add(void* pane);

    u8 _60[0x190 - 0x60];
    Unk_239a418_Ref2<Unk_239a418> field_190;
};
PKMN_OFFSET_ASSERT(Unk_242f550, field_190, 0x190);

struct Unk_93c930_New {};
Unk_242f550* Unk_93d140(void* maker, void* allocator, void* layout, void* kind);

class Unk_23c0390 : public Unk_239a418 {
public:
    void* field_60;
    Unk_239a418_Ref<Unk_242f550> field_68;
    void* field_70;
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_23c0390, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23c0390, field_88, 0x88);

inline void Unk_93c930_Show(const Unk_14aaec0_Parts* parts, const u64& key) {
    Unk_14ab0c0(reinterpret_cast<u64>(parts), reinterpret_cast<u64>(&key));
}

inline Unk_242f550* Unk_93c930_Make(void* allocator,
                                    Unk_239a418_Ref2<Unk_239a418>& layout,
                                    const u32& kind) {
    Unk_93c930_New maker;
    return Unk_93d140(&maker, allocator, &layout, const_cast<u32*>(&kind));
}
// 0x710093c930
// NON_MATCHING: one offset: the maker's place on the stack (sp + 0x18 in the original, sp + 0x1c
// here).
void Unk_93c930(Unk_23c0390* self, const Unk_14aaec0_Parts* parts, u64 key) {
    Unk_239a418_Ref2<Unk_239a418> layout = Unk_14abd80(parts, static_cast<u64>(key));
    UNK_CHECK(layout.m_ptr != nullptr);
    Unk_242f550* object = Unk_93c930_Make(self->field_60, layout, 2);
    self->field_68 = Unk_239a418_Ref<Unk_242f550>(object);
    {
        Unk_239a418_Ref2<Unk_239a418> held(self);
        object->field_190.Swap(held);
    }
    self->field_70 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(layout.m_ptr),
                                     reinterpret_cast<u64>("all"));
    self->field_78 = Unk_685250_call(reinterpret_cast<const Unk_685250*>(layout.m_ptr),
                                     reinterpret_cast<u64>("L_cursor_00"));
    self->field_80 = Unk_685270(layout.m_ptr, const_cast<char*>("T_00"));
    self->field_88 = Unk_685270(layout.m_ptr, const_cast<char*>("T_01"));
    self->field_68.m_ptr->Unk_Add(self->field_80);
    self->field_68.m_ptr->Unk_Add(self->field_88);
    Unk_93c930_Show(parts, 0xd0cdad5eec10b0ca);
    Unk_93c930_Show(parts, 0xbb0f72b98efaaaec);
}
