/*
 * func-name: sub_AA030
 * func-address: 0xaa030
 * export-type: decompile
 * callers: 0xa7150
 * callees: 0x12f14, 0xaa2bc
 */

int __fastcall sub_AA030(_BYTE *a1, int a2, int *a3, int *a4)
{
  _BYTE *v9; // r3
  _BYTE *v10; // r10
  int v11; // r7
  _DWORD *v12; // r8
  int v13; // t1
  _BYTE *v14; // r1
  _BYTE *v15; // r0
  int v16; // r1
  const char *v17; // r0
  _BYTE *i; // r4

  if ( a2 <= 0 )
    return 37;
  if ( *a1 && *a1 != 32 )
  {
    v14 = a1;
    v15 = &a1[a2 - 1];
    while ( v14 != v15 )
    {
      v9 = v14 + 1;
      if ( !v14[1] || v14[1] == 32 )
      {
        v10 = &v14[1 - (_DWORD)a1];
        goto LABEL_5;
      }
      ++v14;
    }
    return 37;
  }
  v9 = a1;
  v10 = 0;
LABEL_5:
  v11 = 0;
  *v9 = 0;
  v12 = &unk_F21FC;
  while ( 1 )
  {
    v13 = v12[1];
    ++v12;
    if ( !sub_AA2BC(a1, v13) )
      break;
    if ( ++v11 == 3 )
      return 37;
  }
  *a3 = v11;
  if ( v11 > 2 )
    return 37;
  v16 = (int)(v10 + 1);
  if ( a2 <= (int)(v10 + 1) )
    return 37;
  v17 = &a1[v16];
  if ( a1[v16] && a1[v16] != 32 )
  {
    for ( i = &v10[(_DWORD)a1 + 2]; ++v16 != a2; ++i )
    {
      if ( !*i || *i == 32 )
      {
        *i = 0;
        *a4 = atoi(v17);
        return 0;
      }
    }
    return 37;
  }
  *v17 = 0;
  *a4 = atoi(v17);
  return 0;
}
