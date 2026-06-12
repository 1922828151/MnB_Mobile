/*
 * func-name: sub_391A8
 * func-address: 0x391a8
 * export-type: decompile
 * callers: none
 * callees: 0x21194, 0x3688c, 0xa8b18, 0xa8de8, 0xaa1c4
 */

int __fastcall sub_391A8(int a1, int a2, int a3, int a4, int *a5, int a6, char a7)
{
  int v7; // r8
  int v12; // r12
  _DWORD *v13; // r3
  int v14; // r5
  int v15; // r2
  int result; // r0
  int v17; // r0
  bool v18; // zf
  _DWORD *v19; // r3
  _DWORD *v20; // r0
  int v21; // r2
  _DWORD *v22; // r0
  _DWORD *v23; // r3
  int *v24; // r2
  _DWORD *v25; // r3
  int v26; // r1
  _DWORD *v27; // r1
  int v28; // [sp+Ch] [bp-34h]
  int v29; // [sp+Ch] [bp-34h]
  int v30; // [sp+Ch] [bp-34h]
  unsigned int v31[11]; // [sp+14h] [bp-2Ch] BYREF

  v7 = *(_DWORD *)(a1 + 260);
  v31[0] = 0;
  v12 = a6;
  if ( !v7 )
  {
    v22 = (_DWORD *)sub_A8DE8(_data_start[1], 72, "../src/fmod_soundi.cpp", 3076, 0);
    v12 = a6;
    *(_DWORD *)(a1 + 260) = v22;
    if ( !v22 )
      return 43;
    *(_DWORD *)(a1 + 264) = v22 + 9;
    v22[3] = -1;
    *v22 = v22;
    v22[1] = v22;
    v22[2] = 0;
    v23 = *(_DWORD **)(a1 + 264);
    v23[3] = -1;
    *v23 = v23;
    v23[1] = v23;
    v23[2] = 0;
    v24 = *(int **)(a1 + 260);
    v25 = *(_DWORD **)(a1 + 264);
    v26 = *v24;
    v25[1] = v24;
    v24[6] = 0;
    *v25 = v26;
    *(_DWORD *)(v26 + 4) = v25;
    v27 = (_DWORD *)v25[1];
    v24[4] = 0;
    v25[6] = -1;
    v25[4] = 0;
    *v27 = v25;
  }
  if ( a5 && (v13 = (_DWORD *)*a5) != 0 )
  {
    v14 = *a5;
    if ( a4 )
      v15 = 0;
    else
      v15 = -1;
    if ( a4 )
    {
      v13[2] = v15;
      v15 = -1;
    }
    else
    {
      v13[3] = v15;
    }
    if ( a4 )
      v13[3] = v15;
    *v13 = v13;
    v13[1] = v13;
    if ( !a4 )
      v13[2] = 0;
    v13[8] = 1;
  }
  else
  {
    v28 = v12;
    if ( a4 )
    {
      v20 = (_DWORD *)sub_A8B18(_data_start[1], 292, "../src/fmod_soundi.cpp", 3113, 0, 0);
      v20[2] = 0;
      v20[3] = -1;
      v14 = (int)v20;
      v20[4] = v20 + 9;
      *v20 = v20;
      v20[1] = v20;
    }
    else
    {
      v14 = sub_A8B18(_data_start[1], 36, "../src/fmod_soundi.cpp", 3122, 0, 0);
      *(_DWORD *)(v14 + 12) = -1;
      *(_DWORD *)(v14 + 8) = 0;
      *(_DWORD *)v14 = v14;
      *(_DWORD *)(v14 + 4) = v14;
      *(_DWORD *)(v14 + 16) = 0;
    }
    v12 = v28;
    if ( a5 )
      *a5 = v14;
    *(_DWORD *)(v14 + 32) = 0;
  }
  switch ( a3 )
  {
    case 2:
      v31[0] = a2;
      break;
    case 4:
      v30 = v12;
      sub_21194(a2, (int *)v31, *(_DWORD *)(a1 + 68), *(_DWORD *)(a1 + 24));
      v12 = v30;
      break;
    case 1:
      v31[0] = (unsigned int)(float)((float)(*(float *)(a1 + 76) * 0.001) * (float)(unsigned int)a2);
      break;
    default:
      return 37;
  }
  v17 = *(_DWORD *)(v14 + 16);
  v18 = a4 == 0;
  if ( a4 )
    v18 = v17 == 0;
  if ( !v18 )
  {
    v29 = v12;
    sub_AA1C4(v17, a4, 256);
    v12 = v29;
  }
  *(_DWORD *)(v14 + 24) = v31[0];
  result = *(_DWORD *)(a1 + 264);
  v19 = **(_DWORD ***)(a1 + 260);
  while ( v31[0] >= v19[3] )
  {
    v19 = (_DWORD *)*v19;
    if ( v19[1] == result )
      goto LABEL_29;
  }
  *(_DWORD *)(v14 + 12) = v31[0];
  v21 = v19[1];
  *(_DWORD *)v14 = v19;
  *(_DWORD *)(v14 + 4) = v21;
  v19[1] = v14;
  **(_DWORD **)(v14 + 4) = v14;
LABEL_29:
  if ( v12 == -1 )
    v12 = *(_DWORD *)(a1 + 152);
  *(_DWORD *)(v14 + 20) = a1;
  if ( !a7 )
    result = 0;
  *(_WORD *)(v14 + 28) = v12;
  ++*(_DWORD *)(a1 + 256);
  if ( a7 )
  {
    sub_3688C(a1);
    return 0;
  }
  return result;
}
