// Scope: common
// What gflib3's drawer of simple shapes (src/gflib3/Unk_239e4b0.h) is given to draw with: a
// shader's callbacks, and the vertices and indices of a shape. Each goes in the first unused place
// of its list, and its index is returned. Placeholder names: rename once the classes are known.
#include <nn/util.h>

#include "gflib3/Unk_239c490.h"
#include "gflib3/Unk_239c738.h"
#include "gflib3/Unk_239e4b0.h"
#include "gflib3/Unk_New.h"

void* Unk_5f7110_call(void* self);
void Unk_5f7120_call(u64 self);

// A reference to an object as one of the drawer's.
template <class T>
inline Unk_239a418_Ref2<Unk_239a418> Unk_RefTo(T* object) {
    return Unk_239a418_Ref2<Unk_239a418>(reinterpret_cast<Unk_239a418*>(object));
}

// 0x710063a9a0
u32 Unk_63a9a0(Unk_239e4b0* self, const Unk_236d2e8& callbacks, const u32& id) {
    Unk_239e4b0_List<Unk_6408c0_Item>& list = self->field_7e8;
    const u32 count = list.size();
    u32 index = count;
    for (u32 i = 0; i < count; ++i) {
        if (list[i].field_0.field_8.Get() == nullptr) {
            list[i] = Unk_6408c0_Item(callbacks, id);
            index = i;
            break;
        }
    }
    if (count == index)
        list.emplace_back(callbacks, id);
    self->field_700.field_0[index].field_0 = Unk_RefTo(Unk_New().Create<Unk_239c738>(
        self->field_10, Unk_60fdb0_Item(const_cast<Unk_236d2e8*>(&callbacks), id, 0x3f)));
    return index;
}

struct Unk_63c2c0_Vec2 {
    Unk_63c2c0_Vec2() {}
    Unk_63c2c0_Vec2(f32 x, f32 y) : x(x), y(y) {}
    f32 x, y;
};
PKMN_SIZE_ASSERT(Unk_63c2c0_Vec2, 0x8);
struct Unk_63c2c0_Vec3 {
    Unk_63c2c0_Vec3() {}
    Unk_63c2c0_Vec3(f32 x, f32 y, f32 z) : x(x), y(y), z(z) {}
    f32 x, y, z;
};
PKMN_SIZE_ASSERT(Unk_63c2c0_Vec3, 0xc);
struct Unk_63c2c0_Vec4 {
    Unk_63c2c0_Vec4() {}
    Unk_63c2c0_Vec4(f32 x, f32 y, f32 z, f32 w) : x(x), y(y), z(z), w(w) {}
    f32 x, y, z, w;
};
PKMN_SIZE_ASSERT(Unk_63c2c0_Vec4, 0x10);
struct Unk_63c2c0_Vertex {
    Unk_63c2c0_Vertex() {}
    Unk_63c2c0_Vertex(Unk_63c2c0_Vec3 position, Unk_63c2c0_Vec3 normal, Unk_63c2c0_Vec2 uv)
        : position(position),
          color(1.0f, 1.0f, 1.0f, 1.0f),
          normal(normal),
          uv0(uv),
          uv1(uv),
          uv2(uv) {}
    Unk_63c2c0_Vertex(const Unk_63c2c0_Vec3& position, const Unk_63c2c0_Vec2& uv)
        : position(position),
          color(1.0f, 1.0f, 1.0f, 1.0f),
          normal(0.0f, 0.0f, 1.0f),
          uv0(uv),
          uv1(uv),
          uv2(uv) {}

    Unk_63c2c0_Vec3 position;
    Unk_63c2c0_Vec4 color;
    Unk_63c2c0_Vec3 normal;
    Unk_63c2c0_Vec2 uv0;
    Unk_63c2c0_Vec2 uv1;
    Unk_63c2c0_Vec2 uv2;
};
PKMN_SIZE_ASSERT(Unk_63c2c0_Vertex, 0x40);
PKMN_OFFSET_ASSERT(Unk_63c2c0_Vertex, normal, 0x1c);

