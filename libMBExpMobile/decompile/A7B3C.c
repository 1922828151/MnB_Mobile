/*
 * func-name: _ZN5Agent13set_hand_poseEii
 * func-address: 0xa7b3c
 * export-type: decompile
 * callers: 0x95c68, 0x9b558, 0xa70dc, 0xa7344, 0xa8aa8, 0x108d3c, 0x2b50d8
 * callees: none
 */

_DWORD *__fastcall Agent::set_hand_pose(Agent *this, int a2, int a3)
{
  _DWORD *result; // r0
  int v4; // r12
  float v5; // s0
  int v6; // r2
  int i; // lr
  int v8; // r3
  _DWORD *v9; // r3
  unsigned int v10; // t1
  int v11; // r1
  int v12; // r2
  int v13; // r4
  float v14; // s2
  int j; // lr
  int v16; // r0
  unsigned int v17; // t1
  int *v18; // r3
  int v19; // r1
  int k; // r2
  int v21; // r4
  float v22; // s2

  result = (_DWORD *)((char *)this + 4 * a2);
  v4 = result[259];
  if ( v4 )
  {
    v5 = (float)a3;
    v6 = *(_DWORD *)(v4 + 112);
    result = (_DWORD *)rgl_HLSL_mode;
    if ( rgl_HLSL_mode )
    {
      if ( v6 >= 1 )
      {
        for ( i = 0; i < v6; ++i )
        {
          v8 = v4 + 12 * i;
          v10 = *(_DWORD *)(v8 + 56);
          v9 = (_DWORD *)(v8 + 56);
          result = (_DWORD *)*(v9 - 1);
          if ( (unsigned int)result < v10 )
          {
            do
            {
              v11 = *(_DWORD *)(*result + 160);
              if ( v11 )
              {
                v12 = *(_DWORD *)(*result + 160);
                if ( !*(_BYTE *)(v11 + 401) )
                {
                  do
                    v12 = *(_DWORD *)(v12 + 160);
                  while ( !*(_BYTE *)(v12 + 401) );
                }
                v13 = *(_DWORD *)(v12 + 440);
                if ( v13 >= 1 )
                {
                  v14 = (float)*(int *)(*(_DWORD *)(v12 + 436) + 4 * v13 - 4);
                  if ( v5 > v14 )
                    *(float *)(v11 + 428) = v14;
                  else
                    *(float *)(v11 + 428) = v5;
                }
              }
              ++result;
            }
            while ( (unsigned int)result < *v9 );
            v6 = *(_DWORD *)(v4 + 112);
          }
        }
      }
    }
    else if ( v6 >= 1 )
    {
      for ( j = 0; j < v6; ++j )
      {
        v16 = v4 + 12 * j;
        v17 = *(_DWORD *)(v16 + 56);
        result = (_DWORD *)(v16 + 56);
        v18 = (int *)*(result - 1);
        if ( (unsigned int)v18 < v17 )
        {
          do
          {
            v19 = *v18;
            for ( k = *v18; !*(_BYTE *)(k + 401); k = *(_DWORD *)(k + 160) )
              ;
            v21 = *(_DWORD *)(k + 440);
            if ( v21 >= 1 )
            {
              v22 = (float)*(int *)(*(_DWORD *)(k + 436) + 4 * v21 - 4);
              if ( v5 > v22 )
                *(float *)(v19 + 428) = v22;
              else
                *(float *)(v19 + 428) = v5;
            }
            ++v18;
          }
          while ( (unsigned int)v18 < *result );
          v6 = *(_DWORD *)(v4 + 112);
        }
      }
    }
  }
  return result;
}
