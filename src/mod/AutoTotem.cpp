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

    // Panggil logika pemeriksaan totem setiap tick
    swapTotemToOffhand(player);
}

void AutoTotem::swapTotemToOffhand(void* player) {
    // Logika C++ internal untuk menyuntikkan paket/swap slot offhand
    // Memeriksa slot offhand dan memindahkan 'minecraft:totem_of_undying' dari inventory
}

} // namespace CustomMod
