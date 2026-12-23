// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e9a50;
struct Unk_7e9b00_Node;
struct Unk_7e9b30;
struct Unk_7e9b50;
struct Unk_7e9b70;
struct Unk_7e9b90;
struct Unk_7e9bb0;
struct Unk_7e9bc0;
struct Unk_7e9bd0;
struct Unk_7e9be0;
struct Unk_7e9bf0;
struct Unk_7e9c00;
struct Unk_7e9c10;
struct Unk_7e9c20;
struct Unk_7fe240;
struct Unk_7e9060_Self;
struct Unk_7e9060_Local98 {
    u64 field_0;
    void* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    Unk_7e9060_Self* field_30;
    u64 field_38;
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_7e9060_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e9060_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7e9060_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7e9060_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7e9060_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7e9060_Local98, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7e9060_Local98, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7e9060_Local98, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_7e9060_Local98, field_40, 0x40);
struct Unk_7e9060_Self {
    u64 field_0;
    void* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 _30[0x40];
    u64 field_70;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_7e9060_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e9060_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7e9060_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7e9060_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7e9060_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7e9060_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7e9060_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7e9060_Self, field_78, 0x78);
struct Unk_7e9c10_Result {
    u16 field_0;
    u8 _2[0x6];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_7e9c10_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e9c10_Result, field_8, 0x8);
void* Unk_7e9b30_getField18(const Unk_7e9b30*);
bool Unk_7e9bd0_get(const Unk_7e9bd0*);
bool Unk_7e9be0_get(const Unk_7e9be0*);
bool Unk_7e9bf0_get(const Unk_7e9bf0*);
u8 Unk_7e9b70_getField30(const Unk_7e9b70*);
u16 Unk_7e9b50_getField3c(const Unk_7e9b50*);
bool Unk_7e9bb0_get(const Unk_7e9bb0*);
bool Unk_7e9c00_get(const Unk_7e9c00*);
Unk_7e9c10_Result* Unk_7e9c10_getField20(const Unk_7e9c10*);
u8 Unk_7e9c20_getField3e(const Unk_7e9c20*);
bool Unk_7e92a0(void*, void*, u16);
void Unk_7e9cc0(Unk_7e9b00_Node*, bool);
u32 Unk_7e9b90_getField3a(const Unk_7e9b90*);
void Unk_7e9a50_set(Unk_7e9a50*);
bool Unk_7e9bc0_get(const Unk_7e9bc0*);
void Unk_7e9ca0(Unk_7e9b00_Node*, bool);
void Unk_7eaee0(void*, Unk_7e9b00_Node*);
void* Unk_7fe240_getField88(const Unk_7fe240*);

// 0x71007e9060
void* Unk_7e9060(void* a0, u16 a1, u8 a2, bool a3, void* a4) {
    Unk_7e9060_Self* self = static_cast<Unk_7e9060_Self*>(a0);
    void* r0 = Unk_7e9b30_getField18(static_cast<const Unk_7e9b30*>(a4));
    bool r1 = Unk_7e9bd0_get(static_cast<const Unk_7e9bd0*>(a4));
    if (!r1 || Unk_7e9be0_get(static_cast<const Unk_7e9be0*>(a4))) {
        if (!Unk_7e9bf0_get(static_cast<const Unk_7e9bf0*>(a4))) {
            u32 v0 = a2;
            if (v0 == 9 || Unk_7e9b70_getField30(static_cast<const Unk_7e9b70*>(a4)) == a2) {
                u16 r2 = Unk_7e9b50_getField3c(static_cast<const Unk_7e9b50*>(a4));
                if (!r2 ||
                    Unk_7e9b50_getField3c(static_cast<const Unk_7e9b50*>(a4)) < self->field_78) {
                    if (Unk_7e9bb0_get(static_cast<const Unk_7e9bb0*>(a4))) {
                        u32 v1 = a1;
                        if (v1 != 0x8e || Unk_7e9c00_get(static_cast<const Unk_7e9c00*>(a4))) {
                            Unk_7e9c10_Result* r3 =
                                Unk_7e9c10_getField20(static_cast<const Unk_7e9c10*>(a4));
                            if (static_cast<bool>(
                                    Unk_7e9c20_getField3e(static_cast<const Unk_7e9c20*>(a4)))) {
                                Unk_7e9c10_Result* p0 = r3;
                                u32 v2 = 0;
                                for (;;) {
                                    if (p0->field_0 == a1) {
                                        break;
                                    }
                                    u32 v3 = v2 + 1;
                                    if (v3 >=
                                        Unk_7e9c20_getField3e(static_cast<const Unk_7e9c20*>(a4))) {
                                        return r0;
                                    }
                                    p0 = p0 + 1;
                                    v2 = v3;
                                }
                                if (!a3 || !Unk_7e92a0(self, a4, a1)) {
                                    Unk_7e9cc0(static_cast<Unk_7e9b00_Node*>(a4), true);
                                    Unk_7e9060_Local98 l0;
                                    l0.field_0 = self->field_0;
                                    l0.field_8 = self->field_8;
                                    l0.field_10 = self->field_10;
                                    l0.field_18 = self->field_18;
                                    l0.field_20 = self->field_20;
                                    l0.field_28 = self->field_28;
                                    l0.field_30 = self;
                                    l0.field_38 = self->field_70;
                                    l0.field_40 = a4;
                                    u64 v4 = p0->field_8;
                                    reinterpret_cast<void (*)(void*, u32)>(v4)(
                                        &l0,
                                        Unk_7e9b90_getField3a(static_cast<const Unk_7e9b90*>(a4)));
                                    if (Unk_7e9be0_get(static_cast<const Unk_7e9be0*>(a4))) {
                                        Unk_7e9a50_set(static_cast<Unk_7e9a50*>(a4));
                                    } else {
                                        Unk_7e9cc0(static_cast<Unk_7e9b00_Node*>(a4), false);
                                    }
                                    if (Unk_7e9bc0_get(static_cast<const Unk_7e9bc0*>(a4))) {
                                        void* p1 = r0;
                                        void* p2;
                                        for (;;) {
                                            if (p1 == nullptr) {
                                                p2 = nullptr;
                                                break;
                                            }
                                            if (Unk_7e9bb0_get(
                                                    static_cast<const Unk_7e9bb0*>(p1))) {
                                                p2 = p1;
                                                break;
                                            }
                                            void* r4 = Unk_7e9b30_getField18(
                                                static_cast<const Unk_7e9b30*>(a4));
                                            p1 = r4;
                                        }
                                        if (a4 == nullptr) {
                                            return p2;
                                        }
                                        if (!Unk_7e9bb0_get(static_cast<const Unk_7e9bb0*>(a4))) {
                                            return p2;
                                        }
                                        if (Unk_7e9bd0_get(static_cast<const Unk_7e9bd0*>(a4))) {
                                            Unk_7e9ca0(static_cast<Unk_7e9b00_Node*>(a4), true);
                                            return p2;
                                        }
                                        Unk_7eaee0(
                                            Unk_7fe240_getField88(
                                                static_cast<const Unk_7fe240*>(self->field_8)),
                                            static_cast<Unk_7e9b00_Node*>(a4));
                                        return p2;
                                    }
                                    return r0;
                                }
                                return r0;
                            }
                            return r0;
                        }
                        return r0;
                    }
                    return r0;
                }
                return r0;
            }
            return r0;
        }
        return r0;
    }
    return r0;
}
