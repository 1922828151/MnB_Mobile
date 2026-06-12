/*
 * func-name: sub_2DE78
 * func-address: 0x2de78
 * export-type: decompile
 * callers: 0x3ddfc, 0x40b4c
 * callees: 0x2d394, 0x2d3d4, 0x2d414, 0x2d454, 0x2d4b4, 0x2d514, 0x2dcf8, 0xa87e0
 */

int __fastcall sub_2DE78(int a1)
{
  int result; // r0
  int v3; // r4
  int v4; // r4
  int v5; // r4
  int (**v6)(); // [sp+0h] [bp-20h] BYREF
  _DWORD v7[7]; // [sp+4h] [bp-1Ch] BYREF

  result = sub_2D394(a1, v7);
  if ( !result )
  {
    if ( v7[0] <= 0 )
    {
LABEL_7:
      result = sub_2D3D4(a1, v7);
      if ( !result )
      {
        if ( v7[0] <= 0 )
        {
LABEL_13:
          result = sub_2D414(a1, v7);
          v5 = result;
          if ( !result )
          {
            if ( v7[0] <= 0 )
            {
LABEL_19:
              sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], a1, "../src/fmod_pluginfactory.cpp", 162);
              return 0;
            }
            else
            {
              while ( 1 )
              {
                v6 = 0;
                sub_2D514(a1, 0, &v6);
                ++v5;
                result = sub_2DCF8(a1, v6);
                if ( result )
                  break;
                if ( v7[0] <= v5 )
                  goto LABEL_19;
              }
            }
          }
        }
        else
        {
          v4 = 0;
          while ( 1 )
          {
            v6 = 0;
            sub_2D4B4(a1, 0, &v6);
            ++v4;
            result = sub_2DCF8(a1, v6);
            if ( result )
              break;
            if ( v7[0] <= v4 )
              goto LABEL_13;
          }
        }
      }
    }
    else
    {
      v3 = 0;
      while ( 1 )
      {
        v6 = 0;
        sub_2D454(a1, 0, &v6);
        ++v3;
        result = sub_2DCF8(a1, v6);
        if ( result )
          break;
        if ( v7[0] <= v3 )
          goto LABEL_7;
      }
    }
  }
  return result;
}
