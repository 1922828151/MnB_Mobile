/*
 * func-name: sub_27B20
 * func-address: 0x27b20
 * export-type: decompile
 * callers: none
 * callees: 0x278b0, 0x27980, 0x30844, 0xaace4, 0xaadc4, 0xade1c
 */

int __fastcall sub_27B20(_DWORD *a1)
{
  int *v2; // r0
  int *v3; // r5
  float v5; // s15
  int v6; // r3
  int v7; // r0
  _DWORD v8[3]; // [sp+Ch] [bp-2Ch] BYREF
  float v9; // [sp+18h] [bp-20h] BYREF
  float v10; // [sp+1Ch] [bp-1Ch] BYREF

  sub_AADC4(*(_DWORD *)(a1[80] + 8) + 24808);
  v2 = sub_27980(a1);
  v3 = v2;
  if ( v2 && !v2[3] )
  {
    sub_278B0(a1[80], (int *)(*(_DWORD *)(a1[80] + 8) + 21108), v2 + 5, (float *)v2 + 8, (float *)v2 + 9);
    sub_30844(*(_DWORD *)(a1[80] + 8) + 24864, v8, 0, 0);
    sub_278B0(a1[80], v3 + 5, v8, &v10, &v9);
    v5 = 1.0 - v9;
    v6 = a1[80];
    v3[3] = 1;
    v7 = *(_DWORD *)(v6 + 8) + 24808;
    *((float *)v3 + 10) = v5;
    sub_AACE4(v7, 95);
  }
  else
  {
    sub_AACE4(*(_DWORD *)(a1[80] + 8) + 24808, 95);
    sub_ADE1C(10);
  }
  return 0;
}
