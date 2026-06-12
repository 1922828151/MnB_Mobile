/*
 * func-name: Curl_share_lock
 * func-address: 0x34c974
 * export-type: decompile
 * callers: 0x33dfa8, 0x33e008, 0x33e114, 0x33fe84, 0x33fed0, 0x3412f4, 0x34257c, 0x347704, 0x34773e, 0x348304, 0x34ad18
 * callees: none
 */

int __fastcall Curl_share_lock(int a1, char a2, int a3)
{
  _DWORD *v3; // r3
  int v4; // r4
  void (__fastcall *v5)(int, char, int, _DWORD); // r4

  v3 = *(_DWORD **)(a1 + 16);
  v4 = 3;
  if ( v3 )
  {
    if ( ((1 << a2) & *v3) != 0 && (v5 = (void (__fastcall *)(int, char, int, _DWORD))v3[2]) != 0 )
    {
      v5(a1, a2, a3, v3[4]);
      return 0;
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
