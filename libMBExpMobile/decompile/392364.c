/*
 * func-name: sub_392364
 * func-address: 0x392364
 * export-type: decompile
 * callers: 0x39a1a4
 * callees: 0x392164
 */

int __fastcall sub_392364(_DWORD *a1, int a2)
{
  unsigned __int8 *v2; // r2
  unsigned int v3; // r12
  unsigned __int8 *v6; // r3
  unsigned __int8 *v7; // lr
  int v8; // r12
  int v9; // r0
  unsigned int v11; // r3
  bool v12; // cc
  bool v13; // cc
  unsigned __int8 *v14; // r1
  bool v15; // cc

  v2 = (unsigned __int8 *)a1[3];
  v3 = *v2;
  if ( v3 != 46 )
    goto LABEL_2;
  v11 = v2[1];
  v12 = v11 > 0x5F;
  if ( v11 != 95 )
    v12 = (unsigned __int8)(v11 - 97) > 0x19u;
  if ( v12 )
  {
LABEL_2:
    v6 = (unsigned __int8 *)a1[3];
  }
  else
  {
    v3 = v2[2];
    v6 = v2 + 2;
    v13 = v3 > 0x5F;
    if ( v3 != 95 )
      v13 = (unsigned __int8)(v3 - 97) > 0x19u;
    if ( !v13 )
    {
      v14 = v2 + 3;
      do
      {
        v3 = *v14;
        v6 = v14;
        v15 = v3 > 0x5F;
        if ( v3 != 95 )
          v15 = (unsigned __int8)(v3 - 97) > 0x19u;
        ++v14;
      }
      while ( !v15 );
    }
  }
LABEL_3:
  if ( v3 == 46 )
  {
    while ( (unsigned __int8)(v6[1] - 48) <= 9u )
    {
      v3 = v6[2];
      if ( (unsigned __int8)(v3 - 48) > 9u )
      {
        v6 += 2;
        goto LABEL_3;
      }
      v7 = v6 + 3;
      do
      {
        v8 = *v7;
        v6 = v7++;
      }
      while ( (unsigned __int8)(v8 - 48) <= 9u );
      if ( v8 != 46 )
        break;
    }
  }
  a1[3] = v6;
  v9 = sub_392164(a1, (int)v2, v6 - v2);
  return sub_391F94(a1, 75, a2, v9);
}
