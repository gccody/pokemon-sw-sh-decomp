// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7c2d80_Main;
struct Unk_7cb850;
struct Unk_7ef250;
struct Unk_7fe260;
struct Unk_802660_Self;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82ac10;
struct Unk_84d540_Local80_0;
struct Unk_84d540_Local78 {
    Unk_84d540_Local80_0* field_0;
    void* field_8;
    u64 field_10;
    void* field_18;
    u16 field_20;
    u8 _22[0x6];
};
PKMN_OFFSET_ASSERT(Unk_84d540_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84d540_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84d540_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_84d540_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_84d540_Local78, field_20, 0x20);
struct Unk_84d540_Local80_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_84d540_Local80 {
    Unk_84d540_Local80() {}
    Unk_84d540_Local80(const Unk_84d540_Local80&);
    Unk_84d540_Local80_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_84d540_Local80, field_0, 0x0);
struct Unk_84d540_Local80_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_84d540_Local80_0, field_48, 0x48);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u32 Unk_7cb850_getField174(const Unk_7cb850*);
u64 Unk_82ac20(const Unk_23acc98*, u8);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_7fe260_getFieldc8(const Unk_7fe260*);
u8 Unk_802b90(const Unk_802660_Self*, u8);
bool Unk_802c10(const Unk_802660_Self*, u8, u8);
u32 Unk_802bc0(const Unk_802660_Self*, u8, u8);
bool Unk_82aca0(const Unk_23acc98*, u32);
void* Unk_82ab10(void*, u8);
u32 Unk_7ef250_getField271(const Unk_7ef250*);
bool Unk_82ad70(void*, u32);
u8 Unk_82ac10_call(const Unk_82ac10*, u32);
Unk_84d540_Local80 Unk_7cafa0(const Unk_7c2d80_Main*);
void Unk_848a60(u64, void*);
void Unk_802b50(Unk_802660_Self*, u8, u8);

// 0x710084d540
void Unk_84d540(void* a0, u64 a1) {
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    u64 r1 =
        Unk_82ac20(static_cast<const Unk_23acc98*>(a0),
                   static_cast<u8>(Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(r0))));
    u8 r2 = Unk_802b90(
        static_cast<const Unk_802660_Self*>(Unk_7fe260_getFieldc8(static_cast<const Unk_7fe260*>(
            Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))),
        0);
    if (r2 == 0) {
        return;
    }
    u32 v0 = 0;
    do {
        if (!Unk_802c10(static_cast<const Unk_802660_Self*>(
                            Unk_7fe260_getFieldc8(static_cast<const Unk_7fe260*>(
                                Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))),
                        0, static_cast<u8>(v0))) {
            u32 r3 =
                Unk_802bc0(static_cast<const Unk_802660_Self*>(
                               Unk_7fe260_getFieldc8(static_cast<const Unk_7fe260*>(
                                   Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))),
                           0, static_cast<u8>(v0));
            bool r4 = Unk_82aca0(static_cast<const Unk_23acc98*>(a0), 0x8000);
            if ((!r4 || Unk_82ad70(a0, Unk_7ef250_getField271(static_cast<const Unk_7ef250*>(
                                           Unk_82ab10(a0, static_cast<u8>(r3)))))) &&
                Unk_82ac10_call(static_cast<const Unk_82ac10*>(a0), r3) == 1) {
                Unk_84d540_Local78 l0;
                l0.field_8 = r0;
                Unk_84d540_Local80 l1 = Unk_7cafa0(static_cast<const Unk_7c2d80_Main*>(r0));
                Unk_84d540_Local80_0* p0 = l1.field_0;
                l0.field_0 = p0;
                if (p0 != nullptr) {
                    reinterpret_cast<Unk_84d540_Local80_0_48*>(&p0->field_48)->vf3();
                    l1.field_0 = nullptr;
                }
                l0.field_10 = r1;
                l0.field_18 = Unk_82ab10(a0, static_cast<u8>(r3));
                l0.field_20 = 1;
                Unk_848a60(a1, &l0);
            }
            Unk_802b50(
                static_cast<Unk_802660_Self*>(Unk_7fe260_getFieldc8(static_cast<const Unk_7fe260*>(
                    Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))),
                0, static_cast<u8>(v0));
        }
        u32 v1 = v0 + 1;
        v0 = v1;
    } while (r2 != v0);
}
