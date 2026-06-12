/*
 * func-name: _ZN16rglOpenGL_effect7ReleaseEv
 * func-address: 0x1e3478
 * export-type: decompile
 * callers: 0x1e3440
 * callees: 0x514c0, 0x51e44, 0x1e5b78, 0x3546d0
 */

int __fastcall rglOpenGL_effect::Release(rglOpenGL_effect *this)
{
  char *v2; // r7
  int i; // r5
  char *v4; // r7
  int j; // r5
  char *v6; // r6
  int k; // r5
  int result; // r0

  v2 = (char *)this + 52;
  for ( i = *((_DWORD *)this + 15); (char *)i != v2; i = sub_3546D0(i) )
    glDeleteProgram();
  std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_erase(
    (char *)this + 48,
    *((_DWORD *)this + 14));
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = v2;
  *((_DWORD *)this + 16) = v2;
  v4 = (char *)this + 4;
  *((_DWORD *)this + 17) = 0;
  for ( j = *((_DWORD *)this + 3); (char *)j != v4; j = sub_3546D0(j) )
    glDeleteShader();
  std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_erase(
    this,
    *((_DWORD *)this + 2));
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = v4;
  *((_DWORD *)this + 4) = v4;
  *((_DWORD *)this + 5) = 0;
  v6 = (char *)this + 28;
  for ( k = *((_DWORD *)this + 9); (char *)k != v6; k = sub_3546D0(k) )
    glDeleteShader();
  std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_erase(
    (char *)this + 24,
    *((_DWORD *)this + 8));
  result = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = v6;
  *((_DWORD *)this + 10) = v6;
  *((_DWORD *)this + 11) = 0;
  return result;
}
