/*
 * func-name: sub_70B1C
 * func-address: 0x70b1c
 * export-type: decompile
 * callers: 0x70f4c
 * callees: 0x12938, 0x12adc, 0x9f1e0, 0xa52b0, 0xaa180
 */

int __fastcall sub_70B1C(int a1)
{
  int v2; // r0
  int v3; // r5
  int v5; // r0
  int v6; // r0
  int v7; // r0
  _DWORD v8[8]; // [sp+14h] [bp-28h] BYREF
  char s[8]; // [sp+34h] [bp-8h] BYREF
  int v10; // [sp+3Ch] [bp+0h] BYREF

  v2 = *(_DWORD *)(a1 + 272);
  memset(v8, 0, 31);
  v3 = sub_A52B0(v2, v8, 1, 30, &v10);
  if ( !v3 )
  {
    if ( v10 != 30 )
      return 19;
    if ( sub_AA180(v8) )
    {
      sub_AA180(v8);
      sub_9F1E0(a1);
    }
    v5 = *(_DWORD *)(a1 + 272);
    memset(v8, 0, 31);
    v3 = sub_A52B0(v5, v8, 1, 30, &v10);
    if ( !v3 )
    {
      if ( v10 != 30 )
        return 19;
      if ( sub_AA180(v8) )
      {
        sub_AA180(v8);
        sub_9F1E0(a1);
      }
      v6 = *(_DWORD *)(a1 + 272);
      memset(v8, 0, 31);
      v3 = sub_A52B0(v6, v8, 1, 30, &v10);
      if ( !v3 )
      {
        if ( v10 != 30 )
          return 19;
        if ( sub_AA180(v8) )
        {
          sub_AA180(v8);
          sub_9F1E0(a1);
        }
        v7 = *(_DWORD *)(a1 + 272);
        memset(v8, 0, 31);
        v3 = sub_A52B0(v7, v8, 1, 4, &v10);
        if ( !v3 )
        {
          if ( v10 != 4 )
            return 19;
          if ( sub_AA180(v8) )
          {
            sub_AA180(v8);
            sub_9F1E0(a1);
          }
          memset(v8, 0, 0x1Fu);
          v3 = sub_A52B0(*(_DWORD *)(a1 + 272), v8, 1, 30, &v10);
          if ( !v3 )
          {
            if ( v10 != 30 )
              return 19;
            if ( sub_AA180(v8) )
            {
              sub_AA180(v8);
              sub_9F1E0(a1);
            }
            if ( !LOBYTE(v8[7]) && BYTE1(v8[7]) )
            {
              sprintf(s, "%d", BYTE1(v8[7]));
              sub_AA180(s);
              sub_9F1E0(a1);
            }
            memset(v8, 0, 0x1Fu);
            v3 = sub_A52B0(*(_DWORD *)(a1 + 272), v8, 1, 1, &v10);
            if ( !v3 )
            {
              if ( v10 == 1 )
              {
                sprintf(s, "%d", LOBYTE(v8[0]));
                sub_AA180(s);
                sub_9F1E0(a1);
                return v3;
              }
              return 19;
            }
          }
        }
      }
    }
  }
  return v3;
}
