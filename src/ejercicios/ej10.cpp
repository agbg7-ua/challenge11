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
      Box const box {ball_box(b)}; //FIX S 1: Falta punto y coma
      EM_.for_each_matching(CMP_PLAYER, [&] (Entity p) { // FIX E 1: los parametros estaban definidos al reves (estaba puesto [&] (CMP_PLAYER), Entity p)
         bool const enemy { p.player.team != b.team }; // FIX F 2: faltaba declarar el enemy
         if(enemy && b.team != p.player.team && box.overlaps(p.col.box_at(p.phy.pos))){//FIX S 3: box.at en lugar de box_at   
            balls_.release(i);
            paint(p); // FIX E 4: se pintaba mal, se ponia paint(*p) en lugar de paint(p)
         }
      });
   });
}
