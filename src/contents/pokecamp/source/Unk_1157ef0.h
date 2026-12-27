#pragma once
// Visits the camp's objects (0x7101157ef0) and finds one of them (0x7101158640) with a callable
// that is given each: it's held by address in a callable of the scene's searches
// (src/unsorted/Unk_1123eb0.cpp). Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_ea2670.h"
#include "gflib3/Unk_239a418.h"

// The functions of the callables of the searches: called, destroyed, copied, moved.
struct Unk_1124940;
struct Unk_1124940_arg1;
struct Unk_1124950;
struct Unk_1124950_arg1;
void Unk_1124740(void*, void*);
void Unk_11248d0_update();
void Unk_1124940_set(const Unk_1124940*, Unk_1124940_arg1*);
void Unk_1124950_set(const Unk_1124950*, Unk_1124950_arg1*);
struct Unk_1124160;
struct Unk_1124160_arg1;
struct Unk_1124170;
struct Unk_1124170_arg1;
void Unk_1123d10(void*, void*);
void Unk_1123ea0_update();
void Unk_1124160_set(const Unk_1124160*, Unk_1124160_arg1*);
void Unk_1124170_set(const Unk_1124170*, Unk_1124170_arg1*);
struct Unk_11278f0;
struct Unk_11278f0_arg1;
struct Unk_1127900;
struct Unk_1127900_arg1;
void Unk_11276f0(void*, void*);
void Unk_1127880_update();
void Unk_11278f0_set(const Unk_11278f0*, Unk_11278f0_arg1*);
void Unk_1127900_set(const Unk_1127900*, Unk_1127900_arg1*);
struct Unk_1124fc0;
struct Unk_1124fc0_arg1;
struct Unk_1124fd0;
struct Unk_1124fd0_arg1;
void Unk_1124b70(void*, void*);
void Unk_1124d00_update();
void Unk_1124fc0_set(const Unk_1124fc0*, Unk_1124fc0_arg1*);
void Unk_1124fd0_set(const Unk_1124fd0*, Unk_1124fd0_arg1*);
struct Unk_1124210;
struct Unk_1124210_arg1;
struct Unk_11246a0;
struct Unk_11246a0_arg1;
struct Unk_11246b0;
struct Unk_11246b0_arg1;
bool Unk_1124210_call(Unk_1124210*, Unk_1124210_arg1*);
void Unk_11243c0_update();
void Unk_11246a0_set(const Unk_11246a0*, Unk_11246a0_arg1*);
void Unk_11246b0_set(const Unk_11246b0*, Unk_11246b0_arg1*);
struct Unk_SceneRef;
struct Unk_11268d0;
struct Unk_11268d0_arg1;
struct Unk_11268e0;
struct Unk_11268e0_arg1;
bool Unk_1126530(void*, Unk_SceneRef*);
void Unk_11266e0_update();
void Unk_11268d0_set(const Unk_11268d0*, Unk_11268d0_arg1*);
void Unk_11268e0_set(const Unk_11268e0*, Unk_11268e0_arg1*);

void Unk_1157ef0(void* objects, void* callable);

// The camp's objects.
class Unk_23d4470_Callable;  // the same callable
class Unk_1158640_Owner : public Unk_239a418 {
public:
    // The first one that a callable is true for.
    Unk_239a418_Ref<Unk_239a418> Unk_1158640(const Unk_23d4470_Callable& callable);
};

// Calls it with each object.
inline void Unk_1157ef0_ForEach(Unk_1158640_Owner* objects, Unk_ea2670 callable) {
    Unk_ea2670 each;
    each.Unk_Set(&callable, Unk_TableOf(&Unk_1124740, &Unk_11248d0_update, &Unk_1124940_set,
                                        &Unk_1124950_set));
    Unk_1157ef0(objects, &each);
}

// Calls it with each Unk_2419968 that the objects have.
inline void Unk_1157ef0_ForEach2419968(Unk_1158640_Owner* objects, Unk_ea2670 callable) {
    Unk_ea2670 each;
    each.Unk_Set(&callable, Unk_TableOf(&Unk_1123d10, &Unk_1123ea0_update, &Unk_1124160_set,
                                        &Unk_1124170_set));
    Unk_1157ef0(objects, &each);
}

// Calls it with each Unk_27d8f98 that the objects have.
inline void Unk_1157ef0_ForEach27d8f98(Unk_1158640_Owner* objects, Unk_ea2670 callable) {
    Unk_ea2670 each;
    each.Unk_Set(&callable, Unk_TableOf(&Unk_11276f0, &Unk_1127880_update, &Unk_11278f0_set,
                                        &Unk_1127900_set));
    Unk_1157ef0(objects, &each);
}

// Calls it with each object of the class that 0x7101124b70 asks for.
inline void Unk_1157ef0_ForEach1124b70(Unk_1158640_Owner* objects, Unk_ea2670 callable) {
    Unk_ea2670 each;
    each.Unk_Set(&callable, Unk_TableOf(&Unk_1124b70, &Unk_1124d00_update, &Unk_1124fc0_set,
                                        &Unk_1124fd0_set));
    Unk_1157ef0(objects, &each);
}

// The first Unk_27e9f48 that it's true for, or none.
inline Unk_239a418_Ref<Unk_239a418> Unk_1158640_Find27e9f48(Unk_1158640_Owner* objects,
                                                            Unk_ea2670 callable) {
    Unk_ea2670 is;
    is.Unk_Set(&callable, Unk_TableOf(&Unk_1124210_call, &Unk_11243c0_update, &Unk_11246a0_set,
                                      &Unk_11246b0_set));
    return objects->Unk_1158640(reinterpret_cast<const Unk_23d4470_Callable&>(is));
}

// The first object that it's true for, or none.
inline Unk_239a418_Ref<Unk_239a418> Unk_1158640_Find(Unk_1158640_Owner* objects,
                                                     Unk_ea2670 callable) {
    Unk_ea2670 is;
    is.Unk_Set(&callable,
               Unk_TableOf(&Unk_1126530, &Unk_11266e0_update, &Unk_11268d0_set, &Unk_11268e0_set));
    return objects->Unk_1158640(reinterpret_cast<const Unk_23d4470_Callable&>(is));
}
