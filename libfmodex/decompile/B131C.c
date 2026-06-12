/*
 * func-name: sub_B131C
 * func-address: 0xb131c
 * export-type: decompile
 * callers: 0xb7774
 * callees: 0x11ff0
 */

int __fastcall sub_B131C(
        int a1,
        _DWORD *a2,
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
        int a18)
{
  void *v19; // r0
  int v20; // r6

  a2[1] = 2048;
  a2[4] = 0;
  a2[3] = 0;
  a2[2] = 0;
  a2[5] = 0;
  v19 = malloc(0x2000u);
  *a2 = v19;
  if ( !v19 )
    return 0;
  v20 = 1;
  a2[10] = a3;
  a2[11] = a4;
  a2[12] = a5;
  a2[13] = a6;
  a2[8] = a17;
  a2[9] = a18;
  a2[14] = a7;
  a2[15] = a8;
  a2[16] = a9;
  a2[17] = a10;
  a2[18] = a11;
  a2[19] = a12;
  a2[20] = a13;
  a2[21] = a14;
  a2[22] = a15;
  a2[23] = a16;
  return v20;
}
