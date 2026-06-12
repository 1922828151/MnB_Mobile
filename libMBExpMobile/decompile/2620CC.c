/*
 * func-name: _ZN16rglStable_vectorI9Map_eventE5writeER12rglIO_Stream
 * func-address: 0x2620cc
 * export-type: decompile
 * callers: 0x260a80
 * callees: none
 */

int __fastcall rglStable_vector<Map_event>::write(int a1, int a2)
{
  int v4; // r0
  int v5; // r7
  int i; // r2
  void (__fastcall *v7)(int, int *); // r2
  int result; // r0
  unsigned int v9; // r10
  int v10; // r11
  void (__fastcall *v11)(int, int *); // r2
  int *v12; // r1
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // [sp+0h] [bp-30h] BYREF
  int v17; // [sp+4h] [bp-2Ch] BYREF
  int v18; // [sp+8h] [bp-28h] BYREF

  v4 = *(_DWORD *)(a1 + 4);
  v5 = -1;
  if ( v4 >= 1 )
  {
    v5 = -1;
    for ( i = 0; i < v4; ++i )
    {
      if ( *(_DWORD *)(280 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(a1 + 20) + (((unsigned int)i >> 2) & 0x3FFFFFFC)) + 4) )
        v5 = i;
    }
  }
  v7 = *(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 24);
  v18 = v5 + 1;
  v7(a2, &v18);
  result = (*(int (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, a1 + 36);
  if ( v5 >= 0 )
  {
    v9 = 0;
    do
    {
      v10 = 280 * (v9 & 0xF) + *(_DWORD *)(*(_DWORD *)(a1 + 20) + ((v9 >> 2) & 0x3FFFFFFC));
      v11 = *(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 24);
      if ( *(_DWORD *)(v10 + 4) )
      {
        v17 = 1;
        v11(a2, &v17);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, v10 + 12);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 12))(a2, v10 + 20);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, v10 + 16);
        v13 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a2 + 44))(a2, v10 + 164);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v13 + 44))(v13, v10 + 168);
        v14 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a2 + 44))(a2, v10 + 172);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v14 + 44))(v14, v10 + 176);
        v15 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a2 + 44))(a2, v10 + 180);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v15 + 44))(v15, v10 + 184);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, v10 + 212);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, v10 + 216);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 32))(a2, v10 + 232);
        v12 = (int *)(v10 + 240);
        v11 = *(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 44);
      }
      else
      {
        v12 = &v16;
        v16 = 0;
      }
      result = ((int (__fastcall *)(int, int *))v11)(a2, v12);
      ++v9;
    }
    while ( v5 + 1 != v9 );
  }
  return result;
}
