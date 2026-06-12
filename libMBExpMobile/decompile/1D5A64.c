/*
 * func-name: _Z27rgl_distance_between_bodiesPK12rglBody_partS1_
 * func-address: 0x1d5a64
 * export-type: decompile
 * callers: none
 * callees: 0x1d56ec
 */

int __fastcall rgl_distance_between_bodies(const rglBody_part *a1, const rglBody_part *a2)
{
  int v4; // r6
  int v5; // r0
  int v6; // r1
  float v7; // s16
  int v8; // r0
  int i; // r6
  int v10; // r7
  float v11; // s0
  int v12; // r6
  float v13; // s0
  int v14; // r6
  float v15; // s0
  float v16; // r0

  v4 = (*(int (__fastcall **)(const rglBody_part *))(*(_DWORD *)a1 + 8))(a1);
  v5 = (*(int (__fastcall **)(const rglBody_part *))(*(_DWORD *)a2 + 8))(a2);
  if ( v4 == 3 )
  {
    v6 = *((_DWORD *)a1 + 18);
    v7 = 100000000.0;
    if ( v5 == 3 )
    {
      if ( v6 >= 1 )
      {
        v8 = *((_DWORD *)a2 + 18);
        for ( i = 0; i < v6; ++i )
        {
          v10 = 0;
          if ( v8 >= 1 )
          {
            do
            {
              v11 = COERCE_FLOAT(
                      rgl_distance_between_parts(
                        *(const rglBody_part **)(*((_DWORD *)a1 + 17) + 4 * i),
                        *(const rglBody_part **)(*((_DWORD *)a2 + 17) + 4 * v10)));
              v8 = *((_DWORD *)a2 + 18);
              ++v10;
              if ( v11 < v7 )
                v7 = v11;
            }
            while ( v10 < v8 );
            v6 = *((_DWORD *)a1 + 18);
          }
        }
      }
    }
    else if ( v6 >= 1 )
    {
      v14 = 0;
      do
      {
        v15 = COERCE_FLOAT(rgl_distance_between_parts(*(const rglBody_part **)(*((_DWORD *)a1 + 17) + 4 * v14++), a2));
        if ( v15 < v7 )
          v7 = v15;
      }
      while ( v14 < *((_DWORD *)a1 + 18) );
    }
  }
  else if ( v5 == 3 )
  {
    v7 = 100000000.0;
    if ( *((int *)a2 + 18) >= 1 )
    {
      v12 = 0;
      do
      {
        v13 = COERCE_FLOAT(rgl_distance_between_parts(a1, *(const rglBody_part **)(*((_DWORD *)a2 + 17) + 4 * v12++)));
        if ( v13 < v7 )
          v7 = v13;
      }
      while ( v12 < *((_DWORD *)a2 + 18) );
    }
  }
  else
  {
    v16 = COERCE_FLOAT(rgl_distance_between_parts(a1, a2));
    v7 = 100000000.0;
    if ( v16 < 100000000.0 )
      v7 = v16;
  }
  return LODWORD(v7);
}
