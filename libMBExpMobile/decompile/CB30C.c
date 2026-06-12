/*
 * func-name: _ZN15CD3DApplication20Cleanup3DEnvironmentEv
 * func-address: 0xcb30c
 * export-type: decompile
 * callers: 0xcb628, 0x25058c, 0x2571d0
 * callees: 0x50e24, 0x512f8, 0x1cee6c, 0x242c9c
 */

int __fastcall CD3DApplication::Cleanup3DEnvironment(CD3DApplication *this)
{
  unsigned int v2; // r1
  unsigned int v3; // r2
  char v5; // [sp+6h] [bp-12h] BYREF
  char v6; // [sp+7h] [bp-11h] BYREF

  neosmart::WaitForEvent(hEvent_directxcopy_end, 2028, -1, 0);
  pthread_mutex_lock((pthread_mutex_t *)&unk_27859C4);
  __dmb(0xBu);
  do
    v2 = __ldrex(directx_cs);
  while ( __strex(v2 - 1, directx_cs) );
  __dmb(0xBu);
  if ( *((_BYTE *)this + 26) )
  {
    *((_BYTE *)this + 26) = 0;
    (*(void (__fastcall **)(CD3DApplication *))(*(_DWORD *)this + 40))(this);
  }
  v5 = 0;
  directx_thread_step(&v5);
  if ( *((_BYTE *)this + 25) )
  {
    *((_BYTE *)this + 25) = 0;
    (*(void (__fastcall **)(CD3DApplication *))(*(_DWORD *)this + 44))(this);
  }
  v6 = 0;
  directx_thread_step(&v6);
  *((_DWORD *)this + 2) = 1;
  dword_450AA0 = 0;
  __dmb(0xBu);
  do
    v3 = __ldrex(directx_cs);
  while ( __strex(v3 + 1, directx_cs) );
  __dmb(0xBu);
  return pthread_mutex_unlock((pthread_mutex_t *)&unk_27859C4);
}
