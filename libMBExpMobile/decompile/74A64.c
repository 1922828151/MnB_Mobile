/*
 * func-name: _ZN5Agent20update_quiver_meshesEv
 * func-address: 0x74a64
 * export-type: decompile
 * callers: 0x7100c, 0x8c3c0, 0xa7344
 * callees: 0x513d0
 */

int __fastcall Agent::update_quiver_meshes(Agent *this)
{
  int v1; // r7
  char *v2; // r10
  int i; // r5
  char *v4; // r9
  int result; // r0
  int v6; // r1
  unsigned int v7; // r8
  bool v8; // zf
  int v9; // r2
  int v10; // r11
  float v11; // r0
  float v12; // s0
  int v13; // r0
  bool v14; // zf
  int v15; // r1
  int v16; // r3
  float v17; // s0
  int v18; // r1
  _DWORD *v19; // r1
  unsigned int v20; // t1
  int *v21; // r2
  int v22; // r6
  int j; // r3
  int v24; // r4
  float v25; // s2

  for ( i = 0; i != 4; ++i )
  {
    v4 = (char *)this + 8 * i;
    result = *((_DWORD *)v4 + 281);
    if ( result >= 0 )
    {
      v6 = item_kinds + 3120 * result;
      v7 = (unsigned __int8)*(_DWORD *)(v6 + 3016);
      if ( v7 <= 0xA )
      {
        v8 = ((1 << v7) & 0x460) == 0;
        if ( ((1 << v7) & 0x460) != 0 )
        {
          v2 = (char *)this + 4 * i;
          v1 = *((_DWORD *)v2 + 254);
          v8 = v1 == 0;
        }
        if ( !v8 )
        {
          v9 = 0;
          v10 = *(_DWORD *)(v6 + 3084);
          if ( v10 )
          {
            if ( (*((_DWORD *)v4 + 282) & 0xFF000000) == 0x2A000000 )
            {
              v11 = floorf((float)v10 * 0.13);
              v12 = (float)((float)v10 * 0.13) - v11;
              v13 = (int)v11;
              if ( v12 > 0.5 )
                ++v13;
              if ( v13 < 1 )
                v13 = 1;
              v9 = v13 + v10;
            }
            else
            {
              v9 = *(_DWORD *)(v6 + 3084);
            }
          }
          result = *((_DWORD *)v2 + 246);
          v14 = result == 0;
          if ( result )
            result = *(_DWORD *)(result + 184);
          v15 = v9 - (unsigned __int8)v4[1128];
          if ( !v14 )
            v14 = result == 0;
          if ( !v14 && v7 != 6 )
            --v15;
          v16 = *(_DWORD *)(v1 + 112);
          if ( v16 >= 1 )
          {
            result = 0;
            v17 = (float)(10 * v15 + 10);
            do
            {
              v18 = v1 + 12 * result;
              v20 = *(_DWORD *)(v18 + 56);
              v19 = (_DWORD *)(v18 + 56);
              v21 = (int *)*(v19 - 1);
              if ( (unsigned int)v21 < v20 )
              {
                do
                {
                  v22 = *v21;
                  for ( j = *v21; !*(_BYTE *)(j + 401); j = *(_DWORD *)(j + 160) )
                    ;
                  v24 = *(_DWORD *)(j + 440);
                  if ( v24 >= 1 )
                  {
                    v25 = (float)*(int *)(*(_DWORD *)(j + 436) + 4 * v24 - 4);
                    if ( v17 > v25 )
                      *(float *)(v22 + 428) = v25;
                    else
                      *(float *)(v22 + 428) = v17;
                  }
                  ++v21;
                }
                while ( (unsigned int)v21 < *v19 );
                v16 = *(_DWORD *)(v1 + 112);
              }
              ++result;
            }
            while ( result < v16 );
          }
        }
      }
    }
  }
  return result;
}
