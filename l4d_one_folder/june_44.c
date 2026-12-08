  if (pcVar2 != (char *)0x0) {
    _Dst = pcVar2 + 4;
    *_Dst = '\0';
    pcVar2[0] = '\x01';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    iVar4 = unaff_ESI + 0x10;
    local_c = 1;
    puVar6 = (undefined4 *)(unaff_ESI + 0x58);
    __strcats(_Dst,0x351,3,"LC_COLLATE",&DAT_10464d34,*puVar6);
    local_10 = &PTR_s_LC_COLLATE_104770d4;
    do {
      eVar3 = _strcat_s(_Dst,0x351,";");
      if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      iVar4 = _strcmp((char *)*puVar6,*(char **)(iVar4 + 0x58));
      if (iVar4 != 0) {
        bVar1 = false;
      }
      local_c = local_c + 1;
      local_10 = local_10 + 3;
      iVar4 = local_c * 0x10 + unaff_ESI;
      puVar6 = (undefined4 *)(iVar4 + 0x48);
      __strcats(_Dst,0x351,3,*local_10,&DAT_10464d34,*puVar6);
    } while ((int)local_10 < 0x10477104);
    if (bVar1) {
      FUN_100012f0(pcVar2);
      if (*(LONG **)(unaff_ESI + 0x50) != (LONG *)0x0) {
        LVar5 = InterlockedDecrement(*(LONG **)(unaff_ESI + 0x50));
        if (LVar5 == 0) {
          FUN_100012f0(*(undefined4 *)(unaff_ESI + 0x50));
        }
      }
      if (*(LONG **)(unaff_ESI + 0x54) != (LONG *)0x0) {
        LVar5 = InterlockedDecrement(*(LONG **)(unaff_ESI + 0x54));
        if (LVar5 == 0) {
          FUN_100012f0(*(undefined4 *)(unaff_ESI + 0x54));
        }
      }
      _Dst = *(char **)(unaff_ESI + 0x68);
      *(undefined4 *)(unaff_ESI + 0x50) = 0;
      *(undefined4 *)(unaff_ESI + 0x48) = 0;
    }
    else {
      if (*(LONG **)(unaff_ESI + 0x50) != (LONG *)0x0) {
        LVar5 = InterlockedDecrement(*(LONG **)(unaff_ESI + 0x50));
        if (LVar5 == 0) {
          FUN_100012f0(*(undefined4 *)(unaff_ESI + 0x50));
        }
      }
      if (*(LONG **)(unaff_ESI + 0x54) != (LONG *)0x0) {
        LVar5 = InterlockedDecrement(*(LONG **)(unaff_ESI + 0x54));
        if (LVar5 == 0) {
          FUN_100012f0(*(undefined4 *)(unaff_ESI + 0x54));
        }
      }
      *(char **)(unaff_ESI + 0x50) = pcVar2;
      *(char **)(unaff_ESI + 0x48) = _Dst;
    }
    *(undefined4 *)(unaff_ESI + 0x4c) = 0;
    *(undefined4 *)(unaff_ESI + 0x54) = 0;
  }
  return _Dst;
}



// Library Function - Single Match
//  __expandlocale
// 
// Library: Visual Studio 2005 Release

void __expandlocale(char *param_1,char *param_2,rsize_t param_3,undefined2 *param_4,
                   undefined4 *param_5)

{
  wchar_t *_Src;
  wchar_t *_Str1;
  wchar_t *_LpCodePage;
  _ptiddata p_Var1;
  char *_Str1_00;
  errno_t eVar2;
  size_t sVar3;
  int iVar4;
  BOOL BVar5;
  size_t local_b8;
  undefined1 local_98 [52];
  undefined1 local_64 [92];
  uint local_8;
  
  local_8 = DAT_104dc240 ^ (uint)local_64;
  p_Var1 = __getptd();
  _Src = (p_Var1->_setloc_data)._cachein + 6;
  _Str1 = (p_Var1->_setloc_data)._cachein + 8;
  _LpCodePage = (p_Var1->_setloc_data)._cachein + 2;
  _Str1_00 = (char *)((int)(p_Var1->_setloc_data)._cachein + 0x93);
  if (((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) && (param_3 != 0)) {
    if ((*param_1 == 'C') && (param_1[1] == '\0')) {
      eVar2 = _strcpy_s(param_2,param_3,"C");
      if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      if (param_4 != (undefined2 *)0x0) {
        *param_4 = 0;
        param_4[1] = 0;
        param_4[2] = 0;
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = 0;
      }
    }
    else {
      sVar3 = _strlen(param_1);
      if ((0x82 < sVar3) ||
         ((iVar4 = _strcmp(_Str1_00,param_1), iVar4 != 0 &&
          (iVar4 = _strcmp((char *)_Str1,param_1), iVar4 != 0)))) {
        local_b8 = 0;
        iVar4 = ___lc_strtolc(local_98,param_1);
        if ((iVar4 != 0) ||
           (BVar5 = ___get_qualified_locale
                              ((LPLC_STRINGS)local_98,(UINT *)_LpCodePage,(LPLC_STRINGS)local_98),
           BVar5 == 0)) goto LAB_10328a88;
        *(uint *)_Src = (uint)(ushort)(p_Var1->_setloc_data)._cachein[4];
        ___lc_lctostr(_Str1_00,0x83,local_98);
        if ((*param_1 == '\0') || (0x82 < sVar3)) {
          param_1 = "";
          sVar3 = local_b8;
        }
        eVar2 = _strncpy_s((char *)_Str1,0x83,param_1,sVar3 + 1);
        if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      if (param_4 != (undefined2 *)0x0) {
        _memcpy(param_4,_LpCodePage,6);
      }
      if (param_5 != (undefined4 *)0x0) {
        _memcpy(param_5,_Src,4);
      }
      eVar2 = _strcpy_s(param_2,param_3,_Str1_00);
      if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
LAB_10328a88:
  __security_check_cookie(local_8 ^ (uint)local_64);
  return;
}



// Library Function - Single Match
//  __setlocale_set_cat
// 
// Library: Visual Studio 2005 Release

void __thiscall __setlocale_set_cat(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  _ptiddata p_Var3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  errno_t eVar7;
  wchar_t *pwVar8;
  BOOL BVar9;
  uint uVar10;
  LONG LVar11;
  int unaff_ESI;
  wchar_t *pwVar12;
  undefined1 local_1c8 [8];
  int local_1c0;
  undefined4 local_1b8;
  ushort local_1b4 [4];
  uint local_1ac;
  undefined *local_1a8;
  void *local_1a0;
  undefined4 local_19c;
  uint *local_198;
  undefined4 *local_194;
  int local_190;
  WORD local_18c [128];
  char local_8c [20];
  undefined1 local_78 [112];
  uint local_8;
  
  local_8 = DAT_104dc240 ^ (uint)local_78;
  p_Var3 = __getptd();
  pwVar12 = (p_Var3->_setloc_data)._cacheout + 9;
  iVar4 = __expandlocale(param_1,local_8c,0x83,local_1b4,&local_19c,param_2);
  if (iVar4 != 0) {
    iVar4 = param_2 * 0x10 + unaff_ESI;
    iVar5 = _strcmp(local_8c,*(char **)(iVar4 + 0x48));
    if (iVar5 != 0) {
      sVar6 = _strlen(local_8c);
      local_190 = sVar6 + 5;
      local_194 = (undefined4 *)FUN_10001310(local_190);
      if (local_194 != (undefined4 *)0x0) {
        local_1a8 = *(undefined **)(iVar4 + 0x48);
        local_198 = (uint *)(unaff_ESI + 0xc + param_2 * 4);
        local_1ac = *local_198;
        local_1a0 = (void *)((param_2 + 6) * 6 + unaff_ESI);
        _memcpy(local_1c8,local_1a0,6);
        local_1b8 = *(undefined4 *)(unaff_ESI + 4);
        eVar7 = _strcpy_s((char *)(local_194 + 1),local_190 - 4,local_8c);
        if (eVar7 != 0) {
                    // WARNING: Subroutine does not return
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        *(undefined4 **)(iVar4 + 0x48) = local_194 + 1;
        *local_198 = (uint)local_1b4[0];
        _memcpy(local_1a0,local_1b4,6);
        if (param_2 == 2) {
          local_190 = 0;
          *(undefined4 *)(unaff_ESI + 4) = local_19c;
          pwVar8 = pwVar12;
          iVar5 = *(int *)((p_Var3->_setloc_data)._cacheout + 0x19);
          local_1a0 = *(void **)((p_Var3->_setloc_data)._cacheout + 0x1b);
          do {
            if (*(int *)(unaff_ESI + 4) == *(int *)pwVar8) {
              if (local_190 != 0) {
                pwVar8 = pwVar12 + local_190 * 4;
                *(int *)pwVar12 = *(int *)pwVar8;
                *(int *)((p_Var3->_setloc_data)._cacheout + 0xb) = *(int *)(pwVar8 + 2);
                *(int *)pwVar8 = iVar5;
                *(void **)(pwVar8 + 2) = local_1a0;
              }
              break;
            }
            local_1c0 = *(int *)pwVar8;
            local_190 = local_190 + 1;
            *(int *)pwVar8 = iVar5;
            pvVar2 = *(void **)(pwVar8 + 2);
            *(void **)(pwVar8 + 2) = local_1a0;
            pwVar8 = pwVar8 + 4;
            iVar5 = local_1c0;
            local_1a0 = pvVar2;
          } while (local_190 < 5);
          if (local_190 == 5) {
            BVar9 = ___crtGetStringTypeA
                              ((_locale_t)0x0,1,
                               "\x01\x02\x03\x04\x05\x06\a\b\t\n\v\f\r\x0e\x0f\x10\x11\x12\x13\x14\x15\x16\x17\x18\x19\x1a\x1b\x1c\x1d\x1e\x1f !\"#$%&\'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\\]^_`abcdefghijklmnopqrstuvwxyz{|}~\x7f"
                               ,0x7f,local_18c,*(int *)(unaff_ESI + 4),*(BOOL *)(unaff_ESI + 0x14));
            if (BVar9 == 0) {
              (p_Var3->_setloc_data)._cacheout[0xb] = L'\0';
              (p_Var3->_setloc_data)._cacheout[0xc] = L'\0';
            }
            else {
              uVar10 = 0;
              do {
                local_18c[uVar10] = local_18c[uVar10] & 0x1ff;
                uVar10 = uVar10 + 1;
              } while (uVar10 < 0x7f);
              iVar5 = _memcmp(local_18c,PTR_DAT_104dc270,0xfe);
              *(uint *)((p_Var3->_setloc_data)._cacheout + 0xb) = (uint)(iVar5 == 0);
            }
            *(int *)pwVar12 = *(int *)(unaff_ESI + 4);
          }
          *(undefined4 *)(unaff_ESI + 0xa8) =
               *(undefined4 *)((p_Var3->_setloc_data)._cacheout + 0xb);
        }
        if (param_2 == 1) {
          *(undefined4 *)(unaff_ESI + 8) = local_19c;
        }
        iVar5 = (**(code **)(&DAT_104770d0 + param_2 * 0xc))();
        if (iVar5 == 0) {
          if (local_1a8 != &DAT_104dcba8) {
            puVar1 = (undefined4 *)((param_2 + 5) * 0x10 + unaff_ESI);
            LVar11 = InterlockedDecrement((LONG *)*puVar1);
            if (LVar11 == 0) {
              FUN_100012f0(*puVar1);
              FUN_100012f0(*(undefined4 *)(iVar4 + 0x54));
              *(undefined4 *)(iVar4 + 0x4c) = 0;
            }
          }
          *local_194 = 1;
          *(undefined4 **)((param_2 + 5) * 0x10 + unaff_ESI) = local_194;
        }
        else {
          *(undefined **)(iVar4 + 0x48) = local_1a8;
          FUN_100012f0(local_194);
          *local_198 = local_1ac;
          *(undefined4 *)(unaff_ESI + 4) = local_1b8;
        }
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)local_78);
  return;
}



// Library Function - Single Match
//  __setlocale_nolock
// 
// Library: Visual Studio 2005 Release

void __fastcall __setlocale_nolock(char *param_1,int param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  errno_t eVar5;
  int iVar6;
  int iVar7;
  undefined **ppuVar8;
  undefined4 *puVar9;
  int local_98;
  int local_90;
  char local_8c [20];
  undefined1 local_78 [112];
  uint local_8;
  
  local_8 = DAT_104dc240 ^ (uint)local_78;
  iVar7 = 0;
  if (param_3 != 0) {
    if (param_1 != (char *)0x0) {
      __setlocale_set_cat(param_3);
    }
    goto LAB_10328f4c;
  }
  bVar1 = true;
  local_90 = 0;
  if (param_1 != (char *)0x0) {
    if (((*param_1 == 'L') && (param_1[1] == 'C')) && (param_1[2] == '_')) {
      do {
        pcVar2 = _strpbrk(param_1,"=;");
        if (((pcVar2 == (char *)0x0) || (sVar3 = (int)pcVar2 - (int)param_1, sVar3 == 0)) ||
           (*pcVar2 == ';')) goto LAB_10328f4c;
        local_98 = 1;
        ppuVar8 = &PTR_s_LC_COLLATE_104770d4;
        do {
          iVar7 = _strncmp(*ppuVar8,param_1,sVar3);
          if ((iVar7 == 0) && (sVar4 = _strlen(*ppuVar8), sVar3 == sVar4)) break;
          local_98 = local_98 + 1;
          ppuVar8 = ppuVar8 + 3;
        } while ((int)ppuVar8 < 0x10477105);
        pcVar2 = pcVar2 + 1;
        sVar3 = _strcspn(pcVar2,";");
        if ((sVar3 == 0) && (*pcVar2 != ';')) goto LAB_10328f4c;
        if (local_98 < 6) {
          eVar5 = _strncpy_s(local_8c,0x83,pcVar2,sVar3);
          if (eVar5 != 0) {
                    // WARNING: Subroutine does not return
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          local_8c[sVar3] = '\0';
          iVar7 = __setlocale_set_cat(local_98);
          if (iVar7 != 0) {
            local_90 = local_90 + 1;
          }
        }
      } while ((pcVar2[sVar3] != '\0') && (param_1 = pcVar2 + sVar3 + 1, *param_1 != '\0'));
    }
    else {
      iVar6 = __expandlocale(param_1,local_8c,0x83,0,0,0);
      if (iVar6 == 0) goto LAB_10328f4c;
      puVar9 = (undefined4 *)(param_2 + 0x48);
      do {
        if (iVar7 != 0) {
          iVar6 = _strcmp(local_8c,(char *)*puVar9);
          if ((iVar6 == 0) || (iVar6 = __setlocale_set_cat(iVar7), iVar6 != 0)) {
            local_90 = local_90 + 1;
          }
          else {
            bVar1 = false;
          }
        }
        iVar7 = iVar7 + 1;
        puVar9 = puVar9 + 4;
      } while (iVar7 < 6);
      if (bVar1) goto LAB_10328f47;
    }
    if (local_90 == 0) goto LAB_10328f4c;
  }
LAB_10328f47:
  __setlocale_get_all();
LAB_10328f4c:
  __security_check_cookie(local_8 ^ (uint)local_78);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _setlocale
// 
// Library: Visual Studio 2005 Release

char * __cdecl _setlocale(int _Category,char *_Locale)

{
  undefined4 *puVar1;
  _ptiddata p_Var2;
  int iVar3;
  int iVar4;
  char *local_24;
  
  local_24 = (char *)0x0;
  if ((uint)_Category < 6) {
    p_Var2 = __getptd();
    ___updatetlocinfo();
    p_Var2->_ownlocale = p_Var2->_ownlocale | 0x10;
    iVar3 = FUN_10001270(0xd8,1);
    if (iVar3 != 0) {
      __lock(0xc);
      __copytlocinfo_nolock();
      FUN_1032908c();
      local_24 = (char *)__setlocale_nolock(_Category);
      if (local_24 == (char *)0x0) {
        ___removelocaleref(iVar3);
        ___freetlocinfo(iVar3);
      }
      else {
        if (_Locale != (char *)0x0) {
          iVar4 = _strcmp(_Locale,&DAT_104dcba8);
          if (iVar4 != 0) {
            DAT_10588734 = 1;
          }
        }
        __lock(0xc);
        __updatetlocinfoEx_nolock();
        ___removelocaleref(iVar3);
        if (((p_Var2->_ownlocale & 2) == 0) && (((byte)DAT_104dcba0 & 1) == 0)) {
          __updatetlocinfoEx_nolock();
          _memcpy(&DAT_10588a94,PTR_DAT_104dcc88 + 0xc,0x18);
          sync_legacy_variables_lk();
        }
        FUN_10329098();
      }
    }
    FUN_103290c9();
  }
  else {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    local_24 = (char *)0x0;
  }
  return local_24;
}



void FUN_1032908c(void)

{
  FUN_103321bd(0xc);
  return;
}



void FUN_10329098(void)

{
  FUN_103321bd(0xc);
  return;
}



void FUN_103290c9(void)

{
  int unaff_ESI;
  
  *(uint *)(unaff_ESI + 0x70) = *(uint *)(unaff_ESI + 0x70) & 0xffffffef;
  return;
}



// Library Function - Single Match
//  _fastzero_I
// 
// Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2019

void __cdecl fastzero_I(undefined1 (*param_1) [16],uint param_2)

{
  param_2 = param_2 >> 7;
  do {
    *param_1 = (undefined1  [16])0x0;
    param_1[1] = (undefined1  [16])0x0;
    param_1[2] = (undefined1  [16])0x0;
    param_1[3] = (undefined1  [16])0x0;
    param_1[4] = (undefined1  [16])0x0;
    param_1[5] = (undefined1  [16])0x0;
    param_1[6] = (undefined1  [16])0x0;
    param_1[7] = (undefined1  [16])0x0;
    param_1 = param_1 + 8;
    param_2 = param_2 - 1;
  } while (param_2 != 0);
  return;
}



// Library Function - Single Match
//  __VEC_memzero
// 
// Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2008 Debug, Visual
// Studio 2008 Release

undefined1 * __VEC_memzero(undefined1 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  uVar2 = (int)param_1 >> 0x1f;
  iVar3 = (((uint)param_1 ^ uVar2) - uVar2 & 0xf ^ uVar2) - uVar2;
  if (iVar3 == 0) {
    uVar2 = param_3 & 0x7f;
    if (param_3 != uVar2) {
      fastzero_I(param_1,param_3 - uVar2);
    }
    if (uVar2 != 0) {
      puVar4 = param_1 + (param_3 - uVar2);
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
    }
  }
  else {
    iVar3 = 0x10 - iVar3;
    puVar4 = param_1;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    __VEC_memzero(param_1 + iVar3,0,param_3 - iVar3);
  }
  return param_1;
}



// Library Function - Single Match
//  __flsbuf
// 
// Library: Visual Studio 2005 Release

int __cdecl __flsbuf(int _Ch,FILE *_File)

{
  char *_Buf;
  char *pcVar1;
  FILE *_File_00;
  undefined4 *puVar2;
  int iVar3;
  undefined *puVar4;
  int unaff_EDI;
  uint uVar5;
  longlong lVar6;
  uint local_8;
  
  _File_00 = _File;
  _File = (FILE *)__fileno(_File);
  uVar5 = _File_00->_flag;
  if ((uVar5 & 0x82) == 0) {
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 9;
LAB_103291ec:
    _File_00->_flag = _File_00->_flag | 0x20;
    return -1;
  }
  if ((uVar5 & 0x40) != 0) {
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x22;
    goto LAB_103291ec;
  }
  if ((uVar5 & 1) != 0) {
    _File_00->_cnt = 0;
    if ((uVar5 & 0x10) == 0) {
      _File_00->_flag = uVar5 | 0x20;
      return -1;
    }
    _File_00->_ptr = _File_00->_base;
    _File_00->_flag = uVar5 & 0xfffffffe;
  }
  uVar5 = _File_00->_flag;
  _File_00->_flag = uVar5 & 0xffffffef | 2;
  _File_00->_cnt = 0;
  local_8 = 0;
  if (((uVar5 & 0x10c) == 0) &&
     (((iVar3 = FUN_1033503e(), _File_00 != (FILE *)(iVar3 + 0x20) &&
       (iVar3 = FUN_1033503e(), _File_00 != (FILE *)(iVar3 + 0x40))) ||
      (iVar3 = __isatty((int)_File), iVar3 == 0)))) {
    __getbuf(_File_00);
  }
  if ((_File_00->_flag & 0x108) == 0) {
    uVar5 = 1;
    local_8 = __write((int)_File,&_Ch,1);
  }
  else {
    _Buf = _File_00->_base;
    pcVar1 = _File_00->_ptr;
    _File_00->_ptr = _Buf + 1;
    uVar5 = (int)pcVar1 - (int)_Buf;
    _File_00->_cnt = _File_00->_bufsiz + -1;
    if ((int)uVar5 < 1) {
      if ((_File == (FILE *)0xffffffff) || (_File == (FILE *)0xfffffffe)) {
        puVar4 = &DAT_104dce48;
      }
      else {
        puVar4 = (undefined *)(((uint)_File & 0x1f) * 0x38 + (&DAT_1058a1e0)[(int)_File >> 5]);
      }
      if (((puVar4[4] & 0x20) != 0) &&
         (lVar6 = __lseeki64((int)_File,0x200000000,unaff_EDI), lVar6 == -1)) goto LAB_10329312;
    }
    else {
      local_8 = __write((int)_File,_Buf,uVar5);
    }
    *_File_00->_base = (char)_Ch;
  }
  if (local_8 == uVar5) {
    return _Ch & 0xff;
  }
LAB_10329312:
  _File_00->_flag = _File_00->_flag | 0x20;
  return -1;
}



// Library Function - Single Match
//  _write_char
// 
// Library: Visual Studio 2005 Release

void __cdecl write_char(void)

{
  int *piVar1;
  byte in_AL;
  uint uVar2;
  FILE *in_ECX;
  int *unaff_ESI;
  
  if (((in_ECX->_flag & 0x40) == 0) || (in_ECX->_base != (char *)0x0)) {
    piVar1 = &in_ECX->_cnt;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      uVar2 = __flsbuf((int)(char)in_AL,in_ECX);
    }
    else {
      *in_ECX->_ptr = in_AL;
      in_ECX->_ptr = in_ECX->_ptr + 1;
      uVar2 = (uint)in_AL;
    }
    if (uVar2 == 0xffffffff) {
      *unaff_ESI = -1;
      return;
    }
  }
  *unaff_ESI = *unaff_ESI + 1;
  return;
}



// Library Function - Single Match
//  _write_multi_char
// 
// Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
// Visual Studio 2010 Release

void __cdecl write_multi_char(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    write_char();
  } while (*in_EAX != -1);
  return;
}



// Library Function - Single Match
//  _write_string
// 
// Library: Visual Studio 2005 Release

void __cdecl write_string(int param_1)

{
  int *in_EAX;
  int *piVar1;
  int unaff_EDI;
  
  if (((*(byte *)(unaff_EDI + 0xc) & 0x40) == 0) || (*(int *)(unaff_EDI + 8) != 0)) {
    while (0 < param_1) {
      param_1 = param_1 + -1;
      write_char();
      if (*in_EAX == -1) {
        piVar1 = (int *)FUN_10329ec2();
        if (*piVar1 != 0x2a) {
          return;
        }
        write_char();
      }
    }
  }
  else {
    *in_EAX = *in_EAX + param_1;
  }
  return;
}



void FUN_103293c9(FILE *param_1,byte *param_2,localeinfo_struct *param_3,wchar_t *param_4)

{
  byte bVar1;
  wchar_t _WCh;
  short *psVar2;
  int *piVar3;
  ulonglong uVar4;
  FILE *pFVar5;
  wchar_t *pwVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined *puVar10;
  code *pcVar11;
  errno_t eVar12;
  int extraout_ECX;
  byte *pbVar13;
  wchar_t *pwVar14;
  undefined1 *puVar15;
  bool bVar16;
  longlong lVar17;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  int local_270;
  int local_26c [2];
  undefined1 *local_264;
  localeinfo_struct local_260;
  int local_258;
  char local_254;
  wchar_t *local_250;
  int local_24c;
  int local_248;
  byte *local_244;
  int local_240;
  int local_23c;
  int local_238;
  undefined1 local_234;
  char local_233;
  int local_230;
  FILE *local_22c;
  wchar_t *local_228;
  undefined1 *local_224;
  wchar_t *local_220;
  int local_21c;
  byte local_215;
  uint local_214;
  undefined1 local_210 [20];
  undefined1 local_1fc [491];
  undefined2 local_11;
  uint local_8;
  
  local_8 = DAT_104dc240 ^ (uint)local_1fc;
  local_22c = param_1;
  local_228 = param_4;
  local_248 = 0;
  local_214 = 0;
  local_23c = 0;
  local_21c = 0;
  local_238 = 0;
  local_24c = 0;
  local_240 = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_260,param_3);
  if (local_22c != (FILE *)0x0) {
    if ((local_22c->_flag & 0x40) == 0) {
      iVar8 = __fileno(local_22c);
      if ((iVar8 == -1) || (iVar8 = __fileno(local_22c), iVar8 == -2)) {
        puVar10 = &DAT_104dce48;
      }
      else {
        iVar8 = __fileno(local_22c);
        uVar9 = __fileno(local_22c);
        puVar10 = (undefined *)((uVar9 & 0x1f) * 0x38 + (&DAT_1058a1e0)[iVar8 >> 5]);
      }
      if ((puVar10[0x24] & 0x7f) == 0) {
        iVar8 = __fileno(local_22c);
        if ((iVar8 == -1) || (iVar8 = __fileno(local_22c), iVar8 == -2)) {
          puVar10 = &DAT_104dce48;
        }
        else {
          iVar8 = __fileno(local_22c);
          uVar9 = __fileno(local_22c);
          puVar10 = (undefined *)((uVar9 & 0x1f) * 0x38 + (&DAT_1058a1e0)[iVar8 >> 5]);
        }
        if ((puVar10[0x24] & 0x80) == 0) goto LAB_10329507;
      }
    }
    else {
LAB_10329507:
      if (param_2 != (byte *)0x0) {
        local_215 = *param_2;
        local_230 = 0;
        local_224 = (undefined1 *)0x0;
        local_250 = (wchar_t *)0x0;
        iVar8 = 0;
        if (local_215 != 0) {
          while( true ) {
            pbVar13 = param_2 + 1;
            local_244 = pbVar13;
            if (local_230 < 0) break;
            if ((byte)(local_215 - 0x20) < 0x59) {
              uVar9 = (byte)(&DAT_10477190)[(char)local_215] & 0xf;
            }
            else {
              uVar9 = 0;
            }
            local_270 = (int)(char)(&DAT_104771b0)[uVar9 * 8 + iVar8] >> 4;
            switch(local_270) {
            case 0:
switchD_1032956b_caseD_0:
              local_240 = 0;
              iVar8 = __isleadbyte_l((uint)local_215,&local_260);
              if (iVar8 != 0) {
                write_char();
                local_244 = param_2 + 2;
                if (*pbVar13 == 0) {
LAB_10329cfe:
                  puVar7 = (undefined4 *)FUN_10329ec2();
                  *puVar7 = 0x16;
                  goto LAB_10329439;
                }
              }
              write_char();
              break;
            case 1:
              local_21c = -1;
              local_274 = 0;
              local_24c = 0;
              local_23c = 0;
              local_238 = 0;
              local_214 = 0;
              local_240 = 0;
              break;
            case 2:
              if (local_215 == 0x20) {
                local_214 = local_214 | 2;
              }
              else if (local_215 == 0x23) {
                local_214 = local_214 | 0x80;
              }
              else if (local_215 == 0x2b) {
                local_214 = local_214 | 1;
              }
              else if (local_215 == 0x2d) {
                local_214 = local_214 | 4;
              }
              else if (local_215 == 0x30) {
                local_214 = local_214 | 8;
              }
              break;
            case 3:
              if (local_215 == 0x2a) {
                local_228 = param_4 + 2;
                local_23c = *(int *)param_4;
                if (local_23c < 0) {
                  local_214 = local_214 | 4;
                  local_23c = -local_23c;
                }
              }
              else {
                local_23c = local_23c * 10 + -0x30 + (int)(char)local_215;
              }
              break;
            case 4:
              local_21c = 0;
              break;
            case 5:
              if (local_215 == 0x2a) {
                local_228 = param_4 + 2;
                local_21c = *(int *)param_4;
                if (local_21c < 0) {
                  local_21c = -1;
                }
              }
              else {
                local_21c = local_21c * 10 + -0x30 + (int)(char)local_215;
              }
              break;
            case 6:
              if (local_215 == 0x49) {
                bVar1 = *pbVar13;
                if ((bVar1 == 0x36) && (param_2[2] == 0x34)) {
                  local_214 = local_214 | 0x8000;
                  local_244 = param_2 + 3;
                }
                else if ((bVar1 == 0x33) && (param_2[2] == 0x32)) {
                  local_214 = local_214 & 0xffff7fff;
                  local_244 = param_2 + 3;
                }
                else if (((((bVar1 != 100) && (bVar1 != 0x69)) && (bVar1 != 0x6f)) &&
                         ((bVar1 != 0x75 && (bVar1 != 0x78)))) && (bVar1 != 0x58)) {
                  local_270 = 0;
                  goto switchD_1032956b_caseD_0;
                }
              }
              else if (local_215 == 0x68) {
                local_214 = local_214 | 0x20;
              }
              else if (local_215 == 0x6c) {
                if (*pbVar13 == 0x6c) {
                  local_214 = local_214 | 0x1000;
                  local_244 = param_2 + 2;
                }
                else {
                  local_214 = local_214 | 0x10;
                }
              }
              else if (local_215 == 0x77) {
                local_214 = local_214 | 0x800;
              }
              break;
            case 7:
              if ((char)local_215 < 'e') {
                if (local_215 == 100) {
LAB_1032994a:
                  local_214 = local_214 | 0x40;
LAB_1032994e:
                  local_224 = (undefined1 *)0xa;
                  goto LAB_10329955;
                }
                if ((char)local_215 < 'T') {
                  if (local_215 == 0x53) {
                    if ((local_214 & 0x830) == 0) {
                      local_214 = local_214 | 0x800;
                    }
                    goto LAB_103297d3;
                  }
                  if (local_215 != 0x41) {
                    if (local_215 == 0x43) {
                      if ((local_214 & 0x830) == 0) {
                        local_214 = local_214 | 0x800;
                      }
                      goto LAB_10329830;
                    }
                    if ((local_215 != 0x45) && (local_215 != 0x47)) goto LAB_10329bcd;
                  }
                  local_215 = local_215 + 0x20;
                  local_274 = 1;
LAB_1032978c:
                  local_214 = local_214 | 0x40;
                  local_264 = (undefined1 *)0x200;
                  pwVar14 = (wchar_t *)local_210;
                  puVar15 = local_264;
                  pwVar6 = (wchar_t *)local_210;
                  if (local_21c < 0) {
                    local_21c = 6;
                  }
                  else if (local_21c == 0) {
                    if (local_215 == 0x67) {
                      local_21c = 1;
                    }
                  }
                  else {
                    if (0x200 < local_21c) {
                      local_21c = 0x200;
                    }
                    if (0xa3 < local_21c) {
                      puVar15 = (undefined1 *)(local_21c + 0x15d);
                      local_220 = (wchar_t *)local_210;
                      local_250 = (wchar_t *)FUN_10001310(puVar15);
                      pwVar14 = local_250;
                      pwVar6 = local_250;
                      if (local_250 == (wchar_t *)0x0) {
                        local_21c = 0xa3;
                        pwVar14 = (wchar_t *)local_210;
                        puVar15 = local_264;
                        pwVar6 = local_220;
                      }
                    }
                  }
                  local_220 = pwVar6;
                  local_264 = puVar15;
                  local_27c = *(undefined4 *)param_4;
                  local_228 = param_4 + 4;
                  local_278 = *(undefined4 *)(param_4 + 2);
                  pcVar11 = (code *)FUN_1032ae9b(PTR_LAB_104dc408,&local_27c,pwVar14,local_264,
                                                 (int)(char)local_215,local_21c,local_274,&local_260
                                                );
                  (*pcVar11)();
                  uVar9 = local_214 & 0x80;
                  if ((uVar9 != 0) && (local_21c == 0)) {
                    pcVar11 = (code *)FUN_1032ae9b(PTR_LAB_104dc414,pwVar14,&local_260);
                    (*pcVar11)();
                  }
                  if ((local_215 == 0x67) && (uVar9 == 0)) {
                    pcVar11 = (code *)FUN_1032ae9b(PTR_LAB_104dc410,pwVar14,&local_260);
                    (*pcVar11)();
                  }
                  if ((char)*pwVar14 == '-') {
                    local_214 = local_214 | 0x100;
                    pwVar14 = (wchar_t *)((int)pwVar14 + 1);
                    local_220 = pwVar14;
                  }
                }
                else {
                  if (local_215 == 0x58) goto LAB_10329a55;
                  if (local_215 != 0x5a) {
                    if (local_215 == 0x61) goto LAB_1032978c;
                    if (local_215 != 99) goto LAB_10329bcd;
LAB_10329830:
                    local_228 = param_4 + 2;
                    if ((local_214 & 0x810) == 0) {
                      local_210[0] = (char)*param_4;
                      local_224 = (undefined1 *)0x1;
                    }
                    else {
                      eVar12 = _wctomb_s((int *)&local_224,local_210,0x200,*param_4);
                      if (eVar12 != 0) {
                        local_24c = 1;
                      }
                    }
                    local_220 = (wchar_t *)local_210;
                    goto LAB_10329bcd;
                  }
                  psVar2 = *(short **)param_4;
                  local_228 = param_4 + 2;
                  if ((psVar2 != (short *)0x0) &&
                     (local_220 = *(wchar_t **)(psVar2 + 2), local_220 != (wchar_t *)0x0)) {
                    local_224 = (undefined1 *)(int)*psVar2;
                    if ((local_214 & 0x800) == 0) {
                      local_240 = 0;
                    }
                    else {
                      local_224 = (undefined1 *)((int)local_224 / 2);
                      local_240 = 1;
                    }
                    goto LAB_10329bca;
                  }
                  local_220 = (wchar_t *)PTR_DAT_104dc274;
                  pwVar14 = (wchar_t *)PTR_DAT_104dc274;
                }
                local_224 = (undefined1 *)_strlen((char *)pwVar14);
LAB_10329bca:
LAB_10329bcd:
                if (local_24c == 0) {
                  if ((local_214 & 0x40) != 0) {
                    if ((local_214 & 0x100) == 0) {
                      if ((local_214 & 1) == 0) {
                        if ((local_214 & 2) == 0) goto LAB_10329c03;
                        local_234 = 0x20;
                      }
                      else {
                        local_234 = 0x2b;
                      }
                    }
                    else {
                      local_234 = 0x2d;
                    }
                    local_238 = 1;
                  }
LAB_10329c03:
                  iVar8 = (local_23c - (int)local_224) - local_238;
                  if ((local_214 & 0xc) == 0) {
                    write_multi_char(0x20,iVar8,local_22c);
                  }
                  pFVar5 = local_22c;
                  write_string(local_238);
                  if (((local_214 & 8) != 0) && ((local_214 & 4) == 0)) {
                    write_multi_char(0x30,iVar8,pFVar5);
                  }
                  if ((local_240 == 0) || ((int)local_224 < 1)) {
                    write_string(local_224);
                  }
                  else {
                    local_264 = local_224;
                    pwVar14 = local_220;
                    do {
                      _WCh = *pwVar14;
                      local_264 = local_264 + -1;
                      pwVar14 = pwVar14 + 1;
                      eVar12 = _wctomb_s(local_26c,(char *)((int)&local_11 + 1),6,_WCh);
                      if ((eVar12 != 0) || (local_26c[0] == 0)) {
                        local_230 = -1;
                        break;
                      }
                      write_string(local_26c[0]);
                    } while (local_264 != (undefined1 *)0x0);
                  }
                  if ((-1 < local_230) && ((local_214 & 4) != 0)) {
                    write_multi_char(0x20,iVar8,pFVar5);
                  }
                }
              }
              else {
                if ('p' < (char)local_215) {
                  if (local_215 == 0x73) {
LAB_103297d3:
                    iVar8 = local_21c;
                    if (local_21c == -1) {
                      iVar8 = 0x7fffffff;
                    }
                    local_228 = param_4 + 2;
                    local_220 = *(wchar_t **)param_4;
                    if ((local_214 & 0x810) == 0) {
                      if (local_220 == (wchar_t *)0x0) {
                        local_220 = (wchar_t *)PTR_DAT_104dc274;
                      }
                      for (pwVar14 = local_220;
                          (iVar8 != 0 && (iVar8 = iVar8 + -1, (char)*pwVar14 != '\0'));
                          pwVar14 = (wchar_t *)((int)pwVar14 + 1)) {
                      }
                      local_224 = (undefined1 *)((int)pwVar14 - (int)local_220);
                    }
                    else {
                      if (local_220 == (wchar_t *)0x0) {
                        local_220 = (wchar_t *)PTR_u__null__104dc278;
                      }
                      local_240 = 1;
                      for (pwVar14 = local_220;
                          (iVar8 != 0 && (iVar8 = iVar8 + -1, *pwVar14 != L'\0'));
                          pwVar14 = pwVar14 + 1) {
                      }
                      local_224 = (undefined1 *)((int)pwVar14 - (int)local_220 >> 1);
                    }
                    goto LAB_10329bca;
                  }
                  if (local_215 == 0x75) goto LAB_1032994e;
                  if (local_215 != 0x78) goto LAB_10329bcd;
                  local_248 = 0x27;
LAB_10329a7b:
                  local_224 = (undefined1 *)0x10;
                  if ((local_214 & 0x80) != 0) {
                    local_233 = (char)local_248 + 'Q';
                    local_234 = 0x30;
                    local_238 = 2;
                  }
LAB_10329955:
                  if (((short)local_214 < 0) || ((local_214 & 0x1000) != 0)) {
                    uVar9 = *(uint *)param_4;
                    iVar8 = *(int *)(param_4 + 2);
                    local_228 = param_4 + 4;
                  }
                  else {
                    local_228 = param_4 + 2;
                    if ((local_214 & 0x20) == 0) {
                      uVar9 = *(uint *)param_4;
                      if ((local_214 & 0x40) == 0) {
                        iVar8 = 0;
                      }
                      else {
                        iVar8 = (int)uVar9 >> 0x1f;
                      }
                    }
                    else {
                      if ((local_214 & 0x40) == 0) {
                        uVar9 = (uint)(ushort)*param_4;
                      }
                      else {
                        uVar9 = (uint)*param_4;
                      }
                      iVar8 = (int)uVar9 >> 0x1f;
                    }
                  }
                  if ((((local_214 & 0x40) != 0) && (iVar8 < 1)) && (iVar8 < 0)) {
                    bVar16 = uVar9 != 0;
                    uVar9 = -uVar9;
                    iVar8 = -(iVar8 + (uint)bVar16);
                    local_214 = local_214 | 0x100;
                  }
                  if ((local_214 & 0x9000) == 0) {
                    iVar8 = 0;
                  }
                  lVar17 = CONCAT44(iVar8,uVar9);
                  if (local_21c < 0) {
                    local_21c = 1;
                  }
                  else {
                    local_214 = local_214 & 0xfffffff7;
                    if (0x200 < local_21c) {
                      local_21c = 0x200;
                    }
                  }
                  if (uVar9 == 0 && iVar8 == 0) {
                    local_238 = 0;
                  }
                  pwVar14 = &local_11;
                  while( true ) {
                    uVar4 = (ulonglong)lVar17 >> 0x20;
                    iVar8 = local_21c + -1;
                    if ((local_21c < 1) && (lVar17 == 0)) break;
                    local_21c = iVar8;
                    lVar17 = __aulldvrm(lVar17,local_224,(int)local_224 >> 0x1f);
                    iVar8 = extraout_ECX + 0x30;
                    if (0x39 < iVar8) {
                      iVar8 = iVar8 + local_248;
                    }
                    *(char *)pwVar14 = (char)iVar8;
                    pwVar14 = (wchar_t *)((int)pwVar14 + -1);
                    local_264 = (undefined1 *)uVar4;
                  }
                  local_224 = local_1fc + -(int)pwVar14 + 0x1eb;
                  local_220 = (wchar_t *)((int)pwVar14 + 1);
                  local_21c = iVar8;
                  if ((local_214 & 0x200) != 0) {
                    if (local_224 != (undefined1 *)0x0) {
                      if (*(char *)local_220 == '0') goto LAB_10329bcd;
                    }
                    *(char *)pwVar14 = '0';
                    local_224 = local_1fc + -(int)pwVar14 + 0x1ec;
                    local_220 = pwVar14;
                    goto LAB_10329bca;
                  }
                  goto LAB_10329bcd;
                }
                if (local_215 == 0x70) {
                  local_21c = 8;
LAB_10329a55:
                  local_248 = 7;
                  goto LAB_10329a7b;
                }
                if ((char)local_215 < 'e') goto LAB_10329bcd;
                if ((char)local_215 < 'h') goto LAB_1032978c;
                if (local_215 == 0x69) goto LAB_1032994a;
                if (local_215 != 0x6e) {
                  if (local_215 != 0x6f) goto LAB_10329bcd;
                  local_224 = (undefined1 *)0x8;
                  if ((local_214 & 0x80) != 0) {
                    local_214 = local_214 | 0x200;
                  }
                  goto LAB_10329955;
                }
                piVar3 = *(int **)param_4;
                local_228 = param_4 + 2;
                iVar8 = FUN_103275d5();
                if (iVar8 == 0) goto LAB_10329cfe;
                if ((local_214 & 0x20) == 0) {
                  *piVar3 = local_230;
                }
                else {
                  *(undefined2 *)piVar3 = (undefined2)local_230;
                }
                local_24c = 1;
              }
              if (local_250 != (wchar_t *)0x0) {
                FUN_100012f0(local_250);
                local_250 = (wchar_t *)0x0;
              }
            }
            local_215 = *local_244;
            if (local_215 == 0) break;
            iVar8 = local_270;
            param_2 = local_244;
            param_4 = local_228;
          }
        }
        if (local_254 != '\0') {
          *(uint *)(local_258 + 0x70) = *(uint *)(local_258 + 0x70) & 0xfffffffd;
        }
        goto LAB_10329d25;
      }
    }
  }
  puVar7 = (undefined4 *)FUN_10329ec2();
  *puVar7 = 0x16;
LAB_10329439:
  FUN_10329e63(0,0,0,0,0);
  if (local_254 != '\0') {
    *(uint *)(local_258 + 0x70) = *(uint *)(local_258 + 0x70) & 0xfffffffd;
  }
LAB_10329d25:
  __security_check_cookie(local_8 ^ (uint)local_1fc);
  return;
}



void FUN_10329d5d(undefined4 param_1)

{
  DAT_10588738 = param_1;
  return;
}



// Library Function - Single Match
//  __invoke_watson
// 
// Library: Visual Studio 2005 Release

void __cdecl
__invoke_watson(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
  undefined4 uVar1;
  BOOL BVar2;
  LONG LVar3;
  HANDLE hProcess;
  UINT uExitCode;
  EXCEPTION_RECORD local_32c;
  _EXCEPTION_POINTERS local_2dc;
  undefined4 local_2d4 [39];
  
  uVar1 = DAT_104dc240;
  local_2d4[0] = 0x10001;
  _memset(&local_32c,0,0x50);
  local_2dc.ExceptionRecord = &local_32c;
  local_2dc.ContextRecord = (PCONTEXT)local_2d4;
  local_32c.ExceptionCode = 0xc000000d;
  BVar2 = IsDebuggerPresent();
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar3 = UnhandledExceptionFilter(&local_2dc);
  if ((LVar3 == 0) && (BVar2 == 0)) {
    FUN_1033a215(2);
  }
  uExitCode = 0xc000000d;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  __security_check_cookie(uVar1);
  return;
}



void FUN_10329e63(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_1032ae9b(DAT_10588738);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    FUN_1033a215(2);
                    // WARNING: Subroutine does not return
    __invoke_watson(param_1,param_2,param_3,param_4,param_5);
  }
                    // WARNING: Could not recover jumptable at 0x10329e77. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



int FUN_10329e87(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_104dc280)[uVar1 * 2]) {
      return *(int *)(uVar1 * 8 + 0x104dc284);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2d);
  if (param_1 - 0x13U < 0x12) {
    return 0xd;
  }
  return (-(uint)(0xe < param_1 - 0xbcU) & 0xe) + 8;
}



undefined * FUN_10329ec2(void)

{
  int iVar1;
  
  iVar1 = FUN_1032b040();
  if (iVar1 == 0) {
    return &DAT_104dc3e8;
  }
  return (undefined *)(iVar1 + 8);
}



undefined * FUN_10329ed5(void)

{
  int iVar1;
  
  iVar1 = FUN_1032b040();
  if (iVar1 == 0) {
    return &DAT_104dc3ec;
  }
  return (undefined *)(iVar1 + 0xc);
}



void FUN_10329ee8(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_10329ed5();
  *puVar1 = param_1;
  uVar2 = FUN_10329e87(param_1);
  puVar1 = (undefined4 *)FUN_10329ec2();
  *puVar1 = uVar2;
  return;
}



void FUN_10329f06(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  param_3 = param_3 >> 7;
  do {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    uVar4 = param_2[4];
    uVar5 = param_2[5];
    uVar6 = param_2[6];
    uVar7 = param_2[7];
    uVar8 = param_2[8];
    uVar9 = param_2[9];
    uVar10 = param_2[10];
    uVar11 = param_2[0xb];
    uVar12 = param_2[0xc];
    uVar13 = param_2[0xd];
    uVar14 = param_2[0xe];
    uVar15 = param_2[0xf];
    *param_1 = *param_2;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    param_1[4] = uVar4;
    param_1[5] = uVar5;
    param_1[6] = uVar6;
    param_1[7] = uVar7;
    param_1[8] = uVar8;
    param_1[9] = uVar9;
    param_1[10] = uVar10;
    param_1[0xb] = uVar11;
    param_1[0xc] = uVar12;
    param_1[0xd] = uVar13;
    param_1[0xe] = uVar14;
    param_1[0xf] = uVar15;
    uVar1 = param_2[0x11];
    uVar2 = param_2[0x12];
    uVar3 = param_2[0x13];
    uVar4 = param_2[0x14];
    uVar5 = param_2[0x15];
    uVar6 = param_2[0x16];
    uVar7 = param_2[0x17];
    uVar8 = param_2[0x18];
    uVar9 = param_2[0x19];
    uVar10 = param_2[0x1a];
    uVar11 = param_2[0x1b];
    uVar12 = param_2[0x1c];
    uVar13 = param_2[0x1d];
    uVar14 = param_2[0x1e];
    uVar15 = param_2[0x1f];
    param_1[0x10] = param_2[0x10];
    param_1[0x11] = uVar1;
    param_1[0x12] = uVar2;
    param_1[0x13] = uVar3;
    param_1[0x14] = uVar4;
    param_1[0x15] = uVar5;
    param_1[0x16] = uVar6;
    param_1[0x17] = uVar7;
    param_1[0x18] = uVar8;
    param_1[0x19] = uVar9;
    param_1[0x1a] = uVar10;
    param_1[0x1b] = uVar11;
    param_1[0x1c] = uVar12;
    param_1[0x1d] = uVar13;
    param_1[0x1e] = uVar14;
    param_1[0x1f] = uVar15;
    param_2 = param_2 + 0x20;
    param_1 = param_1 + 0x20;
    param_3 = param_3 - 1;
  } while (param_3 != 0);
  return;
}



// Library Function - Single Match
//  __VEC_memcpy
// 
// Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2008 Debug, Visual
// Studio 2008 Release

undefined4 * __VEC_memcpy(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  
  uVar3 = (int)param_2 >> 0x1f;
  iVar1 = (((uint)param_2 ^ uVar3) - uVar3 & 0xf ^ uVar3) - uVar3;
  uVar3 = (int)param_1 >> 0x1f;
  uVar6 = ((uint)param_1 ^ uVar3) - uVar3 & 0xf ^ uVar3;
  if (iVar1 == 0 && uVar6 == uVar3) {
    uVar3 = param_3 & 0x7f;
    if (param_3 != uVar3) {
      FUN_10329f06(param_1,param_2,param_3 - uVar3);
    }
    if (uVar3 != 0) {
      puVar4 = (undefined1 *)((int)param_2 + (param_3 - uVar3));
      puVar7 = (undefined1 *)((int)param_1 + (param_3 - uVar3));
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  else if (iVar1 == uVar6 - uVar3) {
    iVar1 = 0x10 - iVar1;
    puVar5 = param_2;
    puVar8 = param_1;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    __VEC_memcpy((undefined1 *)((int)param_1 + iVar1),(undefined1 *)((int)param_2 + iVar1),
                 param_3 - iVar1);
  }
  else {
    puVar5 = param_1;
    for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
    for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
  }
  return param_1;
}



// Library Function - Single Match
//  __forcdecpt_l
// 
// Library: Visual Studio 2005 Release

void __cdecl __forcdecpt_l(char *_Buf,_locale_t _Locale)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
  iVar3 = _tolower((int)*_Buf);
  bVar4 = iVar3 == 0x65;
  while (!bVar4) {
    _Buf = _Buf + 1;
    iVar3 = _isdigit((uint)(byte)*_Buf);
    bVar4 = iVar3 == 0;
  }
  iVar3 = _tolower((int)*_Buf);
  if (iVar3 == 0x78) {
    _Buf = _Buf + 2;
  }
  bVar2 = *_Buf;
  *_Buf = *(byte *)**(undefined4 **)(local_14[0] + 0xbc);
  do {
    _Buf = _Buf + 1;
    bVar1 = *_Buf;
    *_Buf = bVar2;
    bVar2 = bVar1;
  } while (*_Buf != 0);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return;
}



// Library Function - Single Match
//  __cropzeros_l
// 
// Library: Visual Studio 2005 Release

void __cdecl __cropzeros_l(char *_Buf,_locale_t _Locale)

{
  char *pcVar2;
  char *pcVar1;
  char cVar3;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
  cVar3 = *_Buf;
  if (cVar3 != '\0') {
    do {
      if (cVar3 == *(char *)**(undefined4 **)(local_14[0] + 0xbc)) break;
      _Buf = _Buf + 1;
      cVar3 = *_Buf;
    } while (cVar3 != '\0');
  }
  if (*_Buf != '\0') {
    do {
      _Buf = _Buf + 1;
      cVar3 = *_Buf;
      pcVar1 = _Buf;
      if ((cVar3 == '\0') || (cVar3 == 'e')) break;
    } while (cVar3 != 'E');
    do {
      pcVar2 = pcVar1;
      pcVar1 = pcVar2 + -1;
    } while (*pcVar1 == '0');
    if (*pcVar1 == *(char *)**(undefined4 **)(local_14[0] + 0xbc)) {
      pcVar1 = pcVar2 + -2;
    }
    do {
      cVar3 = *_Buf;
      pcVar1 = pcVar1 + 1;
      _Buf = _Buf + 1;
      *pcVar1 = cVar3;
    } while (cVar3 != '\0');
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return;
}



// Library Function - Single Match
//  __fassign_l
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl __fassign_l(int flag,char *argument,char *number,_locale_t param_4)

{
  _CRT_FLOAT local_c;
  undefined4 local_8;
  
  if (flag == 0) {
    FID_conflict___atoflt_l((_CRT_FLOAT *)&flag,number,param_4);
    *(int *)argument = flag;
  }
  else {
    FID_conflict___atoflt_l(&local_c,number,param_4);
    *(float *)argument = local_c.f;
    *(undefined4 *)(argument + 4) = local_8;
  }
  return;
}



// Library Function - Single Match
//  __shift
// 
// Library: Visual Studio 2005 Release

void __shift(void)

{
  char *in_EAX;
  size_t sVar1;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    sVar1 = _strlen(in_EAX);
    _memmove(in_EAX + unaff_EDI,in_EAX,sVar1 + 1);
  }
  return;
}



// Library Function - Single Match
//  __cftoe2_l
// 
// Library: Visual Studio 2005 Release

undefined4
__cftoe2_l(uint param_1,int param_2,int param_3,int *param_4,char param_5,localeinfo_struct *param_6
          )

{
  undefined1 *in_EAX;
  undefined4 *puVar1;
  errno_t eVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char *_Dst;
  undefined4 uVar7;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,param_6);
  if ((in_EAX == (undefined1 *)0x0) || (param_1 == 0)) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    uVar7 = 0x16;
  }
  else {
    if (param_2 < 1) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_2;
    }
    if (iVar3 + 9U < param_1) {
      if (param_5 != '\0') {
        __shift();
      }
      puVar5 = in_EAX;
      if (*param_4 == 0x2d) {
        *in_EAX = 0x2d;
        puVar5 = in_EAX + 1;
      }
      puVar6 = puVar5;
      if (0 < param_2) {
        puVar6 = puVar5 + 1;
        *puVar5 = *puVar6;
        *puVar6 = *(undefined1 *)**(undefined4 **)(local_14[0] + 0xbc);
      }
      _Dst = puVar6 + (uint)(param_5 == '\0') + param_2;
      if (param_1 == 0xffffffff) {
        puVar5 = (undefined1 *)0xffffffff;
      }
      else {
        puVar5 = in_EAX + (param_1 - (int)_Dst);
      }
      eVar2 = _strcpy_s(_Dst,(rsize_t)puVar5,"e+000");
      if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      if (param_3 != 0) {
        *_Dst = 'E';
      }
      if (*(char *)param_4[3] != '0') {
        iVar3 = param_4[1] + -1;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
          _Dst[1] = '-';
        }
        if (99 < iVar3) {
          iVar4 = iVar3 / 100;
          iVar3 = iVar3 % 100;
          _Dst[2] = _Dst[2] + (char)iVar4;
        }
        if (9 < iVar3) {
          iVar4 = iVar3 / 10;
          iVar3 = iVar3 % 10;
          _Dst[3] = _Dst[3] + (char)iVar4;
        }
        _Dst[4] = _Dst[4] + (char)iVar3;
      }
      if (((DAT_10589080 & 1) != 0) && (_Dst[2] == '0')) {
        _memmove(_Dst + 2,_Dst + 3,3);
      }
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      return 0;
    }
    puVar1 = (undefined4 *)FUN_10329ec2();
    uVar7 = 0x22;
  }
  *puVar1 = uVar7;
  FUN_10329e63(0,0,0,0,0);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar7;
}



// Library Function - Single Match
//  __cftoe_l
// 
// Library: Visual Studio 2005 Release

void __cftoe_l(double *param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5,
              undefined4 param_6)

{
  undefined4 *puVar1;
  size_t _SizeInBytes;
  errno_t eVar2;
  _strflt local_30;
  char local_20 [24];
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_20 + 0x1c);
  __fltout2((_CRT_DOUBLE)*param_1,&local_30,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
  }
  else {
    if (param_3 == -1) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = (param_3 - (uint)(local_30.sign == 0x2d)) - (uint)(0 < param_4);
    }
    eVar2 = __fptostr(param_2 + (uint)(0 < param_4) + (uint)(local_30.sign == 0x2d),_SizeInBytes,
                      param_4 + 1,&local_30);
    if (eVar2 == 0) {
      __cftoe2_l(param_3,param_4,param_5,&local_30,0,param_6);
    }
    else {
      *param_2 = 0;
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
  return;
}



// Library Function - Single Match
//  __cftoe
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  errno_t eVar1;
  
  eVar1 = __cftoe_l(_Value,_Buf,_SizeInBytes,_Dec,_Caps,0);
  return eVar1;
}



// Library Function - Single Match
//  __cftoa_l
// 
// Library: Visual Studio 2005 Release

errno_t __cftoa_l(double *param_1,undefined1 *param_2,uint param_3,size_t param_4,int param_5,
                 localeinfo_struct *param_6)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  errno_t *peVar4;
  size_t _SizeInBytes;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  int iVar9;
  undefined4 extraout_EDX_00;
  short sVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  errno_t eVar14;
  int local_28 [2];
  int local_20;
  char local_1c;
  uint local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_18 = 0x3ff;
  local_8 = 0x30;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_28,param_6);
  if ((int)param_4 < 0) {
    param_4 = 0;
  }
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    peVar4 = (errno_t *)FUN_10329ec2();
    eVar14 = 0x16;
LAB_1032a499:
    *peVar4 = eVar14;
    FUN_10329e63(0,0,0,0,0);
    if (local_1c != '\0') {
      *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
    }
    return eVar14;
  }
  *param_2 = 0;
  if (param_3 <= param_4 + 0xb) {
    peVar4 = (errno_t *)FUN_10329ec2();
    eVar14 = 0x22;
    goto LAB_1032a499;
  }
  local_10 = *(uint *)param_1;
  if ((*(uint *)((int)param_1 + 4) >> 0x14 & 0x7ff) == 0x7ff) {
    if (param_3 == 0xffffffff) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = param_3 - 2;
    }
    eVar14 = __cftoe(param_1,param_2 + 2,_SizeInBytes,param_4,0);
    if (eVar14 != 0) {
      *param_2 = 0;
      if (local_1c == '\0') {
        return eVar14;
      }
      *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      return eVar14;
    }
    if (param_2[2] == '-') {
      *param_2 = 0x2d;
      param_2 = param_2 + 1;
    }
    *param_2 = 0x30;
    param_2[1] = ((param_5 == 0) - 1U & 0xe0) + 0x78;
    pcVar5 = _strrchr(param_2 + 2,0x65);
    if (pcVar5 != (char *)0x0) {
      *pcVar5 = ((param_5 == 0) - 1U & 0xe0) + 0x70;
      pcVar5[3] = '\0';
    }
    goto LAB_1032a7bd;
  }
  if ((*(uint *)((int)param_1 + 4) & 0x80000000) != 0) {
    *param_2 = 0x2d;
    param_2 = param_2 + 1;
  }
  *param_2 = 0x30;
  param_2[1] = ((param_5 == 0) - 1U & 0xe0) + 0x78;
  sVar10 = (-(ushort)(param_5 != 0) & 0xffe0) + 0x27;
  if (((ulonglong)*param_1 & 0x7ff0000000000000) == 0) {
    param_2[2] = 0x30;
    if (*(int *)param_1 == 0 && ((ulonglong)*param_1 & 0xfffff00000000) == 0) {
      local_18 = 0;
    }
    else {
      local_18 = 0x3fe;
    }
  }
  else {
    param_2[2] = 0x31;
  }
  pcVar12 = param_2 + 3;
  pcVar5 = param_2 + 4;
  if (param_4 == 0) {
    *pcVar12 = '\0';
  }
  else {
    *pcVar12 = *(char *)**(undefined4 **)(local_28[0] + 0xbc);
  }
  if ((((ulonglong)*param_1 & 0xfffff00000000) != 0) || (local_c = 0, *(int *)param_1 != 0)) {
    local_10 = 0;
    local_c = 0xf0000;
    do {
      if ((int)param_4 < 1) break;
      sVar2 = __aullshr();
      uVar3 = sVar2 + 0x30;
      if (0x39 < uVar3) {
        uVar3 = uVar3 + sVar10;
      }
      local_8 = local_8 + -4;
      *pcVar5 = (char)uVar3;
      local_10 = local_10 >> 4 | local_c << 0x1c;
      local_c = local_c >> 4;
      pcVar5 = pcVar5 + 1;
      param_4 = param_4 - 1;
    } while (-1 < (short)local_8);
    if ((-1 < (short)local_8) && (uVar3 = __aullshr(), pcVar11 = pcVar5, 8 < uVar3)) {
      while( true ) {
        pcVar6 = pcVar11 + -1;
        if ((*pcVar6 != 'f') && (*pcVar6 != 'F')) break;
        *pcVar6 = '0';
        pcVar11 = pcVar6;
      }
      if (pcVar6 == pcVar12) {
        pcVar11[-2] = pcVar11[-2] + '\x01';
      }
      else if (*pcVar6 == '9') {
        *pcVar6 = (char)sVar10 + ':';
      }
      else {
        *pcVar6 = *pcVar6 + '\x01';
      }
    }
  }
  if (0 < (int)param_4) {
    _memset(pcVar5,0x30,param_4);
    pcVar5 = pcVar5 + param_4;
  }
  if (*pcVar12 == '\0') {
    pcVar5 = pcVar12;
  }
  *pcVar5 = ((param_5 == 0) - 1U & 0xe0) + 0x70;
  uVar7 = __aullshr();
  uVar8 = (uVar7 & 0x7ff) - local_18;
  iVar9 = -(uint)((uVar7 & 0x7ff) < local_18);
  if (iVar9 < 0) {
    pcVar5[1] = '-';
    bVar13 = uVar8 != 0;
    uVar8 = -uVar8;
    iVar9 = -(iVar9 + (uint)bVar13);
  }
  else {
    pcVar5[1] = '+';
  }
  pcVar11 = pcVar5 + 2;
  *pcVar11 = '0';
  pcVar12 = pcVar11;
  if ((iVar9 < 0) || ((iVar9 < 1 && (uVar8 < 1000)))) {
LAB_1032a76c:
    if ((-1 < iVar9) && ((0 < iVar9 || (99 < uVar8)))) goto LAB_1032a777;
  }
  else {
    cVar1 = __alldvrm(uVar8,iVar9,1000,0);
    *pcVar11 = cVar1 + '0';
    pcVar12 = pcVar5 + 3;
    iVar9 = 0;
    uVar8 = extraout_ECX;
    local_14 = extraout_EDX;
    if (pcVar12 == pcVar11) goto LAB_1032a76c;
LAB_1032a777:
    cVar1 = __alldvrm(uVar8,iVar9,100,0);
    *pcVar12 = cVar1 + '0';
    pcVar12 = pcVar12 + 1;
    iVar9 = 0;
    uVar8 = extraout_ECX_00;
    local_14 = extraout_EDX_00;
  }
  if ((pcVar12 != pcVar11) || ((-1 < iVar9 && ((0 < iVar9 || (9 < uVar8)))))) {
    cVar1 = __alldvrm(uVar8,iVar9,10,0);
    *pcVar12 = cVar1 + '0';
    pcVar12 = pcVar12 + 1;
    uVar8 = extraout_ECX_01;
  }
  *pcVar12 = (char)uVar8 + '0';
  pcVar12[1] = '\0';
LAB_1032a7bd:
  if (local_1c != '\0') {
    *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  }
  return 0;
}



// Library Function - Single Match
//  __cftof2_l
// 
// Library: Visual Studio 2005 Release

undefined4 __thiscall
__cftof2_l(undefined1 *param_1,int param_2,size_t param_3,char param_4,localeinfo_struct *param_5)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  undefined4 *puVar3;
  undefined4 uVar4;
  size_t sVar5;
  int local_14 [2];
  int local_c;
  char local_8;
  
  iVar1 = in_EAX[1];
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,param_5);
  if ((param_1 == (undefined1 *)0x0) || (param_2 == 0)) {
    puVar3 = (undefined4 *)FUN_10329ec2();
    uVar4 = 0x16;
    *puVar3 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  else {
    if ((param_4 != '\0') && (iVar1 - 1U == param_3)) {
      iVar2 = *in_EAX;
      param_1[(uint)(iVar2 == 0x2d) + (iVar1 - 1U)] = 0x30;
      (param_1 + (uint)(iVar2 == 0x2d) + (iVar1 - 1U))[1] = 0;
    }
    if (*in_EAX == 0x2d) {
      *param_1 = 0x2d;
      param_1 = param_1 + 1;
    }
    if (in_EAX[1] < 1) {
      __shift();
      *param_1 = 0x30;
      param_1 = param_1 + 1;
    }
    else {
      param_1 = param_1 + in_EAX[1];
    }
    if (0 < (int)param_3) {
      __shift();
      *param_1 = *(undefined1 *)**(undefined4 **)(local_14[0] + 0xbc);
      if (in_EAX[1] < 0) {
        sVar5 = -in_EAX[1];
        if ((param_4 != '\0') || ((int)sVar5 <= (int)param_3)) {
          param_3 = sVar5;
        }
        __shift();
        _memset(param_1 + 1,0x30,param_3);
      }
    }
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    uVar4 = 0;
  }
  return uVar4;
}



// Library Function - Single Match
//  __cftof_l
// 
// Library: Visual Studio 2005 Release

void __cftof_l(double *param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  size_t _SizeInBytes;
  errno_t eVar2;
  _strflt local_30;
  char local_20 [24];
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_20 + 0x1c);
  __fltout2((_CRT_DOUBLE)*param_1,&local_30,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
  }
  else {
    if (param_3 == -1) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = param_3 - (uint)(local_30.sign == 0x2d);
    }
    eVar2 = __fptostr(param_2 + (local_30.sign == 0x2d),_SizeInBytes,local_30.decpt + param_4,
                      &local_30);
    if (eVar2 == 0) {
      __cftof2_l(param_3,param_4,0,param_5);
    }
    else {
      *param_2 = 0;
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
  return;
}



// Library Function - Single Match
//  __cftog_l
// 
// Library: Visual Studio 2005 Release

void __cftog_l(double *param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5,
              undefined4 param_6)

{
  char *pcVar1;
  undefined4 *puVar2;
  errno_t eVar3;
  size_t _SizeInBytes;
  char *pcVar4;
  _strflt local_34;
  int local_24;
  char local_20 [24];
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_20 + 0x1c);
  __fltout2((_CRT_DOUBLE)*param_1,&local_34,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    FUN_10329e63(0,0,0,0,0);
  }
  else {
    local_24 = local_34.decpt + -1;
    if (param_3 == -1) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = param_3 - (uint)(local_34.sign == 0x2d);
    }
    eVar3 = __fptostr(param_2 + (local_34.sign == 0x2d),_SizeInBytes,param_4,&local_34);
    if (eVar3 == 0) {
      local_34.decpt = local_34.decpt + -1;
      if ((local_34.decpt < -4) || (param_4 <= local_34.decpt)) {
        __cftoe2_l(param_3,param_4,param_5,&local_34,1,param_6);
      }
      else {
        pcVar1 = param_2 + (local_34.sign == 0x2d);
        if (local_24 < local_34.decpt) {
          do {
            pcVar4 = pcVar1;
            pcVar1 = pcVar4 + 1;
          } while (*pcVar4 != '\0');
          pcVar4[-1] = '\0';
        }
        __cftof2_l(param_3,param_4,1,param_6);
      }
    }
    else {
      *param_2 = 0;
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
  return;
}



// Library Function - Single Match
//  __cfltcvt_l
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl
__cfltcvt_l(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps,
           _locale_t plocinfo)

{
  errno_t eVar1;
  
  if ((format == 0x65) || (format == 0x45)) {
    eVar1 = __cftoe_l(arg,buffer,sizeInBytes,precision,caps,plocinfo);
  }
  else {
    if (format == 0x66) {
      eVar1 = __cftof_l(arg,buffer,sizeInBytes,precision,plocinfo);
      return eVar1;
    }
    if ((format == 0x61) || (format == 0x41)) {
      eVar1 = __cftoa_l(arg,buffer,sizeInBytes,precision,caps,plocinfo);
    }
    else {
      eVar1 = __cftog_l(arg,buffer,sizeInBytes,precision,caps,plocinfo);
    }
  }
  return eVar1;
}



// Library Function - Single Match
//  __cfltcvt
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release,
// Visual Studio 2012 Release

errno_t __cdecl
__cfltcvt(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps)

{
  errno_t eVar1;
  
  eVar1 = __cfltcvt_l(arg,buffer,sizeInBytes,format,precision,caps,(_locale_t)0x0);
  return eVar1;
}



// Library Function - Single Match
//  __initp_misc_cfltcvt_tab
// 
// Library: Visual Studio 2005 Release

void __initp_misc_cfltcvt_tab(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    puVar1 = (undefined4 *)((int)&PTR_LAB_104dc3f0 + uVar3);
    uVar2 = FUN_1032ae24(*puVar1);
    uVar3 = uVar3 + 4;
    *puVar1 = uVar2;
  } while (uVar3 < 0x28);
  return;
}



// Library Function - Single Match
//  __setdefaultprecision
// 
// Library: Visual Studio 2005 Release

void __setdefaultprecision(void)

{
  errno_t eVar1;
  
  eVar1 = __controlfp_s((uint *)0x0,0x10000,0x30000);
  if (eVar1 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x1032ab99)
// Library Function - Single Match
//  __ms_p5_test_fdiv
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

undefined4 __ms_p5_test_fdiv(void)

{
  return 0;
}



// Library Function - Single Match
//  __ms_p5_mp_test_fdiv
// 
// Library: Visual Studio 2005 Release

void __ms_p5_mp_test_fdiv(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  __ms_p5_test_fdiv();
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  private: static void __cdecl type_info::_Type_info_dtor(class type_info *)
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl type_info::_Type_info_dtor(type_info *param_1)

{
  int *piVar1;
  int *piVar2;
  
  __lock(0xe);
  piVar1 = DAT_10588740;
  if (*(int *)(param_1 + 4) != 0) {
    piVar2 = (int *)&DAT_1058873c;
    while (DAT_10588740 != (int *)0x0) {
      if (*DAT_10588740 == *(int *)(param_1 + 4)) {
        piVar2[1] = DAT_10588740[1];
        FUN_100012f0(piVar1);
        break;
      }
      piVar2 = DAT_10588740;
    }
    FUN_100012f0(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  FUN_1032ac32();
  return;
}



void FUN_1032ac32(void)

{
  FUN_103321bd(0xe);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  private: static char const * __cdecl type_info::_Name_base(class type_info const *,struct
// __type_info_node *)
// 
// Library: Visual Studio 2005 Release

char * __cdecl type_info::_Name_base(type_info *param_1,__type_info_node *param_2)

{
  char *_Str;
  size_t sVar1;
  undefined4 *puVar2;
  char *_Dst;
  errno_t eVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    _Str = (char *)___unDName(0,param_1 + 9,0,FUN_10001310,FUN_100012f0,0x2800);
    if (_Str == (char *)0x0) {
      return (char *)0x0;
    }
    sVar1 = _strlen(_Str);
    while (sVar1 != 0) {
      if (_Str[sVar1 - 1] != ' ') break;
      _Str[sVar1 - 1] = '\0';
      sVar1 = sVar1 - 1;
    }
    __lock(0xe);
    if ((*(int *)(param_1 + 4) == 0) &&
       (puVar2 = (undefined4 *)FUN_10001310(8), puVar2 != (undefined4 *)0x0)) {
      _Dst = (char *)FUN_10001310(sVar1 + 1);
      *(char **)(param_1 + 4) = _Dst;
      if (_Dst == (char *)0x0) {
        FUN_100012f0(puVar2);
      }
      else {
        eVar3 = _strcpy_s(_Dst,sVar1 + 1,_Str);
        if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        *puVar2 = *(undefined4 *)(param_1 + 4);
        puVar2[1] = *(undefined4 *)(param_2 + 4);
        *(undefined4 **)(param_2 + 4) = puVar2;
      }
    }
    FUN_100012f0(_Str);
    FUN_1032ad27();
  }
  return *(char **)(param_1 + 4);
}



void FUN_1032ad27(void)

{
  FUN_103321bd(0xe);
  return;
}



// Library Function - Single Match
//  _strcmp
// 
// Library: Visual Studio 2005 Release

int __cdecl _strcmp(char *_Str1,char *_Str2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  bool bVar4;
  
  if (((uint)_Str1 & 3) != 0) {
    if (((uint)_Str1 & 1) != 0) {
      bVar3 = *_Str1;
      _Str1 = _Str1 + 1;
      bVar4 = bVar3 < (byte)*_Str2;
      if (bVar3 != *_Str2) goto LAB_1032ad74;
      _Str2 = _Str2 + 1;
      if (bVar3 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_1032ad40;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar3 = (byte)uVar1;
    bVar4 = bVar3 < (byte)*_Str2;
    if (bVar3 != *_Str2) goto LAB_1032ad74;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((ushort)uVar1 >> 8);
    bVar4 = bVar3 < (byte)_Str2[1];
    if (bVar3 != _Str2[1]) goto LAB_1032ad74;
    if (bVar3 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_1032ad40:
  while( true ) {
    uVar2 = *(undefined4 *)_Str1;
    bVar3 = (byte)uVar2;
    bVar4 = bVar3 < (byte)*_Str2;
    if (bVar3 != *_Str2) break;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((uint)uVar2 >> 8);
    bVar4 = bVar3 < (byte)_Str2[1];
    if (bVar3 != _Str2[1]) break;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((uint)uVar2 >> 0x10);
    bVar4 = bVar3 < (byte)_Str2[2];
    if (bVar3 != _Str2[2]) break;
    if (bVar3 == 0) {
      return 0;
    }
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    bVar4 = bVar3 < (byte)_Str2[3];
    if (bVar3 != _Str2[3]) break;
    _Str2 = _Str2 + 4;
    _Str1 = _Str1 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_1032ad74:
  return (uint)bVar4 * -2 + 1;
}



undefined4 FUN_1032adb8(void)

{
  int iVar1;
  HMODULE pHVar2;
  int iVar3;
  uint uVar4;
  char *_Str2;
  undefined4 local_c;
  int local_8;
  
  uVar4 = 0;
  local_c = 1;
  local_8 = 0;
  FUN_1032730a(&local_8);
  if (local_8 < 6) {
    pHVar2 = GetModuleHandleA((LPCSTR)0x0);
    iVar1 = pHVar2[0xf].unused;
    _Str2 = (char *)((int)&pHVar2[6].unused +
                    iVar1 + (uint)*(ushort *)((int)&pHVar2[5].unused + iVar1));
    if (*(short *)((int)&pHVar2[1].unused + iVar1 + 2) != 0) {
      do {
        iVar3 = _strcmp(".mixcrt",_Str2);
        if (iVar3 == 0) {
          local_c = 0;
          break;
        }
        uVar4 = uVar4 + 1;
        _Str2 = _Str2 + 0x28;
      } while (uVar4 < *(ushort *)((int)&pHVar2[1].unused + iVar1 + 2));
    }
  }
  else {
    local_c = 1;
  }
  return local_c;
}



int FUN_1032ae24(int param_1)

{
  LPVOID pvVar1;
  code *pcVar2;
  int iVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  
  pvVar1 = TlsGetValue(DAT_104dc424);
  if ((pvVar1 != (LPVOID)0x0) && (DAT_104dc420 != -1)) {
    iVar3 = DAT_104dc420;
    pcVar2 = TlsGetValue(DAT_104dc424);
    iVar3 = (*pcVar2)(iVar3);
    if (iVar3 != 0) {
      pFVar4 = *(FARPROC *)(iVar3 + 0x1f8);
      goto LAB_1032ae7e;
    }
  }
  hModule = GetModuleHandleA("KERNEL32.DLL");
  if (hModule == (HMODULE)0x0) {
    return param_1;
  }
  iVar3 = FUN_1032adb8();
  if (iVar3 == 0) {
    return param_1;
  }
  pFVar4 = GetProcAddress(hModule,"EncodePointer");
LAB_1032ae7e:
  if (pFVar4 != (FARPROC)0x0) {
    param_1 = (*pFVar4)(param_1);
  }
  return param_1;
}



// Library Function - Single Match
//  __encoded_null
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

void __encoded_null(void)

{
  FUN_1032ae24(0);
  return;
}



int FUN_1032ae9b(int param_1)

{
  LPVOID pvVar1;
  code *pcVar2;
  int iVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  
  pvVar1 = TlsGetValue(DAT_104dc424);
  if ((pvVar1 != (LPVOID)0x0) && (DAT_104dc420 != -1)) {
    iVar3 = DAT_104dc420;
    pcVar2 = TlsGetValue(DAT_104dc424);
    iVar3 = (*pcVar2)(iVar3);
    if (iVar3 != 0) {
      pFVar4 = *(FARPROC *)(iVar3 + 0x1fc);
      goto LAB_1032aef5;
    }
  }
  hModule = GetModuleHandleA("KERNEL32.DLL");
  if (hModule == (HMODULE)0x0) {
    return param_1;
  }
  iVar3 = FUN_1032adb8();
  if (iVar3 == 0) {
    return param_1;
  }
  pFVar4 = GetProcAddress(hModule,"DecodePointer");
LAB_1032aef5:
  if (pFVar4 != (FARPROC)0x0) {
    param_1 = (*pFVar4)(param_1);
  }
  return param_1;
}



LPVOID FUN_1032af12(void)

{
  LPVOID lpTlsValue;
  
  lpTlsValue = TlsGetValue(DAT_104dc424);
  if (lpTlsValue == (LPVOID)0x0) {
    lpTlsValue = (LPVOID)FUN_1032ae9b(DAT_10588748);
    TlsSetValue(DAT_104dc424,lpTlsValue);
  }
  return lpTlsValue;
}



// Library Function - Single Match
//  __mtterm
// 
// Library: Visual Studio 2005 Release

void __cdecl __mtterm(void)

{
  code *pcVar1;
  
  if (DAT_104dc420 != -1) {
    pcVar1 = (code *)FUN_1032ae9b(DAT_10588750,DAT_104dc420);
    (*pcVar1)();
    DAT_104dc420 = -1;
  }
  if (DAT_104dc424 != 0xffffffff) {
    TlsFree(DAT_104dc424);
    DAT_104dc424 = 0xffffffff;
  }
  __mtdeletelocks();
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3

void FUN_1032af81(int param_1,int param_2)

{
  HMODULE hModule;
  int iVar1;
  FARPROC pFVar2;
  
  hModule = GetModuleHandleA("KERNEL32.DLL");
  *(undefined **)(param_1 + 0x5c) = &DAT_104dce80;
  *(undefined4 *)(param_1 + 0x14) = 1;
  if (hModule != (HMODULE)0x0) {
    iVar1 = FUN_1032adb8();
    if (iVar1 != 0) {
      pFVar2 = GetProcAddress(hModule,"EncodePointer");
      *(FARPROC *)(param_1 + 0x1f8) = pFVar2;
      pFVar2 = GetProcAddress(hModule,"DecodePointer");
      *(FARPROC *)(param_1 + 0x1fc) = pFVar2;
    }
  }
  *(undefined4 *)(param_1 + 0x70) = 1;
  *(undefined1 *)(param_1 + 200) = 0x43;
  *(undefined1 *)(param_1 + 0x14b) = 0x43;
  *(undefined **)(param_1 + 0x68) = &DAT_104dc680;
  InterlockedIncrement((LONG *)&DAT_104dc680);
  __lock(0xc);
  *(int *)(param_1 + 0x6c) = param_2;
  if (param_2 == 0) {
    *(undefined **)(param_1 + 0x6c) = PTR_DAT_104dcc88;
  }
  ___addlocaleref(*(undefined4 *)(param_1 + 0x6c));
  FUN_1032b037();
  return;
}



void FUN_1032b037(void)

{
  FUN_103321bd(0xc);
  return;
}



DWORD * FUN_1032b040(void)

{
  DWORD dwErrCode;
  code *pcVar1;
  DWORD *pDVar2;
  int iVar3;
  DWORD DVar4;
  
  dwErrCode = GetLastError();
  pcVar1 = (code *)FUN_1032af12(DAT_104dc420);
  pDVar2 = (DWORD *)(*pcVar1)();
  if (pDVar2 == (DWORD *)0x0) {
    pDVar2 = (DWORD *)FUN_10001270(1,0x214);
    if (pDVar2 != (DWORD *)0x0) {
      pcVar1 = (code *)FUN_1032ae9b(DAT_1058874c,DAT_104dc420,pDVar2);
      iVar3 = (*pcVar1)();
      if (iVar3 == 0) {
        FUN_100012f0(pDVar2);
        pDVar2 = (DWORD *)0x0;
      }
      else {
        FUN_1032af81(pDVar2,0);
        DVar4 = GetCurrentThreadId();
        pDVar2[1] = 0xffffffff;
        *pDVar2 = DVar4;
      }
    }
  }
  SetLastError(dwErrCode);
  return pDVar2;
}



// Library Function - Single Match
//  __getptd
// 
// Library: Visual Studio 2005 Release

_ptiddata __cdecl __getptd(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = (_ptiddata)FUN_1032b040();
  if (p_Var1 == (_ptiddata)0x0) {
    __amsg_exit(0x10);
  }
  return p_Var1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __freefls@4
// 
// Library: Visual Studio 2005 Release

void __freefls_4(int param_1)

{
  LONG *lpAddend;
  int *piVar1;
  LONG LVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_100012f0(*(int *)(param_1 + 0x24));
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_100012f0(*(int *)(param_1 + 0x2c));
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_100012f0(*(int *)(param_1 + 0x34));
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      FUN_100012f0(*(int *)(param_1 + 0x3c));
    }
    if (*(int *)(param_1 + 0x44) != 0) {
      FUN_100012f0(*(int *)(param_1 + 0x44));
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      FUN_100012f0(*(int *)(param_1 + 0x48));
    }
    if (*(undefined **)(param_1 + 0x5c) != &DAT_104dce80) {
      FUN_100012f0(*(undefined **)(param_1 + 0x5c));
    }
    __lock(0xd);
    lpAddend = *(LONG **)(param_1 + 0x68);
    if (lpAddend != (LONG *)0x0) {
      LVar2 = InterlockedDecrement(lpAddend);
      if ((LVar2 == 0) && (lpAddend != (LONG *)&DAT_104dc680)) {
        FUN_100012f0(lpAddend);
      }
    }
    FUN_1032b1db();
    __lock(0xc);
    piVar1 = *(int **)(param_1 + 0x6c);
    if (piVar1 != (int *)0x0) {
      ___removelocaleref(piVar1);
      if (((piVar1 != (int *)PTR_DAT_104dcc88) && (piVar1 != (int *)&DAT_104dcbb0)) &&
         (*piVar1 == 0)) {
        ___freetlocinfo(piVar1);
      }
    }
    FUN_1032b1e7();
    FUN_100012f0(param_1);
  }
  return;
}



void FUN_1032b1db(void)

{
  FUN_103321bd(0xd);
  return;
}



void FUN_1032b1e7(void)

{
  FUN_103321bd(0xc);
  return;
}



// Library Function - Single Match
//  __freeptd
// 
// Library: Visual Studio 2005 Release

void __cdecl __freeptd(_ptiddata _Ptd)

{
  LPVOID pvVar1;
  code *pcVar2;
  int iVar3;
  
  if (DAT_104dc420 != -1) {
    if ((_Ptd == (_ptiddata)0x0) && (pvVar1 = TlsGetValue(DAT_104dc424), pvVar1 != (LPVOID)0x0)) {
      iVar3 = DAT_104dc420;
      pcVar2 = TlsGetValue(DAT_104dc424);
      _Ptd = (_ptiddata)(*pcVar2)(iVar3);
    }
    pcVar2 = (code *)FUN_1032ae9b(DAT_1058874c,DAT_104dc420,0);
    (*pcVar2)();
    __freefls_4(_Ptd);
  }
  if (DAT_104dc424 != 0xffffffff) {
    TlsSetValue(DAT_104dc424,(LPVOID)0x0);
  }
  return;
}



// Library Function - Single Match
//  __mtinit
// 
// Library: Visual Studio 2005 Release

int __cdecl __mtinit(void)

{
  HMODULE hModule;
  BOOL BVar1;
  int iVar2;
  code *pcVar3;
  DWORD *pDVar4;
  DWORD DVar5;
  
  hModule = GetModuleHandleA("KERNEL32.DLL");
  if (hModule == (HMODULE)0x0) {
    __mtterm();
    return 0;
  }
  DAT_10588744 = GetProcAddress(hModule,"FlsAlloc");
  DAT_10588748 = GetProcAddress(hModule,"FlsGetValue");
  DAT_1058874c = GetProcAddress(hModule,"FlsSetValue");
  DAT_10588750 = GetProcAddress(hModule,"FlsFree");
  if ((((DAT_10588744 == (FARPROC)0x0) || (DAT_10588748 == (FARPROC)0x0)) ||
      (DAT_1058874c == (FARPROC)0x0)) || (DAT_10588750 == (FARPROC)0x0)) {
    DAT_10588748 = TlsGetValue_exref;
    DAT_10588744 = (FARPROC)&LAB_1032af09;
    DAT_1058874c = TlsSetValue_exref;
    DAT_10588750 = TlsFree_exref;
  }
  DAT_104dc424 = TlsAlloc();
  if ((DAT_104dc424 != 0xffffffff) && (BVar1 = TlsSetValue(DAT_104dc424,DAT_10588748), BVar1 != 0))
  {
    __init_pointers();
    DAT_10588744 = (FARPROC)FUN_1032ae24(DAT_10588744);
    DAT_10588748 = (FARPROC)FUN_1032ae24(DAT_10588748);
    DAT_1058874c = (FARPROC)FUN_1032ae24(DAT_1058874c);
    DAT_10588750 = (FARPROC)FUN_1032ae24(DAT_10588750);
    iVar2 = __mtinitlocks();
    if (iVar2 != 0) {
      pcVar3 = (code *)FUN_1032ae9b(DAT_10588744,__freefls_4);
      DAT_104dc420 = (*pcVar3)();
      if ((DAT_104dc420 != -1) && (pDVar4 = (DWORD *)FUN_10001270(1,0x214), pDVar4 != (DWORD *)0x0))
      {
        pcVar3 = (code *)FUN_1032ae9b(DAT_1058874c,DAT_104dc420,pDVar4);
        iVar2 = (*pcVar3)();
        if (iVar2 != 0) {
          FUN_1032af81(pDVar4,0);
          DVar5 = GetCurrentThreadId();
          pDVar4[1] = 0xffffffff;
          *pDVar4 = DVar5;
          return 1;
        }
      }
    }
    __mtterm();
  }
  return 0;
}



// WARNING: This is an inlined function
// WARNING: Unable to track spacebase fully for stack
// Library Function - Single Match
//  __SEH_prolog4
// 
// Library: Visual Studio

void __SEH_prolog4(undefined4 param_1,int param_2)

{
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  param_2 = -param_2;
  *(undefined4 *)((int)auStack_1c + param_2 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + param_2 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + param_2 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + param_2 + 4) = DAT_104dc240 ^ (uint)((int)register0x00000010 + 8);
  *(undefined4 *)((int)auStack_1c + param_2) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



// WARNING: This is an inlined function
// Library Function - Single Match
//  __SEH_epilog4
// 
// Library: Visual Studio

void __SEH_epilog4(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}



// Library Function - Single Match
//  __except_handler4
// 
// Library: Visual Studio 2005 Release

undefined4 __except_handler4(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  BOOL BVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 local_c;
  int *local_8;
  undefined4 local_4;
  
  piVar8 = (int *)(*(uint *)(param_2 + 8) ^ DAT_104dc240);
  bVar3 = false;
  local_c = 1;
  iVar1 = param_2 + 0x10;
  if (*piVar8 != -2) {
    __security_check_cookie(piVar8[1] + iVar1 ^ *(uint *)(*piVar8 + iVar1));
  }
  __security_check_cookie(piVar8[3] + iVar1 ^ *(uint *)(piVar8[2] + iVar1));
  if ((*(byte *)(param_1 + 1) & 0x66) == 0) {
    local_8 = param_1;
    local_4 = param_3;
    *(int ***)(param_2 + -4) = &local_8;
    iVar7 = *(int *)(param_2 + 0xc);
    if (*(int *)(param_2 + 0xc) == -2) {
      return 1;
    }
    do {
      iVar2 = piVar8[iVar7 * 3 + 4];
      if (piVar8[iVar7 * 3 + 5] != 0) {
        iVar4 = _EH4_CallFilterFunc(piVar8[iVar7 * 3 + 5],iVar1);
        bVar3 = true;
        if (iVar4 < 0) {
          local_c = 0;
          goto LAB_1032b4eb;
        }
        if (0 < iVar4) {
          if ((*param_1 == -0x1f928c9d) &&
             (BVar5 = __IsNonwritableInCurrentImage((PBYTE)&PTR____DestructExceptionObject_1047cb78)
             , BVar5 != 0)) {
            ___DestructExceptionObject(param_1,1);
          }
          _EH4_GlobalUnwind(param_2);
          if (*(int *)(param_2 + 0xc) != iVar7) {
            _EH4_LocalUnwind(param_2,iVar7,iVar1,&DAT_104dc240);
          }
          *(int *)(param_2 + 0xc) = iVar2;
          if (*piVar8 != -2) {
            __security_check_cookie(piVar8[1] + iVar1 ^ *(uint *)(*piVar8 + iVar1));
          }
          __security_check_cookie(piVar8[3] + iVar1 ^ *(uint *)(piVar8[2] + iVar1));
          uVar6 = _EH4_TransferToHandler((piVar8 + iVar7 * 3 + 4)[2],iVar1);
          return uVar6;
        }
      }
      iVar7 = iVar2;
    } while (iVar2 != -2);
    if (!bVar3) {
      return 1;
    }
  }
  else {
    if (*(int *)(param_2 + 0xc) == -2) {
      return 1;
    }
    _EH4_LocalUnwind(param_2,0xfffffffe,iVar1,&DAT_104dc240);
  }
LAB_1032b4eb:
  if (*piVar8 != -2) {
    __security_check_cookie(piVar8[1] + iVar1 ^ *(uint *)(*piVar8 + iVar1));
  }
  __security_check_cookie(piVar8[3] + iVar1 ^ *(uint *)(piVar8[2] + iVar1));
  return local_c;
}



// Library Function - Single Match
//  _abort
// 
// Library: Visual Studio 2005 Release

void __cdecl _abort(void)

{
  _PHNDLR p_Var1;
  EXCEPTION_RECORD local_32c;
  _EXCEPTION_POINTERS local_2dc;
  undefined4 local_2d4 [39];
  
  if (((byte)DAT_104dc428 & 1) != 0) {
    FUN_1032b6e7(10);
  }
  p_Var1 = ___get_sigabrt();
  if (p_Var1 != (_PHNDLR)0x0) {
    _raise(0x16);
  }
  if (((byte)DAT_104dc428 & 2) != 0) {
    local_2d4[0] = 0x10001;
    _memset(&local_32c,0,0x50);
    local_2dc.ExceptionRecord = &local_32c;
    local_2dc.ContextRecord = (PCONTEXT)local_2d4;
    local_32c.ExceptionCode = 0x40000015;
    SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
    UnhandledExceptionFilter(&local_2dc);
  }
                    // WARNING: Subroutine does not return
  __exit(3);
}



// Library Function - Single Match
//  __set_abort_behavior
// 
// Library: Visual Studio 2005 Release

uint __cdecl __set_abort_behavior(uint _Flags,uint _Mask)

{
  uint uVar1;
  
  uVar1 = DAT_104dc428;
  DAT_104dc428 = ~_Mask & DAT_104dc428 | _Flags & _Mask;
  return uVar1;
}



void FUN_1032b6e7(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  errno_t eVar3;
  DWORD DVar4;
  size_t sVar5;
  char *_Dst;
  HANDLE hFile;
  uint uVar6;
  DWORD *lpNumberOfBytesWritten;
  LPOVERLAPPED lpOverlapped;
  DWORD local_4;
  
  uVar6 = 0;
  do {
    if (param_1 == (&DAT_104dc430)[uVar6 * 2]) break;
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x17);
  if (uVar6 < 0x17) {
    iVar2 = __set_error_mode(3);
    if ((iVar2 == 1) || ((iVar2 = __set_error_mode(3), iVar2 == 0 && (DAT_105886e4 == 1)))) {
      hFile = GetStdHandle(0xfffffff4);
      if ((hFile != (HANDLE)0x0) && (hFile != (HANDLE)0xffffffff)) {
        lpOverlapped = (LPOVERLAPPED)0x0;
        lpNumberOfBytesWritten = &local_4;
        puVar1 = (undefined4 *)(uVar6 * 8 + 0x104dc434);
        sVar5 = _strlen((char *)*puVar1);
        WriteFile(hFile,(LPCVOID)*puVar1,sVar5,lpNumberOfBytesWritten,lpOverlapped);
      }
    }
    else if (param_1 != 0xfc) {
      eVar3 = _strcpy_s(&DAT_10588758,0x314,"Runtime Error!\n\nProgram: ");
      if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      DAT_10588875 = 0;
      DVar4 = GetModuleFileNameA((HMODULE)0x0,&DAT_10588771,0x104);
      if ((DVar4 == 0) &&
         (eVar3 = _strcpy_s(&DAT_10588771,0x2fb,"<program name unknown>"), eVar3 != 0)) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      sVar5 = _strlen(&DAT_10588771);
      if (0x3c < sVar5 + 1) {
        sVar5 = _strlen(&DAT_10588771);
        _Dst = (char *)((int)&DAT_10588734 + sVar5 + 2);
        eVar3 = _strncpy_s(_Dst,(int)&DAT_10588a6c - (int)_Dst,"...",3);
        if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
          __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      eVar3 = _strcat_s(&DAT_10588758,0x314,"\n\n");
      if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      eVar3 = _strcat_s(&DAT_10588758,0x314,*(char **)(uVar6 * 8 + 0x104dc434));
      if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      FUN_1033f6cb(&DAT_10588758,"Microsoft Visual C++ Runtime Library",0x12010);
    }
  }
  return;
}



// Library Function - Single Match
//  __FF_MSGBANNER
// 
// Library: Visual Studio 2005 Release

void __cdecl __FF_MSGBANNER(void)

{
  int iVar1;
  
  iVar1 = __set_error_mode(3);
  if (iVar1 != 1) {
    iVar1 = __set_error_mode(3);
    if (iVar1 != 0) {
      return;
    }
    if (DAT_105886e4 != 1) {
      return;
    }
  }
  FUN_1032b6e7(0xfc);
  FUN_1032b6e7(0xff);
  return;
}



// Library Function - Single Match
//  ___getlocaleinfo
// 
// Library: Visual Studio 2005 Release

int __cdecl
___getlocaleinfo(_locale_t _Locale,int _Lc_type,LPCWSTR _LocaleName,LCTYPE _FieldType,void *_Address
                )

{
  byte bVar1;
  bool bVar2;
  rsize_t _SizeInBytes;
  DWORD DVar3;
  int iVar4;
  LPSTR _LpLCData;
  char *_Dst;
  errno_t eVar5;
  byte *pbVar6;
  CHAR local_88 [32];
  undefined1 local_68 [96];
  uint local_8;
  
  local_8 = DAT_104dc240 ^ (uint)local_68;
  if (_Lc_type != 1) {
    if (_Lc_type == 0) {
      pbVar6 = &DAT_10588a6c;
      iVar4 = ___crtGetLocaleInfoW(_Locale,_LocaleName,_FieldType,&DAT_10588a6c,4,0);
      if (iVar4 != 0) {
        *(undefined1 *)_Address = 0;
        do {
          bVar1 = *pbVar6;
          iVar4 = _isdigit((uint)bVar1);
          if (iVar4 == 0) break;
          pbVar6 = pbVar6 + 2;
          *(byte *)_Address = *(char *)_Address * '\n' + bVar1 + -0x30;
        } while ((int)pbVar6 < 0x10588a74);
      }
    }
    goto LAB_1032b98d;
  }
  _LpLCData = local_88;
  bVar2 = false;
  _SizeInBytes = ___crtGetLocaleInfoA(_Locale,_LocaleName,_FieldType,_LpLCData,0x80);
  if (_SizeInBytes == 0) {
    DVar3 = GetLastError();
    if (((DVar3 != 0x7a) ||
        (iVar4 = ___crtGetLocaleInfoA(_Locale,_LocaleName,_FieldType,(LPSTR)0x0,0), iVar4 == 0)) ||
       (_LpLCData = (LPSTR)FUN_10001270(iVar4,1), _LpLCData == (LPSTR)0x0)) goto LAB_1032b98d;
    bVar2 = true;
    _SizeInBytes = ___crtGetLocaleInfoA(_Locale,_LocaleName,_FieldType,_LpLCData,iVar4);
    if (_SizeInBytes != 0) goto LAB_1032b96b;
  }
  else {
LAB_1032b96b:
    _Dst = (char *)FUN_10001270(_SizeInBytes,1);
    *(char **)_Address = _Dst;
    if (_Dst != (char *)0x0) {
      eVar5 = _strncpy_s(_Dst,_SizeInBytes,_LpLCData,_SizeInBytes - 1);
      if (eVar5 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      if (bVar2) {
        FUN_100012f0(_LpLCData);
      }
      goto LAB_1032b98d;
    }
    if (!bVar2) goto LAB_1032b98d;
  }
  FUN_100012f0(_LpLCData);
LAB_1032b98d:
  iVar4 = __security_check_cookie(local_8 ^ (uint)local_68);
  return iVar4;
}



void FUN_1032ba1a(undefined4 param_1)

{
  DAT_10588a74 = param_1;
  return;
}



// Library Function - Single Match
//  public: __thiscall std::exception::exception(char const * const &)
// 
// Library: Visual Studio 2005 Release

exception * __thiscall std::exception::exception(exception *this,char **param_1)

{
  size_t sVar1;
  char *_Dst;
  
  *(undefined ***)this = vftable;
  if (*param_1 == (char *)0x0) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    sVar1 = _strlen(*param_1);
    _Dst = (char *)FUN_10001310(sVar1 + 1);
    *(char **)(this + 4) = _Dst;
    if (_Dst != (char *)0x0) {
      _strcpy_s(_Dst,sVar1 + 1,*param_1);
    }
  }
  *(undefined4 *)(this + 8) = 1;
  return this;
}



undefined4 * __thiscall FUN_1032ba72(undefined4 *param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  
  *param_1 = std::exception::vftable;
  iVar1 = *(int *)(param_2 + 8);
  param_1[2] = iVar1;
  pcVar3 = *(char **)(param_2 + 4);
  if (iVar1 == 0) {
    param_1[1] = pcVar3;
  }
  else if (pcVar3 == (char *)0x0) {
    param_1[1] = 0;
  }
  else {
    sVar2 = _strlen(pcVar3);
    pcVar3 = (char *)FUN_10001310(sVar2 + 1);
    param_1[1] = pcVar3;
    if (pcVar3 != (char *)0x0) {
      _strcpy_s(pcVar3,sVar2 + 1,*(char **)(param_2 + 4));
    }
  }
  return param_1;
}



// Library Function - Single Match
//  public: virtual __thiscall exception::~exception(void)
// 
// Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = std::exception::vftable;
  if (*(int *)(this + 8) != 0) {
    FUN_100012f0(*(undefined4 *)(this + 4));
  }
  return;
}



char * __fastcall FUN_1032bae0(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 4);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "Unknown exception";
  }
  return pcVar1;
}



// Library Function - Single Match
//  public: __thiscall std::bad_cast::bad_cast(char const *)
// 
// Library: Visual Studio 2005 Release

bad_cast * __thiscall std::bad_cast::bad_cast(bad_cast *this,char *param_1)

{
  exception::exception((exception *)this,&param_1);
  *(undefined ***)this = vftable;
  return this;
}



// Library Function - Single Match
//  public: __thiscall std::bad_typeid::bad_typeid(char const *)
// 
// Library: Visual Studio 2005 Release

bad_typeid * __thiscall std::bad_typeid::bad_typeid(bad_typeid *this,char *param_1)

{
  exception::exception((exception *)this,&param_1);
  *(undefined ***)this = vftable;
  return this;
}



// Library Function - Single Match
//  public: __thiscall std::__non_rtti_object::__non_rtti_object(char const *)
// 
// Library: Visual Studio 2005 Release

__non_rtti_object * __thiscall
std::__non_rtti_object::__non_rtti_object(__non_rtti_object *this,char *param_1)

{
  bad_typeid::bad_typeid((bad_typeid *)this,param_1);
  *(undefined ***)this = vftable;
  return this;
}



exception * __thiscall FUN_1032bb95(exception *param_1,byte param_2)

{
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



exception * __thiscall FUN_1032bbb1(exception *param_1,byte param_2)

{
  *(undefined ***)param_1 = std::bad_cast::vftable;
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



exception * __thiscall FUN_1032bbd3(exception *param_1,byte param_2)

{
  *(undefined ***)param_1 = std::bad_typeid::vftable;
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// Library Function - Single Match
//  __CxxThrowException@8
// 
// Library: Visual Studio 2005 Release

void __CxxThrowException_8(undefined4 param_1,byte *param_2)

{
  int iVar1;
  DWORD *pDVar2;
  DWORD *pDVar3;
  DWORD local_24 [4];
  DWORD local_14;
  ULONG_PTR local_10;
  undefined4 local_c;
  byte *local_8;
  
  pDVar2 = &DAT_104778b0;
  pDVar3 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pDVar3 = *pDVar2;
    pDVar2 = pDVar2 + 1;
    pDVar3 = pDVar3 + 1;
  }
  local_c = param_1;
  local_8 = param_2;
  if ((param_2 != (byte *)0x0) && ((*param_2 & 8) != 0)) {
    local_10 = 0x1994000;
  }
  RaiseException(local_24[0],local_24[1],local_14,&local_10);
  return;
}



// Library Function - Single Match
//  __cintrindisp2
// 
// Library: Visual Studio

void __cintrindisp2(void)

{
  __trandisp2();
  FUN_1032bd0a();
  return;
}



// Library Function - Single Match
//  __cintrindisp1
// 
// Library: Visual Studio

void __cintrindisp1(void)

{
  __trandisp1();
  FUN_1032bd0a();
  return;
}



// Library Function - Single Match
//  __ctrandisp2
// 
// Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008

void __ctrandisp2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __fload(param_1,param_2);
  __fload(param_3,param_4);
  __trandisp2();
  FUN_1032bd03();
  return;
}



void FUN_1032bd03(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  *(byte *)(unaff_EBP + -0x2c8) = *(byte *)(unaff_EBP + -0x2c8) & 0xfe;
  if (DAT_105886c4 != 0) {
    return;
  }
  *(double *)(unaff_EBP + -0x2d0) = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if (cVar1 == -1) {
      uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    }
    else {
      if (cVar1 != -2) {
        if (cVar1 == '\0') {
          return;
        }
        *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
        goto LAB_1032bdef;
      }
      uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
      if (uVar2 == 0) {
        *(undefined4 *)(unaff_EBP + -0x8e) = 4;
        in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
        if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
          in_ST0 = in_ST0 * (float10)0.0;
        }
        goto LAB_1032bdef;
      }
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.7976931348623157e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_1032bdef;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_1032bdef:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if ((*(byte *)(unaff_EBP + -0x2c8) & 1) == 0) {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),unaff_EBP + -0x8e,unaff_EBP + -0xa4);
  return;
}



void FUN_1032bd0a(void)

{
  char cVar1;
  ushort uVar2;
  int unaff_EBP;
  ushort in_FPUStatusWord;
  float10 in_ST0;
  
  if (DAT_105886c4 != 0) {
    return;
  }
  *(double *)(unaff_EBP + -0x2d0) = (double)in_ST0;
  cVar1 = *(char *)(unaff_EBP + -0x90);
  if (cVar1 != '\0') {
    if (cVar1 == -1) {
      uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
    }
    else {
      if (cVar1 != -2) {
        if (cVar1 == '\0') {
          return;
        }
        *(int *)(unaff_EBP + -0x8e) = (int)cVar1;
        goto LAB_1032bdef;
      }
      uVar2 = *(ushort *)(unaff_EBP + -0x2ca) & 0x7ff0;
      if (uVar2 == 0) {
        *(undefined4 *)(unaff_EBP + -0x8e) = 4;
        in_ST0 = (float10)fscale(in_ST0,(float10)1536.0);
        if (ABS(in_ST0) < (float10)2.2250738585072014e-308) {
          in_ST0 = in_ST0 * (float10)0.0;
        }
        goto LAB_1032bdef;
      }
    }
    if (uVar2 == 0x7ff0) {
      *(undefined4 *)(unaff_EBP + -0x8e) = 3;
      in_ST0 = (float10)fscale(in_ST0,(float10)-1536.0);
      if ((float10)1.7976931348623157e+308 < ABS(in_ST0)) {
        in_ST0 = in_ST0 * (float10)INFINITY;
      }
      goto LAB_1032bdef;
    }
  }
  if ((*(ushort *)(unaff_EBP + -0xa4) & 0x20) != 0) {
    return;
  }
  if ((in_FPUStatusWord & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(unaff_EBP + -0x8e) = 8;
LAB_1032bdef:
  *(int *)(unaff_EBP + -0x8a) = *(int *)(unaff_EBP + -0x94) + 1;
  if ((*(byte *)(unaff_EBP + -0x2c8) & 1) == 0) {
    *(undefined4 *)(unaff_EBP + -0x86) = *(undefined4 *)(unaff_EBP + 8);
    *(undefined4 *)(unaff_EBP + -0x82) = *(undefined4 *)(unaff_EBP + 0xc);
    if (*(char *)(*(int *)(unaff_EBP + -0x94) + 0xd) != '\x01') {
      *(undefined4 *)(unaff_EBP + -0x7e) = *(undefined4 *)(unaff_EBP + 0x10);
      *(undefined4 *)(unaff_EBP + -0x7a) = *(undefined4 *)(unaff_EBP + 0x14);
    }
  }
  *(double *)(unaff_EBP + -0x76) = (double)in_ST0;
  __87except((int)*(char *)(*(int *)(unaff_EBP + -0x94) + 0xe),unaff_EBP + -0x8e,unaff_EBP + -0xa4);
  return;
}



// Library Function - Single Match
//  __ctrandisp1
// 
// Library: Visual Studio

void __ctrandisp1(undefined4 param_1,undefined4 param_2)

{
  __fload(param_1,param_2);
  __trandisp1();
  FUN_1032bd03();
  return;
}



// Library Function - Single Match
//  __fload
// 
// Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008

float10 __fload(uint param_1,int param_2)

{
  float10 fVar1;
  
  if ((param_2._2_2_ & 0x7ff0) == 0x7ff0) {
    fVar1 = (float10)CONCAT28(param_2._2_2_ | 0x7fff,
                              CONCAT44(param_2 << 0xb | param_1 >> 0x15,param_1));
  }
  else {
    fVar1 = (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  }
  return fVar1;
}



// Library Function - Single Match
//  __trandisp1
// 
// Library: Visual Studio

void __fastcall __trandisp1(undefined4 param_1,int param_2)

{
  float10 fVar1;
  byte bVar2;
  undefined2 uVar3;
  int unaff_EBP;
  float10 in_ST0;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar3 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar3 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar3;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  bVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    // WARNING: Could not recover jumptable at 0x1032bf25. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_2 + (char)(&DAT_104dc50c)[(byte)((bVar2 & 7) << 1 | (char)bVar2 < '\0')] + 0x10
              ))();
  return;
}



// Library Function - Single Match
//  __trandisp2
// 
// Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008

void __fastcall __trandisp2(undefined4 param_1,int param_2)

{
  float10 fVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  
  if (*(char *)(param_2 + 0xe) == '\x05') {
    uVar4 = (undefined2)
            CONCAT31((uint3)((byte)((ushort)*(undefined2 *)(unaff_EBP + -0xa4) >> 8) & 0xfe | 2),
                     0x3f);
  }
  else {
    uVar4 = 0x133f;
  }
  *(undefined2 *)(unaff_EBP + -0xa2) = uVar4;
  fVar1 = (float10)0;
  *(int *)(unaff_EBP + -0x94) = param_2;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST0) << 8 | (ushort)(in_ST0 < fVar1) << 9 | (ushort)(in_ST0 != fVar1) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  *(undefined1 *)(unaff_EBP + -0x90) = 0;
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)NAN(in_ST1) << 8 | (ushort)(in_ST1 < fVar1) << 9 | (ushort)(in_ST1 != fVar1) << 10 |
       (ushort)(in_ST1 == fVar1) << 0xe;
  bVar3 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
  cVar2 = (char)(*(char *)(unaff_EBP + -0x9f) << 1) >> 1;
                    // WARNING: Could not recover jumptable at 0x1032bfb1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_2 + (char)((&DAT_104dc50c)[(byte)(cVar2 << 1 | cVar2 < '\0') & 0xf] |
                               (&DAT_104dc50c)[(byte)((bVar3 & 7) << 1 | (char)bVar3 < '\0')] << 2)
              + 0x10))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1032c896(undefined4 param_1,uint param_2,ushort param_3)

{
  undefined4 in_EAX;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  undefined4 in_stack_0000001c;
  undefined2 uStack00000020;
  undefined2 uStack00000022;
  ushort in_stack_00000024;
  
  if ((((((CONCAT22(param_3,param_2._2_2_) ^ 0x700) & 0x700) == 0) &&
       ((&DAT_104dc53c)[(param_2._2_2_ & 0x7800) >> 0xb] != '\0')) && ((param_3 & 0x7fff) != 0x7fff)
      ) && ((((in_stack_00000024 & 0x7fff) != 0 && ((in_stack_00000024 & 0x7fff) != 0x7fff)) &&
            (((_uStack00000020 & 0x7fffffff) == 0 && ((param_2 & 0x7fffffff) == 0)))))) {
    if ((ushort)((param_3 & 0x7fff) + 0x3f) < (in_stack_00000024 & 0x7fff)) {
      iVar1 = ((in_stack_00000024 & 0x7fff) - (param_3 & 0x7fff) & 0x3f | 0x20) + 1;
      param_3 = in_stack_00000024 & 0x7fff | param_3 & 0x8000;
      fVar3 = ABS((float10)CONCAT28(param_3,CONCAT26(param_2._2_2_,
                                                     CONCAT24((undefined2)param_2,param_1))));
      fVar2 = ABS((float10)CONCAT28(in_stack_00000024,
                                    CONCAT26(uStack00000022,
                                             CONCAT24(uStack00000020,in_stack_0000001c))));
      do {
        if (fVar3 <= fVar2) {
          fVar2 = fVar2 - fVar3;
        }
        fVar3 = fVar3 * (float10)_DAT_104dc56c;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    else {
      while (-1 < (int)((in_stack_00000024 & 0x7fff) - ((param_3 & 0x7fff) + 10))) {
        fVar2 = (float10)CONCAT28(in_stack_00000024,
                                  CONCAT26(uStack00000022,CONCAT24(uStack00000020,in_stack_0000001c)
                                          ));
        fVar3 = (float10)CONCAT28((in_stack_00000024 & 0x7fff) -
                                  ((in_stack_00000024 & 0x7fff) - param_3 & 7 | 4) |
                                  param_3 & 0x8000,
                                  CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)));
        fVar2 = fVar2 - (float10)(unkint10)(fVar2 / fVar3) * fVar3;
        in_stack_0000001c = SUB104(fVar2,0);
        uStack00000020 = (undefined2)((unkuint10)fVar2 >> 0x20);
        uStack00000022 = (undefined2)((unkuint10)fVar2 >> 0x30);
        in_stack_00000024 = (ushort)((unkuint10)fVar2 >> 0x40);
      }
    }
  }
  return in_EAX;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_1032ca9c(void)

{
  float10 in_ST0;
  float10 fVar1;
  float10 in_ST1;
  
  if (((uint)((unkuint10)in_ST1 >> 0x30) & 0x7fff0000) != 0) {
    fVar1 = (float10)FUN_1032c896();
    return fVar1;
  }
  if (SUB104(in_ST1,0) == 0 && (int)((unkuint10)in_ST1 >> 0x20) == 0) {
    return in_ST0 - (float10)(unkint10)(in_ST0 / in_ST1) * in_ST1;
  }
  fVar1 = (float10)FUN_1032c896(in_ST1 * (float10)_DAT_104dc554);
  return fVar1;
}



undefined4 FUN_1032ce1b(void)

{
  int in_EAX;
  
  if (in_EAX == 0x3a4) {
    return 0x411;
  }
  if (in_EAX == 0x3a8) {
    return 0x804;
  }
  if (in_EAX == 0x3b5) {
    return 0x412;
  }
  if (in_EAX == 0x3b6) {
    return 0x404;
  }
  return 0;
}



// Library Function - Single Match
//  void __cdecl setSBCS(struct threadmbcinfostruct *)
// 
// Library: Visual Studio 2005 Release

void __cdecl setSBCS(threadmbcinfostruct *param_1)

{
  int in_EAX;
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = 0x101;
  puVar1 = (undefined1 *)(in_EAX + 0x1c);
  _memset(puVar1,0,0x101);
  *(undefined4 *)(in_EAX + 4) = 0;
  *(undefined4 *)(in_EAX + 8) = 0;
  *(undefined4 *)(in_EAX + 0xc) = 0;
  *(undefined4 *)(in_EAX + 0x10) = 0;
  *(undefined4 *)(in_EAX + 0x14) = 0;
  *(undefined4 *)(in_EAX + 0x18) = 0;
  do {
    *puVar1 = puVar1[(int)&DAT_104dc680 - in_EAX];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = (undefined1 *)(in_EAX + 0x11d);
  iVar2 = 0x100;
  do {
    *puVar1 = puVar1[(int)&DAT_104dc680 - in_EAX];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// Library Function - Single Match
//  void __cdecl setSBUpLow(struct threadmbcinfostruct *)
// 
// Library: Visual Studio 2005 Release

void __cdecl setSBUpLow(threadmbcinfostruct *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  BOOL BVar3;
  uint uVar4;
  CHAR CVar5;
  char cVar6;
  BYTE *pBVar7;
  int unaff_ESI;
  _cpinfo local_51c;
  WORD local_508 [52];
  undefined1 local_4a0 [408];
  CHAR local_308 [256];
  CHAR local_208 [256];
  CHAR local_108 [256];
  uint local_8;
  
  local_8 = DAT_104dc240 ^ (uint)local_4a0;
  BVar3 = GetCPInfo(*(UINT *)(unaff_ESI + 4),&local_51c);
  if (BVar3 == 0) {
    uVar4 = 0;
    do {
      pcVar2 = (char *)(unaff_ESI + 0x11d + uVar4);
      if (pcVar2 + (-0x61 - (unaff_ESI + 0x11d)) + 0x20 < (char *)0x1a) {
        pbVar1 = (byte *)(unaff_ESI + 0x1d + uVar4);
        *pbVar1 = *pbVar1 | 0x10;
        cVar6 = (char)uVar4 + ' ';
LAB_1032d006:
        *pcVar2 = cVar6;
      }
      else {
        if (pcVar2 + (-0x61 - (unaff_ESI + 0x11d)) < (char *)0x1a) {
          pbVar1 = (byte *)(unaff_ESI + 0x1d + uVar4);
          *pbVar1 = *pbVar1 | 0x20;
          cVar6 = (char)uVar4 + -0x20;
          goto LAB_1032d006;
        }
        *pcVar2 = '\0';
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
  }
  else {
    uVar4 = 0;
    do {
      local_108[uVar4] = (CHAR)uVar4;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
    local_108[0] = ' ';
    if (local_51c.LeadByte[0] != 0) {
      pBVar7 = local_51c.LeadByte + 1;
      do {
        uVar4 = (uint)local_51c.LeadByte[0];
        if (uVar4 <= *pBVar7) {
          _memset(local_108 + uVar4,0x20,(*pBVar7 - uVar4) + 1);
        }
        local_51c.LeadByte[0] = pBVar7[1];
        pBVar7 = pBVar7 + 2;
      } while (local_51c.LeadByte[0] != 0);
    }
    ___crtGetStringTypeA
              ((_locale_t)0x0,1,local_108,0x100,local_508,*(int *)(unaff_ESI + 4),
               *(BOOL *)(unaff_ESI + 0xc));
    ___crtLCMapStringA((_locale_t)0x0,*(LPCWSTR *)(unaff_ESI + 0xc),0x100,local_108,0x100,local_208,
                       0x100,*(int *)(unaff_ESI + 4),0);
    ___crtLCMapStringA((_locale_t)0x0,*(LPCWSTR *)(unaff_ESI + 0xc),0x200,local_108,0x100,local_308,
                       0x100,*(int *)(unaff_ESI + 4),0);
    uVar4 = 0;
    do {
      if ((local_508[uVar4] & 1) == 0) {
        if ((local_508[uVar4] & 2) != 0) {
          pbVar1 = (byte *)(unaff_ESI + 0x1d + uVar4);
          *pbVar1 = *pbVar1 | 0x20;
          CVar5 = local_308[uVar4];
          goto LAB_1032cfad;
        }
        *(undefined1 *)(unaff_ESI + 0x11d + uVar4) = 0;
      }
      else {
        pbVar1 = (byte *)(unaff_ESI + 0x1d + uVar4);
        *pbVar1 = *pbVar1 | 0x10;
        CVar5 = local_208[uVar4];
LAB_1032cfad:
        *(CHAR *)(unaff_ESI + 0x11d + uVar4) = CVar5;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x100);
  }
  __security_check_cookie(local_8 ^ (uint)local_4a0);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___updatetmbcinfo
// 
// Library: Visual Studio 2005 Release

pthreadmbcinfo __cdecl ___updatetmbcinfo(void)

{
  _ptiddata p_Var1;
  LONG LVar2;
  pthreadmbcinfo lpAddend;
  
  p_Var1 = __getptd();
  if (((p_Var1->_ownlocale & DAT_104dcba0) == 0) || (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    __lock(0xd);
    lpAddend = p_Var1->ptmbcinfo;
    if (lpAddend != (pthreadmbcinfo)PTR_DAT_104dcaa8) {
      if (lpAddend != (pthreadmbcinfo)0x0) {
        LVar2 = InterlockedDecrement(&lpAddend->refcount);
        if ((LVar2 == 0) && (lpAddend != (pthreadmbcinfo)&DAT_104dc680)) {
          FUN_100012f0(lpAddend);
        }
      }
      p_Var1->ptmbcinfo = (pthreadmbcinfo)PTR_DAT_104dcaa8;
      lpAddend = (pthreadmbcinfo)PTR_DAT_104dcaa8;
      InterlockedIncrement((LONG *)PTR_DAT_104dcaa8);
    }
    FUN_1032d0c4();
  }
  else {
    lpAddend = p_Var1->ptmbcinfo;
  }
  if (lpAddend == (pthreadmbcinfo)0x0) {
    __amsg_exit(0x20);
  }
  return lpAddend;
}



void FUN_1032d0c4(void)

{
  FUN_103321bd(0xd);
  return;
}



// Library Function - Single Match
//  int __cdecl getSystemCP(int)
// 
// Library: Visual Studio 2005 Release

int __cdecl getSystemCP(int param_1)

{
  UINT UVar1;
  int unaff_ESI;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,(localeinfo_struct *)0x0);
  DAT_10588a78 = 0;
  if (unaff_ESI == -2) {
    DAT_10588a78 = 1;
    UVar1 = GetOEMCP();
  }
  else if (unaff_ESI == -3) {
    DAT_10588a78 = 1;
    UVar1 = GetACP();
  }
  else {
    if (unaff_ESI != -4) {
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      return unaff_ESI;
    }
    UVar1 = *(UINT *)(local_14[0] + 4);
    DAT_10588a78 = 1;
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return UVar1;
}



void FUN_1032d147(undefined4 param_1,int param_2)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  BOOL BVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  byte *pbVar9;
  int extraout_ECX;
  undefined2 *puVar10;
  int iVar11;
  BYTE *pBVar12;
  threadmbcinfostruct *unaff_EDI;
  undefined8 uVar13;
  uint local_24;
  byte *local_20;
  _cpinfo local_1c;
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(&local_1c)[1].DefaultChar;
  uVar4 = getSystemCP((int)unaff_EDI);
  if (uVar4 != 0) {
    local_20 = (byte *)0x0;
    uVar5 = 0;
LAB_1032d183:
    if (*(uint *)((int)&DAT_104dcab0 + uVar5) != uVar4) goto code_r0x1032d18f;
    _memset((void *)(param_2 + 0x1c),0,0x101);
    local_24 = 0;
    pbVar9 = &DAT_104dcac0 + (int)local_20 * 0x30;
    local_20 = pbVar9;
    do {
      for (; (*pbVar9 != 0 && (bVar3 = pbVar9[1], bVar3 != 0)); pbVar9 = pbVar9 + 2) {
        for (uVar5 = (uint)*pbVar9; uVar5 <= bVar3; uVar5 = uVar5 + 1) {
          pbVar2 = (byte *)(param_2 + 0x1d + uVar5);
          *pbVar2 = *pbVar2 | *(byte *)(local_24 + 0x104dcaac);
          bVar3 = pbVar9[1];
        }
      }
      local_24 = local_24 + 1;
      pbVar9 = local_20 + 8;
      local_20 = pbVar9;
    } while (local_24 < 4);
    *(uint *)(param_2 + 4) = uVar4;
    *(undefined4 *)(param_2 + 8) = 1;
    uVar7 = FUN_1032ce1b();
    *(undefined4 *)(param_2 + 0xc) = uVar7;
    puVar8 = (undefined2 *)(param_2 + 0x10);
    puVar10 = (undefined2 *)(&DAT_104dcab4 + extraout_ECX);
    iVar11 = 6;
    do {
      *puVar8 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar8 = puVar8 + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    goto LAB_1032d2b4;
  }
LAB_1032d170:
  setSBCS(unaff_EDI);
LAB_1032d311:
  __security_check_cookie(local_8 ^ (uint)(&local_1c)[1].DefaultChar);
  return;
code_r0x1032d18f:
  local_20 = (byte *)((int)local_20 + 1);
  uVar5 = uVar5 + 0x30;
  if (0xef < uVar5) goto code_r0x1032d19c;
  goto LAB_1032d183;
code_r0x1032d19c:
  if (((uVar4 == 65000) || (uVar4 == 0xfde9)) ||
     (BVar6 = IsValidCodePage(uVar4 & 0xffff), BVar6 == 0)) goto LAB_1032d311;
  BVar6 = GetCPInfo(uVar4,&local_1c);
  if (BVar6 != 0) {
    _memset((void *)(param_2 + 0x1c),0,0x101);
    *(uint *)(param_2 + 4) = uVar4;
    *(undefined4 *)(param_2 + 0xc) = 0;
    if (local_1c.MaxCharSize < 2) {
      *(undefined4 *)(param_2 + 8) = 0;
    }
    else {
      if (local_1c.LeadByte[0] != '\0') {
        pBVar12 = local_1c.LeadByte + 1;
        do {
          bVar3 = *pBVar12;
          if (bVar3 == 0) break;
          for (uVar4 = (uint)pBVar12[-1]; uVar4 <= bVar3; uVar4 = uVar4 + 1) {
            pbVar9 = (byte *)(param_2 + 0x1d + uVar4);
            *pbVar9 = *pbVar9 | 4;
          }
          pBVar1 = pBVar12 + 1;
          pBVar12 = pBVar12 + 2;
        } while (*pBVar1 != 0);
      }
      pbVar9 = (byte *)(param_2 + 0x1e);
      iVar11 = 0xfe;
      do {
        *pbVar9 = *pbVar9 | 8;
        pbVar9 = pbVar9 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      uVar13 = FUN_1032ce1b();
      *(int *)(param_2 + 0xc) = (int)uVar13;
      *(int *)(param_2 + 8) = (int)((ulonglong)uVar13 >> 0x20);
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
LAB_1032d2b4:
    setSBUpLow(unaff_EDI);
    goto LAB_1032d311;
  }
  if (DAT_10588a78 == 0) goto LAB_1032d311;
  goto LAB_1032d170;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __setmbcp
// 
// Library: Visual Studio 2005 Release

int __cdecl __setmbcp(int _CodePage)

{
  _ptiddata p_Var1;
  int iVar2;
  pthreadmbcinfo ptVar3;
  LONG LVar4;
  undefined4 *puVar5;
  int iVar6;
  pthreadmbcinfo ptVar7;
  pthreadmbcinfo ptVar8;
  int in_stack_ffffffc8;
  int local_24;
  
  local_24 = -1;
  p_Var1 = __getptd();
  ___updatetmbcinfo();
  ptVar3 = p_Var1->ptmbcinfo;
  iVar2 = getSystemCP(in_stack_ffffffc8);
  if (iVar2 == ptVar3->mbcodepage) {
    local_24 = 0;
  }
  else {
    ptVar3 = (pthreadmbcinfo)FUN_10001310(0x220);
    if (ptVar3 != (pthreadmbcinfo)0x0) {
      ptVar7 = p_Var1->ptmbcinfo;
      ptVar8 = ptVar3;
      for (iVar6 = 0x88; iVar6 != 0; iVar6 = iVar6 + -1) {
        ptVar8->refcount = ptVar7->refcount;
        ptVar7 = (pthreadmbcinfo)&ptVar7->mbcodepage;
        ptVar8 = (pthreadmbcinfo)&ptVar8->mbcodepage;
      }
      ptVar3->refcount = 0;
      local_24 = FUN_1032d147(iVar2,ptVar3);
      if (local_24 == 0) {
        LVar4 = InterlockedDecrement(&p_Var1->ptmbcinfo->refcount);
        if ((LVar4 == 0) && (p_Var1->ptmbcinfo != (pthreadmbcinfo)&DAT_104dc680)) {
          FUN_100012f0(p_Var1->ptmbcinfo);
        }
        p_Var1->ptmbcinfo = ptVar3;
        InterlockedIncrement((LONG *)ptVar3);
        if (((p_Var1->_ownlocale & 2) == 0) && (((byte)DAT_104dcba0 & 1) == 0)) {
          __lock(0xd);
          _DAT_10588a88 = ptVar3->mbcodepage;
          _DAT_10588a8c = ptVar3->ismbcodepage;
          _DAT_10588a90 = *(undefined4 *)ptVar3->mbulinfo;
          for (iVar2 = 0; iVar2 < 5; iVar2 = iVar2 + 1) {
            (&DAT_10588a7c)[iVar2] = ptVar3->mbulinfo[iVar2 + 2];
          }
          for (iVar2 = 0; iVar2 < 0x101; iVar2 = iVar2 + 1) {
            (&DAT_104dc8a0)[iVar2] = ptVar3->mbctype[iVar2 + 4];
          }
          for (iVar2 = 0; iVar2 < 0x100; iVar2 = iVar2 + 1) {
            (&DAT_104dc9a8)[iVar2] = ptVar3->mbcasemap[iVar2 + 4];
          }
          LVar4 = InterlockedDecrement((LONG *)PTR_DAT_104dcaa8);
          if ((LVar4 == 0) && (PTR_DAT_104dcaa8 != &DAT_104dc680)) {
            FUN_100012f0(PTR_DAT_104dcaa8);
          }
          PTR_DAT_104dcaa8 = (undefined *)ptVar3;
          InterlockedIncrement((LONG *)ptVar3);
          FUN_1032d481();
        }
      }
      else if (local_24 == -1) {
        if (ptVar3 != (pthreadmbcinfo)&DAT_104dc680) {
          FUN_100012f0(ptVar3);
        }
        puVar5 = (undefined4 *)FUN_10329ec2();
        *puVar5 = 0x16;
      }
    }
  }
  return local_24;
}



void FUN_1032d481(void)

{
  FUN_103321bd(0xd);
  return;
}



// Library Function - Single Match
//  ___initmbctable
// 
// Library: Visual Studio 2005 Release

undefined4 ___initmbctable(void)

{
  if (DAT_1058a2f8 == 0) {
    __setmbcp(-3);
    DAT_1058a2f8 = 1;
  }
  return 0;
}



// Library Function - Single Match
//  __fltin2
// 
// Library: Visual Studio 2005 Release

FLT __cdecl __fltin2(FLT _Flt,char *_Str,_locale_t _Locale)

{
  INTRNCVT_STATUS IVar1;
  FLT p_Var2;
  uint uVar3;
  int local_28;
  char *local_24;
  _CRT_DOUBLE local_20;
  uint local_18;
  _LDBL12 local_14;
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)((&local_14)[1].ld12 + 4);
  local_24 = _Str;
  uVar3 = 0;
  local_18 = FUN_1032d6c1(&local_14,&local_28,_Str,0,0,0,0);
  if ((local_18 & 4) == 0) {
    IVar1 = __ld12tod(&local_14,&local_20);
    if (((local_18 & 2) != 0) || (IVar1 == INTRNCVT_OVERFLOW)) {
      uVar3 = 0x80;
    }
    if (((local_18 & 1) != 0) || (IVar1 == INTRNCVT_UNDERFLOW)) {
      uVar3 = uVar3 | 0x100;
    }
  }
  else {
    uVar3 = 0x200;
    local_20.x._0_4_ = 0;
    local_20.x._4_4_ = 0;
  }
  _Flt->nbytes = local_28 - (int)local_24;
  *(undefined4 *)&_Flt->dval = local_20.x._0_4_;
  *(undefined4 *)((int)&_Flt->dval + 4) = local_20.x._4_4_;
  _Flt->flags = uVar3;
  p_Var2 = (FLT)__security_check_cookie(local_8 ^ (uint)((&local_14)[1].ld12 + 4));
  return p_Var2;
}



// Library Function - Single Match
//  _strlen
// 
// Library: Visual Studio

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  if (((uint)_Str & 3) != 0) {
    do {
      uVar1 = *puVar2;
      puVar2 = (uint *)((int)puVar2 + 1);
      if ((char)uVar1 == '\0') goto LAB_1032d5e3;
    } while (((uint)puVar2 & 3) != 0);
  }
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
LAB_1032d5e3:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
}



// Library Function - Single Match
//  __isctype_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __isctype_l(int _C,int _Type,_locale_t _Locale)

{
  int iVar1;
  BOOL BVar2;
  CHAR CVar3;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  CHAR local_c;
  CHAR local_b;
  undefined1 local_a;
  ushort local_8 [2];
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,_Locale);
  if (_C + 1U < 0x101) {
    local_8[0] = *(ushort *)(local_1c.locinfo[1].lc_category[0].locale + _C * 2);
  }
  else {
    iVar1 = __isleadbyte_l(_C >> 8 & 0xff,&local_1c);
    CVar3 = (CHAR)_C;
    if (iVar1 == 0) {
      local_b = '\0';
      iVar1 = 1;
      local_c = CVar3;
    }
    else {
      _C._0_1_ = (CHAR)((uint)_C >> 8);
      local_c = (CHAR)_C;
      local_a = 0;
      iVar1 = 2;
      local_b = CVar3;
    }
    BVar2 = ___crtGetStringTypeA
                      (&local_1c,1,&local_c,iVar1,local_8,(local_1c.locinfo)->lc_codepage,
                       (BOOL)(local_1c.locinfo)->lc_category[0].wlocale);
    if (BVar2 == 0) {
      if (local_10 != '\0') {
        *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
      }
      return 0;
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return (uint)local_8[0] & _Type;
}



void FUN_1032d6c1(undefined2 *param_1,int *param_2,char *param_3,int param_4,int param_5,int param_6
                 ,int param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  ushort uVar9;
  char cVar10;
  ushort uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  ushort uVar15;
  int iVar16;
  uint uVar17;
  ushort uVar18;
  char *pcVar19;
  undefined4 uVar20;
  short *psVar21;
  uint uVar22;
  undefined4 uVar23;
  ushort uVar24;
  char *pcVar25;
  ushort *local_74;
  int local_6c;
  int local_68;
  ushort *local_64;
  ushort *local_60;
  int local_5c;
  char *local_58;
  int local_54;
  uint local_50;
  ushort local_4c;
  undefined4 uStack_4a;
  undefined2 uStack_46;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  ushort uStack_38;
  ushort local_36;
  byte local_30;
  undefined1 uStack_2f;
  undefined4 uStack_2e;
  undefined4 uStack_2a;
  ushort uStack_26;
  char local_24 [23];
  char local_d;
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_24 + 0x20);
  iVar16 = 0;
  pcVar25 = local_24;
  uVar9 = 0;
  local_6c = 1;
  local_50 = 0;
  bVar6 = false;
  bVar8 = false;
  bVar7 = false;
  local_68 = 0;
  local_54 = 0;
  if (param_8 != (int *)0x0) {
    local_58 = param_3;
    for (; (((cVar10 = *param_3, cVar10 == ' ' || (cVar10 == '\t')) || (cVar10 == '\n')) ||
           (cVar10 == '\r')); param_3 = param_3 + 1) {
    }
LAB_1032d746:
    cVar10 = *param_3;
    pcVar19 = param_3 + 1;
    switch(iVar16) {
    case 0:
      if ((byte)(cVar10 - 0x31U) < 9) {
LAB_1032d763:
        iVar16 = 3;
        goto LAB_1032d765;
      }
      if (cVar10 == *(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_1032d77a;
      if (cVar10 == '+') {
        uVar9 = 0;
        iVar16 = 2;
        param_3 = pcVar19;
      }
      else if (cVar10 == '-') {
        iVar16 = 2;
        uVar9 = 0x8000;
        param_3 = pcVar19;
      }
      else {
        if (cVar10 != '0') goto LAB_1032d91f;
LAB_1032d794:
        iVar16 = 1;
        param_3 = pcVar19;
      }
      goto LAB_1032d746;
    case 1:
      bVar6 = true;
      if ((byte)(cVar10 - 0x31U) < 9) goto LAB_1032d763;
      if (cVar10 == *(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_1032d7cb;
      if ((cVar10 == '+') || (cVar10 == '-')) goto LAB_1032d7fb;
      if (cVar10 == '0') goto LAB_1032d794;
LAB_1032d7db:
      bVar6 = true;
      if ((cVar10 < 'D') || (('E' < cVar10 && ((cVar10 < 'd' || ('e' < cVar10))))))
      goto LAB_1032d91f;
      iVar16 = 6;
      break;
    case 2:
      if ((byte)(cVar10 - 0x31U) < 9) goto LAB_1032d763;
      if (cVar10 != *(char *)**(undefined4 **)(*param_8 + 0xbc)) {
        if (cVar10 == '0') goto LAB_1032d794;
        goto LAB_1032d82e;
      }
LAB_1032d77a:
      iVar16 = 5;
      break;
    case 3:
      while (('/' < cVar10 && (cVar10 < ':'))) {
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar25 = cVar10 + -0x30;
          pcVar25 = pcVar25 + 1;
        }
        else {
          local_54 = local_54 + 1;
        }
        cVar10 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      }
      if (cVar10 != *(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_1032d86e;
LAB_1032d7cb:
      bVar6 = true;
      iVar16 = 4;
      break;
    case 4:
      bVar8 = true;
      if (local_50 == 0) {
        while (cVar10 == '0') {
          local_54 = local_54 + -1;
          cVar10 = *pcVar19;
          pcVar19 = pcVar19 + 1;
        }
      }
      while (('/' < cVar10 && (cVar10 < ':'))) {
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar25 = cVar10 + -0x30;
          pcVar25 = pcVar25 + 1;
          local_54 = local_54 + -1;
        }
        cVar10 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      }
LAB_1032d86e:
      if ((cVar10 != '+') && (cVar10 != '-')) goto LAB_1032d7db;
LAB_1032d7fb:
      bVar6 = true;
      pcVar19 = pcVar19 + -1;
      iVar16 = 0xb;
      break;
    case 5:
      bVar8 = true;
      if ((byte)(cVar10 - 0x30U) < 10) {
        iVar16 = 4;
        goto LAB_1032d765;
      }
LAB_1032d82e:
      pcVar19 = local_58;
      goto LAB_1032d94a;
    case 6:
      local_58 = param_3 + -1;
      if (8 < (byte)(cVar10 - 0x31U)) {
        if (cVar10 == '+') goto LAB_1032d906;
        if (cVar10 == '-') goto LAB_1032d8fa;
LAB_1032d8ed:
        if (cVar10 != '0') goto LAB_1032d82e;
        iVar16 = 8;
        break;
      }
      goto LAB_1032d8d7;
    case 7:
      if (8 < (byte)(cVar10 - 0x31U)) goto LAB_1032d8ed;
      goto LAB_1032d8d7;
    case 8:
      bVar7 = true;
      while (cVar10 == '0') {
        cVar10 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      }
      if (8 < (byte)(cVar10 - 0x31U)) goto LAB_1032d91f;
LAB_1032d8d7:
      iVar16 = 9;
LAB_1032d765:
      param_3 = pcVar19 + -1;
      goto LAB_1032d746;
    case 9:
      bVar7 = true;
      local_68 = 0;
      goto LAB_1032d9ac;
    default:
      goto switchD_1032d752_caseD_a;
    case 0xb:
      if (param_7 != 0) {
        local_58 = param_3;
        if (cVar10 == '+') {
LAB_1032d906:
          iVar16 = 7;
          break;
        }
        if (cVar10 != '-') {
          pcVar19 = param_3;
          goto LAB_1032d94a;
        }
LAB_1032d8fa:
        local_6c = -1;
        iVar16 = 7;
        param_3 = pcVar19;
        goto LAB_1032d746;
      }
      iVar16 = 10;
      pcVar19 = param_3;
switchD_1032d752_caseD_a:
      param_3 = pcVar19;
      if (iVar16 == 10) goto LAB_1032d94a;
      goto LAB_1032d746;
    }
    param_3 = pcVar19;
    goto LAB_1032d746;
  }
  puVar12 = (undefined4 *)FUN_10329ec2();
  *puVar12 = 0x16;
  FUN_10329e63(0,0,0,0,0);
  iVar14 = CONCAT22(local_40._2_2_,(undefined2)local_40);
  goto LAB_1032dd42;
LAB_1032d9ac:
  if ((cVar10 < '0') || ('9' < cVar10)) goto LAB_1032d9c7;
  local_68 = local_68 * 10 + -0x30 + (int)cVar10;
  if (local_68 < 0x1451) {
    cVar10 = *pcVar19;
    pcVar19 = pcVar19 + 1;
    goto LAB_1032d9ac;
  }
  local_68 = 0x1451;
LAB_1032d9c7:
  while (('/' < cVar10 && (cVar10 < ':'))) {
    cVar10 = *pcVar19;
    pcVar19 = pcVar19 + 1;
  }
LAB_1032d91f:
  pcVar19 = pcVar19 + -1;
LAB_1032d94a:
  *param_2 = (int)pcVar19;
  if (bVar6) {
    if (0x18 < local_50) {
      if ('\x04' < local_d) {
        local_d = local_d + '\x01';
      }
      pcVar25 = pcVar25 + -1;
      local_54 = local_54 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) goto LAB_1032dd24;
    while (pcVar25 = pcVar25 + -1, *pcVar25 == '\0') {
      local_50 = local_50 - 1;
      local_54 = local_54 + 1;
    }
    ___mtold12(local_24,local_50,&local_40);
    iVar5 = CONCAT22(local_3c._2_2_,(undefined2)local_3c);
    iVar14 = CONCAT22(local_40._2_2_,(undefined2)local_40);
    iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
    iVar1 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e);
    iVar16 = CONCAT22(uStack_4a._2_2_,(undefined2)uStack_4a);
    if (local_6c < 0) {
      local_68 = -local_68;
    }
    local_58 = (char *)(local_68 + local_54);
    if (!bVar7) {
      local_58 = (char *)((int)local_58 + param_5);
    }
    if (!bVar8) {
      local_58 = (char *)((int)local_58 - param_6);
    }
    if ((int)local_58 < 0x1451) {
      if ((int)local_58 < -0x1450) goto LAB_1032dd24;
      pcVar25 = s___AVDNameStatusNode___104dd334 + 4;
      if (local_58 != (char *)0x0) {
        if ((int)local_58 < 0) {
          local_58 = (char *)-(int)local_58;
          pcVar25 = &DAT_104dd498;
        }
        if (param_4 == 0) {
          local_40._0_2_ = 0;
        }
        iVar16 = uStack_4a;
        iVar1 = uStack_2e;
        iVar2 = uStack_2a;
        iVar14 = CONCAT22(local_40._2_2_,(undefined2)local_40);
        iVar5 = local_3c;
joined_r0x1032da52:
        if (local_58 != (char *)0x0) {
          uVar22 = (int)local_58 >> 3;
          pcVar25 = pcVar25 + 0x54;
          uVar13 = (uint)local_58 & 7;
          local_58 = (char *)uVar22;
          if (uVar13 != 0) {
            local_74 = (ushort *)(pcVar25 + uVar13 * 0xc);
            if (0x7fff < *local_74) {
              local_4c = (ushort)*(undefined4 *)local_74;
              uStack_4a._0_2_ = (undefined2)((uint)*(undefined4 *)local_74 >> 0x10);
              uStack_4a._2_2_ = (undefined2)*(undefined4 *)(local_74 + 2);
              uStack_46 = (undefined2)((uint)*(undefined4 *)(local_74 + 2) >> 0x10);
              local_44 = *(undefined4 *)(local_74 + 4);
              iVar16 = CONCAT22(uStack_4a._2_2_,(undefined2)uStack_4a) + -1;
              uStack_4a._0_2_ = (undefined2)iVar16;
              uStack_4a._2_2_ = (undefined2)((uint)iVar16 >> 0x10);
              local_74 = &local_4c;
            }
            local_54 = 0;
            local_30 = 0;
            uStack_2f = 0;
            uStack_2e._0_2_ = 0;
            uStack_2e._2_2_ = 0;
            iVar3 = 0;
            uStack_2a._0_2_ = 0;
            uStack_2a._2_2_ = 0;
            iVar4 = 0;
            uStack_26 = 0;
            uVar15 = local_36 & 0x7fff;
            uVar18 = local_74[5] & 0x7fff;
            uVar11 = (local_74[5] ^ local_36) & 0x8000;
            uVar24 = uVar18 + uVar15;
            iVar1 = 0;
            iVar2 = 0;
            if (((uVar15 < 0x7fff) && (iVar1 = 0, iVar2 = 0, uVar18 < 0x7fff)) &&
               (iVar1 = iVar3, iVar2 = iVar4, uVar24 < 0xbffe)) {
              if (0x3fbf < uVar24) {
                if (((uVar15 == 0) &&
                    (uVar24 = uVar24 + 1, (CONCAT22(local_36,uStack_38) & 0x7fffffff) == 0)) &&
                   ((iVar5 == 0 && (iVar14 == 0)))) {
                  local_36 = 0;
                }
                else if (((uVar18 == 0) &&
                         (uVar24 = uVar24 + 1, (*(uint *)(local_74 + 4) & 0x7fffffff) == 0)) &&
                        ((*(int *)(local_74 + 2) == 0 && (*(int *)local_74 == 0)))) {
                  uStack_38 = 0;
                  local_36 = 0;
                  local_3c._0_2_ = 0;
                  local_3c._2_2_ = 0;
                  local_40._0_2_ = 0;
                  local_40._2_2_ = 0;
                  iVar14 = 0;
                  iVar5 = 0;
                }
                else {
                  local_6c = 0;
                  psVar21 = (short *)((int)&uStack_2e + 2);
                  local_5c = 5;
                  do {
                    local_68 = local_5c;
                    if (0 < local_5c) {
                      local_60 = (ushort *)(local_24 + local_6c * 2 + -0x1c);
                      local_64 = local_74 + 4;
                      do {
                        bVar6 = false;
                        uVar22 = *(uint *)(psVar21 + -2) + (uint)*local_64 * (uint)*local_60;
                        if ((uVar22 < *(uint *)(psVar21 + -2)) ||
                           (uVar22 < (uint)*local_64 * (uint)*local_60)) {
                          bVar6 = true;
                        }
                        *(uint *)(psVar21 + -2) = uVar22;
                        if (bVar6) {
                          *psVar21 = *psVar21 + 1;
                        }
                        local_60 = local_60 + 1;
                        local_64 = local_64 + -1;
                        local_68 = local_68 + -1;
                      } while (0 < local_68);
                    }
                    psVar21 = psVar21 + 1;
                    local_6c = local_6c + 1;
                    local_5c = local_5c + -1;
                  } while (0 < local_5c);
                  uVar24 = uVar24 + 0xc002;
                  if ((short)uVar24 < 1) {
LAB_1032dc08:
                    uVar24 = uVar24 - 1;
                    if ((short)uVar24 < 0) {
                      uVar22 = (uint)(ushort)-uVar24;
                      uVar24 = 0;
                      do {
                        if ((local_30 & 1) != 0) {
                          local_54 = local_54 + 1;
                        }
                        iVar1 = CONCAT22(uStack_26,uStack_2a._2_2_);
                        uVar13 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_);
                        iVar2 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_);
                        uStack_2a._2_2_ = (ushort)(CONCAT22(uStack_26,uStack_2a._2_2_) >> 1);
                        uStack_26 = uStack_26 >> 1;
                        uStack_2a._0_2_ =
                             (ushort)uStack_2a >> 1 | (ushort)((uint)(iVar1 << 0x1f) >> 0x10);
                        uVar17 = CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) >> 1;
                        uStack_2e._0_2_ =
                             (ushort)uStack_2e >> 1 | (ushort)((uint)(iVar2 << 0x1f) >> 0x10);
                        uVar22 = uVar22 - 1;
                        uStack_2e._2_2_ = (ushort)(uVar13 >> 1);
                        local_30 = (byte)uVar17;
                        uStack_2f = (undefined1)(uVar17 >> 8);
                      } while (uVar22 != 0);
                      if (local_54 != 0) {
                        local_30 = local_30 | 1;
                      }
                    }
                  }
                  else {
                    do {
                      uVar15 = (ushort)uStack_2e;
                      if ((uStack_26 & 0x8000) != 0) break;
                      iVar2 = CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) << 1;
                      local_30 = (byte)iVar2;
                      uStack_2f = (undefined1)((uint)iVar2 >> 8);
                      uStack_2e._0_2_ = (ushort)((uint)iVar2 >> 0x10);
                      iVar2 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_) * 2;
                      uStack_2e._2_2_ = (ushort)iVar2 | uVar15 >> 0xf;
                      iVar1 = CONCAT22(uStack_26,uStack_2a._2_2_) * 2;
                      uStack_2a._2_2_ = (ushort)iVar1 | (ushort)uStack_2a >> 0xf;
                      uVar24 = uVar24 - 1;
                      uStack_2a._0_2_ = (ushort)((uint)iVar2 >> 0x10);
                      uStack_26 = (ushort)((uint)iVar1 >> 0x10);
                    } while (0 < (short)uVar24);
                    if ((short)uVar24 < 1) goto LAB_1032dc08;
                  }
                  if ((0x8000 < CONCAT11(uStack_2f,local_30)) ||
                     (iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a),
                     iVar1 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e),
                     (CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) & 0x1ffff) == 0x18000
                     )) {
                    if (CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e) == -1) {
                      uStack_2e._0_2_ = 0;
                      uStack_2e._2_2_ = 0;
                      iVar1 = 0;
                      if (CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a) == -1) {
                        uStack_2a._0_2_ = 0;
                        uStack_2a._2_2_ = 0;
                        if (uStack_26 == 0xffff) {
                          uStack_26 = 0x8000;
                          uVar24 = uVar24 + 1;
                          iVar2 = 0;
                          iVar1 = 0;
                        }
                        else {
                          uStack_26 = uStack_26 + 1;
                          iVar2 = 0;
                          iVar1 = 0;
                        }
                      }
                      else {
                        iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a) + 1;
                        uStack_2a._0_2_ = (ushort)iVar2;
                        uStack_2a._2_2_ = (ushort)((uint)iVar2 >> 0x10);
                      }
                    }
                    else {
                      iVar1 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e) + 1;
                      uStack_2e._0_2_ = (ushort)iVar1;
                      uStack_2e._2_2_ = (ushort)((uint)iVar1 >> 0x10);
                      iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
                    }
                  }
                  if (0x7ffe < uVar24) goto LAB_1032dcc7;
                  local_40 = iVar1;
                  local_3c = iVar2;
                  uStack_38 = uStack_26;
                  local_36 = uVar24 | uVar11;
                  iVar14 = iVar1;
                  iVar5 = iVar2;
                }
                goto joined_r0x1032da52;
              }
              iVar14 = 0;
              local_3c._0_2_ = 0;
              local_3c._2_2_ = 0;
              local_40._0_2_ = 0;
              local_40._2_2_ = 0;
            }
            else {
LAB_1032dcc7:
              local_3c._0_2_ = 0;
              local_3c._2_2_ = 0;
              iVar14 = (-(uint)(uVar11 != 0) & 0x80000000) + 0x7fff8000;
              local_40._0_2_ = 0;
              local_40._2_2_ = 0;
            }
            uStack_38 = (ushort)iVar14;
            local_36 = (ushort)((uint)iVar14 >> 0x10);
            iVar14 = 0;
            iVar5 = 0;
          }
          goto joined_r0x1032da52;
        }
      }
      local_3c._2_2_ = (undefined2)((uint)iVar5 >> 0x10);
      local_3c._0_2_ = (undefined2)iVar5;
      local_40._2_2_ = (undefined2)((uint)iVar14 >> 0x10);
      local_40._0_2_ = (undefined2)iVar14;
      uVar23 = CONCAT22((undefined2)local_3c,local_40._2_2_);
      uVar20 = CONCAT22(uStack_38,local_3c._2_2_);
      uVar24 = local_36;
      uStack_4a = iVar16;
      uStack_2e = iVar1;
      uStack_2a = iVar2;
      local_3c = iVar5;
    }
    else {
      uVar23 = 0;
      uVar24 = 0x7fff;
      uVar20 = 0x80000000;
      local_40._0_2_ = 0;
    }
  }
  else {
LAB_1032dd24:
    iVar14 = CONCAT22(local_40._2_2_,(undefined2)local_40);
    local_40._0_2_ = 0;
    uVar24 = 0;
    uVar20 = 0;
    uVar23 = 0;
  }
  *param_1 = (undefined2)local_40;
  param_1[5] = uVar24 | uVar9;
  *(undefined4 *)(param_1 + 1) = uVar23;
  *(undefined4 *)(param_1 + 3) = uVar20;
LAB_1032dd42:
  local_40 = iVar14;
  __security_check_cookie(local_8 ^ (uint)(local_24 + 0x20));
  return;
}



void FUN_1032dd90(void)

{
  float10 in_ST0;
  
  FUN_1032ddae((double)in_ST0);
  return;
}



float10 FUN_1032ddae(undefined8 param_1)

{
  undefined1 auVar1 [12];
  double dVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_XMM0_Da;
  uint in_XMM0_Db;
  uint in_XMM0_Dd;
  double dVar7;
  double dVar8;
  ulonglong uVar9;
  double dVar10;
  undefined1 auVar11 [16];
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 uVar16;
  undefined1 auVar17 [16];
  double dVar18;
  undefined1 auVar19 [16];
  double local_c;
  
  dVar2 = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da);
  uVar3 = in_XMM0_Db >> 0xc & 0x7ffff;
  if (uVar3 - 0x3fb00 < 0x3bb) {
    uVar9 = ((ulonglong)in_XMM0_Db & 0xffffc000) << 0x20;
    iVar4 = (in_XMM0_Db >> 0xc & 0xfffc) - 0xfb00;
    dVar10 = (double)(uVar9 | 0x200000000000);
    iVar5 = iVar4 * 4;
    dVar12 = SQRT(1.0 - dVar2 * dVar2) * dVar10;
    dVar7 = dVar2 * *(double *)(&DAT_10478810 + iVar4 * 2) - dVar12;
    uVar9 = uVar9 & 0x8000000000000000;
    dVar8 = dVar7 * dVar7;
    auVar11._8_4_ = 0;
    auVar11._0_8_ = uVar9;
    auVar11._12_4_ = (int)(uVar9 >> 0x20);
    return (float10)((((dVar8 * -0.044642857142857144 + -0.075) * dVar7 * dVar8 * dVar8 +
                      (dVar7 * dVar8 * -0.16666666666666666 -
                      ((double)(*(ulonglong *)(&DAT_10477910 + iVar5) ^ uVar9) -
                      6.123233995736766e-17))) -
                     ((dVar2 + dVar10) * ((double)CONCAT44(in_XMM0_Db,in_XMM0_Da) - dVar10)) /
                     (dVar2 * *(double *)(&DAT_10478810 + iVar4 * 2) + dVar12)) -
                    ((double)(*(ulonglong *)(&DAT_10477918 + iVar5) ^ auVar11._8_8_) -
                    1.5707963267948966));
  }
  if (uVar3 - 0x3febb < 0x41) {
    dVar18 = (double)((ulonglong)(in_XMM0_Db >> 6) << 0x26);
    auVar1._4_4_ = in_XMM0_Db;
    auVar1._0_4_ = in_XMM0_Da;
    auVar1._8_4_ = in_XMM0_Dd >> 0xc;
    dVar10 = 1.0 - dVar18 * dVar18;
    dVar7 = ((double)CONCAT44(in_XMM0_Db,in_XMM0_Da) + dVar18) * (dVar2 - dVar18);
    dVar12 = SQRT(dVar10 - dVar7);
    iVar4 = -(uint)(SUB121(auVar1 >> 0x3f,0) & 1);
    dVar8 = (double)((ulonglong)dVar12 & 0xffffc00000000000 |
                    ((ulonglong)in_XMM0_Db & 0x80000000) << 0x20 | 0x200000000000);
    auVar13._0_8_ = CONCAT44(iVar4,iVar4);
    auVar13._8_4_ = iVar4;
    auVar13._12_4_ = iVar4;
    iVar5 = (ushort)((ulonglong)((longlong)dVar12 << 2) >> 0x30) - 0xfec0;
    dVar12 = dVar12 * *(double *)(&DAT_10478810 + iVar5 * 8);
    dVar18 = (dVar18 * dVar8 - dVar12) + (dVar2 - dVar18) * dVar8;
    dVar2 = ((dVar10 - dVar8 * dVar8) - dVar7) / (dVar12 + dVar12 + dVar18);
    iVar5 = iVar5 * 0x10;
    dVar8 = (double)(auVar13._8_8_ & 0xc00921fb54442d18) + *(double *)(&DAT_10477918 + iVar5);
    dVar10 = dVar18 * dVar18;
    dVar7 = dVar2 + dVar8;
    return (float10)(double)((ulonglong)
                             ((dVar10 * -0.044642857142857144 + -0.075) * dVar18 * dVar10 * dVar10 +
                              dVar18 * dVar10 * -0.16666666666666666 +
                              (double)(auVar13._0_8_ & 0xbca1a62633145c07) +
                              *(double *)(&DAT_10477910 + iVar5) + dVar2 + (dVar8 - dVar7) + dVar7)
                            ^ (ulonglong)((ushort)iVar4 & 0x8000) << 0x30);
  }
  if (uVar3 - 0x3c300 < 0x3800) {
    dVar7 = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da) * (double)CONCAT44(in_XMM0_Db,in_XMM0_Da);
    dVar8 = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da) * (double)CONCAT44(in_XMM0_Db,in_XMM0_Da);
    dVar10 = dVar2 * dVar7;
    return (float10)((1.5707963267948966 - dVar2) +
                    (((6.123233995736766e-17 -
                      dVar10 * dVar10 * dVar10 *
                      (dVar7 * 0.022372159090909092 + 0.030381944444444444 +
                      dVar7 * dVar7 * 0.017352764423076924)) -
                     (double)CONCAT44(in_XMM0_Db,in_XMM0_Da) * dVar8 *
                     (dVar8 * 0.075 + 0.16666666666666666 + dVar8 * dVar8 * 0.044642857142857144)) -
                    (dVar2 - (1.5707963267948966 - (1.5707963267948966 - dVar2)))));
  }
  if (uVar3 - 0x3fefc < 4) {
    dVar2 = 0.5 - ABS(dVar2) * 0.5;
    uVar6 = (undefined4)((ulonglong)dVar2 >> 0x20);
    auVar19._8_4_ = SUB84(dVar2,0);
    auVar19._0_8_ = dVar2;
    auVar19._12_4_ = uVar6;
    dVar7 = SQRT(dVar2);
    uVar16 = (undefined4)((ulonglong)dVar7 >> 0x20);
    dVar12 = auVar19._8_8_;
    auVar17._8_4_ = SUB84(dVar2,0);
    auVar17._0_8_ = dVar2;
    auVar17._12_4_ = uVar6;
    uVar9 = -(ulonglong)((double)CONCAT44(in_XMM0_Db,in_XMM0_Da) < 0.0);
    dVar8 = (double)((ulonglong)dVar7 & 0xfffffffff8000000);
    auVar14._8_4_ = SUB84(dVar7,0);
    auVar14._0_8_ = dVar7;
    auVar14._12_4_ = uVar16;
    dVar10 = auVar14._8_8_;
    auVar15._8_4_ = SUB84(dVar7,0);
    auVar15._0_8_ = dVar10;
    auVar15._12_4_ = uVar16;
    return (float10)(double)((ulonglong)
                             ((double)(uVar9 & 0xc00921fb54442d18) +
                             (dVar2 * 0.022372159090909092 + 0.030381944444444444 +
                             dVar2 * dVar2 * 0.017352764423076924) * dVar2 * dVar2 * dVar2 * dVar2 *
                             (dVar10 + dVar10) + (double)(uVar9 & 0xbca1a62633145c07) +
                             (dVar12 * 0.075 + 0.16666666666666666 +
                             dVar12 * dVar12 * 0.044642857142857144) * auVar17._8_8_ *
                             (auVar15._8_8_ + auVar15._8_8_) +
                             ((dVar2 - dVar8 * dVar8) -
                             (dVar7 - dVar8) * ((dVar7 + dVar7) - (dVar7 - dVar8))) / dVar10 +
                             dVar10 + dVar10) ^
                            (ulonglong)((ushort)(in_XMM0_Db >> 0x10) & 0x8000) << 0x30);
  }
  if (uVar3 < 0x3ff00) {
    return (float10)1.5707963267948966;
  }
  if ((in_XMM0_Db & 0x7fffffff) == 0x3ff00000 && in_XMM0_Da == 0) {
    uVar9 = CONCAT44((int)in_XMM0_Db >> 0x1f,(int)in_XMM0_Db >> 0x1f);
    return (float10)((double)(uVar9 & 0x400921fb54442d18) + (double)(uVar9 & 0x3ca1a62633145c07));
  }
  if ((int)((((uint)((ulonglong)param_1 >> 0x20) & 0x7fffffff) + 0x80100000) -
           (uint)((int)param_1 == 0)) < 0) {
    local_c = -NAN;
    uVar6 = 0x3a;
  }
  else {
    local_c = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da) + 0.0;
    uVar6 = 0x3f0;
  }
  ___libm_error_support(&param_1,&param_1,&local_c,uVar6);
  return (float10)local_c;
}



float10 __fastcall
FUN_1032e2f0(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float10 in_ST0;
  undefined1 local_24 [8];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  double dStack_c;
  
  local_14 = param_7;
  local_10 = param_8;
  dStack_c = (double)in_ST0;
  uStack_1c = param_5;
  uStack_18 = param_6;
  __87except(param_2,local_24,&param_3);
  return (float10)dStack_c;
}



// Library Function - Single Match
//  __startOneArgErrorHandling
// 
// Library: Visual Studio 2005 Release

float10 __fastcall
__startOneArgErrorHandling
          (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  float10 in_ST0;
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  double local_c;
  
  local_c = (double)in_ST0;
  local_1c = param_5;
  local_18 = param_6;
  __87except(param_2,local_24,&param_3);
  return (float10)local_c;
}



unkbyte10 FUN_1032e350(void)

{
  float10 in_ST0;
  float10 fVar1;
  unkbyte10 Var2;
  
  fVar1 = (float10)f2xm1(-(ROUND(in_ST0) - in_ST0));
  Var2 = fscale((float10)1 + fVar1,ROUND(in_ST0));
  return Var2;
}



void FUN_1032e365(void)

{
  return;
}



undefined4 FUN_1032e37c(void)

{
  uint in_EAX;
  
  if ((in_EAX & 0x80000) == 0) {
    return 1;
  }
  return 7;
}



// Library Function - Single Match
//  __fload_withFB
// 
// Library: Visual Studio

uint __fastcall __fload_withFB(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 4) & 0x7ff00000;
  if (uVar1 == 0x7ff00000) {
    return *(uint *)(param_2 + 4);
  }
  return uVar1;
}



uint FUN_1032e3d8(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return param_2;
  }
  return param_2 & 0x7ff00000;
}



// Library Function - Single Match
//  __math_exit
// 
// Library: Visual Studio

void __math_exit(void)

{
  ushort in_FPUStatusWord;
  ushort unaff_retaddr;
  
  if (((unaff_retaddr == 0x27f) || ((unaff_retaddr & 0x20) == 0)) ||
     ((in_FPUStatusWord & 0x20) == 0)) {
    return;
  }
  __startOneArgErrorHandling();
  return;
}



void __fastcall FUN_1032e439(undefined4 param_1,int param_2)

{
  ushort in_FPUStatusWord;
  float10 in_ST0;
  ushort unaff_retaddr;
  uint uStack_4;
  
  uStack_4 = (uint)((ulonglong)(double)in_ST0 >> 0x20);
  if (((ulonglong)(double)in_ST0 & 0x7ff0000000000000) == 0) {
    fscale(in_ST0,(float10)1536.0);
  }
  else if ((uStack_4 & 0x7ff00000) == 0x7ff00000) {
    fscale(in_ST0,(float10)-1536.0);
  }
  else if (((unaff_retaddr == 0x27f) || ((unaff_retaddr & 0x20) != 0)) ||
          ((in_FPUStatusWord & 0x20) == 0)) {
    return;
  }
  if (param_2 == 0x1d) {
    FUN_1032e2f0();
    return;
  }
  __startOneArgErrorHandling();
  return;
}



// Library Function - Single Match
//  ___libm_error_support
// 
// Library: Visual Studio 2005 Release

void ___libm_error_support(double *param_1,undefined8 *param_2,double *param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_2c;
  char *local_28;
  double local_24;
  undefined8 local_1c;
  double local_14;
  undefined1 local_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  local_c = 0;
  uStack_b = 0;
  uStack_a = 0;
  uStack_9 = 0;
  uStack_8 = 0;
  uStack_7 = 0;
  uStack_6 = 0;
  uStack_5 = 0;
  if (DAT_10588ab4 == 0) {
    pcVar1 = FUN_10328580;
  }
  else {
    pcVar1 = (code *)FUN_1032ae9b(DAT_1058a2e0);
  }
  if (param_4 < 0xa7) {
    if (param_4 == 0xa6) {
      local_2c = 3;
      local_28 = "exp10";
LAB_1032e58b:
      local_24 = *param_1;
      local_1c = *param_2;
      local_14 = *param_3;
      iVar2 = (*pcVar1)(&local_2c);
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)FUN_10329ec2();
        *puVar3 = 0x22;
      }
    }
    else if (param_4 < 0x1a) {
      if (param_4 != 0x19) {
        if (param_4 == 2) {
          local_2c = 2;
          local_28 = "log";
        }
        else {
          if (param_4 == 3) {
            local_28 = "log";
            goto LAB_1032e5f9;
          }
          if (param_4 == 8) {
            local_2c = 2;
            local_28 = "log10";
          }
          else {
            if (param_4 == 9) {
              local_28 = "log10";
              goto LAB_1032e5f9;
            }
            if (param_4 != 0xe) {
              if (param_4 != 0xf) {
                if (param_4 != 0x18) {
                  return;
                }
                local_2c = 3;
                goto LAB_1032e584;
              }
              local_28 = "exp";
              goto LAB_1032e5c0;
            }
            local_2c = 3;
            local_28 = "exp";
          }
        }
        goto LAB_1032e58b;
      }
      local_28 = "pow";
LAB_1032e5c0:
      local_24 = *param_1;
      local_1c = *param_2;
      local_2c = 4;
      local_14 = *param_3;
      (*pcVar1)(&local_2c);
    }
    else {
      if (param_4 != 0x1a) {
        if (param_4 != 0x1b) {
          if (param_4 == 0x1c) goto switchD_1032e6b6_caseD_3ee;
          if (param_4 != 0x1d) {
            if (param_4 != 0x3a) {
              if (param_4 != 0x3d) {
                return;
              }
              goto switchD_1032e6b6_caseD_3f1;
            }
            goto switchD_1032e6b6_caseD_3f0;
          }
          local_28 = "pow";
          goto LAB_1032e66f;
        }
        local_2c = 2;
LAB_1032e584:
        local_28 = "pow";
        goto LAB_1032e58b;
      }
      local_14 = 1.0;
    }
    goto LAB_1032e74f;
  }
  switch(param_4) {
  case 1000:
    local_28 = "log";
    break;
  case 0x3e9:
    local_28 = "log10";
    break;
  case 0x3ea:
    local_28 = "exp";
    break;
  case 0x3eb:
    local_28 = "atan";
    break;
  case 0x3ec:
    local_28 = "ceil";
    break;
  case 0x3ed:
    local_28 = "floor";
    break;
  case 0x3ee:
switchD_1032e6b6_caseD_3ee:
    local_28 = "pow";
    goto LAB_1032e5f9;
  case 0x3ef:
    local_28 = "modf";
    break;
  case 0x3f0:
switchD_1032e6b6_caseD_3f0:
    local_28 = "acos";
    goto LAB_1032e5f9;
  case 0x3f1:
switchD_1032e6b6_caseD_3f1:
    local_28 = "asin";
    goto LAB_1032e5f9;
  case 0x3f2:
    local_28 = "sin";
    goto LAB_1032e71b;
  case 0x3f3:
    local_28 = "cos";
    goto LAB_1032e71b;
  case 0x3f4:
    local_28 = "tan";
LAB_1032e71b:
    local_14 = *param_1 *
               (double)CONCAT17(uStack_5,CONCAT16(uStack_6,CONCAT15(uStack_7,CONCAT14(uStack_8,
                                                  CONCAT13(uStack_9,CONCAT12(uStack_a,CONCAT11(
                                                  uStack_b,local_c)))))));
    *param_3 = local_14;
    local_24 = *param_1;
    local_1c = *param_2;
    goto LAB_1032e72c;
  default:
    goto switchD_1032e6b6_default;
  }
LAB_1032e66f:
  *param_3 = *param_1;
LAB_1032e5f9:
  local_24 = *param_1;
  local_1c = *param_2;
  local_14 = *param_3;
LAB_1032e72c:
  local_2c = 1;
  iVar2 = (*pcVar1)(&local_2c);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_10329ec2();
    *puVar3 = 0x21;
  }
LAB_1032e74f:
  *param_3 = local_14;
switchD_1032e6b6_default:
  return;
}



uint FUN_1032e85d(void)

{
  uint uVar1;
  int iVar2;
  int *unaff_ESI;
  
  do {
    *unaff_ESI = *unaff_ESI + 1;
    uVar1 = FUN_1032f523();
    if (uVar1 == 0xffffffff) {
      return 0xffffffff;
    }
    iVar2 = _isspace(uVar1 & 0xff);
  } while (iVar2 != 0);
  return uVar1;
}



uint __fastcall FUN_1032f523(undefined4 param_1,FILE *param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  
  piVar1 = &param_2->_cnt;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    uVar3 = __filbuf(param_2);
    return uVar3;
  }
  bVar2 = *param_2->_ptr;
  param_2->_ptr = param_2->_ptr + 1;
  return (uint)bVar2;
}



void FUN_10330270(void)

{
  float10 in_ST0;
  float10 in_ST1;
  
  FUN_10330289((double)in_ST1,(double)in_ST0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_10330289(double param_1,int param_2,uint param_3)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  ushort uVar11;
  bool bVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  longlong lVar21;
  ulonglong uVar22;
  ulonglong in_XMM2_Qb;
  undefined1 auVar23 [16];
  longlong lVar26;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 in_XMM3 [16];
  undefined1 auVar27 [16];
  ulonglong uVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  undefined1 local_c [4];
  
  dVar13 = (double)((ulonglong)param_1 >> 0x2c);
  uVar11 = (ushort)((ulonglong)param_1 >> 0x30);
  uVar3 = (SUB82(dVar13,0) & 0xff) + 1 & 0x1fe;
  dVar35 = (double)((ulonglong)param_1 & 0xfffffffffffff | 0x3ff0000000000000) *
           *(double *)((int)&DAT_10479230 + uVar3 * 4);
  dVar31 = *(double *)((int)&DAT_10479230 + uVar3 * 4);
  dVar14 = *(double *)(&DAT_10479640 + uVar3 * 8);
  dVar33 = *(double *)(&UNK_10479648 + uVar3 * 8);
  uVar7 = 0x7fef - uVar11;
  uVar3 = SUB84(param_1,0);
  uVar9 = (uint)((ulonglong)param_1 >> 0x20);
  dVar32 = param_1;
  if (0x7fffffff < (uVar11 - 0x10 | uVar7)) {
    auVar23._4_4_ = param_3;
    auVar23._0_4_ = param_2;
    in_XMM3._0_8_ = 0x7fffffffffffffff;
    auVar23._8_8_ = in_XMM2_Qb;
    uVar8 = param_3 & 0x7fffffff;
    if (uVar8 < 0x7ff00000) {
      if (param_2 == 0 && uVar8 == 0) {
        _local_c = 1.0;
        uVar10 = 0x1a;
        if (uVar3 != 0 || ((ulonglong)param_1 & 0x7fffffff00000000) != 0) {
          uVar10 = 0x1d;
          if (((uVar9 & 0x7fffffff) < 0x7ff00001) &&
             (((uVar9 & 0x7fffffff) < 0x7ff00000 || (uVar3 == 0)))) {
            return (float10)1.0;
          }
        }
        goto LAB_10330a90;
      }
      if ((int)uVar7 < 0) {
        auVar27._8_8_ = in_XMM3._8_8_ << 0x34;
        auVar27._0_8_ = 0xfff0000000000000;
        iVar6 = (uVar8 >> 0x14) - 0x3f3;
        in_XMM3 = (undefined1  [16])0x0;
        uVar28 = (ulonglong)
                 CONCAT22((ushort)(-1 < iVar6) * (short)((uint)iVar6 >> 0x10),
                          (ushort)(-1 < (short)iVar6) * (short)iVar6);
        lVar21 = SUB168(auVar23 | auVar27,0) << uVar28;
        lVar26 = SUB168(auVar23 | auVar27,8) << uVar28;
        auVar24._0_4_ = -(uint)((int)lVar21 == 0);
        auVar24._4_4_ = -(uint)((int)((ulonglong)lVar21 >> 0x20) == 0);
        auVar24._8_4_ = -(uint)((int)lVar26 == 0);
        auVar24._12_4_ = -(uint)((int)((ulonglong)lVar26 >> 0x20) == 0);
        bVar2 = SUB161(auVar24 >> 7,0) & 1 | (SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                (SUB161(auVar24 >> 0x17,0) & 1) << 2 | (SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                (SUB161(auVar24 >> 0x27,0) & 1) << 4 | (SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                (SUB161(auVar24 >> 0x37,0) & 1) << 6 | SUB161(auVar24 >> 0x3f,0) << 7;
        uVar8 = 0x7fef - uVar7 & 0x7fff;
        uVar28 = auVar24._8_8_;
        if (0x7fef < uVar8) {
          auVar17._0_4_ = -(uint)((int)((ulonglong)param_1 & 0xfffffffffffff) == 0);
          auVar17._4_4_ = -(uint)((int)(((ulonglong)param_1 & 0xfffffffffffff) >> 0x20) == 0);
          auVar17._8_4_ = 0xffffffff;
          auVar17._12_4_ = 0xffffffff;
          if ((byte)(SUB161(auVar17 >> 7,0) & 1 | (SUB161(auVar17 >> 0xf,0) & 1) << 1 |
                     (SUB161(auVar17 >> 0x17,0) & 1) << 2 | (SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
                     (SUB161(auVar17 >> 0x27,0) & 1) << 4 | (SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
                     (SUB161(auVar17 >> 0x37,0) & 1) << 6 | SUB161(auVar17 >> 0x3f,0) << 7) == 0xff)
          {
            if (((ulonglong)param_1 & 0x8000000000000000) != 0) {
              if ((bVar2 != 0xff) ||
                 (uVar22 = (ulonglong)(((param_3 & 0x7fffffff) >> 0x14) - 0x3f4),
                 lVar21 = CONCAT44(param_3,param_2) << uVar22, lVar26 = uVar28 << uVar22,
                 auVar25._0_4_ = -(uint)((int)lVar21 == 0),
                 auVar25._4_4_ = -(uint)((int)((ulonglong)lVar21 >> 0x20) == 0),
                 auVar25._8_4_ = -(uint)((int)lVar26 == 0),
                 auVar25._12_4_ = -(uint)((int)((ulonglong)lVar26 >> 0x20) == 0),
                 (byte)(SUB161(auVar25 >> 7,0) & 1 | (SUB161(auVar25 >> 0xf,0) & 1) << 1 |
                        (SUB161(auVar25 >> 0x17,0) & 1) << 2 | (SUB161(auVar25 >> 0x1f,0) & 1) << 3
                        | (SUB161(auVar25 >> 0x27,0) & 1) << 4 |
                        (SUB161(auVar25 >> 0x2f,0) & 1) << 5 | (SUB161(auVar25 >> 0x37,0) & 1) << 6
                       | SUB161(auVar25 >> 0x3f,0) << 7) == 0xff)) {
                if ((param_3 & 0x80000000) != 0) {
                  return (float10)0;
                }
                goto LAB_10330a17;
              }
              if ((param_3 & 0x80000000) == 0) {
                return (float10)-INFINITY;
              }
              goto LAB_103308a9;
            }
            if ((param_3 & 0x80000000) != 0) {
              return (float10)0;
            }
            goto LAB_10330a17;
          }
          goto LAB_103308ef;
        }
        if (bVar2 == 0xff) {
          uVar22 = (ulonglong)(((param_3 & 0x7fffffff) >> 0x14) - 0x3f4);
          in_XMM3 = ZEXT816(0x8000000000000000);
          lVar21 = CONCAT44(param_3,param_2) << uVar22;
          lVar26 = uVar28 << uVar22;
          auVar23._0_4_ = -(uint)((int)lVar21 == 0);
          auVar23._4_4_ = -(uint)((int)((ulonglong)lVar21 >> 0x20) == in_XMM3._4_4_);
          auVar23._8_4_ = -(uint)((int)lVar26 == 0);
          auVar23._12_4_ = -(uint)((int)((ulonglong)lVar26 >> 0x20) == 0);
          uVar7 = (ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7) + 0x3ff01 & 0x40000;
          if (0xf < uVar8) {
            uVar8 = 0xbfe7f;
            in_XMM3 = ZEXT816(0xfffffffffffff);
            in_XMM2_Qb = auVar23._8_8_;
            goto LAB_10330306;
          }
          goto LAB_10330724;
        }
        uVar22 = (ulonglong)param_1 >> 0x20;
        in_XMM2_Qb = uVar28 >> 0x20;
        uVar7 = 0;
        uVar8 = 0;
        if (uVar3 != 0 || ((ulonglong)param_1 & 0x7fffffff00000000) != 0) {
          _local_c = -NAN;
          uVar10 = 0x1c;
          goto LAB_10330a90;
        }
LAB_103307aa:
        dVar32 = dVar13;
        if ((uVar8 & 0x7fffffff) == 0) {
          if ((param_3 & 0x80000000) == 0) {
            if ((uVar8 & uVar7 << 0xd) == 0) {
              return (float10)0;
            }
LAB_103308a9:
            return (float10)-0.0;
          }
          _local_c = (double)((ulonglong)(uVar8 & uVar7 << 0xd | 0x7ff00000) << 0x20);
          uVar10 = 0x1b;
          goto LAB_10330a90;
        }
      }
      else {
        uVar7 = 0;
LAB_10330724:
        dVar35 = 2.225073858507201e-308;
        in_XMM2_Qb = auVar23._8_8_;
        uVar22 = 0x3ff0000000000000;
        dVar13 = param_1 * 1.8446744073709552e+19;
        uVar8 = uVar9;
        dVar32 = dVar13;
        if (uVar3 == 0) goto LAB_103307aa;
      }
      dVar13 = (double)((ulonglong)ABS(dVar32) >> 0x2c);
      uVar8 = (SUB82(dVar13,0) & 0xff) + 1 & 0x1fe;
      dVar35 = (double)((ulonglong)dVar35 & (ulonglong)dVar32 | uVar22) *
               *(double *)((int)&DAT_10479230 + uVar8 * 4);
      dVar31 = *(double *)((int)&DAT_10479230 + uVar8 * 4);
      dVar14 = *(double *)(&DAT_10479640 + uVar8 * 8);
      dVar33 = *(double *)(&UNK_10479648 + uVar8 * 8);
      uVar8 = 0x43e7f;
      goto LAB_10330306;
    }
    uVar7 = uVar9;
    if ((0x7fefffff < (uVar9 & 0x7fffffff)) && ((0x7ff00000 < (uVar9 & 0x7fffffff) || (uVar3 != 0)))
       ) {
LAB_103308ef:
      _local_c = param_1 + param_1;
      uVar10 = 0x3ee;
      goto LAB_10330a90;
    }
    goto LAB_103309a5;
  }
  uVar7 = 0;
  uVar8 = 0x3fe7f;
LAB_10330306:
  uVar28 = in_XMM3._8_8_;
  uVar4 = ((ushort)((ulonglong)dVar35 >> 0x26) & 0xff) + 1 & 0x1fe;
  dVar29 = (double)((ulonglong)dVar32 & 0xfffffffffffff | DAT_1047cad0);
  dVar15 = (double)((ulonglong)dVar29 & 0xfffffffff8000000);
  dVar29 = dVar29 - dVar15;
  uVar5 = ((ushort)((ulonglong)(dVar35 * *(double *)(&DAT_10479e50 + uVar4 * 4)) >> 0x1f) & 0x1ff) +
          1 & 0x3fe;
  dVar30 = dVar31 * *(double *)(&DAT_10479e50 + uVar4 * 4) * *(double *)(&DAT_1047aa70 + uVar5 * 4);
  dVar35 = dVar35 * *(double *)(&DAT_10479e50 + uVar4 * 4) * *(double *)(&DAT_1047aa70 + uVar5 * 4);
  dVar32 = dVar14 + *(double *)(&DAT_1047a260 + uVar4 * 8) +
           (double)(int)((longlong)dVar13 - (ulonglong)uVar8 >> 8) +
           *(double *)(&DAT_1047b280 + uVar5 * 8);
  dVar34 = dVar33 + *(double *)(&DAT_1047a268 + uVar4 * 8) + *(double *)(&DAT_1047b288 + uVar5 * 8);
  dVar14 = (double)((ulonglong)dVar30 & 0xfffffffff8000000);
  dVar30 = dVar30 - dVar14;
  dVar36 = dVar35 + -1.442694902420044;
  dVar33 = dVar32 + dVar36;
  dVar31 = (double)CONCAT44(param_3,param_2);
  uVar1 = (ushort)(param_3 >> 0x10);
  dVar32 = dVar32 - dVar33;
  uVar4 = (uint)(ushort)((ulonglong)dVar33 >> 0x30);
  dVar14 = (((dVar35 - dVar14 * dVar15) - dVar15 * dVar30) - dVar14 * dVar29) - dVar29 * dVar30;
  dVar35 = dVar36 - dVar14;
  dVar13 = dVar33 - dVar14;
  uVar8 = uVar1 & 0x7ff0;
  if (0x7fef < uVar8) {
    _local_c = (double)CONCAT44(param_3,param_2);
    auVar23._8_8_ = in_XMM2_Qb;
    auVar23._0_8_ = _local_c;
    in_XMM3._0_8_ = (ulonglong)_local_c & 0xfffffffffffff;
    in_XMM3._8_8_ = uVar28 >> 0x1f & in_XMM2_Qb;
    auVar18._0_4_ = -(uint)((int)in_XMM3._0_8_ == 0);
    auVar18._4_4_ = -(uint)((int)(in_XMM3._0_8_ >> 0x20) == 0);
    auVar18._8_4_ = -(uint)((int)in_XMM3._8_8_ == 0);
    auVar18._12_4_ = -(uint)((int)(in_XMM3._8_8_ >> 0x20) == 0);
    if ((byte)(SUB161(auVar18 >> 7,0) & 1 | (SUB161(auVar18 >> 0xf,0) & 1) << 1 |
               (SUB161(auVar18 >> 0x17,0) & 1) << 2 | (SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
               (SUB161(auVar18 >> 0x27,0) & 1) << 4 | (SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
               (SUB161(auVar18 >> 0x37,0) & 1) << 6 | SUB161(auVar18 >> 0x3f,0) << 7) == 0xff) {
      bVar12 = uVar3 == 0;
      uVar3 = uVar4;
      if (bVar12) {
        if (uVar9 != 0x3ff00000) {
          uVar3 = uVar9;
          if (uVar9 == 0xbff00000) {
            return (float10)1;
          }
          goto LAB_103309a5;
        }
      }
      else {
LAB_103309a5:
        _local_c = auVar23._0_8_;
        uVar28 = in_XMM3._8_8_ & auVar23._8_8_;
        auVar19._0_4_ = -(uint)((int)((ulonglong)_local_c & 0xfffffffffffff) == 0);
        auVar19._4_4_ = -(uint)((int)(((ulonglong)_local_c & 0xfffffffffffff) >> 0x20) == 0);
        auVar19._8_4_ = -(uint)((int)uVar28 == 0);
        auVar19._12_4_ = -(uint)((int)(uVar28 >> 0x20) == 0);
        if ((byte)(SUB161(auVar19 >> 7,0) & 1 | (SUB161(auVar19 >> 0xf,0) & 1) << 1 |
                   (SUB161(auVar19 >> 0x17,0) & 1) << 2 | (SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
                   (SUB161(auVar19 >> 0x27,0) & 1) << 4 | (SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
                   (SUB161(auVar19 >> 0x37,0) & 1) << 6 | SUB161(auVar19 >> 0x3f,0) << 7) != 0xff)
        goto LAB_10330a1e;
        if (uVar3 != 0 || uVar7 != 0xbff00000) {
          if ((auVar23._6_2_ & 0x8000) == 0) {
            if ((uVar11 & 0x7ff0) < 0x3ff0) {
              return (float10)0;
            }
          }
          else if (0x3fef < (uVar11 & 0x7ff0)) {
            return (float10)0;
          }
LAB_10330a17:
          return (float10)INFINITY;
        }
      }
      _local_c = 1.0;
      uVar10 = 0x1c;
    }
    else {
LAB_10330a1e:
      _local_c = _local_c + _local_c;
      uVar10 = 0x3ee;
    }
    goto LAB_10330a90;
  }
  iVar6 = (uVar8 - 0x3ff0) + (uVar4 & 0x7ff0);
  if ((0x40a0U - iVar6 | iVar6 - 0x3c70U) < 0x80000000) {
LAB_10330458:
    dVar15 = (double)((ulonglong)dVar31 & 0xfffffffff8000000);
    dVar29 = (double)((ulonglong)dVar13 & 0xfffffffff8000000);
    dVar14 = (dVar32 + dVar36) - (dVar14 - (dVar33 - dVar13));
    dVar33 = dVar15 * dVar29 * 128.0;
    uVar3 = (uint)ROUND(dVar33);
    dVar31 = dVar15 * (dVar13 - dVar29) + dVar29 * (dVar31 - dVar15) +
             (dVar13 - dVar29) * (dVar31 - dVar15);
    if (0 < (int)(0x1ff7f - uVar3 | uVar3 + 0x1e1ff)) {
      iVar6 = (uVar3 & 0x7f) * 0x10;
      auVar16._0_8_ = (double)((ulonglong)((uVar7 + uVar3 & 0xffffff80) + 0x1ff80) << 0x2d);
      auVar16._8_4_ = 0;
      auVar16._12_4_ = (int)((ulonglong)auVar16._0_8_ >> 0x20);
      dVar32 = *(double *)(&DAT_1047c2b0 + iVar6) * auVar16._0_8_;
      dVar31 = (dVar33 - ((dVar33 + 6755399441055744.0) - 6755399441055744.0)) * 0.0078125 +
               dVar31 + ((dVar35 * 0.16015105075297303 + dVar35 * dVar35 * -0.08325619496072671) *
                         dVar35 * dVar35 +
                         dVar35 * 9.597935033233511e-08 + dVar35 * dVar35 * -0.3465736568077919 +
                        dVar34 + dVar14) * (double)CONCAT44(param_3,param_2);
      return (float10)(dVar31 * dVar31 * dVar32 *
                       (dVar31 * 0.0013333558146428443 + 0.009618129107628477) * dVar31 * dVar31 +
                       *(double *)(&UNK_1047c2b8 + iVar6) * auVar16._8_8_ +
                       (dVar31 * 0.055504108664821576 + 0.2402265069591007) * dVar31 * dVar31 *
                       dVar32 + dVar31 * 0.6931471805599453 * dVar32 + dVar32);
    }
    if ((int)uVar3 < 1) {
      if ((int)uVar3 < -0x3fdff) {
LAB_10330ce9:
        _local_c = (double)((ulonglong)uVar7 << 0x2d);
        uVar10 = 0x19;
        goto LAB_10330a90;
      }
      uVar7 = uVar7 + 0x80;
      uVar9 = (uVar3 & 0xffffff80) + 0x3fe80;
      uVar11 = 0;
    }
    else {
      if (0x3ffff < uVar3) goto LAB_10330d0c;
      uVar7 = uVar7 + 0x3ff00;
      uVar9 = uVar3 - 0x80 & 0xffffff80;
      uVar11 = 0x3ff0;
    }
    iVar6 = (uVar3 & 0x7f) * 0x10;
    uVar3 = ((int)-(uVar9 - 0x1ff80) >> 7) + 2;
    auVar20._0_8_ = (double)((ulonglong)uVar9 << 0x2d);
    auVar20._8_4_ = 0;
    auVar20._12_4_ = (int)((ulonglong)auVar20._0_8_ >> 0x20);
    dVar32 = *(double *)(&DAT_1047c2b0 + iVar6) * auVar20._0_8_;
    dVar31 = (dVar33 - ((dVar33 + 6755399441055744.0) - 6755399441055744.0)) * 0.0078125 +
             dVar31 + ((dVar35 * 0.16015105075297303 + dVar35 * dVar35 * -0.08325619496072671) *
                       dVar35 * dVar35 +
                       dVar35 * 9.597935033233511e-08 + dVar35 * dVar35 * -0.3465736568077919 +
                      dVar34 + dVar14) * (double)CONCAT44(param_3,param_2);
    _local_c = (double)((ulonglong)uVar7 << 0x2d);
    uVar28 = (ulonglong)(uVar3 + (uVar3 & 0x20));
    dVar14 = (double)(-1L << uVar28 & (ulonglong)dVar32);
    dVar31 = dVar31 * dVar31 * dVar32 *
             (dVar31 * 0.0013333558146428443 + 0.009618129107628477) * dVar31 * dVar31 +
             *(double *)(&UNK_1047c2b8 + iVar6) * auVar20._8_8_ +
             (dVar31 * 0.055504108664821576 + 0.2402265069591007) * dVar31 * dVar31 * dVar32 +
             dVar31 * 0.6931471805599453 * dVar32;
    dVar33 = (double)((ulonglong)(dVar14 + dVar31) & -1L << uVar28);
    dVar31 = dVar31 + (dVar14 - dVar33) + (dVar32 - dVar14);
    if ((int)(uVar9 - 0x1ff80) < 1) {
      _local_c = dVar31 * _local_c + dVar33 * _local_c;
      _local_c = _local_c + (double)((ulonglong)uVar11 << 0x30) * _local_c;
      uVar10 = 0x18;
      if ((((ushort)((ulonglong)_local_c >> 0x30) & 0x7ff0) != 0x7ff0) &&
         (uVar10 = 0x19, ((ulonglong)_local_c & 0x7ff0000000000000) != 0)) {
        return (float10)_local_c;
      }
    }
    else {
      _local_c = (dVar31 + dVar33) * _local_c;
      _local_c = _local_c + (double)((ulonglong)uVar11 << 0x30) * _local_c;
      uVar10 = 0x18;
      if ((((ushort)((ulonglong)_local_c >> 0x30) & 0x7ff0) != 0x7ff0) &&
         (uVar10 = 0x19, ((ulonglong)_local_c & 0x7ff0000000000000) != 0)) {
        return (float10)_local_c;
      }
    }
  }
  else {
    dVar33 = dVar31 * dVar13;
    uVar3 = (ushort)((ulonglong)dVar33 >> 0x30) & 0x7ff0;
    uVar9 = uVar3 - 0x3c70;
    if ((0x40a0 - uVar3 | uVar9) < 0x80000000) goto LAB_10330458;
    if (0x7fffffff < uVar9) {
      return (float10)(double)((ulonglong)(uVar7 | 0x1ff80) << 0x2d);
    }
    if (((uVar1 ^ (uVar11 & 0x7ff0) + 0xc010) & 0x8000) != 0) goto LAB_10330ce9;
LAB_10330d0c:
    uVar10 = 0x18;
    if (uVar7 == 0) {
      _local_c = INFINITY;
    }
    else {
      _local_c = -INFINITY;
    }
  }
LAB_10330a90:
  ___libm_error_support(&param_1,&param_2,local_c,uVar10);
  return (float10)_local_c;
}



// Library Function - Single Match
//  __d_inttype
// 
// Library: Visual Studio 2005 Release

undefined4 __d_inttype(double param_1)

{
  uint uVar1;
  float10 fVar2;
  undefined8 extraout_var;
  
  uVar1 = __fpclass(param_1);
  if ((uVar1 & 0x90) == 0) {
    fVar2 = (float10)__frnd(param_1,extraout_var);
    if (fVar2 == (float10)param_1) {
      param_1 = param_1 * 0.5;
      fVar2 = (float10)__frnd();
      if (fVar2 == (float10)param_1) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1033103b(int param_1,int param_2,int param_3,int param_4,double *param_5)

{
  double dVar1;
  double dVar2;
  int iVar3;
  
  dVar2 = 0.0;
  dVar1 = (double)CONCAT44(param_2,param_1);
  if ((double)CONCAT44(param_2,param_1) < 0.0) {
    dVar1 = -dVar1;
  }
  if (param_4 == 0x7ff00000) {
    if (param_3 != 0) goto LAB_103310e7;
    if (dVar1 <= 1.0) {
      if (1.0 <= dVar1) {
        dVar2 = 1.0;
      }
      else {
      }
      goto LAB_10331168;
    }
LAB_10331077:
    dVar2 = _DAT_104dd740;
  }
  else if ((param_4 == -0x100000) && (param_3 == 0)) {
    if (dVar1 <= 1.0) {
      if (1.0 <= dVar1) {
        *param_5 = _DAT_104dd748;
        return 1;
      }
      dVar2 = _DAT_104dd740;
      goto LAB_10331168;
    }
  }
  else {
LAB_103310e7:
    if (param_2 == 0x7ff00000) {
      if (param_1 != 0) {
        return 0;
      }
      if ((double)CONCAT44(param_4,param_3) <= 0.0) {
        if (0.0 <= (double)CONCAT44(param_4,param_3)) {
          dVar2 = 1.0;
        }
        goto LAB_10331168;
      }
      goto LAB_10331077;
    }
    if (param_2 != -0x100000) {
      return 0;
    }
    if (param_1 != 0) {
      return 0;
    }
    iVar3 = __d_inttype(CONCAT44(param_4,param_3));
    dVar2 = 0.0;
    if ((double)CONCAT44(param_4,param_3) <= 0.0) {
      if (0.0 <= (double)CONCAT44(param_4,param_3)) {
        dVar2 = 1.0;
      }
      else if (iVar3 == 1) {
        dVar2 = _DAT_104dd760;
      }
    }
    else {
      dVar2 = _DAT_104dd740;
      if (iVar3 == 1) {
        dVar2 = -_DAT_104dd740;
      }
    }
  }
LAB_10331168:
  *param_5 = dVar2;
  return 0;
}



// Library Function - Single Match
//  __freea
// 
// Library: Visual Studio 2005 Release

void __cdecl __freea(void *_Memory)

{
  if ((_Memory != (void *)0x0) && (*(int *)((int)_Memory + -8) == 0xdddd)) {
    FUN_100012f0((int *)((int)_Memory + -8));
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl __crtLCMapStringA_stat(struct localeinfo_struct *,unsigned long,unsigned long,char
// const *,int,char *,int,int,int)
// 
// Library: Visual Studio 2005 Release

int __cdecl
__crtLCMapStringA_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,char *param_4,int param_5,
          char *param_6,int param_7,int param_8,int param_9)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  DWORD DVar4;
  char *pcVar5;
  uint cchWideChar;
  undefined4 *puVar6;
  int *in_ECX;
  char *pcVar7;
  LPWSTR lpDestStr;
  LPSTR pCVar8;
  undefined1 uStack00000000;
  WCHAR WStack_16;
  int local_14;
  LPWSTR local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (int)register0x00000010 - 4U;
  if (DAT_10588ab8 == 0) {
    iVar3 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0x78) {
        DAT_10588ab8 = 2;
      }
    }
    else {
      DAT_10588ab8 = 1;
    }
  }
  if (0 < (int)param_4) {
    pcVar5 = (char *)param_3;
    pcVar7 = param_4;
    do {
      pcVar7 = pcVar7 + -1;
      if (*pcVar5 == '\0') goto LAB_10331203;
      pcVar5 = pcVar5 + 1;
    } while (pcVar7 != (char *)0x0);
    pcVar7 = (char *)0xffffffff;
LAB_10331203:
    pcVar5 = param_4 + -(int)pcVar7;
    bVar2 = (int)(pcVar5 + -1) < (int)param_4;
    param_4 = pcVar5 + -1;
    if (bVar2) {
      param_4 = pcVar5;
    }
  }
  if ((DAT_10588ab8 == 2) || (DAT_10588ab8 == 0)) {
    local_10 = (LPWSTR)0x0;
    local_14 = 0;
    if (param_1 == (localeinfo_struct *)0x0) {
      param_1 = *(localeinfo_struct **)(*in_ECX + 0x14);
    }
    if (param_7 == 0) {
      param_7 = *(int *)(*in_ECX + 4);
    }
    iVar3 = ___ansicp(param_1);
    if (iVar3 == -1) goto LAB_10331524;
    if (iVar3 == param_7) {
      LCMapStringA((LCID)param_1,param_2,(LPCSTR)param_3,(int)param_4,(LPSTR)param_5,(int)param_6);
    }
    else {
      local_10 = (LPWSTR)___convertcp(param_7,iVar3,param_3,&param_4,0,0);
      if (local_10 == (LPWSTR)0x0) goto LAB_10331524;
      local_c = LCMapStringA((LCID)param_1,param_2,(LPCSTR)local_10,(int)param_4,(LPSTR)0x0,0);
      if (local_c != 0) {
        if (((int)local_c < 1) || (0xffffffe0 < local_c)) {
          pCVar8 = (LPSTR)0x0;
        }
        else if (local_c + 8 < 0x401) {
          if (&uStack00000000 == (undefined1 *)0x24) goto LAB_10331501;
          pCVar8 = (LPSTR)((int)register0x00000010 + -0x1c);
        }
        else {
          pCVar8 = (LPSTR)FUN_10001310(local_c + 8);
          if (pCVar8 != (LPSTR)0x0) {
            pCVar8[0] = -0x23;
            pCVar8[1] = -0x23;
            pCVar8[2] = '\0';
            pCVar8[3] = '\0';
            pCVar8 = pCVar8 + 8;
          }
        }
        if (pCVar8 != (LPSTR)0x0) {
          _memset(pCVar8,0,local_c);
          local_c = LCMapStringA((LCID)param_1,param_2,(LPCSTR)local_10,(int)param_4,pCVar8,local_c)
          ;
          if (local_c != 0) {
            local_14 = ___convertcp(iVar3,param_7,pCVar8,&local_c,param_5,param_6);
          }
          __freea(pCVar8);
        }
      }
    }
LAB_10331501:
    if (local_10 != (LPWSTR)0x0) {
      FUN_100012f0(local_10);
    }
    if ((local_14 != 0) && (param_5 != local_14)) {
      FUN_100012f0(local_14);
    }
    goto LAB_10331524;
  }
  if (DAT_10588ab8 != 1) goto LAB_10331524;
  local_c = 0;
  if (param_7 == 0) {
    param_7 = *(int *)(*in_ECX + 4);
  }
  cchWideChar = MultiByteToWideChar(param_7,(uint)(param_8 != 0) * 8 + 1,(LPCSTR)param_3,
                                    (int)param_4,(LPWSTR)0x0,0);
  if (cchWideChar == 0) goto LAB_10331524;
  if (((int)cchWideChar < 1) || (0xffffffe0 / cchWideChar < 2)) {
    local_10 = (LPWSTR)0x0;
  }
  else {
    uVar1 = cchWideChar * 2 + 8;
    if (uVar1 < 0x401) {
      local_10 = (LPWSTR)((int)register0x00000010 + -0x24);
      puVar6 = (undefined4 *)((int)register0x00000010 + -0x24);
      if (&uStack00000000 != (undefined1 *)0x24) goto LAB_103312ab;
    }
    else {
      puVar6 = (undefined4 *)FUN_10001310(uVar1);
      local_10 = (LPWSTR)0x0;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0xdddd;
LAB_103312ab:
        local_10 = (LPWSTR)(puVar6 + 2);
      }
    }
  }
  if (local_10 == (LPWSTR)0x0) goto LAB_10331524;
  iVar3 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,(int)param_4,local_10,cchWideChar);
  if ((iVar3 != 0) &&
     (local_c = LCMapStringW((LCID)param_1,param_2,local_10,cchWideChar,(LPWSTR)0x0,0), local_c != 0
     )) {
    if ((param_2 & 0x400) == 0) {
      if (((int)local_c < 1) || (0xffffffe0 / local_c < 2)) {
        lpDestStr = (LPWSTR)0x0;
      }
      else {
        uVar1 = local_c * 2 + 8;
        if (uVar1 < 0x401) {
          if (&uStack00000000 == (undefined1 *)0x24) goto LAB_103313ba;
          lpDestStr = (LPWSTR)((int)register0x00000010 + -0x1c);
        }
        else {
          lpDestStr = (LPWSTR)FUN_10001310(uVar1);
          if (lpDestStr != (LPWSTR)0x0) {
            lpDestStr[0] = L'\xdddd';
            lpDestStr[1] = L'\0';
            lpDestStr = lpDestStr + 4;
          }
        }
      }
      if (lpDestStr != (LPWSTR)0x0) {
        iVar3 = LCMapStringW((LCID)param_1,param_2,local_10,cchWideChar,lpDestStr,local_c);
        if (iVar3 != 0) {
          if (param_6 == (char *)0x0) {
            pCVar8 = (LPSTR)0x0;
            pcVar5 = (char *)0x0;
          }
          else {
            pCVar8 = (LPSTR)param_5;
            pcVar5 = param_6;
          }
          local_c = WideCharToMultiByte(param_7,0,lpDestStr,local_c,pCVar8,(int)pcVar5,(LPCSTR)0x0,
                                        (LPBOOL)0x0);
        }
        __freea(lpDestStr);
      }
    }
    else if ((param_6 != (char *)0x0) && ((int)local_c <= (int)param_6)) {
      LCMapStringW((LCID)param_1,param_2,local_10,cchWideChar,(LPWSTR)param_5,(int)param_6);
    }
  }
LAB_103313ba:
  __freea(local_10);
LAB_10331524:
  iVar3 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar3;
}



// Library Function - Single Match
//  ___crtLCMapStringA
// 
// Library: Visual Studio 2005 Release

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  int in_stack_ffffffec;
  _LocaleUpdate a_Stack_e [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(a_Stack_e + -6,_Plocinfo);
  iVar1 = __crtLCMapStringA_stat
                    ((localeinfo_struct *)_LocaleName,_DwMapFlag,(ulong)_LpSrcStr,(char *)_CchSrc,
                     (int)_LpDestStr,(char *)_CchDest,_Code_page,_BError,in_stack_ffffffec);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// Library Function - Single Match
//  _write_char
// 
// Library: Visual Studio 2005 Release

void __cdecl write_char(wchar_t param_1)

{
  wint_t wVar1;
  FILE *in_EAX;
  int *unaff_ESI;
  
  if (((in_EAX->_flag & 0x40) == 0) || (in_EAX->_base != (char *)0x0)) {
    wVar1 = __fputwc_nolock(param_1,in_EAX);
    if (wVar1 == 0xffff) {
      *unaff_ESI = -1;
      return;
    }
  }
  *unaff_ESI = *unaff_ESI + 1;
  return;
}



// Library Function - Single Match
//  _write_multi_char
// 
// Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release

void __cdecl write_multi_char(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    write_char(param_1);
  } while (*in_EAX != -1);
  return;
}



// Library Function - Single Match
//  _write_string
// 
// Library: Visual Studio 2005 Release

void __cdecl write_string(int param_1)

{
  int *in_EAX;
  int *piVar1;
  undefined2 *in_ECX;
  int unaff_EDI;
  
  if (((*(byte *)(unaff_EDI + 0xc) & 0x40) == 0) || (*(int *)(unaff_EDI + 8) != 0)) {
    while (0 < param_1) {
      param_1 = param_1 + -1;
      write_char(*in_ECX);
      in_ECX = in_ECX + 1;
      if (*in_EAX == -1) {
        piVar1 = (int *)FUN_10329ec2();
        if (*piVar1 != 0x2a) {
          return;
        }
        write_char(0x3f);
      }
    }
  }
  else {
    *in_EAX = *in_EAX + param_1;
  }
  return;
}



void FUN_10331612(int param_1,ushort *param_2,localeinfo_struct *param_3,wchar_t *param_4)

{
  ushort uVar1;
  wchar_t wVar2;
  short *psVar3;
  int *piVar4;
  short sVar5;
  undefined4 *puVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int extraout_ECX;
  uint uVar10;
  int iVar11;
  wchar_t *pwVar12;
  size_t sVar13;
  bool bVar14;
  longlong lVar15;
  uint local_470;
  uint local_46c;
  uint local_468;
  undefined4 local_464;
  int local_460;
  localeinfo_struct local_45c;
  int local_454;
  char local_450;
  int local_44c;
  wchar_t *local_448;
  ushort *local_444;
  int local_440;
  undefined2 local_43c;
  short local_43a;
  char local_438 [4];
  int local_434;
  uint local_430;
  int local_42c;
  int local_428;
  int local_424;
  wchar_t *local_420;
  size_t local_41c;
  size_t local_418;
  wchar_t *local_414;
  uint local_410;
  uint local_40c;
  wchar_t local_408 [8];
  undefined1 local_3f8 [495];
  undefined2 local_209;
  uint local_8;
  
  local_8 = DAT_104dc240 ^ (uint)local_3f8;
  local_434 = param_1;
  local_420 = param_4;
  local_44c = 0;
  local_40c = 0;
  local_430 = 0;
  local_410 = 0;
  local_428 = 0;
  local_440 = 0;
  local_42c = 0;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_45c,param_3);
  if ((local_434 == 0) || (param_2 == (ushort *)0x0)) {
    puVar6 = (undefined4 *)FUN_10329ec2();
    *puVar6 = 0x16;
LAB_10331682:
    FUN_10329e63(0,0,0,0,0);
    if (local_450 != '\0') {
      *(uint *)(local_454 + 0x70) = *(uint *)(local_454 + 0x70) & 0xfffffffd;
    }
  }
  else {
    local_41c = (size_t)*param_2;
    local_424 = 0;
    local_418 = 0;
    local_448 = (wchar_t *)0x0;
    iVar11 = 0;
    if (*param_2 != 0) {
      while (local_444 = param_2 + 1, -1 < local_424) {
        sVar5 = (short)local_41c;
        if ((ushort)(sVar5 - 0x20U) < 0x59) {
          uVar7 = (byte)(&DAT_10477190)[local_41c] & 0xf;
        }
        else {
          uVar7 = 0;
        }
        local_460 = (int)(char)(&DAT_104771b0)[uVar7 * 8 + iVar11] >> 4;
        switch(local_460) {
        case 0:
switchD_10331702_caseD_0:
          local_42c = 1;
          write_char(local_41c);
          break;
        case 1:
          local_410 = 0xffffffff;
          local_464 = 0;
          local_440 = 0;
          local_430 = 0;
          local_428 = 0;
          local_40c = 0;
          local_42c = 0;
          break;
        case 2:
          if (local_41c == 0x20) {
            local_40c = local_40c | 2;
          }
          else if (local_41c == 0x23) {
            local_40c = local_40c | 0x80;
          }
          else if (local_41c == 0x2b) {
            local_40c = local_40c | 1;
          }
          else if (local_41c == 0x2d) {
            local_40c = local_40c | 4;
          }
          else if (local_41c == 0x30) {
            local_40c = local_40c | 8;
          }
          break;
        case 3:
          if (sVar5 == 0x2a) {
            local_420 = param_4 + 2;
            local_430 = *(uint *)param_4;
            if ((int)local_430 < 0) {
              local_40c = local_40c | 4;
              local_430 = -local_430;
            }
          }
          else {
            local_430 = local_41c + local_430 * 10 + -0x30;
          }
          break;
        case 4:
          local_410 = 0;
          break;
        case 5:
          if (sVar5 == 0x2a) {
            local_420 = param_4 + 2;
            local_410 = *(uint *)param_4;
            if ((int)local_410 < 0) {
              local_410 = 0xffffffff;
            }
          }
          else {
            local_410 = local_41c + local_410 * 10 + -0x30;
          }
          break;
        case 6:
          if (local_41c == 0x49) {
            uVar1 = *local_444;
            if ((uVar1 == 0x36) && (param_2[2] == 0x34)) {
              local_444 = param_2 + 3;
              local_40c = local_40c | 0x8000;
            }
            else if ((uVar1 == 0x33) && (param_2[2] == 0x32)) {
              local_444 = param_2 + 3;
              local_40c = local_40c & 0xffff7fff;
            }
            else if (((((uVar1 != 100) && (uVar1 != 0x69)) && (uVar1 != 0x6f)) &&
                     ((uVar1 != 0x75 && (uVar1 != 0x78)))) && (uVar1 != 0x58)) {
              local_460 = 0;
              goto switchD_10331702_caseD_0;
            }
          }
          else if (local_41c == 0x68) {
            local_40c = local_40c | 0x20;
          }
          else if (local_41c == 0x6c) {
            if (*local_444 == 0x6c) {
              local_444 = param_2 + 2;
              local_40c = local_40c | 0x1000;
            }
            else {
              local_40c = local_40c | 0x10;
            }
          }
          else if (local_41c == 0x77) {
            local_40c = local_40c | 0x800;
          }
          break;
        case 7:
          if (local_41c < 0x65) {
            if (local_41c == 100) {
LAB_10331b0b:
              local_40c = local_40c | 0x40;
LAB_10331b0f:
              local_41c = 10;
LAB_10331b16:
              if (((local_40c & 0x8000) == 0) && ((local_40c & 0x1000) == 0)) {
                local_420 = param_4 + 2;
                if ((local_40c & 0x20) == 0) {
                  uVar7 = *(uint *)param_4;
                  if ((local_40c & 0x40) == 0) {
                    uVar10 = 0;
                  }
                  else {
                    uVar10 = (int)uVar7 >> 0x1f;
                  }
                }
                else {
                  if ((local_40c & 0x40) == 0) {
                    uVar7 = (uint)(ushort)*param_4;
                  }
                  else {
                    uVar7 = (uint)*param_4;
                  }
                  uVar10 = (int)uVar7 >> 0x1f;
                }
              }
              else {
                uVar7 = *(uint *)param_4;
                uVar10 = *(uint *)(param_4 + 2);
                local_420 = param_4 + 4;
              }
              if ((((local_40c & 0x40) != 0) && ((int)uVar10 < 1)) && ((int)uVar10 < 0)) {
                bVar14 = uVar7 != 0;
                uVar7 = -uVar7;
                uVar10 = -(uVar10 + bVar14);
                local_40c = local_40c | 0x100;
              }
              if ((local_40c & 0x9000) == 0) {
                uVar10 = 0;
              }
              lVar15 = CONCAT44(uVar10,uVar7);
              if ((int)local_410 < 0) {
                local_410 = 1;
              }
              else {
                local_40c = local_40c & 0xfffffff7;
                if (0x200 < (int)local_410) {
                  local_410 = 0x200;
                }
              }
              if (uVar7 == 0 && uVar10 == 0) {
                local_428 = 0;
              }
              pwVar12 = &local_209;
              while ((uVar7 = local_410 - 1, 0 < (int)local_410 || (lVar15 != 0))) {
                local_410 = uVar7;
                lVar15 = __aulldvrm(lVar15,local_41c,(int)local_41c >> 0x1f);
                iVar11 = extraout_ECX + 0x30;
                if (0x39 < iVar11) {
                  iVar11 = iVar11 + local_44c;
                }
                *(byte *)pwVar12 = (byte)iVar11;
                pwVar12 = (wchar_t *)((int)pwVar12 + -1);
              }
              local_418 = (int)&local_209 + -(int)pwVar12;
              local_414 = (wchar_t *)((int)pwVar12 + 1);
              local_410 = uVar7;
              if (((local_40c & 0x200) == 0) || ((local_418 != 0 && (*(byte *)local_414 == 0x30))))
              goto LAB_10331d8c;
              *(byte *)pwVar12 = 0x30;
              local_418 = (int)&local_209 + -(int)pwVar12 + 1;
              local_414 = pwVar12;
            }
            else {
              if (local_41c < 0x54) {
                if (local_41c == 0x53) {
                  if ((local_40c & 0x830) == 0) {
                    local_40c = local_40c | 0x20;
                  }
                  goto LAB_10331961;
                }
                if (local_41c != 0x41) {
                  if (local_41c == 0x43) {
                    if ((local_40c & 0x830) == 0) {
                      local_40c = local_40c | 0x20;
                    }
                    goto LAB_103319e8;
                  }
                  if ((local_41c != 0x45) && (local_41c != 0x47)) goto LAB_10331d8c;
                }
                local_41c = local_41c + 0x20;
                local_464 = 1;
LAB_10331918:
                local_40c = local_40c | 0x40;
                pwVar12 = local_408;
                local_418 = 0x200;
                local_414 = pwVar12;
                if ((int)local_410 < 0) {
                  local_410 = 6;
                }
                else if (local_410 == 0) {
                  if ((short)local_41c == 0x67) {
                    local_410 = 1;
                  }
                }
                else {
                  if (0x200 < (int)local_410) {
                    local_410 = 0x200;
                  }
                  if (0xa3 < (int)local_410) {
                    sVar13 = local_410 + 0x15d;
                    local_448 = (wchar_t *)FUN_10001310(sVar13);
                    if (local_448 == (wchar_t *)0x0) {
                      local_410 = 0xa3;
                    }
                    else {
                      pwVar12 = local_448;
                      local_418 = sVar13;
                      local_414 = local_448;
                    }
                  }
                }
                local_470 = *(uint *)param_4;
                local_420 = param_4 + 4;
                local_46c = *(uint *)(param_4 + 2);
                pcVar8 = (code *)FUN_1032ae9b(PTR_LAB_104dc408,&local_470,pwVar12,local_418,
                                              (int)(char)local_41c,local_410,local_464,&local_45c);
                (*pcVar8)();
                uVar7 = local_40c & 0x80;
                if ((uVar7 != 0) && (local_410 == 0)) {
                  pcVar8 = (code *)FUN_1032ae9b(PTR_LAB_104dc414,pwVar12,&local_45c);
                  (*pcVar8)();
                }
                if (((short)local_41c == 0x67) && (uVar7 == 0)) {
                  pcVar8 = (code *)FUN_1032ae9b(PTR_LAB_104dc410,pwVar12,&local_45c);
                  (*pcVar8)();
                }
                if ((byte)*pwVar12 == 0x2d) {
                  local_40c = local_40c | 0x100;
                  pwVar12 = (wchar_t *)((int)pwVar12 + 1);
                  local_414 = pwVar12;
                }
              }
              else {
                if (local_41c == 0x58) goto LAB_10331c17;
                if (local_41c != 0x5a) {
                  if (local_41c == 0x61) goto LAB_10331918;
                  if (local_41c != 99) goto LAB_10331d8c;
LAB_103319e8:
                  wVar2 = *param_4;
                  local_468 = (uint)(ushort)wVar2;
                  local_420 = param_4 + 2;
                  local_42c = 1;
                  if ((local_40c & 0x20) == 0) {
                    local_408[0] = wVar2;
                  }
                  else {
                    local_438[0] = (char)wVar2;
                    local_438[1] = 0;
                    iVar11 = __mbtowc_l(local_408,local_438,
                                        (size_t)(local_45c.locinfo)->locale_name[3],&local_45c);
                    if (iVar11 < 0) {
                      local_440 = 1;
                    }
                  }
                  local_414 = local_408;
                  local_418 = 1;
                  goto LAB_10331d8c;
                }
                psVar3 = *(short **)param_4;
                local_420 = param_4 + 2;
                if ((psVar3 != (short *)0x0) &&
                   (local_414 = *(wchar_t **)(psVar3 + 2), local_414 != (wchar_t *)0x0)) {
                  local_418 = (size_t)*psVar3;
                  if ((local_40c & 0x800) != 0) {
                    iVar11 = local_418 - ((int)local_418 >> 0x1f);
                    goto LAB_10331d87;
                  }
                  local_42c = 0;
                  goto LAB_10331d89;
                }
                local_414 = (wchar_t *)PTR_DAT_104dc274;
                pwVar12 = (wchar_t *)PTR_DAT_104dc274;
              }
              local_418 = _strlen((char *)pwVar12);
            }
LAB_10331d89:
LAB_10331d8c:
            sVar13 = local_418;
            if (local_440 == 0) {
              if ((local_40c & 0x40) != 0) {
                if ((local_40c & 0x100) == 0) {
                  if ((local_40c & 1) == 0) {
                    if ((local_40c & 2) == 0) goto LAB_10331dc8;
                    local_43c = 0x20;
                  }
                  else {
                    local_43c = 0x2b;
                  }
                }
                else {
                  local_43c = 0x2d;
                }
                local_428 = 1;
              }
LAB_10331dc8:
              iVar11 = local_430 + (-local_428 - local_418);
              if ((local_40c & 0xc) == 0) {
                write_multi_char(0x20,iVar11,local_434);
              }
              iVar9 = local_434;
              write_string(local_428);
              if (((local_40c & 8) != 0) && ((local_40c & 4) == 0)) {
                write_multi_char(0x30,iVar11,iVar9);
              }
              if ((local_42c == 0) && (0 < (int)sVar13)) {
                local_41c = sVar13;
                pwVar12 = local_414;
                do {
                  local_41c = local_41c - 1;
                  iVar9 = __mbtowc_l((wchar_t *)&local_468,(char *)pwVar12,
                                     (size_t)(local_45c.locinfo)->locale_name[3],&local_45c);
                  if (iVar9 < 1) {
                    local_424 = -1;
                    break;
                  }
                  write_char(local_468);
                  pwVar12 = (wchar_t *)((int)pwVar12 + iVar9);
                } while (0 < (int)local_41c);
              }
              else {
                write_string(sVar13);
              }
              if ((-1 < local_424) && ((local_40c & 4) != 0)) {
                write_multi_char(0x20,iVar11,local_434);
              }
            }
          }
          else {
            if (0x70 < local_41c) {
              if (local_41c != 0x73) {
                if (local_41c == 0x75) goto LAB_10331b0f;
                if (local_41c != 0x78) goto LAB_10331d8c;
                local_44c = 0x27;
                goto LAB_10331c3d;
              }
LAB_10331961:
              uVar7 = local_410;
              if (local_410 == 0xffffffff) {
                uVar7 = 0x7fffffff;
              }
              local_420 = param_4 + 2;
              local_414 = *(wchar_t **)param_4;
              if ((local_40c & 0x20) == 0) {
                if (local_414 == (wchar_t *)0x0) {
                  local_414 = (wchar_t *)PTR_u__null__104dc278;
                }
                for (pwVar12 = local_414; (uVar7 != 0 && (uVar7 = uVar7 - 1, *pwVar12 != L'\0'));
                    pwVar12 = pwVar12 + 1) {
                }
                iVar11 = (int)pwVar12 - (int)local_414;
LAB_10331d87:
                local_420 = param_4 + 2;
                local_42c = 1;
                local_418 = iVar11 >> 1;
                goto LAB_10331d89;
              }
              if (local_414 == (wchar_t *)0x0) {
                local_414 = (wchar_t *)PTR_DAT_104dc274;
              }
              local_418 = 0;
              pwVar12 = local_414;
              if (0 < (int)uVar7) {
                do {
                  if ((byte)*pwVar12 == 0) break;
                  iVar11 = __isleadbyte_l((uint)(byte)*pwVar12,&local_45c);
                  if (iVar11 != 0) {
                    pwVar12 = (wchar_t *)((int)pwVar12 + 1);
                  }
                  pwVar12 = (wchar_t *)((int)pwVar12 + 1);
                  local_418 = local_418 + 1;
                } while ((int)local_418 < (int)uVar7);
              }
              goto LAB_10331d8c;
            }
            if (local_41c == 0x70) {
              local_410 = 8;
LAB_10331c17:
              local_44c = 7;
LAB_10331c3d:
              local_41c = 0x10;
              if ((local_40c & 0x80) != 0) {
                local_43a = (short)local_44c + 0x51;
                local_43c = 0x30;
                local_428 = 2;
              }
              goto LAB_10331b16;
            }
            if (local_41c < 0x65) goto LAB_10331d8c;
            if (local_41c < 0x68) goto LAB_10331918;
            if (local_41c == 0x69) goto LAB_10331b0b;
            if (local_41c != 0x6e) {
              if (local_41c != 0x6f) goto LAB_10331d8c;
              local_41c = 8;
              if ((local_40c & 0x80) != 0) {
                local_40c = local_40c | 0x200;
              }
              goto LAB_10331b16;
            }
            piVar4 = *(int **)param_4;
            local_420 = param_4 + 2;
            iVar11 = FUN_103275d5();
            if (iVar11 == 0) {
              puVar6 = (undefined4 *)FUN_10329ec2();
              *puVar6 = 0x16;
              goto LAB_10331682;
            }
            if ((local_40c & 0x20) == 0) {
              *piVar4 = local_424;
            }
            else {
              *(undefined2 *)piVar4 = (undefined2)local_424;
            }
            local_440 = 1;
          }
          if (local_448 != (wchar_t *)0x0) {
            FUN_100012f0(local_448);
            local_448 = (wchar_t *)0x0;
          }
        }
        local_41c = (size_t)*local_444;
        if (*local_444 == 0) break;
        iVar11 = local_460;
        param_4 = local_420;
        param_2 = local_444;
      }
    }
    if (local_450 != '\0') {
      *(uint *)(local_454 + 0x70) = *(uint *)(local_454 + 0x70) & 0xfffffffd;
    }
  }
  __security_check_cookie(local_8 ^ (uint)local_3f8);
  return;
}



// Library Function - Single Match
//  __mbsnbicoll_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __mbsnbicoll_l(uchar *_Str1,uchar *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  undefined4 *puVar1;
  int iVar2;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if (_MaxCount == 0) {
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  if ((_Str1 == (uchar *)0x0) || (_Str2 == (uchar *)0x0)) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    return 0x7fffffff;
  }
  if (_MaxCount < 0x80000000) {
    if ((local_14.mbcinfo)->ismbcodepage == 0) {
      iVar2 = __strnicoll_l((char *)_Str1,(char *)_Str2,_MaxCount,_Locale);
    }
    else {
      iVar2 = ___crtCompareStringA
                        (&local_14,*(LPCWSTR *)(local_14.mbcinfo)->mbulinfo,0x1001,(LPCSTR)_Str1,
                         _MaxCount,(LPCSTR)_Str2,_MaxCount,(local_14.mbcinfo)->mbcodepage);
      if (iVar2 == 0) goto LAB_10331feb;
      iVar2 = iVar2 + -2;
    }
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
LAB_10331feb:
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar2 = 0x7fffffff;
  }
  return iVar2;
}



// Library Function - Single Match
//  __mbsnbicoll
// 
// Library: Visual Studio 2005 Release

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  iVar1 = __mbsnbicoll_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  return iVar1;
}



// Library Function - Single Match
//  ___wtomb_environ
// 
// Library: Visual Studio 2005 Release

int __cdecl ___wtomb_environ(void)

{
  LPCWSTR lpWideCharStr;
  int iVar1;
  undefined4 *puVar2;
  LPSTR local_8;
  
  local_8 = (LPSTR)0x0;
  lpWideCharStr = (LPCWSTR)*DAT_10588714;
  puVar2 = DAT_10588714;
  while( true ) {
    if (lpWideCharStr == (LPCWSTR)0x0) {
      return 0;
    }
    iVar1 = WideCharToMultiByte(0,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if ((iVar1 == 0) || (local_8 = (LPSTR)FUN_10001270(iVar1,1), local_8 == (LPSTR)0x0)) break;
    iVar1 = WideCharToMultiByte(0,0,(LPCWSTR)*puVar2,-1,local_8,iVar1,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) {
      FUN_100012f0(local_8);
      return -1;
    }
    iVar1 = FUN_10341ed9(&local_8,0);
    if ((iVar1 < 0) && (local_8 != (LPSTR)0x0)) {
      FUN_100012f0(local_8);
      local_8 = (LPSTR)0x0;
    }
    puVar2 = puVar2 + 1;
    lpWideCharStr = (LPCWSTR)*puVar2;
  }
  return -1;
}



// Library Function - Single Match
//  _strcpy_s
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl _strcpy_s(char *_Dst,rsize_t _SizeInBytes,char *_Src)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  errno_t eVar4;
  
  if ((_Dst != (char *)0x0) && (_SizeInBytes != 0)) {
    if (_Src != (char *)0x0) {
      pcVar3 = _Dst;
      do {
        cVar1 = *_Src;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
        _Src = _Src + 1;
        if (cVar1 == '\0') break;
        _SizeInBytes = _SizeInBytes - 1;
      } while (_SizeInBytes != 0);
      if (_SizeInBytes != 0) {
        return 0;
      }
      *_Dst = '\0';
      puVar2 = (undefined4 *)FUN_10329ec2();
      eVar4 = 0x22;
      *puVar2 = 0x22;
      goto LAB_103320d9;
    }
    *_Dst = '\0';
  }
  puVar2 = (undefined4 *)FUN_10329ec2();
  eVar4 = 0x16;
  *puVar2 = 0x16;
LAB_103320d9:
  FUN_10329e63(0,0,0,0,0);
  return eVar4;
}



// Library Function - Single Match
//  __mtinitlocks
// 
// Library: Visual Studio 2005 Release

int __cdecl __mtinitlocks(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = 0;
  puVar3 = &DAT_10588ac0;
  do {
    if ((&DAT_104dcd14)[iVar2 * 2] == 1) {
      (&DAT_104dcd10)[iVar2 * 2] = puVar3;
      puVar3 = puVar3 + 0x18;
      iVar1 = ___crtInitCritSecAndSpinCount((&DAT_104dcd10)[iVar2 * 2],4000);
      if (iVar1 == 0) {
        (&DAT_104dcd10)[iVar2 * 2] = 0;
        return 0;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x24);
  return 1;
}



// Library Function - Single Match
//  __mtdeletelocks
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

void __cdecl __mtdeletelocks(void)

{
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar1;
  
  puVar1 = &DAT_104dcd10;
  do {
    lpCriticalSection = (LPCRITICAL_SECTION)*puVar1;
    if ((lpCriticalSection != (LPCRITICAL_SECTION)0x0) && (puVar1[1] != 1)) {
      DeleteCriticalSection(lpCriticalSection);
      FUN_100012f0(lpCriticalSection);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x104dce30);
  puVar1 = &DAT_104dcd10;
  do {
    if (((LPCRITICAL_SECTION)*puVar1 != (LPCRITICAL_SECTION)0x0) && (puVar1[1] == 1)) {
      DeleteCriticalSection((LPCRITICAL_SECTION)*puVar1);
    }
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x104dce30);
  return;
}



void FUN_103321bd(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(&DAT_104dcd10)[param_1 * 2]);
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __mtinitlocknum
// 
// Library: Visual Studio 2005 Release

int __cdecl __mtinitlocknum(int _LockNum)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_20;
  
  local_20 = 1;
  if (DAT_104a3004 == 0) {
    __FF_MSGBANNER();
    FUN_1032b6e7(0x1e);
    ___crtExitProcess(0xff);
  }
  piVar1 = &DAT_104dcd10 + _LockNum * 2;
  if (*piVar1 == 0) {
    iVar2 = FUN_10001310(0x18);
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)FUN_10329ec2();
      *puVar3 = 0xc;
      local_20 = 0;
    }
    else {
      __lock(10);
      if (*piVar1 == 0) {
        iVar4 = ___crtInitCritSecAndSpinCount(iVar2,4000);
        if (iVar4 == 0) {
          FUN_100012f0(iVar2);
          puVar3 = (undefined4 *)FUN_10329ec2();
          *puVar3 = 0xc;
          local_20 = 0;
        }
        else {
          *piVar1 = iVar2;
        }
      }
      else {
        FUN_100012f0(iVar2);
      }
      FUN_1033228c();
    }
  }
  else {
    local_20 = 1;
  }
  return local_20;
}



void FUN_1033228c(void)

{
  FUN_103321bd(10);
  return;
}



// Library Function - Single Match
//  __lock
// 
// Library: Visual Studio 2005 Release

void __cdecl __lock(int _File)

{
  int iVar1;
  
  if ((&DAT_104dcd10)[_File * 2] == 0) {
    iVar1 = __mtinitlocknum(_File);
    if (iVar1 == 0) {
      __amsg_exit(0x11);
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(&DAT_104dcd10)[_File * 2]);
  return;
}



// Library Function - Single Match
//  _strnlen
// 
// Library: Visual Studio 2005 Release

size_t __cdecl _strnlen(char *_Str,size_t _MaxCount)

{
  uint uVar1;
  
  uVar1 = 0;
  if (_MaxCount != 0) {
    do {
      if (*_Str == '\0') {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      _Str = _Str + 1;
    } while (uVar1 < _MaxCount);
  }
  return uVar1;
}



// Library Function - Single Match
//  __ceil_default
// 
// Library: Visual Studio 2005 Release

float10 __ceil_default(double param_1)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  
  uVar2 = __ctrlfp(DAT_104dce30,0xffff);
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar3 = __sptype();
    if (0 < iVar3) {
      if (iVar3 < 3) {
        __ctrlfp(uVar2,0xffff);
        return (float10)param_1;
      }
      if (iVar3 == 3) {
        fVar4 = (float10)__handle_qnan1();
        return fVar4;
      }
    }
    dVar1 = param_1 + 1.0;
    uVar5 = 8;
  }
  else {
    fVar4 = (float10)__frnd(SUB84(param_1,0),(int)((ulonglong)param_1 >> 0x20));
    dVar1 = (double)fVar4;
    if ((param_1 == dVar1) || ((uVar2 & 0x20) != 0)) {
      __ctrlfp(uVar2,0xffff);
      return (float10)dVar1;
    }
    uVar5 = 0x10;
  }
  fVar4 = (float10)__except1(uVar5,0xc,param_1,dVar1,uVar2);
  return fVar4;
}



// Library Function - Single Match
//  __wfltin2
// 
// Library: Visual Studio 2005 Release

FLT __cdecl __wfltin2(FLT _Fit,wchar_t *_Str,_locale_t _Locale)

{
  INTRNCVT_STATUS IVar1;
  FLT p_Var2;
  uint uVar3;
  int local_28;
  wchar_t *local_24;
  _CRT_DOUBLE local_20;
  uint local_18;
  _LDBL12 local_14;
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)((&local_14)[1].ld12 + 4);
  local_24 = _Str;
  uVar3 = 0;
  local_18 = FUN_10335b16(&local_14,&local_28,_Str,0,0,0,0);
  if ((local_18 & 4) == 0) {
    IVar1 = __ld12tod(&local_14,&local_20);
    if (((local_18 & 2) != 0) || (IVar1 == INTRNCVT_OVERFLOW)) {
      uVar3 = 0x80;
    }
    if (((local_18 & 1) != 0) || (IVar1 == INTRNCVT_UNDERFLOW)) {
      uVar3 = uVar3 | 0x100;
    }
  }
  else {
    uVar3 = 0x200;
    local_20.x._0_4_ = 0;
    local_20.x._4_4_ = 0;
  }
  _Fit->nbytes = local_28 - (int)local_24 >> 1;
  *(undefined4 *)&_Fit->dval = local_20.x._0_4_;
  *(undefined4 *)((int)&_Fit->dval + 4) = local_20.x._4_4_;
  _Fit->flags = uVar3;
  p_Var2 = (FLT)__security_check_cookie(local_8 ^ (uint)((&local_14)[1].ld12 + 4));
  return p_Var2;
}



int FUN_10332467(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  return ((int)psVar2 - (int)param_1 >> 1) + -1;
}



// Library Function - Single Match
//  __iswctype_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __iswctype_l(wint_t _C,wctype_t _Type,_locale_t _Locale)

{
  int iVar1;
  int local_18 [2];
  int local_10;
  char local_c;
  ushort local_8 [2];
  
  if (_C == 0xffff) {
    local_8[0] = 0;
  }
  else if (_C < 0x100) {
    local_8[0] = *(ushort *)(PTR_DAT_104dd1d4 + (uint)_C * 2) & _Type;
  }
  else {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_18,_Locale);
    iVar1 = ___crtGetStringTypeW
                      (local_18,1,&_C,1,local_8,*(undefined4 *)(local_18[0] + 4),
                       *(undefined4 *)(local_18[0] + 0x14));
    if (iVar1 == 0) {
      local_8[0] = 0;
    }
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
  }
  return (uint)(local_8[0] & _Type);
}



// Library Function - Single Match
//  _iswctype
// 
// Library: Visual Studio 2005 Release

int __cdecl _iswctype(wint_t _C,wctype_t _Type)

{
  int iVar1;
  undefined2 in_stack_00000006;
  undefined2 in_stack_0000000a;
  undefined1 local_8 [4];
  
  if (_C == 0xffff) {
    return 0;
  }
  if (_C < 0x100) {
    return (uint)(*(ushort *)(PTR_DAT_104dd1d4 + (uint)_C * 2) & _Type);
  }
  if (DAT_10588734 == 0) {
    ___crtGetStringTypeW(&PTR_DAT_104dcc90,1,&_C,1,local_8,DAT_104dcbb4,DAT_104dcbc4);
  }
  iVar1 = __iswctype_l((wint_t)__C,(wctype_t)__Type,(_locale_t)0x0);
  return iVar1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __ioinit
// 
// Library: Visual Studio 2005 Release

int __cdecl __ioinit(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  DWORD DVar3;
  HANDLE pvVar4;
  int iVar5;
  UINT *pUVar6;
  int iVar7;
  int *piVar8;
  UINT UVar9;
  _STARTUPINFOA local_68;
  uint local_24;
  byte *local_20;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x103332e5;
  local_8 = 0;
  GetStartupInfoA(&local_68);
  local_8 = 0xfffffffe;
  puVar2 = (undefined4 *)FUN_10001270(0x20,0x38);
  if (puVar2 == (undefined4 *)0x0) {
LAB_10333510:
    iVar7 = -1;
  }
  else {
    DAT_1058a1c4 = 0x20;
    DAT_1058a1e0 = puVar2;
    for (; puVar2 < DAT_1058a1e0 + 0x1c0; puVar2 = puVar2 + 0xe) {
      *(undefined1 *)(puVar2 + 1) = 0;
      *puVar2 = 0xffffffff;
      *(undefined1 *)((int)puVar2 + 5) = 10;
      puVar2[2] = 0;
      *(undefined1 *)(puVar2 + 9) = 0;
      *(undefined1 *)((int)puVar2 + 0x25) = 10;
      *(undefined1 *)((int)puVar2 + 0x26) = 10;
    }
    if ((local_68.cbReserved2 != 0) && ((UINT *)local_68.lpReserved2 != (UINT *)0x0)) {
      UVar9 = *(UINT *)local_68.lpReserved2;
      pUVar6 = (UINT *)((int)local_68.lpReserved2 + 4);
      local_20 = (byte *)((int)pUVar6 + UVar9);
      if (0x7ff < (int)UVar9) {
        UVar9 = 0x800;
      }
      iVar7 = 1;
      while ((int)DAT_1058a1c4 < (int)UVar9) {
        puVar2 = (undefined4 *)FUN_10001270(0x20,0x38);
        if (puVar2 == (undefined4 *)0x0) {
          UVar9 = DAT_1058a1c4;
          break;
        }
        (&DAT_1058a1e0)[iVar7] = puVar2;
        DAT_1058a1c4 = DAT_1058a1c4 + 0x20;
        puVar1 = puVar2;
        for (; puVar2 < puVar1 + 0x1c0; puVar2 = puVar2 + 0xe) {
          *(undefined1 *)(puVar2 + 1) = 0;
          *puVar2 = 0xffffffff;
          *(undefined1 *)((int)puVar2 + 5) = 10;
          puVar2[2] = 0;
          *(byte *)(puVar2 + 9) = *(byte *)(puVar2 + 9) & 0x80;
          *(undefined1 *)((int)puVar2 + 0x25) = 10;
          *(undefined1 *)((int)puVar2 + 0x26) = 10;
          puVar1 = (&DAT_1058a1e0)[iVar7];
        }
        iVar7 = iVar7 + 1;
      }
      local_24 = 0;
      if (0 < (int)UVar9) {
        do {
          pvVar4 = *(HANDLE *)local_20;
          if ((((pvVar4 != (HANDLE)0xffffffff) && (pvVar4 != (HANDLE)0xfffffffe)) &&
              ((*pUVar6 & 1) != 0)) &&
             (((*pUVar6 & 8) != 0 || (DVar3 = GetFileType(pvVar4), DVar3 != 0)))) {
            puVar2 = (undefined4 *)
                     ((local_24 & 0x1f) * 0x38 + (int)(&DAT_1058a1e0)[(int)local_24 >> 5]);
            *puVar2 = *(undefined4 *)local_20;
            *(byte *)(puVar2 + 1) = (byte)*pUVar6;
            iVar7 = ___crtInitCritSecAndSpinCount(puVar2 + 3,4000);
            if (iVar7 == 0) goto LAB_10333510;
            puVar2[2] = puVar2[2] + 1;
          }
          local_24 = local_24 + 1;
          pUVar6 = (UINT *)((int)pUVar6 + 1);
          local_20 = local_20 + 4;
        } while ((int)local_24 < (int)UVar9);
      }
    }
    iVar7 = 0;
    do {
      piVar8 = DAT_1058a1e0 + iVar7 * 0xe;
      if ((*piVar8 == -1) || (*piVar8 == -2)) {
        *(undefined1 *)(piVar8 + 1) = 0x81;
        if (iVar7 == 0) {
          DVar3 = 0xfffffff6;
        }
        else {
          DVar3 = 0xfffffff5 - (iVar7 != 1);
        }
        pvVar4 = GetStdHandle(DVar3);
        if (((pvVar4 == (HANDLE)0xffffffff) || (pvVar4 == (HANDLE)0x0)) ||
           (DVar3 = GetFileType(pvVar4), DVar3 == 0)) {
          *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 0x40;
          *piVar8 = -2;
        }
        else {
          *piVar8 = (int)pvVar4;
          if ((DVar3 & 0xff) == 2) {
            *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 0x40;
          }
          else if ((DVar3 & 0xff) == 3) {
            *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 8;
          }
          iVar5 = ___crtInitCritSecAndSpinCount(piVar8 + 3,4000);
          if (iVar5 == 0) goto LAB_10333510;
          piVar8[2] = piVar8[2] + 1;
        }
      }
      else {
        *(byte *)(piVar8 + 1) = *(byte *)(piVar8 + 1) | 0x80;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 3);
    SetHandleCount(DAT_1058a1c4);
    iVar7 = 0;
  }
  return iVar7;
}



// Library Function - Single Match
//  __ioterm
// 
// Library: Visual Studio 2005 Release

void __cdecl __ioterm(void)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar2 = &DAT_1058a1e0;
  do {
    uVar3 = *puVar2;
    uVar1 = uVar3;
    if (uVar3 != 0) {
      for (; uVar3 < uVar1 + 0x700; uVar3 = uVar3 + 0x38) {
        if (*(int *)(uVar3 + 8) != 0) {
          DeleteCriticalSection((LPCRITICAL_SECTION)(uVar3 + 0xc));
        }
        uVar1 = *puVar2;
      }
      FUN_100012f0(*puVar2);
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 1;
  } while ((int)puVar2 < 0x1058a2e0);
  return;
}



// Library Function - Single Match
//  __setenvp
// 
// Library: Visual Studio 2005 Release

int __cdecl __setenvp(void)

{
  undefined4 *puVar1;
  size_t sVar2;
  char *_Dst;
  errno_t eVar3;
  rsize_t _SizeInBytes;
  char *pcVar4;
  int iVar5;
  
  if (DAT_1058a2f8 == 0) {
    ___initmbctable();
  }
  iVar5 = 0;
  pcVar4 = DAT_105886d8;
  if (DAT_105886d8 != (char *)0x0) {
    for (; *pcVar4 != '\0'; pcVar4 = pcVar4 + sVar2 + 1) {
      if (*pcVar4 != '=') {
        iVar5 = iVar5 + 1;
      }
      sVar2 = _strlen(pcVar4);
    }
    puVar1 = (undefined4 *)FUN_10001270(iVar5 + 1,4);
    DAT_1058870c = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      pcVar4 = DAT_105886d8;
      do {
        if (*pcVar4 == '\0') {
          FUN_100012f0(DAT_105886d8);
          DAT_105886d8 = (char *)0x0;
          *puVar1 = 0;
          DAT_1058a2ec = 1;
          return 0;
        }
        sVar2 = _strlen(pcVar4);
        _SizeInBytes = sVar2 + 1;
        if (*pcVar4 != '=') {
          _Dst = (char *)FUN_10001270(_SizeInBytes,1);
          *puVar1 = _Dst;
          if (_Dst == (char *)0x0) {
            FUN_100012f0(DAT_1058870c);
            DAT_1058870c = (undefined4 *)0x0;
            return -1;
          }
          eVar3 = _strcpy_s(_Dst,_SizeInBytes,pcVar4);
          if (eVar3 != 0) {
                    // WARNING: Subroutine does not return
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          puVar1 = puVar1 + 1;
        }
        pcVar4 = pcVar4 + _SizeInBytes;
      } while( true );
    }
  }
  return -1;
}



// Library Function - Single Match
//  _parse_cmdline
// 
// Library: Visual Studio 2005 Release

void __cdecl parse_cmdline(undefined4 *param_1,byte *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte *in_EDX;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  int *unaff_EDI;
  
  *unaff_EDI = 0;
  *param_3 = 1;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = param_2;
    param_1 = param_1 + 1;
  }
  bVar2 = false;
  pbVar5 = param_2;
  do {
    if (*in_EDX == 0x22) {
      bVar2 = !bVar2;
      bVar6 = 0x22;
      pbVar7 = in_EDX + 1;
    }
    else {
      *unaff_EDI = *unaff_EDI + 1;
      if (pbVar5 != (byte *)0x0) {
        *pbVar5 = *in_EDX;
        param_2 = pbVar5 + 1;
      }
      bVar6 = *in_EDX;
      pbVar7 = in_EDX + 1;
      iVar3 = __ismbblead((uint)bVar6);
      if (iVar3 != 0) {
        *unaff_EDI = *unaff_EDI + 1;
        if (param_2 != (byte *)0x0) {
          *param_2 = *pbVar7;
          param_2 = param_2 + 1;
        }
        pbVar7 = in_EDX + 2;
      }
      pbVar5 = param_2;
      if (bVar6 == 0) {
        pbVar7 = pbVar7 + -1;
        goto LAB_103336d2;
      }
    }
    in_EDX = pbVar7;
  } while ((bVar2) || ((bVar6 != 0x20 && (bVar6 != 9))));
  if (pbVar5 != (byte *)0x0) {
    pbVar5[-1] = 0;
  }
LAB_103336d2:
  bVar2 = false;
  while (*pbVar7 != 0) {
    while( true ) {
      if ((*pbVar7 != 0x20) && (*pbVar7 != 9)) break;
      pbVar7 = pbVar7 + 1;
    }
    if (*pbVar7 == 0) break;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = pbVar5;
      param_1 = param_1 + 1;
    }
    *param_3 = *param_3 + 1;
    while( true ) {
      bVar1 = true;
      uVar4 = 0;
      for (; *pbVar7 == 0x5c; pbVar7 = pbVar7 + 1) {
        uVar4 = uVar4 + 1;
      }
      if (*pbVar7 == 0x22) {
        if ((uVar4 & 1) == 0) {
          if ((bVar2) && (pbVar7[1] == 0x22)) {
            pbVar7 = pbVar7 + 1;
          }
          else {
            bVar1 = false;
            bVar2 = !bVar2;
          }
        }
        uVar4 = uVar4 >> 1;
      }
      if (uVar4 != 0) {
        do {
          uVar4 = uVar4 - 1;
          if (pbVar5 != (byte *)0x0) {
            *pbVar5 = 0x5c;
            pbVar5 = pbVar5 + 1;
          }
          *unaff_EDI = *unaff_EDI + 1;
        } while (uVar4 != 0);
        param_2 = pbVar5;
      }
      bVar6 = *pbVar7;
      if ((bVar6 == 0) || ((!bVar2 && ((bVar6 == 0x20 || (bVar6 == 9)))))) break;
      if (bVar1) {
        if (pbVar5 == (byte *)0x0) {
          iVar3 = __ismbblead((int)(char)bVar6);
          if (iVar3 != 0) {
            pbVar7 = pbVar7 + 1;
            *unaff_EDI = *unaff_EDI + 1;
          }
        }
        else {
          iVar3 = __ismbblead((int)(char)bVar6);
          if (iVar3 != 0) {
            *param_2 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            *unaff_EDI = *unaff_EDI + 1;
            param_2 = param_2 + 1;
          }
          *param_2 = *pbVar7;
          param_2 = param_2 + 1;
        }
        *unaff_EDI = *unaff_EDI + 1;
        pbVar5 = param_2;
      }
      pbVar7 = pbVar7 + 1;
    }
    if (pbVar5 != (byte *)0x0) {
      *pbVar5 = 0;
      pbVar5 = pbVar5 + 1;
      param_2 = pbVar5;
    }
    *unaff_EDI = *unaff_EDI + 1;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  *param_3 = *param_3 + 1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __setargv
// 
// Library: Visual Studio 2005 Release

int __cdecl __setargv(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint local_10;
  uint local_c;
  char *local_8;
  
  if (DAT_1058a2f8 == 0) {
    ___initmbctable();
  }
  DAT_10588d14 = 0;
  GetModuleFileNameA((HMODULE)0x0,&DAT_10588c10,0x104);
  _DAT_1058871c = &DAT_10588c10;
  if ((DAT_1058a300 == (char *)0x0) || (local_8 = DAT_1058a300, *DAT_1058a300 == '\0')) {
    local_8 = &DAT_10588c10;
  }
  parse_cmdline(0,0,&local_c);
  if ((local_c < 0x3fffffff) && (local_10 != 0xffffffff)) {
    iVar3 = local_c * 4;
    uVar1 = iVar3 + local_10;
    if ((local_10 <= uVar1) && (iVar2 = FUN_10001310(uVar1), iVar2 != 0)) {
      parse_cmdline(iVar2,iVar3 + iVar2,&local_c);
      _DAT_10588700 = local_c - 1;
      _DAT_10588704 = iVar2;
      return 0;
    }
  }
  return -1;
}



// Library Function - Single Match
//  ___crtGetEnvironmentStringsA
// 
// Library: Visual Studio 2005 Release

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  WCHAR WVar2;
  DWORD DVar3;
  WCHAR *pWVar5;
  WCHAR *pWVar4;
  int iVar6;
  int cbMultiByte;
  LPSTR lpMultiByteStr;
  LPCH _Src;
  char *pcVar8;
  char *pcVar7;
  void *_Dst;
  LPWCH lpWideCharStr;
  LPSTR local_8;
  
  local_8 = (LPSTR)0x0;
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_10588d18 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_10588d18 = 1;
      goto LAB_103338e3;
    }
    DVar3 = GetLastError();
    if (DVar3 == 0x78) {
      DAT_10588d18 = 2;
    }
  }
  if (DAT_10588d18 != 1) {
    if ((DAT_10588d18 != 2) && (DAT_10588d18 != 0)) {
      return (LPVOID)0x0;
    }
    _Src = GetEnvironmentStrings();
    if (_Src == (LPCH)0x0) {
      return (LPVOID)0x0;
    }
    cVar1 = *_Src;
    pcVar7 = _Src;
    while (cVar1 != '\0') {
      do {
        pcVar8 = pcVar7;
        pcVar7 = pcVar8 + 1;
      } while (*pcVar7 != '\0');
      pcVar7 = pcVar8 + 2;
      cVar1 = *pcVar7;
    }
    _Dst = (void *)FUN_10001310(pcVar7 + (1 - (int)_Src));
    if (_Dst == (void *)0x0) {
      FreeEnvironmentStringsA(_Src);
      return (LPVOID)0x0;
    }
    _memcpy(_Dst,_Src,(size_t)(pcVar7 + (1 - (int)_Src)));
    FreeEnvironmentStringsA(_Src);
    return _Dst;
  }
LAB_103338e3:
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar4 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar5 = pWVar4;
      pWVar4 = pWVar5 + 1;
    } while (*pWVar4 != L'\0');
    pWVar4 = pWVar5 + 2;
    WVar2 = *pWVar4;
  }
  iVar6 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
  cbMultiByte = WideCharToMultiByte(0,0,lpWideCharStr,iVar6,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  if ((cbMultiByte != 0) &&
     (lpMultiByteStr = (LPSTR)FUN_10001310(cbMultiByte), lpMultiByteStr != (LPSTR)0x0)) {
    iVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar6,lpMultiByteStr,cbMultiByte,(LPCSTR)0x0,
                                (LPBOOL)0x0);
    local_8 = lpMultiByteStr;
    if (iVar6 == 0) {
      FUN_100012f0(lpMultiByteStr);
      local_8 = (LPSTR)0x0;
    }
  }
  FreeEnvironmentStringsW(lpWideCharStr);
  return local_8;
}



// WARNING: Removing unreachable block (ram,0x103339d8)
// WARNING: Removing unreachable block (ram,0x103339de)
// WARNING: Removing unreachable block (ram,0x103339e0)
// Library Function - Single Match
//  __RTC_Initialize
// 
// Library: Visual Studio 2005 Release

void __RTC_Initialize(void)

{
  return;
}



undefined4 FUN_10333a0e(int param_1,undefined4 param_2)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  
  iVar4 = FUN_1032b040();
  uVar6 = 0;
  if (iVar4 != 0) {
    piVar1 = *(int **)(iVar4 + 0x5c);
    piVar5 = piVar1;
    do {
      if (*piVar5 == param_1) break;
      piVar5 = piVar5 + 3;
    } while (piVar5 < piVar1 + DAT_104dcf04 * 3);
    if ((piVar1 + DAT_104dcf04 * 3 <= piVar5) || (*piVar5 != param_1)) {
      piVar5 = (int *)0x0;
    }
    if ((piVar5 == (int *)0x0) || (pcVar2 = (code *)piVar5[2], pcVar2 == (code *)0x0)) {
      uVar6 = 0;
    }
    else if (pcVar2 == (code *)0x5) {
      piVar5[2] = 0;
      uVar6 = 1;
    }
    else {
      if (pcVar2 != (code *)0x1) {
        uVar6 = *(undefined4 *)(iVar4 + 0x60);
        *(undefined4 *)(iVar4 + 0x60) = param_2;
        if (piVar5[1] == 8) {
          if (DAT_104dcef8 < DAT_104dcefc + DAT_104dcef8) {
            iVar7 = DAT_104dcef8 * 0xc;
            iVar8 = DAT_104dcef8;
            do {
              *(undefined4 *)(iVar7 + 8 + *(int *)(iVar4 + 0x5c)) = 0;
              iVar8 = iVar8 + 1;
              iVar7 = iVar7 + 0xc;
            } while (iVar8 < DAT_104dcefc + DAT_104dcef8);
          }
          iVar8 = *piVar5;
          uVar3 = *(undefined4 *)(iVar4 + 100);
          if (iVar8 == -0x3fffff72) {
            *(undefined4 *)(iVar4 + 100) = 0x83;
          }
          else if (iVar8 == -0x3fffff70) {
            *(undefined4 *)(iVar4 + 100) = 0x81;
          }
          else if (iVar8 == -0x3fffff6f) {
            *(undefined4 *)(iVar4 + 100) = 0x84;
          }
          else if (iVar8 == -0x3fffff6d) {
            *(undefined4 *)(iVar4 + 100) = 0x85;
          }
          else if (iVar8 == -0x3fffff73) {
            *(undefined4 *)(iVar4 + 100) = 0x82;
          }
          else if (iVar8 == -0x3fffff71) {
            *(undefined4 *)(iVar4 + 100) = 0x86;
          }
          else if (iVar8 == -0x3fffff6e) {
            *(undefined4 *)(iVar4 + 100) = 0x8a;
          }
          (*pcVar2)(8,*(undefined4 *)(iVar4 + 100));
          *(undefined4 *)(iVar4 + 100) = uVar3;
        }
        else {
          piVar5[2] = 0;
          (*pcVar2)(piVar5[1]);
        }
        *(undefined4 *)(iVar4 + 0x60) = uVar6;
      }
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}



// Library Function - Single Match
//  ___security_init_cookie
// 
// Library: Visual Studio 2005 Release

void __cdecl ___security_init_cookie(void)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  uint uVar4;
  LARGE_INTEGER local_14;
  _FILETIME local_c;
  
  local_c.dwLowDateTime = 0;
  local_c.dwHighDateTime = 0;
  if ((DAT_104dc240 == 0xbb40e64e) || ((DAT_104dc240 & 0xffff0000) == 0)) {
    GetSystemTimeAsFileTime(&local_c);
    uVar4 = local_c.dwHighDateTime ^ local_c.dwLowDateTime;
    DVar1 = GetCurrentProcessId();
    DVar2 = GetCurrentThreadId();
    DVar3 = GetTickCount();
    QueryPerformanceCounter(&local_14);
    DAT_104dc240 = uVar4 ^ DVar1 ^ DVar2 ^ DVar3 ^ local_14.s.HighPart ^ local_14.s.LowPart;
    if (DAT_104dc240 == 0xbb40e64e) {
      DAT_104dc240 = 0xbb40e64f;
    }
    else if ((DAT_104dc240 & 0xffff0000) == 0) {
      DAT_104dc240 = DAT_104dc240 | DAT_104dc240 << 0x10;
    }
  }
  DAT_104dc244 = ~DAT_104dc240;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___report_gsfailure
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release

void __cdecl ___report_gsfailure(void)

{
  undefined4 in_EAX;
  HANDLE hProcess;
  undefined4 in_ECX;
  undefined4 in_EDX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined1 local_res0;
  undefined1 uStack00000004;
  UINT uExitCode;
  undefined4 local_32c;
  undefined4 local_328;
  undefined1 local_324 [800];
  
  _DAT_10588e38 =
       (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)(local_324 + 800),0x328) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)&local_32c < 0) * 0x80 |
       (uint)(&local_res0 == (undefined1 *)0x32c) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT((uint)&local_32c & 0xff) & 1U) == 0) * 4 |
       (uint)(local_324 + 800 < (undefined1 *)0x328) | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  _DAT_10588e3c = &uStack00000004;
  _DAT_10588d78 = 0x10001;
  _DAT_10588d20 = 0xc0000409;
  _DAT_10588d24 = 1;
  local_32c = DAT_104dc240;
  local_328 = DAT_104dc244;
  _DAT_10588d2c = _local_res0;
  _DAT_10588e04 = in_GS;
  _DAT_10588e08 = in_FS;
  _DAT_10588e0c = in_ES;
  _DAT_10588e10 = in_DS;
  _DAT_10588e14 = unaff_EDI;
  _DAT_10588e18 = unaff_ESI;
  _DAT_10588e1c = unaff_EBX;
  _DAT_10588e20 = in_EDX;
  _DAT_10588e24 = in_ECX;
  _DAT_10588e28 = in_EAX;
  _DAT_10588e2c = unaff_EBP;
  DAT_10588e30 = _local_res0;
  _DAT_10588e34 = in_CS;
  _DAT_10588e40 = in_SS;
  DAT_10588d70 = IsDebuggerPresent();
  FUN_1033a215(1);
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter((_EXCEPTION_POINTERS *)&PTR_DAT_1047cb70);
  if (DAT_10588d70 == 0) {
    FUN_1033a215(1);
  }
  uExitCode = 0xc0000409;
  hProcess = GetCurrentProcess();
  TerminateProcess(hProcess,uExitCode);
  return;
}



// Library Function - Single Match
//  __controlfp_s
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl __controlfp_s(uint *_CurrentState,uint _NewValue,uint _Mask)

{
  uint uVar1;
  undefined4 *puVar2;
  errno_t eVar3;
  
  uVar1 = _Mask & 0xfff7ffff;
  if ((_NewValue & uVar1 & 0xfcf0fce0) == 0) {
    if (_CurrentState == (uint *)0x0) {
      __control87(_NewValue,uVar1);
    }
    else {
      uVar1 = __control87(_NewValue,uVar1);
      *_CurrentState = uVar1;
    }
    eVar3 = 0;
  }
  else {
    if (_CurrentState != (uint *)0x0) {
      uVar1 = __control87(0,0);
      *_CurrentState = uVar1;
    }
    puVar2 = (undefined4 *)FUN_10329ec2();
    eVar3 = 0x16;
    *puVar2 = 0x16;
    FUN_10329e63(0,0,0,0,0);
  }
  return eVar3;
}



// Library Function - Single Match
//  __statfp
// 
// Library: Visual Studio 2005 Release

int __statfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



// Library Function - Single Match
//  __clrfp
// 
// Library: Visual Studio 2005 Release

int __clrfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



// Library Function - Single Match
//  __ctrlfp
// 
// Library: Visual Studio 2005 Release

int __ctrlfp(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10333dc7(void)

{
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___set_fpsr_sse2
// 
// Library: Visual Studio 2005 Release

void ___set_fpsr_sse2(uint param_1)

{
  if (DAT_1058a2e8 != 0) {
    if (((param_1 & 0x40) == 0) || (DAT_104dcf20 == 0)) {
      MXCSR = param_1 & 0xffffffbf;
    }
    else {
      MXCSR = param_1;
    }
  }
  return;
}



// Library Function - Single Match
//  __initp_misc_winsig
// 
// Library: Visual Studio 2005 Release

void __initp_misc_winsig(undefined4 param_1)

{
  DAT_10589044 = param_1;
  DAT_10589048 = param_1;
  DAT_1058904c = param_1;
  DAT_10589050 = param_1;
  return;
}



// Library Function - Single Match
//  _siglookup
// 
// Library: Visual Studio 2005 Release

uint __cdecl siglookup(uint param_1)

{
  uint uVar1;
  int in_EDX;
  
  uVar1 = param_1;
  do {
    if (*(int *)(uVar1 + 4) == in_EDX) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < DAT_104dcf04 * 0xc + param_1);
  if ((DAT_104dcf04 * 0xc + param_1 <= uVar1) || (*(int *)(uVar1 + 4) != in_EDX)) {
    uVar1 = 0;
  }
  return uVar1;
}



// Library Function - Single Match
//  ___get_sigabrt
// 
// Library: Visual Studio 2005 Release

_PHNDLR __cdecl ___get_sigabrt(void)

{
  _PHNDLR p_Var1;
  
  p_Var1 = (_PHNDLR)FUN_1032ae9b(DAT_1058904c);
  return p_Var1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _raise
// 
// Library: Visual Studio 2005 Release

int __cdecl _raise(int _SigNum)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_34;
  undefined4 local_30;
  int local_28;
  
  iVar6 = 0;
  bVar1 = false;
  if (_SigNum < 0xc) {
    if (_SigNum != 0xb) {
      if (_SigNum == 2) {
        puVar5 = &DAT_10589044;
        uVar4 = DAT_10589044;
        goto LAB_10333f9e;
      }
      if (_SigNum != 4) {
        if (_SigNum == 6) goto LAB_10333f7c;
        if (_SigNum != 8) goto LAB_10333f60;
      }
    }
    iVar6 = FUN_1032b040();
    if (iVar6 == 0) {
      return -1;
    }
    iVar2 = siglookup(*(undefined4 *)(iVar6 + 0x5c));
    puVar5 = (undefined4 *)(iVar2 + 8);
    pcVar3 = (code *)*puVar5;
  }
  else {
    if (_SigNum == 0xf) {
      puVar5 = &DAT_10589050;
      uVar4 = DAT_10589050;
    }
    else if (_SigNum == 0x15) {
      puVar5 = &DAT_10589048;
      uVar4 = DAT_10589048;
    }
    else {
      if (_SigNum != 0x16) {
LAB_10333f60:
        puVar5 = (undefined4 *)FUN_10329ec2();
        *puVar5 = 0x16;
        FUN_10329e63(0,0,0,0,0);
        return -1;
      }
LAB_10333f7c:
      puVar5 = &DAT_1058904c;
      uVar4 = DAT_1058904c;
    }
LAB_10333f9e:
    bVar1 = true;
    pcVar3 = (code *)FUN_1032ae9b(uVar4);
  }
  if (pcVar3 == (code *)0x1) {
    return 0;
  }
  if (pcVar3 == (code *)0x0) {
                    // WARNING: Subroutine does not return
    __exit(3);
  }
  if (bVar1) {
    __lock(0);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_30 = *(undefined4 *)(iVar6 + 0x60);
    *(undefined4 *)(iVar6 + 0x60) = 0;
    if (_SigNum == 8) {
      local_34 = *(undefined4 *)(iVar6 + 100);
      *(undefined4 *)(iVar6 + 100) = 0x8c;
      goto LAB_10334002;
    }
  }
  else {
LAB_10334002:
    if (_SigNum == 8) {
      for (local_28 = DAT_104dcef8; local_28 < DAT_104dcefc + DAT_104dcef8; local_28 = local_28 + 1)
      {
        *(undefined4 *)(local_28 * 0xc + 8 + *(int *)(iVar6 + 0x5c)) = 0;
      }
      goto LAB_1033403c;
    }
  }
  uVar4 = __encoded_null();
  *puVar5 = uVar4;
LAB_1033403c:
  FUN_1033405d();
  if (_SigNum == 8) {
    (*pcVar3)(8,*(undefined4 *)(iVar6 + 100));
  }
  else {
    (*pcVar3)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  *(undefined4 *)(iVar6 + 0x60) = local_30;
  if (_SigNum == 8) {
    *(undefined4 *)(iVar6 + 100) = local_34;
  }
  return 0;
}



void FUN_1033405d(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    FUN_103321bd(0);
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// Library Function - Single Match
//  void __cdecl terminate(void)
// 
// Library: Visual Studio 2005 Release

void __cdecl terminate(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (p_Var1->_terminate != (code *)0x0) {
    (*p_Var1->_terminate)();
  }
                    // WARNING: Subroutine does not return
  _abort();
}



// Library Function - Single Match
//  void __cdecl unexpected(void)
// 
// Library: Visual Studio 2005 Release

void __cdecl unexpected(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (p_Var1->_unexpected != (code *)0x0) {
    (*p_Var1->_unexpected)();
  }
  terminate();
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// Library Function - Single Match
//  void __cdecl _inconsistency(void)
// 
// Library: Visual Studio 2005 Release

void __cdecl _inconsistency(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)FUN_1032ae9b(DAT_10589058);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  terminate();
  return;
}



// Library Function - Single Match
//  __initp_eh_hooks
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

void __initp_eh_hooks(void)

{
  DAT_10589058 = FUN_1032ae24(terminate);
  return;
}



exception * __thiscall FUN_10334138(exception *param_1,byte param_2)

{
  *(undefined ***)param_1 = std::bad_exception::vftable;
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// Library Function - Single Match
//  ___TypeMatch
// 
// Library: Visual Studio 2005 Release

undefined4 ___TypeMatch(byte *param_1,byte *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
LAB_103341b0:
    uVar2 = 1;
  }
  else {
    if (iVar1 == *(int *)(param_2 + 4)) {
LAB_1033418e:
      if (((((*param_2 & 2) == 0) || ((*param_1 & 8) != 0)) &&
          (((*param_3 & 1) == 0 || ((*param_1 & 1) != 0)))) &&
         (((*param_3 & 2) == 0 || ((*param_1 & 2) != 0)))) goto LAB_103341b0;
    }
    else {
      iVar1 = _strcmp((char *)(iVar1 + 8),(char *)(*(int *)(param_2 + 4) + 8));
      if (iVar1 == 0) goto LAB_1033418e;
    }
    uVar2 = 0;
  }
  return uVar2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___FrameUnwindToState
// 
// Library: Visual Studio 2005 Release

void ___FrameUnwindToState(int param_1,undefined4 param_2,int param_3,int param_4)

{
  _ptiddata p_Var1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (*(int *)(param_3 + 4) < 0x81) {
    iVar4 = (int)*(char *)(param_1 + 8);
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
  }
  p_Var1 = __getptd();
  p_Var1->_ProcessingThrow = p_Var1->_ProcessingThrow + 1;
  while (iVar4 != param_4) {
    if ((iVar4 < 0) || (*(int *)(param_3 + 4) <= iVar4)) {
      _inconsistency();
    }
    iVar2 = iVar4 * 8;
    piVar3 = (int *)(*(int *)(param_3 + 8) + iVar2);
    iVar4 = *piVar3;
    if (piVar3[1] != 0) {
      *(int *)(param_1 + 8) = iVar4;
      __CallSettingFrame_12(*(undefined4 *)(*(int *)(param_3 + 8) + 4 + iVar2),param_1,0x103);
    }
  }
  FUN_103342c0();
  if (iVar4 != param_4) {
    _inconsistency();
  }
  *(int *)(param_1 + 8) = iVar4;
  return;
}



void FUN_103342c0(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (0 < p_Var1->_ProcessingThrow) {
    p_Var1 = __getptd();
    p_Var1->_ProcessingThrow = p_Var1->_ProcessingThrow + -1;
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___DestructExceptionObject
// 
// Library: Visual Studio 2005 Release

void ___DestructExceptionObject(int *param_1)

{
  void *pvVar1;
  int unaff_EDI;
  void *in_stack_ffffffd4;
  
  if ((((param_1 != (int *)0x0) && (*param_1 == -0x1f928c9d)) && (param_1[7] != 0)) &&
     (pvVar1 = *(void **)(param_1[7] + 4), pvVar1 != (void *)0x0)) {
    FID_conflict__CallMemberFunction1((void *)param_1[6],pvVar1,in_stack_ffffffd4,unaff_EDI);
  }
  return;
}



// Library Function - Single Match
//  ___AdjustPointer
// 
// Library: Visual Studio 2005 Release

int ___AdjustPointer(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2 + param_1;
  if (-1 < param_2[1]) {
    iVar1 = iVar1 + *(int *)(*(int *)(param_2[1] + param_1) + param_2[2]) + param_2[1];
  }
  return iVar1;
}



// Library Function - Single Match
//  unsigned char __cdecl IsInExceptionSpec(struct EHExceptionRecord *,struct _s_ESTypeList const *)
// 
// Library: Visual Studio 2005 Release

uchar __cdecl IsInExceptionSpec(EHExceptionRecord *param_1,_s_ESTypeList *param_2)

{
  uchar extraout_AL;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *unaff_EDI;
  int local_c;
  uchar local_5;
  
  if (unaff_EDI == (int *)0x0) {
    _inconsistency();
    terminate();
    return extraout_AL;
  }
  local_c = 0;
  local_5 = '\0';
  if (0 < *unaff_EDI) {
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
      iVar2 = *piVar3;
      if (0 < iVar2) {
        do {
          piVar3 = piVar3 + 1;
          iVar1 = ___TypeMatch(unaff_EDI[1] + local_c * 0x10,*piVar3,*(undefined4 *)(param_1 + 0x1c)
                              );
          if (iVar1 != 0) {
            local_5 = '\x01';
            break;
          }
          iVar2 = iVar2 + -1;
        } while (0 < iVar2);
      }
      local_c = local_c + 1;
    } while (local_c < *unaff_EDI);
  }
  return local_5;
}



// WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3
// Library Function - Single Match
//  void __cdecl CallUnexpected(struct _s_ESTypeList const *)
// 
// Library: Visual Studio 2005 Release

void __cdecl CallUnexpected(_s_ESTypeList *param_1)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (p_Var1->_curexcspec != (void *)0x0) {
    _inconsistency();
  }
  unexpected();
  terminate();
  return;
}



void Catch_All_10334443(void)

{
  code *pcVar1;
  _ptiddata p_Var2;
  int unaff_EBP;
  
  p_Var2 = __getptd();
  p_Var2->_curexcspec = *(void **)(unaff_EBP + 8);
  __CxxThrowException_8(0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
// _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)
// 
// Library: Visual Studio 2005 Release

void * __cdecl
CallCatchBlock(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
              _s_FuncInfo *param_4,void *param_5,int param_6,ulong param_7)

{
  _ptiddata p_Var1;
  void *in_ECX;
  undefined1 local_40 [8];
  undefined4 local_38;
  void *local_34;
  void *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  void *local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_104a1648;
  uStack_c = 0x10334467;
  local_38 = 0;
  local_28 = *(undefined4 *)(param_2 + -4);
  local_2c = __CreateFrameInfo(local_40,*(undefined4 *)(param_1 + 0x18));
  p_Var1 = __getptd();
  local_30 = p_Var1->_curexception;
  p_Var1 = __getptd();
  local_34 = p_Var1->_curcontext;
  p_Var1 = __getptd();
  p_Var1->_curexception = param_1;
  p_Var1 = __getptd();
  p_Var1->_curcontext = param_3;
  local_8 = (undefined *)0x1;
  local_20 = _CallCatchBlock2(param_2,param_4,in_ECX,(int)param_5,param_6);
  local_8 = (undefined *)0xfffffffe;
  FUN_10334581();
  return local_20;
}



void FUN_10334581(void)

{
  _ptiddata p_Var1;
  int iVar2;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + -4) = *(undefined4 *)(unaff_EBP + -0x24);
  __FindAndUnlinkFrame(*(undefined4 *)(unaff_EBP + -0x28));
  p_Var1 = __getptd();
  p_Var1->_curexception = *(void **)(unaff_EBP + -0x2c);
  p_Var1 = __getptd();
  p_Var1->_curcontext = *(void **)(unaff_EBP + -0x30);
  if ((((*unaff_ESI == -0x1f928c9d) && (unaff_ESI[4] == 3)) &&
      ((iVar2 = unaff_ESI[5], iVar2 == 0x19930520 ||
       ((iVar2 == 0x19930521 || (iVar2 == 0x19930522)))))) &&
     ((*(int *)(unaff_EBP + -0x34) == 0 && (*(int *)(unaff_EBP + -0x1c) != 0)))) {
    iVar2 = __IsExceptionObjectToBeDestroyed(unaff_ESI[6]);
    if (iVar2 != 0) {
      ___DestructExceptionObject();
    }
  }
  return;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___BuildCatchObjectHelper
// 
// Library: Visual Studio 2005 Release

char ___BuildCatchObjectHelper(int param_1,int *param_2,uint *param_3,byte *param_4)

{
  int iVar1;
  void *pvVar2;
  size_t _Size;
  uint in_stack_ffffffd0;
  
  if (((param_3[1] == 0) || (*(char *)(param_3[1] + 8) == '\0')) ||
     ((param_3[2] == 0 && ((*param_3 & 0x80000000) == 0)))) {
    return '\0';
  }
  if (-1 < (int)*param_3) {
    param_2 = (int *)(param_3[2] + 0xc + (int)param_2);
  }
  if ((*param_3 & 8) == 0) {
    pvVar2 = *(void **)(param_1 + 0x18);
    if ((*param_4 & 1) == 0) {
      if (*(int *)(param_4 + 0x18) == 0) {
        iVar1 = _ValidateRead(pvVar2,1);
        if ((iVar1 != 0) && (iVar1 = _ValidateRead(param_2,1), iVar1 != 0)) {
          _Size = *(size_t *)(param_4 + 0x14);
          pvVar2 = (void *)___AdjustPointer(*(undefined4 *)(param_1 + 0x18),param_4 + 8);
          _memmove(param_2,pvVar2,_Size);
          return '\0';
        }
      }
      else {
        iVar1 = _ValidateRead(pvVar2,1);
        if (((iVar1 != 0) && (iVar1 = _ValidateRead(param_2,1), iVar1 != 0)) &&
           (iVar1 = _ValidateRead(*(void **)(param_4 + 0x18),in_stack_ffffffd0), iVar1 != 0)) {
          return ((*param_4 & 4) != 0) + '\x01';
        }
      }
    }
    else {
      iVar1 = _ValidateRead(pvVar2,1);
      if ((iVar1 != 0) && (iVar1 = _ValidateRead(param_2,1), iVar1 != 0)) {
        _memmove(param_2,*(void **)(param_1 + 0x18),*(size_t *)(param_4 + 0x14));
        if (*(int *)(param_4 + 0x14) != 4) {
          return '\0';
        }
        iVar1 = *param_2;
        if (iVar1 == 0) {
          return '\0';
        }
        goto LAB_1033467c;
      }
    }
  }
  else {
    iVar1 = _ValidateRead(*(void **)(param_1 + 0x18),1);
    if ((iVar1 != 0) && (iVar1 = _ValidateRead(param_2,1), iVar1 != 0)) {
      iVar1 = *(int *)(param_1 + 0x18);
      *param_2 = iVar1;
LAB_1033467c:
      iVar1 = ___AdjustPointer(iVar1,param_4 + 8);
      *param_2 = iVar1;
      return '\0';
    }
  }
  _inconsistency();
  return '\0';
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___BuildCatchObject
// 
// Library: Visual Studio 2005 Release

void ___BuildCatchObject(int param_1,void *param_2,uint *param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int in_stack_ffffffd4;
  
  if ((*param_3 & 0x80000000) == 0) {
    pvVar3 = (void *)(param_3[2] + 0xc + (int)param_2);
  }
  else {
    pvVar3 = param_2;
  }
  iVar1 = ___BuildCatchObjectHelper(param_1,param_2,param_3,param_4);
  if (iVar1 == 1) {
    pvVar2 = (void *)___AdjustPointer(*(undefined4 *)(param_1 + 0x18),param_4 + 8);
    FID_conflict__CallMemberFunction1(pvVar3,*(void **)(param_4 + 0x18),pvVar2,in_stack_ffffffd4);
  }
  else if (iVar1 == 2) {
    iVar1 = 1;
    pvVar2 = (void *)___AdjustPointer(*(undefined4 *)(param_1 + 0x18),param_4 + 8);
    FID_conflict__CallMemberFunction1(pvVar3,*(void **)(param_4 + 0x18),pvVar2,iVar1);
  }
  return;
}



// Library Function - Single Match
//  void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
// *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const
// *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *,unsigned char)
// 
// Library: Visual Studio 2005 Release

void __cdecl
CatchIt(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
       _s_FuncInfo *param_5,_s_HandlerType *param_6,_s_CatchableType *param_7,
       _s_TryBlockMapEntry *param_8,int param_9,EHRegistrationNode *param_10,uchar param_11)

{
  void *pvVar1;
  EHRegistrationNode *unaff_ESI;
  int unaff_EDI;
  EHRegistrationNode *pEVar2;
  
  if (param_5 != (_s_FuncInfo *)0x0) {
    ___BuildCatchObject(param_1);
  }
  if (param_7 == (_s_CatchableType *)0x0) {
    param_7 = (_s_CatchableType *)unaff_ESI;
  }
  else {
  }
  _UnwindNestedFrames((EHRegistrationNode *)param_7,param_1);
  pEVar2 = unaff_ESI;
  ___FrameUnwindToState();
  *(int *)(unaff_ESI + 8) = *(int *)(unaff_EDI + 4) + 1;
  pvVar1 = CallCatchBlock(param_1,unaff_ESI,(_CONTEXT *)param_2,param_4,param_6,0x100,(ulong)pEVar2)
  ;
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,unaff_ESI);
  }
  return;
}



// Library Function - Single Match
//  void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode
// *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)
// 
// Library: Visual Studio 2005 Release

void __cdecl
FindHandlerForForeignException
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  TypeDescriptor *pTVar1;
  _ptiddata p_Var2;
  void *pvVar3;
  int iVar4;
  _s_TryBlockMapEntry *p_Var5;
  uint in_ECX;
  _s_TryBlockMapEntry *unaff_EBX;
  EHRegistrationNode *unaff_ESI;
  int unaff_EDI;
  uint local_8;
  
  if (*(int *)param_1 != -0x7ffffffd) {
    local_8 = in_ECX;
    p_Var2 = __getptd();
    if (p_Var2->_translator != (void *)0x0) {
      p_Var2 = __getptd();
      pvVar3 = (void *)__encoded_null();
      if (((p_Var2->_translator != pvVar3) && (*(int *)param_1 != -0x1fbcb0b3)) &&
         (iVar4 = _CallSETranslator(param_1,param_2,param_3,param_4,param_5,param_7,param_8),
         iVar4 != 0)) {
        return;
      }
    }
    if (param_5->nTryBlocks == 0) {
      _inconsistency();
    }
    p_Var5 = _GetRangeOfTrysToCheck
                       (param_5,param_7,param_6,&local_8,(uint *)((int)register0x00000010 + -0xc));
    if (local_8 < in_ECX) {
      do {
        if ((p_Var5->tryLow <= param_6) && (param_6 <= p_Var5->tryHigh)) {
          pTVar1 = p_Var5->pHandlerArray[p_Var5->nCatches + -1].pType;
          if (((pTVar1 == (TypeDescriptor *)0x0) || (*(char *)&pTVar1[1].pVFTable == '\0')) &&
             ((p_Var5->pHandlerArray[p_Var5->nCatches + -1].adjectives & 0x40) == 0)) {
            CatchIt(param_1,(EHRegistrationNode *)param_3,param_4,param_5,(_s_FuncInfo *)0x0,
                    (_s_HandlerType *)param_7,(_s_CatchableType *)param_8,unaff_EBX,unaff_EDI,
                    unaff_ESI,(uchar)in_ECX);
          }
        }
        local_8 = local_8 + 1;
        p_Var5 = p_Var5 + 1;
      } while (local_8 < in_ECX);
    }
  }
  return;
}



// Library Function - Single Match
//  void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
// *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)
// 
// Library: Visual Studio 2005 Release

void __cdecl
FindHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
           _s_FuncInfo *param_5,uchar param_6,int param_7,EHRegistrationNode *param_8)

{
  uint uVar1;
  int *piVar2;
  uchar uVar3;
  bool bVar4;
  _ptiddata p_Var5;
  int iVar6;
  _s_TryBlockMapEntry *p_Var7;
  EHRegistrationNode *unaff_EBX;
  uint uVar8;
  HandlerType *pHVar9;
  _s_FuncInfo *p_Var10;
  int unaff_ESI;
  _s_FuncInfo *p_Var11;
  _s_TryBlockMapEntry *unaff_EDI;
  EHRegistrationNode *pEVar12;
  uchar in_stack_ffffffd0;
  exception aeStack_2d [13];
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  HandlerType *local_10;
  int local_c;
  char local_5;
  
  p_Var10 = param_5;
  local_5 = '\0';
  if (param_5->maxState < 0x81) {
    local_c = (int)(char)param_2[8];
  }
  else {
    local_c = *(int *)(param_2 + 8);
  }
  if ((local_c < -1) || (param_5->maxState <= local_c)) {
    _inconsistency();
  }
  p_Var11 = (_s_FuncInfo *)param_1;
  if (*(int *)param_1 == -0x1f928c9d) {
    uVar8 = 0x19930520;
    if (((*(int *)(param_1 + 0x10) == 3) &&
        (((iVar6 = *(int *)(param_1 + 0x14), iVar6 == 0x19930520 || (iVar6 == 0x19930521)) ||
         (iVar6 == 0x19930522)))) && (*(int *)(param_1 + 0x1c) == 0)) {
      p_Var5 = __getptd();
      if (p_Var5->_curexception == (void *)0x0) {
        return;
      }
      p_Var5 = __getptd();
      p_Var11 = p_Var5->_curexception;
      param_1 = (EHExceptionRecord *)p_Var11;
      p_Var5 = __getptd();
      param_3 = p_Var5->_curcontext;
      iVar6 = _ValidateRead(p_Var11,1);
      if (iVar6 == 0) {
        _inconsistency();
      }
      if ((((p_Var11->magicNumber_and_bbtFlags == 0xe06d7363) &&
           (p_Var11->pTryBlockMap == (TryBlockMapEntry *)0x3)) &&
          ((uVar1 = p_Var11->nIPMapEntries, uVar1 == 0x19930520 ||
           ((uVar1 == 0x19930521 || (uVar1 == 0x19930522)))))) &&
         (p_Var11->pESTypeList == (ESTypeList *)0x0)) {
        _inconsistency();
      }
      p_Var5 = __getptd();
      if (p_Var5->_curexcspec != (void *)0x0) {
        p_Var5 = __getptd();
        piVar2 = p_Var5->_curexcspec;
        p_Var5 = __getptd();
        iVar6 = 0;
        p_Var5->_curexcspec = (void *)0x0;
        uVar3 = IsInExceptionSpec(param_1,(_s_ESTypeList *)unaff_EDI);
        if (uVar3 == '\0') {
          uVar8 = 0;
          if (0 < *piVar2) {
            do {
              bVar4 = type_info::operator==
                                (*(type_info **)(uVar8 + 4 + piVar2[1]),
                                 (type_info *)&std::bad_exception::RTTI_Type_Descriptor);
              if (bVar4) {
                ___DestructExceptionObject(param_1,1);
                param_1 = (EHExceptionRecord *)s_bad_exception_1047cb88;
                std::exception::exception(aeStack_2d + -3,(char **)&param_1);
                in_stack_ffffffd0 = 0x80;
                __CxxThrowException_8(aeStack_2d + -3,&DAT_104a16ac);
                goto LAB_10334adc;
              }
              iVar6 = iVar6 + 1;
              uVar8 = uVar8 + 0x10;
            } while (iVar6 < *piVar2);
          }
          goto LAB_10334aa3;
        }
LAB_10334adc:
        p_Var11 = (_s_FuncInfo *)param_1;
      }
    }
    if (((p_Var11->magicNumber_and_bbtFlags == 0xe06d7363) &&
        (p_Var11->pTryBlockMap == (TryBlockMapEntry *)0x3)) &&
       ((uVar1 = p_Var11->nIPMapEntries, uVar1 == uVar8 ||
        ((uVar1 == 0x19930521 || (uVar1 == 0x19930522)))))) {
      if (param_5->nTryBlocks != 0) {
        p_Var7 = _GetRangeOfTrysToCheck(param_5,param_7,local_c,&local_14,&local_20);
        for (; local_14 < local_20; local_14 = local_14 + 1) {
          if ((p_Var7->tryLow <= local_c) && (local_c <= p_Var7->tryHigh)) {
            local_10 = p_Var7->pHandlerArray;
            for (local_1c = p_Var7->nCatches; 0 < local_1c; local_1c = local_1c + -1) {
              pHVar9 = p_Var11->pESTypeList[1].pTypeArray;
              for (local_18 = pHVar9->adjectives; 0 < (int)local_18; local_18 = local_18 - 1) {
                pHVar9 = (HandlerType *)&pHVar9->pType;
                p_Var10 = *(_s_FuncInfo **)pHVar9;
                iVar6 = ___TypeMatch(local_10,p_Var10,p_Var11->pESTypeList);
                if (iVar6 != 0) {
                  local_5 = '\x01';
                  CatchIt((EHExceptionRecord *)p_Var11,(EHRegistrationNode *)param_3,param_4,param_5
                          ,p_Var10,(_s_HandlerType *)param_7,(_s_CatchableType *)param_8,unaff_EDI,
                          unaff_ESI,unaff_EBX,in_stack_ffffffd0);
                  p_Var11 = (_s_FuncInfo *)param_1;
                  goto LAB_10334bcd;
                }
              }
              local_10 = local_10 + 1;
            }
          }
LAB_10334bcd:
          p_Var7 = p_Var7 + 1;
        }
      }
      p_Var10 = param_5;
      if (param_6 != '\0') {
        ___DestructExceptionObject(p_Var11,1);
      }
      if ((((local_5 != '\0') || ((p_Var10->magicNumber_and_bbtFlags & 0x1fffffff) < 0x19930521)) ||
          (p_Var10->pESTypeList == (ESTypeList *)0x0)) ||
         (uVar3 = IsInExceptionSpec((EHExceptionRecord *)p_Var11,(_s_ESTypeList *)unaff_EDI),
         uVar3 != '\0')) goto LAB_10334ca3;
      __getptd();
      __getptd();
      p_Var5 = __getptd();
      p_Var5->_curexception = p_Var11;
      p_Var5 = __getptd();
      p_Var5->_curcontext = param_3;
      if (param_8 == (EHRegistrationNode *)0x0) {
        pEVar12 = param_2;
      }
      else {
        pEVar12 = param_8;
      }
      _UnwindNestedFrames(pEVar12,(EHExceptionRecord *)p_Var11);
      p_Var11 = param_5;
      ___FrameUnwindToState(param_2,param_4,param_5,0xffffffff);
      CallUnexpected(p_Var11->pESTypeList);
    }
    p_Var10 = param_5;
  }
  if (p_Var10->nTryBlocks != 0) {
    if (param_6 != '\0') {
LAB_10334aa3:
      terminate();
      return;
    }
    FindHandlerForForeignException
              ((EHExceptionRecord *)p_Var11,param_2,param_3,param_4,p_Var10,local_c,param_7,param_8)
    ;
  }
LAB_10334ca3:
  p_Var5 = __getptd();
  if (p_Var5->_curexcspec != (void *)0x0) {
    _inconsistency();
  }
  return;
}



// Library Function - Single Match
//  ___InternalCxxFrameHandler
// 
// Library: Visual Studio 2005 Release

undefined4
___InternalCxxFrameHandler
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,uchar param_8)

{
  _ptiddata p_Var1;
  undefined4 uVar2;
  
  p_Var1 = __getptd();
  if ((((*(int *)((p_Var1->_setloc_data)._cacheout + 0x27) != 0) || (*(int *)param_1 == -0x1f928c9d)
       ) || (*(int *)param_1 == -0x7fffffda)) ||
     (((param_5->magicNumber_and_bbtFlags & 0x1fffffff) < 0x19930522 ||
      ((param_5->EHFlags & 1) == 0)))) {
    if (((byte)param_1[4] & 0x66) == 0) {
      if ((param_5->nTryBlocks != 0) ||
         ((0x19930520 < (param_5->magicNumber_and_bbtFlags & 0x1fffffff) &&
          (param_5->pESTypeList != (ESTypeList *)0x0)))) {
        if ((*(int *)param_1 == -0x1f928c9d) &&
           (((2 < *(uint *)(param_1 + 0x10) && (0x19930522 < *(uint *)(param_1 + 0x14))) &&
            (*(code **)(*(int *)(param_1 + 0x1c) + 8) != (code *)0x0)))) {
          uVar2 = (**(code **)(*(int *)(param_1 + 0x1c) + 8))
                            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          return uVar2;
        }
        FindHandler(param_1,param_2,param_3,param_4,param_5,param_8,param_6,param_7);
      }
    }
    else if ((param_5->maxState != 0) && (param_6 == 0)) {
      ___FrameUnwindToState(param_2,param_4,param_5,0xffffffff);
    }
  }
  return 1;
}



// WARNING: Restarted to delay deadcode elimination for space: stack
// Library Function - Single Match
//  __CallSettingFrame@12
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)__NLG_Notify1(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  __NLG_Notify1(param_3);
  return;
}



// Library Function - Single Match
//  __ValidateImageBase
// 
// Library: Visual Studio 2005 Release

BOOL __cdecl __ValidateImageBase(PBYTE pImageBase)

{
  if ((*(short *)pImageBase == 0x5a4d) &&
     (*(int *)(pImageBase + *(int *)(pImageBase + 0x3c)) == 0x4550)) {
    return (uint)((short)*(int *)((int)(pImageBase + *(int *)(pImageBase + 0x3c)) + 0x18) == 0x10b);
  }
  return 0;
}



// Library Function - Single Match
//  __FindPESection
// 
// Library: Visual Studio 2005 Release

PIMAGE_SECTION_HEADER __cdecl __FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  iVar1 = *(int *)(pImageBase + 0x3c);
  uVar3 = 0;
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase + *(ushort *)(pImageBase + iVar1 + 0x14) + 0x18 + iVar1);
  if (*(ushort *)(pImageBase + iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}



// Library Function - Single Match
//  __IsNonwritableInCurrentImage
// 
// Library: Visual Studio

BOOL __cdecl __IsNonwritableInCurrentImage(PBYTE pTarget)

{
  BOOL BVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  pcStack_10 = __except_handler4;
  local_14 = ExceptionList;
  local_c = DAT_104dc240 ^ 0x104a16e8;
  ExceptionList = &local_14;
  local_8 = 0;
  BVar1 = __ValidateImageBase((PBYTE)&IMAGE_DOS_HEADER_10000000);
  if (BVar1 != 0) {
    p_Var2 = __FindPESection((PBYTE)&IMAGE_DOS_HEADER_10000000,(DWORD_PTR)(pTarget + -0x10000000));
    if (p_Var2 != (PIMAGE_SECTION_HEADER)0x0) {
      ExceptionList = local_14;
      return ~(p_Var2->Characteristics >> 0x1f) & 1;
    }
  }
  ExceptionList = local_14;
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10334f4b(undefined4 param_1)

{
  _DAT_1058905c = param_1;
  return;
}



void FUN_10334f55(undefined4 param_1)

{
  DAT_10589060 = param_1;
  return;
}



// Library Function - Single Match
//  ___crtInitCritSecNoSpinCount@8
// 
// Library: Visual Studio 2005 Release

undefined4 ___crtInitCritSecNoSpinCount_8(LPCRITICAL_SECTION param_1)

{
  InitializeCriticalSection(param_1);
  return 1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___crtInitCritSecAndSpinCount
// 
// Library: Visual Studio 2005 Release

int ___crtInitCritSecAndSpinCount(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  HMODULE hModule;
  int local_20 [5];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_104a1708;
  uStack_c = 0x10334f7b;
  local_20[0] = 0;
  pcVar1 = (code *)FUN_1032ae9b(DAT_10589060);
  if (pcVar1 != (FARPROC)0x0) goto LAB_10334fe5;
  iVar2 = __get_osplatform(local_20);
  if (iVar2 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (local_20[0] == 1) {
LAB_10334fd4:
    pcVar1 = ___crtInitCritSecNoSpinCount_8;
  }
  else {
    hModule = GetModuleHandleA("kernel32.dll");
    if (hModule == (HMODULE)0x0) goto LAB_10334fd4;
    pcVar1 = GetProcAddress(hModule,"InitializeCriticalSectionAndSpinCount");
    if (pcVar1 == (FARPROC)0x0) goto LAB_10334fd4;
  }
  DAT_10589060 = FUN_1032ae24(pcVar1);
LAB_10334fe5:
  local_8 = (undefined *)0x0;
  iVar2 = (*pcVar1)(param_1,param_2);
  return iVar2;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10335034(undefined4 param_1)

{
  _DAT_10589064 = param_1;
  return;
}



undefined ** FUN_1033503e(void)

{
  return &PTR_DAT_104dcf50;
}



void FUN_10335115(uint param_1)

{
  if ((param_1 < 0x104dcf50) || (0x104dd1b0 < param_1)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
    return;
  }
  __lock(((int)(param_1 + 0xefb230b0) >> 5) + 0x10);
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x8000;
  return;
}



void FUN_10335151(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    __lock(param_1 + 0x10);
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x8000;
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



void FUN_1033517f(uint param_1)

{
  if ((param_1 < 0x104dcf50) || (0x104dd1b0 < param_1)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x20));
    return;
  }
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffff7fff;
  FUN_103321bd(((int)(param_1 + 0xefb230b0) >> 5) + 0x10);
  return;
}



void FUN_103351b5(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) & 0xffff7fff;
    FUN_103321bd(param_1 + 0x10);
    return;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_2 + 0x20));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __stbuf
// 
// Library: Visual Studio 2005 Release

int __cdecl __stbuf(FILE *_File)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = __fileno(_File);
  iVar3 = __isatty(iVar3);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = FUN_1033503e();
  if (_File == (FILE *)(iVar3 + 0x20)) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_1033503e();
    if (_File != (FILE *)(iVar3 + 0x40)) {
      return 0;
    }
    iVar3 = 1;
  }
  _DAT_10589068 = _DAT_10589068 + 1;
  if ((_File->_flag & 0x10c) != 0) {
    return 0;
  }
  piVar1 = &DAT_1058906c + iVar3;
  if (*piVar1 == 0) {
    iVar3 = FUN_10001310(0x1000);
    *piVar1 = iVar3;
    if (iVar3 == 0) {
      _File->_base = (char *)&_File->_charbuf;
      _File->_ptr = (char *)&_File->_charbuf;
      _File->_bufsiz = 2;
      _File->_cnt = 2;
      goto LAB_10335263;
    }
  }
  pcVar2 = (char *)*piVar1;
  _File->_base = pcVar2;
  _File->_ptr = pcVar2;
  _File->_bufsiz = 0x1000;
  _File->_cnt = 0x1000;
LAB_10335263:
  _File->_flag = _File->_flag | 0x1102;
  return 1;
}



// Library Function - Single Match
//  __ftbuf
// 
// Library: Visual Studio 2005 Release

void __cdecl __ftbuf(int _Flag,FILE *_File)

{
  if ((_Flag != 0) && ((_File->_flag & 0x1000) != 0)) {
    __flush(_File);
    _File->_flag = _File->_flag & 0xffffeeff;
    _File->_bufsiz = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
  }
  return;
}



void FUN_103352b0(void)

{
  float10 in_ST0;
  
  FUN_103352ce((double)in_ST0);
  return;
}



float10 FUN_103352ce(double param_1)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  double dVar9;
  undefined1 in_XMM0 [16];
  ulonglong uVar10;
  double dVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined4 in_XMM7_Dc;
  undefined4 in_XMM7_Dd;
  double local_c;
  
  uVar4 = in_XMM0._4_4_;
  dVar9 = in_XMM0._0_8_;
  uVar5 = uVar4 >> 0xc & 0x7ffff;
  if (uVar5 - 0x3fb00 < 0x3bb) {
    uVar10 = ((ulonglong)uVar4 & 0xffffc000) << 0x20;
    iVar6 = (uVar4 >> 0xc & 0xfffc) - 0xfb00;
    dVar11 = (double)(uVar10 | 0x200000000000);
    iVar7 = iVar6 * 4;
    dVar13 = SQRT(1.0 - dVar9 * dVar9) * dVar11;
    dVar1 = dVar9 * *(double *)(&DAT_1047dae0 + iVar6 * 2) - dVar13;
    uVar10 = uVar10 & 0x8000000000000000;
    dVar2 = dVar1 * dVar1;
    auVar12._8_4_ = 0;
    auVar12._0_8_ = uVar10;
    auVar12._12_4_ = (int)(uVar10 >> 0x20);
    return (float10)(((dVar9 - dVar11) * (dVar9 + dVar11)) /
                     (dVar9 * *(double *)(&DAT_1047dae0 + iVar6 * 2) + dVar13) +
                     (dVar2 * 0.044642857142857144 + 0.075) * dVar1 * dVar2 * dVar2 +
                     dVar1 * dVar2 * 0.16666666666666666 +
                     (double)(*(ulonglong *)(&DAT_1047cbe0 + iVar7) ^ uVar10) +
                    (double)(*(ulonglong *)(&UNK_1047cbe8 + iVar7) ^ auVar12._8_8_));
  }
  if (uVar5 - 0x3febb < 0x43) {
    dVar11 = SQRT(1.0 - dVar9 * dVar9);
    auVar3._8_4_ = in_XMM7_Dc;
    auVar3._0_8_ = dVar9;
    auVar3._12_4_ = in_XMM7_Dd;
    dVar2 = (double)((ulonglong)dVar9 & 0x7fffffc000000000);
    dVar1 = (double)CONCAT44((uint)((ulonglong)((longlong)dVar9 << 1) >> 0x21),SUB84(ABS(dVar9),0))
            - dVar2;
    dVar13 = (double)((ulonglong)dVar11 & 0xffffc00000000000 | 0x200000000000);
    iVar7 = (ushort)(((ulonglong)dVar11 & 0x3fffffffffffffff) >> 0x2e) - 0xfec0;
    dVar11 = dVar11 * *(double *)(&DAT_1047dae0 + iVar7 * 8);
    dVar14 = (dVar2 * dVar13 - dVar11) + dVar1 * dVar13;
    iVar7 = iVar7 * 0x10;
    dVar15 = dVar14 * dVar14;
    return (float10)(double)((ulonglong)
                             ((((dVar15 * 0.044642857142857144 + 0.075) * dVar14 * dVar15 * dVar15 +
                               dVar14 * dVar15 * 0.16666666666666666 +
                               (6.123233995736766e-17 - *(double *)(&DAT_1047cbe0 + iVar7))) -
                              (((1.0 - dVar2 * dVar2) - dVar13 * dVar13) -
                              (ABS(dVar9) + dVar2) * dVar1) / (dVar11 + dVar11 + dVar14)) +
                             (1.5707963267948966 - *(double *)(&UNK_1047cbe8 + iVar7))) |
                            (ulonglong)(ushort)((ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 0xf) <<
                            0x30);
  }
  if (uVar5 - 0x3c300 < 0x3800) {
    dVar2 = dVar9 * dVar9;
    dVar11 = dVar9 * dVar9;
    dVar1 = dVar9 * dVar2;
    return (float10)(dVar9 + dVar1 * dVar1 * dVar1 *
                             (dVar2 * 0.022372159090909092 + 0.030381944444444444 +
                             dVar2 * dVar2 * 0.017352764423076924) +
                             dVar9 * dVar11 *
                             (dVar11 * 0.075 + 0.16666666666666666 +
                             dVar11 * dVar11 * 0.044642857142857144));
  }
  if (uVar5 - 0x3fefe < 2) {
    dVar14 = SQRT(1.0 - dVar9 * dVar9);
    dVar1 = (double)((ulonglong)dVar9 & 0xfffffffff8000000);
    dVar15 = (double)((ulonglong)dVar14 & 0xfffffffff8000000);
    dVar9 = dVar9 - dVar1;
    auVar17._8_4_ = SUB84(dVar14,0);
    auVar17._0_8_ = dVar14;
    auVar17._12_4_ = (int)((ulonglong)dVar14 >> 0x20);
    dVar2 = dVar14 * dVar14;
    dVar11 = dVar14 * dVar14;
    dVar16 = dVar14 * dVar2;
    dVar13 = dVar16 * dVar16 * dVar16;
    return (float10)(double)((ulonglong)
                             (((((dVar2 * 0.011551800896136895 + 0.01396484375) *
                                 dVar16 * dVar16 * dVar13 + 6.123233995736766e-17) -
                               ((dVar2 * dVar2 * 0.017352764423076924 +
                                dVar2 * 0.022372159090909092 + 0.030381944444444444) * dVar13 +
                                (dVar11 * dVar11 * 0.044642857142857144 +
                                dVar11 * 0.075 + 0.16666666666666666) * auVar17._8_8_ * dVar11 +
                               (((((1.0 - dVar1 * dVar1) - (dVar1 + dVar1) * dVar9) -
                                 dVar15 * dVar15) - dVar9 * dVar9) +
                               (dVar14 + dVar14 + (dVar15 - dVar14)) * (dVar15 - dVar14)) /
                               (dVar14 + dVar14))) -
                              (dVar14 - ((dVar14 - 1.5707963267948966) + 1.5707963267948966))) -
                             (dVar14 - 1.5707963267948966)) |
                            (ulonglong)(in_XMM0._6_2_ & 0x8000) << 0x30);
  }
  if (uVar5 < 0x3ff00) {
    if (0x7fdf < ((ushort)((ulonglong)param_1 >> 0x30) & 0x7ff0) - 0x10) {
      param_1 = (double)((ulonglong)param_1 | (ulonglong)(param_1 + 0.0));
    }
    return (float10)param_1;
  }
  if ((uVar4 & 0x7fffffff) == 0x3ff00000 && in_XMM0._0_4_ == 0) {
    return (float10)(double)((ulonglong)dVar9 & 0x8000000000000000 | 0x3ff921fb54442d18);
  }
  if ((int)((((uint)((ulonglong)param_1 >> 0x20) & 0x7fffffff) + 0x80100000) -
           (uint)(SUB84(param_1,0) == 0)) < 0) {
    local_c = -NAN;
    uVar8 = 0x3d;
  }
  else {
    local_c = param_1 + 0.0;
    uVar8 = 0x3f1;
  }
  ___libm_error_support(&param_1,&param_1,&local_c,uVar8);
  return (float10)local_c;
}



// Library Function - Single Match
//  __getdrive
// 
// Library: Visual Studio 2005 Release

int __cdecl __getdrive(void)

{
  bool bVar1;
  DWORD DVar2;
  byte *lpBuffer;
  undefined4 *puVar3;
  int iVar4;
  byte local_110 [120];
  undefined1 local_98 [144];
  uint local_8;
  
  local_8 = DAT_104dc240 ^ (uint)local_98;
  bVar1 = false;
  lpBuffer = local_110;
  DVar2 = GetCurrentDirectoryA(0x105,(LPSTR)lpBuffer);
  if (0x104 < (int)DVar2) {
    lpBuffer = (byte *)FUN_10001270(DVar2 + 1,1);
    if (lpBuffer == (byte *)0x0) {
      puVar3 = (undefined4 *)FUN_10329ec2();
      *puVar3 = 0xc;
      DVar2 = 0;
    }
    else {
      bVar1 = true;
      if (DVar2 != 0) {
        DVar2 = GetCurrentDirectoryA(DVar2 + 1,(LPSTR)lpBuffer);
      }
    }
  }
  if (DVar2 == 0) {
    puVar3 = (undefined4 *)FUN_10329ec2();
    *puVar3 = 0xc;
  }
  else if (lpBuffer[1] == 0x3a) {
    _toupper((uint)*lpBuffer);
  }
  if (bVar1) {
    FUN_100012f0(lpBuffer);
  }
  iVar4 = __security_check_cookie(local_8 ^ (uint)local_98);
  return iVar4;
}



// Library Function - Single Match
//  unsigned long __cdecl wcstoxl(struct localeinfo_struct *,wchar_t const *,wchar_t const *
// *,int,int)
// 
// Library: Visual Studio 2005 Release

ulong __cdecl
wcstoxl(localeinfo_struct *param_1,wchar_t *param_2,wchar_t **param_3,int param_4,int param_5)

{
  wchar_t _C;
  wchar_t *pwVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  wchar_t *pwVar8;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  uint local_c;
  uint local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,param_1);
  if (param_3 != (wchar_t **)0x0) {
    *param_3 = param_2;
  }
  if ((param_2 == (wchar_t *)0x0) || ((param_4 != 0 && ((param_4 < 2 || (0x24 < param_4)))))) {
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    if (local_10 != '\0') {
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  _C = *param_2;
  local_8 = 0;
  pwVar1 = param_2;
  while( true ) {
    pwVar8 = pwVar1 + 1;
    iVar3 = __iswctype_l(_C,8,&local_1c);
    if (iVar3 == 0) break;
    _C = *pwVar8;
    pwVar1 = pwVar8;
  }
  if (_C == L'-') {
    param_5 = param_5 | 2;
LAB_1033598d:
    _C = *pwVar8;
    pwVar8 = pwVar1 + 2;
  }
  else if (_C == L'+') goto LAB_1033598d;
  uVar7 = (uint)(ushort)_C;
  if (param_4 == 0) {
    iVar3 = __wchartodigit(uVar7);
    if (iVar3 != 0) {
      param_4 = 10;
      goto LAB_103359f1;
    }
    if ((*pwVar8 != L'x') && (*pwVar8 != L'X')) {
      param_4 = 8;
      goto LAB_103359f1;
    }
    param_4 = 0x10;
  }
  if (((param_4 == 0x10) && (iVar3 = __wchartodigit(uVar7), iVar3 == 0)) &&
     ((*pwVar8 == L'x' || (*pwVar8 == L'X')))) {
    uVar7 = (uint)(ushort)pwVar8[1];
    pwVar8 = pwVar8 + 2;
  }
LAB_103359f1:
  uVar4 = (uint)(0xffffffff / (ulonglong)(uint)param_4);
  local_c = (uint)(0xffffffff % (ulonglong)(uint)param_4);
  do {
    uVar5 = __wchartodigit(uVar7);
    if (uVar5 == 0xffffffff) {
      uVar6 = (ushort)uVar7;
      if (((uVar6 < 0x41) || (0x5a < uVar6)) && (0x19 < (ushort)(uVar6 - 0x61))) {
LAB_10335a50:
        pwVar8 = pwVar8 + -1;
        if ((param_5 & 8U) == 0) {
          if (param_3 != (wchar_t **)0x0) {
            pwVar8 = param_2;
          }
          local_8 = 0;
        }
        else if (((param_5 & 4U) != 0) ||
                (((param_5 & 1U) == 0 &&
                 ((((param_5 & 2U) != 0 && (0x80000000 < local_8)) ||
                  (((param_5 & 2U) == 0 && (0x7fffffff < local_8)))))))) {
          puVar2 = (undefined4 *)FUN_10329ec2();
          *puVar2 = 0x22;
          if ((param_5 & 1U) == 0) {
            local_8 = ((param_5 & 2U) != 0) + 0x7fffffff;
          }
          else {
            local_8 = 0xffffffff;
          }
        }
        if (param_3 != (wchar_t **)0x0) {
          *param_3 = pwVar8;
        }
        if ((param_5 & 2U) != 0) {
          local_8 = -local_8;
        }
        if (local_10 != '\0') {
          *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
        }
        return local_8;
      }
      if ((ushort)(uVar6 - 0x61) < 0x1a) {
        uVar7 = uVar7 - 0x20;
      }
      uVar5 = uVar7 - 0x37;
    }
    if ((uint)param_4 <= uVar5) goto LAB_10335a50;
    if ((local_8 < uVar4) || ((local_8 == uVar4 && (uVar5 <= local_c)))) {
      local_8 = local_8 * param_4 + uVar5;
      param_5 = param_5 | 8;
    }
    else {
      param_5 = param_5 | 0xc;
      if (param_3 == (wchar_t **)0x0) goto LAB_10335a50;
    }
    uVar7 = (uint)(ushort)*pwVar8;
    pwVar8 = pwVar8 + 1;
  } while( true );
}



// Library Function - Single Match
//  _wcstol
// 
// Library: Visual Studio 2005 Release

long __cdecl _wcstol(wchar_t *_Str,wchar_t **_EndPtr,int _Radix)

{
  ulong uVar1;
  undefined **ppuVar2;
  
  if (DAT_10588734 == 0) {
    ppuVar2 = &PTR_DAT_104dcc90;
  }
  else {
    ppuVar2 = (undefined **)0x0;
  }
  uVar1 = wcstoxl((localeinfo_struct *)ppuVar2,_Str,_EndPtr,_Radix,0);
  return uVar1;
}



void FUN_10335b16(undefined2 *param_1,int *param_2,ushort *param_3,int param_4,int param_5,
                 int param_6,int param_7,int *param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  ushort uVar9;
  ushort uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  ushort uVar15;
  uint uVar16;
  ushort uVar17;
  ushort *puVar18;
  undefined4 uVar19;
  char *pcVar20;
  short *psVar21;
  undefined4 uVar22;
  ushort uVar23;
  bool bVar24;
  int iVar25;
  ushort *local_74;
  ushort *local_70;
  int local_6c;
  int local_68;
  ushort *local_64;
  int local_60;
  char *local_5c;
  ushort *local_58;
  int local_54;
  uint local_50;
  ushort local_4c;
  undefined4 uStack_4a;
  undefined2 uStack_46;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  ushort uStack_38;
  ushort local_36;
  byte local_30;
  undefined1 uStack_2f;
  undefined4 uStack_2e;
  undefined4 uStack_2a;
  ushort uStack_26;
  char local_24 [23];
  char local_d;
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_24 + 0x20);
  local_5c = local_24;
  uVar9 = 0;
  local_68 = 1;
  local_50 = 0;
  bVar6 = false;
  bVar8 = false;
  bVar7 = false;
  local_6c = 0;
  local_54 = 0;
  if (param_8 != (int *)0x0) {
    local_58 = param_3;
    for (; (((uVar23 = *param_3, uVar23 == 0x20 || (uVar23 == 9)) || (uVar23 == 10)) ||
           (uVar23 == 0xd)); param_3 = param_3 + 1) {
    }
    iVar25 = 0;
LAB_10335bac:
    uVar23 = *param_3;
    uVar12 = (uint)uVar23;
    puVar18 = param_3 + 1;
    switch(iVar25) {
    case 0:
      if ((ushort)(uVar23 - 0x31) < 9) {
LAB_10335bca:
        iVar25 = 3;
        goto LAB_10335bcc;
      }
      if (uVar12 == (int)*(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_10335be8;
      iVar25 = 2;
      if (uVar12 == 0x2b) {
        uVar9 = 0;
        param_3 = puVar18;
      }
      else if (uVar12 == 0x2d) {
        uVar9 = 0x8000;
        param_3 = puVar18;
      }
      else {
        if (uVar12 != 0x30) goto LAB_10335dc4;
LAB_10335bff:
        iVar25 = 1;
        param_3 = puVar18;
      }
      goto LAB_10335bac;
    case 1:
      bVar6 = true;
      if ((ushort)(uVar23 - 0x31) < 9) goto LAB_10335bca;
      if (uVar12 == (int)*(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_10335c39;
      if ((uVar12 == 0x2b) || (uVar12 == 0x2d)) goto LAB_10335c68;
      if (uVar12 == 0x30) goto LAB_10335bff;
LAB_10335c4b:
      bVar6 = true;
      if ((uVar12 < 0x44) || ((0x45 < uVar12 && (1 < uVar12 - 100)))) goto LAB_10335dc4;
      iVar25 = 6;
      break;
    case 2:
      if ((ushort)(uVar23 - 0x31) < 9) goto LAB_10335bca;
      if (uVar12 != (int)*(char *)**(undefined4 **)(*param_8 + 0xbc)) {
        if (uVar12 == 0x30) goto LAB_10335bff;
        goto LAB_10335ca1;
      }
LAB_10335be8:
      iVar25 = 5;
      break;
    case 3:
      while ((0x2f < (ushort)uVar12 && ((ushort)uVar12 < 0x3a))) {
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *local_5c = (char)uVar12 + -0x30;
          local_5c = local_5c + 1;
        }
        else {
          local_54 = local_54 + 1;
        }
        uVar23 = *puVar18;
        puVar18 = puVar18 + 1;
        uVar12 = (uint)uVar23;
      }
      if (uVar12 != (int)*(char *)**(undefined4 **)(*param_8 + 0xbc)) goto LAB_10335cf1;
LAB_10335c39:
      bVar6 = true;
      iVar25 = 4;
      break;
    case 4:
      bVar8 = true;
      if (local_50 == 0) {
        while ((short)uVar12 == 0x30) {
          local_54 = local_54 + -1;
          uVar23 = *puVar18;
          puVar18 = puVar18 + 1;
          uVar12 = (uint)uVar23;
        }
      }
      while ((0x2f < (ushort)uVar12 && ((ushort)uVar12 < 0x3a))) {
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          local_54 = local_54 + -1;
          *local_5c = (char)uVar12 + -0x30;
          local_5c = local_5c + 1;
        }
        uVar23 = *puVar18;
        puVar18 = puVar18 + 1;
        uVar12 = (uint)uVar23;
      }
LAB_10335cf1:
      if ((uVar12 != 0x2b) && (uVar12 != 0x2d)) goto LAB_10335c4b;
LAB_10335c68:
      bVar6 = true;
      puVar18 = puVar18 + -1;
      iVar25 = 0xb;
      break;
    case 5:
      bVar8 = true;
      if ((ushort)(uVar23 - 0x30) < 10) {
        iVar25 = 4;
        goto LAB_10335bcc;
      }
LAB_10335ca1:
      puVar18 = local_58;
      goto LAB_10335df0;
    case 6:
      local_58 = param_3 + -1;
      if (8 < (ushort)(uVar23 - 0x31)) {
        if (uVar12 == 0x2b) goto LAB_10335da5;
        if (uVar12 == 0x2d) goto LAB_10335d99;
        bVar24 = uVar12 == 0x30;
LAB_10335d8c:
        if (!bVar24) goto LAB_10335ca1;
        iVar25 = 8;
        break;
      }
      goto LAB_10335d76;
    case 7:
      if (8 < (ushort)(uVar23 - 0x31)) {
        bVar24 = uVar23 == 0x30;
        goto LAB_10335d8c;
      }
      goto LAB_10335d76;
    case 8:
      bVar7 = true;
      while ((short)uVar12 == 0x30) {
        uVar23 = *puVar18;
        puVar18 = puVar18 + 1;
        uVar12 = (uint)uVar23;
      }
      if (8 < (ushort)((short)uVar12 - 0x31U)) goto LAB_10335dc4;
LAB_10335d76:
      iVar25 = 9;
LAB_10335bcc:
      param_3 = puVar18 + -1;
      goto LAB_10335bac;
    case 9:
      bVar7 = true;
      local_6c = 0;
      goto LAB_10335e50;
    default:
      goto switchD_10335bba_caseD_a;
    case 0xb:
      if (param_7 != 0) {
        local_58 = param_3;
        if (uVar12 == 0x2b) {
LAB_10335da5:
          iVar25 = 7;
          break;
        }
        if (uVar12 != 0x2d) {
          puVar18 = param_3;
          goto LAB_10335df0;
        }
LAB_10335d99:
        local_68 = -1;
        iVar25 = 7;
        param_3 = puVar18;
        goto LAB_10335bac;
      }
      iVar25 = 10;
      puVar18 = param_3;
switchD_10335bba_caseD_a:
      param_3 = puVar18;
      if (iVar25 == 10) goto LAB_10335df0;
      goto LAB_10335bac;
    }
    param_3 = puVar18;
    goto LAB_10335bac;
  }
  puVar11 = (undefined4 *)FUN_10329ec2();
  *puVar11 = 0x16;
  FUN_10329e63(0,0,0,0,0);
  iVar14 = CONCAT22(local_40._2_2_,(undefined2)local_40);
  goto LAB_103361fc;
LAB_10335e50:
  if (((ushort)uVar12 < 0x30) || (0x39 < (ushort)uVar12)) goto LAB_10335e70;
  local_6c = local_6c * 10 + -0x30 + uVar12;
  if (local_6c < 0x1451) {
    uVar12 = (uint)*puVar18;
    puVar18 = puVar18 + 1;
    goto LAB_10335e50;
  }
  local_6c = 0x1451;
LAB_10335e70:
  while ((0x2f < (ushort)uVar12 && ((ushort)uVar12 < 0x3a))) {
    uVar23 = *puVar18;
    puVar18 = puVar18 + 1;
    uVar12 = (uint)uVar23;
  }
LAB_10335dc4:
  puVar18 = puVar18 + -1;
LAB_10335df0:
  *param_2 = (int)puVar18;
  if (bVar6) {
    if (0x18 < local_50) {
      if ('\x04' < local_d) {
        local_d = local_d + '\x01';
      }
      local_50 = 0x18;
      local_5c = local_5c + -1;
      local_54 = local_54 + 1;
    }
    if (local_50 == 0) goto LAB_103361dd;
    while (local_5c = local_5c + -1, *local_5c == '\0') {
      local_50 = local_50 - 1;
      local_54 = local_54 + 1;
    }
    ___mtold12(local_24,local_50,&local_40);
    iVar5 = CONCAT22(local_3c._2_2_,(undefined2)local_3c);
    iVar14 = CONCAT22(local_40._2_2_,(undefined2)local_40);
    iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
    iVar1 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e);
    iVar25 = CONCAT22(uStack_4a._2_2_,(undefined2)uStack_4a);
    if (local_68 < 0) {
      local_6c = -local_6c;
    }
    local_58 = (ushort *)(local_6c + local_54);
    if (!bVar7) {
      local_58 = (ushort *)((int)local_58 + param_5);
    }
    if (!bVar8) {
      local_58 = (ushort *)((int)local_58 - param_6);
    }
    if ((int)local_58 < 0x1451) {
      if ((int)local_58 < -0x1450) goto LAB_103361dd;
      pcVar20 = s___AVDNameStatusNode___104dd334 + 4;
      if (local_58 != (ushort *)0x0) {
        if ((int)local_58 < 0) {
          local_58 = (ushort *)-(int)local_58;
          pcVar20 = &DAT_104dd498;
        }
        if (param_4 == 0) {
          local_40._0_2_ = 0;
        }
        iVar25 = uStack_4a;
        iVar1 = uStack_2e;
        iVar2 = uStack_2a;
        iVar14 = CONCAT22(local_40._2_2_,(undefined2)local_40);
        iVar5 = local_3c;
joined_r0x10335f0b:
        if (local_58 != (ushort *)0x0) {
          uVar12 = (int)local_58 >> 3;
          pcVar20 = pcVar20 + 0x54;
          uVar13 = (uint)local_58 & 7;
          local_58 = (ushort *)uVar12;
          if (uVar13 != 0) {
            local_74 = (ushort *)(pcVar20 + uVar13 * 0xc);
            if (0x7fff < *local_74) {
              local_4c = (ushort)*(undefined4 *)local_74;
              uStack_4a._0_2_ = (undefined2)((uint)*(undefined4 *)local_74 >> 0x10);
              uStack_4a._2_2_ = (undefined2)*(undefined4 *)(local_74 + 2);
              uStack_46 = (undefined2)((uint)*(undefined4 *)(local_74 + 2) >> 0x10);
              local_44 = *(undefined4 *)(local_74 + 4);
              iVar25 = CONCAT22(uStack_4a._2_2_,(undefined2)uStack_4a) + -1;
              uStack_4a._0_2_ = (undefined2)iVar25;
              uStack_4a._2_2_ = (undefined2)((uint)iVar25 >> 0x10);
              local_74 = &local_4c;
            }
            local_5c = (char *)0x0;
            local_30 = 0;
            uStack_2f = 0;
            uStack_2e._0_2_ = 0;
            uStack_2e._2_2_ = 0;
            iVar3 = 0;
            uStack_2a._0_2_ = 0;
            uStack_2a._2_2_ = 0;
            iVar4 = 0;
            uStack_26 = 0;
            uVar15 = local_36 & 0x7fff;
            uVar17 = local_74[5] & 0x7fff;
            uVar10 = (local_74[5] ^ local_36) & 0x8000;
            uVar23 = uVar17 + uVar15;
            iVar1 = 0;
            iVar2 = 0;
            if (uVar15 < 0x7fff) {
              iVar1 = 0;
              iVar2 = 0;
              if (0x7ffe < uVar17) goto LAB_10336180;
              iVar1 = iVar3;
              iVar2 = iVar4;
              if (0xbffd < uVar23) goto LAB_10336180;
              if (0x3fbf < uVar23) {
                if ((((uVar15 == 0) &&
                     (uVar23 = uVar23 + 1, (CONCAT22(local_36,uStack_38) & 0x7fffffff) == 0)) &&
                    (iVar5 == 0)) && (iVar14 == 0)) {
                  local_36 = 0;
                }
                else if (((uVar17 == 0) &&
                         (uVar23 = uVar23 + 1, (*(uint *)(local_74 + 4) & 0x7fffffff) == 0)) &&
                        ((*(int *)(local_74 + 2) == 0 && (*(int *)local_74 == 0)))) {
                  uStack_38 = 0;
                  local_36 = 0;
                  local_3c._0_2_ = 0;
                  local_3c._2_2_ = 0;
                  local_40._0_2_ = 0;
                  local_40._2_2_ = 0;
                  iVar14 = 0;
                  iVar5 = 0;
                }
                else {
                  local_68 = 0;
                  psVar21 = (short *)((int)&uStack_2e + 2);
                  local_60 = 5;
                  do {
                    local_6c = local_60;
                    if (0 < local_60) {
                      local_70 = (ushort *)(local_24 + local_68 * 2 + -0x1c);
                      local_64 = local_74 + 4;
                      do {
                        bVar6 = false;
                        uVar12 = *(uint *)(psVar21 + -2) + (uint)*local_70 * (uint)*local_64;
                        if ((uVar12 < *(uint *)(psVar21 + -2)) ||
                           (uVar12 < (uint)*local_70 * (uint)*local_64)) {
                          bVar6 = true;
                        }
                        *(uint *)(psVar21 + -2) = uVar12;
                        if (bVar6) {
                          *psVar21 = *psVar21 + 1;
                        }
                        local_70 = local_70 + 1;
                        local_64 = local_64 + -1;
                        local_6c = local_6c + -1;
                      } while (0 < local_6c);
                    }
                    psVar21 = psVar21 + 1;
                    local_68 = local_68 + 1;
                    local_60 = local_60 + -1;
                  } while (0 < local_60);
                  uVar23 = uVar23 + 0xc002;
                  if ((short)uVar23 < 1) {
LAB_103360c1:
                    uVar23 = uVar23 - 1;
                    if ((short)uVar23 < 0) {
                      uVar12 = (uint)(ushort)-uVar23;
                      uVar23 = 0;
                      do {
                        if ((local_30 & 1) != 0) {
                          local_5c = (char *)((int)local_5c + 1);
                        }
                        iVar1 = CONCAT22(uStack_26,uStack_2a._2_2_);
                        uVar13 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_);
                        iVar2 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_);
                        uStack_2a._2_2_ = (ushort)(CONCAT22(uStack_26,uStack_2a._2_2_) >> 1);
                        uStack_26 = uStack_26 >> 1;
                        uStack_2a._0_2_ =
                             (ushort)uStack_2a >> 1 | (ushort)((uint)(iVar1 << 0x1f) >> 0x10);
                        uVar16 = CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) >> 1;
                        uStack_2e._0_2_ =
                             (ushort)uStack_2e >> 1 | (ushort)((uint)(iVar2 << 0x1f) >> 0x10);
                        uVar12 = uVar12 - 1;
                        uStack_2e._2_2_ = (ushort)(uVar13 >> 1);
                        local_30 = (byte)uVar16;
                        uStack_2f = (undefined1)(uVar16 >> 8);
                      } while (uVar12 != 0);
                      if (local_5c != (char *)0x0) {
                        local_30 = local_30 | 1;
                      }
                    }
                  }
                  else {
                    do {
                      uVar15 = (ushort)uStack_2e;
                      if ((uStack_26 & 0x8000) != 0) break;
                      iVar2 = CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) << 1;
                      local_30 = (byte)iVar2;
                      uStack_2f = (undefined1)((uint)iVar2 >> 8);
                      uStack_2e._0_2_ = (ushort)((uint)iVar2 >> 0x10);
                      iVar2 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_) * 2;
                      uStack_2e._2_2_ = (ushort)iVar2 | uVar15 >> 0xf;
                      iVar1 = CONCAT22(uStack_26,uStack_2a._2_2_) * 2;
                      uStack_2a._2_2_ = (ushort)iVar1 | (ushort)uStack_2a >> 0xf;
                      uVar23 = uVar23 - 1;
                      uStack_2a._0_2_ = (ushort)((uint)iVar2 >> 0x10);
                      uStack_26 = (ushort)((uint)iVar1 >> 0x10);
                    } while (0 < (short)uVar23);
                    if ((short)uVar23 < 1) goto LAB_103360c1;
                  }
                  if (CONCAT11(uStack_2f,local_30) < 0x8001) {
                    iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
                    iVar1 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e);
                    if ((CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) & 0x1ffff) ==
                        0x18000) goto LAB_10336127;
                  }
                  else {
LAB_10336127:
                    if (CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e) == -1) {
                      uStack_2e._0_2_ = 0;
                      uStack_2e._2_2_ = 0;
                      iVar1 = 0;
                      if (CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a) == -1) {
                        uStack_2a._0_2_ = 0;
                        uStack_2a._2_2_ = 0;
                        if (uStack_26 == 0xffff) {
                          uStack_26 = 0x8000;
                          uVar23 = uVar23 + 1;
                          iVar2 = 0;
                          iVar1 = 0;
                        }
                        else {
                          uStack_26 = uStack_26 + 1;
                          iVar2 = 0;
                          iVar1 = 0;
                        }
                      }
                      else {
                        iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a) + 1;
                        uStack_2a._0_2_ = (ushort)iVar2;
                        uStack_2a._2_2_ = (ushort)((uint)iVar2 >> 0x10);
                      }
                    }
                    else {
                      iVar1 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e) + 1;
                      uStack_2e._0_2_ = (ushort)iVar1;
                      uStack_2e._2_2_ = (ushort)((uint)iVar1 >> 0x10);
                      iVar2 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
                    }
                  }
                  if (0x7ffe < uVar23) goto LAB_10336180;
                  local_40 = iVar1;
                  local_3c = iVar2;
                  uStack_38 = uStack_26;
                  local_36 = uVar23 | uVar10;
                  iVar14 = iVar1;
                  iVar5 = iVar2;
                }
                goto joined_r0x10335f0b;
              }
              iVar14 = 0;
              local_3c._0_2_ = 0;
              local_3c._2_2_ = 0;
              local_40._0_2_ = 0;
              local_40._2_2_ = 0;
            }
            else {
LAB_10336180:
              local_3c._0_2_ = 0;
              local_3c._2_2_ = 0;
              iVar14 = (-(uint)(uVar10 != 0) & 0x80000000) + 0x7fff8000;
              local_40._0_2_ = 0;
              local_40._2_2_ = 0;
            }
            uStack_38 = (ushort)iVar14;
            local_36 = (ushort)((uint)iVar14 >> 0x10);
            iVar14 = 0;
            iVar5 = 0;
          }
          goto joined_r0x10335f0b;
        }
      }
      local_3c._2_2_ = (undefined2)((uint)iVar5 >> 0x10);
      local_3c._0_2_ = (undefined2)iVar5;
      local_40._2_2_ = (undefined2)((uint)iVar14 >> 0x10);
      local_40._0_2_ = (undefined2)iVar14;
      uVar22 = CONCAT22((undefined2)local_3c,local_40._2_2_);
      uVar19 = CONCAT22(uStack_38,local_3c._2_2_);
      uVar23 = local_36;
      uStack_4a = iVar25;
      uStack_2e = iVar1;
      uStack_2a = iVar2;
      local_3c = iVar5;
    }
    else {
      uVar22 = 0;
      uVar23 = 0x7fff;
      uVar19 = 0x80000000;
      local_40._0_2_ = 0;
    }
  }
  else {
LAB_103361dd:
    iVar14 = CONCAT22(local_40._2_2_,(undefined2)local_40);
    local_40._0_2_ = 0;
    uVar23 = 0;
    uVar19 = 0;
    uVar22 = 0;
  }
  *param_1 = (undefined2)local_40;
  param_1[5] = uVar23 | uVar9;
  *(undefined4 *)(param_1 + 1) = uVar22;
  *(undefined4 *)(param_1 + 3) = uVar19;
LAB_103361fc:
  local_40 = iVar14;
  __security_check_cookie(local_8 ^ (uint)(local_24 + 0x20));
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl __crtLCMapStringW_stat(struct localeinfo_struct *,unsigned long,unsigned
// long,wchar_t const *,int,wchar_t *,int,int)
// 
// Library: Visual Studio 2005 Release

int __cdecl
__crtLCMapStringW_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,wchar_t *param_4,int param_5,
          wchar_t *param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  short *psVar4;
  uint cbMultiByte;
  rsize_t _MaxCount;
  CHAR *pCVar5;
  errno_t eVar6;
  int *in_ECX;
  wchar_t *pwVar7;
  LPSTR lpDestStr;
  undefined1 uStack00000000;
  CHAR aCStack_12 [6];
  LPSTR local_c;
  undefined1 local_8 [4];
  
  uVar1 = DAT_104dc240 ^ (uint)(local_8 + 4);
  lpDestStr = (LPSTR)0x0;
  if (DAT_10589074 == 0) {
    iVar2 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar2 == 0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x78) {
        DAT_10589074 = 2;
      }
    }
    else {
      DAT_10589074 = 1;
    }
  }
  if (0 < (int)param_4) {
    psVar4 = (short *)param_3;
    pwVar7 = param_4;
    do {
      pwVar7 = (wchar_t *)((int)pwVar7 + -1);
      if (*psVar4 == 0) goto LAB_103362af;
      psVar4 = psVar4 + 1;
    } while (pwVar7 != (wchar_t *)0x0);
    pwVar7 = (wchar_t *)0xffffffff;
LAB_103362af:
    param_4 = (wchar_t *)((int)param_4 + (-1 - (int)pwVar7));
  }
  if (DAT_10589074 == 1) {
    LCMapStringW((LCID)param_1,param_2,(LPCWSTR)param_3,(int)param_4,(LPWSTR)param_5,(int)param_6);
    goto LAB_10336489;
  }
  if ((DAT_10589074 != 2) && (DAT_10589074 != 0)) goto LAB_10336489;
  if (param_1 == (localeinfo_struct *)0x0) {
    param_1 = *(localeinfo_struct **)(*in_ECX + 0x14);
  }
  if (param_7 == 0) {
    param_7 = *(int *)(*in_ECX + 4);
  }
  iVar2 = ___ansicp(param_1);
  if ((param_7 != iVar2) && (iVar2 != -1)) {
    param_7 = iVar2;
  }
  cbMultiByte = WideCharToMultiByte(param_7,0,(LPCWSTR)param_3,(int)param_4,(LPSTR)0x0,0,(LPCSTR)0x0
                                    ,(LPBOOL)0x0);
  if (cbMultiByte == 0) goto LAB_10336489;
  if (((int)cbMultiByte < 1) || (0xffffffe0 / cbMultiByte == 0)) {
    local_c = (LPSTR)0x0;
  }
  else if (cbMultiByte + 8 < 0x401) {
    local_c = aCStack_12 + -0xe;
    pCVar5 = aCStack_12 + -0xe;
    if (&uStack00000000 != (undefined1 *)0x20) goto LAB_10336378;
  }
  else {
    pCVar5 = (CHAR *)FUN_10001310(cbMultiByte + 8);
    local_c = (LPSTR)0x0;
    if (pCVar5 != (CHAR *)0x0) {
      *(undefined4 *)pCVar5 = 0xdddd;
LAB_10336378:
      local_c = (LPSTR)((int)pCVar5 + 8);
    }
  }
  if (local_c == (LPSTR)0x0) goto LAB_10336489;
  iVar2 = WideCharToMultiByte(param_7,0,(LPCWSTR)param_3,(int)param_4,local_c,cbMultiByte,
                              (LPCSTR)0x0,(LPBOOL)0x0);
  if ((iVar2 != 0) &&
     (_MaxCount = LCMapStringA((LCID)param_1,param_2,local_c,cbMultiByte,(LPSTR)0x0,0),
     _MaxCount != 0)) {
    if ((0 < (int)_MaxCount) && (0xffffffe0 / _MaxCount != 0)) {
      if (_MaxCount + 8 < 0x401) {
        lpDestStr = aCStack_12 + -0xe;
        pCVar5 = aCStack_12 + -0xe;
        if (&uStack00000000 != (undefined1 *)0x20) goto LAB_103363fc;
      }
      else {
        pCVar5 = (CHAR *)FUN_10001310(_MaxCount + 8);
        lpDestStr = (LPSTR)0x0;
        if (pCVar5 != (CHAR *)0x0) {
          *(undefined4 *)pCVar5 = 0xdddd;
LAB_103363fc:
          lpDestStr = (LPSTR)((int)pCVar5 + 8);
        }
      }
    }
    if (lpDestStr != (LPSTR)0x0) {
      iVar2 = LCMapStringA((LCID)param_1,param_2,local_c,cbMultiByte,lpDestStr,_MaxCount);
      if (iVar2 != 0) {
        if ((param_2 & 0x400) == 0) {
          if (param_6 == (wchar_t *)0x0) {
            param_6 = (wchar_t *)0x0;
            param_5 = 0;
          }
          MultiByteToWideChar(param_7,1,lpDestStr,_MaxCount,(LPWSTR)param_5,(int)param_6);
        }
        else if (param_6 != (wchar_t *)0x0) {
          if ((int)param_6 <= (int)_MaxCount) {
            _MaxCount = (int)param_6 - 1;
          }
          eVar6 = _strncpy_s((char *)param_5,(rsize_t)param_6,lpDestStr,_MaxCount);
          if (eVar6 != 0) {
                    // WARNING: Subroutine does not return
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
      }
      __freea(lpDestStr);
    }
  }
  __freea(local_c);
LAB_10336489:
  iVar2 = __security_check_cookie(uVar1 ^ (uint)(local_8 + 4));
  return iVar2;
}



// Library Function - Single Match
//  ___crtLCMapStringW
// 
// Library: Visual Studio 2005 Release

int __cdecl
___crtLCMapStringW(LPCWSTR _LocaleName,DWORD _DWMapFlag,LPCWSTR _LpSrcStr,int _CchSrc,
                  LPWSTR _LpDestStr,int _CchDest)

{
  int iVar1;
  wchar_t *in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_ffffffec;
  _LocaleUpdate a_Stack_e [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(a_Stack_e + -6,(localeinfo_struct *)_LocaleName);
  iVar1 = __crtLCMapStringW_stat
                    ((localeinfo_struct *)_DWMapFlag,(ulong)_LpSrcStr,_CchSrc,_LpDestStr,_CchDest,
                     in_stack_0000001c,in_stack_00000020,in_stack_ffffffec);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// Library Function - Single Match
//  __get_lc_time
// 
// Library: Visual Studio 2005 Release

uint __get_lc_time(void)

{
  LPCWSTR pWVar1;
  int in_EAX;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  void *unaff_ESI;
  localeinfo_struct local_14;
  LPCWSTR local_c;
  LPCWSTR local_8;
  
  local_8 = (LPCWSTR)(uint)*(ushort *)(in_EAX + 0x42);
  local_c = (LPCWSTR)(uint)*(ushort *)(in_EAX + 0x44);
  if (unaff_ESI == (void *)0x0) {
    return 0xffffffff;
  }
  local_14.mbcinfo = (pthreadmbcinfo)0x0;
  uVar2 = ___getlocaleinfo(&local_14,1,local_8,0x31,(void *)((int)unaff_ESI + 4));
  uVar3 = ___getlocaleinfo(&local_14,1,local_8,0x32,(void *)((int)unaff_ESI + 8));
  uVar4 = ___getlocaleinfo(&local_14,1,local_8,0x33,(void *)((int)unaff_ESI + 0xc));
  uVar5 = ___getlocaleinfo(&local_14,1,local_8,0x34,(void *)((int)unaff_ESI + 0x10));
  uVar6 = ___getlocaleinfo(&local_14,1,local_8,0x35,(void *)((int)unaff_ESI + 0x14));
  uVar7 = ___getlocaleinfo(&local_14,1,local_8,0x36,(void *)((int)unaff_ESI + 0x18));
  uVar8 = ___getlocaleinfo(&local_14,1,local_8,0x37,unaff_ESI);
  uVar9 = ___getlocaleinfo(&local_14,1,local_8,0x2a,(void *)((int)unaff_ESI + 0x20));
  uVar10 = ___getlocaleinfo(&local_14,1,local_8,0x2b,(void *)((int)unaff_ESI + 0x24));
  uVar11 = ___getlocaleinfo(&local_14,1,local_8,0x2c,(void *)((int)unaff_ESI + 0x28));
  uVar12 = ___getlocaleinfo(&local_14,1,local_8,0x2d,(void *)((int)unaff_ESI + 0x2c));
  uVar13 = ___getlocaleinfo(&local_14,1,local_8,0x2e,(void *)((int)unaff_ESI + 0x30));
  uVar14 = ___getlocaleinfo(&local_14,1,local_8,0x2f,(void *)((int)unaff_ESI + 0x34));
  uVar15 = ___getlocaleinfo(&local_14,1,local_8,0x30,(void *)((int)unaff_ESI + 0x1c));
  uVar16 = ___getlocaleinfo(&local_14,1,local_8,0x44,(void *)((int)unaff_ESI + 0x38));
  uVar17 = ___getlocaleinfo(&local_14,1,local_8,0x45,(void *)((int)unaff_ESI + 0x3c));
  uVar18 = ___getlocaleinfo(&local_14,1,local_8,0x46,(void *)((int)unaff_ESI + 0x40));
  uVar19 = ___getlocaleinfo(&local_14,1,local_8,0x47,(void *)((int)unaff_ESI + 0x44));
  uVar20 = ___getlocaleinfo(&local_14,1,local_8,0x48,(void *)((int)unaff_ESI + 0x48));
  uVar21 = ___getlocaleinfo(&local_14,1,local_8,0x49,(void *)((int)unaff_ESI + 0x4c));
  uVar22 = ___getlocaleinfo(&local_14,1,local_8,0x4a,(void *)((int)unaff_ESI + 0x50));
  uVar23 = ___getlocaleinfo(&local_14,1,local_8,0x4b,(void *)((int)unaff_ESI + 0x54));
  uVar24 = ___getlocaleinfo(&local_14,1,local_8,0x4c,(void *)((int)unaff_ESI + 0x58));
  uVar25 = ___getlocaleinfo(&local_14,1,local_8,0x4d,(void *)((int)unaff_ESI + 0x5c));
  uVar26 = ___getlocaleinfo(&local_14,1,local_8,0x4e,(void *)((int)unaff_ESI + 0x60));
  uVar27 = ___getlocaleinfo(&local_14,1,local_8,0x4f,(void *)((int)unaff_ESI + 100));
  uVar28 = ___getlocaleinfo(&local_14,1,local_8,0x38,(void *)((int)unaff_ESI + 0x68));
  uVar29 = ___getlocaleinfo(&local_14,1,local_8,0x39,(void *)((int)unaff_ESI + 0x6c));
  uVar30 = ___getlocaleinfo(&local_14,1,local_8,0x3a,(void *)((int)unaff_ESI + 0x70));
  uVar31 = ___getlocaleinfo(&local_14,1,local_8,0x3b,(void *)((int)unaff_ESI + 0x74));
  uVar32 = ___getlocaleinfo(&local_14,1,local_8,0x3c,(void *)((int)unaff_ESI + 0x78));
  uVar33 = ___getlocaleinfo(&local_14,1,local_8,0x3d,(void *)((int)unaff_ESI + 0x7c));
  uVar34 = ___getlocaleinfo(&local_14,1,local_8,0x3e,(void *)((int)unaff_ESI + 0x80));
  uVar35 = ___getlocaleinfo(&local_14,1,local_8,0x3f,(void *)((int)unaff_ESI + 0x84));
  uVar36 = ___getlocaleinfo(&local_14,1,local_8,0x40,(void *)((int)unaff_ESI + 0x88));
  uVar37 = ___getlocaleinfo(&local_14,1,local_8,0x41,(void *)((int)unaff_ESI + 0x8c));
  uVar38 = ___getlocaleinfo(&local_14,1,local_8,0x42,(void *)((int)unaff_ESI + 0x90));
  uVar39 = ___getlocaleinfo(&local_14,1,local_8,0x43,(void *)((int)unaff_ESI + 0x94));
  uVar40 = ___getlocaleinfo(&local_14,1,local_8,0x28,(void *)((int)unaff_ESI + 0x98));
  uVar41 = ___getlocaleinfo(&local_14,1,local_8,0x29,(void *)((int)unaff_ESI + 0x9c));
  uVar42 = ___getlocaleinfo(&local_14,1,local_c,0x1f,(void *)((int)unaff_ESI + 0xa0));
  uVar43 = ___getlocaleinfo(&local_14,1,local_c,0x20,(void *)((int)unaff_ESI + 0xa4));
  uVar44 = ___getlocaleinfo(&local_14,1,local_c,0x1003,(void *)((int)unaff_ESI + 0xa8));
  pWVar1 = local_c;
  uVar45 = ___getlocaleinfo(&local_14,0,local_c,0x1009,(void *)((int)unaff_ESI + 0xb0));
  *(LPCWSTR *)((int)unaff_ESI + 0xac) = pWVar1;
  return uVar2 | uVar3 | uVar4 | uVar5 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 | uVar12 |
         uVar13 | uVar14 | uVar15 | uVar16 | uVar17 | uVar18 | uVar19 | uVar20 | uVar21 | uVar22 |
         uVar23 | uVar24 | uVar25 | uVar26 | uVar27 | uVar28 | uVar29 | uVar30 | uVar31 | uVar32 |
         uVar33 | uVar34 | uVar35 | uVar36 | uVar37 | uVar38 | uVar39 | uVar40 | uVar41 | uVar42 |
         uVar43 | uVar44 | uVar45;
}



// Library Function - Single Match
//  ___free_lc_time
// 
// Library: Visual Studio 2005 Release

void ___free_lc_time(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_100012f0(param_1[1]);
    FUN_100012f0(param_1[2]);
    FUN_100012f0(param_1[3]);
    FUN_100012f0(param_1[4]);
    FUN_100012f0(param_1[5]);
    FUN_100012f0(param_1[6]);
    FUN_100012f0(*param_1);
    FUN_100012f0(param_1[8]);
    FUN_100012f0(param_1[9]);
    FUN_100012f0(param_1[10]);
    FUN_100012f0(param_1[0xb]);
    FUN_100012f0(param_1[0xc]);
    FUN_100012f0(param_1[0xd]);
    FUN_100012f0(param_1[7]);
    FUN_100012f0(param_1[0xe]);
    FUN_100012f0(param_1[0xf]);
    FUN_100012f0(param_1[0x10]);
    FUN_100012f0(param_1[0x11]);
    FUN_100012f0(param_1[0x12]);
    FUN_100012f0(param_1[0x13]);
    FUN_100012f0(param_1[0x14]);
    FUN_100012f0(param_1[0x15]);
    FUN_100012f0(param_1[0x16]);
    FUN_100012f0(param_1[0x17]);
    FUN_100012f0(param_1[0x18]);
    FUN_100012f0(param_1[0x19]);
    FUN_100012f0(param_1[0x1a]);
    FUN_100012f0(param_1[0x1b]);
    FUN_100012f0(param_1[0x1c]);
    FUN_100012f0(param_1[0x1d]);
    FUN_100012f0(param_1[0x1e]);
    FUN_100012f0(param_1[0x1f]);
    FUN_100012f0(param_1[0x20]);
    FUN_100012f0(param_1[0x21]);
    FUN_100012f0(param_1[0x22]);
    FUN_100012f0(param_1[0x23]);
    FUN_100012f0(param_1[0x24]);
    FUN_100012f0(param_1[0x25]);
    FUN_100012f0(param_1[0x26]);
    FUN_100012f0(param_1[0x27]);
    FUN_100012f0(param_1[0x28]);
    FUN_100012f0(param_1[0x29]);
    FUN_100012f0(param_1[0x2a]);
  }
  return;
}



// Library Function - Single Match
//  ___init_time
// 
// Library: Visual Studio 2005 Release

int __cdecl ___init_time(threadlocinfo *_LocInfo)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  int iVar3;
  int **ppiVar4;
  
  if (_LocInfo->lc_category[1].locale == (char *)0x0) {
    ppuVar2 = &PTR_DAT_104dd1d8;
LAB_10336ad6:
    ppiVar4 = &_LocInfo[1].lc_category[0].wrefcount;
    ppuVar1 = (undefined **)*ppiVar4;
    if (ppuVar1 != &PTR_DAT_104dd1d8) {
      InterlockedDecrement((LONG *)(ppuVar1 + 0x2d));
    }
    *ppiVar4 = (int *)ppuVar2;
    iVar3 = 0;
  }
  else {
    ppuVar2 = (undefined **)FUN_10001270(1,0xb8);
    if (ppuVar2 != (undefined **)0x0) {
      iVar3 = __get_lc_time();
      if (iVar3 == 0) {
        ppuVar2[0x2d] = (undefined *)0x1;
        goto LAB_10336ad6;
      }
      ___free_lc_time(ppuVar2);
      FUN_100012f0(ppuVar2);
    }
    iVar3 = 1;
  }
  return iVar3;
}



// Library Function - Single Match
//  ___free_lconv_num
// 
// Library: Visual Studio 2005 Release

void ___free_lconv_num(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if ((undefined *)*param_1 != PTR_DAT_104dd298) {
      FUN_100012f0((undefined *)*param_1);
    }
    if ((undefined *)param_1[1] != PTR_DAT_104dd29c) {
      FUN_100012f0((undefined *)param_1[1]);
    }
    if ((undefined *)param_1[2] != PTR_DAT_104dd2a0) {
      FUN_100012f0((undefined *)param_1[2]);
    }
  }
  return;
}



// Library Function - Single Match
//  ___init_numeric
// 
// Library: Visual Studio 2005 Release

int __cdecl ___init_numeric(threadlocinfo *_LocInfo)

{
  char *pcVar1;
  char cVar2;
  threadlocinfo *ptVar3;
  threadlocinfo *_Address;
  uint uVar4;
  char *pcVar5;
  LONG LVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  threadlocinfo *ptVar10;
  LPCWSTR _LocaleName;
  localeinfo_struct local_1c;
  uint *local_14;
  uint local_10;
  wchar_t *local_c;
  wchar_t *local_8;
  
  ptVar3 = _LocInfo;
  local_1c.locinfo = _LocInfo;
  local_1c.mbcinfo = (pthreadmbcinfo)0x0;
  if ((_LocInfo->lc_category[0].wrefcount == (int *)0x0) &&
     (_LocInfo->lc_category[0].refcount == (int *)0x0)) {
    local_8 = (wchar_t *)0x0;
    local_c = (wchar_t *)0x0;
    _LocInfo = (threadlocinfo *)&PTR_DAT_104dd298;
LAB_10336ca1:
    if (ptVar3->locale_name[5] != (wchar_t *)0x0) {
      InterlockedDecrement((LONG *)ptVar3->locale_name[5]);
    }
    if ((ptVar3->locale_name[4] != (wchar_t *)0x0) &&
       (LVar6 = InterlockedDecrement((LONG *)ptVar3->locale_name[4]), LVar6 == 0)) {
      FUN_100012f0(ptVar3->locale_name[4]);
      FUN_100012f0(ptVar3[1].lc_codepage);
    }
    ptVar3->locale_name[5] = local_8;
    ptVar3->locale_name[4] = local_c;
    ptVar3[1].lc_codepage = (uint)_LocInfo;
    iVar7 = 0;
  }
  else {
    _Address = (threadlocinfo *)FUN_10001270(1,0x30);
    if (_Address != (threadlocinfo *)0x0) {
      piVar8 = (int *)_LocInfo[1].lc_codepage;
      ptVar10 = _Address;
      for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
        ptVar10->refcount = *piVar8;
        piVar8 = piVar8 + 1;
        ptVar10 = (threadlocinfo *)&ptVar10->lc_codepage;
      }
      local_c = (wchar_t *)FUN_10001310(4);
      if (local_c != (wchar_t *)0x0) {
        local_c[0] = L'\0';
        local_c[1] = L'\0';
        if (_LocInfo->lc_category[0].wrefcount == (int *)0x0) {
          _Address->refcount = (int)PTR_DAT_104dd298;
          _Address->lc_codepage = (uint)PTR_DAT_104dd29c;
          local_8 = (wchar_t *)0x0;
          _Address->lc_collate_cp = (uint)PTR_DAT_104dd2a0;
        }
        else {
          local_8 = (wchar_t *)FUN_10001310(4);
          if (local_8 == (wchar_t *)0x0) {
            iVar7 = 1;
LAB_10336bc7:
            FUN_100012f0(_Address);
            FUN_100012f0(local_c);
            return iVar7;
          }
          local_8[0] = L'\0';
          local_8[1] = L'\0';
          _LocaleName = (LPCWSTR)(uint)*(ushort *)((int)&_LocInfo->lc_category[2].wrefcount + 2);
          local_10 = ___getlocaleinfo(&local_1c,1,_LocaleName,0xe,_Address);
          uVar4 = ___getlocaleinfo(&local_1c,1,_LocaleName,0xf,&_Address->lc_codepage);
          local_10 = local_10 | uVar4;
          local_14 = &_Address->lc_collate_cp;
          iVar7 = ___getlocaleinfo(&local_1c,1,_LocaleName,0x10,local_14);
          if (iVar7 != 0 || local_10 != 0) {
            ___free_lconv_num(_Address);
            iVar7 = -1;
            goto LAB_10336bc7;
          }
          pcVar5 = (char *)*local_14;
          while (*pcVar5 != '\0') {
            cVar2 = *pcVar5;
            if ((cVar2 < '0') || ('9' < cVar2)) {
              if (cVar2 != ';') goto LAB_10336c51;
              pcVar9 = pcVar5;
              do {
                pcVar1 = pcVar9 + 1;
                *pcVar9 = *pcVar1;
                pcVar9 = pcVar1;
              } while (*pcVar1 != '\0');
            }
            else {
              *pcVar5 = cVar2 + -0x30;
LAB_10336c51:
              pcVar5 = pcVar5 + 1;
            }
          }
        }
        local_c[0] = L'\x01';
        local_c[1] = L'\0';
        _LocInfo = _Address;
        if (local_8 != (wchar_t *)0x0) {
          local_8[0] = L'\x01';
          local_8[1] = L'\0';
        }
        goto LAB_10336ca1;
      }
      FUN_100012f0(_Address);
    }
    iVar7 = 1;
  }
  return iVar7;
}



// Library Function - Single Match
//  ___free_lconv_mon
// 
// Library: Visual Studio 2005 Release

void ___free_lconv_mon(int param_1)

{
  if (param_1 != 0) {
    if (*(undefined **)(param_1 + 0xc) != PTR_DAT_104dd2a4) {
      FUN_100012f0(*(undefined **)(param_1 + 0xc));
    }
    if (*(undefined **)(param_1 + 0x10) != PTR_DAT_104dd2a8) {
      FUN_100012f0(*(undefined **)(param_1 + 0x10));
    }
    if (*(undefined **)(param_1 + 0x14) != PTR_DAT_104dd2ac) {
      FUN_100012f0(*(undefined **)(param_1 + 0x14));
    }
    if (*(undefined **)(param_1 + 0x18) != PTR_DAT_104dd2b0) {
      FUN_100012f0(*(undefined **)(param_1 + 0x18));
    }
    if (*(undefined **)(param_1 + 0x1c) != PTR_DAT_104dd2b4) {
      FUN_100012f0(*(undefined **)(param_1 + 0x1c));
    }
    if (*(undefined **)(param_1 + 0x20) != PTR_DAT_104dd2b8) {
      FUN_100012f0(*(undefined **)(param_1 + 0x20));
    }
    if (*(undefined **)(param_1 + 0x24) != PTR_DAT_104dd2bc) {
      FUN_100012f0(*(undefined **)(param_1 + 0x24));
    }
  }
  return;
}



// Library Function - Single Match
//  ___init_monetary
// 
// Library: Visual Studio 2005 Release

int __cdecl ___init_monetary(threadlocinfo *_LocInfo)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  uint *puVar18;
  LONG LVar19;
  int iVar20;
  undefined **ppuVar21;
  LPCWSTR _LocaleName;
  char *pcVar22;
  undefined **ppuVar23;
  undefined **ppuVar24;
  localeinfo_struct local_14;
  wchar_t *local_c;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  local_14.locinfo = _LocInfo;
  local_14.mbcinfo = (pthreadmbcinfo)0x0;
  if ((_LocInfo->lc_category[0].refcount == (int *)0x0) &&
     (_LocInfo->lc_category[0].wrefcount == (int *)0x0)) {
    local_8 = (undefined4 *)0x0;
    local_c = (wchar_t *)0x0;
    ppuVar21 = &PTR_DAT_104dd298;
LAB_10336fef:
    if ((LONG *)_LocInfo[1].refcount != (LONG *)0x0) {
      InterlockedDecrement((LONG *)_LocInfo[1].refcount);
    }
    if ((_LocInfo->locale_name[4] != (wchar_t *)0x0) &&
       (LVar19 = InterlockedDecrement((LONG *)_LocInfo->locale_name[4]), LVar19 == 0)) {
      FUN_100012f0(_LocInfo[1].lc_codepage);
      FUN_100012f0(_LocInfo->locale_name[4]);
    }
    _LocInfo[1].refcount = (int)local_8;
    _LocInfo->locale_name[4] = local_c;
    _LocInfo[1].lc_codepage = (uint)ppuVar21;
    iVar20 = 0;
  }
  else {
    ppuVar21 = (undefined **)FUN_10001270(1,0x30);
    if (ppuVar21 != (undefined **)0x0) {
      local_c = (wchar_t *)FUN_10001310(4);
      if (local_c == (wchar_t *)0x0) {
        FUN_100012f0(ppuVar21);
      }
      else {
        local_c[0] = L'\0';
        local_c[1] = L'\0';
        if (_LocInfo->lc_category[0].refcount == (int *)0x0) {
          ppuVar23 = &PTR_DAT_104dd298;
          ppuVar24 = ppuVar21;
          for (iVar20 = 0xc; iVar20 != 0; iVar20 = iVar20 + -1) {
            *ppuVar24 = *ppuVar23;
            ppuVar23 = ppuVar23 + 1;
            ppuVar24 = ppuVar24 + 1;
          }
LAB_10336fba:
          puVar18 = &_LocInfo[1].lc_codepage;
          *ppuVar21 = *(undefined **)*puVar18;
          ppuVar21[1] = *(undefined **)(*puVar18 + 4);
          ppuVar21[2] = *(undefined **)(*puVar18 + 8);
          local_c[0] = L'\x01';
          local_c[1] = L'\0';
          if (local_8 != (undefined4 *)0x0) {
            *local_8 = 1;
          }
          goto LAB_10336fef;
        }
        local_8 = (undefined4 *)FUN_10001310(4);
        if (local_8 == (undefined4 *)0x0) {
          FUN_100012f0(ppuVar21);
          FUN_100012f0(local_c);
        }
        else {
          *local_8 = 0;
          _LocaleName = (LPCWSTR)(uint)*(ushort *)&_LocInfo->lc_category[2].refcount;
          iVar20 = ___getlocaleinfo(&local_14,1,_LocaleName,0x15,ppuVar21 + 3);
          iVar3 = ___getlocaleinfo(&local_14,1,_LocaleName,0x14,ppuVar21 + 4);
          iVar4 = ___getlocaleinfo(&local_14,1,_LocaleName,0x16,ppuVar21 + 5);
          iVar5 = ___getlocaleinfo(&local_14,1,_LocaleName,0x17,ppuVar21 + 6);
          iVar6 = ___getlocaleinfo(&local_14,1,_LocaleName,0x18,ppuVar21 + 7);
          iVar7 = ___getlocaleinfo(&local_14,1,_LocaleName,0x50,ppuVar21 + 8);
          iVar8 = ___getlocaleinfo(&local_14,1,_LocaleName,0x51,ppuVar21 + 9);
          iVar9 = ___getlocaleinfo(&local_14,0,_LocaleName,0x1a,ppuVar21 + 10);
          iVar10 = ___getlocaleinfo(&local_14,0,_LocaleName,0x19,(void *)((int)ppuVar21 + 0x29));
          iVar11 = ___getlocaleinfo(&local_14,0,_LocaleName,0x54,(void *)((int)ppuVar21 + 0x2a));
          iVar12 = ___getlocaleinfo(&local_14,0,_LocaleName,0x55,(void *)((int)ppuVar21 + 0x2b));
          iVar13 = ___getlocaleinfo(&local_14,0,_LocaleName,0x56,ppuVar21 + 0xb);
          iVar14 = ___getlocaleinfo(&local_14,0,_LocaleName,0x57,(void *)((int)ppuVar21 + 0x2d));
          iVar15 = ___getlocaleinfo(&local_14,0,_LocaleName,0x52,(void *)((int)ppuVar21 + 0x2e));
          iVar16 = ___getlocaleinfo(&local_14,0,_LocaleName,0x53,(void *)((int)ppuVar21 + 0x2f));
          if (iVar16 == 0 &&
              (((((((((((((iVar20 == 0 && iVar3 == 0) && iVar4 == 0) && iVar5 == 0) && iVar6 == 0)
                      && iVar7 == 0) && iVar8 == 0) && iVar9 == 0) && iVar10 == 0) && iVar11 == 0)
                 && iVar12 == 0) && iVar13 == 0) && iVar14 == 0) && iVar15 == 0)) {
            pcVar17 = ppuVar21[7];
            while (*pcVar17 != '\0') {
              cVar2 = *pcVar17;
              if ((cVar2 < '0') || ('9' < cVar2)) {
                if (cVar2 != ';') goto LAB_10336f8f;
                pcVar22 = pcVar17;
                do {
                  pcVar1 = pcVar22 + 1;
                  *pcVar22 = *pcVar1;
                  pcVar22 = pcVar1;
                } while (*pcVar1 != '\0');
              }
              else {
                *pcVar17 = cVar2 + -0x30;
LAB_10336f8f:
                pcVar17 = pcVar17 + 1;
              }
            }
            goto LAB_10336fba;
          }
          ___free_lconv_mon(ppuVar21);
          FUN_100012f0(ppuVar21);
          FUN_100012f0(local_c);
          FUN_100012f0(local_8);
        }
      }
    }
    iVar20 = 1;
  }
  return iVar20;
}



// Library Function - Single Match
//  ___init_ctype
// 
// Library: Visual Studio 2005 Release

int __cdecl ___init_ctype(threadlocinfo *_LocInfo)

{
  BYTE *pBVar1;
  byte bVar2;
  LONG *lpAddend;
  undefined2 *_Dst;
  int iVar3;
  BOOL BVar4;
  BYTE *pBVar5;
  LONG LVar6;
  BYTE *pBVar7;
  uint uVar8;
  localeinfo_struct local_4c;
  wchar_t *local_44;
  LPWORD local_40;
  undefined2 *local_3c;
  int *local_38;
  wchar_t *local_34;
  undefined4 *local_30;
  void *local_2c;
  undefined2 *local_28;
  LPCSTR local_24;
  BYTE *local_20;
  _cpinfo local_1c;
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(&local_1c)[1].DefaultChar;
  local_30 = (undefined4 *)0x0;
  local_28 = (undefined2 *)0x0;
  local_20 = (BYTE *)0x0;
  local_2c = (void *)0x0;
  local_24 = (LPCSTR)0x0;
  local_4c.locinfo = _LocInfo;
  local_4c.mbcinfo = (pthreadmbcinfo)0x0;
  if (_LocInfo->lc_category[0].wlocale == (wchar_t *)0x0) {
    lpAddend = (LONG *)_LocInfo[1].lc_collate_cp;
    if (lpAddend != (LONG *)0x0) {
      InterlockedDecrement(lpAddend);
    }
    _LocInfo[1].lc_collate_cp = 0;
    _LocInfo[1].lc_time_cp = 0;
    _LocInfo[1].lc_category[0].locale = " ";
    _LocInfo[1].lc_category[0].wlocale = (wchar_t *)&DAT_1047e938;
    _LocInfo[1].lc_category[0].refcount = (int *)&DAT_1047eab8;
    _LocInfo->locale_name[3] = (wchar_t *)0x1;
    goto LAB_103373d2;
  }
  if ((_LocInfo->lc_codepage == 0) &&
     (iVar3 = ___getlocaleinfo(&local_4c,0,
                               (LPCWSTR)(uint)*(ushort *)&_LocInfo->lc_category[2].locale,0x1004,
                               &_LocInfo->lc_codepage), iVar3 != 0)) {
LAB_10337365:
    FUN_100012f0(local_30);
    FUN_100012f0(local_28);
    FUN_100012f0(local_20);
    FUN_100012f0(local_2c);
  }
  else {
    local_30 = (undefined4 *)FUN_10001310(4);
    local_28 = (undefined2 *)FUN_10001270(0x180,2);
    local_20 = (BYTE *)FUN_10001270(0x180,1);
    local_2c = (void *)FUN_10001270(0x180,1);
    local_24 = (LPCSTR)FUN_10001270(0x101,1);
    if ((local_30 == (undefined4 *)0x0) ||
       ((((local_28 == (undefined2 *)0x0 || (local_24 == (LPCSTR)0x0)) || (local_20 == (BYTE *)0x0))
        || (local_2c == (void *)0x0)))) goto LAB_10337365;
    *local_30 = 0;
    iVar3 = 0;
    do {
      local_24[iVar3] = (CHAR)iVar3;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x100);
    BVar4 = GetCPInfo(_LocInfo->lc_codepage,&local_1c);
    if ((BVar4 == 0) || (5 < local_1c.MaxCharSize)) goto LAB_10337365;
    local_34 = (wchar_t *)(local_1c.MaxCharSize & 0xffff);
    if (((wchar_t *)0x1 < local_34) && (local_1c.LeadByte[0] != '\0')) {
      pBVar5 = local_1c.LeadByte + 1;
      do {
        bVar2 = *pBVar5;
        if (bVar2 == 0) break;
        for (uVar8 = (uint)pBVar5[-1]; (int)uVar8 <= (int)(uint)bVar2; uVar8 = uVar8 + 1) {
          local_24[uVar8] = ' ';
          bVar2 = *pBVar5;
        }
        pBVar1 = pBVar5 + 1;
        pBVar5 = pBVar5 + 2;
      } while (*pBVar1 != 0);
    }
    local_40 = local_28 + 0x80;
    BVar4 = ___crtGetStringTypeA((_locale_t)0x0,1,local_24,0x100,local_40,_LocInfo->lc_codepage,0);
    if ((BVar4 == 0) ||
       (iVar3 = ___crtLCMapStringA((_locale_t)0x0,_LocInfo->lc_category[0].wlocale,0x100,
                                   local_24 + 1,0xff,(LPSTR)(local_20 + 0x81),0xff,
                                   _LocInfo->lc_codepage,0), iVar3 == 0)) goto LAB_10337365;
    iVar3 = ___crtLCMapStringA((_locale_t)0x0,_LocInfo->lc_category[0].wlocale,0x200,local_24 + 1,
                               0xff,(LPSTR)((int)local_2c + 0x81),0xff,_LocInfo->lc_codepage,0);
    pBVar5 = local_20;
    _Dst = local_28;
    if (iVar3 == 0) goto LAB_10337365;
    local_3c = local_28 + 0x7f;
    *local_3c = 0;
    local_44 = (wchar_t *)(local_20 + 0x80);
    local_20[0x7f] = 0;
    *(undefined1 *)((int)local_2c + 0x7f) = 0;
    *(byte *)local_44 = 0;
    local_38 = (int *)((int)local_2c + 0x80);
    *(undefined1 *)local_38 = 0;
    if ((1 < (int)local_34) && (local_1c.LeadByte[0] != '\0')) {
      local_20 = local_1c.LeadByte + 1;
      do {
        if (*local_20 == 0) break;
        uVar8 = (uint)local_20[-1];
        if (uVar8 <= *local_20) {
          local_28 = _Dst + uVar8 + 0x80;
          do {
            *local_28 = 0x8000;
            uVar8 = uVar8 + 1;
            local_28 = local_28 + 1;
          } while ((int)uVar8 <= (int)(uint)*local_20);
        }
        pBVar7 = local_20 + 2;
        pBVar1 = local_20 + 1;
        local_20 = pBVar7;
      } while (*pBVar1 != 0);
    }
    _memcpy(_Dst,_Dst + 0x100,0xfe);
    _memcpy(pBVar5,pBVar5 + 0x100,0x7f);
    _memcpy(local_2c,(void *)((int)local_2c + 0x100),0x7f);
    if (((LONG *)_LocInfo[1].lc_collate_cp != (LONG *)0x0) &&
       (LVar6 = InterlockedDecrement((LONG *)_LocInfo[1].lc_collate_cp), LVar6 == 0)) {
      FUN_100012f0(_LocInfo[1].lc_time_cp - 0xfe);
      FUN_100012f0(_LocInfo[1].lc_category[0].wlocale + -0x40);
      FUN_100012f0(_LocInfo[1].lc_category[0].refcount + -0x20);
      FUN_100012f0(_LocInfo[1].lc_collate_cp);
    }
    *local_30 = 1;
    _LocInfo[1].lc_collate_cp = (uint)local_30;
    _LocInfo[1].lc_category[0].locale = (char *)local_40;
    _LocInfo[1].lc_time_cp = (uint)local_3c;
    _LocInfo[1].lc_category[0].wlocale = local_44;
    _LocInfo[1].lc_category[0].refcount = local_38;
    _LocInfo->locale_name[3] = local_34;
  }
  FUN_100012f0(local_24);
LAB_103373d2:
  iVar3 = __security_check_cookie(local_8 ^ (uint)(&local_1c)[1].DefaultChar);
  return iVar3;
}



// Library Function - Single Match
//  _strcat_s
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl _strcat_s(char *_Dst,rsize_t _SizeInBytes,char *_Src)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  errno_t eVar4;
  
  if ((_Dst != (char *)0x0) && (_SizeInBytes != 0)) {
    if (_Src != (char *)0x0) {
      pcVar3 = _Dst;
      do {
        if (*pcVar3 == '\0') break;
        pcVar3 = pcVar3 + 1;
        _SizeInBytes = _SizeInBytes - 1;
      } while (_SizeInBytes != 0);
      if (_SizeInBytes != 0) {
        do {
          cVar1 = *_Src;
          *pcVar3 = cVar1;
          pcVar3 = pcVar3 + 1;
          _Src = _Src + 1;
          if (cVar1 == '\0') break;
          _SizeInBytes = _SizeInBytes - 1;
        } while (_SizeInBytes != 0);
        if (_SizeInBytes != 0) {
          return 0;
        }
        *_Dst = '\0';
        puVar2 = (undefined4 *)FUN_10329ec2();
        eVar4 = 0x22;
        *puVar2 = 0x22;
        goto LAB_10337400;
      }
    }
    *_Dst = '\0';
  }
  puVar2 = (undefined4 *)FUN_10329ec2();
  eVar4 = 0x16;
  *puVar2 = 0x16;
LAB_10337400:
  FUN_10329e63(0,0,0,0,0);
  return eVar4;
}



// Library Function - Single Match
//  _strcspn
// 
// Library: Visual Studio 2005 Release

size_t __cdecl _strcspn(char *_Str,char *_Control)

{
  byte bVar1;
  size_t sVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  sVar2 = 0xffffffff;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = *_Str;
    if (bVar1 == 0) {
      return sVar2;
    }
    _Str = _Str + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return sVar2;
}



// Library Function - Single Match
//  _strncpy_s
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl _strncpy_s(char *_Dst,rsize_t _SizeInBytes,char *_Src,rsize_t _MaxCount)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  errno_t eVar4;
  rsize_t rVar5;
  
  if (_MaxCount == 0) {
    if (_Dst == (char *)0x0) {
      if (_SizeInBytes == 0) {
        return 0;
      }
    }
    else {
LAB_103374ca:
      if (_SizeInBytes != 0) {
        if (_MaxCount == 0) {
          *_Dst = '\0';
          return 0;
        }
        if (_Src != (char *)0x0) {
          pcVar3 = _Dst;
          rVar5 = _SizeInBytes;
          if (_MaxCount == 0xffffffff) {
            do {
              cVar1 = *_Src;
              *pcVar3 = cVar1;
              pcVar3 = pcVar3 + 1;
              _Src = _Src + 1;
              if (cVar1 == '\0') break;
              rVar5 = rVar5 - 1;
            } while (rVar5 != 0);
          }
          else {
            do {
              cVar1 = *_Src;
              *pcVar3 = cVar1;
              pcVar3 = pcVar3 + 1;
              _Src = _Src + 1;
              if ((cVar1 == '\0') || (rVar5 = rVar5 - 1, rVar5 == 0)) break;
              _MaxCount = _MaxCount - 1;
            } while (_MaxCount != 0);
            if (_MaxCount == 0) {
              *pcVar3 = '\0';
            }
          }
          if (rVar5 != 0) {
            return 0;
          }
          if (_MaxCount == 0xffffffff) {
            _Dst[_SizeInBytes - 1] = '\0';
            return 0x50;
          }
          *_Dst = '\0';
          puVar2 = (undefined4 *)FUN_10329ec2();
          eVar4 = 0x22;
          *puVar2 = 0x22;
          goto LAB_103374db;
        }
        *_Dst = '\0';
      }
    }
  }
  else if (_Dst != (char *)0x0) goto LAB_103374ca;
  puVar2 = (undefined4 *)FUN_10329ec2();
  eVar4 = 0x16;
  *puVar2 = 0x16;
LAB_103374db:
  FUN_10329e63(0,0,0,0,0);
  return eVar4;
}



// Library Function - Single Match
//  _TranslateName
// 
// Library: Visual Studio 2005 Release

bool _TranslateName(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar3 = 0;
  iVar2 = 1;
  if (-1 < param_2) {
    do {
      bVar5 = iVar2 == 0;
      iVar2 = 0;
      if (bVar5) break;
      iVar4 = (param_2 + iVar3) / 2;
      puVar1 = (undefined4 *)(param_1 + iVar4 * 8);
      iVar2 = __stricmp((char *)*param_3,(char *)*puVar1);
      if (iVar2 == 0) {
        *param_3 = puVar1 + 1;
      }
      else if (iVar2 < 0) {
        param_2 = iVar4 + -1;
      }
      else {
        iVar3 = iVar4 + 1;
      }
    } while (iVar3 <= param_2);
  }
  return iVar2 == 0;
}



// Library Function - Single Match
//  _ProcessCodePage
// 
// Library: Visual Studio 2005 Release

void __fastcall _ProcessCodePage(CHAR *param_1)

{
  int iVar1;
  int unaff_EDI;
  LCTYPE LCType;
  CHAR local_10 [8];
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_10 + 0xc);
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
LAB_10337601:
    LCType = 0x1004;
LAB_1033760c:
    iVar1 = GetLocaleInfoA(*(LCID *)(unaff_EDI + 0x1c),LCType,local_10,8);
    if (iVar1 == 0) goto LAB_10337623;
    param_1 = local_10;
  }
  else {
    iVar1 = _strcmp(param_1,"ACP");
    if (iVar1 == 0) goto LAB_10337601;
    iVar1 = _strcmp(param_1,"OCP");
    if (iVar1 == 0) {
      LCType = 0xb;
      goto LAB_1033760c;
    }
  }
  _atol(param_1);
LAB_10337623:
  __security_check_cookie(local_8 ^ (uint)(local_10 + 0xc));
  return;
}



// Library Function - Single Match
//  _TestDefaultCountry
// 
// Library: Visual Studio 2005 Release

undefined4 _TestDefaultCountry(short param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == *(short *)((int)&DAT_1047f4b0 + uVar1)) {
      return 0;
    }
    uVar1 = uVar1 + 2;
  } while (uVar1 < 0x14);
  return 1;
}



// Library Function - Single Match
//  _LcidFromHexString
// 
// Library: Visual Studio 2005 Release

int __fastcall _LcidFromHexString(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  while (cVar1 = *param_2, cVar1 != '\0') {
    param_2 = param_2 + 1;
    if ((byte)(cVar1 + 0x9fU) < 6) {
      cVar1 = cVar1 + -0x27;
    }
    else if ((byte)(cVar1 + 0xbfU) < 6) {
      cVar1 = cVar1 + -7;
    }
    iVar2 = iVar2 * 0x10 + -0x30 + (int)cVar1;
  }
  return iVar2;
}



// Library Function - Single Match
//  _GetPrimaryLen
// 
// Library: Visual Studio 2005 Release

int __fastcall _GetPrimaryLen(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    if (((cVar1 < 'A') || ('Z' < cVar1)) && (0x19 < (byte)(cVar1 + 0x9fU))) break;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



// Library Function - Single Match
//  _CountryEnumProc@4
// 
// Library: Visual Studio 2005 Release

void _CountryEnumProc_4(void)

{
  int *piVar1;
  _ptiddata p_Var2;
  LCID Locale;
  int iVar3;
  CHAR local_80 [120];
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_80 + 0x7c);
  p_Var2 = __getptd();
  Locale = _LcidFromHexString();
  iVar3 = GetLocaleInfoA(Locale,(-(uint)((p_Var2->_setloc_data).bAbbrevCountry != 0) & 0xfffff005) +
                                0x1002,local_80,0x78);
  if (iVar3 == 0) {
    (p_Var2->_setloc_data).iLocState = 0;
  }
  else {
    iVar3 = __stricmp((char *)(p_Var2->_setloc_data).pchCountry,local_80);
    if ((iVar3 == 0) && (iVar3 = _TestDefaultCountry(Locale), iVar3 != 0)) {
      piVar1 = &(p_Var2->_setloc_data).iLocState;
      *piVar1 = *piVar1 | 4;
      *(LCID *)(p_Var2->_setloc_data)._cachein = Locale;
      (p_Var2->_setloc_data)._cachecp = Locale;
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_80 + 0x7c));
  return;
}



// Library Function - Single Match
//  _TestDefaultLanguage
// 
// Library: Visual Studio 2005 Release

void __thiscall _TestDefaultLanguage(undefined4 *param_1,uint param_2,int param_3)

{
  char *_Str;
  int iVar1;
  uint uVar2;
  CHAR local_80 [120];
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_80 + 0x7c);
  iVar1 = GetLocaleInfoA(param_2 & 0x3ff | 0x400,1,local_80,0x78);
  if (((iVar1 != 0) && (uVar2 = _LcidFromHexString(), param_2 != uVar2)) && (param_3 != 0)) {
    _Str = (char *)*param_1;
    _GetPrimaryLen();
    _strlen(_Str);
  }
  __security_check_cookie(local_8 ^ (uint)(local_80 + 0x7c));
  return;
}



// Library Function - Single Match
//  _LangCountryEnumProc@4
// 
// Library: Visual Studio 2005 Release

void _LangCountryEnumProc_4(void)

{
  int *piVar1;
  _ptiddata p_Var2;
  LCID Locale;
  int iVar3;
  size_t sVar4;
  _setloc_struct *p_Var5;
  undefined8 uVar6;
  undefined4 uVar7;
  CHAR local_80 [120];
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_80 + 0x7c);
  p_Var2 = __getptd();
  p_Var5 = &p_Var2->_setloc_data;
  Locale = _LcidFromHexString();
  iVar3 = GetLocaleInfoA(Locale,(-(uint)((p_Var2->_setloc_data).bAbbrevCountry != 0) & 0xfffff005) +
                                0x1002,local_80,0x78);
  if (iVar3 == 0) {
LAB_103377f4:
    (p_Var2->_setloc_data).iLocState = 0;
    goto LAB_10337962;
  }
  iVar3 = __stricmp((char *)(p_Var2->_setloc_data).pchCountry,local_80);
  if (iVar3 == 0) {
    iVar3 = GetLocaleInfoA(Locale,(-(uint)((p_Var2->_setloc_data).bAbbrevLanguage != 0) & 0xfffff002
                                  ) + 0x1001,local_80,0x78);
    if (iVar3 == 0) goto LAB_103377f4;
    iVar3 = __stricmp((char *)p_Var5->pchLanguage,local_80);
    if (iVar3 == 0) {
      piVar1 = &(p_Var2->_setloc_data).iLocState;
      *piVar1 = *piVar1 | 0x304;
      (p_Var2->_setloc_data)._cachecp = Locale;
LAB_103378a4:
      *(LCID *)(p_Var2->_setloc_data)._cachein = Locale;
    }
    else if (((p_Var2->_setloc_data).iLocState & 2) == 0) {
      sVar4 = (p_Var2->_setloc_data).iPrimaryLen;
      if ((sVar4 == 0) ||
         (iVar3 = __strnicmp((char *)p_Var5->pchLanguage,local_80,sVar4), iVar3 != 0)) {
        if (((p_Var2->_setloc_data).iLocState & 1U) == 0) {
          uVar6 = _TestDefaultCountry(Locale);
          if ((int)uVar6 != 0) {
            (p_Var2->_setloc_data).iLocState = (uint)((ulonglong)uVar6 >> 0x20) | 1;
            goto LAB_103378a4;
          }
        }
      }
      else {
        piVar1 = &(p_Var2->_setloc_data).iLocState;
        *piVar1 = *piVar1 | 2;
        *(LCID *)(p_Var2->_setloc_data)._cachein = Locale;
        sVar4 = _strlen((char *)p_Var5->pchLanguage);
        if (sVar4 == (p_Var2->_setloc_data).iPrimaryLen) {
          (p_Var2->_setloc_data)._cachecp = Locale;
        }
      }
    }
  }
  if (((p_Var2->_setloc_data).iLocState & 0x300U) == 0x300) goto LAB_10337962;
  iVar3 = GetLocaleInfoA(Locale,(-(uint)((p_Var2->_setloc_data).bAbbrevLanguage != 0) & 0xfffff002)
                                + 0x1001,local_80,0x78);
  if (iVar3 == 0) goto LAB_103377f4;
  iVar3 = __stricmp((char *)p_Var5->pchLanguage,local_80);
  if (iVar3 == 0) {
    piVar1 = &(p_Var2->_setloc_data).iLocState;
    *piVar1 = *piVar1 | 0x200;
    if ((p_Var2->_setloc_data).bAbbrevLanguage == 0) {
      if (((p_Var2->_setloc_data).iPrimaryLen != 0) &&
         (sVar4 = _strlen((char *)p_Var5->pchLanguage), sVar4 == (p_Var2->_setloc_data).iPrimaryLen)
         ) {
        uVar7 = 1;
        goto LAB_1033793a;
      }
      goto LAB_10337948;
    }
    (p_Var2->_setloc_data).iLocState = (p_Var2->_setloc_data).iLocState | 0x100;
  }
  else {
    if ((((p_Var2->_setloc_data).bAbbrevLanguage != 0) || ((p_Var2->_setloc_data).iPrimaryLen == 0))
       || (iVar3 = __stricmp((char *)p_Var5->pchLanguage,local_80), iVar3 != 0)) goto LAB_10337962;
    uVar7 = 0;
LAB_1033793a:
    iVar3 = _TestDefaultLanguage(Locale,uVar7);
    if (iVar3 == 0) goto LAB_10337962;
LAB_10337948:
    piVar1 = &(p_Var2->_setloc_data).iLocState;
    *piVar1 = *piVar1 | 0x100;
  }
  if ((p_Var2->_setloc_data)._cachecp == 0) {
    (p_Var2->_setloc_data)._cachecp = Locale;
  }
LAB_10337962:
  __security_check_cookie(local_8 ^ (uint)(local_80 + 0x7c));
  return;
}



// Library Function - Single Match
//  _LanguageEnumProc@4
// 
// Library: Visual Studio 2005 Release

void _LanguageEnumProc_4(void)

{
  int *piVar1;
  _ptiddata p_Var2;
  LCID Locale;
  int iVar3;
  undefined4 uVar4;
  CHAR local_80 [120];
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_80 + 0x7c);
  p_Var2 = __getptd();
  Locale = _LcidFromHexString();
  iVar3 = GetLocaleInfoA(Locale,(-(uint)((p_Var2->_setloc_data).bAbbrevLanguage != 0) & 0xfffff002)
                                + 0x1001,local_80,0x78);
  if (iVar3 == 0) {
    (p_Var2->_setloc_data).iLocState = 0;
    goto LAB_10337a22;
  }
  iVar3 = __stricmp((char *)(p_Var2->_setloc_data).pchLanguage,local_80);
  if (iVar3 == 0) {
    if ((p_Var2->_setloc_data).bAbbrevLanguage == 0) {
      uVar4 = 1;
      goto LAB_103379ff;
    }
  }
  else {
    if ((((p_Var2->_setloc_data).bAbbrevLanguage != 0) || ((p_Var2->_setloc_data).iPrimaryLen == 0))
       || (iVar3 = __stricmp((char *)(p_Var2->_setloc_data).pchLanguage,local_80), iVar3 != 0))
    goto LAB_10337a22;
    uVar4 = 0;
LAB_103379ff:
    iVar3 = _TestDefaultLanguage(Locale,uVar4);
    if (iVar3 == 0) goto LAB_10337a22;
  }
  piVar1 = &(p_Var2->_setloc_data).iLocState;
  *piVar1 = *piVar1 | 4;
  (p_Var2->_setloc_data)._cachecp = Locale;
  *(LCID *)(p_Var2->_setloc_data)._cachein = Locale;
LAB_10337a22:
  __security_check_cookie(local_8 ^ (uint)(local_80 + 0x7c));
  return;
}



// Library Function - Single Match
//  _GetLcidFromLangCountry
// 
// Library: Visual Studio 2005 Release

void _GetLcidFromLangCountry(void)

{
  uint uVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 *unaff_ESI;
  
  sVar2 = _strlen((char *)*unaff_ESI);
  unaff_ESI[4] = (uint)(sVar2 == 3);
  sVar2 = _strlen((char *)unaff_ESI[1]);
  unaff_ESI[6] = 0;
  unaff_ESI[5] = (uint)(sVar2 == 3);
  if (unaff_ESI[4] == 0) {
    uVar3 = _GetPrimaryLen();
  }
  else {
    uVar3 = 2;
  }
  unaff_ESI[3] = uVar3;
  EnumSystemLocalesA(_LangCountryEnumProc_4,1);
  uVar1 = unaff_ESI[2];
  if ((((uVar1 & 0x100) == 0) || ((uVar1 & 0x200) == 0)) || ((uVar1 & 7) == 0)) {
    unaff_ESI[2] = 0;
  }
  return;
}



// Library Function - Single Match
//  _GetLcidFromLanguage
// 
// Library: Visual Studio 2005 Release

void _GetLcidFromLanguage(void)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  
  sVar1 = _strlen((char *)*unaff_ESI);
  unaff_ESI[4] = (uint)(sVar1 == 3);
  if ((sVar1 == 3) == 0) {
    uVar2 = _GetPrimaryLen();
  }
  else {
    uVar2 = 2;
  }
  unaff_ESI[3] = uVar2;
  EnumSystemLocalesA(_LanguageEnumProc_4,1);
  if ((*(byte *)(unaff_ESI + 2) & 4) == 0) {
    unaff_ESI[2] = 0;
  }
  return;
}



// Library Function - Single Match
//  ___get_qualified_locale
// 
// Library: Visual Studio 2005 Release

BOOL __cdecl ___get_qualified_locale(LPLC_STRINGS _LpInStr,UINT *_LpCodePage,LPLC_STRINGS _LpOutStr)

{
  int *piVar1;
  wchar_t **ppwVar2;
  wchar_t *pwVar3;
  _ptiddata p_Var4;
  size_t sVar5;
  LCID LVar6;
  uint _Value;
  BOOL BVar7;
  errno_t eVar8;
  int iVar9;
  _setloc_struct *p_Var10;
  
  p_Var4 = __getptd();
  p_Var10 = &p_Var4->_setloc_data;
  if (_LpInStr == (LPLC_STRINGS)0x0) {
    piVar1 = &(p_Var4->_setloc_data).iLocState;
    *piVar1 = *piVar1 | 0x104;
LAB_10337bab:
    LVar6 = GetUserDefaultLCID();
    (p_Var4->_setloc_data)._cachecp = LVar6;
    *(LCID *)(p_Var4->_setloc_data)._cachein = LVar6;
  }
  else {
    pwVar3 = _LpInStr->szLanguage + 0x20;
    ppwVar2 = &(p_Var4->_setloc_data).pchCountry;
    p_Var10->pchLanguage = _LpInStr->szLanguage;
    *ppwVar2 = pwVar3;
    if ((pwVar3 != (wchar_t *)0x0) && ((char)*pwVar3 != '\0')) {
      _TranslateName(&PTR_s_america_1047f3f8,0x16,ppwVar2);
    }
    (p_Var4->_setloc_data).iLocState = 0;
    if ((p_Var10->pchLanguage == (wchar_t *)0x0) || ((char)*p_Var10->pchLanguage == '\0')) {
      pwVar3 = *ppwVar2;
      if ((pwVar3 == (wchar_t *)0x0) || ((char)*pwVar3 == '\0')) {
        (p_Var4->_setloc_data).iLocState = 0x104;
        goto LAB_10337bab;
      }
      sVar5 = _strlen((char *)pwVar3);
      (p_Var4->_setloc_data).bAbbrevCountry = (uint)(sVar5 == 3);
      EnumSystemLocalesA(_CountryEnumProc_4,1);
      if (((p_Var4->_setloc_data).iLocState & 4) == 0) {
        (p_Var4->_setloc_data).iLocState = 0;
      }
    }
    else {
      if ((*ppwVar2 == (wchar_t *)0x0) || ((char)**ppwVar2 == '\0')) {
        _GetLcidFromLanguage();
      }
      else {
        _GetLcidFromLangCountry();
      }
      if ((p_Var4->_setloc_data).iLocState != 0) goto LAB_10337bc0;
      iVar9 = _TranslateName(&PTR_s_american_1047f1f0,0x40,p_Var10);
      if (iVar9 != 0) {
        if ((*ppwVar2 == (wchar_t *)0x0) || ((char)**ppwVar2 == '\0')) {
          _GetLcidFromLanguage();
        }
        else {
          _GetLcidFromLangCountry();
        }
      }
    }
  }
  if ((p_Var4->_setloc_data).iLocState == 0) {
    return 0;
  }
LAB_10337bc0:
  _Value = _ProcessCodePage();
  if ((((_Value == 0) || (_Value == 65000)) || (_Value == 0xfde9)) ||
     ((BVar7 = IsValidCodePage(_Value & 0xffff), BVar7 == 0 ||
      (BVar7 = IsValidLocale((p_Var4->_setloc_data)._cachecp,1), BVar7 == 0)))) {
    return 0;
  }
  if (_LpCodePage != (UINT *)0x0) {
    *(short *)_LpCodePage = (short)(p_Var4->_setloc_data)._cachecp;
    *(wchar_t *)((int)_LpCodePage + 2) = (p_Var4->_setloc_data)._cachein[0];
    *(short *)(_LpCodePage + 1) = (short)_Value;
  }
  if (_LpOutStr != (LPLC_STRINGS)0x0) {
    if ((short)*_LpCodePage == 0x814) {
      eVar8 = _strcpy_s((char *)_LpOutStr,0x40,"Norwegian-Nynorsk");
      if (eVar8 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      iVar9 = GetLocaleInfoA((p_Var4->_setloc_data)._cachecp,0x1001,(LPSTR)_LpOutStr,0x40);
      if (iVar9 == 0) {
        return 0;
      }
    }
    iVar9 = GetLocaleInfoA(*(LCID *)(p_Var4->_setloc_data)._cachein,0x1002,
                           (LPSTR)(_LpOutStr->szLanguage + 0x20),0x40);
    if (iVar9 == 0) {
      return 0;
    }
    __itoa_s(_Value,(char *)_LpOutStr->szCountry,0x10,10);
  }
  return 1;
}



// Library Function - Single Match
//  _memcmp
// 
// Library: Visual Studio 2005 Release

int __cdecl _memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (_Size == 0) {
    return 0;
  }
  if (_Size == 1) {
    uVar1 = (uint)*(byte *)_Buf1;
    uVar2 = (uint)*(byte *)_Buf2;
LAB_1033920d:
    if (uVar1 == uVar2) {
      return 0;
    }
    return (uint)(0 < (int)(uVar1 - uVar2)) * 2 + -1;
  }
  if (_Size == 2) {
    if (((uint)*(byte *)_Buf1 != (uint)*(byte *)_Buf2) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)_Buf1 - (uint)*(byte *)_Buf2)) * 2 + -1, iVar3 != 0)
       ) {
      return iVar3;
    }
    uVar1 = (uint)*(byte *)((int)_Buf1 + 1);
    uVar2 = (uint)*(byte *)((int)_Buf2 + 1);
    goto LAB_1033920d;
  }
  if (_Size == 3) {
    if (((uint)*(byte *)_Buf1 != (uint)*(byte *)_Buf2) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)_Buf1 - (uint)*(byte *)_Buf2)) * 2 + -1, iVar3 != 0)
       ) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + 1) != (uint)*(byte *)((int)_Buf2 + 1)) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 1) - (uint)*(byte *)((int)_Buf2 + 1)))
                * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    uVar1 = (uint)*(byte *)((int)_Buf1 + 2);
    uVar2 = (uint)*(byte *)((int)_Buf2 + 2);
    goto LAB_1033920d;
  }
  if (_Size == 4) {
    if (((uint)*(byte *)_Buf1 != (uint)*(byte *)_Buf2) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)_Buf1 - (uint)*(byte *)_Buf2)) * 2 + -1, iVar3 != 0)
       ) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + 1) != (uint)*(byte *)((int)_Buf2 + 1)) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 1) - (uint)*(byte *)((int)_Buf2 + 1)))
                * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + 2) != (uint)*(byte *)((int)_Buf2 + 2)) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 2) - (uint)*(byte *)((int)_Buf2 + 2)))
                * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    uVar1 = (uint)*(byte *)((int)_Buf1 + 3);
    uVar2 = (uint)*(byte *)((int)_Buf2 + 3);
    goto LAB_1033920d;
  }
  for (; 0x1f < _Size; _Size = _Size - 0x20) {
    if (*(int *)_Buf1 == *(int *)_Buf2) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)_Buf1 != (uint)*(byte *)_Buf2) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)_Buf1 - (uint)*(byte *)_Buf2)) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 1) != (uint)*(byte *)((int)_Buf2 + 1)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 1) - (uint)*(byte *)((int)_Buf2 + 1)
                                  )) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 2) != (uint)*(byte *)((int)_Buf2 + 2)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 2) - (uint)*(byte *)((int)_Buf2 + 2)
                                  )) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + 3) != (uint)*(byte *)((int)_Buf2 + 3)) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 3) - (uint)*(byte *)((int)_Buf2 + 3)))
                * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)((int)_Buf1 + 4) == *(int *)((int)_Buf2 + 4)) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + 4) != (uint)*(byte *)((int)_Buf2 + 4)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 4) - (uint)*(byte *)((int)_Buf2 + 4)
                                  )) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 5) != (uint)*(byte *)((int)_Buf2 + 5)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 5) - (uint)*(byte *)((int)_Buf2 + 5)
                                  )) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 6) != (uint)*(byte *)((int)_Buf2 + 6)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 6) - (uint)*(byte *)((int)_Buf2 + 6)
                                  )) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + 7) != (uint)*(byte *)((int)_Buf2 + 7)) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 7) - (uint)*(byte *)((int)_Buf2 + 7)))
                * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)((int)_Buf1 + 8) == *(int *)((int)_Buf2 + 8)) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + 8) != (uint)*(byte *)((int)_Buf2 + 8)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 8) - (uint)*(byte *)((int)_Buf2 + 8)
                                  )) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 9) != (uint)*(byte *)((int)_Buf2 + 9)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 9) - (uint)*(byte *)((int)_Buf2 + 9)
                                  )) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 10) != (uint)*(byte *)((int)_Buf2 + 10)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 10) -
                                  (uint)*(byte *)((int)_Buf2 + 10))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + 0xb) != (uint)*(byte *)((int)_Buf2 + 0xb)) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0xb) -
                                (uint)*(byte *)((int)_Buf2 + 0xb))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)((int)_Buf1 + 0xc) == *(int *)((int)_Buf2 + 0xc)) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + 0xc) != (uint)*(byte *)((int)_Buf2 + 0xc)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0xc) -
                                  (uint)*(byte *)((int)_Buf2 + 0xc))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0xd) != (uint)*(byte *)((int)_Buf2 + 0xd)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0xd) -
                                  (uint)*(byte *)((int)_Buf2 + 0xd))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0xe) != (uint)*(byte *)((int)_Buf2 + 0xe)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0xe) -
                                  (uint)*(byte *)((int)_Buf2 + 0xe))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + 0xf) != (uint)*(byte *)((int)_Buf2 + 0xf)) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0xf) -
                                (uint)*(byte *)((int)_Buf2 + 0xf))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)((int)_Buf1 + 0x10) == *(int *)((int)_Buf2 + 0x10)) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + 0x10) != (uint)*(byte *)((int)_Buf2 + 0x10)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x10) -
                                  (uint)*(byte *)((int)_Buf2 + 0x10))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0x11) != (uint)*(byte *)((int)_Buf2 + 0x11)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x11) -
                                  (uint)*(byte *)((int)_Buf2 + 0x11))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0x12) != (uint)*(byte *)((int)_Buf2 + 0x12)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x12) -
                                  (uint)*(byte *)((int)_Buf2 + 0x12))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + 0x13) != (uint)*(byte *)((int)_Buf2 + 0x13)) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x13) -
                                (uint)*(byte *)((int)_Buf2 + 0x13))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)((int)_Buf1 + 0x14) == *(int *)((int)_Buf2 + 0x14)) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + 0x14) != (uint)*(byte *)((int)_Buf2 + 0x14)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x14) -
                                  (uint)*(byte *)((int)_Buf2 + 0x14))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0x15) != (uint)*(byte *)((int)_Buf2 + 0x15)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x15) -
                                  (uint)*(byte *)((int)_Buf2 + 0x15))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0x16) != (uint)*(byte *)((int)_Buf2 + 0x16)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x16) -
                                  (uint)*(byte *)((int)_Buf2 + 0x16))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + 0x17) != (uint)*(byte *)((int)_Buf2 + 0x17)) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x17) -
                                (uint)*(byte *)((int)_Buf2 + 0x17))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)((int)_Buf1 + 0x18) == *(int *)((int)_Buf2 + 0x18)) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + 0x18) != (uint)*(byte *)((int)_Buf2 + 0x18)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x18) -
                                  (uint)*(byte *)((int)_Buf2 + 0x18))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0x19) != (uint)*(byte *)((int)_Buf2 + 0x19)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x19) -
                                  (uint)*(byte *)((int)_Buf2 + 0x19))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0x1a) != (uint)*(byte *)((int)_Buf2 + 0x1a)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x1a) -
                                  (uint)*(byte *)((int)_Buf2 + 0x1a))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + 0x1b) != (uint)*(byte *)((int)_Buf2 + 0x1b)) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x1b) -
                                (uint)*(byte *)((int)_Buf2 + 0x1b))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)((int)_Buf1 + 0x1c) == *(int *)((int)_Buf2 + 0x1c)) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + 0x1c) != (uint)*(byte *)((int)_Buf2 + 0x1c)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x1c) -
                                  (uint)*(byte *)((int)_Buf2 + 0x1c))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0x1d) != (uint)*(byte *)((int)_Buf2 + 0x1d)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x1d) -
                                  (uint)*(byte *)((int)_Buf2 + 0x1d))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + 0x1e) != (uint)*(byte *)((int)_Buf2 + 0x1e)) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x1e) -
                                  (uint)*(byte *)((int)_Buf2 + 0x1e))) * 2 + -1, iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + 0x1f) != (uint)*(byte *)((int)_Buf2 + 0x1f)) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + 0x1f) -
                                (uint)*(byte *)((int)_Buf2 + 0x1f))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    _Buf1 = (void *)((int)_Buf1 + 0x20);
    _Buf2 = (void *)((int)_Buf2 + 0x20);
  }
  switch(_Size) {
  default:
    goto LAB_103392b0;
  case 1:
    goto switchD_1033817b_caseD_1;
  case 2:
switchD_1033817b_caseD_2:
    if (*(short *)((int)_Buf1 + (_Size - 2)) == *(short *)((int)_Buf2 + (_Size - 2))) {
      return 0;
    }
    break;
  case 3:
switchD_1033817b_caseD_3:
    if (((uint)*(byte *)((int)_Buf1 + (_Size - 3)) != (uint)*(byte *)((int)_Buf2 + (_Size - 3))) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 3)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 3)))) * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    break;
  case 4:
    goto switchD_1033817b_caseD_4;
  case 5:
    goto switchD_1033817b_caseD_5;
  case 6:
    goto switchD_1033817b_caseD_6;
  case 7:
    goto switchD_1033817b_caseD_7;
  case 8:
    goto switchD_1033817b_caseD_8;
  case 9:
    goto switchD_1033817b_caseD_9;
  case 10:
    goto switchD_1033817b_caseD_a;
  case 0xb:
    goto switchD_1033817b_caseD_b;
  case 0xc:
    goto switchD_1033817b_caseD_c;
  case 0xd:
    goto switchD_1033817b_caseD_d;
  case 0xe:
    goto switchD_1033817b_caseD_e;
  case 0xf:
    goto switchD_1033817b_caseD_f;
  case 0x10:
    goto switchD_1033817b_caseD_10;
  case 0x11:
    goto switchD_1033817b_caseD_11;
  case 0x12:
    goto switchD_1033817b_caseD_12;
  case 0x13:
    goto switchD_1033817b_caseD_13;
  case 0x14:
    goto switchD_1033817b_caseD_14;
  case 0x15:
    goto switchD_1033817b_caseD_15;
  case 0x16:
    goto switchD_1033817b_caseD_16;
  case 0x17:
    goto switchD_1033817b_caseD_17;
  case 0x1c:
    if (*(uint *)((int)_Buf1 + (_Size - 0x1c)) == *(uint *)((int)_Buf2 + (_Size - 0x1c))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x1c)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x1c))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x1c)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1b)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1b)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1a)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1a)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x19)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x19))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x19)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x19)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  case 0x18:
    if (*(uint *)((int)_Buf1 + (_Size - 0x18)) == *(uint *)((int)_Buf2 + (_Size - 0x18))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x18)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x18))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x18)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x17)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x17))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x17)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x17)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x16)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x16))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x16)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x16)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x15)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x15))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x15)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x15)))) * 2 + -1;
      }
    }
    if (iVar3 == 0) {
switchD_1033817b_caseD_14:
      if (*(uint *)((int)_Buf1 + (_Size - 0x14)) == *(uint *)((int)_Buf2 + (_Size - 0x14))) {
        iVar3 = 0;
      }
      else {
        uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x14)) & 0xff;
        if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x14))) &&
           (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x14)))) * 2 + -1,
           iVar3 != 0)) {
          return iVar3;
        }
        if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x13)) !=
             (uint)*(byte *)((int)_Buf2 + (_Size - 0x13))) &&
           (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x13)) -
                                    (uint)*(byte *)((int)_Buf2 + (_Size - 0x13)))) * 2 + -1,
           iVar3 != 0)) {
          return iVar3;
        }
        if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x12)) !=
             (uint)*(byte *)((int)_Buf2 + (_Size - 0x12))) &&
           (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x12)) -
                                    (uint)*(byte *)((int)_Buf2 + (_Size - 0x12)))) * 2 + -1,
           iVar3 != 0)) {
          return iVar3;
        }
        iVar3 = 0;
        if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x11)) !=
            (uint)*(byte *)((int)_Buf2 + (_Size - 0x11))) {
          iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x11)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x11)))) * 2 + -1;
        }
      }
      if (iVar3 == 0) {
switchD_1033817b_caseD_10:
        if (*(uint *)((int)_Buf1 + (_Size - 0x10)) == *(uint *)((int)_Buf2 + (_Size - 0x10))) {
          iVar3 = 0;
        }
        else {
          uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x10)) & 0xff;
          if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x10))) &&
             (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x10)))) * 2 + -1,
             iVar3 != 0)) {
            return iVar3;
          }
          if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) !=
               (uint)*(byte *)((int)_Buf2 + (_Size - 0xf))) &&
             (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) -
                                      (uint)*(byte *)((int)_Buf2 + (_Size - 0xf)))) * 2 + -1,
             iVar3 != 0)) {
            return iVar3;
          }
          if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xe)) !=
               (uint)*(byte *)((int)_Buf2 + (_Size - 0xe))) &&
             (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xe)) -
                                      (uint)*(byte *)((int)_Buf2 + (_Size - 0xe)))) * 2 + -1,
             iVar3 != 0)) {
            return iVar3;
          }
          iVar3 = 0;
          if ((uint)*(byte *)((int)_Buf1 + (_Size - 0xd)) !=
              (uint)*(byte *)((int)_Buf2 + (_Size - 0xd))) {
            iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xd)) -
                                    (uint)*(byte *)((int)_Buf2 + (_Size - 0xd)))) * 2 + -1;
          }
        }
        if (iVar3 == 0) {
switchD_1033817b_caseD_c:
          if (*(int *)((int)_Buf1 + (_Size - 0xc)) == *(int *)((int)_Buf2 + (_Size - 0xc))) {
            iVar3 = 0;
          }
          else {
            if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) !=
                 (uint)*(byte *)((int)_Buf2 + (_Size - 0xc))) &&
               (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) -
                                        (uint)*(byte *)((int)_Buf2 + (_Size - 0xc)))) * 2 + -1,
               iVar3 != 0)) {
              return iVar3;
            }
            if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xb)) !=
                 (uint)*(byte *)((int)_Buf2 + (_Size - 0xb))) &&
               (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xb)) -
                                        (uint)*(byte *)((int)_Buf2 + (_Size - 0xb)))) * 2 + -1,
               iVar3 != 0)) {
              return iVar3;
            }
            if (((uint)*(byte *)((int)_Buf1 + (_Size - 10)) !=
                 (uint)*(byte *)((int)_Buf2 + (_Size - 10))) &&
               (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 10)) -
                                        (uint)*(byte *)((int)_Buf2 + (_Size - 10)))) * 2 + -1,
               iVar3 != 0)) {
              return iVar3;
            }
            iVar3 = 0;
            if ((uint)*(byte *)((int)_Buf1 + (_Size - 9)) !=
                (uint)*(byte *)((int)_Buf2 + (_Size - 9))) {
              iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 9)) -
                                      (uint)*(byte *)((int)_Buf2 + (_Size - 9)))) * 2 + -1;
            }
          }
          if (iVar3 == 0) {
switchD_1033817b_caseD_8:
            if (*(uint *)((int)_Buf1 + (_Size - 8)) == *(uint *)((int)_Buf2 + (_Size - 8))) {
              iVar3 = 0;
            }
            else {
              uVar1 = *(uint *)((int)_Buf1 + (_Size - 8)) & 0xff;
              if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 8))) &&
                 (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 8)))) * 2 + -1,
                 iVar3 != 0)) {
                return iVar3;
              }
              if (((uint)*(byte *)((int)_Buf1 + (_Size - 7)) !=
                   (uint)*(byte *)((int)_Buf2 + (_Size - 7))) &&
                 (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 7)) -
                                          (uint)*(byte *)((int)_Buf2 + (_Size - 7)))) * 2 + -1,
                 iVar3 != 0)) {
                return iVar3;
              }
              if (((uint)*(byte *)((int)_Buf1 + (_Size - 6)) !=
                   (uint)*(byte *)((int)_Buf2 + (_Size - 6))) &&
                 (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 6)) -
                                          (uint)*(byte *)((int)_Buf2 + (_Size - 6)))) * 2 + -1,
                 iVar3 != 0)) {
                return iVar3;
              }
              iVar3 = 0;
              if ((uint)*(byte *)((int)_Buf1 + (_Size - 5)) !=
                  (uint)*(byte *)((int)_Buf2 + (_Size - 5))) {
                iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 5)) -
                                        (uint)*(byte *)((int)_Buf2 + (_Size - 5)))) * 2 + -1;
              }
            }
            if (iVar3 == 0) {
switchD_1033817b_caseD_4:
              if (*(uint *)((int)_Buf1 + (_Size - 4)) == *(uint *)((int)_Buf2 + (_Size - 4))) {
                iVar3 = 0;
              }
              else {
                uVar1 = *(uint *)((int)_Buf1 + (_Size - 4)) & 0xff;
                if ((((uVar1 == *(byte *)((int)_Buf2 + (_Size - 4))) ||
                     (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 4)))) * 2 +
                              -1, iVar3 == 0)) &&
                    (((uint)*(byte *)((int)_Buf1 + (_Size - 3)) ==
                      (uint)*(byte *)((int)_Buf2 + (_Size - 3)) ||
                     (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 3)) -
                                              (uint)*(byte *)((int)_Buf2 + (_Size - 3)))) * 2 + -1,
                     iVar3 == 0)))) &&
                   (((uint)*(byte *)((int)_Buf1 + (_Size - 2)) ==
                     (uint)*(byte *)((int)_Buf2 + (_Size - 2)) ||
                    (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 2)) -
                                             (uint)*(byte *)((int)_Buf2 + (_Size - 2)))) * 2 + -1,
                    iVar3 == 0)))) {
                  iVar3 = 0;
                  if ((uint)*(byte *)((int)_Buf1 + (_Size - 1)) !=
                      (uint)*(byte *)((int)_Buf2 + (_Size - 1))) {
                    iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 1)) -
                                            (uint)*(byte *)((int)_Buf2 + (_Size - 1)))) * 2 + -1;
                  }
                }
              }
              if (iVar3 != 0) {
                return iVar3;
              }
LAB_103392b0:
              return 0;
            }
          }
        }
      }
    }
    return iVar3;
  case 0x1d:
    if (*(uint *)((int)_Buf1 + (_Size - 0x1d)) == *(uint *)((int)_Buf2 + (_Size - 0x1d))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x1d)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x1d))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x1d)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1c)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1c)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1b)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1b)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x1a)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1a)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  case 0x19:
    if (*(uint *)((int)_Buf1 + (_Size - 0x19)) == *(uint *)((int)_Buf2 + (_Size - 0x19))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x19)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x19))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x19)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x18)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x18))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x18)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x18)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x17)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x17))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x17)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x17)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x16)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x16))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x16)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x16)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_1033817b_caseD_15:
    if (*(uint *)((int)_Buf1 + (_Size - 0x15)) == *(uint *)((int)_Buf2 + (_Size - 0x15))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x15)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x15))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x15)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x14)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x14))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x14)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x14)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x13)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x13))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x13)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x13)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x12)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x12))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x12)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x12)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_1033817b_caseD_11:
    if (*(uint *)((int)_Buf1 + (_Size - 0x11)) == *(uint *)((int)_Buf2 + (_Size - 0x11))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x11)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x11))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x11)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x10)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x10))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x10)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x10)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0xf))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0xf)))) * 2 + -1, iVar3 != 0
         )) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0xe)) != (uint)*(byte *)((int)_Buf2 + (_Size - 0xe))
         ) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xe)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0xe)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_1033817b_caseD_d:
    if (*(uint *)((int)_Buf1 + (_Size - 0xd)) == *(uint *)((int)_Buf2 + (_Size - 0xd))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0xd)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0xd))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0xd)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0xc))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0xc)))) * 2 + -1, iVar3 != 0
         )) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xb)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0xb))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xb)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0xb)))) * 2 + -1, iVar3 != 0
         )) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 10)) != (uint)*(byte *)((int)_Buf2 + (_Size - 10)))
      {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 10)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 10)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_1033817b_caseD_9:
    if (*(int *)((int)_Buf1 + (_Size - 9)) == *(int *)((int)_Buf2 + (_Size - 9))) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 9)) != (uint)*(byte *)((int)_Buf2 + (_Size - 9)))
         && (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 9)) -
                                     (uint)*(byte *)((int)_Buf2 + (_Size - 9)))) * 2 + -1,
            iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 8)) != (uint)*(byte *)((int)_Buf2 + (_Size - 8)))
         && (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 8)) -
                                     (uint)*(byte *)((int)_Buf2 + (_Size - 8)))) * 2 + -1,
            iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 7)) != (uint)*(byte *)((int)_Buf2 + (_Size - 7)))
         && (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 7)) -
                                     (uint)*(byte *)((int)_Buf2 + (_Size - 7)))) * 2 + -1,
            iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 6)) != (uint)*(byte *)((int)_Buf2 + (_Size - 6))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 6)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 6)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    goto switchD_1033817b_caseD_5;
  case 0x1e:
    if (*(uint *)((int)_Buf1 + (_Size - 0x1e)) == *(uint *)((int)_Buf2 + (_Size - 0x1e))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x1e)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x1e))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x1e)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1d)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1d))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1d)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1d)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1c)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1c)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x1b)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1b)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x1b)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  case 0x1a:
    if (*(uint *)((int)_Buf1 + (_Size - 0x1a)) == *(uint *)((int)_Buf2 + (_Size - 0x1a))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x1a)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x1a))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x1a)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x19)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x19))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x19)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x19)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x18)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x18))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x18)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x18)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x17)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x17))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x17)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x17)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_1033817b_caseD_16:
    if (*(uint *)((int)_Buf1 + (_Size - 0x16)) == *(uint *)((int)_Buf2 + (_Size - 0x16))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x16)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x16))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x16)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x15)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x15))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x15)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x15)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x14)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x14))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x14)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x14)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x13)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x13))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x13)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x13)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_1033817b_caseD_12:
    if (*(uint *)((int)_Buf1 + (_Size - 0x12)) == *(uint *)((int)_Buf2 + (_Size - 0x12))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x12)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x12))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x12)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x11)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x11))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x11)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x11)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x10)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x10))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x10)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x10)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) != (uint)*(byte *)((int)_Buf2 + (_Size - 0xf))
         ) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0xf)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_1033817b_caseD_e:
    if (*(uint *)((int)_Buf1 + (_Size - 0xe)) == *(uint *)((int)_Buf2 + (_Size - 0xe))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0xe)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0xe))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0xe)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xd)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0xd))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xd)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0xd)))) * 2 + -1, iVar3 != 0
         )) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0xc))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0xc)))) * 2 + -1, iVar3 != 0
         )) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0xb)) != (uint)*(byte *)((int)_Buf2 + (_Size - 0xb))
         ) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xb)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0xb)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_1033817b_caseD_a:
    if (*(int *)((int)_Buf1 + (_Size - 10)) == *(int *)((int)_Buf2 + (_Size - 10))) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 10)) != (uint)*(byte *)((int)_Buf2 + (_Size - 10)))
         && (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 10)) -
                                     (uint)*(byte *)((int)_Buf2 + (_Size - 10)))) * 2 + -1,
            iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 9)) != (uint)*(byte *)((int)_Buf2 + (_Size - 9)))
         && (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 9)) -
                                     (uint)*(byte *)((int)_Buf2 + (_Size - 9)))) * 2 + -1,
            iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 8)) != (uint)*(byte *)((int)_Buf2 + (_Size - 8)))
         && (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 8)) -
                                     (uint)*(byte *)((int)_Buf2 + (_Size - 8)))) * 2 + -1,
            iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 7)) != (uint)*(byte *)((int)_Buf2 + (_Size - 7))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 7)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 7)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    goto switchD_1033817b_caseD_6;
  case 0x1f:
    if (*(int *)((int)_Buf1 + (_Size - 0x1f)) == *(int *)((int)_Buf2 + (_Size - 0x1f))) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1f)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1f))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1f)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1f)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1e)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1e))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1e)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1e)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1d)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1d))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1d)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1d)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x1c)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1c)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x1c)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  case 0x1b:
    if (*(uint *)((int)_Buf1 + (_Size - 0x1b)) == *(uint *)((int)_Buf2 + (_Size - 0x1b))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x1b)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x1b))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x1b)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x1a)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x1a)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x1a)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x19)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x19))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x19)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x19)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x18)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x18))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x18)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x18)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_1033817b_caseD_17:
    if (*(uint *)((int)_Buf1 + (_Size - 0x17)) == *(uint *)((int)_Buf2 + (_Size - 0x17))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x17)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x17))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x17)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x16)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x16))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x16)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x16)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x15)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x15))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x15)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x15)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x14)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x14))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x14)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x14)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_1033817b_caseD_13:
    if (*(uint *)((int)_Buf1 + (_Size - 0x13)) == *(uint *)((int)_Buf2 + (_Size - 0x13))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0x13)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0x13))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0x13)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x12)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x12))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x12)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x12)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0x11)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0x11))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x11)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0x11)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0x10)) !=
          (uint)*(byte *)((int)_Buf2 + (_Size - 0x10))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0x10)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0x10)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_1033817b_caseD_f:
    if (*(int *)((int)_Buf1 + (_Size - 0xf)) == *(int *)((int)_Buf2 + (_Size - 0xf))) {
      iVar3 = 0;
    }
    else {
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0xf))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xf)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0xf)))) * 2 + -1, iVar3 != 0
         )) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xe)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0xe))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xe)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0xe)))) * 2 + -1, iVar3 != 0
         )) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 0xd)) !=
           (uint)*(byte *)((int)_Buf2 + (_Size - 0xd))) &&
         (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xd)) -
                                  (uint)*(byte *)((int)_Buf2 + (_Size - 0xd)))) * 2 + -1, iVar3 != 0
         )) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) != (uint)*(byte *)((int)_Buf2 + (_Size - 0xc))
         ) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 0xc)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 0xc)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
switchD_1033817b_caseD_b:
    if (*(uint *)((int)_Buf1 + (_Size - 0xb)) == *(uint *)((int)_Buf2 + (_Size - 0xb))) {
      iVar3 = 0;
    }
    else {
      uVar1 = *(uint *)((int)_Buf1 + (_Size - 0xb)) & 0xff;
      if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 0xb))) &&
         (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 0xb)))) * 2 + -1,
         iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 10)) != (uint)*(byte *)((int)_Buf2 + (_Size - 10)))
         && (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 10)) -
                                     (uint)*(byte *)((int)_Buf2 + (_Size - 10)))) * 2 + -1,
            iVar3 != 0)) {
        return iVar3;
      }
      if (((uint)*(byte *)((int)_Buf1 + (_Size - 9)) != (uint)*(byte *)((int)_Buf2 + (_Size - 9)))
         && (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 9)) -
                                     (uint)*(byte *)((int)_Buf2 + (_Size - 9)))) * 2 + -1,
            iVar3 != 0)) {
        return iVar3;
      }
      iVar3 = 0;
      if ((uint)*(byte *)((int)_Buf1 + (_Size - 8)) != (uint)*(byte *)((int)_Buf2 + (_Size - 8))) {
        iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 8)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 8)))) * 2 + -1;
      }
    }
    if (iVar3 != 0) {
      return iVar3;
    }
    goto switchD_1033817b_caseD_7;
  }
  if (((uint)*(byte *)((int)_Buf1 + (_Size - 2)) != (uint)*(byte *)((int)_Buf2 + (_Size - 2))) &&
     (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 2)) -
                              (uint)*(byte *)((int)_Buf2 + (_Size - 2)))) * 2 + -1, iVar3 != 0)) {
    return iVar3;
  }
  goto switchD_1033817b_caseD_1;
switchD_1033817b_caseD_7:
  if (*(uint *)((int)_Buf1 + (_Size - 7)) == *(uint *)((int)_Buf2 + (_Size - 7))) {
    iVar3 = 0;
  }
  else {
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 7)) & 0xff;
    if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 7))) &&
       (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 7)))) * 2 + -1, iVar3 != 0)
       ) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + (_Size - 6)) != (uint)*(byte *)((int)_Buf2 + (_Size - 6))) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 6)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 6)))) * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + (_Size - 5)) != (uint)*(byte *)((int)_Buf2 + (_Size - 5))) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 5)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 5)))) * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    iVar3 = 0;
    if ((uint)*(byte *)((int)_Buf1 + (_Size - 4)) != (uint)*(byte *)((int)_Buf2 + (_Size - 4))) {
      iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 4)) -
                              (uint)*(byte *)((int)_Buf2 + (_Size - 4)))) * 2 + -1;
    }
  }
  if (iVar3 != 0) {
    return iVar3;
  }
  goto switchD_1033817b_caseD_3;
switchD_1033817b_caseD_6:
  if (*(uint *)((int)_Buf1 + (_Size - 6)) == *(uint *)((int)_Buf2 + (_Size - 6))) {
    iVar3 = 0;
  }
  else {
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 6)) & 0xff;
    if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 6))) &&
       (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 6)))) * 2 + -1, iVar3 != 0)
       ) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + (_Size - 5)) != (uint)*(byte *)((int)_Buf2 + (_Size - 5))) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 5)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 5)))) * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + (_Size - 4)) != (uint)*(byte *)((int)_Buf2 + (_Size - 4))) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 4)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 4)))) * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    iVar3 = 0;
    if ((uint)*(byte *)((int)_Buf1 + (_Size - 3)) != (uint)*(byte *)((int)_Buf2 + (_Size - 3))) {
      iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 3)) -
                              (uint)*(byte *)((int)_Buf2 + (_Size - 3)))) * 2 + -1;
    }
  }
  if (iVar3 != 0) {
    return iVar3;
  }
  goto switchD_1033817b_caseD_2;
switchD_1033817b_caseD_5:
  if (*(uint *)((int)_Buf1 + (_Size - 5)) == *(uint *)((int)_Buf2 + (_Size - 5))) {
    iVar3 = 0;
  }
  else {
    uVar1 = *(uint *)((int)_Buf1 + (_Size - 5)) & 0xff;
    if ((uVar1 != *(byte *)((int)_Buf2 + (_Size - 5))) &&
       (iVar3 = (uint)(0 < (int)(uVar1 - *(byte *)((int)_Buf2 + (_Size - 5)))) * 2 + -1, iVar3 != 0)
       ) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + (_Size - 4)) != (uint)*(byte *)((int)_Buf2 + (_Size - 4))) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 4)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 4)))) * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    if (((uint)*(byte *)((int)_Buf1 + (_Size - 3)) != (uint)*(byte *)((int)_Buf2 + (_Size - 3))) &&
       (iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 3)) -
                                (uint)*(byte *)((int)_Buf2 + (_Size - 3)))) * 2 + -1, iVar3 != 0)) {
      return iVar3;
    }
    iVar3 = 0;
    if ((uint)*(byte *)((int)_Buf1 + (_Size - 2)) != (uint)*(byte *)((int)_Buf2 + (_Size - 2))) {
      iVar3 = (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 2)) -
                              (uint)*(byte *)((int)_Buf2 + (_Size - 2)))) * 2 + -1;
    }
  }
  if (iVar3 != 0) {
    return iVar3;
  }
switchD_1033817b_caseD_1:
  if ((uint)*(byte *)((int)_Buf1 + (_Size - 1)) == (uint)*(byte *)((int)_Buf2 + (_Size - 1))) {
    return 0;
  }
  return (uint)(0 < (int)((uint)*(byte *)((int)_Buf1 + (_Size - 1)) -
                         (uint)*(byte *)((int)_Buf2 + (_Size - 1)))) * 2 + -1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl __crtGetStringTypeA_stat(struct localeinfo_struct *,unsigned long,char const
// *,int,unsigned short *,int,int,int)
// 
// Library: Visual Studio 2005 Release

int __cdecl
__crtGetStringTypeA_stat
          (localeinfo_struct *param_1,ulong param_2,char *param_3,int param_4,ushort *param_5,
          int param_6,int param_7,int param_8)

{
  uint uVar1;
  BOOL BVar2;
  DWORD DVar3;
  uint cchWideChar;
  undefined4 *puVar4;
  int iVar5;
  ushort *puVar6;
  int *in_ECX;
  LPWSTR lpWideCharStr;
  ulong uVar7;
  undefined1 uStack00000000;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (int)register0x00000010 - 4U;
  lpWideCharStr = (LPWSTR)0x0;
  local_c = in_ECX;
  if (DAT_1058907c == 0) {
    BVar2 = GetStringTypeW(1,L"",1,(LPWORD)&local_c);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x78) {
        DAT_1058907c = 2;
      }
      goto LAB_1033938f;
    }
    DAT_1058907c = 1;
  }
  else {
LAB_1033938f:
    if ((DAT_1058907c == 2) || (DAT_1058907c == 0)) {
      uVar7 = 0;
      if (param_6 == 0) {
        param_6 = *(int *)(*in_ECX + 0x14);
      }
      if (param_5 == (ushort *)0x0) {
        param_5 = *(ushort **)(*in_ECX + 4);
      }
      puVar6 = (ushort *)___ansicp(param_6);
      if (puVar6 != (ushort *)0xffffffff) {
        if (puVar6 != param_5) {
          uVar7 = ___convertcp(param_5,puVar6,param_2,&param_3,0,0);
          if (uVar7 == 0) goto LAB_103394dc;
          param_2 = uVar7;
        }
        GetStringTypeA(param_6,(DWORD)param_1,(LPCSTR)param_2,(int)param_3,(LPWORD)param_4);
        if (uVar7 != 0) {
          FUN_100012f0(uVar7);
        }
      }
      goto LAB_103394dc;
    }
    if (DAT_1058907c != 1) goto LAB_103394dc;
  }
  local_c = (int *)0x0;
  if (param_5 == (ushort *)0x0) {
    param_5 = *(ushort **)(*in_ECX + 4);
  }
  cchWideChar = MultiByteToWideChar((UINT)param_5,(uint)(param_7 != 0) * 8 + 1,(LPCSTR)param_2,
                                    (int)param_3,(LPWSTR)0x0,0);
  if (cchWideChar == 0) goto LAB_103394dc;
  if ((0 < (int)cchWideChar) && (cchWideChar < 0x7ffffff1)) {
    uVar1 = cchWideChar * 2 + 8;
    if (uVar1 < 0x401) {
      lpWideCharStr = (LPWSTR)((int)register0x00000010 + -0x18);
      puVar4 = (undefined4 *)((int)register0x00000010 + -0x18);
      if (&uStack00000000 != (undefined1 *)0x18) goto LAB_1033941f;
    }
    else {
      puVar4 = (undefined4 *)FUN_10001310(uVar1);
      lpWideCharStr = (LPWSTR)0x0;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0xdddd;
LAB_1033941f:
        lpWideCharStr = (LPWSTR)(puVar4 + 2);
      }
    }
  }
  if (lpWideCharStr != (LPWSTR)0x0) {
    _memset(lpWideCharStr,0,cchWideChar * 2);
    iVar5 = MultiByteToWideChar((UINT)param_5,1,(LPCSTR)param_2,(int)param_3,lpWideCharStr,
                                cchWideChar);
    if (iVar5 != 0) {
      local_c = (int *)GetStringTypeW((DWORD)param_1,lpWideCharStr,iVar5,(LPWORD)param_4);
    }
    __freea(lpWideCharStr);
  }
LAB_103394dc:
  iVar5 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar5;
}



// Library Function - Single Match
//  ___crtGetStringTypeA
// 
// Library: Visual Studio 2005 Release

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  int iVar1;
  int in_stack_00000020;
  int in_stack_ffffffec;
  _LocaleUpdate a_Stack_e [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(a_Stack_e + -6,_Plocinfo);
  iVar1 = __crtGetStringTypeA_stat
                    ((localeinfo_struct *)_DWInfoType,(ulong)_LpSrcStr,(char *)_CchSrc,
                     (int)_LpCharType,(ushort *)_Code_page,_BError,in_stack_00000020,
