//========================================================================================
// Ejercicio 10: las bolas pintan a todos los rivales que tocan
//
// TIENES QUE COMPLETAR ALGO: SceneGame::balls_hit, en ❂❂ Your code ❂❂.
//
// 1. Pasa aquí tu código del papel, tal cual.
// 2. Ejecuta `make ej10`: las pruebas P1 y P2.
// 3. Si algo falla, corrígelo y explica cada cambio con su comentario:
//    `// FIX <tipo><nº>: <motivo>` (N, E, S o F, como dice la rúbrica).
// 4. Juega con tu versión: `make run CON=ej10`.
//========================================================================================
#include <scn/scene_game.hpp>

void
SceneGame::balls_hit() {
   balls_.for_each([&](std::size_t i, Ball& b) {
      Box const box{ ball_box(b) };
      Entity* hit{nullptr}; // FIX F 1: faltaba hit
      EM_.for_each_matching(CMP_PLAYER, [&](Entity& p) { // FIX E 2: los parametros estaban definidos al reves
         if (p.player.team != b.team && box.overlaps(p.col.box_at(p.phy.pos))) { // FIX S 3: se habia piuesto box.at en vez de box_at
            paint(p); // FIX E 4: estaba mal
            hit = &p;
         }
      });
      if (hit) { balls_.release(i); } // FIX F 2: liberar tras recorrer para pintar a todos los rivales.
   });
}
