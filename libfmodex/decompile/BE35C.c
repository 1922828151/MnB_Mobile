/*
 * func-name: sub_BE35C
 * func-address: 0xbe35c
 * export-type: decompile
 * callers: 0xbe38c
 * callees: 0x12938
 */

int __fastcall sub_BE35C(int result, void *a2)
{
  int v3; // r5

  v3 = result;
  if ( a2 )
  {
    memset(a2, 0, 0xC88u);
    return sub_6AB5C(v3, (int)a2);
  }
  return result;
}
