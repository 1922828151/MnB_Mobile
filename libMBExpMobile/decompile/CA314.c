/*
 * func-name: _ZN20Conversation_manager20get_sentence_optionsEP15Sentence_optioniRib
 * func-address: 0xca314
 * export-type: decompile
 * callers: 0xc9aa4, 0xca1f8
 * callees: 0x512bc, 0xb26a0, 0xc9ca8, 0xca0c4, 0x1ad728, 0x20df1c, 0x20e0d8
 */

int __fastcall Conversation_manager::get_sentence_options(Conversation_manager *this, int a2, int a3, int *a4, int a5)
{
  Conversation_manager *v5; // r7
  int v7; // r8
  int i; // r0
  unsigned int v9; // r6
  unsigned int v10; // r0
  int v11; // r1
  int v12; // r0
  int v13; // r2
  int j; // r1
  signed int *v15; // r0
  int v16; // r0
  signed int v17; // r0
  Sentence *v18; // r0
  Conversation_manager *v19; // r4
  int v20; // r7
  Sentence *text; // r0
  int v22; // r0
  int v23; // r1
  Conversation_manager *v24; // r12
  int v25; // r3
  unsigned int v26; // r1
  int v27; // r2
  int v28; // r3
  signed __int32 v29; // r3
  int v30; // r5
  __int16 v31; // r6
  int v32; // r7
  unsigned int *v33; // r0
  int v36; // [sp+24h] [bp-C4h]
  int v37; // [sp+28h] [bp-C0h]
  char v38; // [sp+2Fh] [bp-B9h] BYREF
  _BYTE v39[144]; // [sp+30h] [bp-B8h] BYREF

  v5 = this;
  if ( a3 > 1024 )
    a3 = 1024;
  *a4 = 0;
  v36 = a3;
  if ( *(int *)this >= 1 )
  {
    v7 = 0;
    for ( i = 0; ; i = *a4 )
    {
      if ( i >= v36 )
        return _stack_chk_guard;
      if ( Conversation_manager::get_sentence_match(v5, v7, a5) == 1 )
        break;
LABEL_51:
      if ( ++v7 >= *(_DWORD *)v5 )
        return _stack_chk_guard;
    }
    v9 = 0;
    v37 = 1;
    v10 = *(_DWORD *)(*((_DWORD *)v5 + 1) + 756 * v7 + 288) & 0xF000;
    if ( !(v10 >> 13) )
    {
      if ( v10 != 4096 )
        goto LABEL_29;
      LOWORD(v11) = 16676;
      v12 = cur_game;
      goto LABEL_23;
    }
    if ( v10 >> 12 <= 2 )
    {
      if ( v10 != 0x2000 )
        goto LABEL_29;
      v13 = *(_DWORD *)(cur_game + 82060);
      j = 0;
      if ( v13 >= 1 )
      {
        for ( j = 0; j < v13; ++j )
        {
          if ( *(_DWORD *)(23824 * (j & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + (((unsigned int)j >> 2) & 0x3FFFFFFC))
                         + 4) == 1 )
            break;
        }
      }
      v15 = (signed int *)(cur_game + 82088);
      if ( j >= v13 )
        v9 = *(_DWORD *)(cur_game + 82088);
      else
        v9 = *(_DWORD *)(23824 * (j & 0xF)
                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                   + (((unsigned int)j >> 2) & 0x3FFFFFFC))
                       + 8);
LABEL_28:
      v17 = *v15;
      v37 = v17;
      goto LABEL_50;
    }
    switch ( v10 )
    {
      case 0x3000u:
        LOWORD(v11) = 16600;
        v12 = cur_game;
LABEL_23:
        HIWORD(v11) = 1;
        v15 = (signed int *)(v12 + v11);
        v9 = 0;
        goto LABEL_28;
      case 0x4000u:
        v16 = 100;
        break;
      case 0x5000u:
        v16 = 1000;
        break;
      default:
        goto LABEL_29;
    }
    v37 = v16;
    while ( 1 )
    {
LABEL_29:
      if ( *a4 >= v36 )
        goto LABEL_51;
      *(_DWORD *)(cur_game + 82160) = v9;
      if ( Statement_block::run((Statement_block *)(*((_DWORD *)v5 + 1) + 756 * v7 + 296), 2) == 1 )
      {
        *(_DWORD *)(a2 + 156 * *a4) = v7;
        *(_DWORD *)(a2 + 156 * *a4 + 4) = v9;
        v18 = (Sentence *)(*((_DWORD *)v5 + 1) + 756 * v7);
        v19 = v5;
        v20 = *a4;
        text = Sentence::get_text(v18);
        v38 = 0;
        Basic_game::process_text((Basic_game *)v39, (const rglString *)&basic_game, (const bool *)text, &v38);
        v22 = a2 + 156 * v20;
        v5 = v19;
        rglString::operator=(v22 + 12, v39);
        rglString::~rglString((rglString *)v39);
        *(_DWORD *)(a2 + 156 * (*a4)++ + 8) = *(_DWORD *)(*((_DWORD *)v19 + 1) + 756 * v7 + 288);
      }
      if ( (*(_DWORD *)(*((_DWORD *)v5 + 1) + 756 * v7 + 288) & 0xF000) != 0x2000 )
      {
        ++v9;
        goto LABEL_49;
      }
      if ( v9 <= 0x2716 )
      {
        v23 = cur_game + 8 * v9;
        if ( *(_DWORD *)(v23 + 2000) == v9 )
          break;
      }
      v24 = v5;
      v25 = 1;
      v26 = v9 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v9 % 0x2717) + 2000) == v9 )
        goto LABEL_41;
      do
      {
        v27 = v25;
        v26 = (int)(v26 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v26 + 2000) == v9 )
          break;
        ++v25;
      }
      while ( v27 < 1000 );
      v28 = -1;
      if ( v27 < 1000 )
      {
LABEL_41:
        v23 = cur_game + 8 * v26;
        goto LABEL_42;
      }
LABEL_43:
      v29 = v28 + 1;
      while ( v29 < *(signed __int32 *)((char *)&stru_14088.st_value + cur_game) )
      {
        v30 = ((unsigned int)v29 >> 2) & 0x3FFFFFFC;
        v31 = v29++ & 0xF;
        v32 = 23824 * v31 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + v30);
        if ( *(_DWORD *)(v32 + 4) == 1 )
        {
          v33 = (unsigned int *)(v32 + 8);
          goto LABEL_48;
        }
      }
      v33 = (unsigned int *)(cur_game + 82088);
LABEL_48:
      v9 = *v33;
      v5 = v24;
LABEL_49:
      v17 = v37;
LABEL_50:
      if ( (int)v9 >= v17 )
        goto LABEL_51;
    }
    v24 = v5;
LABEL_42:
    v28 = *(_DWORD *)(v23 + 2004);
    goto LABEL_43;
  }
  return _stack_chk_guard;
}
