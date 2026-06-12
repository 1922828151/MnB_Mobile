/*
 * func-name: sub_18FC4
 * func-address: 0x18fc4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_18FC4(_DWORD *a1, float a2)
{
  float v2; // s15
  int v3; // r3
  int v6; // r3
  int v7; // r2
  int v8; // r12
  int v9; // r1
  int v10; // r0
  unsigned int v11; // r2
  float v12; // s14
  float *v13; // r3
  int v14; // r0
  float *v15; // r1
  bool v16; // cc
  float v17; // s13
  unsigned int v18; // r2
  float v19; // s14
  float v20; // s17
  bool v21; // zf
  float v22; // s15
  bool v23; // zf
  float v24; // s16
  float v25; // s14

  v3 = a1[5];
  if ( v3 )
  {
    v6 = *(_DWORD *)(v3 + 344);
    if ( v6 )
    {
      v7 = a1[2];
      v8 = *(_DWORD *)(v7 + 1384);
      if ( v8 <= 0 )
      {
        v24 = 0.0;
        v25 = 0.0;
        v20 = 0.0;
      }
      else
      {
        v9 = a1[3];
        v10 = *(_DWORD *)(v7 + 1380);
        v11 = -2;
        v12 = 0.0;
        v13 = (float *)(v6 + 4 * v9);
        v14 = 4 * v10;
        v15 = v13;
        do
        {
          v16 = v11++ > 1;
          if ( v16 )
            v2 = *v15;
          v15 = (float *)((char *)v15 + v14);
          if ( v16 )
            v12 = v12 + (float)(v2 * v2);
        }
        while ( v11 != v8 - 2 );
        v17 = 0.0;
        v18 = 0;
        v19 = sqrt(v12);
        v20 = 0.0;
        do
        {
          if ( v19 == 0.0 )
            v22 = 0.0;
          else
            v22 = fabsf(*v13);
          if ( v19 != 0.0 )
            v22 = v22 * (float)(1.0 / v19);
          v23 = v18 == 0;
          if ( v18 )
            v23 = v18 == 4;
          if ( v23 || v18 == 6 )
          {
            v20 = v20 - v22;
          }
          else
          {
            v21 = v18 == 1;
            if ( v18 != 1 )
              v21 = v18 == 5;
            if ( v21 || v18 == 7 )
              v20 = v20 + v22;
          }
          if ( v18 > 1 )
          {
            if ( v18 - 4 <= 1 )
              v17 = v17 - v22;
          }
          else
          {
            v17 = v17 + v22;
          }
          ++v18;
          v13 = (float *)((char *)v13 + v14);
        }
        while ( v18 != v8 );
        v24 = 1.0;
        if ( v20 > 1.0 )
          v20 = 1.0;
        if ( v20 < -1.0 )
          v20 = -1.0;
        if ( v19 > 1.0 )
          v19 = 1.0;
        v25 = v19 * a2;
        if ( v17 <= 1.0 )
          v24 = v17;
        if ( v24 < -1.0 )
          v24 = -1.0;
      }
      (*(void (__fastcall **)(_DWORD *, float))(*a1 + 68))(a1, COERCE_FLOAT(LODWORD(v25)));
      (*(void (__fastcall **)(_DWORD *, float, float))(*a1 + 76))(
        a1,
        COERCE_FLOAT(LODWORD(v20)),
        COERCE_FLOAT(LODWORD(v24)));
    }
  }
  return 0;
}
