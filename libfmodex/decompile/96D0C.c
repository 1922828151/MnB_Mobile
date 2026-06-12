/*
 * func-name: sub_96D0C
 * func-address: 0x96d0c
 * export-type: decompile
 * callers: 0x3b60c, 0x973c4
 * callees: 0x95ca8, 0x95d10, 0x96050, 0x96138, 0x969b4
 */

int __fastcall sub_96D0C(_DWORD *a1, int a2, int a3, int a4)
{
  int v7; // r2
  int v9; // r0
  int v10; // r6
  int v11; // r6
  _DWORD *v12; // [sp+8h] [bp-30h] BYREF
  int v13; // [sp+Ch] [bp-2Ch] BYREF
  int v14; // [sp+10h] [bp-28h] BYREF
  int v15; // [sp+14h] [bp-24h] BYREF

  if ( !a2 )
    goto LABEL_2;
  v7 = sub_95D10((int)a1, &v15, a4);
  if ( v7 )
    return v7;
  if ( v15 > 0 )
  {
    v11 = 0;
    while ( 1 )
    {
      ++v11;
      v7 = sub_96138(a1, 0, &v13, &v12, a4);
      if ( v7 )
        break;
      v7 = sub_969B4((int)a1, v13, v12, a4);
      if ( v7 )
        break;
      if ( v15 <= v11 )
        goto LABEL_2;
    }
  }
  else
  {
LABEL_2:
    if ( a3 )
    {
      v9 = sub_95CA8((int)a1, &v14, a4);
      v7 = v9;
      if ( !v9 && v14 > 0 )
      {
        v10 = 0;
        do
        {
          ++v10;
          v7 = sub_96050(a1, 0, &v13, &v12, a4);
          if ( v7 )
            break;
          v7 = sub_969B4(v13, (int)a1, v12, a4);
          if ( v7 )
            break;
        }
        while ( v14 > v10 );
      }
    }
    else
    {
      return 0;
    }
  }
  return v7;
}
