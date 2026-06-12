/*
 * func-name: _ZN19Simple_trigger_list10load_stateER12rglIO_Stream
 * func-address: 0x314118
 * export-type: decompile
 * callers: 0x30c1c8
 * callees: 0x512bc, 0x20ddcc, 0x20df1c, 0x2131cc, 0x352dec
 */

int __fastcall Simple_trigger_list::load_state(Simple_trigger_list *this, rglIO_Stream *a2)
{
  int v4; // r5
  int i; // r6
  _DWORD v7[38]; // [sp+10h] [bp-C8h] BYREF
  __int64 v8; // [sp+A8h] [bp-30h] BYREF
  int v9; // [sp+B0h] [bp-28h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v9);
  if ( v9 > *(_DWORD *)this )
    rgl_error("Load error: Number of simple triggers in file: %d, exceeds %d", v9, *(_DWORD *)this);
  if ( v9 >= 1 )
  {
    v4 = 168;
    for ( i = 0; i < v9; ++i )
    {
      if ( i >= *(_DWORD *)this )
      {
        rglString::rglString((rglString *)v7);
        v7[36] = 0;
        v8 = rgl_cur_msec[0];
        (*(void (__fastcall **)(rglIO_Stream *, __int64 *))(*(_DWORD *)a2 + 68))(a2, &v8);
        rglString::~rglString((rglString *)v7);
      }
      else
      {
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 68))(a2, *((_DWORD *)this + 1) + v4);
      }
      v4 += 176;
    }
  }
  return _stack_chk_guard;
}
