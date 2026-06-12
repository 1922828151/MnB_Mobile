/*
 * func-name: sub_C3B14
 * func-address: 0xc3b14
 * export-type: decompile
 * callers: 0xc3f68, 0xc4388
 * callees: 0xb993c, 0xb9ac0, 0xb9cc4, 0xb9e24, 0xb9f50, 0xba7c0, 0xba878, 0xbd51c, 0xbd5c4, 0xc1168, 0xc1628, 0xc16dc, 0xc1864, 0xc1890
 */

int __fastcall sub_C3B14(void *a1, int a2, int a3)
{
  int v3; // r4
  int *v5; // r7
  unsigned __int8 **v6; // r5
  int v8; // r3
  int v9; // r1
  int v10; // r0
  int v11; // r12
  _DWORD *v12; // r2
  int v13; // r3
  int v14; // t1
  int result; // r0
  int v16; // r3
  unsigned __int8 **v17; // r10
  int v18; // r3
  unsigned int v19; // r5
  int v20; // r4
  int v21; // r0
  unsigned int v22; // r2
  int *v23; // r5
  unsigned __int64 v24; // r8
  float v25; // s16
  int v26; // r0
  int v27; // r6
  signed __int64 v28; // r10
  unsigned __int64 v29; // r0
  int v30; // r2
  int i; // r3
  __int64 v32; // r8
  unsigned __int64 v33; // r6
  unsigned __int64 v34; // r8
  int v35; // [sp+10h] [bp-10h]
  unsigned int v36; // [sp+10h] [bp-10h]
  _DWORD *v37; // [sp+14h] [bp-Ch]
  int v38; // [sp+18h] [bp-8h]
  int v39; // [sp+1Ch] [bp-4h]
  _DWORD v40[8]; // [sp+20h] [bp+0h] BYREF
  char v41; // [sp+40h] [bp+20h] BYREF
  int v42; // [sp+44h] [bp+24h]

  v3 = a2;
  v5 = (int *)(a2 + 112);
  v6 = (unsigned __int8 **)&v41;
  v37 = (_DWORD *)(a2 + 576);
LABEL_2:
  v8 = *(_DWORD *)(v3 + 88);
  if ( v8 == 3 )
    goto LABEL_24;
  while ( v8 != 4 )
  {
LABEL_4:
    if ( v8 > 1 )
    {
      do
      {
        sub_C16DC((int)a1, v3, v6, v8, -1);
        if ( v9 < 0 )
          return -2;
        v8 = *(_DWORD *)(v3 + 88);
        *(float *)(v3 + 100) = *(float *)(v3 + 100) + (float)(8 * v42);
        if ( v8 != 4 )
          goto LABEL_13;
        v35 = *(_DWORD *)(v3 + 92);
        if ( v35 == sub_B9AC0((int)v6) )
          goto LABEL_12;
      }
      while ( !sub_B993C((int)v6) );
      if ( !a3 )
        return -2;
      sub_C1864(a1, (_DWORD *)v3);
      if ( !*(_DWORD *)(v3 + 4) )
      {
        sub_BD5C4((int)a1, *(_DWORD **)(v3 + 72));
        sub_BD51C((int)a1, *(int **)(v3 + 76));
      }
LABEL_12:
      v8 = *(_DWORD *)(v3 + 88);
      if ( v8 == 4 )
        goto LABEL_22;
    }
LABEL_13:
    if ( v8 <= 2 )
    {
      if ( !*(_DWORD *)(v3 + 4) )
      {
        result = sub_C1890((int)a1, v3, *(int **)(v3 + 72), *(int **)(v3 + 76), 0, 0, v6);
        if ( result )
          return result;
        v16 = *(_DWORD *)(v3 + 96);
        *(_DWORD *)(v3 + 92) = *(_DWORD *)(v3 + 448);
        *(_DWORD *)(v3 + 96) = v16 + 1;
        sub_B9F50((int)a1, v5, v6);
        goto LABEL_23;
      }
      v10 = sub_B9AC0((int)v6);
      v11 = *(_DWORD *)(v3 + 52);
      if ( v11 <= 0 )
      {
        if ( !v11 )
          goto LABEL_2;
      }
      else
      {
        v12 = *(_DWORD **)(v3 + 64);
        if ( v10 != *v12 )
        {
          v13 = 0;
          while ( ++v13 != v11 )
          {
            v14 = v12[1];
            ++v12;
            if ( v10 == v14 )
              goto LABEL_21;
          }
          goto LABEL_2;
        }
      }
      v13 = 0;
LABEL_21:
      *(_DWORD *)(v3 + 96) = v13;
      *(_DWORD *)(v3 + 92) = v10;
      sub_B9CC4(v5, v10);
      *(_DWORD *)(v3 + 88) = 3;
    }
LABEL_22:
    sub_B9F50((int)a1, v5, v6);
LABEL_23:
    v8 = *(_DWORD *)(v3 + 88);
    if ( v8 == 3 )
    {
LABEL_24:
      result = sub_C1628(a1, (_DWORD *)v3);
      if ( result < 0 )
        return result;
      v8 = *(_DWORD *)(v3 + 88);
    }
  }
  v39 = a3;
  v17 = v6;
  v38 = v3;
  do
  {
    v18 = sub_B9E24(v5, (int)v40);
    if ( v18 == -1 )
      return -3;
    if ( v18 == -139 )
      return -139;
    if ( v18 <= 0 )
    {
      v3 = v38;
      v6 = v17;
      a3 = v39;
      v8 = *(_DWORD *)(v38 + 88);
      goto LABEL_4;
    }
    v19 = v40[4];
    v20 = v40[5];
    v21 = sub_C1168((int)a1, (int)v37, (int)v40);
    if ( v21 == -139 )
      return -139;
  }
  while ( v21 );
  v22 = v19;
  v23 = (int *)(v38 + 472);
  v24 = __PAIR64__(v20, v22);
  v36 = v22;
  if ( sub_BA7C0((_DWORD *)(v38 + 472), 0) )
    return -129;
  sub_BA878(v23, v37);
  v25 = *(float *)(v38 + 104);
  v26 = sub_BA7C0(v23, 0);
  *(float *)(v38 + 100) = *(float *)(v38 + 100) + (float)(8 * v40[1]);
  *(float *)(v38 + 104) = (float)v26 + v25;
  if ( (_DWORD)v24 == -1 && v20 == -1 || v40[3] )
    return 1;
  if ( *(_DWORD *)(v38 + 4) )
  {
    v27 = *(_DWORD *)(v38 + 96);
    if ( v27 <= 0 )
    {
      v34 = __PAIR64__(v20, v36);
      if ( v20 < 0 )
        v34 = 0;
      v29 = v34 - sub_BA7C0(v23, 0);
    }
    else
    {
      v28 = v24 - *(_QWORD *)(*(_DWORD *)(v38 + 68) + 16 * v27);
      if ( v28 < 0 )
        v28 = 0;
      v29 = v28 - sub_BA7C0(v23, 0);
      v30 = *(_DWORD *)(v38 + 68);
      for ( i = 0; i != v27; ++i )
      {
        v32 = *(_QWORD *)(v30 + 8);
        v30 += 16;
        v29 += v32;
      }
    }
  }
  else
  {
    v33 = __PAIR64__(v20, v36);
    if ( v20 < 0 )
      v33 = 0;
    v29 = v33 - sub_BA7C0(v23, 0);
  }
  *(_QWORD *)(v38 + 80) = v29;
  return 1;
}
