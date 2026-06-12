/*
 * func-name: PLII_Encode_Init
 * func-address: 0xccfd0
 * export-type: decompile
 * callers: 0x12cb0
 * callees: none
 */

int __fastcall PLII_Encode_Init(int result)
{
  void *v1; // r10
  void *v2; // r7
  void *v3; // r5
  void *v4; // r12
  int *v5; // r9
  void *v6; // r2
  int v7; // r11
  void *v8; // [sp+Ch] [bp-3Ch]
  void *v9; // [sp+14h] [bp-34h]
  void *v10; // [sp+1Ch] [bp-2Ch]
  void *v11; // [sp+24h] [bp-24h]

  if ( !nPreviousInit )
  {
    p_MainLPFCoeffs = (int)&MainLPFCoeffs;
    p_SurrLPFCoeffs = (int)&SurrLPFCoeffs;
    flt_13C448 = 0.0;
    MainHPFVars_L = 0.0;
    MainLPFVars_L = 0.0;
    flt_13C458 = 0.0;
    flt_13C3E0 = 0.0;
    MainHPFVars_C = 0.0;
    flt_13C454 = 0.0;
    flt_13C450 = 0.0;
    MainLPFVars_C = 0.0;
    flt_13C424 = 0.0;
    flt_13C470 = 0.0;
    MainHPFVars_R = 0.0;
    flt_13C420 = 0.0;
    flt_13C41C = 0.0;
    flt_13C328 = 0.0;
    MainLPFVars_R = 0.0;
    flt_13C364 = 0.0;
    flt_13C360 = 0.0;
    flt_13C35C = 0.0;
    MainPhase1Vars_L = 0.0;
    MainPhase1Vars_C = 0.0;
    flt_13C3D8 = 0.0;
    flt_13C3C4 = 0.0;
    MainPhase1Vars_R = 0.0;
    flt_13C310 = 0.0;
    MainPhase2Vars_L = 0.0;
    flt_13C3F8 = 0.0;
    MainPhase2Vars_C = 0.0;
    flt_13C3F0 = 0.0;
    MainPhase2Vars_R = 0.0;
    flt_13C440 = 0.0;
    MainPhase3Vars_L = 0.0;
    flt_13C320 = 0.0;
    MainPhase3Vars_C = 0.0;
    flt_13C3A0 = 0.0;
    MainPhase3Vars_R = 0.0;
    flt_13C414 = 0.0;
    MainPhase4Vars_L = 0.0;
    flt_13C3E8 = 0.0;
    flt_13C33C = 0.0;
    MainPhase4Vars_C = 0.0;
    SurrHPF1Vars_Ls = 0.0;
    flt_13C42C = 0.0;
    MainPhase4Vars_R = 0.0;
    flt_13C468 = 0.0;
    SurrHPF1Vars_Rs = 0.0;
    flt_13C330 = 0.0;
    SurrHPF2Vars_Ls = 0.0;
    SurrLPF1Vars_Ls = 0.0;
    flt_13C374 = 0.0;
    flt_13C370 = 0.0;
    flt_13C36C = 0.0;
    SurrLPF1Vars_Rs = 0.0;
    flt_13C3B4 = 0.0;
    flt_13C3B0 = 0.0;
    flt_13C3AC = 0.0;
    flt_13C394 = 0.0;
    SurrHPF2Vars_Rs = 0.0;
    SurrLPF2Vars_Ls = 0.0;
    flt_13C354 = 0.0;
    flt_13C350 = 0.0;
    flt_13C34C = 0.0;
    flt_13C308 = 0.0;
    SurrLPF2Vars_Rs = 0.0;
    flt_13C384 = 0.0;
    flt_13C380 = 0.0;
    flt_13C37C = 0.0;
    nPreviousInit = 1;
    SurrPhase1Vars_Rs = 0.0;
    flt_13C3D0 = 0.0;
    SurrPhase1Vars_Ls = 0.0;
    flt_13C400 = 0.0;
    SurrPhase2Vars_Ls = 0.0;
    flt_13C38C = 0.0;
    SurrPhase2Vars_Rs = 0.0;
    flt_13C318 = 0.0;
    SurrPhase3Vars_Ls = 0.0;
    flt_13C460 = 0.0;
    SurrPhase3Vars_Rs = 0.0;
    flt_13C408 = 0.0;
    SurrPhase4Vars_Ls = 0.0;
    flt_13C434 = 0.0;
    SurrPhase4Vars_Rs = 0.0;
  }
  if ( result == 1 )
  {
    result = 0;
    v1 = &MainHPFCoeffs_44;
    v8 = &SurrHPFCoeffs_44;
    v11 = &SurrPhase4Coeffs_44;
    v2 = &MainPhase1Coeffs_44;
    v9 = &SurrPhase1Coeffs_44;
    v3 = &MainPhase2Coeffs_44;
    v4 = &MainPhase3Coeffs_44;
    v10 = &SurrPhase2Coeffs_44;
    v5 = (int *)&SurrPhase3Coeffs_44_ptr;
    v6 = &MainPhase4Coeffs_44;
  }
  else if ( result == 2 )
  {
    result = 0;
    v1 = &MainHPFCoeffs;
    v8 = &SurrHPFCoeffs_32;
    v11 = &SurrPhase4Coeffs_32;
    v2 = &MainPhase1Coeffs_32;
    v9 = &SurrPhase1Coeffs_32;
    v3 = &MainPhase2Coeffs_32;
    v4 = &MainPhase3Coeffs_32;
    v10 = &SurrPhase2Coeffs_32;
    v5 = (int *)&SurrPhase3Coeffs_32_ptr;
    v6 = &MainPhase4Coeffs_32;
  }
  else
  {
    if ( result )
      return 2;
    v1 = &MainHPFCoeffs_48;
    v8 = &SurrHPFCoeffs_48;
    v11 = &SurrPhase4Coeffs_48;
    v2 = &MainPhase1Coeffs_48;
    v9 = &SurrPhase1Coeffs_48;
    v3 = &MainPhase2Coeffs_48;
    v4 = &MainPhase3Coeffs_48;
    v10 = &SurrPhase2Coeffs_48;
    v5 = (int *)&SurrPhase3Coeffs_48_ptr;
    v6 = &MainPhase4Coeffs_48;
  }
  p_MainPhase3Coeffs = (int)v4;
  v7 = *v5;
  p_MainPhase4Coeffs = (int)v6;
  p_SurrHPFCoeffs = (int)v8;
  p_SurrPhase1Coeffs = (int)v9;
  p_MainHPFCoeffs = (int)v1;
  p_SurrPhase2Coeffs = (int)v10;
  p_MainPhase1Coeffs = (int)v2;
  p_MainPhase2Coeffs = (int)v3;
  p_SurrPhase3Coeffs = v7;
  p_SurrPhase4Coeffs = (int)v11;
  return result;
}
