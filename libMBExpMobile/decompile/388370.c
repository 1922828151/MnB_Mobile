/*
 * func-name: sub_388370
 * func-address: 0x388370
 * export-type: decompile
 * callers: 0x36ae2c, 0x36b42c, 0x388430, 0x3887b0
 * callees: 0x513dc, 0x387fac, 0x389350
 */

int *__fastcall sub_388370(int *a1, size_t a2, int a3)
{
  int v6; // r3
  int v7; // r12
  size_t v8; // r6
  int v9; // r3

  if ( a2 )
  {
    v6 = *a1;
    v7 = *(_DWORD *)(*a1 - 12);
    if ( a2 > 1073741820 - v7 )
      sub_389350("basic_string::append");
    v8 = a2 + v7;
    if ( a2 + v7 > *(_DWORD *)(v6 - 8) || *(int *)(v6 - 4) > 0 )
    {
      sub_387FAC(a1, a2 + v7);
      v6 = *a1;
      v7 = *(_DWORD *)(*a1 - 12);
    }
    if ( a2 == 1 )
      *(_BYTE *)(v6 + v7) = a3;
    else
      memset((void *)(v6 + v7), a3, a2);
    v9 = *a1;
    if ( (int *)(*a1 - 12) != &dword_2788890 )
    {
      *(_DWORD *)(v9 - 12) = v8;
      *(_DWORD *)(v9 - 4) = 0;
      *(_BYTE *)(v9 + v8) = 0;
    }
  }
  return a1;
}
