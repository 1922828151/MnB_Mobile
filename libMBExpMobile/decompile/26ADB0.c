/*
 * func-name: _ZN12Group_window10reactivateEv
 * func-address: 0x26adb0
 * export-type: decompile
 * callers: none
 * callees: 0x20dff4, 0x20e1a0
 */

int __fastcall Group_window::reactivate(Group_window *this)
{
  int v2; // r1
  int v3; // r1
  int v4; // r1
  int v5; // r1
  int v6; // r1
  int v7; // r1
  int v8; // r1
  int v9; // r1
  int v10; // r1
  char *v11; // r0
  int v13; // [sp+0h] [bp-58h] BYREF
  _BYTE v14[8]; // [sp+8h] [bp-50h] BYREF
  _BYTE v15[8]; // [sp+10h] [bp-48h] BYREF
  _BYTE v16[8]; // [sp+18h] [bp-40h] BYREF
  _BYTE v17[8]; // [sp+20h] [bp-38h] BYREF
  _BYTE v18[8]; // [sp+28h] [bp-30h] BYREF
  _BYTE v19[8]; // [sp+30h] [bp-28h] BYREF
  _BYTE v20[8]; // [sp+38h] [bp-20h] BYREF
  char v21; // [sp+40h] [bp-18h] BYREF

  v2 = **(_DWORD **)(*((_DWORD *)this + 119) + 860);
  (*(void (__fastcall **)(char *, int, int))(*(_DWORD *)v2 + 204))(&v21, v2, cur_game + 1592);
  v3 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 119) + 860) + 4);
  (*(void (__fastcall **)(_BYTE *, int, int))(*(_DWORD *)v3 + 204))(v20, v3, cur_game + 1448);
  v4 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 119) + 860) + 8);
  (*(void (__fastcall **)(_BYTE *, int, int))(*(_DWORD *)v4 + 204))(v19, v4, cur_game + 1304);
  v5 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 119) + 860) + 12);
  (*(void (__fastcall **)(_BYTE *, int, int))(*(_DWORD *)v5 + 204))(v18, v5, cur_game + 1160);
  v6 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 119) + 860) + 16);
  (*(void (__fastcall **)(_BYTE *, int, int))(*(_DWORD *)v6 + 204))(v17, v6, cur_game + 1016);
  v7 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 119) + 860) + 20);
  (*(void (__fastcall **)(_BYTE *, int, int))(*(_DWORD *)v7 + 204))(v16, v7, cur_game + 872);
  v8 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 119) + 860) + 24);
  (*(void (__fastcall **)(_BYTE *, int, int))(*(_DWORD *)v8 + 204))(v15, v8, cur_game + 728);
  v9 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 119) + 860) + 28);
  (*(void (__fastcall **)(_BYTE *, int, int))(*(_DWORD *)v9 + 204))(v14, v9, cur_game + 584);
  v10 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 119) + 860) + 32);
  (*(void (__fastcall **)(int *, int, int))(*(_DWORD *)v10 + 204))(&v13, v10, cur_game + 440);
  v11 = rglString::char_p((rglString *)(cur_game + 144 * *((_DWORD *)this + 125) + 440));
  return rglString::operator=((_DWORD *)this + 128, v11);
}
