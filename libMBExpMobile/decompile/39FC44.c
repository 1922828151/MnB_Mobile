/*
 * func-name: sub_39FC44
 * func-address: 0x39fc44
 * export-type: decompile
 * callers: none
 * callees: 0x50fa4
 */

unsigned int __fastcall sub_39FC44(int a1, wint_t *a2, unsigned int a3)
{
  wint_t *v4; // r4
  unsigned int v5; // r5

  if ( (unsigned int)a2 < a3 )
  {
    v4 = a2;
    v5 = (unsigned int)a2 + ((a3 + 3 - (_DWORD)(a2 + 1)) & 0xFFFFFFFC) + 4;
    do
    {
      *v4 = towlower(*v4);
      ++v4;
    }
    while ( v4 != (wint_t *)v5 );
  }
  return a3;
}
