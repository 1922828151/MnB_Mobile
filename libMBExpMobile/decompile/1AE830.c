/*
 * func-name: _ZN15Statement_block17create_debug_textEPKxibRiS2_
 * func-address: 0x1ae830
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x76c44, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e020, 0x20e0d8, 0x20e1a0, 0x20e70c, 0x20f350, 0x20ff5c, 0x210028, 0x21012c, 0x210340, 0x211354
 */

int __fastcall Statement_block::create_debug_text(
        Statement_block *this,
        const __int64 *a2,
        int a3,
        int a4,
        int *a5,
        int *a6,
        int *a7)
{
  int v9; // r9
  rglString *v10; // r4
  int v11; // r2
  _BOOL4 v12; // r7
  int v13; // r5
  int v14; // r6
  int v15; // r7
  int v16; // r0
  int v17; // r1
  int v18; // r0
  int v19; // r10
  int i; // r0
  int v21; // r5
  int v22; // r5
  int v23; // r5
  int v24; // r5
  int v27; // [sp+20h] [bp-8C8h]
  _BYTE v28[144]; // [sp+28h] [bp-8C0h] BYREF
  _BYTE v29[12]; // [sp+B8h] [bp-830h] BYREF
  int v30; // [sp+C4h] [bp-824h]
  int v31; // [sp+148h] [bp-7A0h]
  int v32; // [sp+14Ch] [bp-79Ch] BYREF
  _BYTE v33[148]; // [sp+150h] [bp-798h] BYREF
  int v34; // [sp+1E4h] [bp-704h] BYREF
  _BYTE v35[12]; // [sp+1E8h] [bp-700h] BYREF
  int v36; // [sp+1F4h] [bp-6F4h]
  char v37; // [sp+27Fh] [bp-669h] BYREF
  int v38; // [sp+280h] [bp-668h]
  int v39; // [sp+284h] [bp-664h] BYREF
  _BYTE v40[120]; // [sp+288h] [bp-660h] BYREF
  char v41; // [sp+31Bh] [bp-5CDh] BYREF
  int v42; // [sp+31Ch] [bp-5CCh]
  _BYTE v43[151]; // [sp+320h] [bp-5C8h] BYREF
  char v44; // [sp+3B7h] [bp-531h] BYREF
  _BYTE v45[72]; // [sp+3B8h] [bp-530h] BYREF
  int v46[3]; // [sp+448h] [bp-4A0h] BYREF
  int v47; // [sp+454h] [bp-494h]
  _DWORD v48[37]; // [sp+4D8h] [bp-410h] BYREF
  char v49; // [sp+56Fh] [bp-379h] BYREF
  _BYTE v50[144]; // [sp+570h] [bp-378h] BYREF
  _BYTE v51[144]; // [sp+600h] [bp-2E8h] BYREF
  _BYTE v52[112]; // [sp+690h] [bp-258h] BYREF
  int v53; // [sp+724h] [bp-1C4h]
  int v54; // [sp+728h] [bp-1C0h] BYREF
  char v55; // [sp+72Fh] [bp-1B9h] BYREF
  _BYTE v56[144]; // [sp+730h] [bp-1B8h] BYREF
  _BYTE v57[64]; // [sp+7C0h] [bp-128h] BYREF
  int v58; // [sp+854h] [bp-94h] BYREF
  char v59[144]; // [sp+858h] [bp-90h] BYREF

  v9 = cur_game;
  rglString::rglString(this);
  v58 = -1;
  rglString::rglString((rglString *)v57, "\"");
  v55 = 32;
  v54 = rglString::search_char((rglString *)((char *)a2 + 12), &v55, 0) + 1;
  v53 = *((_DWORD *)a2 + 6);
  rglString::get_substring((rglString *)v56, (const int *)a2 + 3, &v54);
  rglString::append((rglString *)v57, (const rglString *)v56);
  rglString::~rglString((rglString *)v56);
  rglString::rglString((rglString *)v52, "\"");
  rglString::append((rglString *)v57, (const rglString *)v52);
  rglString::~rglString((rglString *)v52);
  v10 = (rglString *)(v9 + 103128);
  v58 = rglString::search_string((rglString *)(v9 + 103128), (const rglString *)v57, 0);
  rglString::rglString((rglString *)v51);
  v11 = v58;
  if ( v58 >= 1 )
  {
    v12 = v58 > 1;
    if ( a4 >= 1 )
    {
      v13 = a4;
      do
      {
        if ( v12 )
        {
          rglString::rglString((rglString *)v50, "),");
          v58 = rglString::search_string(v10, (const rglString *)v50, v58) + 2;
          rglString::~rglString((rglString *)v50);
          v11 = v58;
        }
        v12 = v11 > 1;
        --v13;
      }
      while ( v13 );
    }
    if ( v12 )
    {
      v49 = 40;
      v11 = rglString::search_char(v10, &v49, v11) + 1;
      v58 = v11;
    }
    if ( v11 >= 1 )
    {
      rglString::rglString((rglString *)v48, "),");
      v14 = rglString::search_string(v10, (const rglString *)v48, v58);
      rglString::~rglString((rglString *)v48);
      v48[36] = v14;
      if ( v14 >= 0 )
      {
        *a6 = v58;
        *a7 = v14;
        rglString::get_substring((rglString *)v46, (const int *)v10, &v58);
        rglString::rglString((rglString *)v45, " = ");
        v15 = rglString::search_string((rglString *)v46, (const rglString *)v45, 0);
        rglString::~rglString((rglString *)v45);
        while ( v15 >= 0 )
        {
          v44 = 44;
          v16 = rglString::search_char((rglString *)v46, &v44, v15);
          v17 = v47;
          if ( v16 >= 0 )
            v17 = v16;
          rglString::delete_range((rglString *)v46, v15, v17 - v15);
          rglString::rglString((rglString *)v43, " = ");
          v15 = rglString::search_string((rglString *)v46, (const rglString *)v43, 0);
          rglString::~rglString((rglString *)v43);
        }
        rglString::operator=(v51, v46);
        v41 = 44;
        v18 = rglString::search_char((rglString *)v46, &v41, 0);
        v42 = v18;
        if ( v18 >= 0 )
        {
          v39 = v18 + 1;
          v38 = v47;
          rglString::get_substring((rglString *)v40, v46, &v39);
          rglString::operator=(v46, v40);
          rglString::~rglString((rglString *)v40);
          v19 = v42 + 1;
          for ( i = 0; ; i = v27 + 1 )
          {
            v27 = i;
            v37 = 44;
            v42 = rglString::search_char((rglString *)v46, &v37, 0);
            if ( v42 <= 0 )
            {
              v42 = v47;
              if ( v47 < 1 )
                break;
            }
            v34 = 0;
            rglString::get_substring((rglString *)v35, v46, &v34);
            if ( v42 + 1 >= v47 )
            {
              rglString::operator=((int)v46, "");
            }
            else
            {
              v31 = v47;
              v32 = v42 + 1;
              rglString::get_substring((rglString *)v33, v46, &v32);
              rglString::operator=(v46, v33);
              rglString::~rglString((rglString *)v33);
            }
            rglString::trim((rglString *)v35);
            v22 = 0;
            if ( v36 >= 1 )
            {
              while ( *(_BYTE *)rglString::operator[](v35) == 45
                   || *(unsigned __int8 *)rglString::operator[](v35) >= 0x30u
                   && *(unsigned __int8 *)rglString::operator[](v35) <= 0x39u )
              {
                if ( ++v22 >= v36 )
                  goto LABEL_17;
              }
              rgl_snprintf(v59, 0x64u, " = %d", &loc_2282FC);
              rglString::rglString((rglString *)v29, v59);
              v23 = v42;
              rglString::rglString((rglString *)v28, v59);
              rglString::insert((rglString *)v51, v23 + v19, (const rglString *)v28);
              rglString::~rglString((rglString *)v28);
              v24 = v30;
              rglString::~rglString((rglString *)v29);
              v19 += v24;
            }
LABEL_17:
            v21 = v42;
            rglString::~rglString((rglString *)v35);
            v19 += v21 + 1;
          }
        }
        rglString::~rglString((rglString *)v46);
      }
    }
  }
  rglString::append(this, (const rglString *)v51);
  rglString::~rglString((rglString *)v51);
  rglString::~rglString((rglString *)v57);
  return _stack_chk_guard;
}
