/*
 * func-name: _ZN17rglWindow_manager20do_remove_last_popupEv
 * func-address: 0x25f3e4
 * export-type: decompile
 * callers: 0x25d8e0
 * callees: none
 */

int __fastcall rglWindow_manager::do_remove_last_popup(rglWindow_manager *this)
{
  int v2; // r0
  int *v3; // r5
  int v4; // r0
  int v5; // r1
  int v6; // r0
  int v7; // r1
  int v8; // r0
  int result; // r0

  *((_BYTE *)this + 18312) = 1;
  v2 = *((_DWORD *)this + 3);
  if ( v2 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v2 + 172))(v2, 0x20000);
    v3 = (int *)((char *)this + 4);
    if ( *((_DWORD *)this + 3) )
      goto LABEL_6;
    v4 = *(_DWORD *)this;
    v5 = *((_DWORD *)this + 1);
  }
  else
  {
    v3 = (int *)((char *)this + 4);
    v5 = *((_DWORD *)this + 1);
    v4 = *(_DWORD *)this;
    if ( *(_DWORD *)this == v5 )
      goto LABEL_6;
  }
  v6 = *(_DWORD *)(((v5 - v4) & 0xFFFFFFFC) + v4 - 4);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v6 + 172))(v6, 0x20000);
LABEL_6:
  v7 = *v3;
  v8 = *(_DWORD *)(((*v3 - *(_DWORD *)this) & 0xFFFFFFFC) + *(_DWORD *)this - 4);
  if ( v8 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v8 + 4))(v8);
    *(_DWORD *)(((*v3 - *(_DWORD *)this) & 0xFFFFFFFC) + *(_DWORD *)this - 4) = 0;
    v7 = *v3;
  }
  *v3 = v7 - 4;
  result = 18313;
  *((_BYTE *)this + 18313) = 0;
  return result;
}
