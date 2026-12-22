// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1653890_arg0;
struct Unk_1749cd0;
struct Unk_1749ce0;
struct Unk_1749d50;
struct Unk_1749d60;
struct Unk_1749d70;
struct Unk_1749d80;
struct Unk_1749d90;
struct Unk_1749da0;
struct Unk_1749db0;
struct Unk_1749e40;
struct Unk_1749e50;
struct Unk_1749f30;
struct Unk_1749f40;
struct Unk_1749f80;
struct Unk_1749f90;
struct Unk_1749fa0;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_1749cf0; } }
namespace nn { namespace pia { namespace common { struct StepSequenceJob; } } }
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct nn::pia::common::StepSequenceJob {
    virtual ~StepSequenceJob();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    StepSequenceJob();
    u8 _8[0x60];
};
struct Unk_245c8e8 : nn::pia::common::StepSequenceJob {
    ~Unk_245c8e8();
    Unk_245c8e8();
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 _80[0x8];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_245c8e8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_245c8e8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_245c8e8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_245c8e8, field_88, 0x88);
struct Unk_16cc230_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3();
};
struct Unk_16cc230_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x20];
    Unk_16cc230_Self_68* field_68;
    u8 _70[0x20];
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_16cc230_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16cc230_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16cc230_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16cc230_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16cc230_Self, field_90, 0x90);
struct Unk_16cc230_Local30 {
    Unk_16cc230_Local30() {}
    Unk_16cc230_Local30(const Unk_16cc230_Local30&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16cc230_Local30, field_0, 0x0);
struct nn::pia::transport::StationLocation {
    bool Unk_1749bf0(const nn::pia::transport::StationLocation&) const;
    void operator=(const nn::pia::transport::StationLocation&);
};
struct Unk_16d1ff0_Self {
    u64 _0[0x2f];
    u8 field_178[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16d1ff0_Self, field_178, 0x178);
struct Unk_16ccdb0_Result {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16ccdb0_Result, field_8, 0x8);
struct nn::pia::Unk_1749cf0 {
    void Unk_1749f00(const nn::pia::Unk_1652c70&);
    void Unk_1749f10(const nn::pia::Unk_1652c70&);
    void Unk_1749f60(u32);
    void Unk_1749f20(const nn::pia::Unk_1652c70&);
};
Unk_16cc230_Local30 Unk_16cae20(void*);
void Unk_16cbc90(void*);
void Unk_16cbb20(void*);
void Unk_16cbe70(void*);
Unk_16ccdb0_Result* Unk_16ccdb0(void*, u32);
u32 Unk_1749da0_get(const Unk_1749da0*);
bool Unk_1653890(const Unk_1653890_arg0*);
void* Unk_1749cd0_get(const Unk_1749cd0*);
void* Unk_1749ce0_get(const Unk_1749ce0*);
u64 Unk_1749d80_get(const Unk_1749d80*);
void Unk_1749f30_set(Unk_1749f30*, u64);
u32 Unk_1749d60_get(const Unk_1749d60*);
void Unk_1749f80_set(Unk_1749f80*, u32);
u32 Unk_1749d50_get(const Unk_1749d50*);
u32 Unk_1749d70_get(const Unk_1749d70*);
void Unk_1749f90_set(Unk_1749f90*, u32);
u32 Unk_1749db0_get(const Unk_1749db0*);
void Unk_1749fa0_set(Unk_1749fa0*, u8);
u32 Unk_1749d90_get(const Unk_1749d90*);
void Unk_1749f40_set(Unk_1749f40*, u32);
void* Unk_1749e50_get(const Unk_1749e50*);
void* Unk_1749e40_get(const Unk_1749e40*);

// 0x71016cb9d0
Unk_245c8e8::Unk_245c8e8() : nn::pia::common::StepSequenceJob() {
    field_70 = 0;
    field_68 = 0;
    field_78 = 0;
    field_88 = 0;
}

// 0x71016cc230
u64 Unk_16cc230(void* a0) {
    Unk_16cc230_Self* self = static_cast<Unk_16cc230_Self*>(a0);
    if (self->field_68->vf3()) {
        Unk_16cc230_Local30 l0 = Unk_16cae20(self->field_68);
        u64 v0;
        u64 v1;
        const char* p0;
        if (l0.field_0 != 0) {
            self->field_90 = 1;
            v0 = 6;
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16cbc90));
            p0 = "NatDetectionJob::StepComplete";
        } else {
            v0 = 0;
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16cbb20));
            p0 = "NatDetectionJob::StepPreTest";
        }
        self->field_30 = v1;
        self->field_38 = 0;
        self->field_40 = p0;
        return v0;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16cbe70));
    self->field_38 = 0;
    self->field_40 = "NatDetectionJob::StepStart";
    return 0;
}

