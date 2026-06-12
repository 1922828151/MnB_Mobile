/*
 * func-name: __cxa_guard_acquire
 * func-address: 0x3518fc
 * export-type: decompile
 * callers: 0xe4730, 0x1df68c, 0x1dfbcc, 0x22d038, 0x25a1a4, 0x27c070, 0x2ba560, 0x2eb778, 0x2ff8b8, 0x376680, 0x376e5c, 0x390e58
 * callees: 0x51a24
 */

int _cxa_guard_acquire(__guard *a1)
{
  __guard v2; // r4
  unsigned int v3; // r3
  bool v4; // zf
  unsigned int v5; // r1
  unsigned int v7; // r3
  bool v8; // zf
  unsigned int v9; // r1

  v2 = *a1 & 1;
  if ( v2 )
    return 0;
  while ( 1 )
  {
    __dmb(0xFu);
    do
    {
      v3 = __ldrex((unsigned int *)a1);
      v4 = v3 == 0;
      if ( v3 )
        break;
      v5 = __strex(0x100u, (unsigned int *)a1);
      v4 = v5 == 0;
    }
    while ( v5 );
    __dmb(0xFu);
    if ( v4 )
      return 1;
    if ( v3 == 1 )
      return v2;
    if ( v3 == 256 )
    {
      __dmb(0xFu);
      do
      {
        v7 = __ldrex((unsigned int *)a1);
        v8 = v7 == 256;
        if ( v7 != 256 )
          break;
        v9 = __strex(0x10100u, (unsigned int *)a1);
        v8 = v9 == 0;
      }
      while ( v9 );
      __dmb(0xFu);
      if ( v8 )
        goto LABEL_18;
      if ( v7 == 1 )
        return v2;
      if ( v7 )
LABEL_18:
        syscall(240, a1, 0, 65792, 0);
    }
    else
    {
      syscall(240, a1, 0, v3, 0);
    }
  }
}
