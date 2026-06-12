/*
 * func-name: sub_1F5F4
 * func-address: 0x1f5f4
 * export-type: decompile
 * callers: none
 * callees: 0x18c90
 */

int __fastcall sub_1F5F4(int a1, int a2)
{
  int result; // r0
  unsigned int v5; // r7
  int v6; // r4
  int v7; // r5
  int v8; // t1

  result = sub_18C90(a1, a2);
  if ( !result )
  {
    result = (*(int (__fastcall **)(_DWORD, int))(**(_DWORD **)(a1 + 28) + 156))(*(_DWORD *)(a1 + 28), a2);
    if ( !result && *(int *)(a1 + 128) > 0 )
    {
      v5 = a2 & 0xFFFFFFF8;
      v6 = 0;
      v7 = a1 + 128;
      do
      {
        v8 = *(_DWORD *)(v7 + 4);
        v7 += 4;
        ++v6;
        result = (*(int (__fastcall **)(int, unsigned int))(*(_DWORD *)v8 + 164))(v8, v5);
      }
      while ( *(_DWORD *)(a1 + 128) > v6 );
    }
  }
  return result;
}
