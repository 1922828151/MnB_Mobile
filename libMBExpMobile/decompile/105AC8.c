/*
 * func-name: _ZN17rglComposite_body11clear_flagsERKiRKb
 * func-address: 0x105ac8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglComposite_body::clear_flags(rglComposite_body *this, const int *a2, const bool *a3)
{
  int result; // r0
  int i; // r7
  int v7; // r0
  void (__fastcall *v8)(int, const int *, char *); // r3
  char v9; // [sp+7h] [bp-19h] BYREF

  *((_DWORD *)this + 2) &= ~*a2;
  result = *((_DWORD *)this + 18);
  if ( result >= 1 )
  {
    for ( i = 0; i < result; ++i )
    {
      v7 = *(_DWORD *)(*((_DWORD *)this + 17) + 4 * i);
      v8 = *(void (__fastcall **)(int, const int *, char *))(*(_DWORD *)v7 + 72);
      v9 = 0;
      v8(v7, a2, &v9);
      result = *((_DWORD *)this + 18);
    }
  }
  return result;
}
