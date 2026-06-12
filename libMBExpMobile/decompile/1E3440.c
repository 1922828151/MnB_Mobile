/*
 * func-name: _ZN16rglOpenGL_effectD2Ev
 * func-address: 0x1e3440
 * export-type: decompile
 * callers: 0x24ef58, 0x250290
 * callees: 0x1e3478, 0x1e5b78
 */

void __fastcall rglOpenGL_effect::~rglOpenGL_effect(rglOpenGL_effect *this)
{
  rglOpenGL_effect::Release(this);
  std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_erase(
    (char *)this + 48,
    *((_DWORD *)this + 14));
  std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_erase(
    (char *)this + 24,
    *((_DWORD *)this + 8));
  std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_erase(
    this,
    *((_DWORD *)this + 2));
}
