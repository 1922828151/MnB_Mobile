/*
 * func-name: sub_3D7CC
 * func-address: 0x3d7cc
 * export-type: decompile
 * callers: 0xa42d0
 * callees: 0x11c9c, 0x3a688, 0xaa180
 */

int __fastcall sub_3D7CC(_DWORD *a1, _DWORD *a2)
{
  size_t v4; // r5
  int v5; // r4
  float v7; // s16
  float v8; // s17
  float v9; // s18
  float v10; // s19
  float v11; // s15
  unsigned int v12; // r3
  int v13; // r0

  if ( !a2 )
    return 37;
  v4 = *a2;
  if ( (int)*a2 <= 12 || a2[2] > 0xFFFFu || a2[1] > 0xFFFFu || a2[3] > 0xFFFFu || a2[4] > 0xFFFFu || a2[7] > 0xFFFFu )
    return 37;
  v7 = *((float *)a2 + 12);
  v5 = sub_3A688();
  if ( !v5 )
  {
    v8 = *((float *)a2 + 13);
    v5 = sub_3A688();
    if ( !v5 )
    {
      v9 = *((float *)a2 + 14);
      v5 = sub_3A688();
      if ( !v5 )
      {
        v10 = *((float *)a2 + 15);
        v5 = sub_3A688();
        if ( !v5 )
        {
          if ( v7 < 0.0 || v7 > 360.0 || v7 > v8 || v8 > 360.0 )
            return 37;
          if ( v9 < 0.0001 )
          {
            a2[14] = a1[5505];
          }
          else if ( v9 < 10.0 || v9 > 22050.0 )
          {
            return 37;
          }
          v11 = *((float *)a2 + 23);
          if ( v11 >= 0.0001 )
          {
            if ( v11 < 10.0 || v11 > 22050.0 )
              return 37;
          }
          else
          {
            a2[23] = a1[5514];
          }
          if ( v10 >= 0.0 )
          {
            v12 = a2[16];
            if ( v12 < 0x10000 && a2[8] <= 6u )
            {
              v13 = a2[18];
              if ( !v13 )
              {
LABEL_30:
                if ( (unsigned int)(a2[17] - 1) > 0x752F )
                  a2[17] = a1[5508];
                if ( !a2[22] )
                  a2[22] = a1[5513];
                if ( !a2[24] )
                  a2[24] = a1[5515];
                if ( !a2[25] )
                  a2[25] = a1[5516];
                if ( !a2[26] )
                  a2[26] = a1[5517];
                if ( !v12 )
                  a2[16] = a1[5507];
                memcpy(a1 + 5491, a2, v4);
                return v5;
              }
              if ( sub_AA180(v13) <= 254 )
              {
                v4 = *a2;
                v12 = a2[16];
                goto LABEL_30;
              }
            }
          }
          return 37;
        }
      }
    }
  }
  return v5;
}
