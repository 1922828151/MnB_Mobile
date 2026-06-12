/*
 * func-name: sub_183A0
 * func-address: 0x183a0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_183A0(_DWORD *a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9)
{
  _DWORD *v13; // r1
  int v14; // r2
  int v15; // r5
  int v16; // r0
  int (__fastcall *v17)(int, _DWORD, _DWORD); // r12
  int v18; // r0
  float v19; // s14
  float v20; // s15
  float v21; // s16
  float v22; // s16
  float v23; // s19
  int v24; // r2
  int v25; // r2
  int v26; // r3
  float v27; // [sp+4h] [bp-34h]
  float v28; // [sp+4h] [bp-34h]

  if ( a1[8] )
    return 0;
  v13 = (_DWORD *)a1[7];
  if ( !v13 )
    goto LABEL_10;
  v14 = v13[41];
  v15 = v14 ? *(_DWORD *)(v14 + 68) : v13[17];
  if ( v15 <= 1 )
    goto LABEL_10;
  v16 = a1[6];
  v17 = *(int (__fastcall **)(int, _DWORD, _DWORD))(v16 + 252);
  if ( v17 )
  {
    v27 = a4;
    v18 = v17(v16 + 28, v13[7], v13[6]);
    a4 = v27;
    if ( v15 <= v18 )
    {
LABEL_10:
      v19 = (float)(a3 + a2) + a4;
      v20 = (float)((float)((float)((float)(v19 + a5) + a6) + a7) + a8) + a9;
      v21 = (float)((float)((float)(a3 - a2) + a7) - a6) + a9;
      if ( v20 > 1.0 )
        v20 = 1.0;
      v22 = v21 - a8;
      (*(void (__fastcall **)(_DWORD *, _DWORD))(*a1 + 68))(a1, v20 * *(float *)(a1[5] + 236));
      v23 = (float)(v19 - a6) - a7;
      if ( v22 > 1.0 )
        v22 = 1.0;
      if ( v23 > 1.0 )
        v23 = 1.0;
      if ( v22 < -1.0 )
        v22 = -1.0;
      if ( v23 >= -1.0 )
        v24 = LODWORD(v23);
      else
        v24 = -1082130432;
      (*(void (__fastcall **)(_DWORD *, float, int))(*a1 + 76))(a1, COERCE_FLOAT(LODWORD(v22)), v24);
      return 0;
    }
    v13 = (_DWORD *)a1[7];
  }
  v25 = v13[22];
  if ( (v25 & 0x10000000) != 0 )
  {
LABEL_30:
    v28 = a4;
    (*(void (__fastcall **)(_DWORD *, _DWORD, int))(*a1 + 76))(a1, 0, 1065353216);
    (*(void (__fastcall **)(_DWORD *, _DWORD))(*a1 + 68))(a1, v28 * *(float *)(a1[5] + 236));
  }
  else if ( (v25 & 0x20000000) != 0 )
  {
    v26 = a1[3] % 2;
    if ( v26 )
    {
      if ( v26 == 1 )
      {
LABEL_27:
        (*(void (__fastcall **)(_DWORD *, int, int))(*a1 + 76))(a1, 1065353216, 1065353216);
        (*(void (__fastcall **)(_DWORD *, _DWORD))(*a1 + 68))(a1, a3 * *(float *)(a1[5] + 236));
      }
    }
    else
    {
LABEL_29:
      (*(void (__fastcall **)(_DWORD *, int, int))(*a1 + 76))(a1, -1082130432, 1065353216);
      (*(void (__fastcall **)(_DWORD *, _DWORD))(*a1 + 68))(a1, a2 * *(float *)(a1[5] + 236));
    }
  }
  else
  {
    switch ( a1[3] )
    {
      case 0:
        goto LABEL_29;
      case 1:
        goto LABEL_27;
      case 2:
        goto LABEL_30;
      case 3:
        (*(void (__fastcall **)(_DWORD *, _DWORD, _DWORD))(*a1 + 76))(a1, 0, 0);
        (*(void (__fastcall **)(_DWORD *, _DWORD))(*a1 + 68))(a1, a5 * *(float *)(a1[5] + 236));
        break;
      case 4:
        (*(void (__fastcall **)(_DWORD *, int, int))(*a1 + 76))(a1, -1082130432, -1082130432);
        (*(void (__fastcall **)(_DWORD *, _DWORD))(*a1 + 68))(a1, a6 * *(float *)(a1[5] + 236));
        break;
      case 5:
        (*(void (__fastcall **)(_DWORD *, int, int))(*a1 + 76))(a1, 1065353216, -1082130432);
        (*(void (__fastcall **)(_DWORD *, _DWORD))(*a1 + 68))(a1, a7 * *(float *)(a1[5] + 236));
        break;
      case 6:
        (*(void (__fastcall **)(_DWORD *, int, _DWORD))(*a1 + 76))(a1, -1082130432, 0);
        (*(void (__fastcall **)(_DWORD *, _DWORD))(*a1 + 68))(a1, a8 * *(float *)(a1[5] + 236));
        break;
      case 7:
        (*(void (__fastcall **)(_DWORD *, int, _DWORD))(*a1 + 76))(a1, 1065353216, 0);
        (*(void (__fastcall **)(_DWORD *, _DWORD))(*a1 + 68))(a1, a9 * *(float *)(a1[5] + 236));
        break;
      default:
        return 0;
    }
  }
  return 0;
}
