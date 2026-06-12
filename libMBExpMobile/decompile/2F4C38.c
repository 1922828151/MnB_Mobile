/*
 * func-name: _ZN12Party_window16shift_stack_rankEi
 * func-address: 0x2f4c38
 * export-type: decompile
 * callers: 0x2eb778
 * callees: 0x2131cc
 */

int __fastcall Party_window::shift_stack_rank(Party_window *this, int a2)
{
  int v3; // r1
  int v4; // r2
  char *v5; // r7
  unsigned int *v6; // r0
  int v7; // r10
  unsigned int v8; // r5
  int v9; // r0
  unsigned int v10; // r0
  int v11; // r3
  int v12; // r4
  int v13; // r1
  int v14; // r1
  int result; // r0
  bool v16; // cc
  int v17; // r6
  __int64 *v18; // r2
  __int64 *v19; // r6
  __int64 v20; // d17
  __int64 v21; // d18
  __int64 v22; // d19
  _QWORD *v23; // r1
  int v24; // r1
  int i; // r2
  int v26; // r7
  __int64 v27; // [sp+0h] [bp-40h]
  __int64 v28; // [sp+8h] [bp-38h]
  __int64 v29; // [sp+10h] [bp-30h]
  __int64 v30; // [sp+18h] [bp-28h]

  v3 = *((_DWORD *)this + 4253);
  v4 = *((_DWORD *)this + 4255);
  v5 = (char *)this + 4096 * v3 + 2048 * *((_DWORD *)this + 4254);
  v6 = (unsigned int *)((char *)this + 16);
  v7 = *(_DWORD *)&v5[4 * v4 + 8800];
  if ( !v3 )
    v6 = (unsigned int *)(cur_game + 1736);
  v8 = *v6;
  if ( *(_DWORD *)(cur_game + 82088) <= *v6 )
    rgl_error("Hash vector failed at index %d", v8);
  if ( v8 <= 0x2716 )
  {
    v9 = cur_game + 8 * v8;
    if ( *(_DWORD *)(v9 + 2000) == v8 )
      goto LABEL_13;
  }
  v10 = v8 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v8 % 0x2717) + 2000) == v8 )
    goto LABEL_12;
  v11 = 1;
  do
  {
    v12 = v11;
    v10 = (int)(v10 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v10 + 2000) == v8 )
      break;
    ++v11;
  }
  while ( v12 < 1000 );
  v13 = -1;
  if ( v12 < 1000 )
  {
LABEL_12:
    v9 = cur_game + 8 * v10;
LABEL_13:
    v13 = *(_DWORD *)(v9 + 2004);
  }
  v14 = 23824 * (v13 & 0xF)
      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v13 >> 4));
  result = v7 + a2;
  v16 = v7 + a2 <= 31;
  if ( v7 + a2 <= 31 )
    v16 = v7 <= 31;
  v17 = *(_DWORD *)(v14 + 568);
  v18 = (__int64 *)(v17 + 32 * result);
  v19 = (__int64 *)(v17 + 32 * v7);
  v27 = *v18;
  v28 = v18[1];
  v29 = v18[2];
  v30 = v18[3];
  v20 = v19[3];
  v21 = *v19;
  v22 = v19[1];
  v18[2] = v19[2];
  v18[3] = v20;
  *v18 = v21;
  v18[1] = v22;
  v23 = (_QWORD *)(*(_DWORD *)(v14 + 568) + 32 * v7);
  *v23 = v27;
  v23[1] = v28;
  v23 += 2;
  *v23 = v29;
  v23[1] = v30;
  if ( v16 )
  {
    v24 = (v7 << 7) + 90676;
    result = (result << 7) + 90676;
    for ( i = 0; i != 128; i += 4 )
    {
      v26 = *(_DWORD *)(cur_game + result + i);
      *(_DWORD *)(cur_game + result + i) = *(_DWORD *)(cur_game + v24 + i);
      *(_DWORD *)(cur_game + v24 + i) = v26;
    }
  }
  return result;
}
