/*
 * func-name: _Z15recursive_mkdirPKct
 * func-address: 0x2139e0
 * export-type: decompile
 * callers: 0xb32fc, 0xb33b8, 0xb346c, 0xb3514, 0xb35c8, 0xb36ac, 0xb7998, 0x260014, 0x28e84c
 * callees: 0x5104c, 0x512bc, 0x5137c, 0x51574, 0x515ec, 0x51760, 0x517b4, 0x51be0, 0x51c7c
 */

int __fastcall recursive_mkdir(const char *src, __mode_t a2)
{
  char *i; // r6
  size_t v4; // r0
  int *v5; // r0
  char v7[260]; // [sp+4h] [bp-22Ch] BYREF
  char dest[260]; // [sp+108h] [bp-128h] BYREF

  strcpy(dest, src);
  memset(v7, 0, sizeof(v7));
  for ( i = strtok(dest, "/"); i; i = strtok(0, "/") )
  {
    v4 = strlen(v7);
    v7[v4] = 47;
    v7[v4 + 1] = 0;
    strcat(v7, i);
    mkdir(v7, a2);
    v5 = (int *)_errno();
    strerror(*v5);
  }
  return 0;
}
