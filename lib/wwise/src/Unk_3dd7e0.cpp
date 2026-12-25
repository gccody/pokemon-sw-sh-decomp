// Scope: common
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
struct Unk_3dd7b0_Ctx;
struct Unk_2384ec0 {
    explicit Unk_2384ec0(Unk_3dd7b0_Ctx*);
};
struct Unk_23851d8 {
    explicit Unk_23851d8(Unk_3dd7b0_Ctx*);
};
struct Unk_23850d8 {
    explicit Unk_23850d8(Unk_3dd7b0_Ctx*);
};
struct Unk_2384fc0 {
    explicit Unk_2384fc0(Unk_3dd7b0_Ctx*);
};
Unk_2384ec0* Unk_3045e0(s32, u64);
void Unk_3df860(void*, void*);
u64 Unk_35f190(void*, u32, u32);
extern u32 Unk_2381488;


// 0x71003dd7e0
Unk_2384ec0* Unk_3dd7e0(u32 a0, u32 a1, Unk_3dd7b0_Ctx* a2) {
    if (a0 == 2) {
        Unk_2384ec0* r0 = Unk_3045e0(Unk_2381488, 0xf8);
        if (r0 == nullptr) {
            return nullptr;
        }
        Unk_3df860(r0, a2);
        return r0;
    }
    if (a0 == 0) {
        return nullptr;
    }
    u32 v0 = a1 >> 0x10;
    if (v0 == 0) {
        return nullptr;
    }
    if (v0 == 2) {
        if (a0 == 1) {
            Unk_2384ec0* r1 = Unk_3045e0(Unk_2381488, 0xa0);
            if (r1 == nullptr) {
                return nullptr;
            }
            new (r1) Unk_23851d8(a2);
            return r1;
        }
        if (a0 != 3) {
            return nullptr;
        }
        Unk_2384ec0* r2 = Unk_3045e0(Unk_2381488, 0x70);
        if (r2 == nullptr) {
            return nullptr;
        }
        new (r2) Unk_23850d8(a2);
        return r2;
    }
    if (v0 != 1) {
        return reinterpret_cast<Unk_2384ec0*>(Unk_35f190(a2, a0, a1));
    }
    if (a0 == 1) {
        Unk_2384ec0* r3 = Unk_3045e0(Unk_2381488, 0x98);
        if (r3 == nullptr) {
            return nullptr;
        }
        new (r3) Unk_2384fc0(a2);
        return r3;
    }
    if (a0 != 3) {
        return nullptr;
    }
    Unk_2384ec0* r4 = Unk_3045e0(Unk_2381488, 0x60);
    if (r4 == nullptr) {
        return nullptr;
    }
    new (r4) Unk_2384ec0(a2);
    return r4;
}
