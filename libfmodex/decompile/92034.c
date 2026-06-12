/*
 * func-name: sub_92034
 * func-address: 0x92034
 * export-type: decompile
 * callers: 0x92250
 * callees: 0x91588, 0x9163c, 0x916d0, 0x91758, 0x917dc, 0x918f8, 0x91a4c, 0x91bd4, 0x91c1c, 0x91cd4, 0x91df0, 0x91f48, 0x91ff4
 */

int __fastcall sub_92034(int a1)
{
  int v1; // r1
  int v2; // r3
  int v4; // r2
  float v5; // s15
  float v6; // s15
  int v7; // r2
  float v8; // s15
  int v9; // r2
  float v10; // s15
  float v11; // s15
  float v12; // s15
  float v13; // s15
  int v14; // r1
  int v15; // r3
  float v16; // s15

  v1 = *(_DWORD *)(a1 + 1752);
  v2 = *(_DWORD *)(a1 + 1756);
  if ( *(_DWORD *)v1 != *(_DWORD *)v2 )
  {
    *(_DWORD *)v1 = *(_DWORD *)v2;
    sub_918F8(a1, (int *)v1);
    v1 = *(_DWORD *)(a1 + 1752);
    v2 = *(_DWORD *)(a1 + 1756);
  }
  v4 = *(_DWORD *)(v2 + 4);
  if ( *(_DWORD *)(v1 + 4) != v4 )
  {
    *(_DWORD *)(v1 + 4) = v4;
    sub_91C1C(a1, v1);
    v1 = *(_DWORD *)(a1 + 1752);
    v2 = *(_DWORD *)(a1 + 1756);
  }
  v5 = *(float *)(v2 + 8);
  if ( *(float *)(v1 + 8) != v5 )
  {
    *(float *)(v1 + 8) = v5;
    sub_91A4C((float *)a1, (float *)v1);
    v1 = *(_DWORD *)(a1 + 1752);
    v2 = *(_DWORD *)(a1 + 1756);
  }
  v6 = *(float *)(v2 + 12);
  if ( *(float *)(v1 + 12) != v6 )
  {
    *(float *)(v1 + 12) = v6;
    sub_91BD4(a1, (float *)v1);
    v1 = *(_DWORD *)(a1 + 1752);
    v2 = *(_DWORD *)(a1 + 1756);
  }
  v7 = *(_DWORD *)(v2 + 16);
  if ( *(_DWORD *)(v1 + 16) != v7 )
  {
    *(_DWORD *)(v1 + 16) = v7;
    sub_9163C(a1, (int *)v1);
    v1 = *(_DWORD *)(a1 + 1752);
    v2 = *(_DWORD *)(a1 + 1756);
  }
  v8 = *(float *)(v2 + 20);
  if ( *(float *)(v1 + 20) != v8 )
  {
    *(float *)(v1 + 20) = v8;
    sub_91758(a1, v1);
    v1 = *(_DWORD *)(a1 + 1752);
    v2 = *(_DWORD *)(a1 + 1756);
  }
  v9 = *(_DWORD *)(v2 + 24);
  if ( *(_DWORD *)(v1 + 24) != v9 )
  {
    *(_DWORD *)(v1 + 24) = v9;
    sub_917DC(a1, (int *)v1);
    v1 = *(_DWORD *)(a1 + 1752);
    v2 = *(_DWORD *)(a1 + 1756);
  }
  v10 = *(float *)(v2 + 28);
  if ( *(float *)(v1 + 28) != v10 )
  {
    *(float *)(v1 + 28) = v10;
    sub_916D0(a1, v1);
    v1 = *(_DWORD *)(a1 + 1752);
    v2 = *(_DWORD *)(a1 + 1756);
  }
  v11 = *(float *)(v2 + 32);
  if ( *(float *)(v1 + 32) != v11 )
  {
    *(float *)(v1 + 32) = v11;
    sub_91588(a1, v1);
    v1 = *(_DWORD *)(a1 + 1752);
    v2 = *(_DWORD *)(a1 + 1756);
  }
  v12 = *(float *)(v2 + 36);
  if ( *(float *)(v1 + 36) != v12 )
  {
    *(float *)(v1 + 36) = v12;
    sub_91DF0(a1, (float *)v1);
    v1 = *(_DWORD *)(a1 + 1752);
    v2 = *(_DWORD *)(a1 + 1756);
  }
  v13 = *(float *)(v2 + 40);
  if ( *(float *)(v1 + 40) != v13 )
  {
    *(float *)(v1 + 40) = v13;
    sub_91CD4(a1, v1);
  }
  v14 = *(_DWORD *)(a1 + 1760);
  v15 = *(_DWORD *)(a1 + 1764);
  if ( *(_DWORD *)v14 != *(_DWORD *)v15 )
  {
    *(_DWORD *)v14 = *(_DWORD *)v15;
    sub_91F48(a1, v14);
    v14 = *(_DWORD *)(a1 + 1760);
    v15 = *(_DWORD *)(a1 + 1764);
  }
  v16 = *(float *)(v15 + 4);
  if ( *(float *)(v14 + 4) != v16 )
  {
    *(float *)(v14 + 4) = v16;
    sub_91FF4(a1, v14);
  }
  return 0;
}
