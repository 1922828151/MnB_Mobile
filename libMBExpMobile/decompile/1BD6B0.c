/*
 * func-name: _ZN19rglScrollbar_widget8set_sizeERK7rglVec2
 * func-address: 0x1bd6b0
 * export-type: decompile
 * callers: none
 * callees: 0x215180
 */

int __fastcall rglScrollbar_widget::set_size(_DWORD *a1)
{
  int v2; // r0
  int (__fastcall *v3)(_DWORD *, _DWORD, _DWORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *); // r12
  int (__fastcall *v4)(_DWORD *, int *, _DWORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *); // r12
  int result; // r0
  _DWORD v6[2]; // [sp+10h] [bp-30h] BYREF
  _DWORD v7[2]; // [sp+18h] [bp-28h] BYREF
  _DWORD v8[2]; // [sp+20h] [bp-20h] BYREF
  _DWORD v9[3]; // [sp+28h] [bp-18h] BYREF
  int v10; // [sp+34h] [bp-Ch] BYREF

  rglWidget_base::set_size();
  v2 = a1[112];
  if ( v2 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
    a1[112] = 0;
  }
  if ( a1[396] )
  {
    v3 = *(int (__fastcall **)(_DWORD *, _DWORD, _DWORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *))(*a1 + 160);
    v7[0] = 0;
    v7[1] = 0;
    v6[0] = a1[107];
    v6[1] = a1[108];
    a1[108] = v3(a1, 0, a1 + 252, a1 + 216, a1 + 180, v7, v6);
  }
  else
  {
    v4 = *(int (__fastcall **)(_DWORD *, int *, _DWORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *))(*a1 + 164);
    v9[0] = 0;
    v10 = 0;
    v9[1] = 0;
    v8[0] = a1[107];
    v8[1] = a1[108];
    a1[107] = v4(a1, &v10, a1 + 180, a1 + 216, a1 + 252, v9, v8);
  }
  result = a1[112];
  *(_DWORD *)(result + 704) = 135;
  *(_BYTE *)(result + 781) = 0;
  return result;
}
