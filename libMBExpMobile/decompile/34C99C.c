/*
 * func-name: Curl_share_unlock
 * func-address: 0x34c99c
 * export-type: decompile
 * callers: 0x33dfa8, 0x33e008, 0x33e114, 0x33fe84, 0x33fed0, 0x3412f4, 0x34257c, 0x34773e, 0x34777c, 0x348304, 0x34ad18
 * callees: none
 */

int __fastcall Curl_share_unlock(int a1, char a2)
{
  _DWORD *v2; // r2
  int v3; // r3
  void (__fastcall *v4)(int); // r3

  v2 = *(_DWORD **)(a1 + 16);
  v3 = 3;
  if ( v2 )
  {
    if ( ((1 << a2) & *v2) != 0 && (v4 = (void (__fastcall *)(int))v2[3]) != 0 )
    {
      v4(a1);
      return 0;
    }
    else
    {
      return 0;
    }
  }
  return v3;
}
