// Scope: common
// A state of the cooking app: it looks its two views up by name, and shows one of them what's
// been picked. Placeholder names: rename once the class is known.
#include <types.h>

#include "contents/common/framework.h"
#include "unsorted/Unk_add740_Callable.h"

// The two views, "cooking_dining" and "cooking_result".
class Unk_2428b48;
class Unk_2428228;

// The app (type 0x71027ed650).
class Unk_2427960 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    void* field_60;
};

class Unk_126fbc0_Self : public Unk_23f43c8 {
public:
    u32 field_78;
    Unk_239a418_Ref<Unk_239a418> field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
    u8 _90[0xa0 - 0x90];
    Unk_239a418_Ref<Unk_239a418> field_a0[2];
    Unk_239a418_Ref<Unk_239a418> field_b0[3];
    u8 _c8[0x1];
    bool field_c9;
    u8 _ca[0xd0 - 0xca];
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_126fbc0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_126fbc0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_126fbc0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_126fbc0_Self, field_c9, 0xc9);
PKMN_OFFSET_ASSERT(Unk_126fbc0_Self, field_d0, 0xd0);

// What a callable holds: an object and a member function of it.
struct Unk_1271e60 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_1271e60, 0x18);

bool Unk_1271cd0(void*, u64, u64);
void Unk_126fef0(void* self, u64 arg1);
void Unk_1273210(void*, u32, void*);
void Unk_12732b0(void*, u32, void*);
void Unk_12733f0(void*, void*);
void Unk_1271e30_call(void*, const u32*);

// 0x7101271e50
void Unk_1271e50_update() {}

// 0x7101271e60
void Unk_1271e60_set(const Unk_1271e60* self, Unk_1271e60* value) {
    *value = *self;
}

struct Unk_1271e80 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_1271e80, 0x18);

// 0x7101271e80
void Unk_1271e80_set(const Unk_1271e80* self, Unk_1271e80* value) {
    *value = *self;
}

inline void Unk_SetTop(void* view, u32 index, Unk_239a418_Ref<Unk_239a418> ref) {
    Unk_1273210(view, index, &ref);
}
inline void Unk_SetBottom(void* view, u32 index, Unk_239a418_Ref<Unk_239a418> ref) {
    Unk_12732b0(view, index, &ref);
}

// NON_MATCHING: the original computes the address of the reference before the branches and loads
// through it (one more instruction).
// 0x7101270970
void Unk_1270970(void* a0, u32 index) {
    Unk_126fbc0_Self* self = static_cast<Unk_126fbc0_Self*>(a0);
    const s32 at = static_cast<s32>(index);
    const Unk_239a418_Ref<Unk_239a418>& top = self->field_b0[at];
    void* view = self->field_80.m_ptr;
    if (self->field_d0 == 4) {
        Unk_SetTop(view, index, Unk_239a418_Ref<Unk_239a418>(top.m_ptr));
        if (index == 1) {
            for (s32 i = 0; i < 2; ++i) {
                if (self->field_a0[i].m_ptr != nullptr)
                    Unk_SetBottom(self->field_80.m_ptr, i, self->field_a0[i]);
            }
            self->field_c9 = true;
        }
    } else {
        Unk_SetTop(view, index, top);
        if (self->field_a0[at].m_ptr != nullptr)
            Unk_SetBottom(self->field_80.m_ptr, index, self->field_a0[at]);
        if (index == 1)
            self->field_c9 = true;
    }
}

inline void Unk_SetPicked(void* view, Unk_add740_Callable callable) {
    Unk_12733f0(view, &callable);
}

// Holds the object: the reference it held before is dropped last.
template <class T>
inline void Unk_Hold(Unk_239a418_Ref<Unk_239a418>& to, T* object) {
    Unk_239a418_Ref<Unk_239a418> held(reinterpret_cast<Unk_239a418*>(object));
    std::swap(to.m_ptr, held.m_ptr);
}

// 0x710126fbc0
void Unk_126fbc0(void* a0) {
    Unk_126fbc0_Self* self = static_cast<Unk_126fbc0_Self*>(a0);
    self->field_78 = 0;
    Unk_Hold(self->field_80, Unk_StateView<Unk_2428b48>(self, "cooking_dining"));
    Unk_Hold(self->field_88, Unk_StateView<Unk_2428228>(self, "cooking_result"));
    u64 found = 0;
    if (Unk_1271cd0(Unk_DynamicCast<Unk_2427960>(Unk_HandleObject(self->field_68))->field_60,
                    0xa768f3f26f75fc39, reinterpret_cast<u64>(&found)))
        Unk_126fef0(self, found);
    void* view = self->field_80.m_ptr;
    const Unk_add740_Callable callable(self, &Unk_1270970, &Unk_1271e30_call, &Unk_1271e50_update,
                                       &Unk_1271e60_set, &Unk_1271e80_set);
    Unk_SetPicked(view, callable);
}
