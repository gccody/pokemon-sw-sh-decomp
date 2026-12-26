// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_2444f50;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
Unk_239a418_Type* Unk_e86260();
struct Unk_14ea9e0_Self_98 {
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
    virtual void vf10(void*, u32);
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
    virtual void vf22(void*, u64);
};
struct Unk_14ea9e0_Self {
    u64 _0[0x13];
    Unk_14ea9e0_Self_98* field_98;
    u8 _a0[0x78];
    u8 field_118[0x8];
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_14ea9e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14ea9e0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_14ea9e0_Self, field_120, 0x120);
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, field_0, 0x0);
struct Unk_14ef1b0_Self_698;
struct Unk_14ef1b0_Self {
    u8 _0[0x82];
    u8 field_82;
    u8 field_83;
    u8 _84[0x614];
    Unk_14ef1b0_Self_698* field_698;
    u8 _6a0[0x90];
    void* field_730;
    u8 _738[0x68];
    u8 field_7a0;
};
PKMN_OFFSET_ASSERT(Unk_14ef1b0_Self, field_82, 0x82);
PKMN_OFFSET_ASSERT(Unk_14ef1b0_Self, field_83, 0x83);
PKMN_OFFSET_ASSERT(Unk_14ef1b0_Self, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_14ef1b0_Self, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_14ef1b0_Self, field_7a0, 0x7a0);
struct Unk_14ef1b0_Self_698 {
    u32 _0[0x75];
    f32 field_1d4;
};
PKMN_OFFSET_ASSERT(Unk_14ef1b0_Self_698, field_1d4, 0x1d4);
struct Unk_27e0630 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_e86260());
        return &type;
    }
};
struct Unk_27e0640 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e0630::Unk_GetType());
        return &type;
    }
};
struct Unk_14f7d50_Self {
    u64 _0[0x24];
    u64 field_120;
    u8 _128[0x18];
    u8 field_140[0x60];
    f32 field_1a0;
    f32 field_1a4;
    u8 _1a8[0x4];
    u8 field_1ac;
    u8 _1ad[0x27];
    f32 field_1d4;
};
PKMN_OFFSET_ASSERT(Unk_14f7d50_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14f7d50_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_14f7d50_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_14f7d50_Self, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_14f7d50_Self, field_1ac, 0x1ac);
PKMN_OFFSET_ASSERT(Unk_14f7d50_Self, field_1d4, 0x1d4);
struct Unk_14f7f60_Self {
    u64 _0[0x34];
    f32 field_1a0;
    f32 field_1a4;
    u8 _1a8[0x10];
    u32 field_1b8;
    u8 _1bc[0x4];
    u32 field_1c0;
    u8 _1c4[0x8];
    f32 field_1cc;
    f32 field_1d0;
    f32 field_1d4;
    f32 field_1d8;
    bool field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_14f7f60_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_14f7f60_Self, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_14f7f60_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_14f7f60_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_14f7f60_Self, field_1cc, 0x1cc);
PKMN_OFFSET_ASSERT(Unk_14f7f60_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_14f7f60_Self, field_1d4, 0x1d4);
PKMN_OFFSET_ASSERT(Unk_14f7f60_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_14f7f60_Self, field_1dc, 0x1dc);
struct Unk_14fea80_Self_98 {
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
    virtual void vf12(void*);
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(void*, f32);
};
struct Unk_14fea80_Self {
    u64 _0[0x13];
    Unk_14fea80_Self_98* field_98;
    u8 _a0[0xac];
    u32 field_14c;
    u8 _150[0x80];
    u64 field_1d0;
    u64 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_14fea80_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14fea80_Self, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_14fea80_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_14fea80_Self, field_1d8, 0x1d8);
struct Unk_1501aa0_Local38_0;
struct Unk_1501aa0_Local48 {
    Unk_1501aa0_Local38_0** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1501aa0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1501aa0_Local48, field_8, 0x8);
struct Unk_1501aa0_Local38_0 {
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
    virtual u64 vf23(u64);
    virtual void vf24();
    virtual bool vf25();
    u8 _8[0x60];
    Unk_1501aa0_Local38_0* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1501aa0_Local38_0, field_68, 0x68);
struct Unk_14f5490_Self;
void Unk_14f5630(Unk_14f5490_Self*, f32);
void Unk_1501cb0(Unk_239a418*, void*, bool);
void Unk_1501e20(Unk_239a418*, void*, bool);
u64 Unk_1501fb0(Unk_239a418*, void*, bool);

// 0x71014ea9e0
void Unk_14ea9e0(Unk_2444f50* a0, Unk_239a418_Ref<Unk_239a418> a1) {
    Unk_14ea9e0_Self* self = reinterpret_cast<Unk_14ea9e0_Self*>(a0);
    u64 v0 = self->field_120;
    if (v0 != 0xcbf29ce484222645 && v0 != 0) {
        self->field_98->vf10(&self->field_120, 0);
    }
    self->field_98->vf10(self->field_118, 1);
    self->field_98->vf22(self->field_118, (&a1)->field_0);
}

