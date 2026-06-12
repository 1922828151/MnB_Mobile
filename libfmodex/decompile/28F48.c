/*
 * func-name: sub_28F48
 * func-address: 0x28f48
 * export-type: decompile
 * callers: 0x29750, 0x9ff04
 * callees: 0x280f8, 0xadb74, 0xadb98
 */

int __fastcall sub_28F48(float *a1, float *a2)
{
  int v3; // r5
  int v5; // r6
  float v6; // r0
  int v7; // r1
  int v8; // r2

  v3 = *(_DWORD *)(*((_DWORD *)a1 + 5) + 340);
  sub_ADB98(v3);
  if ( !a2 )
  {
    v5 = 37;
LABEL_6:
    sub_ADB74(v3);
    return v5;
  }
  if ( a1[28] != *a2 || a1[29] != a2[1] || a1[30] != a2[2] )
  {
    v6 = *a2;
    v7 = *((_DWORD *)a2 + 1);
    v8 = *((_DWORD *)a2 + 2);
    v5 = 0;
    a1[28] = v6;
    *((_DWORD *)a1 + 29) = v7;
    *((_DWORD *)a1 + 30) = v8;
    sub_280F8((int)a1);
    goto LABEL_6;
  }
  sub_ADB74(v3);
  return 0;
}
