// Scope: common
//
// Loads the archive of a unit's or a battle background's object: its file is
// named after the last folder of the path. Placeholder names: rename once the
// classes are known.
//
// The caller is in this file too: the compiler knows that Unk_c6cb00 doesn't
// keep the address of what it returns, so the empty unique_ptr is never
// looked at again.
#include <stdio.h>
#include <string.h>

#include <memory>
#include <new>
#include <unordered_map>

#include <types.h>

#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_c6e010_Callable.h"

void Unk_5e2930(Unk_239a418* object, void* holder, u32 arg);

// What Unk_e92940 and the three functions after it are: the archive's own
// callable, which captures the archive.
void Unk_e92940(void* storage);
void Unk_e92a00_update();
struct Unk_e92a10;
struct Unk_e92a10_arg1;
void Unk_e92a10_set(const Unk_e92a10* from, Unk_e92a10_arg1* to);
struct Unk_e92a20;
struct Unk_e92a20_arg1;
void Unk_e92a20_set(const Unk_e92a20* from, Unk_e92a20_arg1* to);

// The archive's second callable: Unk_c6e010_Callable's layout. Clearing its
// words is written in Dispose itself: with a function of its own for it, as
// Unk_c6e010_Callable has, the address isn't kept for the words set after.
class Unk_23f49c8_Callable {
public:
    struct Words {
        void* field_0;
        void (*field_8)(void* storage);
        void (*field_10)(const void* from, void* to);
        void (*field_18)(void* from, void* to);
    };

    // Holds `object` from now on.
    template <class T>
    void Hold(const Words& words, T object) {
        Dispose();
        ::new (static_cast<void*>(field_20)) T(object);
        field_0 = words;
    }
    void Dispose() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0.field_18 = nullptr;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            dispose(field_20);
        }
    }

    Words field_0 = {};
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_23f49c8_Callable, 0x80);

class Unk_23c1480 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};

// The archive (vtable 0x71023f49c8).
class Unk_23f49c8 {
public:
    virtual ~Unk_23f49c8();

    // Calls its own callable once the file is in.
    void Unk_Listen(const Unk_c6e010_Callable::Unk_Words& words) {
        reinterpret_cast<Unk_c6e010_Callable&>(field_10.field_10).Unk_Hold(words, this);
        Unk_239a418_Ref<Unk_239a418> object(field_10.field_8.m_ptr);
        if (object.m_ptr)
            Unk_5e2930(object.m_ptr, &field_10, 1);
    }

    u64 field_8 = 0;
    Unk_23c1480 field_10;
    u64 field_120[2] = {};
    Unk_23f49c8_Callable field_130;
};
PKMN_SIZE_ASSERT(Unk_23f49c8, 0x1b0);

struct Unk_c6cb00_Name {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c6cb00_Name, field_8, 0x8);
struct Unk_c6cb00_Self {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
};

// 0x7100c6cb00
std::unique_ptr<Unk_23f49c8, Unk_23f4660_Deleter> Unk_c6cb00(const Unk_c6cb00_Self* self,
                                                             const Unk_c6cb00_Name* path,
                                                             char* a2,
                                                             u64 a3) {
    const char* chars = path->field_8;
    if (strstr(chars, "/unit_obj/") == nullptr && strstr(chars, "/battlebg_obj/") == nullptr)
        return nullptr;
    const char* end = strrchr(chars, '/');
    const char* begin = end;
    while (*--begin != '/') {
    }
    char name[0x80];
    char* out = name;
    for (++begin; begin != end; ++begin)
        *out++ = *begin;
    *out = '\0';
    snprintf(a2, a3, "%s%s.gfpak", "bin/archive/field/model/", name);
    Unk_239a418_Allocator* allocator = self->field_8;
    void* p = allocator->vf2(sizeof(Unk_23f49c8), 0x10);
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<Unk_23f49c8, Unk_23f4660_Deleter>(
        ::new (p) Unk_23f49c8(), Unk_23f4660_Deleter{allocator, sizeof(Unk_23f49c8), 0x10});
}

// The archives that are in, by the hash of their object's path.
struct Unk_27e0698_Data {
    u8 _0[0x48];
    std::unordered_map<u64, u64> field_48;
};
PKMN_OFFSET_ASSERT(Unk_27e0698_Data, field_48, 0x48);
extern Unk_27e0698_Data* Unk_27e0698;

