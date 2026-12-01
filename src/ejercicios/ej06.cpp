//========================================================================================
// Ejercicio 6: el mejor aviso para mí, el más reciente
//
// TIENES QUE COMPLETAR ALGO: Blackboard::best_for, en ❂❂ Your code ❂❂.
//
// 1. Pasa aquí tu código del papel, tal cual.
// 2. Ejecuta `make ej06`: las pruebas P1 y P2.
// 3. Si algo falla, corrígelo y explica cada cambio con su comentario:
//    `// FIX <tipo><nº>: <motivo>` (N, E, S o F, como dice la rúbrica).
// 4. Juega con tu versión: `make run CON=ej06`.
//========================================================================================
#include <ai/squad.hpp>

Sighting const*
Blackboard::best_for(Vec2 me) const {
   Sighting const* best{ nullptr };
   // ❂❂ Your code ❂❂

   std::uint32_t mayor_tick = 0;
   float menor_dist = 0.0f;

   for (auto &s : sightings) {
      if (!s.used()) { continue; }

      std::uint32_t t = s.tick;
      
      if (best == nullptr || t > mayor_tick) {
         best = &s;
         menor_dist = (s.where - me).length2();
         mayor_tick = s.tick;
      } else if (t == mayor_tick) { // FIX E 1: por despiste se esta asignando "=" en lugar de comparar "=="
         float dist = (s.where - me).length2();

         if (dist < menor_dist) {
            best = &s;
            menor_dist = dist;
            mayor_tick = s.tick;
         }
      }
   }

   return best;
}
