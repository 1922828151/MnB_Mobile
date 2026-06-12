/*
 * func-name: sub_BCE78
 * func-address: 0xbce78
 * export-type: decompile
 * callers: 0xbd0ec
 * callees: 0x12938
 */

int __fastcall sub_BCE78(int result, void *a2)
{
  int v3; // r5

  v3 = result;
  if ( a2 )
  {
    memset(a2, 0, 0x460u);
    return sub_6AB5C(v3, (int)a2);
  }
  return result;
}
