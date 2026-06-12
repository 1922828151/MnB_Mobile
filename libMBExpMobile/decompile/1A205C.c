/*
 * func-name: _ZN5Party12remove_stackEiPA32_A32_i
 * func-address: 0x1a205c
 * export-type: decompile
 * callers: 0x1555e0, 0x1a188c, 0x1c08d8, 0x2eb778, 0x2f13e0
 * callees: 0x1b1bec
 */

int __fastcall Party::remove_stack(Party *this, int a2, int a3, int a4)
{
  int v6; // r2
  __int64 *v8; // r3
  __int64 v9; // d16
  __int64 v10; // d17
  __int64 v11; // d18
  __int64 v12; // d19
  int v13; // r7
  int v14; // r3
  int v15; // r1
  __int64 *v16; // r2
  __int64 v17; // d16
  __int64 v18; // d17
  __int64 v19; // d18
  __int64 v20; // d19
  __int64 *v21; // r7
  int v22; // r1
  int v23; // r7
  unsigned int v24; // r2
  unsigned int v25; // r3
  int result; // r0
  int v27; // r7
  int v28; // r3
  int v29; // r0

  v6 = *(_DWORD *)(a2 + 568);
  v8 = (__int64 *)(v6 + 32 * a3);
  v9 = *v8;
  v10 = v8[1];
  v8 += 2;
  v11 = *v8;
  v12 = v8[1];
  *(_QWORD *)this = v9;
  *((_QWORD *)this + 1) = v10;
  *((_QWORD *)this + 2) = v11;
  *((_QWORD *)this + 3) = v12;
  v13 = *(_DWORD *)(a2 + 580) - 1;
  if ( v13 > a3 )
  {
    v14 = a3;
    v15 = 32 * a3 + 32;
    do
    {
      v16 = (__int64 *)(v6 + v15);
      v15 += 32;
      v17 = *v16;
      v18 = v16[1];
      ++v14;
      v19 = v16[2];
      v20 = v16[3];
      v21 = v16 - 4;
      v16 -= 2;
      *v21 = v17;
      v21[1] = v18;
      *v16 = v19;
      v16[1] = v20;
      v6 = *(_DWORD *)(a2 + 568);
      v13 = *(_DWORD *)(a2 + 580) - 1;
    }
    while ( v14 < v13 );
  }
  *(_DWORD *)(v6 + 32 * v13 + 4) = -1;
  *(_DWORD *)(*(_DWORD *)(a2 + 568) + 32 * *(_DWORD *)(a2 + 580) - 32) = 0;
  v22 = *(_DWORD *)(a2 + 568);
  v23 = *(_DWORD *)(a2 + 580) - 1;
  v24 = v23;
  if ( v23 <= 32 )
    v24 = 32;
  v25 = (*(_DWORD *)(a2 + 572) - v22) >> 5;
  if ( v25 >= v24 )
  {
    if ( v25 > v24 )
      *(_DWORD *)(a2 + 572) = v22 + 32 * v24;
  }
  else
  {
    std::vector<Party_stack>::_M_default_append(a2 + 568, v24 - v25);
  }
  result = 1;
  *(_DWORD *)(a2 + 580) = v23;
  *(_BYTE *)(a2 + 596) = 1;
  if ( a4 && a3 <= 31 && v23 > a3 && a3 <= 30 )
  {
    v27 = -(a4 + (a3 << 7));
    do
    {
      ++a3;
      v28 = 32;
      v29 = v27;
      do
      {
        --v28;
        *(_DWORD *)-v29 = *(_DWORD *)(128 - v29);
        v29 -= 4;
      }
      while ( v28 );
      result = *(_DWORD *)(a2 + 580);
      if ( a3 >= result )
        break;
      v27 -= 128;
    }
    while ( a3 <= 30 );
  }
  return result;
}
