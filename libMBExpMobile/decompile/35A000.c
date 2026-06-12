/*
 * func-name: sub_35A000
 * func-address: 0x35a000
 * export-type: decompile
 * callers: none
 * callees: 0x5116c, 0x35848c, 0x359f88, 0x39d3a0
 */

int __fastcall sub_35A000(
        int a1,
        int a2,
        int a3,
        bool a4,
        int a5,
        int a6,
        struct tm *tp,
        unsigned __int8 a8,
        unsigned __int8 a9)
{
  void *v10; // r7
  void *v11; // r4
  int v12; // r0
  bool v13; // r4
  size_t v14; // r8
  int result; // r0
  int v18; // [sp+10h] [bp-230h] BYREF
  int v19; // [sp+14h] [bp-22Ch]
  int v20; // [sp+18h] [bp-228h]
  int v21; // [sp+1Ch] [bp-224h]
  wchar_t v22[136]; // [sp+20h] [bp-220h] BYREF

  v10 = sub_35848C(a5 + 108);
  v11 = sub_359F88(a5 + 108);
  v12 = (*(int (__fastcall **)(void *, int))(*(_DWORD *)v10 + 40))(v10, 37);
  if ( a9 )
  {
    v19 = a9;
    v20 = a8;
    v21 = 0;
  }
  else
  {
    v20 = 0;
    v19 = a8;
  }
  v18 = v12;
  sub_39D3A0((int)v11, (int)v22, 128, (int)&v18, tp);
  v13 = a4;
  v14 = wcslen(v22);
  if ( !a4 )
    v13 = v14 != (*(int (__fastcall **)(int, wchar_t *, size_t))(*(_DWORD *)a3 + 48))(a3, v22, v14);
  result = a1;
  *(_DWORD *)a1 = a3;
  *(_BYTE *)(a1 + 4) = v13;
  return result;
}
