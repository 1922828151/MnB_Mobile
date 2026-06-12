/*
 * func-name: _ZN10rglCapsule4readER12rglIO_Stream
 * func-address: 0xafa00
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglCapsule::read(int a1, int a2)
{
  int v4; // r7
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  __int64 v9; // d17
  __int64 v10; // d17

  v4 = (*(int (__fastcall **)(int, int))(*(_DWORD *)a2 + 84))(a2, a1 + 132);
  v5 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v4 + 84))(v4, a1 + 100);
  v6 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 84))(v5, a1 + 104);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v6 + 84))(v6, a1 + 108);
  v7 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v4 + 84))(v4, a1 + 116);
  v8 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v7 + 84))(v7, a1 + 120);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v8 + 84))(v8, a1 + 124);
  v9 = *(_QWORD *)(a1 + 108);
  *(_QWORD *)(a1 + 68) = *(_QWORD *)(a1 + 100);
  *(_QWORD *)(a1 + 76) = v9;
  v10 = *(_QWORD *)(a1 + 124);
  *(_QWORD *)(a1 + 84) = *(_QWORD *)(a1 + 116);
  *(_QWORD *)(a1 + 92) = v10;
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a2 + 64))(a2, a1 + 8);
  return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 60))(a1);
}
