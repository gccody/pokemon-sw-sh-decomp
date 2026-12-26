// Scope: common
// NintendoWare_Vfx 7.3.2: a resource's emitter sets ("ESET"): counts them and sets each one up.
// Placeholder names.
#include <string.h>
#include <types.h>

struct Unk_17d3e30_Node {
    const Unk_17d3e30_Node* Unk_Child() const {
        return field_8 != 0xffffffff ? reinterpret_cast<const Unk_17d3e30_Node*>(
                                           reinterpret_cast<const u8*>(this) + field_8)
                                     : nullptr;
    }
    const Unk_17d3e30_Node* Unk_Next() const {
        return field_c != 0xffffffff ? reinterpret_cast<const Unk_17d3e30_Node*>(
                                           reinterpret_cast<const u8*>(this) + field_c)
                                     : nullptr;
    }
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_17d3e30_Node, field_c, 0xc);

struct Unk_17d3e30_Heap {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(size_t size, size_t alignment);
};

struct Unk_17d3e30_Set {
    u64 field_0;
    const Unk_17d3e30_Node* field_8;
    u8 _10[0x28];
};
PKMN_OFFSET_ASSERT(Unk_17d3e30_Set, field_8, 0x8);

struct Unk_17d3e30_Self {
    void* Unk_Allocate(size_t size) {
        void* p = field_458->vf2(size, 0x80);
        field_460 += size;
        ++field_468;
        return p;
    }
    u8 _0[0x4c];
    s32 field_4c;
    u8 _50[8];
    Unk_17d3e30_Set* field_58;
    void** field_60;
    u8 _68[0x3f0];
    Unk_17d3e30_Heap* field_458;
    u64 field_460;
    u32 field_468;
};
PKMN_OFFSET_ASSERT(Unk_17d3e30_Self, field_468, 0x468);

void Unk_17d4520(Unk_17d3e30_Self*, Unk_17d3e30_Set*, void*);

// 0x71017d3e30
void Unk_17d3e30(Unk_17d3e30_Self* self, const Unk_17d3e30_Node* node, void* a2) {
    int count = 0;
    for (const Unk_17d3e30_Node* set = node->Unk_Child(); set != nullptr; set = set->Unk_Next()) {
        if (set->field_0 == 0x54455345) {
            ++count;
        }
    }
    self->field_4c = count;
    self->field_58 =
        static_cast<Unk_17d3e30_Set*>(self->Unk_Allocate(sizeof(Unk_17d3e30_Set) * self->field_4c));
    memset(self->field_58, 0, sizeof(Unk_17d3e30_Set) * self->field_4c);
    self->field_60 = static_cast<void**>(self->Unk_Allocate(sizeof(void*) * self->field_4c));
    memset(self->field_60, 0, sizeof(void*) * self->field_4c);
    const Unk_17d3e30_Node* set = node->Unk_Child();
    while (set != nullptr && set->field_0 != 0x54455345) {
        set = set->Unk_Next();
    }
    u32 index = 0;
    while (set != nullptr) {
        self->field_58[index].field_8 = set;
        Unk_17d4520(self, &self->field_58[index], a2);
        set = set->Unk_Next();
        ++index;
    }
}
