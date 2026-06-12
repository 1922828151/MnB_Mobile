/*
 * func-name: Curl_init_userdefined
 * func-address: 0x343f64
 * export-type: decompile
 * callers: 0x339b04, 0x344510
 * callees: none
 */

int __fastcall Curl_init_userdefined(int a1)
{
  *(_DWORD *)(a1 + 20) = &_sF;
  *(_DWORD *)a1 = (char *)&_sF + 168;
  *(_DWORD *)(a1 + 16) = (char *)&_sF + 84;
  *(_DWORD *)(a1 + 80) = &fwrite;
  *(_DWORD *)(a1 + 92) = &fread;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 0;
  *(_DWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 184) = -1;
  *(_DWORD *)(a1 + 188) = -1;
  *(_DWORD *)(a1 + 64) = -1;
  *(_DWORD *)(a1 + 68) = -1;
  *(_DWORD *)(a1 + 48) = -1;
  *(_DWORD *)(a1 + 276) = 1;
  *(_DWORD *)(a1 + 636) = 1;
  *(_BYTE *)(a1 + 428) = 1;
  *(_BYTE *)(a1 + 429) = 1;
  *(_BYTE *)(a1 + 430) = 0;
  *(_DWORD *)(a1 + 384) = 1;
  *(_DWORD *)(a1 + 348) = 60;
  *(_DWORD *)(a1 + 328) = 5;
  *(_DWORD *)(a1 + 12) = 1080;
  *(_DWORD *)(a1 + 344) = 0;
  *(_DWORD *)(a1 + 36) = 1;
  *(_DWORD *)(a1 + 40) = 1;
  *(_BYTE *)(a1 + 407) = 1;
  *(_DWORD *)(a1 + 292) = 1;
  *(_DWORD *)(a1 + 296) = 2;
  *(_DWORD *)(a1 + 452) = -1;
  *(_BYTE *)(a1 + 340) = 1;
  *(_DWORD *)(a1 + 460) = 420;
  *(_DWORD *)(a1 + 464) = 493;
  *(_DWORD *)(a1 + 624) = -1;
  *(_DWORD *)(a1 + 628) = -1041;
  *(_BYTE *)(a1 + 644) = 0;
  *(_DWORD *)(a1 + 648) = 0;
  *(_DWORD *)(a1 + 652) = 0;
  return 0;
}
