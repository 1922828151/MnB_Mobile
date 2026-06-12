/*
 * func-name: _ZNK19Multiplayer_profile5writeER28rglOutput_binary_file_stream
 * func-address: 0x13ed98
 * export-type: decompile
 * callers: 0x12a20c
 * callees: 0x13efe0
 */

int __fastcall Multiplayer_profile::write(_DWORD *a1, int a2)
{
  void (__fastcall *v4)(int, int *); // r2
  int v5; // r0
  int v6; // r7
  unsigned int v7; // r6
  void (__fastcall *v8)(int, int *); // r2
  int v9; // r0
  int v10; // r7
  unsigned int v11; // r6
  int v13; // [sp+0h] [bp-20h] BYREF
  int v14; // [sp+4h] [bp-1Ch] BYREF

  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 12))(a2, a1);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 24))(a2, a1 + 36);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 24))(a2, a1 + 37);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 36))(a2, a1 + 38);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 36))(a2, a1 + 40);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 36))(a2, a1 + 42);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 36))(a2, a1 + 44);
  v4 = *(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 28);
  v14 = -1084587701 * ((a1[47] - a1[46]) >> 3);
  v4(a2, &v14);
  v5 = a1[46];
  if ( a1[47] != v5 )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      Server_info::write(v5 + v6, a2);
      v5 = a1[46];
      v6 += 792;
      ++v7;
    }
    while ( v7 < -1084587701 * ((a1[47] - v5) >> 3) );
  }
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 24))(a2, a1 + 52);
  v8 = *(void (__fastcall **)(int, int *))(*(_DWORD *)a2 + 28);
  v13 = -1084587701 * ((a1[50] - a1[49]) >> 3);
  v8(a2, &v13);
  v9 = a1[49];
  if ( a1[50] != v9 )
  {
    v10 = 0;
    v11 = 0;
    do
    {
      Server_info::write(v9 + v10, a2);
      v9 = a1[49];
      v10 += 792;
      ++v11;
    }
    while ( v11 < -1084587701 * ((a1[50] - v9) >> 3) );
  }
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 24))(a2, a1 + 53);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 24))(a2, a1 + 54);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 24))(a2, a1 + 55);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 24))(a2, a1 + 56);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 24))(a2, a1 + 57);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 24))(a2, a1 + 58);
  (*(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 24))(a2, a1 + 59);
  return (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)a2 + 24))(a2, a1 + 60);
}
