/*
 * func-name: sub_3CBF4
 * func-address: 0x3cbf4
 * export-type: decompile
 * callers: 0xa37f0
 * callees: 0x11be8, 0x21390, 0x25050, 0x26590, 0x26edc, 0x3be90
 */

int __fastcall sub_3CBF4(int a1, int a2, FMOD::ChannelI **a3, int a4, FMOD::ChannelI **a5)
{
  int v9; // r5
  int v11; // r7
  _DWORD *v12[7]; // [sp+14h] [bp-1Ch] BYREF

  if ( !a3 )
    return 37;
  v12[0] = 0;
  if ( a5 )
  {
    if ( a2 == -2 )
      FMOD::ChannelI::validate(*a5, (FMOD::Channel *)v12, a3);
    *a5 = 0;
  }
  v9 = sub_3BE90(a1, a2, (int)a3, v12);
  if ( !v9 )
  {
    v9 = sub_26590(v12[0], (int)a3, a4, 1, 0);
    if ( v9 )
    {
      sub_26EDC(v12[0], 86);
      return v9;
    }
    v11 = sub_25050((int)v12[0]);
    if ( !v11 )
    {
      if ( a2 == -2 && *a5 )
      {
        v12[0][34] = v12[0][15];
      }
      else
      {
        v9 = sub_21390((int)v12[0], 1);
        if ( v9 )
        {
          if ( a5 )
            *a5 = 0;
          return v9;
        }
      }
      if ( a5 )
      {
        v9 = 0;
        *a5 = (FMOD::ChannelI *)v12[0][34];
        return v9;
      }
    }
    return v11;
  }
  return v9;
}
