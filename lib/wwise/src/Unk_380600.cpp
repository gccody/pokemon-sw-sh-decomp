// Scope: common
// What a node knows of its four effects: the settings of one, kept in an index
// by ID, and a value among them. Placeholder names.
#include "Unk_237c170.h"
#include "Unk_Indexed.h"

// An effect's settings, kept in one of two indices.
struct Unk_380600_Settings {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();  // Release

    void* field_8;  // next in the hash chain
    u32 field_10;  // key
    u32 field_14;  // reference count
    u8 _18[0x28];
    Unk_KeyArray<u32, u32> field_40;
};
PKMN_OFFSET_ASSERT(Unk_380600_Settings, field_40, 0x40);

u32 Unk_385e80(Unk_2382098* self, u32 index, void* a3);

// What slot 57 fills in: a reference to the settings.
struct Unk_NodeRef57 {
    Unk_380600_Settings* field_0;
    u16 field_8;

    void Set(Unk_380600_Settings* settings) {
        Unk_380600_Settings* old = field_0;
        field_0 = settings;
        if (old != nullptr)
            old->vf3();
    }
};

// The two indices in the global object.
struct Unk_380600_Indices {
    u8 _0[0x230];
    Unk_Index field_230;
    Unk_Index field_268;
};
PKMN_OFFSET_ASSERT(Unk_380600_Indices, field_268, 0x268);

static inline Unk_380600_Settings* Unk_380600_Get(const Unk_2382098_60_Item& item) {
    if (item.field_5)
        return reinterpret_cast<Unk_380600_Settings*>(
            reinterpret_cast<Unk_380600_Indices*>(Unk_24bbbb8)
                ->field_230.GetAndAddRef(item.field_0));
    return reinterpret_cast<Unk_380600_Settings*>(
        reinterpret_cast<Unk_380600_Indices*>(Unk_24bbbb8)->field_268.GetAndAddRef(item.field_0));
}

// 0x7100380450
// NON_MATCHING: the settings' key and the settings are in each other's registers (x24, x25)
void Unk_2381d78::vf57(u32 index, Unk_NodeRef57* ref, void* a3) {
    if (field_98_12 == 0 && field_78 != nullptr) {
        field_78->vf57(index, ref, a3);
        return;
    }
    if (field_60 == nullptr) {
        ref->Set(nullptr);
        ref->field_8 = 0;
        return;
    }
    if (field_60->field_4[index].field_0 != 0)
        ref->Set(Unk_380600_Get(field_60->field_4[index]));
    else
        ref->Set(nullptr);
    ref->field_8 = static_cast<u16>(Unk_385e80(this, index, a3));
}

// 0x7100380600
void Unk_2381d78::vf58(u32 index, u32 key, u32* result) {
    if (field_98_12 == 0 && field_78 != nullptr) {
        field_78->vf58(index, key, result);
        return;
    }
    *result = 0xffffffff;
    if (field_60 != nullptr) {
        Unk_380600_Settings* settings = Unk_380600_Get(field_60->field_4[index]);
        if (settings != nullptr) {
            Unk_KeyArray<u32, u32>::Iterator it = settings->field_40.FindEx(key);
            *result = it != settings->field_40.End() ? (*it).item : 0;
            settings->vf3();
        }
    }
}
