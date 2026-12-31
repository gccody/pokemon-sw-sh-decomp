// Scope: common
// The camp's cooking: each object of the scene is told how the four players' tools move
// (0x71011dc810). Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>
#include <vector>

#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"

template <typename T>
struct Unk_59bee0_Tag {};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <typename T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

class Unk_2420170;
class Unk_2420288;
struct Unk_241b710_Self;
const float32x4_t* Unk_112ea00(Unk_241b710_Self* self);
void* Unk_11c9150(void* owner, void* tag);
float32x4_t Unk_11d1320(void* self);
f32 Unk_11d18c0(void* self);
void Unk_11caad0(void* self, const void* place, const void* way, f32 rate);

struct Unk_11dc810_Self {
    u8 _0[0x3c8];
    std::vector<Unk_239a418_Ref<Unk_239a418>> field_3c8;
    u8 _3e0[0x400 - 0x3e0];
    Unk_27771c8* field_400[4];
};
PKMN_OFFSET_ASSERT(Unk_11dc810_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_11dc810_Self, field_400, 0x400);

inline void* Unk_11dc810_Tool(Unk_27771c8* owner) {
    Unk_59bee0_Tag<Unk_2420288> tag;
    return Unk_11c9150(owner, &tag);
}
inline Unk_2420170* Unk_11dc810_Surface(const Unk_239a418_Ref<Unk_239a418>& handle) {
    return Unk_59bee0(Unk_DynamicCast<Unk_27771c8>(Unk_HandleObject(handle)),
                      Unk_59bee0_Tag<Unk_2420170>());
}

// 0x71011dc810
void Unk_11dc810(void* a0) {
    Unk_11dc810_Self* self = static_cast<Unk_11dc810_Self*>(a0);
    for (u32 i = 0; i < 4; i++) {
        if (self->field_400[i] == nullptr)
            continue;
        for (const Unk_239a418_Ref<Unk_239a418>& scene : self->field_3c8) {
            Unk_2420170* surface = Unk_11dc810_Surface(scene);
            if (surface == nullptr)
                continue;
            void* tool = Unk_11dc810_Tool(self->field_400[i]);
            const float32x4_t* place = Unk_112ea00(static_cast<Unk_241b710_Self*>(tool));
            const float32x4_t way = Unk_11d1320(tool);
            Unk_11caad0(surface, place, &way, Unk_11d18c0(tool));
        }
    }
}
