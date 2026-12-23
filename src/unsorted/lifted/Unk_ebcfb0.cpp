// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace account {
struct Uid;
}
}  // namespace nn
namespace nn {
namespace prepo {
struct PlayReport;
}
}  // namespace nn
struct Unk_eaa040_Return {
    u64 field_0;
    u64 field_8;
};
struct Unk_ebcfb0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct nn::prepo::PlayReport {
    PlayReport(const char*);
    void SetBuffer(void*, u64);
    void Add(const char*, s64);
    void Add(const char*, const char*);
    void Save(const nn::account::Uid&);
    void Clear();
    PlayReport() {}
    u64 _0[0x7];
};
struct Unk_ebcfb0_Local88 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_ebcfb0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ebcfb0_Local88, field_8, 0x8);
struct Unk_ebcfb0_Self_28;
struct Unk_ebcfb0_Self_48;
struct Unk_ebcfb0_Self {
    Unk_ebcfb0_Self_0* field_0;
    u8 field_8[0x20];
    Unk_ebcfb0_Self_28* field_28;
    u8 _30[0x18];
    Unk_ebcfb0_Self_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_ebcfb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ebcfb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ebcfb0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ebcfb0_Self, field_48, 0x48);
struct Unk_ebcfb0_Self_28_0;
struct Unk_ebcfb0_Self_28 {
    Unk_ebcfb0_Self_28_0* field_0;
    Unk_ebcfb0_Self_28_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ebcfb0_Self_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ebcfb0_Self_28, field_8, 0x8);
struct Unk_ebcfb0_Self_28_0_51 {
    u8 _0[0x47];
    u8 field_47[0x51];
};
PKMN_OFFSET_ASSERT(Unk_ebcfb0_Self_28_0_51, field_47, 0x47);
struct Unk_ebcfb0_Self_48_0;
struct Unk_ebcfb0_Self_48 {
    Unk_ebcfb0_Self_48_0* field_0;
    Unk_ebcfb0_Self_48_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ebcfb0_Self_48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ebcfb0_Self_48, field_8, 0x8);
struct Unk_ebcfb0_Self_48_0_51 {
    u8 _0[0x47];
    u8 field_47[0x51];
};
PKMN_OFFSET_ASSERT(Unk_ebcfb0_Self_48_0_51, field_47, 0x47);
struct Unk_ebcfb0_Self_28_0 {
    u8 _0[0x51];
    u8 field_51[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ebcfb0_Self_28_0, field_51, 0x51);
struct Unk_ebcfb0_Self_48_0 {
    u8 _0[0x51];
    u8 field_51[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ebcfb0_Self_48_0, field_51, 0x51);
Unk_eaa040_Return Unk_eaa040(void*);
extern void* Unk_24ba658;

// 0x7100ebcfb0
void Unk_ebcfb0(void* a0) {
    Unk_ebcfb0_Self* self = static_cast<Unk_ebcfb0_Self*>(a0);
    Unk_ebcfb0_Self_28* p0 = self->field_28;
    if (p0 == nullptr) {
        return;
    }
    Unk_ebcfb0_Self_0* p1 = self->field_0;
    void* r0 = p1->vf2(0x4000, 8);
    nn::prepo::PlayReport l0(reinterpret_cast<const char*>(self->field_8));
    (&l0)->SetBuffer(r0, 0x4000);
    Unk_ebcfb0_Self_28_0* p2 = p0->field_0;
    if (p2 != p0->field_8) {
        Unk_ebcfb0_Self_28_0_51* p3 = reinterpret_cast<Unk_ebcfb0_Self_28_0_51*>(p2->field_51);
        for (;;) {
            if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x11) != 0) {
                (&l0)->Add(reinterpret_cast<const char*>(reinterpret_cast<u8*>(p3) - 0x51),
                           *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x9));
            } else {
                if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p3) - 0x1) != 0) {
                    (&l0)->Add(reinterpret_cast<const char*>(reinterpret_cast<u8*>(p3) - 0x51),
                               reinterpret_cast<const char*>(p3));
                }
            }
            if (static_cast<void*>(reinterpret_cast<Unk_ebcfb0_Self_28_0*>(p3->field_47)) ==
                p0->field_8) {
                break;
            }
            p3 = p3 + 1;
        }
    }
    Unk_ebcfb0_Self_48* p4 = self->field_48;
    if (p4 != nullptr) {
        Unk_ebcfb0_Self_48_0* p5 = p4->field_0;
        if (p5 != p4->field_8) {
            Unk_ebcfb0_Self_48_0_51* p6 = reinterpret_cast<Unk_ebcfb0_Self_48_0_51*>(p5->field_51);
            for (;;) {
                if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p6) - 0x11) != 0) {
                    (&l0)->Add(reinterpret_cast<const char*>(reinterpret_cast<u8*>(p6) - 0x51),
                               *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p6) - 0x9));
                } else {
                    if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p6) - 0x1) != 0) {
                        (&l0)->Add(reinterpret_cast<const char*>(reinterpret_cast<u8*>(p6) - 0x51),
                                   reinterpret_cast<const char*>(p6));
                    }
                }
                if (static_cast<void*>(reinterpret_cast<Unk_ebcfb0_Self_48_0*>(p6->field_47)) ==
                    p4->field_8) {
                    break;
                }
                p6 = p6 + 1;
            }
        }
    }
    Unk_eaa040_Return r1 = Unk_eaa040(Unk_24ba658);
    Unk_ebcfb0_Local88 l1;
    l1.field_0 = r1.field_0;
    l1.field_8 = r1.field_8;
    (&l0)->Save(*reinterpret_cast<nn::account::Uid*>(&l1));
    (&l0)->Clear();
    if (r0 == nullptr) {
        return;
    }
    p1->vf3(r0, 0x4000, 8);
}
