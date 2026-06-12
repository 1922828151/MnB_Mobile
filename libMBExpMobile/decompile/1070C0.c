/*
 * func-name: _ZNSt6vectorI16rglManifold_faceSaIS0_EE17_M_default_appendEj
 * func-address: 0x1070c0
 * export-type: decompile
 * callers: 0x10671c, 0x312454
 * callees: 0x51b44, 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

int __fastcall std::vector<rglManifold_face>::_M_default_append(int result, unsigned int a2)
{
  int v3; // r8
  _DWORD *v4; // r6
  int v5; // r7
  int v6; // r1
  unsigned int v7; // r1
  char *v8; // r10
  unsigned int v9; // r2
  unsigned int v10; // r5
  unsigned int v11; // r1
  char *v12; // r4
  int *v13; // r0
  unsigned int v14; // r6
  unsigned int v15; // r4
  int *v16; // r0
  unsigned int v17; // r7
  int v18; // [sp+0h] [bp-28h]

  v3 = result;
  if ( a2 )
  {
    v4 = *(_DWORD **)(result + 4);
    if ( -252645135 * ((*(_DWORD *)(result + 8) - (int)v4) >> 3) >= a2 )
    {
      v16 = v4 + 18;
      v17 = a2;
      do
      {
        if ( v16 != &dword_48 )
        {
          *(v16 - 9) = 0;
          v16[15] = 0;
          v16[8] = 0;
          v16[9] = 0;
          v16[10] = 0;
          v16[7] = 1065353216;
          *v16 = -1;
          v16[1] = -1;
          v16[2] = -1;
        }
        v16 += 34;
        --v17;
      }
      while ( v17 );
      result = *(_DWORD *)(v3 + 4) + 136 * a2;
      *(_DWORD *)(v3 + 4) = result;
    }
    else
    {
      v5 = *(_DWORD *)result;
      v6 = ((int)v4 - *(_DWORD *)result) >> 3;
      if ( 31580641 - -252645135 * v6 < a2 )
        sub_389350("vector::_M_default_append");
      v7 = -252645135 * v6;
      v8 = 0;
      v9 = v7;
      if ( v7 < a2 )
        v9 = a2;
      v10 = v7 + v9;
      if ( v7 + v9 < v7 || v7 + v9 > 0x1E1E1E1 )
        v10 = 31580641;
      if ( v10 )
      {
        if ( v10 >= 0x1E1E1E2 )
          sub_3890B0();
        v8 = (char *)operator new(136 * v10);
      }
      v11 = (unsigned int)v8;
      if ( (_DWORD *)v5 != v4 )
      {
        v12 = v8;
        v18 = -v5;
        do
        {
          if ( v12 )
            qmemcpy(v12, (const void *)v5, 0x88u);
          v5 += 136;
          v12 += 136;
        }
        while ( v4 != (_DWORD *)v5 );
        v11 = (unsigned int)&v8[136 * (((unsigned int)v4 + v18 - 136) / 0x88) + 136];
      }
      v13 = (int *)(v11 + 72);
      v14 = a2;
      do
      {
        if ( v13 != &dword_48 )
        {
          *(v13 - 9) = 0;
          v13[15] = 0;
          v13[8] = 0;
          v13[9] = 0;
          v13[10] = 0;
          v13[7] = 1065353216;
          *v13 = -1;
          v13[1] = -1;
          v13[2] = -1;
        }
        v13 += 34;
        --v14;
      }
      while ( v14 );
      v15 = v11 + 136 * a2;
      if ( *(_DWORD *)v3 )
        operator delete(*(void **)v3);
      *(_DWORD *)v3 = v8;
      *(_DWORD *)(v3 + 4) = v15;
      result = (int)&v8[136 * v10];
      *(_DWORD *)(v3 + 8) = result;
    }
  }
  return result;
}
