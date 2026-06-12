/*
 * func-name: _ZNSt6vectorI16Server_data_cellSaIS0_EE17_M_default_appendEj
 * func-address: 0x153174
 * export-type: decompile
 * callers: 0x15265c
 * callees: 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

unsigned int *__fastcall std::vector<Server_data_cell>::_M_default_append(unsigned int *result, unsigned int a2)
{
  unsigned int *v3; // r8
  unsigned int v4; // r4
  unsigned int v5; // r5
  int v6; // r2
  unsigned int v7; // r1
  unsigned int v8; // r6
  unsigned int v9; // r2
  unsigned int v10; // r7
  unsigned int v11; // r0
  int v12; // r0
  unsigned int v13; // r2
  __int64 v14; // d16
  __int64 v15; // d17
  __int64 v16; // d18
  __int64 v17; // d19
  __int64 v18; // d20
  __int64 v19; // d21
  __int16 *v20; // r1
  unsigned int v21; // r3
  __int16 *v22; // r5
  __int16 *v23; // r5
  unsigned int v24; // r4
  __int16 *v25; // r0
  unsigned int v26; // r2
  __int16 *v27; // r3
  __int16 *v28; // r3

  v3 = result;
  if ( a2 )
  {
    v4 = result[1];
    if ( -991146299 * ((int)(result[2] - v4) >> 2) >= a2 )
    {
      v25 = (__int16 *)(v4 + 48);
      v26 = a2;
      do
      {
        if ( v25 != &word_30 )
        {
          *((_QWORD *)v25 - 2) = 0;
          *((_DWORD *)v25 - 2) = 0;
          v27 = v25 - 18;
          *(_DWORD *)v25 = 0;
          *(_QWORD *)v27 = 0;
          *((_QWORD *)v27 + 1) = 0;
          v28 = v25 - 24;
          *(_QWORD *)v28 = 0;
          *((_QWORD *)v28 + 1) = 0;
        }
        v25 += 26;
        --v26;
      }
      while ( v26 );
      result = (unsigned int *)(v3[1] + 52 * a2);
      v3[1] = (unsigned int)result;
    }
    else
    {
      v5 = *result;
      v6 = (int)(v4 - *result) >> 2;
      if ( 82595524 - -991146299 * v6 < a2 )
        sub_389350("vector::_M_default_append");
      v7 = -991146299 * v6;
      v8 = 0;
      v9 = v7;
      if ( v7 < a2 )
        v9 = a2;
      v10 = v7 + v9;
      if ( v7 + v9 < v7 || v7 + v9 > 0x4EC4EC4 )
        v10 = 82595524;
      if ( v10 )
      {
        if ( v10 >= 0x4EC4EC5 )
          sub_3890B0();
        v8 = operator new(52 * v10);
      }
      v11 = v8;
      if ( v5 != v4 )
      {
        v12 = -v5;
        v13 = v8;
        do
        {
          if ( v13 )
          {
            v14 = *(_QWORD *)v5;
            v15 = *(_QWORD *)(v5 + 8);
            v16 = *(_QWORD *)(v5 + 32);
            v17 = *(_QWORD *)(v5 + 40);
            v18 = *(_QWORD *)(v5 + 16);
            v19 = *(_QWORD *)(v5 + 24);
            *(_DWORD *)(v13 + 48) = *(_DWORD *)(v5 + 48);
            *(_QWORD *)v13 = v14;
            *(_QWORD *)(v13 + 8) = v15;
            *(_QWORD *)(v13 + 32) = v16;
            *(_QWORD *)(v13 + 40) = v17;
            *(_QWORD *)(v13 + 16) = v18;
            *(_QWORD *)(v13 + 24) = v19;
          }
          v5 += 52;
          v13 += 52;
        }
        while ( v4 != v5 );
        v11 = v8 + 52 * ((v4 - 52 + v12) / 0x34) + 52;
      }
      v20 = (__int16 *)(v11 + 48);
      v21 = a2;
      do
      {
        if ( v20 != &word_30 )
        {
          *((_QWORD *)v20 - 2) = 0;
          *((_DWORD *)v20 - 2) = 0;
          v22 = v20 - 18;
          *(_DWORD *)v20 = 0;
          *(_QWORD *)v22 = 0;
          *((_QWORD *)v22 + 1) = 0;
          v23 = v20 - 24;
          *(_QWORD *)v23 = 0;
          *((_QWORD *)v23 + 1) = 0;
        }
        v20 += 26;
        --v21;
      }
      while ( v21 );
      v24 = v11 + 52 * a2;
      if ( *v3 )
        operator delete((void *)*v3);
      result = (unsigned int *)(v8 + 52 * v10);
      *v3 = v8;
      v3[1] = v24;
      v3[2] = (unsigned int)result;
    }
  }
  return result;
}
