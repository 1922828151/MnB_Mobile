/*
 * func-name: _ZN16rglManifold_bodyaSERKS_
 * func-address: 0x1d68dc
 * export-type: decompile
 * callers: none
 * callees: 0x1d691c, 0x1d6a88
 */

int __fastcall rglManifold_body::operator=(_DWORD *a1, int a2)
{
  std::vector<rglVec3>::operator=(a1 + 17, a2 + 68);
  std::vector<rglBm_face>::operator=(a1 + 23, a2 + 92);
  a1[2] = *(_DWORD *)(a2 + 8);
  return (*(int (__fastcall **)(_DWORD *))(*a1 + 60))(a1);
}
