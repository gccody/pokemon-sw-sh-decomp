// Scope: common
// The Poke Camp's app: the state that comes next, by its number. Placeholder names:
// rename once the classes are known.
#include "contents/common/framework.h"
#include "contents/common/next_state.h"

// The states' numbers, on the app's own object.
struct Unk_111ea30_Result {
    u8 _0[0x78];
    s32 field_78;  // the next state
    s32 field_7c;  // the one now
    s32 field_80;  // the one before
};
PKMN_OFFSET_ASSERT(Unk_111ea30_Result, field_78, 0x78);
Unk_111ea30_Result* Unk_111ea30(void*);
void Unk_1120170(void* app);
// The states.
class Unk_241fe30;
class Unk_2422f58;
class Unk_2423fd0;
class Unk_2423168;
class Unk_2422d48;
class Unk_2422ba8;
class Unk_2422c78;
class Unk_2422ad8;
class Unk_2422a08;
class Unk_24246c8;
void* Unk_11258d0(void*, void*, void*, void*);
void* Unk_1125a20(void*, void*, void*, void*);
void* Unk_1125b70(void*, void*, void*, void*);
void* Unk_1125de0(void*, void*, void*, void*);
void* Unk_1126090(void*, void*, void*, void*, void*);
// As Unk_Next (contents/common/next_state.h) for the makers with names of their own.
static inline Unk_239a418_Ref<Unk_239a418> Unk_1125f00_Make(void* allocator,
                                                            Unk_239a418_Ref<Unk_239a418> a,
                                                            Unk_239a418_Ref<Unk_239a418> b) {
    return Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>(Unk_New().Unk_1125f00(allocator, &a, &b)));
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_1125f00_From(void* allocator,
                                                            Unk_NextState_App* app) {
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_1125f00_Make(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_1125f00_Next(Unk_NextState_App* app) {
    return Unk_1125f00_From(Unk_e7c160(app), app);
}
template <class A>
static inline Unk_239a418_Ref<Unk_239a418> Unk_1126410_Make(void* allocator,
                                                            Unk_239a418_Ref<Unk_239a418> a,
                                                            Unk_239a418_Ref<Unk_239a418> b,
                                                            A& c) {
    return Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>(Unk_New().Unk_1126410(allocator, &a, &b, &c)));
}
template <class A>
static inline Unk_239a418_Ref<Unk_239a418> Unk_1126410_From(void* allocator,
                                                            Unk_NextState_App* app,
                                                            A& c) {
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_1126410_Make(allocator, app->vf2(), Unk_OtherHandle(app), c);
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
template <class A>
static inline Unk_239a418_Ref<Unk_239a418> Unk_1126410_Next(Unk_NextState_App* app, A c) {
    return Unk_1126410_From(Unk_e7c160(app), app, c);
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_11258d0_Make(void* allocator,
                                                            Unk_239a418_Ref<Unk_239a418> a,
                                                            Unk_239a418_Ref<Unk_239a418> b) {
    Unk_New unused;
    return Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>(Unk_11258d0(&unused, allocator, &a, &b)));
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_11258d0_From(void* allocator,
                                                            Unk_NextState_App* app) {
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_11258d0_Make(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_11258d0_Next(Unk_NextState_App* app) {
    return Unk_11258d0_From(Unk_e7c160(app), app);
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_1125a20_Make(void* allocator,
                                                            Unk_239a418_Ref<Unk_239a418> a,
                                                            Unk_239a418_Ref<Unk_239a418> b) {
    Unk_New unused;
    return Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>(Unk_1125a20(&unused, allocator, &a, &b)));
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_1125a20_From(void* allocator,
                                                            Unk_NextState_App* app) {
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_1125a20_Make(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_1125a20_Next(Unk_NextState_App* app) {
    return Unk_1125a20_From(Unk_e7c160(app), app);
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_1125b70_Make(void* allocator,
                                                            Unk_239a418_Ref<Unk_239a418> a,
                                                            Unk_239a418_Ref<Unk_239a418> b) {
    Unk_New unused;
    return Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>(Unk_1125b70(&unused, allocator, &a, &b)));
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_1125b70_From(void* allocator,
                                                            Unk_NextState_App* app) {
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_1125b70_Make(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_1125b70_Next(Unk_NextState_App* app) {
    return Unk_1125b70_From(Unk_e7c160(app), app);
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_1125de0_Make(void* allocator,
                                                            Unk_239a418_Ref<Unk_239a418> a,
                                                            Unk_239a418_Ref<Unk_239a418> b) {
    Unk_New unused;
    return Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>(Unk_1125de0(&unused, allocator, &a, &b)));
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_1125de0_From(void* allocator,
                                                            Unk_NextState_App* app) {
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_1125de0_Make(allocator, app->vf2(), Unk_OtherHandle(app));
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
static inline Unk_239a418_Ref<Unk_239a418> Unk_1125de0_Next(Unk_NextState_App* app) {
    return Unk_1125de0_From(Unk_e7c160(app), app);
}
template <class A>
static inline Unk_239a418_Ref<Unk_239a418> Unk_1126090_Make(void* allocator,
                                                            Unk_239a418_Ref<Unk_239a418> a,
                                                            Unk_239a418_Ref<Unk_239a418> b,
                                                            A& c) {
    Unk_New unused;
    return Unk_239a418_Ref<Unk_239a418>(
        static_cast<Unk_239a418*>(Unk_1126090(&unused, allocator, &a, &b, &c)));
}
template <class A>
static inline Unk_239a418_Ref<Unk_239a418> Unk_1126090_From(void* allocator,
                                                            Unk_NextState_App* app,
                                                            A& c) {
    Unk_239a418_Ref<Unk_239a418> made =
        Unk_1126090_Make(allocator, app->vf2(), Unk_OtherHandle(app), c);
    return static_cast<Unk_239a418_Ref<Unk_239a418>&&>(made);
}
template <class A>
static inline Unk_239a418_Ref<Unk_239a418> Unk_1126090_Next(Unk_NextState_App* app, A c) {
    return Unk_1126090_From(Unk_e7c160(app), app, c);
}

// 0x710111fa60 0x710111fa90
Unk_239a418_Ref<Unk_239a418> Unk_111fa60(Unk_NextState_App* app) {
    Unk_111ea30_Result* states = Unk_111ea30(app);
    s32 next = states->field_78;
    states->field_80 = states->field_7c;
    states->field_7c = next;
    states->field_78 = 0;
    Unk_1120170(app);
    if (states->field_80 == 18 || states->field_80 == 19)
        return Unk_239a418_Ref<Unk_239a418>();
    switch (next) {
        case 1:
            return Unk_Next<Unk_241fe30>(app);
        case 2:
            return Unk_Next<Unk_2422f58>(app);
        case 3:
            return Unk_Next<Unk_2423fd0>(app);
        case 4:
            return Unk_11258d0_Next(app);
        case 5:
            return Unk_1125a20_Next(app);
        case 6:
            return Unk_1125b70_Next(app);
        case 7:
            return Unk_Next<Unk_2423168>(app);
        case 8:
            return Unk_1125de0_Next(app);
        case 9:
            return Unk_1125f00_Next(app);
        case 10:
            return Unk_Next<Unk_2422d48>(app);
        case 11:
            return Unk_Next<Unk_2422ba8>(app);
        case 12:
            return Unk_Next<Unk_2422c78>(app);
        case 13:
            return Unk_Next<Unk_2422ad8>(app);
        case 14:
            return Unk_1126090_Next(app, static_cast<u32>(0));
        case 15:
            return Unk_1126090_Next(app, static_cast<u32>(1));
        case 16:
            return Unk_Next<Unk_2422a08>(app);
        case 17:
            return Unk_Next<Unk_24246c8>(app);
        case 18:
            return Unk_1126410_Next(app, static_cast<bool>(false));
        case 19:
            return Unk_1126410_Next(app, static_cast<bool>(true));
    }
    return Unk_239a418_Ref<Unk_239a418>();
}
