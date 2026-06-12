/*
 * func-name: sub_2E72C
 * func-address: 0x2e72c
 * export-type: decompile
 * callers: 0x3ddfc
 * callees: 0x12938
 */

_DWORD *__fastcall sub_2E72C(_DWORD *a1)
{
  _DWORD *v2; // r8
  _DWORD *v3; // r7
  _DWORD *v4; // r6
  _DWORD *result; // r0

  v2 = a1 + 88;
  v3 = a1 + 112;
  v4 = a1 + 146;
  a1[88] = a1 + 88;
  a1[89] = a1 + 88;
  a1[90] = 0;
  a1[175] = 1;
  a1[112] = a1 + 112;
  a1[113] = a1 + 112;
  a1[114] = 0;
  a1[115] = -1;
  a1[146] = a1 + 146;
  a1[147] = a1 + 146;
  a1[148] = 0;
  a1[174] = 0;
  memset((char *)a1 + 1, 0, 0x100u);
  a1[89] = v2;
  a1[115] = -1;
  result = a1;
  a1[113] = v3;
  a1[147] = v4;
  a1[148] = 0;
  a1[88] = v2;
  a1[90] = 0;
  a1[112] = v3;
  a1[114] = 0;
  a1[146] = v4;
  return result;
}
