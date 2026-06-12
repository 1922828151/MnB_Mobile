/*
 * func-name: _ZN10rglCapsule10scale_bodyERK7rglVec3
 * func-address: 0xafc04
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglCapsule::scale_body(float *a1, float *a2)
{
  a1[25] = *a2 * a1[25];
  a1[26] = a2[1] * a1[26];
  a1[27] = a2[2] * a1[27];
  a1[29] = *a2 * a1[29];
  a1[30] = a2[1] * a1[30];
  a1[31] = a2[2] * a1[31];
  a1[33] = fabsf(*a2) * a1[33];
  return (*(int (__fastcall **)(float *))(*(_DWORD *)a1 + 60))(a1);
}
