// Scope: common
//
// Steps the effect of a demo from its file's load to its end: loads the file, starts the effect
// where it's wanted, waits until it can be shown and until a button is pressed, then lets go of
// both. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_13083a0;
struct Unk_13e4b50_Cache;
struct Unk_14a91a0;
struct Unk_14a92b0;
struct Unk_e3dfe0;
struct Unk_e3dfe0_arg1;
struct Unk_e3e3c0;
struct Unk_ea3d10;
struct Unk_5cfaf0_Name {
    u8 _0[0x20];
};

struct Unk_e42290_FileData {
    u8 _0[0x58];
    u64 field_58;  // its name's hash
};
PKMN_OFFSET_ASSERT(Unk_e42290_FileData, field_58, 0x58);
struct Unk_e42290_File : public Unk_239a418 {
    u8 _60[8];
    Unk_e42290_FileData* field_68;
};
PKMN_OFFSET_ASSERT(Unk_e42290_File, field_68, 0x68);
struct Unk_e42290_Model : public Unk_239a418 {};
void Unk_14a91a0_set(Unk_14a91a0*);
struct Unk_e42290_Effect : public Unk_239a418 {
    void Start() {
        Unk_14a91a0_set(reinterpret_cast<Unk_14a91a0*>(field_68.m_ptr));
        field_88 = true;
    }

    u8 _60[8];
    Unk_239a418_Ref<Unk_e42290_Model> field_68;
    u8 _70[0x18];
    bool field_88;
};
PKMN_OFFSET_ASSERT(Unk_e42290_Effect, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e42290_Effect, field_88, 0x88);

struct Unk_e42290_Files : public Unk_239a418 {};
struct Unk_e42290_Resources : public Unk_239a418 {
    u8 _60[0x180];
    Unk_239a418_Ref<Unk_e42290_Files> field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_e42290_Resources, field_1e0, 0x1e0);
struct Unk_e42290_Place {
    u8 _0[0x610];
    Unk_239a418_Ref<Unk_239a418> field_610;  // the effects running
};
PKMN_OFFSET_ASSERT(Unk_e42290_Place, field_610, 0x610);
struct Unk_e42290_Field : public Unk_239a418 {
    Unk_e42290_Place* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e42290_Field, field_60, 0x60);
struct Unk_e42290_Global {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_e42290_Field> field_90;
    u8 _98[0x20];
    Unk_239a418_Ref<Unk_e42290_Resources> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_e42290_Global, field_b8, 0xb8);
