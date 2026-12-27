// Scope: common
// The camp shows what one of its objects asks for in its message view
// (Unk_2427f68): up to four messages, or one alone. Placeholder names: rename once
// the classes are known.
#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_126b1f0_Args.h"

struct Unk_125a0f0;
struct Unk_1263990;
struct Unk_2427f68_30;
struct Unk_126cd30;
struct Unk_126cd30_arg1;
struct Unk_126cd40;
struct Unk_126cd40_arg1;
struct Unk_126cd90;
struct Unk_126cd90_arg1;
struct Unk_126cda0;
struct Unk_126cda0_arg1;

[[gnu::visibility("hidden")]] bool Unk_126cc90(void* self);
[[gnu::visibility("hidden")]] void Unk_126cd20_update();
[[gnu::visibility("hidden")]] void Unk_126cd30_set(const Unk_126cd30* self,
                                                   Unk_126cd30_arg1* value);
[[gnu::visibility("hidden")]] void Unk_126cd40_set(const Unk_126cd40* self,
                                                   Unk_126cd40_arg1* value);
[[gnu::visibility("hidden")]] bool Unk_126cd50(void* self);
[[gnu::visibility("hidden")]] void Unk_126cd80_update();
[[gnu::visibility("hidden")]] void Unk_126cd90_set(const Unk_126cd90* self,
                                                   Unk_126cd90_arg1* value);
[[gnu::visibility("hidden")]] void Unk_126cda0_set(const Unk_126cda0* self,
                                                   Unk_126cda0_arg1* value);

// The camp.
class Unk_2427960 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType();
};

// A callable of the view: what it runs, and what it keeps.
class Unk_2427f68_Callable : public Unk_c6e010_Callable {
public:
    template <class Captured, class Call, class Dispose, class Copy, class Move>
    Unk_2427f68_Callable(const Captured& captured,
                         Call* call,
                         Dispose* dispose,
                         Copy* copy,
                         Move* move) {
        new (field_20) Captured(captured);
        field_0.field_0 = reinterpret_cast<void*>(call);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(copy);
        field_0.field_18 = reinterpret_cast<void (*)(void*, void*)>(move);
    }
};

class Unk_2427f68 {
public:
    void Unk_1263070(const Unk_239a418_Ref<Unk_2427f68_30>& messages);
    void Unk_12630d0(const u64& message);
    void Unk_1263340(const u64& message);
    void Unk_12633f0(f32 x, f32 y);
    bool Unk_1263600();
    void Unk_1263640();
    void Unk_1263a40(const Unk_2427f68_Callable& callable);
};
Unk_2427f68* Unk_125a0f0_getField90(const Unk_125a0f0* camp);
void Unk_1263990_setField190(Unk_1263990* view, f32 value);
Unk_239a418_Ref<Unk_239a418> Unk_e7eb10(u64 owner, u32 id);

struct Unk_126a460_Self : public Unk_239a418 {
    Unk_2427f68* Unk_GetView() const {
        return Unk_125a0f0_getField90(reinterpret_cast<const Unk_125a0f0*>(
            Unk_DynamicCast<Unk_2427960>(Unk_HandleObject(field_68))));
    }

    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[0x10];
    Unk_126b1f0_Args field_80;
};
PKMN_OFFSET_ASSERT(Unk_126a460_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_126a460_Self, field_80, 0x80);

inline void Unk_126a460_Call(Unk_c6e010_Callable& callable, Unk_2427f68* view) {
    reinterpret_cast<void (*)(void*, Unk_2427f68* const&)>(callable.field_0.field_0)(
        callable.field_20, view);
}

// 0x710126a460
bool Unk_126a460(void* a0, void* a1, void* a2) {
    Unk_126a460_Self* self = static_cast<Unk_126a460_Self*>(a0);
    const Unk_126b1f0_Args& args = *static_cast<const Unk_126b1f0_Args*>(a1);
    Unk_c6e010_Callable& callable = *static_cast<Unk_c6e010_Callable*>(a2);
    if (!self->Unk_GetView()->Unk_1263600())
        return false;
    self->field_80 = args;
    Unk_2427f68* view = self->Unk_GetView();
    view->Unk_1263070(reinterpret_cast<const Unk_239a418_Ref<Unk_2427f68_30>&>(
        static_cast<const Unk_239a418_Ref<Unk_239a418>&>(Unk_e7eb10(
            Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(self->field_60))->field_b8, 2))));
    view->Unk_12633f0(400.0f, 0.0f);
    const u64 none = 0xcbf29ce484222645;
    if (args.field_0 != none) {
        view->Unk_1263340(u64(args.field_0));
        if (args.field_8 != none) {
            view->Unk_1263340(u64(args.field_8));
            if (args.field_10 != none) {
                view->Unk_1263340(u64(args.field_10));
                if (args.field_18 != none)
                    view->Unk_1263340(u64(args.field_18));
            }
        }
    } else if (self->field_80.field_330 > 0) {
        Unk_1263990_setField190(reinterpret_cast<Unk_1263990*>(view), self->field_80.field_330);
    }
    if (self->field_80.field_20.field_0.field_0) {
        view->Unk_1263a40(Unk_2427f68_Callable(self, Unk_126cc90, Unk_126cd20_update,
                                               Unk_126cd30_set, Unk_126cd40_set));
    } else if (self->field_80.field_220.field_0) {
        view->Unk_1263a40(Unk_2427f68_Callable(self, Unk_126cd50, Unk_126cd80_update,
                                               Unk_126cd90_set, Unk_126cda0_set));
    }
    if (callable.field_0)
        Unk_126a460_Call(callable, view);
    view->Unk_12630d0(u64(self->field_80.field_2a0));
    view->Unk_1263640();
    return true;
}
