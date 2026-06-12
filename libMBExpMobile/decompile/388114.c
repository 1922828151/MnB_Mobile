/*
 * func-name: sub_388114
 * func-address: 0x388114
 * export-type: decompile
 * callers: none
 * callees: 0x51244, 0x387fac, 0x3893e4
 */

int *__fastcall sub_388114(int *a1, int *a2, unsigned int a3, unsigned int a4)
{
  int v5; // r2
  unsigned int v8; // r0
  size_t v9; // r6
  int v10; // r12
  int v11; // r3
  size_t v12; // r8
  int v13; // r3

  v5 = *a2;
  v8 = *(_DWORD *)(*a2 - 12);
  if ( a3 > v8 )
    sub_3893E4("basic_string::append");
  v9 = v8 - a3;
  if ( v8 - a3 >= a4 )
    v9 = a4;
  if ( v9 )
  {
    v10 = *a1;
    v11 = *(_DWORD *)(*a1 - 12);
    v12 = v9 + v11;
    if ( v9 + v11 > *(_DWORD *)(*a1 - 8) || *(int *)(v10 - 4) > 0 )
    {
      sub_387FAC(a1, v9 + v11);
      v10 = *a1;
      v5 = *a2;
      v11 = *(_DWORD *)(*a1 - 12);
    }
    if ( v9 == 1 )
      *(_BYTE *)(v10 + v11) = *(_BYTE *)(v5 + a3);
    else
      memcpy((void *)(v10 + v11), (const void *)(v5 + a3), v9);
    v13 = *a1;
    if ( (int *)(*a1 - 12) != &dword_2788890 )
    {
      *(_DWORD *)(v13 - 12) = v12;
      *(_DWORD *)(v13 - 4) = 0;
      *(_BYTE *)(v13 + v12) = 0;
    }
  }
  return a1;
}
