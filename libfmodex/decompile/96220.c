/*
 * func-name: sub_96220
 * func-address: 0x96220
 * export-type: decompile
 * callers: 0x3b60c
 * callees: 0x95d10, 0x96138
 */

int __fastcall sub_96220(_DWORD *a1, int a2, int a3, char a4)
{
  int (__fastcall *v7)(_DWORD *, int); // r4
  int result; // r0
  int i; // r4
  int v10; // r1
  int v11; // [sp+8h] [bp-28h] BYREF
  int v12; // [sp+Ch] [bp-24h] BYREF

  if ( a3 )
  {
    v12 = 0;
    result = sub_95D10((int)a1, &v12, a4);
    if ( result )
      return result;
    if ( v12 > 0 )
    {
      for ( i = 0; i < v12; ++i )
      {
        v10 = i;
        v11 = 0;
        sub_96138(a1, v10, &v11, 0, a4);
        (*(void (__fastcall **)(int, int, int))(*(_DWORD *)v11 + 24))(v11, a2, 1);
      }
    }
  }
  v7 = (int (__fastcall *)(_DWORD *, int))a1[41];
  if ( !v7 )
    return 0;
  a1[7] = a1;
  return v7(a1 + 7, a2);
}
