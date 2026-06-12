/*
 * func-name: sub_854E4
 * func-address: 0x854e4
 * export-type: decompile
 * callers: 0x8573c
 * callees: 0x11c9c, 0x12938, 0x83fb0, 0x84154
 */

int __fastcall sub_854E4(int a1, int a2, int a3, unsigned int a4, int a5)
{
  int v9; // r5
  float v10; // s13
  float v11; // s12
  float *v12; // r8
  float *v13; // r10
  float v14; // s15
  float v15; // s14
  float v16; // s11
  float v17; // s10
  bool v18; // cc
  float v19; // s15
  int v21; // r3
  int v22; // [sp+Ch] [bp-3Ch]

  if ( !a2 )
    return 0;
  v9 = 0;
  v22 = 4 * a5;
  while ( 1 )
  {
    v10 = *(float *)(a1 + 296);
    v11 = *(float *)(a1 + 300);
    v12 = (float *)(a3 + v9);
    v13 = (float *)(a2 + v9);
    if ( v10 != v11 )
    {
      v14 = *(float *)(a1 + 304);
      v15 = v14;
      v16 = *(float *)(a1 + 308);
      goto LABEL_5;
    }
    v14 = *(float *)(a1 + 304);
    v16 = *(float *)(a1 + 308);
    v15 = v14;
    if ( v14 == v16 )
      break;
LABEL_5:
    v17 = (float)(v14 * 0.01) + 10.0;
    if ( v10 >= v11 )
    {
      if ( v10 <= v11 )
        goto LABEL_9;
      v10 = v10 - 1.0;
      *(float *)(a1 + 296) = v10;
      if ( v10 <= v11 )
      {
        v10 = v11;
        *(float *)(a1 + 296) = v11;
      }
    }
    else
    {
      v10 = v10 + 1.0;
      *(float *)(a1 + 296) = v10;
      if ( v10 >= v11 )
      {
        *(float *)(a1 + 296) = v11;
        v10 = v11;
        v15 = v14;
LABEL_9:
        v18 = v14 <= v16;
        if ( v14 < v16 )
          goto LABEL_10;
        goto LABEL_18;
      }
    }
    v15 = v14;
    v18 = v14 <= v16;
    if ( v14 < v16 )
    {
LABEL_10:
      v19 = v14 + v17;
      *(float *)(a1 + 304) = v19;
      v15 = v16;
      if ( v19 >= v16 )
        goto LABEL_20;
      goto LABEL_11;
    }
LABEL_18:
    if ( v18 )
      goto LABEL_12;
    v19 = v14 - v17;
    *(float *)(a1 + 304) = v19;
    v15 = v16;
    if ( v19 <= v16 )
    {
LABEL_20:
      *(float *)(a1 + 304) = v15;
      goto LABEL_12;
    }
LABEL_11:
    v15 = v19;
LABEL_12:
    v9 += v22;
    sub_83FB0(a1, v10, v15);
    sub_84154(a1, v13, v12, 1u, a5);
    if ( !--a4 )
      return 0;
  }
  if ( (*(unsigned __int16 *)(a1 + 36) & ~(-1 << a5)) != 0 && v14 < *(float *)(a1 + 312) )
  {
    if ( v14 >= 10.0 )
    {
      return sub_84154(a1, v13, v12, a4, a5);
    }
    else
    {
      memset(v12, 0, v22 * a4);
      if ( a5 > 0 )
      {
        v21 = 0;
        do
        {
          ++v21;
          *(_DWORD *)(a1 + 324) = 0;
          *(_DWORD *)(a1 + 328) = 0;
          *(_DWORD *)(a1 + 332) = 0;
          *(_DWORD *)(a1 + 336) = 0;
          a1 += 16;
        }
        while ( v21 != a5 );
      }
      return 0;
    }
  }
  else
  {
    memcpy(v12, v13, v22 * a4);
    return 0;
  }
}
