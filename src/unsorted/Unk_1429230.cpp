// Scope: common
//
// The staff roll's playing: its rows follow the film's time. Placeholder names: rename once the
// classes are known.
#include "contents/common/cast.h"
#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"

class Unk_2439900 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_14249a0;
u64 Unk_14249a0_getField68(const Unk_14249a0* self);
bool Unk_660940(void* film);
u64 Unk_660a00(void* film, u32 kind);
u32 Unk_1426ea0(void* rows, void* shown, f32 time);
void Unk_1428070(void* view);
void Unk_14281c0(void* view, void* row);
void Unk_1429350(void* state);

// What the app is asked for when the film is over.
class Unk_1429230_Next {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(bool);
};
struct Unk_1429230_Main {
    u8 _0[0x58];
    Unk_1429230_Next* field_58;
};
struct Unk_1429230_Row {
    u8 _0[0x20];
};
struct Unk_1429230_Self {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;  // the app's handle
    u8 _70[0x8];
    void* field_78;               // the view
    void* field_80;               // the film
    void* field_88;               // the rows
    Unk_1429230_Row field_90[1];  // the ones on the screen
};
PKMN_OFFSET_ASSERT(Unk_1429230_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1429230_Self, field_90, 0x90);

// How far the film is, in seconds.
inline f32 Unk_TimeOf(void* film) {
    return static_cast<f32>(static_cast<s64>(Unk_660a00(film, 1))) / 1e+06f;
}

inline void Unk_ShowAll(void* const& view, Unk_1429230_Row* rows, s32 count) {
    for (s32 i = 0; i < count; ++i)
        Unk_14281c0(view, &rows[i]);
}

// 0x7101429230
bool Unk_1429230(void* a0) {
    Unk_1429230_Self* self = static_cast<Unk_1429230_Self*>(a0);
    if (Unk_660940(self->field_80)) {
        Unk_1428070(self->field_78);
        Unk_2439900* app = Unk_DynamicCast<Unk_2439900>(Unk_HandleObject(self->field_68));
        reinterpret_cast<Unk_1429230_Main*>(
            Unk_14249a0_getField68(reinterpret_cast<const Unk_14249a0*>(app)))
            ->field_58->vf13(false);
        return true;
    }
    const s32 count = Unk_1426ea0(self->field_88, self->field_90, Unk_TimeOf(self->field_80));
    Unk_1428070(self->field_78);
    Unk_ShowAll(self->field_78, self->field_90, count);
    Unk_1429350(self);
    return false;
}