// The callable Unk_c69830 gives the archive: the object and the loader's
// argument (src/unsorted/lifted/Unk_c6c1b0.cpp).
void Unk_c6f260(void* a0, void* a1) __attribute__((visibility("hidden")));
void Unk_c6f2c0_update() __attribute__((visibility("hidden")));
struct Unk_c6f2d0;
void Unk_c6f2d0_set(const Unk_c6f2d0* from, Unk_c6f2d0* to) __attribute__((visibility("hidden")));
struct Unk_c6f2e0;
void Unk_c6f2e0_set(const Unk_c6f2e0* from, Unk_c6f2e0* to) __attribute__((visibility("hidden")));

// A name made from characters: src/unsorted/Unk_d0c0.h's Unk_5cfaf0_Name.
struct Unk_c69830_Name {
    explicit Unk_c69830_Name(const char* chars) : Unk_c69830_Name(chars, strlen(chars)) {}
    Unk_c69830_Name(const char* chars, u64 length)
        : field_0(Unk_5cfaf0_Name::Hash(chars)),
          field_8(chars),
          field_10(length),
          field_18(nullptr) {}
    ~Unk_c69830_Name() {
        if (field_18) {
            static_cast<Unk_239a4f8*>(field_18)->vf4();
            field_18 = nullptr;
        }
    }

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_2399470* field_18;
};

// The name as the type its callees have for it.
struct Unk_11069b0_String;
inline const Unk_11069b0_String& Unk_c69830_StringOf(const Unk_c69830_Name& name) {
    return reinterpret_cast<const Unk_11069b0_String&>(name);
}

// Load the archive: the first now, the second in the background.
struct Unk_e97ce0_Self;
struct Unk_11069b0_String;
void Unk_e8f5d0(Unk_e97ce0_Self* archive, const Unk_11069b0_String& path, void* arg);
void Unk_e97ce0(Unk_e97ce0_Self* archive, const Unk_11069b0_String& path, void* arg);

// 0x7100c69830: loads the object's archive, then its parts (field_390) once
// it's in; the parts at once if there's none or it's in already.
void Unk_c69830(Unk_23dcdd0* self, void* a1, bool a2) {
    if (self->field_390.empty())
        return;
    const auto& archives = Unk_27e0698->field_48;
    if (archives.find(self->field_3e0.field_0) != archives.end()) {
        for (auto& part : self->field_390) {
            if (a2)
                part->vf3(self->field_388, nullptr);
            else
                part->vf2(self->field_388, nullptr);
        }
        return;
    }
    char path[0x100];
    auto& archive =
        reinterpret_cast<std::unique_ptr<Unk_23f49c8, Unk_23f4660_Deleter>&>(self->field_3c0);
    archive =
        Unk_c6cb00(reinterpret_cast<const Unk_c6cb00_Self*>(self),
                   reinterpret_cast<const Unk_c6cb00_Name*>(&self->field_3e0), path, sizeof(path));
    if (Unk_23f49c8* made = reinterpret_cast<Unk_23f49c8*>(self->field_3c0.get())) {
        made->field_130.Hold({reinterpret_cast<void*>(&Unk_c6f260),
                              reinterpret_cast<void (*)(void*)>(&Unk_c6f2c0_update),
                              reinterpret_cast<void (*)(const void*, void*)>(&Unk_c6f2d0_set),
                              reinterpret_cast<void (*)(void*, void*)>(&Unk_c6f2e0_set)},
                             Unk_c6e010_Two<void*, void*>{self, a1});
        made->Unk_Listen(
            Unk_c6e010_Words(&Unk_e92940, &Unk_e92a00_update, &Unk_e92a10_set, &Unk_e92a20_set));
        Unk_23f49c8* loading = reinterpret_cast<Unk_23f49c8*>(self->field_3c0.get());
        if (a2)
            Unk_e8f5d0(reinterpret_cast<Unk_e97ce0_Self*>(loading),
                       Unk_c69830_StringOf(Unk_c69830_Name(path)), a1);
        else
            Unk_e97ce0(reinterpret_cast<Unk_e97ce0_Self*>(loading),
                       Unk_c69830_StringOf(Unk_c69830_Name(path)), a1);
        return;
    }
    for (auto& part : self->field_390) {
        if (a2)
            part->vf3(reinterpret_cast<u64>(a1), nullptr);
        else
            part->vf2(reinterpret_cast<u64>(a1), nullptr);
    }
}
