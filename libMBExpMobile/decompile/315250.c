/*
 * func-name: _ZN16rglStable_vectorI9Map_eventE4readER12rglIO_Streami
 * func-address: 0x315250
 * export-type: decompile
 * callers: 0x30c1c8
 * callees: 0x50dac, 0x1b3c74, 0x3160ec, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglStable_vector<Map_event>::read(_DWORD *a1, int a2)
{
  int v4; // r6
  int v5; // r1
  unsigned int v6; // r0
  int v7; // r1
  int v8; // r0
  int result; // r0
  int i; // r10
  int v11; // r6
  _DWORD *v12; // r7
  char *v13; // r0
  _BYTE *v14; // r9
  char *v15; // r6
  int v16; // r1
  signed int v17; // r7
  int v18; // r0
  unsigned int v19; // r11
  int *v20; // r8
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r1
  int v25; // [sp+4h] [bp-2Ch] BYREF
  int v26; // [sp+8h] [bp-28h] BYREF

  if ( a1[1] )
    rglStable_vector<Map_event>::clear(a1);
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 64))(a2, &v26);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 64))(a2, a1 + 9);
  if ( v26 >= 1 )
  {
    v4 = 0;
    do
    {
      v5 = a1[3];
      if ( v5 == a1[2] )
      {
        rglStable_vector<Map_event>::add_free_ids(a1);
        v5 = a1[3];
      }
      v6 = *(_DWORD *)(v5 - 4);
      ++v4;
      a1[3] = v5 - 4;
      v7 = 280 * (v6 & 0xF) + *(_DWORD *)(a1[5] + ((v6 >> 2) & 0x3FFFFFFC));
      *(_DWORD *)(v7 + 4) = 1;
      *(_DWORD *)(v7 + 12) = a1[9]++;
      if ( (signed int)v6 >= *a1 )
        *a1 = v6 + 1;
    }
    while ( v4 < v26 );
  }
  rglStable_vector<Map_event>::clear(a1);
  v8 = a1[2];
  if ( a1[3] != v8 )
    a1[3] = v8;
  result = v26;
  if ( v26 >= 1 )
  {
    for ( i = 0; i < v26; ++i )
    {
      v11 = *(_DWORD *)(a1[5] + (((unsigned int)i >> 2) & 0x3FFFFFFC));
      (*(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 64))(a2, &v25);
      v12 = (_DWORD *)(280 * (i & 0xF) + v11);
      v12[1] = v25;
      if ( v25 )
      {
        *a1 = i + 1;
        (*(void (__fastcall **)(int))(*v12 + 8))(280 * (i & 0xF) + v11);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 64))(a2, v12 + 3);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 56))(a2, v12 + 5);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 64))(a2, v12 + 4);
        v21 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 84))(a2, v12 + 41);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v21 + 84))(v21, v12 + 42);
        v22 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 84))(a2, v12 + 43);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v22 + 84))(v22, v12 + 44);
        v23 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 84))(a2, v12 + 45);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v23 + 84))(v23, v12 + 46);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 64))(a2, v12 + 53);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 64))(a2, v12 + 54);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 68))(a2, v12 + 58);
        (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 84))(a2, v12 + 60);
      }
      else
      {
        v13 = (char *)a1[3];
        if ( v13 == (char *)a1[4] )
        {
          v14 = (_BYTE *)a1[2];
          v15 = 0;
          v16 = 1;
          v17 = v13 - v14;
          v18 = 1;
          if ( v17 >> 2 )
            v18 = v17 >> 2;
          v19 = v18 + (v17 >> 2);
          if ( !(v19 >> 30) )
            v16 = v19 >> 30;
          if ( (v19 < v17 >> 2) | v16 )
            v19 = 0x3FFFFFFF;
          if ( v19 )
          {
            if ( v19 >= 0x40000000 )
              sub_3890B0();
            v15 = (char *)operator new(4 * v19);
          }
          v20 = (int *)&v15[4 * (v17 >> 2)];
          if ( v20 )
            *v20 = i;
          if ( v17 >> 2 )
            memmove(v15, v14, v17);
          if ( v14 )
            operator delete(v14);
          a1[2] = v15;
          a1[3] = v20 + 1;
          a1[4] = &v15[4 * v19];
        }
        else
        {
          v24 = 0;
          if ( v13 )
          {
            *(_DWORD *)v13 = i;
            v24 = a1[3];
          }
          a1[3] = v24 + 4;
        }
      }
      result = v26;
    }
  }
  return result;
}
