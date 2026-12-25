// Scope: common
// Reads the objects of a bank (type, size and data of each) with one of the
// functions of Unk_3476d0.cpp and Unk_347550.cpp. Placeholder names.
#include "Unk_334be0.h"
#include "Unk_3476d0.h"
#include "containers.h"

struct Unk_347550_Self;
struct Unk_347550_Data;
struct Unk_347550_Out;
struct Unk_347550_Index;
struct Unk_34e250_Reader;

u32 Unk_34e590(Unk_34e250_Reader* reader, void* to, u32 size);
u32 Unk_34de90(void* reader, u32 size, void* skipped);

// Unk_347550.cpp has its own names for the same types.
#define UNK_3452C0_ARGS(X) Unk_##X##_Self*, const Unk_##X##_Data*, Unk_##X##_Out*
u32 Unk_3470b0(UNK_3452C0_ARGS(3476d0));
u32 Unk_347230(UNK_3452C0_ARGS(347550));
u32 Unk_3473b0(void*, void*, void*, u32);
u32 Unk_347550(UNK_3452C0_ARGS(347550), Unk_347550_Index*);
u32 Unk_3476d0(UNK_3452C0_ARGS(3476d0), Unk_3476d0_Index*);
u32 Unk_347840(UNK_3452C0_ARGS(3476d0), Unk_3476d0_Index*);
u32 Unk_3479b0(UNK_3452C0_ARGS(3476d0), Unk_3476d0_Index*);
u32 Unk_347b20(UNK_3452C0_ARGS(347550));
u32 Unk_347c90(UNK_3452C0_ARGS(3476d0));
u32 Unk_347f00(UNK_3452C0_ARGS(347550), Unk_347550_Index*);
u32 Unk_348080(UNK_3452C0_ARGS(3476d0), Unk_3476d0_Index*);
u32 Unk_3481f0(UNK_3452C0_ARGS(347550), Unk_347550_Index*);
u32 Unk_348370(UNK_3452C0_ARGS(347550), Unk_347550_Index*);
u32 Unk_3484f0(UNK_3452C0_ARGS(3476d0), Unk_3476d0_Index*);
u32 Unk_348660(UNK_3452C0_ARGS(3476d0), Unk_3476d0_Index*);
u32 Unk_3487d0(UNK_3452C0_ARGS(3476d0), Unk_3476d0_Index*);
u32 Unk_348940(UNK_3452C0_ARGS(3476d0), Unk_3476d0_Index*);

Unk_334be0_Index<Unk_3476d0_Obj>* Unk_3352c0(Unk_334be0_T* self, u32 type);

// The indices of the global object (Unk_334be0_T) that follow the two of nodes.
struct Unk_3452c0_Indices {
    u8 _0[0x150];
    u8 field_150[0x38];
    u8 field_188[0x70];
    u8 field_1f8[0x38];
    u8 field_230[0x38];
    u8 field_268[0x38];
    u8 field_2a0[0x38];
};
PKMN_OFFSET_ASSERT(Unk_3452c0_Indices, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_3452c0_Indices, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_3452c0_Indices, field_2a0, 0x2a0);
extern Unk_3452c0_Indices* Unk_24bbbb8;

// Reads the objects of types this function doesn't know; 3 when it doesn't either.
extern u32 (*Unk_24bbd48)(const Unk_3476d0_Data* data, Unk_3476d0_Out* out, u32 a2);

static inline Unk_34e250_Reader* Unk_3452c0_Reader(Unk_3476d0_Self* self) {
    return reinterpret_cast<Unk_34e250_Reader*>(&self->field_8);
}

template <class T>
static inline T* Unk_3452c0_Nodes(u32 type) {
    return reinterpret_cast<T*>(
        Unk_3352c0(reinterpret_cast<Unk_334be0_T*>(Unk_24bbbb8), type));
}

#define UNK_3452C0_VALUES                                                                         \
    reinterpret_cast<Unk_347550_Self*>(self), reinterpret_cast<const Unk_347550_Data*>(&data),    \
        reinterpret_cast<Unk_347550_Out*>(out)

// 0x71003452c0
u32 Unk_3452c0(Unk_3476d0_Self* self, Unk_3476d0_Out* out, u32 a2) {
    typedef Unk_3476d0_Index Index;
    typedef Unk_347550_Index Index2;
    u32 count = 0;
    u32 result = Unk_34e590(Unk_3452c0_Reader(self), &count, sizeof(count));
    if (result == 1 && count != 0)
        result = out->field_60.GrowArray(count) ? 1 : 2;
    for (u32 i = 0; result == 1 && i < count; ++i) {
        Unk_3476d0_Data data;
        result = Unk_34e590(Unk_3452c0_Reader(self), &data, sizeof(data));
        if (result == 1) {
            switch (data.field_0) {
            case 1:
                result = Unk_347b20(UNK_3452C0_VALUES);
                break;
            case 2:
                result = Unk_3473b0(self, &data, out, a2);
                break;
            case 3:
                result = Unk_3470b0(self, &data, out);
                break;
            case 4:
                result = Unk_347230(UNK_3452C0_VALUES);
                break;
            case 5:
                result = Unk_347550(UNK_3452C0_VALUES, Unk_3452c0_Nodes<Index2>(0));
                break;
            case 6:
                result = Unk_3476d0(self, &data, out, Unk_3452c0_Nodes<Index>(0));
                break;
            case 7:
                result = Unk_3479b0(self, &data, out, Unk_3452c0_Nodes<Index>(0));
                break;
            case 8:
                result = Unk_347c90(self, &data, out);
                break;
            case 9:
                result = Unk_347840(self, &data, out, Unk_3452c0_Nodes<Index>(0));
                break;
            case 14:
                result = Unk_348080(self, &data, out,
                                    reinterpret_cast<Index*>(Unk_24bbbb8->field_150));
                break;
            case 15:
                result = Unk_3484f0(self, &data, out,
                                    reinterpret_cast<Index*>(Unk_24bbbb8->field_1f8));
                break;
            case 16:
                result = Unk_348660(self, &data, out,
                                    reinterpret_cast<Index*>(Unk_24bbbb8->field_230));
                break;
            case 17:
                result = Unk_348940(self, &data, out,
                                    reinterpret_cast<Index*>(Unk_24bbbb8->field_268));
                break;
            case 18:
                result = Unk_347f00(UNK_3452C0_VALUES, Unk_3452c0_Nodes<Index2>(1));
                break;
            case 19:
                result = Unk_3481f0(UNK_3452C0_VALUES,
                                    reinterpret_cast<Index2*>(Unk_24bbbb8->field_188));
                break;
            case 20:
                result = Unk_348370(UNK_3452C0_VALUES,
                                    reinterpret_cast<Index2*>(Unk_24bbbb8->field_188));
                break;
            case 21:
                result = Unk_3487d0(self, &data, out,
                                    reinterpret_cast<Index*>(Unk_24bbbb8->field_2a0));
                break;
            default:
                result = 3;
                if (Unk_24bbd48 != nullptr) {
                    result = Unk_24bbd48(&data, out, a2);
                    if (result != 3)
                        break;
                } else {
                    result = 1;
                }
                u32 skipped = 0;
                Unk_34de90(&self->field_8, data.field_1, &skipped);
                if (skipped != data.field_1)
                    result = 7;
                break;
            }
        }
    }
    return result;
}
