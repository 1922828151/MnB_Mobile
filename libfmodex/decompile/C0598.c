/*
 * func-name: sub_C0598
 * func-address: 0xc0598
 * export-type: decompile
 * callers: 0xbb328, 0xbd5c4
 * callees: 0xc0524
 */

int __fastcall sub_C0598(int result, _DWORD *a2)
{
  int v3; // r5

  v3 = result;
  if ( a2[9] )
  {
    sub_C0524(result, a2);
    return sub_6AB5C(v3, (int)a2);
  }
  return result;
}
