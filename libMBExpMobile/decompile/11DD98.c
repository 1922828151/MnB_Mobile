/*
 * func-name: _ZNSt6vectorI18rglManifold_vertexSaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_
 * func-address: 0x11dd98
 * export-type: decompile
 * callers: 0x11ce40
 * callees: 0x352b90, 0x352e0c, 0x3890b0
 */

void *__fastcall std::vector<rglManifold_vertex>::_M_emplace_back_aux<rglManifold_vertex const&>(
        void **a1,
        __int64 *a2)
{
  int v3; // r7
  char *v4; // r5
  int v6; // r2
  unsigned int v7; // r6
  bool v8; // zf
  int v9; // r0
  int v10; // r0
  unsigned int v11; // r11
  int v12; // r1
  unsigned int v13; // r4
  unsigned int v14; // r0
  __int64 v15; // d16
  __int64 v16; // d17
  __int64 v17; // d18
  __int64 v18; // d19
  _QWORD *v19; // r0
  int v20; // r0
  char *v21; // r1
  unsigned int v22; // r2
  __int64 v23; // d16
  __int64 v24; // d17
  __int64 v25; // d18
  __int64 v26; // d19
  unsigned int v27; // r0
  unsigned int v28; // r7
  void *result; // r0

  v3 = (int)*a1;
  v4 = (char *)a1[1];
  v6 = 0;
  v7 = 0;
  v9 = v4 - (_BYTE *)*a1;
  v8 = v9 == 0;
  v10 = v9 >> 2;
  v11 = 954437177 * v10;
  v12 = 954437177 * v10;
  if ( v8 )
    v12 = 1;
  v13 = v12 + 954437177 * v10;
  if ( v13 > 0x71C71C7 )
    v6 = 1;
  if ( (v13 < v11) | v6 )
    v13 = 119304647;
  if ( v13 )
  {
    if ( v13 >= 0x71C71C8 )
      sub_3890B0();
    v7 = operator new(36 * v13);
  }
  v14 = v7 + 36 * v11;
  if ( v14 )
  {
    v15 = *a2;
    v16 = a2[1];
    v17 = a2[2];
    v18 = a2[3];
    *(_DWORD *)(v14 + 32) = *((_DWORD *)a2 + 8);
    *(_QWORD *)v14 = v15;
    *(_QWORD *)(v14 + 8) = v16;
    v19 = (_QWORD *)(v14 + 16);
    *v19 = v17;
    v19[1] = v18;
  }
  if ( v4 == (char *)v3 )
  {
    v27 = v7;
  }
  else
  {
    v20 = -v3;
    v21 = v4 - 36;
    v22 = v7;
    do
    {
      if ( v22 )
      {
        v23 = *(_QWORD *)v3;
        v24 = *(_QWORD *)(v3 + 8);
        v25 = *(_QWORD *)(v3 + 16);
        v26 = *(_QWORD *)(v3 + 24);
        *(_DWORD *)(v22 + 32) = *(_DWORD *)(v3 + 32);
        *(_QWORD *)v22 = v23;
        *(_QWORD *)(v22 + 8) = v24;
        *(_QWORD *)(v22 + 16) = v25;
        *(_QWORD *)(v22 + 24) = v26;
      }
      v3 += 36;
      v22 += 36;
    }
    while ( v4 != (char *)v3 );
    v4 = (char *)*a1;
    v27 = v7 + 36 * ((unsigned int)&v21[v20] / 0x24) + 36;
  }
  v28 = v27 + 36;
  if ( v4 )
    operator delete(v4);
  *a1 = (void *)v7;
  a1[1] = (void *)v28;
  result = (void *)(v7 + 36 * v13);
  a1[2] = result;
  return result;
}
