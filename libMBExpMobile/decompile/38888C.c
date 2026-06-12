/*
 * func-name: sub_38888C
 * func-address: 0x38888c
 * export-type: decompile
 * callers: 0x38891c
 * callees: 0x51244, 0x387278
 */

void *__fastcall sub_38888C(_BYTE *a1, _BYTE *a2)
{
  size_t v3; // r5
  int *v4; // r0
  int *v5; // r6
  void *v6; // r3
  void *result; // r0

  if ( a1 == a2 )
    return &unk_278889C;
  v3 = a2 - a1;
  v4 = sub_387278(a2 - a1, 0);
  v5 = v4;
  v6 = v4 + 3;
  if ( v3 == 1 )
    *((_BYTE *)v4 + 12) = *a1;
  else
    v6 = memcpy(v4 + 3, a1, v3);
  result = v6;
  if ( v5 != &dword_2788890 )
  {
    *v5 = v3;
    v5[2] = 0;
    *((_BYTE *)v6 + v3) = 0;
  }
  return result;
}
