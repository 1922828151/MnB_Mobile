/*
 * func-name: _ZN17Terrain_generator15mark_grassinessEv
 * func-address: 0x11b2fc
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: none
 */

int __fastcall Terrain_generator::mark_grassiness(int this)
{
  int v1; // r1
  int v2; // r7
  int v3; // lr
  int v4; // r12
  float *v5; // r11
  int v6; // r3
  int v7; // r2
  int v8; // r8
  int v9; // r1
  float v10; // s4
  int v11; // r5
  float *v12; // r7
  float *v13; // r4
  float v14; // s6
  float v15; // s6
  float v16; // s4
  int v17; // r5
  float *v18; // r7
  float *v19; // r4
  float v20; // s6
  float v21; // s6
  float v22; // s4
  int v23; // r9
  float *v24; // r4
  float *v25; // r7
  int v26; // r10
  float v27; // s6
  float v28; // s6
  float v29; // s4
  float *v30; // r4
  float *v31; // r7
  float v32; // s6
  float v33; // s6

  v1 = *(_DWORD *)(this + 2556);
  if ( v1 >= 1 )
  {
    v2 = *(_DWORD *)(this + 2552);
    v3 = 0;
    do
    {
      if ( v2 < 1 )
      {
        ++v3;
      }
      else
      {
        v4 = 0;
        v5 = (float *)((char *)&unk_8E50E8 + 112 * v3 + this);
        v6 = this + 2844 + 148 * v3;
        v7 = this + 39844 + 148 * v3;
        v8 = this + 2696 + 148 * v3;
        v9 = this + 39992 + 148 * v3;
        do
        {
          v10 = 1.0;
          v11 = 15;
          v12 = v5;
          v13 = (float *)v8;
          do
          {
            v14 = *v13;
            --v11;
            --v13;
            v15 = v10 * v14;
            v10 = v10 - v15;
            *v12 = *v12 + (float)(v15 * 0.25);
            --v12;
          }
          while ( v11 > 0 );
          v16 = 1.0;
          ++v4;
          v17 = 15;
          v18 = (float *)v7;
          v19 = v5;
          do
          {
            v20 = *v18;
            --v17;
            --v18;
            v21 = v16 * v20;
            v16 = v16 - v21;
            *v19 = *v19 + (float)(v21 * 0.25);
            --v19;
          }
          while ( v17 > 0 );
          v22 = 1.0;
          v23 = 15;
          v24 = (float *)v9;
          v25 = v5;
          v26 = 15;
          do
          {
            v27 = *v24;
            --v26;
            --v24;
            v28 = v22 * v27;
            v22 = v22 - v28;
            *v25 = *v25 + (float)(v28 * 0.25);
            --v25;
          }
          while ( v26 > 0 );
          v29 = 1.0;
          v30 = (float *)v6;
          v31 = v5;
          do
          {
            v32 = *v30;
            --v23;
            --v30;
            v33 = v29 * v32;
            v29 = v29 - v33;
            *v31 = *v31 + (float)(v33 * 0.25);
            --v31;
          }
          while ( v23 > 0 );
          v2 = *(_DWORD *)(this + 2552);
          v6 += 37148;
          v9 += 37148;
          v7 += 37148;
          v5 += 7000;
          v8 += 37148;
        }
        while ( v4 < v2 );
        v1 = *(_DWORD *)(this + 2556);
        ++v3;
      }
    }
    while ( v3 < v1 );
  }
  return this;
}
