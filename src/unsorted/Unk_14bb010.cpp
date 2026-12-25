// Scope: common
//
// Loads the file a name names, in place of the last one (0x71014bb010). Placeholder names: rename
// once the classes are known.
#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_5dd790_Holder.h"

class Unk_239b5e8;
void Unk_682dd0(void* sound);
#pragma GCC visibility push(hidden)
void Unk_14bb280(void* self);
#pragma GCC visibility pop

struct Unk_14bb010_Owner {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void* object, void* arg2, void* arg3);
};
// A name's hash: the string's own when it has one.
struct Unk_14bb010_Hash {
    u64 field_0;
};
inline const Unk_14bb010_Hash& Unk_HashOf(const Unk_23f4660_Name& name) {
    const Unk_14bb010_Hash& hash = reinterpret_cast<const Unk_14bb010_Hash&>(name.field_8);
    return name.field_18 ? hash : reinterpret_cast<const Unk_14bb010_Hash&>(name.field_0);
}

struct Unk_14bb010_Holder : Unk_5dd790_Holder {
    // Lets go of the file, which forgets the holder.
    void Unk_Leave() {
        if (field_8.m_ptr) {
            Unk_5e2bc0(field_8.m_ptr, this);
            Unk_239a418* file = field_8.m_ptr;
            field_8.m_ptr = nullptr;
            if (file)
                static_cast<Unk_239a458*>(file)->vf5();
        }
    }
    const Unk_5dd790_File* Unk_File() const { return Unk_5dd790_FileOf(*this); }
};
struct Unk_14bb010_Object {
    Unk_5dd790_File* Unk_File() const {
        return static_cast<Unk_5dd790_File*>(field_10.field_8.m_ptr);
    }
    void Unk_Clear() { field_10.field_8.m_ptr = nullptr; }

    void* field_0;
    u64 field_8;
    Unk_14bb010_Holder field_10;
    u32 field_120;
    void* field_128;
    Unk_14bb010_Owner* field_130;
    void* field_138;
    void* field_140;
    u8 _148[0x8];
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_14bb010_Object, field_150, 0x150);

// 0x71014bb010
void Unk_14bb010(Unk_14bb010_Object* self, const Unk_23f4660_Name* name, u32 kind) {
    if (self->field_150 != ~0ul) {
        void* object = self->field_128;
        self->field_150 = ~0ul;
        self->field_128 = nullptr;
        if (object) {
            Unk_682dd0(object);
            self->field_130->vf3(object, self->field_138, self->field_140);
        }
    }
    if (Unk_239a418* object = self->Unk_File()) {
        Unk_5e2bc0(object, static_cast<Unk_5dd790_Holder*>(&self->field_10));
        Unk_239a418* file = self->Unk_File();
        self->Unk_Clear();
        if (file)
            static_cast<Unk_239a458*>(file)->vf5();
        self->field_8 = 0;
    }
    Unk_5dd790_Request<Unk_239b5e8>(self->field_10, *name, self->field_0);
    self->field_8 = Unk_HashOf(*name).field_0;
    self->field_120 = kind;
    const Unk_5dd790_File* file = self->Unk_File();
    if (file && file->field_170 && self->field_150 == ~0ul)
        Unk_14bb280(self);
}
