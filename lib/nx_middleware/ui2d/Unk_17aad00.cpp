// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: a pane finished.
#include <types.h>
#include "nx_middleware/gfx/Unk_179cc10.h"

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};

struct Unk_27789a0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(nullptr);
        return &type;
    }
};

struct Unk_27789e0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
        return &type;
    }
};

struct Unk_179cdf0_Self;
struct Unk_17aaf80_T;
struct Unk_17aad00_Block;

void Unk_17ae050(void*, u64);
void Unk_17aaf80(Unk_17aaf80_T*);
void Unk_179cdf0(Unk_179cdf0_Self*, void*);

struct Unk_17aad00_Material {
    virtual void vf0();
    virtual ~Unk_17aad00_Material();
};
struct Unk_17aad00_Resource {
    u32 field_0;
    u32 field_4;
};
struct Unk_17aad00_Table {
    u8 _0[0xc];
    Unk_17aad00_Resource field_c;
};
struct Unk_17aad00_Index {
    s32 field_0;
    s8 field_4[12];
};
struct Unk_17aad00_Value {
    u64 field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17aad00_Value, field_8, 0x8);
struct Unk_17aad00_Pane {
    virtual ~Unk_17aad00_Pane();
    virtual Unk_239a418_Type* vf2();
    virtual void vf3(void* device);
    template <class T>
    const T* Unk_At(s64 index) const {
        const Unk_17aad00_Resource* resource = &field_a8->field_c;
        const u8* base = reinterpret_cast<const u8*>(resource);
        u64 offset = resource->field_4;
        const u32* entry =
            reinterpret_cast<const u32*>(base + (offset + sizeof(u32) + index * sizeof(u32)));
        return reinterpret_cast<const T*>(base + (*entry + resource->field_4));
    }
    const Unk_17aad00_Value* Unk_Find(s32 kind) const {
        if (field_60 != 0) {
            const Unk_17aad00_Index* index = Unk_At<Unk_17aad00_Index>(0);
            if (index->field_0 == 0x14) {
                s32 i = index->field_4[kind > 15 ? kind - 9 : kind];
                if (i >= 0)
                    return Unk_At<Unk_17aad00_Value>(i);
            }
        }
        return nullptr;
    }
    void* Unk_FindPointer(s32 kind) const {
        if (field_60 != 0) {
            const Unk_17aad00_Index* index = Unk_At<Unk_17aad00_Index>(0);
            if (index->field_0 == 0x14) {
                s32 i = index->field_4[kind > 15 ? kind - 9 : kind];
                if (i >= 0)
                    return Unk_At<Unk_17aad00_Value>(i)->field_8;
            }
        }
        return nullptr;
    }
    Unk_179cc10_ListNode field_8;
    void* field_18;
    Unk_179cc10_Items field_20;
    u8 _30[0x28];
    u8 field_58;
    u8 _59[3];
    union {
        u32 field_5c;
        u8 field_5c_0;
    };
    u32 field_60;
    u8 _64[0x44];
    Unk_17aad00_Table* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_17aad00_Pane, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17aad00_Pane, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17aad00_Pane, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17aad00_Pane, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17aad00_Pane, field_a8, 0xa8);
struct Unk_27789e0_Pane : Unk_17aad00_Pane {
    u8 _b0[0x38];
    Unk_17aad00_Material* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_27789e0_Pane, field_e8, 0xe8);
template <class T>
inline T* Unk_As(Unk_17aad00_Pane* pane) {
    const Unk_239a418_Type* kind = Unk_27789e0::Unk_GetType();
    for (const Unk_239a418_Type* type = pane->vf2(); type != nullptr; type = type->field_0) {
        if (type == kind)
            return static_cast<T*>(pane);
    }
    return nullptr;
}

// 0x71017aad00: what its extended user data holds, its children and that data freed
void Unk_17aad00(Unk_17aad00_Pane* self, void* device) {
    if (self->field_60 & 0x20000) {
        const Unk_17aad00_Value* value = self->Unk_Find(0x11);
        Unk_17ae050(value->field_8, reinterpret_cast<u64>(device));
        Unk_179cd30(reinterpret_cast<u64>(value->field_8));
    }
    if (void* p = self->Unk_FindPointer(0x13)) {
        Unk_17aaf80(static_cast<Unk_17aaf80_T*>(p));
        Unk_179cd30(reinterpret_cast<u64>(p));
    }
    Unk_179cc10_Items::Iterator end = self->field_20.end();
    for (Unk_179cc10_Items::Iterator it = self->field_20.begin(); it != end;) {
        Unk_179cc10_Items::Iterator last = it;
        ++it;
        Unk_179cc10_ListNode* at = last.field_0;
        self->field_20.erase(last);
        Unk_17aad00_Pane* pane = reinterpret_cast<Unk_17aad00_Pane*>(reinterpret_cast<u8*>(at) - 8);
        if (!(pane->field_58 & 8)) {
            Unk_27789e0_Pane* picture = Unk_As<Unk_27789e0_Pane>(pane);
            if (picture != nullptr && picture->field_e8 != nullptr) {
                Unk_17aad00_Material* material = picture->field_e8;
                Unk_179cdf0(reinterpret_cast<Unk_179cdf0_Self*>(material), device);
                material->~Unk_17aad00_Material();
                Unk_179cd30(reinterpret_cast<u64>(material));
            } else {
                pane->vf3(device);
                pane->~Unk_17aad00_Pane();
                Unk_179cd30(reinterpret_cast<u64>(pane));
            }
        }
    }
    if (self->field_5c_0 & 0x44)
        Unk_179cd30(reinterpret_cast<u64>(self->field_a8));
}
