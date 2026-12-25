// Scope: common
// Shows a web page: what a callable runs, with the object it captured.
#include <types.h>

#include "nn/web.h"

struct Unk_1101410_Object {
    u8 _0[0x60];
    char field_60[0x100];  // the page's address
    nn::web::WebBootDisplayKind field_160;
    nn::web::WebBackgroundKind field_164;
};
PKMN_OFFSET_ASSERT(Unk_1101410_Object, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1101410_Object, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1101410_Object, field_164, 0x164);

// 0x7101101410 (Shield 0x7101101440)
u32 Unk_1101410(void* captured) {
    Unk_1101410_Object* self = *static_cast<Unk_1101410_Object**>(captured);
    nn::web::ShowWebPageArg arg(self->field_60);
    arg.SetBootDisplayKind(self->field_160);
    arg.SetBackgroundKind(self->field_164);
    nn::web::WebPageReturnValue result;
    nn::web::ShowWebPage(&result, arg);
    return 1;
}
