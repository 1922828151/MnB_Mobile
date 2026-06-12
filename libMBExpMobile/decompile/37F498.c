/*
 * func-name: sub_37F498
 * func-address: 0x37f498
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x352ef4, 0x37efe8
 */

int *__fastcall sub_37F498(int *a1, const char *a2)
{
  size_t v4; // r0

  if ( a2 )
  {
    v4 = strlen(a2);
    sub_37EFE8(a1, (int)a2, v4);
  }
  else
  {
    sub_352EF4((int *)((char *)a1 + *(_DWORD *)(*a1 - 12)), *(int *)((char *)a1 + *(_DWORD *)(*a1 - 12) + 20) | 1);
  }
  return a1;
}
