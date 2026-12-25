// Scope: common
// The defaults of the parameter of NEX 4.6.8's DataStore call that prepares a
// post (N2nn3nex27DataStorePreparePostParamV1E).
#include "Unk_158c550.h"

namespace nn {
namespace nex {

// 0x7101582cf0
DataStorePreparePostParamV1::DataStorePreparePostParamV1() {
    field_c = 0;
    field_10 = String("");
    field_38 = 0;
    field_78 = Unk_240d198();
    field_a0 = Unk_240d198();
    field_c8 = 0;
    field_cc = 90;
    field_d0 = 0;
    field_d8 = qVector<String>();
    Unk_15cf460(reinterpret_cast<qBuffer*>(&field_40));
}

}  // namespace nex
}  // namespace nn
