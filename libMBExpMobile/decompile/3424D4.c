/*
 * func-name: sub_3424D4
 * func-address: 0x3424d4
 * export-type: decompile
 * callers: 0x3424c4, 0x342d8c
 * callees: 0x342d82
 */

int __fastcall sub_3424D4(
        int a1,
        char *a2,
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
        int a27,
        int a28)
{
  int v28; // r4
  _DWORD *v29; // r7
  _BYTE *v30; // r3
  int v31; // r3
  int v33; // [sp+48h] [bp+48h]

  if ( !*(_BYTE *)(v28 + 34217) || (v33 = v29[121]) == 0 )
    JUMPOUT(0x342A40);
  v30 = *(_BYTE **)(v28 + 788);
  if ( !v30 || !*v30 || !v29[118] )
    a2 = (char *)&loc_74FE4 + 2;
  v31 = v29[123];
  if ( !v31 )
    a1 = sub_342D82();
  return sub_34251E(
           a1,
           a2,
           a3,
           v31,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           v33,
           a24,
           a25,
           a26,
           a27,
           a28);
}
