// Scope: common
// Makes the course along the way between two nodes of a graph: its points in order, each with
// what's around it. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <iterator>
#include <list>
#include <map>
#include <memory>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_dd9330_Object;
struct Unk_dd9090_Item;
struct Unk_dd9090_Self;

// A node, or a point between two (src/unsorted/Unk_dd1740.cpp makes them).
struct Unk_dd2220_Object {
    u8 _0[0x10];
    float32x4_t field_10;  // its place
};
PKMN_OFFSET_ASSERT(Unk_dd2220_Object, field_10, 0x10);

using Unk_dd9330_List = std::list<Unk_dd9330_Object*>;

// What's between two nodes.
struct Unk_dd5280_Edge {
    u32 Unk_Count() const { return field_40.size(); }

    const Unk_dd2220_Object* field_0;
    const Unk_dd2220_Object* field_8;
    std::vector<Unk_dd2220_Object*, Unk_2771620_Allocator<Unk_dd2220_Object*>> field_10;
    std::vector<Unk_dd9330_List*, Unk_2771620_Allocator<Unk_dd9330_List*>> field_40;
    u32 field_70;
    f32 field_74;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_dd5280_Edge, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_dd5280_Edge, field_74, 0x74);

template <class T>
using Unk_dd5280_Map =
    std::map<u64,
             std::unique_ptr<T, Unk_23f4660_Deleter>,
             std::less<u64>,
             Unk_2771620_Allocator<std::pair<const u64, std::unique_ptr<T, Unk_23f4660_Deleter>>>>;

struct Unk_dd5280_Self {
    // The index of a node among the map's.
    u32 Unk_IndexOf(u64 hash) const {
        u32 index = 0;
        for (auto it = field_38.begin(); it != field_38.end(); ++it) {
            if (it->first == hash)
                return index;
            ++index;
        }
        return static_cast<u32>(-1);
    }
    Unk_dd2220_Object* Unk_At(u32 index) const {
        if (index < static_cast<u32>(field_38.size())) {
            auto it = field_38.begin();
            std::advance(it, static_cast<s32>(index));
            return it->second.get();
        }
        return nullptr;
    }

    Unk_239a418_Allocator* field_0;
    u8 _8[0x30];
    Unk_dd5280_Map<Unk_dd2220_Object> field_38;
};
PKMN_OFFSET_ASSERT(Unk_dd5280_Self, field_38, 0x38);

u32 Unk_dd5280(void* self, u32 from, u32 to, u64 edges, u32 count);
Unk_dd9090_Item* Unk_dd9090(Unk_dd9090_Self* self);
void Unk_dd91d0(void*,
                std::vector<Unk_dd9330_Object*, Unk_2771620_Allocator<Unk_dd9330_Object*>>* out,
                Unk_dd9330_Object* from,
                const std::list<Unk_dd9330_Object*>* others);

// The points of a course.
struct Unk_dd88b0_Course {
    Unk_dd88b0_Course(Unk_239a418_Allocator* allocator,
                      const Unk_dd2220_Object* from,
                      const Unk_dd2220_Object* to,
                      u32 a3)
        : field_0(allocator),
          field_8(from),
          field_10(to),
          field_18(Unk_2771620_Allocator<void*>(allocator)),
          field_48(a3) {}

    Unk_239a418_Allocator* field_0;
    const Unk_dd2220_Object* field_8;
    const Unk_dd2220_Object* field_10;
    std::list<void*, Unk_2771620_Allocator<void*>> field_18;
    u32 field_48;
    f32 field_4c = 0.0f;
};
PKMN_SIZE_ASSERT(Unk_dd88b0_Course, 0x50);

// Puts a point and what's around it on a course.
struct Unk_dd8be0_Sorter {
    void Unk_Add(Unk_dd88b0_Course* course,
                 const Unk_dd2220_Object* point,
                 const Unk_dd9330_List* others) {
        Unk_dd91d0(this,
                   reinterpret_cast<
                       std::vector<Unk_dd9330_Object*, Unk_2771620_Allocator<Unk_dd9330_Object*>>*>(
                       Unk_dd9090(reinterpret_cast<Unk_dd9090_Self*>(course))),
                   reinterpret_cast<Unk_dd9330_Object*>(const_cast<Unk_dd2220_Object*>(point)),
                   others);
    }
};

void Unk_dd78e0(void*, void*);

// Destroys a course and frees it.
struct Unk_dd88b0_Deleter {
    void operator()(Unk_dd88b0_Course* course) { Unk_dd78e0(this, course); }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};
using Unk_dd88b0_CoursePtr = std::unique_ptr<Unk_dd88b0_Course, Unk_dd88b0_Deleter>;

// As Unk_2771620_MakeUnique.
template <class... Args>
inline Unk_dd88b0_CoursePtr Unk_MakeCourse(Unk_239a418_Allocator* allocator, Args&&... args) {
    void* p = allocator->vf2(sizeof(Unk_dd88b0_Course), alignof(Unk_dd88b0_Course));
    Unk_2771620_Scope scope(allocator);
    Unk_dd88b0_Course* object = ::new (p) Unk_dd88b0_Course(std::forward<Args>(args)...);
    return Unk_dd88b0_CoursePtr(object, Unk_dd88b0_Deleter{allocator, sizeof(Unk_dd88b0_Course),
                                                           alignof(Unk_dd88b0_Course)});
}

// 0x7100dd8be0
Unk_dd88b0_CoursePtr Unk_dd8be0(void* a0, void* a1, void* a2) {
    Unk_dd5280_Self* self = static_cast<Unk_dd5280_Self*>(a0);
    u32 from = self->Unk_IndexOf(*static_cast<u64*>(a1));
    u32 to = self->Unk_IndexOf(*static_cast<u64*>(a2));
    if (from == static_cast<u32>(-1) || to == static_cast<u32>(-1))
        return {};
    Unk_dd5280_Edge* edges[16] = {};
    u32 count = Unk_dd5280(self, from, to, reinterpret_cast<u64>(edges), 16);
    Unk_dd88b0_CoursePtr course = Unk_MakeCourse(self->field_0, self->field_0, self->Unk_At(from),
                                                 self->Unk_At(to), u32(edges[0]->field_70));
    for (u32 i = 0; i < count; ++i) {
        Unk_dd5280_Edge* edge = edges[i];
        for (u32 at = 0; at < static_cast<u32>(edge->field_10.size()); ++at) {
            const Unk_dd2220_Object* point = edge->field_10[at];
            const Unk_dd9330_List* others =
                at < static_cast<u32>(edge->field_40.size()) ? edge->field_40[at] : nullptr;
            Unk_dd8be0_Sorter().Unk_Add(course.get(), point, others);
        }
        Unk_dd8be0_Sorter().Unk_Add(
            course.get(), edge->field_8,
            edge->Unk_Count() != 0 ? edge->field_40[edge->Unk_Count() - 1] : nullptr);
        course->field_4c += edge->field_74;
    }
    return course;
}
