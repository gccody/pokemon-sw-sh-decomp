// Scope: common
#include <types.h>
#include <utility>

#include "gflib3/Unk_239a418.h"

struct Unk_24ba5a8_Data;

extern Unk_24ba5a8_Data* Unk_24ba5a8;

struct Unk_New {
    Unk_239a418* Unk_ee53e0(void*, void*, void*, void*, void*);
};

void Unk_e9fa00(void*, Unk_239a418_Ref<Unk_239a418>);

// Makes an object through 0x7100ee53e0 and hands it to the global manager.
inline Unk_239a418_Ref<Unk_239a418> Unk_ee4af0_Make(Unk_New factory,
                                                    void* allocator,
                                                    void* a1,
                                                    void* a2,
                                                    bool a3) {
    Unk_24ba5a8_Data* manager = Unk_24ba5a8;
    Unk_239a418_Ref<Unk_239a418> created(factory.Unk_ee53e0(allocator, &allocator, a1, a2, &a3));
    Unk_239a418_Ref<Unk_239a418> object(std::move(created));
    Unk_e9fa00(manager, object);
    return object;
}

// 0x7100ee4af0, Shield 0x7100ee4b20
Unk_239a418_Ref<Unk_239a418> Unk_ee4af0(void* allocator, void* a1, void* a2, bool a3) {
    return Unk_ee4af0_Make(Unk_New(), allocator, a1, a2, a3);
}
