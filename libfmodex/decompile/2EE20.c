/*
 * func-name: sub_2EE20
 * func-address: 0x2ee20
 * export-type: decompile
 * callers: 0x2f248
 * callees: 0x11c9c, 0x2eafc, 0xa8b18, 0xa8e60
 */

int __fastcall sub_2EE20(int a1, unsigned __int8 *a2)
{
  int result; // r0
  int v5; // r7
  int v6; // r8
  int v7; // r6
  _DWORD *v8; // r6
  int v9; // r1
  size_t v10; // r2
  int v11; // r0
  int v12; // r3
  int v13; // r5
  int *v14; // r0
  int v15; // r1
  int v16; // r0
  int v17; // [sp+Ch] [bp-1Ch] BYREF

  if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
    return 0;
  v17 = 0;
  if ( !sub_2EAFC(a1, a2, &v17) )
    return 0;
  v5 = 32 * v17;
  v6 = 4 * v17;
  v7 = a1 + 28 * v17;
  if ( !*(_DWORD *)(v7 + 40) )
  {
    v14 = _data_start;
    v15 = *a2 | (a2[1] << 8) | (a2[2] << 16) | (a2[3] << 24);
    *(_DWORD *)(v7 + 36) = v15;
    v16 = sub_A8B18(*(_DWORD *)&byte_4[(_DWORD)v14], v15, "../src/fmod_profile.cpp", 529, 0, 0);
    *(_DWORD *)(v7 + 40) = v16;
    if ( !v16 )
      return 43;
  }
  v8 = (_DWORD *)(a1 + v5 - v6);
  v9 = v8[11];
  v10 = *a2 | (a2[1] << 8) | (a2[2] << 16) | (a2[3] << 24);
  if ( v10 + v9 <= v8[9] )
  {
    v11 = v8[10];
LABEL_9:
    memcpy((void *)(v11 + v9), a2, v10);
    v13 = a1 + v5 - v6;
    result = 0;
    *(_DWORD *)(v13 + 44) += *a2 | (a2[1] << 8) | (a2[2] << 16) | (a2[3] << 24);
    *(_DWORD *)(v13 + 32) = a2[4] | (a2[5] << 8) | (a2[6] << 16) | (a2[7] << 24);
    return result;
  }
  v12 = 2 * (v10 + v9);
  v8[9] = v12;
  v11 = sub_A8E60(*(_DWORD *)&byte_4[(_DWORD)_data_start], v8[10], v12, "../src/fmod_profile.cpp", 543, 0);
  v8[10] = v11;
  if ( v11 )
  {
    v9 = v8[11];
    v10 = *a2 | (a2[1] << 8) | (a2[2] << 16) | (a2[3] << 24);
    goto LABEL_9;
  }
  return 43;
}
