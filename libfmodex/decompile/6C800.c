/*
 * func-name: sub_6C800
 * func-address: 0x6c800
 * export-type: decompile
 * callers: 0x6cadc
 * callees: 0x12938, 0x6b32c, 0x6b7a8, 0x6b858, 0x6b974, 0x6bbf8, 0x6bf1c, 0x6c218, 0x6c434, 0xa483c, 0xa4a30, 0xa52b0, 0xaa180, 0xaa2f8, 0xaa3a4
 */

int __fastcall sub_6C800(_DWORD *a1)
{
  int v2; // r5
  int v4; // r0
  int v5; // r0
  int v6; // r0
  bool v7; // zf
  int v8; // r5
  _DWORD v9[4]; // [sp+Ch] [bp-24h] BYREF
  int v10; // [sp+1Ch] [bp-14h] BYREF

  a1[67] = 0;
  a1[17] = 14;
  a1[7] = 0;
  a1[8] = 0;
  _data_start = (int *)a1[6];
  v2 = sub_A483C(a1[68], 0, 0);
  if ( !v2 )
  {
    v4 = sub_6B32C((int)a1, 0);
    if ( v4 )
    {
      return v4;
    }
    else
    {
      v5 = a1[68];
      memset(v9, 0, sizeof(v9));
      v6 = sub_A52B0(v5, v9, 12, 1, 0);
      v7 = v6 == 22;
      if ( v6 != 22 )
        v7 = v6 == 0;
      v2 = v6;
      if ( v7 )
      {
        if ( sub_AA3A4("#EXTM3U", v9, 7) )
        {
          if ( sub_AA3A4("[PLAYLIST]", v9, 10) )
          {
            if ( sub_AA3A4("<ASX VERSION", v9, 12) )
            {
              if ( sub_AA3A4("<?WPL VERSION", v9, 12) )
              {
                if ( sub_AA3A4("<?XML VERSION", v9, 12) )
                {
                  if ( sub_AA3A4("[REFERENCE]", v9, 11) )
                  {
                    v2 = sub_A4A30(a1[68], &v10);
                    if ( v2 )
                      return v2;
                    v8 = sub_AA180(v10) - 4;
                    if ( sub_AA2F8(v10 + v8, ".pls", 4)
                      && sub_AA2F8(v10 + v8, ".m3u", 4)
                      && sub_AA2F8(v10 + v8, ".asx", 4)
                      && sub_AA2F8(v10 + v8, ".wax", 4) )
                    {
                      return 25;
                    }
                    v2 = sub_6B7A8((int)a1);
                    if ( v2 )
                      return v2;
                  }
                  else
                  {
                    v2 = sub_6B858((int)a1);
                    if ( v2 )
                      return v2;
                  }
                }
                else
                {
                  v2 = sub_6BF1C((int)a1);
                  if ( v2 )
                    return v2;
                }
              }
              else
              {
                v2 = sub_6C218((int)a1);
                if ( v2 )
                  return v2;
              }
            }
            else
            {
              v2 = sub_6C434((int)a1);
              if ( v2 )
                return v2;
            }
          }
          else
          {
            v2 = sub_6B974((int)a1);
            if ( v2 )
              return v2;
          }
        }
        else
        {
          v2 = sub_6BBF8((int)a1);
          if ( v2 )
            return v2;
        }
        memset(a1 + 70, 0, 0x128u);
        v2 = 0;
        a1[8] = a1 + 70;
        a1[7] = 0;
      }
    }
  }
  return v2;
}
