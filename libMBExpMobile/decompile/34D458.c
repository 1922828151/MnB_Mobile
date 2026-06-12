/*
 * func-name: sub_34D458
 * func-address: 0x34d458
 * export-type: decompile
 * callers: 0x34de24
 * callees: none
 */

int __fastcall sub_34D458(int result, int *a2, unsigned int a3)
{
  unsigned int v3; // r3
  int v4; // r4

  if ( a3 )
  {
    v3 = 0;
    do
    {
      v3 += 4;
      *(_WORD *)result = *a2;
      *(_BYTE *)(result + 2) = *((_WORD *)a2 + 1);
      v4 = *a2++;
      *(_BYTE *)(result + 3) = HIBYTE(v4);
      result += 4;
    }
    while ( a3 > v3 );
  }
  return result;
}
