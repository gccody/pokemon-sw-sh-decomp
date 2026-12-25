// Scope: common
#include <types.h>
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23f4660.h"

#include "unsorted/Unk_239a528_Load.h"

class Unk_23a1db8;
void Unk_5e2930(Unk_239a418* object, void* holder, u32 arg);
void Unk_5e26a0(Unk_239a418* object);
struct Unk_96e900_File : Unk_239a418 {
    u8 _60[0x130];
    const u8* field_190;
};
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    ~Unk_5e3870() {}
    u64 field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
};
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_96e900_File* field_0;
};
using Unk_96e900_Local48 = Unk_239a418_Ref<Unk_239a360>;
Unk_23f4660_Name Unk_96e0d0(const char*);
extern void* Unk_24ba738;
struct Unk_96e900_Holder {
    void Load(void* loader, u32 mode, void* name, u32 arg3, u64 heap, u64 arg5) {
        Unk_96e900_Local48 object =
            Unk_239a528_Load<Unk_23a1db8>(loader, mode, name, arg3, heap, arg5);
        if (field_8 != nullptr) {
            static_cast<Unk_239a458*>(field_8)->vf5();
            field_8 = nullptr;
        }
        field_8 = object.field_0;
        Unk_96e900_File* p = field_8;
        if (p != nullptr) {
            static_cast<Unk_239a458*>(p)->vf4();
            if (field_10 != 0 || field_90 != 0)
                Unk_5e2930(p, this, true);
            Unk_5e26a0(p);
            static_cast<Unk_239a458*>(p)->vf5();
        }
    }
    void Drop() {
        if (field_8 != nullptr)
            Unk_5e2bc0(field_8, this);
        Unk_96e900_File* p = field_8;
        field_8 = nullptr;
        if (p != nullptr)
            static_cast<Unk_239a458*>(p)->vf5();
    }
    void* field_0;
    Unk_96e900_File* field_8;
    u64 field_10;
    u64 _18[15];
    u64 field_90;
    u64 _98[15];
};
struct Unk_96e900_Elem {
    u8 _0[0x20];
    Unk_96e900_Holder field_20;
    Unk_96e900_Holder field_130;
    Unk_96e900_Holder field_240;
    Unk_96e900_Holder field_350;
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_96e900_Self_0 {
    inline void Load(u8 index, void* name, u64 heap, u64 arg5) {
        const Unk_96e900_Local48& o =
            Unk_239a528_Load<Unk_23a1db8>(Unk_24ba738, 0, name, 0, heap, arg5);
        Unk_96e900_Holder& holder = field_c00[index].field_130;
        if (holder.field_8 != nullptr) {
            static_cast<Unk_239a458*>(holder.field_8)->vf5();
            holder.field_8 = nullptr;
        }
        holder.field_8 = o.field_0;
        Unk_96e900_File* p = holder.field_8;
        if (p != nullptr) {
            static_cast<Unk_239a458*>(p)->vf4();
            if (holder.field_10 != 0 || holder.field_90 != 0)
                Unk_5e2930(
                    p,
                    reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x460>*>(this) + index) +
                        0xd30,
                    true);
            Unk_5e26a0(p);
            static_cast<Unk_239a458*>(p)->vf5();
        }
    }
    u8 _0[0xc00];
    Unk_96e900_Elem field_c00[2];
    u8 field_14c0;
};
struct Unk_96e900_Self {
    Unk_96e900_Self_0* field_0;
    u64 field_8;
};

// 0x710096e900
void Unk_96e900(void* a0) {
    Unk_96e900_Self* self = static_cast<Unk_96e900_Self*>(a0);
    Unk_96e900_Self_0* p0 = self->field_0;
    Unk_96e900_File* file = p0->field_c00[p0->field_14c0].field_350.field_8;
    Unk_5e3870 l0(file, file->field_190);
    p0->Load(p0->field_14c0,
             &const_cast<Unk_23f4660_Name&>(static_cast<const Unk_23f4660_Name&>(
                 Unk_96e0d0("bin/battle/waza/particle/ee052/ee052_elc01_cam.ptcl"))),
             self->field_8, reinterpret_cast<u64>(&l0));
    p0->field_c00[p0->field_14c0].field_350.Drop();
}
