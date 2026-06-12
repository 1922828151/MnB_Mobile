/*
 * func-name: _ZNK9rglSphere5writeER12rglIO_Stream
 * func-address: 0xae1dc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglSphere::write(int a1, int a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r0

  v4 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a2 + 44))(a2, a1 + 100);
  v5 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v4 + 44))(v4, a1 + 68);
  v6 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 44))(v5, a1 + 72);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v6 + 44))(v6, a1 + 76);
  return (*(int (__fastcall **)(int, int))(*(_DWORD *)a2 + 24))(a2, a1 + 8);
}
