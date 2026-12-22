// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_a77150;
struct Unk_a77160;
struct Unk_a8c970;
struct Unk_a8c980;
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
struct Unk_a88b00_Self_68_60 {
    virtual void* vf0();
};
struct Unk_23c63c8 {
    static void* Unk_GetType();
    bool Unk_a77470(u32) const;
};
struct Unk_23c81e8 {
    void Unk_aa4680(u32, bool);
};
struct Unk_a88b00_Self_68;
struct Unk_a88b00_Self {
    u8 _0[0x68];
    Unk_a88b00_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    Unk_23c81e8* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_a88b00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_a88b00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a88b00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_a88b00_Self, field_88, 0x88);
struct Unk_a88b00_Self_68 {
    u8 _0[0x60];
    Unk_a88b00_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a88b00_Self_68, field_60, 0x60);
u32* Unk_a77160_getField70(const Unk_a77160*);
void Unk_a8c590(void*);
void Unk_a8c940_call(void*);
void Unk_a77150_setField64(Unk_a77150*, u32);
u32 Unk_a8c970_getField5cc(const Unk_a8c970*);
void Unk_a8c980_clearField5cc(Unk_a8c980*);
bool Unk_a90a50(void*);
bool Unk_a90b50(void*);

// 0x7100a88b00
bool Unk_a88b00(void* a0) {
    Unk_a88b00_Self* self = static_cast<Unk_a88b00_Self*>(a0);
    Unk_a88b00_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_a88b00_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23c63c8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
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
    void* p9;
    u32 v0;
    if (*Unk_a77160_getField70(static_cast<const Unk_a77160*>(p2)) == 3) {
        Unk_a88b00_Self_68* p3 = self->field_68;
        Unk_23c63c8* p5;
        if (p3 != nullptr) {
            Unk_a88b00_Self_68_60* p4 = p3->field_60;
            if (p4 != nullptr) {
                void* r2 = p4->vf0();
                void* r3 = Unk_23c63c8::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                                static_cast<Unk_239a418_Type*>(r3))) {
                    p5 = nullptr;
                } else {
                    p5 = reinterpret_cast<Unk_23c63c8*>(reinterpret_cast<u8*>(p4) - 0x50);
                }
            } else {
                p5 = nullptr;
            }
        } else {
            p5 = nullptr;
        }
        if (p5->Unk_a77470(3)) {
            Unk_a8c590(self->field_78);
            Unk_a8c940_call(self->field_78);
            self->field_80->Unk_aa4680(0x22, false);
            Unk_a88b00_Self_68* p6 = self->field_68;
            void* p8;
            if (p6 != nullptr) {
                Unk_a88b00_Self_68_60* p7 = p6->field_60;
                if (p7 != nullptr) {
                    void* r4 = p7->vf0();
                    void* r5 = Unk_23c63c8::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r4),
                                    static_cast<Unk_239a418_Type*>(r5))) {
                        p8 = nullptr;
                    } else {
                        p8 = reinterpret_cast<u8*>(p7) - 0x50;
                    }
                } else {
                    p8 = nullptr;
                }
            } else {
                p8 = nullptr;
            }
            p9 = p8;
            v0 = 0xa;
            Unk_a77150_setField64(static_cast<Unk_a77150*>(p9), v0);
            return true;
        }
    }
    u32 v1 = self->field_88;
    if (v1 != 2) {
        if (v1 != 1) {
            if (v1 != 0) {
                return false;
            }
            u32 r6 = Unk_a8c970_getField5cc(static_cast<const Unk_a8c970*>(self->field_78));
            if (r6 != 3) {
                if (r6 != 2) {
                    if (r6 != 1) {
                        return false;
                    }
                    Unk_a8c980_clearField5cc(static_cast<Unk_a8c980*>(self->field_78));
                    Unk_a88b00_Self_68* p10 = self->field_68;
                    if (p10 != nullptr) {
                        Unk_a88b00_Self_68_60* p11 = p10->field_60;
                        if (p11 != nullptr) {
                            void* r7 = p11->vf0();
                            void* r8 = Unk_23c63c8::Unk_GetType();
                            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r7),
                                            static_cast<Unk_239a418_Type*>(r8))) {
                                p9 = nullptr;
                                v0 = 0x13;
                            } else {
                                p9 = reinterpret_cast<u8*>(p11) - 0x50;
                                v0 = 0x13;
                            }
                        } else {
                            p9 = nullptr;
                            v0 = 0x13;
                        }
                    } else {
                        p9 = nullptr;
                        v0 = 0x13;
                    }
                    Unk_a77150_setField64(static_cast<Unk_a77150*>(p9), v0);
                    return true;
                }
                Unk_a8c980_clearField5cc(static_cast<Unk_a8c980*>(self->field_78));
                self->field_88 = 1;
                return false;
            }
            Unk_a8c980_clearField5cc(static_cast<Unk_a8c980*>(self->field_78));
            self->field_88 = 2;
            return false;
        }
        if (!Unk_a90a50(self->field_78)) {
            return false;
        }
    } else {
        if (!Unk_a90b50(self->field_78)) {
            return false;
        }
    }
    self->field_88 = 0;
    return false;
}
