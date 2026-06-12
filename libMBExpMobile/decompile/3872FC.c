/*
 * func-name: sub_3872FC
 * func-address: 0x3872fc
 * export-type: decompile
 * callers: 0x387380, 0x3873a4, 0x3873c8
 * callees: 0x513dc, 0x387278
 */

void *__fastcall sub_3872FC(unsigned int a1, int a2)
{
  void *result; // r0
  int *v5; // r0
  int *v6; // r5
  void *v7; // r3

  if ( !a1 )
    return &unk_278889C;
  v5 = sub_387278(a1, 0);
  v6 = v5;
  v7 = v5 + 3;
  if ( a1 == 1 )
    *((_BYTE *)v5 + 12) = a2;
  else
    v7 = memset(v5 + 3, a2, a1);
  result = v7;
  if ( v6 != &dword_2788890 )
  {
    *v6 = a1;
    v6[2] = 0;
    *((_BYTE *)v7 + a1) = 0;
  }
  return result;
}
