// Scope: common
// The camp's searches of a scene (an Unk_27771c8) for objects of a kind that a
// filter takes: the calls of callables made elsewhere (each is in a table of
// functions only), and the lookups they share (src/unsorted/Unk_1123eb0.h).
//
// `Unk_FindFirst<T>`'s call gives whether any T is left after the filter;
// `Unk_ForEachPair<T>`'s calls the filter with each T of one scene and each of
// another. Both are in the callable's own functor, a local class of the place
// that makes it: with internal linkage, clang inlines the search into it
// first and then the whole into the call, which optimizes the code twice (the
// callable's storage in two blocks, 0x71011243a4).
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_1123eb0.h"

bool Unk_bf0730(u64 object);

// The type 0x71027d8f98: its getter and its kind test are out of line.
class Unk_27d8f98 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
template <>
inline bool Unk_61a530<Unk_27d8f98>(Unk_239a498* object) {
    return Unk_bf0730(reinterpret_cast<u64>(object));
}

// The type 0x71027e9f48: its kind test is out of line.
class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
template <>
bool Unk_61a530<Unk_27e9f48>(Unk_239a498* object);

class Unk_2419968 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};

class Unk_241b428 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};

class Unk_241b710 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};

class Unk_241c720 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_241c508 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241c720::Unk_GetType());
        return &type;
    }
};

// 0x71011243d0
template Unk_27e9f48* Unk_Collect<Unk_27e9f48>(Unk_27771c8*, const Unk_Collector<Unk_27e9f48>&);
// 0x71011266f0
template Unk_27d8f98* Unk_Collect<Unk_27d8f98>(Unk_27771c8*, const Unk_Collector<Unk_27d8f98>&);
// 0x7101123eb0
template Unk_2419968* Unk_Collect<Unk_2419968>(Unk_27771c8*, const Unk_Collector<Unk_2419968>&);
// 0x7101124d10
template Unk_241b428* Unk_Collect<Unk_241b428>(Unk_27771c8*, const Unk_Collector<Unk_241b428>&);
// 0x7101126e80
template Unk_241b710* Unk_Collect<Unk_241b710>(Unk_27771c8*, const Unk_Collector<Unk_241b710>&);
// 0x710122a5f0
template Unk_241c508* Unk_Collect<Unk_241c508>(Unk_27771c8*, const Unk_Collector<Unk_241c508>&);
// 0x7101127360
template Unk_27e9f48* Unk_59bee0<Unk_27e9f48>(Unk_27771c8*, const Unk_59bee0_Tag<Unk_27e9f48>&);

// The functions of the callables the searches make: the call with an object
// (src/unsorted/lifted), and what disposes of, copies and moves its captures.
void Unk_1124610(void* captures, void* item);
void Unk_1124670_update();
struct Unk_1124680;
void Unk_1124680_set(const Unk_1124680* self, Unk_1124680* to);
struct Unk_1124690;
void Unk_1124690_set(const Unk_1124690* self, Unk_1124690* to);
void Unk_1126840(void* captures, void* item);
void Unk_11268a0_update();
struct Unk_11268b0;
void Unk_11268b0_set(const Unk_11268b0* self, Unk_11268b0* to);
struct Unk_11268c0;
void Unk_11268c0_set(const Unk_11268c0* self, Unk_11268c0* to);
void Unk_1146800(void* captures, void* item);
void Unk_1146860_update();
struct Unk_1146870;
void Unk_1146870_set(const Unk_1146870* self, Unk_1146870* to);
struct Unk_1146880;
void Unk_1146880_set(const Unk_1146880* self, Unk_1146880* to);
void Unk_1231f30(void* captures, void* item);
void Unk_1231f90_update();
struct Unk_1231fa0;
void Unk_1231fa0_set(const Unk_1231fa0* self, Unk_1231fa0* to);
struct Unk_1231fb0;
void Unk_1231fb0_set(const Unk_1231fb0* self, Unk_1231fb0* to);
void Unk_12321a0(void* captures, void* item);
void Unk_1232200_update();
struct Unk_1232210;
void Unk_1232210_set(const Unk_1232210* self, Unk_1232210* to);
struct Unk_1232220;
void Unk_1232220_set(const Unk_1232220* self, Unk_1232220* to);
void Unk_12344a0(void* captures, void* item);
void Unk_12344f0_update();
struct Unk_1234500;
void Unk_1234500_set(const Unk_1234500* self, Unk_1234500* to);
struct Unk_1234510;
void Unk_1234510_set(const Unk_1234510* self, Unk_1234510* to);
void Unk_11270d0(void* captures, void* item);
void Unk_1127250_update();
struct Unk_11272d0;
void Unk_11272d0_set(const Unk_11272d0* self, Unk_11272d0* to);
struct Unk_11272e0;
void Unk_11272e0_set(const Unk_11272e0* self, Unk_11272e0* to);
void Unk_1127260(void* captures, void* item);
void Unk_11272a0_update();
struct Unk_11272b0;
void Unk_11272b0_set(const Unk_11272b0* self, Unk_11272b0* to);
struct Unk_11272c0;
void Unk_11272c0_set(const Unk_11272c0* self, Unk_11272c0* to);
void Unk_1168be0(void* captures, void* item);
void Unk_1168d60_update();
struct Unk_1168de0;
void Unk_1168de0_set(const Unk_1168de0* self, Unk_1168de0* to);
struct Unk_1168df0;
void Unk_1168df0_set(const Unk_1168df0* self, Unk_1168df0* to);
void Unk_1168d70(void* captures, void* item);
void Unk_1168db0_update();
struct Unk_1168dc0;
void Unk_1168dc0_set(const Unk_1168dc0* self, Unk_1168dc0* to);
struct Unk_1168dd0;
void Unk_1168dd0_set(const Unk_1168dd0* self, Unk_1168dd0* to);

