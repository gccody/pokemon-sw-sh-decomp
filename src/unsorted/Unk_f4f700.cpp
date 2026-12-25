// Scope: common
#include <types.h>
struct Unk_f3d7e0;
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
struct Unk_f4f700_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_f3d7e0_Result_30 {
    u32 _0[0x2b5];
    u32 field_ad4;
};
struct Unk_f4f700_Local29a8 {
    u32 _0[0x1];
    u16 field_4;
    u16 field_6;
    u16 field_8;
    u8 _a[0x295e];
};
struct Unk_f4f700_Self_68;
struct Unk_f4f700_Self {
    u64 _0[0xd];
    Unk_f4f700_Self_68* field_68;
};
struct Unk_f4f700_Self_68 {
    u64 _0[0xc];
    Unk_f4f700_Self_68_60* field_60;
};
struct Unk_f3d7e0_Result {
    u64 _0[0x6];
    Unk_f3d7e0_Result_30* field_30;
};
struct Unk_23fd658 {
    static Unk_239a418_Type* Unk_GetType();
};
extern "C" void* memset(void*, int, unsigned long);
void Unk_138c900(u64);
Unk_f3d7e0_Result* Unk_f3d7e0_getField60(const Unk_f3d7e0*);
bool Unk_138c760(u64);

// 0x7100f4f700
bool Unk_f4f700(void* a0) {
    Unk_f4f700_Self* self = static_cast<Unk_f4f700_Self*>(a0);
    Unk_f4f700_Local29a8 l0;
    memset(&l0, 0, 0x2961);
    Unk_138c900(reinterpret_cast<u64>(&l0));
    u16 v0 = l0.field_4;
    u16 v1 = l0.field_6;
    u16 v2 = l0.field_8;
    void* p2;
    Unk_f4f700_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        Unk_f4f700_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23fd658::Unk_GetType();
            if (r0 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
                }
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    bool v7;
    if (Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(p2))->field_30 != nullptr) {
        u32 v3 = Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(p2))->field_30->field_ad4;
        u32 v5;
        u32 v6;
        u32 v4;
        switch (v3) {
            case 0:
            case 3: {
                v5 = v1;
                v4 = v0 + 1;
                v6 = v2 + 1;
                break;
            }
            case 1:
            case 4: {
                v6 = v2;
                v4 = v0 + 1;
                v5 = v1 + 1;
                break;
            }
            case 2: {
                v4 = v0 + 1;
                v5 = v1;
                v6 = v2;
                break;
            }
            default: {
                v4 = v0;
                v5 = v1;
                v6 = v2;
                break;
            }
        }
        l0.field_4 = v4;
        l0.field_6 = v5;
        l0.field_8 = v6;
        v7 = Unk_138c760(reinterpret_cast<u64>(&l0));
    } else {
        v7 = false;
    }
    return v7;
}
