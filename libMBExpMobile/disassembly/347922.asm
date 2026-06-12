/*
 * func-name: sub_347922
 * func-address: 0x347922
 * export-type: disassembly-fallback
 * callers: 0x346b7c, 0x3478f6
 * callees: 0x343eb8, 0x346bf0
 * fallback-reason: decompile returned None
 */

347922: MOVS            R2, #0x340
347926: LDR             R1, [R5]; s
347928: ADDS            R0, R0, R2; int
34792A: BL              sub_343EB8
34792E: MOVS            R5, R0
347930: BL              sub_346BF0