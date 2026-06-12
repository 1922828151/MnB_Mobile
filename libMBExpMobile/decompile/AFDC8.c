/*
 * func-name: _ZN10rglCapsuleaSERKS_
 * func-address: 0xafdc8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglCapsule::operator=(int a1, int a2)
{
  __int64 v2; // d17
  __int64 v3; // d17
  __int64 v4; // d17
  __int64 v5; // d17

  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  v2 = *(_QWORD *)(a2 + 108);
  *(_QWORD *)(a1 + 100) = *(_QWORD *)(a2 + 100);
  *(_QWORD *)(a1 + 108) = v2;
  v3 = *(_QWORD *)(a2 + 124);
  *(_QWORD *)(a1 + 116) = *(_QWORD *)(a2 + 116);
  *(_QWORD *)(a1 + 124) = v3;
  v4 = *(_QWORD *)(a1 + 108);
  *(_QWORD *)(a1 + 68) = *(_QWORD *)(a1 + 100);
  *(_QWORD *)(a1 + 76) = v4;
  v5 = *(_QWORD *)(a1 + 124);
  *(_QWORD *)(a1 + 84) = *(_QWORD *)(a1 + 116);
  *(_QWORD *)(a1 + 92) = v5;
  *(_DWORD *)(a1 + 132) = *(_DWORD *)(a2 + 132);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 60))(a1);
}
