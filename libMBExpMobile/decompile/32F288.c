/*
 * func-name: _ZN4Game12update_waterEv
 * func-address: 0x32f288
 * export-type: decompile
 * callers: 0x32ac88
 * callees: 0x51de4, 0x3a126c
 */

float *__fastcall Game::update_water(Game *this)
{
  unsigned int v1; // r4
  float v2; // s0
  _DWORD *v3; // r3
  int v4; // r3
  _DWORD *v5; // r1
  unsigned int v6; // r2
  int v7; // r1
  _DWORD *v8; // r1
  unsigned int v9; // r2
  int v10; // r5
  _DWORD *v11; // r1
  float *result; // r0
  unsigned int v13; // r2
  int v14; // r5

  v1 = 0;
  v2 = (float)(rgl_cur_msec[0] % 1000000000) / 100000.0;
  v3 = off_7B8F4C;
  if ( (_UNKNOWN *)dword_7B8F50 != off_7B8F4C )
  {
    do
    {
      *(float *)(v3[v1] + 676) = (float)(rgl_dt * -0.02) + *(float *)(v3[v1] + 676);
      *(_DWORD *)(*((_DWORD *)off_7B8F4C + v1) + 692) = *(_DWORD *)(*((_DWORD *)off_7B8F4C + v1) + 676);
      v4 = *((_DWORD *)off_7B8F4C + v1++);
      *(float *)(v4 + 332) = v2;
      v3 = off_7B8F4C;
    }
    while ( v1 < (dword_7B8F50 - (int)off_7B8F4C) >> 2 );
  }
  v5 = off_7B8F64;
  if ( (_UNKNOWN *)dword_7B8F68 != off_7B8F64 )
  {
    v6 = 0;
    do
    {
      *(float *)(v5[v6] + 672) = (float)((float)(flt_45133C * 3.0) * rgl_dt) + *(float *)(v5[v6] + 672);
      *(float *)(*((_DWORD *)off_7B8F64 + v6) + 676) = (float)((float)(flt_451340 * 3.0) * rgl_dt)
                                                     + *(float *)(*((_DWORD *)off_7B8F64 + v6) + 676);
      *(_DWORD *)(*((_DWORD *)off_7B8F64 + v6) + 688) = *(_DWORD *)(*((_DWORD *)off_7B8F64 + v6) + 672);
      *(_DWORD *)(*((_DWORD *)off_7B8F64 + v6) + 692) = *(_DWORD *)(*((_DWORD *)off_7B8F64 + v6) + 676);
      v7 = *((_DWORD *)off_7B8F64 + v6++);
      *(float *)(v7 + 332) = v2;
      v5 = off_7B8F64;
    }
    while ( v6 < (dword_7B8F68 - (int)off_7B8F64) >> 2 );
  }
  v8 = off_7B8F70;
  if ( (_UNKNOWN *)dword_7B8F74 != off_7B8F70 )
  {
    v9 = 0;
    do
    {
      *(float *)(v8[v9] + 672) = *(float *)(v8[v9] + 672) + (float)((float)(flt_45133C * -2.0) * rgl_dt);
      *(float *)(*((_DWORD *)off_7B8F70 + v9) + 676) = *(float *)(*((_DWORD *)off_7B8F70 + v9) + 676)
                                                     - (float)((float)(flt_451340 + flt_451340) * rgl_dt);
      *(_DWORD *)(*((_DWORD *)off_7B8F70 + v9) + 688) = *(_DWORD *)(*((_DWORD *)off_7B8F70 + v9) + 672);
      *(_DWORD *)(*((_DWORD *)off_7B8F70 + v9) + 692) = *(_DWORD *)(*((_DWORD *)off_7B8F70 + v9) + 676);
      v10 = *((_DWORD *)off_7B8F70 + v9++);
      *(float *)(v10 + 332) = v2;
      v8 = off_7B8F70;
    }
    while ( v9 < (dword_7B8F74 - (int)off_7B8F70) >> 2 );
  }
  v11 = off_7B8F58;
  result = (float *)dword_7B8F5C;
  if ( (_UNKNOWN *)dword_7B8F5C != off_7B8F58 )
  {
    v13 = 0;
    result = &rgl_dt;
    do
    {
      *(float *)(v11[v13] + 672) = (float)(flt_451348 * rgl_dt) + *(float *)(v11[v13] + 672);
      *(float *)(*((_DWORD *)off_7B8F58 + v13) + 676) = (float)(flt_45134C * rgl_dt)
                                                      + *(float *)(*((_DWORD *)off_7B8F58 + v13) + 676);
      *(_DWORD *)(*((_DWORD *)off_7B8F58 + v13) + 688) = *(_DWORD *)(*((_DWORD *)off_7B8F58 + v13) + 672);
      *(_DWORD *)(*((_DWORD *)off_7B8F58 + v13) + 692) = *(_DWORD *)(*((_DWORD *)off_7B8F58 + v13) + 676);
      v14 = *((_DWORD *)off_7B8F58 + v13++);
      *(float *)(v14 + 332) = v2;
      v11 = off_7B8F58;
    }
    while ( v13 < (dword_7B8F5C - (int)off_7B8F58) >> 2 );
  }
  return result;
}
