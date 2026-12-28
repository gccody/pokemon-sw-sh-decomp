// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_65dc80;
struct Unk_669e10_Self_38 {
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
    virtual u32 vf12(void*, void*, void*, void*);
};
struct Unk_669e10_Self {
    u64 _0[0x7];
    Unk_669e10_Self_38* field_38;
    u8 _40[0x18];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_669e10_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_669e10_Self, field_58, 0x58);
u64 Unk_65dcf0(u64, u64);
u64 Unk_65dc80_get(const Unk_65dc80*);
bool Unk_65dfe0(void*, u64);
void Unk_65eba0(void*, void*);
struct Unk_65dc10_Block {
    Unk_65dc10_Block* Unk_65dea0(u64);
};
void Unk_65e210(void*, void*);
void Unk_65e020(void*, bool);
void Unk_65dd10(void*, u64);
void Unk_666490(void*, u32, u64, u32);

// 0x710065e560
void* Unk_65e560(void* a0, void* a1, u64 a2, u64 a3) {
    u64 r0 = Unk_65dcf0(reinterpret_cast<u64>(a1), a3);
    if (r0 != 0) {
        u64 r1 = Unk_65dc80_get(static_cast<const Unk_65dc80*>(a1));
        u64 v0 = r0 + a2;
        if (r1 < v0) {
            return nullptr;
        }
        bool r2 = Unk_65dfe0(a1, v0);
        if (r2) {
            Unk_65eba0(a0, a1);
            void* r3 = static_cast<Unk_65dc10_Block*>(a1)->Unk_65dea0(v0);
            Unk_65e210(a0, r3);
            Unk_65e020(a1, true);
        }
        if (r0 >= 0x100) {
            u64 v1 = r0 - 0x18;
            Unk_65eba0(a0, a1);
            void* r4 = static_cast<Unk_65dc10_Block*>(a1)->Unk_65dea0(v1);
            Unk_65e210(a0, a1);
            Unk_65e020(r4, true);
            return r4;
        }
        Unk_65eba0(a0, a1);
        Unk_65dd10(a1, a3);
        return a1;
    }
    bool r5 = Unk_65dfe0(a1, a2);
    Unk_65eba0(a0, a1);
    if (r5) {
        void* r6 = static_cast<Unk_65dc10_Block*>(a1)->Unk_65dea0(a2);
        Unk_65e210(a0, r6);
        Unk_65e020(a1, true);
        return a1;
    }
    return a1;
}

// 0x7100669e10
u32 Unk_669e10(void* a0) {
    Unk_669e10_Self* self = static_cast<Unk_669e10_Self*>(a0);
    u32 l1;
    u32 l2;
    u64 l0;
    l0 = 0;
    l1 = static_cast<u32>(-1);
    l2 = 0;
    s32 l3;
    l3 = 0;
    Unk_669e10_Self_38* p0 = self->field_38;
    if (p0 == nullptr || self->field_58 == nullptr) {
        return 0;
    }
    u32 r0 = p0->vf12(&l1, &l0, &l2, &l3);
    if ((r0 | 0x2000) == 0x2000) {
        Unk_666490(self->field_58, l1, l0, l2);
        if (l3 < 1) {
            return r0;
        }
        s32 v0 = 0;
        u32 r1;
        do {
            u32 l4;
            l4 = 0;
            r1 = self->field_38->vf12(&l1, &l0, &l2, &l4);
            if ((r1 | 0x2000) == 0x2000) {
                Unk_666490(self->field_58, l1, l0, l2);
            }
            s32 v1 = v0 + 1;
            v0 = v1;
        } while (v0 < l3);
        return r1;
    }
    return r0;
}
