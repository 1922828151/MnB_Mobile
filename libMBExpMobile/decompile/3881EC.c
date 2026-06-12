/*
 * func-name: sub_3881EC
 * func-address: 0x3881ec
 * export-type: decompile
 * callers: 0x3665a0, 0x36ae2c, 0x36b42c, 0x375d30, 0x3882f0, 0x388308, 0x388330, 0x388348, 0x388718, 0x39e0b0, 0x39e440
 * callees: 0x51244, 0x387fac, 0x389350
 */

int *__fastcall sub_3881EC(int *a1, unsigned int a2, size_t a3)
{
  _BYTE *v5; // r6
  unsigned int v6; // r3
  int v7; // r12
  unsigned int v8; // r7
  int v9; // r3
  unsigned int v11; // r6

  v5 = (_BYTE *)a2;
  if ( !a3 )
    return a1;
  v6 = *a1;
  v7 = *(_DWORD *)(*a1 - 12);
  if ( a3 > 1073741820 - v7 )
    sub_389350("basic_string::append");
  v8 = a3 + v7;
  if ( a3 + v7 > *(_DWORD *)(v6 - 8) )
  {
    if ( a2 < v6 )
      goto LABEL_5;
LABEL_15:
    if ( a2 <= v6 + v7 )
    {
      v11 = a2 - v6;
      sub_387FAC(a1, v8);
      v6 = *a1;
      v5 = (_BYTE *)(*a1 + v11);
      v7 = *(_DWORD *)(*a1 - 12);
      goto LABEL_6;
    }
    goto LABEL_5;
  }
  if ( *(int *)(v6 - 4) <= 0 )
    goto LABEL_6;
  if ( a2 >= v6 )
    goto LABEL_15;
LABEL_5:
  sub_387FAC(a1, v8);
  v6 = *a1;
  v7 = *(_DWORD *)(*a1 - 12);
LABEL_6:
  if ( a3 == 1 )
    *(_BYTE *)(v6 + v7) = *v5;
  else
    memcpy((void *)(v6 + v7), v5, a3);
  v9 = *a1;
  if ( (int *)(*a1 - 12) != &dword_2788890 )
  {
    *(_DWORD *)(v9 - 12) = v8;
    *(_DWORD *)(v9 - 4) = 0;
    *(_BYTE *)(v9 + v8) = 0;
  }
  return a1;
}
