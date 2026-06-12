/*
 * func-name: sub_92A00
 * func-address: 0x92a00
 * export-type: decompile
 * callers: 0x92c9c
 * callees: 0x91588, 0x9163c, 0x916d0, 0x91758, 0x917dc, 0x918f8, 0x91a4c, 0x91bd4, 0x91c1c, 0x91cd4, 0x91df0, 0x91f48, 0x91ff4, 0x9cbec, 0x9cdec, 0x9d1b4
 */

int __fastcall sub_92A00(int a1)
{
  int v2; // r9
  int v3; // r9
  _DWORD *v4; // r3
  _DWORD *v5; // r2
  int result; // r0
  int v7; // r3
  int v8; // r6
  int v9; // r5
  int v10; // r1
  int v11; // r2
  int *v12; // lr
  int v13; // r0
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int *v17; // r12
  int v18; // r0
  int v19; // r1
  int v20; // r2
  int v21; // r3
  int v22; // r1
  int v23; // r2
  _DWORD *v24; // r2
  _DWORD *v25; // r3
  int *v26; // r1

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 1372);
  _data_start = *(int **)(a1 + 24);
  *(_DWORD *)(a1 + 1880) = v2;
  *(_WORD *)(a1 + 1884) = -1;
  *(_DWORD *)(a1 + 1876) = 0;
  *(_DWORD *)(a1 + 1872) = -943501312;
  *(_DWORD *)(a1 + 1752) = a1 + 1768;
  *(_DWORD *)(a1 + 1756) = a1 + 1812;
  v3 = a1 + 296;
  *(_DWORD *)(a1 + 1760) = a1 + 1856;
  *(_DWORD *)(a1 + 1764) = a1 + 1864;
  *(_DWORD *)(a1 + 1768) = -10000;
  *(_DWORD *)(a1 + 1772) = -10000;
  *(_DWORD *)(a1 + 1776) = 1065353216;
  *(_DWORD *)(a1 + 1780) = 1065353216;
  *(_DWORD *)(a1 + 1784) = -2602;
  *(_DWORD *)(a1 + 1788) = 1004888130;
  *(_DWORD *)(a1 + 1792) = 200;
  *(_DWORD *)(a1 + 1796) = 1010055512;
  *(_DWORD *)(a1 + 1800) = 0;
  *(_DWORD *)(a1 + 1804) = 0;
  *(_DWORD *)(a1 + 1808) = 1167867904;
  *(_DWORD *)(a1 + 1812) = -10000;
  *(_DWORD *)(a1 + 1816) = -10000;
  *(_DWORD *)(a1 + 1820) = 1065353216;
  *(_DWORD *)(a1 + 1824) = 1065353216;
  *(_DWORD *)(a1 + 1828) = -2602;
  *(_DWORD *)(a1 + 1832) = 1004888130;
  *(_DWORD *)(a1 + 1836) = 200;
  *(_DWORD *)(a1 + 1840) = 1010055512;
  *(_DWORD *)(a1 + 1844) = 0;
  *(_DWORD *)(a1 + 1848) = 0;
  *(_DWORD *)(a1 + 1852) = 1167867904;
  v4 = *(_DWORD **)(a1 + 1760);
  v5 = *(_DWORD **)(a1 + 1764);
  v5[1] = 1132068864;
  v4[1] = 1132068864;
  *v5 = 0;
  *v4 = 0;
  if ( ((int (__fastcall *)(_DWORD, _DWORD))sub_9D1B4)(a1 + 296, (float)*(int *)(a1 + 1880)) )
    return 43;
  v7 = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 308) = v7;
  v8 = sub_9CDEC(v3, *(_DWORD *)(v7 + 1404));
  if ( v8 )
    return 43;
  *(_DWORD *)(a1 + 1016) = 8;
  *(_DWORD *)(a1 + 1748) = 3;
  sub_9CBEC(v3);
  if ( *(int *)(a1 + 168) <= 0 )
  {
LABEL_9:
    v12 = *(int **)(a1 + 1756);
    v13 = *v12;
    v14 = v12[1];
    v15 = v12[2];
    v16 = v12[3];
    v12 += 4;
    v17 = *(int **)(a1 + 1752);
    *v17 = v13;
    v17[1] = v14;
    v17[2] = v15;
    v17[3] = v16;
    v17 += 4;
    v18 = *v12;
    v19 = v12[1];
    v20 = v12[2];
    v21 = v12[3];
    v12 += 4;
    *v17 = v18;
    v17[1] = v19;
    v17[2] = v20;
    v17[3] = v21;
    v17 += 4;
    v22 = v12[1];
    v23 = v12[2];
    *v17 = *v12;
    v17[1] = v22;
    v17[2] = v23;
    v24 = *(_DWORD **)(a1 + 1764);
    v25 = *(_DWORD **)(a1 + 1760);
    v25[1] = v24[1];
    v26 = *(int **)(a1 + 1752);
    *v25 = *v24;
    sub_918F8(a1, v26);
    sub_91C1C(a1, *(_DWORD *)(a1 + 1752));
    sub_91A4C((float *)a1, *(float **)(a1 + 1752));
    sub_91BD4(a1, *(float **)(a1 + 1752));
    sub_9163C(a1, *(int **)(a1 + 1752));
    sub_91758(a1, *(_DWORD *)(a1 + 1752));
    sub_917DC(a1, *(int **)(a1 + 1752));
    sub_916D0(a1, *(_DWORD *)(a1 + 1752));
    sub_91588(a1, *(_DWORD *)(a1 + 1752));
    sub_91DF0(a1, *(float **)(a1 + 1752));
    sub_91CD4(a1, *(_DWORD *)(a1 + 1752));
    sub_91F48(a1, *(_DWORD *)(a1 + 1760));
    sub_91FF4(a1, *(_DWORD *)(a1 + 1760));
    return 0;
  }
  else
  {
    v9 = 0;
    while ( 1 )
    {
      v10 = v9;
      v11 = *(_DWORD *)(a1 + 172) + v8;
      ++v9;
      v8 += 48;
      result = (*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)a1 + 52))(a1, v10, *(_DWORD *)(v11 + 8));
      if ( result )
        break;
      if ( *(_DWORD *)(a1 + 168) <= v9 )
        goto LABEL_9;
    }
  }
  return result;
}
