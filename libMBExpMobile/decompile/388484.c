/*
 * func-name: sub_388484
 * func-address: 0x388484
 * export-type: decompile
 * callers: 0x35ef84, 0x35fb38, 0x3609b0, 0x361930, 0x362668, 0x362f30, 0x3637d8, 0x364160, 0x364b20, 0x36ae2c, 0x36b42c, 0x36f450, 0x36ffe8, 0x370e4c, 0x371d4c, 0x372a98, 0x373378, 0x373c38, 0x374580, 0x374f24
 * callees: 0x387fac
 */

int *__fastcall sub_388484(int *result, char a2)
{
  int v2; // r3
  int v4; // r2
  int *v5; // r4
  int v6; // r5
  int v7; // r3

  v2 = *result;
  v4 = *(_DWORD *)(*result - 12);
  v5 = result;
  v6 = v4 + 1;
  if ( (unsigned int)(v4 + 1) > *(_DWORD *)(*result - 8) || *(int *)(v2 - 4) > 0 )
  {
    sub_387FAC(result, v4 + 1);
    v2 = *v5;
    v4 = *(_DWORD *)(*v5 - 12);
  }
  *(_BYTE *)(v2 + v4) = a2;
  v7 = *v5;
  if ( (int *)(*v5 - 12) != &dword_2788890 )
  {
    *(_DWORD *)(v7 - 12) = v6;
    *(_DWORD *)(v7 - 4) = 0;
    *(_BYTE *)(v7 + v6) = 0;
  }
  return result;
}
