#pragma once

#include <spdlog/sinks/ansicolor_sink.h>
#include <spdlog/sinks/basic_file_sink.h>
#include <spdlog/sinks/stdout_color_sinks.h>

const inline std::initializer_list<std::shared_ptr<spdlog::sinks::sink>> LOGGER_SINK = {
    std::make_shared<spdlog::sinks::stdout_color_sink_mt>()
};