// What gflib3's objects keep their memory in.
struct Unk_2773ff0_Memory {
    u8 _0[0x10];
    void* field_10;
};
extern Unk_2773ff0_Memory* Unk_2773ff0;
inline void* Unk_Memory() {
    return Unk_2773ff0->field_10;
}

inline void Unk_Unmap(Unk_5f6f50_Buffer* buffer) {
    if (buffer != nullptr)
        Unk_5f7120_call(reinterpret_cast<u64>(buffer));
}

// Writes an item of a buffer, and returns where the next one goes.
template <class T>
inline u8* Unk_Put(u8* to, s32 stride, const T& item) {
    *reinterpret_cast<T*>(to) = item;
    return to + stride;
}

// 0x710063c2c0
u32 Unk_63c2c0(Unk_239e4b0* self,
               const u32& kind,
               const Unk_63c2c0_Vertex* vertices,
               const size_t& count,
               const u16* indices,
               const size_t& indexCount) {
    Unk_63f450_Item item;
    item.field_0 = kind;
    item.field_8 = Unk_RefTo(Unk_New().Create<Unk_239c490>(
        self->field_10, self->field_818, 6, static_cast<u32>(count), true, Unk_Memory()));
    if (indexCount != 0)
        item.field_10 = Unk_RefTo(Unk_New().Create<Unk_23a16f8>(
            self->field_10, static_cast<u32>(indexCount), Unk_Memory()));
    else
        item.field_10.Reset();
    {
        Unk_5f6f50_Buffer* buffer =
            reinterpret_cast<Unk_239c490*>(item.field_8.m_ptr)->field_98.m_ptr->field_58.get();
        u8* to = static_cast<u8*>(Unk_5f7110_call(buffer));
        for (size_t i = 0; count > i; ++i) {
            to = Unk_Put(to, buffer->field_68, vertices[i]);
        }
        Unk_Unmap(buffer);
    }
    if (indexCount != 0) {
        Unk_23a16f8* object = reinterpret_cast<Unk_23a16f8*>(item.field_10.m_ptr);
        Unk_5f6f50_Buffer* buffer = &object->field_58[0];
        u8* to = static_cast<u8*>(Unk_5f7110_call(buffer));
        for (size_t i = 0; indexCount > i; ++i) {
            to = Unk_Put(to, object->field_58[0].field_68, indices[i]);
        }
        Unk_Unmap(buffer);
    }
    Unk_239e4b0_List<Unk_63f450_Item>& list = self->field_788;
    const u32 size = list.size();
    for (u32 i = 0; i < size; ++i) {
        Unk_63f450_Item& place = list[i];
        if (place.field_8.Get() == nullptr) {
            place = item;
            return i;
        }
    }
    list.push_back(item);
    return size;
}

// The sine and the cosine of an angle, by nn::util's table.
inline void Unk_SinCosOf(f32 angle, f32& sin, f32& cos) {
    const u32 index =
        static_cast<s64>(angle * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                  nn::util::detail::FloatPi));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    const f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    cos = sample.field_0 + sample.field_8 * rest;
    sin = sample.field_4 + sample.field_c * rest;
}

