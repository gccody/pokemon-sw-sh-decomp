// Scope: common
//
// A motion's file: loads it, starts it and follows it, a step at a time (0x71013a7580).
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_5dd790_Holder.h"

struct Unk_2436f28;
struct Unk_13a7fd0;
struct Unk_67f4a0;
struct Unk_67f4b0;

class Unk_2435d68 : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual s32 vf13();
    void Unk_13e2a20();
    bool Unk_13e2b30();
    void Unk_13e2b90(Unk_2436f28* value);
};

Unk_23f4660_Name Unk_793480(void* path);
void Unk_67f0c0(void* self, void* holder);
void Unk_67f470(void* self, u64 value);
void Unk_67f480(void* self);
void Unk_67f4a0_set(Unk_67f4a0* self);
u32 Unk_67f4b0_getFielda8(const Unk_67f4b0* self);
u8* Unk_13a7fd0_getField60Ptr(Unk_13a7fd0* self);

// What starts the motion's object: packed, its owner at +0x84.
struct __attribute__((packed)) Unk_13a7580_Script {
    u8 _0[0x84];
    Unk_2436f28* field_84;
};
PKMN_OFFSET_ASSERT(Unk_13a7580_Script, field_84, 0x84);

struct Unk_13a7ed0_Self;
struct Unk_13a7580_Self {
    u8 _0[0x68];
    s32 field_68;
    u8 _6c[0x1c];
    void* field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    u8 _98[0x8];
    Unk_5dd790_Holder field_a0;
    u8 field_1b0[0x8];
    Unk_13a7ed0_Self* field_1b8;
    Unk_13a7580_Script* field_1c0;
    Unk_239a418_Ref<Unk_2435d68> field_1c8;
    s32 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_13a7580_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_13a7580_Self, field_1d0, 0x1d0);

void Unk_13a7ed0(Unk_13a7ed0_Self* self,
                 void* heap,
                 Unk_239a418_Ref<Unk_2435d68> object,
                 Unk_239a418_Ref<Unk_239a418> motion);

// 0x71013a7580
bool Unk_13a7580(Unk_13a7580_Self* self) {
    switch (self->field_68) {
        case 0: {
            const Unk_23f4660_Name path = Unk_793480(self->field_1b0);
            Unk_5dd790_Request(self->field_a0, path, self->field_88);
        }
            self->field_1c8.m_ptr->Unk_13e2a20();
            ++self->field_68;
            // fallthrough
        case 1: {
            const Unk_5dd790_File* file = Unk_5dd790_FileOf(self->field_a0);
            if (!file || !file->field_170)
                return false;
            if (!self->field_1c8.m_ptr->Unk_13e2b30())
                return false;
            ++self->field_68;
        }
            // fallthrough
        case 2:
            Unk_67f0c0(self->field_90.m_ptr, &self->field_a0);
            self->field_1c8.m_ptr->Unk_13e2b90(self->field_1c0->field_84);
            Unk_13a7ed0(self->field_1b8, self->field_88, self->field_1c8, self->field_90);
            Unk_67f470(self->field_90.m_ptr, reinterpret_cast<u64>(Unk_13a7fd0_getField60Ptr(
                                                 reinterpret_cast<Unk_13a7fd0*>(self->field_1b8))));
            ++self->field_68;
            // fallthrough
        case 3:
            Unk_67f480(self->field_90.m_ptr);
            ++self->field_68;
            // fallthrough
        case 4: {
            const s32 kind = self->field_1c8.m_ptr->vf13();
            if (self->field_1d0 == 12) {
                if (kind == -1)
                    Unk_67f4a0_set(reinterpret_cast<Unk_67f4a0*>(self->field_90.m_ptr));
            } else if (kind == 12) {
                Unk_67f480(self->field_90.m_ptr);
            }
            self->field_1d0 = kind;
            if (Unk_67f4b0_getFielda8(reinterpret_cast<const Unk_67f4b0*>(self->field_90.m_ptr)) !=
                0)
                return false;
            ++self->field_68;
        }
            // fallthrough
        case 5:
            return true;
    }
    return false;
}
