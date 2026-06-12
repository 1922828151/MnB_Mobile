/*
 * func-name: _ZN19Simple_trigger_list4tickEi
 * func-address: 0x1aab3c
 * export-type: decompile
 * callers: 0x8a2a0, 0x8c3c0, 0x95c68, 0x9762c, 0xb7998, 0xd15e4, 0xe0730, 0xe6180, 0xea630, 0xfa740, 0x121890, 0x1beb30, 0x1c8cfc, 0x1cfc24, 0x275504, 0x275d6c, 0x303cc8, 0x31fe68, 0x32ac88
 * callees: 0x513d0, 0x51de4, 0x1ad754
 */

int __fastcall Simple_trigger_list::tick(Simple_trigger_list *this, int a2)
{
  int result; // r0
  int v5; // r6
  int v6; // r7
  int v7; // r0
  int v8; // r8
  float v9; // s20
  float v10; // r0
  float v11; // s0
  int v12; // r0
  __int64 v13; // r10
  int v14; // r0
  int v15; // [sp+4h] [bp-CCh]
  _BOOL4 v16; // [sp+8h] [bp-C8h]
  int v17; // [sp+Ch] [bp-C4h] BYREF
  __int64 v18; // [sp+10h] [bp-C0h] BYREF

  result = *(_DWORD *)this;
  if ( result >= 1 )
  {
    v5 = 160;
    v6 = 0;
    v16 = a2 < 1 || (a2 & 1) == 0;
    while ( 1 )
    {
      v7 = *((_DWORD *)this + 1);
      v8 = v7 + v5;
      v9 = *(float *)(v7 + v5 - 160);
      if ( v9 < -1.0 )
        break;
      v13 = rgl_cur_msec[*(_DWORD *)(v7 + v5)];
      if ( (float)((float)(v13 - *(_QWORD *)(v7 + v5 + 8)) / 100000.0) >= v9 && a2 >= 0 )
      {
        *(_QWORD *)(v7 + v5 + 8) = v13;
LABEL_11:
        v17 = 0;
        Statement_block::run_aux((Statement_block *)(v8 - 156), a2, 0, &v17, &v18, v15);
      }
LABEL_12:
      if ( v16
        || (v14 = *(_DWORD *)(cur_game + 1952), v14 == *(_DWORD *)(cur_game + 1948))
        || (result = *(_DWORD *)(v14 - 8), result != 18) )
      {
        v5 += 176;
        ++v6;
        result = *(_DWORD *)this;
        if ( v6 < *(_DWORD *)this )
          continue;
      }
      return result;
    }
    v10 = floorf(*(float *)(v7 + v5 - 160));
    v11 = v9 - v10;
    v12 = (int)v10;
    if ( v11 > 0.5 )
      ++v12;
    if ( v12 != a2 )
      goto LABEL_12;
    goto LABEL_11;
  }
  return result;
}
