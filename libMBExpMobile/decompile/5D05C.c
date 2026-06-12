/*
 * func-name: _Z14put_into_cacheRK7rglVec3P18Agent_cache_recordRiRK5Agent
 * func-address: 0x5d05c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall put_into_cache(float *a1, int a2, int *a3, int a4)
{
  int v4; // lr
  float v5; // s4
  float v6; // s0
  int v7; // r12
  float v8; // s2
  float v9; // s6
  int result; // r0
  int v11; // r4
  _QWORD *v12; // r0
  __int64 v13; // d19
  __int64 v14; // d16
  __int64 v15; // d17
  __int64 v16; // d20
  __int64 v17; // d21
  _QWORD *v18; // r2

  v4 = 0;
  v5 = *(float *)(a4 + 64) - *a1;
  v6 = *(float *)(a4 + 68) - a1[1];
  v7 = *a3;
  v8 = *(float *)(a4 + 72) - a1[2];
  v9 = (float)((float)(v5 * v5) + (float)(v6 * v6)) + (float)(v8 * v8);
  if ( *a3 < 1 )
    goto LABEL_7;
  result = a2 + 24;
  v4 = 0;
  do
  {
    if ( *(float *)result >= v9 )
      break;
    ++v4;
    result += 48;
  }
  while ( v4 < v7 );
  if ( v4 > 15 )
    return result;
  if ( v7 <= 15 )
LABEL_7:
    *a3 = ++v7;
  v11 = v7 - 1;
  if ( v7 - 1 > v4 )
  {
    v12 = (_QWORD *)(a2 + 48 * v7 - 96);
    do
    {
      v13 = v12[1];
      --v11;
      v14 = v12[2];
      v15 = v12[3];
      v16 = v12[4];
      v17 = v12[5];
      v12[6] = *v12;
      v12[7] = v13;
      v12[10] = v16;
      v12[11] = v17;
      v18 = v12 + 8;
      v12 -= 6;
      *v18 = v14;
      v18[1] = v15;
    }
    while ( v11 > v4 );
  }
  result = a2 + 48 * v4;
  *(_DWORD *)(result + 20) = *(_DWORD *)(a4 + 8);
  *(float *)(result + 24) = v9;
  *(float *)(result + 28) = v5;
  *(float *)(result + 32) = v6;
  *(float *)(result + 36) = v8;
  *(_BYTE *)(result + 16) = 0;
  return result;
}
