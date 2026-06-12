/*
 * func-name: sub_971C8
 * func-address: 0x971c8
 * export-type: decompile
 * callers: 0x9731c, 0x97558
 * callees: 0x95ca8, 0x95d10, 0x96050, 0x96138, 0x969b4, 0x96f48
 */

int __fastcall sub_971C8(_DWORD *a1, int a2)
{
  int v4; // r12
  int v6; // [sp+8h] [bp-20h] BYREF
  int v7; // [sp+Ch] [bp-1Ch] BYREF
  _DWORD *v8; // [sp+10h] [bp-18h] BYREF
  int v9; // [sp+14h] [bp-14h] BYREF

  if ( (a1[69] & 0x20) == 0 )
    return sub_969B4((int)a1, 0, 0, a2);
  v4 = sub_95D10((int)a1, &v7, a2);
  if ( !v4 )
  {
    v4 = sub_95CA8((int)a1, &v6, a2);
    if ( !v4 )
    {
      if ( v7 )
      {
        if ( v7 != 1 || v6 != 1 )
          goto LABEL_7;
        a1[69] &= ~2u;
        v4 = sub_96138(a1, 0, &v8, 0, a2);
        if ( !v4 )
        {
          v4 = sub_96050(a1, 0, &v9, 0, a2);
          if ( !v4 )
          {
            v4 = sub_969B4((int)a1, 0, 0, a2);
            if ( !v4 )
            {
              v4 = sub_96F48(v9, v8, 0, 0, 0, a2);
              if ( !v4 )
                a1[69] &= ~0x20u;
            }
          }
        }
      }
      else if ( v6 )
      {
LABEL_7:
        a1[69] &= ~0x20u;
        return sub_969B4((int)a1, 0, 0, a2);
      }
    }
  }
  return v4;
}
