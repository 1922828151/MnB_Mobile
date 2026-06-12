/*
 * func-name: sub_21F44
 * func-address: 0x21f44
 * export-type: decompile
 * callers: 0x20368, 0x25c98, 0x26590, 0x267a0, 0x269cc, 0x9de90
 * callees: none
 */

int __fastcall sub_21F44(int a1, float *a2, float *a3)
{
  _DWORD *v3; // r3
  int v6; // r5
  float v7; // r0
  int v8; // r1
  int v9; // r2
  float *v10; // t0
  int v11; // r1
  int v12; // r2
  int v13; // r7
  int v14; // r6
  int v15; // t1
  int v16; // r0

  v3 = *(_DWORD **)(a1 + 72);
  if ( !v3 )
    return 36;
  if ( (v3[9] & 0x10) == 0 )
    return 47;
  if ( a2 )
  {
    if ( *(float *)(a1 + 360) != *a2 || *(float *)(a1 + 364) != a2[1] || *(float *)(a1 + 368) != a2[2] )
      *(_DWORD *)(a1 + 140) |= 0x10u;
    v7 = *a2;
    v10 = a2 + 1;
    v8 = *((_DWORD *)a2 + 1);
    v9 = *((_DWORD *)v10 + 1);
    *(float *)(a1 + 360) = v7;
    *(_DWORD *)(a1 + 364) = v8;
    *(_DWORD *)(a1 + 368) = v9;
  }
  if ( a3 )
  {
    if ( *(float *)(a1 + 372) != *a3 || *(float *)(a1 + 376) != a3[1] || *(float *)(a1 + 380) != a3[2] )
      *(_DWORD *)(a1 + 140) |= 0x10u;
    v11 = *((_DWORD *)a3 + 1);
    v12 = *((_DWORD *)a3 + 2);
    *(float *)(a1 + 372) = *a3;
    *(_DWORD *)(a1 + 376) = v11;
    *(_DWORD *)(a1 + 380) = v12;
  }
  if ( (v3[9] & 0x10) != 0 && *(int *)(a1 + 68) > 0 )
  {
    v13 = a1 + 72;
    v14 = 0;
    v6 = (*(int (__fastcall **)(_DWORD *))(*v3 + 124))(v3);
    while ( *(_DWORD *)(a1 + 68) > ++v14 )
    {
      v15 = *(_DWORD *)(v13 + 4);
      v13 += 4;
      v16 = (*(int (__fastcall **)(int))(*(_DWORD *)v15 + 124))(v15);
      if ( !v6 )
        v6 = v16;
    }
    return v6;
  }
  return 0;
}
