/*
 * func-name: sub_388B1C
 * func-address: 0x388b1c
 * export-type: decompile
 * callers: 0x3663a0, 0x3665a0, 0x388be0, 0x388f90, 0x38900c
 * callees: 0x51244, 0x387278, 0x389194
 */

void *__fastcall sub_388B1C(_BYTE *a1, _BYTE *a2, int a3)
{
  size_t v4; // r6
  int *v5; // r0
  int *v6; // r5
  void *v7; // r3
  void *result; // r0
  int *v9; // r0

  if ( a1 == a2 )
    return &unk_278889C;
  if ( a1 )
  {
    v4 = a2 - a1;
    v5 = sub_387278(a2 - a1, 0);
    v6 = v5;
    v7 = v5 + 3;
    if ( v4 == 1 )
    {
      *((_BYTE *)v5 + 12) = *a1;
      goto LABEL_5;
    }
  }
  else
  {
    if ( a2 )
      sub_389194("basic_string::_S_construct null not valid", a2, a3, a2);
    v9 = sub_387278(0, 0);
    v4 = (size_t)a1;
    v7 = v9 + 3;
    v6 = v9;
  }
  v7 = memcpy(v7, a1, v4);
LABEL_5:
  result = v7;
  if ( v6 != &dword_2788890 )
  {
    *v6 = v4;
    v6[2] = 0;
    *((_BYTE *)v7 + v4) = 0;
  }
  return result;
}
