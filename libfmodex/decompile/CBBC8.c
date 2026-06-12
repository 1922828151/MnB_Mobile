/*
 * func-name: sub_CBBC8
 * func-address: 0xcbbc8
 * export-type: decompile
 * callers: 0xcbc94
 * callees: none
 */

int __fastcall sub_CBBC8(int *a1)
{
  int *v3; // r2
  char v4; // r2
  unsigned int v5; // r0

  if ( *((_BYTE *)a1 + 8) )
  {
    v4 = *((_BYTE *)a1 + 8) - 1;
  }
  else
  {
    if ( !*((_BYTE *)a1 + 9) )
      return 176;
    v3 = (int *)a1[1];
    --*((_BYTE *)a1 + 9);
    *a1 = *v3;
    a1[1] = (int)(v3 + 1);
    v4 = 3;
  }
  v5 = *a1;
  *((_BYTE *)a1 + 8) = v4;
  *a1 = v5 << 8;
  return HIBYTE(v5);
}
