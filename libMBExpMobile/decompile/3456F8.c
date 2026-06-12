/*
 * func-name: sub_3456F8
 * func-address: 0x3456f8
 * export-type: decompile
 * callers: 0x3456b4, 0x346070
 * callees: 0x51c64, 0x346094, 0x346150
 */

int __fastcall sub_3456F8(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21,
        int a22,
        int a23,
        int a24,
        int a25,
        int a26,
        char a27)
{
  int v27; // r4
  int v28; // r8
  int v29; // r3
  int v30; // r0
  int v31; // r1
  int v32; // r1

  v29 = *(_DWORD *)(v27 + 452);
  *(_WORD *)(v27 + 156) = *(_DWORD *)(v29 + 56);
  v30 = *(_DWORD *)(v28 + 2992);
  *(_DWORD *)(v27 + 312) = v30;
  v31 = *(_DWORD *)(v28 + 2324);
  *(_DWORD *)(v27 + 320) = v31;
  *(_DWORD *)(v27 + 316) = v30;
  *(_DWORD *)(v27 + 324) = v31;
  v32 = *(_DWORD *)(*(_DWORD *)(v27 + 448) + 64);
  if ( (v32 & 0x10) != 0 )
    sub_346094(v32 << 27);
  if ( (*(_DWORD *)(v29 + 64) & 1) != 0 && *(_BYTE *)(v27 + 407) )
    *(_BYTE *)(v27 + 417) = 1;
  if ( sscanf(*(const char **)(v27 + 128), "[%*45[0123456789abcdefABCDEF:.]%c", &a27) == 1 )
    sub_346150();
  return sub_345760();
}
