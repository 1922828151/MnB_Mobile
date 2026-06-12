/*
 * func-name: FMOD_System_Create
 * func-address: 0x16fd4
 * export-type: decompile
 * callers: none
 * callees: 0x43400, 0xa87e0, 0xa8de8
 */

int __fastcall FMOD_System_Create(_DWORD *a1)
{
  int result; // r0
  _DWORD *v3; // r10
  int *v4; // r3
  int v5; // r1
  int v6; // r2
  int v7; // r1
  _BYTE *v8; // r0
  _BYTE *v9; // r2
  int v11; // r12
  _DWORD *v12; // r3
  int *v13; // r1
  int v14; // r2
  _DWORD *v15; // r1
  _DWORD v16[4]; // [sp+8h] [bp-30h] BYREF
  _BYTE v17[32]; // [sp+18h] [bp-20h] BYREF

  if ( !a1 )
    return 37;
  v3 = (_DWORD *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 25784, "../src/fmod.cpp", 248, 0);
  sub_43400();
  *a1 = v3;
  if ( !v3 )
    return 43;
  v4 = _data_start;
  memset(v16, 0, sizeof(v16));
  v5 = *_data_start;
  v6 = *(_DWORD *)(*_data_start + 4);
  if ( v6 )
    v6 -= 4;
  while ( v6 != v5 )
  {
    v7 = *(_DWORD *)(v6 + 4);
    v8 = &v17[*(_DWORD *)(v6 + 22136)];
    v6 = v7 - 4;
    *(v8 - 16) = 1;
    if ( !v7 )
      v6 = 0;
    v5 = *v4;
  }
  v9 = v16;
  while ( *v9++ )
  {
    if ( v9 == v17 )
      goto LABEL_14;
  }
  v11 = v9 - 1 - (_BYTE *)v16;
  v3[5534] = v11;
  if ( v11 > 15 )
  {
    v4 = _data_start;
LABEL_14:
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)v4], v3, "../src/fmod.cpp", 273);
    return 43;
  }
  v12 = v3 + 1;
  result = 0;
  v13 = (int *)*_data_start;
  if ( *_data_start )
    ++v13;
  v3[2] = v13;
  v14 = *v13;
  *(_DWORD *)(v14 + 4) = v12;
  v15 = (_DWORD *)v3[2];
  v3[1] = v14;
  *v15 = v12;
  return result;
}
