// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_e83430;
struct Unk_e83850;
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
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
struct Unk_14aad40_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
    u8 _8[0x50];
    union { u8 field_58; struct { u8 field_58_0 : 1, : 7; }; };
};
struct Unk_9369d0_Self_10 {
    u64 _0[0x36];
    void* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_9369d0_Self_10, field_1b0, 0x1b0);
struct Unk_9369d0_Self {
    u64 _0[0x2];
    Unk_9369d0_Self_10* field_10;
    u8 _18[0x70];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_9369d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9369d0_Self, field_88, 0x88);
struct Unk_1f1b5d8_Data {
    s32 field_0;
    s32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f1b5d8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f1b5d8_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1f1b5d8_Data, field_8, 0x8);
struct Unk_27789a0 {
    static Unk_239a418_Type* Unk_GetType() {
    static Unk_239a418_Type type(nullptr);
    return &type;
}
};
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_e83850_call(const Unk_e83850*, void*);
extern Unk_1f1b5d8_Data Unk_1f1b5d8 __attribute__((visibility("hidden")));
extern Unk_1f1b5d8_Data Unk_1f1b620 __attribute__((visibility("hidden")));

// 0x71009369d0
void Unk_9369d0(void* a0, u32 a1) {
    Unk_9369d0_Self* self = static_cast<Unk_9369d0_Self*>(a0);
    u64 l0;
    Unk_9369d0_Self_10* p0;
    u32 v0;
    Unk_1f1b5d8_Data* p1;
    s32 v1;
    u64 v2;
    u32 v3;
    s32 v4;
    Unk_14aad40_Result* p2;
    void* p3;
    Unk_14aad40_Result* r0;
    Unk_239a418_Type* p4;
    void* r1;
    u64 v5;
    Unk_14aad40_Result* p5;
    void* p6;
    Unk_14aad40_Result* r2;
    Unk_239a418_Type* p7;
    void* r3;
    label0:;
    v0 = static_cast<s32>(a1) < 6 ? 6 - a1 : a1 - 6;
    p0 = self->field_10;
    p1 = &Unk_1f1b5d8;
    for (;;) {
        label1:;
        v1 = p1->field_4;
        v2 = reinterpret_cast<Unk_ItemsAt<u64, 0x18>*>(self)->Unk_At(p1->field_0);
        v3 = p1->field_8;
        v4 = p1->field_0;
        if (v2 == 0xcbf29ce484222645 || v2 == 0) {
            label2:;
            p2 = nullptr;
        } else {
            label3:;
            p3 = p0->field_1b0;
            l0 = v2;
            r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p3), l0);
            p4 = Unk_27789a0::Unk_GetType();
            if (r0 != nullptr) {
                label4:;
                r1 = r0->vf2();
                if (r1 != nullptr) {
                    label5:;
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), p4)) {
                        label6:;
                        p2 = nullptr;
                    } else {
                        label7:;
                        p2 = r0;
                    }
                } else {
                    label8:;
                    p2 = nullptr;
                }
            } else {
                label9:;
                p2 = nullptr;
            }
        }
        label10:;
        v5 = reinterpret_cast<Unk_ItemsAt<u64, 0x18>*>(self)->Unk_At(v1);
        if (v5 == 0xcbf29ce484222645 || v5 == 0) {
            label11:;
            p5 = nullptr;
        } else {
            label12:;
            p6 = p0->field_1b0;
            l0 = v5;
            r2 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p6), l0);
            p7 = Unk_27789a0::Unk_GetType();
            if (r2 != nullptr) {
                label13:;
                r3 = r2->vf2();
                if (r3 != nullptr) {
                    label14:;
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), p7)) {
                        label15:;
                        p5 = nullptr;
                    } else {
                        label16:;
                        p5 = r2;
                    }
                } else {
                    label17:;
                    p5 = nullptr;
                }
            } else {
                label18:;
                p5 = nullptr;
            }
        }
        label19:;
        if (p2 != nullptr) {
            label20:;
            p2->field_58_0 = v3 <= v0;
        }
        label21:;
        if (p5 != nullptr) {
            label22:;
            p5->field_58_0 = v3 > v0;
        }
        label23:;
        if (static_cast<void*>(p1 + 1) == &Unk_1f1b620) {
            break;
        }
        label24:;
        p1 = p1 + 1;
    }
    label25:;
    l0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + (static_cast<s32>(a1) > 6 ? 0x78 : 0x80));
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(p0), &l0);
    l0 = self->field_88;
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(p0), &l0);
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(p0), &l0);
}
