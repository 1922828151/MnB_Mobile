/*
 * func-name: sub_BCE48
 * func-address: 0xbce48
 * export-type: decompile
 * callers: none
 * callees: 0x12938
 */

int __fastcall sub_BCE48(int result, void *a2)
{
  int v3; // r5

  v3 = result;
  if ( a2 )
  {
    memset(a2, 0, 0x41Cu);
    return sub_6AB5C(v3, (int)a2);
  }
  return result;
}
