// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_5a00c0;
struct Unk_5a0600;
template <u32 Size>
struct Unk_Item {
    u64 _0[Size / 8];
};
template <typename T, u32 At, typename K>
struct Unk_KeyIs {
    const K& key;
    bool operator()(const T& item) const {
        return *reinterpret_cast<const K*>(reinterpret_cast<const u8*>(&item) + At) == key;
    }
};
struct Unk_59f870_S0 {
    u64 _0[0x14];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_59f870_S0, field_a0, 0xa0);
struct Unk_59f870_Self {
    u64 _0[0x2];
    void* field_10;
    void* field_18;
    void* field_20;
    u8 _28[0x20];
    f32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_59f870_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59f870_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_59f870_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_59f870_Self, field_48, 0x48);
u32 Unk_5a0600_getField28(const Unk_5a0600*);
void Unk_5a0580(void*, f32);
void Unk_59fb40(void*, void*, u32, u32);
void Unk_59fa70(void*, f32);
u64* Unk_5a00c0_getField8Ptr(Unk_5a00c0*);

// 0x710059f870
void Unk_59f870(void* a0, u32 a1, f32 a2) {
    Unk_59f870_Self* self = static_cast<Unk_59f870_Self*>(a0);
    if (a1 != 2) {
        if (a1 == 0) {
            void* p0 = self->field_18;
            void* p1 = self->field_20;
            if (p0 != p1) {
                void* p2 = p0;
                do {
                    u32 r0 = Unk_5a0600_getField28(static_cast<const Unk_5a0600*>(p2));
                    Unk_5a0580(p2, a2);
                    u32 r1 = Unk_5a0600_getField28(static_cast<const Unk_5a0600*>(p2));
                    if (r0 != r1) {
                        Unk_59fb40(self, p2, r0, r1);
                    }
                    p2 = static_cast<u8*>(p2) + 0x30;
                } while (p1 != p2);
            }
        } else {
            if (a1 == 1) {
                Unk_59fa70(self, a2);
            }
        }
    } else {
        void* p3 = self->field_18;
        void* p4 = self->field_20;
        void* p5 = p3;
        for (;;) {
            if (p5 == p4) {
                break;
            }
            if (Unk_5a0600_getField28(static_cast<const Unk_5a0600*>(p5)) == 1 &&
                self->field_10 != nullptr) {
                u64* r2 = Unk_5a00c0_getField8Ptr(static_cast<Unk_5a00c0*>(p5));
                void* p6 = self->field_10;
                Unk_59f870_S0* p7 = reinterpret_cast<Unk_59f870_S0*>(
                    &*std::find_if(reinterpret_cast<std::vector<Unk_Item<0x120>>*>(p6)->begin(),
                                   reinterpret_cast<std::vector<Unk_Item<0x120>>*>(p6)->end(),
                                   Unk_KeyIs<Unk_Item<0x120>, 0x0, u64>{*r2}));
                if (p7 != reinterpret_cast<Unk_59f870_S0*>(
                              &*reinterpret_cast<std::vector<Unk_Item<0x120>>*>(p6)->end())) {
                    u64 v0 = p7->field_a0;
                    if (v0 != 0) {
                        reinterpret_cast<void (*)(void*, void*)>(v0)(
                            reinterpret_cast<u8*>(p7) + 0xc0, p5);
                        p5 = static_cast<u8*>(p5) + 0x30;
                    } else {
                        p5 = static_cast<u8*>(p5) + 0x30;
                    }
                } else {
                    p5 = static_cast<u8*>(p5) + 0x30;
                }
            } else {
                p5 = static_cast<u8*>(p5) + 0x30;
            }
        }
    }
    self->field_48 = a2;
}
