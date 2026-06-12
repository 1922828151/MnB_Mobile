/*
 * func-name: sub_20A70
 * func-address: 0x20a70
 * export-type: decompile
 * callers: 0x20c6c, 0x9e9a0
 * callees: 0x2019c, 0x20664, 0x206f4, 0x209a8, 0x95e54, 0x965b4, 0xa8de8
 */

int __fastcall sub_20A70(int a1, _DWORD *a2)
{
  int result; // r0
  _DWORD *v5; // r3
  int v6; // r2
  _DWORD *v7; // r5
  int v8; // r0
  int v9; // r2
  _DWORD *v10; // r2
  _DWORD *v11; // r3
  int v12; // r1
  int v13; // r0
  int v14; // r1
  int v15; // r7
  _DWORD *v16; // r0

  if ( !a2 )
    return 37;
  v5 = (_DWORD *)a2[2];
  v6 = a2[1];
  v7 = a2 + 1;
  v8 = a2[7];
  a2[3] = 0;
  *v5 = v6;
  v9 = a2[1];
  a2[1] = a2 + 1;
  *(_DWORD *)(v9 + 4) = v5;
  a2[2] = a2 + 1;
  if ( v8 )
    sub_95E54(v8, 0, 1);
  v10 = *(_DWORD **)(a1 + 40);
  if ( v10 )
  {
    v11 = v10 + 1;
  }
  else
  {
    v15 = *(_DWORD *)(a1 + 40);
    v16 = (_DWORD *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 100, "../src/fmod_channelgroupi.cpp", 1235, v15);
    v16[20] = 1065353216;
    v16[17] = 1065353216;
    v16[16] = 1065353216;
    *v16 = off_F2600;
    v16[23] = 1065353216;
    v16[12] = v16 + 11;
    v16[22] = 1065353216;
    v16[11] = v16 + 11;
    v16[21] = 1065353216;
    v11 = v16 + 1;
    v10 = v16;
    v16[13] = v15;
    v16[3] = v15;
    v16[18] = 0;
    *(_DWORD *)(a1 + 40) = v16;
    v16[19] = 0;
    v16[1] = v16 + 1;
    v16[2] = v16 + 1;
  }
  v12 = v10[2];
  v13 = *(_DWORD *)(a1 + 32);
  a2[1] = v11;
  a2[2] = v12;
  v10[2] = v7;
  *(_DWORD *)a2[2] = v7;
  if ( v13 )
  {
    v14 = a2[7];
    if ( v14 )
    {
      result = sub_965B4(v13, v14, 0, 0, 0);
      if ( result )
        return result;
    }
    else
    {
      result = sub_2019C(a2, v13);
      if ( result )
        return result;
    }
  }
  a2[9] = a1;
  result = sub_206F4((int)a2, *(unsigned __int8 *)(a1 + 97), 0);
  if ( !result )
  {
    result = sub_20664((int)a2, *(unsigned __int8 *)(a1 + 96), 0);
    if ( !result )
    {
      result = sub_209A8((int)a2);
      if ( !result )
        return sub_208D8((int)a2);
    }
  }
  return result;
}
