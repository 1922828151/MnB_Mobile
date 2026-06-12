/*
 * func-name: _ZN9rglSphere10scale_bodyERK7rglVec3
 * func-address: 0xae2e4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglSphere::scale_body(float *a1, float *a2)
{
  a1[17] = *a2 * a1[17];
  a1[18] = a2[1] * a1[18];
  a1[19] = a2[2] * a1[19];
  a1[25] = fabsf(*a2) * a1[25];
  return (*(int (__fastcall **)(float *))(*(_DWORD *)a1 + 60))(a1);
}
