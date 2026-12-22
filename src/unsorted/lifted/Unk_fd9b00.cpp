// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_240b460;
struct Unk_fd8130;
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
struct Unk_fd9b00_Self_68_60 {
    virtual void* vf0();
};
struct Unk_fd9b00_Local28_0;
struct Unk_fd9b00_Local28 {
    Unk_fd9b00_Local28() {}
    Unk_fd9b00_Local28(const Unk_fd9b00_Local28&);
    Unk_fd9b00_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_fd9b00_Local28, field_0, 0x0);
struct Unk_fd9b00_Local28_0_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fd9b00_Self_68;
struct Unk_fd9b00_Self {
    u64 _0[0xd];
    Unk_fd9b00_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_fd9b00_Self, field_68, 0x68);
struct Unk_fd9b00_Self_68 {
    u64 _0[0xc];
    Unk_fd9b00_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fd9b00_Self_68, field_60, 0x60);
struct Unk_fd9b00_Local28_0_10;
struct Unk_fd9b00_Local28_0 {
    u64 _0[0x2];
    Unk_fd9b00_Local28_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_fd9b00_Local28_0, field_10, 0x10);
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_fd9b00_Local28_0_10 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fd9b00_Local28_0_10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fd9b00_Local28_0_10, field_60, 0x60);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
struct Unk_2404b58 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_fd8130_check(const Unk_fd8130*);
Unk_fd9b00_Local28 Unk_1052c20(Unk_240b460*);
bool Unk_1345eb0(void*, void*);
bool Unk_1345e70(void*);
extern void* Unk_27f0358;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100fd9b00
bool Unk_fd9b00(void* a0) {
    Unk_fd9b00_Self* self = static_cast<Unk_fd9b00_Self*>(a0);
    Unk_fd9b00_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_fd9b00_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_2404b58::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    bool v0;
    if (Unk_fd8130_check(static_cast<const Unk_fd8130*>(p2))) {
        v0 = false;
    } else {
        Unk_fd9b00_Local28 l0 = Unk_1052c20(static_cast<Unk_240b460*>(Unk_27f0358));
        Unk_fd9b00_Local28_0* p3 = l0.field_0;
        if (p3 != nullptr) {
            Unk_fd9b00_Local28_0_10* p4 = p3->field_10;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_fd9b00_Local28_0_10_48*>(&p4->field_48)->vf2();
                Unk_24ba4e0_Data_0_288* p5 = Unk_24ba4e0->field_288;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p5->field_48)->vf2();
                }
                bool v1;
                if (Unk_1345eb0(p5, p4->field_60)) {
                    v1 = false;
                } else {
                    v1 = !Unk_1345e70(p5);
                }
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p5->field_48)->vf3();
                }
                reinterpret_cast<Unk_fd9b00_Local28_0_10_48*>(&p4->field_48)->vf3();
                v0 = v1;
            } else {
                v0 = false;
            }
        } else {
            v0 = false;
        }
    }
    return v0;
}
