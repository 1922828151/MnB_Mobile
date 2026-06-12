/*
 * func-name: _ZN13rglVertex_keyaSERKS_
 * func-address: 0xaad7c
 * export-type: decompile
 * callers: 0xaabf0
 * callees: 0xaaedc
 */

int __fastcall rglVertex_key::operator=(int *a1, int *a2)
{
  int v4; // r0
  unsigned int v5; // r2
  unsigned int v6; // r1
  int v7; // r1
  int v8; // r0
  unsigned int v9; // r2
  __int64 *v10; // r1
  __int64 v11; // d16
  int v12; // r3
  int v13; // r0
  unsigned int v14; // r1
  unsigned int v15; // r2
  int v16; // r1
  int result; // r0
  unsigned int v18; // r2
  __int64 *v19; // r1
  __int64 v20; // d16
  int v21; // r3

  v4 = *a1;
  v5 = -1431655765 * ((a1[1] - v4) >> 2);
  v6 = -1431655765 * ((a2[1] - *a2) >> 2);
  if ( v5 >= v6 )
  {
    if ( v5 > v6 )
      a1[1] = v4 + 12 * v6;
  }
  else
  {
    std::vector<rglTrueVec3>::_M_default_append(a1, v6 - v5);
  }
  v7 = *a2;
  if ( a2[1] != *a2 )
  {
    v8 = 0;
    v9 = 0;
    do
    {
      v10 = (__int64 *)(v7 + v8);
      ++v9;
      v11 = *v10;
      v12 = *a1 + v8;
      v8 += 12;
      *(_DWORD *)(v12 + 8) = *((_DWORD *)v10 + 2);
      *(_QWORD *)v12 = v11;
      v7 = *a2;
    }
    while ( v9 < -1431655765 * ((a2[1] - *a2) >> 2) );
  }
  v13 = a1[3];
  v14 = -1431655765 * ((a2[4] - a2[3]) >> 2);
  v15 = -1431655765 * ((a1[4] - v13) >> 2);
  if ( v15 >= v14 )
  {
    if ( v15 > v14 )
      a1[4] = v13 + 4 * ((a2[4] - a2[3]) >> 2);
  }
  else
  {
    std::vector<rglTrueVec3>::_M_default_append(a1 + 3, v14 - v15);
  }
  v16 = a2[3];
  result = a2[4];
  if ( result != v16 )
  {
    result = 0;
    v18 = 0;
    do
    {
      v19 = (__int64 *)(v16 + result);
      ++v18;
      v20 = *v19;
      v21 = a1[3] + result;
      result += 12;
      *(_DWORD *)(v21 + 8) = *((_DWORD *)v19 + 2);
      *(_QWORD *)v21 = v20;
      v16 = a2[3];
    }
    while ( v18 < -1431655765 * ((a2[4] - v16) >> 2) );
  }
  return result;
}
