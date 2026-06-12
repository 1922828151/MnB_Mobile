/*
 * func-name: sub_9EDA8
 * func-address: 0x9eda8
 * export-type: decompile
 * callers: 0x389fc
 * callees: none
 */

int __fastcall sub_9EDA8(int a1, _DWORD *a2, int a3)
{
  int (__fastcall *v4)(int); // r12
  int result; // r0
  _BYTE v6[304]; // [sp+0h] [bp-130h] BYREF

  if ( a3 == 8 )
  {
    result = (*(int (__fastcall **)(int, _DWORD, _BYTE *))(a1 + 116))(a1 + 28, *(_DWORD *)(a1 + 216), v6);
    if ( !result )
      *a2 = *(_DWORD *)&v6[268];
  }
  else
  {
    v4 = *(int (__fastcall **)(int))(a1 + 100);
    if ( v4 )
    {
      return v4(a1 + 28);
    }
    else
    {
      result = 80;
      *a2 = 0;
    }
  }
  return result;
}
