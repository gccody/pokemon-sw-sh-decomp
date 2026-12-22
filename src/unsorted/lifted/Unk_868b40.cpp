// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e8c60;
struct Unk_7e9b00_Node;
struct Unk_7e9ba0;
struct Unk_7eaac0_Pool;
struct Unk_7ee6b0;
struct Unk_7ee6b0_Action;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_86b7f0_Local50 {
    u8 _0[0x9];
    u8 field_9;
    u8 _a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_86b7f0_Local50, field_9, 0x9);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_7e8c60_call(const Unk_7e8c60*);
void* Unk_7eafc0(const Unk_7eaac0_Pool*, u8, u8);
void* Unk_7eb050(const Unk_7eaac0_Pool*, Unk_7e9b00_Node*, bool);
u16 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
u32 Unk_7e9a00(u64, u8);
void Unk_7e8d00(void*, void*);
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7f2650(const Unk_7ee6b0*, u8, u8, Unk_7ee6b0_Action*);
bool Unk_7cbf80(void*, u8, u8);
void Unk_819640_call(const Unk_819640*, u32, u32);

// 0x7100868b40
void Unk_868b40(void* a0, Unk_7ee6b0* a1, u32 a2) {
    u32 r0 = Unk_7ee6b0_getField7d(reinterpret_cast<const Unk_7ee6b0*>(a1));
    void* r1 = Unk_7e8c60_call(static_cast<const Unk_7e8c60*>(a0));
    void* r2 = Unk_7eafc0(static_cast<const Unk_7eaac0_Pool*>(r1), 0, static_cast<u8>(r0));
    if (r2 == nullptr) {
        return;
    }
    void* p0 = r2;
    do {
        void* r3 = Unk_7eb050(static_cast<const Unk_7eaac0_Pool*>(r1),
                              static_cast<Unk_7e9b00_Node*>(p0), false);
        u16 r4 = Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(p0));
        if (r4 == a2 && Unk_7e9a00(reinterpret_cast<u64>(p0), 6) == 0) {
            Unk_7e8d00(a0, p0);
        }
        p0 = r3;
    } while (p0 != nullptr);
}

// 0x710086b7f0
void Unk_86b7f0(void* a0, u8 a1) {
    void** self = static_cast<void**>(a0);
    u32 r0 = Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 2);
    if (r0 != a1) {
        return;
    }
    void* r1 = Unk_8196d0(reinterpret_cast<const Unk_819600_Self*>(self), a1);
    Unk_86b7f0_Local50 l0;
    bool r2 = Unk_7f2650(static_cast<const Unk_7ee6b0*>(r1), 0, 0,
                         reinterpret_cast<Unk_7ee6b0_Action*>(&l0));
    if (r2) {
        u32 v0 = 1;
        bool r4;
        do {
            void* p0 = *self;
            u8 v1 = l0.field_9;
            bool r3 = Unk_7cbf80(p0, a1, v1);
            if (!r3) {
                return;
            }
            u32 v2 = v0 + 1;
            r4 = Unk_7f2650(static_cast<const Unk_7ee6b0*>(r1), 0, static_cast<u8>(v0),
                            reinterpret_cast<Unk_7ee6b0_Action*>(&l0));
            v0 = v2;
        } while (r4);
    }
    Unk_819640_call(reinterpret_cast<const Unk_819640*>(self), 0x25, 0x27);
}
