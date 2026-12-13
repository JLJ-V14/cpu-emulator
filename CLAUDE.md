# CPU Emulator

Emulator for a fictional 8-bit CPU, written in C++20. This is a learning project:
the main goal is to learn to use Claude Code; the emulator is the practice ground.

## Working agreement

- The owner must understand and review every increment before approving it.
  Never merge or mark an increment as done without explicit approval.
- Work in small steps and wait for authorization before starting the next one.
- Do not take design or architecture decisions alone. Explain the alternatives, their
  pros and cons and your recommendation, then ask one question at a time.
- Explain the commands you run and what their results mean.
- Ask before installing tools, pushing, or creating anything on GitHub.

## Quality rules

- Do not modify tests merely to make them pass.
- Do not claim that a build or test passes unless it has actually been executed successfully.
- Report any assumptions, limitations, or failures.
- Avoid unrelated changes and unnecessary refactoring.
- Keep documentation consistent with implementation.

## Language

- Chat with the owner in Spanish.
- Everything in the repository is in English: code, comments, docs, commits, PRs.

## Development

- Windows, MSVC (Visual Studio Build Tools 2022), CMake, C++20.
- CMake ships with the Build Tools and may not be on PATH; use a Developer PowerShell.
- Tests use GoogleTest, fetched with CMake `FetchContent` at a pinned version.
- TDD: write a failing test before implementing a behavior.
- Code must compile without warnings at `/W4`; our targets also use `/WX`.
- One branch and one pull request per increment.

## Build and test

From a Developer PowerShell for VS 2022, in the repository root:

```powershell
cmake --preset default        # configure (the first run downloads GoogleTest)
cmake --build --preset debug  # build
ctest --preset debug          # run the tests
```

The emulator is built at `build\src\cli\Debug\cpu-emulator.exe`.

If Git fails with an SSL certificate error (for example, because an antivirus scans
HTTPS traffic), make it use the Windows certificate store in the current session only,
and never disable certificate verification:

```powershell
$env:GIT_CONFIG_COUNT = '1'
$env:GIT_CONFIG_KEY_0 = 'http.sslBackend'
$env:GIT_CONFIG_VALUE_0 = 'schannel'
```

## Architecture

- Core library: CPU, memory, decoding. No console or file I/O.
- Console executable: arguments, file loading, output.
- Test executable: links against the core library.

## Reference

- Requirements and roadmap: `docs/requirements.md`
- CPU and command-line design: `docs/design.md`

Read the relevant document before changing behavior. If code and docs disagree, ask.