// 0x71014ef1b0
void Unk_14ef1b0(void* a0) {
    Unk_14ef1b0_Self* self = static_cast<Unk_14ef1b0_Self*>(a0);
    if (self->field_7a0 == 0) {
        return;
    }
    if (self->field_82 == 0) {
        return;
    }
    if (self->field_83 == 0) {
        return;
    }
    Unk_14f5630(reinterpret_cast<Unk_14f5490_Self*>(self->field_730), self->field_698->field_1d4);
}

// 0x71014f1f30
Unk_239a418_Type* Unk_14f1f30() {
    return Unk_27e0640::Unk_GetType();
}

// 0x71014f1fe0
Unk_239a418_Type* Unk_14f1fe0() {
    return Unk_27e0640::Unk_GetType();
}

// 0x71014f7d50
void Unk_14f7d50(void* a0, f32 a1) {
    Unk_14f7d50_Self* self = static_cast<Unk_14f7d50_Self*>(a0);
    f32 l0;
    f32 l1;
    u64 v1;
    if (self->field_1ac != 0) {
        u64 v0 = self->field_120;
        if (v0 == 0) {
            self->field_1d4 = a1;
            return;
        }
        v1 = v0;
    } else {
        f32 v2 = self->field_1a0;
        if (!!(v2 > a1)) {
            u64 v3 = self->field_120;
            if (v3 != 0) {
                f32 v4 = self->field_1d4;
                void* p0 = self->field_140;
                l0 = v2;
                l1 = v4;
                reinterpret_cast<void (*)(void*, void*, void*)>(v3)(p0, &l0, &l1);
            }
            self->field_1d4 = v2;
            return;
        }
        f32 v5 = self->field_1a4;
        u64 v6 = self->field_120;
        if (!!(v5 < a1)) {
            if (v6 != 0) {
                f32 v7 = self->field_1d4;
                void* p1 = self->field_140;
                l0 = v5;
                l1 = v7;
                reinterpret_cast<void (*)(void*, void*, void*)>(v6)(p1, &l0, &l1);
            }
            self->field_1d4 = v5;
            return;
        }
        if (v6 == 0) {
            self->field_1d4 = a1;
            return;
        }
        v1 = v6;
    }
    f32 v8 = self->field_1d4;
    void* p2 = self->field_140;
    l0 = a1;
    l1 = v8;
    reinterpret_cast<void (*)(void*, void*, void*)>(v1)(p2, &l0, &l1);
    self->field_1d4 = a1;
}

// 0x71014f7f60
void Unk_14f7f60(void* a0, u32 a1, f32 a2, f32 a3, f32 a4) {
    Unk_14f7f60_Self* self = static_cast<Unk_14f7f60_Self*>(a0);
    if (self->field_1b8 != 0) {
        self->field_1b8 = 0;
        self->field_1dc = false;
        self->field_1d8 = 0;
    }
    f32 v0 = self->field_1d4;
    f32 v2;
    if (!!(self->field_1a0 > v0)) {
        if (a2 < 0.0f) {
            return;
        }
        f32 v1 = self->field_1a4;
        v2 = v1;
    } else {
        f32 v3 = self->field_1a4;
        if (!(v3 < v0)) {
            self->field_1c0 = a1;
            self->field_1d8 = a2;
            self->field_1d0 = a3;
            self->field_1cc = a4;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1b8) = 4;
            return;
        }
        v2 = v3;
    }
    if (!!(a2 > 0.0f) && !!(v2 < v0)) {
        return;
    }
    self->field_1c0 = a1;
    self->field_1d8 = a2;
    self->field_1d0 = a3;
    self->field_1cc = a4;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1b8) = 4;
}

// 0x71014fea80
void Unk_14fea80(void* a0) {
    Unk_14fea80_Self* self = static_cast<Unk_14fea80_Self*>(a0);
    u64 v0 = self->field_1d8;
    if (v0 != 0xcbf29ce484222645 && v0 != 0) {
        self->field_98->vf12(&self->field_1d8);
        self->field_98->vf16(&self->field_1d8, static_cast<f32>(self->field_14c));
    }
    u64 v1 = self->field_1d0;
    if (v1 == 0xcbf29ce484222645) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    self->field_98->vf12(&self->field_1d0);
    self->field_98->vf16(&self->field_1d0, 0.0f);
}

