/*
 * func-name: _ZNSt6vectorI12rglBone_animSaIS0_EE17_M_default_appendEj
 * func-address: 0x1ff8b4
 * export-type: decompile
 * callers: 0x1fada0
 * callees: 0x352b90, 0x352dec, 0x352e0c, 0x3890b0, 0x389350
 */

int __fastcall std::vector<rglBone_anim>::_M_default_append(int result, unsigned int a2)
{
  unsigned int v2; // r10
  int *v3; // r4
  int v4; // r7
  int v5; // r5
  int v6; // r2
  unsigned int v7; // r1
  _QWORD *v8; // r8
  unsigned int v9; // r2
  unsigned int v10; // r6
  unsigned int v11; // r9
  int v12; // r0
  _QWORD *v13; // r2
  __int64 v14; // d17
  __int64 v15; // d18
  __int64 v16; // d19
  unsigned int v17; // r1
  unsigned int v18; // r2
  int v19; // r7
  int v20; // r5
  void *v21; // r0
  void *v22; // r0
  void *v23; // r0

  v2 = a2;
  v3 = (int *)result;
  if ( a2 )
  {
    v4 = *(_DWORD *)(result + 4);
    if ( -1227133513 * ((*(_DWORD *)(result + 8) - v4) >> 2) >= a2 )
    {
      do
      {
        if ( v4 )
        {
          *(_QWORD *)v4 = 0;
          *(_QWORD *)(v4 + 8) = 0;
          *(_DWORD *)(v4 + 16) = 0;
          *(_DWORD *)(v4 + 20) = 0;
        }
        v4 += 28;
        --a2;
      }
      while ( a2 );
      result = *(_DWORD *)(result + 4) + 28 * v2;
      v3[1] = result;
    }
    else
    {
      v5 = *(_DWORD *)result;
      v6 = (v4 - *(_DWORD *)result) >> 2;
      if ( 153391689 - -1227133513 * v6 < a2 )
        sub_389350("vector::_M_default_append");
      v7 = -1227133513 * v6;
      v8 = 0;
      v9 = v7;
      if ( v7 < v2 )
        v9 = v2;
      v10 = v7 + v9;
      if ( v7 + v9 < v7 || v7 + v9 > 0x9249249 )
        v10 = 153391689;
      if ( v10 )
      {
        if ( v10 >= 0x924924A )
          sub_3890B0();
        v8 = (_QWORD *)operator new(28 * v10);
      }
      v11 = (unsigned int)v8;
      if ( v5 != v4 )
      {
        v12 = -v5;
        v13 = v8;
        do
        {
          if ( v13 )
          {
            v14 = *(_QWORD *)(v5 + 8);
            v15 = *(_QWORD *)(v5 + 12);
            v16 = *(_QWORD *)(v5 + 20);
            *v13 = *(_QWORD *)v5;
            v13[1] = v14;
            *(_QWORD *)((char *)v13 + 12) = v15;
            *(_QWORD *)((char *)v13 + 20) = v16;
          }
          v5 += 28;
          v13 = (_QWORD *)((char *)v13 + 28);
        }
        while ( v4 != v5 );
        v11 = (unsigned int)v8 + 28 * ((v4 - 28 + v12) / 0x1Cu) + 28;
      }
      v17 = v11;
      v18 = v2;
      do
      {
        if ( v17 )
        {
          *(_QWORD *)v17 = 0;
          *(_QWORD *)(v17 + 8) = 0;
          *(_DWORD *)(v17 + 16) = 0;
          *(_DWORD *)(v17 + 20) = 0;
        }
        v17 += 28;
        --v18;
      }
      while ( v18 );
      v19 = *v3;
      v20 = v3[1];
      if ( *v3 != v20 )
      {
        do
        {
          v21 = *(void **)(v19 + 12);
          if ( v21 )
            operator delete[](v21);
          v22 = *(void **)(v19 + 16);
          if ( v22 )
            operator delete[](v22);
          if ( *(_DWORD *)v19 )
            operator delete[](*(void **)v19);
          v23 = *(void **)(v19 + 4);
          if ( v23 )
            operator delete[](v23);
          v19 += 28;
        }
        while ( v20 != v19 );
        v19 = *v3;
      }
      if ( v19 )
        operator delete((void *)v19);
      *v3 = (int)v8;
      v3[1] = v11 + 28 * v2;
      result = (int)v8 + 28 * v10;
      v3[2] = result;
    }
  }
  return result;
}
