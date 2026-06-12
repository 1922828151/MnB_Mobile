/*
 * func-name: sub_1F3B0
 * func-address: 0x1f3b0
 * export-type: decompile
 * callers: none
 * callees: 0x18348, 0xadb74, 0xadb98
 */

int __fastcall sub_1F3B0(_DWORD *a1, int a2)
{
  int v4; // r8
  int result; // r0
  int v6; // r4
  int v7; // r4
  _DWORD *v8; // r6
  int v9; // t1
  int v10; // r0

  v4 = *(_DWORD *)(a1[2] + 23548);
  result = sub_18348((int)a1, a2);
  if ( !result && (a1[10] & 0x4000) == 0 )
  {
    sub_ADB98(v4);
    if ( (int)a1[32] > 0 )
    {
      v7 = 0;
      v8 = a1 + 32;
      do
      {
        v9 = v8[1];
        ++v8;
        ++v7;
        v10 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v9 + 60))(v9, a2);
      }
      while ( a1[32] > v7 );
      v6 = v10;
    }
    else
    {
      v6 = 0;
    }
    sub_ADB74(v4);
    return v6;
  }
  return result;
}