// 0x7101501aa0
u64 Unk_1501aa0(u64 a0, void* a1) {
    Unk_1501aa0_Local38_0* l0;
    Unk_1501aa0_Local48 l1;
    Unk_1501aa0_Local38_0* p0;
    Unk_1501aa0_Local38_0* p1;
    u32 v0;
    Unk_1501aa0_Local38_0* p2;
    u32 v1;
    u32 v2;
    u64 v3;
    u32 v4;
    Unk_1501aa0_Local38_0* p3;
    u64 v5;
    u32 v6;
    u64 r0;
    Unk_1501aa0_Local38_0* p4;
    Unk_1501aa0_Local38_0* p5;
    Unk_1501aa0_Local38_0* p6;
    u32 v7;
    Unk_1501aa0_Local38_0* p7;
    u32 v8;
    u32 v9;
    u64 v10;
    u32 v11;
    Unk_1501aa0_Local38_0* p8;
    u64 v12;
    u32 v13;
    u64 r1;
    Unk_1501aa0_Local38_0* p9;
    u64 r2;
    Unk_1501aa0_Local38_0* p10;
    Unk_1501aa0_Local38_0* p11;
    u32 v14;
    Unk_1501aa0_Local38_0* p12;
    u32 v15;
    u32 v16;
    u64 v17;
    u32 v18;
    Unk_1501aa0_Local38_0* p13;
    u64 v19;
    u32 v20;
    u64 r3;
    Unk_1501aa0_Local38_0* p14;
    l0 = nullptr;
    l1.field_0 = &l0;
    Unk_1501cb0(reinterpret_cast<Unk_239a418*>(a1), &l1, 0);
    p0 = l0;
    if (p0 != nullptr) {
        p1 = p0;
        v0 = 0;
        for (;;) {
            p2 = p1->field_68;
            if (p2 == nullptr) {
                break;
            }
            v1 = v0 + 1;
            if (!p2->vf25()) {
                v2 = v1;
            label0:;
                v3 = 1;
                v4 = v2;
                p3 = p0;
                for (;;) {
                    if (!(static_cast<u32>(v3) & 1)) {
                        break;
                    }
                    if (v4 != 0) {
                        v5 = 1;
                        v6 = v4 - 1;
                    } else {
                        r0 = p3->vf23(a0 + 8);
                        v5 = r0;
                        v6 = v4;
                    }
                    p4 = p3->field_68;
                    if (p4 == nullptr) {
                        return v5;
                    }
                    v3 = v5;
                    v4 = v6;
                    p3 = p4;
                }
                return v3;
            }
            p1 = p2;
            v0 = v1;
        }
        v2 = 0;
        goto label0;
    }
    l1.field_8 = a0;
    l0 = nullptr;
    l1.field_0 = &l0;
    Unk_1501e20(reinterpret_cast<Unk_239a418*>(a1), &l1, 0);
    p5 = l0;
    if (p5 != nullptr) {
        p6 = p5;
        v7 = 0;
        for (;;) {
            p7 = p6->field_68;
            if (p7 == nullptr) {
                break;
            }
            v8 = v7 + 1;
            if (!p7->vf25()) {
                v9 = v8;
            label1:;
                v10 = 1;
                v11 = v9;
                p8 = p5;
                for (;;) {
                    if (!(static_cast<u32>(v10) & 1)) {
                        break;
                    }
                    if (v11 != 0) {
                        v12 = 1;
                        v13 = v11 - 1;
                    } else {
                        r1 = p8->vf23(a0 + 8);
                        v12 = r1;
                        v13 = v11;
                    }
                    p9 = p8->field_68;
                    if (p9 == nullptr) {
                        return v12;
                    }
                    v10 = v12;
                    v11 = v13;
                    p8 = p9;
                }
                return v10;
            }
            p6 = p7;
            v7 = v8;
        }
        v9 = 0;
        goto label1;
    }
    l0 = nullptr;
    l1.field_0 = &l0;
    r2 = Unk_1501fb0(reinterpret_cast<Unk_239a418*>(a1), &l1, 0);
    p10 = l0;
    if (p10 != nullptr) {
        p11 = p10;
        v14 = 0;
        for (;;) {
            p12 = p11->field_68;
            if (p12 == nullptr) {
                break;
            }
            v15 = v14 + 1;
            if (!p12->vf25()) {
                v16 = v15;
            label2:;
                v17 = 1;
                v18 = v16;
                p13 = p10;
                for (;;) {
                    if (!(static_cast<u32>(v17) & 1)) {
                        break;
                    }
                    if (v18 != 0) {
                        v19 = 1;
                        v20 = v18 - 1;
                    } else {
                        r3 = p13->vf23(a0 + 8);
                        v19 = r3;
                        v20 = v18;
                    }
                    p14 = p13->field_68;
                    if (p14 == nullptr) {
                        return v19;
                    }
                    v17 = v19;
                    v18 = v20;
                    p13 = p14;
                }
                return v17;
            }
            p11 = p12;
            v14 = v15;
        }
        v16 = 0;
        goto label2;
    }
    return r2;
}
