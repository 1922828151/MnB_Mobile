/*
 * func-name: _ZN9__gnu_cxx27__verbose_terminate_handlerEv
 * func-address: 0x352c34
 * export-type: decompile
 * callers: 0x352764, 0x3527b8, 0x39144c, 0x39b054
 * callees: 0x5101c, 0x51058, 0x510ac, 0x510e8, 0x5170c, 0x391220, 0x391300, 0x3914fc, 0x3915ac, 0x39a4c8
 */

void __noreturn __gnu_cxx::__verbose_terminate_handler(void)
{
  struct type_info *v0; // r0
  const char *v1; // r0
  const char *v2; // r6
  char *v3; // r7
  const char *v4; // r0
  int v5; // [sp+4h] [bp-1Ch] BYREF

  if ( !byte_27871D8 )
  {
    byte_27871D8 = 1;
    v0 = _cxa_current_exception_type();
    if ( v0 )
    {
      v1 = (const char *)*((_DWORD *)v0 + 1);
      if ( *v1 == 42 )
        v2 = v1 + 1;
      else
        v2 = v1;
      v5 = -1;
      v3 = _cxa_demangle(v2, 0, 0, &v5);
      fwrite("terminate called after throwing an instance of '", 1u, 0x30u, (FILE *)&_sF[168]);
      if ( v5 )
        v4 = v2;
      else
        v4 = v3;
      fputs(v4, (FILE *)&_sF[168]);
      fwrite("'\n", 1u, 2u, (FILE *)&_sF[168]);
      if ( v5 )
        _cxa_rethrow();
      free(v3);
      _cxa_rethrow();
    }
    fwrite("terminate called without an active exception\n", 1u, 0x2Du, (FILE *)&_sF[168]);
    abort();
  }
  fwrite("terminate called recursively\n", 1u, 0x1Du, (FILE *)&_sF[168]);
  abort();
}
