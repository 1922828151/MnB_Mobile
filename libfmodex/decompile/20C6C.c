/*
 * func-name: sub_20C6C
 * func-address: 0x20c6c
 * export-type: decompile
 * callers: 0x20c6c, 0x20f08, 0x40b4c
 * callees: 0x20a70, 0x20c6c, 0x26ed0, 0x3b0a0, 0xa87e0
 */

int __fastcall sub_20C6C(_DWORD *a1, int a2)
{
  int v2; // r3
  _DWORD *v4; // r1
  _DWORD *v5; // r3
  int v6; // r3
  int v7; // r2
  int v8; // r3
  int v9; // r1
  int v10; // r3
  _DWORD *v11; // r7
  int v12; // r0
  _DWORD *v13; // r1
  int v14; // r3
  _DWORD *v15; // r8
  int v16; // r3
  _DWORD *v17; // r12
  int v18; // r2
  int *v19; // lr
  int v20; // r6
  int v22; // r0
  int v23; // r3
  int v24; // r6
  _DWORD *v25; // [sp+4h] [bp-1Ch] BYREF

  v2 = a1[10];
  if ( v2 )
  {
    if ( a2 )
    {
      v22 = *(_DWORD *)(v2 + 4);
      if ( !v22 || (v22 -= 4, v2 != v22) )
      {
        do
        {
          v23 = *(_DWORD *)(v22 + 4);
          v24 = v23 - 4;
          if ( !v23 )
            v24 = 0;
          sub_20C6C();
          v22 = v24;
        }
        while ( v24 != a1[10] );
      }
    }
  }
  v4 = *(_DWORD **)(a1[5] + 22156);
  if ( v4 )
  {
    if ( a1 != v4 )
    {
      v5 = (_DWORD *)a1[11];
      if ( a1 + 11 != v5 )
      {
        while ( 1 )
        {
          sub_26ED0(v5[2], v4);
          v5 = (_DWORD *)a1[11];
          if ( v5 == a1 + 11 )
            break;
          v4 = *(_DWORD **)(a1[5] + 22156);
        }
      }
    }
  }
  v6 = a1[7];
  if ( v6 )
  {
    v7 = a1[8];
    if ( v7 && v6 != v7 )
    {
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)v7 + 32))(a1[8]);
      v8 = a1[7];
      a1[8] = 0;
      if ( v8 )
      {
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v8 + 32))(v8, 1);
        a1[7] = 0;
      }
      v9 = a1[15];
      if ( v9 )
        goto LABEL_15;
      goto LABEL_16;
    }
    (*(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v6 + 32))(a1[7], 0);
    a1[7] = 0;
  }
  v9 = a1[15];
  a1[8] = 0;
  if ( v9 )
LABEL_15:
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v9, "../src/fmod_channelgroupi.cpp", 143);
LABEL_16:
  v10 = a1[10];
  if ( v10 )
  {
    v11 = *(_DWORD **)(v10 + 4);
    if ( v11 )
      --v11;
    sub_3B0A0(a1[5], &v25);
    v12 = (int)v25;
    if ( !v25 || a1 == v25 )
    {
      v13 = (_DWORD *)a1[10];
    }
    else
    {
      v13 = (_DWORD *)a1[10];
      if ( v11 != v13 )
      {
        while ( 1 )
        {
          v14 = v11[1];
          v15 = (_DWORD *)(v14 - 4);
          if ( !v14 )
            v15 = 0;
          sub_20A70(v12, v11);
          v13 = (_DWORD *)a1[10];
          v11 = v15;
          if ( v15 == v13 )
            break;
          v12 = (int)v25;
        }
      }
    }
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)_data_start], v13, "../src/fmod_channelgroupi.cpp", 168);
  }
  v16 = *(_DWORD *)(a1[5] + 1360);
  if ( v16 && *(_DWORD **)(v16 + 56) == a1 )
    *(_DWORD *)(v16 + 56) = 0;
  v17 = (_DWORD *)a1[2];
  v18 = a1[1];
  v19 = _data_start;
  a1[3] = 0;
  *v17 = v18;
  v20 = a1[1];
  a1[1] = a1 + 1;
  *(_DWORD *)(v20 + 4) = v17;
  a1[2] = a1 + 1;
  sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)v19], a1, "../src/fmod_channelgroupi.cpp", 193);
  return 0;
}
