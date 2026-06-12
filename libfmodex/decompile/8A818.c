/*
 * func-name: sub_8A818
 * func-address: 0x8a818
 * export-type: decompile
 * callers: 0x8a918
 * callees: 0x12f68
 */

int __fastcall sub_8A818(double a1)
{
  double v1; // d7
  _DWORD *v2; // r4
  int v3; // r6
  int v4; // r5
  float v5; // s14
  int v6; // r3
  int v7; // r6
  int v8; // r5
  int v9; // r1
  int v10; // r2

  v1 = 1.0;
  v2 = (_DWORD *)LODWORD(a1);
  v3 = LODWORD(a1) + 292;
  v4 = 0;
  _data_start = *(int **)(LODWORD(a1) + 24);
  while ( 1 )
  {
    v5 = v1;
    ++v4;
    *(float *)(v3 + 4) = v5;
    v3 += 4;
    if ( v4 == 0x2000 )
      break;
    a1 = cos((float)((float)v4 * 0.00019175));
    v1 = a1;
  }
  v6 = v2[42];
  v7 = 0;
  if ( v6 <= 0 )
    LODWORD(a1) = 0;
  v2[12364] = 4;
  v2[12366] = 0;
  v2[12362] = 1065353216;
  if ( v6 > 0 )
  {
    v8 = 0;
    do
    {
      v9 = v8;
      v10 = v2[43] + v7;
      ++v8;
      v7 += 48;
      LODWORD(a1) = (*(int (__fastcall **)(_DWORD *, int, _DWORD))(*v2 + 52))(v2, v9, *(_DWORD *)(v10 + 8));
    }
    while ( !LODWORD(a1) && v2[42] > v8 );
  }
  return LODWORD(a1);
}
