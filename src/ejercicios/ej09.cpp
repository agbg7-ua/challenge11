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
    for(std::size_t i = MAX_BALLS; i > 0; i-=1){
        if(!slots_[i-1].has_value()){ // Fix (L) 1: La lógica de  bucle estaba mal porque se llamaba fuera del size (slots_[i] en lugar de slots_[i-1])
            return &slots_[i-1].emplace(b); //FIX E 2: Hay que devolver un puntero de un elemento concreto del array (falta &slots_[i])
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
    std::size_t n{}; 
    for(std::optional<Ball> const& slot : slots_){ //FIX F 2: Falta indicar que es constante (falta const)
        if(slot.has_value()){
            n+=1;
        }
    }
   return n;
}
