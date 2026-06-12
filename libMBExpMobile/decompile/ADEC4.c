/*
 * func-name: _ZN7Trigger4tickEi
 * func-address: 0xadec4
 * export-type: decompile
 * callers: 0x59e48, 0x76314, 0x79104, 0x7ba20, 0x7bb98, 0x97dec, 0xa2378, 0xa564c, 0xa8754, 0xd6e20, 0xe4d28, 0xf6120, 0x142330, 0x2222ac, 0x2230f0, 0x2294f4, 0x2c0464, 0x2c3f78, 0x32ac88
 * callees: 0x513d0, 0x51de4, 0x1ad728
 */

float __fastcall Trigger::tick(Trigger *this, int a2)
{
  int v4; // r0
  int v5; // r0
  float v6; // s16
  __int64 v7; // r8
  float result; // r0
  int v9; // r0
  int v10; // r1
  int v11; // r2
  float v12; // r0
  float v13; // s0
  int v14; // r0
  int v15; // r0
  int v16; // r1

  v4 = *((_DWORD *)this + 3);
  if ( v4 )
  {
    if ( v4 != 2
      || (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 90)] - *((_QWORD *)this + 46))
               / 100000.0) < *((float *)this + 2) )
    {
      goto LABEL_15;
    }
    *((_DWORD *)this + 3) = 0;
    v5 = rgl_cur_msec[2 * *((_DWORD *)this + 82) + 1];
    *((_DWORD *)this + 84) = rgl_cur_msec[2 * *((_DWORD *)this + 82)];
    *((_DWORD *)this + 85) = v5;
  }
  v6 = *(float *)this;
  if ( *(float *)this <= -0.1 )
  {
    v12 = floorf(*(float *)this);
    v13 = v6 - v12;
    v14 = (int)v12;
    if ( v13 > 0.5 )
      ++v14;
    if ( v14 == a2 && Statement_block::run((Trigger *)((char *)this + 16), a2) == 1 )
    {
      v15 = *((_DWORD *)this + 90);
      goto LABEL_19;
    }
    goto LABEL_15;
  }
  if ( a2 < 0 )
    goto LABEL_15;
  v7 = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 82)];
  result = (float)(v7 - *((_QWORD *)this + 42));
  if ( (float)(result / 100000.0) < v6 )
    return result;
  *((_QWORD *)this + 42) = v7;
  if ( Statement_block::run((Trigger *)((char *)this + 16), a2) != 1 )
  {
LABEL_15:
    result = *((float *)this + 3);
    if ( LODWORD(result) != 1 )
      return result;
    v9 = *((_DWORD *)this + 86);
    v10 = *((_DWORD *)this + 88);
    v11 = *((_DWORD *)this + 89);
    goto LABEL_17;
  }
  v9 = *((_DWORD *)this + 86);
  v10 = rgl_cur_msec[2 * v9];
  v11 = rgl_cur_msec[2 * v9 + 1];
  *((_DWORD *)this + 88) = v10;
  *((_DWORD *)this + 89) = v11;
  *((_DWORD *)this + 3) = 1;
LABEL_17:
  result = (float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * v9] - __PAIR64__(v11, v10));
  if ( (float)(result / 100000.0) < *((float *)this + 1) )
    return result;
  v15 = *((_DWORD *)this + 90);
LABEL_19:
  v16 = rgl_cur_msec[2 * v15 + 1];
  *((_DWORD *)this + 92) = rgl_cur_msec[2 * v15];
  *((_DWORD *)this + 93) = v16;
  *((_DWORD *)this + 3) = 2;
  return COERCE_FLOAT(Statement_block::run((Trigger *)((char *)this + 172), a2));
}
