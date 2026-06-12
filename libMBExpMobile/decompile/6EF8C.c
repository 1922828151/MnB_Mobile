/*
 * func-name: _ZN8rglScene30get_first_quad_part_for_groundEv
 * func-address: 0x6ef8c
 * export-type: decompile
 * callers: 0x6eaa4, 0x93884
 * callees: none
 */

float *__fastcall rglScene::get_first_quad_part_for_ground(rglScene *this)
{
  float *result; // r0
  int v3; // r2
  int v4; // r1
  int i; // r9
  int v6; // r2
  int v7; // r10
  float *v8; // r7
  int v9; // r0
  int *v10; // r5
  int v11; // r1
  float v12; // s0
  int v13; // r6
  int v14; // r4
  int v15; // r0
  float v16; // s0

  result = 0;
  v3 = *((_DWORD *)this + 2);
  if ( v3 >= 1 )
  {
    v4 = *((_DWORD *)this + 3);
    result = 0;
    for ( i = 0; i < v3; ++i )
    {
      if ( v4 >= 1 )
      {
        v6 = *((_DWORD *)this + 10);
        v7 = 0;
        v8 = result;
        do
        {
          v9 = *(_DWORD *)(v6 + 4 * i) + 36 * v7;
          v10 = *(int **)(v9 + 12);
          if ( v10 != (int *)(v9 + 12) )
          {
            do
            {
              v11 = (*(int (__fastcall **)(int))(*(_DWORD *)v10[2] + 8))(v10[2]);
              result = (float *)v10[2];
              if ( v11 == 2 )
              {
                v12 = result[51];
                if ( v12 >= 0.35 )
                  return result;
                if ( v8 )
                {
                  if ( v8[51] < v12 )
                    v8 = (float *)v10[2];
                }
                else
                {
                  v8 = (float *)v10[2];
                }
              }
              else if ( (*(int (__fastcall **)(float *))(*(_DWORD *)result + 8))(result) == 3 )
              {
                v13 = v10[2];
                if ( *(int *)(v13 + 72) >= 1 )
                {
                  v14 = 0;
                  do
                  {
                    v15 = *(_DWORD *)(*(_DWORD *)(v13 + 68) + 4 * v14);
                    if ( (*(int (__fastcall **)(int))(*(_DWORD *)v15 + 8))(v15) == 2 )
                    {
                      result = *(float **)(*(_DWORD *)(v13 + 68) + 4 * v14);
                      v16 = result[51];
                      if ( v16 >= 0.35 )
                        return result;
                      if ( v8 )
                      {
                        if ( v8[51] < v16 )
                          v8 = *(float **)(*(_DWORD *)(v13 + 68) + 4 * v14);
                      }
                      else
                      {
                        v8 = *(float **)(*(_DWORD *)(v13 + 68) + 4 * v14);
                      }
                    }
                    ++v14;
                  }
                  while ( v14 < *(_DWORD *)(v13 + 72) );
                }
              }
              v6 = *((_DWORD *)this + 10);
              v10 = (int *)*v10;
            }
            while ( v10 != (int *)(*(_DWORD *)(v6 + 4 * i) + 36 * v7 + 12) );
            v4 = *((_DWORD *)this + 3);
          }
          ++v7;
        }
        while ( v7 < v4 );
        v3 = *((_DWORD *)this + 2);
        result = v8;
      }
    }
  }
  return result;
}
