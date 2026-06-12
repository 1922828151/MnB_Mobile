/*
 * func-name: _ZNSt6vectorI20rglTouch_active_rectSaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_
 * func-address: 0x2e5ba4
 * export-type: decompile
 * callers: 0x2ca170
 * callees: 0x352b90, 0x352e0c, 0x3890b0
 */

char *__fastcall std::vector<rglTouch_active_rect>::_M_emplace_back_aux<rglTouch_active_rect const&>(
        int *a1,
        _QWORD *a2)
{
  int v4; // r4
  char *v5; // r5
  bool v6; // zf
  int v7; // r0
  _QWORD *v8; // r6
  int v9; // r0
  unsigned int v10; // r10
  int v11; // r2
  unsigned int v12; // r7
  _QWORD *v13; // r0
  __int64 v14; // d17
  __int64 v15; // d18
  __int64 v16; // d19
  _QWORD *v17; // r0
  int v18; // r0
  char *v19; // r1
  _QWORD *v20; // r2
  __int64 v21; // d17
  __int64 v22; // d18
  __int64 v23; // d19
  unsigned int v24; // r0
  unsigned int v25; // r4
  char *result; // r0

  v4 = *a1;
  v5 = (char *)a1[1];
  v7 = (int)&v5[-*a1];
  v6 = v7 == 0;
  v8 = 0;
  v9 = v7 >> 2;
  v10 = -1227133513 * v9;
  v11 = -1227133513 * v9;
  if ( v6 )
    v11 = 1;
  v12 = v11 - 1227133513 * v9;
  if ( v12 < v10 || v12 > 0x9249249 )
    v12 = 153391689;
  if ( v12 )
  {
    if ( v12 >= 0x924924A )
      sub_3890B0();
    v8 = (_QWORD *)operator new(28 * v12);
  }
  v13 = (_QWORD *)((char *)v8 + 28 * v10);
  if ( v13 )
  {
    v14 = a2[1];
    v15 = *(_QWORD *)((char *)a2 + 12);
    v16 = *(_QWORD *)((char *)a2 + 20);
    *v13 = *a2;
    v13[1] = v14;
    v17 = (_QWORD *)((char *)v13 + 12);
    *v17 = v15;
    v17[1] = v16;
  }
  if ( v5 == (char *)v4 )
  {
    v24 = (unsigned int)v8;
  }
  else
  {
    v18 = -v4;
    v19 = v5 - 28;
    v20 = v8;
    do
    {
      if ( v20 )
      {
        v21 = *(_QWORD *)(v4 + 8);
        v22 = *(_QWORD *)(v4 + 12);
        v23 = *(_QWORD *)(v4 + 20);
        *v20 = *(_QWORD *)v4;
        v20[1] = v21;
        *(_QWORD *)((char *)v20 + 12) = v22;
        *(_QWORD *)((char *)v20 + 20) = v23;
      }
      v4 += 28;
      v20 = (_QWORD *)((char *)v20 + 28);
    }
    while ( v5 != (char *)v4 );
    v5 = (char *)*a1;
    v24 = (unsigned int)v8 + 28 * ((unsigned int)&v19[v18] / 0x1C) + 28;
  }
  v25 = v24 + 28;
  if ( v5 )
    operator delete(v5);
  *a1 = (int)v8;
  a1[1] = v25;
  result = (char *)v8 + 28 * v12;
  a1[2] = (int)result;
  return result;
}
