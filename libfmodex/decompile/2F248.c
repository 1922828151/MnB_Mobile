/*
 * func-name: sub_2F248
 * func-address: 0x2f248
 * export-type: decompile
 * callers: 0x2f7d4, 0x2fa9c, 0x2fc4c, 0x2fedc
 * callees: 0x2ee20, 0xadb74, 0xadb98, 0xade34
 */

int __fastcall sub_2F248(_DWORD *a1, int a2)
{
  int v2; // r7
  int v5; // r8
  _DWORD *i; // r4
  _DWORD *v7; // r6
  _DWORD *v8; // t1
  int v10; // [sp+4h] [bp-1Ch] BYREF

  v2 = a1[9];
  sub_ADB98(v2);
  v5 = sub_ADE34(&v10);
  if ( !v5 )
  {
    *(_DWORD *)(a2 + 4) = v10 - a1[11];
    v8 = (_DWORD *)a1[3];
    v7 = a1 + 3;
    for ( i = v8; i != v7; i = (_DWORD *)*i )
    {
      v5 = sub_2EE20((int)i, (unsigned __int8 *)a2);
      if ( v5 )
        break;
    }
  }
  sub_ADB74(v2);
  return v5;
}
