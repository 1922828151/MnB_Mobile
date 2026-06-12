/*
 * func-name: _ZN16rglOpenGL_effectC2E21rglOpenGL_effect_type
 * func-address: 0x1e2a24
 * export-type: decompile
 * callers: 0x250290
 * callees: 0x512bc, 0x513b8, 0x51454, 0x51574, 0x515a4, 0x515ec, 0x51a48, 0x51b20, 0x51bec, 0x51c7c, 0x1e3014, 0x1e31c4, 0x1e3278, 0x1e3334, 0x235dcc, 0x236c64, 0x2374ec, 0x2383ac, 0x238454, 0x2386b4, 0x238774, 0x23a588, 0x23a5a8, 0x23a600, 0x352dec, 0x37e0a8, 0x3873cc, 0x388f90
 */

int __fastcall rglOpenGL_effect::rglOpenGL_effect(int a1, int a2)
{
  int v3; // r9
  bool v4; // zf
  TiXmlElement *i; // r2
  const char *v6; // r11
  size_t v7; // r0
  char *v8; // r0
  size_t v9; // r0
  char *v10; // r0
  rglOpenGL_effect *Shader; // r6
  rglOpenGL_effect *v12; // r0
  rglOpenGL_effect *v13; // r5
  rglOpenGL_effect *v14; // r0
  unsigned int Program; // r7
  rglOpenGL_effect *v16; // r0
  void *v17; // r5
  bool v18; // zf
  TiXmlNode *v21; // [sp+1Ch] [bp-304h]
  _BYTE v22[8]; // [sp+20h] [bp-300h] BYREF
  _DWORD v23[4]; // [sp+28h] [bp-2F8h] BYREF
  int v24; // [sp+38h] [bp-2E8h] BYREF
  _BYTE v25[8]; // [sp+40h] [bp-2E0h] BYREF
  char v26[8]; // [sp+48h] [bp-2D8h] BYREF
  _DWORD v27[4]; // [sp+50h] [bp-2D0h] BYREF
  _DWORD v28[13]; // [sp+60h] [bp-2C0h] BYREF
  void *v29; // [sp+94h] [bp-28Ch]
  _DWORD v30[13]; // [sp+A8h] [bp-278h] BYREF
  void *v31; // [sp+DCh] [bp-244h]
  char v32[256]; // [sp+F8h] [bp-228h] BYREF
  char dest[256]; // [sp+1F8h] [bp-128h] BYREF

  v3 = 0;
  *(_QWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 12) = a1 + 4;
  *(_DWORD *)(a1 + 16) = a1 + 4;
  *(_QWORD *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 36) = a1 + 28;
  *(_DWORD *)(a1 + 40) = a1 + 28;
  *(_QWORD *)(a1 + 52) = 0;
  *(_QWORD *)(a1 + 60) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_DWORD *)(a1 + 60) = a1 + 52;
  *(_DWORD *)(a1 + 64) = a1 + 52;
  *(_QWORD *)(a1 + 72) = 0;
  TiXmlDocument::TiXmlDocument((TiXmlDocument *)v30);
  if ( !a2 )
  {
    strcpy(dest, patch_folder_path);
    strcat(dest, "GLShaders/techniques.xml");
    TiXmlDocument::TiXmlDocument((TiXmlDocument *)v28, dest);
    TiXmlDocument::operator=(v30, v28);
    v28[0] = off_3D4248;
    v4 = v29 == &TiXmlString::nullrep_;
    if ( v29 != &TiXmlString::nullrep_ )
      v4 = v29 == 0;
    if ( !v4 )
      operator delete[](v29);
    TiXmlNode::~TiXmlNode((TiXmlNode *)v28);
  }
  TiXmlDocument::LoadFile(v30, 0);
  v27[2] = v30;
  TiXmlHandle::FirstChildElement((TiXmlHandle *)v27);
  if ( v27[0] && (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v27[0] + 48))(v27[0]) )
    v3 = (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v27[0] + 48))(v27[0]);
  *(_DWORD *)v26 = v3;
  TiXmlHandle::FirstChild((TiXmlHandle *)v25, v26);
  TiXmlHandle::FirstChild((TiXmlHandle *)&v24);
  if ( v24 )
  {
    if ( (*(int (__fastcall **)(int))(*(_DWORD *)v24 + 48))(v24) )
    {
      for ( i = (TiXmlElement *)(*(int (__fastcall **)(int))(*(_DWORD *)v24 + 48))(v24);
            i;
            i = (TiXmlElement *)TiXmlNode::NextSiblingElement(v21) )
      {
        v21 = i;
        v6 = (const char *)TiXmlElement::Attribute(i, "name");
        strcpy(dest, patch_folder_path);
        strcat(dest, "GLShadersOptimized/");
        v7 = strlen(dest);
        dest[v7] = 118;
        v8 = &dest[v7];
        v8[3] = 0;
        v8[2] = 95;
        v8[1] = 115;
        strcat(dest, v6);
        strcat(dest, ".glsl");
        strcpy(v32, patch_folder_path);
        strcat(v32, "GLShadersOptimized/");
        v9 = strlen(v32);
        v32[v9] = 102;
        v10 = &v32[v9];
        v10[2] = 95;
        v10[3] = 0;
        v10[1] = 115;
        strcat(v32, v6);
        strcat(v32, ".glsl");
        Shader = (rglOpenGL_effect *)glCreateShader();
        v23[3] = rglOpenGL_effect::load_glsl_from_file(Shader, dest);
        glShaderSource();
        v12 = (rglOpenGL_effect *)glCompileShader();
        rglOpenGL_effect::check_for_compile_errors(v12, dest, (unsigned int)Shader);
        v13 = (rglOpenGL_effect *)glCreateShader();
        v23[2] = rglOpenGL_effect::load_glsl_from_file(v13, v32);
        glShaderSource();
        v14 = (rglOpenGL_effect *)glCompileShader();
        rglOpenGL_effect::check_for_compile_errors(v14, v32, (unsigned int)v13);
        Program = glCreateProgram();
        glAttachShader();
        glAttachShader();
        v16 = (rglOpenGL_effect *)glLinkProgram();
        rglOpenGL_effect::check_for_linking_errors(v16, dest, v32, Program);
        sub_388F90(v23, v6, v22);
        *(_DWORD *)std::map<std::string,unsigned int>::operator[](a1 + 48, v23) = Program;
        v17 = (void *)(v23[0] - 12);
        if ( (int *)(v23[0] - 12) != &dword_2788890 && sub_37E0A8(v23[0] - 4, -1) <= 0 )
          operator delete(v17);
      }
    }
  }
  *(_DWORD *)(a1 + 80) = 0;
  v30[0] = off_3D4248;
  v18 = v31 == &TiXmlString::nullrep_;
  if ( v31 != &TiXmlString::nullrep_ )
    v18 = v31 == 0;
  if ( !v18 )
    operator delete[](v31);
  TiXmlNode::~TiXmlNode((TiXmlNode *)v30);
  return a1;
}
