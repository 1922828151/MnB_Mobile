/*
 * func-name: _ZNK10rglCapsule5writeER12rglIO_Stream
 * func-address: 0xafad4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglCapsule::write(int a1, int a2)
{
  int v4; // r6
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0

  v4 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a2 + 44))(a2, a1 + 132);
  v5 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v4 + 44))(v4, a1 + 100);
  v6 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 44))(v5, a1 + 104);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v6 + 44))(v6, a1 + 108);
  v7 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v4 + 44))(v4, a1 + 116);
  v8 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v7 + 44))(v7, a1 + 120);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v8 + 44))(v8, a1 + 124);
  return (*(int (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, a1 + 8);
}