// 0x71016d1ff0
bool Unk_16d1ff0(void* a0, void* a1, void* a2) {
    Unk_16d1ff0_Self* self = static_cast<Unk_16d1ff0_Self*>(a0);
    Unk_16ccdb0_Result* r0 = Unk_16ccdb0(self->field_178, Unk_1749da0_get(static_cast<const Unk_1749da0*>(a1)));
    if (r0 == nullptr) {
        return false;
    }
    if (!reinterpret_cast<nn::pia::transport::StationLocation*>(r0->field_8)->Unk_1749bf0(*static_cast<nn::pia::transport::StationLocation*>(a1))) {
        return false;
    }
    *static_cast<nn::pia::transport::StationLocation*>(a2) = *reinterpret_cast<nn::pia::transport::StationLocation*>(r0->field_8);
    if (!Unk_1653890(static_cast<const Unk_1653890_arg0*>(Unk_1749cd0_get(static_cast<const Unk_1749cd0*>(a2))))) {
        static_cast<nn::pia::Unk_1749cf0*>(a2)->Unk_1749f00(*static_cast<nn::pia::Unk_1652c70*>(Unk_1749cd0_get(static_cast<const Unk_1749cd0*>(a1))));
    }
    if (!Unk_1653890(static_cast<const Unk_1653890_arg0*>(Unk_1749ce0_get(static_cast<const Unk_1749ce0*>(a2))))) {
        static_cast<nn::pia::Unk_1749cf0*>(a2)->Unk_1749f10(*static_cast<nn::pia::Unk_1652c70*>(Unk_1749ce0_get(static_cast<const Unk_1749ce0*>(a1))));
    }
    if (Unk_1749d80_get(static_cast<const Unk_1749d80*>(a2)) == 0) {
        Unk_1749f30_set(static_cast<Unk_1749f30*>(a2), Unk_1749d80_get(static_cast<const Unk_1749d80*>(a1)));
    }
    if (Unk_1749d60_get(static_cast<const Unk_1749d60*>(a2)) == 0) {
        Unk_1749f80_set(static_cast<Unk_1749f80*>(a2), Unk_1749d60_get(static_cast<const Unk_1749d60*>(a1)));
    }
    if (Unk_1749d50_get(static_cast<const Unk_1749d50*>(a2)) == 0) {
        static_cast<nn::pia::Unk_1749cf0*>(a2)->Unk_1749f60(Unk_1749d50_get(static_cast<const Unk_1749d50*>(a1)));
    }
    if (Unk_1749d70_get(static_cast<const Unk_1749d70*>(a2)) == 0) {
        Unk_1749f90_set(static_cast<Unk_1749f90*>(a2), Unk_1749d70_get(static_cast<const Unk_1749d70*>(a1)));
    }
    if (static_cast<u8>(Unk_1749db0_get(static_cast<const Unk_1749db0*>(a2))) == 0) {
        Unk_1749fa0_set(static_cast<Unk_1749fa0*>(a2), static_cast<u8>(Unk_1749db0_get(static_cast<const Unk_1749db0*>(a1))));
    }
    if (Unk_1749d90_get(static_cast<const Unk_1749d90*>(a2)) == 0) {
        Unk_1749f40_set(static_cast<Unk_1749f40*>(a2), Unk_1749d90_get(static_cast<const Unk_1749d90*>(a1)));
    }
    if (!Unk_1653890(static_cast<const Unk_1653890_arg0*>(Unk_1749e50_get(static_cast<const Unk_1749e50*>(a2))))) {
        static_cast<nn::pia::Unk_1749cf0*>(a2)->Unk_1749f20(*static_cast<nn::pia::Unk_1652c70*>(Unk_1749e40_get(static_cast<const Unk_1749e40*>(a1))));
    }
    return true;
}
