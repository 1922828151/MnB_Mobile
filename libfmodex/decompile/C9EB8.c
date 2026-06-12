/*
 * func-name: sub_C9EB8
 * func-address: 0xc9eb8
 * export-type: decompile
 * callers: 0xc9ce0
 * callees: 0x11bdc, 0x121e8, 0x12290, 0x12680, 0x12e0c, 0x12efc, 0xc9d14, 0xc9de4
 */

void sub_C9EB8()
{
  int v0; // r5
  ssize_t v1; // r6
  const char *v2; // r0
  char *v3; // r5
  _BOOL4 v4; // r0
  _BYTE *v5; // r0
  void *v6; // r7
  int v7; // r8
  _BYTE *v8; // r0
  _BYTE *v9; // r4
  char v10[4]; // [sp+4h] [bp-102Ch] BYREF
  char *v11; // [sp+1004h] [bp-2Ch] BYREF

  dword_13C2F4 = 0;
  qword_13C2E8 = 0;
  v0 = open("/proc/cpuinfo", 0);
  if ( v0 >= 0 )
  {
    while ( 1 )
    {
      v1 = read(v0, v10, 0x1000u);
      if ( v1 >= 0 )
        break;
      if ( *(_DWORD *)_errno() != 4 )
      {
        close(v0);
        dword_13C2F4 = 1;
        return;
      }
    }
    close(v0);
    dword_13C2F4 = 1;
    v2 = sub_C9D14(v10, v1, "CPU architecture");
    v3 = (char *)v2;
    if ( v2 )
    {
      v4 = strtol(v2, &v11, 10) > 6;
      if ( v3 >= v11 )
        v4 = 0;
      if ( v4 )
      {
        v5 = sub_C9D14(v10, v1, "Processor");
        v6 = v5;
        if ( !v5 || (v7 = sub_C9DE4(v5, "(v6l)"), free(v6), !v7) )
          qword_13C2E8 |= 1uLL;
      }
      free(v3);
    }
    v8 = sub_C9D14(v10, v1, "Features");
    v9 = v8;
    if ( v8 )
    {
      if ( sub_C9DE4(v8, "vfp") )
        qword_13C2E8 |= 8uLL;
      if ( sub_C9DE4(v9, "vfpv3") || sub_C9DE4(v9, "vfpv3d16") )
        qword_13C2E8 |= 0xAuLL;
      if ( sub_C9DE4(v9, "neon") )
        qword_13C2E8 |= 0xEuLL;
      free(v9);
    }
  }
  else
  {
    dword_13C2F4 = 1;
  }
}