struct Unk_e42290_Heap {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual u32 vf13();
};
struct Unk_e42290_Heaps {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
extern Unk_e42290_Global* Unk_24ba5a8;
extern Unk_e42290_Heaps* Unk_24ba560;
extern Unk_ea3d10* Unk_24ba608;
extern u64 Unk_1b14200;  // the hash of no name

struct Unk_e42290_Self {
    u8 _0[0x48];
    Unk_5cfaf0_Name field_48;  // the file's name
    u8 field_68[8];            // where the effect goes
    u64 field_70;
    u32 field_78;
    u8 _7c[4];
    u32 field_80;  // the step
    u32 field_84;  // how often the heap wasn't ready
    Unk_239a418_Ref<Unk_e42290_File> field_88;
    Unk_239a418_Ref<Unk_e42290_Effect> field_90;
};
PKMN_OFFSET_ASSERT(Unk_e42290_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e42290_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e42290_Self, field_90, 0x90);

Unk_239a418_Ref<Unk_e42290_File> Unk_13e4b50_call(Unk_13e4b50_Cache*,
                                                  Unk_239a418_Allocator*,
                                                  const Unk_5cfaf0_Name&,
                                                  bool);
bool Unk_13083a0_check(const Unk_13083a0*);
void Unk_1308200(void*);
Unk_239a418_Ref<Unk_e42290_Effect> Unk_e3fe50(void*, void*, u32, u64, u64);
void Unk_e3dfe0_set(Unk_e3dfe0*, const Unk_e3dfe0_arg1*);
void Unk_e3ece0(void*, u32);
void Unk_e3e110(void*);
bool Unk_e3e3c0_call(const Unk_e3e3c0*);
void Unk_14a92d0(void*, bool, bool);
u32 Unk_14a92b0_getField78(const Unk_14a92b0*);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
bool Unk_ea4760(const void*, u64);
void Unk_14a91c0(void*, bool);
bool Unk_e3e3e0(void*);
void Unk_e3e380(void*);
void Unk_13e50b0(Unk_13e4b50_Cache*, u64);
void Unk_e40260(void*, void*);

namespace {
inline u64* Unk_NameOf(const Unk_e42290_File* file) {
    Unk_e42290_FileData* data = file->field_68;
    return data != nullptr ? &data->field_58 : &Unk_1b14200;
}
template <class T>
inline void* Unk_ByValue(T value) {
    return &value;
}
}  // namespace

// 0x7100e42290
void Unk_e42290(Unk_e42290_Self* self) {
    switch (self->field_80) {
        case 1: {
            Unk_239a418_Allocator* allocator = Unk_24ba560->field_68;
            Unk_239a418_Ref<Unk_e42290_Resources> resources = Unk_24ba5a8->field_b8;
            Unk_239a418_Ref<Unk_e42290_Files> files = resources.m_ptr->field_1e0;
            self->field_88 = Unk_13e4b50_call(reinterpret_cast<Unk_13e4b50_Cache*>(files.m_ptr),
                                              allocator, self->field_48, true);
            ++self->field_80;
        }
        // fallthrough
        case 2: {
            if (!Unk_13083a0_check(reinterpret_cast<const Unk_13083a0*>(self->field_88.m_ptr)))
                break;
            Unk_239a418_Ref<Unk_e42290_Field> field = Unk_24ba5a8->field_90;
            if (field.m_ptr->field_60 == nullptr) {
                self->field_80 = 6;
                break;
            }
            Unk_239a418_Ref<Unk_239a418> effects = field.m_ptr->field_60->field_610;
            Unk_1308200(self->field_88.m_ptr);
            self->field_90 = Unk_e3fe50(effects.m_ptr, Unk_NameOf(self->field_88.m_ptr),
                                        self->field_78, self->field_70, 0);
            Unk_e3dfe0_set(reinterpret_cast<Unk_e3dfe0*>(self->field_90.m_ptr),
                           reinterpret_cast<const Unk_e3dfe0_arg1*>(self->field_68));
            Unk_e3ece0(self->field_90.m_ptr, 0);
            self->field_90.m_ptr->Start();
            ++self->field_80;
        }
        // fallthrough
        case 3:
            Unk_e3e110(self->field_90.m_ptr);
            if (!Unk_e3e3c0_call(reinterpret_cast<const Unk_e3e3c0*>(self->field_90.m_ptr)))
                break;
            Unk_14a92d0(Unk_239a418_Ref2<Unk_e42290_Model>(self->field_90.m_ptr->field_68).m_ptr,
                        true, true);
            ++self->field_80;
        // fallthrough
        case 4: {
            Unk_e3e110(self->field_90.m_ptr);
            if (Unk_14a92b0_getField78(reinterpret_cast<const Unk_14a92b0*>(
                    Unk_239a418_Ref2<Unk_e42290_Model>(self->field_90.m_ptr->field_68).m_ptr)) != 6)
                break;
            const void* keys = Unk_ea3d10_getField70Ptr(Unk_24ba608);
            if (!Unk_ea4760(keys, 0x1000000000000) && !Unk_ea4760(keys, 0x2000000000000))
                break;
            Unk_14a91c0(self->field_90.m_ptr->field_68.m_ptr, true);
            ++self->field_80;
        }
        // fallthrough
        case 5:
            if (!Unk_e3e3e0(self->field_90.m_ptr))
                break;
            ++self->field_80;
        // fallthrough
        case 6: {
            Unk_e3e380(self->field_90.m_ptr);
            {
                Unk_239a418_Ref<Unk_e42290_Resources> resources = Unk_24ba5a8->field_b8;
                Unk_239a418_Ref<Unk_e42290_Files> files = resources.m_ptr->field_1e0;
                Unk_13e50b0(reinterpret_cast<Unk_13e4b50_Cache*>(files.m_ptr),
                            *Unk_NameOf(self->field_88.m_ptr));
                Unk_239a418_Ref<Unk_e42290_Field> field = Unk_24ba5a8->field_90;
                if (field.m_ptr->field_60 != nullptr) {
                    Unk_239a418_Ref<Unk_239a418> effects = field.m_ptr->field_60->field_610;
                    Unk_e40260(effects.m_ptr,
                               Unk_ByValue(Unk_239a418_Ref<Unk_e42290_Effect>(self->field_90)));
                }
            }
            self->field_88.Reset();
            self->field_90.Reset();
            ++self->field_80;
            self->field_84 = 0;
            break;
        }
        case 7:
            switch (reinterpret_cast<Unk_e42290_Heap*>(Unk_24ba560->field_68)->vf13()) {
                case 1:
                    self->field_84 = 0;
                    break;
                case 2:
                    if (++self->field_84 < 10)
                        return;
                    break;
            }
            self->field_80 = 0;
            break;
    }
}
