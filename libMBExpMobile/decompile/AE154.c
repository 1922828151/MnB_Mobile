/*
 * func-name: _ZN9rglSphere4readER12rglIO_Stream
 * func-address: 0xae154
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglSphere::read(int a1, int a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r0
  __int64 v7; // d17

  v4 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a2 + 84))(a2, a1 + 100);
  v5 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v4 + 84))(v4, a1 + 68);
  v6 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 84))(v5, a1 + 72);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v6 + 84))(v6, a1 + 76);
  v7 = *(_QWORD *)(a1 + 76);
  *(_QWORD *)(a1 + 84) = *(_QWORD *)(a1 + 68);
  *(_QWORD *)(a1 + 92) = v7;
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 64))(a2, a1 + 8);
  return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 60))(a1);
}
