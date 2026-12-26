// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_16323e0;
struct Unk_1647560_t;
namespace nn { namespace nex { struct ClientProtocol; } }
struct Unk_24548e8 {
    Unk_24548e8(u32);
    u64 _0[0x12];
    Unk_24548e8* field_90;
    u8 field_98[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24548e8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24548e8, field_98, 0x98);
struct Unk_15b4ae0_Self_28;
struct Unk_15b4ae0_Self {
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
    virtual Unk_15b4ae0_Self_28* vf10();
    u8 _8[0x20];
    Unk_15b4ae0_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_15b4ae0_Self, field_28, 0x28);
struct Unk_15b4ae0_Self_28 {
    u64 _0[0x11];
    Unk_15b4ae0_Self* field_88;
};
PKMN_OFFSET_ASSERT(Unk_15b4ae0_Self_28, field_88, 0x88);
struct Unk_244e970 {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    Unk_244e970() {}
};
struct Unk_244ea80 {
    virtual ~Unk_244ea80();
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    Unk_244ea80() {}
};
struct Unk_15b4c30_Self {
    u64 _0[0x4];
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15b4c30_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15b4c30_Self, field_28, 0x28);
struct Unk_244e838 {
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
    Unk_244e838() {}
};
void* Unk_164aef0(void*);
Unk_24548e8* Unk_15b6dc0(u64);
void Unk_162eed0(nn::nex::ClientProtocol*, u32);
void Unk_1647560(Unk_1647560_t*, u16, nn::nex::ClientProtocol*);
void Unk_16323e0_set(Unk_16323e0*, u32);
struct Unk_2455dd8 {
    explicit Unk_2455dd8(u32 protocolId);
};

void Unk_15b58d0(nn::nex::ClientProtocol* self, u16 protocolId);

// 0x71015b4ae0
void Unk_15b4ae0(void* a0) {
    Unk_15b4ae0_Self* self = static_cast<Unk_15b4ae0_Self*>(a0);
    void* r0 = Unk_164aef0(self);
    Unk_24548e8* r1 = Unk_15b6dc0(0x130);
    if (r1 != nullptr) {
        new (r1) Unk_24548e8(1);
        new (r1) Unk_244e970;
        Unk_24548e8* r2 = Unk_15b6dc0(0x90);
        if (r2 != nullptr) {
            Unk_15b58d0(reinterpret_cast<nn::nex::ClientProtocol*>(r2), 3);
        }
        void* p0 = r1->field_98;
        r1->field_90 = r2;
        Unk_162eed0(static_cast<nn::nex::ClientProtocol*>(p0), 1);
        new (reinterpret_cast<u8*>(r1) + 0x98) Unk_244ea80;
    }
    Unk_1647560(static_cast<Unk_1647560_t*>(r0), 3, reinterpret_cast<nn::nex::ClientProtocol*>(r1));
    void* r3 = Unk_164aef0(self);
    Unk_24548e8* r4 = Unk_15b6dc0(0x90);
    if (r4 != nullptr) {
        Unk_15b58d0(reinterpret_cast<nn::nex::ClientProtocol*>(r4), 3);
    }
    Unk_1647560(static_cast<Unk_1647560_t*>(r3), 3, reinterpret_cast<nn::nex::ClientProtocol*>(r4));
    Unk_15b4ae0_Self_28* r5 = self->vf10();
    self->field_28 = r5;
    Unk_16323e0_set(reinterpret_cast<Unk_16323e0*>(r5), 8);
    self->field_28->field_88 = self;
}

// 0x71015b4c30
void Unk_15b4c30(void* a0) {
    Unk_15b4c30_Self* self = static_cast<Unk_15b4c30_Self*>(a0);
    new (self) Unk_2455dd8(3);
    new (self) Unk_244e838;
    self->field_20 = 0;
    self->field_28 = 0;
}