namespace {

const Unk_CallableFunctions Unk_1124610_Functions = {
    &Unk_1124610,
    &Unk_1124670_update,
    reinterpret_cast<void (*)()>(&Unk_1124680_set),
    reinterpret_cast<void (*)()>(&Unk_1124690_set),
};
const Unk_CallableFunctions Unk_1126840_Functions = {
    &Unk_1126840,
    &Unk_11268a0_update,
    reinterpret_cast<void (*)()>(&Unk_11268b0_set),
    reinterpret_cast<void (*)()>(&Unk_11268c0_set),
};
const Unk_CallableFunctions Unk_1146800_Functions = {
    &Unk_1146800,
    &Unk_1146860_update,
    reinterpret_cast<void (*)()>(&Unk_1146870_set),
    reinterpret_cast<void (*)()>(&Unk_1146880_set),
};
const Unk_CallableFunctions Unk_1231f30_Functions = {
    &Unk_1231f30,
    &Unk_1231f90_update,
    reinterpret_cast<void (*)()>(&Unk_1231fa0_set),
    reinterpret_cast<void (*)()>(&Unk_1231fb0_set),
};
const Unk_CallableFunctions Unk_12321a0_Functions = {
    &Unk_12321a0,
    &Unk_1232200_update,
    reinterpret_cast<void (*)()>(&Unk_1232210_set),
    reinterpret_cast<void (*)()>(&Unk_1232220_set),
};
const Unk_CallableFunctions Unk_12344a0_Functions = {
    &Unk_12344a0, &Unk_12344f0_update, reinterpret_cast<void (*)()>(&Unk_1234500_set),
    reinterpret_cast<void (*)()>(&Unk_1234510_set)};
const Unk_CallableFunctions Unk_1127260_Functions = {
    &Unk_1127260,
    &Unk_11272a0_update,
    reinterpret_cast<void (*)()>(&Unk_11272b0_set),
    reinterpret_cast<void (*)()>(&Unk_11272c0_set),
};
const Unk_CallableFunctions Unk_11270d0_Functions = {
    &Unk_11270d0,
    &Unk_1127250_update,
    reinterpret_cast<void (*)()>(&Unk_11272d0_set),
    reinterpret_cast<void (*)()>(&Unk_11272e0_set),
};
const Unk_CallableFunctions Unk_1168d70_Functions = {
    &Unk_1168d70,
    &Unk_1168db0_update,
    reinterpret_cast<void (*)()>(&Unk_1168dc0_set),
    reinterpret_cast<void (*)()>(&Unk_1168dd0_set),
};
const Unk_CallableFunctions Unk_1168be0_Functions = {
    &Unk_1168be0,
    &Unk_1168d60_update,
    reinterpret_cast<void (*)()>(&Unk_1168de0_set),
    reinterpret_cast<void (*)()>(&Unk_1168df0_set),
};

// The first T of a scene's that the filter takes, if any.
template <class T, const Unk_CallableFunctions& Functions>
struct Unk_FindFirst {
    struct Captures {
        T** field_0;
        void* field_8;
    };
    bool operator()(Unk_SceneRef scene) const {
        T* found = nullptr;
        Unk_ForEach<T>(scene, Unk_ItemCallable(Captures{&found, field_0}, Functions));
        return found != nullptr;
    }

