//===- WASI/Signals.inc - WASI Signals Implementation -----------*- C++ -*-===//
//
// Part of the LLVM Project, under the Apache License v2.0 with LLVM Exceptions.
// See https://llvm.org/LICENSE.txt for license information.
// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
//
//===----------------------------------------------------------------------===//
//
// WASI has no signals and no way to walk the stack: a trap ends the instance.
// Handlers registered with AddSignalHandler still run from RunSignalHandlers.
//
//===----------------------------------------------------------------------===//

void sys::unregisterHandlers() {}

void sys::CleanupOnSignal(uintptr_t Context) {}

void sys::RunInterruptHandlers() {}

void llvm::sys::SetInterruptFunction(void (*IF)()) {}

void llvm::sys::SetInfoSignalFunction(void (*Handler)()) {}

void llvm::sys::SetOneShotPipeSignalFunction(void (*Handler)()) {}

void llvm::sys::DefaultOneShotPipeSignalHandler() {}

bool llvm::sys::RemoveFileOnSignal(StringRef Filename, std::string *ErrMsg) {
  return false;
}

void llvm::sys::DontRemoveFileOnSignal(StringRef Filename) {}

void llvm::sys::AddSignalHandler(sys::SignalHandlerCallback FnPtr, void *Cookie,
                                 bool NeedsPOSIXUtilitySignalHandling) {
  insertSignalHandler(FnPtr, Cookie);
}

void llvm::sys::PrintStackTrace(raw_ostream &OS, int Depth) {}

void llvm::sys::DisableSystemDialogsOnCrash() {}

void llvm::sys::PrintStackTraceOnErrorSignal(StringRef Argv0,
                                             bool DisableCrashReporting) {}

static bool findModulesAndOffsets(void **StackTrace, int Depth,
                                  const char **Modules, intptr_t *Offsets,
                                  const char *MainExecutableName,
                                  StringSaver &StrPool) {
  return false;
}

static bool printMarkupContext(raw_ostream &OS, const char *MainExecutableName) {
  return false;
}
