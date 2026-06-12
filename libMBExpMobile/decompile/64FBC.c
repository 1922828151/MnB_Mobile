/*
 * func-name: _ZN5Agent15process_ai_pathERKb
 * func-address: 0x64fbc
 * export-type: decompile
 * callers: 0x65324
 * callees: 0x516b8, 0x5d5f0, 0x5f428, 0x3a1134
 */

_DWORD *__fastcall Agent::process_ai_path(Agent *this, const bool *a2)
{
  _DWORD *result; // r0
  _DWORD *v4; // r9
  int ai_face; // r5
  int v6; // r8
  int v7; // r6
  int v8; // r7
  int v9; // r0
  int v10; // r4
  float v11; // s0
  float v12; // s4
  float v13; // s2
  int v14; // r0
  _DWORD *v15; // r2
  int v16; // s6
  unsigned int *v17; // r0
  int v18; // s10
  __int64 v19; // d17
  unsigned int v20; // r8
  char v21; // r7
  int v22; // r0
  float *v23; // r12
  int v24; // r0
  int v25; // r2
  int8x8_t v26; // d16
  int32x4_t v27; // q9
  int32x4_t *v28; // r3
  unsigned int v29; // r1
  int32x4_t v30; // q10
  unsigned __int64 v31; // d16
  int v32; // r0
  float v33; // s16
  float v34; // r0
  float v35; // s0
  int v37; // [sp+1Ch] [bp-4Ch] BYREF
  __int64 v38; // [sp+20h] [bp-48h] BYREF
  __int64 v39; // [sp+28h] [bp-40h]

  v4 = (_DWORD *)((char *)this + 22020);
  result = (_DWORD *)*((_DWORD *)this + 5505);
  if ( result )
  {
    result = (_DWORD *)*((unsigned __int8 *)this + 22040);
    if ( ((unsigned __int8)result & 3) != 0 )
    {
      ai_face = Agent::get_ai_face(this);
      v6 = *((_DWORD *)this + 5507);
      if ( ai_face == *((_DWORD *)this + v6 + 384) )
      {
        result = 0;
        *v4 = 0;
        *((_DWORD *)this + 331) = 0;
      }
      else
      {
        if ( ai_face )
        {
          v7 = *(_DWORD *)(ai_face + 68);
          v8 = 0;
          while ( v8 < v7 )
          {
            v9 = ai_face + 4 * v8++;
            v10 = *(_DWORD *)(v9 + 52);
            if ( (float)((float)((float)(*(float *)(*(_DWORD *)(ai_face + 4 * (v8 % v7) + 52) + 4) - *(float *)(v10 + 4))
                               * (float)(*((float *)this + 17) - *(float *)(v10 + 8)))
                       - (float)((float)(*(float *)(*(_DWORD *)(ai_face + 4 * (v8 % v7) + 52) + 8) - *(float *)(v10 + 8))
                               * (float)(*((float *)this + 16) - *(float *)(v10 + 4)))) < 0.0 )
              goto LABEL_31;
          }
          v11 = *((float *)this + 16);
          v12 = *((float *)this + 17);
          v13 = *((float *)this + 18);
          if ( fabsf(
                 v13
               - (float)(*(float *)(*(_DWORD *)(ai_face + 52) + 12)
                       - (float)((float)((float)((float)(v11 - *(float *)(*(_DWORD *)(ai_face + 52) + 4))
                                               * *(float *)(ai_face + 40))
                                       + (float)((float)(v12 - *(float *)(*(_DWORD *)(ai_face + 52) + 8))
                                               * *(float *)(ai_face + 44)))
                               / *(float *)(ai_face + 48)))) < 1.5 )
          {
            v14 = *((_DWORD *)this + 5506) + 1;
            if ( v14 >= v6 )
            {
              v19 = *(_QWORD *)((char *)this + 1292);
              v38 = *(_QWORD *)((char *)this + 1284);
              v39 = v19;
              v17 = (unsigned int *)((char *)this + 1316);
            }
            else
            {
              v15 = (_DWORD *)((char *)this + 16 * v14 + 1280);
              v16 = v15[1091];
              v17 = (unsigned int *)((char *)this + 4 * v14 + 1540);
              v18 = v15[1090];
              LODWORD(v38) = v15[1089];
              HIDWORD(v38) = v18;
              LODWORD(v39) = v16;
            }
            v20 = *v17;
            v21 = 0;
            v22 = *(unsigned __int8 *)a2;
            v37 = 10;
            v23 = &flt_6531C;
            if ( v22 )
              v23 = &flt_65320;
            if ( v7 >= 1 )
            {
              v24 = v7;
              if ( v7 <= 1 )
                v24 = 1;
              v25 = v24 & 0x7FFFFFFC;
              if ( (v24 & 0xFFFFFFFC) != 0 )
              {
                v26.n64_u64[0] = 0;
                v27 = vdupq_n_s32(v20);
                v28 = (int32x4_t *)(ai_face + 72);
                v29 = v24 & 0xFFFFFFFC;
                do
                {
                  v30 = *v28;
                  v29 -= 4;
                  ++v28;
                  v26.n64_u64[0] |= vmovn_s32(vceqq_s32(v30, v27)).n64_u64[0];
                }
                while ( v29 );
              }
              else
              {
                v25 = 0;
                v26.n64_u64[0] = 0;
              }
              v31 = vext_s8(v26, v26, 4u).n64_u64[0] | v26.n64_u64[0];
              v21 = vdup_lane_s16((int16x4_t)v31, 1).n64_u8[0] | v31;
              if ( v24 != v25 )
              {
                do
                {
                  v32 = ai_face + 4 * v25++;
                  v21 |= *(_DWORD *)(v32 + 72) == v20;
                }
                while ( v25 < v7 );
              }
            }
            v33 = *v23;
            v34 = sqrtf(
                    (float)((float)((float)(v11 - *(float *)&v38) * (float)(v11 - *(float *)&v38))
                          + (float)((float)(v12 - *((float *)&v38 + 1)) * (float)(v12 - *((float *)&v38 + 1))))
                  + (float)((float)(v13 - *(float *)&v39) * (float)(v13 - *(float *)&v39)));
            v35 = *((float *)this + 18);
            if ( ((float)(v34 + (float)(fabsf(v35 - *(float *)&v39) * 10.0)) < v33 || (v21 & 1) != 0 || ai_face == v20)
              && rglAI_mesh::line_to_point_is_clear(
                   (int)&v37,
                   ai_face,
                   *((float *)this + 16),
                   *((float *)this + 17),
                   v35,
                   *((_DWORD *)this + 19),
                   v20,
                   (float *)&v38,
                   &v37) )
            {
              ++*((_DWORD *)this + 5506);
            }
          }
        }
LABEL_31:
        result = (_DWORD *)((char *)this + 22024);
        if ( *((_DWORD *)this + 5506) >= *((_DWORD *)this + 5507) )
        {
          *result = 0;
          *v4 = 0;
          *((_DWORD *)this + 331) = 0;
        }
      }
    }
  }
  return result;
}