// A disc, the same with its centre raised (a cone), and the side of a cylinder.
// 0x7100641370
void Unk_641370(void* a0) {
    Unk_239e4b0* self = static_cast<Unk_239e4b0*>(a0);
    Unk_63c2c0_Vertex vertices[18];
    u16 indices[48];
    vertices[0] = Unk_63c2c0_Vertex({0.0f, 0.0f, 0.0f}, {0.0f, 1.0f, 0.0f}, {0.0f, 0.0f});
    for (u16 i = 0; i < 17; ++i) {
        const f32 t = i / 16.0f;
        f32 sin, cos;
        Unk_SinCosOf(t * 6.2831855f, sin, cos);
        vertices[1 + i] = Unk_63c2c0_Vertex({cos, 0.0f, sin}, {0.0f, 1.0f, 0.0f}, {1.0f, t});
    }
    for (u16 i = 0; i < 16; ++i) {
        indices[i * 3] = 0;
        indices[i * 3 + 1] = i + 1;
        indices[i * 3 + 2] = i + 2;
    }
    self->field_880 = Unk_63c2c0(self, 4, vertices, 18, indices, 48);
    vertices[0].position = Unk_63c2c0_Vec3(0.0f, 1.0f, 0.0f);
    self->field_884 = Unk_63c2c0(self, 4, vertices, 18, indices, 48);
    Unk_63c2c0_Vertex vertices2[34];
    u16 indices2[96];
    for (u16 i = 0; i < 17; ++i) {
        const f32 t = i / 16.0f;
        f32 sin, cos;
        Unk_SinCosOf(t * 6.2831855f, sin, cos);
        vertices2[i * 2] = Unk_63c2c0_Vertex({cos, 1.0f, sin}, {cos, 0.0f, sin}, {1.0f, t});
        vertices2[i * 2 + 1] = Unk_63c2c0_Vertex({cos, 0.0f, sin}, {cos, 0.0f, sin}, {1.0f, t});
    }
    for (u16 i = 0; i < 16; ++i) {
        indices2[i * 6] = i * 2;
        indices2[i * 6 + 1] = i * 2 + 1;
        indices2[i * 6 + 2] = i * 2 + 2;
        indices2[i * 6 + 3] = i * 2 + 2;
        indices2[i * 6 + 4] = i * 2 + 1;
        indices2[i * 6 + 5] = i * 2 + 3;
    }
    self->field_888 = Unk_63c2c0(self, 4, vertices2, 34, indices2, 96);
}

