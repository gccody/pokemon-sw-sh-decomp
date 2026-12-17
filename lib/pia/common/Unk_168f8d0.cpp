// Scope: common
// local::LocalMatchDestroySessionJob's destructors. lib/pia/common/Unk_168f910.h
// declares the class without one, so this TU declares only what they need: the
// class and its base (session::DestroySessionJob).
#include <types.h>

// RTTI N2nn3pia7session17DestroySessionJobE (vtable 0x710245f378).
namespace nn {
namespace pia {
namespace session {
class DestroySessionJob {
public:
    DestroySessionJob();
    virtual ~DestroySessionJob();
};
}  // namespace session
}  // namespace pia
}  // namespace nn

namespace nn {
namespace pia {
namespace local {

class LocalMatchDestroySessionJob : public nn::pia::session::DestroySessionJob {
public:
    ~LocalMatchDestroySessionJob() override;
};

// 0x710168f8d0 (and 0x710168f8e0, deleting)
LocalMatchDestroySessionJob::~LocalMatchDestroySessionJob() {}

}  // namespace local
}  // namespace pia
}  // namespace nn
