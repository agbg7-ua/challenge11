//========================================================================================
// Ejercicio 8: el vigía, que recuerda al último rival que vio
//
// TIENES QUE COMPLETAR ALGO: mine::Lookout, en ❂❂ Your code ❂❂.
//
// 1. Pasa aquí tu código del papel, tal cual.
// 2. Ejecuta `make ej08`: las pruebas P1 y P2. Hasta que escribas todo lo que pide el
//    enunciado, las pruebas no compilan: el compilador dice qué falta.
// 3. Si algo falla, corrígelo y explica cada cambio con su comentario:
//    `// FIX <tipo><nº>: <motivo>` (N, E, S o F, como dice la rúbrica).
// El juego no usa este tipo: es una versión pequeña de lo que hace una escuadra.
//========================================================================================
#pragma once
#include <man/man_entity.hpp>

namespace mine {

struct Lookout {
   EntityRef riv = EntityRef{};

   void see(EntityManager const& EM, Entity const& rival) {//FIX S2
      EntityRef rival2 = EM.ref(rival); // FIX S1: Me ha faltado añadir el 2 al nombre de rival2 ya que rival ya está definido.
      if(EM.get(rival2)) {
         riv = rival2;
      }
   }

   void forget(){ //FIX S2
      riv = EntityRef{}; //FIX E1: Era vaciar riv que ya es el rival y yo había intentado borrarlo de vistos directamente sin pensar que ya tenía ese rival directamente.
   }

   bool still_there (EntityManager const& EM){ //FIX S2
      if(EM.get(riv)) {
         return true;
      }else{
         return false;
      }
   }

};

} // namespace mine

//FIX S2: Al definir las funciones puse Lookout:: delante de cada función y no era necesario ya que ya estaba dentro de la estructura Lookout.
