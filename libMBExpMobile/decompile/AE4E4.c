/*
 * func-name: _ZN9rglSphereaSERKS_
 * func-address: 0xae4e4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglSphere::operator=(int a1, int a2)
{
  __int64 v2; // d17
  __int64 v3; // d17

  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  v2 = *(_QWORD *)(a2 + 76);
  *(_QWORD *)(a1 + 68) = *(_QWORD *)(a2 + 68);
  *(_QWORD *)(a1 + 76) = v2;
  v3 = *(_QWORD *)(a2 + 76);
  *(_QWORD *)(a1 + 84) = *(_QWORD *)(a2 + 68);
  *(_QWORD *)(a1 + 92) = v3;
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 100);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 60))(a1);
}
