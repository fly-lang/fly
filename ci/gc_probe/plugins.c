/* A C library whose parts register themselves: each puts a pointer in the section
 * `plugins`, and plugin_count reads the section from end to end. No call names a
 * part, so the linker keeps them only with --no-gc-sections (fly-lang/fly#476). */
typedef int (*plugin)(void);

static int one(void) { return 1; }
static int two(void) { return 2; }

__attribute__((used, section("plugins"))) static plugin const p1 = one;
__attribute__((used, section("plugins"))) static plugin const p2 = two;

extern plugin const __start_plugins[] __attribute__((weak));
extern plugin const __stop_plugins[] __attribute__((weak));

int plugin_count(void) {
    return (int)(__stop_plugins - __start_plugins);
}
