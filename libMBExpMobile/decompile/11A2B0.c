/*
 * func-name: _ZN17Terrain_generator17mark_ground_typesEv
 * func-address: 0x11a2b0
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: 0x1e83ec
 */

int __fastcall Terrain_generator::mark_ground_types(Terrain_generator *this)
{
  int result; // r0
  float *v3; // r9
  int v4; // r1
  int v5; // r11
  int v6; // r8
  float *i; // r10
  int v8; // r0
  float v9; // s2
  float v10; // s0
  float v11; // s0
  float v13[4]; // [sp+8h] [bp-88h] BYREF
  float v14[30]; // [sp+18h] [bp-78h] BYREF

  result = *((_DWORD *)this + 639);
  if ( result >= 0 )
  {
    v3 = (float *)((char *)this + 2576);
    v4 = *((_DWORD *)this + 638);
    v5 = 0;
    do
    {
      if ( v4 >= 0 )
      {
        v6 = 0;
        for ( i = v3; ; i += 9287 )
        {
          v8 = *((_DWORD *)this + 86);
          if ( (v8 == -1 || ((_DWORD)i[5] & (1 << v8)) != 0) && *i <= 10000.0 )
          {
            v9 = 0.0;
            v10 = (float)((float)(1.0 - i[8]) - *(float *)((char *)&unk_F93084 + (_DWORD)this)) * 12.0;
            if ( v10 >= 0.0 )
            {
              if ( v10 >= 1.0 )
                v10 = 1.0;
              v9 = v10;
            }
            i[17] = 1.0 - v9;
          }
          if ( *((int *)this + 126) >= 0 )
          {
            v13[0] = (float)v6;
            v13[1] = (float)v5;
            v13[2] = 0.0;
            rgl_recursive_turbulance(1097859072, 1058642330, 3, 0, v13, v14);
            v11 = (float)((float)((float)(v14[0] + v14[1]) + v14[2]) * 4.5) + 0.7;
            if ( v11 >= 0.0 )
            {
              if ( v11 >= 1.0 )
                v11 = 1.0;
              i[18] = v11 * i[17];
              if ( v11 > 0.99 )
                i[17] = 0.0;
            }
            else
            {
              i[18] = i[17] * 0.0;
            }
          }
          if ( byte_F93111[(_DWORD)this] )
          {
            if ( *i < 0.0 )
              i[19] = 1.0;
          }
          v4 = *((_DWORD *)this + 638);
          if ( v6 >= v4 )
            break;
          ++v6;
        }
        result = *((_DWORD *)this + 639);
      }
      v3 += 37;
    }
    while ( v5++ < result );
  }
  return result;
}
