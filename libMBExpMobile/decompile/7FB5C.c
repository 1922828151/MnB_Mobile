/*
 * func-name: _ZN5Agent14handle_turningERKf
 * func-address: 0x7fb5c
 * export-type: decompile
 * callers: 0x95c68, 0xf79ec
 * callees: 0x50ec0, 0x5113c, 0x51de4, 0x7020c, 0x7fe08
 */

float __fastcall Agent::handle_turning(Agent *this, const float *a2)
{
  float v4; // s16
  int v5; // r6
  bool v6; // zf
  int v7; // r0
  bool v8; // zf
  const float *v9; // r1
  float *v10; // r0
  float v11; // s0
  float v12; // r6
  float v13; // r0
  float v14; // s0
  float v15; // s2
  int v17; // [sp+4h] [bp-24h] BYREF
  int v18; // [sp+8h] [bp-20h] BYREF
  float v19; // [sp+Ch] [bp-1Ch] BYREF

  v4 = *((float *)this + 8);
  if ( (unsigned int)(*((_DWORD *)this + 12) - 4) >= 2 )
  {
    v5 = *((_DWORD *)this + 208);
    v6 = v5 == 141;
    if ( v5 != 141 )
      v6 = *((_DWORD *)this + 209) == 141;
    if ( !v6
      && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 76)] - *((_QWORD *)this + 39))
               / 100000.0) >= 0.0
      && (unsigned int)(v5 - 20) >= 5 )
    {
      v7 = *((_DWORD *)this + 152);
      v8 = v7 == 2;
      if ( v7 == 2 )
        v8 = *((_DWORD *)this + 68) == -1;
      if ( v8 )
      {
        v10 = (float *)((char *)this + 24196);
        if ( off_7B8FDC )
        {
          v9 = &v19;
          v19 = *v10;
          goto LABEL_16;
        }
        if ( *((_BYTE *)this + 24232) )
        {
          v11 = *v10;
          *((float *)this + 8) = *v10;
          if ( v11 < -3.1416 )
          {
            do
              v11 = v11 + 6.2832;
            while ( v11 < -3.1416 );
            *((float *)this + 8) = v11;
          }
          if ( v11 > 3.1416 )
          {
            do
              v11 = v11 + -6.2832;
            while ( v11 > 3.1416 );
            *((float *)this + 8) = v11;
          }
          *((_DWORD *)this + 4) = 0;
          *((_DWORD *)this + 5) = 1065353216;
          *((_DWORD *)this + 6) = 0;
          v12 = sinf(v11);
          v13 = cosf(v11);
          v14 = *((float *)this + 4);
          v15 = *((float *)this + 5);
          *((float *)this + 4) = (float)(v13 * v14) - (float)(v12 * v15);
          *((float *)this + 5) = (float)(v12 * v14) + (float)(v13 * v15);
        }
        else if ( *((_DWORD *)this + 5797)
               || *((_DWORD *)this + 5798)
               || (*((_DWORD *)this + 6057) & 0xFFFFFEFF) != 0
               || *((_BYTE *)this + 296) )
        {
          goto LABEL_32;
        }
      }
      else if ( *((_DWORD *)this + 10) != 1 && *((_DWORD *)this + 68) == -1 )
      {
        if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
        {
          v9 = (const float *)&v18;
          v18 = *((_DWORD *)this + 6049);
LABEL_16:
          Agent::set_movement_dirf_restricted(this, v9, a2);
          return *((float *)this + 8) - v4;
        }
        if ( off_7B8FDC && !v7 )
        {
          v9 = (const float *)&v17;
          v17 = *((_DWORD *)this + 6049);
          goto LABEL_16;
        }
LABEL_32:
        Agent::match_move_dir_with_look_dir(this, *a2);
      }
    }
  }
  return *((float *)this + 8) - v4;
}
