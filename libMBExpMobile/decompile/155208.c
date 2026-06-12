/*
 * func-name: _ZN9Operation9set_paramEPxRKx
 * func-address: 0x155208
 * export-type: decompile
 * callers: 0x1555e0, 0x1ace30, 0x1ad754
 * callees: 0x512bc, 0x76c44, 0x1bdff4, 0x20ddf0, 0x20df1c, 0x24f4d4
 */

int __fastcall Operation::set_param(Operation *this, __int64 *a2, const __int64 *a3)
{
  int v3; // r3
  int v4; // r4
  int v5; // r0
  int v6; // r5
  int v7; // r0
  int v8; // r2
  int v9; // r1
  int v10; // r2
  char *v11; // r0
  int v12; // r0
  char v14[148]; // [sp+8h] [bp-6B0h] BYREF
  char v15[512]; // [sp+9Ch] [bp-61Ch] BYREF
  char v16[4]; // [sp+29Ch] [bp-41Ch] BYREF

  v3 = *((_DWORD *)this + 5);
  if ( v3 < 0 )
    goto LABEL_8;
  v4 = *((_DWORD *)this + 4);
  v5 = HIBYTE(v3) & 0x7F;
  if ( v5 == 0x11 )
  {
    v7 = *(_DWORD *)a3;
    v8 = *((_DWORD *)a3 + 1);
    LODWORD(a2[v4]) = v7;
    HIDWORD(a2[v4]) = v8;
    return _stack_chk_guard;
  }
  if ( v5 != 2 )
  {
    if ( v5 == 1 )
    {
      v9 = *(_DWORD *)a3;
      v10 = *((_DWORD *)a3 + 1);
      v11 = (char *)&basic_game + 8 * v4;
      *((_DWORD *)v11 + 518) = v9;
      *((_DWORD *)v11 + 519) = v10;
      return _stack_chk_guard;
    }
LABEL_8:
    rgl_snprintf(v15, 0x200u, "Illegal lvalue in statement; Opcode = %d", current_opcode);
    rgl_snprintf(v16, 0x400u, "%s; LINE NO: %d:", v15, dword_3D9E44);
    rglString::rglString((rglString *)v14, v16);
    post_message_to_screen((const rglString *)v14, dword_3A7854);
    rglString::~rglString((rglString *)v14);
    v12 = (*(int (__fastcall **)(int *, char *))(rgl_log + 16))(&rgl_log, v16);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v12 + 16))(v12, "\n");
    byte_3D9E3A = 1;
    return _stack_chk_guard;
  }
  v6 = *(_DWORD *)a3;
  *(_DWORD *)v16 = v4 + 1;
  Custom_data::ensure_size((Custom_data *)&dword_7B2114, (const int *)v16);
  *(_QWORD *)(dword_7B2114 + 8 * v4 + 8 * v4) = v6;
  return _stack_chk_guard;
}
