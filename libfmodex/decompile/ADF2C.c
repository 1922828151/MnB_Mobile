/*
 * func-name: sub_ADF2C
 * func-address: 0xadf2c
 * export-type: decompile
 * callers: 0xa6330
 * callees: 0x124a0
 */

int __fastcall sub_ADF2C(int a1, void *ptr, size_t a3, size_t *a4)
{
  int result; // r0
  size_t v7; // r0
  __int16 v8; // r3

  if ( !a1 )
    return 37;
  v7 = fread(ptr, 1u, a3, (FILE *)a1);
  v8 = *(_WORD *)(a1 + 12);
  *a4 = v7;
  if ( (v8 & 0x20) != 0 )
    return 22;
  result = v8 & 0x40;
  if ( (v8 & 0x40) != 0 )
    return 19;
  return result;
}
