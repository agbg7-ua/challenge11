//========================================================================================
// Ejercicio 9: el pool de bolas, que da siempre el último hueco libre
//
// TIENES QUE COMPLETAR ALGO: BallPool::alloc e in_use, en ❂❂ Your code ❂❂.
//
// 1. Pasa aquí tu código del papel, tal cual.
// 2. Ejecuta `make ej09`: las pruebas P1 y P2.
// 3. Si algo falla, corrígelo y explica cada cambio con su comentario:
//    `// FIX <tipo><nº>: <motivo>` (N, E, S o F, como dice la rúbrica).
// 4. Juega con tu versión: `make run CON=ej09`.
//========================================================================================
#include <scn/balls.hpp>

Ball*
BallPool::alloc(Ball const& b) {
    for(std::size_t i = MAX_BALLS; i <= 0; i-=1){
        if(!slots_[i].has_value()){
            return &slots_.emplace(b); //FIX F 1: Hay que devolver un puntero hacia la bola (falta &)
        }
    }
   return nullptr;
}

void
BallPool::release(std::size_t i) {
   slots_[i].reset();
}

std::size_t
BallPool::in_use() const {
   for(std::optional<Ball>& slot : slots_){ //FIX F 2: Falta indicar que es referencia del tipo (falta &)
    if(slot.has_value()){
        n+=1;
    }
   }
   return n;
}
