/*
 * func-name: _ZN15Statement_block6run_opEPxRKiS2_
 * func-address: 0x1ae708
 * export-type: decompile
 * callers: 0x1ad754
 * callees: 0x512bc, 0x517fc, 0x1555e0, 0x20ddf0, 0x20df1c, 0x20dff4, 0x21ada0
 */

int __fastcall Statement_block::run_op(Statement_block *this, __int64 *a2, const int *a3, const int *a4)
{
  int v5; // r4
  const char *v6; // r0
  bool v8; // [sp+3h] [bp-2BDh] BYREF
  int v9; // [sp+4h] [bp-2BCh] BYREF
  _BYTE v10[144]; // [sp+8h] [bp-2B8h] BYREF
  int v11; // [sp+98h] [bp-228h] BYREF
  char s[512]; // [sp+9Ch] [bp-224h] BYREF

  v11 = 0;
  v5 = Operation::run((Operation *)(*(_DWORD *)this + 152 * *a3), a2, a4, &v11);
  if ( v11 >= 1 )
  {
    v6 = (const char *)rglString::char_p((Statement_block *)((char *)this + 12));
    snprintf(s, 0x200u, "At %s.", v6);
    rglString::rglString((rglString *)v10, s);
    v9 = -43691;
    v8 = 0;
    rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v10, &v9, &v8);
    rglString::~rglString((rglString *)v10);
    (*(void (__fastcall **)(int *, char *))(rgl_log + 16))(&rgl_log, s);
  }
  return v5;
}
