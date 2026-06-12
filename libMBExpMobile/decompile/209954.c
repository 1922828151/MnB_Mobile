/*
 * func-name: _ZN11rglSkeleton18tick_anim_channelsERKf
 * func-address: 0x209954
 * export-type: decompile
 * callers: 0x2096cc
 * callees: 0x512b0
 */

int __fastcall rglSkeleton::tick_anim_channels(rglSkeleton *this, const float *a2)
{
  int v4; // r6
  int v5; // r7
  float v6; // s16
  int v7; // r4
  float v8; // s0
  float v9; // s0
  float *v10; // r0
  float v11; // s2
  float v12; // s0
  float *v13; // r0
  float v14; // s0
  float *v15; // r0
  float v16; // s0
  int result; // r0
  int v18; // r1
  int v19; // r3
  float v20; // s2
  float *v21; // r7

  if ( *((int *)this + 19) < 1 )
  {
    v6 = 1.0;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    v6 = 1.0;
    do
    {
      v7 = *((_DWORD *)this + 18) + v4;
      v8 = *a2 / *(float *)(v7 + 148);
      *(float *)(v7 + 36) = v8;
      if ( *(_BYTE *)(v7 + 28) )
      {
        v8 = v8 * (float)((float)(*(float *)v7 * 0.5) + 0.5);
        *(float *)(v7 + 36) = v8;
      }
      v9 = v8 + *(float *)(v7 + 32);
      *(float *)(v7 + 32) = v9;
      if ( *(_DWORD *)(v7 + 156) == 20 && v9 > 1.0 )
      {
        if ( v9 >= 2.0 )
          *(float *)(v7 + 32) = fmodf(v9, 1.0);
        else
          *(float *)(v7 + 32) = v9 + -1.0;
      }
      v10 = (float *)(*((_DWORD *)this + 18) + v4);
      v11 = v10[10];
      v12 = *v10;
      if ( v11 > 0.5 )
        v6 = v10[12];
      if ( v11 <= *v10 )
      {
        if ( v11 < *v10 )
        {
          *v10 = v12 - (float)(*a2 / v10[11]);
          v15 = (float *)(*((_DWORD *)this + 18) + v4);
          v16 = v15[10];
          if ( *v15 < v16 )
            *v15 = v16;
        }
      }
      else
      {
        *v10 = v12 + (float)(*a2 / v10[12]);
        v13 = (float *)(*((_DWORD *)this + 18) + v4);
        v14 = v13[10];
        if ( *v13 > v14 )
          *v13 = v14;
      }
      v4 += 200;
      ++v5;
    }
    while ( v5 < *((_DWORD *)this + 19) );
  }
  result = *(_DWORD *)this;
  if ( *(int *)this >= 1 )
  {
    result = 0;
    v18 = 520;
    v19 = 0;
    v20 = 1.0 / (float)(v6 + 0.5);
    if ( v20 < 1.0 )
      v20 = 1.0;
    do
    {
      *(float *)(*((_DWORD *)this + 1) + v18) = *(float *)(*((_DWORD *)this + 1) + v18)
                                              + (float)((float)((float)(*a2 * v20)
                                                              * *(float *)(*((_DWORD *)this + 1) + v18 + 4))
                                                      * (float)(1.0 - *(float *)(*((_DWORD *)this + 1) + v18)));
      v21 = (float *)(*((_DWORD *)this + 1) + v18);
      if ( *v21 <= 1.0 )
      {
        if ( *v21 < 0.0 )
          *v21 = 0.0;
      }
      else
      {
        *v21 = 1.0;
      }
      v18 += 532;
      ++v19;
    }
    while ( v19 < *(_DWORD *)this );
  }
  return result;
}
