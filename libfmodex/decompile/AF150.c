/*
 * func-name: sub_AF150
 * func-address: 0xaf150
 * export-type: decompile
 * callers: 0xaf530
 * callees: 0x122fc, 0x3a8f4, 0xa8de8, 0xaed18
 */

int __fastcall sub_AF150(int a1, _DWORD *a2, int a3)
{
  int result; // r0
  int v7; // r0
  float v8; // s15
  int v9; // r7
  int v10; // r0
  int v11; // r10
  unsigned int v12; // s15
  _DWORD *v13; // r12
  _DWORD *v14; // r0
  int v15; // r12
  int v16; // r12
  int v17; // r6
  unsigned int v18; // r0
  int v19; // lr
  int v20; // r12
  int v21; // r7
  int v22; // r2
  int *v23; // r8
  int v24; // lr
  size_t *v25; // r0
  int v26; // [sp+1Ch] [bp-8Ch] BYREF
  int v27; // [sp+20h] [bp-88h]
  unsigned int v28; // [sp+24h] [bp-84h]
  unsigned int v29; // [sp+28h] [bp-80h]
  int v30; // [sp+2Ch] [bp-7Ch]
  int v31; // [sp+30h] [bp-78h]
  int v32; // [sp+34h] [bp-74h]
  _DWORD v33[3]; // [sp+38h] [bp-70h] BYREF
  int v34; // [sp+44h] [bp-64h]
  _DWORD v35[2]; // [sp+48h] [bp-60h] BYREF
  _DWORD v36[2]; // [sp+50h] [bp-58h] BYREF
  _DWORD v37[2]; // [sp+58h] [bp-50h] BYREF
  _DWORD v38[2]; // [sp+60h] [bp-48h] BYREF
  _DWORD v39[2]; // [sp+68h] [bp-40h] BYREF
  int v40; // [sp+70h] [bp-38h] BYREF
  int (__fastcall ***v41)(_DWORD, const char *, int *, int); // [sp+74h] [bp-34h] BYREF
  int v42; // [sp+78h] [bp-30h] BYREF
  int v43; // [sp+7Ch] [bp-2Ch] BYREF

  if ( !a3 || !*(_DWORD *)(a3 + 40) )
    return 37;
  if ( *(_DWORD *)(a1 + 72) )
    return 80;
  v7 = *(_DWORD *)(a1 + 48);
  v42 = 0;
  v43 = 0;
  result = sub_3A8F4(v7, &v43, &v42);
  if ( !result )
  {
    v34 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    v8 = *(float *)(a3 + 76) * 1000.0;
    v27 = *(_DWORD *)(a3 + 68);
    v9 = *(_DWORD *)dword_134184;
    v10 = v27;
    v38[0] = -2147481667;
    v36[0] = v9;
    v11 = *(_DWORD *)dword_134188;
    if ( v27 == 1 )
      v10 = 4;
    v33[0] = 3;
    v12 = (unsigned int)v8;
    v33[1] = 1;
    if ( v27 != 1 )
      v10 = 3;
    v36[1] = v11;
    v31 = v10;
    v33[2] = -1;
    v39[0] = v33;
    v28 = v12;
    v38[1] = v42;
    v37[1] = &v26;
    v34 = 0;
    v30 = 16;
    v37[0] = v38;
    v39[1] = 0;
    v13 = *(_DWORD **)(a1 + 660);
    v35[0] = 1;
    v35[1] = 1;
    v29 = 16;
    v14 = v13;
    v26 = 2;
    v15 = *v13;
    v32 = 2;
    if ( (*(int (__fastcall **)(_DWORD *, int, _DWORD *, _DWORD *, int, _DWORD *, _DWORD *))(v15 + 12))(
           v14,
           a1 + 700,
           v39,
           v37,
           2,
           v36,
           v35) )
    {
      v16 = *(_DWORD *)(a1 + 660);
      v28 = 16000000;
      if ( (*(int (__fastcall **)(int, int, _DWORD *, _DWORD *, int, _DWORD *, _DWORD *))(*(_DWORD *)v16 + 12))(
             v16,
             a1 + 700,
             v39,
             v37,
             2,
             v36,
             v35) )
      {
        return 70;
      }
    }
    if ( (*(int (__fastcall **)(_DWORD, _DWORD, int (__fastcall ****)(_DWORD, const char *, int *, int)))(**(_DWORD **)(a1 + 700) + 12))(
           *(_DWORD *)(a1 + 700),
           *(_DWORD *)dword_134188,
           &v41) )
    {
      return 33;
    }
    v40 = 1;
    if ( (**v41)(v41, "androidRecordingPreset", &v40, 4) )
      return 33;
    if ( (***(int (__fastcall ****)(_DWORD))(a1 + 700))(*(_DWORD *)(a1 + 700)) )
      return 33;
    if ( (*(int (__fastcall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 700) + 12))(
           *(_DWORD *)(a1 + 700),
           *(_DWORD *)dword_134194,
           a1 + 704) )
    {
      return 33;
    }
    if ( (*(int (__fastcall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 700) + 12))(
           *(_DWORD *)(a1 + 700),
           *(_DWORD *)dword_134184,
           a1 + 708) )
    {
      return 33;
    }
    v17 = (*(int (__fastcall **)(_DWORD, int (__fastcall *)(int, int), int))(**(_DWORD **)(a1 + 708) + 12))(
            *(_DWORD *)(a1 + 708),
            sub_AEDF0,
            a1);
    if ( v17 )
      return 33;
    v18 = v28 / 0x3E8;
    v19 = v43;
    v20 = v42;
    v21 = v27 * (v29 >> 3);
    v22 = v43 * v42;
    v23 = _data_start;
    a2[12] = 2;
    v24 = v19 * v21;
    a2[14] = v22;
    a2[16] = v18;
    *(_DWORD *)(a1 + 712) = 0;
    *(_DWORD *)(a1 + 716) = v21;
    *(_DWORD *)(a1 + 720) = v24;
    *(_DWORD *)(a1 + 724) = v20 * v24;
    v25 = sub_A8DE8(v23[1], v20 * v24, "../android/src/fmod_output_opensl.cpp", 637, 0);
    *(_DWORD *)(a1 + 728) = v25;
    if ( !v25 )
      return 43;
    if ( v42 > 0 )
    {
      while ( 1 )
      {
        ++v17;
        result = sub_AED18(a1);
        if ( result )
          break;
        if ( v42 <= v17 )
          goto LABEL_30;
      }
    }
    else
    {
LABEL_30:
      result = (***(int (__fastcall ****)(_DWORD, int))(a1 + 704))(*(_DWORD *)(a1 + 704), 3);
      if ( result )
        return 33;
    }
  }
  return result;
}
