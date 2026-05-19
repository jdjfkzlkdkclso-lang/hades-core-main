#include <atomic>
#include <cstdint>
#include <cstdlib>

extern "C" {
    // Contador atómico para control de flujo masivo
    std::atomic<uint64_t> global_atomic_counter{0};

    // FENCE: Asegura que todas las escrituras previas sean visibles
    void hades_memory_fence_release() {
        std::atomic_thread_fence(std::memory_order_release);
    }

    // FENCE: Asegura que las lecturas posteriores vean datos actualizados
    void hades_memory_fence_acquire() {
        std::atomic_thread_fence(std::memory_order_acquire);
    }

    // Operación Atómica Rápida: Incremento sin bloqueo
    uint64_t hades_atomic_inc() {
        return global_atomic_counter.fetch_add(1, std::memory_order_relaxed);
    }

    // Asignación de memoria de alta velocidad
    void* hades_alloc_aligned(size_t size) {
        void* ptr = nullptr;
        posix_memalign(&ptr, 64, size); // Alineación de línea de caché
        return ptr;
    }
}
