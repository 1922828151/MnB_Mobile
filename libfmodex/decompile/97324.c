/*
 * func-name: sub_97324
 * func-address: 0x97324
 * export-type: decompile
 * callers: 0x3b60c
 * callees: 0x96050, 0x969b4, 0x96f48
 */

int __fastcall sub_97324(_DWORD *a1, _DWORD *a2, int a3, int a4)
{
  int v7; // r12
  int v9; // [sp+Ch] [bp-14h] BYREF

  v7 = sub_96050(a1, a3, &v9, 0, a4);
  if ( !v7 )
  {
    v7 = sub_969B4(v9, (int)a1, 0, a4);
    if ( !v7 )
    {
      v7 = sub_96F48(v9, a2, 0, 0, 0, a4);
      if ( !v7 )
        return sub_96F48((int)a2, a1, 0, 0, 0, a4);
    }
  }
  return v7;
}
