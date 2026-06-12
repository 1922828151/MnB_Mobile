/*
 * func-name: sub_342232
 * func-address: 0x342232
 * export-type: disassembly-fallback
 * callers: 0x3421fe, 0x34299c, 0x34359c
 * callees: 0x50f68, 0x340420, 0x340458, 0x342a0a, 0x342dc8, 0x3430f0, 0x3439ec
 * fallback-reason: decompile returned None
 */

342232: MOVS            R5, #0x1EC
342236: LDR             R0, [R7,R5]; ptr
342238: CMP             R0, #0
34223A: BEQ             loc_34224A
34223C: LDR             R3, =0x7D8
34223E: MOV             R1, R8
342240: LDR             R3, [R1,R3]
342242: LDR             R3, [R3]
342244: BLX             R3
342246: MOVS            R3, #0
342248: STR             R3, [R7,R5]
34224A: LDR             R1, =(aHost - 0x342252); "Host:"
34224C: MOVS            R0, R4; int
34224E: ADD             R1, PC; "Host:"
342250: BL              Curl_checkheaders
342254: SUBS            R5, R0, #0
342256: BNE             loc_34225A
342258: B               loc_3426A0
34225A: LDR             R3, =0x84C0
34225C: LDRB            R3, [R4,R3]
34225E: CMP             R3, #0
342260: BEQ             loc_342264
342262: B               loc_34268E
342264: MOVS            R0, R5; s
342266: BL              sub_340458
34226A: SUBS            R5, R0, #0
34226C: BNE             loc_342270
34226E: B               loc_3426E6
342270: LDRB            R3, [R5]
342272: CMP             R3, #0
342274: BNE             loc_34227A
342276: BL              sub_342A0A
34227A: MOVS            R0, R5; s
34227C: MOVS            R1, #0x3A ; ':'; c
34227E: BLX             strchr
342282: CMP             R0, #0
342284: BEQ             loc_34228A
342286: MOVS            R3, #0
342288: STRB            R3, [R0]
34228A: MOVS            R3, #0xF8
34228C: LSLS            R0, R3, #1
34228E: MOV             R9, R0
342290: LDR             R0, [R7,R0]; ptr
342292: CMP             R0, #0
342294: BEQ             loc_3422A6
342296: LDR             R3, =0x7D8
342298: MOV             R1, R8
34229A: LDR             R3, [R1,R3]
34229C: LDR             R3, [R3]
34229E: BLX             R3
3422A0: MOVS            R3, #0
3422A2: MOV             R2, R9
3422A4: STR             R3, [R7,R2]
3422A6: MOVS            R3, #0x1F0
3422AA: STR             R5, [R7,R3]
3422AC: MOVS            R3, #0x1EC
3422B0: MOVS            R2, #0
3422B2: STR             R2, [R7,R3]
3422B4: LDR             R3, =0x197
3422B6: LDRB            R3, [R7,R3]
3422B8: CMP             R3, #0
3422BA: BEQ             loc_3422C8
3422BC: LDR             R3, =0x1A1
3422BE: LDRB            R3, [R7,R3]
3422C0: STR             R3, [SP,#arg_50]
3422C2: CMP             R3, #0
3422C4: BNE             loc_3422C8
3422C6: B               loc_342738
3422C8: MOVS            R3, #0
3422CA: STR             R3, [SP,#arg_5C]
3422CC: LDR             R0, [SP,#arg_44]
3422CE: CMP             R0, #3
3422D0: BNE             loc_3422D4
3422D2: B               loc_3429AE
3422D4: LDR             R1, =(aAccept - 0x3422DC); "Accept:"
3422D6: MOVS            R0, R4; int
3422D8: ADD             R1, PC; "Accept:"
3422DA: BL              Curl_checkheaders
3422DE: MOVS            R3, #0
3422E0: CMP             R0, #0
3422E2: BNE             loc_3422E6
3422E4: B               loc_342A48
3422E6: MOV             R1, R10; int
3422E8: STR             R3, [R1,#0x18]
3422EA: LDR             R3, [SP,#arg_44]
3422EC: SUBS            R3, #2; int
3422EE: CMP             R3, #2
3422F0: BLS             loc_3422F4
3422F2: B               sub_34242A
3422F4: LDR             R2, =0x85B0
3422F6: ADDS            R2, R2, R4; int
3422F8: LDR             R1, [R2]; int
3422FA: LDR             R3, [R2,#4]; int
3422FC: MOV             R9, R2
3422FE: MOVS            R5, R1
342300: ORRS            R5, R3
342302: BNE             loc_342306
342304: B               sub_34242A
342306: CMP             R3, #0
342308: BGE             loc_34230C
34230A: B               loc_342420
34230C: LDR             R2, =0x84C0; int
34230E: LDRB            R0, [R4,R2]; int
342310: CMP             R0, #0
342312: BEQ             loc_342316
342314: B               sub_34242A
342316: MOVS            R2, #0x220
34231A: LDR             R5, [R7,R2]
34231C: CMP             R5, #0
34231E: BNE             loc_342324
342320: BL              sub_342DC8
342324: MOVS            R2, #0x224
342328: LDR             R2, [R7,R2]
34232A: STR             R0, [SP,#arg_0]
34232C: MOVS            R0, R2
34232E: MOVS            R2, R1
342330: BLX             R5
342332: CMP             R0, #0
342334: BNE             loc_34233A
342336: BL              sub_342DC8
34233A: CMP             R0, #2
34233C: BNE             loc_342342
34233E: BL              sub_3430F0
342342: LDR             R1, =(aCouldNotSeekSt - 0x34234A); "Could not seek stream"
342344: MOVS            R0, R4
342346: ADD             R1, PC; "Could not seek stream"
342348: BL              Curl_failf
34234C: MOVS            R1, #0x1A
34234E: MOV             R9, R1
342420: MOVS            R2, #0
342422: MOVS            R3, #0
342424: MOV             R0, R9
342426: STR             R2, [R0]
342428: STR             R3, [R0,#4]
34268E: LDR             R3, =0x84C4
342690: LDR             R0, [R4,R3]
342692: MOVS            R3, #0x80
342694: LDR             R1, [R7,R3]
342696: BL              Curl_raw_equal
34269A: CMP             R0, #0
34269C: BEQ             loc_3426A0
34269E: B               loc_342264
3426A0: MOVS            R3, #0x1C4
3426A4: LDR             R3, [R7,R3]
3426A6: LDR             R3, [R3,#0x3C]
3426A8: LSLS            R5, R3, #0x1E
3426AA: BPL             loc_3426AE
3426AC: B               loc_3428BA
3426AE: MOVS            R2, #0x9C
3426B0: LDRH            R2, [R7,R2]
3426B2: LSLS            R0, R3, #0x1F
3426B4: BPL             loc_3426BC
3426B6: CMP             R2, #0x50 ; 'P'
3426B8: BNE             loc_3426BC
3426BA: B               loc_3428C6
3426BC: MOVS            R3, #0x19A
3426C0: LDRB            R3, [R7,R3]
3426C2: CMP             R3, #0
3426C4: BEQ             loc_3426C8
3426C6: B               loc_342A18
3426C8: LDR             R1, =(asc_3B78F8+4 - 0x3426CE); ""
3426CA: ADD             R1, PC; ""
3426CC: MOVS            R3, R1
3426CE: LDR             R0, =(aHostSSSHu - 0x3426D8); "Host: %s%s%s:%hu\r\n"
3426D0: STR             R2, [SP,#arg_0]
3426D2: LDR             R2, [SP,#arg_60]
3426D4: ADD             R0, PC; "Host: %s%s%s:%hu\r\n"
3426D6: BL              curl_maprintf
3426DA: MOVS            R3, #0x1EC
3426DE: STR             R0, [R7,R3]
3426E0: CMP             R0, #0
3426E2: BEQ             loc_3426E6
3426E4: B               loc_3422B4
3426E6: MOVS            R6, #0x1B
3426E8: MOV             R9, R6
3426EA: B               sub_342350
342738: MOVS            R3, #0x84
34273A: LDR             R3, [R7,R3]
34273C: MOVS            R1, #0x80
34273E: LDR             R1, [R7,R1]
342740: MOV             R9, R3
342742: STR             R1, [SP,#s]
342744: CMP             R9, R1
342746: BNE             loc_34274A
342748: B               loc_342E4C
34274A: MOVS            R2, #0x378
34274E: STR             R2, [SP,#arg_48]
342750: LDR             R5, [R4,R2]
342752: MOVS            R1, R3; needle
342754: MOVS            R0, R5; haystack
342756: BLX             strstr
34275A: STR             R0, [SP,#arg_5C]
34275C: CMP             R0, #0
34275E: BEQ             loc_34280C
342760: MOV             R0, R9; s
342762: BLX             strlen
342766: STR             R0, [SP,#arg_68]
342768: LDR             R0, [SP,#s]; s
34276A: BLX             strlen
34276E: STR             R0, [SP,#s]
342770: MOVS            R0, R5; s
342772: BLX             strlen
342776: STR             R0, [SP,#arg_70]
342778: LDR             R1, [SP,#s]
34277A: LDR             R2, [SP,#arg_70]
34277C: LDR             R3, =0x824
34277E: MOV             R0, R8
342780: LDR             R3, [R0,R3]
342782: ADDS            R0, R1, R2
342784: LDR             R1, [SP,#arg_68]
342786: ADDS            R0, #1
342788: LDR             R3, [R3]
34278A: SUBS            R0, R0, R1; size
34278C: BLX             R3
34278E: MOV             R9, R0
342790: CMP             R0, #0
342792: BEQ             loc_3426E6
342794: LDR             R2, [SP,#arg_5C]
342796: MOVS            R1, R5; src
342798: SUBS            R2, R2, R5; n
34279A: STR             R2, [SP,#arg_6C]
34279C: BLX             memcpy
3427A0: LDR             R3, [SP,#arg_6C]
3427A2: MOVS            R2, #0x80
3427A4: LDR             R1, [R7,R2]; src
3427A6: MOVS            R0, R3
3427A8: LDR             R2, [SP,#s]; n
3427AA: ADD             R0, R9; dest
3427AC: BLX             memcpy
3427B0: LDR             R0, [SP,#s]
3427B2: LDR             R1, [SP,#arg_6C]
3427B4: MOV             R2, R9
3427B6: ADDS            R3, R0, R1
3427B8: ADDS            R0, R2, R3; dest
3427BA: LDR             R3, [SP,#arg_5C]
3427BC: LDR             R1, [SP,#arg_70]
3427BE: SUBS            R5, R5, R3
3427C0: LDR             R3, [SP,#arg_68]
3427C2: ADDS            R5, #1
3427C4: ADDS            R5, R5, R1
3427C6: SUBS            R2, R5, R3; n
3427C8: LDR             R5, [SP,#arg_5C]
3427CA: ADDS            R1, R5, R3; src
3427CC: BLX             memcpy
3427D0: MOVS            R3, #0x37C
3427D4: LDRB            R3, [R4,R3]
3427D6: CMP             R3, #0
3427D8: BEQ             loc_3427FA
3427DA: LDR             R1, [SP,#arg_48]
3427DC: LDR             R0, [R4,R1]; ptr
3427DE: CMP             R0, #0
3427E0: BEQ             loc_3427F2
3427E2: LDR             R3, =0x7D8
3427E4: MOV             R2, R8
3427E6: LDR             R3, [R2,R3]
3427E8: LDR             R3, [R3]
3427EA: BLX             R3
3427EC: LDR             R5, [SP,#arg_50]
3427EE: LDR             R3, [SP,#arg_48]
3427F0: STR             R5, [R4,R3]
3427F2: MOVS            R3, #0x37C
3427F6: MOVS            R2, #0
3427F8: STRB            R2, [R4,R3]
3427FA: MOVS            R3, #0x378
3427FE: MOV             R0, R9
342800: STR             R0, [R4,R3]
342802: MOVS            R3, #0x37C
342806: MOVS            R2, #1
342808: STRB            R2, [R4,R3]
34280A: MOV             R5, R9
34280C: LDR             R0, =(aFtp - 0x342816); "ftp://"
34280E: MOVS            R1, R5
342810: MOVS            R2, #6
342812: ADD             R0, PC; "ftp://"
342814: BL              Curl_raw_nequal
342818: CMP             R0, #0
34281A: BEQ             loc_342906
34281C: MOVS            R3, #0x2AC
342820: LDRB            R3, [R4,R3]
342822: CMP             R3, #0
342824: BEQ             loc_34289E
342826: LDR             R1, =(aType - 0x34282E); ";type="
342828: MOVS            R0, R5; haystack
34282A: ADD             R1, PC; ";type="
34282C: BLX             strstr
342830: CMP             R0, #0
342832: BEQ             loc_342860
342834: LDRB            R3, [R0,#6]
342836: CMP             R3, #0
342838: BEQ             loc_34289E
34283A: LDRB            R2, [R0,#7]
34283C: CMP             R2, #0
34283E: BNE             loc_34289E
342840: MOVS            R0, R3
342842: BL              Curl_raw_toupper
342846: MOVS            R2, R0
342848: SUBS            R2, #0x41 ; 'A'
34284A: LSLS            R2, R2, #0x18
34284C: LSRS            R3, R2, #0x18
34284E: CMP             R3, #8
342850: BHI             loc_342860
342852: ASRS            R2, R2, #0x18
342854: MOVS            R3, #1
342856: LSLS            R3, R2
342858: MOVS            R2, R3
34285A: LDR             R3, =0x109
34285C: TST             R2, R3
34285E: BNE             loc_34289E
342860: LDR             R3, =0x85A4
342862: MOV             R0, R11
342864: LDR             R3, [R4,R3]
342866: LDRB            R3, [R3]
342868: CMP             R3, #0
34286A: BNE             loc_342888
34286C: MOVS            R0, R5; s
34286E: BLX             strlen
342872: ADDS            R3, R5, R0
342874: SUBS            R3, #1
342876: LDRB            R3, [R3]
342878: MOV             R0, R11
34287A: CMP             R3, #0x2F ; '/'
34287C: BEQ             loc_342888
34287E: MOVS            R3, #0x2F ; '/'
342880: MOV             R1, R11
342882: MOV             R0, SP
342884: STRB            R3, [R1]
342886: ADDS            R0, #0x89
342888: LDR             R3, =0x26B
34288A: LDRB            R2, [R4,R3]
34288C: MOVS            R3, #0x61 ; 'a'
34288E: CMP             R2, #0
342890: BNE             loc_342894
342892: MOVS            R3, #0x69 ; 'i'
342894: LDR             R2, =(aTypeC - 0x34289C); ";type=%c"
342896: MOVS            R1, #8
342898: ADD             R2, PC; ";type=%c"
34289A: BL              curl_msnprintf
34289E: MOVS            R3, #0x198
3428A2: LDRB            R3, [R7,R3]
3428A4: CMP             R3, #0
3428A6: BEQ             loc_342906
3428A8: MOVS            R3, #0x1A8
3428AC: LDRB            R3, [R7,R3]
3428AE: CMP             R3, #0
3428B0: BNE             loc_342906
3428B2: MOVS            R2, #1
3428B4: STR             R5, [SP,#arg_48]
3428B6: STR             R2, [SP,#arg_5C]
3428B8: B               loc_3422CC
3428BA: MOVS            R2, #0x9C
3428BC: LDRH            R2, [R7,R2]
3428BE: LDR             R1, =0x1BB
3428C0: CMP             R2, R1
3428C2: BEQ             loc_3428C6
3428C4: B               loc_3426B2
3428C6: MOVS            R3, #0x19A
3428CA: LDRB            R3, [R7,R3]
3428CC: CMP             R3, #0
3428CE: BNE             loc_3428D2
3428D0: B               loc_342B7C
3428D2: LDR             R1, =(asc_3B4FF4 - 0x3428DA); "["
3428D4: LDR             R3, =(a10234999+0x18 - 0x3428DC); "]"
3428D6: ADD             R1, PC; "["
3428D8: ADD             R3, PC; "]"
3428DA: LDR             R0, =(aHostSSS - 0x3428E2); "Host: %s%s%s\r\n"
3428DC: LDR             R2, [SP,#arg_60]
3428DE: ADD             R0, PC; "Host: %s%s%s\r\n"
3428E0: BL              curl_maprintf
3428E4: MOVS            R3, #0x1EC
3428E8: STR             R0, [R7,R3]
3428EA: B               loc_3426E0
342906: STR             R5, [SP,#arg_48]
342908: MOVS            R5, #0
34290A: STR             R5, [SP,#arg_5C]
34290C: B               loc_3422CC
3429AE: LDR             R1, =(aContentType - 0x3429B8); "Content-Type:"
3429B0: MOVS            R3, #0x1BC
3429B4: ADD             R1, PC; "Content-Type:"
3429B6: MOVS            R0, R4; int
3429B8: LDR             R5, [R4,R3]
3429BA: BL              Curl_checkheaders
3429BE: MOV             R2, R10
3429C0: ADDS            R2, #8
3429C2: MOVS            R3, R0
3429C4: STR             R2, [SP,#arg_0]
3429C6: MOVS            R0, R4
3429C8: MOV             R1, R10
3429CA: MOVS            R2, R5
3429CC: BL              Curl_getformdata
3429D0: MOV             R9, R0
3429D2: CMP             R0, #0
3429D4: BNE             loc_3429D8
3429D6: B               loc_3422D4
3429D8: B               sub_342350
342A18: LDR             R1, =(asc_3B4FF4 - 0x342A20); "["
342A1A: LDR             R3, =(a10234999+0x18 - 0x342A22); "]"
342A1C: ADD             R1, PC; "["
342A1E: ADD             R3, PC; "]"
342A20: B               loc_3426CE
342A48: LDR             R3, =(aAccept_0 - 0x342A4E); "Accept: */*\r\n"
342A4A: ADD             R3, PC; "Accept: */*\r\n"
342A4C: B               loc_3422E6
342B7C: LDR             R1, =(asc_3B78F8+4 - 0x342B82); ""
342B7E: ADD             R1, PC; ""
342B80: MOVS            R3, R1
342B82: B               loc_3428DA
342E4C: MOVS            R3, #0x378
342E50: LDR             R5, [R4,R3]
342E52: B               loc_34280C