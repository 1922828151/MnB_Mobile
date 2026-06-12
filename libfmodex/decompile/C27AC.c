/*
 * func-name: sub_C27AC
 * func-address: 0xc27ac
 * export-type: decompile
 * callers: 0xc2bc4, 0xc3690
 * callees: 0xb993c, 0xb994c, 0xb9ac0, 0xb9c54, 0xb9cc4, 0xb9e24, 0xb9ef0, 0xb9f50, 0xba694, 0xba740, 0xc0ff8, 0xc14d0, 0xc16dc, 0xc1864, 0xc1e48
 */

int __fastcall sub_C27AC(void *a1, int a2, __int64 a3)
{
  int result; // r0
  int v6; // r1
  int v8; // r10
  int v9; // r1
  int v10; // r0
  int v11; // r2
  int v12; // r11
  _DWORD *v13; // r3
  int v14; // r9
  int v15; // t1
  int v16; // r3
  int v17; // r0
  int v18; // r0
  int v19; // r9
  _BOOL4 v20; // r3
  int v21; // lr
  int v22; // r2
  int v23; // r3
  __int64 v24; // r0
  bool v25; // cc
  __int64 v26; // r2
  int v27; // r9
  int i; // [sp+10h] [bp-1E0h]
  int v29; // [sp+14h] [bp-1DCh]
  int v30; // [sp+18h] [bp-1D8h]
  __int64 v31; // [sp+20h] [bp-1D0h]
  int v32[90]; // [sp+30h] [bp-1C0h] BYREF
  int v33[4]; // [sp+198h] [bp-58h] BYREF
  __int64 v34; // [sp+1A8h] [bp-48h]
  unsigned __int8 *v35[14]; // [sp+1B8h] [bp-38h] BYREF

  if ( *(int *)(a2 + 88) <= 1 )
    return -131;
  if ( !*(_DWORD *)(a2 + 4) )
    return -138;
  if ( a3 < 0 || *(_QWORD *)(a2 + 16) < a3 )
    return -131;
  v6 = *(_DWORD *)(a2 + 92);
  *(_QWORD *)(a2 + 80) = -1;
  sub_B9CC4((_DWORD *)(a2 + 112), v6);
  sub_BA740((int *)(a2 + 472));
  v8 = sub_C1E48((int *)a2, a3);
  if ( v8 )
  {
    *(_QWORD *)(a2 + 80) = -1;
    sub_B9EF0((int)a1, v32);
    sub_C1864(a1, (_DWORD *)a2);
    return -137;
  }
  if ( sub_BA694((int)a1, v32, *(_DWORD *)(a2 + 92)) < 0 )
    return -139;
  sub_B9C54((int)v32);
  v30 = 0;
  v29 = 0;
  for ( i = 0; ; i = v19 )
  {
    while ( 1 )
    {
      if ( *(int *)(a2 + 88) <= 2 || sub_B9E24(v32, (int)v33) <= 0 )
        goto LABEL_12;
      v17 = *(_DWORD *)(a2 + 72) + 32 * *(_DWORD *)(a2 + 96);
      if ( *(_DWORD *)(v17 + 28) )
        break;
      sub_B9E24((int *)(a2 + 112), 0);
LABEL_12:
      if ( i )
      {
        *(_QWORD *)(a2 + 80) = -1;
        goto LABEL_41;
      }
      LODWORD(v31) = sub_C16DC((int)a1, a2, v35, -1, -1);
      HIDWORD(v31) = v9;
      if ( v9 < 0 )
      {
        *(_QWORD *)(a2 + 80) = sub_C14D0((_DWORD *)a2, -1);
        goto LABEL_41;
      }
      if ( *(int *)(a2 + 88) <= 2 )
        goto LABEL_15;
      v27 = *(_DWORD *)(a2 + 92);
      if ( v27 != sub_B9AC0((int)v35) )
      {
        if ( sub_B993C((int)v35) )
        {
          sub_C1864(a1, (_DWORD *)a2);
          sub_B9EF0((int)a1, v32);
        }
      }
      if ( *(int *)(a2 + 88) > 2 )
      {
LABEL_22:
        sub_B9F50((int)a1, (int *)(a2 + 112), v35);
        sub_B9F50((int)a1, v32, v35);
        v30 = sub_B994C((int)v35);
      }
      else
      {
LABEL_15:
        v10 = sub_B9AC0((int)v35);
        v11 = *(_DWORD *)(a2 + 52);
        v12 = v10;
        if ( v11 <= 0 )
        {
          if ( v11 )
          {
LABEL_51:
            v14 = 0;
LABEL_21:
            *(_DWORD *)(a2 + 96) = v14;
            *(_DWORD *)(a2 + 92) = v10;
            sub_B9CC4((_DWORD *)(a2 + 112), v10);
            sub_B9CC4(v32, v12);
            v16 = *(_DWORD *)(a2 + 60);
            *(_DWORD *)(a2 + 88) = 3;
            v8 = *(_QWORD *)(v16 + 8 * v14) >= v31;
            goto LABEL_22;
          }
        }
        else
        {
          v13 = *(_DWORD **)(a2 + 64);
          if ( v10 == *v13 )
            goto LABEL_51;
          v14 = 0;
          while ( ++v14 != v11 )
          {
            v15 = v13[1];
            ++v13;
            if ( v10 == v15 )
              goto LABEL_21;
          }
        }
      }
    }
    v18 = sub_C0FF8(v17, v33);
    v19 = v18;
    if ( v18 < 0 )
    {
      sub_B9E24((int *)(a2 + 112), 0);
      v19 = 0;
    }
    else
    {
      v20 = v8 == 0;
      if ( !v30 )
        v20 = 0;
      if ( v20 )
      {
        sub_B9E24((int *)(a2 + 112), 0);
      }
      else if ( i )
      {
        v29 += (v18 + i) >> 2;
      }
    }
    if ( v34 != -1 )
      break;
  }
  v21 = *(_DWORD *)(a2 + 96);
  v22 = *(_DWORD *)(a2 + 68);
  v23 = 0;
  v24 = v34 - *(_QWORD *)(v22 + 16 * v21);
  if ( v24 < 0 )
    v24 = 0;
  while ( 1 )
  {
    v25 = v23 < v21;
    v22 += 16;
    ++v23;
    if ( !v25 )
      break;
    v24 += *(_QWORD *)(v22 - 8);
  }
  v26 = v24 - v29;
  *(_QWORD *)(a2 + 80) = v26;
  if ( v26 < 0 )
    *(_QWORD *)(a2 + 80) = 0;
LABEL_41:
  sub_B9EF0((int)a1, v32);
  result = 0;
  *(_DWORD *)(a2 + 104) = 0;
  *(_DWORD *)(a2 + 100) = 0;
  return result;
}