// A cube, and a square of another kind.
// 0x7100641e30
void Unk_641e30(void* a0) {
    Unk_239e4b0* self = static_cast<Unk_239e4b0*>(a0);
    const Unk_63c2c0_Vertex vertices[] = {
        {{-0.5f, 0.5f, -0.5f}, {0.0f, 1.0f, 0.0f}, {0.0f, 0.0f}},
        {{0.5f, 0.5f, -0.5f}, {0.0f, 1.0f, 0.0f}, {1.0f, 0.0f}},
        {{-0.5f, 0.5f, 0.5f}, {0.0f, 1.0f, 0.0f}, {0.0f, 1.0f}},
        {{0.5f, 0.5f, 0.5f}, {0.0f, 1.0f, 0.0f}, {1.0f, 1.0f}},
        {{-0.5f, -0.5f, -0.5f}, {0.0f, -1.0f, 0.0f}, {0.0f, 0.0f}},
        {{0.5f, -0.5f, -0.5f}, {0.0f, -1.0f, 0.0f}, {1.0f, 0.0f}},
        {{-0.5f, -0.5f, 0.5f}, {0.0f, -1.0f, 0.0f}, {0.0f, 1.0f}},
        {{0.5f, -0.5f, 0.5f}, {0.0f, -1.0f, 0.0f}, {1.0f, 1.0f}},
        {{-0.5f, 0.5f, 0.5f}, {0.0f, 0.0f, 1.0f}, {0.0f, 0.0f}},
        {{0.5f, 0.5f, 0.5f}, {0.0f, 0.0f, 1.0f}, {1.0f, 0.0f}},
        {{-0.5f, -0.5f, 0.5f}, {0.0f, 0.0f, 1.0f}, {0.0f, 1.0f}},
        {{0.5f, -0.5f, 0.5f}, {0.0f, 0.0f, 1.0f}, {1.0f, 1.0f}},
        {{-0.5f, 0.5f, -0.5f}, {0.0f, 0.0f, -1.0f}, {0.0f, 0.0f}},
        {{0.5f, 0.5f, -0.5f}, {0.0f, 0.0f, -1.0f}, {1.0f, 0.0f}},
        {{-0.5f, -0.5f, -0.5f}, {0.0f, 0.0f, -1.0f}, {0.0f, 1.0f}},
        {{0.5f, -0.5f, -0.5f}, {0.0f, 0.0f, -1.0f}, {1.0f, 1.0f}},
        {{-0.5f, 0.5f, -0.5f}, {-1.0f, 0.0f, 0.0f}, {0.0f, 0.0f}},
        {{-0.5f, 0.5f, 0.5f}, {-1.0f, 0.0f, 0.0f}, {1.0f, 0.0f}},
        {{-0.5f, -0.5f, -0.5f}, {-1.0f, 0.0f, 0.0f}, {0.0f, 1.0f}},
        {{-0.5f, -0.5f, 0.5f}, {-1.0f, 0.0f, 0.0f}, {1.0f, 1.0f}},
        {{0.5f, 0.5f, -0.5f}, {1.0f, 0.0f, 0.0f}, {0.0f, 0.0f}},
        {{0.5f, 0.5f, 0.5f}, {1.0f, 0.0f, 0.0f}, {1.0f, 0.0f}},
        {{0.5f, -0.5f, -0.5f}, {1.0f, 0.0f, 0.0f}, {0.0f, 1.0f}},
        {{0.5f, -0.5f, 0.5f}, {1.0f, 0.0f, 0.0f}, {1.0f, 1.0f}},
    };
    u16 indices[36];
    for (u16 i = 0; i < 6; ++i) {
        const u16 first = i * 4;
        u16* to = &indices[i * 6];
        if (i % 2 == 0) {
            to[0] = first;
            to[1] = first + 1;
            to[2] = first + 2;
            to[3] = first + 2;
            to[4] = first + 1;
            to[5] = first + 3;
        } else {
            to[0] = first;
            to[1] = first + 2;
            to[2] = first + 1;
            to[3] = first + 2;
            to[4] = first + 3;
            to[5] = first + 1;
        }
    }
    self->field_894 = Unk_63c2c0(self, 4, vertices, 24, indices, 36);
    const Unk_63c2c0_Vertex vertices2[] = {
        {{-1.0f, 1.0f, 0.0f}, {0.0f, 0.0f}},
        {{1.0f, 1.0f, 0.0f}, {1.0f, 0.0f}},
        {{-1.0f, -1.0f, 0.0f}, {0.0f, 1.0f}},
        {{1.0f, -1.0f, 0.0f}, {1.0f, 1.0f}},
    };
    u16 indices2[6];
    indices2[0] = 0;
    indices2[1] = 1;
    indices2[2] = 2;
    indices2[3] = 2;
    indices2[4] = 1;
    indices2[5] = 3;
    self->field_898 = Unk_63c2c0(self, 10, vertices2, 4, indices2, 6);
}

// Makes the shapes that are always there: the outline of a square, its diagonal, and a line from
// the origin.
// 0x71006425a0
void Unk_6425a0(void* a0) {
    Unk_239e4b0* self = static_cast<Unk_239e4b0*>(a0);
    const Unk_63c2c0_Vertex outline[] = {
        {{-1.0f, 1.0f, 0.0f}, {0.0f, 0.0f}}, {{1.0f, 1.0f, 0.0f}, {1.0f, 0.0f}},
        {{1.0f, -1.0f, 0.0f}, {1.0f, 1.0f}}, {{-1.0f, -1.0f, 0.0f}, {0.0f, 1.0f}},
        {{-1.0f, 1.0f, 0.0f}, {0.0f, 0.0f}},
    };
    self->field_89c = Unk_63c2c0(self, 7, outline, 5, nullptr, 0);
    const Unk_63c2c0_Vertex diagonal[] = {
        {{-1.0f, 1.0f, 0.0f}, {0.0f, 0.0f}},
        {{1.0f, -1.0f, 0.0f}, {1.0f, 0.0f}},
    };
    self->field_8a0 = Unk_63c2c0(self, 6, diagonal, 2, nullptr, 0);
    const Unk_63c2c0_Vertex line[] = {
        {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f}},
        {{1.0f, 1.0f, 1.0f}, {1.0f, 0.0f}},
    };
    self->field_8a4 = Unk_63c2c0(self, 0, line, 2, nullptr, 0);
}
