/*
 * func-name: sub_B7774
 * func-address: 0xb7774
 * export-type: decompile
 * callers: 0xb7944
 * callees: 0xb131c, 0xb246c, 0xb7508
 */

int __fastcall sub_B7774(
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
        int a12)
{
  int result; // r0
  bool v17; // zf
  _DWORD *v18; // r3
  _DWORD *v19; // r10
  int *v20; // r12
  int v21; // r3
  _DWORD *v22; // r1
  int v23; // r1

  if ( *(_DWORD *)*a2 != 9 )
    return 5;
  if ( a12 )
    return 1;
  v17 = a3 == 0;
  if ( a3 )
    v17 = a8 == 0;
  if ( v17 || !a10 )
    return 2;
  sub_B246C((_DWORD *)(a2[1] + 3524));
  v18 = (_DWORD *)a2[1];
  v18[9] = sub_B32DC;
  v19 = (_DWORD *)v18[15];
  v18[11] = sub_B26C0;
  v18[12] = sub_B1514;
  v18[8] = sub_B26C0;
  v18[10] = sub_B26C0;
  v20 = v18 + 887;
  if ( sub_B131C(
         a1,
         v19,
         v18[881],
         v18[882],
         v18[883],
         v18[884],
         v18[885],
         v18[886],
         *v20,
         v20[1],
         v20[2],
         v20[3],
         v20[4],
         v20[5],
         v20[6],
         v20[7],
         (int)sub_B53DC,
         (int)a2) )
  {
    v21 = a2[1];
    v22 = (_DWORD *)*a2;
    *(_DWORD *)(v21 + 236) = 0;
    *(_DWORD *)(v21 + 232) = 0;
    *(_DWORD *)(v21 + 248) = 0;
    *(_DWORD *)(v21 + 3520) = 0;
    v23 = v22[6];
    *(_DWORD *)(v21 + 3620) = 1;
    *(_DWORD *)v21 = a3;
    *(_DWORD *)(v21 + 4) = a4;
    *(_DWORD *)(v21 + 8) = a5;
    *(_DWORD *)(v21 + 20) = a8;
    *(_DWORD *)(v21 + 28) = a10;
    *(_DWORD *)(v21 + 12) = a6;
    *(_QWORD *)(v21 + 240) = 0;
    *(_DWORD *)(v21 + 3616) = v23;
    *(_DWORD *)(v21 + 16) = a7;
    *(_DWORD *)(v21 + 3624) = 0;
    *(_DWORD *)(v21 + 24) = a9;
    *(_DWORD *)(v21 + 52) = a11;
    if ( sub_B7508(a2) )
      return 0;
    else
      return 3;
  }
  else
  {
    result = 3;
    *(_DWORD *)*a2 = 8;
  }
  return result;
}
