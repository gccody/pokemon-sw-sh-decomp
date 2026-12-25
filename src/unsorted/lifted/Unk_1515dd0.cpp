// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_e83430;
struct Unk_e83850;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
struct Unk_1515dd0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1515dd0_Self_2b0;
struct Unk_1515dd0_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_1515dd0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1515dd0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1515dd0_Self, field_2b0, 0x2b0);
struct Unk_1515dd0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1515dd0_Self_2b0, field_48, 0x48);
struct Unk_1f36550_Data {
    u64 _0[0x1];
    u8 field_8[0x8];
    u8 field_10[0x8];
    u8 field_18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f36550_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f36550_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1f36550_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f36550_Data, field_20, 0x20);
struct Unk_1f36578_Data {
    u64 _0[0x1];
    u8 field_8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f36578_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f36578_Data, field_10, 0x10);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
f32 Unk_e83a20(void*, void*);
void Unk_14ab040(u64, const u64&, bool);
extern Unk_1f36550_Data Unk_1f36550 __attribute__((visibility("hidden")));
extern Unk_1f36578_Data Unk_1f36578 __attribute__((visibility("hidden")));

// 0x7101515dd0
void Unk_1515dd0(void* a0) {
    Unk_1515dd0_Self* self = static_cast<Unk_1515dd0_Self*>(a0);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), &Unk_1f36550);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f36550.field_8);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f36550.field_10);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f36550.field_18);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f36550.field_20);
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &Unk_1f36578);
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100),
               *reinterpret_cast<u64*>(&Unk_1f36578), Unk_e83a20(self->field_100, &Unk_1f36578));
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), Unk_1f36578.field_8);
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100),
               *reinterpret_cast<u64*>(Unk_1f36578.field_8),
               Unk_e83a20(self->field_100, Unk_1f36578.field_8));
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), Unk_1f36578.field_10);
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100),
               *reinterpret_cast<u64*>(Unk_1f36578.field_10),
               Unk_e83a20(self->field_100, Unk_1f36578.field_10));
    Unk_1515dd0_Self_2b0* p0 = Unk_Copied(self->field_2b0);
    Unk_14ab040(reinterpret_cast<u64>(p0), 0x3e0f799fe399f864, 0);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1515dd0_Self_2b0_48*>(&p0->field_48)->vf3();
    }
}
