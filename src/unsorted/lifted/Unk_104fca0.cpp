// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_104fca0_Local18_ {
    Unk_104fca0_Local18_() {}
    Unk_104fca0_Local18_(const Unk_104fca0_Local18_&);
    u64 _0[0x1];
};
struct Unk_104fca0_Local18____ {
    Unk_104fca0_Local18____() {}
    Unk_104fca0_Local18____(const Unk_104fca0_Local18____&);
    u64 _0[0x1];
};
struct Unk_104fca0_Self_60;
struct Unk_104fca0_Self_68;
struct Unk_104fca0_Self_70;
struct Unk_104fca0_Self {
    u64 _0[0xc];
    Unk_104fca0_Self_60* field_60;
    Unk_104fca0_Self_68* field_68;
    Unk_104fca0_Self_70* field_70;
    Unk_104fca0_Self_68* field_78;
    u8 _80[0x4];
    u32 field_84;
    u8 _88[0xa0];
    void* field_128;
    u8 _130[0x1c8];
    u8 field_2f8;
    u8 _2f9[0x7];
    u8 field_300[0x30];
    u8 field_330;
    u8 _331[0x7];
    u8 field_338[0x30];
    u8 field_368[0x8];
};
PKMN_OFFSET_ASSERT(Unk_104fca0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_104fca0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_104fca0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_104fca0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_104fca0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_104fca0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_104fca0_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_104fca0_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_104fca0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_104fca0_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_104fca0_Self, field_368, 0x368);
struct Unk_104fca0_Self_70 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_104fca0_Self_70, field_54, 0x54);
struct Unk_104fca0_Self_60 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_104fca0_Self_60, field_54, 0x54);
struct Unk_104fca0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_1076f70_Self;
void Unk_1076e30(Unk_1076f70_Self*);
u64 Unk_105a420(void*, void*);
Unk_104fca0_Local18_ Unk_105fdc0(u64);
Unk_104fca0_Local18____ Unk_105fbf0(void*);

// 0x710104fca0
u64 Unk_104fca0(void* a0) {
    Unk_104fca0_Self* self = static_cast<Unk_104fca0_Self*>(a0);
    Unk_1076e30(reinterpret_cast<Unk_1076f70_Self*>(self->field_368));
    u32 v0;
    u32 v1;
    if (self->field_2f8 != 0) {
        {
            void* l0;
            l0 = self->field_300;
            Unk_105a420(reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x2f8), &l0);
        }
        v0 = 0;
        v1 = 0;
    } else {
        void* p0 = self->field_128;
        if (p0 != nullptr) {
            {
                Unk_104fca0_Local18_ l1 = Unk_105fdc0(reinterpret_cast<u64>(p0));
                Unk_105a420(reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x2f8), &l1);
            }
            u8 v2 = self->field_330;
            v0 = 0;
            v1 = v2;
        } else {
            {
                u64 l2;
                l2 = 0;
                Unk_105a420(reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x2f8), &l2);
            }
            u8 v3 = self->field_330;
            v0 = v3;
            v1 = 0;
        }
    }
    v0 == 0 && v1 == 0;
    void* l3;
    if (self->field_330 != 0) {
        l3 = self->field_338;
    } else {
        void* p1 = self->field_128;
        if (p1 != nullptr) {
            Unk_104fca0_Local18____ l4 = Unk_105fbf0(p1);
        } else {
            l3 = nullptr;
        }
    }
    u64 r0 = Unk_105a420(reinterpret_cast<void*>(reinterpret_cast<u64>(self) + 0x330), &l3);
    Unk_104fca0_Self_70* p2 = self->field_70;
    self->field_84 = 0;
    u64 v4;
    Unk_104fca0_Self_68* p4;
    if (p2 != nullptr) {
        if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_104fca0_Self_68* p3 = self->field_78;
            v4 = 0;
            p4 = p3;
        } else {
            v4 = r0;
            p4 = nullptr;
        }
    } else {
        v4 = r0;
        p4 = nullptr;
    }
    Unk_104fca0_Self_68* p7;
    if (p4 == nullptr) {
        Unk_104fca0_Self_60* p5 = self->field_60;
        if (p5 == nullptr) {
            return v4;
        }
        if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) == 0) {
            return v4;
        }
        Unk_104fca0_Self_68* p6 = self->field_68;
        if (p6 == nullptr) {
            return 0;
        }
        p7 = p6;
    } else {
        p7 = p4;
    }
    return p7->vf2();
}
