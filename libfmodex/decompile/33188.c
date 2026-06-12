/*
 * func-name: sub_33188
 * func-address: 0x33188
 * export-type: decompile
 * callers: 0x3202c
 * callees: 0x3bb74, 0xa8970
 */

int __fastcall sub_33188(_DWORD *a1, int a2)
{
  int v2; // r6
  int v6; // r0
  int v7; // r2
  int v8; // r7
  int *v9; // r6
  int v10; // r3
  int v11; // t1
  int v12; // r2

  v2 = a1[15];
  if ( (v2 & 0x100) != 0 )
    return 68;
  if ( (v2 & 0x200) != 0 )
    return 69;
  v6 = a1[62];
  if ( v6 )
  {
    sub_3BB74(v6, a1);
    if ( a1[82] )
      sub_A8970(a1[62] + 22292, "", 0);
  }
  v7 = a1[42];
  if ( v7 > 0 )
  {
    v8 = 0;
    v9 = a1 + 43;
    do
    {
      v11 = *v9++;
      v10 = v11;
      ++v8;
      if ( v11 )
      {
        v12 = *(v9 - 1);
        *(_DWORD *)(v10 + 64) = 0;
        (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 20))(v12);
        v7 = a1[42];
        *(v9 - 1) = 0;
      }
    }
    while ( v7 > v8 );
  }
  return sub_37BF8(a1, a2);
}
