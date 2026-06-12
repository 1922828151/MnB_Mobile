/*
 * func-name: sub_6B974
 * func-address: 0x6b974
 * export-type: decompile
 * callers: 0x6c800
 * callees: 0x12f14, 0x6b4e0, 0x9f1e0, 0xa483c, 0xaa3a4
 */

int __fastcall sub_6B974(int a1)
{
  _DWORD *v2; // r6
  int v4; // r0
  char v5[512]; // [sp+18h] [bp-230h] BYREF
  int v6; // [sp+218h] [bp-30h]
  int v7; // [sp+21Ch] [bp-2Ch] BYREF

  v2 = (_DWORD *)sub_A483C(*(_DWORD *)(a1 + 272), 0, 0);
  if ( v2 )
    return (int)v2;
  if ( sub_6B4E0(a1, (int)v5, 512, 0) || sub_AA3A4(v5, "[playlist]", 10) )
    return 25;
  while ( 2 )
  {
    while ( 2 )
    {
      v2 = (_DWORD *)sub_6B4E0(a1, (int)v5, 512, 0);
      if ( v2 )
        return 0;
      while ( 1 )
      {
        if ( !sub_AA3A4("File", v5, 4) )
        {
          if ( sub_6B4E0(a1, (int)v5, 512, &v7) )
            return (int)v2;
          v4 = a1;
          goto LABEL_10;
        }
        if ( sub_AA3A4("Title", v5, 5) )
          break;
        if ( sub_6B4E0(a1, (int)v5, 512, &v7) )
          return (int)v2;
        v4 = a1;
LABEL_10:
        sub_9F1E0(v4);
        v2 = (_DWORD *)sub_6B4E0(a1, (int)v5, 512, 0);
        if ( v2 )
          return 0;
      }
      if ( sub_AA3A4("Length", v5, 6) )
      {
        if ( (!sub_AA3A4("NumberOfEntries", v5, 15) || !sub_AA3A4("Version", v5, 7)) && sub_6B4E0(a1, (int)v5, 512, v2) )
          return (int)v2;
        continue;
      }
      break;
    }
    v6 = 0;
    if ( !sub_6B4E0(a1, (int)v5, 512, &v7) )
    {
      v5[v7] = 0;
      v6 = atoi(v5);
      sub_9F1E0(a1);
      continue;
    }
    return (int)v2;
  }
}
