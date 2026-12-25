#pragma once
// Calls to the functions that load a kind of file, Unk_239a528::Load's
// instances (src/gflib3/Unk_239a528.h), for files that describe the reference
// they return themselves: they specialise Unk_239a418_Ref<Unk_239a360>, and
// give the arguments as the types they have. Placeholder names: rename once
// the classes are known.
#include <types.h>

template <class T>
class Unk_239a418_Ref;
class Unk_23f4660_Name;
class Unk_239a360;
class Unk_239a418_Allocator;
class Unk_5e5840_Key;
struct Unk_239a360_Weak;

class Unk_239a528 {
public:
    template <class T, class... Args>
    Unk_239a418_Ref<Unk_239a360> Load(u32 kind,
                                      const Unk_5e5840_Key& key,
                                      s32 priority,
                                      Unk_239a418_Allocator* allocator,
                                      const Unk_239a360_Weak* weak,
                                      Args&&... args);
};

// The second argument is only there to name the reference's class late, once
// the file has specialised it.
template <class T, class File = Unk_239a360>
inline Unk_239a418_Ref<File> Unk_239a528_Load(void* loader,
                                              u32 kind,
                                              void* key,
                                              u32 priority,
                                              u64 allocator,
                                              u64 weak) {
    return static_cast<Unk_239a528*>(loader)->Load<T>(
        kind, *static_cast<const Unk_5e5840_Key*>(key), static_cast<s32>(priority),
        reinterpret_cast<Unk_239a418_Allocator*>(allocator),
        reinterpret_cast<const Unk_239a360_Weak*>(weak));
}
template <class T, class File = Unk_239a360>
inline Unk_239a418_Ref<File> Unk_239a528_LoadNamed(void* loader,
                                                   u32 kind,
                                                   const Unk_23f4660_Name& key,
                                                   u32 priority,
                                                   void* allocator,
                                                   void* weak) {
    return static_cast<Unk_239a528*>(loader)->Load<T>(
        kind, reinterpret_cast<const Unk_5e5840_Key&>(key), static_cast<s32>(priority),
        static_cast<Unk_239a418_Allocator*>(allocator), static_cast<const Unk_239a360_Weak*>(weak));
}

// A loaded file's reference, as the type its holder keeps it as.
template <class T>
inline Unk_239a418_Ref<T>&& Unk_239a528_As(Unk_239a418_Ref<Unk_239a360>&& file) {
    return reinterpret_cast<Unk_239a418_Ref<T>&&>(file);
}
