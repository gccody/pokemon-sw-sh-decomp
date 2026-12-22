// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f3d7f0;
struct Unk_f3d800;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f54ae0_Self_80 {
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
    virtual bool vf17();
};
struct Unk_f54ae0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f54ae0_Self_68;
struct Unk_f54ae0_Self {
    u64 _0[0xd];
    Unk_f54ae0_Self_68* field_68;
    u8 _70[0x10];
    Unk_f54ae0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_f54ae0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f54ae0_Self, field_80, 0x80);
struct Unk_f54ae0_Self_68 {
    u64 _0[0xc];
    Unk_f54ae0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f54ae0_Self_68, field_60, 0x60);
struct Unk_23fd658 {
    static void* Unk_GetType();
};
void Unk_f3d800_setField6c(Unk_f3d800*, u32);
u32 Unk_f3d7f0_getField70(const Unk_f3d7f0*);

// 0x7100f54ae0
bool Unk_f54ae0(void* a0) {
    Unk_f54ae0_Self* self = static_cast<Unk_f54ae0_Self*>(a0);
    if (!self->field_80->vf17()) {
        return false;
    }
    Unk_f54ae0_Self_68* p0 = self->field_68;
    Unk_f54ae0_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_f54ae0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23fd658::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_f54ae0_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    Unk_f3d800_setField6c(reinterpret_cast<Unk_f3d800*>(p2),
                          Unk_f3d7f0_getField70(reinterpret_cast<const Unk_f3d7f0*>(p2)));
    return true;
}
