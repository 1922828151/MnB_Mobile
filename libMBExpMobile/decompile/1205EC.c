/*
 * func-name: _ZN17Terrain_generator17smooth_path_edgesEif
 * func-address: 0x1205ec
 * export-type: decompile
 * callers: 0x119270
 * callees: none
 */

int __fastcall Terrain_generator::smooth_path_edges(int this, char a2, float a3)
{
  float v3; // s4
  int v4; // r4
  int v6; // r5
  float v7; // s2
  int v8; // r11
  int v9; // r2
  int v10; // r3
  int v11; // r6
  int v12; // r4
  int v13; // r9
  int v14; // r1
  int v15; // r3
  int v16; // r7
  int v17; // r3
  int v18; // r7
  float v19; // s6
  float v20; // s6

  v4 = *(_DWORD *)(this + 2556);
  if ( v4 >= 0 )
  {
    v6 = *(_DWORD *)(this + 2552);
    v7 = a3 * 0.7;
    v8 = 1 << a2;
    v9 = 0;
    do
    {
      v10 = 0;
      if ( v6 >= 0 )
      {
        do
        {
          v11 = v10;
          v12 = 0;
          v13 = this + 37148 * v10 + 148 * v9;
          v14 = 0;
          if ( (*(_DWORD *)(v13 + 2596) & v8) == 0 )
          {
            do
            {
              v15 = dword_3A5200[2 * v12] + v11;
              if ( v15 >= 0 && v15 <= v6 )
              {
                v16 = dword_3A5200[2 * v12 + 1] + v9;
                if ( v16 >= 0 && v16 <= *(_DWORD *)(this + 2556) )
                {
                  v17 = this + 37148 * v15 + 148 * v16;
                  if ( (*(_DWORD *)(v17 + 2596) & v8) != 0 )
                  {
                    v18 = 2;
                    if ( (v12 & 1) != 0 )
                    {
                      if ( !v14 )
                        v14 = 1;
                      v18 = v14;
                    }
                    v3 = *(float *)(v17 + 2576);
                    v14 = v18;
                  }
                }
              }
              ++v12;
            }
            while ( v12 != 8 );
            if ( v14 )
            {
              v19 = a3;
              if ( v14 == 1 )
                v19 = v7;
              v20 = *(float *)(v13 + 2576) + (float)(v19 * (float)(v3 - *(float *)(v13 + 2576)));
              *(float *)(v13 + 2576) = v20;
              *(float *)(v13 + 2700) = v20;
              v6 = *(_DWORD *)(this + 2552);
            }
          }
          v10 = v11 + 1;
        }
        while ( v11 < v6 );
        v4 = *(_DWORD *)(this + 2556);
      }
    }
    while ( v9++ < v4 );
  }
  return this;
}
