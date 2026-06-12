/*
 * func-name: _ZlsR12rglIO_StreamRK13rglVertex_key
 * func-address: 0x1ff454
 * export-type: decompile
 * callers: 0x1fb6e0
 * callees: none
 */

int __fastcall operator<<(int a1, _DWORD *a2)
{
  int v4; // r7
  int v5; // r5
  int v6; // r6
  int v7; // r0
  int v8; // r0
  int v9; // r7
  int v10; // r5
  int v11; // r6
  int v12; // r0
  int v13; // r0
  int v15; // [sp+0h] [bp-28h] BYREF
  int v16; // [sp+4h] [bp-24h] BYREF

  v16 = -1431655765 * ((a2[1] - *a2) >> 2);
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a1 + 24))(a1, &v16);
  if ( v16 >= 1 )
  {
    v4 = 0;
    v5 = 4;
    do
    {
      v6 = *a2 + v5;
      v7 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 44))(a1, v6 - 4);
      v8 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v7 + 44))(v7, v6);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v8 + 44))(v8, v6 + 4);
      v5 += 12;
      ++v4;
    }
    while ( v4 < v16 );
  }
  v15 = -1431655765 * ((a2[4] - a2[3]) >> 2);
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)a1 + 24))(a1, &v15);
  if ( v15 >= 1 )
  {
    v9 = 0;
    v10 = 4;
    do
    {
      v11 = a2[3] + v10;
      v12 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a1 + 44))(a1, v11 - 4);
      v13 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v12 + 44))(v12, v11);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v13 + 44))(v13, v11 + 4);
      v10 += 12;
      ++v9;
    }
    while ( v9 < v15 );
  }
  return a1;
}
