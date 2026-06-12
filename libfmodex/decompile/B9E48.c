/*
 * func-name: sub_B9E48
 * func-address: 0xb9e48
 * export-type: decompile
 * callers: 0xc2bc4, 0xc3f68
 * callees: none
 */

int __fastcall sub_B9E48(int *a1, int a2)
{
  int v3; // r7
  int v4; // r6
  int v5; // r8
  int v6; // r4
  int v7; // r5
  int v8; // r0
  int *v9; // r6
  int v10; // t1
  int v11; // r12
  int v12; // r6
  __int64 v13; // r10
  int v14; // r12
  __int64 v15; // r8
  int v16; // r0
  int result; // r0

  if ( !a1 || !*a1 )
    return 0;
  v3 = a1[9];
  if ( v3 >= a1[8] )
    return 0;
  v4 = a1[4];
  v5 = *(_DWORD *)(v4 + 4 * v3);
  if ( (v5 & 0x400) != 0 )
  {
    a1[9] = v3 + 1;
    result = -1;
    ++*((_QWORD *)a1 + 43);
  }
  else
  {
    if ( a2 )
    {
      v6 = (unsigned __int8)v5;
      v7 = *(_DWORD *)(v4 + 4 * v3) & 0x200;
      if ( (unsigned __int8)v5 == 255 )
      {
        v8 = v3 + 1;
        v9 = (int *)(v4 + 4 * (v3 + 1));
        do
        {
          v10 = *v9++;
          v3 = v8++;
          v11 = (unsigned __int8)v10;
          if ( (v10 & 0x200) != 0 )
            v7 = 512;
          v6 += v11;
        }
        while ( v11 == 255 );
      }
      v12 = a1[5];
      v13 = *((_QWORD *)a1 + 43);
      *(_DWORD *)(a2 + 8) = v5 & 0x100;
      v14 = *a1;
      *(_QWORD *)(a2 + 24) = v13;
      v15 = *(_QWORD *)(v12 + 8 * v3);
      *(_DWORD *)(a2 + 12) = v7;
      v16 = a1[3];
      *(_QWORD *)(a2 + 16) = v15;
      *(_DWORD *)a2 = v14 + v16;
      *(_DWORD *)(a2 + 4) = v6;
    }
    return 1;
  }
  return result;
}
