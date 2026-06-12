/*
 * func-name: PLII_Encode
 * func-address: 0xcd9f4
 * export-type: decompile
 * callers: 0x11fc0
 * callees: 0x11ad4, 0x1268c, 0x12998, 0x12b24, 0x12cb0
 */

int __fastcall PLII_Encode(int a1, int a2)
{
  __int16 v3; // r5
  float *v4; // r6
  float *v5; // r8
  __int16 v6; // r4
  __int16 v7; // r9
  float *v9; // r7
  float *v10; // r5
  float *v11; // r4
  int v12; // r11
  int v13; // r10
  int v14; // r11
  int v15; // r0
  bool v16; // zf
  int v17; // r9
  int v18; // [sp+14h] [bp-9Ch]
  int v19; // [sp+18h] [bp-98h]
  int v20; // [sp+18h] [bp-98h]
  int v21; // [sp+1Ch] [bp-94h]
  int v22; // [sp+1Ch] [bp-94h]
  int v23; // [sp+20h] [bp-90h]
  int v24; // [sp+20h] [bp-90h]
  int v25; // [sp+24h] [bp-8Ch]
  int v26; // [sp+2Ch] [bp-84h]
  int v27; // [sp+34h] [bp-7Ch]
  float *v28; // [sp+48h] [bp-68h]
  float *v29; // [sp+50h] [bp-60h]
  float *v30; // [sp+54h] [bp-5Ch]
  __int16 v31; // [sp+5Eh] [bp-52h]
  __int16 v32; // [sp+62h] [bp-4Eh]
  __int16 v33; // [sp+64h] [bp-4Ch]
  float v34; // [sp+68h] [bp-48h]
  float v35; // [sp+6Ch] [bp-44h]

  v31 = *(_WORD *)(a1 + 26);
  v32 = *(_WORD *)(a1 + 30);
  v33 = *(_WORD *)(a1 + 32);
  v28 = *(float **)(a1 + 4);
  v29 = *(float **)(a1 + 12);
  v30 = *(float **)(a1 + 16);
  v3 = *(_WORD *)(a1 + 44);
  v4 = *(float **)(a1 + 36);
  v5 = *(float **)(a1 + 40);
  v6 = *(_WORD *)(a1 + 46);
  v7 = *(_WORD *)(a1 + 50);
  v27 = j_PLII_Encode_Init();
  if ( v27 <= 0 )
  {
    v21 = v3;
    v23 = v6;
    if ( a2 )
    {
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      v9 = v28;
      v19 = v31;
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      v10 = v29;
      v18 = v32;
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      v11 = v30;
      v12 = v33;
    }
    else
    {
      j_Pole_Zero_Filter();
      j_Biquad_Filter();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter();
      j_Biquad_Filter();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      v19 = v31;
      v9 = v28;
      j_Pole_Zero_Filter();
      j_Biquad_Filter();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      v10 = v29;
      v18 = v32;
      j_Pole_Zero_Filter();
      j_Pole_Zero_Filter();
      j_Biquad_Filter();
      j_Biquad_Filter();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      j_Pole_Zero_Filter_Phase();
      v11 = v30;
      v12 = v33;
      j_Pole_Zero_Filter();
      j_Pole_Zero_Filter();
      j_Biquad_Filter();
      j_Biquad_Filter();
    }
    j_Pole_Zero_Filter_Phase();
    j_Pole_Zero_Filter_Phase();
    j_Pole_Zero_Filter_Phase();
    j_Pole_Zero_Filter_Phase();
    if ( v7 )
    {
      v13 = 0;
      v22 = 4 * v21;
      v25 = 4 * v12;
      v24 = 4 * v23;
      v26 = 4 * v19;
      v20 = v7 - 1;
      v14 = v27;
      do
      {
        v35 = (float)((float)(*v4 + (float)(*v9 * 0.70711)) + (float)(*v10 * -0.87096)) + (float)(*v11 * -0.48978);
        v34 = (float)((float)(*v5 + (float)(*v9 * 0.70711)) + (float)(*v10 * 0.48978)) + (float)(*v11 * 0.87096);
        v17 = j_DSP_Saturate();
        if ( v14 )
        {
          j_DSP_Saturate();
        }
        else
        {
          v15 = j_DSP_Saturate();
          if ( v17 )
            v14 = v17;
          else
            v14 = v15;
        }
        *v4 = v35;
        v16 = v13 == v20;
        v9 = (float *)((char *)v9 + v26);
        *v5 = v34;
        v10 += v18;
        v11 = (float *)((char *)v11 + v25);
        ++v13;
        v4 = (float *)((char *)v4 + v22);
        v5 = (float *)((char *)v5 + v24);
      }
      while ( !v16 );
      return v14;
    }
  }
  return v27;
}
