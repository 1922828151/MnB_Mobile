/*
 * func-name: _ZN20Conversation_manager18get_sentence_matchEib
 * func-address: 0xc9ca8
 * export-type: decompile
 * callers: 0xca314
 * callees: 0x2131cc
 */

int __fastcall Conversation_manager::get_sentence_match(Conversation_manager *this, int a2, int a3)
{
  int v3; // r3
  int v4; // r6
  int v5; // r5
  bool v6; // zf
  _BOOL4 v7; // r2
  int v8; // r1
  int v9; // r8
  unsigned int v10; // r4
  int v11; // r0
  unsigned int v12; // r0
  int v13; // r3
  int v14; // r5
  int v15; // r1
  int v16; // r0

  v3 = *((_DWORD *)this + 1);
  v4 = *((_DWORD *)this + 2);
  v5 = *(_DWORD *)(v3 + 756 * a2 + 292);
  v6 = v5 == v4;
  if ( v5 == v4 )
    v6 = a3 == 1;
  if ( v6 )
  {
    v7 = 1;
    v8 = *(_DWORD *)(v3 + 756 * a2 + 288);
    if ( (v8 & 0x10000) == 0 )
      return !v7;
  }
  else
  {
    v7 = 1;
    if ( v5 != v4 )
      return !v7;
    v8 = *(_DWORD *)(v3 + 756 * a2 + 288);
  }
  v7 = 0;
  v9 = v8 & 0xFFF;
  if ( v9 != 4095 )
  {
    if ( (v8 & 0x20000) == 0 )
    {
      v16 = *((_DWORD *)this + 3);
      goto LABEL_23;
    }
    v10 = *((_DWORD *)this + 4);
    v7 = 1;
    if ( (v10 & 0x80000000) == 0 )
    {
      if ( *(_DWORD *)(cur_game + 82088) <= v10 )
        rgl_error("Hash vector failed at index %d", v10);
      if ( v10 > 0x2716 || (v11 = cur_game + 8 * v10, *(_DWORD *)(v11 + 2000) != v10) )
      {
        v12 = v10 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v10 % 0x2717) + 2000) != v10 )
        {
          v13 = 1;
          do
          {
            v14 = v13;
            v12 = (int)(v12 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v12 + 2000) == v10 )
              break;
            ++v13;
          }
          while ( v14 < 1000 );
          v15 = -1;
          if ( v14 >= 1000 )
            goto LABEL_21;
        }
        v11 = cur_game + 8 * v12;
      }
      v15 = *(_DWORD *)(v11 + 2004);
LABEL_21:
      v16 = *(_DWORD *)(23824 * (v15 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v15 >> 4)) + 524);
LABEL_23:
      v7 = v9 != v16;
    }
  }
  return !v7;
}
