/*
 * func-name: sub_AF880
 * func-address: 0xaf880
 * export-type: decompile
 * callers: 0xafc40
 * callees: 0xa8de8, 0xaeb40, 0xaf75c
 */

int __fastcall sub_AF880(int a1, int a2, int a3, int *a4, int a5, _DWORD *a6, int a7, int a8)
{
  int result; // r0
  int v11; // lr
  int v12; // r6
  int v13; // r2
  int *v14; // r0
  int v15; // lr
  int v16; // r6
  int v17; // r12
  int v18; // r4
  int v19; // r12
  unsigned int v20; // r2
  int v21; // r12
  int v22; // r0
  size_t v23; // r1
  size_t *v24; // r0
  int v26; // [sp+14h] [bp-7Ch] BYREF
  int v27; // [sp+18h] [bp-78h]
  int v28; // [sp+1Ch] [bp-74h]
  unsigned int v29; // [sp+20h] [bp-70h]
  int v30; // [sp+24h] [bp-6Ch]
  int v31; // [sp+28h] [bp-68h]
  int v32; // [sp+2Ch] [bp-64h]
  _DWORD v33[2]; // [sp+30h] [bp-60h] BYREF
  _DWORD v34[2]; // [sp+38h] [bp-58h] BYREF
  _DWORD v35[2]; // [sp+40h] [bp-50h] BYREF
  _DWORD v36[2]; // [sp+48h] [bp-48h] BYREF
  _DWORD v37[2]; // [sp+50h] [bp-40h] BYREF
  _DWORD v38[2]; // [sp+58h] [bp-38h] BYREF
  int v39; // [sp+60h] [bp-30h] BYREF
  int (__fastcall ***v40)(_DWORD, const char *, int *, int); // [sp+64h] [bp-2Ch] BYREF

  result = sub_AF75C(a1);
  if ( result )
    return result;
  if ( *a6 != 2 )
    *a6 = 2;
  if ( (unsigned int)(a5 - 1) > 1 || off_134190(a1 + 656, 0, 0, 0, 0, 0) )
    return 60;
  if ( (***(int (__fastcall ****)(_DWORD))(a1 + 656))(*(_DWORD *)(a1 + 656))
    || (*(int (__fastcall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 656) + 12))(
         *(_DWORD *)(a1 + 656),
         *(_DWORD *)dword_1340D8,
         a1 + 660)
    || (*(int (__fastcall **)(_DWORD, int, _DWORD, _DWORD, _DWORD))(**(_DWORD **)(a1 + 660) + 28))(
         *(_DWORD *)(a1 + 660),
         a1 + 664,
         0,
         0,
         0)
    || (***(int (__fastcall ****)(_DWORD))(a1 + 664))(*(_DWORD *)(a1 + 664)) )
  {
    return 33;
  }
  v11 = *a4;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v12 = 1000 * v11;
  v34[0] = *(_DWORD *)dword_134184;
  v13 = *(_DWORD *)dword_134188;
  v37[0] = v38;
  v33[0] = 1;
  v33[1] = 1;
  v14 = *(int **)(a1 + 660);
  v15 = *(_DWORD *)(a1 + 664);
  v35[1] = 0;
  v28 = v12;
  v16 = a5 == 1 ? 4 : 3;
  v34[1] = v13;
  v31 = v16;
  v38[0] = -2147481667;
  v36[1] = v15;
  v38[1] = a8;
  v35[0] = v36;
  v17 = *v14;
  v36[0] = 4;
  v30 = 16;
  v37[1] = &v26;
  v26 = 2;
  v29 = 16;
  v32 = 2;
  v27 = a5;
  if ( (*(int (__fastcall **)(int *, int, _DWORD *, _DWORD *, int, _DWORD *, _DWORD *))(v17 + 8))(
         v14,
         a1 + 668,
         v37,
         v35,
         2,
         v34,
         v33) )
  {
    return 60;
  }
  if ( (*(int (__fastcall **)(_DWORD, _DWORD, int (__fastcall ****)(_DWORD, const char *, int *, int)))(**(_DWORD **)(a1 + 668) + 12))(
         *(_DWORD *)(a1 + 668),
         *(_DWORD *)dword_134188,
         &v40) )
  {
    return 33;
  }
  v39 = 3;
  if ( (**v40)(v40, "androidPlaybackStreamType", &v39, 4) )
    return 33;
  if ( (***(int (__fastcall ****)(_DWORD))(a1 + 668))(*(_DWORD *)(a1 + 668)) )
    return 33;
  if ( (*(int (__fastcall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 668) + 12))(
         *(_DWORD *)(a1 + 668),
         *(_DWORD *)dword_134180,
         a1 + 672) )
  {
    return 33;
  }
  if ( (*(int (__fastcall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 + 668) + 12))(
         *(_DWORD *)(a1 + 668),
         *(_DWORD *)dword_134184,
         a1 + 676) )
  {
    return 33;
  }
  v18 = (*(int (__fastcall **)(_DWORD, int (__fastcall *)(int, int), int))(**(_DWORD **)(a1 + 676) + 12))(
          *(_DWORD *)(a1 + 676),
          sub_AED74,
          a1);
  if ( v18 )
    return 33;
  v19 = v27;
  v20 = v29 >> 3;
  *(_DWORD *)(a1 + 680) = 0;
  v21 = v19 * v20;
  v22 = _data_start[1];
  *(_DWORD *)(a1 + 684) = v21;
  *(_DWORD *)(a1 + 688) = v21 * a7;
  v23 = a8 * v21 * a7;
  *(_DWORD *)(a1 + 692) = v23;
  v24 = sub_A8DE8(v22, v23, "../android/src/fmod_output_opensl.cpp", 283, 0);
  *(_DWORD *)(a1 + 696) = v24;
  if ( !v24 )
    return 43;
  while ( v18++ < a8 )
  {
    result = sub_AEB40(a1);
    if ( result )
      return result;
  }
  return 0;
}
