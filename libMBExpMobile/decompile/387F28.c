/*
 * func-name: sub_387F28
 * func-address: 0x387f28
 * export-type: decompile
 * callers: 0x387fac, 0x388570, 0x3885c8, 0x388650
 * callees: 0x51244, 0x387278
 */

_BYTE *__fastcall sub_387F28(int a1, int a2, int a3)
{
  _DWORD *v4; // r0
  size_t v5; // r2
  size_t *v6; // r5
  _BYTE *result; // r0

  v4 = sub_387278(a3 + *(_DWORD *)a1, *(_DWORD *)(a1 + 4));
  v5 = *(_DWORD *)a1;
  v6 = v4;
  if ( *(_DWORD *)a1 )
  {
    if ( v5 == 1 )
    {
      result = v4 + 3;
      *((_BYTE *)v6 + 12) = *(_BYTE *)(a1 + 12);
    }
    else
    {
      result = memcpy(v4 + 3, (const void *)(a1 + 12), v5);
    }
    v5 = *(_DWORD *)a1;
  }
  else
  {
    result = v4 + 3;
  }
  if ( v6 != (size_t *)&dword_2788890 )
  {
    *v6 = v5;
    v6[2] = 0;
    result[v5] = 0;
  }
  return result;
}
