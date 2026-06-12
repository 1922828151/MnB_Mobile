/*
 * func-name: _ZN12Trigger_list10load_stateER12rglIO_Stream
 * func-address: 0x313ed8
 * export-type: decompile
 * callers: 0x30c1c8
 * callees: 0x512bc, 0x20ddcc, 0x20df1c, 0x2131cc, 0x352dec
 */

int __fastcall Trigger_list::load_state(Trigger_list *this, rglIO_Stream *a2)
{
  int v4; // r10
  int i; // r11
  int v6; // r8
  int v8; // [sp+24h] [bp-19Ch] BYREF
  void *v9; // [sp+28h] [bp-198h]
  int v10; // [sp+2Ch] [bp-194h]
  char v11; // [sp+30h] [bp-190h]
  _BYTE v12[144]; // [sp+34h] [bp-18Ch] BYREF
  void *v13; // [sp+C4h] [bp-FCh]
  int v14; // [sp+C8h] [bp-F8h]
  char v15; // [sp+CCh] [bp-F4h]
  _DWORD v16[38]; // [sp+D0h] [bp-F0h] BYREF
  __int64 v17; // [sp+168h] [bp-58h] BYREF
  int v18; // [sp+170h] [bp-50h]
  __int64 v19; // [sp+178h] [bp-48h] BYREF
  int v20; // [sp+180h] [bp-40h]
  __int64 v21; // [sp+188h] [bp-38h] BYREF
  int v22; // [sp+194h] [bp-2Ch] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v22);
  if ( v22 > *(_DWORD *)this )
    rgl_error("Load error: Number of triggers in file: %d, exceeds %d", v22, *(_DWORD *)this);
  if ( v22 >= 1 )
  {
    v4 = 368;
    for ( i = 0; i < v22; ++i )
    {
      if ( i >= *(_DWORD *)this )
      {
        rglString::rglString((rglString *)v12);
        v10 = 0;
        v9 = 0;
        v11 = 0;
        rglString::rglString((rglString *)v16);
        v14 = 0;
        v13 = 0;
        v15 = 0;
        v16[36] = 0;
        v17 = rgl_cur_msec[0];
        v18 = 0;
        v19 = rgl_cur_msec[0];
        v20 = 0;
        v21 = rgl_cur_msec[0];
        v8 = 0;
        (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v8);
        (*(void (__fastcall **)(rglIO_Stream *, __int64 *))(*(_DWORD *)a2 + 68))(a2, &v17);
        (*(void (__fastcall **)(rglIO_Stream *, __int64 *))(*(_DWORD *)a2 + 68))(a2, &v19);
        (*(void (__fastcall **)(rglIO_Stream *, __int64 *))(*(_DWORD *)a2 + 68))(a2, &v21);
        if ( v13 )
          operator delete[](v13);
        rglString::~rglString((rglString *)v16);
        if ( v9 )
          operator delete[](v9);
        rglString::~rglString((rglString *)v12);
      }
      else
      {
        v6 = *((_DWORD *)this + 1) + v4;
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 64))(a2, v6 - 356);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 68))(a2, v6 - 32);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 68))(a2, v6 - 16);
        (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 68))(a2, v6);
      }
      v4 += 376;
    }
  }
  return _stack_chk_guard;
}
