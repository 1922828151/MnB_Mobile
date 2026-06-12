/*
 * func-name: _ZN16rglOpenGL_effect13CommitChangesEv
 * func-address: 0x1e35a8
 * export-type: decompile
 * callers: 0x1eaef8, 0x1ef870
 * callees: 0x50fb0, 0x51088, 0x511f0, 0x51478, 0x5152c, 0x51718
 */

int __fastcall rglOpenGL_effect::CommitChanges(rglOpenGL_effect *this)
{
  int UniformLocation; // r0
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  int v17; // r0
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r0
  int v25; // r0
  int v26; // r0
  int v27; // r0
  int v28; // r0
  int v29; // r0
  int v30; // r0
  int v31; // r0
  int v32; // r0
  int v33; // r0
  int v34; // r0
  int v35; // r0
  int v36; // r0
  int v37; // r0
  int v38; // r0
  int v39; // r0
  int v40; // r0
  int v41; // r0
  int v42; // r0
  int v43; // r0
  int v44; // r0
  int v45; // r0
  int v46; // r0
  int v47; // r0
  int v48; // r0
  int v49; // r0

  if ( *((_DWORD *)this + 20) )
  {
    UniformLocation = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 448);
    if ( UniformLocation == -2 )
    {
      UniformLocation = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 448) = UniformLocation;
    }
    if ( UniformLocation >= 0 )
      glUniform1i();
    v3 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 452);
    if ( v3 == -2 )
    {
      v3 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 452) = v3;
    }
    if ( v3 >= 0 )
      glUniform1i();
    v4 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 456);
    if ( v4 == -2 )
    {
      v4 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 456) = v4;
    }
    if ( v4 >= 0 )
      glUniform1i();
    v5 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 460);
    if ( v5 == -2 )
    {
      v5 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 460) = v5;
    }
    if ( v5 >= 0 )
      glUniform1i();
    v6 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 464);
    if ( v6 == -2 )
    {
      v6 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 464) = v6;
    }
    if ( v6 >= 0 )
      glUniform1i();
    v7 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 468);
    if ( v7 == -2 )
    {
      v7 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 468) = v7;
    }
    if ( v7 >= 0 )
      glUniform1i();
    v8 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 472);
    if ( v8 == -2 )
    {
      v8 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 472) = v8;
    }
    if ( v8 >= 0 )
      glUniform1i();
    v9 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 476);
    if ( v9 == -2 )
    {
      v9 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 476) = v9;
    }
    if ( v9 >= 0 )
      glUniform1i();
    v10 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 480);
    if ( v10 == -2 )
    {
      v10 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 480) = v10;
    }
    if ( v10 >= 0 )
      glUniform1i();
    if ( dword_450FA4 )
    {
      v11 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 548);
      if ( v11 == -2 )
      {
        v11 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 548) = v11;
      }
      if ( v11 >= 0 )
        glUniformMatrix4fv();
    }
    if ( dword_450FC0 )
    {
      v12 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 552);
      if ( v12 == -2 )
      {
        v12 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 552) = v12;
      }
      if ( v12 >= 0 )
        glUniformMatrix4fv();
    }
    if ( dword_450FDC )
    {
      v13 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 556);
      if ( v13 == -2 )
      {
        v13 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 556) = v13;
      }
      if ( v13 >= 0 )
        glUniformMatrix4fv();
    }
    if ( dword_450FF8 )
    {
      v14 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 560);
      if ( v14 == -2 )
      {
        v14 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 560) = v14;
      }
      if ( v14 >= 0 )
        glUniformMatrix4fv();
    }
    if ( dword_451014 )
    {
      v15 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 564);
      if ( v15 == -2 )
      {
        v15 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 564) = v15;
      }
      if ( v15 >= 0 )
        glUniformMatrix4fv();
    }
    if ( dword_451030 )
    {
      v16 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 568);
      if ( v16 == -2 )
      {
        v16 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 568) = v16;
      }
      if ( v16 >= 0 )
        glUniformMatrix4fv();
    }
    if ( dword_45104C )
    {
      v17 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 572);
      if ( v17 == -2 )
      {
        v17 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 572) = v17;
      }
      if ( v17 >= 0 )
        glUniformMatrix4fv();
    }
    if ( dword_451068 )
    {
      v18 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 576);
      if ( v18 == -2 )
      {
        v18 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 576) = v18;
      }
      if ( v18 >= 0 )
        glUniformMatrix4fv();
    }
    if ( dword_451084 )
    {
      v19 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 580);
      if ( v19 == -2 )
      {
        v19 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 580) = v19;
      }
      if ( v19 >= 0 )
        glUniformMatrix4fv();
    }
    if ( dword_450BD0 )
    {
      v20 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 408);
      if ( v20 == -2 )
      {
        v20 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 408) = v20;
      }
      if ( v20 >= 0 )
        glUniform4fv();
    }
    if ( dword_450BEC )
    {
      v21 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 412);
      if ( v21 == -2 )
      {
        v21 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 412) = v21;
      }
      if ( v21 >= 0 )
        glUniform4fv();
    }
    v22 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 416);
    if ( v22 == -2 )
    {
      v22 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 416) = v22;
    }
    if ( v22 >= 0 )
      glUniform1f();
    if ( dword_450C24 )
    {
      v23 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 420);
      if ( v23 == -2 )
      {
        v23 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 420) = v23;
      }
      if ( v23 >= 0 )
        glUniform4fv();
    }
    if ( dword_450C40 )
    {
      v24 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 424);
      if ( v24 == -2 )
      {
        v24 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 424) = v24;
      }
      if ( v24 >= 0 )
        glUniform4fv();
    }
    if ( dword_450C5C )
    {
      v25 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 428);
      if ( v25 == -2 )
      {
        v25 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 428) = v25;
      }
      if ( v25 >= 0 )
        glUniform4fv();
    }
    v26 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 432);
    if ( v26 == -2 )
    {
      v26 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 432) = v26;
    }
    if ( v26 >= 0 )
      glUniform1f();
    v27 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 444);
    if ( v27 == -2 )
    {
      v27 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 444) = v27;
    }
    if ( v27 >= 0 )
      glUniform1f();
    v28 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 436);
    if ( v28 == -2 )
    {
      v28 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 436) = v28;
    }
    if ( v28 >= 0 )
      glUniform1f();
    v29 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 484);
    if ( v29 == -2 )
    {
      v29 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 484) = v29;
    }
    if ( v29 >= 0 )
      glUniform1i();
    v30 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 488);
    if ( v30 == -2 )
    {
      v30 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 488) = v30;
    }
    if ( v30 >= 0 )
      glUniform1f();
    if ( dword_450E1C )
    {
      v31 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 492);
      if ( v31 == -2 )
      {
        v31 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 492) = v31;
      }
      if ( v31 >= 0 )
        glUniform4fv();
    }
    v32 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 496);
    if ( v32 == -2 )
    {
      v32 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 496) = v32;
    }
    if ( v32 >= 0 )
      glUniform1f();
    if ( dword_450E4C )
    {
      v33 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 500);
      if ( v33 == -2 )
      {
        v33 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 500) = v33;
      }
      if ( v33 >= 0 )
        glUniform1iv();
    }
    if ( dword_450E70 )
    {
      v34 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 504);
      if ( v34 == -2 )
      {
        v34 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 504) = v34;
      }
      if ( v34 >= 0 )
        glUniform4fv();
    }
    if ( dword_450E8C )
    {
      v35 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 508);
      if ( v35 == -2 )
      {
        v35 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 508) = v35;
      }
      if ( v35 >= 0 )
        glUniform4fv();
    }
    if ( dword_450EA8 )
    {
      v36 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 512);
      if ( v36 == -2 )
      {
        v36 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 512) = v36;
      }
      if ( v36 >= 0 )
        glUniform4fv();
    }
    if ( dword_450EC4 )
    {
      v37 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 516);
      if ( v37 == -2 )
      {
        v37 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 516) = v37;
      }
      if ( v37 >= 0 )
        glUniform4fv();
    }
    if ( dword_450EE0 )
    {
      v38 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 520);
      if ( v38 == -2 )
      {
        v38 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 520) = v38;
      }
      if ( v38 >= 0 )
        glUniform4fv();
    }
    if ( dword_450EFC )
    {
      v39 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 524);
      if ( v39 == -2 )
      {
        v39 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 524) = v39;
      }
      if ( v39 >= 0 )
        glUniform4fv();
    }
    if ( dword_450F18 )
    {
      v40 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 528);
      if ( v40 == -2 )
      {
        v40 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 528) = v40;
      }
      if ( v40 >= 0 )
        glUniform4fv();
    }
    if ( dword_450CB0 )
    {
      v41 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 440);
      if ( v41 == -2 )
      {
        v41 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 440) = v41;
      }
      if ( v41 >= 0 )
        glUniform4fv();
    }
    v42 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 532);
    if ( v42 == -2 )
    {
      v42 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 532) = v42;
    }
    if ( v42 >= 0 )
      glUniform1f();
    v43 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 536);
    if ( v43 == -2 )
    {
      v43 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 536) = v43;
    }
    if ( v43 >= 0 )
      glUniform1f();
    v44 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 540);
    if ( v44 == -2 )
    {
      v44 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 540) = v44;
    }
    if ( v44 >= 0 )
      glUniform1f();
    v45 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 544);
    if ( v45 == -2 )
    {
      v45 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 544) = v45;
    }
    if ( v45 >= 0 )
      glUniform1i();
    if ( dword_4510A0 )
    {
      v46 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 584);
      if ( v46 == -2 )
      {
        v46 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 584) = v46;
      }
      if ( v46 >= 0 )
        glUniform4fv();
    }
    if ( dword_4510BC )
    {
      v47 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 588);
      if ( v47 == -2 )
      {
        v47 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 588) = v47;
      }
      if ( v47 >= 0 )
        glUniform4fv();
    }
    v48 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 592);
    if ( v48 == -2 )
    {
      v48 = glGetUniformLocation();
      *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 592) = v48;
    }
    if ( v48 >= 0 )
      glUniform1f();
    if ( dword_4510F4 )
    {
      v49 = *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 596);
      if ( v49 == -2 )
      {
        v49 = glGetUniformLocation();
        *(_DWORD *)(*((_DWORD *)this + 18) + 192 * *((_DWORD *)this + 19) + 596) = v49;
      }
      if ( v49 >= 0 )
        glUniform4fv();
    }
  }
  return 0;
}
