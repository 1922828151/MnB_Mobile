/*
 * func-name: sub_B7610
 * func-address: 0xb7610
 * export-type: decompile
 * callers: 0x4d85c, 0xb7998
 * callees: 0x12464, 0x12aa0, 0x12efc, 0xb12c4, 0xb5248, 0xb5760
 */

int __fastcall sub_B7610(int a1, int *a2)
{
  _BOOL4 v3; // r6
  int *v4; // r3
  int v5; // r6
  _DWORD *v6; // r4
  int v7; // r7
  int v8; // r3
  FILE *v9; // r0
  void *v11; // r0

  if ( *(_DWORD *)*a2 == 9 )
    return 1;
  sub_B5248((void *)(a2[1] + 3724), a2[1] + 3628);
  v4 = (int *)a2[1];
  if ( v4[63] )
  {
    v11 = (void *)v4[113];
    if ( v11 )
    {
      free(v11);
      *(_DWORD *)(a2[1] + 452) = 0;
      v4 = (int *)a2[1];
      v4[63] = 0;
    }
  }
  v5 = 0;
  sub_B12C4(v4[15]);
  v6 = (_DWORD *)a2[1];
  do
  {
    v7 = v5 + 896;
    v8 = v6[v5 + 16];
    if ( v8 )
    {
      free((void *)(v8 - 16));
      v6 = (_DWORD *)a2[1];
      v6[v5 + 16] = 0;
    }
    if ( v6[v7] )
    {
      free((void *)v6[v7]);
      v6 = (_DWORD *)a2[1];
      v6[v7] = 0;
      v6[v5 + 24] = 0;
    }
    ++v5;
  }
  while ( v5 != 8 );
  v9 = (FILE *)v6[14];
  v6[57] = 0;
  v6[56] = 0;
  if ( v9 )
  {
    if ( v9 != (FILE *)&_sF )
    {
      fclose(v9);
      v6 = (_DWORD *)a2[1];
    }
    v6[14] = 0;
  }
  if ( v6[904] )
    v3 = memcmp(v6 + 78, v6 + 931, 0x10u) == 0;
  else
    v3 = 1;
  v6[906] = 0;
  sub_B5760(a2);
  *(_DWORD *)*a2 = 9;
  return v3;
}
