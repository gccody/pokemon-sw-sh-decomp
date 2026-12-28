// Scope: common
// What gflib3's drawer of simple shapes (src/gflib3/Unk_239e4b0.h) is given to draw with: a
// shader's callbacks, and the vertices and indices of a shape. Each goes in the first unused place
// of its list, and its index is returned. Placeholder names: rename once the classes are known.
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
    self->field_700[index].field_0 = Unk_RefTo(Unk_New().Create<Unk_239c738>(
        self->field_10, Unk_60fdb0_Item(const_cast<Unk_236d2e8*>(&callbacks), id, 0x3f)));
    return index;
}

struct Unk_63c2c0_Vertex {
    f32 field_0[0x10];
};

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
