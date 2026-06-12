/*
 * func-name: _ZN16rglManifold_body10scale_bodyERK7rglVec3
 * func-address: 0x1d6524
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglManifold_body::scale_body(_DWORD *a1, float *a2)
{
  unsigned int v2; // r4
  int v3; // r3
  int v4; // r12

  if ( a1[18] != a1[17] )
  {
    v2 = 0;
    v3 = 4;
    do
    {
      ++v2;
      *(float *)(a1[20] + v3 - 4) = *a2 * *(float *)(a1[20] + v3 - 4);
      *(float *)(a1[20] + v3) = a2[1] * *(float *)(a1[20] + v3);
      v4 = a1[20] + v3;
      v3 += 16;
      *(float *)(v4 + 4) = a2[2] * *(float *)(v4 + 4);
    }
    while ( v2 < (a1[18] - a1[17]) >> 4 );
  }
  return (*(int (__fastcall **)(_DWORD *))(*a1 + 60))(a1);
}
