/*
 * func-name: __dynamic_cast
 * func-address: 0x39ac54
 * export-type: decompile
 * callers: 0x35848c, 0x358ac8, 0x358b3c, 0x358bb4, 0x3590d0, 0x359148, 0x3591c0, 0x35982c, 0x359e98, 0x359f10, 0x359f88, 0x35a0e0, 0x35a158, 0x35a1d0, 0x35a248, 0x35a2c0, 0x35a338, 0x35a3b4, 0x35a430, 0x35a4ac, 0x35a528, 0x35a5a4, 0x35a620, 0x35a69c, 0x35a718, 0x35a794, 0x35a810, 0x36869c, 0x368da8, 0x368e1c, 0x368e94, 0x3693fc, 0x369474, 0x3694ec, 0x369b6c, 0x36a1ec, 0x36a264, 0x36a2dc, 0x36a450, 0x36a4c8, 0x36a540, 0x36a5b8, 0x36a630, 0x36a6a8, 0x36a724, 0x36a7a0, 0x36a81c, 0x36a898, 0x36a914, 0x36a990, 0x36aa0c, 0x36aa88, 0x36ab04, 0x36ab80
 * callees: none
 */

void *_dynamic_cast(
        const void *lpsrc,
        const struct __class_type_info *lpstype,
        const struct __class_type_info *lpdtype,
        ptrdiff_t s2d)
{
  int v5; // lr
  int *v8; // r0
  int v10; // r9
  int v11; // r8
  void (__fastcall *v12)(int *, ptrdiff_t, int, const struct __class_type_info *, char *, const struct __class_type_info *, const void *, char **); // r8
  void *result; // r0
  char *v14; // [sp+14h] [bp-34h] BYREF
  int v15; // [sp+18h] [bp-30h]
  int v16; // [sp+1Ch] [bp-2Ch]
  int v17; // [sp+20h] [bp-28h]
  int v18; // [sp+24h] [bp-24h]

  v5 = *(_DWORD *)lpsrc;
  v8 = *(int **)(*(_DWORD *)lpsrc - 4);
  v10 = *(_DWORD *)(v5 - 8);
  v14 = 0;
  v11 = *v8;
  v15 = 0;
  v12 = *(void (__fastcall **)(int *, ptrdiff_t, int, const struct __class_type_info *, char *, const struct __class_type_info *, const void *, char **))(v11 + 28);
  v16 = 0;
  v17 = 0;
  v18 = 16;
  v12(v8, s2d, 6, lpdtype, (char *)lpsrc + v10, lpstype, lpsrc, &v14);
  result = v14;
  if ( !v14 )
    return 0;
  if ( (v17 & 6) != 6 && ((unsigned __int8)v16 & (unsigned __int8)v15 & 6) != 6 )
  {
    if ( (v16 & 5) != 4 && !v17 )
    {
      if ( s2d < 0 )
      {
        if ( s2d != -2
          && ((*(int (__fastcall **)(const struct __class_type_info *, ptrdiff_t, char *, const struct __class_type_info *, const void *))(*(_DWORD *)lpdtype + 32))(
                lpdtype,
                s2d,
                v14,
                lpstype,
                lpsrc)
            & 6) == 6 )
        {
          return v14;
        }
      }
      else if ( lpsrc == &v14[s2d] )
      {
        return result;
      }
    }
    return 0;
  }
  return result;
}
