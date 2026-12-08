                     in_stack_ffffffec);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// Library Function - Single Match
//  _strncmp
// 
// Library: Visual Studio 2005 Release

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint local_8;
  
  local_8 = 0;
  if (_MaxCount != 0) {
    if ((3 < _MaxCount) && (_MaxCount != 4)) {
      pbVar1 = (byte *)_Str1;
      pbVar3 = (byte *)_Str2;
      do {
        _Str1 = (char *)(pbVar1 + 4);
        _Str2 = (char *)(pbVar3 + 4);
        if ((*pbVar1 == 0) || (*pbVar1 != *pbVar3)) {
          uVar2 = (uint)*pbVar1;
          uVar4 = (uint)*pbVar3;
          goto LAB_103395e8;
        }
        if ((pbVar1[1] == 0) || (pbVar1[1] != pbVar3[1])) {
          uVar2 = (uint)pbVar1[1];
          uVar4 = (uint)pbVar3[1];
          goto LAB_103395e8;
        }
        if ((pbVar1[2] == 0) || (pbVar1[2] != pbVar3[2])) {
          uVar2 = (uint)pbVar1[2];
          uVar4 = (uint)pbVar3[2];
          goto LAB_103395e8;
        }
        if ((pbVar1[3] == 0) || (pbVar1[3] != pbVar3[3])) {
          uVar2 = (uint)pbVar1[3];
          uVar4 = (uint)pbVar3[3];
          goto LAB_103395e8;
        }
        local_8 = local_8 + 4;
        pbVar1 = (byte *)_Str1;
        pbVar3 = (byte *)_Str2;
      } while (local_8 < _MaxCount - 4);
    }
    for (; local_8 < _MaxCount; local_8 = local_8 + 1) {
      if ((*_Str1 == 0) || (*_Str1 != *_Str2)) {
        uVar2 = (uint)(byte)*_Str1;
        uVar4 = (uint)(byte)*_Str2;
LAB_103395e8:
        return uVar2 - uVar4;
      }
      _Str1 = _Str1 + 1;
      _Str2 = _Str2 + 1;
    }
  }
  return 0;
}



// Library Function - Single Match
//  _strpbrk
// 
// Library: Visual Studio 2005 Release

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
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
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3

undefined4 FUN_10339630(void)

{
  return 1;
}



// WARNING: Removing unreachable block (ram,0x103396bb)
// WARNING: Removing unreachable block (ram,0x103396a8)
// Library Function - Single Match
//  __get_sse2_info
// 
// Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release

undefined4 __get_sse2_info(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar4;
  uint local_8;
  
  local_8 = 0;
  uVar4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | 0x40
          | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
          (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000
  ;
  uVar1 = uVar4 ^ 0x200000;
  if (((uint)((uVar1 & 0x4000) != 0) * 0x4000 | (uint)((uVar1 & 0x200) != 0) * 0x200 |
       (uint)((uVar1 & 0x100) != 0) * 0x100 | (uint)((uVar1 & 0x40) != 0) * 0x40 |
       (uint)((uVar1 & 0x10) != 0) * 0x10 | (uint)((uVar1 & 4) != 0) * 4 |
       (uint)((uVar1 & 0x200000) != 0) * 0x200000 | (uint)((uVar1 & 0x40000) != 0) * 0x40000) !=
      uVar4) {
    cpuid_basic_info(0);
    iVar2 = cpuid_Version_info(1);
    local_8 = *(uint *)(iVar2 + 8);
  }
  if (((local_8 & 0x4000000) == 0) || (iVar2 = FUN_10339630(), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// Library Function - Single Match
//  __lseeki64_nolock
// 
// Library: Visual Studio 2005 Release

longlong __cdecl __lseeki64_nolock(int _FileHandle,longlong _Offset,int _Origin)

{
  byte *pbVar1;
  HANDLE hFile;
  undefined4 *puVar2;
  DWORD DVar3;
  DWORD DVar4;
  LONG in_stack_00000008;
  LONG local_8;
  
  local_8 = (LONG)_Offset;
  hFile = (HANDLE)__get_osfhandle(_FileHandle);
  if (hFile == (HANDLE)0xffffffff) {
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 9;
LAB_1033971c:
    DVar3 = 0xffffffff;
    local_8 = -1;
  }
  else {
    DVar3 = SetFilePointer(hFile,in_stack_00000008,&local_8,_Offset._4_4_);
    if (DVar3 == 0xffffffff) {
      DVar4 = GetLastError();
      if (DVar4 != 0) {
        FUN_10329ee8(DVar4);
        goto LAB_1033971c;
      }
    }
    pbVar1 = (byte *)((&DAT_1058a1e0)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x38);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return CONCAT44(local_8,DVar3);
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __lseeki64
// 
// Library: Visual Studio 2005 Release

longlong __cdecl __lseeki64(int _FileHandle,longlong _Offset,int _Origin)

{
  undefined4 *puVar1;
  int iVar2;
  int in_stack_ffffffc8;
  undefined8 local_28;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_10329ed5();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_1058a1c4)) {
      iVar2 = (_FileHandle & 0x1fU) * 0x38;
      if ((*(byte *)((&DAT_1058a1e0)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
        puVar1 = (undefined4 *)FUN_10329ed5();
        *puVar1 = 0;
        puVar1 = (undefined4 *)FUN_10329ec2();
        *puVar1 = 9;
        FUN_10329e63(0,0,0,0,0);
        local_28._4_4_ = 0xffffffff;
        local_28._0_4_ = 0xffffffff;
      }
      else {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)((&DAT_1058a1e0)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
          puVar1 = (undefined4 *)FUN_10329ec2();
          *puVar1 = 9;
          puVar1 = (undefined4 *)FUN_10329ed5();
          *puVar1 = 0;
          local_28 = -1;
        }
        else {
          local_28 = __lseeki64_nolock(_FileHandle,_Offset,in_stack_ffffffc8);
        }
        FUN_1033987f();
      }
      goto LAB_10339879;
    }
    puVar1 = (undefined4 *)FUN_10329ed5();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 9;
    FUN_10329e63(0,0,0,0,0);
  }
  local_28._0_4_ = 0xffffffff;
  local_28._4_4_ = 0xffffffff;
LAB_10339879:
  return CONCAT44(local_28._4_4_,(undefined4)local_28);
}



void FUN_1033987f(void)

{
  int unaff_EBP;
  
  FUN_103434b0(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// WARNING: Type propagation algorithm not settling
// Library Function - Single Match
//  __write_nolock
// 
// Library: Visual Studio 2005 Release

int __cdecl __write_nolock(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  WCHAR *pWVar1;
  char cVar2;
  wchar_t *pwVar3;
  WCHAR WVar4;
  wchar_t wVar5;
  undefined4 *puVar6;
  int iVar7;
  _ptiddata p_Var8;
  BOOL BVar9;
  DWORD nNumberOfBytesToWrite;
  int iVar10;
  uint uVar11;
  WCHAR *pWVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 uVar15;
  int unaff_EDI;
  int *piVar16;
  UINT local_598;
  uint local_594;
  WCHAR *local_590;
  int *local_58c;
  char *local_588;
  int local_584;
  WCHAR *local_580;
  char *local_57c;
  WCHAR *local_578;
  char local_571;
  DWORD local_570;
  WCHAR *local_56c;
  WCHAR local_568 [38];
  undefined1 local_51c [264];
  CHAR local_414 [688];
  WCHAR local_164 [170];
  CHAR local_10 [8];
  uint local_8;
  
  local_8 = DAT_104dc240 ^ (uint)local_51c;
  local_580 = _Buf;
  local_57c = (char *)0x0;
  local_584 = 0;
  if (_MaxCharCount == 0) goto LAB_10339e39;
  if (_Buf == (void *)0x0) {
    puVar6 = (undefined4 *)FUN_10329ed5();
    *puVar6 = 0;
    puVar6 = (undefined4 *)FUN_10329ec2();
    *puVar6 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    goto LAB_10339e39;
  }
  iVar10 = (_FileHandle & 0x1fU) * 0x38;
  piVar16 = &DAT_1058a1e0 + (_FileHandle >> 5);
  local_571 = (char)(*(char *)(*piVar16 + iVar10 + 0x24) * '\x02') >> 1;
  local_58c = piVar16;
  if (((local_571 == '\x02') || (local_571 == '\x01')) && ((~_MaxCharCount & 1) == 0)) {
    puVar6 = (undefined4 *)FUN_10329ed5();
    *puVar6 = 0;
    puVar6 = (undefined4 *)FUN_10329ec2();
    *puVar6 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    goto LAB_10339e39;
  }
  if ((*(byte *)(*piVar16 + iVar10 + 4) & 0x20) != 0) {
    __lseeki64_nolock(_FileHandle,0x200000000,unaff_EDI);
  }
  iVar7 = __isatty(_FileHandle);
  if ((iVar7 == 0) || ((*(byte *)(iVar10 + 4 + *piVar16) & 0x80) == 0)) {
LAB_10339b74:
    if ((*(byte *)((undefined4 *)(*piVar16 + iVar10) + 1) & 0x80) == 0) {
      BVar9 = WriteFile(*(HANDLE *)(*piVar16 + iVar10),local_580,_MaxCharCount,(LPDWORD)&local_588,
                        (LPOVERLAPPED)0x0);
      if (BVar9 == 0) {
LAB_10339dce:
        local_570 = GetLastError();
      }
      else {
        local_570 = 0;
        local_57c = local_588;
      }
LAB_10339dd7:
      if (local_57c != (char *)0x0) goto LAB_10339e39;
      piVar16 = local_58c;
      goto LAB_10339de1;
    }
    local_570 = 0;
    if (local_571 == '\0') {
      local_56c = local_580;
      if (_MaxCharCount == 0) goto LAB_10339e08;
      do {
        local_578 = (WCHAR *)0x0;
        uVar11 = (int)local_56c - (int)local_580;
        pWVar12 = local_568;
        do {
          if (_MaxCharCount <= uVar11) break;
          pWVar1 = (WCHAR *)((int)local_56c + 1);
          WVar4 = *local_56c;
          uVar11 = uVar11 + 1;
          if ((char)WVar4 == '\n') {
            local_584 = local_584 + 1;
            *(char *)pWVar12 = '\r';
            pWVar12 = (WCHAR *)((int)pWVar12 + 1);
            local_578 = (WCHAR *)((int)local_578 + 1);
          }
          *(char *)pWVar12 = (char)WVar4;
          pWVar12 = (WCHAR *)((int)pWVar12 + 1);
          local_578 = (WCHAR *)((int)local_578 + 1);
          local_56c = pWVar1;
        } while (local_578 < (WCHAR *)0x400);
        BVar9 = WriteFile(*(HANDLE *)(iVar10 + *piVar16),local_568,(int)pWVar12 - (int)local_568,
                          (LPDWORD)&local_588,(LPOVERLAPPED)0x0);
        if (BVar9 == 0) goto LAB_10339dce;
        local_57c = local_57c + (int)local_588;
      } while (((int)pWVar12 - (int)local_568 <= (int)local_588) &&
              ((uint)((int)local_56c - (int)local_580) < _MaxCharCount));
      goto LAB_10339dd7;
    }
    if (local_571 == '\x02') {
      local_56c = local_580;
      if (_MaxCharCount != 0) {
        do {
          uVar13 = 0;
          uVar11 = (int)local_56c - (int)local_580;
          pWVar12 = local_568;
          do {
            if (_MaxCharCount <= uVar11) break;
            pWVar1 = local_56c + 1;
            WVar4 = *local_56c;
            uVar11 = uVar11 + 2;
            if (WVar4 == L'\n') {
              local_584 = local_584 + 2;
              *pWVar12 = L'\r';
              pWVar12 = pWVar12 + 1;
              uVar13 = uVar13 + 2;
            }
            *pWVar12 = WVar4;
            pWVar12 = pWVar12 + 1;
            uVar13 = uVar13 + 2;
            piVar16 = local_58c;
            local_56c = pWVar1;
          } while (uVar13 < 0x3ff);
          BVar9 = WriteFile(*(HANDLE *)(iVar10 + *piVar16),local_568,(int)pWVar12 - (int)local_568,
                            (LPDWORD)&local_588,(LPOVERLAPPED)0x0);
          if (BVar9 == 0) goto LAB_10339dce;
          local_57c = local_57c + (int)local_588;
        } while (((int)pWVar12 - (int)local_568 <= (int)local_588) &&
                ((uint)((int)local_56c - (int)local_580) < _MaxCharCount));
        goto LAB_10339dd7;
      }
    }
    else {
      local_578 = local_580;
      if (_MaxCharCount != 0) {
        do {
          local_56c = (WCHAR *)0x0;
          uVar11 = (int)local_578 - (int)local_580;
          pWVar12 = local_164;
          do {
            if (_MaxCharCount <= uVar11) break;
            WVar4 = *local_578;
            local_578 = local_578 + 1;
            uVar11 = uVar11 + 2;
            if (WVar4 == L'\n') {
              *pWVar12 = L'\r';
              pWVar12 = pWVar12 + 1;
              local_56c = local_56c + 1;
            }
            local_56c = local_56c + 1;
            *pWVar12 = WVar4;
            pWVar12 = pWVar12 + 1;
          } while (local_56c < (WCHAR *)0x152);
          pcVar14 = (char *)0x0;
          iVar7 = WideCharToMultiByte(0xfde9,0,local_164,((int)pWVar12 - (int)local_164) / 2,
                                      local_414,0x2ab,(LPCSTR)0x0,(LPBOOL)0x0);
          if (iVar7 == 0) goto LAB_10339dce;
          do {
            BVar9 = WriteFile(*(HANDLE *)(iVar10 + *local_58c),local_414 + (int)pcVar14,
                              iVar7 - (int)pcVar14,(LPDWORD)&local_588,(LPOVERLAPPED)0x0);
            if (BVar9 == 0) {
              local_570 = GetLastError();
              break;
            }
            pcVar14 = pcVar14 + (int)local_588;
          } while ((int)pcVar14 < iVar7);
        } while ((iVar7 <= (int)pcVar14) &&
                (local_57c = (char *)((int)local_578 - (int)local_580), local_57c < _MaxCharCount));
        goto LAB_10339dd7;
      }
    }
LAB_10339e08:
    uVar15 = 0;
    if (((*(byte *)(iVar10 + 4 + *piVar16) & 0x40) != 0) && ((char)*local_580 == '\x1a'))
    goto LAB_10339e39;
    puVar6 = (undefined4 *)FUN_10329ec2();
    *puVar6 = 0x1c;
  }
  else {
    p_Var8 = __getptd();
    pwVar3 = p_Var8->ptlocinfo->lc_category[0].wlocale;
    BVar9 = GetConsoleMode(*(HANDLE *)(iVar10 + *piVar16),&local_598);
    if ((BVar9 == 0) || ((pwVar3 == (wchar_t *)0x0 && (local_571 == '\0')))) goto LAB_10339b74;
    local_598 = GetConsoleCP();
    local_56c = (WCHAR *)0x0;
    local_590 = local_580;
    if (_MaxCharCount != 0) {
      local_578 = (WCHAR *)0x0;
      do {
        pWVar12 = local_590;
        if (local_571 == '\0') {
          cVar2 = (char)*local_590;
          local_594 = (uint)(cVar2 == '\n');
          iVar7 = _isleadbyte(CONCAT22((short)((uint)(int)cVar2 >> 0x10),(short)cVar2));
          if (iVar7 == 0) {
            iVar7 = _mbtowc((wchar_t *)&local_570,(char *)pWVar12,1);
            if (iVar7 == -1) break;
          }
          else {
            if (((char *)((int)local_580 + (_MaxCharCount - (int)pWVar12)) < (char *)0x2) ||
               (iVar7 = _mbtowc((wchar_t *)&local_570,(char *)pWVar12,2), iVar7 == -1)) break;
            pWVar12 = (WCHAR *)((int)pWVar12 + 1);
            local_578 = (WCHAR *)((int)local_578 + 1);
          }
          local_590 = (WCHAR *)((int)pWVar12 + 1);
          local_578 = (WCHAR *)((int)local_578 + 1);
          nNumberOfBytesToWrite =
               WideCharToMultiByte(local_598,0,(LPCWSTR)&local_570,1,local_10,5,(LPCSTR)0x0,
                                   (LPBOOL)0x0);
          if (nNumberOfBytesToWrite == 0) break;
          BVar9 = WriteFile(*(HANDLE *)(iVar10 + *piVar16),local_10,nNumberOfBytesToWrite,
                            (LPDWORD)&local_56c,(LPOVERLAPPED)0x0);
          if (BVar9 == 0) goto LAB_10339dce;
          local_57c = local_57c + (int)local_56c;
          if ((int)local_56c < (int)nNumberOfBytesToWrite) break;
          if (local_594 != 0) {
            local_10[0] = '\r';
            BVar9 = WriteFile(*(HANDLE *)(iVar10 + *piVar16),local_10,1,(LPDWORD)&local_56c,
                              (LPOVERLAPPED)0x0);
            if (BVar9 == 0) goto LAB_10339dce;
            if ((int)local_56c < 1) break;
            local_584 = local_584 + 1;
            local_57c = local_57c + 1;
          }
        }
        else {
          if ((local_571 == '\x01') || (local_571 == '\x02')) {
            local_570 = (DWORD)(ushort)*local_590;
            local_594 = (uint)(*local_590 == L'\n');
            local_590 = local_590 + 1;
            local_578 = local_578 + 1;
          }
          if ((local_571 == '\x01') || (local_571 == '\x02')) {
            wVar5 = __putwch_nolock((wchar_t)local_570);
            if (wVar5 != (wchar_t)local_570) goto LAB_10339dce;
            local_57c = local_57c + 1;
            if (local_594 != 0) {
              local_570 = 0xd;
              wVar5 = __putwch_nolock(L'\r');
              if (wVar5 != (wchar_t)local_570) goto LAB_10339dce;
              local_57c = local_57c + 1;
              local_584 = local_584 + 1;
            }
          }
        }
      } while (local_578 < _MaxCharCount);
      goto LAB_10339dd7;
    }
LAB_10339de1:
    if (local_570 == 0) goto LAB_10339e08;
    uVar15 = 5;
    if (local_570 != 5) {
      FUN_10329ee8((short)local_570);
      goto LAB_10339e39;
    }
    puVar6 = (undefined4 *)FUN_10329ec2();
    *puVar6 = 9;
  }
  puVar6 = (undefined4 *)FUN_10329ed5();
  *puVar6 = uVar15;
LAB_10339e39:
  iVar10 = __security_check_cookie(local_8 ^ (uint)local_51c);
  return iVar10;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  __write
// 
// Library: Visual Studio 2005 Release

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  undefined4 *puVar1;
  int iVar2;
  int local_20;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_10329ed5();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_1058a1c4)) {
      iVar2 = (_FileHandle & 0x1fU) * 0x38;
      if ((*(byte *)((&DAT_1058a1e0)[_FileHandle >> 5] + 4 + iVar2) & 1) != 0) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)((&DAT_1058a1e0)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
          puVar1 = (undefined4 *)FUN_10329ec2();
          *puVar1 = 9;
          puVar1 = (undefined4 *)FUN_10329ed5();
          *puVar1 = 0;
          local_20 = -1;
        }
        else {
          local_20 = __write_nolock(_FileHandle,_Buf,_MaxCharCount);
        }
        FUN_10339f21();
        return local_20;
      }
    }
    puVar1 = (undefined4 *)FUN_10329ed5();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 9;
    FUN_10329e63(0,0,0,0,0);
  }
  return -1;
}



void FUN_10339f21(void)

{
  int unaff_EBP;
  
  FUN_103434b0(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __getbuf
// 
// Library: Visual Studio 2005 Release

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_10589068 = _DAT_10589068 + 1;
  pcVar1 = (char *)FUN_10001310(0x1000);
  _File->_base = pcVar1;
  if (pcVar1 == (char *)0x0) {
    _File->_flag = _File->_flag | 4;
    _File->_base = (char *)&_File->_charbuf;
    _File->_bufsiz = 2;
  }
  else {
    _File->_flag = _File->_flag | 8;
    _File->_bufsiz = 0x1000;
  }
  _File->_cnt = 0;
  _File->_ptr = _File->_base;
  return;
}



// Library Function - Single Match
//  __isatty
// 
// Library: Visual Studio 2005 Release

int __cdecl __isatty(int _FileHandle)

{
  undefined4 *puVar1;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 9;
    return 0;
  }
  if ((_FileHandle < 0) || (DAT_1058a1c4 <= (uint)_FileHandle)) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 9;
    FUN_10329e63(0,0,0,0,0);
    return 0;
  }
  return *(byte *)((&DAT_1058a1e0)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x38) & 0x40;
}



// Library Function - Single Match
//  __fileno
// 
// Library: Visual Studio 2005 Release

int __cdecl __fileno(FILE *_File)

{
  undefined4 *puVar1;
  
  if (_File == (FILE *)0x0) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    return -1;
  }
  return _File->_file;
}



// Library Function - Single Match
//  __wctomb_s_l
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl
__wctomb_s_l(int *_SizeConverted,char *_MbCh,size_t _SizeInBytes,wchar_t _WCh,_locale_t _Locale)

{
  char *lpMultiByteStr;
  size_t _Size;
  errno_t eVar1;
  undefined4 *puVar2;
  errno_t *peVar3;
  int iVar4;
  DWORD DVar5;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _Size = _SizeInBytes;
  lpMultiByteStr = _MbCh;
  if ((_MbCh == (char *)0x0) && (_SizeInBytes != 0)) {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = 0;
    }
LAB_1033a01c:
    eVar1 = 0;
  }
  else {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = -1;
    }
    if (0x7fffffff < _SizeInBytes) {
      puVar2 = (undefined4 *)FUN_10329ec2();
      *puVar2 = 0x16;
      FUN_10329e63(0,0,0,0,0);
      return 0x16;
    }
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
    if (*(int *)(local_14[0] + 0x14) == 0) {
      if ((ushort)_WCh < 0x100) {
        if (lpMultiByteStr != (char *)0x0) {
          if (_Size == 0) goto LAB_1033a0ac;
          *lpMultiByteStr = (char)_WCh;
        }
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = 1;
        }
LAB_1033a0e3:
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        goto LAB_1033a01c;
      }
      if ((lpMultiByteStr != (char *)0x0) && (_Size != 0)) {
        _memset(lpMultiByteStr,0,_Size);
      }
    }
    else {
      _MbCh = (char *)0x0;
      iVar4 = WideCharToMultiByte(*(UINT *)(local_14[0] + 4),0,&_WCh,1,lpMultiByteStr,_Size,
                                  (LPCSTR)0x0,(LPBOOL)&_MbCh);
      if (iVar4 == 0) {
        DVar5 = GetLastError();
        if (DVar5 == 0x7a) {
          if ((lpMultiByteStr != (char *)0x0) && (_Size != 0)) {
            _memset(lpMultiByteStr,0,_Size);
          }
LAB_1033a0ac:
          puVar2 = (undefined4 *)FUN_10329ec2();
          *puVar2 = 0x22;
          FUN_10329e63(0,0,0,0,0);
          if (local_8 != '\0') {
            *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
          }
          return 0x22;
        }
      }
      else if (_MbCh == (char *)0x0) {
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = iVar4;
        }
        goto LAB_1033a0e3;
      }
    }
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x2a;
    peVar3 = (errno_t *)FUN_10329ec2();
    eVar1 = *peVar3;
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return eVar1;
}



// Library Function - Single Match
//  _wctomb_s
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl _wctomb_s(int *_SizeConverted,char *_MbCh,rsize_t _SizeInBytes,wchar_t _WCh)

{
  errno_t eVar1;
  
  eVar1 = __wctomb_s_l(_SizeConverted,_MbCh,_SizeInBytes,_WCh,(_locale_t)0x0);
  return eVar1;
}



// Library Function - Single Match
//  __aulldvrm
// 
// Library: Visual Studio 2005 Release

undefined8 __aulldvrm(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_4 == 0) {
    uVar4 = param_2 / param_3;
    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    uVar8 = param_1;
    uVar6 = param_4;
    uVar7 = param_2;
    uVar4 = param_3;
    do {
      uVar3 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar7 & 1;
      uVar7 = uVar7 >> 1;
      uVar8 = (uint)(CONCAT14(uVar3 != 0,uVar8) >> 1);
    } while (uVar6 != 0);
    uVar1 = CONCAT44(uVar7,uVar8) / (ulonglong)uVar4;
    iVar5 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar8 = uVar4 + iVar5 * param_4;
    if (((CARRY4(uVar4,iVar5 * param_4)) || (param_2 < uVar8)) ||
       ((param_2 <= uVar8 && (param_1 < (uint)lVar2)))) {
      iVar5 = iVar5 + -1;
    }
    uVar4 = 0;
  }
  return CONCAT44(uVar4,iVar5);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1033a215(void)

{
  _DAT_105891a0 = 0;
  return;
}



// Library Function - Multiple Matches With Different Base Names
//  __atodbl_l
//  __atoflt_l
// 
// Library: Visual Studio 2005 Release

int __cdecl FID_conflict___atoflt_l(_CRT_FLOAT *_Result,char *_Str,_locale_t _Locale)

{
  INTRNCVT_STATUS IVar1;
  int iVar2;
  undefined1 local_2c [4];
  _LocaleUpdate local_28 [8];
  int local_20;
  char local_1c;
  uint local_18;
  _LDBL12 local_14;
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)((&local_14)[1].ld12 + 4);
  _LocaleUpdate::_LocaleUpdate(local_28,_Locale);
  local_18 = FUN_1032d6c1(&local_14,local_2c,_Str,0,0,0,0,local_28);
  IVar1 = __ld12tod(&local_14,(_CRT_DOUBLE *)_Result);
  if ((local_18 & 3) == 0) {
    if (IVar1 == INTRNCVT_OVERFLOW) {
LAB_1033a274:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_1033a2b4;
    }
    if (IVar1 != INTRNCVT_UNDERFLOW) {
LAB_1033a2a6:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_1033a2b4;
    }
  }
  else if ((local_18 & 1) == 0) {
    if ((local_18 & 2) == 0) goto LAB_1033a2a6;
    goto LAB_1033a274;
  }
  if (local_1c != '\0') {
    *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  }
LAB_1033a2b4:
  iVar2 = __security_check_cookie(local_8 ^ (uint)((&local_14)[1].ld12 + 4));
  return iVar2;
}



// Library Function - Multiple Matches With Different Base Names
//  __atodbl_l
//  __atoflt_l
// 
// Library: Visual Studio 2005 Release

int __cdecl FID_conflict___atoflt_l(_CRT_FLOAT *_Result,char *_Str,_locale_t _Locale)

{
  INTRNCVT_STATUS IVar1;
  int iVar2;
  undefined1 local_2c [4];
  _LocaleUpdate local_28 [8];
  int local_20;
  char local_1c;
  uint local_18;
  _LDBL12 local_14;
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)((&local_14)[1].ld12 + 4);
  _LocaleUpdate::_LocaleUpdate(local_28,_Locale);
  local_18 = FUN_1032d6c1(&local_14,local_2c,_Str,0,0,0,0,local_28);
  IVar1 = __ld12tof(&local_14,_Result);
  if ((local_18 & 3) == 0) {
    if (IVar1 == INTRNCVT_OVERFLOW) {
LAB_1033a31a:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_1033a35a;
    }
    if (IVar1 != INTRNCVT_UNDERFLOW) {
LAB_1033a34c:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_1033a35a;
    }
  }
  else if ((local_18 & 1) == 0) {
    if ((local_18 & 2) == 0) goto LAB_1033a34c;
    goto LAB_1033a31a;
  }
  if (local_1c != '\0') {
    *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  }
LAB_1033a35a:
  iVar2 = __security_check_cookie(local_8 ^ (uint)((&local_14)[1].ld12 + 4));
  return iVar2;
}



// Library Function - Single Match
//  __fptostr
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  char cVar5;
  errno_t eVar6;
  char *pcVar7;
  
  pcVar7 = _PtFlt->mantissa;
  if ((_Buf == (char *)0x0) || (_SizeInBytes == 0)) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    eVar6 = 0x16;
    *puVar1 = 0x16;
  }
  else {
    *_Buf = '\0';
    if (_Digits < 1) {
      iVar2 = 0;
    }
    else {
      iVar2 = _Digits;
    }
    if (iVar2 + 1U < _SizeInBytes) {
      *_Buf = '0';
      pcVar3 = _Buf + 1;
      if (0 < _Digits) {
        do {
          cVar5 = *pcVar7;
          if (cVar5 == '\0') {
            cVar5 = '0';
          }
          else {
            pcVar7 = pcVar7 + 1;
          }
          *pcVar3 = cVar5;
          pcVar3 = pcVar3 + 1;
          _Digits = _Digits + -1;
        } while (0 < _Digits);
      }
      *pcVar3 = '\0';
      if ((-1 < _Digits) && ('4' < *pcVar7)) {
        while (pcVar3 = pcVar3 + -1, *pcVar3 == '9') {
          *pcVar3 = '0';
        }
        *pcVar3 = *pcVar3 + '\x01';
      }
      if (*_Buf == '1') {
        _PtFlt->decpt = _PtFlt->decpt + 1;
      }
      else {
        sVar4 = _strlen(_Buf + 1);
        _memmove(_Buf,_Buf + 1,sVar4 + 1);
      }
      return 0;
    }
    puVar1 = (undefined4 *)FUN_10329ec2();
    eVar6 = 0x22;
    *puVar1 = 0x22;
  }
  FUN_10329e63(0,0,0,0,0);
  return eVar6;
}



// Library Function - Single Match
//  ___dtold
// 
// Library: Visual Studio 2005 Release

void ___dtold(uint *param_1,uint *param_2)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint local_8;
  
  uVar2 = *(ushort *)((int)param_2 + 6) >> 4;
  uVar4 = *(ushort *)((int)param_2 + 6) & 0x8000;
  uVar3 = uVar2 & 0x7ff;
  uVar1 = *param_2;
  local_8 = 0x80000000;
  if ((uVar2 & 0x7ff) == 0) {
    if (((param_2[1] & 0xfffff) == 0) && (uVar1 == 0)) {
      param_1[1] = 0;
      *param_1 = 0;
      goto LAB_1033a4d8;
    }
    uVar3 = uVar3 + 0x3c01;
    local_8 = 0;
  }
  else if (uVar3 == 0x7ff) {
    uVar3 = 0x7fff;
  }
  else {
    uVar3 = uVar3 + 0x3c00;
  }
  param_1[1] = uVar1 >> 0x15 | (param_2[1] & 0xfffff) << 0xb | local_8;
  *param_1 = uVar1 << 0xb;
  while (local_8 == 0) {
    uVar1 = param_1[1];
    uVar3 = uVar3 - 1;
    param_1[1] = uVar1 * 2 | *param_1 >> 0x1f;
    *param_1 = *param_1 * 2;
    local_8 = uVar1 * 2 & 0x80000000;
  }
  uVar4 = uVar4 | uVar3;
LAB_1033a4d8:
  *(ushort *)(param_1 + 2) = uVar4;
  return;
}



// Library Function - Single Match
//  __fltout2
// 
// Library: Visual Studio 2005 Release

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  int iVar1;
  errno_t eVar2;
  STRFLT p_Var3;
  undefined4 in_stack_ffffffb0;
  undefined2 uVar4;
  short local_30;
  char local_2e;
  char local_2c [24];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 local_8;
  
  uVar4 = (undefined2)((uint)in_stack_ffffffb0 >> 0x10);
  local_8 = DAT_104dc240 ^ (uint)(local_2c + 0x28);
  ___dtold(&local_14,&_Dbl);
  iVar1 = FUN_10343594(local_14,uStack_10,CONCAT22(uVar4,uStack_c),0x11,0,&local_30);
  _Flt->flag = iVar1;
  _Flt->sign = (int)local_2e;
  _Flt->decpt = (int)local_30;
  eVar2 = _strcpy_s(_ResultStr,_SizeInBytes,local_2c);
  if (eVar2 != 0) {
                    // WARNING: Subroutine does not return
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  _Flt->mantissa = _ResultStr;
  p_Var3 = (STRFLT)__security_check_cookie(local_8 ^ (uint)(local_2c + 0x28));
  return p_Var3;
}



// Library Function - Single Match
//  __alldvrm
// 
// Library: Visual Studio 2005 Release

undefined8 __alldvrm(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  char cVar10;
  
  cVar10 = (int)param_2 < 0;
  if ((bool)cVar10) {
    bVar9 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar9 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar10 = cVar10 + '\x01';
    bVar9 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar9 - param_4;
  }
  if (param_4 == 0) {
    uVar4 = param_2 / param_3;
    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    uVar7 = param_1;
    uVar4 = param_3;
    uVar6 = param_2;
    uVar8 = param_4;
    do {
      uVar3 = uVar8 & 1;
      uVar8 = uVar8 >> 1;
      uVar4 = (uint)(CONCAT14(uVar3 != 0,uVar4) >> 1);
      uVar3 = uVar6 & 1;
      uVar6 = uVar6 >> 1;
      uVar7 = (uint)(CONCAT14(uVar3 != 0,uVar7) >> 1);
    } while (uVar8 != 0);
    uVar1 = CONCAT44(uVar6,uVar7) / (ulonglong)uVar4;
    iVar5 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar7 = uVar4 + iVar5 * param_4;
    if (((CARRY4(uVar4,iVar5 * param_4)) || (param_2 < uVar7)) ||
       ((param_2 <= uVar7 && (param_1 < (uint)lVar2)))) {
      iVar5 = iVar5 + -1;
    }
    uVar4 = 0;
  }
  if (cVar10 == '\x01') {
    bVar9 = iVar5 != 0;
    iVar5 = -iVar5;
    uVar4 = -(uint)bVar9 - uVar4;
  }
  return CONCAT44(uVar4,iVar5);
}



// Library Function - Single Match
//  __aullshr
// 
// Library: Visual Studio 2005 Release

ulonglong __fastcall __aullshr(byte param_1,uint param_2)

{
  uint in_EAX;
  
  if (0x3f < param_1) {
    return 0;
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 >> (param_1 & 0x1f),
                    in_EAX >> (param_1 & 0x1f) | param_2 << 0x20 - (param_1 & 0x1f));
  }
  return (ulonglong)(param_2 >> (param_1 & 0x1f));
}



// Library Function - Single Match
//  public: void __thiscall HeapManager::Destructor(void)
// 
// Library: Visual Studio 2005 Release

void __thiscall HeapManager::Destructor(HeapManager *this)

{
  if (*(int *)(this + 4) != 0) {
    while (*(int *)(this + 0xc) = *(int *)(this + 8), *(int *)(this + 8) != 0) {
      *(undefined4 *)(this + 8) = **(undefined4 **)(this + 0xc);
      (**(code **)(this + 4))(*(undefined4 *)(this + 0xc));
    }
  }
  return;
}



// Library Function - Single Match
//  private: static int __cdecl UnDecorator::getNumberOfDimensions(void)
// 
// Library: Visual Studio 2005 Release

int __cdecl UnDecorator::getNumberOfDimensions(void)

{
  int iVar1;
  char cVar2;
  
  cVar2 = *DAT_105890a4;
  if (cVar2 != '\0') {
    if (('/' < cVar2) && (cVar2 < ':')) {
      DAT_105890a4 = DAT_105890a4 + 1;
      return cVar2 + -0x2f;
    }
    iVar1 = 0;
LAB_1033a6ea:
    if (cVar2 == '@') {
      cVar2 = *DAT_105890a4;
      DAT_105890a4 = DAT_105890a4 + 1;
      if (cVar2 != '@') {
LAB_1033a6fd:
        iVar1 = -1;
      }
      return iVar1;
    }
    if (cVar2 != '\0') {
      if ((cVar2 < 'A') || ('P' < cVar2)) goto LAB_1033a6fd;
      DAT_105890a4 = DAT_105890a4 + 1;
      iVar1 = iVar1 * 0x10 + -0x41 + (int)cVar2;
      cVar2 = *DAT_105890a4;
      goto LAB_1033a6ea;
    }
  }
  return 0;
}



// WARNING: Removing unreachable block (ram,0x1033aaab)
// WARNING: Removing unreachable block (ram,0x1033a94b)
// WARNING: Removing unreachable block (ram,0x1033aac0)
// WARNING: Removing unreachable block (ram,0x1033aa71)
// WARNING: Removing unreachable block (ram,0x1033aa37)
// WARNING: Removing unreachable block (ram,0x1033aa4c)
// WARNING: Removing unreachable block (ram,0x1033aa86)
// Library Function - Single Match
//  private: static int __cdecl UnDecorator::getTypeEncoding(void)
// 
// Library: Visual Studio 2005 Release

int __cdecl UnDecorator::getTypeEncoding(void)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  
  do {
    uVar3 = 0;
    if (*DAT_105890a4 == '_') {
      DAT_105890a4 = DAT_105890a4 + 1;
      uVar3 = 0x4000;
    }
    cVar1 = *DAT_105890a4;
    if (('@' < cVar1) && (cVar1 < '[')) {
      uVar7 = (int)*DAT_105890a4 - 0x41;
      DAT_105890a4 = DAT_105890a4 + 1;
      if ((uVar7 & 1) == 0) {
        uVar3 = uVar3 | 0x8000;
      }
      else {
        uVar3 = uVar3 | 0xa000;
      }
      if (0x17 < (int)uVar7) {
        return uVar3;
      }
      if ((uVar3 & 0x8000) == 0) {
        uVar3 = uVar3 & 0xffff9fff;
      }
      else {
        uVar3 = uVar3 | 0x800;
      }
      uVar6 = uVar7 & 0x18;
      if (uVar6 == 0) {
        if ((uVar3 & 0x8000) == 0) {
          uVar3 = uVar3 | 0x800;
        }
        else {
          uVar3 = uVar3 | 0x40;
        }
      }
      else if (uVar6 == 8) {
        if ((uVar3 & 0x8000) == 0) {
          uVar3 = uVar3 & 0xfffff7ff | 0x1000;
        }
        else {
          uVar3 = uVar3 | 0x80;
        }
      }
      else {
        if (uVar6 != 0x10) {
          return 0xffff;
        }
        if ((uVar3 & 0x8000) == 0) {
          uVar3 = uVar3 & 0xffffe7ff;
        }
      }
      uVar7 = uVar7 & 6;
      if (uVar7 == 0) {
        return uVar3;
      }
      if (uVar7 == 2) {
        if ((uVar3 & 0x8000) == 0) {
          return uVar3 & 0xffff9fff;
        }
        return uVar3 | 0x200;
      }
      if (uVar7 == 4) {
        return uVar3 | 0x100;
      }
      if (uVar7 == 6) {
        return uVar3 | 0x400;
      }
      return 0xffff;
    }
    if (cVar1 != '$') {
      cVar1 = *DAT_105890a4;
      if ((cVar1 < '0') || ('8' < cVar1)) {
        if (cVar1 == '9') {
          DAT_105890a4 = DAT_105890a4 + 1;
          return 0xfffd;
        }
        return (cVar1 != '\0') + 0xfffe;
      }
      DAT_105890a4 = DAT_105890a4 + 1;
      switch(cVar1) {
      case '0':
        return 0x800;
      case '1':
        return 0x1000;
      case '2':
        return 0;
      case '3':
        return 0x4000;
      case '4':
        return 0x2000;
      case '5':
        return 0x6000;
      case '6':
        return 0x6800;
      case '7':
        return 0x7000;
      case '8':
        return 0x7800;
      default:
        return 0xffff;
      }
    }
    bVar2 = false;
    pcVar4 = DAT_105890a4 + 1;
    cVar1 = *pcVar4;
    if ('B' < cVar1) {
      if (cVar1 == 'C') {
        uVar3 = 0x7c00;
      }
      else if (cVar1 == 'D') {
        uVar3 = uVar3 | 0x9100;
      }
      else if (cVar1 == 'E') {
        uVar3 = uVar3 | 0x9200;
      }
      else {
        if (cVar1 != 'R') {
          DAT_105890a4 = pcVar4;
          return 0xffff;
        }
        DAT_105890a4 = DAT_105890a4 + 2;
        bVar2 = true;
LAB_1033a92a:
        if (bVar2) {
          uVar3 = uVar3 | 0x8e00;
        }
        else {
          uVar3 = uVar3 | 0x8d00;
        }
        if (((int)*DAT_105890a4 - 0x30U & 1) != 0) {
          uVar3 = uVar3 | 0x2000;
        }
        uVar7 = (int)*DAT_105890a4 - 0x30U & 6;
        pcVar4 = DAT_105890a4;
        if (uVar7 == 0) {
          if ((uVar3 & 0x8000) == 0) {
            uVar3 = uVar3 | 0x800;
          }
          else {
            uVar3 = uVar3 | 0x40;
          }
        }
        else if (uVar7 == 2) {
          if ((uVar3 & 0x8000) == 0) {
            uVar3 = uVar3 & 0xfffff7ff | 0x1000;
          }
          else {
            uVar3 = uVar3 | 0x80;
          }
        }
        else {
          if (uVar7 != 4) {
            return 0xffff;
          }
          if ((uVar3 & 0x8000) == 0) {
            uVar3 = uVar3 & 0xffffe7ff;
          }
        }
      }
      goto switchD_1033a788_caseD_47;
    }
    if (cVar1 == 'B') {
      uVar3 = uVar3 | 0x9800;
      goto switchD_1033a788_caseD_47;
    }
    if (cVar1 == '\0') {
      uVar3 = 0xfffe;
      goto switchD_1033a788_caseD_47;
    }
    if (cVar1 != '$') {
      if (cVar1 < '0') {
        DAT_105890a4 = pcVar4;
        return 0xffff;
      }
      DAT_105890a4 = pcVar4;
      if (cVar1 < '6') goto LAB_1033a92a;
      if (cVar1 != 'A') {
        return 0xffff;
      }
      uVar3 = uVar3 | 0x9000;
switchD_1033a788_caseD_47:
      DAT_105890a4 = pcVar4 + 1;
      return uVar3;
    }
    pcVar5 = pcVar4;
    if (DAT_105890a4[2] == 'P') {
      pcVar5 = DAT_105890a4 + 2;
    }
    pcVar4 = pcVar5 + 1;
    switch(pcVar5[1]) {
    case 'F':
    case 'H':
    case 'L':
    case 'M':
    case 'Q':
      DAT_105890a4 = pcVar5 + 2;
      break;
    default:
      goto switchD_1033a788_caseD_47;
    case 'J':
    case 'N':
    case 'O':
      pcVar4 = pcVar5 + 2;
      cVar1 = *pcVar4;
      if (('/' < cVar1) && (cVar1 < ':')) {
        DAT_105890a4 = pcVar5 + cVar1 + -0x2d;
        uVar3 = getTypeEncoding();
        return uVar3 | 0x10000;
      }
      uVar3 = 0xffff;
      goto switchD_1033a788_caseD_47;
    }
  } while( true );
}



// Library Function - Single Match
//  public: static char const * __cdecl UnDecorator::UScore(enum Tokens)
// 
// Library: Visual Studio 2005 Release

char * __cdecl UnDecorator::UScore(Tokens param_1)

{
  char *pcVar1;
  
  pcVar1 = (&PTR_s___based__1047fa60)[param_1];
  if ((~DAT_105890b4 & 1) == 0) {
    pcVar1 = pcVar1 + 2;
  }
  return pcVar1;
}



// Library Function - Single Match
//  public: void * __thiscall HeapManager::getMemory(unsigned int,int)
// 
// Library: Visual Studio 2005 Release

void * __thiscall HeapManager::getMemory(HeapManager *this,uint param_1,int param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = param_1 + 7 & 0xfffffff8;
  if (param_2 != 0) {
    pvVar1 = (void *)(**(code **)this)(uVar3);
    return pvVar1;
  }
  if (uVar3 == 0) {
    uVar3 = 8;
  }
  if (*(uint *)(this + 0x10) < uVar3) {
    if (uVar3 < 0x1001) {
      puVar2 = getMemory((HeapManager *)&DAT_10589084,0x1004,1);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        *puVar2 = 0;
      }
      if (puVar2 != (undefined4 *)0x0) {
        if (*(undefined4 **)(this + 0xc) == (undefined4 *)0x0) {
          *(undefined4 **)(this + 8) = puVar2;
        }
        else {
          **(undefined4 **)(this + 0xc) = puVar2;
        }
        *(undefined4 **)(this + 0xc) = puVar2;
        *(uint *)(this + 0x10) = 0x1000 - uVar3;
        goto LAB_1033ac02;
      }
    }
    pvVar1 = (void *)0x0;
  }
  else {
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) - uVar3;
LAB_1033ac02:
    pvVar1 = (void *)(*(int *)(this + 0xc) + 4 + *(int *)(this + 0x10));
  }
  return pvVar1;
}



// Library Function - Single Match
//  public: __thiscall DName::DName(class DName const &)
// 
// Library: Visual Studio 2005 Release

void __thiscall DName::DName(DName *this,DName *param_1)

{
  uint uVar1;
  
  *(uint *)(this + 4) =
       *(uint *)(this + 4) ^ ((*(int *)(param_1 + 4) << 0x1c) >> 0x1c ^ *(uint *)(this + 4)) & 0xf;
  uVar1 = (*(uint *)(param_1 + 4) ^ *(uint *)(this + 4)) & 0x10 ^ *(uint *)(this + 4);
  *(uint *)(this + 4) = uVar1;
  uVar1 = (*(uint *)(param_1 + 4) ^ uVar1) & 0x20 ^ uVar1;
  *(uint *)(this + 4) = uVar1;
  uVar1 = (*(uint *)(param_1 + 4) ^ uVar1) & 0x40 ^ uVar1;
  *(uint *)(this + 4) = uVar1;
  uVar1 = (*(uint *)(param_1 + 4) ^ uVar1) & 0x80 ^ uVar1;
  *(uint *)(this + 4) = uVar1;
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(uint *)(this + 4) = *(uint *)(this + 4) ^ (uVar1 ^ *(uint *)(param_1 + 4)) & 0x100;
  uVar1 = (*(uint *)(param_1 + 4) ^ *(uint *)(this + 4)) & 0x200 ^ *(uint *)(this + 4);
  *(uint *)(this + 4) = uVar1;
  uVar1 = (*(uint *)(param_1 + 4) ^ uVar1) & 0x400 ^ uVar1;
  *(uint *)(this + 4) = uVar1;
  *(uint *)(this + 4) = (*(uint *)(param_1 + 4) ^ uVar1) & 0x800 ^ uVar1;
  return;
}



// Library Function - Single Match
//  public: class DName & __thiscall DName::operator=(class DName const &)
// 
// Library: Visual Studio 2005 Release

DName * __thiscall DName::operator=(DName *this,DName *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 4);
  iVar1 = (int)(uVar2 << 0x1c) >> 0x1c;
  if ((iVar1 == 0) || (iVar1 == 2)) {
    uVar2 = ((*(int *)(param_1 + 4) << 0x1c) >> 0x1c ^ uVar2) & 0xf ^ uVar2;
    *(uint *)(this + 4) = uVar2;
    uVar2 = (*(uint *)(param_1 + 4) ^ uVar2) & 0x10 ^ uVar2;
    *(uint *)(this + 4) = uVar2;
    uVar2 = (*(uint *)(param_1 + 4) ^ uVar2) & 0x20 ^ uVar2;
    *(uint *)(this + 4) = uVar2;
    uVar2 = (*(uint *)(param_1 + 4) ^ uVar2) & 0x40 ^ uVar2;
    *(uint *)(this + 4) = uVar2;
    uVar2 = (*(uint *)(param_1 + 4) ^ uVar2) & 0x80 ^ uVar2;
    *(uint *)(this + 4) = uVar2;
    *(uint *)(this + 4) = (*(uint *)(param_1 + 4) ^ uVar2) & 0x800 ^ uVar2;
    *(undefined4 *)this = *(undefined4 *)param_1;
  }
  return this;
}



// Library Function - Single Match
//  public: class DName const & __thiscall Replicator::operator[](int)const 
// 
// Library: Visual Studio 2005 Release

DName * __thiscall Replicator::operator[](Replicator *this,int param_1)

{
  DName *pDVar1;
  
  if ((uint)param_1 < 10) {
    if ((*(int *)this == -1) || (*(int *)this < param_1)) {
      pDVar1 = (DName *)(this + 0x34);
    }
    else {
      pDVar1 = *(DName **)(this + param_1 * 4 + 4);
    }
  }
  else {
    pDVar1 = (DName *)(this + 0x2c);
  }
  return pDVar1;
}



// Library Function - Single Match
//  public: class DNameNode & __thiscall DNameNode::operator+=(class DNameNode *)
// 
// Library: Visual Studio 2005 Release

DNameNode * __thiscall DNameNode::operator+=(DNameNode *this,DNameNode *param_1)

{
  int iVar1;
  
  if (param_1 != (DNameNode *)0x0) {
    iVar1 = *(int *)(this + 4);
    if (iVar1 == 0) {
      *(DNameNode **)(this + 4) = param_1;
    }
    else {
      while (*(int *)(iVar1 + 4) != 0) {
        iVar1 = *(int *)(iVar1 + 4);
      }
      *(DNameNode **)(iVar1 + 4) = param_1;
    }
  }
  return this;
}



undefined4 FUN_1033ad77(void)

{
  return 1;
}



undefined1 __fastcall FUN_1033ad7b(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}



undefined1 * __thiscall FUN_1033ad7f(int param_1,undefined1 *param_2,int param_3)

{
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    param_2 = (undefined1 *)0x0;
  }
  else {
    *param_2 = *(undefined1 *)(param_1 + 8);
  }
  return param_2;
}



// Library Function - Single Match
//  public: __thiscall pDNameNode::pDNameNode(class DName *)
// 
// Library: Visual Studio 2005 Release

void __thiscall pDNameNode::pDNameNode(pDNameNode *this,DName *param_1)

{
  int iVar1;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = vftable;
  if ((param_1 != (DName *)0x0) &&
     ((iVar1 = (*(int *)(param_1 + 4) << 0x1c) >> 0x1c, iVar1 == 1 || (iVar1 == 3)))) {
    param_1 = (DName *)0x0;
  }
  *(DName **)(this + 8) = param_1;
  return;
}



// Library Function - Single Match
//  public: __thiscall DNameStatusNode::DNameStatusNode(enum DNameStatus)
// 
// Library: Visual Studio 2005 Release

void __thiscall DNameStatusNode::DNameStatusNode(DNameStatusNode *this,DNameStatus param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = vftable;
  *(DNameStatus *)(this + 8) = param_1;
  if (param_1 == 2) {
    uVar1 = 4;
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(this + 0xc) = uVar1;
  return;
}



undefined4 __fastcall FUN_1033adee(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



byte __fastcall FUN_1033adf2(int param_1)

{
  return (*(int *)(param_1 + 8) != 2) - 1U & 0x20;
}



// Library Function - Single Match
//  char * __cdecl und_strncpy(char *,char const *,unsigned int)
// 
// Library: Visual Studio 2005 Release

char * __cdecl und_strncpy(char *param_1,char *param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  char *in_EDX;
  
  pcVar2 = param_1;
  for (; (param_2 != (char *)0x0 && (cVar1 = *in_EDX, *pcVar2 = cVar1, cVar1 != '\0'));
      in_EDX = in_EDX + 1) {
    pcVar2 = pcVar2 + 1;
    param_2 = param_2 + -1;
  }
  return param_1;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getDataIndirectType(void)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getDataIndirectType(void)

{
  DName *in_stack_00000004;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = local_8 & 0xfffff000;
  local_10 = local_10 & 0xfffff000;
  local_c = 0;
  local_14 = 0;
  getDataIndirectType(in_stack_00000004,(char)&local_14,(DName *)0x0,(int)&local_c);
  return in_stack_00000004;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getThisType(void)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getThisType(void)

{
  DName *in_stack_00000004;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = local_8 & 0xfffff000;
  local_10 = local_10 & 0xfffff000;
  local_c = 0;
  local_14 = 0;
  getDataIndirectType(in_stack_00000004,(char)&local_14,(DName *)0x0,(int)&local_c);
  return in_stack_00000004;
}



// Library Function - Single Match
//  public: __thiscall DName::DName(class DName *)
// 
// Library: Visual Studio 2005 Release

DName * __thiscall DName::DName(DName *this,DName *param_1)

{
  pDNameNode *this_00;
  int iVar1;
  
  if (param_1 == (DName *)0x0) {
    *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffffff0;
    *(undefined4 *)this = 0;
  }
  else {
    this_00 = HeapManager::getMemory((HeapManager *)&DAT_10589084,0xc,0);
    if (this_00 == (pDNameNode *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = pDNameNode::pDNameNode(this_00,param_1);
    }
    *(int *)this = iVar1;
    *(uint *)(this + 4) =
         *(uint *)(this + 4) ^ ((-(uint)(iVar1 != 0) & 0xfffffffd) + 3 ^ *(uint *)(this + 4)) & 0xf;
  }
  *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffff00f;
  return this;
}



// Library Function - Single Match
//  public: __thiscall DName::DName(enum DNameStatus)
// 
// Library: Visual Studio 2005 Release

DName * __thiscall DName::DName(DName *this,DNameStatus param_1)

{
  DNameStatus DVar1;
  DNameStatusNode *this_00;
  int iVar2;
  
  if ((param_1 == 1) || (param_1 == 3)) {
    DVar1 = param_1;
  }
  else {
    DVar1 = 0;
  }
  *(DNameStatus *)(this + 4) =
       *(DNameStatus *)(this + 4) ^ (*(DNameStatus *)(this + 4) ^ DVar1) & 0xf;
  this_00 = HeapManager::getMemory((HeapManager *)&DAT_10589084,0x10,0);
  if (this_00 == (DNameStatusNode *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = DNameStatusNode::DNameStatusNode(this_00,param_1);
  }
  *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffff00f;
  *(int *)this = iVar2;
  if (iVar2 == 0) {
    *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffffff3 | 3;
  }
  return this;
}



// Library Function - Single Match
//  public: int __thiscall DName::isValid(void)const 
// 
// Library: Visual Studio 2005 Release

int __thiscall DName::isValid(DName *this)

{
  int iVar1;
  
  iVar1 = (*(int *)(this + 4) << 0x1c) >> 0x1c;
  if ((iVar1 == 0) || (iVar1 == 2)) {
    return 1;
  }
  return 0;
}



// Library Function - Single Match
//  public: int __thiscall DName::isEmpty(void)const 
// 
// Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release

int __thiscall DName::isEmpty(DName *this)

{
  int iVar1;
  
  if (*(int *)this != 0) {
    iVar1 = isValid(this);
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 1;
}



// Library Function - Single Match
//  public: int __thiscall DName::isUDC(void)const 
// 
// Library: Visual Studio 2005 Release

int __thiscall DName::isUDC(DName *this)

{
  int iVar1;
  int extraout_ECX;
  
  iVar1 = isEmpty(this);
  if ((iVar1 == 0) && ((*(byte *)(extraout_ECX + 4) & 0x20) != 0)) {
    return 1;
  }
  return 0;
}



// Library Function - Single Match
//  public: int __thiscall DName::length(void)const 
// 
// Library: Visual Studio 2005 Release

int __thiscall DName::length(DName *this)

{
  int iVar1;
  undefined4 *extraout_ECX;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = isEmpty(this);
  if (iVar1 == 0) {
    for (puVar2 = (undefined4 *)*extraout_ECX; puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      iVar1 = (**(code **)*puVar2)();
      iVar3 = iVar3 + iVar1;
    }
  }
  return iVar3;
}



// Library Function - Single Match
//  public: char __thiscall DName::getLastChar(void)const 
// 
// Library: Visual Studio 2005 Release

char __thiscall DName::getLastChar(DName *this)

{
  char cVar1;
  int iVar2;
  int *extraout_ECX;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)0x0;
  iVar2 = isEmpty(this);
  if ((iVar2 == 0) && (piVar3 = (int *)*extraout_ECX, piVar3 != (int *)0x0)) {
    do {
      iVar2 = (**(code **)*piVar3)();
      if (iVar2 != 0) {
        piVar4 = piVar3;
      }
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)0x0);
    if (piVar4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x1033afd2. Too many branches
                    // WARNING: Treating indirect jump as call
      cVar1 = (**(code **)(*piVar4 + 4))();
      return cVar1;
    }
  }
  return '\0';
}



// Library Function - Single Match
//  public: char * __thiscall DName::getString(char *,int)const 
// 
// Library: Visual Studio 2005 Release

char * __thiscall DName::getString(DName *this,char *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  DName *this_00;
  uint uVar3;
  int *piVar4;
  
  iVar1 = isEmpty(this);
  if (iVar1 == 0) {
    if (param_1 == (char *)0x0) {
      iVar1 = length(this_00);
      uVar3 = iVar1 + 1;
      param_1 = HeapManager::getMemory((HeapManager *)&DAT_10589084,uVar3,0);
      if (param_1 == (char *)0x0) {
        return (char *)0x0;
      }
    }
    else {
      uVar3 = param_2;
    }
    piVar4 = *(int **)this;
    param_2 = (int)param_1;
    while ((piVar4 != (int *)0x0 && (0 < (int)uVar3))) {
      uVar2 = (**(code **)*piVar4)();
      if (uVar2 != 0) {
        if ((int)(uVar3 - uVar2) < 0) {
          uVar2 = uVar3;
        }
        iVar1 = (**(code **)(*piVar4 + 8))(param_2,uVar2);
        if (iVar1 != 0) {
          uVar3 = uVar3 - uVar2;
          param_2 = param_2 + uVar2;
        }
      }
      piVar4 = (int *)piVar4[1];
    }
  }
  else {
    if (param_1 == (char *)0x0) {
      return (char *)0x0;
    }
    param_2 = (int)param_1;
  }
  *(char *)param_2 = '\0';
  return param_1;
}



// Library Function - Single Match
//  public: class DName & __thiscall DName::operator|=(class DName const &)
// 
// Library: Visual Studio 2005 Release

DName * __thiscall DName::operator|=(DName *this,DName *param_1)

{
  uint uVar1;
  int iVar2;
  int extraout_ECX;
  DName *extraout_EDX;
  
  uVar1 = *(uint *)(this + 4);
  if (((byte)uVar1 & 0xf) != 3) {
    iVar2 = isValid(param_1);
    this = extraout_EDX;
    if (iVar2 == 0) {
      *(uint *)(extraout_EDX + 4) =
           ((*(int *)(extraout_ECX + 4) << 0x1c) >> 0x1c ^ uVar1) & 0xf ^ uVar1;
    }
  }
  return this;
}



// Library Function - Single Match
//  public: class DName & __thiscall DName::operator=(enum DNameStatus)
// 
// Library: Visual Studio 2005 Release

DName * __thiscall DName::operator=(DName *this,DNameStatus param_1)

{
  DNameStatus DVar1;
  DNameStatusNode *this_00;
  int iVar2;
  
  if ((param_1 == 1) || (param_1 == 3)) {
    DVar1 = *(DNameStatus *)(this + 4);
    *(undefined4 *)this = 0;
    if (((byte)DVar1 & 0xf) != 3) {
      *(DNameStatus *)(this + 4) = (DVar1 ^ param_1) & 0xf ^ DVar1;
    }
  }
  else {
    iVar2 = (int)(*(uint *)(this + 4) << 0x1c) >> 0x1c;
    if ((iVar2 == 0) || (iVar2 == 2)) {
      *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffff70f;
      this_00 = HeapManager::getMemory((HeapManager *)&DAT_10589084,0x10,0);
      if (this_00 == (DNameStatusNode *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = DNameStatusNode::DNameStatusNode(this_00,param_1);
      }
      *(int *)this = iVar2;
      if (iVar2 == 0) {
        *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffffff3 | 3;
      }
    }
  }
  return this;
}



// Library Function - Single Match
//  public: __thiscall Replicator::Replicator(void)
// 
// Library: Visual Studio 2005 Release

Replicator * __thiscall Replicator::Replicator(Replicator *this)

{
  DName::DName((DName *)(this + 0x2c),3);
  DName::DName((DName *)(this + 0x34),1);
  *(undefined4 *)this = 0xffffffff;
  return this;
}



// Library Function - Single Match
//  public: class Replicator & __thiscall Replicator::operator+=(class DName const &)
// 
// Library: Visual Studio 2005 Release

Replicator * __thiscall Replicator::operator+=(Replicator *this,DName *param_1)

{
  int iVar1;
  DName *this_00;
  
  if (*(int *)this != 9) {
    iVar1 = DName::isEmpty(param_1);
    if (iVar1 == 0) {
      this_00 = HeapManager::getMemory((HeapManager *)&DAT_10589084,8,0);
      if (this_00 == (DName *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = DName::DName(this_00,param_1);
      }
      if (iVar1 != 0) {
        *(int *)this = *(int *)this + 1;
        *(int *)(this + *(int *)this * 4 + 4) = iVar1;
      }
    }
  }
  return this;
}



// Library Function - Single Match
//  public: class DNameNode * __thiscall DNameNode::clone(void)
// 
// Library: Visual Studio 2005 Release

DNameNode * __thiscall DNameNode::clone(DNameNode *this)

{
  pDNameNode *this_00;
  DName *pDVar1;
  DNameNode *pDVar2;
  
  this_00 = HeapManager::getMemory((HeapManager *)&DAT_10589084,0xc,0);
  if (this_00 == (pDNameNode *)0x0) {
    pDVar2 = (DNameNode *)0x0;
  }
  else {
    pDVar1 = HeapManager::getMemory((HeapManager *)&DAT_10589084,8,0);
    if (pDVar1 == (DName *)0x0) {
      pDVar1 = (DName *)0x0;
    }
    else {
      *(uint *)(pDVar1 + 4) = *(uint *)(pDVar1 + 4) & 0xfffff000;
      *(DNameNode **)pDVar1 = this;
    }
    pDVar2 = (DNameNode *)pDNameNode::pDNameNode(this_00,pDVar1);
  }
  return pDVar2;
}



// Library Function - Single Match
//  public: __thiscall pcharNode::pcharNode(char const *,int)
// 
// Library: Visual Studio 2005 Release

pcharNode * __thiscall pcharNode::pcharNode(pcharNode *this,char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  uint unaff_EDI;
  
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = vftable;
  if (param_2 == 0) {
    if (param_1 == (char *)0x0) goto LAB_1033b224;
    param_2 = 0;
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      param_2 = param_2 + 1;
      cVar1 = *(char *)(param_2 + (int)param_1);
    }
    if ((char *)param_2 == (char *)0x0) goto LAB_1033b224;
  }
  if (param_1 != (char *)0x0) {
    pcVar2 = HeapManager::getMemory((HeapManager *)&DAT_10589084,param_2,0);
    *(char **)(this + 8) = pcVar2;
    *(int *)(this + 0xc) = param_2;
    if (pcVar2 == (char *)0x0) {
      return this;
    }
    und_strncpy(pcVar2,(char *)param_2,unaff_EDI);
    return this;
  }
LAB_1033b224:
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}



undefined4 __fastcall FUN_1033b232(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(*(int *)(param_1 + 8) + -1 + iVar1));
}



// Library Function - Single Match
//  public: virtual char * __thiscall pcharNode::getString(char *,int)const 
// 
// Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release

char * __thiscall pcharNode::getString(pcharNode *this,char *param_1,int param_2)

{
  char *pcVar1;
  uint unaff_retaddr;
  
  if ((int)*(char **)(this + 0xc) < param_2) {
    param_2 = (int)*(char **)(this + 0xc);
  }
  pcVar1 = (char *)0x0;
  if (((*(int *)(this + 8) != 0) && (param_1 != (char *)0x0)) && ((char *)param_2 != (char *)0x0)) {
    pcVar1 = und_strncpy(param_1,(char *)param_2,unaff_retaddr);
  }
  return pcVar1;
}



// Library Function - Single Match
//  public: virtual int __thiscall pDNameNode::length(void)const 
// 
// Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release

int __thiscall pDNameNode::length(pDNameNode *this)

{
  int iVar1;
  
  if (*(DName **)(this + 8) == (DName *)0x0) {
    return 0;
  }
  iVar1 = DName::length(*(DName **)(this + 8));
  return iVar1;
}



// Library Function - Single Match
//  public: virtual char __thiscall pDNameNode::getLastChar(void)const 
// 
// Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release

char __thiscall pDNameNode::getLastChar(pDNameNode *this)

{
  char cVar1;
  
  if (*(DName **)(this + 8) == (DName *)0x0) {
    return '\0';
  }
  cVar1 = DName::getLastChar(*(DName **)(this + 8));
  return cVar1;
}



// Library Function - Single Match
//  public: virtual char * __thiscall pDNameNode::getString(char *,int)const 
// 
// Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release

char * __thiscall pDNameNode::getString(pDNameNode *this,char *param_1,int param_2)

{
  char *pcVar1;
  
  if (((*(DName **)(this + 8) == (DName *)0x0) || (param_1 == (char *)0x0)) || (param_2 == 0)) {
    return (char *)0x0;
  }
  pcVar1 = DName::getString(*(DName **)(this + 8),param_1,param_2);
  return pcVar1;
}



// Library Function - Single Match
//  public: virtual char * __thiscall DNameStatusNode::getString(char *,int)const 
// 
// Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release

char * __thiscall DNameStatusNode::getString(DNameStatusNode *this,char *param_1,int param_2)

{
  char *pcVar1;
  uint unaff_retaddr;
  
  if ((int)*(char **)(this + 0xc) < param_2) {
    param_2 = (int)*(char **)(this + 0xc);
  }
  pcVar1 = (char *)0x0;
  if (((*(int *)(this + 8) == 2) && (param_1 != (char *)0x0)) && ((char *)param_2 != (char *)0x0)) {
    pcVar1 = und_strncpy(param_1,(char *)param_2,unaff_retaddr);
  }
  return pcVar1;
}



// Library Function - Single Match
//  public: __thiscall UnDecorator::UnDecorator(char *,char const *,int,char *
// (__cdecl*)(long),unsigned long)
// 
// Library: Visual Studio 2005 Release

UnDecorator * __thiscall
UnDecorator::UnDecorator
          (UnDecorator *this,char *param_1,char *param_2,int param_3,_func_char_ptr_long *param_4,
          ulong param_5)

{
  Replicator::Replicator((Replicator *)this);
  Replicator::Replicator((Replicator *)(this + 0x3c));
  DAT_105890a8 = param_2;
  DAT_105890a4 = param_2;
  if (param_1 == (char *)0x0) {
    DAT_105890ac = (char *)0x0;
    DAT_105890b0 = 0;
  }
  else {
    DAT_105890b0 = param_3 + -1;
    DAT_105890ac = param_1;
  }
  DAT_105890b4 = param_5;
  DAT_1058909c = (Replicator *)(this + 0x3c);
  DAT_105890b8 = param_4;
  DAT_10589098 = this;
  DAT_105890bc = 0;
  return this;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getReturnType(class DName *)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getReturnType(DName *param_1)

{
  DName *in_stack_00000008;
  
  if (*DAT_105890a4 == '@') {
    DAT_105890a4 = DAT_105890a4 + 1;
    DName::DName(param_1,in_stack_00000008);
  }
  else {
    getDataType(param_1);
  }
  return param_1;
}



// Library Function - Single Match
//  public: class DName & __thiscall DName::operator+=(enum DNameStatus)
// 
// Library: Visual Studio 2005 Release

DName * __thiscall DName::operator+=(DName *this,DNameStatus param_1)

{
  int iVar1;
  DNameStatusNode *this_00;
  DNameNode *pDVar2;
  DNameNode *this_01;
  DName *this_02;
  
  iVar1 = isEmpty(this);
  if (((iVar1 != 0) || (param_1 == 1)) || (param_1 == 3)) {
    operator=(this_02,param_1);
    return this;
  }
  this_00 = HeapManager::getMemory((HeapManager *)&DAT_10589084,0x10,0);
  if (this_00 == (DNameStatusNode *)0x0) {
    pDVar2 = (DNameNode *)0x0;
  }
  else {
    pDVar2 = (DNameNode *)DNameStatusNode::DNameStatusNode(this_00,param_1);
  }
  if (pDVar2 == (DNameNode *)0x0) {
    *(undefined4 *)this = 0;
  }
  else {
    this_01 = DNameNode::clone(*(DNameNode **)this);
    *(DNameNode **)this = this_01;
    if (this_01 == (DNameNode *)0x0) goto LAB_1033b3e3;
    DNameNode::operator+=(this_01,pDVar2);
  }
  if (*(int *)this != 0) {
    return this;
  }
LAB_1033b3e3:
  *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffffff3 | 3;
  return this;
}



// Library Function - Single Match
//  private: void __thiscall DName::doPchar(char const *,int)
// 
// Library: Visual Studio 2005 Release

void __thiscall DName::doPchar(DName *this,char *param_1,int param_2)

{
  char cVar1;
  pcharNode *this_00;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *(uint *)(this + 4);
  iVar4 = (int)(uVar3 << 0x1c) >> 0x1c;
  if (iVar4 == 1) {
    return;
  }
  if (iVar4 == 3) {
    return;
  }
  if (*(int *)this != 0) {
    operator=(this,3);
    return;
  }
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    uVar3 = uVar3 & 0xfffffff1 | 1;
    goto LAB_1033b49b;
  }
  if (param_2 != 0) {
    if (param_2 == 1) {
      puVar2 = HeapManager::getMemory((HeapManager *)&DAT_10589084,0xc,0);
      if (puVar2 == (undefined4 *)0x0) goto LAB_1033b467;
      cVar1 = *param_1;
      puVar2[1] = 0;
      *puVar2 = charNode::vftable;
      *(char *)(puVar2 + 2) = cVar1;
    }
    else {
      this_00 = HeapManager::getMemory((HeapManager *)&DAT_10589084,0x10,0);
      if (this_00 == (pcharNode *)0x0) {
LAB_1033b467:
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)pcharNode::pcharNode(this_00,param_1,param_2);
      }
    }
    *(undefined4 **)this = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      return;
    }
    uVar3 = *(uint *)(this + 4);
  }
  uVar3 = uVar3 & 0xfffffff3 | 3;
LAB_1033b49b:
  *(uint *)(this + 4) = uVar3;
  return;
}



// Library Function - Single Match
//  public: __thiscall DName::DName(char)
// 
// Library: Visual Studio 2005 Release

DName * __thiscall DName::DName(DName *this,char param_1)

{
  *(undefined4 *)this = 0;
  *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffff000;
  if (param_1 != '\0') {
    doPchar(this,&param_1,1);
  }
  return this;
}



// Library Function - Single Match
//  public: __thiscall DName::DName(char const *)
// 
// Library: Visual Studio 2005 Release

DName * __thiscall DName::DName(DName *this,char *param_1)

{
  char cVar1;
  int iVar2;
  
  *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffff000;
  *(undefined4 *)this = 0;
  if (param_1 != (char *)0x0) {
    iVar2 = 0;
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      iVar2 = iVar2 + 1;
      cVar1 = param_1[iVar2];
    }
    doPchar(this,param_1,iVar2);
  }
  return this;
}



// Library Function - Single Match
//  public: __thiscall DName::DName(char const * &,char)
// 
// Library: Visual Studio 2005 Release

DName * __thiscall DName::DName(DName *this,char **param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  
  *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffff000;
  uVar4 = *(uint *)(this + 4);
  iVar6 = 0;
  *(undefined4 *)this = 0;
  pcVar3 = *param_1;
  if (pcVar3 == (char *)0x0) {
LAB_1033b5a4:
    uVar4 = uVar4 & 0xfffffff1 | 1;
  }
  else {
    if (*pcVar3 != '\0') {
      do {
        bVar1 = **param_1;
        if (bVar1 == param_2) break;
        if (((((((bVar1 != 0x5f) && (bVar1 != 0x24)) && (bVar1 != 0x3c)) &&
              (((bVar1 != 0x3e && (bVar1 != 0x2d)) && (((char)bVar1 < 'a' || ('z' < (char)bVar1)))))
              ) && (((char)bVar1 < 'A' || ('Z' < (char)bVar1)))) &&
            (((char)bVar1 < '0' || ('9' < (char)bVar1)))) &&
           (((bVar1 < 0x80 || (bVar1 == 0xff)) && ((DAT_105890b4 & 0x10000) == 0)))) {
          uVar4 = *(uint *)(this + 4);
          goto LAB_1033b5a4;
        }
        iVar6 = iVar6 + 1;
        pbVar5 = (byte *)(*param_1 + 1);
        *param_1 = (char *)pbVar5;
      } while (*pbVar5 != 0);
      doPchar(this,pcVar3,iVar6);
      cVar2 = **param_1;
      if (cVar2 != '\0') {
        *param_1 = *param_1 + 1;
        if (cVar2 == param_2) {
          *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffffff0;
          return this;
        }
        uVar4 = *(uint *)(this + 4) & 0xfffffff3 | 3;
        *(undefined4 *)this = 0;
        goto LAB_1033b5aa;
      }
      uVar4 = *(uint *)(this + 4);
      if ((uVar4 & 0xf) != 0) {
        return this;
      }
    }
    uVar4 = uVar4 & 0xfffffff2 | 2;
  }
LAB_1033b5aa:
  *(uint *)(this + 4) = uVar4;
  return this;
}



// Library Function - Single Match
//  public: __thiscall DName::DName(unsigned __int64)
// 
// Library: Visual Studio 2005 Release

void __thiscall DName::DName(DName *this,__uint64 param_1)

{
  char extraout_CL;
  char *pcVar1;
  char local_d [5];
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_d + 9);
  *(undefined4 *)this = 0;
  *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffff000;
  pcVar1 = local_d + 1;
  local_d[1] = 0;
  do {
    pcVar1 = pcVar1 + -1;
    param_1 = __aulldvrm(param_1,10,0);
    *pcVar1 = extraout_CL + '0';
  } while (param_1 != 0);
  doPchar(this,pcVar1,(int)(local_d + (1 - (int)pcVar1)));
  __security_check_cookie(local_8 ^ (uint)(local_d + 9));
  return;
}



void __thiscall FUN_1033b634(DName *param_1,int param_2,int param_3)

{
  bool bVar1;
  char extraout_CL;
  char *pcVar2;
  char *pcVar3;
  longlong lVar4;
  char local_d [5];
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_d + 9);
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffff000;
  pcVar3 = local_d + 2;
  *(undefined4 *)param_1 = 0;
  local_d[2] = 0;
  bVar1 = false;
  lVar4 = CONCAT44(param_3,param_2);
  if ((param_3 < 1) && (lVar4 = CONCAT44(param_3,param_2), param_3 < 0)) {
    bVar1 = true;
    lVar4 = CONCAT44(-(param_3 + (uint)(param_2 != 0)),-param_2);
  }
  do {
    pcVar2 = pcVar3;
    pcVar3 = pcVar2 + -1;
    lVar4 = __aulldvrm(lVar4,10,0);
    *pcVar3 = extraout_CL + '0';
  } while (lVar4 != 0);
  if (bVar1) {
    pcVar3 = pcVar2 + -2;
    *pcVar3 = '-';
  }
  DName::doPchar(param_1,pcVar3,(int)(local_d + (2 - (int)pcVar3)));
  __security_check_cookie(local_8 ^ (uint)(local_d + 9));
  return;
}



// Library Function - Single Match
//  public: class DName __thiscall DName::operator+(enum DNameStatus)const 
// 
// Library: Visual Studio 2005 Release

DNameStatus __thiscall DName::operator+(DName *this,DNameStatus param_1)

{
  int iVar1;
  DName *this_00;
  DNameStatus in_stack_00000008;
  
  DName((DName *)param_1,this);
  iVar1 = isEmpty((DName *)param_1);
  if (iVar1 == 0) {
    operator+=(this_00,in_stack_00000008);
  }
  else {
    operator=(this_00,in_stack_00000008);
  }
  return param_1;
}



// Library Function - Single Match
//  public: class DName & __thiscall DName::operator+=(class DName const &)
// 
// Library: Visual Studio 2005 Release

DName * __thiscall DName::operator+=(DName *this,DName *param_1)

{
  int iVar1;
  DNameNode *this_00;
  DName *this_01;
  
  iVar1 = isEmpty(param_1);
  if (iVar1 == 0) {
    iVar1 = isEmpty(this);
    if (iVar1 == 0) {
      this_00 = DNameNode::clone(*(DNameNode **)this);
      *(DNameNode **)this = this_00;
      if (this_00 == (DNameNode *)0x0) {
        *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffffff3 | 3;
      }
      else {
        DNameNode::operator+=(this_00,*(DNameNode **)param_1);
      }
    }
    else {
      operator=(this_01,param_1);
    }
  }
  else {
    operator+=(this,(*(int *)(param_1 + 4) << 0x1c) >> 0x1c);
  }
  return this;
}



// Library Function - Single Match
//  public: class DName & __thiscall DName::operator=(char)
// 
// Library: Visual Studio 2005 Release

DName * __thiscall DName::operator=(DName *this,char param_1)

{
  *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffff70f;
  doPchar(this,&param_1,1);
  return this;
}



// Library Function - Single Match
//  public: class DName & __thiscall DName::operator=(char const *)
// 
// Library: Visual Studio 2005 Release

DName * __thiscall DName::operator=(DName *this,char *param_1)

{
  char cVar1;
  int iVar2;
  
  *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffff70f;
  iVar2 = 0;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    iVar2 = iVar2 + 1;
    cVar1 = param_1[iVar2];
  }
  doPchar(this,param_1,iVar2);
  return this;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getCallingConvention(void)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getCallingConvention(void)

{
  uint uVar1;
  char *pcVar2;
  uint in_ECX;
  DName *in_stack_00000004;
  Tokens TVar3;
  DNameStatus DVar4;
  undefined4 local_c;
  uint local_8;
  
  if (*DAT_105890a4 == '\0') {
    DVar4 = 2;
  }
  else {
    uVar1 = (int)*DAT_105890a4 - 0x41;
    DAT_105890a4 = DAT_105890a4 + 1;
    if (uVar1 < 0xd) {
      local_c = 0;
      local_8 = in_ECX & 0xfffff000;
      if ((~(DAT_105890b4 >> 1) & 1) != 0) {
        uVar1 = uVar1 & 0xfffffffe;
        if (uVar1 == 0) {
          TVar3 = 1;
        }
        else if (uVar1 == 2) {
          TVar3 = 2;
        }
        else if (uVar1 == 4) {
          TVar3 = 4;
        }
        else if (uVar1 == 6) {
          TVar3 = 3;
        }
        else if (uVar1 == 8) {
          TVar3 = 5;
        }
        else {
          if (uVar1 != 0xc) goto LAB_1033b825;
          TVar3 = 6;
        }
        pcVar2 = UScore(TVar3);
        DName::operator=((DName *)&local_c,pcVar2);
      }
LAB_1033b825:
      DName::DName(in_stack_00000004,(DName *)&local_c);
      return in_stack_00000004;
    }
    DVar4 = 1;
  }
  DName::DName(in_stack_00000004,DVar4);
  return in_stack_00000004;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getVCallThunkType(void)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getVCallThunkType(void)

{
  DName *in_stack_00000004;
  DNameStatus DVar1;
  
  if (*DAT_105890a4 == '\0') {
    DVar1 = 2;
  }
  else {
    if (*DAT_105890a4 == 'A') {
      DAT_105890a4 = DAT_105890a4 + 1;
      DName::DName(in_stack_00000004,"{flat}");
      return in_stack_00000004;
    }
    DVar1 = 1;
  }
  DName::DName(in_stack_00000004,DVar1);
  return in_stack_00000004;
}



// Library Function - Single Match
//  public: class DName __thiscall DName::operator+(class DName const &)const 
// 
// Library: Visual Studio 2005 Release

DName * __thiscall DName::operator+(DName *this,DName *param_1)

{
  int iVar1;
  DName *this_00;
  DName *extraout_ECX;
  DName *in_stack_00000008;
  
  DName(param_1,this);
  iVar1 = isEmpty(param_1);
  if (iVar1 == 0) {
    iVar1 = isEmpty(in_stack_00000008);
    if (iVar1 == 0) {
      operator+=(param_1,extraout_ECX);
    }
    else {
      operator+=(param_1,(*(int *)(extraout_ECX + 4) << 0x1c) >> 0x1c);
    }
  }
  else {
    operator=(this_00,in_stack_00000008);
  }
  return param_1;
}



// Library Function - Single Match
//  public: class DName & __thiscall DName::operator+=(char)
// 
// Library: Visual Studio 2005 Release

DName * __thiscall DName::operator+=(DName *this,char param_1)

{
  int iVar1;
  DNameNode *pDVar2;
  DName *this_00;
  
  if (param_1 != '\0') {
    iVar1 = isEmpty(this);
    if (iVar1 == 0) {
      pDVar2 = DNameNode::clone(*(DNameNode **)this);
      *(DNameNode **)this = pDVar2;
      if (pDVar2 == (DNameNode *)0x0) {
        *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffffff3 | 3;
      }
      else {
        pDVar2 = HeapManager::getMemory((HeapManager *)&DAT_10589084,0xc,0);
        if (pDVar2 == (DNameNode *)0x0) {
          pDVar2 = (DNameNode *)0x0;
        }
        else {
          *(undefined4 *)(pDVar2 + 4) = 0;
          *(undefined ***)pDVar2 = charNode::vftable;
          pDVar2[8] = (DNameNode)param_1;
        }
        DNameNode::operator+=(*(DNameNode **)this,pDVar2);
      }
    }
    else {
      operator=(this_00,param_1);
    }
  }
  return this;
}



// Library Function - Single Match
//  public: class DName & __thiscall DName::operator+=(char const *)
// 
// Library: Visual Studio 2005 Release

DName * __thiscall DName::operator+=(DName *this,char *param_1)

{
  int iVar1;
  DNameNode *pDVar2;
  pcharNode *this_00;
  DName *this_01;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar1 = isEmpty(this);
    if (iVar1 == 0) {
      pDVar2 = DNameNode::clone(*(DNameNode **)this);
      *(DNameNode **)this = pDVar2;
      if (pDVar2 == (DNameNode *)0x0) {
        *(uint *)(this + 4) = *(uint *)(this + 4) & 0xfffffff3 | 3;
      }
      else {
        this_00 = HeapManager::getMemory((HeapManager *)&DAT_10589084,0x10,0);
        if (this_00 == (pcharNode *)0x0) {
          pDVar2 = (DNameNode *)0x0;
        }
        else {
          pDVar2 = (DNameNode *)pcharNode::pcharNode(this_00,param_1,0);
        }
        DNameNode::operator+=(*(DNameNode **)this,pDVar2);
      }
    }
    else {
      operator=(this_01,param_1);
    }
  }
  return this;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getArgumentList(void)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getArgumentList(void)

{
  char *pcVar1;
  DName *pDVar2;
  uint uVar3;
  DName *in_stack_00000004;
  DName local_18 [8];
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  *(undefined4 *)in_stack_00000004 = 0;
  *(uint *)(in_stack_00000004 + 4) = *(uint *)(in_stack_00000004 + 4) & 0xfffff000;
  local_8 = 1;
  if ((*(uint *)(in_stack_00000004 + 4) & 0xf) == 0) {
    do {
      if (*DAT_105890a4 == '@') {
        return in_stack_00000004;
      }
      if (*DAT_105890a4 == 'Z') {
        return in_stack_00000004;
      }
      if (local_8 == 0) {
        DName::operator+=(in_stack_00000004,',');
      }
      else {
        local_8 = 0;
      }
      pcVar1 = DAT_105890a4;
      if (*DAT_105890a4 == '\0') {
        DName::operator+=(in_stack_00000004,2);
        return in_stack_00000004;
      }
      uVar3 = (int)*DAT_105890a4 - 0x30;
      if (uVar3 < 10) {
        DAT_105890a4 = DAT_105890a4 + 1;
        pDVar2 = Replicator::operator[](DAT_10589098,uVar3);
      }
      else {
        local_10 = 0;
        local_c = local_c & 0xfffff000;
        getPrimaryDataType(local_18);
        if ((1 < (int)DAT_105890a4 - (int)pcVar1) && (*(int *)DAT_10589098 != 9)) {
          Replicator::operator+=(DAT_10589098,local_18);
        }
        pDVar2 = local_18;
      }
      DName::operator+=(in_stack_00000004,pDVar2);
    } while (((byte)in_stack_00000004[4] & 0xf) == 0);
  }
  return in_stack_00000004;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getVdispMapType(class DName const &)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getVdispMapType(DName *param_1)

{
  DName *pDVar1;
  DName *in_stack_00000008;
  
  DName::DName(param_1,in_stack_00000008);
  DName::operator+=(param_1,"{for ");
  pDVar1 = (DName *)getScope();
  DName::operator+=(param_1,pDVar1);
  DName::operator+=(param_1,'}');
  if (*DAT_105890a4 == '@') {
    DAT_105890a4 = DAT_105890a4 + 1;
  }
  return param_1;
}



// Library Function - Single Match
//  class DName __cdecl operator+(char,class DName const &)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl operator+(char param_1,DName *param_2)

{
  DName *this;
  undefined3 in_stack_00000005;
  DName *pDVar1;
  DName local_c [8];
  
  pDVar1 = _param_1;
  this = (DName *)DName::DName(local_c,(char)param_2);
  DName::operator+(this,pDVar1);
  return _param_1;
}



// Library Function - Single Match
//  class DName __cdecl operator+(enum DNameStatus,class DName const &)
// 
// Library: Visual Studio 2005 Release

DNameStatus __cdecl operator+(DNameStatus param_1,DName *param_2)

{
  DName *this;
  DName *pDVar1;
  DName local_c [8];
  
  pDVar1 = (DName *)param_1;
  this = (DName *)DName::DName(local_c,(DNameStatus)param_2);
  DName::operator+(this,pDVar1);
  return param_1;
}



// Library Function - Single Match
//  class DName __cdecl operator+(char const *,class DName const &)
// 
// Library: Visual Studio 2005 Release

char * __cdecl operator+(char *param_1,DName *param_2)

{
  DName *this;
  DName *pDVar1;
  DName local_c [8];
  
  pDVar1 = (DName *)param_1;
  this = (DName *)DName::DName(local_c,(char *)param_2);
  DName::operator+(this,pDVar1);
  return param_1;
}



// Library Function - Single Match
//  public: class DName __thiscall DName::operator+(char)const 
// 
// Library: Visual Studio 2005 Release

DName * __thiscall DName::operator+(DName *this,char param_1)

{
  int iVar1;
  DName *this_00;
  undefined3 in_stack_00000005;
  char in_stack_00000008;
  
  DName(_param_1,this);
  iVar1 = isEmpty(_param_1);
  if (iVar1 == 0) {
    operator+=(this_00,in_stack_00000008);
  }
  else {
    operator=(this_00,in_stack_00000008);
  }
  return _param_1;
}



// Library Function - Single Match
//  public: class DName __thiscall DName::operator+(char const *)const 
// 
// Library: Visual Studio 2005 Release

char * __thiscall DName::operator+(DName *this,char *param_1)

{
  int iVar1;
  DName *this_00;
  char *in_stack_00000008;
  
  DName((DName *)param_1,this);
  iVar1 = isEmpty((DName *)param_1);
  if (iVar1 == 0) {
    operator+=(this_00,in_stack_00000008);
  }
  else {
    operator=(this_00,in_stack_00000008);
  }
  return param_1;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getDimension(bool)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getDimension(bool param_1)

{
  __uint64 _Var1;
  char *pcVar2;
  char cVar3;
  DName *pDVar4;
  longlong lVar5;
  undefined3 in_stack_00000005;
  char in_stack_00000008;
  DNameStatus DVar6;
  DName local_20 [8];
  char local_18 [8];
  DName local_10 [4];
  int local_c;
  DName *local_8;
  
  local_8 = (DName *)0x0;
  if (*DAT_105890a4 == 'Q') {
    DAT_105890a4 = DAT_105890a4 + 1;
    local_8 = (DName *)0x1047fc38;
  }
  cVar3 = *DAT_105890a4;
  if (cVar3 == '\0') {
    DName::DName(_param_1,2);
    return _param_1;
  }
  if (('/' < cVar3) && (cVar3 < ':')) {
    cVar3 = *DAT_105890a4;
    DAT_105890a4 = DAT_105890a4 + 1;
    if (local_8 == (DName *)0x0) {
      pDVar4 = (DName *)DName::DName(local_20,(longlong)(cVar3 + -0x2f));
    }
    else {
      DName::DName(local_10,(longlong)(cVar3 + -0x2f));
      pDVar4 = (DName *)operator+(local_18,local_8);
    }
    DName::DName(_param_1,pDVar4);
    return _param_1;
  }
  _Var1 = 0;
  while (pcVar2 = DAT_105890a4, cVar3 != '@') {
    if (cVar3 == '\0') {
      DVar6 = 2;
      goto LAB_1033bc86;
    }
    if ((cVar3 < 'A') || ('P' < cVar3)) goto LAB_1033bc90;
    local_c = cVar3 + -0x41 >> 0x1f;
    lVar5 = __allmul(_Var1,0x10,0);
    _Var1 = lVar5 + CONCAT44(local_c,cVar3 + -0x41);
    DAT_105890a4 = pcVar2 + 1;
    cVar3 = *DAT_105890a4;
  }
  cVar3 = *DAT_105890a4;
  DAT_105890a4 = DAT_105890a4 + 1;
  if (cVar3 != '@') {
LAB_1033bc90:
    DVar6 = 1;
LAB_1033bc86:
    DName::DName(_param_1,DVar6);
    return _param_1;
  }
  if (in_stack_00000008 == '\0') {
    if (local_8 == (DName *)0x0) {
      pDVar4 = (DName *)DName::DName(local_10,_Var1);
      goto LAB_1033bcc5;
    }
    DName::DName(local_20,_Var1);
  }
  else {
    if (local_8 == (DName *)0x0) {
      pDVar4 = (DName *)FUN_1033b634(_Var1);
      goto LAB_1033bcc5;
    }
    FUN_1033b634(_Var1);
  }
  pDVar4 = (DName *)operator+(local_18,local_8);
LAB_1033bcc5:
  DName::DName(_param_1,pDVar4);
  return _param_1;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getEnumType(void)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getEnumType(void)

{
  char cVar1;
  DName *pDVar2;
  DName *in_stack_00000004;
  char *pcVar3;
  DNameStatus DVar4;
  char local_14 [8];
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  local_8 = local_8 & 0xfffff000;
  if (*DAT_105890a4 == '\0') {
    DVar4 = 2;
LAB_1033bd7b:
    DName::DName(in_stack_00000004,DVar4);
    return in_stack_00000004;
  }
  switch(*DAT_105890a4) {
  case '0':
  case '1':
    pcVar3 = "char ";
    break;
  case '2':
  case '3':
    pcVar3 = "short ";
    break;
  case '4':
    goto switchD_1033bd01_caseD_34;
  case '5':
    pcVar3 = "int ";
    break;
  case '6':
  case '7':
    pcVar3 = "long ";
    break;
  default:
    DVar4 = 1;
    goto LAB_1033bd7b;
  }
  DName::operator=((DName *)&local_c,pcVar3);
switchD_1033bd01_caseD_34:
  cVar1 = *DAT_105890a4;
  DAT_105890a4 = DAT_105890a4 + 1;
  if ((((cVar1 == '1') || (cVar1 == '3')) || (cVar1 == '5')) || (cVar1 == '7')) {
    pDVar2 = (DName *)operator+(local_14,(DName *)"unsigned ");
    DName::operator=((DName *)&local_c,pDVar2);
  }
  DName::DName(in_stack_00000004,(DName *)&local_c);
  return in_stack_00000004;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getArgumentTypes(void)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getArgumentTypes(void)

{
  char cVar1;
  DName *pDVar2;
  char *pcVar3;
  DName *in_stack_00000004;
  char local_14 [8];
  DName local_c [4];
  byte local_8;
  
  if (*DAT_105890a4 == 'X') {
    pcVar3 = "void";
LAB_1033be61:
    DAT_105890a4 = DAT_105890a4 + 1;
    DName::DName(in_stack_00000004,pcVar3);
    return in_stack_00000004;
  }
  if (*DAT_105890a4 == 'Z') {
    pcVar3 = "...";
    if ((~(DAT_105890b4 >> 0x12) & 1) == 0) {
      pcVar3 = "<ellipsis>";
    }
    goto LAB_1033be61;
  }
  getArgumentList();
  if (((local_8 & 0xf) == 0) && (cVar1 = *DAT_105890a4, cVar1 != '\0')) {
    if (cVar1 != '@') {
      if (cVar1 != 'Z') {
        DName::DName(in_stack_00000004,1);
        return in_stack_00000004;
      }
      DAT_105890a4 = DAT_105890a4 + 1;
      pDVar2 = (DName *)DName::operator+(local_c,local_14);
      goto LAB_1033be1f;
    }
    DAT_105890a4 = DAT_105890a4 + 1;
  }
  pDVar2 = local_c;
LAB_1033be1f:
  DName::DName(in_stack_00000004,pDVar2);
  return in_stack_00000004;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getThrowTypes(void)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getThrowTypes(void)

{
  DName *pDVar1;
  DName *this;
  DName *in_stack_00000004;
  char *pcVar2;
  char cVar3;
  char local_14 [8];
  undefined4 local_c;
  uint local_8;
  
  if (*DAT_105890a4 == '\0') {
    pcVar2 = local_14;
    pDVar1 = in_stack_00000004;
    this = (DName *)DName::DName((DName *)&local_c," throw(");
    cVar3 = (char)pDVar1;
    pDVar1 = (DName *)DName::operator+(this,(DNameStatus)pcVar2);
  }
  else {
    if (*DAT_105890a4 == 'Z') {
      DAT_105890a4 = DAT_105890a4 + 1;
      local_c = 0;
      local_8 = local_8 & 0xfffff000;
      DName::DName(in_stack_00000004,(DName *)&local_c);
      return in_stack_00000004;
    }
    pDVar1 = in_stack_00000004;
    getArgumentTypes();
    cVar3 = (char)pDVar1;
    pDVar1 = (DName *)operator+(local_14,(DName *)" throw(");
  }
  DName::operator+(pDVar1,cVar3);
  return in_stack_00000004;
}



// WARNING: Variable defined which should be unmapped: param_1
// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getExtendedDataIndirectType(char &,bool &,int)
// 
// Library: Visual Studio 2005 Release

char * __cdecl UnDecorator::getExtendedDataIndirectType(char *param_1,bool *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  DName *pDVar3;
  char *pcVar4;
  int in_stack_00000010;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  DName local_1c [8];
  DName local_14 [8];
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  local_8 = local_8 & 0xfffff000;
  pcVar4 = (char *)((int)DAT_105890a4 + 1);
  iVar2 = (int)*pcVar4;
  if (iVar2 == 0x41) {
    DAT_105890a4 = pcVar4;
    if (in_stack_00000010 == 0) {
      *param_2 = (bool)(((*param_2 != true) - 1U & 199) + 0x5e);
    }
  }
  else if (iVar2 == 0x42) {
    DAT_105890a4 = pcVar4;
    *(undefined1 *)param_3 = 1;
    DName::operator=((DName *)&local_c,'>');
  }
  else {
    if (iVar2 != 0x43) {
      uVar1 = (iVar2 + -0x30) * 0x10 + -0x30 + (int)*(char *)((int)DAT_105890a4 + 2);
      DAT_105890a4 = (char *)((int)DAT_105890a4 + 3);
      if (1 < uVar1) {
        DName::operator=((DName *)&local_c,',');
        DName::DName(local_14,(ulonglong)uVar1);
        pDVar3 = (DName *)DName::operator+((DName *)&local_c,local_1c);
        DName::operator=((DName *)&local_c,pDVar3);
      }
      pDVar3 = (DName *)DName::operator+((DName *)&local_c,(char)local_24);
      DName::operator=((DName *)&local_c,pDVar3);
      if (*DAT_105890a4 == '$') {
        DAT_105890a4 = DAT_105890a4 + 1;
      }
      else {
        pDVar3 = (DName *)DName::operator+((DName *)&local_c,(char)local_2c);
        DName::operator=((DName *)&local_c,pDVar3);
      }
      DAT_105890a4 = DAT_105890a4 + 1;
      local_8 = local_8 | 0x400;
      DName::DName((DName *)param_1,(DName *)&local_c);
      return param_1;
    }
    DAT_105890a4 = pcVar4;
    *param_2 = true;
  }
  DAT_105890a4 = DAT_105890a4 + 1;
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffff000;
  return param_1;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getArrayType(class DName const &)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getArrayType(DName *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  DName *pDVar3;
  undefined4 uVar4;
  DName *pDVar5;
  DName *extraout_ECX;
  int iVar6;
  DName *in_stack_00000008;
  char cVar7;
  DName local_2c [8];
  undefined4 local_24 [2];
  DName local_1c [8];
  DName local_14 [4];
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  if (*DAT_105890a4 == '\0') {
    iVar6 = DName::isEmpty(in_stack_00000008);
    cVar7 = (char)local_2c;
    puVar2 = local_24;
    if (iVar6 == 0) {
      pDVar3 = local_1c;
      pDVar5 = (DName *)operator+((char)local_14,(DName *)0x28);
      pDVar3 = (DName *)DName::operator+(pDVar5,(char *)pDVar3);
      goto LAB_1033c04d;
    }
  }
  else {
    iVar1 = getNumberOfDimensions();
    iVar6 = iVar1;
    if (iVar1 < 0) {
      iVar6 = 0;
    }
    if (0 < iVar1) {
      local_c = 0;
      local_8 = local_8 & 0xfffff000;
      if (((byte)in_stack_00000008[4] & 0x80) != 0) {
        DName::operator+=((DName *)&local_c,"[]");
      }
      do {
        cVar7 = (char)local_1c;
        iVar6 = iVar6 + -1;
        getDimension(SUB41(local_24,0));
        pDVar3 = (DName *)operator+((char)local_2c,(DName *)0x5b);
        pDVar3 = (DName *)DName::operator+(pDVar3,cVar7);
        DName::operator+=((DName *)&local_c,pDVar3);
      } while (iVar6 != 0);
      iVar6 = DName::isEmpty(in_stack_00000008);
      if (iVar6 == 0) {
        pDVar3 = local_2c;
        pDVar5 = extraout_ECX;
        if (((byte)in_stack_00000008[4] & 0x80) == 0) {
          cVar7 = (char)local_24;
          pDVar5 = (DName *)operator+((char)local_1c,(DName *)0x28);
          pDVar5 = (DName *)DName::operator+(pDVar5,cVar7);
        }
        pDVar3 = (DName *)DName::operator+(pDVar5,pDVar3);
        DName::operator=((DName *)&local_c,pDVar3);
      }
      getPrimaryDataType(local_14);
      local_10 = local_10 | 0x80;
      DName::DName(param_1,local_14);
      return param_1;
    }
    cVar7 = (char)local_14;
    puVar2 = &local_c;
  }
  pDVar3 = (DName *)DName::DName(local_1c,'[');
LAB_1033c04d:
  pDVar3 = (DName *)DName::operator+(pDVar3,(DNameStatus)puVar2);
  uVar4 = DName::operator+(pDVar3,cVar7);
  FUN_1033ef9d(param_1,uVar4);
  return param_1;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getLexicalFrame(void)
// 
// Library: Visual Studio 2005 Release

undefined4 __cdecl UnDecorator::getLexicalFrame(void)

{
  DName *this;
  undefined4 in_stack_00000004;
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = in_stack_00000004;
  getDimension(true);
  cVar1 = (char)uVar2;
  this = (DName *)operator+(-0x14,(DName *)0x60);
  DName::operator+(this,cVar1);
  return in_stack_00000004;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getVfTableType(class DName const &)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getVfTableType(DName *param_1)

{
  int iVar1;
  DName *this;
  DName *pDVar2;
  DName *this_00;
  DName *extraout_ECX;
  DName *extraout_ECX_00;
  DName *this_01;
  char *extraout_EDX;
  DName *in_stack_00000008;
  char cVar3;
  char *pcVar4;
  undefined1 local_1c [8];
  DName local_14 [8];
  DName local_c [8];
  
  DName::DName(param_1,in_stack_00000008);
  iVar1 = DName::isValid(param_1);
  if ((iVar1 == 0) || (*DAT_105890a4 == '\0')) {
    iVar1 = DName::isValid(this_00);
    if (iVar1 != 0) {
      pDVar2 = (DName *)operator+((DNameStatus)local_1c,(DName *)0x2);
      DName::operator=(param_1,pDVar2);
    }
  }
  else {
    getDataIndirectType();
    pDVar2 = local_14;
    this = (DName *)DName::operator+(local_c,(char)local_1c);
    pDVar2 = (DName *)DName::operator+(this,pDVar2);
    DName::operator=(param_1,pDVar2);
    iVar1 = DName::isValid(param_1);
    if (iVar1 != 0) {
      if (*DAT_105890a4 != '@') {
        pcVar4 = "{for ";
        pDVar2 = extraout_ECX;
        do {
          DName::operator+=(pDVar2,pcVar4);
          do {
            iVar1 = DName::isValid(param_1);
            if (((iVar1 == 0) || (*DAT_105890a4 == '\0')) || (*DAT_105890a4 == '@')) {
              iVar1 = DName::isValid(param_1);
              if (iVar1 != 0) {
                if (*DAT_105890a4 == '\0') {
                  DName::operator+=(this_01,2);
                }
                DName::operator+=(param_1,'}');
              }
              if (*DAT_105890a4 != '@') {
                return param_1;
              }
              goto LAB_1033c2c4;
            }
            cVar3 = (char)local_1c;
            getScope();
            pDVar2 = (DName *)operator+((char)local_c,(DName *)0x60);
            pDVar2 = (DName *)DName::operator+(pDVar2,cVar3);
            DName::operator+=(param_1,pDVar2);
            if (*DAT_105890a4 == '@') {
              DAT_105890a4 = DAT_105890a4 + 1;
            }
            iVar1 = DName::isValid(param_1);
          } while ((iVar1 == 0) || (*extraout_EDX == '@'));
          pcVar4 = "s ";
          pDVar2 = extraout_ECX_00;
        } while( true );
      }
LAB_1033c2c4:
      DAT_105890a4 = DAT_105890a4 + 1;
    }
  }
  return param_1;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getStringEncoding(char *,int)
// 
// Library: Visual Studio 2005 Release

char * __cdecl UnDecorator::getStringEncoding(char *param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  DNameStatus DVar3;
  undefined1 local_14 [8];
  DName local_c [8];
  
  DName::DName(local_c,(char *)param_2);
  pcVar1 = DAT_105890a4;
  cVar2 = *DAT_105890a4;
  DAT_105890a4 = DAT_105890a4 + 1;
  if ((cVar2 == '@') && (cVar2 = *DAT_105890a4, DAT_105890a4 = pcVar1 + 2, cVar2 == '_')) {
    DAT_105890a4 = pcVar1 + 3;
    getDimension(SUB41(local_14,0));
    getDimension(SUB41(local_14,0));
    cVar2 = *DAT_105890a4;
    if (cVar2 != '\0') {
      do {
        if (cVar2 == '@') break;
        DAT_105890a4 = DAT_105890a4 + 1;
        cVar2 = *DAT_105890a4;
      } while (cVar2 != '\0');
      if (*DAT_105890a4 != '\0') {
        DAT_105890a4 = DAT_105890a4 + 1;
        DName::DName((DName *)param_1,local_c);
        return param_1;
      }
    }
    DAT_105890a4 = DAT_105890a4 + -1;
    DVar3 = 2;
  }
  else {
    DVar3 = 1;
  }
  DName::DName((DName *)param_1,DVar3);
  return param_1;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getSignedDimension(void)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getSignedDimension(void)

{
  DName *in_stack_00000004;
  
  if (*DAT_105890a4 == '\0') {
    DName::DName(in_stack_00000004,2);
  }
  else if (*DAT_105890a4 == '?') {
    DAT_105890a4 = DAT_105890a4 + 1;
    getDimension(true);
    operator+(SUB41(in_stack_00000004,0),(DName *)0x2d);
  }
  else {
    getDimension(SUB41(in_stack_00000004,0));
  }
  return in_stack_00000004;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getTemplateConstant(void)
// 
// Library: Visual Studio 2005 Release

void __cdecl UnDecorator::getTemplateConstant(void)

{
  int iVar1;
  char *pcVar2;
  DName *pDVar3;
  long lVar4;
  DName *in_stack_00000004;
  char cVar5;
  char *pcVar6;
  DNameStatus DVar7;
  DName local_d4 [8];
  char local_cc [16];
  DName local_bc [16];
  undefined1 local_ac [32];
  char local_8c [8];
  DName local_84 [8];
  char local_7c;
  char local_7b;
  char local_7a;
  undefined1 local_78 [96];
  char local_18 [8];
  DName local_10 [8];
  uint local_8;
  
  pcVar2 = DAT_105890a4;
  local_8 = DAT_104dc240 ^ (uint)local_78;
  cVar5 = *DAT_105890a4;
  DAT_105890a4 = DAT_105890a4 + 1;
  if (cVar5 < 'E') {
    if (cVar5 == 'D') {
LAB_1033c570:
      getSignedDimension();
      if (((ushort)DAT_105890b4 & 0x4000) != 0) {
        DName::getString(local_84,local_18,0x10);
        lVar4 = _atol(local_18);
        pcVar2 = (char *)(*DAT_105890b8)(lVar4);
        if (pcVar2 != (char *)0x0) {
LAB_1033c4e4:
          DName::DName(in_stack_00000004,pcVar2);
          goto LAB_1033c688;
        }
      }
      if (cVar5 == 'D') {
        pcVar6 = "`template-parameter";
        pcVar2 = local_8c;
      }
      else {
        pcVar6 = "`non-type-template-parameter";
        pcVar2 = local_cc;
      }
      pDVar3 = (DName *)operator+(pcVar2,(DName *)pcVar6);
      DName::operator+(pDVar3,(char *)in_stack_00000004);
      goto LAB_1033c688;
    }
    if (cVar5 == '\0') {
      DAT_105890a4 = pcVar2;
      goto LAB_1033c51c;
    }
    if (cVar5 == '0') {
      getSignedDimension();
      goto LAB_1033c688;
    }
    if (cVar5 == '1') {
      if (*DAT_105890a4 != '@') {
        getDecoratedName();
        pDVar3 = (DName *)DName::DName(local_bc,"&");
LAB_1033c4c3:
        DName::operator+(pDVar3,in_stack_00000004);
        goto LAB_1033c688;
      }
      DAT_105890a4 = pcVar2 + 2;
      pcVar2 = "NULL";
      goto LAB_1033c4e4;
    }
    if (cVar5 != '2') goto LAB_1033c47d;
    getSignedDimension();
    getSignedDimension();
    iVar1 = DName::isValid(local_84);
    if (iVar1 != 0) {
      iVar1 = DName::isValid(local_10);
      if (iVar1 != 0) {
        pcVar2 = DName::getString(local_84,&local_7b,100);
        if (pcVar2 != (char *)0x0) {
          local_7c = local_7b;
          if (local_7b == '-') {
            local_7b = local_7a;
            local_7a = '.';
          }
          else {
            local_7b = '.';
          }
          cVar5 = (char)local_ac;
          pDVar3 = (DName *)DName::DName(local_d4,&local_7c);
          pDVar3 = (DName *)DName::operator+(pDVar3,cVar5);
          goto LAB_1033c4c3;
        }
        goto LAB_1033c47d;
      }
    }
LAB_1033c51c:
    DVar7 = 2;
  }
  else {
    if (cVar5 == 'E') {
      getDecoratedName();
      goto LAB_1033c688;
    }
    if ('E' < cVar5) {
      if (cVar5 < 'K') {
        DName::DName(local_84,'{');
        if (('G' < cVar5) && (cVar5 < 'K')) {
          pDVar3 = (DName *)getDecoratedName();
          DName::operator+=(local_84,pDVar3);
          DName::operator+=(local_84,',');
        }
        if (cVar5 == 'F') {
LAB_1033c644:
          pDVar3 = (DName *)getSignedDimension();
          DName::operator+=(local_84,pDVar3);
          DName::operator+=(local_84,',');
LAB_1033c661:
          pDVar3 = (DName *)getSignedDimension();
          DName::operator+=(local_84,pDVar3);
        }
        else {
          if (cVar5 == 'G') {
LAB_1033c627:
            pDVar3 = (DName *)getSignedDimension();
            DName::operator+=(local_84,pDVar3);
            DName::operator+=(local_84,',');
            goto LAB_1033c644;
          }
          if (cVar5 == 'H') goto LAB_1033c661;
          if (cVar5 == 'I') goto LAB_1033c644;
          if (cVar5 == 'J') goto LAB_1033c627;
        }
        DName::operator+(local_84,(char)in_stack_00000004);
        goto LAB_1033c688;
      }
      if (cVar5 == 'Q') goto LAB_1033c570;
      if (cVar5 == 'R') {
        getZName(SUB41(local_10,0));
        getSignedDimension();
        DName::DName(in_stack_00000004,local_10);
        goto LAB_1033c688;
      }
    }
LAB_1033c47d:
    DVar7 = 1;
  }
  DName::DName(in_stack_00000004,DVar7);
LAB_1033c688:
  __security_check_cookie(local_8 ^ (uint)local_78);
  return;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getPtrRefDataType(class DName const &,int)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getPtrRefDataType(DName *param_1,int param_2)

{
  int iVar1;
  DName *pDVar2;
  int in_stack_0000000c;
  char *pcVar3;
  char local_14 [8];
  DName local_c [8];
  
  if (*DAT_105890a4 == '\0') {
    operator+((DNameStatus)param_1,(DName *)0x2);
    return param_1;
  }
  if ((in_stack_0000000c != 0) && (*DAT_105890a4 == 'X')) {
    DAT_105890a4 = DAT_105890a4 + 1;
    iVar1 = DName::isEmpty((DName *)param_2);
    if (iVar1 == 0) {
      operator+((char *)param_1,(DName *)"void ");
      return param_1;
    }
    DName::DName(param_1,"void");
    return param_1;
  }
  if (*DAT_105890a4 == 'Y') {
    DAT_105890a4 = DAT_105890a4 + 1;
    getArrayType(param_1);
    return param_1;
  }
  FUN_1033ef9d(local_c,param_2);
  if ((*(uint *)(param_2 + 4) & 0x400) == 0) {
    if ((*(uint *)(param_2 + 4) & 0x200) == 0) goto LAB_1033c752;
    pcVar3 = "cli::pin_ptr<";
  }
  else {
    pcVar3 = "cli::array<";
  }
  pDVar2 = (DName *)operator+(local_14,(DName *)pcVar3);
  DName::operator=(local_c,pDVar2);
LAB_1033c752:
  DName::DName(param_1,local_c);
  return param_1;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getTemplateArgumentList(void)
// 
// Library: Visual Studio 2005 Release

void __cdecl UnDecorator::getTemplateArgumentList(void)

{
  DName DVar1;
  char cVar2;
  char *pcVar3;
  DName *pDVar4;
  long lVar5;
  char *pcVar6;
  DName *in_stack_00000004;
  char *pcVar7;
  char local_5c [8];
  DName local_54 [8];
  char local_4c [8];
  char local_44 [8];
  char local_3c [8];
  undefined4 local_34;
  uint local_30;
  DName local_2c [8];
  int local_24;
  undefined4 local_20;
  uint local_1c;
  char local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_18 + 0x14);
  *(undefined4 *)in_stack_00000004 = 0;
  *(uint *)(in_stack_00000004 + 4) = *(uint *)(in_stack_00000004 + 4) & 0xfffff000;
  DAT_105890bd = 1;
  DVar1 = in_stack_00000004[4];
  local_24 = 1;
  do {
    if (((((byte)DVar1 & 0xf) != 0) || (*DAT_105890a4 == '\0')) || (*DAT_105890a4 == '@')) {
      DAT_105890bd = 0;
      __security_check_cookie(local_8 ^ (uint)(local_18 + 0x14));
      return;
    }
    if (local_24 == 0) {
      DName::operator+=(in_stack_00000004,',');
    }
    else {
      local_24 = 0;
    }
    pcVar3 = DAT_105890a4;
    cVar2 = *DAT_105890a4;
    if ((int)cVar2 - 0x30U < 10) {
      DAT_105890a4 = DAT_105890a4 + 1;
      pDVar4 = Replicator::operator[](DAT_105890a0,(int)cVar2 - 0x30U);
    }
    else {
      local_20 = 0;
      local_1c = local_1c & 0xfffff000;
      if (cVar2 == 'X') {
        DAT_105890a4 = DAT_105890a4 + 1;
        pcVar7 = "void";
LAB_1033c81d:
        DName::operator=((DName *)&local_20,pcVar7);
      }
      else {
        if ((cVar2 == '$') && (DAT_105890a4[1] != '$')) {
          DAT_105890a4 = DAT_105890a4 + 1;
          pDVar4 = (DName *)getTemplateConstant();
        }
        else if (cVar2 == '?') {
          getSignedDimension();
          if (((ushort)DAT_105890b4 & 0x4000) == 0) {
            pcVar7 = local_5c;
            pcVar6 = local_44;
          }
          else {
            DName::getString(local_2c,local_18,0x10);
            lVar5 = _atol(local_18);
            pcVar7 = (char *)(*DAT_105890b8)(lVar5);
            if (pcVar7 != (char *)0x0) goto LAB_1033c81d;
            pcVar7 = local_3c;
            pcVar6 = local_4c;
          }
          pDVar4 = (DName *)operator+(pcVar6,(DName *)"`template-parameter");
          pDVar4 = (DName *)DName::operator+(pDVar4,pcVar7);
        }
        else {
          local_34 = 0;
          local_30 = local_30 & 0xfffff000;
          pDVar4 = (DName *)getPrimaryDataType(local_54);
        }
        DName::operator=((DName *)&local_20,pDVar4);
      }
      if ((1 < (int)DAT_105890a4 - (int)pcVar3) && (*(int *)DAT_105890a0 != 9)) {
        Replicator::operator+=(DAT_105890a0,(DName *)&local_20);
      }
      pDVar4 = (DName *)&local_20;
    }
    DName::operator+=(in_stack_00000004,pDVar4);
    DVar1 = in_stack_00000004[4];
  } while( true );
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getOperatorName(bool,bool *)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getOperatorName(bool param_1,bool *param_2)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  DName *pDVar5;
  DName *this;
  DName *pDVar6;
  DName *extraout_ECX;
  undefined3 in_stack_00000005;
  undefined1 *in_stack_0000000c;
  char *pcVar7;
  DNameStatus DVar8;
  undefined1 local_a4 [24];
  undefined1 local_8c [8];
  undefined1 local_84 [16];
  undefined1 local_74 [8];
  undefined1 local_6c [8];
  DName local_64 [16];
  undefined1 local_54 [8];
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [16];
  undefined1 local_2c [8];
  char local_24 [8];
  undefined4 local_1c;
  uint local_18;
  DName local_14 [4];
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  cVar2 = *DAT_105890a4;
  local_8 = local_8 & 0xfffff000;
  local_18 = local_18 & 0xfffff000;
  bVar1 = false;
  pcVar3 = DAT_105890a4 + 1;
  local_c = 0;
  local_1c = 0;
  if (cVar2 < 'B') {
    if (cVar2 == 'A') {
LAB_1033ce68:
      cVar2 = *DAT_105890a4;
      DAT_105890a4 = pcVar3;
      DName::operator=((DName *)&local_c,*(char **)("operator" + cVar2 * 4));
      pcVar3 = DAT_105890a4;
      if (bVar1) {
        iVar4 = DName::isEmpty((DName *)&local_c);
        if (iVar4 == 0) {
          local_8 = local_8 | 0x20;
        }
      }
      else {
LAB_1033c99e:
        DAT_105890a4 = pcVar3;
        iVar4 = DName::isEmpty((DName *)&local_c);
        if (iVar4 == 0) {
          pDVar5 = (DName *)operator+(local_24,(DName *)"operator");
          DName::operator=((DName *)&local_c,pDVar5);
        }
      }
LAB_1033c9c7:
      pDVar5 = (DName *)&local_c;
LAB_1033c9ca:
      DName::DName(_param_1,pDVar5);
      return _param_1;
    }
    if (cVar2 == '\0') goto LAB_1033cab0;
    if ('/' < cVar2) {
      if (cVar2 < '2') {
        local_1c = 0;
        DAT_105890a4 = pcVar3;
        if ((char)param_2 != '\0') {
          getTemplateArgumentList();
          pDVar5 = (DName *)operator+((char)local_a4,(DName *)0x3c);
          DName::operator+=((DName *)&local_1c,pDVar5);
          cVar2 = DName::getLastChar((DName *)&local_1c);
          if (cVar2 == '>') {
            DName::operator+=((DName *)&local_1c,' ');
          }
          DName::operator+=((DName *)&local_1c,'>');
          if (in_stack_0000000c != (undefined1 *)0x0) {
            *in_stack_0000000c = 1;
          }
          if (*DAT_105890a4 == '\0') {
            pDVar5 = (DName *)&local_1c;
            goto LAB_1033c9ca;
          }
          DAT_105890a4 = DAT_105890a4 + 1;
        }
        pcVar3 = DAT_105890a4;
        pDVar5 = (DName *)getZName(SUB41(local_3c,0));
        DName::operator=((DName *)&local_c,pDVar5);
        DAT_105890a4 = pcVar3;
        iVar4 = DName::isEmpty((DName *)&local_c);
        if ((iVar4 == 0) && (pcVar3[-1] == '1')) {
          pDVar5 = (DName *)operator+((char)local_8c,(DName *)0x7e);
          DName::operator=((DName *)&local_c,pDVar5);
        }
        iVar4 = DName::isEmpty((DName *)&local_1c);
        if (iVar4 == 0) {
          DName::operator+=((DName *)&local_c,extraout_ECX);
        }
        goto LAB_1033c9c7;
      }
      if (cVar2 < ':') {
        pcVar7 = *(char **)(&DAT_1047f9d8 + *DAT_105890a4 * 4);
        DAT_105890a4 = pcVar3;
        goto LAB_1033c996;
      }
    }
  }
  else {
    if (cVar2 == 'B') {
      bVar1 = true;
      goto LAB_1033ce68;
    }
    if (cVar2 < 'C') goto LAB_1033cbb7;
    if (cVar2 < '[') goto LAB_1033ce68;
    if (cVar2 == '_') {
      cVar2 = *pcVar3;
      pcVar3 = DAT_105890a4 + 2;
      if (cVar2 < 'P') {
        if ('C' < cVar2) {
LAB_1033ce45:
          pcVar7 = *(char **)("__cdecl" + DAT_105890a4[1] * 4 + 4);
          DAT_105890a4 = pcVar3;
LAB_1033cb2e:
          DName::DName(_param_1,pcVar7);
          return _param_1;
        }
        if (cVar2 < ':') {
          if (cVar2 == '9') {
            pcVar7 = DAT_105890a4 + 1;
            DAT_105890a4 = pcVar3;
            DName::DName(local_14,(&PTR_s___pascal_1047fa68)[*pcVar7]);
            local_10 = local_10 | 0x800;
LAB_1033cb65:
            pDVar5 = local_14;
            goto LAB_1033c9ca;
          }
          if (cVar2 == '\0') {
LAB_1033cab0:
            DAT_105890a4 = pcVar3 + -1;
LAB_1033cab6:
            DVar8 = 2;
            goto LAB_1033cab8;
          }
          if ('/' < cVar2) {
            if (cVar2 < '7') {
              pcVar7 = (&PTR_s___pascal_1047fa68)[DAT_105890a4[1]];
              DAT_105890a4 = pcVar3;
              goto LAB_1033c996;
            }
            if (cVar2 < '9') {
              pcVar7 = (&PTR_s___pascal_1047fa68)[DAT_105890a4[1]];
              DAT_105890a4 = pcVar3;
              goto LAB_1033cb2e;
            }
          }
        }
        else if (cVar2 == '?') {
          cVar2 = *pcVar3;
          pcVar3 = DAT_105890a4 + 3;
          if (cVar2 == '\0') goto LAB_1033cab0;
          if (cVar2 == '0') {
            pcVar7 = "`anonymous namespace\'";
            DAT_105890a4 = pcVar3;
LAB_1033cb8c:
            getStringEncoding((char *)local_14,(int)pcVar7);
            local_10 = local_10 | 0x100;
            goto LAB_1033cb65;
          }
        }
        else if ('@' < cVar2) {
          if (cVar2 < 'C') goto LAB_1033ce45;
          if (cVar2 == 'C') {
            pcVar7 = "`string\'";
            DAT_105890a4 = pcVar3;
            goto LAB_1033cb8c;
          }
        }
      }
      else if (cVar2 < 'U') {
        if ('R' < cVar2) goto LAB_1033ce45;
        pDVar5 = _param_1;
        if (cVar2 == 'P') {
          pcVar7 = DAT_105890a4 + 1;
          DAT_105890a4 = pcVar3;
          DName::operator=((DName *)&local_c,*(char **)("__cdecl" + *pcVar7 * 4 + 4));
          pDVar6 = (DName *)getOperatorName(SUB41(local_84,0),(bool *)0x0);
          DName::operator=((DName *)&local_1c,pDVar6);
          iVar4 = DName::isEmpty((DName *)&local_1c);
          if ((iVar4 != 0) || (pcVar3 = DAT_105890a4, (local_18 & 0x40) == 0)) {
LAB_1033cc39:
            pDVar6 = (DName *)&local_c;
LAB_1033cc43:
            DName::operator+(pDVar6,pDVar5);
            return _param_1;
          }
        }
        else {
          if (cVar2 == 'Q') goto LAB_1033c99e;
          if (cVar2 == 'R') {
            pcVar7 = DAT_105890a4 + 1;
            DAT_105890a4 = pcVar3;
            DName::operator=((DName *)&local_c,*(char **)("__cdecl" + *pcVar7 * 4 + 4));
            DName::operator=((DName *)&local_1c,*(char **)(&DAT_1047f9cc + *DAT_105890a4 * 4));
            pcVar3 = DAT_105890a4;
            iVar4 = (int)*DAT_105890a4;
            DAT_105890a4 = DAT_105890a4 + 1;
            if (iVar4 == 0x30) {
              getDataType(local_14);
              pDVar6 = local_64;
              this = (DName *)DName::operator+(local_14,(char)local_74);
              pDVar6 = (DName *)DName::operator+(this,pDVar6);
              goto LAB_1033cc43;
            }
            if (iVar4 == 0x31) {
              DName::operator+((DName *)&local_c,local_14);
              cVar2 = (char)local_4c;
              pDVar5 = (DName *)getSignedDimension();
              pDVar5 = (DName *)DName::operator+(pDVar5,cVar2);
              DName::operator+=(local_14,pDVar5);
              cVar2 = (char)local_2c;
              pDVar5 = (DName *)getSignedDimension();
              pDVar5 = (DName *)DName::operator+(pDVar5,cVar2);
              DName::operator+=(local_14,pDVar5);
              cVar2 = (char)local_6c;
              pDVar5 = (DName *)getSignedDimension();
              pDVar5 = (DName *)DName::operator+(pDVar5,cVar2);
              DName::operator+=(local_14,pDVar5);
              cVar2 = (char)local_44;
              pDVar5 = (DName *)getDimension(SUB41(local_54,0));
              pDVar5 = (DName *)DName::operator+(pDVar5,cVar2);
              DName::operator+=(local_14,pDVar5);
              DName::operator+(local_14,param_1);
              return _param_1;
            }
            if (iVar4 - 0x32U < 3) goto LAB_1033cc39;
            DAT_105890a4 = pcVar3;
            goto LAB_1033cab6;
          }
        }
      }
      else if ('T' < cVar2) {
        if (cVar2 < 'W') {
          pcVar7 = *(char **)("__cdecl" + DAT_105890a4[1] * 4 + 4);
          DAT_105890a4 = pcVar3;
LAB_1033c996:
          DName::operator=((DName *)&local_c,pcVar7);
          pcVar3 = DAT_105890a4;
          goto LAB_1033c99e;
        }
        if ('W' < cVar2) {
          if (cVar2 < 'Z') goto LAB_1033ce45;
          if (cVar2 == '_') {
            cVar2 = *pcVar3;
            pcVar3 = DAT_105890a4 + 3;
            if ('@' < cVar2) {
              if ('D' < cVar2) {
                if (cVar2 < 'G') {
                  pcVar7 = DAT_105890a4 + 2;
                  DAT_105890a4 = pcVar3;
                  DName::DName(local_14,(&PTR_DAT_1047fab0)[*pcVar7]);
                  if (*DAT_105890a4 == '?') {
                    pDVar5 = (DName *)getDecoratedName();
                    DName::operator+=(local_14,pDVar5);
                    if (*DAT_105890a4 == '@') {
                      DAT_105890a4 = DAT_105890a4 + 1;
                    }
                  }
                  else {
                    pDVar5 = (DName *)getSymbolName();
                    DName::operator+=(local_14,pDVar5);
                  }
                  DName::operator+=(local_14,"\'\'");
                  goto LAB_1033cb65;
                }
                if ('J' < cVar2) goto LAB_1033cbb7;
              }
              pcVar7 = (&PTR_DAT_1047fab0)[DAT_105890a4[2]];
              DAT_105890a4 = pcVar3;
              goto LAB_1033cb2e;
            }
          }
        }
      }
    }
  }
LAB_1033cbb7:
  DAT_105890a4 = pcVar3;
  DVar8 = 1;
LAB_1033cab8:
  DName::DName(_param_1,DVar8);
  return _param_1;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getTemplateName(bool)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getTemplateName(bool param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  DName *pDVar5;
  int iVar6;
  undefined3 in_stack_00000005;
  char in_stack_00000008;
  Replicator local_d4 [60];
  Replicator local_98 [60];
  Replicator local_5c [60];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined4 local_10;
  uint local_c;
  char local_5;
  
  uVar3 = DAT_105890a0;
  uVar2 = DAT_1058909c;
  uVar1 = DAT_10589098;
  if ((*DAT_105890a4 == '?') && (DAT_105890a4[1] == '$')) {
    DAT_105890a4 = DAT_105890a4 + 2;
    Replicator::Replicator(local_98);
    Replicator::Replicator(local_5c);
    Replicator::Replicator(local_d4);
    local_10 = 0;
    local_c = local_c & 0xfffff000;
    DAT_10589098 = local_98;
    DAT_1058909c = local_5c;
    DAT_105890a0 = local_d4;
    local_5 = '\0';
    if (*DAT_105890a4 == '?') {
      DAT_105890a4 = DAT_105890a4 + 1;
      pDVar5 = (DName *)getOperatorName(SUB41(local_18,0),(bool *)0x1);
    }
    else {
      pDVar5 = (DName *)getZName(SUB41(local_18,0));
    }
    DName::operator=((DName *)&local_10,pDVar5);
    iVar6 = DName::isEmpty((DName *)&local_10);
    if (iVar6 != 0) {
      DAT_105890bc = 1;
    }
    if (local_5 == '\0') {
      getTemplateArgumentList();
      pDVar5 = (DName *)operator+((char)local_20,(DName *)0x3c);
      DName::operator+=((DName *)&local_10,pDVar5);
      cVar4 = DName::getLastChar((DName *)&local_10);
      if (cVar4 == '>') {
        DName::operator+=((DName *)&local_10,' ');
      }
      DName::operator+=((DName *)&local_10,'>');
      if (in_stack_00000008 != '\0') {
        DAT_105890a4 = DAT_105890a4 + 1;
      }
    }
    DAT_10589098 = (Replicator *)uVar1;
    DAT_1058909c = (Replicator *)uVar2;
    DAT_105890a0 = (Replicator *)uVar3;
    DName::DName(_param_1,(DName *)&local_10);
  }
  else {
    DName::DName(_param_1,1);
  }
  return _param_1;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getZName(bool)
// 
// Library: Visual Studio 2005 Release

void __cdecl UnDecorator::getZName(bool param_1)

{
  DName *pDVar1;
  long lVar2;
  DName *pDVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined3 in_stack_00000005;
  char in_stack_00000008;
  DName local_3c [8];
  DName local_34 [8];
  DName *local_2c;
  DName local_28 [8];
  undefined4 local_20;
  uint local_1c;
  char local_18 [16];
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_18 + 0x14);
  uVar4 = (int)*DAT_105890a4 - 0x30;
  local_2c = _param_1;
  if (uVar4 < 10) {
    DAT_105890a4 = DAT_105890a4 + 1;
    pDVar1 = Replicator::operator[](DAT_1058909c,uVar4);
    DName::DName(_param_1,pDVar1);
    goto LAB_1033d1cc;
  }
  local_20 = 0;
  local_1c = local_1c & 0xfffff000;
  if (*DAT_105890a4 == '?') {
    pDVar1 = (DName *)getTemplateName(SUB41(local_28,0));
    DName::operator=((DName *)&local_20,pDVar1);
    pcVar7 = DAT_105890a4 + 1;
    if (*DAT_105890a4 != '@') {
      DName::operator=((DName *)&local_20,(*DAT_105890a4 == '\0') + 1);
      pcVar7 = DAT_105890a4;
    }
  }
  else {
    pcVar5 = "template-parameter-";
    pcVar8 = "template-parameter-";
    iVar6 = 0x12;
    pcVar7 = DAT_105890a4;
    do {
      if ((*pcVar7 == '\0') || (*pcVar7 != *pcVar8)) break;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (*pcVar7 == *pcVar8) {
      DAT_105890a4 = DAT_105890a4 + 0x13;
    }
    else {
      pcVar5 = "generic-type-";
      pcVar8 = "generic-type-";
      iVar6 = 0xc;
      pcVar7 = DAT_105890a4;
      do {
        if ((*pcVar7 == '\0') || (*pcVar7 != *pcVar8)) break;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      if (*pcVar7 != *pcVar8) {
        pDVar1 = (DName *)DName::DName(local_34,&DAT_105890a4,'@');
        DName::operator=((DName *)&local_20,pDVar1);
        pcVar7 = DAT_105890a4;
        goto LAB_1033d1a3;
      }
      DAT_105890a4 = DAT_105890a4 + 0xd;
    }
    getSignedDimension();
    if (((ushort)DAT_105890b4 & 0x4000) == 0) {
      DName::operator=((DName *)&local_20,"`");
      pDVar1 = local_34;
      pDVar3 = local_3c;
    }
    else {
      DName::getString(local_28,local_18,0x10);
      lVar2 = _atol(local_18);
      pcVar7 = (char *)(*DAT_105890b8)(lVar2);
      if (pcVar7 != (char *)0x0) {
        DName::operator=((DName *)&local_20,pcVar7);
        pcVar7 = DAT_105890a4;
        goto LAB_1033d1a3;
      }
      DName::operator=((DName *)&local_20,"`");
      pDVar1 = local_3c;
      pDVar3 = local_34;
    }
    pDVar3 = (DName *)operator+((char *)pDVar3,(DName *)pcVar5);
    pDVar1 = (DName *)DName::operator+(pDVar3,(char *)pDVar1);
    DName::operator+=((DName *)&local_20,pDVar1);
    pcVar7 = DAT_105890a4;
  }
LAB_1033d1a3:
  DAT_105890a4 = pcVar7;
  if ((in_stack_00000008 != '\0') && (*(int *)DAT_1058909c != 9)) {
    Replicator::operator+=(DAT_1058909c,(DName *)&local_20);
  }
  DName::DName(local_2c,(DName *)&local_20);
LAB_1033d1cc:
  __security_check_cookie(local_8 ^ (uint)(local_18 + 0x14));
  return;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getScopedName(void)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getScopedName(void)

{
  DName *pDVar1;
  DName *pDVar2;
  int iVar3;
  DName *this;
  DName *in_stack_00000004;
  char *pcVar4;
  DName local_1c [8];
  char local_14 [8];
  DName local_c [8];
  
  *(undefined4 *)in_stack_00000004 = 0;
  *(uint *)(in_stack_00000004 + 4) = *(uint *)(in_stack_00000004 + 4) & 0xfffff000;
  pDVar1 = (DName *)getZName(SUB41(local_c,0));
  DName::operator=(in_stack_00000004,pDVar1);
  if ((((byte)in_stack_00000004[4] & 0xf) == 0) && (*DAT_105890a4 != '\0')) {
    if (*DAT_105890a4 == '@') goto LAB_1033d252;
    pDVar1 = local_c;
    pcVar4 = local_14;
    pDVar2 = (DName *)getScope();
    pDVar2 = (DName *)DName::operator+(pDVar2,pcVar4);
    pDVar1 = (DName *)DName::operator+(pDVar2,pDVar1);
    DName::operator=(in_stack_00000004,pDVar1);
  }
  if (*DAT_105890a4 != '@') {
    if (*DAT_105890a4 == '\0') {
      iVar3 = DName::isEmpty(in_stack_00000004);
      if (iVar3 == 0) {
        pDVar1 = local_1c;
        pcVar4 = local_14;
        pDVar2 = (DName *)DName::DName(local_c,2);
        pDVar2 = (DName *)DName::operator+(pDVar2,pcVar4);
        pDVar1 = (DName *)DName::operator+(pDVar2,pDVar1);
        DName::operator=(in_stack_00000004,pDVar1);
        return in_stack_00000004;
      }
      DName::operator=(this,2);
      return in_stack_00000004;
    }
    *(undefined4 *)in_stack_00000004 = 0;
    if (((byte)*(uint *)(in_stack_00000004 + 4) & 0xf) == 3) {
      return in_stack_00000004;
    }
    *(uint *)(in_stack_00000004 + 4) = *(uint *)(in_stack_00000004 + 4) & 0xfffffff1 | 1;
    return in_stack_00000004;
  }
LAB_1033d252:
  DAT_105890a4 = DAT_105890a4 + 1;
  return in_stack_00000004;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getECSUDataType(void)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getECSUDataType(void)

{
  char cVar1;
  DName *pDVar2;
  uint uVar3;
  uint uVar4;
  DName *in_stack_00000004;
  char *pcVar5;
  char local_1c [8];
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  pcVar5 = DAT_105890a4;
  uVar4 = 1;
  uVar3 = ~(DAT_105890b4 >> 0xf) & 1;
  if ((uVar3 == 0) || ((DAT_105890b4 & 0x1000) != 0)) {
    uVar4 = 0;
  }
  cVar1 = *DAT_105890a4;
  local_c = 0;
  local_8 = local_8 & 0xfffff000;
  DAT_105890a4 = DAT_105890a4 + 1;
  if (cVar1 == '\0') {
    DAT_105890a4 = pcVar5;
    DName::DName(in_stack_00000004,"nknown ecsu\'");
    return in_stack_00000004;
  }
  if (cVar1 == 'T') {
    pcVar5 = "union ";
  }
  else if (cVar1 == 'U') {
    pcVar5 = "struct ";
  }
  else if (cVar1 == 'V') {
    pcVar5 = "class ";
  }
  else {
    if (cVar1 == 'W') {
      getEnumType();
      pDVar2 = (DName *)operator+(local_1c,(DName *)"enum ");
      DName::operator=((DName *)&local_c,pDVar2);
      goto LAB_1033d368;
    }
    if (cVar1 == 'X') {
      pcVar5 = "coclass ";
    }
    else {
      uVar3 = uVar4;
      if (cVar1 != 'Y') goto LAB_1033d368;
      pcVar5 = "cointerface ";
    }
  }
  DName::operator=((DName *)&local_c,pcVar5);
  uVar3 = uVar4;
LAB_1033d368:
  local_14 = 0;
  local_10 = local_10 & 0xfffff000;
  if (uVar3 != 0) {
    DName::operator=((DName *)&local_14,(DName *)&local_c);
  }
  getScopedName();
  DName::operator+=((DName *)&local_14,(DName *)&local_c);
  DName::DName(in_stack_00000004,(DName *)&local_14);
  return in_stack_00000004;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getSymbolName(void)
// 
// Library: Visual Studio 2005 Release

undefined4 __cdecl UnDecorator::getSymbolName(void)

{
  undefined4 in_stack_00000004;
  bool bVar1;
  
  bVar1 = SUB41(in_stack_00000004,0);
  if (*DAT_105890a4 == '?') {
    if (DAT_105890a4[1] == '$') {
      getTemplateName(bVar1);
    }
    else {
      DAT_105890a4 = DAT_105890a4 + 1;
      getOperatorName(bVar1,(bool *)0x0);
    }
  }
  else {
    getZName(bVar1);
  }
  return in_stack_00000004;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getBasedType(void)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getBasedType(void)

{
  char cVar1;
  char *pcVar2;
  DName *pDVar3;
  DName *in_stack_00000004;
  DName local_c [8];
  
  pcVar2 = UScore(0);
  DName::DName(local_c,pcVar2);
  if (*DAT_105890a4 == '\0') {
    DName::operator+=(local_c,2);
  }
  else {
    cVar1 = *DAT_105890a4;
    DAT_105890a4 = DAT_105890a4 + 1;
    if (cVar1 == '0') {
      DName::operator+=(local_c,"void");
    }
    else if (cVar1 == '2') {
      pDVar3 = (DName *)getScopedName();
      DName::operator+=(local_c,pDVar3);
    }
    else if (cVar1 == '5') {
      DName::DName(in_stack_00000004,1);
      return in_stack_00000004;
    }
  }
  DName::operator+=(local_c,") ");
  DName::DName(in_stack_00000004,local_c);
  return in_stack_00000004;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::composeDeclaration(class DName const &)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::composeDeclaration(DName *param_1)

{
  uint uVar1;
  uint uVar2;
  DName *pDVar3;
  DName *pDVar4;
  int iVar5;
  uint uVar6;
  DName *pDVar7;
  DName *pDVar8;
  bool bVar9;
  DName *in_stack_00000008;
  char cVar10;
  char cVar11;
  char cVar12;
  char *pcVar13;
  DName local_70 [8];
  char local_68 [8];
  DName local_60 [8];
  DName local_58 [8];
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  DName local_20 [4];
  int local_1c;
  undefined4 local_18;
  uint local_14;
  undefined1 local_10 [4];
  uint local_c;
  uint local_8;
  
  local_28 = 0;
  local_24 = local_24 & 0xfffff000;
  uVar1 = getTypeEncoding();
  local_1c = DName::isUDC(in_stack_00000008);
  if (uVar1 == 0xffff) {
    DName::DName(param_1,1);
    return param_1;
  }
  if (uVar1 == 0xfffe) {
    operator+((DNameStatus)param_1,(DName *)0x2);
    return param_1;
  }
  if (uVar1 == 0xfffd) {
    DName::DName(param_1,in_stack_00000008);
    return param_1;
  }
  local_8 = uVar1 & 0x8000;
  if (local_8 == 0) {
LAB_1033da95:
    DName::operator+=((DName *)&local_28,in_stack_00000008);
    if (local_8 == 0) {
      if (((uVar1 & 0x7c00) == 0x6800) || ((uVar1 & 0x7c00) == 0x7000)) {
        getVfTableType(param_1);
        return param_1;
      }
      if ((uVar1 & 0x7c00) == 0x6000) {
        getDimension(SUB41(&local_50,0));
        pDVar3 = local_70;
        pDVar4 = param_1;
        pDVar8 = (DName *)DName::operator+((DName *)&local_28,(char)local_68);
        pDVar3 = (DName *)DName::operator+(pDVar8,pDVar3);
        DName::operator+(pDVar3,(char *)pDVar4);
        return param_1;
      }
      if ((uVar1 & 0x7c00) == 0x7c00) {
        getVdispMapType(param_1);
        return param_1;
      }
      uVar2 = uVar1 & 0x6000;
    }
    else {
      uVar2 = (uVar1 & 0x1800) - 0x800;
    }
    if (uVar2 == 0) {
      uVar2 = uVar1 & 0x400;
    }
    else {
      uVar2 = uVar1 & 0x1000;
    }
    if ((uVar2 == 0) || ((uVar1 & 0x1b00) != 0x1000 || local_8 == 0)) {
      if (local_8 == 0) {
        uVar2 = uVar1 & 0x6000;
      }
      else {
        uVar2 = (uVar1 & 0x1800) - 0x800;
      }
      if (uVar2 == 0) {
        uVar2 = uVar1 & 0x400;
      }
      else {
        uVar2 = uVar1 & 0x1000;
      }
      if ((uVar2 != 0) && ((uVar1 & 0x1b00) == 0x1100 && local_8 != 0)) {
        pcVar13 = "`template static data member constructor helper\'";
        goto LAB_1033dc3e;
      }
      if (local_8 == 0) {
        uVar2 = uVar1 & 0x6000;
      }
      else {
        uVar2 = (uVar1 & 0x1800) - 0x800;
      }
      if (uVar2 == 0) {
        uVar2 = uVar1 & 0x400;
      }
      else {
        uVar2 = uVar1 & 0x1000;
      }
      if ((uVar2 != 0) && ((uVar1 & 0x1b00) == 0x1200 && local_8 != 0)) {
        pcVar13 = "`template static data member destructor helper\'";
        goto LAB_1033dc3e;
      }
      if (local_8 == 0) {
        if ((uVar1 & 0x7c00) == 0x7800) goto LAB_1033dfc3;
        goto LAB_1033dc5d;
      }
LAB_1033dc63:
      uVar2 = (uVar1 & 0x1800) - 0x800;
    }
    else {
      pcVar13 = "`local static destructor helper\'";
LAB_1033dc3e:
      DName::operator+=((DName *)&local_28,pcVar13);
LAB_1033dc5d:
      if (local_8 != 0) goto LAB_1033dc63;
      uVar2 = uVar1 & 0x6000;
    }
    if (uVar2 == 0) {
      uVar2 = uVar1 & 0x400;
    }
    else {
      uVar2 = uVar1 & 0x1000;
    }
    if ((uVar2 == 0) ||
       (((uVar1 & 0x1b00) != 0x1100 || local_8 == 0 && ((uVar1 & 0x1b00) != 0x1200 || local_8 == 0))
       )) {
      pDVar3 = (DName *)getExternalDataType(local_70);
    }
    else {
      pDVar3 = (DName *)operator+((char *)local_70,(DName *)&DAT_1038aae4);
    }
LAB_1033dce4:
    DName::operator=((DName *)&local_28,pDVar3);
  }
  else {
    local_14 = uVar1 & 0x1800;
    local_c = (uint)(local_14 == 0x800);
    if (local_c == 0) {
      uVar2 = uVar1 & 0x1000;
    }
    else {
      uVar2 = uVar1 & 0x400;
    }
    if ((uVar2 != 0) && ((uVar1 & 0x1b00) == 0x1000)) goto LAB_1033da95;
    if (local_c == 0) {
      uVar2 = uVar1 & 0x1000;
    }
    else {
      uVar2 = uVar1 & 0x400;
    }
    if ((uVar2 != 0) && (((uVar1 & 0x1b00) == 0x1100 || ((uVar1 & 0x1b00) == 0x1200))))
    goto LAB_1033da95;
    if ((uVar1 & 0x4000) != 0) {
      if (((~(DAT_105890b4 >> 1) & 1) == 0) || ((~(DAT_105890b4 >> 3) & 1) == 0)) {
        pDVar3 = (DName *)getBasedType();
        DName::operator|=((DName *)&local_28,pDVar3);
      }
      else {
        getBasedType();
        pDVar3 = (DName *)operator+((char)&local_48,(DName *)0x20);
        DName::operator=((DName *)&local_28,pDVar3);
      }
    }
    if (local_c == 0) {
      uVar2 = uVar1 & 0x1000;
    }
    else {
      uVar2 = uVar1 & 0x400;
    }
    if ((uVar2 == 0) || (local_14 != 0x1800)) {
      local_3c = local_3c & 0xfffff000;
      local_34 = local_34 & 0xfffff000;
      local_14 = local_14 & 0xfffff000;
      local_44 = local_44 & 0xfffff000;
      local_2c = local_2c & 0xfffff000;
      local_40 = 0;
      local_38 = 0;
      local_18 = 0;
      local_48 = 0;
      local_30 = 0;
      if (local_c == 0) {
        uVar2 = uVar1 & 0x1000;
      }
      else {
        uVar2 = uVar1 & 0x400;
      }
      if (uVar2 != 0) {
        if (local_c != 0) {
          if ((uVar1 & 0x700) == 0x600) {
            getDimension(SUB41(&local_50,0));
            DName::operator=((DName *)&local_40,(DName *)&local_50);
            getDimension(SUB41(&local_50,0));
            DName::operator=((DName *)&local_38,(DName *)&local_50);
          }
          else if ((local_c == 0) || ((uVar1 & 0x700) != 0x500)) goto LAB_1033d795;
          getDimension(SUB41(&local_50,0));
          DName::operator=((DName *)&local_18,(DName *)&local_50);
        }
LAB_1033d795:
        getDimension(SUB41(&local_50,0));
        DName::operator=((DName *)&local_48,(DName *)&local_50);
      }
      if ((local_c != 0) && ((uVar1 & 0x700) != 0x200)) {
        if (((byte)DAT_105890b4 & 0x60) == 0x60) {
          pDVar3 = (DName *)getThisType();
          DName::operator|=((DName *)&local_30,pDVar3);
        }
        else {
          pDVar3 = (DName *)getThisType();
          DName::operator=((DName *)&local_30,pDVar3);
        }
      }
      if (((~(DAT_105890b4 >> 1) & 1) == 0) || ((~(DAT_105890b4 >> 4) & 1) == 0)) {
        pDVar3 = (DName *)getCallingConvention();
        DName::operator|=((DName *)&local_28,pDVar3);
      }
      else {
        pDVar3 = (DName *)&local_50;
        pDVar4 = (DName *)getCallingConvention();
        pDVar3 = (DName *)DName::operator+(pDVar4,pDVar3);
        DName::operator=((DName *)&local_28,pDVar3);
      }
      iVar5 = DName::isEmpty(in_stack_00000008);
      if (iVar5 == 0) {
        iVar5 = DName::isEmpty((DName *)&local_28);
        if ((iVar5 == 0) && ((DAT_105890b4 & 0x1000) == 0)) {
          pDVar3 = (DName *)operator+((char)local_58,(DName *)0x20);
          DName::operator+=((DName *)&local_28,pDVar3);
        }
        else {
          DName::operator=((DName *)&local_28,in_stack_00000008);
        }
      }
      local_4c = local_4c & 0xfffff000;
      pDVar3 = (DName *)0x0;
      local_50 = 0;
      if (local_1c == 0) {
        pDVar3 = HeapManager::getMemory((HeapManager *)&DAT_10589084,8,0);
        if (pDVar3 == (DName *)0x0) {
          pDVar3 = (DName *)0x0;
        }
        else {
          *(undefined4 *)pDVar3 = 0;
          *(uint *)(pDVar3 + 4) = *(uint *)(pDVar3 + 4) & 0xfffff000;
        }
        pDVar4 = (DName *)getReturnType(local_58);
        DName::operator=((DName *)&local_50,pDVar4);
      }
      else {
        getReturnType(local_58);
        pDVar4 = (DName *)operator+((char *)local_20,(DName *)&DAT_1038aae4);
        DName::operator+=((DName *)&local_28,pDVar4);
        if ((DAT_105890b4 & 0x1000) != 0) goto LAB_1033dfc3;
      }
      uVar2 = local_c;
      if (local_c == 0) {
        uVar6 = uVar1 & 0x1000;
      }
      else {
        uVar6 = uVar1 & 0x400;
      }
      if (uVar6 != 0) {
        if (local_c == 0) {
LAB_1033d9c3:
          DName::operator+=((DName *)&local_28,"`adjustor{");
        }
        else {
          if ((uVar1 & 0x700) == 0x600) {
            cVar12 = (char)local_58;
            pDVar4 = local_20;
            cVar11 = (char)local_10;
            pDVar8 = local_60;
            cVar10 = (char)local_68;
            pDVar7 = (DName *)operator+((char *)local_70,(DName *)"`vtordispex{");
            pDVar7 = (DName *)DName::operator+(pDVar7,cVar10);
            pDVar8 = (DName *)DName::operator+(pDVar7,pDVar8);
            pDVar8 = (DName *)DName::operator+(pDVar8,cVar11);
            pDVar4 = (DName *)DName::operator+(pDVar8,pDVar4);
          }
          else {
            if ((local_c == 0) || ((uVar1 & 0x700) != 0x500)) goto LAB_1033d9c3;
            cVar12 = (char)local_70;
            pDVar4 = (DName *)operator+(local_68,(DName *)"`vtordisp{");
          }
          pDVar4 = (DName *)DName::operator+(pDVar4,cVar12);
          DName::operator+=((DName *)&local_28,pDVar4);
        }
        pDVar4 = (DName *)DName::operator+((DName *)&local_48,(char *)local_70);
        DName::operator+=((DName *)&local_28,pDVar4);
      }
      cVar12 = (char)local_70;
      getArgumentTypes();
      pDVar4 = (DName *)operator+((char)local_60,(DName *)0x28);
      pDVar4 = (DName *)DName::operator+(pDVar4,cVar12);
      DName::operator+=((DName *)&local_28,pDVar4);
      if ((uVar2 != 0) && ((uVar1 & 0x700) != 0x200)) {
        DName::operator+=((DName *)&local_28,(DName *)&local_30);
      }
      if ((~(DAT_105890b4 >> 8) & 1) == 0) {
        pDVar4 = (DName *)getThrowTypes();
        DName::operator|=((DName *)&local_28,pDVar4);
      }
      else {
        pDVar4 = (DName *)getThrowTypes();
        DName::operator+=((DName *)&local_28,pDVar4);
      }
      if (((~(DAT_105890b4 >> 2) & 1) == 0) || (pDVar3 == (DName *)0x0)) goto LAB_1033dced;
      DName::operator=(pDVar3,(DName *)&local_28);
      pDVar3 = (DName *)&local_50;
      goto LAB_1033dce4;
    }
    getDimension(SUB41(&local_50,0));
    pDVar3 = (DName *)&local_48;
    pDVar4 = (DName *)DName::operator+(in_stack_00000008,(char)&local_40);
    pDVar3 = (DName *)DName::operator+(pDVar4,pDVar3);
    DName::operator+=((DName *)&local_28,pDVar3);
    getVCallThunkType();
    if ((DAT_105890b4 & 0x1000) == 0) {
      pcVar13 = (char *)&local_48;
      pDVar3 = (DName *)operator+((char)&local_40,(DName *)0x2c);
      pDVar3 = (DName *)DName::operator+(pDVar3,pcVar13);
      DName::operator+=((DName *)&local_28,pDVar3);
    }
    DName::operator+=((DName *)&local_28,"}\'");
    getCallingConvention();
    if ((((~(DAT_105890b4 >> 1) & 1) != 0) && ((~(DAT_105890b4 >> 4) & 1) != 0)) &&
       ((DAT_105890b4 & 0x1000) == 0)) {
      pDVar3 = (DName *)&local_48;
      cVar12 = (char)&local_40;
      pDVar4 = (DName *)operator+((char)&local_38,(DName *)0x20);
      pDVar4 = (DName *)DName::operator+(pDVar4,cVar12);
      pDVar3 = (DName *)DName::operator+(pDVar4,pDVar3);
      goto LAB_1033dce4;
    }
  }
LAB_1033dced:
  if (local_8 == 0) {
    uVar2 = uVar1 & 0x6000;
  }
  else {
    uVar2 = (uVar1 & 0x1800) - 0x800;
  }
  if (uVar2 == 0) {
    if ((~(DAT_105890b4 >> 9) & 1) != 0) {
      if (local_8 == 0) {
        uVar2 = uVar1 & 0x6000;
      }
      else {
        uVar2 = (uVar1 & 0x1800) - 0x800;
      }
      if ((uVar2 == 0) && (local_8 == 0 || (uVar1 & 0x700) == 0x200)) {
        pDVar3 = (DName *)operator+((char *)local_70,(DName *)"static ");
        DName::operator=((DName *)&local_28,pDVar3);
      }
      if (local_8 == 0) {
LAB_1033ddab:
        uVar2 = uVar1 & 0x6000;
LAB_1033ddaf:
        if (uVar2 == 0) {
          uVar2 = uVar1 & 0x400;
        }
        else {
          uVar2 = uVar1 & 0x1000;
        }
        if (uVar2 == 0) goto LAB_1033de60;
        if (local_8 == 0) {
          uVar2 = uVar1 & 0x6000;
        }
        else {
          uVar2 = (uVar1 & 0x1800) - 0x800;
        }
        if ((uVar2 != 0) || ((uVar1 & 0x700) != 0x500)) {
          if (local_8 == 0) {
            uVar2 = uVar1 & 0x6000;
          }
          else {
            uVar2 = (uVar1 & 0x1800) - 0x800;
          }
          if ((uVar2 != 0) || ((uVar1 & 0x700) != 0x600)) {
            if (local_8 == 0) {
              uVar2 = uVar1 & 0x6000;
            }
            else {
              uVar2 = (uVar1 & 0x1800) - 0x800;
            }
            if ((uVar2 != 0) || ((uVar1 & 0x700) != 0x400)) goto LAB_1033de60;
          }
        }
      }
      else if ((uVar1 & 0x700) != 0x100) {
        if (local_8 == 0) goto LAB_1033ddab;
        uVar2 = (uVar1 & 0x1800) - 0x800;
        goto LAB_1033ddaf;
      }
      pDVar3 = (DName *)operator+((char *)local_70,(DName *)"virtual ");
      DName::operator=((DName *)&local_28,pDVar3);
    }
LAB_1033de60:
    if ((~(DAT_105890b4 >> 7) & 1) != 0) {
      if (local_8 == 0) {
        uVar2 = uVar1 & 0x6000;
      }
      else {
        uVar2 = (uVar1 & 0x1800) - 0x800;
      }
      if (uVar2 == 0) {
        if (local_8 == 0) {
          bVar9 = (uVar1 & 0x1800) != 0x800;
        }
        else {
          bVar9 = ((byte)uVar1 & 0xc0) != 0x40;
        }
        if (bVar9) goto LAB_1033deb4;
        pcVar13 = "private: ";
LAB_1033df2f:
        pDVar3 = (DName *)operator+((char *)local_70,(DName *)pcVar13);
        DName::operator=((DName *)&local_28,pDVar3);
      }
      else {
LAB_1033deb4:
        if (local_8 == 0) {
          uVar2 = uVar1 & 0x6000;
        }
        else {
          uVar2 = (uVar1 & 0x1800) - 0x800;
        }
        if (uVar2 == 0) {
          if (local_8 == 0) {
            bVar9 = (uVar1 & 0x1800) != 0x1000;
          }
          else {
            bVar9 = ((byte)uVar1 & 0xc0) != 0x80;
          }
          if (!bVar9) {
            pcVar13 = "protected: ";
            goto LAB_1033df2f;
          }
        }
        if (local_8 == 0) {
          uVar2 = uVar1 & 0x6000;
        }
        else {
          uVar2 = (uVar1 & 0x1800) - 0x800;
        }
        if (uVar2 == 0) {
          if (local_8 == 0) {
            uVar2 = uVar1 & 0x1800;
          }
          else {
            uVar2 = uVar1 & 0xc0;
          }
          if (uVar2 == 0) {
            pcVar13 = "public: ";
            goto LAB_1033df2f;
          }
        }
      }
    }
  }
  if (local_8 == 0) {
    uVar2 = uVar1 & 0x6000;
  }
  else {
    uVar2 = (uVar1 & 0x1800) - 0x800;
  }
  if (uVar2 == 0) {
    uVar2 = uVar1 & 0x400;
  }
  else {
    uVar2 = uVar1 & 0x1000;
  }
  if ((uVar2 != 0) && ((DAT_105890b4 & 0x1000) == 0)) {
    pDVar3 = (DName *)operator+((char *)local_70,(DName *)"[thunk]:");
    DName::operator=((DName *)&local_28,pDVar3);
  }
  if ((uVar1 & 0x10000) != 0) {
    pDVar3 = (DName *)operator+((char *)local_70,(DName *)"extern \"C\" ");
    DName::operator=((DName *)&local_28,pDVar3);
  }
LAB_1033dfc3:
  DName::DName(param_1,(DName *)&local_28);
  return param_1;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getDecoratedName(void)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getDecoratedName(void)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  DName *pDVar4;
  DName *pDVar5;
  uint extraout_EDX;
  uint uVar6;
  DName *in_stack_00000004;
  DNameStatus DVar7;
  DName local_24 [8];
  DName local_1c [8];
  undefined4 local_14;
  uint local_10;
  DName local_c [4];
  uint local_8;
  
  if ((DAT_105890b4 & 0x2000) == 0) {
    if (*DAT_105890a4 != '?') {
      if (*DAT_105890a4 == '\0') {
        DVar7 = 2;
        goto LAB_1033e1d9;
      }
LAB_1033e187:
      DVar7 = 1;
LAB_1033e1d9:
      DName::DName(in_stack_00000004,DVar7);
      return in_stack_00000004;
    }
    pcVar2 = DAT_105890a4 + 1;
    if ((*pcVar2 != '?') || (DAT_105890a4[2] != '?')) {
      DAT_105890a4 = pcVar2;
      getSymbolName();
      iVar3 = DName::isEmpty(local_c);
      if ((iVar3 == 0) && ((local_8 & 0x20) != 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      uVar6 = local_8 >> 0xb;
      iVar3 = DName::isValid(local_c);
      if (iVar3 != 0) {
        if ((*DAT_105890a4 != '\0') && (*DAT_105890a4 != '@')) {
          getScope();
          iVar3 = DName::isEmpty((DName *)&local_14);
          if (iVar3 == 0) {
            if (DAT_105890bc == '\0') {
              pDVar4 = local_24;
              pDVar5 = local_1c;
            }
            else {
              DAT_105890bc = '\0';
              pDVar4 = (DName *)DName::operator+(local_c,local_1c);
              DName::operator=(local_c,pDVar4);
              if (*DAT_105890a4 == '@') goto LAB_1033e13c;
              pDVar4 = (DName *)getScope();
              DName::operator=((DName *)&local_14,pDVar4);
              pDVar4 = local_1c;
              pDVar5 = local_24;
            }
            pDVar5 = (DName *)DName::operator+((DName *)&local_14,(char *)pDVar5);
            pDVar4 = (DName *)DName::operator+(pDVar5,pDVar4);
            DName::operator=(local_c,pDVar4);
          }
        }
LAB_1033e13c:
        if ((bVar1) && (iVar3 = DName::isEmpty(local_c), iVar3 == 0)) {
          local_8 = local_8 | 0x20;
        }
        if ((uVar6 & 1) != 0) {
          local_8 = local_8 | 0x800;
        }
        iVar3 = DName::isEmpty(local_c);
        if ((iVar3 == 0) && ((local_8 & 0x100) == 0)) {
          if (*DAT_105890a4 != '\0') {
            if (*DAT_105890a4 != '@') goto LAB_1033e187;
            DAT_105890a4 = DAT_105890a4 + 1;
          }
          if ((((DAT_105890b4 & 0x1000) == 0) || (bVar1)) || ((local_8 & extraout_EDX) != 0)) {
            composeDeclaration(in_stack_00000004);
            return in_stack_00000004;
          }
          local_14 = 0;
          local_10 = local_10 & 0xfffff000;
          composeDeclaration(local_24);
        }
      }
      pDVar4 = local_c;
      goto LAB_1033e00c;
    }
    DAT_105890a4 = pcVar2;
    getDecoratedName();
    for (; *DAT_105890a4 != '\0'; DAT_105890a4 = DAT_105890a4 + 1) {
    }
  }
  else {
    DAT_105890b4 = DAT_105890b4 & 0xffffdfff;
    getDataType((DName *)&local_14);
    DAT_105890b4 = DAT_105890b4 | 0x2000;
  }
  pDVar4 = (DName *)&local_14;
LAB_1033e00c:
  DName::DName(in_stack_00000004,pDVar4);
  return in_stack_00000004;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getScope(void)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getScope(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  DName *pDVar4;
  DName *pDVar5;
  DName *this;
  char *pcVar6;
  DName *this_00;
  DName *in_stack_00000004;
  char cVar7;
  char local_94 [8];
  DName local_8c [8];
  DName local_84 [8];
  undefined1 local_7c [8];
  undefined1 local_74 [8];
  DName local_6c [8];
  DName local_64 [8];
  char local_5c [8];
  DName local_54 [8];
  undefined1 local_4c [8];
  undefined1 local_44 [16];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  DName local_24 [8];
  DName local_1c [8];
  DName local_14 [8];
  DName local_c [8];
  
  *(uint *)(in_stack_00000004 + 4) = *(uint *)(in_stack_00000004 + 4) & 0xfffff000;
  *(undefined4 *)in_stack_00000004 = 0;
  bVar1 = false;
  if ((*(uint *)(in_stack_00000004 + 4) & 0xf) == 0) {
    do {
      if ((*DAT_105890a4 == '\0') || (*DAT_105890a4 == '@')) break;
      if ((DAT_105890bc != '\0') && (DAT_105890bd == '\0')) {
        return in_stack_00000004;
      }
      iVar3 = DName::isEmpty(in_stack_00000004);
      if (iVar3 == 0) {
        pDVar4 = (DName *)operator+(local_94,(DName *)&DAT_1047fd2c);
        DName::operator=(in_stack_00000004,pDVar4);
        if (bVar1) {
          pDVar4 = (DName *)operator+((char)local_7c,(DName *)0x5b);
          DName::operator=(in_stack_00000004,pDVar4);
          bVar1 = false;
        }
      }
      if (*DAT_105890a4 == '?') {
        pcVar6 = DAT_105890a4 + 1;
        cVar7 = *pcVar6;
        if (cVar7 == '$') {
          pDVar4 = local_6c;
          uVar2 = SUB41(local_14,0);
          goto LAB_1033e3df;
        }
        if (cVar7 != '%') {
          if (cVar7 != '?') {
            if (cVar7 == 'A') goto LAB_1033e387;
            if (cVar7 != 'I') {
              pDVar4 = local_8c;
              DAT_105890a4 = pcVar6;
              pDVar5 = (DName *)getLexicalFrame();
              goto LAB_1033e3e9;
            }
            pDVar4 = local_84;
            cVar7 = (char)local_44;
            DAT_105890a4 = DAT_105890a4 + 2;
            pDVar5 = (DName *)getZName(SUB41(local_74,0));
            pDVar5 = (DName *)DName::operator+(pDVar5,cVar7);
            pDVar4 = (DName *)DName::operator+(pDVar5,pDVar4);
            DName::operator=(in_stack_00000004,pDVar4);
            bVar1 = true;
            goto LAB_1033e3f8;
          }
          if ((DAT_105890a4[2] == '_') && (DAT_105890a4[3] == '?')) {
            pDVar4 = local_54;
            DAT_105890a4 = DAT_105890a4 + 2;
            pDVar5 = (DName *)getOperatorName(SUB41(local_2c,0),(bool *)0x0);
            pDVar4 = (DName *)DName::operator+(pDVar5,pDVar4);
            DName::operator=(in_stack_00000004,pDVar4);
            if (*DAT_105890a4 == '@') {
              DAT_105890a4 = DAT_105890a4 + 1;
            }
            goto LAB_1033e3f8;
          }
          pDVar4 = local_64;
          cVar7 = (char)local_34;
          DAT_105890a4 = pcVar6;
          getDecoratedName();
          pDVar5 = (DName *)operator+((char)local_4c,(DName *)0x60);
          pDVar5 = (DName *)DName::operator+(pDVar5,cVar7);
          goto LAB_1033e3e9;
        }
LAB_1033e387:
        DAT_105890a4 = pcVar6;
        DName::DName(local_c,&DAT_105890a4,'@');
        pDVar4 = (DName *)operator+(local_5c,(DName *)"`anonymous namespace\'");
        DName::operator=(in_stack_00000004,pDVar4);
        if (*(int *)DAT_1058909c != 9) {
          Replicator::operator+=(DAT_1058909c,local_c);
        }
      }
      else {
        pDVar4 = local_24;
        uVar2 = SUB41(local_1c,0);
LAB_1033e3df:
        pDVar5 = (DName *)getZName((bool)uVar2);
LAB_1033e3e9:
        pDVar4 = (DName *)DName::operator+(pDVar5,pDVar4);
        DName::operator=(in_stack_00000004,pDVar4);
      }
LAB_1033e3f8:
    } while (((byte)in_stack_00000004[4] & 0xf) == 0);
  }
  if (*DAT_105890a4 == '\0') {
    iVar3 = DName::isEmpty(in_stack_00000004);
    if (iVar3 == 0) {
      pDVar4 = local_1c;
      pDVar5 = local_24;
      this = (DName *)DName::DName(local_14,2);
      pDVar5 = (DName *)DName::operator+(this,(char *)pDVar5);
      pDVar4 = (DName *)DName::operator+(pDVar5,pDVar4);
      DName::operator=(in_stack_00000004,pDVar4);
    }
    else {
      DName::operator=(this_00,2);
    }
  }
  else if (*DAT_105890a4 != '@') {
    *(undefined4 *)in_stack_00000004 = 0;
    if (((byte)*(uint *)(in_stack_00000004 + 4) & 0xf) != 3) {
      *(uint *)(in_stack_00000004 + 4) = *(uint *)(in_stack_00000004 + 4) & 0xfffffff1 | 1;
    }
  }
  return in_stack_00000004;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getFunctionIndirectType(class DName const &)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getFunctionIndirectType(DName *param_1)

{
  char *pcVar1;
  DName *pDVar2;
  DName *pDVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  DName *in_stack_00000008;
  char cVar8;
  DNameStatus DVar9;
  DName local_34 [8];
  undefined1 local_2c [8];
  DName local_24 [8];
  DName local_1c [8];
  undefined4 local_14;
  uint local_10;
  DName local_c [8];
  
  cVar8 = *DAT_105890a4;
  if (cVar8 == '\0') {
    operator+((DNameStatus)param_1,(DName *)0x2);
    return param_1;
  }
  if (((cVar8 < '6') || ('9' < cVar8)) && (cVar8 != '_')) {
    DName::DName(param_1,1);
    return param_1;
  }
  uVar5 = (int)cVar8 - 0x36;
  pcVar1 = DAT_105890a4 + 1;
  if (uVar5 == 0x29) {
    cVar8 = *pcVar1;
    if (cVar8 == '\0') {
      DAT_105890a4 = pcVar1;
      operator+((DNameStatus)param_1,(DName *)0x2);
      return param_1;
    }
    uVar5 = (int)cVar8 - 0x3d;
    DAT_105890a4 = DAT_105890a4 + 2;
    if ((int)uVar5 < 4) goto LAB_1033e503;
    bVar7 = SBORROW4(uVar5,7);
    iVar4 = cVar8 + -0x44;
    bVar6 = uVar5 == 7;
LAB_1033e501:
    if (!bVar6 && bVar7 == iVar4 < 0) goto LAB_1033e503;
  }
  else {
    DAT_105890a4 = pcVar1;
    if (-1 < (int)uVar5) {
      bVar7 = SBORROW4(uVar5,3);
      iVar4 = cVar8 + -0x39;
      bVar6 = uVar5 == 3;
      goto LAB_1033e501;
    }
LAB_1033e503:
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    DName::DName(param_1,1);
    return param_1;
  }
  local_14 = 0;
  local_10 = local_10 & 0xfffff000;
  DName::DName(local_c,in_stack_00000008);
  if ((uVar5 & 2) != 0) {
    pDVar2 = (DName *)operator+((char *)local_24,(DName *)&DAT_1047fd2c);
    DName::operator=(local_c,pDVar2);
    if (*DAT_105890a4 == '\0') {
      pDVar2 = (DName *)operator+((DNameStatus)local_34,(DName *)0x2);
    }
    else {
      pDVar2 = local_24;
      getScope();
      pDVar3 = (DName *)operator+((char)local_34,(DName *)0x20);
      pDVar2 = (DName *)DName::operator+(pDVar3,pDVar2);
    }
    DName::operator=(local_c,pDVar2);
    if (*DAT_105890a4 == '\0') {
      operator+((DNameStatus)param_1,(DName *)0x2);
      return param_1;
    }
    if (*DAT_105890a4 != '@') {
      DVar9 = 1;
      goto LAB_1033e7a4;
    }
    DAT_105890a4 = DAT_105890a4 + 1;
    if (((byte)DAT_105890b4 & 0x60) == 0x60) {
      pDVar2 = (DName *)getThisType();
      DName::operator|=((DName *)&local_14,pDVar2);
    }
    else {
      pDVar2 = (DName *)getThisType();
      DName::operator=((DName *)&local_14,pDVar2);
    }
  }
  if ((uVar5 & 4) != 0) {
    if ((~(DAT_105890b4 >> 1) & 1) == 0) {
      pDVar2 = (DName *)getBasedType();
      DName::operator|=(local_c,pDVar2);
    }
    else {
      pDVar2 = local_34;
      getBasedType();
      pDVar3 = (DName *)operator+((char)local_24,(DName *)0x20);
      pDVar2 = (DName *)DName::operator+(pDVar3,pDVar2);
      DName::operator=(local_c,pDVar2);
    }
  }
  if ((~(DAT_105890b4 >> 1) & 1) == 0) {
    pDVar2 = (DName *)getCallingConvention();
    DName::operator|=(local_c,pDVar2);
  }
  else {
    pDVar2 = local_34;
    pDVar3 = (DName *)getCallingConvention();
    pDVar2 = (DName *)DName::operator+(pDVar3,pDVar2);
    DName::operator=(local_c,pDVar2);
  }
  iVar4 = DName::isEmpty(in_stack_00000008);
  if (iVar4 == 0) {
    cVar8 = (char)local_34;
    pDVar2 = (DName *)operator+((char)local_2c,(DName *)0x28);
    pDVar2 = (DName *)DName::operator+(pDVar2,cVar8);
    DName::operator=(local_c,pDVar2);
  }
  pDVar2 = HeapManager::getMemory((HeapManager *)&DAT_10589084,8,0);
  if (pDVar2 == (DName *)0x0) {
    pDVar2 = (DName *)0x0;
  }
  else {
    *(undefined4 *)pDVar2 = 0;
    *(uint *)(pDVar2 + 4) = *(uint *)(pDVar2 + 4) & 0xfffff000;
  }
  getReturnType(local_1c);
  cVar8 = (char)local_34;
  getArgumentTypes();
  pDVar3 = (DName *)operator+((char)local_24,(DName *)0x28);
  pDVar3 = (DName *)DName::operator+(pDVar3,cVar8);
  DName::operator+=(local_c,pDVar3);
  if ((((byte)DAT_105890b4 & 0x60) != 0x60) && ((uVar5 & 2) != 0)) {
    DName::operator+=(local_c,(DName *)&local_14);
  }
  if ((~(DAT_105890b4 >> 8) & 1) == 0) {
    pDVar3 = (DName *)getThrowTypes();
    DName::operator|=(local_c,pDVar3);
  }
  else {
    pDVar3 = (DName *)getThrowTypes();
    DName::operator+=(local_c,pDVar3);
  }
  if (pDVar2 != (DName *)0x0) {
    DName::operator=(pDVar2,local_c);
    DName::DName(param_1,local_1c);
    return param_1;
  }
  DVar9 = 3;
LAB_1033e7a4:
  DName::DName(param_1,DVar9);
  return param_1;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getDataIndirectType(class DName const
// &,char,class DName const &,int)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl
UnDecorator::getDataIndirectType(DName *param_1,char param_2,DName *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  DName *pDVar3;
  DName *pDVar4;
  char *pcVar5;
  DName *extraout_ECX;
  DName *this;
  DName *this_00;
  DName *extraout_EDX;
  DName *extraout_EDX_00;
  int extraout_EDX_01;
  uint uVar6;
  undefined3 in_stack_00000009;
  int in_stack_00000014;
  Tokens TVar7;
  DNameStatus DVar8;
  DName local_58 [8];
  char local_50 [8];
  undefined1 local_48 [8];
  char local_40 [8];
  undefined1 local_38 [8];
  char local_30 [8];
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  DName local_10 [4];
  uint local_c;
  char local_5;
  
  local_24 = local_24 & 0xfffff000;
  local_28 = 0;
  local_5 = '\0';
  if (*DAT_105890a4 == '\0') {
    if (in_stack_00000014 != 0) {
LAB_1033ec86:
      DVar8 = 2;
LAB_1033ec88:
      DName::DName(param_1,DVar8);
      return param_1;
    }
    iVar2 = DName::isEmpty(_param_2);
    if (iVar2 == 0) {
      if (((*(byte *)(extraout_EDX_01 + 4) & 0x10) == 0) &&
         (iVar2 = DName::isEmpty((DName *)param_4), iVar2 == 0)) {
        cVar1 = (char)local_58;
        pDVar3 = param_1;
        pDVar4 = (DName *)operator+((DNameStatus)local_50,(DName *)0x2);
        pDVar4 = (DName *)DName::operator+(pDVar4,cVar1);
        DName::operator+(pDVar4,pDVar3);
        return param_1;
      }
    }
    else {
      iVar2 = DName::isEmpty((DName *)param_4);
      if (iVar2 != 0) goto LAB_1033ec86;
    }
    operator+((DNameStatus)param_1,(DName *)0x2);
    return param_1;
  }
  if (*DAT_105890a4 == '$') {
    getExtendedDataIndirectType((char *)&local_20,(bool *)&param_3,(int)&local_5);
    iVar2 = DName::isEmpty((DName *)&local_20);
    if (iVar2 == 0) {
      pDVar3 = extraout_ECX;
      goto LAB_1033e806;
    }
  }
  local_14 = local_14 & 0xfffff000;
  local_18 = 0;
  uVar6 = (int)*DAT_105890a4 - (((*DAT_105890a4 < 'A') - 1 & 0x2b) + 0x16);
  local_1c = local_1c & 0xfffff000;
  local_20 = 0;
LAB_1033e83d:
  if (uVar6 == 4) {
    if (((~(DAT_105890b4 >> 1) & 1) != 0) && ((~(DAT_105890b4 >> 0x11) & 1) != 0)) {
      iVar2 = DName::isEmpty((DName *)&local_18);
      TVar7 = 7;
      if (iVar2 == 0) {
        UScore(7);
        pcVar5 = local_50;
        cVar1 = (char)local_58;
LAB_1033e887:
        pDVar3 = (DName *)DName::operator+((DName *)&local_18,cVar1);
        pDVar4 = (DName *)DName::operator+(pDVar3,pcVar5);
        pDVar3 = (DName *)&local_18;
        goto LAB_1033e89b;
      }
LAB_1033e92e:
      pcVar5 = UScore(TVar7);
      pDVar3 = (DName *)&local_18;
LAB_1033e936:
      DName::operator=(pDVar3,pcVar5);
    }
  }
  else if (uVar6 == 5) {
    if ((~(DAT_105890b4 >> 1) & 1) != 0) {
      iVar2 = DName::isEmpty((DName *)&local_20);
      if (iVar2 != 0) {
        pcVar5 = UScore(9);
        pDVar3 = (DName *)&local_20;
        goto LAB_1033e936;
      }
      UScore(9);
      pcVar5 = local_40;
      pDVar3 = (DName *)DName::operator+(this,(char)local_48);
      pDVar4 = (DName *)DName::operator+(pDVar3,pcVar5);
      pDVar3 = (DName *)&local_20;
LAB_1033e89b:
      DName::operator=(pDVar3,pDVar4);
    }
  }
  else {
    if (uVar6 != 8) {
      DAT_105890a4 = DAT_105890a4 + 1;
      if (0x1f < uVar6) {
LAB_1033ea34:
        DVar8 = 1;
        goto LAB_1033ec88;
      }
      DName::DName(local_10,(char)param_3);
      pDVar3 = (DName *)DName::operator+((DName *)&local_28,local_58);
      DName::operator=(local_10,pDVar3);
      iVar2 = DName::isEmpty((DName *)&local_18);
      if (iVar2 == 0) {
        pDVar3 = local_58;
        pDVar4 = (DName *)DName::operator+(local_10,(char)local_50);
        pDVar3 = (DName *)DName::operator+(pDVar4,pDVar3);
        DName::operator=(local_10,pDVar3);
      }
      iVar2 = DName::isEmpty((DName *)&local_20);
      if (iVar2 == 0) {
        pDVar3 = local_58;
        pDVar4 = (DName *)DName::operator+(this_00,(char)local_50);
        pDVar3 = (DName *)DName::operator+(pDVar4,pDVar3);
        DName::operator=(local_10,pDVar3);
      }
      if ((uVar6 & 0x10) != 0) {
        if (in_stack_00000014 != 0) goto LAB_1033ea34;
        if ((char)param_3 == '\0') {
          if (*DAT_105890a4 != '\0') {
            pDVar3 = (DName *)getScope();
            DName::operator|=(local_10,pDVar3);
            goto LAB_1033eab7;
          }
        }
        else {
          pDVar3 = (DName *)operator+((char *)local_58,(DName *)&DAT_1047fd2c);
          DName::operator=(local_10,pDVar3);
          pDVar3 = local_58;
          if (*DAT_105890a4 == '\0') {
            pDVar3 = (DName *)operator+((DNameStatus)pDVar3,(DName *)0x2);
          }
          else {
            pDVar4 = (DName *)getScope();
            pDVar3 = (DName *)DName::operator+(pDVar4,pDVar3);
          }
          DName::operator=(local_10,pDVar3);
LAB_1033eab7:
          cVar1 = *DAT_105890a4;
          if (cVar1 != '\0') {
            DAT_105890a4 = DAT_105890a4 + 1;
            if (cVar1 != '@') goto LAB_1033ea34;
            goto LAB_1033eadc;
          }
        }
        DName::operator+=(local_10,2);
      }
LAB_1033eadc:
      if ((~(DAT_105890b4 >> 1) & 1) == 0) {
        if (((byte)uVar6 & 0xc) == 0xc) {
          pDVar3 = (DName *)getBasedType();
          DName::operator|=(local_10,pDVar3);
        }
      }
      else if (((byte)uVar6 & 0xc) == 0xc) {
        if (in_stack_00000014 != 0) goto LAB_1033ea34;
        pDVar3 = local_58;
        pDVar4 = (DName *)getBasedType();
        pDVar3 = (DName *)DName::operator+(pDVar4,pDVar3);
        DName::operator=(local_10,pDVar3);
      }
      if ((uVar6 & 2) != 0) {
        pDVar3 = (DName *)operator+((char *)local_58,(DName *)"volatile ");
        DName::operator=(local_10,pDVar3);
      }
      if ((uVar6 & 1) != 0) {
        pDVar3 = (DName *)operator+((char *)local_58,(DName *)"const ");
        DName::operator=(local_10,pDVar3);
      }
      if (in_stack_00000014 == 0) {
        iVar2 = DName::isEmpty(_param_2);
        if (iVar2 == 0) {
          uVar6 = *(uint *)(extraout_EDX + 4);
          pDVar3 = extraout_EDX;
          if (((uVar6 & 0x10) == 0) &&
             (iVar2 = DName::isEmpty((DName *)param_4), pDVar3 = extraout_EDX_00, iVar2 == 0)) {
            pDVar3 = local_58;
            cVar1 = (char)local_50;
            pDVar4 = (DName *)operator+((char)local_48,(DName *)0x20);
            pDVar4 = (DName *)DName::operator+(pDVar4,cVar1);
            pDVar3 = (DName *)DName::operator+(pDVar4,pDVar3);
LAB_1033ebf7:
            DName::operator+=(local_10,pDVar3);
          }
          else {
            if (-1 < (char)uVar6) goto LAB_1033ebea;
            DName::operator=(local_10,pDVar3);
          }
        }
        else {
          iVar2 = DName::isEmpty((DName *)param_4);
          if (iVar2 == 0) {
LAB_1033ebea:
            pDVar3 = (DName *)operator+((char)local_58,(DName *)0x20);
            goto LAB_1033ebf7;
          }
        }
      }
      uVar6 = local_c | 0x10;
      if (local_5 != '\0') {
        uVar6 = local_c | 0x210;
      }
LAB_1033ec11:
      local_c = uVar6;
      pDVar3 = local_10;
LAB_1033e806:
      DName::DName(param_1,pDVar3);
      return param_1;
    }
    if ((~(DAT_105890b4 >> 1) & 1) != 0) {
      iVar2 = DName::isEmpty((DName *)&local_18);
      TVar7 = 8;
      if (iVar2 != 0) goto LAB_1033e92e;
      UScore(8);
      pcVar5 = local_30;
      cVar1 = (char)local_38;
      goto LAB_1033e887;
    }
  }
  DAT_105890a4 = DAT_105890a4 + 1;
  if (*DAT_105890a4 == '$') {
    getExtendedDataIndirectType((char *)local_10,(bool *)&param_3,(int)&local_5);
    iVar2 = DName::isEmpty(local_10);
    uVar6 = local_c;
    if (iVar2 == 0) goto LAB_1033ec11;
  }
  uVar6 = (int)*DAT_105890a4 - (((*DAT_105890a4 < 'A') - 1 & 0x2b) + 0x16);
  goto LAB_1033e83d;
}



// Library Function - Single Match
//  public: __thiscall UnDecorator::operator char *(void)
// 
// Library: Visual Studio 2005 Release

char * __thiscall UnDecorator::operator_char_(UnDecorator *this)

{
  char cVar1;
  DName *pDVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char local_24 [16];
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  local_14 = 0;
  local_8 = local_8 & 0xfffff000;
  local_10 = local_10 & 0xfffff000;
  if (DAT_105890a8 == (char *)0x0) goto LAB_1033ed2e;
  if (*DAT_105890a8 == '?') {
    if (DAT_105890a8[1] != '@') {
      if (DAT_105890a8[1] == '$') {
        pDVar2 = (DName *)getTemplateName(SUB41(local_24,0));
        DName::operator=((DName *)&local_c,pDVar2);
        if (((byte)local_8 & 0xf) != 1) goto LAB_1033ed2e;
        local_8 = local_8 & 0xfffffff0;
        DAT_105890a4 = DAT_105890a8;
      }
      goto LAB_1033ed1b;
    }
    DAT_105890a4 = DAT_105890a4 + 2;
    getDecoratedName();
    pDVar2 = (DName *)operator+(local_24,(DName *)&DAT_1047fe94);
  }
  else {
LAB_1033ed1b:
    pDVar2 = (DName *)getDecoratedName();
  }
  DName::operator=((DName *)&local_c,pDVar2);
LAB_1033ed2e:
  iVar3 = (int)(local_8 << 0x1c) >> 0x1c;
  if (iVar3 == 3) {
    return (char *)0x0;
  }
  if ((iVar3 == 1) || ((((ushort)DAT_105890b4 & 0x1000) == 0 && (*DAT_105890a4 != '\0')))) {
    DName::operator=((DName *)&local_14,DAT_105890a8);
  }
  else {
    DName::operator=((DName *)&local_14,(DName *)&local_c);
  }
  if (DAT_105890ac == (char *)0x0) {
    iVar3 = DName::length((DName *)&local_14);
    DAT_105890b0 = iVar3 + 1;
    DAT_105890ac = (char *)(*DAT_10589084)(iVar3 + 8U & 0xfffffff8);
    if (DAT_105890ac == (char *)0x0) {
      return (char *)0x0;
    }
  }
  DName::getString((DName *)&local_14,DAT_105890ac,DAT_105890b0);
  pcVar4 = DAT_105890ac;
  pcVar5 = DAT_105890ac;
  while (cVar1 = *pcVar4, cVar1 != '\0') {
    if (cVar1 == ' ') {
      *pcVar5 = ' ';
      pcVar5 = pcVar5 + 1;
      do {
        pcVar4 = pcVar4 + 1;
      } while (*pcVar4 == ' ');
    }
    else {
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
      pcVar4 = pcVar4 + 1;
    }
  }
  *pcVar5 = '\0';
  return DAT_105890ac;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getPtrRefType(class DName const &,class DName
// const &,char)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getPtrRefType(DName *param_1,DName *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  DName *extraout_ECX;
  undefined3 in_stack_0000000d;
  DName *in_stack_00000010;
  DName local_c [8];
  
  cVar1 = *DAT_105890a4;
  if (cVar1 == '\0') {
    DName::DName(local_c,2);
    DName::operator+=(local_c,(char)in_stack_00000010);
    iVar2 = DName::isEmpty(param_2);
    if (iVar2 == 0) {
      DName::operator+=(local_c,extraout_ECX);
    }
    iVar2 = DName::isEmpty(_param_3);
    if (iVar2 == 0) {
      iVar2 = DName::isEmpty(param_2);
      if (iVar2 == 0) {
        DName::operator+=(local_c,' ');
      }
      DName::operator+=(local_c,_param_3);
    }
    DName::DName(param_1,local_c);
  }
  else if (((cVar1 < '6') || ('9' < cVar1)) && (cVar1 != '_')) {
    getDataIndirectType(local_c,param_3,in_stack_00000010,(int)param_2);
    getPtrRefDataType(param_1,(int)local_c);
  }
  else {
    DName::DName(local_c,(char)in_stack_00000010);
    iVar2 = DName::isEmpty(param_2);
    if (iVar2 == 0) {
      iVar2 = DName::isEmpty(_param_3);
      if ((iVar2 != 0) || (((byte)_param_3[4] & 0x10) == 0)) {
        DName::operator+=(local_c,param_2);
      }
    }
    iVar2 = DName::isEmpty(_param_3);
    if (iVar2 == 0) {
      DName::operator+=(local_c,_param_3);
    }
    getFunctionIndirectType(param_1);
  }
  return param_1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  ___unDName
// 
// Library: Visual Studio 2005 Release

char * ___unDName(char *param_1,char *param_2,int param_3,int param_4,undefined4 param_5,
                 ushort param_6)

{
  int iVar1;
  UnDecorator local_98 [120];
  char *local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_104a1788;
  uStack_c = 0x1033ef09;
  if ((param_4 == 0) || (iVar1 = __mtinitlocknum(5), iVar1 == 0)) {
    return (char *)0x0;
  }
  __lock(5);
  local_8 = (undefined *)0x0;
  DAT_10589084 = param_4;
  _DAT_10589088 = param_5;
  _DAT_10589094 = 0;
  _DAT_1058908c = 0;
  _DAT_10589090 = 0;
  UnDecorator::UnDecorator
            (local_98,param_1,param_2,param_3,(_func_char_ptr_long *)0x0,(uint)param_6);
  local_20 = UnDecorator::operator_char_(local_98);
  HeapManager::Destructor((HeapManager *)&DAT_10589084);
  local_8 = (undefined *)0xfffffffe;
  FUN_1033ef94();
  return local_20;
}



void FUN_1033ef94(void)

{
  FUN_103321bd(5);
  return;
}



DName * FUN_1033ef9d(DName *param_1,DName *param_2)

{
  byte bVar1;
  byte *pbVar2;
  DName *pDVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  DName local_28 [8];
  DName local_20 [4];
  byte local_1c;
  DName local_18 [4];
  uint local_14;
  undefined4 local_10;
  uint local_c;
  byte local_5;
  
  pbVar2 = DAT_105890a4;
  bVar1 = *DAT_105890a4;
  if (bVar1 == 0) {
    operator+((DNameStatus)param_1,(DName *)0x2);
    return param_1;
  }
  DAT_105890a4 = DAT_105890a4 + 1;
  local_10 = 0;
  uVar6 = (uint)bVar1;
  local_c = local_c & 0xfffff000;
  uVar5 = 0xffffffff;
  if (uVar6 < 0x4f) {
    if (uVar6 != 0x4e) {
      switch(bVar1) {
      case 0x43:
      case 0x44:
      case 0x45:
        pcVar7 = "char";
        break;
      case 0x46:
      case 0x47:
        pcVar7 = "short";
        break;
      case 0x48:
      case 0x49:
        pcVar7 = "int";
        break;
      case 0x4a:
      case 0x4b:
        pcVar7 = "long";
        break;
      default:
        goto switchD_1033efed_caseD_4c;
      case 0x4d:
        pcVar7 = "float";
      }
      goto LAB_1033f1b1;
    }
LAB_1033f1d7:
    DName::operator+=((DName *)&local_10,"double");
LAB_1033f1e4:
    if (uVar5 != 0xffffffff) {
LAB_1033f155:
      local_10 = 0;
      local_c = local_c & 0xfffff000;
      DName::DName(local_18,param_2);
      if (uVar5 != 0xfffffffe) {
        iVar4 = DName::isEmpty(param_2);
        if (iVar4 != 0) {
          if ((uVar5 & 1) == 0) {
            if ((uVar5 & 2) != 0) {
              DName::operator=((DName *)&local_10,"volatile");
            }
          }
          else {
            DName::operator=((DName *)&local_10,"const");
            if ((uVar5 & 2) != 0) {
              DName::operator+=((DName *)&local_10," volatile");
            }
          }
        }
        UnDecorator::getPtrRefType(param_1,(DName *)&local_10,(char)local_18);
        return param_1;
      }
      local_14 = local_14 | 0x80;
      UnDecorator::getPtrRefType(local_20,(DName *)&local_10,(char)local_18);
      if ((local_1c & 0x80) == 0) {
        DName::operator+=(local_20,"[]");
      }
      pDVar3 = local_20;
      goto LAB_1033f136;
    }
LAB_1033f1ed:
    if (uVar6 == 0x43) {
      pcVar7 = "signed ";
      pDVar3 = local_18;
LAB_1033f24d:
      pDVar3 = (DName *)operator+((char *)pDVar3,(DName *)pcVar7);
      DName::operator=((DName *)&local_10,pDVar3);
    }
    else {
      if ((((uVar6 == 0x45) || (uVar6 == 0x47)) || (uVar6 == 0x49)) || (uVar6 == 0x4b)) {
        pcVar7 = "unsigned ";
        pDVar3 = local_20;
        goto LAB_1033f24d;
      }
      if ((uVar6 == 0x5f) &&
         (((local_5 == 0x45 || (local_5 == 0x47)) ||
          ((local_5 == 0x49 || ((local_5 == 0x4b || (local_5 == 0x4d)))))))) {
        pcVar7 = "unsigned ";
        pDVar3 = local_28;
        goto LAB_1033f24d;
      }
    }
    iVar4 = DName::isEmpty(param_2);
    if (iVar4 == 0) {
      pDVar3 = (DName *)operator+((char)local_28,(DName *)0x20);
      DName::operator+=((DName *)&local_10,pDVar3);
    }
  }
  else {
    if (uVar6 == 0x4f) {
      DName::operator=((DName *)&local_10,"long ");
      goto LAB_1033f1d7;
    }
    if (0x4f < uVar6) {
      if (uVar6 < 0x54) {
        uVar5 = uVar6 & 3;
        goto LAB_1033f1e4;
      }
      if (uVar6 == 0x58) {
        pcVar7 = "void";
        goto LAB_1033f1b1;
      }
      if (uVar6 != 0x5f) goto switchD_1033efed_caseD_4c;
      local_5 = *DAT_105890a4;
      DAT_105890a4 = pbVar2 + 2;
      uVar5 = (uint)local_5;
      if (uVar5 < 0x4e) {
        if (uVar5 < 0x4c) {
          if (uVar5 < 0x48) {
            if (uVar5 < 0x46) {
              if (uVar5 == 0x24) {
                FUN_1033ef9d(local_20,param_2);
                operator+((char *)param_1,(DName *)"__w64 ");
                return param_1;
              }
              if (1 < uVar5 - 0x44) goto LAB_1033f144;
              pcVar7 = "__int8";
            }
            else {
              pcVar7 = "__int16";
            }
          }
          else if (uVar5 < 0x48) {
LAB_1033f144:
            pcVar7 = "UNKNOWN";
          }
          else if (uVar5 < 0x4a) {
            pcVar7 = "__int32";
          }
          else {
            if (0x4b < uVar5) goto LAB_1033f144;
            pcVar7 = "__int64";
          }
        }
        else {
          pcVar7 = "__int128";
        }
LAB_1033f1b1:
        DName::operator=((DName *)&local_10,pcVar7);
        goto LAB_1033f1ed;
      }
      if (uVar5 == 0x4e) {
        pcVar7 = "bool";
        goto LAB_1033f1b1;
      }
      if (uVar5 != 0x4f) {
        if (uVar5 != 0x57) {
          if (1 < uVar5 - 0x58) goto LAB_1033f144;
          goto LAB_1033f10d;
        }
        pcVar7 = "wchar_t";
        goto LAB_1033f1b1;
      }
      uVar5 = 0xfffffffe;
      goto LAB_1033f155;
    }
switchD_1033efed_caseD_4c:
LAB_1033f10d:
    DAT_105890a4 = DAT_105890a4 + -1;
    pDVar3 = (DName *)UnDecorator::getECSUDataType();
    DName::operator=((DName *)&local_10,pDVar3);
    iVar4 = DName::isEmpty((DName *)&local_10);
    if (iVar4 == 0) goto LAB_1033f1ed;
  }
  pDVar3 = (DName *)&local_10;
LAB_1033f136:
  DName::DName(param_1,pDVar3);
  return param_1;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getPrimaryDataType(class DName const &)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getPrimaryDataType(DName *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  DName *in_stack_00000008;
  DName local_1c [8];
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  cVar1 = *DAT_105890a4;
  local_8 = local_8 & 0xfffff000;
  local_c = 0;
  pcVar4 = DAT_105890a4;
  if (cVar1 != '\0') {
    if (cVar1 != '$') {
      if (cVar1 != 'A') {
        if (cVar1 != 'B') {
          FUN_1033ef9d(param_1);
          return param_1;
        }
        DName::operator=((DName *)&local_c,"volatile");
        iVar2 = DName::isEmpty(in_stack_00000008);
        if (iVar2 == 0) {
          DName::operator+=((DName *)&local_c,' ');
        }
      }
      DName::DName((DName *)&local_14,in_stack_00000008);
      DAT_105890a4 = DAT_105890a4 + 1;
      local_10 = local_10 | 0x10;
      getPtrRefType(param_1,(DName *)&local_c,(char)&local_14);
      return param_1;
    }
    if (DAT_105890a4[1] == '$') {
      pcVar4 = DAT_105890a4 + 2;
      cVar1 = *pcVar4;
      if (cVar1 != '\0') {
        if (cVar1 == 'A') {
          DAT_105890a4 = DAT_105890a4 + 3;
          getFunctionIndirectType(param_1);
          return param_1;
        }
        if (cVar1 == 'B') {
          DAT_105890a4 = DAT_105890a4 + 3;
          getPtrRefDataType(param_1,(int)in_stack_00000008);
          return param_1;
        }
        if (cVar1 == 'C') {
          local_10 = local_10 & 0xfffff000;
          DAT_105890a4 = DAT_105890a4 + 3;
          local_14 = 0;
          uVar3 = getDataIndirectType(local_1c,(char)in_stack_00000008,(DName *)0x0,(int)&local_14);
          FUN_1033ef9d(param_1,uVar3);
          return param_1;
        }
        goto LAB_1033f3c9;
      }
    }
    else if (DAT_105890a4[1] != '\0') {
LAB_1033f3c9:
      DAT_105890a4 = pcVar4;
      DName::DName(param_1,1);
      return param_1;
    }
  }
  DAT_105890a4 = pcVar4;
  operator+((DNameStatus)param_1,(DName *)0x2);
  return param_1;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getDataType(class DName *)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getDataType(DName *param_1)

{
  char cVar1;
  int iVar2;
  DName *pDVar3;
  DName *in_stack_00000008;
  DName local_1c [8];
  undefined4 local_14;
  uint local_10;
  DName local_c [8];
  
  DName::DName(local_c,in_stack_00000008);
  cVar1 = *DAT_105890a4;
  if (cVar1 == '\0') {
    operator+((DNameStatus)param_1,(DName *)0x2);
  }
  else {
    if (cVar1 == '?') {
      DAT_105890a4 = DAT_105890a4 + 1;
      local_10 = local_10 & 0xfffff000;
      local_14 = 0;
      pDVar3 = (DName *)getDataIndirectType(local_1c,(char)local_c,(DName *)0x0,(int)&local_14);
      DName::operator=(local_c,pDVar3);
    }
    else if (cVar1 == 'X') {
      DAT_105890a4 = DAT_105890a4 + 1;
      iVar2 = DName::isEmpty(local_c);
      if (iVar2 == 0) {
        operator+((char *)param_1,(DName *)"void ");
        return param_1;
      }
      DName::DName(param_1,"void");
      return param_1;
    }
    getPrimaryDataType(param_1);
  }
  return param_1;
}



// Library Function - Single Match
//  private: static class DName __cdecl UnDecorator::getExternalDataType(class DName const &)
// 
// Library: Visual Studio 2005 Release

DName * __cdecl UnDecorator::getExternalDataType(DName *param_1)

{
  DName *pDVar1;
  DName *this;
  DName *this_00;
  undefined1 local_1c [8];
  DName local_14 [8];
  DName local_c [8];
  
  pDVar1 = HeapManager::getMemory((HeapManager *)&DAT_10589084,8,0);
  this_00 = (DName *)0x0;
  if (pDVar1 != (DName *)0x0) {
    *(uint *)(pDVar1 + 4) = *(uint *)(pDVar1 + 4) & 0xfffff000;
    *(undefined4 *)pDVar1 = 0;
    this_00 = pDVar1;
  }
  getDataType(param_1);
  getDataIndirectType();
  pDVar1 = local_14;
  this = (DName *)DName::operator+(local_c,(char)local_1c);
  pDVar1 = (DName *)DName::operator+(this,pDVar1);
  DName::operator=(this_00,pDVar1);
  return param_1;
}



// Library Function - Single Match
//  __local_unwind4
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

void __local_unwind4(uint *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvStack_28;
  undefined1 *puStack_24;
  uint local_20;
  uint uStack_1c;
  int iStack_18;
  uint *puStack_14;
  
  puStack_14 = param_1;
  iStack_18 = param_2;
  uStack_1c = param_3;
  puStack_24 = &LAB_1033f608;
  pvStack_28 = ExceptionList;
  local_20 = DAT_104dc240 ^ (uint)&pvStack_28;
  ExceptionList = &pvStack_28;
  while( true ) {
    uVar2 = *(uint *)(param_2 + 0xc);
    if ((uVar2 == 0xfffffffe) || ((param_3 != 0xfffffffe && (uVar2 <= param_3)))) break;
    puVar1 = (undefined4 *)((*(uint *)(param_2 + 8) ^ *param_1) + 0x10 + uVar2 * 0xc);
    *(undefined4 *)(param_2 + 0xc) = *puVar1;
    if (puVar1[1] == 0) {
      __NLG_Notify(0x101);
      FUN_10342bcc();
    }
  }
  ExceptionList = pvStack_28;
  return;
}



void FUN_1033f64e(int param_1)

{
  __local_unwind4(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x18),
                  *(undefined4 *)(param_1 + 0x1c));
  return;
}



// Library Function - Single Match
//  @_EH4_CallFilterFunc@8
// 
// Library: Visual Studio 2005 Release
// __fastcall _EH4_CallFilterFunc,8

void __fastcall _EH4_CallFilterFunc(code *param_1)

{
  (*param_1)();
  return;
}



// Library Function - Single Match
//  @_EH4_TransferToHandler@8
// 
// Library: Visual Studio 2005 Release
// __fastcall _EH4_TransferToHandler,8

void __fastcall _EH4_TransferToHandler(code *UNRECOVERED_JUMPTABLE)

{
  __NLG_Notify(1);
                    // WARNING: Could not recover jumptable at 0x1033f698. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// Library Function - Single Match
//  @_EH4_GlobalUnwind@4
// 
// Library: Visual Studio 2005 Release
// __fastcall _EH4_GlobalUnwind,4

void __fastcall _EH4_GlobalUnwind(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x1033f6af,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



// Library Function - Single Match
//  @_EH4_LocalUnwind@16
// 
// Library: Visual Studio 2005 Release
// __fastcall _EH4_LocalUnwind,16

void __fastcall
_EH4_LocalUnwind(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __local_unwind4(param_4,param_1,param_2);
  return;
}



undefined4 FUN_1033f6cb(undefined4 param_1,undefined4 param_2,uint param_3)

{
  HMODULE hModule;
  FARPROC pFVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined1 local_24 [8];
  byte local_1c;
  undefined1 local_18 [4];
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = __encoded_null();
  local_8 = 0;
  local_10 = 0;
  local_14 = 0;
  if (DAT_105890c0 == 0) {
    hModule = LoadLibraryA("USER32.DLL");
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    pFVar1 = GetProcAddress(hModule,"MessageBoxA");
    if (pFVar1 == (FARPROC)0x0) {
      return 0;
    }
    DAT_105890c0 = FUN_1032ae24(pFVar1);
    pFVar1 = GetProcAddress(hModule,"GetActiveWindow");
    DAT_105890c4 = FUN_1032ae24(pFVar1);
    pFVar1 = GetProcAddress(hModule,"GetLastActivePopup");
    DAT_105890c8 = FUN_1032ae24(pFVar1);
    iVar2 = __get_osplatform(&local_10);
    if (iVar2 != 0) {
                    // WARNING: Subroutine does not return
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    if (local_10 == 2) {
      pFVar1 = GetProcAddress(hModule,"GetUserObjectInformationA");
      DAT_105890d0 = FUN_1032ae24(pFVar1);
      if (DAT_105890d0 != 0) {
        pFVar1 = GetProcAddress(hModule,"GetProcessWindowStation");
        DAT_105890cc = FUN_1032ae24(pFVar1);
      }
    }
  }
  if ((DAT_105890cc != local_c) && (DAT_105890d0 != local_c)) {
    pcVar3 = (code *)FUN_1032ae9b(DAT_105890cc);
    pcVar4 = (code *)FUN_1032ae9b(DAT_105890d0);
    if (((pcVar3 != (code *)0x0) && (pcVar4 != (code *)0x0)) &&
       (((iVar2 = (*pcVar3)(), iVar2 == 0 ||
         (iVar2 = (*pcVar4)(iVar2,1,local_24,0xc,local_18), iVar2 == 0)) || ((local_1c & 1) == 0))))
    {
      iVar2 = FUN_1032730a(&local_14);
      if (iVar2 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      if (local_14 < 4) {
        param_3 = param_3 | 0x40000;
      }
      else {
        param_3 = param_3 | 0x200000;
      }
      goto LAB_1033f861;
    }
  }
  if ((((DAT_105890c4 != local_c) &&
       (pcVar3 = (code *)FUN_1032ae9b(DAT_105890c4), pcVar3 != (code *)0x0)) &&
      (local_8 = (*pcVar3)(), local_8 != 0)) &&
     ((DAT_105890c8 != local_c &&
      (pcVar3 = (code *)FUN_1032ae9b(DAT_105890c8), pcVar3 != (code *)0x0)))) {
    local_8 = (*pcVar3)(local_8);
  }
LAB_1033f861:
  pcVar3 = (code *)FUN_1032ae9b(DAT_105890c0);
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  uVar5 = (*pcVar3)(local_8,param_1,param_2,param_3);
  return uVar5;
}



// Library Function - Single Match
//  __set_error_mode
// 
// Library: Visual Studio 2005 Release

int __cdecl __set_error_mode(int _Mode)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (-1 < _Mode) {
    if (_Mode < 3) {
      iVar1 = DAT_105886e0;
      DAT_105886e0 = _Mode;
      return iVar1;
    }
    if (_Mode == 3) {
      return DAT_105886e0;
    }
  }
  puVar2 = (undefined4 *)FUN_10329ec2();
  *puVar2 = 0x16;
  FUN_10329e63(0,0,0,0,0);
  return -1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl __crtGetLocaleInfoW_stat(struct localeinfo_struct *,unsigned long,unsigned
// long,wchar_t *,int,int)
// 
// Library: Visual Studio 2005 Release

int __cdecl
__crtGetLocaleInfoW_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,wchar_t *param_4,int param_5,
          int param_6)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  uint cchData;
  LPSTR lpLCData;
  undefined1 uStack00000000;
  CHAR aCStack_a [6];
  
  uVar1 = DAT_104dc240 ^ (uint)(aCStack_a + 6);
  if (DAT_105890d4 == 0) {
    iVar2 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar2 == 0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x78) {
        DAT_105890d4 = 2;
      }
      goto LAB_1033f920;
    }
    DAT_105890d4 = 1;
  }
  else {
LAB_1033f920:
    if (DAT_105890d4 != 1) {
      if ((DAT_105890d4 == 2) || (DAT_105890d4 == 0)) {
        if (param_6 == 0) {
          param_6 = param_1->locinfo->lc_codepage;
        }
        cchData = GetLocaleInfoA(param_2,param_3,(LPSTR)0x0,0);
        if (cchData != 0) {
          if (((int)cchData < 1) || (0xffffffe0 / cchData == 0)) {
            lpLCData = (LPSTR)0x0;
          }
          else if (cchData + 8 < 0x401) {
            if (&uStack00000000 == (undefined1 *)0x18) goto LAB_1033f9f7;
            lpLCData = aCStack_a + -6;
          }
          else {
            lpLCData = (LPSTR)FUN_10001310(cchData + 8);
            if (lpLCData != (LPSTR)0x0) {
              lpLCData[0] = -0x23;
              lpLCData[1] = -0x23;
              lpLCData[2] = '\0';
              lpLCData[3] = '\0';
              lpLCData = lpLCData + 8;
            }
          }
          if (lpLCData != (LPSTR)0x0) {
            iVar2 = GetLocaleInfoA(param_2,param_3,lpLCData,cchData);
            if (iVar2 != 0) {
              if (param_5 == 0) {
                param_5 = 0;
                param_4 = (LPWSTR)0x0;
              }
              MultiByteToWideChar(param_6,1,lpLCData,-1,param_4,param_5);
            }
            __freea(lpLCData);
          }
        }
      }
      goto LAB_1033f9f7;
    }
  }
  GetLocaleInfoW(param_2,param_3,param_4,param_5);
LAB_1033f9f7:
  iVar2 = __security_check_cookie(uVar1 ^ (uint)(aCStack_a + 6));
  return iVar2;
}



// Library Function - Single Match
//  ___crtGetLocaleInfoW
// 
// Library: Visual Studio 2005 Release

void ___crtGetLocaleInfoW
               (localeinfo_struct *param_1,ulong param_2,ulong param_3,wchar_t *param_4,int param_5,
               int param_6)

{
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,param_1);
  __crtGetLocaleInfoW_stat(&local_14,param_2,param_3,param_4,param_5,param_6);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl __crtGetLocaleInfoA_stat(struct localeinfo_struct *,unsigned long,unsigned long,char
// *,int,int)
// 
// Library: Visual Studio 2005 Release

int __cdecl
__crtGetLocaleInfoA_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,char *param_4,int param_5,
          int param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  DWORD DVar4;
  uint cchData;
  LPWSTR lpLCData;
  undefined1 uStack00000000;
  WCHAR aWStack_a [3];
  
  uVar2 = DAT_104dc240 ^ (uint)(aWStack_a + 3);
  if (DAT_105890d8 == 0) {
    iVar3 = GetLocaleInfoW(0,1,(LPWSTR)0x0,0);
    if (iVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0x78) {
        DAT_105890d8 = 2;
      }
      goto LAB_1033fa96;
    }
    DAT_105890d8 = 1;
  }
  else {
LAB_1033fa96:
    if ((DAT_105890d8 == 2) || (DAT_105890d8 == 0)) {
      GetLocaleInfoA(param_2,param_3,param_4,param_5);
      goto LAB_1033fb6f;
    }
    if (DAT_105890d8 != 1) goto LAB_1033fb6f;
  }
  if (param_6 == 0) {
    param_6 = param_1->locinfo->lc_codepage;
  }
  cchData = GetLocaleInfoW(param_2,param_3,(LPWSTR)0x0,0);
  if (cchData != 0) {
    if (((int)cchData < 1) || (0xffffffe0 / cchData < 2)) {
      lpLCData = (LPWSTR)0x0;
    }
    else {
      uVar1 = cchData * 2 + 8;
      if (uVar1 < 0x401) {
        if (&uStack00000000 == (undefined1 *)0x18) goto LAB_1033fb6f;
        lpLCData = aWStack_a + -3;
      }
      else {
        lpLCData = (LPWSTR)FUN_10001310(uVar1);
        if (lpLCData != (LPWSTR)0x0) {
          lpLCData[0] = L'\xdddd';
          lpLCData[1] = L'\0';
          lpLCData = lpLCData + 4;
        }
      }
    }
    if (lpLCData != (LPWSTR)0x0) {
      iVar3 = GetLocaleInfoW(param_2,param_3,lpLCData,cchData);
      if (iVar3 != 0) {
        if (param_5 == 0) {
          param_5 = 0;
          param_4 = (LPSTR)0x0;
        }
        WideCharToMultiByte(param_6,0,lpLCData,-1,param_4,param_5,(LPCSTR)0x0,(LPBOOL)0x0);
      }
      __freea(lpLCData);
    }
  }
LAB_1033fb6f:
  iVar3 = __security_check_cookie(uVar2 ^ (uint)(aWStack_a + 3));
  return iVar3;
}



// Library Function - Single Match
//  ___crtGetLocaleInfoA
// 
// Library: Visual Studio 2005 Release

int __cdecl
___crtGetLocaleInfoA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,LCTYPE _LCType,LPSTR _LpLCData,int _CchData)

{
  int iVar1;
  int in_stack_00000018;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Plocinfo);
  iVar1 = __crtGetLocaleInfoA_stat
                    (&local_14,(ulong)_LocaleName,_LCType,_LpLCData,_CchData,in_stack_00000018);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// Library Function - Single Match
//  __87except
// 
// Library: Visual Studio 2005 Release

void __87except(int param_1,int *param_2,ushort *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_94;
  undefined1 local_90 [48];
  undefined8 local_60;
  uint local_50;
  uint local_14;
  
  local_14 = DAT_104dc240 ^ (uint)&local_94;
  local_94 = (uint)*param_3;
  iVar1 = *param_2;
  if (iVar1 == 1) {
LAB_1033fc16:
    uVar2 = 8;
LAB_1033fc18:
    iVar1 = __handle_exc(uVar2,param_2 + 6,local_94);
    if (iVar1 == 0) {
      if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
        local_60 = *(undefined8 *)(param_2 + 4);
        local_50 = local_50 & 0xffffffe3 | 3;
      }
      else {
        local_50 = local_50 & 0xfffffffe;
      }
      __raise_exc(local_90,&local_94,uVar2,param_1,param_2 + 2,param_2 + 6);
    }
  }
  else {
    if (iVar1 == 2) {
      uVar2 = 4;
      goto LAB_1033fc18;
    }
    if (iVar1 == 3) {
      uVar2 = 0x11;
      goto LAB_1033fc18;
    }
    if (iVar1 == 4) {
      uVar2 = 0x12;
      goto LAB_1033fc18;
    }
    if (iVar1 == 5) goto LAB_1033fc16;
    if (iVar1 == 7) {
      *param_2 = 1;
    }
    else if (iVar1 == 8) {
      uVar2 = 0x10;
      goto LAB_1033fc18;
    }
  }
  __ctrlfp(local_94,0xffff);
  if ((*param_2 != 8) && (DAT_104dd654 == 0)) {
    iVar1 = FUN_10328580(param_2);
    if (iVar1 != 0) goto LAB_1033fca3;
  }
  __set_errno_from_matherr(*param_2);
LAB_1033fca3:
  __security_check_cookie(local_14 ^ (uint)&local_94);
  return;
}



// Library Function - Single Match
//  __ld12tod
// 
// Library: Visual Studio 2005 Release

INTRNCVT_STATUS __cdecl __ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  undefined4 uVar1;
  int iVar2;
  INTRNCVT_STATUS IVar3;
  int iVar4;
  byte bVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  _LDBL12 *p_Var9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  uint local_24 [4];
  uint local_14;
  uint local_10;
  int local_c;
  _LDBL12 *local_8;
  
  local_24[3] = *(ushort *)(_Ifp->ld12 + 10) & 0x8000;
  uVar10 = *(uint *)(_Ifp->ld12 + 6);
  local_24[0] = uVar10;
  uVar1 = *(undefined4 *)(_Ifp->ld12 + 2);
  uVar11 = *(ushort *)(_Ifp->ld12 + 10) & 0x7fff;
  iVar12 = uVar11 - 0x3fff;
  iVar2 = (uint)*(ushort *)_Ifp->ld12 << 0x10;
  local_24[1] = uVar1;
  local_24[2] = iVar2;
  if (iVar12 == -0x3fff) {
    iVar12 = 0;
    iVar2 = 0;
    do {
      if (local_24[iVar2] != 0) {
        local_24[0] = 0;
        local_24[1] = 0;
        IVar3 = INTRNCVT_UNDERFLOW;
        goto LAB_103401b7;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    IVar3 = INTRNCVT_OK;
  }
  else {
    _Ifp = (_LDBL12 *)0x0;
    iVar13 = DAT_104dd36c - 1;
    iVar4 = (int)(DAT_104dd36c + ((int)DAT_104dd36c >> 0x1f & 0x1fU)) >> 5;
    uVar8 = DAT_104dd36c & 0x8000001f;
    local_14 = iVar12;
    local_10 = iVar4;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xffffffe0) + 1;
    }
    puVar7 = local_24 + iVar4;
    bVar5 = (byte)(0x1f - uVar8);
    local_c = 0x1f - uVar8;
    if ((*puVar7 & 1 << (bVar5 & 0x1f)) != 0) {
      uVar8 = local_24[iVar4] & ~(-1 << (bVar5 & 0x1f));
      while( true ) {
        if (uVar8 != 0) {
          iVar4 = (int)(iVar13 + (iVar13 >> 0x1f & 0x1fU)) >> 5;
          local_8 = (_LDBL12 *)0x0;
          p_Var9 = (_LDBL12 *)(1 << (0x1f - ((byte)iVar13 & 0x1f) & 0x1f));
          puVar6 = local_24 + iVar4;
          _Ifp = (_LDBL12 *)(p_Var9->ld12 + *puVar6);
          if (_Ifp < (_LDBL12 *)*puVar6) goto LAB_1033fdeb;
          bVar14 = _Ifp < p_Var9;
          do {
            local_8 = (_LDBL12 *)0x0;
            if (!bVar14) goto LAB_1033fdf2;
LAB_1033fdeb:
            do {
              local_8 = (_LDBL12 *)0x1;
LAB_1033fdf2:
              iVar4 = iVar4 + -1;
              *puVar6 = (uint)_Ifp;
              if ((iVar4 < 0) || (local_8 == (_LDBL12 *)0x0)) {
                _Ifp = local_8;
                goto LAB_1033fe00;
              }
              local_8 = (_LDBL12 *)0x0;
              puVar6 = local_24 + iVar4;
              _Ifp = (_LDBL12 *)(((_LDBL12 *)*puVar6)->ld12 + 1);
            } while (_Ifp < (_LDBL12 *)*puVar6);
            bVar14 = _Ifp == (_LDBL12 *)0x0;
          } while( true );
        }
        iVar4 = iVar4 + 1;
        if (2 < iVar4) break;
        uVar8 = local_24[iVar4];
      }
    }
LAB_1033fe00:
    *puVar7 = *puVar7 & -1 << ((byte)local_c & 0x1f);
    iVar4 = local_10 + 1;
    if (iVar4 < 3) {
      puVar7 = local_24 + iVar4;
      for (iVar13 = 3 - iVar4; iVar13 != 0; iVar13 = iVar13 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
    if (_Ifp != (_LDBL12 *)0x0) {
      iVar12 = uVar11 - 0x3ffe;
    }
    if (iVar12 < (int)(DAT_104dd368 - DAT_104dd36c)) {
      local_24[0] = 0;
      local_24[1] = 0;
    }
    else {
      if (DAT_104dd368 < iVar12) {
        if (iVar12 < DAT_104dd364) {
          local_24[0] = local_24[0] & 0x7fffffff;
          iVar12 = iVar12 + DAT_104dd378;
          iVar2 = (int)(DAT_104dd370 + ((int)DAT_104dd370 >> 0x1f & 0x1fU)) >> 5;
          uVar10 = DAT_104dd370 & 0x8000001f;
          if ((int)uVar10 < 0) {
            uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
          }
          local_10 = 0;
          _Ifp = (_LDBL12 *)0x0;
          local_8 = (_LDBL12 *)(0x20 - uVar10);
          do {
            local_14 = local_24[(int)_Ifp] & ~(-1 << ((byte)uVar10 & 0x1f));
            local_24[(int)_Ifp] = local_24[(int)_Ifp] >> ((byte)uVar10 & 0x1f) | local_10;
            _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
            local_10 = local_14 << ((byte)(0x20 - uVar10) & 0x1f);
          } while ((int)_Ifp < 3);
          iVar4 = 2;
          puVar7 = local_24 + (2 - iVar2);
          do {
            if (iVar4 < iVar2) {
              local_24[iVar4] = 0;
            }
            else {
              local_24[iVar4] = *puVar7;
            }
            iVar4 = iVar4 + -1;
            puVar7 = puVar7 + -1;
          } while (-1 < iVar4);
          IVar3 = INTRNCVT_OK;
        }
        else {
          local_24[1] = 0;
          local_24[2] = 0;
          local_24[0] = 0x80000000;
          iVar12 = (int)(DAT_104dd370 + ((int)DAT_104dd370 >> 0x1f & 0x1fU)) >> 5;
          uVar10 = DAT_104dd370 & 0x8000001f;
          if ((int)uVar10 < 0) {
            uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
          }
          local_10 = 0;
          _Ifp = (_LDBL12 *)0x0;
          local_8 = (_LDBL12 *)(0x20 - uVar10);
          do {
            uVar11 = local_24[(int)_Ifp];
            local_14 = uVar11 & ~(-1 << ((byte)uVar10 & 0x1f));
            local_24[(int)_Ifp] = uVar11 >> ((byte)uVar10 & 0x1f) | local_10;
            _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
            local_10 = local_14 << ((byte)(0x20 - uVar10) & 0x1f);
          } while ((int)_Ifp < 3);
          iVar2 = 2;
          puVar7 = local_24 + (2 - iVar12);
          do {
            if (iVar2 < iVar12) {
              local_24[iVar2] = 0;
            }
            else {
              local_24[iVar2] = *puVar7;
            }
            iVar2 = iVar2 + -1;
            puVar7 = puVar7 + -1;
          } while (-1 < iVar2);
          iVar12 = DAT_104dd378 + DAT_104dd364;
          IVar3 = INTRNCVT_OVERFLOW;
        }
        goto LAB_103401b7;
      }
      local_14 = DAT_104dd368 - local_14;
      local_24[0] = uVar10;
      local_24[1] = uVar1;
      iVar12 = (int)(local_14 + ((int)local_14 >> 0x1f & 0x1fU)) >> 5;
      uVar10 = local_14 & 0x8000001f;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
      }
      local_10 = 0;
      _Ifp = (_LDBL12 *)0x0;
      local_8 = (_LDBL12 *)(0x20 - uVar10);
      do {
        uVar11 = local_24[(int)_Ifp];
        local_14 = uVar11 & ~(-1 << ((byte)uVar10 & 0x1f));
        local_24[(int)_Ifp] = uVar11 >> ((byte)uVar10 & 0x1f) | local_10;
        _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
        local_10 = local_14 << ((byte)(0x20 - uVar10) & 0x1f);
      } while ((int)_Ifp < 3);
      iVar2 = 2;
      puVar7 = local_24 + (2 - iVar12);
      do {
        if (iVar2 < iVar12) {
          local_24[iVar2] = 0;
        }
        else {
          local_24[iVar2] = *puVar7;
        }
        iVar2 = iVar2 + -1;
        puVar7 = puVar7 + -1;
      } while (-1 < iVar2);
      iVar2 = DAT_104dd36c - 1;
      iVar12 = (int)(DAT_104dd36c + ((int)DAT_104dd36c >> 0x1f & 0x1fU)) >> 5;
      uVar10 = DAT_104dd36c & 0x8000001f;
      local_10 = iVar12;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
      }
      bVar5 = (byte)(0x1f - uVar10);
      puVar7 = local_24 + iVar12;
      local_14 = 0x1f - uVar10;
      if ((*puVar7 & 1 << (bVar5 & 0x1f)) != 0) {
        uVar10 = local_24[iVar12] & ~(-1 << (bVar5 & 0x1f));
        while (uVar10 == 0) {
          iVar12 = iVar12 + 1;
          if (2 < iVar12) goto LAB_1033ffa3;
          uVar10 = local_24[iVar12];
        }
        iVar12 = (int)(iVar2 + (iVar2 >> 0x1f & 0x1fU)) >> 5;
        bVar14 = false;
        uVar8 = 1 << (0x1f - ((byte)iVar2 & 0x1f) & 0x1f);
        uVar11 = local_24[iVar12];
        uVar10 = uVar11 + uVar8;
        if ((uVar10 < uVar11) || (uVar10 < uVar8)) {
          bVar14 = true;
        }
        local_24[iVar12] = uVar10;
        while ((iVar12 = iVar12 + -1, -1 < iVar12 && (bVar14))) {
          uVar11 = local_24[iVar12];
          uVar10 = uVar11 + 1;
          bVar14 = false;
          if ((uVar10 < uVar11) || (uVar10 == 0)) {
            bVar14 = true;
          }
          local_24[iVar12] = uVar10;
        }
      }
LAB_1033ffa3:
      *puVar7 = *puVar7 & -1 << ((byte)local_14 & 0x1f);
      iVar12 = local_10 + 1;
      if (iVar12 < 3) {
        puVar7 = local_24 + iVar12;
        for (iVar2 = 3 - iVar12; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
      }
      uVar10 = DAT_104dd370 + 1;
      iVar12 = (int)(uVar10 + ((int)uVar10 >> 0x1f & 0x1fU)) >> 5;
      uVar10 = uVar10 & 0x8000001f;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
      }
      local_10 = 0;
      _Ifp = (_LDBL12 *)0x0;
      local_8 = (_LDBL12 *)(0x20 - uVar10);
      do {
        uVar11 = local_24[(int)_Ifp];
        local_14 = uVar11 & ~(-1 << ((byte)uVar10 & 0x1f));
        local_24[(int)_Ifp] = uVar11 >> ((byte)uVar10 & 0x1f) | local_10;
        _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
        local_10 = local_14 << ((byte)(0x20 - uVar10) & 0x1f);
      } while ((int)_Ifp < 3);
      iVar2 = 2;
      puVar7 = local_24 + (2 - iVar12);
      do {
        if (iVar2 < iVar12) {
          local_24[iVar2] = 0;
        }
        else {
          local_24[iVar2] = *puVar7;
        }
        iVar2 = iVar2 + -1;
        puVar7 = puVar7 + -1;
      } while (-1 < iVar2);
    }
    iVar12 = 0;
    IVar3 = INTRNCVT_UNDERFLOW;
  }
LAB_103401b7:
  local_24[0] = iVar12 << (0x1fU - (char)DAT_104dd370 & 0x1f) |
                -(uint)(local_24[3] != 0) & 0x80000000 | local_24[0];
  if (DAT_104dd374 == 0x40) {
    *(uint *)((int)&_D->x + 4) = local_24[0];
    *(uint *)&_D->x = local_24[1];
  }
  else if (DAT_104dd374 == 0x20) {
    *(uint *)&_D->x = local_24[0];
  }
  return IVar3;
}



// Library Function - Multiple Matches With Different Base Names
//  __ld12tod
//  __ld12tof
// 
// Library: Visual Studio 2005 Release

INTRNCVT_STATUS __cdecl __ld12tof(_LDBL12 *_Ifp,_CRT_FLOAT *_F)

{
  uint uVar1;
  int iVar2;
  INTRNCVT_STATUS IVar3;
  byte bVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  _LDBL12 *p_Var8;
  int iVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  bool bVar13;
  uint local_24;
  float local_20;
  uint local_1c [5];
  _LDBL12 *local_8;
  
  local_1c[1] = *(ushort *)(_Ifp->ld12 + 10) & 0x8000;
  local_24 = *(uint *)(_Ifp->ld12 + 6);
  local_20 = *(float *)(_Ifp->ld12 + 2);
  uVar10 = *(ushort *)(_Ifp->ld12 + 10) & 0x7fff;
  iVar11 = uVar10 - 0x3fff;
  uVar1 = (uint)*(ushort *)_Ifp->ld12 << 0x10;
  local_1c[0] = uVar1;
  if (iVar11 == -0x3fff) {
    iVar11 = 0;
    iVar2 = 0;
    do {
      if (local_1c[iVar2 + -2] != 0) {
        local_24 = 0;
        local_20 = 0.0;
        IVar3 = INTRNCVT_UNDERFLOW;
        goto LAB_103406f9;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    IVar3 = INTRNCVT_OK;
  }
  else {
    _Ifp = (_LDBL12 *)0x0;
    iVar2 = DAT_104dd384 - 1;
    local_1c[3] = (int)(DAT_104dd384 + ((int)DAT_104dd384 >> 0x1f & 0x1fU)) >> 5;
    uVar7 = DAT_104dd384 & 0x8000001f;
    local_1c[2] = iVar11;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xffffffe0) + 1;
    }
    puVar6 = local_1c + local_1c[3] + -2;
    bVar4 = (byte)(0x1f - uVar7);
    local_1c[4] = 0x1f - uVar7;
    if ((*puVar6 & 1 << (bVar4 & 0x1f)) != 0) {
      uVar7 = local_1c[local_1c[3] + -2] & ~(-1 << (bVar4 & 0x1f));
      iVar9 = local_1c[3];
      while( true ) {
        if (uVar7 != 0) {
          iVar9 = (int)(iVar2 + (iVar2 >> 0x1f & 0x1fU)) >> 5;
          local_8 = (_LDBL12 *)0x0;
          p_Var8 = (_LDBL12 *)(1 << (0x1f - ((byte)iVar2 & 0x1f) & 0x1f));
          puVar5 = local_1c + iVar9 + -2;
          _Ifp = (_LDBL12 *)(p_Var8->ld12 + *puVar5);
          if (_Ifp < (_LDBL12 *)*puVar5) goto LAB_1034032d;
          bVar13 = _Ifp < p_Var8;
          do {
            local_8 = (_LDBL12 *)0x0;
            iVar2 = iVar9;
            if (!bVar13) goto LAB_10340334;
LAB_1034032d:
            do {
              local_8 = (_LDBL12 *)0x1;
              iVar2 = iVar9;
LAB_10340334:
              iVar9 = iVar2 + -1;
              *puVar5 = (uint)_Ifp;
              if ((iVar9 < 0) || (local_8 == (_LDBL12 *)0x0)) {
                _Ifp = local_8;
                goto LAB_10340342;
              }
              local_8 = (_LDBL12 *)0x0;
              puVar5 = local_1c + iVar2 + -3;
              _Ifp = (_LDBL12 *)(((_LDBL12 *)*puVar5)->ld12 + 1);
            } while (_Ifp < (_LDBL12 *)*puVar5);
            bVar13 = _Ifp == (_LDBL12 *)0x0;
          } while( true );
        }
        if (2 < iVar9 + 1) break;
        uVar7 = local_1c[iVar9 + -1];
        iVar9 = iVar9 + 1;
      }
    }
LAB_10340342:
    *puVar6 = *puVar6 & -1 << ((byte)local_1c[4] & 0x1f);
    if ((int)(local_1c[3] + 1) < 3) {
      puVar6 = local_1c + local_1c[3] + -1;
      for (iVar2 = 3 - (local_1c[3] + 1); iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
    }
    if (_Ifp != (_LDBL12 *)0x0) {
      iVar11 = uVar10 - 0x3ffe;
    }
    if (iVar11 < (int)(DAT_104dd380 - DAT_104dd384)) {
      local_24 = 0;
      local_20 = 0.0;
    }
    else {
      if (DAT_104dd380 < iVar11) {
        if (iVar11 < DAT_104dd37c) {
          local_24 = local_24 & 0x7fffffff;
          iVar11 = iVar11 + DAT_104dd390;
          iVar2 = (int)(DAT_104dd388 + ((int)DAT_104dd388 >> 0x1f & 0x1fU)) >> 5;
          uVar1 = DAT_104dd388 & 0x8000001f;
          if ((int)uVar1 < 0) {
            uVar1 = (uVar1 - 1 | 0xffffffe0) + 1;
          }
          local_1c[3] = 0;
          _Ifp = (_LDBL12 *)0x0;
          local_8 = (_LDBL12 *)(0x20 - uVar1);
          do {
            local_1c[2] = local_1c[(int)(_Ifp[-1].ld12 + 10)] & ~(-1 << ((byte)uVar1 & 0x1f));
            local_1c[(int)(_Ifp[-1].ld12 + 10)] =
                 local_1c[(int)(_Ifp[-1].ld12 + 10)] >> ((byte)uVar1 & 0x1f) | local_1c[3];
            _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
            local_1c[3] = local_1c[2] << ((byte)(0x20 - uVar1) & 0x1f);
          } while ((int)_Ifp < 3);
          iVar9 = 2;
          puVar6 = local_1c + -iVar2;
          do {
            if (iVar9 < iVar2) {
              local_1c[iVar9 + -2] = 0;
            }
            else {
              local_1c[iVar9 + -2] = *puVar6;
            }
            iVar9 = iVar9 + -1;
            puVar6 = puVar6 + -1;
          } while (-1 < iVar9);
          IVar3 = INTRNCVT_OK;
        }
        else {
          local_20 = 0.0;
          local_1c[0] = 0;
          local_24 = 0x80000000;
          iVar11 = (int)(DAT_104dd388 + ((int)DAT_104dd388 >> 0x1f & 0x1fU)) >> 5;
          uVar1 = DAT_104dd388 & 0x8000001f;
          if ((int)uVar1 < 0) {
            uVar1 = (uVar1 - 1 | 0xffffffe0) + 1;
          }
          local_1c[3] = 0;
          _Ifp = (_LDBL12 *)0x0;
          local_8 = (_LDBL12 *)(0x20 - uVar1);
          do {
            uVar10 = local_1c[(int)(_Ifp[-1].ld12 + 10)];
            local_1c[2] = uVar10 & ~(-1 << ((byte)uVar1 & 0x1f));
            local_1c[(int)(_Ifp[-1].ld12 + 10)] = uVar10 >> ((byte)uVar1 & 0x1f) | local_1c[3];
            _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
            local_1c[3] = local_1c[2] << ((byte)(0x20 - uVar1) & 0x1f);
          } while ((int)_Ifp < 3);
          iVar2 = 2;
          puVar6 = local_1c + -iVar11;
          do {
            if (iVar2 < iVar11) {
              local_1c[iVar2 + -2] = 0;
            }
            else {
              local_1c[iVar2 + -2] = *puVar6;
            }
            iVar2 = iVar2 + -1;
            puVar6 = puVar6 + -1;
          } while (-1 < iVar2);
          iVar11 = DAT_104dd390 + DAT_104dd37c;
          IVar3 = INTRNCVT_OVERFLOW;
        }
        goto LAB_103406f9;
      }
      local_1c[2] = DAT_104dd380 - local_1c[2];
      iVar11 = (int)(local_1c[2] + ((int)local_1c[2] >> 0x1f & 0x1fU)) >> 5;
      uVar10 = local_1c[2] & 0x8000001f;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
      }
      local_1c[3] = 0;
      _Ifp = (_LDBL12 *)0x0;
      local_8 = (_LDBL12 *)(0x20 - uVar10);
      do {
        uVar1 = local_1c[(int)(_Ifp[-1].ld12 + 10)];
        local_1c[2] = uVar1 & ~(-1 << ((byte)uVar10 & 0x1f));
        local_1c[(int)(_Ifp[-1].ld12 + 10)] = uVar1 >> ((byte)uVar10 & 0x1f) | local_1c[3];
        _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
        local_1c[3] = local_1c[2] << ((byte)(0x20 - uVar10) & 0x1f);
      } while ((int)_Ifp < 3);
      iVar2 = 2;
      puVar6 = local_1c + -iVar11;
      do {
        if (iVar2 < iVar11) {
          local_1c[iVar2 + -2] = 0;
        }
        else {
          local_1c[iVar2 + -2] = *puVar6;
        }
        iVar2 = iVar2 + -1;
        puVar6 = puVar6 + -1;
      } while (-1 < iVar2);
      iVar11 = DAT_104dd384 - 1;
      local_1c[3] = (int)(DAT_104dd384 + ((int)DAT_104dd384 >> 0x1f & 0x1fU)) >> 5;
      uVar1 = DAT_104dd384 & 0x8000001f;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xffffffe0) + 1;
      }
      bVar4 = (byte)(0x1f - uVar1);
      puVar6 = local_1c + local_1c[3] + -2;
      local_1c[2] = 0x1f - uVar1;
      if ((*puVar6 & 1 << (bVar4 & 0x1f)) != 0) {
        uVar1 = local_1c[local_1c[3] + -2] & ~(-1 << (bVar4 & 0x1f));
        iVar2 = local_1c[3];
        while (uVar1 == 0) {
          if (2 < iVar2 + 1) goto LAB_103404e5;
          uVar1 = local_1c[iVar2 + -1];
          iVar2 = iVar2 + 1;
        }
        iVar2 = (int)(iVar11 + (iVar11 >> 0x1f & 0x1fU)) >> 5;
        bVar13 = false;
        uVar7 = 1 << (0x1f - ((byte)iVar11 & 0x1f) & 0x1f);
        uVar10 = local_1c[iVar2 + -2];
        uVar1 = uVar10 + uVar7;
        if ((uVar1 < uVar10) || (uVar1 < uVar7)) {
          bVar13 = true;
        }
        local_1c[iVar2 + -2] = uVar1;
        while ((-1 < iVar2 + -1 && (bVar13))) {
          uVar10 = local_1c[iVar2 + -3];
          uVar1 = uVar10 + 1;
          bVar13 = false;
          if ((uVar1 < uVar10) || (uVar1 == 0)) {
            bVar13 = true;
          }
          local_1c[iVar2 + -3] = uVar1;
          iVar2 = iVar2 + -1;
        }
      }
LAB_103404e5:
      *puVar6 = *puVar6 & -1 << ((byte)local_1c[2] & 0x1f);
      if ((int)(local_1c[3] + 1) < 3) {
        puVar6 = local_1c + local_1c[3] + -1;
        for (iVar11 = 3 - (local_1c[3] + 1); iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
      }
      uVar1 = DAT_104dd388 + 1;
      iVar11 = (int)(uVar1 + ((int)uVar1 >> 0x1f & 0x1fU)) >> 5;
      uVar1 = uVar1 & 0x8000001f;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xffffffe0) + 1;
      }
      local_1c[3] = 0;
      _Ifp = (_LDBL12 *)0x0;
      local_8 = (_LDBL12 *)(0x20 - uVar1);
      do {
        uVar10 = local_1c[(int)(_Ifp[-1].ld12 + 10)];
        local_1c[2] = uVar10 & ~(-1 << ((byte)uVar1 & 0x1f));
        local_1c[(int)(_Ifp[-1].ld12 + 10)] = uVar10 >> ((byte)uVar1 & 0x1f) | local_1c[3];
        _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
        local_1c[3] = local_1c[2] << ((byte)(0x20 - uVar1) & 0x1f);
      } while ((int)_Ifp < 3);
      iVar2 = 2;
      puVar6 = local_1c + -iVar11;
      do {
        if (iVar2 < iVar11) {
          local_1c[iVar2 + -2] = 0;
        }
        else {
          local_1c[iVar2 + -2] = *puVar6;
        }
        iVar2 = iVar2 + -1;
        puVar6 = puVar6 + -1;
      } while (-1 < iVar2);
    }
    iVar11 = 0;
    IVar3 = INTRNCVT_UNDERFLOW;
  }
LAB_103406f9:
  fVar12 = (float)(iVar11 << (0x1fU - (char)DAT_104dd388 & 0x1f) |
                   -(uint)(local_1c[1] != 0) & 0x80000000 | local_24);
  if (DAT_104dd38c == 0x40) {
    _F[1].f = fVar12;
    _F->f = local_20;
  }
  else if (DAT_104dd38c == 0x20) {
    _F->f = fVar12;
  }
  return IVar3;
}



// Library Function - Single Match
//  ___mtold12
// 
// Library: Visual Studio 2005 Release

void ___mtold12(char *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 local_1c [24];
  
  uVar7 = DAT_104dc240 ^ (uint)(local_1c + 0x18);
  sVar6 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar2 = *param_3;
    uVar9 = param_3[1];
    uVar10 = *param_3;
    uVar1 = param_3[1];
    uVar11 = param_3[2];
    bVar4 = false;
    uVar8 = (param_3[2] * 2 | uVar9 >> 0x1f) * 2 | (uVar9 & 0x7fffffff) >> 0x1e;
    uVar3 = uVar2 * 4;
    uVar9 = (uVar9 * 2 | uVar2 >> 0x1f) * 2 | (uVar2 & 0x7fffffff) >> 0x1e;
    uVar2 = uVar3 + uVar10;
    *param_3 = uVar3;
    param_3[1] = uVar9;
    param_3[2] = uVar8;
    if ((uVar2 < uVar3) || (uVar2 < uVar10)) {
      bVar4 = true;
    }
    bVar5 = false;
    *param_3 = uVar2;
    if (bVar4) {
      uVar10 = uVar9 + 1;
      if ((uVar10 < uVar9) || (uVar10 == 0)) {
        bVar5 = true;
      }
      param_3[1] = uVar10;
      if (bVar5) {
        param_3[2] = uVar8 + 1;
      }
    }
    uVar10 = param_3[1] + uVar1;
    bVar4 = false;
    if ((uVar10 < param_3[1]) || (uVar10 < uVar1)) {
      bVar4 = true;
    }
    param_3[1] = uVar10;
    if (bVar4) {
      param_3[2] = param_3[2] + 1;
    }
    param_3[2] = param_3[2] + uVar11;
    bVar4 = false;
    uVar1 = uVar2 * 2;
    uVar11 = uVar10 * 2 | uVar2 >> 0x1f;
    uVar10 = param_3[2] * 2 | uVar10 >> 0x1f;
    *param_3 = uVar1;
    param_3[1] = uVar11;
    param_3[2] = uVar10;
    uVar2 = uVar1 + (int)*param_1;
    if ((uVar2 < uVar1) || (uVar2 < (uint)(int)*param_1)) {
      bVar4 = true;
    }
    *param_3 = uVar2;
    if (bVar4) {
      uVar2 = uVar11 + 1;
      bVar4 = false;
      if ((uVar2 < uVar11) || (uVar2 == 0)) {
        bVar4 = true;
      }
      param_3[1] = uVar2;
      if (bVar4) {
        param_3[2] = uVar10 + 1;
      }
    }
    param_1 = param_1 + 1;
  }
  while (param_3[2] == 0) {
    param_3[2] = param_3[1] >> 0x10;
    sVar6 = sVar6 + -0x10;
    param_3[1] = param_3[1] << 0x10 | *param_3 >> 0x10;
    *param_3 = *param_3 << 0x10;
  }
  uVar2 = param_3[2];
  while ((uVar2 & 0x8000) == 0) {
    uVar10 = *param_3;
    uVar1 = param_3[1];
    sVar6 = sVar6 + -1;
    *param_3 = uVar10 * 2;
    uVar2 = param_3[2] * 2;
    param_3[1] = uVar1 * 2 | uVar10 >> 0x1f;
    param_3[2] = uVar2 | uVar1 >> 0x1f;
  }
  *(short *)((int)param_3 + 10) = sVar6;
  __security_check_cookie(uVar7 ^ (uint)(local_1c + 0x18));
  return;
}



// Library Function - Single Match
//  __raise_exc_ex
// 
// Library: Visual Studio 2005 Release

void __raise_exc_ex(uint *param_1,uint *param_2,uint param_3,int param_4,uint *param_5,uint *param_6
                   ,int param_7)

{
  uint *puVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  
  uVar4 = param_3;
  puVar1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 & 0x10) != 0) {
    param_1[1] = param_1[1] | 1;
    param_3 = 0xc000008f;
  }
  if ((uVar4 & 2) != 0) {
    param_1[1] = param_1[1] | 2;
    param_3 = 0xc0000093;
  }
  if ((uVar4 & 1) != 0) {
    param_1[1] = param_1[1] | 4;
    param_3 = 0xc0000091;
  }
  if ((uVar4 & 4) != 0) {
    param_1[1] = param_1[1] | 8;
    param_3 = 0xc000008e;
  }
  if ((uVar4 & 8) != 0) {
    param_1[1] = param_1[1] | 0x10;
    param_3 = 0xc0000090;
  }
  param_1[2] = param_1[2] ^ (~(*param_2 << 4) ^ param_1[2]) & 0x10;
  param_1[2] = param_1[2] ^ (~(*param_2 * 2) ^ param_1[2]) & 8;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 1) ^ param_1[2]) & 4;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 3) ^ param_1[2]) & 2;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 5) ^ param_1[2]) & 1;
  bVar3 = __statfp();
  puVar2 = param_6;
  if ((bVar3 & 1) != 0) {
    param_1[3] = param_1[3] | 0x10;
  }
  if ((bVar3 & 4) != 0) {
    param_1[3] = param_1[3] | 8;
  }
  if ((bVar3 & 8) != 0) {
    param_1[3] = param_1[3] | 4;
  }
  if ((bVar3 & 0x10) != 0) {
    param_1[3] = param_1[3] | 2;
  }
  if ((bVar3 & 0x20) != 0) {
    param_1[3] = param_1[3] | 1;
  }
  uVar4 = *puVar1 & 0xc00;
  if (uVar4 == 0) {
    *param_1 = *param_1 & 0xfffffffc;
  }
  else {
    if (uVar4 == 0x400) {
      uVar4 = *param_1 & 0xfffffffd | 1;
    }
    else {
      if (uVar4 != 0x800) {
        if (uVar4 == 0xc00) {
          *param_1 = *param_1 | 3;
        }
        goto LAB_10340a65;
      }
      uVar4 = *param_1 & 0xfffffffe | 2;
    }
    *param_1 = uVar4;
  }
LAB_10340a65:
  uVar4 = *puVar1 & 0x300;
  if (uVar4 == 0) {
    uVar4 = *param_1 & 0xffffffeb | 8;
LAB_10340a9b:
    *param_1 = uVar4;
  }
  else {
    if (uVar4 == 0x200) {
      uVar4 = *param_1 & 0xffffffe7 | 4;
      goto LAB_10340a9b;
    }
    if (uVar4 == 0x300) {
      *param_1 = *param_1 & 0xffffffe3;
    }
  }
  *param_1 = *param_1 ^ (param_4 << 5 ^ *param_1) & 0x1ffe0;
  param_1[8] = param_1[8] | 1;
  if (param_7 == 0) {
    param_1[8] = param_1[8] & 0xffffffe3 | 2;
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)param_5;
    param_1[0x18] = param_1[0x18] | 1;
    param_1[0x18] = param_1[0x18] & 0xffffffe3 | 2;
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)param_6;
  }
  else {
    param_1[8] = param_1[8] & 0xffffffe1;
    param_1[4] = *param_5;
    param_1[0x18] = param_1[0x18] | 1;
    param_1[0x18] = param_1[0x18] & 0xffffffe1;
    param_1[0x14] = *param_6;
  }
  __clrfp();
  RaiseException(param_3,0,1,(ULONG_PTR *)&param_1);
  if ((param_1[2] & 0x10) != 0) {
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  if ((param_1[2] & 8) != 0) {
    *puVar1 = *puVar1 & 0xfffffffb;
  }
  if ((param_1[2] & 4) != 0) {
    *puVar1 = *puVar1 & 0xfffffff7;
  }
  if ((param_1[2] & 2) != 0) {
    *puVar1 = *puVar1 & 0xffffffef;
  }
  if ((param_1[2] & 1) != 0) {
    *puVar1 = *puVar1 & 0xffffffdf;
  }
  uVar4 = *param_1 & 3;
  if (uVar4 == 0) {
    *puVar1 = *puVar1 & 0xfffff3ff;
  }
  else {
    if (uVar4 == 1) {
      uVar4 = *puVar1 & 0xfffff7ff | 0x400;
    }
    else {
      if (uVar4 != 2) {
        if (uVar4 == 3) {
          *puVar1 = *puVar1 | 0xc00;
        }
        goto LAB_10340ba0;
      }
      uVar4 = *puVar1 & 0xfffffbff | 0x800;
    }
    *puVar1 = uVar4;
  }
LAB_10340ba0:
  uVar4 = *param_1 >> 2 & 7;
  if (uVar4 == 0) {
    uVar4 = *puVar1 & 0xfffff3ff | 0x300;
  }
  else {
    if (uVar4 != 1) {
      if (uVar4 == 2) {
        *puVar1 = *puVar1 & 0xfffff3ff;
      }
      goto LAB_10340bcc;
    }
    uVar4 = *puVar1 & 0xfffff3ff | 0x200;
  }
  *puVar1 = uVar4;
LAB_10340bcc:
  if (param_7 == 0) {
    *(undefined8 *)puVar2 = *(undefined8 *)(param_1 + 0x14);
  }
  else {
    *puVar2 = param_1[0x14];
  }
  return;
}



// Library Function - Single Match
//  __raise_exc
// 
// Library: Visual Studio 2005 Release

void __raise_exc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  __raise_exc_ex(param_1,param_2,param_3,param_4,param_5,param_6,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address
// Library Function - Single Match
//  __handle_exc
// 
// Library: Visual Studio 2005 Release

bool __handle_exc(uint param_1,double *param_2,uint param_3)

{
  double dVar1;
  ulonglong uVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  undefined8 local_14;
  int local_c;
  uint local_8;
  
  uVar3 = param_1 & 0x1f;
  local_8 = uVar3;
  if (((param_1 & 8) != 0) && ((param_3 & 1) != 0)) {
    FUN_10333dc7(1);
    uVar3 = param_1 & 0x17;
    goto LAB_10340dc2;
  }
  if (((param_1 & 4) != 0) && ((param_3 & 4) != 0)) {
    FUN_10333dc7(4);
    uVar3 = param_1 & 0x1b;
    goto LAB_10340dc2;
  }
  if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
    if (((param_1 & 2) != 0) && ((param_3 & 0x10) != 0)) {
      bVar4 = (param_1 & 0x10) != 0;
      if (*param_2 == 0.0) {
        bVar4 = true;
      }
      else {
        fVar5 = (float10)FUN_1034107a(*param_2,&local_c);
        dVar1 = (double)fVar5;
        local_c = local_c + -0x600;
        if (local_c < -0x432) {
          bVar4 = true;
          local_14 = dVar1 * 0.0;
        }
        else {
          local_14 = (double)((ulonglong)dVar1 & 0xfffffffffffff | 0x10000000000000);
          if (local_c < -0x3fd) {
            local_c = -0x3fd - local_c;
            do {
              if ((((ulonglong)local_14 & 1) != 0) && (!bVar4)) {
                bVar4 = true;
              }
              uVar3 = (uint)local_14 >> 1;
              uVar2 = (ulonglong)local_14 & 0x100000000;
              local_14._0_4_ = uVar3;
              if (uVar2 != 0) {
                local_14._0_4_ = uVar3 | 0x80000000;
              }
              local_14 = (double)CONCAT44(local_14._4_4_ >> 1,(uint)local_14);
              local_c = local_c + -1;
            } while (local_c != 0);
          }
          if (dVar1 < 0.0) {
            local_14 = -local_14;
          }
        }
        *param_2 = local_14;
      }
      if (bVar4) {
        FUN_10333dc7(0x10);
      }
      uVar3 = local_8 & 0xfffffffd;
      local_8 = uVar3;
    }
    goto LAB_10340dc2;
  }
  FUN_10333dc7(8);
  uVar3 = param_3 & 0xc00;
  if (uVar3 == 0) {
    if (*param_2 <= 0.0) {
LAB_10340cdb:
      dVar1 = _DAT_104dd740;
      goto LAB_10340ce1;
    }
LAB_10340cd3:
    dVar1 = _DAT_104dd740;
LAB_10340ce3:
    *param_2 = dVar1;
  }
  else {
    dVar1 = _DAT_104dd750;
    if (uVar3 == 0x400) {
      if (*param_2 <= 0.0) goto LAB_10340cdb;
      goto LAB_10340ce3;
    }
    if (uVar3 == 0x800) {
      if (0.0 < *param_2) goto LAB_10340cd3;
LAB_10340ce1:
      dVar1 = -dVar1;
      goto LAB_10340ce3;
    }
    if (uVar3 == 0xc00) {
      if (0.0 < *param_2) goto LAB_10340ce3;
      goto LAB_10340ce1;
    }
  }
  uVar3 = param_1 & 0x1e;
LAB_10340dc2:
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    FUN_10333dc7(0x20);
    uVar3 = uVar3 & 0xffffffef;
  }
  return uVar3 == 0;
}



// Library Function - Single Match
//  __set_errno_from_matherr
// 
// Library: Visual Studio 2005 Release

void __set_errno_from_matherr(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x21;
  }
  else if ((1 < param_1) && (param_1 < 4)) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x22;
    return;
  }
  return;
}



// Library Function - Single Match
//  __errcode
// 
// Library: Visual Studio 2005 Release

char __errcode(byte param_1)

{
  char cVar1;
  
  if ((param_1 & 0x20) == 0) {
    if ((param_1 & 8) != 0) {
      return '\x01';
    }
    if ((param_1 & 4) == 0) {
      if ((param_1 & 1) == 0) {
        return (param_1 & 2) * '\x02';
      }
      cVar1 = '\x03';
    }
    else {
      cVar1 = '\x02';
    }
  }
  else {
    cVar1 = '\x05';
  }
  return cVar1;
}



// Library Function - Single Match
//  __umatherr
// 
// Library: Visual Studio 2005 Release

float10 __umatherr(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9)

{
  int iVar1;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  iVar1 = 0;
  do {
    if ((&DAT_104dd658)[iVar1 * 2] == param_2) {
      local_20 = *(int *)(iVar1 * 8 + 0x104dd65c);
      goto LAB_10340e55;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x1d);
  local_20 = 0;
LAB_10340e55:
  if (local_20 == 0) {
    __ctrlfp(param_9,0xffff);
    __set_errno_from_matherr(param_1);
    return (float10)(double)CONCAT44(param_8,param_7);
  }
  local_1c = param_3;
  local_18 = param_4;
  local_14 = param_5;
  local_10 = param_6;
  local_c = param_7;
  local_24 = param_1;
  uStack_8 = param_8;
  __ctrlfp(param_9,0xffff);
  iVar1 = FUN_10328580(&local_24);
  if (iVar1 == 0) {
    __set_errno_from_matherr(param_1);
  }
  return (float10)(double)CONCAT44(uStack_8,local_c);
}



// Library Function - Single Match
//  __handle_qnan1
// 
// Library: Visual Studio 2005 Release

float10 __handle_qnan1(undefined4 param_1,double param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  float10 fVar2;
  
  if (DAT_104dd654 == 0) {
    fVar2 = (float10)__umatherr(1,param_1,param_2,0,param_2,param_3);
    return fVar2;
  }
  puVar1 = (undefined4 *)FUN_10329ec2();
  *puVar1 = 0x21;
  __ctrlfp();
  return (float10)param_2;
}



// Library Function - Single Match
//  __except1
// 
// Library: Visual Studio 2005 Release

void __except1(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
              undefined4 param_5)

{
  int iVar1;
  undefined1 local_90 [64];
  uint local_50;
  uint local_14;
  
  local_14 = DAT_104dc240 ^ (uint)local_90;
  iVar1 = __handle_exc(param_1,&param_4,param_5);
  if (iVar1 == 0) {
    local_50 = local_50 & 0xfffffffe;
    __raise_exc_ex(local_90,&param_5,param_1,param_2,&param_3,&param_4,0);
  }
  iVar1 = __errcode(param_1);
  if ((DAT_104dd654 == 0) && (iVar1 != 0)) {
    __umatherr(iVar1,param_2,param_3,0,param_4,param_5);
  }
  else {
    __set_errno_from_matherr(iVar1);
    __ctrlfp();
  }
  __security_check_cookie(local_14 ^ (uint)local_90);
  return;
}



// Library Function - Single Match
//  __frnd
// 
// Library: Visual Studio 2005 Release

float10 __frnd(double param_1)

{
  return (float10)ROUND(param_1);
}



// Library Function - Single Match
//  __set_exp
// 
// Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release

float10 __set_exp(undefined8 param_1,short param_2)

{
  undefined8 local_c;
  
  local_c = (double)CONCAT26((param_2 + 0x3fe) * 0x10 | param_1._6_2_ & 0x800f,(undefined6)param_1);
  return (float10)local_c;
}



// Library Function - Single Match
//  __sptype
// 
// Library: Visual Studio 2005 Release

undefined4 __sptype(int param_1,uint param_2)

{
  undefined4 uStack_8;
  
  if (param_2 == 0x7ff00000) {
    if (param_1 == 0) {
      return 1;
    }
  }
  else if ((param_2 == 0xfff00000) && (param_1 == 0)) {
    return 2;
  }
  if ((param_2._2_2_ & 0x7ff8) == 0x7ff8) {
    uStack_8 = 3;
  }
  else {
    if (((param_2._2_2_ & 0x7ff8) != 0x7ff0) || (((param_2 & 0x7ffff) == 0 && (param_1 == 0)))) {
      return 0;
    }
    uStack_8 = 4;
  }
  return uStack_8;
}



void FUN_1034107a(uint param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int extraout_EDX;
  
  if ((double)CONCAT17(param_2._3_1_,CONCAT16(param_2._2_1_,CONCAT24((ushort)param_2,param_1))) ==
      0.0) {
    iVar3 = 0;
  }
  else if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
    if (0.0 <= (double)CONCAT17(param_2._3_1_,
                                CONCAT16(param_2._2_1_,CONCAT24((ushort)param_2,param_1)))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    while ((param_2._2_1_ & 0x10) == 0) {
      iVar3 = CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(ushort)param_2)) << 1;
      param_2._0_2_ = (ushort)iVar3;
      param_2._2_1_ = (byte)((uint)iVar3 >> 0x10);
      param_2._3_1_ = (byte)((uint)iVar3 >> 0x18);
      if ((param_1 & 0x80000000) != 0) {
        param_2._0_2_ = (ushort)param_2 | 1;
      }
      param_1 = param_1 << 1;
    }
    uVar1 = CONCAT11(param_2._3_1_,param_2._2_1_) & 0xffef;
    param_2._3_1_ = (byte)(uVar1 >> 8);
    if (bVar2) {
      param_2._3_1_ = param_2._3_1_ | 0x80;
    }
    param_2._2_1_ = (byte)uVar1;
    __set_exp(CONCAT17(param_2._3_1_,CONCAT16(param_2._2_1_,CONCAT24((ushort)param_2,param_1))),0);
    iVar3 = extraout_EDX;
  }
  else {
    __set_exp(CONCAT17(param_2._3_1_,CONCAT16(param_2._2_1_,CONCAT24((ushort)param_2,param_1))),0);
    iVar3 = ((param_2 >> 0x10 & 0x7ff0) >> 4) - 0x3fe;
  }
  *param_3 = iVar3;
  return;
}



// Library Function - Single Match
//  __filbuf
// 
// Library: Visual Studio 2005 Release

int __cdecl __filbuf(FILE *_File)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  char *pcVar7;
  
  if (_File == (FILE *)0x0) {
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    FUN_10329e63(0,0,0,0,0);
  }
  else {
    uVar5 = _File->_flag;
    if (((uVar5 & 0x83) != 0) && ((uVar5 & 0x40) == 0)) {
      if ((uVar5 & 2) == 0) {
        _File->_flag = uVar5 | 1;
        if ((uVar5 & 0x10c) == 0) {
          __getbuf(_File);
        }
        else {
          _File->_ptr = _File->_base;
        }
        iVar4 = _File->_bufsiz;
        pcVar7 = _File->_base;
        iVar3 = __fileno(_File);
        iVar4 = FUN_1034441b(iVar3,pcVar7,iVar4);
        _File->_cnt = iVar4;
        if ((iVar4 != 0) && (iVar4 != -1)) {
          if ((_File->_flag & 0x82) == 0) {
            iVar4 = __fileno(_File);
            if ((iVar4 == -1) || (iVar4 = __fileno(_File), iVar4 == -2)) {
              puVar6 = &DAT_104dce48;
            }
            else {
              iVar4 = __fileno(_File);
              uVar5 = __fileno(_File);
              puVar6 = (undefined *)((uVar5 & 0x1f) * 0x38 + (&DAT_1058a1e0)[iVar4 >> 5]);
            }
            if ((puVar6[4] & 0x82) == 0x82) {
              _File->_flag = _File->_flag | 0x2000;
            }
          }
          if (((_File->_bufsiz == 0x200) && ((_File->_flag & 8U) != 0)) &&
             ((_File->_flag & 0x400U) == 0)) {
            _File->_bufsiz = 0x1000;
          }
          _File->_cnt = _File->_cnt + -1;
          bVar1 = *_File->_ptr;
          _File->_ptr = _File->_ptr + 1;
          return (uint)bVar1;
        }
        _File->_flag = _File->_flag | (-(uint)(iVar4 != 0) & 0x10) + 0x10;
        _File->_cnt = 0;
      }
      else {
        _File->_flag = uVar5 | 0x20;
      }
    }
  }
  return -1;
}



// Library Function - Single Match
//  __ungetc_nolock
// 
// Library: Visual Studio 2005 Release

int __cdecl __ungetc_nolock(int _Ch,FILE *_File)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  
  if ((_File->_flag & 0x40) == 0) {
    iVar2 = __fileno(_File);
    if ((iVar2 == -1) || (iVar2 = __fileno(_File), iVar2 == -2)) {
      puVar4 = &DAT_104dce48;
    }
    else {
      iVar2 = __fileno(_File);
      uVar3 = __fileno(_File);
      puVar4 = (undefined *)((uVar3 & 0x1f) * 0x38 + (&DAT_1058a1e0)[iVar2 >> 5]);
    }
    if ((puVar4[0x24] & 0x7f) == 0) {
      iVar2 = __fileno(_File);
      if ((iVar2 == -1) || (iVar2 = __fileno(_File), iVar2 == -2)) {
        puVar4 = &DAT_104dce48;
      }
      else {
        iVar2 = __fileno(_File);
        uVar3 = __fileno(_File);
        puVar4 = (undefined *)((uVar3 & 0x1f) * 0x38 + (&DAT_1058a1e0)[iVar2 >> 5]);
      }
      if ((puVar4[0x24] & 0x80) == 0) goto LAB_10341306;
    }
    puVar5 = (undefined4 *)FUN_10329ec2();
    *puVar5 = 0x16;
    FUN_10329e63(0,0,0,0,0);
  }
  else {
LAB_10341306:
    if (_Ch != -1) {
      uVar3 = _File->_flag;
      if (((uVar3 & 1) != 0) || (((char)uVar3 < '\0' && ((uVar3 & 2) == 0)))) {
        if (_File->_base == (char *)0x0) {
          __getbuf(_File);
        }
        if (_File->_ptr == _File->_base) {
          if (_File->_cnt != 0) {
            return -1;
          }
          _File->_ptr = _File->_ptr + 1;
        }
        _File->_ptr = _File->_ptr + -1;
        pcVar1 = _File->_ptr;
        if ((_File->_flag & 0x40) == 0) {
          *pcVar1 = (char)_Ch;
        }
        else if (*pcVar1 != (char)_Ch) {
          _File->_ptr = pcVar1 + 1;
          return -1;
        }
        _File->_cnt = _File->_cnt + 1;
        _File->_flag = _File->_flag & 0xffffffefU | 1;
        return _Ch & 0xff;
      }
    }
  }
  return -1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  _ungetc
// 
// Library: Visual Studio 2005 Release

int __cdecl _ungetc(int _Ch,FILE *_File)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (_File == (FILE *)0x0) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    iVar2 = -1;
  }
  else {
    FUN_10335115(_File);
    iVar2 = __ungetc_nolock(_Ch,_File);
    FUN_103413cf();
  }
  return iVar2;
}



void FUN_103413cf(void)

{
  int unaff_EBP;
  
  FUN_1033517f(*(undefined4 *)(unaff_EBP + 0xc));
  return;
}



// Library Function - Single Match
//  __mbtowc_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __mbtowc_l(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes,_locale_t _Locale)

{
  wchar_t *pwVar1;
  int iVar2;
  undefined4 *puVar3;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  if ((_SrcCh != (char *)0x0) && (_SrcSizeInBytes != 0)) {
    if (*_SrcCh != '\0') {
      _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
      if ((local_14.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
        if (_DstCh != (wchar_t *)0x0) {
          *_DstCh = (ushort)(byte)*_SrcCh;
        }
LAB_10341424:
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        return 1;
      }
      iVar2 = __isleadbyte_l((uint)(byte)*_SrcCh,&local_14);
      if (iVar2 == 0) {
        iVar2 = MultiByteToWideChar((local_14.locinfo)->lc_codepage,9,_SrcCh,1,_DstCh,
                                    (uint)(_DstCh != (wchar_t *)0x0));
        if (iVar2 != 0) goto LAB_10341424;
      }
      else {
        pwVar1 = (local_14.locinfo)->locale_name[3];
        if ((((1 < (int)pwVar1) && ((int)pwVar1 <= (int)_SrcSizeInBytes)) &&
            (iVar2 = MultiByteToWideChar((local_14.locinfo)->lc_codepage,9,_SrcCh,(int)pwVar1,_DstCh
                                         ,(uint)(_DstCh != (wchar_t *)0x0)), iVar2 != 0)) ||
           (((local_14.locinfo)->locale_name[3] <= _SrcSizeInBytes && (_SrcCh[1] != '\0')))) {
          pwVar1 = (local_14.locinfo)->locale_name[3];
          if (local_8 == '\0') {
            return (int)pwVar1;
          }
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
          return (int)pwVar1;
        }
      }
      puVar3 = (undefined4 *)FUN_10329ec2();
      *puVar3 = 0x2a;
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      return -1;
    }
    if (_DstCh != (wchar_t *)0x0) {
      *_DstCh = L'\0';
    }
  }
  return 0;
}



// Library Function - Single Match
//  _mbtowc
// 
// Library: Visual Studio 2005 Release

int __cdecl _mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  int iVar1;
  
  iVar1 = __mbtowc_l(_DstCh,_SrcCh,_SrcSizeInBytes,(_locale_t)0x0);
  return iVar1;
}



// Library Function - Single Match
//  __fpclass
// 
// Library: Visual Studio 2005 Release

int __cdecl __fpclass(double _X)

{
  int iVar1;
  int iStack_8;
  
  if ((_X._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar1 = __sptype();
    if (iVar1 == 1) {
      return 0x200;
    }
    if (iVar1 == 2) {
      iStack_8 = 4;
    }
    else {
      if (iVar1 != 3) {
        return 1;
      }
      iStack_8 = 2;
    }
    return iStack_8;
  }
  if ((((ulonglong)_X & 0x7ff0000000000000) == 0) &&
     ((((ulonglong)_X & 0xfffff00000000) != 0 || (_X._0_4_ != 0)))) {
    return (-(uint)(((ulonglong)_X & 0x8000000000000000) != 0) & 0xffffff90) + 0x80;
  }
  if (_X == 0.0) {
    return (-(uint)(((ulonglong)_X & 0x8000000000000000) != 0) & 0xffffffe0) + 0x40;
  }
  return (-(uint)(((ulonglong)_X & 0x8000000000000000) != 0) & 0xffffff08) + 0x100;
}



// Library Function - Single Match
//  ___ansicp
// 
// Library: Visual Studio 2005 Release

void ___ansicp(LCID param_1)

{
  int iVar1;
  CHAR local_10 [6];
  undefined1 local_a;
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_10 + 0xc);
  local_a = 0;
  iVar1 = GetLocaleInfoA(param_1,0x1004,local_10,6);
  if (iVar1 != 0) {
    _atol(local_10);
  }
  __security_check_cookie(local_8 ^ (uint)(local_10 + 0xc));
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  ___convertcp
// 
// Library: Visual Studio 2005 Release

void ___convertcp(UINT param_1,UINT param_2,char *param_3,uint *param_4,LPSTR param_5,int param_6)

{
  uint uVar1;
  uint cbMultiByte;
  bool bVar2;
  BOOL BVar3;
  size_t sVar4;
  undefined4 *puVar5;
  int iVar6;
  LPSTR lpMultiByteStr;
  uint uVar7;
  bool bVar8;
  undefined1 uStack00000000;
  WCHAR WStack_36;
  undefined4 local_34 [5];
  LPWSTR local_20;
  _cpinfo local_1c;
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(&local_1c)[1].DefaultChar;
  cbMultiByte = *param_4;
  bVar2 = false;
  if (param_1 == param_2) goto LAB_1034177e;
  BVar3 = GetCPInfo(param_1,&local_1c);
  if ((((BVar3 == 0) || (local_1c.MaxCharSize != 1)) ||
      (BVar3 = GetCPInfo(param_2,&local_1c), BVar3 == 0)) || (local_1c.MaxCharSize != 1)) {
    uVar7 = MultiByteToWideChar(param_1,1,param_3,cbMultiByte,(LPWSTR)0x0,0);
    bVar8 = false;
    if (uVar7 == 0) goto LAB_1034177e;
  }
  else {
    bVar2 = true;
    uVar7 = cbMultiByte;
    if (cbMultiByte == 0xffffffff) {
      sVar4 = _strlen(param_3);
      uVar7 = sVar4 + 1;
    }
    bVar8 = uVar7 == 0;
  }
  if ((bVar8 || (int)uVar7 < 0) || (0x7ffffff0 < uVar7)) {
    local_20 = (LPWSTR)0x0;
  }
  else {
    uVar1 = uVar7 * 2 + 8;
    if (uVar1 < 0x401) {
      local_20 = (LPWSTR)(local_34 + -4);
      puVar5 = local_34 + -4;
      if (&uStack00000000 != (undefined1 *)0x44) goto LAB_103416be;
    }
    else {
      puVar5 = (undefined4 *)FUN_10001310(uVar1);
      local_20 = (LPWSTR)0x0;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0xdddd;
LAB_103416be:
        local_20 = (LPWSTR)(puVar5 + 2);
      }
    }
  }
  if (local_20 != (LPWSTR)0x0) {
    _memset(local_20,0,uVar7 * 2);
    iVar6 = MultiByteToWideChar(param_1,1,param_3,cbMultiByte,local_20,uVar7);
    if (iVar6 != 0) {
      if (param_5 == (LPSTR)0x0) {
        if (((bVar2) ||
            (uVar7 = WideCharToMultiByte(param_2,0,local_20,uVar7,(LPSTR)0x0,0,(LPCSTR)0x0,
                                         (LPBOOL)0x0), uVar7 != 0)) &&
           (lpMultiByteStr = (LPSTR)FUN_10001270(1,uVar7), lpMultiByteStr != (LPSTR)0x0)) {
          uVar7 = WideCharToMultiByte(param_2,0,local_20,uVar7,lpMultiByteStr,uVar7,(LPCSTR)0x0,
                                      (LPBOOL)0x0);
          if (uVar7 == 0) {
            FUN_100012f0(lpMultiByteStr);
          }
          else if (cbMultiByte != 0xffffffff) {
            *param_4 = uVar7;
          }
        }
      }
      else {
        WideCharToMultiByte(param_2,0,local_20,uVar7,param_5,param_6,(LPCSTR)0x0,(LPBOOL)0x0);
      }
    }
    __freea(local_20);
  }
LAB_1034177e:
  __security_check_cookie(local_8 ^ (uint)(&local_1c)[1].DefaultChar);
  return;
}



// Library Function - Single Match
//  __fputwc_nolock
// 
// Library: Visual Studio 2005 Release

wint_t __cdecl __fputwc_nolock(wchar_t _Ch,FILE *_File)

{
  int *piVar1;
  wint_t wVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  errno_t eVar6;
  char cVar7;
  int local_14;
  char local_10 [8];
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_10 + 0xc);
  if ((_File->_flag & 0x40) == 0) {
    iVar3 = __fileno(_File);
    if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
      puVar5 = &DAT_104dce48;
    }
    else {
      iVar3 = __fileno(_File);
      uVar4 = __fileno(_File);
      puVar5 = (undefined *)((uVar4 & 0x1f) * 0x38 + (&DAT_1058a1e0)[iVar3 >> 5]);
    }
    if ((puVar5[0x24] & 0x7f) != 2) {
      iVar3 = __fileno(_File);
      if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
        puVar5 = &DAT_104dce48;
      }
      else {
        iVar3 = __fileno(_File);
        uVar4 = __fileno(_File);
        puVar5 = (undefined *)((uVar4 & 0x1f) * 0x38 + (&DAT_1058a1e0)[iVar3 >> 5]);
      }
      if ((puVar5[0x24] & 0x7f) == 1) {
        piVar1 = &_File->_cnt;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 < 0) {
          uVar4 = __flsbuf((int)(char)_Ch,_File);
        }
        else {
          *_File->_ptr = (char)_Ch;
          uVar4 = (uint)(byte)*_File->_ptr;
          _File->_ptr = _File->_ptr + 1;
        }
        if (uVar4 != 0xffffffff) {
          piVar1 = &_File->_cnt;
          *piVar1 = *piVar1 + -1;
          cVar7 = (char)((ushort)_Ch >> 8);
          if (*piVar1 < 0) {
            __flsbuf((int)cVar7,_File);
          }
          else {
            *_File->_ptr = cVar7;
            _File->_ptr = _File->_ptr + 1;
          }
        }
        goto LAB_1034195f;
      }
      iVar3 = __fileno(_File);
      if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
        puVar5 = &DAT_104dce48;
      }
      else {
        iVar3 = __fileno(_File);
        uVar4 = __fileno(_File);
        puVar5 = (undefined *)((uVar4 & 0x1f) * 0x38 + (&DAT_1058a1e0)[iVar3 >> 5]);
      }
      if ((puVar5[4] & 0x80) != 0) {
        eVar6 = _wctomb_s(&local_14,local_10,5,_Ch);
        if ((eVar6 == 0) && (iVar3 = 0, 0 < local_14)) {
          do {
            piVar1 = &_File->_cnt;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 < 0) {
              uVar4 = __flsbuf((int)local_10[iVar3],_File);
            }
            else {
              *_File->_ptr = local_10[iVar3];
              uVar4 = (uint)(byte)*_File->_ptr;
              _File->_ptr = _File->_ptr + 1;
            }
          } while ((uVar4 != 0xffffffff) && (iVar3 = iVar3 + 1, iVar3 < local_14));
        }
        goto LAB_1034195f;
      }
    }
  }
  piVar1 = &_File->_cnt;
  *piVar1 = *piVar1 + -2;
  if (*piVar1 < 0) {
    __flswbuf((uint)(ushort)_Ch,_File);
  }
  else {
    *(wchar_t *)_File->_ptr = _Ch;
    _File->_ptr = _File->_ptr + 2;
  }
LAB_1034195f:
  wVar2 = __security_check_cookie(local_8 ^ (uint)(local_10 + 0xc));
  return wVar2;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl __crtCompareStringA_stat(struct localeinfo_struct *,unsigned long,unsigned long,char
// const *,int,char const *,int,int)
// 
// Library: Visual Studio 2005 Release

int __cdecl
__crtCompareStringA_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,char *param_4,int param_5,
          char *param_6,int param_7,int param_8)

{
  uint uVar1;
  char *lpMultiByteStr;
  int iVar2;
  DWORD DVar3;
  byte *pbVar4;
  char *pcVar5;
  BOOL BVar6;
  BYTE *pBVar7;
  uint cchWideChar;
  undefined4 *puVar8;
  uint uVar9;
  int *in_ECX;
  ulong uVar10;
  byte *in_EDX;
  LPWSTR lpWideCharStr;
  PCNZCH pCVar11;
  undefined1 uStack00000000;
  WCHAR WStack_2e;
  undefined4 local_2c;
  byte *local_28;
  LPWSTR local_24;
  char *local_20;
  _cpinfo local_1c;
  undefined4 local_8;
  
  lpMultiByteStr = param_4;
  local_8 = DAT_104dc240 ^ (uint)(&local_1c)[1].DefaultChar;
  local_20 = param_4;
  if (DAT_105890dc == 0) {
    iVar2 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar2 == 0) {
      DVar3 = GetLastError();
      if (DVar3 == 0x78) {
        DAT_105890dc = 2;
      }
    }
    else {
      DAT_105890dc = 1;
    }
  }
  if ((int)param_3 < 1) {
    if ((int)param_3 < -1) goto LAB_10341ce5;
  }
  else {
    pbVar4 = in_EDX;
    uVar10 = param_3;
    do {
      uVar10 = uVar10 - 1;
      if (*pbVar4 == 0) goto LAB_103419e8;
      pbVar4 = pbVar4 + 1;
    } while (uVar10 != 0);
    uVar10 = 0xffffffff;
LAB_103419e8:
    param_3 = param_3 + (-1 - uVar10);
  }
  if (param_5 < 1) {
    if (param_5 < -1) goto LAB_10341ce5;
  }
  else {
    pcVar5 = lpMultiByteStr;
    iVar2 = param_5;
    do {
      iVar2 = iVar2 + -1;
      if (*pcVar5 == '\0') goto LAB_10341a0a;
      pcVar5 = pcVar5 + 1;
    } while (iVar2 != 0);
    iVar2 = -1;
LAB_10341a0a:
    param_5 = param_5 + (-1 - iVar2);
  }
  if ((DAT_105890dc == 2) || (DAT_105890dc == 0)) {
    pCVar11 = (PCNZCH)0x0;
    pbVar4 = (byte *)0x0;
    if (param_1 == (localeinfo_struct *)0x0) {
      param_1 = *(localeinfo_struct **)(*in_ECX + 0x14);
    }
    if (param_6 == (char *)0x0) {
      param_6 = *(char **)(*in_ECX + 4);
    }
    pcVar5 = (char *)___ansicp(param_1);
    if (pcVar5 == (char *)0xffffffff) goto LAB_10341ce5;
    local_28 = in_EDX;
    if (pcVar5 != param_6) {
      pbVar4 = (byte *)___convertcp(param_6,pcVar5,in_EDX,&param_3,0,0);
      if (pbVar4 == (byte *)0x0) goto LAB_10341ce5;
      pCVar11 = (PCNZCH)___convertcp(param_6,pcVar5,lpMultiByteStr,&param_5,0,0);
      if (pCVar11 == (PCNZCH)0x0) {
        FUN_100012f0(pbVar4);
        goto LAB_10341ce5;
      }
      local_28 = pbVar4;
      local_20 = pCVar11;
    }
    CompareStringA((LCID)param_1,param_2,(PCNZCH)local_28,param_3,local_20,param_5);
    if (pbVar4 != (byte *)0x0) {
      FUN_100012f0(pbVar4);
      FUN_100012f0(pCVar11);
    }
    goto LAB_10341ce5;
  }
  if (DAT_105890dc != 1) goto LAB_10341ce5;
  if (param_6 == (char *)0x0) {
    param_6 = *(char **)(*in_ECX + 4);
  }
  if ((param_3 == 0) || (param_5 == 0)) {
    if ((param_3 == param_5) ||
       (((1 < param_5 || (1 < (int)param_3)) ||
        (BVar6 = GetCPInfo((UINT)param_6,&local_1c), BVar6 == 0)))) goto LAB_10341ce5;
    if (0 < (int)param_3) {
      if (1 < local_1c.MaxCharSize) {
        pBVar7 = local_1c.LeadByte;
        while (((local_1c.LeadByte[0] != 0 && (pBVar7[1] != 0)) &&
               ((*in_EDX < *pBVar7 || (pBVar7[1] < *in_EDX))))) {
          pBVar7 = pBVar7 + 2;
          local_1c.LeadByte[0] = *pBVar7;
        }
      }
      goto LAB_10341ce5;
    }
    if (0 < param_5) {
      if (1 < local_1c.MaxCharSize) {
        pBVar7 = local_1c.LeadByte;
        while (((local_1c.LeadByte[0] != 0 && (pBVar7[1] != 0)) &&
               (((byte)*lpMultiByteStr < *pBVar7 || (pBVar7[1] < (byte)*lpMultiByteStr))))) {
          pBVar7 = pBVar7 + 2;
          local_1c.LeadByte[0] = *pBVar7;
        }
      }
      goto LAB_10341ce5;
    }
  }
  cchWideChar = MultiByteToWideChar((UINT)param_6,9,(LPCSTR)in_EDX,param_3,(LPWSTR)0x0,0);
  if (cchWideChar == 0) goto LAB_10341ce5;
  if (((int)cchWideChar < 1) || (0xffffffe0 / cchWideChar < 2)) {
    local_24 = (LPWSTR)0x0;
  }
  else {
    uVar9 = cchWideChar * 2 + 8;
    if (uVar9 < 0x401) {
      local_24 = (LPWSTR)((int)register0x00000010 + -0x3c);
      puVar8 = (undefined4 *)((int)register0x00000010 + -0x3c);
      if (&uStack00000000 != (undefined1 *)0x3c) goto LAB_10341b5e;
    }
    else {
      puVar8 = (undefined4 *)FUN_10001310(uVar9);
      local_24 = (LPWSTR)0x0;
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0xdddd;
LAB_10341b5e:
        local_24 = (LPWSTR)(puVar8 + 2);
      }
    }
  }
  if (local_24 == (LPWSTR)0x0) goto LAB_10341ce5;
  iVar2 = MultiByteToWideChar((UINT)param_6,1,(LPCSTR)in_EDX,param_3,local_24,cchWideChar);
  if ((iVar2 != 0) &&
     (uVar9 = MultiByteToWideChar((UINT)param_6,9,lpMultiByteStr,param_5,(LPWSTR)0x0,0), uVar9 != 0)
     ) {
    if (((int)uVar9 < 1) || (0xffffffe0 / uVar9 < 2)) {
      lpWideCharStr = (LPWSTR)0x0;
    }
    else {
      uVar1 = uVar9 * 2 + 8;
      if (uVar1 < 0x401) {
        if (&uStack00000000 == (undefined1 *)0x3c) goto LAB_10341c1f;
        lpWideCharStr = (LPWSTR)((int)register0x00000010 + -0x34);
      }
      else {
        lpWideCharStr = (LPWSTR)FUN_10001310(uVar1);
        if (lpWideCharStr != (LPWSTR)0x0) {
          lpWideCharStr[0] = L'\xdddd';
          lpWideCharStr[1] = L'\0';
          lpWideCharStr = lpWideCharStr + 4;
        }
      }
    }
    if (lpWideCharStr != (LPWSTR)0x0) {
      iVar2 = MultiByteToWideChar((UINT)param_6,1,lpMultiByteStr,param_5,lpWideCharStr,uVar9);
      if (iVar2 != 0) {
        CompareStringW((LCID)param_1,param_2,local_24,cchWideChar,lpWideCharStr,uVar9);
      }
      __freea(lpWideCharStr);
    }
  }
LAB_10341c1f:
  __freea(local_24);
LAB_10341ce5:
  iVar2 = __security_check_cookie(local_8 ^ (uint)(&local_1c)[1].DefaultChar);
  return iVar2;
}



// Library Function - Single Match
//  ___crtCompareStringA
// 
// Library: Visual Studio 2005 Release

int __cdecl
___crtCompareStringA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwCmpFlags,LPCSTR _LpString1,
          int _CchCount1,LPCSTR _LpString2,int _CchCount2,int _Code_page)

{
  int iVar1;
  int in_stack_ffffffec;
  int in_stack_fffffff0;
  undefined4 local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)((int)register0x00000010 + -0x14),_Plocinfo);
  iVar1 = __crtCompareStringA_stat
                    ((localeinfo_struct *)_LocaleName,_DwCmpFlags,_CchCount1,_LpString2,_CchCount2,
                     (char *)_Code_page,in_stack_ffffffec,in_stack_fffffff0);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// Library Function - Single Match
//  __strnicoll_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __strnicoll_l(char *_Str1,char *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  LPCWSTR _LocaleName;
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
  if ((_Str1 == (char *)0x0) || (_Str2 == (char *)0x0)) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    return 0x7fffffff;
  }
  if (_MaxCount < 0x80000000) {
    _LocaleName = (LPCWSTR)(local_14.locinfo)->lc_category[0].locale;
    if (_LocaleName == (LPCWSTR)0x0) {
      iVar2 = __strnicmp_l(_Str1,_Str2,_MaxCount,&local_14);
    }
    else {
      iVar2 = ___crtCompareStringA
                        (&local_14,_LocaleName,0x1001,_Str1,_MaxCount,_Str2,_MaxCount,
                         (local_14.locinfo)->lc_collate_cp);
      if (iVar2 == 0) {
        puVar1 = (undefined4 *)FUN_10329ec2();
        *puVar1 = 0x16;
        goto LAB_10341e0c;
      }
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
LAB_10341e0c:
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar2 = 0x7fffffff;
  }
  return iVar2;
}



// Library Function - Single Match
//  _findenv
// 
// Library: Visual Studio 2005 Release

int __cdecl findenv(uchar *param_1)

{
  int iVar1;
  int *piVar2;
  size_t unaff_EDI;
  
  piVar2 = DAT_1058870c;
  while( true ) {
    if ((uchar *)*piVar2 == (uchar *)0x0) {
      return -((int)piVar2 - (int)DAT_1058870c >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,(uchar *)*piVar2,unaff_EDI);
    if ((iVar1 == 0) &&
       ((*(char *)(unaff_EDI + *piVar2) == '=' || (*(char *)(unaff_EDI + *piVar2) == '\0')))) break;
    piVar2 = piVar2 + 1;
  }
  return (int)piVar2 - (int)DAT_1058870c >> 2;
}



// Library Function - Single Match
//  _copy_environ
// 
// Library: Visual Studio 2005 Release

undefined4 * __cdecl copy_environ(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *unaff_EDI;
  
  puVar1 = (undefined4 *)0x0;
  if (unaff_EDI == (int *)0x0) {
    return puVar1;
  }
  iVar3 = *unaff_EDI;
  piVar4 = unaff_EDI;
  while (iVar3 != 0) {
    piVar4 = piVar4 + 1;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    iVar3 = *piVar4;
  }
  puVar1 = (undefined4 *)FUN_10001270((int)puVar1 + 1,4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(9);
  }
  iVar3 = *unaff_EDI;
  puVar5 = puVar1;
  while (iVar3 != 0) {
    uVar2 = FUN_10001370(iVar3);
    *puVar5 = uVar2;
    puVar5 = puVar5 + 1;
    unaff_EDI = unaff_EDI + 1;
    iVar3 = *unaff_EDI;
  }
  *puVar5 = 0;
  return puVar1;
}



undefined4 FUN_10341ed9(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uchar *_Str;
  undefined4 *puVar2;
  uchar *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  size_t sVar7;
  char *_Dst;
  errno_t eVar8;
  BOOL BVar9;
  int *piVar10;
  bool bVar11;
  undefined4 uVar12;
  uchar *_Src;
  undefined4 local_14;
  
  local_14 = 0;
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    return 0xffffffff;
  }
  _Str = (uchar *)*param_1;
  if (((_Str == (uchar *)0x0) || (puVar3 = __mbschr(_Str,0x3d), puVar3 == (uchar *)0x0)) ||
     (_Str == puVar3)) {
LAB_10341f67:
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    return 0xffffffff;
  }
  bVar11 = puVar3[1] == '\0';
  if (DAT_1058870c == DAT_10588710) {
    DAT_1058870c = (int *)copy_environ();
  }
  if (DAT_1058870c == (int *)0x0) {
    if ((param_2 == 0) || (DAT_10588714 == (undefined4 *)0x0)) {
      if (bVar11) {
        return 0;
      }
      DAT_1058870c = (int *)FUN_10001310(4);
      if (DAT_1058870c == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_1058870c = 0;
      if (DAT_10588714 == (undefined4 *)0x0) {
        DAT_10588714 = (undefined4 *)FUN_10001310(4);
        if (DAT_10588714 == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_10588714 = 0;
      }
    }
    else {
      iVar4 = ___wtomb_environ();
      if (iVar4 != 0) goto LAB_10341f67;
    }
  }
  piVar6 = DAT_1058870c;
  if (DAT_1058870c == (int *)0x0) {
    return 0xffffffff;
  }
  uVar5 = findenv(_Str);
  if (((int)uVar5 < 0) || (*piVar6 == 0)) {
    if (bVar11) {
      FUN_100012f0(_Str);
      *param_1 = 0;
      return 0;
    }
    if ((int)uVar5 < 0) {
      uVar5 = -uVar5;
    }
    uVar1 = uVar5 + 2;
    if ((int)uVar1 < (int)uVar5) {
      return 0xffffffff;
    }
    if (0x3ffffffe < uVar1) {
      return 0xffffffff;
    }
    piVar6 = (int *)FUN_100012a0(DAT_1058870c,4,uVar1);
    if (piVar6 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar6[uVar5] = (int)_Str;
    (piVar6 + uVar5)[1] = 0;
    *param_1 = 0;
  }
  else {
    piVar10 = piVar6 + uVar5;
    FUN_100012f0(*piVar10);
    if (!bVar11) {
      *piVar10 = (int)_Str;
      *param_1 = 0;
      goto LAB_10342078;
    }
    while (*piVar10 != 0) {
      *piVar10 = piVar10[1];
      uVar5 = uVar5 + 1;
      piVar10 = piVar6 + uVar5;
    }
    if ((0x3ffffffe < uVar5) ||
       (piVar6 = (int *)FUN_100012a0(DAT_1058870c,uVar5,4), piVar6 == (int *)0x0))
    goto LAB_10342078;
  }
  DAT_1058870c = piVar6;
LAB_10342078:
  if (param_2 != 0) {
    uVar12 = 1;
    sVar7 = _strlen((char *)_Str);
    _Dst = (char *)FUN_10001270(sVar7 + 2,uVar12);
    if (_Dst != (char *)0x0) {
      _Src = _Str;
      sVar7 = _strlen((char *)_Str);
      eVar8 = _strcpy_s(_Dst,sVar7 + 2,(char *)_Src);
      if (eVar8 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      puVar3[(int)_Dst - (int)_Str] = '\0';
      BVar9 = SetEnvironmentVariableA
                        (_Dst,(LPCSTR)(~-(uint)bVar11 & (uint)(puVar3 + ((int)_Dst - (int)_Str) + 1)
                                      ));
      if (BVar9 == 0) {
        local_14 = 0xffffffff;
        puVar2 = (undefined4 *)FUN_10329ec2();
        *puVar2 = 0x2a;
      }
      FUN_100012f0(_Dst);
    }
  }
  if (bVar11) {
    FUN_100012f0(_Str);
    *param_1 = 0;
    return local_14;
  }
  return local_14;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl __crtGetStringTypeW_stat(struct localeinfo_struct *,unsigned long,wchar_t const
// *,int,unsigned short *,int,int)
// 
// Library: Visual Studio 2005 Release

int __cdecl
__crtGetStringTypeW_stat
          (localeinfo_struct *param_1,ulong param_2,wchar_t *param_3,int param_4,ushort *param_5,
          int param_6,int param_7)

{
  LPWORD pWVar1;
  uint uVar2;
  LPSTR lpSrcStr;
  BOOL BVar3;
  DWORD DVar4;
  uint _Size;
  undefined4 *puVar5;
  int iVar6;
  LPWORD lpCharType;
  undefined1 uStack00000000;
  WORD WStack_12;
  undefined4 local_10;
  LPSTR local_c;
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (int)register0x00000010 - 4U;
  if (param_4 < -1) goto LAB_10342337;
  if (DAT_105890e0 == 0) {
    BVar3 = GetStringTypeW(1,L"",1,(LPWORD)&local_c);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0x78) {
        DAT_105890e0 = 2;
      }
      goto LAB_1034218c;
    }
    DAT_105890e0 = 1;
  }
  else {
LAB_1034218c:
    if (DAT_105890e0 != 1) {
      if ((DAT_105890e0 != 2) && (DAT_105890e0 != 0)) goto LAB_10342337;
      if (param_7 == 0) {
        param_7 = (int)param_1->locinfo->lc_category[0].wlocale;
      }
      if (param_6 == 0) {
        param_6 = param_1->locinfo->lc_codepage;
      }
      iVar6 = ___ansicp(param_7);
      if ((param_6 != iVar6) && (iVar6 != -1)) {
        param_6 = iVar6;
      }
      _Size = WideCharToMultiByte(param_6,0,param_3,param_4,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
      if (_Size == 0) goto LAB_10342337;
      if (((int)_Size < 1) || (0xffffffe0 < _Size)) {
        local_c = (LPSTR)0x0;
      }
      else if (_Size + 8 < 0x401) {
        local_c = (LPSTR)((int)register0x00000010 + -0x20);
        puVar5 = (undefined4 *)((int)register0x00000010 + -0x20);
        if (&uStack00000000 != (undefined1 *)0x20) goto LAB_1034223d;
      }
      else {
        puVar5 = (undefined4 *)FUN_10001310(_Size + 8);
        local_c = (LPSTR)0x0;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0xdddd;
LAB_1034223d:
          local_c = (LPSTR)(puVar5 + 2);
        }
      }
      if (local_c == (LPSTR)0x0) goto LAB_10342337;
      _memset(local_c,0,_Size);
      iVar6 = WideCharToMultiByte(param_6,0,param_3,param_4,local_c,_Size,(LPCSTR)0x0,(LPBOOL)0x0);
      if (iVar6 != 0) {
        if (((int)(_Size + 1) < 1) || (0x7ffffff0 < _Size + 1)) {
          lpCharType = (LPWORD)0x0;
        }
        else {
          uVar2 = _Size * 2 + 10;
          if (uVar2 < 0x401) {
            if (&uStack00000000 == (undefined1 *)0x20) goto LAB_1034232b;
            lpCharType = (LPWORD)((int)register0x00000010 + -0x18);
          }
          else {
            lpCharType = (LPWORD)FUN_10001310(uVar2);
            if (lpCharType != (LPWORD)0x0) {
              lpCharType[0] = 0xdddd;
              lpCharType[1] = 0;
              lpCharType = lpCharType + 4;
            }
          }
        }
        lpSrcStr = local_c;
        if (lpCharType != (LPWORD)0x0) {
          if (param_7 == 0) {
            param_7 = (int)param_1->locinfo->lc_category[0].wlocale;
          }
          pWVar1 = lpCharType + param_4;
          *pWVar1 = 0xffff;
          pWVar1[-1] = 0xffff;
          GetStringTypeA(param_7,param_2,lpSrcStr,_Size,lpCharType);
          if ((pWVar1[-1] != 0xffff) && (*pWVar1 == 0xffff)) {
            _memmove(param_5,lpCharType,param_4 * 2);
          }
          __freea(lpCharType);
        }
      }
LAB_1034232b:
      __freea(local_c);
      goto LAB_10342337;
    }
  }
  GetStringTypeW(param_2,param_3,param_4,param_5);
LAB_10342337:
  iVar6 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return iVar6;
}



// Library Function - Single Match
//  ___crtGetStringTypeW
// 
// Library: Visual Studio 2005 Release

void ___crtGetStringTypeW
               (localeinfo_struct *param_1,ulong param_2,wchar_t *param_3,int param_4,
               ushort *param_5,int param_6,int param_7)

{
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,param_1);
  __crtGetStringTypeW_stat(&local_14,param_2,param_3,param_4,param_5,param_6,param_7);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return;
}



// Library Function - Single Match
//  __fgetwc_nolock
// 
// Library: Visual Studio 2005 Release

wint_t __cdecl __fgetwc_nolock(FILE *_File)

{
  int *piVar1;
  wint_t wVar2;
  FILE *_File_00;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  size_t _SrcSizeInBytes;
  undefined4 local_8;
  
  _File_00 = _File;
  if ((_File->_flag & 0x40) == 0) {
    iVar3 = __fileno(_File);
    if ((iVar3 == -1) || (iVar3 = __fileno(_File_00), iVar3 == -2)) {
      puVar5 = &DAT_104dce48;
    }
    else {
      iVar3 = __fileno(_File_00);
      uVar4 = __fileno(_File_00);
      puVar5 = (undefined *)((uVar4 & 0x1f) * 0x38 + (&DAT_1058a1e0)[iVar3 >> 5]);
    }
    if ((puVar5[0x24] & 0x7f) != 0) {
      piVar1 = &_File_00->_cnt;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        uVar4 = __filbuf(_File_00);
      }
      else {
        uVar4 = (uint)(byte)*_File_00->_ptr;
        _File_00->_ptr = _File_00->_ptr + 1;
      }
      if (uVar4 == 0xffffffff) {
        return 0xffff;
      }
      piVar1 = &_File_00->_cnt;
      *piVar1 = *piVar1 + -1;
      _File = (FILE *)CONCAT31(_File._1_3_,(char)uVar4);
      if (*piVar1 < 0) {
        uVar4 = __filbuf(_File_00);
      }
      else {
        uVar4 = (uint)(byte)*_File_00->_ptr;
        _File_00->_ptr = _File_00->_ptr + 1;
      }
      if (uVar4 == 0xffffffff) {
        return 0xffff;
      }
      _File._0_2_ = CONCAT11((char)uVar4,_File._0_1_);
      _File = (FILE *)(uint)(ushort)_File;
LAB_10342427:
      return (ushort)_File;
    }
    if ((_File_00->_flag & 0x40) == 0) {
      iVar3 = __fileno(_File_00);
      if ((iVar3 == -1) || (iVar3 = __fileno(_File_00), iVar3 == -2)) {
        puVar5 = &DAT_104dce48;
      }
      else {
        iVar3 = __fileno(_File_00);
        uVar4 = __fileno(_File_00);
        puVar5 = (undefined *)((uVar4 & 0x1f) * 0x38 + (&DAT_1058a1e0)[iVar3 >> 5]);
      }
      if ((puVar5[4] & 0x80) != 0) {
        _SrcSizeInBytes = 1;
        piVar1 = &_File_00->_cnt;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 < 0) {
          uVar4 = __filbuf(_File_00);
        }
        else {
          uVar4 = (uint)(byte)*_File_00->_ptr;
          _File_00->_ptr = _File_00->_ptr + 1;
        }
        if (uVar4 == 0xffffffff) {
          return 0xffff;
        }
        local_8 = CONCAT31(local_8._1_3_,(char)uVar4);
        iVar3 = _isleadbyte(uVar4 & 0xff);
        if (iVar3 != 0) {
          piVar1 = &_File_00->_cnt;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 < 0) {
            uVar4 = __filbuf(_File_00);
          }
          else {
            uVar4 = (uint)(byte)*_File_00->_ptr;
            _File_00->_ptr = _File_00->_ptr + 1;
          }
          if (uVar4 == 0xffffffff) {
            _ungetc((int)(char)local_8,_File_00);
            return 0xffff;
          }
          local_8._0_2_ = CONCAT11((char)uVar4,(char)local_8);
          _SrcSizeInBytes = 2;
        }
        iVar3 = _mbtowc((wchar_t *)&_File,(char *)&local_8,_SrcSizeInBytes);
        if (iVar3 == -1) {
          puVar6 = (undefined4 *)FUN_10329ec2();
          *puVar6 = 0x2a;
          return 0xffff;
        }
        goto LAB_10342427;
      }
    }
  }
  piVar1 = &_File_00->_cnt;
  *piVar1 = *piVar1 + -2;
  if (*piVar1 < 0) {
    iVar3 = __filwbuf(_File_00);
    return (wint_t)iVar3;
  }
  wVar2 = *(wint_t *)_File_00->_ptr;
  _File_00->_ptr = (char *)((int)_File_00->_ptr + 2);
  return wVar2;
}



// Library Function - Single Match
//  __ungetwc_nolock
// 
// Library: Visual Studio 2005 Release

wint_t __cdecl __ungetwc_nolock(wint_t _Ch,FILE *_File)

{
  wint_t *pwVar1;
  wint_t wVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  errno_t eVar6;
  undefined4 local_14;
  char local_10;
  undefined1 local_f;
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (int)register0x00000010 - 4U;
  if (_Ch != 0xffff) {
    uVar4 = _File->_flag;
    if (((uVar4 & 1) != 0) || (((char)uVar4 < '\0' && ((uVar4 & 2) == 0)))) {
      if (_File->_base == (char *)0x0) {
        __getbuf(_File);
      }
      if ((_File->_flag & 0x40) == 0) {
        iVar3 = __fileno(_File);
        if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
          puVar5 = &DAT_104dce48;
        }
        else {
          iVar3 = __fileno(_File);
          uVar4 = __fileno(_File);
          puVar5 = (undefined *)((uVar4 & 0x1f) * 0x38 + (&DAT_1058a1e0)[iVar3 >> 5]);
        }
        if ((puVar5[4] & 0x80) != 0) {
          iVar3 = __fileno(_File);
          if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
            puVar5 = &DAT_104dce48;
          }
          else {
            iVar3 = __fileno(_File);
            uVar4 = __fileno(_File);
            puVar5 = (undefined *)((uVar4 & 0x1f) * 0x38 + (&DAT_1058a1e0)[iVar3 >> 5]);
          }
          if ((puVar5[0x24] & 0x7f) == 0) {
            eVar6 = _wctomb_s(&local_14,&local_10,5,_Ch);
            if (eVar6 != 0) goto LAB_103426b2;
          }
          else {
            local_10 = (char)_Ch;
            local_f = (char)(_Ch >> 8);
            local_14 = 2;
          }
          iVar3 = local_14;
          if (_File->_ptr < _File->_base + local_14) {
            if ((_File->_cnt != 0) || (_File->_bufsiz < local_14)) goto LAB_103426b2;
            _File->_ptr = _File->_base + local_14;
          }
          while (iVar3 = iVar3 + -1, -1 < iVar3) {
            _File->_ptr = _File->_ptr + -1;
            *_File->_ptr = (&local_10)[iVar3];
          }
          _File->_cnt = _File->_cnt + local_14;
          _File->_flag = _File->_flag & 0xffffffefU | 1;
          goto LAB_103426b2;
        }
      }
      if (_File->_ptr < _File->_base + 2) {
        if ((_File->_cnt != 0) || ((uint)_File->_bufsiz < 2)) goto LAB_103426b2;
        _File->_ptr = _File->_base + 2;
      }
      _File->_ptr = _File->_ptr + -2;
      pwVar1 = (wint_t *)_File->_ptr;
      if ((_File->_flag & 0x40) == 0) {
        *pwVar1 = _Ch;
      }
      else if (*pwVar1 != _Ch) {
        _File->_ptr = (char *)(pwVar1 + 1);
        goto LAB_103426b2;
      }
      _File->_cnt = _File->_cnt + 2;
      _File->_flag = _File->_flag & 0xffffffefU | 1;
    }
  }
LAB_103426b2:
  wVar2 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return wVar2;
}



// Library Function - Single Match
//  __wcstombs_l_helper
// 
// Library: Visual Studio 2005 Release

void __wcstombs_l_helper(LPSTR param_1,LPCWSTR param_2,uint param_3,localeinfo_struct *param_4)

{
  char cVar1;
  WCHAR WVar2;
  undefined4 *puVar3;
  LPCWSTR pWVar4;
  int iVar5;
  DWORD DVar6;
  uint uVar7;
  uint uVar8;
  LPCWSTR local_30;
  uint local_28;
  int local_24 [2];
  int local_1c;
  char local_18;
  BOOL local_14;
  CHAR local_10 [8];
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_10 + 0xc);
  local_30 = param_2;
  local_28 = 0;
  local_14 = 0;
  if ((param_1 != (LPSTR)0x0) && (param_3 == 0)) goto LAB_10342862;
  if ((param_2 == (LPCWSTR)0x0) || (0x7fffffff < param_3)) {
    puVar3 = (undefined4 *)FUN_10329ec2();
    *puVar3 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    goto LAB_10342862;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_24,param_4);
  if (param_1 == (LPSTR)0x0) {
    if (*(int *)(local_24[0] + 0x14) == 0) {
      FUN_10332467(param_2);
    }
    else {
      iVar5 = WideCharToMultiByte(*(UINT *)(local_24[0] + 4),0,param_2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                  &local_14);
      if ((iVar5 == 0) || (local_14 != 0)) goto LAB_10342848;
    }
LAB_10342797:
    if (local_18 != '\0') {
      *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
    }
  }
  else {
    if (*(int *)(local_24[0] + 0x14) == 0) {
      if (param_3 != 0) {
        do {
          if (0xff < (ushort)*param_2) goto LAB_10342848;
          param_1[local_28] = (CHAR)*param_2;
          WVar2 = *param_2;
          param_2 = param_2 + 1;
          if (WVar2 == L'\0') goto LAB_10342797;
          local_28 = local_28 + 1;
        } while (local_28 < param_3);
      }
      if (local_18 != '\0') {
        *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
      }
      goto LAB_10342862;
    }
    if (*(int *)(local_24[0] + 0xac) == 1) {
      if (param_3 != 0) {
        pWVar4 = param_2;
        uVar8 = param_3;
        do {
          if (*pWVar4 == L'\0') break;
          pWVar4 = pWVar4 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        if ((uVar8 != 0) && (*pWVar4 == L'\0')) {
          param_3 = ((int)pWVar4 - (int)param_2 >> 1) + 1;
        }
      }
      iVar5 = WideCharToMultiByte(*(UINT *)(local_24[0] + 4),0,param_2,param_3,param_1,param_3,
                                  (LPCSTR)0x0,&local_14);
      if (iVar5 != 0) {
joined_r0x1034282a:
        if (local_14 == 0) goto LAB_10342797;
      }
    }
    else {
      iVar5 = WideCharToMultiByte(*(UINT *)(local_24[0] + 4),0,param_2,-1,param_1,param_3,
                                  (LPCSTR)0x0,&local_14);
      if (iVar5 != 0) goto joined_r0x1034282a;
      if (local_14 == 0) {
        DVar6 = GetLastError();
        uVar8 = 0;
        if (DVar6 == 0x7a) {
          while (uVar8 < param_3) {
            uVar7 = WideCharToMultiByte(*(UINT *)(local_24[0] + 4),0,local_30,1,local_10,
                                        *(int *)(local_24[0] + 0xac),(LPCSTR)0x0,&local_14);
            if ((((uVar7 == 0) || (local_14 != 0)) || ((int)uVar7 < 0)) || (5 < uVar7))
            goto LAB_10342848;
            if (param_3 < uVar7 + uVar8) break;
            iVar5 = 0;
            if (0 < (int)uVar7) {
              do {
                cVar1 = local_10[iVar5];
                param_1[uVar8] = cVar1;
                if (cVar1 == '\0') goto LAB_103428d0;
                iVar5 = iVar5 + 1;
                uVar8 = uVar8 + 1;
              } while (iVar5 < (int)uVar7);
            }
            local_30 = local_30 + 1;
          }
LAB_103428d0:
          if (local_18 != '\0') {
            *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
          }
          goto LAB_10342862;
        }
      }
    }
LAB_10342848:
    puVar3 = (undefined4 *)FUN_10329ec2();
    *puVar3 = 0x2a;
    if (local_18 != '\0') {
      *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
    }
  }
LAB_10342862:
  __security_check_cookie(local_8 ^ (uint)(local_10 + 0xc));
  return;
}



// Library Function - Single Match
//  __wcstombs_s_l
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl
__wcstombs_s_l(size_t *_PtNumOfCharConverted,char *_Dst,size_t _DstSizeInBytes,wchar_t *_Src,
              size_t _MaxCountInBytes,_locale_t _Locale)

{
  size_t sVar1;
  int iVar2;
  errno_t *peVar3;
  uint uVar4;
  errno_t eVar5;
  errno_t local_8;
  
  local_8 = 0;
  if (_Dst == (char *)0x0) {
    if (_DstSizeInBytes != 0) goto LAB_10342979;
  }
  else if (_DstSizeInBytes == 0) {
LAB_10342979:
    peVar3 = (errno_t *)FUN_10329ec2();
    eVar5 = 0x16;
    goto LAB_10342980;
  }
  if (_Dst != (char *)0x0) {
    *_Dst = '\0';
  }
  if (_PtNumOfCharConverted != (size_t *)0x0) {
    *_PtNumOfCharConverted = 0;
  }
  sVar1 = _MaxCountInBytes;
  if (_DstSizeInBytes < _MaxCountInBytes) {
    sVar1 = _DstSizeInBytes;
  }
  iVar2 = __wcstombs_l_helper(_Dst,_Src,sVar1,_Locale);
  if (iVar2 == -1) {
    if (_Dst != (char *)0x0) {
      *_Dst = '\0';
    }
    peVar3 = (errno_t *)FUN_10329ec2();
    return *peVar3;
  }
  uVar4 = iVar2 + 1;
  if (_Dst != (char *)0x0) {
    if (_DstSizeInBytes < uVar4) {
      if ((_MaxCountInBytes != 0xffffffff) && (*_Dst = '\0', _DstSizeInBytes <= uVar4)) {
        peVar3 = (errno_t *)FUN_10329ec2();
        eVar5 = 0x22;
LAB_10342980:
        *peVar3 = eVar5;
        FUN_10329e63(0,0,0,0,0);
        return eVar5;
      }
      local_8 = 0x50;
      uVar4 = _DstSizeInBytes;
    }
    _Dst[uVar4 - 1] = '\0';
  }
  if (_PtNumOfCharConverted != (size_t *)0x0) {
    *_PtNumOfCharConverted = uVar4;
  }
  return local_8;
}



// Library Function - Single Match
//  _wcstombs_s
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl
_wcstombs_s(size_t *_PtNumOfCharConverted,char *_Dst,size_t _DstSizeInBytes,wchar_t *_Src,
           size_t _MaxCountInBytes)

{
  errno_t eVar1;
  
  eVar1 = __wcstombs_s_l(_PtNumOfCharConverted,_Dst,_DstSizeInBytes,_Src,_MaxCountInBytes,
                         (_locale_t)0x0);
  return eVar1;
}



// Library Function - Single Match
//  int __cdecl x_ismbbtype_l(struct localeinfo_struct *,unsigned int,int,int)
// 
// Library: Visual Studio 2005 Release

int __cdecl x_ismbbtype_l(localeinfo_struct *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int local_14;
  int local_10;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,param_1);
  if ((*(byte *)(local_10 + 0x1d + (param_2 & 0xff)) & (byte)param_4) == 0) {
    if (param_3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (uint)*(ushort *)(*(int *)(local_14 + 200) + (param_2 & 0xff) * 2) & param_3;
    }
    iVar2 = 0;
    if (uVar1 == 0) goto LAB_10342a30;
  }
  iVar2 = 1;
LAB_10342a30:
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar2;
}



// Library Function - Single Match
//  __ismbblead
// 
// Library: Visual Studio 2005 Release

int __cdecl __ismbblead(uint _C)

{
  int iVar1;
  
  iVar1 = x_ismbbtype_l((localeinfo_struct *)0x0,_C,0,4);
  return iVar1;
}



// WARNING: This is an inlined function
// WARNING: Unable to track spacebase fully for stack
// Library Function - Single Match
//  __EH_prolog3_catch
// 
// Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012

void __EH_prolog3_catch(int param_1)

{
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  param_1 = -param_1;
  *(undefined4 *)((int)auStack_1c + param_1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + param_1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + param_1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + param_1 + 4) = DAT_104dc240 ^ (uint)((int)register0x00000010 + 4);
  *(undefined4 *)((int)auStack_1c + param_1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



// Library Function - Single Match
//  int __cdecl _ValidateRead(void const *,unsigned int)
// 
// Library: Visual Studio 2005 Release

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  return (uint)(param_1 != (void *)0x0);
}



// Library Function - Single Match
//  __global_unwind2
// 
// Library: Visual Studio

void __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x10342ab0,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



// Library Function - Single Match
//  __local_unwind2
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

void __local_unwind2(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  void *local_20;
  undefined1 *puStack_1c;
  undefined4 local_18;
  int iStack_14;
  
  iStack_14 = param_1;
  puStack_1c = &LAB_10342ab8;
  local_20 = ExceptionList;
  uVar2 = DAT_104dc240 ^ (uint)&local_20;
  ExceptionList = &local_20;
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0xc);
    if ((uVar1 == 0xffffffff) || ((param_2 != 0xffffffff && (uVar1 <= param_2)))) break;
    local_18 = *(undefined4 *)(*(int *)(param_1 + 8) + uVar1 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_18;
    if (*(int *)(*(int *)(param_1 + 8) + 4 + uVar1 * 0xc) == 0) {
      __NLG_Notify(0x101);
      FUN_10342bcc(uVar2);
    }
  }
  ExceptionList = local_20;
  return;
}



// Library Function - Single Match
//  __NLG_Notify1
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

undefined4 __fastcall __NLG_Notify1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_104dd770 = param_1;
  DAT_104dd76c = in_EAX;
  DAT_104dd774 = unaff_EBP;
  return in_EAX;
}



// Library Function - Single Match
//  __NLG_Notify
// 
// Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
// Studio 2019 Release

void __NLG_Notify(ulong param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_104dd770 = param_1;
  DAT_104dd76c = in_EAX;
  DAT_104dd774 = unaff_EBP;
  return;
}



void FUN_10342bcc(void)

{
  code *in_EAX;
  
  (*in_EAX)();
  return;
}



// Library Function - Single Match
//  __flush
// 
// Library: Visual Studio 2005 Release

int __cdecl __flush(FILE *_File)

{
  int _FileHandle;
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *_Buf;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _Buf = _File->_base;
    uVar3 = (int)_File->_ptr - (int)_Buf;
    if (0 < (int)uVar3) {
      uVar1 = uVar3;
      _FileHandle = __fileno(_File);
      uVar1 = __write(_FileHandle,_Buf,uVar1);
      if (uVar1 == uVar3) {
        if ((char)_File->_flag < '\0') {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_cnt = 0;
  _File->_ptr = _File->_base;
  return iVar2;
}



int FUN_10342cd0(FILE *param_1)

{
  int iVar1;
  
  if (param_1 == (FILE *)0x0) {
    iVar1 = FUN_10342d12(0);
    return iVar1;
  }
  iVar1 = __flush(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1->_flag & 0x4000) == 0) {
    return 0;
  }
  iVar1 = __fileno(param_1);
  iVar1 = FUN_10344975(iVar1);
  return -(uint)(iVar1 != 0);
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3

int FUN_10342d12(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_28;
  int local_20;
  
  local_20 = 0;
  local_28 = 0;
  __lock(1);
  for (iVar3 = 0; iVar3 < DAT_1058a1c0; iVar3 = iVar3 + 1) {
    piVar1 = (int *)(DAT_105891a4 + iVar3 * 4);
    if ((*piVar1 != 0) && (iVar2 = *piVar1, (*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_10335151(iVar3,iVar2);
      iVar2 = *(int *)(DAT_105891a4 + iVar3 * 4);
      if ((*(uint *)(iVar2 + 0xc) & 0x83) != 0) {
        if (param_1 == 1) {
          iVar2 = FUN_10342cd0(iVar2);
          if (iVar2 != -1) {
            local_20 = local_20 + 1;
          }
        }
        else if ((param_1 == 0) && ((*(uint *)(iVar2 + 0xc) & 2) != 0)) {
          iVar2 = FUN_10342cd0(iVar2);
          if (iVar2 == -1) {
            local_28 = -1;
          }
        }
      }
      FUN_10342db4();
    }
  }
  FUN_10342de3();
  if (param_1 != 1) {
    local_20 = local_28;
  }
  return local_20;
}



void FUN_10342db4(void)

{
  FUN_103351b5();
  return;
}



void FUN_10342de3(void)

{
  FUN_103321bd(1);
  return;
}



// Library Function - Single Match
//  __wchartodigit
// 
// Library: Visual Studio 2005 Release

int __wchartodigit(ushort param_1)

{
  int iVar1;
  bool bVar2;
  
  if (0x2f < param_1) {
    if (param_1 < 0x3a) {
      return param_1 - 0x30;
    }
    iVar1 = 0xff10;
    if (param_1 < 0xff10) {
      iVar1 = 0x660;
      if (param_1 < 0x660) {
        return -1;
      }
      if (param_1 < 0x66a) goto LAB_10342e33;
      iVar1 = 0x6f0;
      if (param_1 < 0x6f0) {
        return -1;
      }
      if (param_1 < 0x6fa) goto LAB_10342e33;
      iVar1 = 0x966;
      if (param_1 < 0x966) {
        return -1;
      }
      if (param_1 < 0x970) goto LAB_10342e33;
      iVar1 = 0x9e6;
      if (param_1 < 0x9e6) {
        return -1;
      }
      if (param_1 < 0x9f0) goto LAB_10342e33;
      iVar1 = 0xa66;
      if (param_1 < 0xa66) {
        return -1;
      }
      if (param_1 < 0xa70) goto LAB_10342e33;
      iVar1 = 0xae6;
      if (param_1 < 0xae6) {
        return -1;
      }
      if (param_1 < 0xaf0) goto LAB_10342e33;
      iVar1 = 0xb66;
      if (param_1 < 0xb66) {
        return -1;
      }
      if (param_1 < 0xb70) goto LAB_10342e33;
      iVar1 = 0xc66;
      if (param_1 < 0xc66) {
        return -1;
      }
      if (param_1 < 0xc70) goto LAB_10342e33;
      iVar1 = 0xce6;
      if (param_1 < 0xce6) {
        return -1;
      }
      if (param_1 < 0xcf0) goto LAB_10342e33;
      iVar1 = 0xd66;
      if (param_1 < 0xd66) {
        return -1;
      }
      if (param_1 < 0xd70) goto LAB_10342e33;
      iVar1 = 0xe50;
      if (param_1 < 0xe50) {
        return -1;
      }
      if (param_1 < 0xe5a) goto LAB_10342e33;
      iVar1 = 0xed0;
      if (param_1 < 0xed0) {
        return -1;
      }
      if (param_1 < 0xeda) goto LAB_10342e33;
      iVar1 = 0xf20;
      if (param_1 < 0xf20) {
        return -1;
      }
      if (param_1 < 0xf2a) goto LAB_10342e33;
      iVar1 = 0x1040;
      if (param_1 < 0x1040) {
        return -1;
      }
      if (param_1 < 0x104a) goto LAB_10342e33;
      iVar1 = 0x17e0;
      if (param_1 < 0x17e0) {
        return -1;
      }
      if (param_1 < 0x17ea) goto LAB_10342e33;
      iVar1 = 0x1810;
      if (param_1 < 0x1810) {
        return -1;
      }
      bVar2 = param_1 < 0x181a;
    }
    else {
      bVar2 = param_1 < 0xff1a;
    }
    if (bVar2) {
LAB_10342e33:
      return (uint)param_1 - iVar1;
    }
  }
  return -1;
}



// Library Function - Single Match
//  ___ascii_stricmp
// 
// Library: Visual Studio 2005 Release

int __cdecl ___ascii_stricmp(char *_Str1,char *_Str2)

{
  uint uVar1;
  uint uVar2;
  
  do {
    uVar1 = (uint)(byte)*_Str1;
    _Str1 = _Str1 + 1;
    if (uVar1 - 0x41 < 0x1a) {
      uVar1 = uVar1 + 0x20;
    }
    uVar2 = (uint)(byte)*_Str2;
    _Str2 = _Str2 + 1;
    if (uVar2 - 0x41 < 0x1a) {
      uVar2 = uVar2 + 0x20;
    }
  } while ((uVar1 != 0) && (uVar1 == uVar2));
  return uVar1 - uVar2;
}



// Library Function - Single Match
//  __stricmp_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __stricmp_l(char *_Str1,char *_Str2,_locale_t _Locale)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if (_Str1 == (char *)0x0) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar2 = 0x7fffffff;
  }
  else if (_Str2 == (char *)0x0) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar2 = 0x7fffffff;
  }
  else {
    if ((local_14.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
      iVar2 = ___ascii_stricmp(_Str1,_Str2);
    }
    else {
      do {
        iVar2 = __tolower_l((uint)(byte)*_Str1,&local_14);
        _Str1 = _Str1 + 1;
        iVar3 = __tolower_l((uint)(byte)*_Str2,&local_14);
        _Str2 = _Str2 + 1;
        if (iVar2 == 0) break;
      } while (iVar2 == iVar3);
      iVar2 = iVar2 - iVar3;
    }
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return iVar2;
}



// Library Function - Single Match
//  __stricmp
// 
// Library: Visual Studio 2005 Release

int __cdecl __stricmp(char *_Str1,char *_Str2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_10588734 == 0) {
    if ((_Str1 != (char *)0x0) && (_Str2 != (char *)0x0)) {
      iVar2 = ___ascii_stricmp(_Str1,_Str2);
      return iVar2;
    }
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    iVar2 = 0x7fffffff;
  }
  else {
    iVar2 = __stricmp_l(_Str1,_Str2,(_locale_t)0x0);
  }
  return iVar2;
}



// Library Function - Single Match
//  __strnicmp_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __strnicmp_l(char *_Str1,char *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  if (_MaxCount == 0) {
    iVar2 = 0;
  }
  else {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
    if ((_Str1 == (char *)0x0) || (_Str2 == (char *)0x0)) {
      puVar1 = (undefined4 *)FUN_10329ec2();
      *puVar1 = 0x16;
      FUN_10329e63(0,0,0,0,0);
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      iVar2 = 0x7fffffff;
    }
    else if (_MaxCount < 0x80000000) {
      if ((local_14.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
        iVar2 = ___ascii_strnicmp(_Str1,_Str2,_MaxCount);
      }
      else {
        do {
          iVar2 = __tolower_l((uint)(byte)*_Str1,&local_14);
          _Str1 = _Str1 + 1;
          iVar3 = __tolower_l((uint)(byte)*_Str2,&local_14);
          _Str2 = _Str2 + 1;
          _MaxCount = _MaxCount - 1;
          if ((_MaxCount == 0) || (iVar2 == 0)) break;
        } while (iVar2 == iVar3);
        iVar2 = iVar2 - iVar3;
      }
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
    }
    else {
      puVar1 = (undefined4 *)FUN_10329ec2();
      *puVar1 = 0x16;
      FUN_10329e63(0,0,0,0,0);
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      iVar2 = 0x7fffffff;
    }
  }
  return iVar2;
}



// Library Function - Single Match
//  __strnicmp
// 
// Library: Visual Studio 2005 Release

int __cdecl __strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_10588734 == 0) {
    if (((_Str1 != (char *)0x0) && (_Str2 != (char *)0x0)) && (_MaxCount < 0x80000000)) {
      iVar2 = ___ascii_strnicmp(_Str1,_Str2,_MaxCount);
      return iVar2;
    }
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    iVar2 = 0x7fffffff;
  }
  else {
    iVar2 = __strnicmp_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  }
  return iVar2;
}



// Library Function - Single Match
//  _xtoa_s@20
// 
// Library: Visual Studio 2005 Release
// __stdcall xtoa_s,20

undefined4 xtoa_s(uint param_1,uint param_2,int param_3)

{
  char *pcVar1;
  uint in_EAX;
  undefined4 *puVar2;
  char *in_ECX;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint local_8;
  
  if (in_ECX == (char *)0x0) {
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    return 0x16;
  }
  if (param_1 == 0) {
LAB_1034324d:
    puVar2 = (undefined4 *)FUN_10329ec2();
    uVar6 = 0x16;
  }
  else {
    *in_ECX = '\0';
    if ((param_3 != 0) + 1 < param_1) {
      if (0x22 < param_2 - 2) goto LAB_1034324d;
      pcVar5 = in_ECX;
      if (param_3 != 0) {
        *in_ECX = '-';
        pcVar5 = in_ECX + 1;
        in_EAX = -in_EAX;
      }
      local_8 = (uint)(param_3 != 0);
      pcVar1 = pcVar5;
      do {
        pcVar3 = pcVar1;
        cVar4 = (char)(in_EAX % param_2);
        if (in_EAX % param_2 < 10) {
          cVar4 = cVar4 + '0';
        }
        else {
          cVar4 = cVar4 + 'W';
        }
        *pcVar3 = cVar4;
        local_8 = local_8 + 1;
      } while ((in_EAX / param_2 != 0) &&
              (in_EAX = in_EAX / param_2, pcVar1 = pcVar3 + 1, local_8 < param_1));
      if (local_8 < param_1) {
        pcVar3[1] = '\0';
        do {
          cVar4 = *pcVar3;
          *pcVar3 = *pcVar5;
          pcVar3 = pcVar3 + -1;
          *pcVar5 = cVar4;
          pcVar5 = pcVar5 + 1;
        } while (pcVar5 < pcVar3);
        return 0;
      }
      *in_ECX = '\0';
    }
    puVar2 = (undefined4 *)FUN_10329ec2();
    uVar6 = 0x22;
  }
  *puVar2 = uVar6;
  FUN_10329e63(0,0,0,0,0);
  return uVar6;
}



// Library Function - Single Match
//  __itoa_s
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl __itoa_s(int _Value,char *_DstBuf,size_t _Size,int _Radix)

{
  errno_t eVar1;
  undefined4 uVar2;
  
  if ((_Radix == 10) && (_Value < 0)) {
    uVar2 = 1;
    _Radix = 10;
  }
  else {
    uVar2 = 0;
  }
  eVar1 = xtoa_s(_Size,_Radix,uVar2);
  return eVar1;
}



// Library Function - Single Match
//  __get_osfhandle
// 
// Library: Visual Studio 2005 Release

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  undefined4 *puVar1;
  intptr_t *piVar2;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_10329ed5();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 9;
    return -1;
  }
  if (((_FileHandle < 0) || (DAT_1058a1c4 <= (uint)_FileHandle)) ||
     (piVar2 = (intptr_t *)((_FileHandle & 0x1fU) * 0x38 + (&DAT_1058a1e0)[_FileHandle >> 5]),
     (*(byte *)(piVar2 + 1) & 1) == 0)) {
    puVar1 = (undefined4 *)FUN_10329ed5();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 9;
    FUN_10329e63(0,0,0,0,0);
    return -1;
  }
  return *piVar2;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3
// Library Function - Single Match
//  ___lock_fhandle
// 
// Library: Visual Studio 2005 Release

int __cdecl ___lock_fhandle(int _Filehandle)

{
  int iVar1;
  int iVar2;
  uint local_20;
  
  iVar2 = (_Filehandle & 0x1fU) * 0x38 + (&DAT_1058a1e0)[_Filehandle >> 5];
  local_20 = 1;
  if (*(int *)(iVar2 + 8) == 0) {
    __lock(10);
    if (*(int *)(iVar2 + 8) == 0) {
      iVar1 = ___crtInitCritSecAndSpinCount(iVar2 + 0xc,4000);
      local_20 = (uint)(iVar1 != 0);
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    }
    FUN_103434a7();
  }
  if (local_20 != 0) {
    EnterCriticalSection
              ((LPCRITICAL_SECTION)
               ((&DAT_1058a1e0)[_Filehandle >> 5] + 0xc + (_Filehandle & 0x1fU) * 0x38));
  }
  return local_20;
}



void FUN_103434a7(void)

{
  FUN_103321bd(10);
  return;
}



void FUN_103434b0(uint param_1)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_1058a1e0)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x38));
  return;
}



// Library Function - Single Match
//  __putwch_nolock
// 
// Library: Visual Studio 2005 Release

wint_t __cdecl __putwch_nolock(wchar_t _WCh)

{
  wint_t wVar1;
  BOOL BVar2;
  DWORD DVar3;
  UINT CodePage;
  wchar_t *lpWideCharStr;
  int cchWideChar;
  CHAR *lpMultiByteStr;
  int cbMultiByte;
  LPCSTR lpDefaultChar;
  LPBOOL lpUsedDefaultChar;
  DWORD local_14;
  CHAR local_10 [8];
  undefined4 local_8;
  
  local_8 = DAT_104dc240 ^ (uint)(local_10 + 0xc);
  if (DAT_104dd828 != 0) {
    if (DAT_104dd9a4 == (HANDLE)0xfffffffe) {
      ___initconout();
    }
    if (DAT_104dd9a4 == (HANDLE)0xffffffff) goto LAB_1034357b;
    BVar2 = WriteConsoleW(DAT_104dd9a4,&_WCh,1,&local_14,(LPVOID)0x0);
    if (BVar2 != 0) {
      DAT_104dd828 = 1;
      goto LAB_1034357b;
    }
    if ((DAT_104dd828 != 2) || (DVar3 = GetLastError(), DVar3 != 0x78)) goto LAB_1034357b;
    DAT_104dd828 = 0;
  }
  lpUsedDefaultChar = (LPBOOL)0x0;
  lpDefaultChar = (LPCSTR)0x0;
  cbMultiByte = 5;
  lpMultiByteStr = local_10;
  cchWideChar = 1;
  lpWideCharStr = &_WCh;
  DVar3 = 0;
  CodePage = GetConsoleOutputCP();
  DVar3 = WideCharToMultiByte(CodePage,DVar3,lpWideCharStr,cchWideChar,lpMultiByteStr,cbMultiByte,
                              lpDefaultChar,lpUsedDefaultChar);
  if (DAT_104dd9a4 != (HANDLE)0xffffffff) {
    WriteConsoleA(DAT_104dd9a4,local_10,DVar3,&local_14,(LPVOID)0x0);
  }
LAB_1034357b:
  wVar1 = __security_check_cookie(local_8 ^ (uint)(local_10 + 0xc));
  return wVar1;
}



// WARNING: Removing unreachable block (ram,0x10343a85)
// WARNING: Removing unreachable block (ram,0x10343a8f)
// WARNING: Removing unreachable block (ram,0x10343a94)

void FUN_10343594(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  bool bVar4;
  ushort uVar5;
  errno_t eVar6;
  short *psVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
  uint uVar15;
  int iVar16;
  short *psVar17;
  short *psVar18;
  int iVar19;
  uint uVar20;
  ushort uVar21;
  ushort uVar22;
  char *pcVar23;
  char *local_6c;
  ushort *local_68;
  ushort *local_60;
  ushort *local_5c;
  ushort *local_58;
  int local_54;
  short local_50;
  ushort *local_4c;
  short *local_48;
  int local_44;
  ushort local_40;
  undefined4 uStack_3e;
  ushort uStack_3a;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined4 local_24;
  undefined4 uStack_20;
  ushort uStack_1c;
  undefined1 local_1a;
  byte bStack_19;
  byte local_14;
  undefined1 uStack_13;
  undefined4 uStack_12;
  undefined4 uStack_e;
  ushort uStack_a;
  undefined4 local_8;
  
  uVar10 = CONCAT22(uStack_20._2_2_,(ushort)uStack_20);
  uVar13 = CONCAT22(local_24._2_2_,(ushort)local_24);
  iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
  local_8 = DAT_104dc240 ^ (int)register0x00000010 - 4U;
  local_14 = (byte)param_1;
  uStack_13 = (undefined1)((uint)param_1 >> 8);
  uStack_12._0_2_ = (ushort)((uint)param_1 >> 0x10);
  uStack_12._2_2_ = (ushort)param_2;
  uStack_e._0_2_ = (ushort)(param_2 >> 0x10);
  uStack_e._2_2_ = param_3;
  uVar20 = CONCAT22(param_3,(ushort)uStack_e);
  uVar9 = CONCAT22(param_3,(ushort)uStack_e);
  uVar8 = param_3 & 0x8000;
  uVar12 = param_3 & 0x7fff;
  local_34 = 0xcccccccc;
  local_30 = 0xcccccccc;
  local_2c._0_1_ = 0xcc;
  local_2c._1_1_ = 0xcc;
  uStack_2a = 0xfb;
  uStack_29 = 0x3f;
  if (uVar8 == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((short)uVar12 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *param_6 = 0;
    *(byte *)(param_6 + 1) = ((uVar8 != 0x8000) - 1U & 0xd) + 0x20;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    goto LAB_10343e12;
  }
  if ((short)uVar12 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 == 0x80000000) && (param_1 == 0)) || ((param_2 & 0x40000000) != 0)) {
      if ((uVar8 == 0) || (param_2 != 0xc0000000)) {
        if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_103436c3;
        pcVar23 = "1#INF";
      }
      else {
        if (param_1 != 0) {
LAB_103436c3:
          pcVar23 = "1#QNAN";
          goto LAB_103436c8;
        }
        pcVar23 = "1#IND";
      }
      eVar6 = _strcpy_s((char *)(param_6 + 2),0x16,pcVar23);
      if (eVar6 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(undefined1 *)((int)param_6 + 3) = 5;
    }
    else {
      pcVar23 = "1#SNAN";
LAB_103436c8:
      eVar6 = _strcpy_s((char *)(param_6 + 2),0x16,pcVar23);
      if (eVar6 != 0) {
                    // WARNING: Subroutine does not return
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(undefined1 *)((int)param_6 + 3) = 6;
    }
    uVar10 = CONCAT22(uStack_20._2_2_,(ushort)uStack_20);
    iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
    uVar9 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e);
    uVar13 = CONCAT22(local_24._2_2_,(ushort)local_24);
    goto LAB_10343e12;
  }
  local_50 = (short)(((uVar12 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar12 * 0x4d10
                    >> 0x10);
  uVar15 = (uint)local_50;
  local_1a = (undefined1)uVar12;
  bStack_19 = (byte)(uVar12 >> 8);
  local_24._2_2_ = (ushort)param_1;
  local_24._0_2_ = 0;
  uVar13 = param_1 << 0x10;
  local_6c = s___AVDNameStatusNode___104dd334 + 4;
  uStack_1c = (ushort)uStack_e;
  uVar10 = uStack_12;
  if (uVar15 != 0) {
    uVar12 = -uVar15;
    uVar20 = uVar9;
    uVar13 = param_1 << 0x10;
    if ((int)-uVar15 < 0) {
      local_6c = &DAT_104dd498;
      uVar12 = uVar15;
    }
joined_r0x10343756:
    if (uVar12 != 0) {
      local_6c = local_6c + 0x54;
      uVar9 = uVar12 & 7;
      uVar12 = (int)uVar12 >> 3;
      if (uVar9 != 0) {
        local_68 = (ushort *)(local_6c + uVar9 * 0xc);
        if (0x7fff < *local_68) {
          local_40 = (ushort)*(undefined4 *)local_68;
          uStack_3e._0_2_ = (undefined2)((uint)*(undefined4 *)local_68 >> 0x10);
          puVar2 = local_68 + 4;
          uStack_3e._2_2_ = (undefined2)*(undefined4 *)(local_68 + 2);
          uStack_3a = (ushort)((uint)*(undefined4 *)(local_68 + 2) >> 0x10);
          local_68 = &local_40;
          local_38 = *(int *)puVar2;
          iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e) + -1;
          uStack_3e._0_2_ = (undefined2)iVar1;
          uStack_3e._2_2_ = (undefined2)((uint)iVar1 >> 0x10);
        }
        uVar11 = CONCAT11(bStack_19,local_1a) & 0x7fff;
        uVar21 = local_68[5] & 0x7fff;
        local_4c = (ushort *)0x0;
        local_14 = 0;
        uStack_13 = 0;
        uStack_12._0_2_ = 0;
        uStack_12._2_2_ = 0;
        uStack_12 = 0;
        uStack_e._0_2_ = 0;
        uStack_e._2_2_ = 0;
        uVar15 = 0;
        uStack_a = 0;
        uVar22 = (local_68[5] ^ CONCAT11(bStack_19,local_1a)) & 0x8000;
        uVar5 = uVar21 + uVar11;
        uVar9 = 0;
        uVar20 = 0;
        if (((uVar11 < 0x7fff) && (uVar9 = 0, uVar20 = 0, uVar21 < 0x7fff)) &&
           (uVar9 = uStack_12, uVar20 = uVar15, uVar5 < 0xbffe)) {
          if (uVar5 < 0x3fc0) {
            uStack_1c = 0;
            local_1a = 0;
            bStack_19 = 0;
            uStack_20._0_2_ = 0;
            uStack_20._2_2_ = 0;
            local_24._0_2_ = 0;
            local_24._2_2_ = 0;
            uVar10 = 0;
            uVar13 = 0;
            goto joined_r0x10343756;
          }
          if (((uVar11 == 0) &&
              (uVar5 = uVar5 + 1,
              (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) & 0x7fffffff) == 0)) &&
             ((uVar10 == 0 && (uVar13 == 0)))) {
            local_1a = 0;
            bStack_19 = 0;
            goto joined_r0x10343756;
          }
          if ((((uVar21 == 0) && (uVar5 = uVar5 + 1, (*(uint *)(local_68 + 4) & 0x7fffffff) == 0))
              && (*(int *)(local_68 + 2) == 0)) && (*(int *)local_68 == 0)) {
            uStack_1c = 0;
            local_1a = 0;
            bStack_19 = 0;
            uStack_20._0_2_ = 0;
            uStack_20._2_2_ = 0;
            local_24._0_2_ = 0;
            local_24._2_2_ = 0;
            uVar10 = 0;
            uVar13 = 0;
            goto joined_r0x10343756;
          }
          local_48 = (short *)((int)&uStack_12 + 2);
          local_60 = (ushort *)0x0;
          local_44 = 5;
          do {
            local_54 = local_44;
            if (0 < local_44) {
              local_5c = (ushort *)((int)&local_24 + (int)local_60 * 2);
              local_58 = local_68 + 4;
              do {
                bVar4 = false;
                uVar20 = *(uint *)(local_48 + -2) + (uint)*local_5c * (uint)*local_58;
                if ((uVar20 < *(uint *)(local_48 + -2)) ||
                   (uVar20 < (uint)*local_5c * (uint)*local_58)) {
                  bVar4 = true;
                }
                *(uint *)(local_48 + -2) = uVar20;
                if (bVar4) {
                  *local_48 = *local_48 + 1;
                }
                local_5c = local_5c + 1;
                local_58 = local_58 + -1;
                local_54 = local_54 + -1;
              } while (0 < local_54);
            }
            local_48 = local_48 + 1;
            local_60 = (ushort *)((int)local_60 + 1);
            local_44 = local_44 + -1;
          } while (0 < local_44);
          uVar5 = uVar5 + 0xc002;
          if ((short)uVar5 < 1) {
LAB_1034390d:
            uVar5 = uVar5 - 1;
            if ((short)uVar5 < 0) {
              local_48 = (short *)(uint)(ushort)-uVar5;
              uVar5 = 0;
              do {
                if ((local_14 & 1) != 0) {
                  local_4c = (ushort *)((int)local_4c + 1);
                }
                iVar19 = CONCAT22(uStack_a,uStack_e._2_2_);
                uVar20 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
                iVar16 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
                uStack_e._2_2_ = (ushort)(CONCAT22(uStack_a,uStack_e._2_2_) >> 1);
                uStack_a = uStack_a >> 1;
                uStack_e._0_2_ = (ushort)uStack_e >> 1 | (ushort)((uint)(iVar19 << 0x1f) >> 0x10);
                uVar13 = CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) >> 1;
                uStack_12._0_2_ = (ushort)uStack_12 >> 1 | (ushort)((uint)(iVar16 << 0x1f) >> 0x10);
                local_48 = (short *)((int)local_48 - 1);
                uStack_12._2_2_ = (ushort)(uVar20 >> 1);
                local_14 = (byte)uVar13;
                uStack_13 = (undefined1)(uVar13 >> 8);
              } while (local_48 != (short *)0x0);
              if (local_4c != (ushort *)0x0) {
                local_14 = local_14 | 1;
              }
            }
          }
          else {
            do {
              uVar11 = (ushort)uStack_12;
              if ((uStack_a & 0x8000) != 0) break;
              iVar16 = CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) << 1;
              local_14 = (byte)iVar16;
              uStack_13 = (undefined1)((uint)iVar16 >> 8);
              uStack_12._0_2_ = (ushort)((uint)iVar16 >> 0x10);
              iVar16 = CONCAT22((ushort)uStack_e,uStack_12._2_2_) * 2;
              uStack_12._2_2_ = (ushort)iVar16 | uVar11 >> 0xf;
              iVar19 = CONCAT22(uStack_a,uStack_e._2_2_) * 2;
              uStack_e._2_2_ = (ushort)iVar19 | (ushort)uStack_e >> 0xf;
              uVar5 = uVar5 - 1;
              uStack_e._0_2_ = (ushort)((uint)iVar16 >> 0x10);
              uStack_a = (ushort)((uint)iVar19 >> 0x10);
            } while (0 < (short)uVar5);
            if ((short)uVar5 < 1) goto LAB_1034390d;
          }
          if ((0x8000 < CONCAT11(uStack_13,local_14)) ||
             (uVar20 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e),
             uVar9 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12),
             (CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) & 0x1ffff) == 0x18000)) {
            if (CONCAT22(uStack_12._2_2_,(ushort)uStack_12) == -1) {
              uStack_12._0_2_ = 0;
              uStack_12._2_2_ = 0;
              uVar9 = 0;
              if (CONCAT22(uStack_e._2_2_,(ushort)uStack_e) == -1) {
                uStack_e._0_2_ = 0;
                uStack_e._2_2_ = 0;
                if (uStack_a == 0xffff) {
                  uStack_a = 0x8000;
                  uVar5 = uVar5 + 1;
                  uVar20 = 0;
                  uVar9 = 0;
                }
                else {
                  uStack_a = uStack_a + 1;
                  uVar20 = 0;
                  uVar9 = 0;
                }
              }
              else {
                uVar20 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e) + 1;
                uStack_e._0_2_ = (ushort)uVar20;
                uStack_e._2_2_ = (ushort)(uVar20 >> 0x10);
              }
            }
            else {
              uVar9 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12) + 1;
              uStack_12._0_2_ = (ushort)uVar9;
              uStack_12._2_2_ = (ushort)(uVar9 >> 0x10);
              uVar20 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e);
            }
          }
          if (uVar5 < 0x7fff) {
            local_24 = uVar9;
            bStack_19 = (byte)(uVar5 >> 8) | (byte)(uVar22 >> 8);
            uStack_20 = uVar20;
            uStack_1c = uStack_a;
            local_1a = (undefined1)uVar5;
            uStack_12 = uVar9;
            uVar10 = uVar20;
            uVar13 = uVar9;
            goto joined_r0x10343756;
          }
        }
        uStack_20._0_2_ = 0;
        uStack_20._2_2_ = 0;
        uVar10 = 0;
        iVar16 = (-(uint)(uVar22 != 0) & 0x80000000) + 0x7fff8000;
        local_24._0_2_ = 0;
        local_24._2_2_ = 0;
        uVar13 = 0;
        uStack_1c = (ushort)iVar16;
        local_1a = (undefined1)((uint)iVar16 >> 0x10);
        bStack_19 = (byte)((uint)iVar16 >> 0x18);
        uStack_12 = uVar9;
      }
      goto joined_r0x10343756;
    }
  }
  uVar12 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
  uVar5 = (ushort)(uVar12 >> 0x10);
  uVar9 = uVar20;
  if (0x3ffe < uVar5) {
    local_50 = local_50 + 1;
    uVar5 = uVar5 & 0x7fff;
    uVar22 = uVar5 + 0x3ffb;
    local_5c = (ushort *)0x0;
    local_14 = 0;
    uStack_13 = 0;
    uStack_12._0_2_ = 0;
    uStack_12._2_2_ = 0;
    uStack_12 = 0;
    uStack_e._0_2_ = 0;
    uStack_e._2_2_ = 0;
    uVar9 = 0;
    uStack_a = 0;
    if ((uVar5 < 0x7fff) && (uVar22 < 0xbffe)) {
      if (0x3fbf < uVar22) {
        if (((((uVar12 & 0x7fff0000) == 0) &&
             (uVar22 = uVar5 + 0x3ffc,
             (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) & 0x7fffffff) == 0)) && (uVar10 == 0)
            ) && (uVar13 == 0)) {
          local_1a = 0;
          bStack_19 = 0;
          goto LAB_10343c51;
        }
        local_58 = (ushort *)0x0;
        psVar7 = (short *)((int)&uStack_12 + 2);
        local_44 = 5;
        do {
          local_54 = local_44;
          if (0 < local_44) {
            local_60 = &local_2c;
            local_4c = (ushort *)((int)&local_24 + (int)local_58 * 2);
            do {
              bVar4 = false;
              uVar20 = *(uint *)(psVar7 + -2) + (uint)*local_60 * (uint)*local_4c;
              if ((uVar20 < *(uint *)(psVar7 + -2)) || (uVar20 < (uint)*local_60 * (uint)*local_4c))
              {
                bVar4 = true;
              }
              *(uint *)(psVar7 + -2) = uVar20;
              if (bVar4) {
                *psVar7 = *psVar7 + 1;
              }
              local_4c = local_4c + 1;
              local_60 = local_60 + -1;
              local_54 = local_54 + -1;
            } while (0 < local_54);
          }
          psVar7 = psVar7 + 1;
          local_58 = (ushort *)((int)local_58 + 1);
          local_44 = local_44 + -1;
        } while (0 < local_44);
        uVar22 = uVar22 + 0xc002;
        if ((short)uVar22 < 1) {
LAB_10343b5f:
          uVar22 = uVar22 - 1;
          if ((short)uVar22 < 0) {
            uVar20 = (uint)(ushort)-uVar22;
            uVar22 = 0;
            do {
              if ((local_14 & 1) != 0) {
                local_5c = (ushort *)((int)local_5c + 1);
              }
              iVar19 = CONCAT22(uStack_a,uStack_e._2_2_);
              uVar13 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
              iVar16 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
              uStack_e._2_2_ = (ushort)(CONCAT22(uStack_a,uStack_e._2_2_) >> 1);
              uStack_a = uStack_a >> 1;
              uStack_e._0_2_ = (ushort)uStack_e >> 1 | (ushort)((uint)(iVar19 << 0x1f) >> 0x10);
              uVar9 = CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) >> 1;
              uStack_12._0_2_ = (ushort)uStack_12 >> 1 | (ushort)((uint)(iVar16 << 0x1f) >> 0x10);
              uVar20 = uVar20 - 1;
              uStack_12._2_2_ = (ushort)(uVar13 >> 1);
              local_14 = (byte)uVar9;
              uStack_13 = (undefined1)(uVar9 >> 8);
            } while (uVar20 != 0);
            if (local_5c != (ushort *)0x0) {
              local_14 = local_14 | 1;
            }
          }
        }
        else {
          do {
            uVar5 = (ushort)uStack_12;
            if ((uStack_a & 0x8000) != 0) break;
            iVar16 = CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) << 1;
            local_14 = (byte)iVar16;
            uStack_13 = (undefined1)((uint)iVar16 >> 8);
            uStack_12._0_2_ = (ushort)((uint)iVar16 >> 0x10);
            iVar16 = CONCAT22((ushort)uStack_e,uStack_12._2_2_) * 2;
            uStack_12._2_2_ = (ushort)iVar16 | uVar5 >> 0xf;
            iVar19 = CONCAT22(uStack_a,uStack_e._2_2_) * 2;
            uStack_e._2_2_ = (ushort)iVar19 | (ushort)uStack_e >> 0xf;
            uVar22 = uVar22 - 1;
            uStack_e._0_2_ = (ushort)((uint)iVar16 >> 0x10);
            uStack_a = (ushort)((uint)iVar19 >> 0x10);
          } while (0 < (short)uVar22);
          if ((short)uVar22 < 1) goto LAB_10343b5f;
        }
        uVar13 = 0;
        if ((0x8000 < CONCAT11(uStack_13,local_14)) ||
           (uVar9 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e),
           uStack_12 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12),
           (CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) & 0x1ffff) == 0x18000)) {
          if (CONCAT22(uStack_12._2_2_,(ushort)uStack_12) == -1) {
            uStack_12 = uVar13;
            if (CONCAT22(uStack_e._2_2_,(ushort)uStack_e) == -1) {
              uVar9 = uVar13;
              if (uStack_a == 0xffff) {
                uStack_a = 0x8000;
                uVar22 = uVar22 + 1;
              }
              else {
                uStack_a = uStack_a + 1;
              }
            }
            else {
              uVar9 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e) + 1;
            }
          }
          else {
            uStack_12 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12) + 1;
            uVar9 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e);
          }
        }
        if (uVar22 < 0x7fff) {
          bStack_19 = (byte)(uVar22 >> 8) | bStack_19 & 0x80;
          uStack_1c = uStack_a;
          local_1a = (undefined1)uVar22;
          uVar13 = uStack_12;
          uVar10 = uVar9;
        }
        else {
          iVar16 = (-(uint)((bStack_19 & 0x80) != 0) & 0x80000000) + 0x7fff8000;
          uStack_1c = (ushort)iVar16;
          local_1a = (undefined1)((uint)iVar16 >> 0x10);
          bStack_19 = (byte)((uint)iVar16 >> 0x18);
          uVar10 = uVar13;
        }
        goto LAB_10343c51;
      }
      uStack_1c = 0;
      local_1a = 0;
      bStack_19 = 0;
    }
    else {
      iVar16 = (-(uint)((bStack_19 & 0x80) != 0) & 0x80000000) + 0x7fff8000;
      uStack_1c = (ushort)iVar16;
      local_1a = (undefined1)((uint)iVar16 >> 0x10);
      bStack_19 = (byte)((uint)iVar16 >> 0x18);
    }
    uStack_12 = 0;
    uVar9 = 0;
    uVar13 = 0;
    uVar10 = 0;
  }
LAB_10343c51:
  *param_6 = local_50;
  if (((param_5 & 1) == 0) || (param_4 = param_4 + local_50, 0 < param_4)) {
    if (0x15 < param_4) {
      param_4 = 0x15;
    }
    iVar19 = (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) >> 0x10) - 0x3ffe;
    local_1a = 0;
    bStack_19 = 0;
    iVar16 = 8;
    uVar20 = uVar13;
    do {
      uVar13 = uVar20 << 1;
      uStack_20._0_2_ = (ushort)(uVar10 * 2) | (ushort)(uVar20 >> 0x1f);
      iVar3 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) * 2;
      uStack_1c = (ushort)iVar3 | (ushort)(uVar10 >> 0x1f);
      iVar16 = iVar16 + -1;
      uStack_20._2_2_ = (ushort)(uVar10 * 2 >> 0x10);
      uVar10 = CONCAT22(uStack_20._2_2_,(ushort)uStack_20);
      local_1a = (undefined1)((uint)iVar3 >> 0x10);
      bStack_19 = (byte)((uint)iVar3 >> 0x18);
      uVar20 = uVar13;
    } while (iVar16 != 0);
    if ((iVar19 < 0) && (uVar20 = -iVar19 & 0xff, uVar20 != 0)) {
      do {
        iVar19 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
        uVar12 = CONCAT22(uStack_20._2_2_,(ushort)uStack_20);
        iVar16 = CONCAT22(uStack_20._2_2_,(ushort)uStack_20);
        uVar10 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) >> 1;
        uStack_1c = (ushort)uVar10;
        local_1a = (undefined1)(uVar10 >> 0x10);
        bStack_19 = bStack_19 >> 1;
        uStack_20._2_2_ = uStack_20._2_2_ >> 1 | (ushort)((uint)(iVar19 << 0x1f) >> 0x10);
        local_24._2_2_ = (ushort)(uVar13 >> 0x11) | (ushort)((uint)(iVar16 << 0x1f) >> 0x10);
        uVar20 = uVar20 - 1;
        uStack_20._0_2_ = (ushort)(uVar12 >> 1);
        local_24._0_2_ = (ushort)(uVar13 >> 1);
        uVar13 = CONCAT22(local_24._2_2_,(ushort)local_24);
      } while (0 < (int)uVar20);
    }
    psVar7 = param_6 + 2;
    psVar17 = psVar7;
    uVar5 = uStack_20._2_2_;
    for (param_4 = param_4 + 1; 0 < param_4; param_4 = param_4 + -1) {
      local_24._2_2_ = (ushort)(uVar13 >> 0x10);
      local_24._0_2_ = (ushort)uVar13;
      iVar1 = CONCAT22((ushort)uStack_20,local_24._2_2_);
      local_38 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
      uVar10 = (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) * 2 | (uint)(uVar5 >> 0xf)) * 2 |
               (CONCAT22(uVar5,(ushort)uStack_20) & 0x7fffffff) >> 0x1e;
      uVar12 = (CONCAT22(uVar5,(ushort)uStack_20) * 2 | (uint)(local_24._2_2_ >> 0xf)) * 2 |
               (uVar13 & 0x7fffffff) >> 0x1e;
      uVar20 = uVar13 * 5;
      if ((uVar20 < uVar13 * 4) || (uVar15 = uVar12, uVar20 < uVar13)) {
        uVar15 = uVar12 + 1;
        bVar4 = false;
        if ((uVar15 < uVar12) || (uVar15 == 0)) {
          bVar4 = true;
        }
        if (bVar4) {
          uVar10 = uVar10 + 1;
        }
      }
      uVar12 = CONCAT22(uVar5,(ushort)uStack_20) + uVar15;
      if ((uVar12 < uVar15) || (uVar12 < CONCAT22(uVar5,(ushort)uStack_20))) {
        uVar10 = uVar10 + 1;
      }
      iVar16 = (uVar10 + local_38) * 2;
      uStack_1c = (ushort)iVar16 | (ushort)(uVar12 >> 0x1f);
      uVar13 = uVar13 * 10;
      local_1a = (undefined1)((uint)iVar16 >> 0x10);
      uStack_20._0_2_ = (ushort)(uVar12 * 2) | (ushort)(uVar20 >> 0x1f);
      *(char *)psVar17 = (char)((uint)iVar16 >> 0x18) + '0';
      psVar17 = (short *)((int)psVar17 + 1);
      uStack_20._2_2_ = (ushort)(uVar12 * 2 >> 0x10);
      bStack_19 = 0;
      local_40 = (ushort)local_24;
      uStack_3a = uVar5;
      uVar5 = uStack_20._2_2_;
    }
    uVar10 = CONCAT22(uVar5,(ushort)uStack_20);
    psVar18 = psVar17 + -1;
    if (*(char *)((int)psVar17 + -1) < '5') {
      for (; (psVar7 <= psVar18 && ((char)*psVar18 == '0')); psVar18 = (short *)((int)psVar18 + -1))
      {
      }
      if (psVar18 < psVar7) {
        *param_6 = 0;
        *(undefined1 *)((int)param_6 + 3) = 1;
        *(byte *)(param_6 + 1) = ((uVar8 != 0x8000) - 1U & 0xd) + 0x20;
        *(char *)psVar7 = '0';
        *(undefined1 *)((int)param_6 + 5) = 0;
        goto LAB_10343e12;
      }
    }
    else {
      for (; (psVar7 <= psVar18 && ((char)*psVar18 == '9')); psVar18 = (short *)((int)psVar18 + -1))
      {
        *(char *)psVar18 = '0';
      }
      if (psVar18 < psVar7) {
        psVar18 = (short *)((int)psVar18 + 1);
        *param_6 = *param_6 + 1;
      }
      *(char *)psVar18 = (char)*psVar18 + '\x01';
    }
    cVar14 = ((char)psVar18 - (char)param_6) + -3;
    *(char *)((int)param_6 + 3) = cVar14;
    *(undefined1 *)(cVar14 + 4 + (int)param_6) = 0;
  }
  else {
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(byte *)(param_6 + 1) = ((uVar8 != 0x8000) - 1U & 0xd) + 0x20;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
  }
LAB_10343e12:
  local_24 = uVar13;
  uStack_e = uVar9;
  uStack_3e = iVar1;
  uStack_20 = uVar10;
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}



int FUN_10343e5a(uint param_1,LPWSTR param_2,LPWSTR param_3)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  WCHAR WVar4;
  uint uVar5;
  WCHAR *pWVar6;
  undefined4 *puVar7;
  uint uVar8;
  LPWSTR pWVar9;
  BOOL BVar10;
  DWORD DVar11;
  LPWSTR pWVar12;
  int iVar13;
  int iVar14;
  int unaff_EDI;
  bool bVar15;
  longlong lVar16;
  uint local_1c;
  int local_18;
  LPWSTR local_14;
  LPWSTR local_10;
  undefined2 local_c;
  char local_6;
  char local_5;
  
  uVar5 = (uint)param_3;
  local_18 = -2;
  if (param_1 == 0xfffffffe) {
    puVar7 = (undefined4 *)FUN_10329ed5();
    *puVar7 = 0;
    puVar7 = (undefined4 *)FUN_10329ec2();
    *puVar7 = 9;
    return -1;
  }
  if (((int)param_1 < 0) || (DAT_1058a1c4 <= param_1)) {
    puVar7 = (undefined4 *)FUN_10329ed5();
    *puVar7 = 0;
    puVar7 = (undefined4 *)FUN_10329ec2();
    *puVar7 = 9;
    FUN_10329e63(0,0,0,0,0);
    return -1;
  }
  iVar14 = (param_1 & 0x1f) * 0x38;
  piVar1 = &DAT_1058a1e0 + ((int)param_1 >> 5);
  bVar3 = *(byte *)(*piVar1 + iVar14 + 4);
  if ((bVar3 & 1) == 0) {
    puVar7 = (undefined4 *)FUN_10329ed5();
    *puVar7 = 0;
    puVar7 = (undefined4 *)FUN_10329ec2();
    *puVar7 = 9;
    goto LAB_10343f62;
  }
  if (param_3 < 0x80000000) {
    local_14 = (LPWSTR)0x0;
    if ((param_3 == (LPWSTR)0x0) || ((bVar3 & 2) != 0)) {
      return 0;
    }
    if (param_2 != (LPWSTR)0x0) {
      local_6 = (char)(*(char *)(*piVar1 + iVar14 + 0x24) * '\x02') >> 1;
      if (local_6 == '\x01') {
        if ((~(uint)param_3 & 1) == 0) goto LAB_10343f50;
        uVar8 = (uint)param_3 >> 1;
        param_3 = (LPWSTR)0x4;
        if (3 < uVar8) {
          param_3 = (LPWSTR)uVar8;
        }
        local_10 = (LPWSTR)FUN_10001310(param_3);
        if (local_10 == (LPWSTR)0x0) {
          puVar7 = (undefined4 *)FUN_10329ec2();
          *puVar7 = 0xc;
          puVar7 = (undefined4 *)FUN_10329ed5();
          *puVar7 = 8;
          return -1;
        }
        lVar16 = __lseeki64_nolock(param_1,0x100000000,unaff_EDI);
        iVar13 = *piVar1;
        *(int *)(iVar14 + 0x28 + iVar13) = (int)lVar16;
        *(int *)(iVar14 + 0x2c + iVar13) = (int)((ulonglong)lVar16 >> 0x20);
      }
      else {
        if (local_6 == '\x02') {
          if ((~(uint)param_3 & 1) == 0) goto LAB_10343f50;
          param_3 = (LPWSTR)((uint)param_3 & 0xfffffffe);
        }
        local_10 = param_2;
      }
      pWVar9 = local_10;
      DVar11 = (DWORD)param_3;
      if ((((*(byte *)(*piVar1 + iVar14 + 4) & 0x48) != 0) &&
          (bVar3 = *(byte *)(*piVar1 + iVar14 + 5), bVar3 != 10)) && (param_3 != (LPWSTR)0x0)) {
        *(byte *)local_10 = bVar3;
        pWVar9 = (LPWSTR)((int)local_10 + 1);
        DVar11 = (int)param_3 - 1;
        local_14 = (LPWSTR)0x1;
        *(undefined1 *)(iVar14 + 5 + *piVar1) = 10;
        if (local_6 != '\0') {
          bVar3 = *(byte *)(iVar14 + 0x25 + *piVar1);
          if ((bVar3 != 10) && (DVar11 != 0)) {
            *(byte *)pWVar9 = bVar3;
            pWVar9 = local_10 + 1;
            DVar11 = (int)param_3 - 2;
            local_14 = (LPWSTR)0x2;
            *(undefined1 *)(iVar14 + 0x25 + *piVar1) = 10;
            if (local_6 == '\x01') {
              bVar3 = *(byte *)(iVar14 + 0x26 + *piVar1);
              if ((bVar3 != 10) && (DVar11 != 0)) {
                *(byte *)pWVar9 = bVar3;
                pWVar9 = (LPWSTR)((int)local_10 + 3);
                local_14 = (LPWSTR)0x3;
                *(undefined1 *)(iVar14 + 0x26 + *piVar1) = 10;
                DVar11 = (int)param_3 - 3;
              }
            }
          }
        }
      }
      param_3 = (LPWSTR)DVar11;
      BVar10 = ReadFile(*(HANDLE *)(iVar14 + *piVar1),pWVar9,(DWORD)param_3,&local_1c,
                        (LPOVERLAPPED)0x0);
      if (((BVar10 == 0) || ((int)local_1c < 0)) || (param_3 < local_1c)) {
        DVar11 = GetLastError();
        if (DVar11 != 5) {
          if (DVar11 == 0x6d) {
            local_18 = 0;
            goto LAB_1034426f;
          }
          goto LAB_10344264;
        }
        puVar7 = (undefined4 *)FUN_10329ec2();
        *puVar7 = 9;
        puVar7 = (undefined4 *)FUN_10329ed5();
        *puVar7 = 5;
      }
      else {
        local_14 = (LPWSTR)((int)local_14 + local_1c);
        pbVar2 = (byte *)(iVar14 + 4 + *piVar1);
        if ((*pbVar2 & 0x80) == 0) goto LAB_1034426f;
        if (local_6 == '\x02') {
          if ((local_1c == 0) || (*local_10 != L'\n')) {
            *pbVar2 = *pbVar2 & 0xfb;
          }
          else {
            *pbVar2 = *pbVar2 | 4;
          }
          local_14 = (LPWSTR)((int)local_14 + (int)local_10);
          param_3 = local_10;
          pWVar9 = local_10;
          if (local_10 < local_14) {
            do {
              WVar4 = *param_3;
              if (WVar4 == L'\x1a') {
                pbVar2 = (byte *)(iVar14 + 4 + *piVar1);
                if ((*pbVar2 & 0x40) == 0) {
                  *pbVar2 = *pbVar2 | 2;
                }
                else {
                  *pWVar9 = *param_3;
                  pWVar9 = pWVar9 + 1;
                }
                break;
              }
              if (WVar4 == L'\r') {
                if (param_3 < local_14 + -1) {
                  if (param_3[1] == L'\n') {
                    pWVar6 = param_3 + 2;
                    goto LAB_10344312;
                  }
LAB_103443a7:
                  param_3 = param_3 + 1;
                  *pWVar9 = L'\r';
                }
                else {
                  pWVar6 = param_3 + 1;
                  BVar10 = ReadFile(*(HANDLE *)(iVar14 + *piVar1),&local_c,2,&local_1c,
                                    (LPOVERLAPPED)0x0);
                  if (((BVar10 == 0) && (DVar11 = GetLastError(), DVar11 != 0)) || (local_1c == 0))
                  goto LAB_103443a7;
                  if ((*(byte *)(iVar14 + 4 + *piVar1) & 0x48) == 0) {
                    if ((pWVar9 != local_10) || (local_c != 10)) {
                      __lseeki64_nolock(param_1,0x1ffffffff,unaff_EDI);
                      if (local_c == 10) goto LAB_103443ae;
                      goto LAB_103443a7;
                    }
LAB_10344312:
                    param_3 = pWVar6;
                    *pWVar9 = L'\n';
                  }
                  else {
                    if (local_c == 10) goto LAB_10344312;
                    *pWVar9 = L'\r';
                    *(undefined1 *)(iVar14 + 5 + *piVar1) = (undefined1)local_c;
                    *(undefined1 *)(iVar14 + 0x25 + *piVar1) = local_c._1_1_;
                    *(undefined1 *)(iVar14 + 0x26 + *piVar1) = 10;
                    param_3 = pWVar6;
                  }
                }
                pWVar9 = pWVar9 + 1;
                pWVar6 = param_3;
              }
              else {
                *pWVar9 = WVar4;
                pWVar9 = pWVar9 + 1;
                pWVar6 = param_3 + 1;
              }
LAB_103443ae:
              param_3 = pWVar6;
            } while (param_3 < local_14);
          }
          local_14 = (LPWSTR)((int)pWVar9 - (int)local_10);
          goto LAB_1034426f;
        }
        if ((local_1c == 0) || ((byte)*local_10 != 10)) {
          *pbVar2 = *pbVar2 & 0xfb;
        }
        else {
          *pbVar2 = *pbVar2 | 4;
        }
        local_14 = (LPWSTR)((int)local_14 + (int)local_10);
        param_3 = local_10;
        pWVar9 = local_10;
        if (local_10 < local_14) {
          do {
            bVar3 = (byte)*param_3;
            if (bVar3 == 0x1a) {
              pbVar2 = (byte *)(iVar14 + 4 + *piVar1);
              if ((*pbVar2 & 0x40) == 0) {
                *pbVar2 = *pbVar2 | 2;
              }
              else {
                *(byte *)pWVar9 = (byte)*param_3;
                pWVar9 = (LPWSTR)((int)pWVar9 + 1);
              }
              break;
            }
            if (bVar3 == 0xd) {
              if (param_3 < (LPWSTR)((int)local_14 + -1)) {
                if (*(byte *)((int)param_3 + 1) == 10) {
                  pWVar12 = param_3 + 1;
                  goto LAB_103440ef;
                }
LAB_10344166:
                param_3 = (LPWSTR)((int)param_3 + 1);
                *(byte *)pWVar9 = 0xd;
              }
              else {
                pWVar12 = (LPWSTR)((int)param_3 + 1);
                BVar10 = ReadFile(*(HANDLE *)(iVar14 + *piVar1),&local_5,1,&local_1c,
                                  (LPOVERLAPPED)0x0);
                if (((BVar10 == 0) && (DVar11 = GetLastError(), DVar11 != 0)) || (local_1c == 0))
                goto LAB_10344166;
                if ((*(byte *)(iVar14 + 4 + *piVar1) & 0x48) == 0) {
                  if ((pWVar9 != local_10) || (local_5 != '\n')) {
                    __lseeki64_nolock(param_1,0x1ffffffff,unaff_EDI);
                    if (local_5 == '\n') goto LAB_1034416a;
                    goto LAB_10344166;
                  }
LAB_103440ef:
                  param_3 = pWVar12;
                  *(byte *)pWVar9 = 10;
                }
                else {
                  if (local_5 == '\n') goto LAB_103440ef;
                  *(byte *)pWVar9 = 0xd;
                  *(char *)(iVar14 + 5 + *piVar1) = local_5;
                  param_3 = pWVar12;
                }
              }
              pWVar9 = (LPWSTR)((int)pWVar9 + 1);
              pWVar12 = param_3;
            }
            else {
              *(byte *)pWVar9 = bVar3;
              pWVar9 = (LPWSTR)((int)pWVar9 + 1);
              pWVar12 = (LPWSTR)((int)param_3 + 1);
            }
LAB_1034416a:
            param_3 = pWVar12;
          } while (param_3 < local_14);
        }
        local_14 = (LPWSTR)((int)pWVar9 - (int)local_10);
        if ((local_6 != '\x01') || (local_14 == (LPWSTR)0x0)) goto LAB_1034426f;
        bVar3 = *(byte *)((int)pWVar9 + -1);
        if ((char)bVar3 < '\0') {
          iVar13 = 1;
          pWVar9 = (LPWSTR)((int)pWVar9 + -1);
          while ((((&DAT_104dd830)[bVar3] == '\0' && (iVar13 < 5)) && (local_10 <= pWVar9))) {
            pWVar9 = (LPWSTR)((int)pWVar9 + -1);
            bVar3 = *(byte *)pWVar9;
            iVar13 = iVar13 + 1;
          }
          if ((char)(&DAT_104dd830)[(byte)*pWVar9] == 0) {
            puVar7 = (undefined4 *)FUN_10329ec2();
            *puVar7 = 0x2a;
            goto LAB_1034426b;
          }
          if ((char)(&DAT_104dd830)[(byte)*pWVar9] + 1 == iVar13) {
            pWVar9 = (LPWSTR)((int)pWVar9 + iVar13);
          }
          else if ((*(byte *)(*piVar1 + iVar14 + 4) & 0x48) == 0) {
            __lseeki64_nolock(param_1,CONCAT44(1,-iVar13 >> 0x1f),unaff_EDI);
          }
          else {
            pWVar12 = (LPWSTR)((int)pWVar9 + 1);
            *(byte *)(*piVar1 + iVar14 + 5) = (byte)*pWVar9;
            if (1 < iVar13) {
              *(byte *)(iVar14 + 0x25 + *piVar1) = *(byte *)pWVar12;
              pWVar12 = pWVar9 + 1;
            }
            if (iVar13 == 3) {
              *(byte *)(iVar14 + 0x26 + *piVar1) = (byte)*pWVar12;
              pWVar12 = (LPWSTR)((int)pWVar12 + 1);
            }
            pWVar9 = (LPWSTR)((int)pWVar12 - iVar13);
          }
        }
        iVar13 = (int)pWVar9 - (int)local_10;
        local_14 = (LPWSTR)MultiByteToWideChar(0xfde9,0,(LPCSTR)local_10,iVar13,param_2,uVar5 >> 1);
        if (local_14 != (LPWSTR)0x0) {
          bVar15 = local_14 != (LPWSTR)iVar13;
          local_14 = (LPWSTR)((int)local_14 * 2);
          *(uint *)(iVar14 + 0x30 + *piVar1) = (uint)bVar15;
          goto LAB_1034426f;
        }
        DVar11 = GetLastError();
LAB_10344264:
        FUN_10329ee8(DVar11);
      }
LAB_1034426b:
      local_18 = -1;
LAB_1034426f:
      if (local_10 != param_2) {
        FUN_100012f0(local_10);
      }
      if (local_18 == -2) {
        return (int)local_14;
      }
      return local_18;
    }
  }
LAB_10343f50:
  puVar7 = (undefined4 *)FUN_10329ed5();
  *puVar7 = 0;
  puVar7 = (undefined4 *)FUN_10329ec2();
  *puVar7 = 0x16;
LAB_10343f62:
  FUN_10329e63(0,0,0,0,0);
  return -1;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3

undefined4 FUN_1034441b(uint param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_20;
  
  if (param_1 == 0xfffffffe) {
    puVar1 = (undefined4 *)FUN_10329ed5();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 9;
    return 0xffffffff;
  }
  if ((-1 < (int)param_1) && (param_1 < DAT_1058a1c4)) {
    iVar2 = (param_1 & 0x1f) * 0x38;
    if ((*(byte *)((&DAT_1058a1e0)[(int)param_1 >> 5] + 4 + iVar2) & 1) != 0) {
      if (param_3 < 0x80000000) {
        ___lock_fhandle(param_1);
        if ((*(byte *)((&DAT_1058a1e0)[(int)param_1 >> 5] + 4 + iVar2) & 1) == 0) {
          puVar1 = (undefined4 *)FUN_10329ec2();
          *puVar1 = 9;
          puVar1 = (undefined4 *)FUN_10329ed5();
          *puVar1 = 0;
          local_20 = 0xffffffff;
        }
        else {
          local_20 = FUN_10343e5a(param_1,param_2,param_3);
        }
        FUN_1034450e();
        return local_20;
      }
      puVar1 = (undefined4 *)FUN_10329ed5();
      *puVar1 = 0;
      puVar1 = (undefined4 *)FUN_10329ec2();
      *puVar1 = 0x16;
      goto LAB_1034446a;
    }
  }
  puVar1 = (undefined4 *)FUN_10329ed5();
  *puVar1 = 0;
  puVar1 = (undefined4 *)FUN_10329ec2();
  *puVar1 = 9;
LAB_1034446a:
  FUN_10329e63(0,0,0,0,0);
  return 0xffffffff;
}



void FUN_1034450e(void)

{
  int unaff_EBP;
  
  FUN_103434b0(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// Library Function - Single Match
//  __flswbuf
// 
// Library: Visual Studio 2005 Release

int __cdecl __flswbuf(int _Ch,FILE *_File)

{
  uint uVar1;
  char *_Buf;
  char *pcVar2;
  uint _FileHandle;
  undefined4 *puVar3;
  int iVar4;
  undefined *puVar5;
  int unaff_EDI;
  uint _MaxCharCount;
  longlong lVar6;
  uint local_8;
  
  _FileHandle = __fileno(_File);
  uVar1 = _File->_flag;
  if ((uVar1 & 0x82) == 0) {
    puVar3 = (undefined4 *)FUN_10329ec2();
    *puVar3 = 9;
LAB_1034453c:
    _File->_flag = _File->_flag | 0x20;
    return 0xffff;
  }
  if ((uVar1 & 0x40) != 0) {
    puVar3 = (undefined4 *)FUN_10329ec2();
    *puVar3 = 0x22;
    goto LAB_1034453c;
  }
  if ((uVar1 & 1) != 0) {
    _File->_cnt = 0;
    if ((uVar1 & 0x10) == 0) {
      _File->_flag = uVar1 | 0x20;
      return 0xffff;
    }
    _File->_ptr = _File->_base;
    _File->_flag = uVar1 & 0xfffffffe;
  }
  uVar1 = _File->_flag;
  _File->_cnt = 0;
  local_8 = 0;
  _MaxCharCount = 2;
  _File->_flag = uVar1 & 0xffffffef | 2;
  if (((uVar1 & 0x10c) == 0) &&
     (((iVar4 = FUN_1033503e(), _File != (FILE *)(iVar4 + 0x20) &&
       (iVar4 = FUN_1033503e(), _File != (FILE *)(iVar4 + 0x40))) ||
      (iVar4 = __isatty(_FileHandle), iVar4 == 0)))) {
    __getbuf(_File);
  }
  if ((_File->_flag & 0x108) == 0) {
    local_8 = CONCAT22(local_8._2_2_,(short)_Ch);
    local_8 = __write(_FileHandle,&local_8,2);
  }
  else {
    _Buf = _File->_base;
    pcVar2 = _File->_ptr;
    _File->_ptr = _Buf + 2;
    _MaxCharCount = (int)pcVar2 - (int)_Buf;
    _File->_cnt = _File->_bufsiz + -2;
    if ((int)_MaxCharCount < 1) {
      if ((_FileHandle == 0xffffffff) || (_FileHandle == 0xfffffffe)) {
        puVar5 = &DAT_104dce48;
      }
      else {
        puVar5 = (undefined *)((_FileHandle & 0x1f) * 0x38 + (&DAT_1058a1e0)[(int)_FileHandle >> 5])
        ;
      }
      if (((puVar5[4] & 0x20) != 0) &&
         (lVar6 = __lseeki64(_FileHandle,0x200000000,unaff_EDI), lVar6 == -1)) goto LAB_10344671;
    }
    else {
      local_8 = __write(_FileHandle,_Buf,_MaxCharCount);
    }
    *(short *)_File->_base = (short)_Ch;
  }
  if (local_8 == _MaxCharCount) {
    return _Ch & 0xffff;
  }
LAB_10344671:
  _File->_flag = _File->_flag | 0x20;
  return 0xffff;
}



// Library Function - Single Match
//  __mbschr_l
// 
// Library: Visual Studio 2005 Release

uchar * __cdecl __mbschr_l(uchar *_Str,uint _Ch,_locale_t _Locale)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  _LocaleUpdate local_14 [4];
  int local_10;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,_Locale);
  if (_Str == (uchar *)0x0) {
    puVar3 = (undefined4 *)FUN_10329ec2();
    *puVar3 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    _Str = (byte *)0x0;
  }
  else {
    if (*(int *)(local_10 + 8) == 0) {
      _Str = (uchar *)_strchr((char *)_Str,_Ch);
    }
    else {
      while( true ) {
        bVar2 = *_Str;
        uVar5 = (uint)bVar2;
        if (bVar2 == 0) break;
        if ((*(byte *)(uVar5 + 0x1d + local_10) & 4) == 0) {
          pbVar4 = _Str;
          if (_Ch == uVar5) break;
        }
        else {
          bVar1 = _Str[1];
          if (bVar1 == 0) goto LAB_10344730;
          pbVar4 = _Str + 1;
          if (_Ch == CONCAT11(bVar2,bVar1)) goto LAB_10344722;
        }
        _Str = pbVar4 + 1;
      }
      if (_Ch != uVar5) {
LAB_10344730:
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        return (uchar *)0x0;
      }
    }
LAB_10344722:
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return _Str;
}



// Library Function - Single Match
//  __mbschr
// 
// Library: Visual Studio 2005 Release

uchar * __cdecl __mbschr(uchar *_Str,uint _Ch)

{
  uchar *puVar1;
  
  puVar1 = __mbschr_l(_Str,_Ch,(_locale_t)0x0);
  return puVar1;
}



// Library Function - Single Match
//  __filwbuf
// 
// Library: Visual Studio 2005 Release

int __cdecl __filwbuf(FILE *_File)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  char *pcVar7;
  
  if (_File == (FILE *)0x0) {
    puVar2 = (undefined4 *)FUN_10329ec2();
    *puVar2 = 0x16;
    FUN_10329e63(0,0,0,0,0);
  }
  else {
    uVar5 = _File->_flag;
    if (((uVar5 & 0x83) != 0) && ((uVar5 & 0x40) == 0)) {
      if ((uVar5 & 2) == 0) {
        _File->_flag = uVar5 | 1;
        if ((uVar5 & 0x10c) == 0) {
          __getbuf(_File);
        }
        else {
          _File->_ptr = _File->_base;
        }
        iVar4 = _File->_bufsiz;
        pcVar7 = _File->_base;
        iVar3 = __fileno(_File);
        iVar4 = FUN_1034441b(iVar3,pcVar7,iVar4);
        _File->_cnt = iVar4;
        if (((iVar4 != 0) && (iVar4 != 1)) && (iVar4 != -1)) {
          if ((_File->_flag & 0x82) == 0) {
            iVar4 = __fileno(_File);
            if ((iVar4 == -1) || (iVar4 = __fileno(_File), iVar4 == -2)) {
              puVar6 = &DAT_104dce48;
            }
            else {
              iVar4 = __fileno(_File);
              uVar5 = __fileno(_File);
              puVar6 = (undefined *)((uVar5 & 0x1f) * 0x38 + (&DAT_1058a1e0)[iVar4 >> 5]);
            }
            if ((puVar6[4] & 0x82) == 0x82) {
              _File->_flag = _File->_flag | 0x2000;
            }
          }
          if (((_File->_bufsiz == 0x200) && ((_File->_flag & 8U) != 0)) &&
             ((_File->_flag & 0x400U) == 0)) {
            _File->_bufsiz = 0x1000;
          }
          _File->_cnt = _File->_cnt + -2;
          uVar1 = *(ushort *)_File->_ptr;
          _File->_ptr = (char *)((int)_File->_ptr + 2);
          return (uint)uVar1;
        }
        _File->_flag = _File->_flag | (-(uint)(iVar4 != 0) & 0x10) + 0x10;
        _File->_cnt = 0;
      }
      else {
        _File->_flag = uVar5 | 0x20;
      }
    }
  }
  return 0xffff;
}



// WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4
// WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3

DWORD FUN_10344975(uint param_1)

{
  undefined4 *puVar1;
  HANDLE hFile;
  BOOL BVar2;
  DWORD *pDVar3;
  int iVar4;
  DWORD local_20;
  
  if (param_1 == 0xfffffffe) {
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 9;
  }
  else {
    if ((-1 < (int)param_1) && (param_1 < DAT_1058a1c4)) {
      iVar4 = (param_1 & 0x1f) * 0x38;
      if ((*(byte *)(iVar4 + 4 + (&DAT_1058a1e0)[(int)param_1 >> 5]) & 1) != 0) {
        ___lock_fhandle(param_1);
        if ((*(byte *)(iVar4 + 4 + (&DAT_1058a1e0)[(int)param_1 >> 5]) & 1) != 0) {
          hFile = (HANDLE)__get_osfhandle(param_1);
          BVar2 = FlushFileBuffers(hFile);
          if (BVar2 == 0) {
            local_20 = GetLastError();
          }
          else {
            local_20 = 0;
          }
          if (local_20 == 0) goto LAB_10344a37;
          pDVar3 = (DWORD *)FUN_10329ed5();
          *pDVar3 = local_20;
        }
        puVar1 = (undefined4 *)FUN_10329ec2();
        *puVar1 = 9;
        local_20 = 0xffffffff;
LAB_10344a37:
        FUN_10344a4c();
        return local_20;
      }
    }
    puVar1 = (undefined4 *)FUN_10329ec2();
    *puVar1 = 9;
    FUN_10329e63(0,0,0,0,0);
  }
  return 0xffffffff;
}



void FUN_10344a4c(void)

{
  int unaff_EBP;
  
  FUN_103434b0(*(undefined4 *)(unaff_EBP + 8));
  return;
}



// Library Function - Single Match
//  ___ascii_strnicmp
// 
// Library: Visual Studio 2005 Release

int __cdecl ___ascii_strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  if (_MaxCount != 0) {
    do {
      bVar2 = *_Str1;
      cVar1 = *_Str2;
      uVar3 = CONCAT11(bVar2,cVar1);
      if (bVar2 == 0) break;
      uVar3 = CONCAT11(bVar2,cVar1);
      uVar4 = (uint)uVar3;
      if (cVar1 == '\0') break;
      _Str1 = _Str1 + 1;
      _Str2 = _Str2 + 1;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        uVar4 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
      }
      uVar3 = (ushort)uVar4;
      bVar2 = (byte)uVar4;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        uVar3 = (ushort)CONCAT31((int3)(uVar4 >> 8),bVar2 + 0x20);
      }
      bVar2 = (byte)(uVar3 >> 8);
      bVar6 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) goto LAB_10344ab1;
      _MaxCount = _MaxCount - 1;
    } while (_MaxCount != 0);
    iVar5 = 0;
    bVar2 = (byte)(uVar3 >> 8);
    bVar6 = bVar2 < (byte)uVar3;
    if (bVar2 != (byte)uVar3) {
LAB_10344ab1:
      iVar5 = -1;
      if (!bVar6) {
        iVar5 = 1;
      }
    }
  }
  return iVar5;
}



// Library Function - Single Match
//  ___initconout
// 
// Library: Visual Studio 2005 Release

void __cdecl ___initconout(void)

{
  DAT_104dd9a4 = CreateFileA("CONOUT$",0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  return;
}



void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    // WARNING: Could not recover jumptable at 0x10344c9a. Too many branches
                    // WARNING: Treating indirect jump as call
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl _strlwr_s_l_stat(char *,unsigned int,struct localeinfo_struct *)
// 
// Library: Visual Studio 2005 Release

int __cdecl _strlwr_s_l_stat(char *param_1,uint param_2,localeinfo_struct *param_3)

{
  char cVar1;
  LPCWSTR _LocaleName;
  uint uVar2;
  undefined4 *puVar3;
  size_t sVar4;
  uint _CchDest;
  CHAR *pCVar5;
  int iVar6;
  undefined1 uStack00000000;
  undefined4 uVar7;
  CHAR aCStack_e [2];
  LPSTR local_c;
  CHAR local_8 [4];
  
  uVar2 = DAT_104dc240 ^ (uint)(aCStack_e + 10);
  if (param_1 == (char *)0x0) {
LAB_10344cbc:
    puVar3 = (undefined4 *)FUN_10329ec2();
    uVar7 = 0x16;
  }
  else {
    sVar4 = _strnlen(param_1,param_2);
    if (param_2 <= sVar4) {
      *param_1 = '\0';
      goto LAB_10344cbc;
    }
    _LocaleName = param_3->locinfo->lc_category[0].wlocale;
    if (_LocaleName == (LPCWSTR)0x0) {
      cVar1 = *param_1;
      while (cVar1 != '\0') {
        cVar1 = *param_1;
        if (('@' < cVar1) && (cVar1 < '[')) {
          *param_1 = cVar1 + ' ';
        }
        param_1 = param_1 + 1;
        cVar1 = *param_1;
      }
      goto LAB_10344e0f;
    }
    _CchDest = ___crtLCMapStringA(param_3,_LocaleName,0x100,param_1,-1,(LPSTR)0x0,0,
                                  param_3->locinfo->lc_codepage,1);
    if (_CchDest == 0) {
      puVar3 = (undefined4 *)FUN_10329ec2();
      *puVar3 = 0x2a;
LAB_10344d46:
      FUN_10329ec2();
      goto LAB_10344e0f;
    }
    if (_CchDest <= param_2) {
      if (((int)_CchDest < 1) || (0xffffffe0 / _CchDest == 0)) {
        local_c = (LPSTR)0x0;
      }
      else if (_CchDest + 8 < 0x401) {
        local_c = aCStack_e + -0xe;
        pCVar5 = aCStack_e + -0xe;
        if (&uStack00000000 != (undefined1 *)0x1c) goto LAB_10344da3;
      }
      else {
        pCVar5 = (CHAR *)FUN_10001310(_CchDest + 8);
        local_c = (LPSTR)0x0;
        if (pCVar5 != (CHAR *)0x0) {
          *(undefined4 *)pCVar5 = 0xdddd;
LAB_10344da3:
          local_c = (LPSTR)((int)pCVar5 + 8);
        }
      }
      if (local_c != (LPSTR)0x0) {
        iVar6 = ___crtLCMapStringA(param_3,param_3->locinfo->lc_category[0].wlocale,0x100,param_1,-1
                                   ,local_c,_CchDest,param_3->locinfo->lc_codepage,1);
        if (iVar6 == 0) {
          puVar3 = (undefined4 *)FUN_10329ec2();
          *puVar3 = 0x2a;
        }
        else {
          _strcpy_s(param_1,param_2,local_c);
        }
        __freea(local_c);
        goto LAB_10344e0f;
      }
      puVar3 = (undefined4 *)FUN_10329ec2();
      *puVar3 = 0xc;
      goto LAB_10344d46;
    }
    *param_1 = '\0';
    puVar3 = (undefined4 *)FUN_10329ec2();
    uVar7 = 0x22;
  }
  *puVar3 = uVar7;
  FUN_10329e63(0,0,0,0,0);
LAB_10344e0f:
  iVar6 = __security_check_cookie(uVar2 ^ (uint)(aCStack_e + 10));
  return iVar6;
}



// Library Function - Single Match
//  __strlwr_s_l
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl __strlwr_s_l(char *_Str,size_t _Size,_locale_t _Locale)

{
  int iVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  iVar1 = _strlwr_s_l_stat(_Str,_Size,&local_14);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// Library Function - Single Match
//  __strlwr
// 
// Library: Visual Studio 2005 Release

char * __cdecl __strlwr(char *_String)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  
  if (DAT_10588734 == 0) {
    pcVar2 = _String;
    if (_String == (char *)0x0) {
      puVar3 = (undefined4 *)FUN_10329ec2();
      *puVar3 = 0x16;
      FUN_10329e63(0,0,0,0,0);
      return (char *)0x0;
    }
    if (*_String != '\0') {
      do {
        cVar1 = *_String;
        if (('@' < cVar1) && (cVar1 < '[')) {
          *_String = cVar1 + ' ';
        }
        _String = _String + 1;
      } while (*_String != '\0');
      return pcVar2;
    }
  }
  else {
    __strlwr_s_l(_String,0xffffffff,(_locale_t)0x0);
  }
  return _String;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// Library Function - Single Match
//  int __cdecl _strupr_s_l_stat(char *,unsigned int,struct localeinfo_struct *)
// 
// Library: Visual Studio 2005 Release

int __cdecl _strupr_s_l_stat(char *param_1,uint param_2,localeinfo_struct *param_3)

{
  char cVar1;
  LPCWSTR _LocaleName;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  CHAR *pCVar5;
  int iVar6;
  char *unaff_EDI;
  undefined1 uStack00000000;
  undefined4 uVar7;
  CHAR aCStack_e [2];
  LPSTR local_c;
  CHAR local_8 [4];
  
  uVar2 = DAT_104dc240 ^ (uint)(aCStack_e + 10);
  if (unaff_EDI == (char *)0x0) {
LAB_10344ecd:
    puVar3 = (undefined4 *)FUN_10329ec2();
    uVar7 = 0x16;
  }
  else {
    pcVar4 = (char *)_strnlen(unaff_EDI,(size_t)param_1);
    if (param_1 <= pcVar4) {
      *unaff_EDI = '\0';
      goto LAB_10344ecd;
    }
    _LocaleName = *(LPCWSTR *)(*(int *)param_2 + 0x14);
    if (_LocaleName == (LPCWSTR)0x0) {
      cVar1 = *unaff_EDI;
      while (cVar1 != '\0') {
        cVar1 = *unaff_EDI;
        if (('`' < cVar1) && (cVar1 < '{')) {
          *unaff_EDI = cVar1 + -0x20;
        }
        unaff_EDI = unaff_EDI + 1;
        cVar1 = *unaff_EDI;
      }
      goto LAB_10345020;
    }
    pcVar4 = (char *)___crtLCMapStringA((_locale_t)param_2,_LocaleName,0x200,unaff_EDI,-1,(LPSTR)0x0
                                        ,0,*(int *)(*(int *)param_2 + 4),1);
    if (pcVar4 == (char *)0x0) {
      puVar3 = (undefined4 *)FUN_10329ec2();
      *puVar3 = 0x2a;
LAB_10344f57:
      FUN_10329ec2();
      goto LAB_10345020;
    }
    if (pcVar4 <= param_1) {
      if (((int)pcVar4 < 1) || (0xffffffe0U / (uint)pcVar4 == 0)) {
        local_c = (LPSTR)0x0;
      }
      else if (pcVar4 + 8 < (char *)0x401) {
        local_c = aCStack_e + -10;
        pCVar5 = aCStack_e + -10;
        if (&uStack00000000 != (undefined1 *)0x18) goto LAB_10344fb4;
      }
      else {
        pCVar5 = (CHAR *)FUN_10001310(pcVar4 + 8);
        local_c = (LPSTR)0x0;
        if (pCVar5 != (CHAR *)0x0) {
          *(undefined4 *)pCVar5 = 0xdddd;
LAB_10344fb4:
          local_c = (LPSTR)((int)pCVar5 + 8);
        }
      }
      if (local_c != (LPSTR)0x0) {
        iVar6 = ___crtLCMapStringA((_locale_t)param_2,*(LPCWSTR *)(*(int *)param_2 + 0x14),0x200,
                                   unaff_EDI,-1,local_c,(int)pcVar4,*(int *)(*(int *)param_2 + 4),1)
        ;
        if (iVar6 == 0) {
          puVar3 = (undefined4 *)FUN_10329ec2();
          *puVar3 = 0x2a;
        }
        else {
          _strcpy_s(unaff_EDI,(rsize_t)param_1,local_c);
        }
        __freea(local_c);
        goto LAB_10345020;
      }
      puVar3 = (undefined4 *)FUN_10329ec2();
      *puVar3 = 0xc;
      goto LAB_10344f57;
    }
    *unaff_EDI = '\0';
    puVar3 = (undefined4 *)FUN_10329ec2();
    uVar7 = 0x22;
  }
  *puVar3 = uVar7;
  FUN_10329e63(0,0,0,0,0);
LAB_10345020:
  iVar6 = __security_check_cookie(uVar2 ^ (uint)(aCStack_e + 10));
  return iVar6;
}



// Library Function - Single Match
//  __strupr_s_l
// 
// Library: Visual Studio 2005 Release

errno_t __cdecl __strupr_s_l(char *_Str,size_t _Size,_locale_t _Locale)

{
  int iVar1;
  localeinfo_struct *unaff_EDI;
  _LocaleUpdate local_14 [8];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,_Locale);
  iVar1 = _strupr_s_l_stat((char *)_Size,(uint)local_14,unaff_EDI);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



// Library Function - Single Match
//  __strupr
// 
// Library: Visual Studio 2005 Release

char * __cdecl __strupr(char *_String)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  
  if (DAT_10588734 == 0) {
    pcVar2 = _String;
    if (_String == (char *)0x0) {
      puVar3 = (undefined4 *)FUN_10329ec2();
      *puVar3 = 0x16;
      FUN_10329e63(0,0,0,0,0);
      return (char *)0x0;
    }
    if (*_String != '\0') {
      do {
        cVar1 = *_String;
        if (('`' < cVar1) && (cVar1 < '{')) {
          *_String = cVar1 + -0x20;
        }
        _String = _String + 1;
      } while (*_String != '\0');
      return pcVar2;
    }
  }
  else {
    __strupr_s_l(_String,0xffffffff,(_locale_t)0x0);
  }
  return _String;
}



// Library Function - Single Match
//  __wcsicmp_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __wcsicmp_l(wchar_t *_Str1,wchar_t *_Str2,_locale_t _Locale)

{
  wchar_t wVar1;
  wchar_t wVar2;
  undefined4 *puVar3;
  int iVar4;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if (_Str1 == (wchar_t *)0x0) {
    puVar3 = (undefined4 *)FUN_10329ec2();
    *puVar3 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar4 = 0x7fffffff;
  }
  else if (_Str2 == (wchar_t *)0x0) {
    puVar3 = (undefined4 *)FUN_10329ec2();
    *puVar3 = 0x16;
    FUN_10329e63(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar4 = 0x7fffffff;
  }
  else {
    if ((local_14.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
      do {
        wVar1 = *_Str1;
        if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
          wVar1 = wVar1 + L' ';
        }
        wVar2 = *_Str2;
        if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
          wVar2 = wVar2 + L' ';
        }
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
      } while ((wVar1 != L'\0') && (wVar1 == wVar2));
    }
    else {
      do {
        wVar1 = __towlower_l(*_Str1,&local_14);
        _Str1 = _Str1 + 1;
        wVar2 = __towlower_l(*_Str2,&local_14);
        _Str2 = _Str2 + 1;
        if (wVar1 == L'\0') break;
      } while (wVar1 == wVar2);
    }
    iVar4 = (uint)(ushort)wVar1 - (uint)(ushort)wVar2;
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return iVar4;
}



// Library Function - Single Match
//  __wcsicmp
// 
// Library: Visual Studio 2005 Release

int __cdecl __wcsicmp(wchar_t *_Str1,wchar_t *_Str2)

{
  wchar_t wVar1;
  wchar_t wVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (DAT_10588734 == 0) {
    if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
      puVar3 = (undefined4 *)FUN_10329ec2();
      *puVar3 = 0x16;
      FUN_10329e63(0,0,0,0,0);
      iVar4 = 0x7fffffff;
    }
    else {
      do {
        wVar1 = *_Str1;
        if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
          wVar1 = wVar1 + L' ';
        }
        wVar2 = *_Str2;
        if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
          wVar2 = wVar2 + L' ';
        }
        _Str1 = _Str1 + 1;
        _Str2 = _Str2 + 1;
      } while ((wVar1 != L'\0') && (wVar1 == wVar2));
      iVar4 = (uint)(ushort)wVar1 - (uint)(ushort)wVar2;
    }
  }
  else {
    iVar4 = __wcsicmp_l(_Str1,_Str2,(_locale_t)0x0);
  }
  return iVar4;
}



// Library Function - Single Match
//  __wcsnicmp_l
// 
// Library: Visual Studio 2005 Release

int __cdecl __wcsnicmp_l(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  wchar_t wVar1;
  wchar_t wVar2;
  int iVar3;
  undefined4 *puVar4;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  iVar3 = 0;
  if (_MaxCount != 0) {
    if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
      puVar4 = (undefined4 *)FUN_10329ec2();
      *puVar4 = 0x16;
      FUN_10329e63(0,0,0,0,0);
      iVar3 = 0x7fffffff;
    }
    else {
      _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
      if ((local_14.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
        do {
          wVar1 = *_Str1;
          if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
            wVar1 = wVar1 + L' ';
          }
          wVar2 = *_Str2;
          if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
            wVar2 = wVar2 + L' ';
          }
          _Str1 = _Str1 + 1;
          _Str2 = _Str2 + 1;
          _MaxCount = _MaxCount - 1;
        } while (((_MaxCount != 0) && (wVar1 != L'\0')) && (wVar1 == wVar2));
      }
      else {
        do {
          wVar1 = __towlower_l(*_Str1,&local_14);
          wVar2 = __towlower_l(*_Str2,&local_14);
          _Str1 = _Str1 + 1;
          _Str2 = _Str2 + 1;
          _MaxCount = _MaxCount - 1;
          if ((_MaxCount == 0) || (wVar1 == L'\0')) break;
        } while (wVar1 == wVar2);
      }
      iVar3 = (uint)(ushort)wVar1 - (uint)(ushort)wVar2;
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
    }
  }
  return iVar3;
}



// Library Function - Single Match
//  __wcsnicmp
// 
// Library: Visual Studio 2005 Release

int __cdecl __wcsnicmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  wchar_t wVar1;
  wchar_t wVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_10588734 == 0) {
    iVar3 = 0;
    if (_MaxCount != 0) {
      if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
        puVar4 = (undefined4 *)FUN_10329ec2();
        *puVar4 = 0x16;
        FUN_10329e63(0,0,0,0,0);
        iVar3 = 0x7fffffff;
      }
      else {
        do {
          wVar1 = *_Str1;
          if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
            wVar1 = wVar1 + L' ';
          }
          wVar2 = *_Str2;
          if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
            wVar2 = wVar2 + L' ';
          }
          _Str1 = _Str1 + 1;
          _Str2 = _Str2 + 1;
          _MaxCount = _MaxCount - 1;
        } while (((_MaxCount != 0) && (wVar1 != L'\0')) && (wVar1 == wVar2));
        iVar3 = (uint)(ushort)wVar1 - (uint)(ushort)wVar2;
      }
    }
  }
  else {
    iVar3 = __wcsnicmp_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  }
  return iVar3;
}



void Unwind_10345400(void)

{
  int unaff_EBP;
  
  _eh_vector_destructor_iterator_((void *)(unaff_EBP + -0x60c),0x18,0x40,FUN_1028d530);
  return;
}



void Unwind_10345440(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_1034544b(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_10345456(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_10345461(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_1034546c(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_10345477(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_10345482(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_1034548d(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_10345498(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_103454a3(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_103454ae(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_103454b9(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_103454c4(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_103454f0(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_103454fb(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_10345506(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_10345511(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_1034551c(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_10345527(void)

{
  int unaff_EBP;
  
  FUN_100012f0(*(undefined4 *)(unaff_EBP + 4));
  return;
}



void Unwind_10345550(void)

{
  FUN_1029f8e0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10345590(void)

{
  _DAT_104dd9fc = 0;
  return;
}



void FUN_10348560(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 1;
  puVar2 = &DAT_104eb388;
  do {
    FUN_100fc9e0("C_GameInstructor");
    puVar2[-1] = CGameEventListener::vftable;
    *(undefined1 *)(puVar2 + 1) = 0;
    *puVar2 = 0x2a;
    puVar2[-1] = C_GameInstructor::vftable;
    puVar2[-4] = C_GameInstructor::vftable;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0x2f] = 0xffffffff;
    puVar2 = puVar2 + 0x34;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  _atexit(FUN_10364600);
  return;
}



void FUN_1034bc60(void)

{
  FUN_100dd1b0(0,0,0x42800000,0xc1800000,0xc1800000,0,0x41800000,0x41800000,0x42900000,0xc1800000,
               0xc1800000,0,0x41800000,0x41800000,0x42100000,0,0,0x41e00000,0xc1200000,0xc1200000,
               0xc1200000,0x41200000,0x41200000,0x41200000,0,0,0x41600000);
  return;
}



void FUN_1034fff0(void)

{
  FUN_102c9b70(FUN_101183c0,"ParticleSphereProxy_IMaterialProxy003");
  return;
}



void FUN_10351290(void)

{
  FUN_102c6830("soundpatch_captionlength",&DAT_103a38c4,0x2000,
               "How long looping soundpatch captions should display for.");
  _atexit(FUN_10367410);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_103512c0(void)

{
  _DAT_1051b0cc = FUN_1014f7d0(0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_103512e0(void)

{
  _DAT_1051b148 = FUN_1014f980(0);
  return;
}



void FUN_10351300(void)

{
  FUN_102c5fc0("cl_report_soundpatch",FUN_1014ddc0,"reports client-side sound patch count",0,0);
  _atexit(FUN_10367420);
  return;
}



void FUN_10351330(void)

{
  FUN_102cd9e0(0x6c,0x40,1,"CSoundPatch pool",0);
  _atexit(FUN_10367430);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10351360(void)

{
  _DAT_1051b1a0 = FUN_1014fa80(0);
  return;
}



void FUN_10351380(void)

{
  FUN_102cd9e0(0x18,0x20,1,"SoundCommand_t pool",0);
  _atexit(FUN_10367440);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_103513b0(void)

{
  _DAT_1051b1d4 = FUN_1014fc90(0);
  return;
}



void FUN_103513d0(void)

{
  FUN_10150580();
  _atexit(FUN_103674d0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10351400(void)

{
  _DAT_1051b218 = CSoundPatchSaveRestoreOps::vftable;
  return;
}



void FUN_10358460(void)

{
  FUN_100dd1b0(0,0,0x42800000,0xc1800000,0xc1800000,0,0x41800000,0x41800000,0x42780000,0xc1800000,
               0xc1800000,0,0x41800000,0x41800000,0x42340000,0,0,0x423c0000,0xc1200000,0xc1200000,
               0xc1200000,0x41200000,0x41200000,0x41200000,0,0,0x41600000);
  return;
}



void FUN_1035cf40(void)

{
  FUN_100dd1b0(0,0,0x42780000,0xc1800000,0xc1800000,0,0x41800000,0x41800000,0x428e0000,0xc1800000,
               0xc1800000,0,0x41800000,0x41800000,0x425c0000,0,0,0x42300000,0xc1200000,0xc1200000,
               0xc1200000,0x41200000,0x41200000,0x41200000,0,0,0x41600000);
  return;
}



void FUN_10362f60(void)

{
  _SYSTEM_INFO local_24;
  
  GetSystemInfo(&local_24);
  DAT_10563590 = local_24.dwNumberOfProcessors;
  return;
}



void FUN_10364600(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  
  iVar2 = 1;
  puVar3 = &DAT_104eb518;
  do {
    *(undefined4 *)(puVar3 + -0x98) = 0;
    if (-1 < *(int *)(puVar3 + -0x9c)) {
      if (*(int *)(puVar3 + -0xa4) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(puVar3 + -0xa4));
        *(undefined4 *)(puVar3 + -0xa4) = 0;
      }
      *(undefined4 *)(puVar3 + -0xa0) = 0;
    }
    iVar1 = *(int *)(puVar3 + -0xa4);
    *(int *)(puVar3 + -0x94) = iVar1;
    if (-1 < *(int *)(puVar3 + -0x9c)) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *(undefined4 *)(puVar3 + -0xa4) = 0;
      }
      *(undefined4 *)(puVar3 + -0xa0) = 0;
    }
    *(undefined4 *)(puVar3 + -0xac) = 0;
    if (-1 < *(int *)(puVar3 + -0xb0)) {
      if (*(int *)(puVar3 + -0xb8) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(puVar3 + -0xb8));
        *(undefined4 *)(puVar3 + -0xb8) = 0;
      }
      *(undefined4 *)(puVar3 + -0xb4) = 0;
    }
    iVar1 = *(int *)(puVar3 + -0xb8);
    *(int *)(puVar3 + -0xa8) = iVar1;
    if (-1 < *(int *)(puVar3 + -0xb0)) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *(undefined4 *)(puVar3 + -0xb8) = 0;
      }
      *(undefined4 *)(puVar3 + -0xb4) = 0;
    }
    if (puVar3 + -0xd0 == (undefined *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(puVar3 + -0xc4);
    }
    *puVar4 = CGameEventListener::vftable;
    puVar4[1] = 0xd;
    if (*(char *)(puVar4 + 2) != '\0') {
      (**(code **)(*DAT_104f31e8 + 0x14))(puVar4);
      *(undefined1 *)(puVar4 + 2) = 0;
    }
    *puVar4 = IGameEventListener2::vftable;
    FUN_100fc5e0();
    iVar2 = iVar2 + -1;
    puVar3 = puVar3 + -0xd0;
  } while (-1 < iVar2);
  return;
}



void FUN_10367410(void)

{
  FUN_102c6150();
  return;
}



void FUN_10367420(void)

{
  FUN_102c60f0();
  return;
}



void FUN_10367430(void)

{
  FUN_102cd850();
  return;
}



void FUN_10367440(void)

{
  FUN_102cd850();
  return;
}



void FUN_10367450(void)

{
  FUN_10010430();
  return;
}



void FUN_10367470(void)

{
  FUN_10010430();
  return;
}



void FUN_10367490(void)

{
  FUN_10010430();
  return;
}



void FUN_103674b0(void)

{
  FUN_10010430();
  return;
}



void FUN_103674d0(void)

{
  FUN_1014fd10();
  return;
}



void FUN_103679a0(void)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  
  iVar2 = 1;
  piVar3 = (int *)&DAT_1051ecd0;
  do {
    piVar4 = piVar3 + -0x14;
    piVar3[-0x1c] = (int)CViewEffects::vftable;
    FUN_1016b0d0();
    piVar3[-0x13] = 0;
    if (-1 < *piVar4) {
      if (piVar3[-0x16] != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piVar3[-0x16]);
        piVar3[-0x16] = 0;
      }
      piVar3[-0x15] = 0;
    }
    iVar1 = piVar3[-0x16];
    piVar3[-0x12] = iVar1;
    if (-1 < *piVar4) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        piVar3[-0x16] = 0;
      }
      piVar3[-0x15] = 0;
    }
    piVar3[-0x18] = 0;
    if (-1 < piVar3[-0x19]) {
      if (piVar3[-0x1b] != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piVar3[-0x1b]);
        piVar3[-0x1b] = 0;
      }
      piVar3[-0x1a] = 0;
    }
    iVar1 = piVar3[-0x1b];
    piVar3[-0x17] = iVar1;
    if (-1 < piVar3[-0x19]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        piVar3[-0x1b] = 0;
      }
      piVar3[-0x1a] = 0;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar4;
  } while (-1 < iVar2);
  return;
}



void FUN_1036c010(void)

{
  FUN_102c6150();
  return;
}



void FUN_1036c020(void)

{
  FUN_102cd5a0();
  return;
}



void FUN_1036c030(void)

{
  FUN_102cb390();
  return;
}



void FUN_1036c0c0(void)

{
  FUN_102cb390();
  return;
}



void FUN_1036c0d0(void)

{
  FUN_102cb390();
  return;
}



void FUN_1036c0e0(void)

{
  FUN_102c6150();
  return;
}



void FUN_1036c0f0(void)

{
  int iVar1;
  
  iVar1 = DAT_10580c8c;
  if (DAT_10580c8c != 0) {
    FUN_102cb2b0();
    FUN_101499e0();
    FUN_102cb330();
    FUN_100012f0(iVar1);
  }
  DAT_10580c8c = 0;
  return;
}



void FUN_1036c150(void)

{
  FUN_102da6c0();
  FUN_102da660();
  return;
}



void FUN_1036c190(void)

{
  FUN_102dc580();
  return;
}



void FUN_1036c1a0(void)

{
  FUN_102cb390();
  return;
}



void FUN_1036c1e0(void)

{
  FUN_102cb390();
  return;
}



void FUN_1036c1f0(void)

{
  FUN_101499e0();
  return;
}



void FUN_1036c200(void)

{
  FUN_101499e0();
  FUN_101499e0();
  return;
}


