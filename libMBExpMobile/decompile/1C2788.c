/*
 * func-name: _ZN5Party12compute_pathEi7rglVec2
 * func-address: 0x1c2788
 * export-type: decompile
 * callers: none
 * callees: 0x1c2860
 */

int __fastcall Party::compute_path(_DWORD *a1, int a2, int a3, int a4)
{
  int result; // r0
  bool v8; // [sp+1Fh] [bp-29h]
  int v9; // [sp+20h] [bp-28h]
  int v10; // [sp+24h] [bp-24h]

  v10 = 0;
  v9 = 0;
  v8 = a1[2] == *(_DWORD *)(cur_game + 1736);
  result = ((int (__fastcall *)(_DWORD, _DWORD, int, _DWORD *, _DWORD *, _DWORD *, _DWORD *))rglManifold::get_path_bwn_faces)(
             *((_DWORD *)off_7B8F44 + 46),
             *(_DWORD *)(a1[5320] + 4),
             a2,
             a1 + 198,
             a1 + 1222,
             a1 + 5319,
             a1 + 5954);
  a1[194] = a3;
  a1[195] = a4;
  a1[5318] = 0;
  return result;
}
