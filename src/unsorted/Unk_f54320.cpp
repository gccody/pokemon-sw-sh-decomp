// Scope: common
#include <types.h>
struct Unk_eb8ea0;
struct Unk_f3d800;
struct Unk_f491c0_View;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f54320_Self_68;
struct Unk_f54320_Self {
    u64 _0[0xd];
    Unk_f54320_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
    void* field_90;
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_f54320_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f54320_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f54320_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f54320_Self, field_98, 0x98);
struct Unk_f54320_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_f54320_Self_68 {
    u64 _0[0xc];
    Unk_f54320_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f54320_Self_68, field_60, 0x60);
struct Unk_23fd658 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_f54470(void*, u32);
bool Unk_eb8e80(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_f3d800_setField6c(Unk_f3d800*, u32);
void Unk_f49830(Unk_f491c0_View*, bool);

//@@
namespace {
Unk_f3d800* Unk_f54320_Cast(Unk_f54320_Self_68* p0) {
    if (p0 != nullptr) {
        Unk_f54320_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            Unk_239a418_Type* type = static_cast<Unk_239a418_Type*>(p1->vf0());
            if (Unk_IsKind(type, Unk_23fd658::Unk_GetType()))
                return reinterpret_cast<Unk_f3d800*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    }
    return nullptr;
}
}  // namespace

// 0x7100f54320
bool Unk_f54320(void* a0) {
    Unk_f54320_Self* self = static_cast<Unk_f54320_Self*>(a0);
    u32& step = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x9c);
    switch (step) {
        case 0:
            Unk_f54470(self, 0x19);
            ++step;
            break;
        case 1:
            if (Unk_eb8e80(reinterpret_cast<u64>(self->field_90))) {
                switch (Unk_eb8ea0_get(static_cast<const Unk_eb8ea0*>(self->field_90))) {
                    case 0:
                        Unk_f3d800_setField6c(Unk_f54320_Cast(self->field_68), 4);
                        Unk_f49830(static_cast<Unk_f491c0_View*>(Unk_Get(self->field_88)), false);
                        self->field_98 = 3;
                        break;
                    case 1:
                        Unk_f3d800_setField6c(Unk_f54320_Cast(self->field_68), 5);
                        Unk_f49830(static_cast<Unk_f491c0_View*>(Unk_Get(self->field_88)), false);
                        self->field_98 = 3;
                        break;
                    case 2:
                        self->field_98 = 0;
                        break;
                }
            }
            break;
    }
    return false;
}
