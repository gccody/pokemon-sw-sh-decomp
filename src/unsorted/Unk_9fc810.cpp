// Scope: common
// The dust a battle sequence's command needs. Placeholder names: rename once the class is known.
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "unsorted/Unk_23f4660.h"

Unk_23f4660_Name Unk_94b320(u64 system, void* name);
Unk_23f4660_Name Unk_96a3a0(const char* path);
void Unk_c1ef00(void*, u64, void*, void*, u32);

struct Unk_9fc810_Self {
    void* field_0;
    Unk_23c4ef0_Owner* field_8;
};

inline Unk_23f4660_Name Unk_9fc810_Archive(Unk_23c4ef0_Owner* owner, Unk_5cfaf0_Name name) {
    return Unk_94b320(reinterpret_cast<u64>(owner), &name);
}
inline void Unk_9fc810_Load(void* loader,
                            const Unk_23f4660_Name& archive,
                            const Unk_23f4660_Name& path,
                            void* allocator) {
    Unk_c1ef00(loader, reinterpret_cast<u64>(&archive), const_cast<Unk_23f4660_Name*>(&path),
               allocator, 2);
}

// 0x71009fc810
void Unk_9fc810(Unk_9fc810_Self* self) {
    void* allocator = self->field_8->field_d8;
    {
        Unk_23f4660_Name path = Unk_96a3a0("bin/battle/waza/particle/cmn/cmn_land_smoke_m.ptcl");
        Unk_23f4660_Name archive =
            Unk_9fc810_Archive(self->field_8, Unk_5cfaf0_Name("cmn_land_smoke_m"));
        Unk_9fc810_Load(self->field_8->field_508, archive, path, allocator);
    }
    {
        Unk_23f4660_Name path = Unk_96a3a0("bin/battle/waza/particle/cmn/cmn_land_smoke_s.ptcl");
        Unk_23f4660_Name archive =
            Unk_9fc810_Archive(self->field_8, Unk_5cfaf0_Name("cmn_land_smoke_s"));
        Unk_9fc810_Load(self->field_8->field_508, archive, path, allocator);
    }
}

Unk_23f4660_Name Unk_956000(const char* path);
Unk_23f4660_Name Unk_955da0(const char* path);
void Unk_9624c0(void* owner, void* name);

inline void Unk_9fc580_Set(Unk_23c4ef0_Owner* owner, u64 name) {
    Unk_9624c0(owner, &name);
}

// 0x71009fc580
void Unk_9fc580(Unk_9fc810_Self* self) {
    void* allocator = self->field_8->field_d8;
    {
        Unk_23f4660_Name path =
            Unk_956000("bin/battle/waza/particle/eg_cmn/eg_cmn_land_smoke_g.ptcl");
        Unk_23f4660_Name archive =
            Unk_9fc810_Archive(self->field_8, Unk_5cfaf0_Name("eg_cmn_land_smoke_g"));
        Unk_9fc810_Load(self->field_8->field_508, archive, path, allocator);
    }
    {
        Unk_23f4660_Name path =
            Unk_955da0("bin/battle/waza/particle/eg_land/eg_land_shout_wind01.ptcl");
        Unk_23f4660_Name archive =
            Unk_9fc810_Archive(self->field_8, Unk_5cfaf0_Name("eg_land_shout_wind01"));
        Unk_9fc810_Load(self->field_8->field_508, archive, path, allocator);
    }
    Unk_9fc580_Set(self->field_8, 0x3d7389f7fe3d3139);
    Unk_9fc580_Set(self->field_8, 0x75ab00ef886bed08);
}

Unk_23f4660_Name Unk_9fccc0(const char*);
Unk_23f4660_Name Unk_95afb0(void* path);
Unk_23f4660_Name Unk_980370(const char* path);
void Unk_c1eef0_call(void*, u64, u64, void*);

// 0x71009fbd40
void Unk_9fbd40(Unk_9fc810_Self* self, void* seq) {
    s32 id;
    char str1[0x80];
    char str2[0x80];
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_140bcf0(seq, str1, sizeof(str1), 1);
    Unk_140bcf0(seq, str2, sizeof(str2), 1);
    Unk_23f4660_Name first = Unk_9fccc0(str1);
    Unk_23f4660_Name second = Unk_9fccc0(str2);
    if (second.field_18 != 0) {
        Unk_23c4ef0_Owner* owner = self->field_8;
        void* allocator = owner->field_d8;
        void* loader = owner->field_508;
        Unk_23f4660_Name archive = Unk_95afb0(&second);
        Unk_23f4660_Name path = Unk_95afb0(&first);
        Unk_c1ef00(loader, reinterpret_cast<u64>(&archive), &path, allocator, 1);
    } else {
        Unk_23c4ef0_Owner* owner = self->field_8;
        void* allocator = owner->field_d8;
        void* loader = owner->field_508;
        Unk_23f4660_Name folder = Unk_980370("bin/pokemon/");
        Unk_c1eef0_call(loader, reinterpret_cast<u64>(&first), reinterpret_cast<u64>(&folder),
                        allocator);
    }
}
