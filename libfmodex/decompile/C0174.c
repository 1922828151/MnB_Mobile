/*
 * func-name: sub_C0174
 * func-address: 0xc0174
 * export-type: decompile
 * callers: 0xc01a4
 * callees: 0x12938
 */

int __fastcall sub_C0174(int result, void *a2)
{
  int v3; // r5

  v3 = result;
  if ( a2 )
  {
    memset(a2, 0, 0x714u);
    return sub_6AB5C(v3, (int)a2);
  }
  return result;
}
