#include "qwen3_tts.h"

namespace qwen3_tts {

Qwen3TTS::Qwen3TTS() = default;

Qwen3TTS::~Qwen3TTS() = default;

void Qwen3TTS::set_progress_callback(tts_progress_callback_t callback) {
    progress_callback_ = callback;
}

void Qwen3TTS::set_cancel_callback(tts_cancel_callback_t callback) {
    cancel_callback_ = callback;
}

void Qwen3TTS::set_stage_callback(tts_stage_callback_t callback) {
    stage_callback_ = callback;
}

bool Qwen3TTS::is_cancelled() const {
    return cancel_callback_ && cancel_callback_();
}

void Qwen3TTS::report_stage(const char * stage) const {
    if (stage_callback_) {
        stage_callback_(stage);
    }
}

} // namespace qwen3_tts