    void* field_0;
};

// Whether the filter takes any T of a scene's: it's called with all of them.
template <class T, const Unk_CallableFunctions& Functions>
struct Unk_AnyOf {
    struct Captures {
        bool* field_0;
        void* field_8;
    };
    bool operator()(Unk_SceneRef scene) const {
        bool any = false;
        Unk_ForEach<T>(scene, Unk_ItemCallable(Captures{&any, field_0}, Functions));
        return any;
    }

    void* field_0;
};

// Calls the filter with each T of `second` and an object of the first scene.
template <class T, const Unk_CallableFunctions& Functions>
struct Unk_ForEachSecond {
    struct Captures {
        void* field_0;
        T** field_8;
    };
    void operator()(T* first) const {
        Unk_ForEach<T>(*field_0, Unk_ItemCallable(Captures{field_8, &first}, Functions));
    }

    const Unk_SceneRef* field_0;
    void* field_8;
};

// Calls the filter with each T of a scene's and each of another's.
template <class T, const Unk_CallableFunctions& Functions>
struct Unk_ForEachPair {
    struct Captures {
        const Unk_SceneRef* field_0;
        void* field_8;
    };
    void operator()(Unk_SceneRef first, Unk_SceneRef second) const {
        Unk_ForEach<T>(first, Unk_ItemCallable(Captures{&second, field_0}, Functions));
    }

    void* field_0;
};

}  // namespace

struct Unk_1124210;
struct Unk_1124210_arg1 : Unk_SceneRef {};
// 0x7101124210
bool Unk_1124210_call(Unk_1124210* self, Unk_1124210_arg1* scene) {
    using Find = Unk_FindFirst<Unk_27e9f48, Unk_1124610_Functions>;
    return (*reinterpret_cast<Find*>(self))(static_cast<Unk_SceneRef&&>(*scene));
}

// 0x7101126530
bool Unk_1126530(void* self, Unk_SceneRef* scene) {
    using Find = Unk_FindFirst<Unk_27d8f98, Unk_1126840_Functions>;
    return (*static_cast<Find*>(self))(static_cast<Unk_SceneRef&&>(*scene));
}

// 0x7101146640
bool Unk_1146640(void* self, Unk_SceneRef* scene) {
    using Find = Unk_FindFirst<Unk_241b428, Unk_1146800_Functions>;
    return (*static_cast<Find*>(self))(static_cast<Unk_SceneRef&&>(*scene));
}

// 0x7101231d70
bool Unk_1231d70(void* self, Unk_SceneRef* scene) {
    using Find = Unk_FindFirst<Unk_27e9f48, Unk_1231f30_Functions>;
    return (*static_cast<Find*>(self))(static_cast<Unk_SceneRef&&>(*scene));
}

// 0x7101231fe0
bool Unk_1231fe0(void* self, Unk_SceneRef* scene) {
    using Find = Unk_FindFirst<Unk_27e9f48, Unk_12321a0_Functions>;
    return (*static_cast<Find*>(self))(static_cast<Unk_SceneRef&&>(*scene));
}

// 0x71012342e0
bool Unk_12342e0(void* self, Unk_SceneRef* scene) {
    using AnyOf = Unk_AnyOf<Unk_27e9f48, Unk_12344a0_Functions>;
    return (*static_cast<AnyOf*>(self))(static_cast<Unk_SceneRef&&>(*scene));
}

// 0x7101126cb0
void Unk_1126cb0(void* self, Unk_SceneRef* first, Unk_SceneRef* second) {
    using ForEachPair = Unk_ForEachPair<Unk_241b710, Unk_11270d0_Functions>;
    (*static_cast<ForEachPair*>(self))(static_cast<Unk_SceneRef&&>(*first),
                                       static_cast<Unk_SceneRef&&>(*second));
}

// 0x71011270d0
void Unk_11270d0(void* self, void* first) {
    using ForEachSecond = Unk_ForEachSecond<Unk_241b710, Unk_1127260_Functions>;
    (*static_cast<ForEachSecond*>(self))(*static_cast<Unk_241b710**>(first));
}

// 0x7101168a10
void Unk_1168a10(void* self, Unk_SceneRef* first, Unk_SceneRef* second) {
    using ForEachPair = Unk_ForEachPair<Unk_27d8f98, Unk_1168be0_Functions>;
    (*static_cast<ForEachPair*>(self))(static_cast<Unk_SceneRef&&>(*first),
                                       static_cast<Unk_SceneRef&&>(*second));
}

// 0x7101168be0
void Unk_1168be0(void* self, void* first) {
    using ForEachSecond = Unk_ForEachSecond<Unk_27d8f98, Unk_1168d70_Functions>;
    (*static_cast<ForEachSecond*>(self))(*static_cast<Unk_27d8f98**>(first));
}
