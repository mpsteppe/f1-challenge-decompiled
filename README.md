# F1 Challenge decompiled pseudocode

A public study corpus of the executable identified in the research export as **F1 Challenge Online.exe**, from the F1 Challenge 99-02 game lineage. The purpose is to make the game's internals easier for everyone to study, question, and understand.

This repository contains **7,132 decompiled functions in two representations**. Both cover exactly the same function addresses. It is a snapshot of decompiler output, not the original developer source, a compilable game project, or a claim that every expression and name has been verified.

## Browse without GitHub truncation

Each representation is split into 15 address-range folders, with at most 500 C files in each. Folder names give the first and last function address. Raw and typed versions use the same grouping. All 14,264 C files retain their original bytes; FUNCTION_INDEX.csv and SHA256SUMS use the new paths.

## Start reading

- [Typed pseudocode](pseudocode/typed): September 30, 2026 export with reviewed game-object layouts and selected reviewed function names applied. Other names remain inherited interpretations.
- [Raw pseudocode](pseudocode/raw): preserved July 2026 export, useful for comparing representations without the newer typing work.
- [Function index](FUNCTION_INDEX.csv): address, layer, file, descriptive label, confidence caveat, SHA-256 and size. Search an eight-digit address to find both versions.
- [Coverage](COVERAGE.json): catalogued/exported addresses and decompilation failures.
- [Provenance](PROVENANCE.json): export metadata and database hashes. Database hashes are not executable hashes.
- [Checksums](SHA256SUMS): integrity hashes for every published file except the checksum file itself.

All C files are byte-for-byte copies of their source exports. Seventeen filenames differ between representations; these differences do not represent additional functions.

## What the evidence supports

These are the pseudocode representations used as evidence when investigating and modding the game. They preserve observable code structure, calculations, branches, calls and memory accesses as reconstructed by Hex-Rays. Important behavior still needs comparison with machine instructions, calling-convention and object-layout evidence, and runtime observations.

Descriptive filenames and identifiers are aids to understanding, not original developer symbols or automatic proof of purpose. The typed layer combines reviewed layout/name work with older inferred names; there is no blanket per-function correctness certification.

## Known limits

- **7,132 of 7,138 catalogued functions exported successfully.** The six failures are listed in COVERAGE.json. The catalogue is not proof that every function in every game version was discovered.
- Pseudocode can contain incorrect types, unresolved calls, compiler/decompiler artifacts and incomplete floating-point condition recovery. For example, function **0x00438130** still uses unresolved FPU flag temporaries in both layers.
- `.c` is the export format. These files are not a self-contained C build: global declarations, assets, build configuration and complete type definitions are absent.
- Typed expressions reference researcher-defined game-layout names `F1CVehicle` and `F1CPitMachine`. Their declaration files are not part of this snapshot; use the raw counterpart when those types obscure the underlying memory access.
- Hex-Rays pointer indices are scaled by the pointer element size. An index on a DWORD pointer is not a byte offset.
- Export identity is version-specific. Do not assume these addresses, types or behaviors apply unchanged to another executable. The backing executable hash has not been independently reconciled for this public snapshot.

## Corrections and contributions

Please identify the function address and representation, explain the suspected error, and provide independent supporting evidence. Separate a verified correction from a suggested name or hypothesis. Preserve the distinction between unchanged decompiler output and interpreted behavior. Unsupported generated rewrites should not be treated as factual corrections.

## Scope and rights

The scope is the original game's decompiled function corpus. Custom mod implementations, development tools, integration code, licensing systems and private research history are outside this repository.

Publication is intended to support public study. It does not assert ownership of the underlying game or third-party code, and no MIT/GPL or other blanket open-source license is asserted for that code. See [NOTICE.md](NOTICE.md). Public visibility is distinct from an established right to redistribute or relicense the underlying game code.
