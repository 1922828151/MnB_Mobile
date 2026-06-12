/*
 * func-name: sub_318A8
 * func-address: 0x318a8
 * export-type: decompile
 * callers: 0x18e94, 0x1adec, 0x1c538
 * callees: none
 */

int __fastcall sub_318A8(int result, unsigned int a2, int a3, unsigned int a4, int a5)
{
  int v6; // r5
  int v7; // r4
  unsigned int v8; // r8
  int v9; // r7
  int v10; // r1
  int v11; // r2
  int v12; // r3
  int *v13; // r7
  int v14; // r6

  v6 = result;
  v7 = a3;
  if ( a2 > 3 )
    return 71;
  v8 = result + 88 * a2;
  v9 = *(_DWORD *)(v8 + 24);
  if ( !v9 )
    return 71;
  if ( a3 < 0 || a3 >= *(_DWORD *)(*(_DWORD *)(result + 372) + 360) )
    return 37;
  if ( a4 )
  {
    result = *(_DWORD *)a4;
    v10 = *(_DWORD *)(a4 + 4);
    v11 = *(_DWORD *)(a4 + 8);
    v12 = *(_DWORD *)(a4 + 12);
    v13 = (int *)(v9 + 24 * v7);
    *v13 = result;
    v13[1] = v10;
    v13[2] = v11;
    v13[3] = v12;
    v14 = *(_DWORD *)(v8 + 24) + 24 * v7;
    a4 = *(_DWORD *)(v14 + 8) & 0xFFFFFF0F | (16 << a2);
    *(_DWORD *)(v14 + 8) = a4;
  }
  if ( a5 )
  {
    a4 = 88;
    v7 *= 3;
  }
  else
  {
    result = 0;
  }
  if ( a5 )
  {
    result = 0;
    *(_DWORD *)(*(_DWORD *)(v6 + a4 * a2 + 24) + 8 * v7 + 16) = a5;
  }
  return result;
}
