/*
 * func-name: _ZN19rglStrategic_entity6renderEP17rglRender_contextR23rglRender_prerequisites
 * func-address: 0x203db8
 * export-type: decompile
 * callers: none
 * callees: 0x1d85f0, 0x1d899c, 0x1e5cc4, 0x20489c
 */

int __fastcall rglStrategic_entity::render(int a1, int a2)
{
  int result; // r0
  int v5; // r0
  bool v6; // zf
  int v7; // r12
  int v8; // r1
  int v9; // r3
  int v10; // r2
  unsigned int v11; // r3
  _DWORD *v12; // r6
  int v13; // r6
  float v14; // s6
  float v15; // s4
  unsigned int *i; // r6
  unsigned int v17; // t1

  result = *(unsigned __int8 *)(a1 + 288);
  if ( result )
  {
    v5 = *(_DWORD *)(a1 + 696);
    if ( v5 )
      rglSkeleton::render(v5, a2, (float *)(a1 + 88), (float *)(a1 + 292));
    rglEntity::render(a1, a2);
    v6 = (*(_BYTE *)(a2 + 500) & 1) == 0;
    if ( (*(_BYTE *)(a2 + 500) & 1) != 0 )
      v6 = (*(_DWORD *)(a1 + 296) & 3) == 0;
    if ( !v6 )
    {
      if ( dword_45112C )
      {
        v7 = *(_DWORD *)(a1 + 4);
        v8 = *(_DWORD *)(v7 + 192);
        v9 = *(_DWORD *)(v7 + 196) - v8;
        v10 = 0;
        if ( v9 >> 2 )
        {
          v11 = v9 >> 2;
          while ( 1 )
          {
            v12 = *(_DWORD **)(v8 + 4 * v10);
            if ( *v12 == 2 )
            {
              if ( v12 )
              {
                v13 = v12[27];
                if ( (v13 & 1) == 0 )
                  break;
              }
            }
            if ( ++v10 >= v11 )
              goto LABEL_19;
          }
          if ( (v13 & 2) == 0 )
          {
            v14 = *(float *)(a1 + 668);
            v15 = *(float *)(a1 + 324) * v14;
            if ( v15 > 0.05
              && (float)((float)((float)((float)(*(float *)(a2 + 368) - *(float *)(a1 + 136))
                                       * (float)(*(float *)(a2 + 368) - *(float *)(a1 + 136)))
                               + (float)((float)(*(float *)(a2 + 372) - *(float *)(a1 + 140))
                                       * (float)(*(float *)(a2 + 372) - *(float *)(a1 + 140))))
                       + (float)((float)(*(float *)(a2 + 376) - *(float *)(a1 + 144))
                               * (float)(*(float *)(a2 + 376) - *(float *)(a1 + 144)))) < *(float *)(v7 + 140) )
            {
              rglStrategic_entity::render_simple_shadow(
                (rglStrategic_entity *)a1,
                (rglRender_context *)a2,
                v15 > 0.05,
                (float)(v14 * *(float *)(a1 + 328)) > 0.05);
              ++*(_DWORD *)(*(_DWORD *)(a1 + 4) + 136);
            }
          }
        }
      }
    }
LABEL_19:
    for ( i = *(unsigned int **)(a1 + 680); i != *(unsigned int **)(a1 + 684); ++i )
    {
      v17 = *i;
      rglParticle_system::render(v17, (rglRender_context *)a2);
    }
    result = *(_DWORD *)(a1 + 692) + 1;
    *(_DWORD *)(a1 + 692) = result;
  }
  return result;
}
