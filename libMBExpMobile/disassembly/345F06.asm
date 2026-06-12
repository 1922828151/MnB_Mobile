/*
 * func-name: sub_345F06
 * func-address: 0x345f06
 * export-type: disassembly-fallback
 * callers: 0x345370, 0x345ef8
 * callees: 0x50ddc, 0x51c7c, 0x345378
 * fallback-reason: decompile returned None
 */

345F06: MOVS            R0, R6; s
345F08: BLX             strlen
345F0C: ADDS            R3, R6, #1
345F0E: ADDS            R2, R0, #1; n
345F10: MOVS            R1, R6; src
345F12: MOVS            R0, R3; dest
345F14: BLX             memmove
345F18: MOVS            R3, #0x2F ; '/'
345F1A: STRB            R3, [R6]
345F1C: BL              sub_345378