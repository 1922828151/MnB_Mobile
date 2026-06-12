/*
 * func-name: _ZN15rglCombo_button11set_value_iEi
 * func-address: 0x1b9844
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x20ddf0, 0x20df1c
 */

int __fastcall rglCombo_button::set_value_i(rglCombo_button *this, int a2)
{
  int v3; // r0
  int v4; // r3
  int v5; // r2
  int v6; // r1
  int v7; // r0
  void (__fastcall *v8)(_BYTE *, rglCombo_button *, _BYTE *); // r7
  int v10; // [sp+0h] [bp-C0h] BYREF
  _BYTE v11[8]; // [sp+8h] [bp-B8h] BYREF
  _BYTE v12[148]; // [sp+10h] [bp-B0h] BYREF

  *((_DWORD *)this + 172) = a2;
  v3 = *((_DWORD *)this + 173);
  v4 = *((_DWORD *)this + 174);
  if ( v4 - v3 <= 0 )
  {
    *((_DWORD *)this + 172) = -1;
    v8 = *(void (__fastcall **)(_BYTE *, rglCombo_button *, _BYTE *))(*(_DWORD *)this + 204);
    rglString::rglString((rglString *)v12, "");
    v8(v11, this, v12);
    rglString::~rglString((rglString *)v12);
  }
  else
  {
    v5 = v3;
    if ( v3 <= a2 )
    {
      if ( v4 <= a2 )
        a2 = v4 - 1;
      v5 = a2;
    }
    *((_DWORD *)this + 172) = v5;
    v6 = *((_DWORD *)this + 183);
    if ( v5 >= v3 )
    {
      v7 = 954437177 * ((*((_DWORD *)this + 184) - v6) >> 4);
      if ( v5 >= v7 )
        v5 = v7 - 1;
      v3 = v5;
    }
    *((_DWORD *)this + 172) = v3;
    (*(void (__fastcall **)(int *, rglCombo_button *, int))(*(_DWORD *)this + 204))(&v10, this, v6 + 144 * v3);
  }
  return _stack_chk_guard;
}
