// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1000280;
struct Unk_239a418_Handle;
struct Unk_fd7eb0;
struct Unk_fd7eb0_Info;
struct Unk_fd80b0;
template <typename>
struct Unk_239a418_Ref;
struct Unk_24032c0 {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x3c];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24032c0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24032c0, field_b8, 0xb8);
struct Unk_fdf660_Self_80_60 {
    virtual void* vf0();
};
struct Unk_fdf660_Self_80;
struct Unk_fdf660_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4];
    Unk_fdf660_Self_80* field_80;
    u8 field_88[0x8];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_fdf660_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_fdf660_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_fdf660_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fdf660_Self, field_90, 0x90);
struct Unk_fdf660_Local48 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    u8 field_10;
    u8 _11[0x7];
};
PKMN_OFFSET_ASSERT(Unk_fdf660_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fdf660_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fdf660_Local48, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_fdf660_Local48, field_10, 0x10);
struct Unk_fdf660_Self_80 {
    u64 _0[0xc];
    Unk_fdf660_Self_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fdf660_Self_80, field_60, 0x60);
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
bool Unk_fdc260(void*);
bool Unk_10014e0(void*);
u64 Unk_fd80b0_getField78(const Unk_fd80b0*);
void Unk_fd8190_setInfo(Unk_fd7eb0*, const Unk_fd7eb0_Info&);
void Unk_fd8060_setName(Unk_fd7eb0*, const char*);
void Unk_10002a0(void*, u8, u64);
u64 Unk_ffd320(void*, u8);
bool Unk_fffa50(void*);
bool Unk_1000280_check(const Unk_1000280*);
bool Unk_fffcf0(void*);

// 0x7100fdf660
bool Unk_fdf660(void* a0) {
    Unk_fdf660_Self* self = static_cast<Unk_fdf660_Self*>(a0);
    Unk_24032c0* r0 = Unk_60cb50<Unk_24032c0>(
        *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(self->field_88));
    Unk_fdf660_Self_80* p0 = self->field_80;
    void* p4;
    const char* p5;
    if (p0 != nullptr) {
        Unk_fdf660_Self_80_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            bool r1 = Unk_fdc260(p1->vf0());
            void* p2 = r1 ? static_cast<void*>(reinterpret_cast<u8*>(p1) - 0x50) : nullptr;
            if (r0 != nullptr && r1) {
                if (!Unk_10014e0(p2)) {
                    if (r0->field_b8 == 0xc) {
                        Unk_24032c0* r2 = Unk_60cb50<Unk_24032c0>(
                            *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(
                                self->field_88));
                        Unk_fdf660_Local48 l0;
                        l0.field_10 = 0;
                        l0.field_0 =
                            Unk_fd80b0_getField78(static_cast<const Unk_fd80b0*>(self->field_90));
                        l0.field_8 = self->field_78;
                        l0.field_c = r2->field_78;
                        Unk_fd8190_setInfo(static_cast<Unk_fd7eb0*>(self->field_90),
                                           *reinterpret_cast<Unk_fd7eb0_Info*>(&l0));
                        Unk_fd8060_setName(static_cast<Unk_fd7eb0*>(self->field_90), "ConfirmQuit");
                        if (l0.field_10 != 0) {
                            l0.field_10 = 0;
                        }
                        return true;
                    }
                    u32 v0 = self->field_78;
                    bool v1;
                    switch (v0) {
                        case 0:
                            Unk_10002a0(p2, 0, Unk_ffd320(p2, 0));
                            Unk_10002a0(p2, 1, Unk_ffd320(p2, 1));
                            self->field_78 = 1;
                            return false;
                        case 2: {
                            v1 = Unk_fffa50(p2);
                            if (!v1) {
                                break;
                            }
                            self->field_78 = 3;
                            return false;
                        }
                        case 3: {
                            if (!Unk_1000280_check(static_cast<const Unk_1000280*>(p2))) {
                                break;
                            }
                            void* p3 = self->field_90;
                            p4 = p3;
                            p5 = "SyncLast";
                            Unk_fd8060_setName(static_cast<Unk_fd7eb0*>(p4), p5);
                            return true;
                        }
                        case 1: {
                            v1 = Unk_fffcf0(p2);
                            if (!v1) {
                                break;
                            }
                            self->field_78 = 3;
                            return false;
                        }
                    }
                    return false;
                }
                void* p6 = self->field_90;
                p4 = p6;
                p5 = "AnyoneLeftNotice";
                Unk_fd8060_setName(static_cast<Unk_fd7eb0*>(p4), p5);
                return true;
            }
        }
    }
    void* p7 = self->field_90;
    p4 = p7;
    p5 = "Error";
    Unk_fd8060_setName(static_cast<Unk_fd7eb0*>(p4), p5);
    return true;
}
