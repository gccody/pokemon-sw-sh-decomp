// Scope: common
// An area's object made of a single model takes over its settings, makes the node it hangs from
// when it isn't given one, and says what its model is loaded by. Placeholder names: rename once
// the classes are known.
#include "unsorted/unk_b2b110/Unk_23cf3c0.h"
#include "unsorted/unk_b2b110/Unk_23cf5c8.h"

struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};
struct Unk_ea9e40;
void Unk_ea9e50(void* self, void* object, void* name);
void Unk_ea9e40_call(const Unk_ea9e40* self, void* name);
Unk_23d2148_Id* Unk_b364c0(void* names, u32 which);
u64* Unk_b87a10(void* self, void* out, void* a2, void* a3, void* a4);

// What it looks like.
struct Unk_b875b0_Look {
    u32 field_0 = 0;
    u16 field_4 = 0;
    u32 field_8 = 0;
    u16 field_c = 0;
    alignas(8) u32 field_10 = 0;
    u32 field_14 = 0;
    u32 field_18 = static_cast<u32>(-1);
};
PKMN_OFFSET_ASSERT(Unk_b875b0_Look, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_b875b0_Look, 0x20);

class Unk_b875b0_Settings : public Unk_23cf648 {
public:
    Unk_b875b0_Look field_30;
    Unk_23d2148_Id field_50;
    Unk_23d2148_Handle field_58;
    Unk_23cf2b8_Pair field_60;
    Unk_23d2148_Handle field_70;
    bool field_78;
};
PKMN_OFFSET_ASSERT(Unk_b875b0_Settings, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b875b0_Settings, field_78, 0x78);

class Unk_23d1de8 : public Unk_b7c4f0_Object {
public:
    void* field_a0;
    Unk_b875b0_Look field_a8;
    Unk_23d2148_Id field_c8;
    bool field_d0;
    u32 field_d4;
    u32 field_d8;
    u32 field_dc;
    Unk_23d2148_Handle field_e0;
    Unk_239a418_Ref<Unk_23c1a68> field_e8;
    Unk_23d2148_Handle field_f0;
};
PKMN_OFFSET_ASSERT(Unk_23d1de8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23d1de8, field_f0, 0xf0);

// Puts the node where another is.
static inline void Unk_b875b0_Copy(Unk_239a418_Ref<Unk_23c1a68> self,
                                   Unk_239a418_Ref<Unk_23c1a68> other,
                                   const Unk_23cf2b8_Pair* place) {
    Unk_ea9e50(&self, &other, const_cast<Unk_23cf2b8_Pair*>(place));
}
// Puts the node where the settings say.
static inline void Unk_b875b0_Load(Unk_239a418_Ref<Unk_23c1a68> self,
                                   const Unk_23cf2b8_Pair* place) {
    Unk_ea9e40_call(reinterpret_cast<const Unk_ea9e40*>(&self),
                    const_cast<Unk_23cf2b8_Pair*>(place));
}

// 0x7100b875b0
void Unk_b875b0(void* object, void* given, void* out, void* isPlain) {
    Unk_23d1de8* self = static_cast<Unk_23d1de8*>(object);
    const Unk_b875b0_Settings* settings = static_cast<const Unk_b875b0_Settings*>(given);
    self->field_68 = reinterpret_cast<Unk_239a418_Allocator*>(settings->field_10);
    self->field_78 = settings->field_20;
    self->field_70 = reinterpret_cast<const Unk_23d2148_Handle&>(settings->field_18);
    self->field_7c = settings->field_24;
    self->field_a0 = reinterpret_cast<void*>(settings->field_28);
    self->field_a8 = settings->field_30;
    self->field_c8 = settings->field_50;
    self->field_d0 = settings->field_78;
    if (self->field_c8 == *Unk_b364c0(self->field_a0, 0x1f))
        self->field_c8 = *Unk_b364c0(self->field_a0, 0x20);
    if (Unk_23d2148_IsAlive(settings->field_58)) {
        self->field_f0 = settings->field_58;
    } else {
        self->field_e8 =
            Unk_239a418_Ref<Unk_23c1a68>(Unk_New().Create<Unk_23c1a68>(self->field_68));
        self->field_f0 = self->field_e8.Get()->vf2();
        if (settings->field_25) {
            self->field_e8.Get()->field_170.Get()->field_138 |= 1;
            self->field_e8.Get()->field_178.Get()->field_138 |= 1;
        }
        if (Unk_23d2148_IsAlive(settings->field_70))
            Unk_b875b0_Copy(self->field_e8,
                            std::move(Unk_23d2148_LockIn<Unk_23c1a68>(settings->field_70)),
                            &settings->field_60);
        else
            Unk_b875b0_Load(self->field_e8, &settings->field_60);
    }
    Unk_23d0970_Pair files;
    Unk_b87a10(self, &files, &self->field_d4, &self->field_d8, &self->field_dc);
    Unk_23d0970 wanted;
    wanted.field_10 = reinterpret_cast<u64>(self->field_68);
    wanted.field_18 = self->field_78;
    wanted.field_20 = self->field_70;
    wanted.field_28 = files;
    wanted.field_38 = self->field_a8.field_14;
    wanted.field_40 = self->field_68;
    *static_cast<Unk_23d0970*>(out) = wanted;
    *static_cast<bool*>(isPlain) = self->field_c8 == *Unk_b364c0(self->field_a0, 0x18);
}
