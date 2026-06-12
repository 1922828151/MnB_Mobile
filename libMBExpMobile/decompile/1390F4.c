/*
 * func-name: _ZN11rglText_box11set_value_iEi
 * func-address: 0x1390f4
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e888
 */

int __fastcall rglText_box::set_value_i(rglText_box *this, int a2)
{
  int v3; // r0
  int v4; // r2
  rglString *v5; // r0
  void (__fastcall *v6)(_BYTE *, rglText_box *, _BYTE *); // r6
  int v8; // [sp+0h] [bp-150h] BYREF
  _BYTE v9[144]; // [sp+8h] [bp-148h] BYREF
  _BYTE v10[8]; // [sp+98h] [bp-B8h] BYREF
  _BYTE v11[148]; // [sp+A0h] [bp-B0h] BYREF

  if ( *((_BYTE *)this + 744) )
  {
    *((_DWORD *)this + 172) = a2;
    v3 = *((_DWORD *)this + 173);
    v4 = *((_DWORD *)this + 174);
    if ( v4 - v3 <= 0 )
    {
      *((_DWORD *)this + 172) = -1;
      v6 = *(void (__fastcall **)(_BYTE *, rglText_box *, _BYTE *))(*(_DWORD *)this + 204);
      rglString::rglString((rglString *)v11, "");
      v6(v10, this, v11);
      v5 = (rglString *)v11;
    }
    else
    {
      if ( v3 <= a2 )
      {
        if ( v4 <= a2 )
          a2 = v4 - 1;
        v3 = a2;
      }
      *((_DWORD *)this + 172) = v3;
      rglString::rglString((rglString *)v9);
      rglString::append((rglString *)v9, (const int *)this + 172);
      (*(void (__fastcall **)(int *, rglText_box *, _BYTE *))(*(_DWORD *)this + 204))(&v8, this, v9);
      v5 = (rglString *)v9;
    }
    rglString::~rglString(v5);
  }
  return _stack_chk_guard;
}
