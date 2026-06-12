/*
 * func-name: _ZNSt6vectorI16Client_data_cellSaIS0_EE17_M_default_appendEj
 * func-address: 0x152c18
 * export-type: decompile
 * callers: 0x152a68
 * callees: 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

int __fastcall std::vector<Client_data_cell>::_M_default_append(int result, unsigned int a2)
{
  int v3; // r8
  int v4; // r4
  int v5; // r5
  int v6; // r2
  unsigned int v7; // r1
  _QWORD *v8; // r6
  unsigned int v9; // r2
  unsigned int v10; // r7
  unsigned int v11; // r1
  int v12; // r0
  _QWORD *v13; // r2
  __int64 v14; // d21
  __int64 v15; // d16
  __int64 v16; // d17
  __int64 v17; // d18
  __int64 v18; // d19
  __int64 v19; // d22
  int *v20; // r0
  unsigned int v21; // r3
  int *v22; // r5
  int *v23; // r5
  unsigned int v24; // r4
  int *v25; // r0
  unsigned int v26; // r2
  int *v27; // r3
  int *v28; // r3

  v3 = result;
  if ( a2 )
  {
    v4 = *(_DWORD *)(result + 4);
    if ( -1227133513 * ((*(_DWORD *)(result + 8) - v4) >> 3) >= a2 )
    {
      v25 = (int *)(v4 + 52);
      v26 = a2;
      do
      {
        if ( v25 != &dword_34 )
        {
          *(_QWORD *)(v25 - 5) = 0;
          *(v25 - 3) = 0;
          *(v25 - 1) = 0;
          v27 = v25 - 10;
          *v25 = 0;
          *(_QWORD *)v27 = 0;
          *((_QWORD *)v27 + 1) = 0;
          v28 = v25 - 13;
          *(_QWORD *)v28 = 0;
          *((_QWORD *)v28 + 1) = 0;
        }
        v25 += 14;
        --v26;
      }
      while ( v26 );
      result = *(_DWORD *)(v3 + 4) + 56 * a2;
      *(_DWORD *)(v3 + 4) = result;
    }
    else
    {
      v5 = *(_DWORD *)result;
      v6 = (v4 - *(_DWORD *)result) >> 3;
      if ( 76695844 - -1227133513 * v6 < a2 )
        sub_389350("vector::_M_default_append");
      v7 = -1227133513 * v6;
      v8 = 0;
      v9 = v7;
      if ( v7 < a2 )
        v9 = a2;
      v10 = v7 + v9;
      if ( v7 + v9 < v7 || v7 + v9 > 0x4924924 )
        v10 = 76695844;
      if ( v10 )
      {
        if ( v10 >= 0x4924925 )
          sub_3890B0();
        v8 = (_QWORD *)operator new(56 * v10);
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
            v15 = *(_QWORD *)(v5 + 32);
            v16 = *(_QWORD *)(v5 + 40);
            v17 = *(_QWORD *)(v5 + 16);
            v18 = *(_QWORD *)(v5 + 24);
            v19 = *(_QWORD *)(v5 + 48);
            *v13 = *(_QWORD *)v5;
            v13[1] = v14;
            v13[6] = v19;
            v13[4] = v15;
            v13[5] = v16;
            v13[2] = v17;
            v13[3] = v18;
          }
          v5 += 56;
          v13 += 7;
        }
        while ( v4 != v5 );
        v11 = (unsigned int)&v8[7 * ((v4 - 56 + v12) / 0x38u) + 7];
      }
      v20 = (int *)(v11 + 52);
      v21 = a2;
      do
      {
        if ( v20 != &dword_34 )
        {
          *(_QWORD *)(v20 - 5) = 0;
          *(v20 - 3) = 0;
          *(v20 - 1) = 0;
          v22 = v20 - 10;
          *v20 = 0;
          *(_QWORD *)v22 = 0;
          *((_QWORD *)v22 + 1) = 0;
          v23 = v20 - 13;
          *(_QWORD *)v23 = 0;
          *((_QWORD *)v23 + 1) = 0;
        }
        v20 += 14;
        --v21;
      }
      while ( v21 );
      v24 = v11 + 56 * a2;
      if ( *(_DWORD *)v3 )
        operator delete(*(void **)v3);
      *(_DWORD *)v3 = v8;
      *(_DWORD *)(v3 + 4) = v24;
      result = (int)&v8[7 * v10];
      *(_DWORD *)(v3 + 8) = result;
    }
  }
  return result;
}
