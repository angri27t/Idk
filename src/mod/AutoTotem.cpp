#include "AutoTotem.h"

namespace CustomMod {

void AutoTotem::setEnabled(bool state) {
    enabled = state;
}

bool AutoTotem::isEnabled() {
    return enabled;
}

void AutoTotem::onTick(void* player) {
    if (!enabled || !player) return;
    swapTotemToOffhand(player);
}

void AutoTotem::swapTotemToOffhand(void* player) {
    (void)player; // Menghindari error unused-parameter
}

} // namespace CustomMod
