// Scope: common
// The object that a static weak reference holds, or a new one
// (src/contents/pokecamp/source/Unk_113e530.h), of a class whose constructor
// takes an argument. src/unsorted/Unk_111b770.cpp has the ones without.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"

// The type 0x71027e9d10: its getter (0x7101113c90) is out of line.
struct Unk_27e9d10 {
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_1114050_Arg;

// vtable 0x7102418a30. Its constructor is 0x7101114050.
class Unk_2418a20 : public Unk_239a418 {
public:
    explicit Unk_2418a20(Unk_1114050_Arg& arg);
    ~Unk_2418a20() override;
    const Unk_239a418_Type* vf_type() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }

    u8 _60[0x128];
};
PKMN_SIZE_ASSERT(Unk_2418a20, 0x188);

// 0x710117f110
template Unk_239a418_Ref<Unk_2418a20> Unk_113edb0<Unk_2418a20>(Unk_239a418_Allocator* allocator,
                                                               Unk_1114050_Arg& arg);
