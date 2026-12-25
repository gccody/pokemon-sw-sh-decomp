// Scope: common
// Runs the script of a key: makes it from its name, gives its data to the thread and drops it.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

// The scripts of the field (src/unsorted/Unk_13e3050.cpp) and one of them.
struct Unk_13a1870_Script : Unk_239a418 {
    virtual void vf6();
    virtual bool vf7();
    virtual void* vf8();
    virtual void vf9();
    virtual u64 vf10();

    u8 _60[0x68 - 0x60];
    Unk_d0c0_String field_68;
};
PKMN_OFFSET_ASSERT(Unk_13a1870_Script, field_68, 0x68);
class Unk_2435e88 : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_13a1870_Script> Unk_13e3690(const Unk_5cfaf0_Name& name);
    void Unk_13e39a0(const Unk_5cfaf0_Name& name);
};
// The names of the scripts by key.
struct Unk_13a2880_Self : Unk_239a418 {};
struct Unk_13a1870_Field {
    u8 _0[0x1c0];
    Unk_239a418_Ref<Unk_2435e88> field_1c0;
    Unk_239a418_Ref<Unk_13a2880_Self> field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_13a1870_Field, field_1c0, 0x1c0);
struct Unk_13a1870_Self {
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
    virtual void vf10(u32);
    virtual void vf11();
    virtual void vf12();

    void* field_8;
    u8 _10[0x280 - 0x10];
    bool field_280;
    u8 _281[0x370 - 0x281];
    Unk_13a1870_Field* field_370;
};
PKMN_OFFSET_ASSERT(Unk_13a1870_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_13a1870_Self, field_370, 0x370);

u64* Unk_13a2880(Unk_13a2880_Self*, const u64&);
u64 Unk_13e35d0_call(u64, void*, u32, void*);
void Unk_13a31e0(void*, void*, u64, void*);
u32 Unk_13a3290(void*);
void Unk_13a3220(void*, u64);
void Unk_66b8c0(void*);

// a value as an argument
template <class T>
inline void* Unk_AddressOf(const T& value) {
    return const_cast<T*>(&value);
}
inline Unk_5cfaf0_Name Unk_13a1870_Name(const Unk_239a418_Ref<Unk_13a2880_Self>& names,
                                        const u64& key) {
    Unk_239a418_Ref<Unk_13a2880_Self> held = names;
    return *reinterpret_cast<const Unk_5cfaf0_Name*>(Unk_13a2880(held.m_ptr, key));
}

// 0x71013a1870
void Unk_13a1870(void* a0, u64 key) {
    Unk_13a1870_Self* self = static_cast<Unk_13a1870_Self*>(a0);
    Unk_5cfaf0_Name name = Unk_13a1870_Name(self->field_370->field_1c8, key);
    Unk_239a418_Ref<Unk_2435e88> scripts = self->field_370->field_1c0;
    u64 made = Unk_13e35d0_call(reinterpret_cast<u64>(scripts.m_ptr), self->field_8, 3, &name);
    Unk_239a418_Ref<Unk_13a1870_Script> script =
        scripts.m_ptr->Unk_13e3690(reinterpret_cast<const Unk_5cfaf0_Name&>(made));
    void* data = script.m_ptr->vf8();
    Unk_13a31e0(self, data, script.m_ptr->vf10(),
                Unk_AddressOf(script.m_ptr->field_68.Unk_5cfaf0()));
    self->field_280 = true;
    u64 v1 = key;
    self->vf10(Unk_13a3290(self));
    Unk_13a3220(self, v1);
    Unk_66b8c0(self);
    self->vf12();
    scripts.m_ptr->Unk_13e39a0(reinterpret_cast<const Unk_5cfaf0_Name&>(made));
}
