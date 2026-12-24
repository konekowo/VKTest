#include "main.h"

#include "HelloTriangleApplication.h"
#include "spdlog/spdlog.h"

int main() {
    spdlog::logger logger("VKTest", LOGGER_SINK);

    try {
        VKTest::HelloTriangleApplication app;

        app.run();
    } catch (std::exception& e) {
        logger.error(e.what());

        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
