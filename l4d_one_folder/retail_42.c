  undefined1 local_940 [2048];
  undefined1 local_140 [256];
  undefined1 local_40 [16];
  undefined4 *local_30 [3];
  undefined1 *local_24;
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined1 *local_10;
  uint local_c;
  char local_5;
  
  piVar1 = param_2;
  if (param_3 < 4) {
    local_5 = 1 < (int)param_3;
    local_1c = param_1;
    do {
      if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
        uStack_950 = (uint *)0x1;
        puStack_954 = (undefined *)0x103526c2;
        cVar2 = FUN_102e2a00();
        if (cVar2 != '\0') {
          param_3 = (undefined1 *)
                    CONCAT13(*(undefined1 *)((*param_2 - param_2[8]) + -1 + param_2[3] + 1),
                             param_3._0_3_);
          param_2[3] = param_2[3] + 1;
          goto LAB_103526f3;
        }
LAB_10352710:
        param_2 = (int *)0x0;
        local_10 = (undefined1 *)0x0;
        param_3 = (undefined1 *)0x0;
        if (local_5 != '\0') {
          uStack_950 = (uint *)0x10352728;
          sVar3 = FUN_1015cdb0();
          param_2 = (int *)(int)sVar3;
          if (0 < (int)param_2) {
            uStack_950 = (uint *)0x10352743;
            iVar5 = -((int)param_2 * 4 + 0xfU & 0xfffffff0);
            *(int **)(local_940 + iVar5 + -0x10) = param_2;
            *(undefined1 **)(local_940 + iVar5 + -0x14) = local_940 + iVar5 + -0xc;
            *(int **)(local_940 + iVar5 + -0x18) = piVar1;
            local_10 = local_940 + iVar5 + -0xc;
            *(undefined4 *)((int)&ppuStack_95c + iVar5) = 0x10352752;
            uVar4 = FUN_10352230();
            *(undefined4 *)(local_940 + iVar5 + -0x10) = 0x1035275f;
            puStack_954 = local_940 + -0xc;
            param_3 = local_940 + -0xc;
            piStack_958 = (int *)0x1035276d;
            uStack_950 = (uint *)uVar4;
            FUN_102e2e60();
          }
        }
        uStack_950 = (uint *)0x10352774;
        iVar5 = FUN_1006c010();
        if (iVar5 == 0) {
          return true;
        }
        if (iVar5 < 0) {
          return false;
        }
        if ((local_5 != '\0') && (param_3 == (undefined1 *)0x0)) {
          return false;
        }
        puStack_954 = (undefined1 *)0x0;
        piStack_958 = (int *)0x103527af;
        uStack_950 = (uint *)iVar5;
        local_14 = iVar5;
        FUN_102eca10();
        local_18 = 0;
        if (iVar5 < 1) goto LAB_103528d1;
        goto LAB_103527be;
      }
      uStack_950 = (uint *)((int)&param_3 + 3);
      puStack_954 = &DAT_10401efc;
      piStack_958 = param_2;
      param_3 = (undefined1 *)((uint)param_3 & 0xffffff);
      ppuStack_95c = (undefined4 **)0x103526f0;
      FUN_102e3d70();
LAB_103526f3:
      if (param_3._3_1_ == '\0') goto LAB_10352710;
    } while ((char)param_2[5] == '\0');
  }
  return false;
LAB_103527be:
  if (param_3 == (undefined1 *)0x0) {
    uStack_950 = (uint *)0x100;
    puStack_954 = local_140;
    piStack_958 = (int *)0x103527f3;
    FUN_102e37d0();
    puVar7 = local_140;
  }
  else {
    uStack_950 = (uint *)0x103527cb;
    sVar3 = FUN_1015cdb0();
    if ((int)param_2 <= (int)sVar3) {
      uStack_950 = (uint *)0x1035292f;
      FUN_100918b0();
      return false;
    }
    puVar7 = param_3 + *(int *)(local_10 + sVar3 * 4);
  }
  uStack_950 = (uint *)0x800;
  puStack_954 = local_940;
  piStack_958 = (int *)0x1035280c;
  FUN_102e37d0();
  uStack_950 = (uint *)0x10;
  puStack_954 = local_40;
  piStack_958 = (int *)0x10352819;
  FUN_102e2e60();
  if (DAT_105feb0c == 0) {
LAB_1035286f:
    uVar8 = 0;
  }
  else {
    local_c = DAT_105feb28;
    uVar8 = DAT_105feb28 + (~(DAT_105feb3c - 1U) & DAT_105feb3c + 0x2fU);
    if (DAT_105feb2c < uVar8) {
      puStack_954 = (undefined *)0x10352850;
      uStack_950 = (uint *)uVar8;
      cVar2 = FUN_102e63d0();
      if (cVar2 != '\0') goto LAB_10352858;
      uVar6 = 0;
    }
    else {
LAB_10352858:
      uVar6 = local_c;
      DAT_105feb28 = uVar8;
    }
    if (uVar6 == 0) goto LAB_1035286f;
    puStack_954 = (undefined *)0x1035286b;
    uStack_950 = (uint *)puVar7;
    uVar8 = FUN_10352ec0();
  }
  uStack_950 = (uint *)0x1;
  puStack_954 = (undefined *)0x1035287d;
  local_c = uVar8;
  FUN_10352c80();
  uStack_950 = (uint *)&DAT_103ca170;
  puStack_954 = (undefined *)0x10352889;
  FUN_10353040();
  uStack_950 = (uint *)local_940;
  puStack_954 = (undefined *)0x10352897;
  FUN_10354bd0();
  uStack_950 = (uint *)local_40;
  puStack_954 = (undefined *)0x103528a2;
  FUN_10352a40();
  if (uVar8 != 0) {
    uStack_950 = (uint *)0x0;
    puStack_954 = (undefined *)0x103528af;
    FUN_10352c80();
  }
  uStack_950 = &local_c;
  puStack_954 = local_24;
  piStack_958 = (int *)0x103528bf;
  FUN_10231af0();
  local_18 = local_18 + 1;
  if (local_14 <= local_18) {
LAB_103528d1:
    iVar5 = 0;
    *param_4 = *local_30[0];
    if (0 < local_14) {
      do {
        uStack_950 = (uint *)param_3;
        puStack_954 = local_10;
        piStack_958 = param_2;
        ppuStack_95c = local_30;
        FUN_10352440(piVar1,local_30[0][iVar5]);
        iVar5 = iVar5 + 1;
      } while (iVar5 < local_14);
    }
    iVar5 = piVar1[5];
    uStack_950 = (uint *)0x10352916;
    FUN_100918b0();
    return (char)iVar5 == '\0';
  }
  goto LAB_103527be;
}



void FUN_10352940(int param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 local_88;
  int local_84;
  undefined1 local_80 [64];
  undefined1 local_40 [64];
  
  *param_2 = 0;
  cVar1 = FUN_10351fd0(param_1,local_40,0x40,&local_88,local_80,0x40,&local_84);
  if (cVar1 == '\0') {
    return;
  }
  if (local_84 == 0) {
    pcVar2 = param_3;
    if (param_3 == (char *)0x0) {
      pcVar2 = "<no file>";
    }
    Warning("reading file \'%s\' of legacy format \'%s\' - dmxconvert this file to a newer format!\n"
            ,pcVar2,local_80);
  }
  if ((~*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_10352690(param_1,local_88,param_2);
    return;
  }
  if (param_3 == (char *)0x0) {
    param_3 = "<no file>";
  }
  FUN_10356850(param_3,param_1,param_2);
  return;
}



undefined4 __fastcall FUN_10352a00(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined2 *)(param_1 + 0x2c);
  CThreadSpinRWLock::LockForRead((CThreadSpinRWLock *)&DAT_105febc0);
  uVar2 = FUN_102e11e0(uVar1);
  CThreadSpinRWLock::UnlockRead((CThreadSpinRWLock *)&DAT_105febc0);
  return uVar2;
}



void __thiscall FUN_10352a40(int param_1,undefined4 param_2)

{
  FUN_10386090(param_2,param_1 + 0x1c);
  return;
}



int __thiscall FUN_10352a90(int *param_1,int *param_2)

{
  ushort uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((char)param_1[6] != '\0') {
    _SpewInfo(2,"..\\public\\tier1/UtlSortVector.h",0xd5);
    iVar4 = _SpewMessage(&DAT_103c53c8,"Assertion Failed: !m_bNeedsSort");
    if (iVar4 == 0) {
      cVar3 = ShouldUseNewAssertDialog();
      if ((cVar3 == '\0') ||
         (cVar3 = DoNewAssertDialog("..\\public\\tier1/UtlSortVector.h",0xd5,
                                    "Assertion Failed: !m_bNeedsSort"), cVar3 != '\0')) {
        pcVar2 = (code *)swi(3);
        iVar4 = (*pcVar2)();
        return iVar4;
      }
      _ExitOnFatalAssert("..\\public\\tier1/UtlSortVector.h",0xd5);
    }
  }
  iVar4 = 0;
  iVar6 = param_1[3] + -1;
  if (-1 < iVar6) {
    do {
      iVar5 = iVar6 + iVar4 >> 1;
      uVar1 = *(ushort *)(*(int *)(*param_1 + iVar5 * 4) + 4);
      if (uVar1 < *(ushort *)(*param_2 + 4)) {
        iVar4 = iVar5 + 1;
      }
      else {
        if (uVar1 <= *(ushort *)(*param_2 + 4)) {
          return iVar5;
        }
        iVar6 = iVar5 + -1;
      }
    } while (iVar4 <= iVar6);
  }
  return -1;
}



int __thiscall FUN_10352b40(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[3];
  *(undefined1 *)(param_1 + 6) = 1;
  if (param_1[1] < iVar3 + 1) {
    FUN_1016cb60((iVar3 - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar4 = (param_1[3] - iVar3) + -1;
  param_1[4] = *param_1;
  if (0 < iVar4) {
    iVar1 = *param_1 + iVar3 * 4;
    FUN_102dafa0(iVar1 + 4,iVar1,iVar4 * 4);
  }
  puVar2 = (undefined4 *)(*param_1 + iVar3 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
  }
  return iVar3;
}



void __fastcall FUN_10352bb0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_9;
  int local_8;
  undefined1 *local_4;
  
  if ((*(byte *)((int)param_1 + 0x2f) & 1) != 0) {
    if ((char)param_1[6] != '\0') {
      *(undefined1 *)(param_1 + 6) = 0;
      if (1 < param_1[3]) {
        local_8 = param_1[5];
        local_4 = &local_9;
        _qsort_s((void *)*param_1,param_1[3],4,(_PtFuncCompare *)&LAB_10352a60,&local_8);
      }
    }
    *(byte *)((int)param_1 + 0x2f) = *(byte *)((int)param_1 + 0x2f) & 0xfe;
    iVar2 = param_1[3];
    while (iVar2 = iVar2 + -1, 0 < iVar2) {
      if (*(short *)(*(int *)(*param_1 + iVar2 * 4) + 4) ==
          *(short *)(*(int *)(*param_1 + -4 + iVar2 * 4) + 4)) {
        uVar3 = FUN_103532b0();
        Warning("Duplicate attribute name %s encountered!\n",uVar3);
        iVar4 = (param_1[3] - iVar2) + -1;
        if (0 < iVar4) {
          iVar1 = *param_1 + iVar2 * 4;
          FUN_102dafa0(iVar1,iVar1 + 4,iVar4 * 4);
        }
        param_1[3] = param_1[3] + -1;
      }
    }
  }
  return;
}



void __thiscall FUN_10352c80(int param_1,char param_2)

{
  char *pcVar1;
  
  if (param_2 != '\0') {
    *(char *)(param_1 + 0x2e) = *(char *)(param_1 + 0x2e) + '\x01';
    return;
  }
  pcVar1 = (char *)(param_1 + 0x2e);
  *pcVar1 = *pcVar1 + -1;
  if (*pcVar1 == '\0') {
    FUN_10352bb0();
  }
  return;
}



bool FUN_10352ca0(undefined1 *param_1)

{
  int iVar1;
  undefined1 local_c [12];
  
  FUN_10352bb0();
  FUN_10353250(param_1);
  param_1 = local_c;
  iVar1 = FUN_10352a90(&param_1);
  thunk_FUN_103546d0();
  return -1 < iVar1;
}



undefined4 __thiscall FUN_10352cf0(int *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 local_c [12];
  
  FUN_10352bb0();
  FUN_10353250(param_2);
  param_2 = local_c;
  iVar1 = FUN_10352a90(&param_2);
  thunk_FUN_103546d0();
  if (iVar1 < 0) {
    return 0;
  }
  return *(undefined4 *)(*param_1 + iVar1 * 4);
}



void FUN_10352d50(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *_Dst;
  int local_3c [3];
  int local_30 [2];
  int local_28;
  
  iVar2 = param_2[2];
  do {
    if (iVar2 == 0) {
      return;
    }
    _Dst = (undefined4 *)(param_2[3] + param_1);
    if (param_2[7] == 0) {
      if ((0xd < param_2[2] - 0xf) && (param_2[2] != 6)) {
        FUN_10353250(0);
        piVar1 = (int *)FUN_10352cf0(*param_2);
        if (piVar1 == (int *)0x0) {
          if (param_2[1] != 0) {
            iVar2 = FUN_102da090(param_2[1]);
            if (iVar2 == 0) {
              iVar2 = 1;
            }
            FUN_102e3480(param_2[1],iVar2,9);
            FUN_10354890(param_2[2],local_30);
            piVar1 = local_3c;
            if ((-1 < local_28) && (local_30[0] != 0)) {
              (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_30[0]);
            }
            goto LAB_10352e21;
          }
        }
        else {
LAB_10352e21:
          iVar2 = *piVar1;
          if (param_2[2] == iVar2) {
            if (iVar2 == 5) {
              uVar3 = FUN_102e06e0();
              FUN_102db010(_Dst,uVar3,param_2[4]);
            }
            else if ((iVar2 == 3) && (param_2[4] == 0x10)) {
              *_Dst = *(undefined4 *)piVar1[2];
              _Dst[1] = *(undefined4 *)piVar1[2];
              _Dst[2] = *(undefined4 *)piVar1[2];
              _Dst[3] = *(undefined4 *)piVar1[2];
            }
            else {
              _memcpy(_Dst,(void *)piVar1[2],param_2[4]);
            }
          }
          else {
            Warning("CDmxElement::UnpackIntoStructure: Mismatched attribute type in attribute \"%s\"!\n"
                    ,*param_2);
          }
        }
        thunk_FUN_103546d0();
      }
    }
    else {
      FUN_10352d50(_Dst,param_2[7]);
    }
    iVar2 = param_2[10];
    param_2 = param_2 + 8;
  } while( true );
}



undefined4 * __thiscall FUN_10352ec0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uStack_4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 0xb) = 0xffff;
  uStack_4 = param_1;
  CThreadSpinRWLock::LockForWrite((CThreadSpinRWLock *)&DAT_105febc0);
  FUN_102e1c80((int)&uStack_4 + 2,param_2);
  CThreadSpinRWLock::UnlockWrite((CThreadSpinRWLock *)&DAT_105febc0);
  *(undefined2 *)(param_1 + 0xb) = uStack_4._2_2_;
  *(byte *)((int)param_1 + 0x2f) = *(byte *)((int)param_1 + 0x2f) & 0xfc;
  *(undefined1 *)((int)param_1 + 0x2e) = 0;
  FUN_10385f70(param_1 + 7);
  return param_1;
}



void __thiscall FUN_10352f30(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *local_8;
  int local_4;
  
  if ((*(byte *)((int)param_1 + 0x2f) & 2) == 0) {
    *(byte *)((int)param_1 + 0x2f) = *(byte *)((int)param_1 + 0x2f) | 2;
    local_8 = param_1;
    FUN_10231af0(*(undefined4 *)(param_2 + 0xc),&local_8);
    local_4 = param_1[3];
    local_8 = (int *)0x0;
    if (0 < local_4) {
      do {
        piVar2 = *(int **)(*param_1 + (int)local_8 * 4);
        iVar1 = *piVar2;
        if (iVar1 == 1) {
          if (*(int *)piVar2[2] != 0) {
            FUN_10352f30(param_2);
          }
        }
        else if (iVar1 == 0xf) {
          piVar2 = (int *)FUN_102ed460();
          iVar1 = piVar2[3];
          iVar3 = 0;
          if (0 < iVar1) {
            do {
              if (*(int *)(*piVar2 + iVar3 * 4) != 0) {
                FUN_10352f30(param_2);
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < iVar1);
          }
        }
        local_8 = (int *)((int)local_8 + 1);
      } while ((int)local_8 < local_4);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __fastcall FUN_10352ff0(int *param_1)

{
  if (*param_1 == 5) {
    return (undefined4 *)param_1[2];
  }
  if ((_DAT_105feb58 & 1) == 0) {
    _DAT_105feb58 = _DAT_105feb58 | 1;
    FUN_102e0a70();
    _atexit((_func_4879 *)&LAB_103b0cf0);
  }
  FUN_102e0790(0);
  return &DAT_105feb48;
}



undefined4 __thiscall FUN_10353040(int *param_1,undefined1 *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_c [12];
  
  FUN_10352bb0();
  uVar3 = param_2;
  FUN_10353250(param_2);
  param_2 = local_c;
  iVar2 = FUN_10352a90(&param_2);
  thunk_FUN_103546d0();
  if (-1 < iVar2) {
    return *(undefined4 *)(*param_1 + iVar2 * 4);
  }
  *(char *)((int)param_1 + 0x2e) = *(char *)((int)param_1 + 0x2e) + '\x01';
  *(byte *)((int)param_1 + 0x2f) = *(byte *)((int)param_1 + 0x2f) | 1;
  iVar2 = FUN_103521d0(0xc);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_10353250(uVar3);
  }
  param_2 = (undefined1 *)uVar3;
  FUN_10352b40(&param_2);
  pcVar1 = (char *)((int)param_1 + 0x2e);
  *pcVar1 = *pcVar1 + -1;
  if (*pcVar1 == '\0') {
    FUN_10352bb0();
  }
  return uVar3;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * FUN_103530e0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_10352cf0(param_1);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_10352ff0();
    return puVar2;
  }
  if ((_DAT_105feb6c & 1) == 0) {
    _DAT_105feb6c = _DAT_105feb6c | 1;
    FUN_102e0a70();
    _atexit((_func_4879 *)&LAB_103b0cb0);
  }
  FUN_102e0790(0);
  return &DAT_105feb5c;
}



void FUN_10353140(void)

{
  FUN_103530e0(&DAT_103ca170);
  FUN_102e06e0();
  return;
}



void FUN_10353160(void)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c;
  int local_14 [5];
  
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  local_14[4] = 0;
  FUN_10352f30(local_14);
  iVar3 = local_14[3];
  local_1c = 0;
  iVar4 = local_14[0];
  if (0 < local_14[3]) {
    do {
      piVar2 = *(int **)(iVar4 + local_1c * 4);
      if (piVar2 != (int *)0x0) {
        *(char *)((int)piVar2 + 0x2e) = *(char *)((int)piVar2 + 0x2e) + '\x01';
        iVar4 = piVar2[3];
        iVar5 = 0;
        if (0 < iVar4) {
          do {
            if (*(int *)(*piVar2 + iVar5 * 4) != 0) {
              thunk_FUN_103546d0();
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar4);
        }
        *(byte *)((int)piVar2 + 0x2f) = *(byte *)((int)piVar2 + 0x2f) & 0xfe;
        piVar2[3] = 0;
        pcVar1 = (char *)((int)piVar2 + 0x2e);
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          FUN_10352bb0();
        }
        FUN_100918b0();
        iVar4 = local_14[0];
      }
      local_1c = local_1c + 1;
    } while (local_1c < iVar3);
  }
  local_14[3] = 0;
  if (-1 < local_14[2]) {
    if (iVar4 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar4);
      iVar4 = 0;
      local_14[0] = 0;
    }
    local_14[1] = 0;
  }
  if ((-1 < local_14[2]) && (iVar4 != 0)) {
    local_14[4] = iVar4;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar4);
  }
  return;
}



undefined4 * __thiscall FUN_10353250(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uStack_4;
  
  *(undefined2 *)(param_1 + 1) = 0xffff;
  uStack_4 = param_1;
  CThreadSpinRWLock::LockForWrite((CThreadSpinRWLock *)&DAT_105fec20);
  FUN_102e1c80((int)&uStack_4 + 2,param_2);
  CThreadSpinRWLock::UnlockWrite((CThreadSpinRWLock *)&DAT_105fec20);
  *(undefined2 *)(param_1 + 1) = uStack_4._2_2_;
  *param_1 = 0;
  param_1[2] = 0;
  return param_1;
}



undefined4 __fastcall FUN_103532b0(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined2 *)(param_1 + 4);
  CThreadSpinRWLock::LockForRead((CThreadSpinRWLock *)&DAT_105fec20);
  uVar2 = FUN_102e11e0(uVar1);
  CThreadSpinRWLock::UnlockRead((CThreadSpinRWLock *)&DAT_105fec20);
  return uVar2;
}



void FUN_103532f0(int param_1)

{
  if (param_1 != 0) {
    FUN_102e0970(0,0);
  }
  return;
}



void __thiscall FUN_10353310(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[4] = *param_1;
    return;
  }
  if (param_1[2] < 0) {
    param_1[4] = *param_1;
    return;
  }
  param_1[1] = param_2;
  if (*param_1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2);
    *param_1 = iVar1;
    param_1[4] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_2);
  *param_1 = iVar1;
  param_1[4] = iVar1;
  return;
}



void __thiscall FUN_10353370(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[4] = *param_1;
    return;
  }
  iVar1 = *param_1;
  if (param_1[2] < 0) {
    param_1[4] = iVar1;
    return;
  }
  param_1[1] = param_2;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 8);
    *param_1 = iVar1;
    param_1[4] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 8);
  *param_1 = iVar1;
  param_1[4] = iVar1;
  return;
}



void __thiscall FUN_103533e0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[4] = *param_1;
    return;
  }
  if (-1 < param_1[2]) {
    param_1[1] = param_2;
    if (*param_1 == 0) {
      iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 << 6);
      *param_1 = iVar1;
      param_1[4] = iVar1;
      return;
    }
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_2 << 6);
    *param_1 = iVar1;
  }
  param_1[4] = *param_1;
  return;
}



void __thiscall FUN_10353440(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[4] = *param_1;
    return;
  }
  if (-1 < param_1[2]) {
    param_1[1] = param_2;
    if (*param_1 == 0) {
      iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 << 4);
      *param_1 = iVar1;
      param_1[4] = iVar1;
      return;
    }
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_2 << 4);
    *param_1 = iVar1;
  }
  param_1[4] = *param_1;
  return;
}



void __thiscall FUN_103534a0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 <= param_1[1]) {
    param_1[4] = *param_1;
    return;
  }
  iVar1 = *param_1;
  if (param_1[2] < 0) {
    param_1[4] = iVar1;
    return;
  }
  param_1[1] = param_2;
  if (iVar1 == 0) {
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 4);
    *param_1 = iVar1;
    param_1[4] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 4);
  *param_1 = iVar1;
  param_1[4] = iVar1;
  return;
}



int __thiscall FUN_10353510(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10250a40((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    iVar3 = *param_1 + param_2 * 0x10;
    FUN_102dafa0(iVar3 + 0x10,iVar3,iVar1 * 0x10);
  }
  puVar2 = (undefined4 *)(param_2 * 0x10 + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_3;
    puVar2[1] = param_3[1];
    puVar2[2] = param_3[2];
    puVar2[3] = param_3[3];
  }
  return param_2;
}



int __thiscall FUN_10353590(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1006d010((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x40;
    FUN_102dafa0(iVar2 + 0x40,iVar2,iVar1 * 0x40);
  }
  puVar3 = (undefined4 *)(param_2 * 0x40 + *param_1);
  if (puVar3 != (undefined4 *)0x0) {
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return param_2;
}



int __thiscall FUN_10353600(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10250a40((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x10;
    FUN_102dafa0(iVar2 + 0x10,iVar2,iVar1 * 0x10);
  }
  if (param_2 * 0x10 + *param_1 != 0) {
    FUN_102e09b0(param_3);
  }
  return param_2;
}



int __thiscall FUN_10353670(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1016cb60((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 4;
    FUN_102dafa0(iVar1 + 4,iVar1,iVar3 * 4);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
  }
  return param_2;
}



int __thiscall FUN_103536e0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102b4b20((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar2 = (param_1[3] - param_2) + -1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0xc;
    FUN_102dafa0(iVar1 + 0xc,iVar1,iVar2 * 0xc);
  }
  return param_2;
}



int __thiscall FUN_10353740(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10250a40((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x10;
    FUN_102dafa0(iVar2 + 0x10,iVar2,iVar1 * 0x10);
  }
  if (param_2 * 0x10 + *param_1 != 0) {
    FUN_102e0970(0,0);
  }
  return param_2;
}



int __thiscall FUN_103537b0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1016cb60((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 4;
    FUN_102dafa0(iVar1 + 4,iVar1,iVar3 * 4);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0x80000000;
  }
  return param_2;
}



bool FUN_10353820(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = param_2;
  iVar6 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_102e2ea0();
    cVar3 = *(char *)(param_1 + 0x14);
    while( true ) {
      if (cVar3 != '\0') {
        return true;
      }
      iVar6 = piVar1[3];
      if (piVar1[1] < iVar6 + 1) {
        FUN_1016cb60((iVar6 - piVar1[1]) + 1);
      }
      piVar1[3] = piVar1[3] + 1;
      iVar5 = (piVar1[3] - iVar6) + -1;
      piVar1[4] = *piVar1;
      if (0 < iVar5) {
        iVar4 = *piVar1 + iVar6 * 4;
        FUN_102dafa0(iVar4 + 4,iVar4,iVar5 * 4);
      }
      cVar3 = FUN_10386850(param_1,*piVar1 + iVar6 * 4);
      if (cVar3 == '\0') break;
      FUN_102e2ea0();
      cVar3 = *(char *)(param_1 + 0x14);
    }
    return false;
  }
  FUN_1006bf50(&param_2);
  piVar2 = param_2;
  if ((param_2 != (int *)0x0) && (FUN_103534a0(param_2), 0 < (int)piVar2)) {
    do {
      iVar5 = piVar1[3];
      if (piVar1[1] < iVar5 + 1) {
        FUN_1016cb60((iVar5 - piVar1[1]) + 1);
      }
      piVar1[3] = piVar1[3] + 1;
      iVar4 = (piVar1[3] - iVar5) + -1;
      piVar1[4] = *piVar1;
      if (0 < iVar4) {
        iVar5 = *piVar1 + iVar5 * 4;
        FUN_102dafa0(iVar5 + 4,iVar5,iVar4 * 4);
      }
      cVar3 = FUN_10386850(param_1,*piVar1 + iVar6 * 4);
      if (cVar3 == '\0') {
        return false;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)param_2);
  }
  return *(char *)(param_1 + 0x14) == '\0';
}



bool FUN_10353960(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = param_2;
  iVar6 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_102e2ea0();
    cVar3 = *(char *)(param_1 + 0x14);
    while( true ) {
      if (cVar3 != '\0') {
        return true;
      }
      iVar6 = piVar1[3];
      if (piVar1[1] < iVar6 + 1) {
        FUN_1016cb60((iVar6 - piVar1[1]) + 1);
      }
      piVar1[3] = piVar1[3] + 1;
      iVar5 = (piVar1[3] - iVar6) + -1;
      piVar1[4] = *piVar1;
      if (0 < iVar5) {
        iVar4 = *piVar1 + iVar6 * 4;
        FUN_102dafa0(iVar4 + 4,iVar4,iVar5 * 4);
      }
      cVar3 = FUN_103864f0(param_1,*piVar1 + iVar6 * 4);
      if (cVar3 == '\0') break;
      FUN_102e2ea0();
      cVar3 = *(char *)(param_1 + 0x14);
    }
    return false;
  }
  FUN_1006bf50(&param_2);
  piVar2 = param_2;
  if ((param_2 != (int *)0x0) && (FUN_103534a0(param_2), 0 < (int)piVar2)) {
    do {
      iVar5 = piVar1[3];
      if (piVar1[1] < iVar5 + 1) {
        FUN_1016cb60((iVar5 - piVar1[1]) + 1);
      }
      piVar1[3] = piVar1[3] + 1;
      iVar4 = (piVar1[3] - iVar5) + -1;
      piVar1[4] = *piVar1;
      if (0 < iVar4) {
        iVar5 = *piVar1 + iVar5 * 4;
        FUN_102dafa0(iVar5 + 4,iVar5,iVar4 * 4);
      }
      cVar3 = FUN_103864f0(param_1,*piVar1 + iVar6 * 4);
      if (cVar3 == '\0') {
        return false;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)param_2);
  }
  return *(char *)(param_1 + 0x14) == '\0';
}



bool FUN_10353aa0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = param_2;
  iVar6 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_102e2ea0();
    cVar3 = *(char *)(param_1 + 0x14);
    while( true ) {
      if (cVar3 != '\0') {
        return true;
      }
      iVar6 = piVar1[3];
      if (piVar1[1] < iVar6 + 1) {
        FUN_10026350((iVar6 - piVar1[1]) + 1);
      }
      piVar1[3] = piVar1[3] + 1;
      iVar5 = (piVar1[3] - iVar6) + -1;
      piVar1[4] = *piVar1;
      if (0 < iVar5) {
        iVar4 = *piVar1 + iVar6;
        FUN_102dafa0(iVar4 + 1,iVar4,iVar5);
      }
      cVar3 = FUN_103867e0(param_1,*piVar1 + iVar6);
      if (cVar3 == '\0') break;
      FUN_102e2ea0();
      cVar3 = *(char *)(param_1 + 0x14);
    }
    return false;
  }
  FUN_1006bf50(&param_2);
  piVar2 = param_2;
  if ((param_2 != (int *)0x0) && (FUN_10353310(param_2), 0 < (int)piVar2)) {
    do {
      iVar5 = piVar1[3];
      if (piVar1[1] < iVar5 + 1) {
        FUN_10026350((iVar5 - piVar1[1]) + 1);
      }
      piVar1[3] = piVar1[3] + 1;
      iVar4 = (piVar1[3] - iVar5) + -1;
      piVar1[4] = *piVar1;
      if (0 < iVar4) {
        iVar5 = *piVar1 + iVar5;
        FUN_102dafa0(iVar5 + 1,iVar5,iVar4);
      }
      cVar3 = FUN_103867e0(param_1,*piVar1 + iVar6);
      if (cVar3 == '\0') {
        return false;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)param_2);
  }
  return *(char *)(param_1 + 0x14) == '\0';
}



bool FUN_10353bd0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  FUN_10108bb0();
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_1006bf50(&local_4);
    if (local_4 != 0) {
      FUN_10353440(local_4);
      iVar3 = 0;
      if (0 < local_4) {
        iVar4 = 0;
        do {
          FUN_10353740(param_2[3]);
          cVar1 = FUN_10386ae0(param_1,*param_2 + iVar4);
          if (cVar1 == '\0') {
            return false;
          }
          iVar3 = iVar3 + 1;
          iVar4 = iVar4 + 0x10;
        } while (iVar3 < local_4);
      }
    }
    return *(char *)(param_1 + 0x14) == '\0';
  }
  FUN_102e2ea0();
  cVar1 = *(char *)(param_1 + 0x14);
  while( true ) {
    if (cVar1 != '\0') {
      return true;
    }
    iVar3 = param_2[3];
    if (param_2[1] < iVar3 + 1) {
      FUN_10250a40((iVar3 - param_2[1]) + 1);
    }
    param_2[3] = param_2[3] + 1;
    iVar4 = (param_2[3] - iVar3) + -1;
    param_2[4] = *param_2;
    if (0 < iVar4) {
      iVar2 = *param_2 + iVar3 * 0x10;
      FUN_102dafa0(iVar2 + 0x10,iVar2,iVar4 * 0x10);
    }
    if (*param_2 + iVar3 * 0x10 != 0) {
      FUN_102e0970(0,0);
    }
    cVar1 = FUN_10386ae0(param_1,*param_2 + iVar3 * 0x10);
    if (cVar1 == '\0') break;
    FUN_102e2ea0();
    cVar1 = *(char *)(param_1 + 0x14);
  }
  return false;
}



bool FUN_10353cf0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar2 = param_2;
  iVar7 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_1006bf50(&param_2);
    piVar3 = param_2;
    if ((param_2 != (int *)0x0) && (FUN_103534a0(param_2), 0 < (int)piVar3)) {
      do {
        FUN_103537b0(piVar2[3]);
        cVar4 = FUN_10386cb0(param_1,*piVar2 + iVar7 * 4);
        if (cVar4 == '\0') {
          return false;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)piVar3);
    }
    return *(char *)(param_1 + 0x14) == '\0';
  }
  FUN_102e2ea0();
  cVar4 = *(char *)(param_1 + 0x14);
  while( true ) {
    if (cVar4 != '\0') {
      return true;
    }
    iVar7 = piVar2[3];
    if (piVar2[1] < iVar7 + 1) {
      FUN_1016cb60((iVar7 - piVar2[1]) + 1);
    }
    piVar2[3] = piVar2[3] + 1;
    iVar5 = (piVar2[3] - iVar7) + -1;
    piVar2[4] = *piVar2;
    if (0 < iVar5) {
      iVar1 = *piVar2 + iVar7 * 4;
      FUN_102dafa0(iVar1 + 4,iVar1,iVar5 * 4);
    }
    puVar6 = (undefined4 *)(*piVar2 + iVar7 * 4);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0x80000000;
    }
    cVar4 = FUN_10386cb0(param_1,*piVar2 + iVar7 * 4);
    if (cVar4 == '\0') break;
    FUN_102e2ea0();
    cVar4 = *(char *)(param_1 + 0x14);
  }
  return false;
}



bool FUN_10353e00(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar2 = param_2;
  iVar7 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_1006bf50(&param_2);
    piVar3 = param_2;
    if ((param_2 != (int *)0x0) && (FUN_103534a0(param_2), 0 < (int)piVar3)) {
      do {
        FUN_10353670(piVar2[3]);
        cVar4 = FUN_103868a0(param_1,*piVar2 + iVar7 * 4);
        if (cVar4 == '\0') {
          return false;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)piVar3);
    }
    return *(char *)(param_1 + 0x14) == '\0';
  }
  FUN_102e2ea0();
  cVar4 = *(char *)(param_1 + 0x14);
  while( true ) {
    if (cVar4 != '\0') {
      return true;
    }
    iVar7 = piVar2[3];
    if (piVar2[1] < iVar7 + 1) {
      FUN_1016cb60((iVar7 - piVar2[1]) + 1);
    }
    piVar2[3] = piVar2[3] + 1;
    iVar5 = (piVar2[3] - iVar7) + -1;
    piVar2[4] = *piVar2;
    if (0 < iVar5) {
      iVar1 = *piVar2 + iVar7 * 4;
      FUN_102dafa0(iVar1 + 4,iVar1,iVar5 * 4);
    }
    puVar6 = (undefined4 *)(*piVar2 + iVar7 * 4);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0;
    }
    cVar4 = FUN_103868a0(param_1,*piVar2 + iVar7 * 4);
    if (cVar4 == '\0') break;
    FUN_102e2ea0();
    cVar4 = *(char *)(param_1 + 0x14);
  }
  return false;
}



bool FUN_10353f10(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = param_2;
  iVar6 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_102e2ea0();
    cVar3 = *(char *)(param_1 + 0x14);
    while( true ) {
      if (cVar3 != '\0') {
        return true;
      }
      iVar6 = piVar1[3];
      if (piVar1[1] < iVar6 + 1) {
        FUN_100374b0((iVar6 - piVar1[1]) + 1);
      }
      piVar1[3] = piVar1[3] + 1;
      iVar5 = (piVar1[3] - iVar6) + -1;
      piVar1[4] = *piVar1;
      if (0 < iVar5) {
        iVar4 = *piVar1 + iVar6 * 8;
        FUN_102dafa0(iVar4 + 8,iVar4,iVar5 * 8);
      }
      cVar3 = FUN_10386550(param_1,*piVar1 + iVar6 * 8);
      if (cVar3 == '\0') break;
      FUN_102e2ea0();
      cVar3 = *(char *)(param_1 + 0x14);
    }
    return false;
  }
  FUN_1006bf50(&param_2);
  piVar2 = param_2;
  if ((param_2 != (int *)0x0) && (FUN_10353370(param_2), 0 < (int)piVar2)) {
    do {
      iVar5 = piVar1[3];
      if (piVar1[1] < iVar5 + 1) {
        FUN_100374b0((iVar5 - piVar1[1]) + 1);
      }
      piVar1[3] = piVar1[3] + 1;
      iVar4 = (piVar1[3] - iVar5) + -1;
      piVar1[4] = *piVar1;
      if (0 < iVar4) {
        iVar5 = *piVar1 + iVar5 * 8;
        FUN_102dafa0(iVar5 + 8,iVar5,iVar4 * 8);
      }
      cVar3 = FUN_10386550(param_1,*piVar1 + iVar6 * 8);
      if (cVar3 == '\0') {
        return false;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)param_2);
  }
  return *(char *)(param_1 + 0x14) == '\0';
}



bool FUN_10354050(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar1 = param_2;
  iVar6 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_102e2ea0();
    cVar3 = *(char *)(param_1 + 0x14);
    while( true ) {
      if (cVar3 != '\0') {
        return true;
      }
      iVar6 = piVar1[3];
      if (piVar1[1] < iVar6 + 1) {
        FUN_10250a40((iVar6 - piVar1[1]) + 1);
      }
      piVar1[3] = piVar1[3] + 1;
      iVar7 = (piVar1[3] - iVar6) + -1;
      piVar1[4] = *piVar1;
      if (0 < iVar7) {
        iVar5 = *piVar1 + iVar6 * 0x10;
        FUN_102dafa0(iVar5 + 0x10,iVar5,iVar7 * 0x10);
      }
      cVar3 = FUN_103865d0(param_1,iVar6 * 0x10 + *piVar1);
      if (cVar3 == '\0') break;
      FUN_102e2ea0();
      cVar3 = *(char *)(param_1 + 0x14);
    }
    return false;
  }
  FUN_1006bf50(&param_2);
  piVar2 = param_2;
  if ((param_2 != (int *)0x0) && (FUN_10353440(param_2), 0 < (int)piVar2)) {
    iVar7 = 0;
    do {
      iVar5 = piVar1[3];
      if (piVar1[1] < iVar5 + 1) {
        FUN_10250a40((iVar5 - piVar1[1]) + 1);
      }
      piVar1[3] = piVar1[3] + 1;
      iVar4 = (piVar1[3] - iVar5) + -1;
      piVar1[4] = *piVar1;
      if (0 < iVar4) {
        iVar5 = *piVar1 + iVar5 * 0x10;
        FUN_102dafa0(iVar5 + 0x10,iVar5,iVar4 * 0x10);
      }
      cVar3 = FUN_103865d0(param_1,*piVar1 + iVar7);
      if (cVar3 == '\0') {
        return false;
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x10;
    } while (iVar6 < (int)param_2);
  }
  return *(char *)(param_1 + 0x14) == '\0';
}



bool FUN_103541a0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = param_2;
  iVar5 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_1006bf50(&param_2);
    piVar3 = param_2;
    if ((param_2 != (int *)0x0) && (FUN_100c4110(param_2), 0 < (int)piVar3)) {
      iVar6 = 0;
      do {
        FUN_103536e0(piVar2[3]);
        cVar4 = FUN_10386680(param_1,*piVar2 + iVar6);
        if (cVar4 == '\0') {
          return false;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0xc;
      } while (iVar5 < (int)piVar3);
    }
    return *(char *)(param_1 + 0x14) == '\0';
  }
  FUN_102e2ea0();
  cVar4 = *(char *)(param_1 + 0x14);
  while( true ) {
    if (cVar4 != '\0') {
      return true;
    }
    iVar5 = piVar2[3];
    if (piVar2[1] < iVar5 + 1) {
      FUN_102b4b20((iVar5 - piVar2[1]) + 1);
    }
    piVar2[3] = piVar2[3] + 1;
    iVar6 = (piVar2[3] - iVar5) + -1;
    piVar2[4] = *piVar2;
    if (0 < iVar6) {
      iVar1 = *piVar2 + iVar5 * 0xc;
      FUN_102dafa0(iVar1 + 0xc,iVar1,iVar6 * 0xc);
    }
    cVar4 = FUN_10386680(param_1,*piVar2 + iVar5 * 0xc);
    if (cVar4 == '\0') break;
    FUN_102e2ea0();
    cVar4 = *(char *)(param_1 + 0x14);
  }
  return false;
}



bool FUN_103542b0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar1 = param_2;
  iVar6 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_102e2ea0();
    cVar3 = *(char *)(param_1 + 0x14);
    while( true ) {
      if (cVar3 != '\0') {
        return true;
      }
      iVar6 = piVar1[3];
      if (piVar1[1] < iVar6 + 1) {
        FUN_10250a40((iVar6 - piVar1[1]) + 1);
      }
      piVar1[3] = piVar1[3] + 1;
      iVar7 = (piVar1[3] - iVar6) + -1;
      piVar1[4] = *piVar1;
      if (0 < iVar7) {
        iVar5 = *piVar1 + iVar6 * 0x10;
        FUN_102dafa0(iVar5 + 0x10,iVar5,iVar7 * 0x10);
      }
      cVar3 = FUN_10386720(param_1,iVar6 * 0x10 + *piVar1);
      if (cVar3 == '\0') break;
      FUN_102e2ea0();
      cVar3 = *(char *)(param_1 + 0x14);
    }
    return false;
  }
  FUN_1006bf50(&param_2);
  piVar2 = param_2;
  if ((param_2 != (int *)0x0) && (FUN_10353440(param_2), 0 < (int)piVar2)) {
    iVar7 = 0;
    do {
      iVar5 = piVar1[3];
      if (piVar1[1] < iVar5 + 1) {
        FUN_10250a40((iVar5 - piVar1[1]) + 1);
      }
      piVar1[3] = piVar1[3] + 1;
      iVar4 = (piVar1[3] - iVar5) + -1;
      piVar1[4] = *piVar1;
      if (0 < iVar4) {
        iVar5 = *piVar1 + iVar5 * 0x10;
        FUN_102dafa0(iVar5 + 0x10,iVar5,iVar4 * 0x10);
      }
      cVar3 = FUN_10386720(param_1,*piVar1 + iVar7);
      if (cVar3 == '\0') {
        return false;
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x10;
    } while (iVar6 < (int)param_2);
  }
  return *(char *)(param_1 + 0x14) == '\0';
}



bool FUN_10354400(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar1 = param_2;
  iVar6 = 0;
  param_2[3] = 0;
  if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
    FUN_102e2ea0();
    cVar3 = *(char *)(param_1 + 0x14);
    while( true ) {
      if (cVar3 != '\0') {
        return true;
      }
      iVar6 = piVar1[3];
      if (piVar1[1] < iVar6 + 1) {
        FUN_1006d010((iVar6 - piVar1[1]) + 1);
      }
      piVar1[3] = piVar1[3] + 1;
      iVar7 = (piVar1[3] - iVar6) + -1;
      piVar1[4] = *piVar1;
      if (0 < iVar7) {
        iVar5 = *piVar1 + iVar6 * 0x40;
        FUN_102dafa0(iVar5 + 0x40,iVar5,iVar7 * 0x40);
      }
      cVar3 = FUN_10386420(param_1,iVar6 * 0x40 + *piVar1);
      if (cVar3 == '\0') break;
      FUN_102e2ea0();
      cVar3 = *(char *)(param_1 + 0x14);
    }
    return false;
  }
  FUN_1006bf50(&param_2);
  piVar2 = param_2;
  if ((param_2 != (int *)0x0) && (FUN_103533e0(param_2), 0 < (int)piVar2)) {
    iVar7 = 0;
    do {
      iVar5 = piVar1[3];
      if (piVar1[1] < iVar5 + 1) {
        FUN_1006d010((iVar5 - piVar1[1]) + 1);
      }
      piVar1[3] = piVar1[3] + 1;
      iVar4 = (piVar1[3] - iVar5) + -1;
      piVar1[4] = *piVar1;
      if (0 < iVar4) {
        iVar5 = *piVar1 + iVar5 * 0x40;
        FUN_102dafa0(iVar5 + 0x40,iVar5,iVar4 * 0x40);
      }
      cVar3 = FUN_10386420(param_1,*piVar1 + iVar7);
      if (cVar3 == '\0') {
        return false;
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x40;
    } while (iVar6 < (int)param_2);
  }
  return *(char *)(param_1 + 0x14) == '\0';
}



void __fastcall FUN_10354550(int *param_1)

{
  int iVar1;
  
  FUN_10108bb0();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  iVar1 = *param_1;
  param_1[4] = iVar1;
  if (-1 < param_1[2]) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



bool FUN_103545b0(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  FUN_10108bb0();
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    FUN_1006bf50(&local_4);
    if (local_4 != 0) {
      FUN_10353440(local_4);
      iVar3 = 0;
      if (0 < local_4) {
        iVar4 = 0;
        do {
          FUN_1014b520(param_2[3]);
          cVar1 = FUN_103864a0(param_1,*param_2 + iVar4);
          if (cVar1 == '\0') {
            return false;
          }
          iVar3 = iVar3 + 1;
          iVar4 = iVar4 + 0x10;
        } while (iVar3 < local_4);
      }
    }
    return *(char *)(param_1 + 0x14) == '\0';
  }
  FUN_102e2ea0();
  cVar1 = *(char *)(param_1 + 0x14);
  while( true ) {
    if (cVar1 != '\0') {
      return true;
    }
    iVar3 = param_2[3];
    if (param_2[1] < iVar3 + 1) {
      FUN_10250a40((iVar3 - param_2[1]) + 1);
    }
    param_2[3] = param_2[3] + 1;
    iVar4 = (param_2[3] - iVar3) + -1;
    param_2[4] = *param_2;
    if (0 < iVar4) {
      iVar2 = *param_2 + iVar3 * 0x10;
      FUN_102dafa0(iVar2 + 0x10,iVar2,iVar4 * 0x10);
    }
    if (*param_2 + iVar3 * 0x10 != 0) {
      FUN_102e0a70();
    }
    cVar1 = FUN_103864a0(param_1,*param_2 + iVar3 * 0x10);
    if (cVar1 == '\0') break;
    FUN_102e2ea0();
    cVar1 = *(char *)(param_1 + 0x14);
  }
  return false;
}



void __fastcall FUN_103546d0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (iVar1 - 0xfU < 0xe) {
      switch(iVar1) {
      case 0xf:
        FUN_100918b0();
        break;
      case 0x10:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x11:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x12:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x13:
        FUN_10354550();
        *param_1 = 0;
        return;
      case 0x14:
        FUN_10354550();
        *param_1 = 0;
        return;
      case 0x15:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x16:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x17:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x18:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x19:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x1a:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x1b:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x1c:
        FUN_100918b0();
        *param_1 = 0;
        return;
      }
    }
    else {
      if (iVar1 == 5) {
        FUN_101081a0(param_1[2]);
        *param_1 = 0;
        return;
      }
      if (iVar1 == 6) {
        FUN_101081a0(param_1[2]);
        *param_1 = 0;
        return;
      }
    }
    *param_1 = 0;
  }
  return;
}



void __fastcall thunk_FUN_103546d0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (iVar1 - 0xfU < 0xe) {
      switch(iVar1) {
      case 0xf:
        FUN_100918b0();
        break;
      case 0x10:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x11:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x12:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x13:
        FUN_10354550();
        *param_1 = 0;
        return;
      case 0x14:
        FUN_10354550();
        *param_1 = 0;
        return;
      case 0x15:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x16:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x17:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x18:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x19:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x1a:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x1b:
        FUN_100918b0();
        *param_1 = 0;
        return;
      case 0x1c:
        FUN_100918b0();
        *param_1 = 0;
        return;
      }
    }
    else {
      if (iVar1 == 5) {
        FUN_101081a0(param_1[2]);
        *param_1 = 0;
        return;
      }
      if (iVar1 == 6) {
        FUN_101081a0(param_1[2]);
        *param_1 = 0;
        return;
      }
    }
    *param_1 = 0;
  }
  return;
}



void __thiscall FUN_10354860(int *param_1,int param_2)

{
  int iVar1;
  
  FUN_103546d0();
  *param_1 = param_2;
  iVar1 = FUN_103521d0(*(undefined4 *)(&DAT_10537f88 + param_2 * 4));
  param_1[2] = iVar1;
  return;
}



uint __thiscall FUN_10354890(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  FUN_103546d0();
  *param_1 = param_2;
  puVar1 = (undefined4 *)FUN_103521d0(*(undefined4 *)(&DAT_10537f88 + param_2 * 4));
  param_1[2] = (int)puVar1;
  switch(param_2) {
  case 2:
    uVar2 = FUN_10386850(param_3,puVar1);
    return uVar2;
  case 3:
    uVar2 = FUN_103864f0(param_3,puVar1);
    return uVar2;
  case 4:
    uVar2 = FUN_103867e0(param_3,puVar1);
    return uVar2;
  case 5:
    if (puVar1 != (undefined4 *)0x0) {
      FUN_102e0a70();
    }
    break;
  case 6:
    FUN_103532f0(puVar1);
    uVar2 = FUN_10386ae0(param_3,param_1[2]);
    return uVar2;
  case 7:
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x80000000;
    }
    uVar2 = FUN_10386cb0(param_3,param_1[2]);
    return uVar2;
  case 8:
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
    uVar2 = FUN_103868a0(param_3,param_1[2]);
    return uVar2;
  case 9:
    uVar2 = FUN_10386550(param_3,puVar1);
    return uVar2;
  case 10:
    uVar2 = FUN_10386680(param_3,puVar1);
    return uVar2;
  case 0xb:
    uVar2 = FUN_103865d0(param_3,puVar1);
    return uVar2;
  case 0xc:
    uVar2 = FUN_10386680(param_3,puVar1);
    return uVar2;
  case 0xd:
    uVar2 = FUN_10386720(param_3,puVar1);
    return uVar2;
  case 0xe:
    uVar2 = FUN_10386420(param_3,puVar1);
    return uVar2;
  default:
    return (uint)puVar1 & 0xffffff00;
  case 0x10:
    FUN_102dff10(puVar1);
    uVar2 = FUN_10353820(param_3,param_1[2]);
    return uVar2;
  case 0x11:
    FUN_102dff10(puVar1);
    uVar2 = FUN_10353960(param_3,param_1[2]);
    return uVar2;
  case 0x12:
    FUN_102dff10(puVar1);
    uVar2 = FUN_10353aa0(param_3,param_1[2]);
    return uVar2;
  case 0x13:
    FUN_102dff10(puVar1);
    uVar2 = FUN_103545b0(param_3,param_1[2]);
    return uVar2;
  case 0x14:
    FUN_102dff10(puVar1);
    uVar2 = FUN_10353bd0(param_3,param_1[2]);
    return uVar2;
  case 0x15:
    FUN_102dff10(puVar1);
    uVar2 = FUN_10353cf0(param_3,param_1[2]);
    return uVar2;
  case 0x16:
    FUN_102dff10(puVar1);
    uVar2 = FUN_10353e00(param_3,param_1[2]);
    return uVar2;
  case 0x17:
    FUN_102dff10(puVar1);
    uVar2 = FUN_10353f10(param_3,param_1[2]);
    return uVar2;
  case 0x18:
    FUN_102dff10(puVar1);
    uVar2 = FUN_103541a0(param_3,param_1[2]);
    return uVar2;
  case 0x19:
    FUN_102dff10(puVar1);
    uVar2 = FUN_10354050(param_3,param_1[2]);
    return uVar2;
  case 0x1a:
    FUN_102dff10(puVar1);
    uVar2 = FUN_103541a0(param_3,param_1[2]);
    return uVar2;
  case 0x1b:
    FUN_102dff10(puVar1);
    uVar2 = FUN_103542b0(param_3,param_1[2]);
    return uVar2;
  case 0x1c:
    FUN_102dff10(puVar1);
    uVar2 = FUN_10354400(param_3,param_1[2]);
    return uVar2;
  }
  uVar2 = FUN_103864a0(param_3,param_1[2]);
  return uVar2;
}



void __thiscall FUN_10354bd0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_103546d0();
  *param_1 = 5;
  iVar1 = FUN_103521d0(DAT_10537f9c);
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    FUN_102e0a70();
  }
  FUN_102e0790(param_2);
  return;
}



int __fastcall FUN_10354c10(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x10) {
    FUN_103546d0();
    *param_1 = 0x10;
    puVar1 = (undefined4 *)FUN_103521d0(DAT_10537fc8);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_10354c50(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x11) {
    FUN_103546d0();
    *param_1 = 0x11;
    puVar1 = (undefined4 *)FUN_103521d0(DAT_10537fcc);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_10354c90(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x12) {
    FUN_103546d0();
    *param_1 = 0x12;
    puVar1 = (undefined4 *)FUN_103521d0(DAT_10537fd0);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_10354cd0(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x13) {
    FUN_103546d0();
    *param_1 = 0x13;
    puVar1 = (undefined4 *)FUN_103521d0(DAT_10537fd4);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_10354d10(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x14) {
    FUN_103546d0();
    *param_1 = 0x14;
    puVar1 = (undefined4 *)FUN_103521d0(DAT_10537fd8);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_10354d50(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x15) {
    FUN_103546d0();
    *param_1 = 0x15;
    puVar1 = (undefined4 *)FUN_103521d0(DAT_10537fdc);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_10354d90(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x16) {
    FUN_103546d0();
    *param_1 = 0x16;
    puVar1 = (undefined4 *)FUN_103521d0(DAT_10537fe0);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_10354dd0(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x17) {
    FUN_103546d0();
    *param_1 = 0x17;
    puVar1 = (undefined4 *)FUN_103521d0(DAT_10537fe4);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_10354e10(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x18) {
    FUN_103546d0();
    *param_1 = 0x18;
    puVar1 = (undefined4 *)FUN_103521d0(DAT_10537fe8);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_10354e50(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x19) {
    FUN_103546d0();
    *param_1 = 0x19;
    puVar1 = (undefined4 *)FUN_103521d0(DAT_10537fec);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_10354e90(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x1a) {
    FUN_103546d0();
    *param_1 = 0x1a;
    puVar1 = (undefined4 *)FUN_103521d0(DAT_10537ff0);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_10354ed0(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x1b) {
    FUN_103546d0();
    *param_1 = 0x1b;
    puVar1 = (undefined4 *)FUN_103521d0(DAT_10537ff4);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



int __fastcall FUN_10354f10(int *param_1)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0x1c) {
    FUN_103546d0();
    *param_1 = 0x1c;
    puVar1 = (undefined4 *)FUN_103521d0(DAT_10537ff8);
    param_1[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
    }
  }
  return param_1[2];
}



char __thiscall FUN_10354f50(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined1 local_50 [16];
  undefined1 local_40 [64];
  
  iVar3 = param_2;
  if (0xd < param_2 - 0xfU) {
    return '\0';
  }
  bVar4 = *param_1 != param_2;
  if (bVar4) {
    FUN_103546d0();
    *param_1 = iVar3;
    iVar2 = FUN_103521d0(*(undefined4 *)(&DAT_10537f88 + iVar3 * 4));
    param_1[2] = iVar2;
  }
  switch(iVar3 + -0x10) {
  case 0:
    break;
  case 1:
    if (bVar4) {
      FUN_102dff10(param_1[2]);
    }
    cVar1 = FUN_103864f0(param_3,&param_2);
    if (cVar1 != '\0') {
      iVar3 = FUN_10354c50();
      FUN_101eae60(*(undefined4 *)(iVar3 + 0xc),&param_2);
    }
    return cVar1;
  case 2:
    if (bVar4) {
      FUN_102dff10(param_1[2]);
    }
    cVar1 = FUN_103867e0(param_3,&param_2);
    if (cVar1 != '\0') {
      iVar3 = FUN_10354c90();
      FUN_100bddd0(*(undefined4 *)(iVar3 + 0xc),&param_2);
    }
    return cVar1;
  case 3:
    if (bVar4) {
      FUN_102dff10(param_1[2]);
    }
    FUN_102e0a70();
    cVar1 = FUN_103864a0(param_3,local_50);
    if (cVar1 != '\0') {
      iVar3 = FUN_10354cd0();
      FUN_10106c70(*(undefined4 *)(iVar3 + 0xc),local_50);
    }
    FUN_1000d840();
    return cVar1;
  case 4:
    if (bVar4) {
      FUN_102dff10(param_1[2]);
    }
    FUN_102e0970(0,0);
    cVar1 = FUN_10386ae0(param_3,local_50);
    if (cVar1 != '\0') {
      iVar3 = FUN_10354d10();
      FUN_10353600(*(undefined4 *)(iVar3 + 0xc),local_50);
    }
    FUN_1000d840();
    return cVar1;
  case 5:
    if (bVar4) {
      FUN_102dff10(param_1[2]);
    }
    param_2 = 0x80000000;
    cVar1 = FUN_10386cb0(param_3,&param_2);
    if (cVar1 != '\0') {
      iVar3 = FUN_10354d50();
      FUN_10231af0(*(undefined4 *)(iVar3 + 0xc),&param_2);
    }
    return cVar1;
  case 6:
    if (bVar4) {
      FUN_102dff10(param_1[2]);
    }
    param_2 = 0;
    cVar1 = FUN_103868a0(param_3,&param_2);
    if (cVar1 != '\0') {
      iVar3 = FUN_10354d90();
      FUN_10231af0(*(undefined4 *)(iVar3 + 0xc),&param_2);
    }
    return cVar1;
  case 7:
    if (bVar4) {
      FUN_102dff10(param_1[2]);
    }
    cVar1 = FUN_10386550(param_3,local_50);
    if (cVar1 != '\0') {
      iVar3 = FUN_10354dd0();
      FUN_10232ad0(*(undefined4 *)(iVar3 + 0xc),local_50);
    }
    return cVar1;
  case 8:
    if (bVar4) {
      FUN_102dff10(param_1[2]);
    }
    cVar1 = FUN_10386680(param_3,local_50);
    if (cVar1 != '\0') {
      iVar3 = FUN_10354e10();
      FUN_100f9a00(*(undefined4 *)(iVar3 + 0xc),local_50);
    }
    return cVar1;
  case 9:
    if (bVar4) {
      FUN_102dff10(param_1[2]);
    }
    cVar1 = FUN_103865d0(param_3,local_50);
    if (cVar1 != '\0') {
      iVar3 = FUN_10354e50();
      FUN_10353510(*(undefined4 *)(iVar3 + 0xc),local_50);
    }
    return cVar1;
  case 10:
    if (bVar4) {
      FUN_102dff10(param_1[2]);
    }
    cVar1 = FUN_10386680(param_3,local_50);
    if (cVar1 != '\0') {
      iVar3 = FUN_10354e90();
      FUN_100f9a00(*(undefined4 *)(iVar3 + 0xc),local_50);
    }
    return cVar1;
  case 0xb:
    if (bVar4) {
      FUN_102dff10(param_1[2]);
    }
    cVar1 = FUN_10386720(param_3,local_50);
    if (cVar1 != '\0') {
      iVar3 = FUN_10354ed0();
      FUN_10263730(*(undefined4 *)(iVar3 + 0xc),local_50);
    }
    return cVar1;
  case 0xc:
    if (bVar4) {
      FUN_102dff10(param_1[2]);
    }
    cVar1 = FUN_10386420(param_3,local_40);
    if (cVar1 != '\0') {
      iVar3 = FUN_10354f10();
      FUN_10353590(*(undefined4 *)(iVar3 + 0xc),local_40);
    }
    return cVar1;
  default:
    return '\0';
  }
  if (bVar4) {
    FUN_102dff10(param_1[2]);
  }
  cVar1 = FUN_10386850(param_3,&param_2);
  if (cVar1 != '\0') {
    iVar3 = FUN_10354c10();
    FUN_10231af0(*(undefined4 *)(iVar3 + 0xc),&param_2);
  }
  return cVar1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_103553e0(int param_1,undefined4 param_2,undefined1 param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 local_1000 [2048];
  undefined1 local_800 [2044];
  undefined4 uStack_4;
  
  uStack_4 = 0x103553ea;
  FUN_102db130(local_1000,0x800,param_2,&param_3);
  FUN_102db0e0(local_800,0x800,"%s(%d) : %s\n",*(undefined4 *)(param_1 + 0x80),
               *(undefined4 *)(param_1 + 0x84),local_1000);
  Warning(&DAT_103c53c8,local_800);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x8c)) {
    do {
      sVar1 = *(short *)(param_1 + iVar3 * 2);
      if (sVar1 != -1) {
        if (iVar3 < *(int *)(param_1 + 0x88)) {
          uVar2 = FUN_102e11e0(sVar1);
          pcVar4 = "%s, ";
        }
        else {
          uVar2 = FUN_102e11e0(sVar1);
          pcVar4 = "(*%s*), ";
        }
        Warning(pcVar4,uVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x8c));
  }
  Warning(&DAT_103b6a94);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_103554c0(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0xc);
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      pcVar1 = (char *)FUN_102e2ad0(1,iVar4);
      if (pcVar1 != (char *)0x0) {
        while (iVar2 = _isspace((int)*pcVar1), iVar2 != 0) {
          if (*pcVar1 == '\n') {
            _DAT_105fed24 = _DAT_105fed24 + 1;
          }
          iVar4 = iVar4 + 1;
          if ((iVar3 <= iVar4) || (pcVar1 = (char *)FUN_102e2ad0(1,iVar4), pcVar1 == (char *)0x0))
          break;
        }
      }
      pcVar1 = (char *)FUN_102e2ad0(2,iVar4);
      if ((iVar3 <= iVar4) || (((pcVar1 == (char *)0x0 || (*pcVar1 != '/')) || (pcVar1[1] != '/'))))
      break;
      iVar4 = iVar4 + 2;
      pcVar1 = (char *)FUN_102e2ad0(1,iVar4);
      while (((pcVar1 != (char *)0x0 && (*pcVar1 != '\n')) && (iVar4 = iVar4 + 1, iVar4 < iVar3))) {
        pcVar1 = (char *)FUN_102e2ad0(1,iVar4);
      }
      _DAT_105fed24 = _DAT_105fed24 + 1;
    } while (iVar4 < iVar3);
  }
  FUN_102e2b10(1,iVar4);
  return;
}



void __thiscall FUN_10355590(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[2];
  if (iVar2 < 0) {
    return;
  }
  iVar1 = param_1[1];
  uVar3 = param_2 + iVar1;
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      iVar1 = 2;
    }
    if ((int)uVar3 <= iVar1) goto LAB_103555eb;
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 < (int)uVar3);
  }
  else {
    iVar1 = ((int)(uVar3 - 1) / iVar2 + 1) * iVar2;
  }
  if (iVar1 < (int)uVar3) {
    if ((iVar1 == 0) && (0x7fffffff < uVar3)) {
      iVar1 = -1;
    }
    else {
      do {
        iVar1 = (int)(iVar1 + uVar3) / 2;
      } while (iVar1 < (int)uVar3);
    }
  }
LAB_103555eb:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x18);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



int * __thiscall FUN_10355630(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_102e1c80(&param_2,param_2);
  if (DAT_105fed28 < 0x40) {
    *(undefined2 *)((int)&DAT_105feca0 + DAT_105fed28 * 2) = (undefined2)param_2;
  }
  if (DAT_105fed2c <= DAT_105fed28) {
    DAT_105fed2c = DAT_105fed28;
  }
  iVar1 = DAT_105fed28 + 1;
  *param_1 = DAT_105fed28;
  DAT_105fed28 = iVar1;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10355690(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_103554c0(param_1);
  if (((char)param_1[5] != '\0') || (param_1[3] == param_1[7])) {
    return 7;
  }
  iVar3 = 0;
  switch(*(undefined1 *)((*param_1 - param_1[8]) + param_1[3])) {
  case 0x22:
    uVar4 = 0;
    uVar2 = FUN_102e2870(0);
    iVar3 = FUN_102e3170(uVar2,uVar4);
    iVar3 = iVar3 + -1;
    if ((1 < iVar3) && (*(char *)((param_1[3] - param_1[8]) + *param_1 + -1 + iVar3) == '\"')) {
      uVar2 = 5;
      break;
    }
    FUN_103553e0(&DAT_105feca0,"Unexpected EOF in quoted string");
  default:
    uVar2 = 0xffffffff;
    break;
  case 0x2c:
    iVar3 = 1;
    uVar2 = 4;
    break;
  case 0x5b:
    iVar3 = 1;
    uVar2 = 2;
    break;
  case 0x5d:
    iVar3 = 1;
    uVar2 = 3;
    break;
  case 0x7b:
    iVar3 = 1;
    uVar2 = 0;
    break;
  case 0x7d:
    iVar3 = 1;
    uVar2 = 1;
  }
  FUN_102e3500((param_1[3] - param_1[8]) + *param_1,iVar3,iVar3,9);
  FUN_102e2b10(1,iVar3);
  iVar1 = 0;
  if (0 < iVar3) {
    do {
      if (*(char *)(iVar1 + *param_2) == '\n') {
        _DAT_105fed24 = _DAT_105fed24 + 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar3);
  }
  return uVar2;
}



int __thiscall FUN_10355820(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1[3];
  iVar3 = 0;
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      cVar2 = FUN_10385fa0(param_2,*param_1 + iVar4 + 4);
      if (cVar2 != '\0') {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x14;
    } while (iVar3 < iVar1);
  }
  return -1;
}



void __fastcall FUN_10355870(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_4;
  
  local_4 = param_1[8];
  if (0 < local_4) {
    iVar3 = 0;
    do {
      iVar2 = FUN_10355820(param_1[5] + iVar3 + 8);
      if (iVar2 == -1) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(*param_1 + iVar2 * 0x14);
      }
      iVar2 = *(int *)(iVar3 + param_1[5]);
      FUN_10354860(1);
      puVar1 = *(undefined4 **)(iVar2 + 8);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar4;
      }
      iVar3 = iVar3 + 0x18;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



char __thiscall
FUN_103558d0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = param_4;
  if (param_3 == -1) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*param_1 + param_3 * 0x14);
  }
  cVar1 = FUN_10352ca0(param_4);
  if (cVar1 != '\0') {
    FUN_103553e0(&DAT_105feca0,"Attribute \"%s\" was defined more than once.\n",uVar4);
    return '\0';
  }
  FUN_10352c80(1);
  iVar2 = FUN_10353040(uVar4);
  if (iVar3 != 0) {
    FUN_10352c80(0);
  }
  cVar1 = FUN_103563c0(param_2,param_5,&param_3);
  if (cVar1 != '\0') {
    if (param_3 == -1) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(*param_1 + param_3 * 0x14);
    }
    FUN_10354860(1);
    if (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) {
      **(undefined4 **)(iVar2 + 8) = uVar4;
    }
  }
  return cVar1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

undefined1 FUN_10355990(undefined4 param_1,int param_2,undefined4 *param_3)

{
  code *pcVar1;
  int iVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 auStack_54 [2];
  int aiStack_4c [2];
  int local_38 [2];
  int local_30;
  undefined1 *local_8;
  
  local_8 = (undefined1 *)*param_3;
  iVar6 = param_3[7];
  aiStack_4c[1] = 0x103559af;
  iVar2 = -(iVar6 + 0x10U & 0xfffffff0);
  if ((param_2 == 5) || (param_2 == 0x13)) {
    bVar3 = true;
    *(undefined4 *)((int)aiStack_4c + iVar2 + 4) = 0x103559f2;
    uVar5 = FUN_102e2870();
    *(undefined4 *)((int)aiStack_4c + iVar2 + 4) = uVar5;
    *(undefined4 *)((int)aiStack_4c + iVar2) = 0x103559f8;
    FUN_10386410();
    puVar8 = (undefined1 *)((int)aiStack_4c + iVar2 + 8);
    puVar7 = local_8;
  }
  else {
    *(undefined4 *)((int)aiStack_4c + iVar2 + 4) = 1;
    bVar3 = false;
    *(undefined4 *)((int)aiStack_4c + iVar2) = 0x103559c9;
    uVar5 = FUN_102e2870();
    *(undefined4 *)((int)aiStack_4c + iVar2) = uVar5;
    *(undefined4 *)((int)auStack_54 + iVar2 + 4) = 0x103559d1;
    iVar6 = FUN_102e3170();
    *(int *)((int)aiStack_4c + iVar2 + 4) = iVar6 + 1;
    *(int *)((int)aiStack_4c + iVar2) = (int)aiStack_4c + iVar2 + 8;
    *(undefined4 *)((int)auStack_54 + iVar2 + 4) = 0x103559dd;
    uVar5 = FUN_102e2870();
    *(undefined4 *)((int)auStack_54 + iVar2 + 4) = uVar5;
    *(undefined4 *)((int)auStack_54 + iVar2) = 0x103559e5;
    FUN_102e3920();
    puVar8 = (undefined1 *)((int)aiStack_4c + iVar2 + 8);
    puVar7 = (undefined1 *)((int)aiStack_4c + iVar2 + 8);
  }
  *(undefined4 *)(puVar8 + -4) = 9;
  *(int *)(puVar8 + -8) = iVar6;
  *(undefined1 **)(puVar8 + -0xc) = puVar7;
  *(undefined4 *)(puVar8 + -0x10) = 0x10355a0a;
  FUN_102e3480();
  if (param_2 < 0xf) {
    *(int **)(puVar8 + -4) = local_38;
    *(int *)(puVar8 + -8) = param_2;
    *(undefined4 *)(puVar8 + -0xc) = 0x10355a1f;
    uVar4 = FUN_10354890();
  }
  else {
    *(int **)(puVar8 + -4) = local_38;
    *(int *)(puVar8 + -8) = param_2;
    *(undefined4 *)(puVar8 + -0xc) = 0x10355a2e;
    uVar4 = FUN_10354f50();
  }
  if (bVar3) {
    *(undefined4 *)(puVar8 + -4) = 0;
    *(undefined4 *)(puVar8 + -8) = 0x10355a3d;
    FUN_10386410();
  }
  if ((-1 < local_30) && (local_38[0] != 0)) {
    iVar6 = **(int **)g_pMemAlloc_exref;
    *(int *)(puVar8 + -4) = local_38[0];
    pcVar1 = *(code **)(iVar6 + 0x14);
    *(undefined4 *)(puVar8 + -8) = 0x10355a5d;
    (*pcVar1)();
  }
  return uVar4;
}



undefined4 __thiscall
FUN_10355a70(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int local_30 [2];
  int local_28;
  
  if (param_3 == -1) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(*param_1 + param_3 * 0x14);
  }
  cVar1 = FUN_10352ca0(param_4);
  if (cVar1 != '\0') {
    FUN_103553e0(&DAT_105feca0,"Encountered duplicate attribute definition for attribute \"%s\"!",
                 param_4);
    return 0;
  }
  FUN_10352c80(1);
  uVar2 = FUN_10353040(param_4);
  if (iVar4 != 0) {
    FUN_10352c80(0);
  }
  FUN_102e3400(0,0,0);
  iVar4 = FUN_10355690(param_2,local_30);
  if (iVar4 != 2) {
    FUN_103553e0(&DAT_105feca0,"Expecting \'[\', didn\'t find it!");
    if ((-1 < local_28) && (local_30[0] != 0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_30[0]);
    }
    return 0;
  }
  if (*(char *)(param_2 + 0x14) == '\0') {
    iVar4 = 0;
    do {
      iVar3 = FUN_10355690(param_2,local_30);
      if ((iVar3 == -1) || (iVar3 == 7)) {
        pcVar5 = "Expecting \']\', didn\'t find it!";
LAB_10355c03:
        FUN_103553e0(&DAT_105feca0,pcVar5);
        FUN_1000d840();
        return 0;
      }
      if (iVar3 == 3) break;
      if (0 < iVar4) {
        if (iVar3 != 4) {
          pcVar5 = "Expecting \',\', didn\'t find it!";
          goto LAB_10355c03;
        }
        iVar3 = FUN_10355690(param_2,local_30);
      }
      if (iVar3 != 5) {
        pcVar5 = "Expecting array attribute value, didn\'t find it!";
        goto LAB_10355c03;
      }
      cVar1 = FUN_10355990(uVar2,param_5,local_30);
      if (cVar1 == '\0') {
        FUN_103553e0(&DAT_105feca0,"Error reading in array attribute \"%s\" element %d",param_4,
                     iVar4);
        FUN_1000d840();
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (*(char *)(param_2 + 0x14) == '\0');
  }
  FUN_1000d840();
  return 1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

undefined4 FUN_10355c30(undefined4 param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int aiStack_64 [2];
  int *piStack_5c;
  undefined4 uStack_58;
  int local_48 [2];
  int local_40;
  undefined1 local_18 [16];
  int *local_8;
  
  uStack_58 = (char *)0x0;
  piStack_5c = (int *)0x0;
  aiStack_64[1] = 0;
  aiStack_64[0] = 0x10355c4c;
  FUN_102e3400();
  uStack_58 = (char *)local_48;
  piStack_5c = (int *)param_1;
  aiStack_64[1] = 0x10355c5b;
  iVar3 = FUN_10355690();
  if (iVar3 == 5) {
    uStack_58 = (char *)0x10355ca2;
    uVar4 = FUN_102e2870();
    uStack_58 = (char *)0x1;
    aiStack_64[1] = 0x10355caf;
    piStack_5c = (int *)uVar4;
    iVar5 = FUN_102e3170();
    uStack_58 = (char *)0x10355cbc;
    iVar3 = -(iVar5 + 0xfU & 0xfffffff0);
    *(int *)((int)aiStack_64 + iVar3 + 0xc) = iVar5;
    *(int *)((int)aiStack_64 + iVar3 + 8) = (int)aiStack_64 + iVar3 + 0x10;
    *(undefined4 *)((int)aiStack_64 + iVar3 + 4) = uVar4;
    *(undefined4 *)((int)aiStack_64 + iVar3) = 0x10355cc9;
    FUN_102e3920();
    *(undefined4 *)((int)aiStack_64 + iVar3 + 0xc) = 0;
    *(int *)((int)aiStack_64 + iVar3 + 8) = (int)aiStack_64 + iVar3 + 0x10;
    *(undefined1 **)((int)aiStack_64 + iVar3 + 4) = local_18;
    *(undefined4 *)((int)aiStack_64 + iVar3) = 0x10355cd5;
    cVar2 = FUN_103860b0();
    if (cVar2 != '\0') {
      *(int *)((int)aiStack_64 + iVar3 + 0xc) = *local_8 + 4 + param_2 * 0x14;
      *(undefined1 **)((int)aiStack_64 + iVar3 + 8) = local_18;
      *(undefined4 *)((int)aiStack_64 + iVar3 + 4) = 0x10355d10;
      FUN_10386090();
      *(undefined1 **)((int)aiStack_64 + iVar3 + 0xc) = local_18;
      *(undefined4 *)((int)aiStack_64 + iVar3 + 8) = 0x10355d1e;
      FUN_10352a40();
      if ((-1 < local_40) && (local_48[0] != 0)) {
        iVar5 = **(int **)g_pMemAlloc_exref;
        *(int *)((int)aiStack_64 + iVar3 + 0xc) = local_48[0];
        pcVar1 = *(code **)(iVar5 + 0x14);
        *(undefined4 *)((int)aiStack_64 + iVar3 + 8) = 0x10355d3b;
        (*pcVar1)();
      }
      return 1;
    }
    uStack_58 = "Encountered invalid element ID data!";
  }
  else {
    uStack_58 = "Expecting quoted value for element ID, didn\'t find one!";
  }
  piStack_5c = &DAT_105feca0;
  aiStack_64[1] = 0x10355c6f;
  FUN_103553e0();
  if ((-1 < local_40) && (local_48[0] != 0)) {
    uStack_58 = (char *)local_48[0];
    piStack_5c = (int *)0x10355c8f;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
  }
  return 0;
}



void __fastcall FUN_10355d50(int *param_1)

{
  param_1[3] = 0;
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  param_1[4] = *param_1;
  param_1[8] = 0;
  if (-1 < param_1[7]) {
    if (param_1[5] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[5]);
      param_1[5] = 0;
    }
    param_1[6] = 0;
  }
  param_1[9] = param_1[5];
  param_1[0xd] = 0;
  if (param_1[0xc] < 0) {
    param_1[0xe] = param_1[10];
    return;
  }
  if (param_1[10] != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[10]);
    param_1[10] = 0;
  }
  param_1[0xb] = 0;
  param_1[0xe] = param_1[10];
  return;
}



void __thiscall FUN_10355de0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x14);
  iVar2 = FUN_10174f70(*(undefined4 *)(param_1 + 0x20));
  iVar2 = iVar2 * 0x18;
  *(undefined1 *)(iVar2 + 4 + *piVar1) = 1;
  *(undefined4 *)(iVar2 + *piVar1) = param_2;
  FUN_10386090(param_3,iVar2 + 8 + *piVar1);
  return;
}



void __fastcall FUN_10355e20(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int local_8;
  int local_4;
  
  local_4 = param_1[0xd];
  if (0 < local_4) {
    local_8 = 0;
    do {
      uVar6 = 0;
      piVar2 = *(int **)(local_8 + param_1[10]);
      if (*piVar2 != 0xf) {
        FUN_10354860(0xf);
        puVar3 = (undefined4 *)piVar2[2];
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          puVar3[3] = 0;
          puVar3[4] = 0;
        }
      }
      piVar2 = (int *)piVar2[2];
      iVar4 = local_8 + param_1[10];
      if (*(char *)(local_8 + 4 + param_1[10]) == '\0') {
        iVar4 = *(int *)(iVar4 + 8);
      }
      else {
        iVar4 = FUN_10355820(iVar4 + 8);
      }
      if (iVar4 != -1) {
        uVar6 = *(undefined4 *)(*param_1 + iVar4 * 0x14);
      }
      iVar4 = piVar2[3];
      if (piVar2[1] < iVar4 + 1) {
        FUN_1016cb60((iVar4 - piVar2[1]) + 1);
      }
      piVar2[3] = piVar2[3] + 1;
      iVar5 = (piVar2[3] - iVar4) + -1;
      piVar2[4] = *piVar2;
      if (0 < iVar5) {
        iVar1 = *piVar2 + iVar4 * 4;
        FUN_102dafa0(iVar1 + 4,iVar1,iVar5 * 4);
      }
      puVar3 = (undefined4 *)(*piVar2 + iVar4 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = uVar6;
      }
      local_8 = local_8 + 0x18;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}



int __thiscall FUN_10355f10(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_103521d0(0x30);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10352ec0(param_2);
  }
  iVar1 = FUN_100bdf90(param_1[3]);
  *(undefined4 *)(iVar1 * 0x14 + *param_1) = uVar2;
  FUN_10385f80(iVar1 * 0x14 + 4 + *param_1);
  return iVar1;
}



undefined4 __thiscall FUN_10355f70(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int local_250;
  undefined4 local_244;
  int local_240 [2];
  int local_238;
  undefined1 local_210 [16];
  undefined1 local_200 [256];
  undefined1 local_100 [256];
  
  if (param_3 == -1) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(*param_1 + param_3 * 0x14);
  }
  cVar3 = FUN_10352ca0(param_4);
  if (cVar3 != '\0') {
    FUN_103553e0(&DAT_105feca0,"Attribute \"%s\" was defined more than once.\n",param_4);
    return 0;
  }
  FUN_10352c80(1);
  uVar4 = FUN_10353040(param_4);
  if (iVar6 != 0) {
    FUN_10352c80(0);
  }
  FUN_102e3400(0,0,0);
  uVar5 = FUN_102e2870();
  iVar6 = FUN_10355690(param_2,local_240);
  if (iVar6 != 2) {
    FUN_103553e0(&DAT_105feca0,"Expecting \'[\', didn\'t find it!");
    if ((local_238 < 0) || (local_240[0] == 0)) {
      return 0;
    }
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_240[0]);
    return 0;
  }
  cVar3 = *(char *)(param_2 + 0x14);
  local_250 = 0;
  while (cVar3 == '\0') {
    iVar6 = FUN_10355690(param_2,local_240);
    if ((iVar6 == -1) || (iVar6 == 7)) {
      pcVar7 = "Expecting \']\', didn\'t find it!";
LAB_10356212:
      FUN_103553e0(&DAT_105feca0,pcVar7);
LAB_1035621f:
      FUN_1000d840();
      return 0;
    }
    if (iVar6 == 3) break;
    if (0 < local_250) {
      if (iVar6 != 4) {
        pcVar7 = "Expecting \',\', didn\'t find it!";
        goto LAB_10356212;
      }
      iVar6 = FUN_10355690(param_2,local_240);
    }
    if (iVar6 != 5) {
      pcVar7 = "Expecting element type, didn\'t find it!";
      goto LAB_10356212;
    }
    FUN_102e3920(uVar5,local_200,0x100);
    iVar6 = FUN_102da0e0(local_200,PTR_s_element_1053801c);
    if (iVar6 == 0) {
      iVar6 = FUN_10355690(param_2,local_240);
      if (iVar6 == 5) {
        FUN_102e3920(uVar5,local_100,0x100);
        cVar3 = FUN_103860b0(local_210,local_100,0);
        if (cVar3 != '\0') {
          piVar1 = param_1 + 10;
          iVar6 = FUN_10174f70(param_1[0xd]);
          iVar6 = iVar6 * 0x18;
          *(undefined1 *)(iVar6 + 4 + *piVar1) = 1;
          *(undefined4 *)(iVar6 + *piVar1) = uVar4;
          FUN_10386090(local_210,iVar6 + 8 + *piVar1);
          goto LAB_103561ca;
        }
        pcVar7 = "Encountered invalid element ID data!";
      }
      else {
        pcVar7 = "Expecting element reference, didn\'t find it!";
      }
      goto LAB_10356212;
    }
    cVar3 = FUN_103563c0(param_2,local_200,&local_244);
    uVar2 = local_244;
    if (cVar3 == '\0') goto LAB_1035621f;
    piVar1 = param_1 + 10;
    iVar6 = FUN_10174f70(param_1[0xd]);
    iVar6 = iVar6 * 0x18;
    *(undefined1 *)(iVar6 + 4 + *piVar1) = 0;
    *(undefined4 *)(iVar6 + *piVar1) = uVar4;
    *(undefined4 *)(iVar6 + 8 + *piVar1) = uVar2;
LAB_103561ca:
    local_250 = local_250 + 1;
    cVar3 = *(char *)(param_2 + 0x14);
  }
  FUN_1000d840();
  return 1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

undefined4 __thiscall
FUN_10356240(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iStack_64;
  undefined4 *puStack_60;
  char *pcStack_5c;
  undefined4 uStack_58;
  int local_48 [2];
  int local_40;
  undefined1 local_18 [16];
  int *local_8;
  
  uStack_58 = (int *)0x0;
  pcStack_5c = (char *)0x0;
  puStack_60 = (undefined4 *)0x0;
  iStack_64 = 0x1035625c;
  local_8 = param_1;
  FUN_102e3400();
  uStack_58 = local_48;
  pcStack_5c = (char *)param_2;
  puStack_60 = (undefined4 *)0x1035626b;
  iVar2 = FUN_10355690();
  if (iVar2 == 5) {
    if (param_3 == -1) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*param_1 + param_3 * 0x14);
    }
    uStack_58 = (int *)param_4;
    pcStack_5c = (char *)0x103562d0;
    cVar1 = FUN_10352ca0();
    if (cVar1 == '\0') {
      uStack_58 = (int *)0x1;
      pcStack_5c = (char *)0x103562e5;
      FUN_10352c80();
      uStack_58 = (int *)param_4;
      pcStack_5c = (char *)0x103562ed;
      uVar3 = FUN_10353040();
      if (iVar2 != 0) {
        uStack_58 = (int *)0x0;
        pcStack_5c = (char *)0x103562ff;
        FUN_10352c80();
      }
      if (param_5 == 1) {
        uStack_58 = (int *)0x1035632c;
        iVar4 = FUN_102e2870();
        uStack_58 = (int *)0x1;
        puStack_60 = (undefined4 *)0x10356339;
        pcStack_5c = (char *)iVar4;
        iVar5 = FUN_102e3170();
        uStack_58 = (int *)0x10356346;
        iVar2 = -(iVar5 + 0xfU & 0xfffffff0);
        *(int *)((int)local_48 + iVar2 + -0x10) = iVar5;
        *(int *)((int)local_48 + iVar2 + -0x14) = (int)local_48 + iVar2 + -0xc;
        *(int *)((int)local_48 + iVar2 + -0x18) = iVar4;
        *(undefined4 *)((int)&iStack_64 + iVar2) = 0x10356353;
        FUN_102e3920();
        if (*(char *)((int)local_48 + iVar2 + -0xc) != '\0') {
          *(undefined4 *)((int)local_48 + iVar2 + -0x10) = 0;
          *(int *)((int)local_48 + iVar2 + -0x14) = (int)local_48 + iVar2 + -0xc;
          *(undefined1 **)((int)local_48 + iVar2 + -0x18) = local_18;
          *(undefined4 *)((int)&iStack_64 + iVar2) = 0x10356364;
          cVar1 = FUN_103860b0();
          if (cVar1 == '\0') {
            *(undefined4 *)((int)local_48 + iVar2 + -0x10) = param_4;
            pcStack_5c = "Invalid format for element ID encountered for attribute \"%s\"";
            goto LAB_10356374;
          }
          *(undefined1 **)((int)local_48 + iVar2 + -0x10) = local_18;
          *(undefined4 *)((int)local_48 + iVar2 + -0x14) = uVar3;
          *(undefined4 *)((int)local_48 + iVar2 + -0x18) = 0x103563a7;
          FUN_10355de0();
        }
      }
      else {
        uStack_58 = local_48;
        pcStack_5c = (char *)param_5;
        iStack_64 = 0x10356317;
        puStack_60 = (undefined4 *)uVar3;
        cVar1 = FUN_10355990();
        if (cVar1 == '\0') {
          uStack_58 = (int *)param_4;
          pcStack_5c = "Error reading attribute \"%s\"";
LAB_10356374:
          puStack_60 = &DAT_105feca0;
          iStack_64 = 0x1035637e;
          FUN_103553e0();
          uStack_58 = (int *)0x10356389;
          FUN_1000d840();
          return 0;
        }
      }
      uStack_58 = (int *)0x103563af;
      FUN_1000d840();
      return 1;
    }
    pcStack_5c = "Encountered duplicate attribute definition for attribute \"%s\"!";
  }
  else {
    pcStack_5c = "Expecting quoted attribute value for attribute \"%s\", didn\'t find one!";
  }
  uStack_58 = (int *)param_4;
  puStack_60 = &DAT_105feca0;
  iStack_64 = 0x10356283;
  FUN_103553e0();
  if ((-1 < local_40) && (local_48[0] != 0)) {
    uStack_58 = (int *)local_48[0];
    pcStack_5c = (char *)0x103562a3;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
  }
  return 0;
}



undefined4 FUN_103563c0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int local_230 [2];
  int local_228;
  undefined1 local_200 [256];
  undefined1 local_100 [256];
  
  *param_3 = 0xffffffff;
  uVar2 = FUN_10355f10(param_2);
  FUN_10355630(param_2);
  FUN_102e3400(0,0,0);
  uVar3 = FUN_102e2870();
  iVar4 = FUN_10355690(param_1,local_230);
  if (iVar4 != 0) {
    pcVar7 = "Expecting \'{\', didn\'t find it!";
LAB_10356429:
    FUN_103553e0(&DAT_105feca0,pcVar7);
LAB_10356436:
    if ((-1 < local_228) && (local_230[0] != 0)) {
      piVar6 = *(int **)g_pMemAlloc_exref;
LAB_1035644d:
      (**(code **)(*piVar6 + 0x14))(local_230[0]);
    }
LAB_10356455:
    DAT_105fed28 = DAT_105fed28 + -1;
    return 0;
  }
  cVar1 = *(char *)(param_1 + 0x14);
  while (cVar1 == '\0') {
    iVar4 = FUN_10355690(param_1,local_230);
    if ((iVar4 == -1) || (iVar4 == 7)) {
      FUN_103553e0(&DAT_105feca0,"Expecting \'}\', didn\'t find it!");
      if ((local_228 < 0) || (local_230[0] == 0)) goto LAB_10356455;
      piVar6 = *(int **)g_pMemAlloc_exref;
      goto LAB_1035644d;
    }
    if (iVar4 == 1) break;
    if (iVar4 != 5) {
      pcVar7 = "Expecting attribute name, didn\'t find it!";
      goto LAB_10356429;
    }
    FUN_102e3920(uVar3,local_200,0x100);
    iVar4 = FUN_10355690(param_1,local_230);
    if (iVar4 != 5) {
      FUN_103553e0(&DAT_105feca0,"Expecting attribute type for attribute %s, didn\'t find it!",
                   local_200);
LAB_1035661e:
      FUN_1000d840();
      goto LAB_10356455;
    }
    FUN_102e3920(uVar3,local_100,0x100);
    iVar4 = FUN_102da170("elementid",local_100);
    if (iVar4 == 0) {
      iVar4 = FUN_102da170(&DAT_103cd854,local_200);
      if ((iVar4 != 0) || (cVar1 = FUN_10355c30(param_1,uVar2), cVar1 == '\0')) goto LAB_1035661e;
    }
    else {
      iVar4 = 0;
      do {
        iVar5 = FUN_102da170((&PTR_s_unknown_10538018)[iVar4],local_100);
        if (iVar5 == 0) {
          if (iVar4 != 0) {
            if (iVar4 == 0xf) {
              cVar1 = FUN_10355f70(param_1,uVar2,local_200);
            }
            else if (iVar4 < 0xf) {
              cVar1 = FUN_10356240(param_1,uVar2,local_200,iVar4);
            }
            else {
              cVar1 = FUN_10355a70(param_1,uVar2,local_200,iVar4);
            }
            goto LAB_1035656a;
          }
          break;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x1d);
      cVar1 = FUN_103558d0(param_1,uVar2,local_200,local_100);
LAB_1035656a:
      if (cVar1 == '\0') goto LAB_10356436;
    }
    cVar1 = *(char *)(param_1 + 0x14);
  }
  *param_3 = uVar2;
  if ((-1 < local_228) && (local_230[0] != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_230[0]);
  }
  DAT_105fed28 = DAT_105fed28 + -1;
  return 1;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

undefined1 FUN_10356670(undefined4 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 auStack_54 [2];
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  int local_38 [2];
  int local_30;
  
  uStack_48 = (char *)0x0;
  puStack_4c = (undefined4 *)0x0;
  auStack_54[1] = 0;
  *param_2 = 0xffffffff;
  auStack_54[0] = 0x10356695;
  FUN_102e3400();
  uStack_48 = (char *)local_38;
  puStack_4c = (undefined4 *)param_1;
  auStack_54[1] = 0x103566a4;
  iVar2 = FUN_10355690();
  if (iVar2 == -1) {
    if ((-1 < local_30) && (local_38[0] != 0)) {
      uStack_48 = (char *)local_38[0];
      puStack_4c = (undefined4 *)0x103566c6;
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
    }
    return 0;
  }
  if (iVar2 != 7) {
    if (iVar2 == 5) {
      uStack_48 = (char *)0x10356736;
      uVar3 = FUN_102e2870();
      uStack_48 = (char *)0x1;
      auStack_54[1] = 0x10356743;
      puStack_4c = (undefined4 *)uVar3;
      iVar4 = FUN_102e3170();
      uStack_48 = (char *)0x10356750;
      iVar2 = -(iVar4 + 0xfU & 0xfffffff0);
      *(int *)((int)auStack_54 + iVar2 + 0xc) = iVar4;
      *(int *)((int)auStack_54 + iVar2 + 8) = (int)auStack_54 + iVar2 + 0x10;
      *(undefined4 *)((int)auStack_54 + iVar2 + 4) = uVar3;
      *(undefined4 *)((int)auStack_54 + iVar2) = 0x1035675d;
      FUN_102e3920();
      *(undefined4 **)((int)auStack_54 + iVar2 + 0xc) = param_2;
      *(int *)((int)auStack_54 + iVar2 + 8) = (int)auStack_54 + iVar2 + 0x10;
      *(undefined4 *)((int)auStack_54 + iVar2 + 4) = param_1;
      *(undefined4 *)((int)auStack_54 + iVar2) = 0x1035676e;
      uVar1 = FUN_103563c0();
      *(undefined4 *)((int)auStack_54 + iVar2 + 0xc) = 0x10356778;
      FUN_1000d840();
      return uVar1;
    }
    uStack_48 = "Expecting element type name, didn\'t find it!";
    puStack_4c = &DAT_105feca0;
    auStack_54[1] = 0x10356718;
    FUN_103553e0();
    uStack_48 = (char *)0x10356723;
    FUN_1000d840();
    return 0;
  }
  if ((-1 < local_30) && (local_38[0] != 0)) {
    uStack_48 = (char *)local_38[0];
    puStack_4c = (undefined4 *)0x103566f6;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

char __thiscall FUN_10356790(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  
  puVar2 = param_4;
  *param_4 = 0;
  cVar3 = '\x01';
  _DAT_105fed20 = param_2;
  DAT_105fed2c = 0;
  _DAT_105fed24 = 1;
  param_1[0xf] = -1;
  FUN_10355d50();
  cVar1 = *(char *)(param_3 + 0x14);
  while (((cVar1 == '\0' && (cVar3 = FUN_10356670(param_3,&param_4), cVar3 != '\0')) &&
         (param_4 != (undefined4 *)0xffffffff))) {
    if (param_1[0xf] == -1) {
      param_1[0xf] = (int)param_4;
    }
    cVar1 = *(char *)(param_3 + 0x14);
  }
  FUN_10355e20();
  FUN_10355870();
  if (param_1[0xf] == -1) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(*param_1 + param_1[0xf] * 0x14);
  }
  *puVar2 = uVar4;
  FUN_10355d50();
  if (cVar3 == '\0') {
    FUN_103521c0(*puVar2);
    *puVar2 = 0;
  }
  return cVar3;
}



undefined1 FUN_10356850(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  uVar1 = FUN_10356790(param_1,param_2,param_3);
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  return uVar1;
}



float10 __fastcall FUN_103568d0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x10);
}



undefined1 * __fastcall FUN_103568e0(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(param_1 + 4);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_103b65cf;
  }
  return puVar1;
}



byte __fastcall FUN_103568f0(int param_1)

{
  return *(byte *)(param_1 + 0x5c) & 1;
}



void __thiscall FUN_10356900(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x5c) = *(byte *)(param_1 + 0x5c) ^ (*(byte *)(param_1 + 0x5c) ^ param_2) & 1;
  return;
}



void __thiscall FUN_10356910(int param_1,char param_2,undefined2 param_3,undefined4 param_4)

{
  param_1 = (uint)(param_2 == '\0') * 7 + param_1;
  *(undefined4 *)(param_1 + 0x4b) = param_4;
  *(undefined2 *)(param_1 + 0x49) = param_3;
  return;
}



void __thiscall FUN_10356940(int param_1,char param_2,undefined1 param_3)

{
  *(undefined1 *)((uint)(param_2 == '\0') * 7 + 0x48 + param_1) = param_3;
  return;
}



float10 __thiscall FUN_10356960(int param_1,int param_2,char param_3)

{
  int iVar1;
  float10 fVar2;
  
  if (param_2 == 1) {
    return (float10)0.5;
  }
  iVar1 = (uint)(param_3 == '\0') * 7;
  if (*(char *)(iVar1 + 0x48 + param_1) != '\0') {
    return (float10)*(float *)(iVar1 + param_1 + 0x4b);
  }
  fVar2 = (float10)0;
  if (*(float *)(param_1 + 0xc) != *(float *)(param_1 + 8)) {
    fVar2 = -(float10)*(float *)(param_1 + 8) /
            ((float10)*(float *)(param_1 + 0xc) - (float10)*(float *)(param_1 + 8));
  }
  return fVar2;
}



void __thiscall FUN_103569c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  *(undefined4 *)(param_1 + 0x38 + param_4 * 4) = param_3;
  *(undefined4 *)(param_1 + 0x40 + param_4 * 4) = param_2;
  return;
}



void __thiscall FUN_103569e0(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x5c) =
       *(byte *)(param_1 + 0x5c) ^ (param_2 * '\x02' ^ *(byte *)(param_1 + 0x5c)) & 2;
  return;
}



byte __fastcall FUN_10356a00(int param_1)

{
  return *(byte *)(param_1 + 0x5c) >> 1 & 1;
}



void __thiscall FUN_10356a10(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}



void __thiscall FUN_10356a20(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



undefined1 __fastcall FUN_10356a30(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}



void __thiscall FUN_10356a40(int param_1,char param_2)

{
  *(char *)(param_1 + 4) = param_2;
  if ((param_2 == '\x05') || (param_2 == '\v')) {
    *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) | 1;
    return;
  }
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0xfe;
  return;
}



void FUN_10356a70(void)

{
  FUN_102e0870();
  return;
}



void FUN_10356a80(void)

{
  FUN_102e0810();
  return;
}



void FUN_10356a90(void)

{
  FUN_102e0870();
  return;
}



void FUN_10356aa0(void)

{
  FUN_102e0810();
  return;
}



void FUN_10356ab0(int param_1)

{
  int iVar1;
  undefined1 local_400 [2];
  undefined1 auStack_3fe [1022];
  
  iVar1 = FUN_102da090(param_1);
  FUN_102e0870(param_1);
  if ((0 < iVar1) && (*(char *)(iVar1 + -1 + param_1) == ' ')) {
    FUN_102db010(local_400,param_1,0x400);
    local_400[iVar1 + -1] = 0;
    FUN_102e0790(local_400);
  }
  return;
}



void FUN_10356b20(void)

{
  FUN_102e0810();
  return;
}



void FUN_10356b30(int param_1)

{
  int iVar1;
  undefined1 local_400 [2];
  undefined1 auStack_3fe [1022];
  
  iVar1 = FUN_102da090(param_1);
  FUN_102e0870(param_1);
  if ((0 < iVar1) && (*(char *)(iVar1 + -1 + param_1) == ' ')) {
    FUN_102db010(local_400,param_1,0x400);
    local_400[iVar1 + -1] = 0;
    FUN_102e0790(local_400);
  }
  return;
}



void __thiscall FUN_10356ba0(int param_1,float param_2)

{
  *(float *)(param_1 + 0x48) = param_2;
  if ((*(float *)(param_1 + 0x4c) != -1.0) && (*(float *)(param_1 + 0x4c) < param_2)) {
    *(float *)(param_1 + 0x4c) = param_2;
    return;
  }
  return;
}



float10 __fastcall FUN_10356bd0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x48);
}



float10 __fastcall FUN_10356be0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x4c);
}



short __fastcall FUN_10356bf0(int param_1)

{
  float fVar1;
  byte bVar2;
  
  fVar1 = *(float *)(param_1 + 0x4c);
  bVar2 = -1.0 < fVar1 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
          (byte)((ushort)((ushort)(fVar1 == -1.0) << 0xe) >> 8);
  if (fVar1 == -1.0) {
    return (ushort)bVar2 << 8;
  }
  return CONCAT11(bVar2,1);
}



void __thiscall FUN_10356c20(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0x4c) != -1.0) {
    *(float *)(param_1 + 0x4c) = param_2 + *(float *)(param_1 + 0x4c);
  }
  *(float *)(param_1 + 0x48) = param_2 + *(float *)(param_1 + 0x48);
  return;
}



void __thiscall FUN_10356c50(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xb4) = param_2;
  return;
}



undefined4 __fastcall FUN_10356c60(int param_1)

{
  return *(undefined4 *)(param_1 + 0xb4);
}



void __thiscall FUN_10356c70(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xb8) = param_2;
  return;
}



undefined4 __fastcall FUN_10356c80(int param_1)

{
  return *(undefined4 *)(param_1 + 0xb8);
}



undefined4 __fastcall FUN_10356c90(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&PTR_s_unspecified_105380cc)[iVar1 * 2] == (undefined *)0x0) {
      Error("g_NameMap:  Event type at %i has NULL name string!",iVar1);
    }
    if (iVar1 != (&DAT_105380c8)[iVar1 * 2]) {
      Error("g_NameMap:  Event type at %i has wrong value (%i)!",iVar1,(&DAT_105380c8)[iVar1 * 2]);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x11);
  return param_1;
}



undefined4 FUN_10356ce0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_105380c8;
  do {
    iVar1 = FUN_102da170(param_1,puVar2[1]);
    if (iVar1 == 0) {
      return *puVar2;
    }
    puVar2 = puVar2 + 2;
  } while ((int)puVar2 < 0x10538150);
  return 0;
}



undefined4 __fastcall FUN_10356d20(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&PTR_s_cc_master_10538154)[iVar1 * 2] == (undefined *)0x0) {
      Error("g_NameMap:  CC type at %i has NULL name string!",iVar1);
    }
    if (iVar1 != (&DAT_10538150)[iVar1 * 2]) {
      Error("g_CCNameMap:  Event type at %i has wrong value (%i)!",iVar1,(&DAT_10538150)[iVar1 * 2])
      ;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return param_1;
}



undefined4 FUN_10356d70(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_10538150;
  do {
    iVar1 = FUN_102da170(param_1,puVar2[1]);
    if (iVar1 == 0) {
      return *puVar2;
    }
    puVar2 = puVar2 + 2;
  } while ((int)puVar2 < 0x10538168);
  return 0;
}



void __thiscall FUN_10356db0(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x178) =
       *(byte *)(param_1 + 0x178) ^ (*(byte *)(param_1 + 0x178) ^ param_2) & 1;
  return;
}



void __thiscall FUN_10356dd0(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x178) =
       *(byte *)(param_1 + 0x178) ^ (param_2 * '\x02' ^ *(byte *)(param_1 + 0x178)) & 2;
  return;
}



byte __fastcall FUN_10356df0(int param_1)

{
  return *(byte *)(param_1 + 0x178) >> 1 & 1;
}



void __thiscall FUN_10356e00(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x178) =
       *(byte *)(param_1 + 0x178) ^ (param_2 << 5 ^ *(byte *)(param_1 + 0x178)) & 0x20;
  return;
}



void __thiscall FUN_10356e20(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x134) = param_2;
  return;
}



void __thiscall FUN_10356e30(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x179) =
       *(byte *)(param_1 + 0x179) ^ (param_2 * '\b' ^ *(byte *)(param_1 + 0x179)) & 8;
  return;
}



void __thiscall FUN_10356e50(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x179) =
       *(byte *)(param_1 + 0x179) ^ (param_2 << 4 ^ *(byte *)(param_1 + 0x179)) & 0x10;
  return;
}



byte __fastcall FUN_10356e70(int param_1)

{
  return *(byte *)(param_1 + 0x179) >> 4 & 1;
}



void __thiscall FUN_10356e80(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x179) =
       *(byte *)(param_1 + 0x179) ^ (param_2 << 6 ^ *(byte *)(param_1 + 0x179)) & 0x40;
  return;
}



byte __fastcall FUN_10356ec0(int param_1)

{
  return *(byte *)(param_1 + 0x178) >> 2 & 1;
}



void __thiscall FUN_10356ed0(int param_1,char param_2,int param_3,int param_4)

{
  *(byte *)(param_1 + 0x178) =
       *(byte *)(param_1 + 0x178) ^ (param_2 * '\x04' ^ *(byte *)(param_1 + 0x178)) & 4;
  if (param_3 == 0) {
    FUN_102e0790(&DAT_103b65cf);
  }
  else {
    FUN_102e0870(param_3);
  }
  if (param_4 == 0) {
    FUN_102e0790(&DAT_103b65cf);
    return;
  }
  FUN_102e0870(param_4);
  return;
}



void FUN_10356f30(void)

{
  FUN_102e0810();
  return;
}



void FUN_10356f40(void)

{
  FUN_102e0810();
  return;
}



byte __fastcall FUN_10356f50(int param_1)

{
  return *(byte *)(param_1 + 0x178) >> 3 & 1;
}



void __thiscall FUN_10356f60(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x178) =
       *(byte *)(param_1 + 0x178) ^ (param_2 * '\b' ^ *(byte *)(param_1 + 0x178)) & 8;
  return;
}



byte __fastcall FUN_10356f80(int param_1)

{
  return *(byte *)(param_1 + 0x178) >> 4 & 1;
}



void __thiscall FUN_10356f90(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) | 0x10;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)(param_4,param_3,param_1);
  }
  return;
}



void __thiscall FUN_10356fc0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))(param_4,param_3,param_1);
  }
  return;
}



void __thiscall FUN_10356ff0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(param_4,param_3,param_1);
  }
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0xef;
  return;
}



void __fastcall FUN_10357020(int param_1)

{
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0xef;
  if (*(char *)(param_1 + 4) == '\f') {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x54);
  }
  return;
}



undefined4 __fastcall FUN_10357040(int param_1)

{
  return *(undefined4 *)(param_1 + 0x128);
}



int FUN_10357050(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_102da390(param_1,"playback_time");
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_102da390(param_1,"shifted_time");
  return (-(uint)(iVar1 != 0) & 0xfffffffe) + 1;
}



void __thiscall FUN_10357090(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  return;
}



void __thiscall FUN_103570a0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 300) = param_2;
  return;
}



void __thiscall FUN_103570b0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x130) = param_2;
  return;
}



void __thiscall FUN_103570c0(int param_1,uint param_2)

{
  if (0x7fffffff < param_2) {
    param_2 = 0xffffffff;
  }
  *(uint *)(param_1 + 0x54) = param_2;
  return;
}



undefined4 __fastcall FUN_103570e0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x58);
}



void __thiscall FUN_103570f0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x58) = param_2;
  return;
}



void __thiscall FUN_10357100(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 5) = param_2;
  return;
}



undefined1 __fastcall FUN_10357110(int param_1)

{
  return *(undefined1 *)(param_1 + 5);
}



void FUN_10357120(void)

{
  FUN_102e0870();
  return;
}



void FUN_10357130(void)

{
  FUN_102e06e0();
  return;
}



void __thiscall FUN_10357140(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0x7f | param_2 << 7;
  return;
}



byte __fastcall FUN_10357160(int param_1)

{
  return *(byte *)(param_1 + 0x178) >> 7;
}



void __thiscall FUN_10357170(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14c) = param_2;
  return;
}



void __thiscall FUN_10357180(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x150) = param_2;
  return;
}



void __thiscall FUN_10357190(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x154) = param_2;
  return;
}



float10 __fastcall FUN_103571a0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x154);
}



void __thiscall FUN_103571b0(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x179) =
       *(byte *)(param_1 + 0x179) ^ (param_2 * '\x02' ^ *(byte *)(param_1 + 0x179)) & 2;
  return;
}



void __thiscall FUN_103571d0(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x179) =
       *(byte *)(param_1 + 0x179) ^ (param_2 * '\x04' ^ *(byte *)(param_1 + 0x179)) & 4;
  return;
}



void __thiscall FUN_103571f0(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x179) =
       *(byte *)(param_1 + 0x179) ^ (param_2 << 5 ^ *(byte *)(param_1 + 0x179)) & 0x20;
  return;
}



void __thiscall FUN_10357210(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[2];
  if (iVar2 < 0) {
    return;
  }
  iVar1 = param_1[1];
  uVar3 = param_2 + iVar1;
  if (iVar2 == 0) {
    if (iVar1 == 0) {
      iVar1 = 4;
    }
    if ((int)uVar3 <= iVar1) goto LAB_1035726b;
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 < (int)uVar3);
  }
  else {
    iVar1 = ((int)(uVar3 - 1) / iVar2 + 1) * iVar2;
  }
  if (iVar1 < (int)uVar3) {
    if ((iVar1 == 0) && (0x7fffffff < uVar3)) {
      iVar1 = -1;
    }
    else {
      do {
        iVar1 = (int)(iVar1 + uVar3) / 2;
      } while (iVar1 < (int)uVar3);
    }
  }
LAB_1035726b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 10);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



float10 __fastcall FUN_103572a0(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    return (float10)0;
  }
  fVar1 = (float)(*(undefined4 **)(param_1 + 0x14))[0x12];
  fVar2 = (float10)(**(code **)**(undefined4 **)(param_1 + 0x14))();
  return fVar2 * (float10)*(float *)(param_1 + 0x10) + (float10)fVar1;
}



float10 __fastcall FUN_103572d0(int param_1)

{
  float fVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return (float10)0;
  }
  fVar1 = (float)(*(undefined4 **)(param_1 + 0x18))[0x12];
  fVar2 = (float10)(**(code **)**(undefined4 **)(param_1 + 0x18))();
  return fVar2 * (float10)*(float *)(param_1 + 0x10) + (float10)fVar1;
}



void __thiscall FUN_10357300(int param_1,float param_2)

{
  float fVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (puVar2 != (undefined4 *)0x0) {
    fVar1 = (float)puVar2[0x12];
    fVar3 = (float10)(**(code **)*puVar2)();
    *(float *)(param_1 + 0x10) = (float)((float10)(param_2 - fVar1) / fVar3);
  }
  return;
}



undefined4 __thiscall FUN_10357330(int param_1,int param_2)

{
  if ((*(byte *)(param_1 + 0x5c) & 2) == 0) {
    return *(undefined4 *)(param_1 + 0x40);
  }
  return *(undefined4 *)(param_1 + 0x40 + param_2 * 4);
}



void __thiscall FUN_10357350(int param_1,undefined4 param_2)

{
  *(int *)(param_1 + 0x138) = DAT_105380c0;
  DAT_105380c0 = DAT_105380c0 + 1;
  *(undefined4 *)(param_1 + 0x16c) = 0x101;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_102e0790(&DAT_103b65cf);
  FUN_102e0790(&DAT_103b65cf);
  FUN_102e0790(&DAT_103b65cf);
  FUN_102e0790(&DAT_103b65cf);
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0xf8;
  *(undefined4 *)(param_1 + 0x128) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  FUN_102e0790(&DAT_103b65cf);
  FUN_102e0790(&DAT_103b65cf);
  *(byte *)(param_1 + 0x179) = *(byte *)(param_1 + 0x179) & 0xa7;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 199;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x58) = 0;
  FUN_102e0790(&DAT_103b65cf);
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(byte *)(param_1 + 0x178) = *(byte *)(param_1 + 0x178) & 0x7f;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(byte *)(param_1 + 0x179) = *(byte *)(param_1 + 0x179) & 0xf8 | 0x20;
  return;
}



undefined * __fastcall FUN_10357480(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined1 local_100 [256];
  
  DAT_105fed30 = 0;
  if (*(int *)(param_1 + 0xb4) == 0) {
    uVar1 = FUN_102e0810();
    FUN_102db0e0(&DAT_105fed30,0x100,"global %s",uVar1);
    return &DAT_105fed30;
  }
  uVar1 = FUN_102e0810();
  if (*(byte *)(param_1 + 4) < 0x11) {
    puVar3 = (&PTR_s_unspecified_105380cc)[(uint)*(byte *)(param_1 + 4) * 2];
  }
  else {
    puVar3 = PTR_s_unspecified_105380cc;
  }
  uVar2 = FUN_102e0810();
  uVar1 = FUN_100cc3a0(uVar2,puVar3,uVar1);
  uVar1 = FUN_10001800(uVar1);
  FUN_102db0e0(&DAT_105fed30,0x100,"%s : %s : %s -- %s \"%s\"",uVar1);
  if (*(char *)(param_1 + 4) == '\x02') {
    uVar1 = FUN_102e0810();
    FUN_102db0e0(local_100,0x100," \"%s\"",uVar1);
    FUN_102da8e0(&DAT_105fed30,local_100,0x100,0xffffffff);
  }
  return &DAT_105fed30;
}



undefined4 __thiscall FUN_10357570(int param_1,undefined1 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  if (*(char *)(param_1 + 5) == '\0') {
    FUN_102e06e0();
  }
  else {
    if ((*(char *)(param_1 + 5) != '\x01') || ((*(byte *)(param_1 + 0x178) & 0x80) != 0)) {
      return 0;
    }
    FUN_102e06e0();
  }
  uVar1 = FUN_102e0810(param_3);
  FUN_102db010(param_2,uVar1);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __thiscall FUN_10357600(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  short sVar2;
  float10 fVar3;
  
  if (param_2 < 0) {
    _DAT_105fee3c = 0.0;
    if ((_DAT_105fee48 & 1) == 0) {
      _DAT_105fee48 = _DAT_105fee48 | 1;
      _DAT_105fee44 = 0;
    }
    _DAT_105fee40 = 0;
    if (param_4 == 1) {
      _DAT_105fee3c = 0.5;
    }
    else if (*(char *)(param_1 + 0x48) == '\0') {
      if (*(float *)(param_1 + 0xc) != *(float *)(param_1 + 8)) {
        _DAT_105fee3c =
             -*(float *)(param_1 + 8) / (*(float *)(param_1 + 0xc) - *(float *)(param_1 + 8));
      }
    }
    else {
      _DAT_105fee3c = *(float *)(param_1 + 0x4b);
    }
    if (param_4 != 0) {
      _DAT_105fee44 = _DAT_105fee44 & 1;
      *param_3 = 1;
      return &DAT_105fee3c;
    }
    if (*(char *)(param_1 + 0x48) == '\0') {
      sVar2 = 0;
    }
    else {
      sVar2 = *(short *)(param_1 + 0x49);
    }
    _DAT_105fee44 = _DAT_105fee44 & 1 | sVar2 * 2;
    *param_3 = 1;
    return &DAT_105fee3c;
  }
  iVar1 = param_1 + param_4 * 0x14;
  if (param_2 < *(int *)(param_1 + 0x1c + param_4 * 0x14)) {
    *param_3 = 0;
    if (param_2 < *(int *)(iVar1 + 0x1c)) {
      return (undefined *)(*(int *)(iVar1 + 0x10) + param_2 * 10);
    }
    return (undefined *)0x0;
  }
  if ((_DAT_105fee48 & 2) == 0) {
    _DAT_105fee48 = _DAT_105fee48 | 2;
    _DAT_105fee30 = 0.0;
    _DAT_105fee34 = 0.0;
    _DAT_105fee38 = 0;
  }
  fVar3 = (float10)(**(code **)**(undefined4 **)(param_1 + 0x58))();
  _DAT_105fee34 = (float)fVar3;
  if (param_4 == 1) {
    _DAT_105fee30 = 0.5;
  }
  else if (*(char *)(param_1 + 0x4f) == '\0') {
    _DAT_105fee30 = 0.0;
    if (*(float *)(param_1 + 0xc) != *(float *)(param_1 + 8)) {
      _DAT_105fee30 =
           -*(float *)(param_1 + 8) / (*(float *)(param_1 + 0xc) - *(float *)(param_1 + 8));
    }
  }
  else {
    _DAT_105fee30 = *(float *)(param_1 + 0x52);
  }
  if (param_4 != 0) {
    _DAT_105fee38 = _DAT_105fee38 & 1;
    *param_3 = 1;
    return &DAT_105fee30;
  }
  if (*(char *)(param_1 + 0x4f) == '\0') {
    sVar2 = 0;
  }
  else {
    sVar2 = *(short *)(param_1 + 0x50);
  }
  _DAT_105fee38 = sVar2 * 2 | _DAT_105fee38 & 1;
  *param_3 = 1;
  return &DAT_105fee30;
}



float10 __thiscall FUN_103577d0(int param_1,float param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  undefined4 local_74;
  int local_70;
  int local_6c;
  float local_68;
  float *local_64;
  int local_60;
  undefined1 local_5c [4];
  int local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  float local_20;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  if (param_3 == 1) {
    fVar8 = (float10)0.5;
  }
  else if (*(char *)(param_1 + 0x48) == '\0') {
    fVar8 = (float10)0;
    if (*(float *)(param_1 + 0xc) != *(float *)(param_1 + 8)) {
      fVar8 = -(float10)*(float *)(param_1 + 8) /
              ((float10)*(float *)(param_1 + 0xc) - (float10)*(float *)(param_1 + 8));
    }
  }
  else {
    fVar8 = (float10)*(float *)(param_1 + 0x4b);
  }
  local_68 = (float)fVar8;
  pfVar6 = (float *)0x0;
  if (((*(int *)(param_1 + 0x58) != 0) && (*(float *)(*(int *)(param_1 + 0x58) + 0x4c) != -1.0)) &&
     (local_6c = *(int *)(param_1 + 0x1c + param_3 * 0x14), 0 < local_6c)) {
    local_70 = local_6c / 2;
    local_64 = (float *)0x0;
    if (local_70 < 2) {
      local_70 = 1;
    }
    iVar3 = local_70;
    if (-2 < local_70) {
      while (iVar7 = iVar3, iVar3 < local_6c + 1) {
        pfVar6 = (float *)FUN_10357600(iVar3,&local_74,param_3);
        local_64 = (float *)FUN_10357600(iVar3 + 1,&local_74,param_3);
        local_70 = local_70 / 2;
        if (local_70 < 2) {
          local_70 = 1;
        }
        if (pfVar6[1] <= param_2) {
          iVar1 = local_70;
          if (param_2 <= local_64[1]) {
            if (local_64[1] == param_2) {
              iVar7 = iVar3 + 1;
              pfVar6 = (float *)FUN_10357600(iVar7,&local_74,param_3);
              local_64 = (float *)FUN_10357600(iVar3 + 2,&local_74,param_3);
            }
            break;
          }
        }
        else {
          iVar1 = -local_70;
        }
        iVar7 = iVar3 + iVar1;
        iVar3 = iVar7;
        if (iVar7 < -1) break;
      }
      if (pfVar6 == (float *)0x0) {
        return (float10)local_68;
      }
      iVar3 = iVar7 + -1;
      local_68 = (float)(iVar7 + 2);
      if (iVar3 < -1) {
        iVar3 = -1;
      }
      if (local_6c <= (int)local_68) {
        local_68 = (float)local_6c;
      }
      puVar4 = (undefined4 *)FUN_10357600(iVar3,&local_74,param_3);
      puVar5 = (undefined4 *)FUN_10357600(local_68,(int)&local_74 + 1,param_3);
      pfVar2 = local_64;
      local_2c = *puVar4;
      local_30 = puVar4[1];
      local_28 = 0;
      local_44 = *pfVar6;
      local_48 = pfVar6[1];
      local_40 = 0;
      local_50 = *local_64;
      local_54 = local_64[1];
      local_4c = 0;
      local_38 = *puVar5;
      local_3c = puVar5[1];
      local_34 = 0;
      local_74 = 0.0;
      if (0.0 < local_64[1] - pfVar6[1]) {
        local_74 = (param_2 - pfVar6[1]) / (local_64[1] - pfVar6[1]);
        if (local_74 <= 1.0) {
          if (local_74 < 0.0) {
            local_74 = 0.0;
          }
        }
        else {
          local_74 = 1.0;
        }
      }
      FUN_10115020(*(ushort *)(pfVar6 + 2) >> 1,local_5c,&local_58);
      FUN_10115020(*(ushort *)(pfVar2 + 2) >> 1,&local_60,local_5c);
      if (local_58 == 0xf) {
        fVar8 = (float10)local_44;
      }
      else if (local_60 == 0xf) {
        fVar8 = (float10)local_50;
      }
      else {
        if (local_58 == local_60) {
          FUN_101150c0(local_60,&local_30,&local_48,&local_54,&local_3c,local_74,local_24);
        }
        else {
          FUN_101150c0(local_58,&local_30,&local_48,&local_54,&local_3c,local_74,local_c);
          FUN_101150c0(local_60,&local_30,&local_48,&local_54,&local_3c,local_74,local_18);
          FUN_10019790(local_c,local_18,local_74,local_24);
        }
        fVar8 = (float10)local_20;
      }
      fVar9 = (float10)1;
      if ((fVar9 < fVar8) || (fVar9 = (float10)0, fVar8 < fVar9)) {
        return fVar9;
      }
    }
  }
  return fVar8;
}



int __thiscall FUN_10357b60(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 200)) {
    iVar4 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0xbc) + iVar4;
      if (iVar5 != 0) {
        uVar1 = FUN_102e0810();
        iVar2 = FUN_102da170(uVar1,param_2);
        if (iVar2 == 0) {
          return iVar5;
        }
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x18;
    } while (iVar3 < *(int *)(param_1 + 200));
  }
  return 0;
}



undefined4 __thiscall FUN_10357bc0(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x118) <= param_2)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x10c) + param_2 * 4);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __thiscall
FUN_10357bf0(int *param_1,undefined4 *param_2,int param_3,undefined1 *param_4)

{
  short sVar1;
  float10 fVar2;
  
  if (param_3 < 0) {
    _DAT_105fee58 = 0;
    if ((_DAT_105fee64 & 1) == 0) {
      _DAT_105fee64 = _DAT_105fee64 | 1;
      _DAT_105fee60 = 0;
    }
    _DAT_105fee5c = 0;
    if ((char)param_1[5] != '\0') {
      _DAT_105fee58 = *(undefined4 *)((int)param_1 + 0x17);
    }
    if ((char)param_1[5] == '\0') {
      sVar1 = 0;
    }
    else {
      sVar1 = *(short *)((int)param_1 + 0x15);
    }
    _DAT_105fee60 = _DAT_105fee60 & 1 | sVar1 * 2;
    *param_4 = 1;
    return &DAT_105fee58;
  }
  if (param_3 < param_1[3]) {
    *param_4 = 0;
    if (param_3 < param_1[3]) {
      return (undefined *)(*param_1 + param_3 * 10);
    }
    return (undefined *)0x0;
  }
  if ((_DAT_105fee64 & 2) == 0) {
    _DAT_105fee64 = _DAT_105fee64 | 2;
    _DAT_105fee4c = 0;
    _DAT_105fee50 = 0.0;
    _DAT_105fee54 = 0;
  }
  fVar2 = (float10)(**(code **)*param_2)();
  _DAT_105fee50 = (float)fVar2;
  if (*(char *)((int)param_1 + 0x1b) == '\0') {
    _DAT_105fee4c = 0;
  }
  else {
    _DAT_105fee4c = *(undefined4 *)((int)param_1 + 0x1e);
  }
  if (*(char *)((int)param_1 + 0x1b) == '\0') {
    sVar1 = 0;
  }
  else {
    sVar1 = (short)param_1[7];
  }
  _DAT_105fee54 = _DAT_105fee54 & 1 | sVar1 * 2;
  *param_4 = 1;
  return &DAT_105fee4c;
}



void __thiscall FUN_10357d20(undefined4 *param_1,float param_2,float param_3,char param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  fVar1 = param_2;
  if ((*(char *)(param_1 + 1) == '\x06') &&
     ((param_2 != (float)param_1[0x12] || ((float)param_1[0x13] != param_3)))) {
    param_3 = param_3 - param_2;
    param_2 = 0.0;
    if ((float)param_1[0x12] != fVar1) {
      param_2 = -(fVar1 - (float)param_1[0x12]);
    }
    if (param_4 != '\0') {
      iVar2 = param_1[0x3c];
      if (iVar2 < 1) {
        return;
      }
      iVar4 = 0;
      do {
        fVar1 = *(float *)(param_1[0x39] + 0x10 + iVar4);
        iVar3 = param_1[0x39] + iVar4;
        fVar5 = (float10)(**(code **)*param_1)();
        fVar5 = (fVar5 * (float10)fVar1 + (float10)param_2) * (float10)(1.0 / param_3);
        if (fVar5 <= (float10)1) {
          if (fVar5 < (float10)0) {
            fVar5 = (float10)0;
          }
        }
        else {
          fVar5 = (float10)1;
        }
        iVar4 = iVar4 + 0x1c;
        *(float *)(iVar3 + 0x10) = (float)fVar5;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
    }
  }
  return;
}



undefined4 __fastcall FUN_10357e00(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 local_d;
  int local_c;
  int local_8;
  
  iVar9 = *(int *)(param_1 + 0xf0);
  fVar6 = 0.0;
  fVar4 = 0.01;
  fVar3 = 1.0;
  fVar5 = 0.01;
  iVar8 = iVar9 + -1;
  local_d = 0;
  if (3 < iVar9) {
    local_8 = iVar9 + -2;
    iVar11 = iVar8 * 0x1c;
    local_c = iVar8;
    do {
      iVar8 = *(int *)(param_1 + 0xe4) + iVar11;
      if (*(float *)(*(int *)(param_1 + 0xe4) + 0x10 + iVar11) <= fVar3) {
        fVar3 = *(float *)(iVar8 + 0x10);
      }
      else {
        *(float *)(iVar8 + 0x10) = fVar3;
        fVar4 = fVar3 / (float)(local_8 + 2);
        if (0.01 < fVar4) {
          fVar4 = fVar5;
        }
        local_d = 1;
      }
      fVar1 = fVar3 - fVar4;
      if (fVar3 - fVar4 <= 0.0) {
        fVar1 = fVar6;
      }
      iVar8 = *(int *)(param_1 + 0xe4) + -0x1c + iVar11;
      if (*(float *)(*(int *)(param_1 + 0xe4) + -0xc + iVar11) <= fVar1) {
        fVar1 = *(float *)(iVar8 + 0x10);
      }
      else {
        *(float *)(iVar8 + 0x10) = fVar1;
        fVar4 = fVar1 / (float)local_c;
        if (0.01 < fVar1 / (float)local_c) {
          fVar4 = fVar5;
        }
        local_d = 1;
      }
      fVar2 = fVar1 - fVar4;
      if (fVar1 - fVar4 <= 0.0) {
        fVar2 = fVar6;
      }
      iVar10 = *(int *)(param_1 + 0xe4);
      iVar8 = iVar11 + -0x54;
      iVar9 = iVar10 + 0x1c + iVar8;
      uVar7 = (undefined2)((uint)iVar10 >> 0x10);
      if (*(float *)(iVar10 + 0x2c + iVar8) <= fVar2) {
        fVar2 = *(float *)(iVar9 + 0x10);
      }
      else {
        *(float *)(iVar9 + 0x10) = fVar2;
        fVar4 = fVar2 / (float)local_8;
        if (0.01 < fVar2 / (float)local_8) {
          fVar4 = fVar5;
        }
        local_d = 1;
      }
      fVar3 = fVar2 - fVar4;
      if (fVar2 - fVar4 <= 0.0) {
        fVar3 = fVar6;
      }
      iVar9 = *(int *)(param_1 + 0xe4) + iVar8;
      if (*(float *)(*(int *)(param_1 + 0xe4) + 0x10 + iVar8) <= fVar3) {
        fVar3 = *(float *)(iVar9 + 0x10);
      }
      else {
        *(float *)(iVar9 + 0x10) = fVar3;
        fVar4 = fVar3 / (float)(local_8 + -1);
        uVar7 = (undefined2)((uint)(local_8 + -1) >> 0x10);
        if (0.01 < fVar4) {
          fVar4 = fVar5;
        }
        local_d = 1;
      }
      fVar3 = fVar3 - fVar4;
      iVar9 = CONCAT22(uVar7,(ushort)(fVar3 < 0.0) << 8 | (ushort)NAN(fVar3) << 10 |
                             (ushort)(fVar3 == 0.0) << 0xe);
      if (fVar3 < 0.0 != 0 || (fVar3 == 0.0) != 0) {
        fVar3 = fVar6;
      }
      iVar8 = local_c + -4;
      local_8 = local_8 + -4;
      iVar11 = iVar11 + -0x70;
      local_c = iVar8;
    } while (2 < iVar8);
  }
  if (iVar8 < 0) {
    return CONCAT31((int3)((uint)iVar9 >> 8),local_d);
  }
  local_c = iVar8 + 1;
  iVar11 = iVar8 * 0x1c;
  do {
    iVar10 = *(int *)(param_1 + 0xe4) + iVar11;
    if (*(float *)(*(int *)(param_1 + 0xe4) + 0x10 + iVar11) <= fVar3) {
      fVar3 = *(float *)(iVar10 + 0x10);
    }
    else {
      *(float *)(iVar10 + 0x10) = fVar3;
      fVar4 = fVar3 / (float)local_c;
      if (0.01 < fVar3 / (float)local_c) {
        fVar4 = fVar5;
      }
      local_d = 1;
    }
    fVar3 = fVar3 - fVar4;
    iVar9 = CONCAT22((short)((uint)iVar9 >> 0x10),
                     (ushort)(fVar3 < 0.0) << 8 | (ushort)NAN(fVar3) << 10 |
                     (ushort)(fVar3 == 0.0) << 0xe);
    if (fVar3 < 0.0 != 0 || (fVar3 == 0.0) != 0) {
      fVar3 = fVar6;
    }
    local_c = local_c + -1;
    iVar8 = iVar8 + -1;
    iVar11 = iVar11 + -0x1c;
  } while (-1 < iVar8);
  return CONCAT31((int3)((uint)iVar9 >> 8),local_d);
}



int __thiscall FUN_10358060(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + (param_2 * 5 + 0x3c) * 4);
  iVar3 = 0;
  if (0 < iVar1) {
    iVar2 = *(int *)(param_1 + 0xe4 + param_2 * 0x14);
    do {
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x14) & 4) != 0)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x1c;
    } while (iVar3 < iVar1);
  }
  return 0;
}



int __thiscall FUN_103580a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + (param_2 * 5 + 0x3c) * 4);
  iVar3 = 0;
  if (0 < iVar1) {
    iVar2 = *(int *)(param_1 + 0xe4 + param_2 * 0x14);
    do {
      if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x14) & 8) != 0)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x1c;
    } while (iVar3 < iVar1);
  }
  return 0;
}



float10 __thiscall FUN_103580e0(int param_1,float param_2,int param_3)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (((iVar1 == 0) || (*(float *)(iVar1 + 0x4c) == -1.0)) || (param_2 < *(float *)(iVar1 + 0x48)))
  {
    if (param_3 == 1) {
      return (float10)0.5;
    }
    if (*(char *)(param_1 + 0x48) == '\0') {
      fVar2 = (float10)0;
      if (*(float *)(param_1 + 0xc) != *(float *)(param_1 + 8)) {
        fVar2 = -(float10)*(float *)(param_1 + 8) /
                ((float10)*(float *)(param_1 + 0xc) - (float10)*(float *)(param_1 + 8));
      }
    }
    else {
      fVar2 = (float10)*(float *)(param_1 + 0x4b);
    }
  }
  else if (param_2 <= *(float *)(iVar1 + 0x4c)) {
    fVar2 = (float10)FUN_103577d0(param_2 - *(float *)(iVar1 + 0x48),param_3);
  }
  else {
    fVar2 = (float10)FUN_10356960(param_3,0);
  }
  if ((param_3 == 0) && (*(float *)(param_1 + 0xc) != *(float *)(param_1 + 8))) {
    fVar2 = ((float10)*(float *)(param_1 + 0xc) - (float10)*(float *)(param_1 + 8)) * fVar2 +
            (float10)*(float *)(param_1 + 8);
  }
  return fVar2;
}



float10 __thiscall FUN_103581a0(int param_1,float param_2)

{
  int iVar1;
  float10 fVar2;
  
  if ((*(byte *)(param_1 + 0x5c) & 2) == 0) {
    return (float10)1;
  }
  iVar1 = *(int *)(param_1 + 0x58);
  if ((((iVar1 != 0) && (*(float *)(iVar1 + 0x4c) != -1.0)) && (*(float *)(iVar1 + 0x48) <= param_2)
      ) && (param_2 <= *(float *)(iVar1 + 0x4c))) {
    fVar2 = (float10)FUN_103577d0(param_2 - *(float *)(iVar1 + 0x48),1);
    return fVar2;
  }
  return (float10)0.5;
}



float10 __thiscall FUN_10358200(int param_1,undefined4 param_2,int param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = (float10)FUN_103580e0(param_2,0);
  fVar3 = (float10)1;
  if ((*(byte *)(param_1 + 0x5c) & 2) != 0) {
    fVar2 = (float10)FUN_103581a0(param_2);
    if (param_3 == 0) {
      if ((float10)0.5 < fVar2) {
        fVar2 = (float10)1 - fVar2;
LAB_10358251:
        return (fVar2 + fVar2) * (float10)(float)fVar1;
      }
    }
    else if ((param_3 == 1) && (fVar2 < (float10)0.5)) goto LAB_10358251;
    fVar3 = (float10)(float)fVar3;
  }
  return fVar3 * (float10)(float)fVar1;
}



void __thiscall FUN_10358290(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    fVar6 = (float10)(**(code **)**(undefined4 **)(param_1 + 0x58))();
    param_1 = param_1 + param_2 * 0x14;
    iVar5 = *(int *)(param_1 + 0x1c) + -1;
    if (-1 < iVar5) {
      iVar4 = iVar5 * 10;
      do {
        fVar1 = *(float *)(*(int *)(param_1 + 0x10) + 4 + iVar4);
        if ((fVar1 < 0.0) || ((float)fVar6 < fVar1)) {
          iVar2 = (*(int *)(param_1 + 0x1c) - iVar5) + -1;
          if (0 < iVar2) {
            iVar3 = *(int *)(param_1 + 0x10) + iVar4;
            FUN_102dafa0(iVar3,iVar3 + 10,iVar2 * 10);
          }
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
        }
        iVar5 = iVar5 + -1;
        iVar4 = iVar4 + -10;
      } while (-1 < iVar5);
    }
  }
  return;
}



float10 __thiscall FUN_10358340(int param_1,int *param_2,float param_3)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  float10 fVar12;
  float10 fVar13;
  undefined1 uStack_69;
  int local_68;
  int iStack_64;
  int iStack_60;
  undefined1 auStack_5c [4];
  int iStack_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  float fStack_20;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  local_68 = param_1;
  cVar3 = (**(code **)(*param_2 + 4))();
  if (cVar3 == '\0') {
    return (float10)0;
  }
  iStack_64 = *(int *)(param_1 + 0xc);
  if (iStack_64 < 1) {
    return (float10)1;
  }
  iVar4 = iStack_64 / 2;
  pfVar10 = (float *)0x0;
  pfVar8 = (float *)0x0;
  if (iVar4 < 2) {
    iVar4 = 1;
  }
  iVar9 = iVar4;
  if (-2 < iVar4) {
    do {
      if (iStack_64 + 1 <= iVar9) break;
      pfVar10 = (float *)FUN_10357bf0(param_2,iVar9,&uStack_69);
      pfVar8 = (float *)FUN_10357bf0(param_2,iVar9 + 1,&uStack_69);
      iVar4 = iVar4 / 2;
      if (iVar4 < 2) {
        iVar4 = 1;
      }
      if (pfVar10[1] <= param_3) {
        iVar1 = iVar4;
        if (param_3 <= pfVar8[1]) break;
      }
      else {
        iVar1 = -iVar4;
      }
      iVar9 = iVar9 + iVar1;
    } while (-2 < iVar9);
    piVar2 = param_2;
    if (pfVar10 != (float *)0x0) {
      iVar4 = iVar9 + -1;
      if (iVar4 < -1) {
        iVar4 = -1;
      }
      iVar1 = iVar9 + 2;
      if (iStack_64 <= iVar9 + 2) {
        iVar1 = iStack_64;
      }
      iStack_64 = iVar1;
      puVar5 = (undefined4 *)FUN_10357bf0(param_2,iVar4,&param_2);
      puVar6 = (undefined4 *)FUN_10357bf0(piVar2,iStack_64,(int)&param_2 + 1);
      uStack_2c = *puVar5;
      fStack_30 = (float)puVar5[1];
      uStack_28 = 0;
      fStack_38 = *pfVar10;
      fStack_3c = pfVar10[1];
      uStack_34 = 0;
      fStack_44 = *pfVar8;
      fStack_48 = pfVar8[1];
      uStack_40 = 0;
      uStack_50 = *puVar6;
      fStack_54 = (float)puVar6[1];
      uStack_4c = 0;
      if ((char)param_2 != '\0') {
        fStack_30 = fStack_3c;
      }
      if ((char)((uint)param_2 >> 8) != '\0') {
        fStack_54 = fStack_48;
      }
      param_2 = (int *)0x0;
      if (0.0 < pfVar8[1] - pfVar10[1]) {
        param_2 = (int *)((param_3 - pfVar10[1]) / (pfVar8[1] - pfVar10[1]));
        if (1.0 < (float)param_2) {
          param_2 = (int *)0x3f800000;
        }
        else if ((float)param_2 < 0.0) {
          param_2 = (int *)0x0;
        }
      }
      uVar11 = (uint)(*(ushort *)(pfVar10 + 2) >> 1);
      uVar7 = (uint)(*(ushort *)(pfVar8 + 2) >> 1);
      if (uVar11 == 0) {
        uVar11 = (**(code **)(*piVar2 + 8))();
      }
      if (uVar7 == 0) {
        uVar7 = (**(code **)(*piVar2 + 8))();
      }
      FUN_10115020(uVar11,auStack_5c,&iStack_58);
      FUN_10115020(uVar7,&iStack_60,auStack_5c);
      if (iStack_58 == 0xf) {
        fVar12 = (float10)fStack_38;
      }
      else if (iStack_60 == 0xf) {
        fVar12 = (float10)fStack_44;
      }
      else {
        if (iStack_58 == iStack_60) {
          FUN_101150c0(iStack_60,&fStack_30,&fStack_3c,&fStack_48,&fStack_54,param_2,auStack_24);
        }
        else {
          FUN_101150c0(iStack_58,&fStack_30,&fStack_3c,&fStack_48,&fStack_54,param_2,auStack_c);
          FUN_101150c0(iStack_60,&fStack_30,&fStack_3c,&fStack_48,&fStack_54,param_2,auStack_18);
          FUN_10019790(auStack_c,auStack_18,param_2,auStack_24);
        }
        fVar12 = (float10)fStack_20;
      }
      fVar13 = (float10)1;
      if ((fVar12 <= fVar13) && (fVar13 = (float10)0, fVar13 <= fVar12)) {
        return fVar12;
      }
      return fVar13;
    }
  }
  return (float10)1;
}



void __fastcall FUN_103586b0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x118);
  while (0 < iVar2) {
    puVar1 = (undefined4 *)**(int **)(param_1 + 0x10c);
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = *(int *)(param_1 + 0x118) + -1;
      if (0 < iVar2) {
        FUN_102dafa0(*(int *)(param_1 + 0x10c),*(int *)(param_1 + 0x10c) + 4,iVar2 * 4);
      }
      *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + -1;
      (**(code **)*puVar1)(1);
    }
    iVar2 = *(int *)(param_1 + 0x118);
  }
  return;
}



void __fastcall FUN_10358710(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



void __thiscall FUN_10358720(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  fVar5 = (float10)(**(code **)*param_2)();
  iVar4 = param_1[3] + -1;
  if (-1 < iVar4) {
    iVar3 = iVar4 * 10;
    do {
      iVar1 = iVar3 + *param_1;
      if ((*(float *)(iVar1 + 4) < 0.0) || ((float)fVar5 + 0.01 < *(float *)(iVar1 + 4))) {
        iVar2 = (param_1[3] - iVar4) + -1;
        if (0 < iVar2) {
          FUN_102dafa0(iVar1,iVar1 + 10,iVar2 * 10);
        }
        param_1[3] = param_1[3] + -1;
      }
      iVar4 = iVar4 + -1;
      iVar3 = iVar3 + -10;
    } while (-1 < iVar4);
  }
  return;
}



void __fastcall FUN_103587c0(int param_1)

{
  *(undefined4 *)(param_1 + 0x164) = 0;
  return;
}



int __thiscall FUN_103587d0(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10357210((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 10;
    FUN_102dafa0(iVar1 + 10,iVar1,iVar3 * 10);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 10);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_3;
    puVar2[1] = param_3[1];
    *(undefined2 *)(puVar2 + 2) = *(undefined2 *)(param_3 + 2);
  }
  return param_2;
}



int __thiscall FUN_10358850(int param_1,int param_2)

{
  byte bVar1;
  
  FUN_102e0a70();
  FUN_102e0850(param_2);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(byte *)(param_1 + 0x14) =
       *(byte *)(param_1 + 0x14) ^ (*(byte *)(param_1 + 0x14) ^ *(byte *)(param_2 + 0x14)) & 1;
  bVar1 = (*(byte *)(param_2 + 0x14) ^ *(byte *)(param_1 + 0x14)) & 2 ^ *(byte *)(param_1 + 0x14);
  *(byte *)(param_1 + 0x14) = bVar1;
  bVar1 = (*(byte *)(param_2 + 0x14) ^ bVar1) & 4 ^ bVar1;
  *(byte *)(param_1 + 0x14) = bVar1;
  *(byte *)(param_1 + 0x14) = (*(byte *)(param_2 + 0x14) ^ bVar1) & 8 ^ bVar1;
  return param_1;
}



void __thiscall FUN_103588b0(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int local_20;
  
  param_1 = param_1 + param_2 * 0x14;
  iVar8 = *(int *)(param_1 + 0x1c);
  if (0 < iVar8) {
    iVar10 = 0;
    local_20 = 1;
    do {
      if (local_20 < iVar8) {
        iVar8 = iVar10;
        param_2 = local_20;
        do {
          iVar11 = iVar8 + 10;
          iVar3 = *(int *)(param_1 + 0x10);
          uVar1 = *(undefined2 *)(iVar10 + 8 + iVar3);
          fVar4 = *(float *)(iVar10 + 4 + iVar3);
          uVar5 = *(undefined4 *)(iVar10 + iVar3);
          fVar6 = *(float *)(iVar8 + 0xe + iVar3);
          uVar2 = *(undefined2 *)(iVar8 + 0x12 + iVar3);
          if (fVar6 < fVar4) {
            *(undefined4 *)(iVar10 + iVar3) = *(undefined4 *)(iVar11 + iVar3);
            *(float *)(iVar10 + 4 + iVar3) = fVar6;
            *(undefined2 *)(iVar10 + 8 + iVar3) = uVar2;
            puVar9 = (undefined4 *)(*(int *)(param_1 + 0x10) + iVar11);
            *puVar9 = uVar5;
            puVar9[1] = fVar4;
            *(undefined2 *)(puVar9 + 2) = uVar1;
          }
          param_2 = param_2 + 1;
          iVar8 = iVar11;
        } while (param_2 < *(int *)(param_1 + 0x1c));
      }
      iVar8 = *(int *)(param_1 + 0x1c);
      iVar10 = iVar10 + 10;
      bVar7 = local_20 < iVar8;
      local_20 = local_20 + 1;
    } while (bVar7);
  }
  FUN_10358290(0);
  FUN_10358290(1);
  return;
}



float10 __thiscall FUN_103589b0(int param_1,float param_2)

{
  float10 fVar1;
  float local_4;
  
  local_4 = 1.0;
  if (*(int *)(param_1 + 0x128) != 0) {
    fVar1 = (float10)FUN_10358340(*(int *)(param_1 + 0x128),param_2);
    local_4 = (float)fVar1;
  }
  fVar1 = (float10)FUN_10358340(param_1,param_2 - *(float *)(param_1 + 0x48));
  return fVar1 * (float10)local_4;
}



void __fastcall FUN_10358a00(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x118);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 0x118))) &&
         (*(int *)(*(int *)(param_1 + 0x10c) + iVar2 * 4) != 0)) {
        FUN_103588b0(0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}



void __fastcall FUN_10358a40(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int local_20;
  int local_1c;
  
  iVar8 = param_1[3];
  if (0 < iVar8) {
    iVar10 = 0;
    local_1c = 1;
    do {
      if (local_1c < iVar8) {
        iVar8 = iVar10;
        local_20 = local_1c;
        do {
          iVar11 = iVar8 + 10;
          iVar3 = *param_1;
          uVar1 = *(undefined2 *)(iVar10 + 8 + iVar3);
          fVar4 = *(float *)(iVar10 + 4 + iVar3);
          uVar5 = *(undefined4 *)(iVar10 + iVar3);
          fVar6 = *(float *)(iVar8 + 0xe + iVar3);
          uVar2 = *(undefined2 *)(iVar8 + 0x12 + iVar3);
          if (fVar6 < fVar4) {
            *(undefined4 *)(iVar10 + iVar3) = *(undefined4 *)(iVar11 + iVar3);
            *(float *)(iVar10 + 4 + iVar3) = fVar6;
            *(undefined2 *)(iVar10 + 8 + iVar3) = uVar2;
            puVar9 = (undefined4 *)(*param_1 + iVar11);
            *puVar9 = uVar5;
            puVar9[1] = fVar4;
            *(undefined2 *)(puVar9 + 2) = uVar1;
          }
          local_20 = local_20 + 1;
          iVar8 = iVar11;
        } while (local_20 < param_1[3]);
      }
      iVar8 = param_1[3];
      iVar10 = iVar10 + 10;
      bVar7 = local_1c < iVar8;
      local_1c = local_1c + 1;
    } while (bVar7);
  }
  FUN_10358720();
  return;
}



void __thiscall FUN_10358b10(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_104ca678;
  puVar1 = param_1 + 4;
  iVar2 = 1;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)((int)param_1 + 0x4b) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x49) = 0;
  *(undefined4 *)((int)param_1 + 0x52) = 0;
  *(undefined1 *)((int)param_1 + 0x4f) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  param_1[2] = 0;
  *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) & 0xf8;
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[0x16] = param_2;
  param_1[0xf] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  param_1[0x11] = 0xffffffff;
  param_1[0x10] = 0xffffffff;
  return;
}



void __fastcall FUN_10358b80(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  
  *param_1 = &PTR_FUN_104ca678;
  FUN_10046ec0(param_1[1]);
  piVar3 = param_1 + 4;
  iVar1 = 2;
  do {
    iVar2 = iVar1;
    piVar3[3] = 0;
    if (-1 < piVar3[2]) {
      if (*piVar3 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar3);
        *piVar3 = 0;
      }
      piVar3[1] = 0;
    }
    piVar3[4] = *piVar3;
    piVar3 = piVar3 + 5;
    iVar1 = iVar2 + -1;
  } while (iVar2 + -1 != 0);
  piVar3 = param_1 + 0xe;
  do {
    piVar4 = piVar3 + -5;
    piVar3[-2] = 0;
    if (-1 < piVar3[-3]) {
      if (*piVar4 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar4);
        *piVar4 = 0;
      }
      piVar3[-4] = 0;
    }
    iVar1 = *piVar4;
    piVar3[-1] = iVar1;
    if (-1 < piVar3[-3]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar4 = 0;
      }
      piVar3[-4] = 0;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar4;
  } while (-1 < iVar2);
  return;
}



int __thiscall FUN_10358c40(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  local_8 = param_2;
  local_c = param_3;
  local_4 = 0;
  iVar1 = FUN_103587d0(*(undefined4 *)(param_1 + 0x1c + param_4 * 0x14),&local_c);
  return *(int *)(param_1 + 0x10 + param_4 * 0x14) + iVar1 * 10;
}



void __thiscall FUN_10358c90(int param_1,float param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x4c);
  *(float *)(param_1 + 0x4c) = param_2;
  if (param_2 != -1.0) {
    if (param_2 < *(float *)(param_1 + 0x48)) {
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
    }
    if (param_2 != fVar1) {
      FUN_10358a00();
      return;
    }
  }
  return;
}



int __thiscall FUN_10358ce0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_4;
  
  local_4 = param_1;
  iVar1 = FUN_10001090(0x60);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_10358b10(param_1);
  }
  local_4 = iVar1;
  FUN_10046ec0(*(undefined4 *)(iVar1 + 4));
  iVar2 = FUN_102da090(param_2);
  uVar3 = FUN_10001090(iVar2 + 1);
  *(undefined4 *)(iVar1 + 4) = uVar3;
  FUN_102db010(uVar3,param_2,iVar2 + 1);
  FUN_10231af0(*(undefined4 *)(param_1 + 0x118),&local_4);
  return iVar1;
}



int __thiscall FUN_10358d60(int *param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  ushort local_4;
  
  local_8 = param_2;
  local_c = param_3;
  local_4 = (ushort)(param_4 & 1);
  iVar1 = FUN_103587d0(param_1[3],&local_c);
  return *param_1 + iVar1 * 10;
}



void __thiscall FUN_10358db0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x164);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(param_1 + 0x158);
    while (*piVar3 != param_2) {
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      if (iVar1 <= iVar2) {
        FUN_10231af0(iVar1,&param_2);
        return;
      }
    }
    if (iVar2 != -1) {
      return;
    }
  }
  FUN_10231af0(iVar1,&param_2);
  return;
}



undefined4 __thiscall FUN_10358e10(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 local_14;
  uint local_10;
  float local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  piVar1 = param_2;
  uVar3 = FUN_102dff30();
  uVar3 = uVar3 & 0xff;
  if (uVar3 == 0) {
    return 1;
  }
  local_4 = 0;
  do {
    if ((*(byte *)((int)piVar1 + 0x15) & 1) == 0) {
      cVar2 = FUN_102e2a00(4);
      if (cVar2 == '\0') {
        local_14 = 0;
      }
      else {
        local_14 = *(undefined4 *)((piVar1[3] - piVar1[8]) + *piVar1);
        if ((*(byte *)(piVar1 + 0xb) & 1) != 0) {
          FUN_1015c780(&local_14,&local_14,1);
        }
        piVar1[3] = piVar1[3] + 4;
      }
    }
    else {
      local_14 = 0;
      FUN_102e3d70(piVar1,&DAT_103c6998,&local_14);
    }
    if ((*(byte *)((int)piVar1 + 0x15) & 1) == 0) {
      cVar2 = FUN_102e2a00(1);
      if (cVar2 == '\0') {
        param_2 = (int *)((uint)param_2._1_3_ << 8);
      }
      else {
        param_2 = (int *)CONCAT31(param_2._1_3_,
                                  *(undefined1 *)((*piVar1 - piVar1[8]) + -1 + piVar1[3] + 1));
        piVar1[3] = piVar1[3] + 1;
      }
    }
    else {
      param_2 = (int *)((uint)param_2 & 0xffffff00);
      FUN_102e3d70(piVar1,&DAT_104805b4,&param_2);
    }
    local_10 = (uint)param_2 & 0xff;
    local_8 = local_14;
    local_c = (float)local_10 * 0.003921569;
    FUN_103587d0(*(undefined4 *)(param_1 + 0xc),&local_c);
    uVar3 = uVar3 - 1;
  } while (uVar3 != 0);
  return 1;
}



undefined4 FUN_10358f40(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined1 *puVar8;
  int *piVar9;
  byte bStack_157;
  byte bStack_156;
  byte bStack_155;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  uint uStack_140;
  uint uStack_13c;
  uint uStack_138;
  uint local_134;
  uint uStack_130;
  int iStack_12c;
  int local_128;
  uint uStack_124;
  uint local_120;
  float fStack_118;
  undefined4 uStack_114;
  undefined2 uStack_110;
  float fStack_10c;
  undefined4 uStack_108;
  undefined2 uStack_104;
  undefined1 local_100 [256];
  
  local_120 = FUN_102dff30();
  local_120 = local_120 & 0xff;
  local_128 = 0;
  iVar2 = 0;
  if (local_120 != 0) {
    do {
      if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
        cVar1 = FUN_102e2a00(2);
        if (cVar1 == '\0') {
          local_134 = 0;
        }
        else if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
          local_134 = (uint)*(ushort *)((param_1[3] - param_1[8]) + *param_1);
          param_1[3] = param_1[3] + 2;
        }
        else {
          FUN_1015c820(&local_134,(param_1[3] - param_1[8]) + *param_1,1);
          param_1[3] = param_1[3] + 2;
        }
      }
      else {
        local_134 = 0;
        FUN_102e3d70(param_1,&DAT_103c6ab4,&local_134);
      }
      (**(code **)(*param_2 + 4))(local_134,local_100,0x100);
      iVar2 = FUN_10358ce0(local_100);
      iStack_12c = iVar2;
      if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
        cVar1 = FUN_102e2a00(1);
        if (cVar1 == '\0') {
          bStack_156 = 0;
        }
        else {
          bStack_156 = *(byte *)((*param_1 - param_1[8]) + -1 + param_1[3] + 1);
          param_1[3] = param_1[3] + 1;
        }
      }
      else {
        bStack_156 = 0;
        FUN_102e3d70(param_1,&DAT_104805b4,&bStack_156);
      }
      *(byte *)(iVar2 + 0x5c) =
           (bStack_156 >> 1 & 1) * '\x02' | bStack_156 & 1 | *(byte *)(iVar2 + 0x5c) & 0xfc;
      if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
        cVar1 = FUN_102e2a00(4);
        if (cVar1 == '\0') {
          uStack_148 = 0;
        }
        else {
          uStack_148 = *(undefined4 *)((param_1[3] - param_1[8]) + *param_1);
          if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
            FUN_1015c780(&uStack_148,&uStack_148,1);
          }
          param_1[3] = param_1[3] + 4;
        }
      }
      else {
        uStack_148 = 0;
        FUN_102e3d70(param_1,&DAT_103c6998,&uStack_148);
      }
      *(undefined4 *)(iVar2 + 8) = uStack_148;
      if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
        cVar1 = FUN_102e2a00(4);
        if (cVar1 == '\0') {
          uStack_150 = 0;
        }
        else {
          uStack_150 = *(undefined4 *)((param_1[3] - param_1[8]) + *param_1);
          if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
            FUN_1015c780(&uStack_150,&uStack_150,1);
          }
          param_1[3] = param_1[3] + 4;
        }
      }
      else {
        uStack_150 = 0;
        FUN_102e3d70(param_1,&DAT_103c6998,&uStack_150);
      }
      *(undefined4 *)(iVar2 + 0xc) = uStack_150;
      if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
        cVar1 = FUN_102e2a00(2);
        if (cVar1 == '\0') {
          uStack_138 = 0;
        }
        else if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
          uStack_138 = (uint)*(ushort *)((param_1[3] - param_1[8]) + *param_1);
          param_1[3] = param_1[3] + 2;
        }
        else {
          FUN_1015c820(&uStack_138,(param_1[3] - param_1[8]) + *param_1,1);
          param_1[3] = param_1[3] + 2;
        }
      }
      else {
        uStack_138 = 0;
        FUN_102e3d70(param_1,&DAT_103c6ab4,&uStack_138);
      }
      iVar2 = iStack_12c;
      iVar3 = (int)(short)uStack_138;
      if (0 < iVar3) {
        uStack_110 = 0;
        piVar9 = (int *)(iStack_12c + 0x10);
        do {
          if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
            cVar1 = FUN_102e2a00(4);
            if (cVar1 == '\0') {
              uStack_14c = 0;
            }
            else {
              uStack_14c = *(undefined4 *)((param_1[3] - param_1[8]) + *param_1);
              if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
                FUN_1015c780(&uStack_14c,&uStack_14c,1);
              }
              param_1[3] = param_1[3] + 4;
            }
          }
          else {
            uStack_14c = 0;
            FUN_102e3d70(param_1,&DAT_103c6998,&uStack_14c);
          }
          if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
            cVar1 = FUN_102e2a00(1);
            if (cVar1 == '\0') {
              bStack_157 = 0;
            }
            else {
              bStack_157 = *(byte *)((*param_1 - param_1[8]) + -1 + param_1[3] + 1);
              param_1[3] = param_1[3] + 1;
            }
          }
          else {
            bStack_157 = 0;
            FUN_102e3d70(param_1,&DAT_104805b4,&bStack_157);
          }
          uStack_130 = (uint)bStack_157;
          uStack_114 = uStack_14c;
          fStack_118 = (float)uStack_130 * 0.003921569;
          iVar4 = FUN_103587d0(*(undefined4 *)(iVar2 + 0x1c),&fStack_118);
          iVar4 = *piVar9 + iVar4 * 10;
          if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
            cVar1 = FUN_102e2a00(2);
            if (cVar1 == '\0') {
              uStack_140 = 0;
            }
            else if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
              uStack_140 = (uint)*(ushort *)((param_1[3] - param_1[8]) + *param_1);
              param_1[3] = param_1[3] + 2;
            }
            else {
              FUN_1015c820(&uStack_140,(param_1[3] - param_1[8]) + *param_1,1);
              param_1[3] = param_1[3] + 2;
            }
          }
          else {
            uStack_140 = 0;
            FUN_102e3d70(param_1,&DAT_104805b4,&uStack_140);
          }
          iVar3 = iVar3 + -1;
          *(ushort *)(iVar4 + 8) = (short)uStack_140 * 2 | *(byte *)(iVar4 + 8) & 1;
        } while (iVar3 != 0);
      }
      if ((*(byte *)(iStack_12c + 0x5c) & 2) != 0) {
        if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
          cVar1 = FUN_102e2a00(2);
          if (cVar1 == '\0') {
            uStack_13c = 0;
          }
          else if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
            uStack_13c = (uint)*(ushort *)((param_1[3] - param_1[8]) + *param_1);
            param_1[3] = param_1[3] + 2;
          }
          else {
            FUN_1015c820(&uStack_13c,(param_1[3] - param_1[8]) + *param_1,1);
            param_1[3] = param_1[3] + 2;
          }
        }
        else {
          uStack_13c = 0;
          FUN_102e3d70(param_1,&DAT_104805b4,&uStack_13c);
        }
        iVar2 = iStack_12c;
        uVar5 = uStack_13c & 0xffff;
        if (uVar5 != 0) {
          uStack_104 = 0;
          piVar9 = (int *)(iStack_12c + 0x24);
          do {
            if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
              cVar1 = FUN_102e2a00(4);
              if (cVar1 == '\0') {
                uStack_144 = 0;
              }
              else {
                uStack_144 = *(undefined4 *)((param_1[3] - param_1[8]) + *param_1);
                if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
                  FUN_1015c780(&uStack_144,&uStack_144,1);
                }
                param_1[3] = param_1[3] + 4;
              }
            }
            else {
              uStack_144 = 0;
              FUN_102e3d70(param_1,&DAT_103c6998,&uStack_144);
            }
            if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
              cVar1 = FUN_102e2a00(1);
              if (cVar1 == '\0') {
                bStack_155 = 0;
              }
              else {
                bStack_155 = *(byte *)((*param_1 - param_1[8]) + -1 + param_1[3] + 1);
                param_1[3] = param_1[3] + 1;
              }
            }
            else {
              bStack_155 = 0;
              FUN_102e3d70(param_1,&DAT_104805b4,&bStack_155);
            }
            uStack_130 = (uint)bStack_155;
            uStack_108 = uStack_144;
            fStack_10c = (float)uStack_130 * 0.003921569;
            iVar3 = FUN_103587d0(*(undefined4 *)(iVar2 + 0x30),&fStack_10c);
            iVar3 = *piVar9 + iVar3 * 10;
            if ((*(byte *)((int)param_1 + 0x15) & 1) == 0) {
              cVar1 = FUN_102e2a00(2);
              if (cVar1 == '\0') {
                uStack_154 = 0;
              }
              else if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
                uStack_154 = (uint)*(ushort *)((param_1[3] - param_1[8]) + *param_1);
LAB_10359551:
                param_1[3] = param_1[3] + 2;
              }
              else {
                puVar7 = (uint *)((param_1[3] - param_1[8]) + *param_1);
                if (puVar7 == (uint *)0x0) {
                  puVar7 = &uStack_154;
                }
                if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
                  if ((puVar7 == (uint *)0x0) || (&uStack_154 == puVar7)) goto LAB_10359551;
                  uVar6 = *puVar7;
                  param_1[3] = param_1[3] + 2;
                  uStack_154 = CONCAT22(uStack_154._2_2_,(short)uVar6);
                }
                else {
                  uStack_124 = uStack_154 & 0xffff;
                  uVar6 = 0;
                  puVar8 = (undefined1 *)((int)puVar7 + 1);
                  do {
                    local_100[uVar6 - 0x24] = *puVar8;
                    uVar6 = uVar6 + 1;
                    puVar8 = puVar8 + -1;
                  } while (uVar6 < 2);
                  FUN_102daf70(&uStack_154,&uStack_124,2);
                  param_1[3] = param_1[3] + 2;
                }
              }
            }
            else {
              uStack_154 = 0;
              FUN_102e3d70(param_1,&DAT_104805b4,&uStack_154);
            }
            uVar5 = uVar5 - 1;
            *(ushort *)(iVar3 + 8) = *(byte *)(iVar3 + 8) & 1 | (short)uStack_154 * 2;
          } while (uVar5 != 0);
        }
      }
      iVar2 = local_128 + 1;
      local_128 = iVar2;
    } while (iVar2 < (int)local_120);
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



int __thiscall FUN_103595c0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10355590((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x18;
    FUN_102dafa0(iVar1 + 0x18,iVar1,iVar2 * 0x18);
  }
  iVar2 = *param_1 + param_2 * 0x18;
  if (iVar2 != 0) {
    FUN_102e0a70();
    FUN_102e0850(param_3);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_3 + 0x14);
  }
  return param_2;
}



int __thiscall FUN_10359650(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_101275b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x1c;
    FUN_102dafa0(iVar1 + 0x1c,iVar1,iVar2 * 0x1c);
  }
  iVar2 = *param_1 + param_2 * 0x1c;
  if (iVar2 != 0) {
    FUN_102e0a70();
    FUN_102e0850(param_3);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_3 + 0x14);
    *(undefined1 *)(iVar2 + 0x18) = *(undefined1 *)(param_3 + 0x18);
  }
  return param_2;
}



int __thiscall FUN_103596f0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_101275b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x1c;
    FUN_102dafa0(iVar1 + 0x1c,iVar1,iVar2 * 0x1c);
  }
  if (*param_1 + param_2 * 0x1c != 0) {
    FUN_10358850(param_3);
  }
  return param_2;
}



undefined4 __thiscall FUN_10359780(undefined4 param_1,byte param_2)

{
  FUN_10358b80();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_103597a0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1[3] + -1;
  if (-1 < iVar3) {
    iVar1 = iVar3 * 0x18;
    do {
      piVar2 = (int *)(*param_1 + iVar1);
      if (-1 < piVar2[2]) {
        if (*piVar2 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
          *piVar2 = 0;
        }
        piVar2[1] = 0;
      }
      iVar3 = iVar3 + -1;
      iVar1 = iVar1 + -0x18;
    } while (-1 < iVar3);
  }
  param_1[3] = 0;
  return;
}



void __fastcall FUN_10359810(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1[3] + -1;
  if (-1 < iVar3) {
    iVar1 = iVar3 * 0x1c;
    do {
      piVar2 = (int *)(*param_1 + iVar1);
      if (-1 < piVar2[2]) {
        if (*piVar2 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar2);
          *piVar2 = 0;
        }
        piVar2[1] = 0;
      }
      iVar3 = iVar3 + -1;
      iVar1 = iVar1 + -0x1c;
    } while (-1 < iVar3);
  }
  param_1[3] = 0;
  return;
}



void __thiscall FUN_10359880(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_18 [2];
  int local_10;
  undefined4 local_8;
  int local_4;
  
  FUN_102e0a70();
  FUN_102e0870(param_2);
  local_8 = param_3;
  local_4 = param_1;
  FUN_103595c0(*(undefined4 *)(param_1 + 200),local_18);
  if ((-1 < local_10) && (local_18[0] != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_18[0]);
  }
  return;
}



void __thiscall FUN_103598f0(int param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  int local_1c [2];
  int local_14;
  undefined4 local_c;
  int local_8;
  undefined1 local_4;
  
  FUN_102e0a70();
  FUN_102e0870(param_2);
  local_c = param_3;
  local_4 = param_4;
  local_8 = param_1;
  FUN_10359650(*(undefined4 *)(param_1 + 0xdc),local_1c);
  FUN_102e0a70();
  FUN_102e0870(&DAT_103b65cf);
  iVar5 = *(int *)(param_1 + 0xdc);
  local_28 = 0;
  local_24 = 1;
  local_20 = 0;
  if (0 < iVar5) {
    param_3 = 0;
    param_2 = 1;
    do {
      if (param_2 < iVar5) {
        iVar5 = param_3;
        _param_4 = param_2;
        do {
          iVar5 = iVar5 + 0x1c;
          iVar3 = *(int *)(param_1 + 0xd0);
          iVar1 = iVar3 + iVar5;
          iVar2 = param_3 + iVar3;
          if (*(float *)(iVar3 + 0x10 + iVar5) < *(float *)(param_3 + 0x10 + iVar3)) {
            FUN_102e0850(iVar2);
            local_28 = *(undefined4 *)(iVar2 + 0x10);
            local_24 = *(undefined4 *)(iVar2 + 0x14);
            local_20 = *(undefined1 *)(iVar2 + 0x18);
            FUN_102e0850(iVar1);
            *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar1 + 0x10);
            *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
            *(undefined1 *)(iVar2 + 0x18) = *(undefined1 *)(iVar1 + 0x18);
            FUN_102e0850(local_38);
            *(undefined4 *)(iVar1 + 0x10) = local_28;
            *(undefined4 *)(iVar1 + 0x14) = local_24;
            *(undefined1 *)(iVar1 + 0x18) = local_20;
          }
          _param_4 = _param_4 + 1;
        } while (_param_4 < *(int *)(param_1 + 0xdc));
      }
      iVar5 = *(int *)(param_1 + 0xdc);
      param_3 = param_3 + 0x1c;
      bVar4 = param_2 < iVar5;
      param_2 = param_2 + 1;
    } while (bVar4);
  }
  if (-1 < local_38[2]) {
    if (local_38[0] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_38[0]);
      local_38[0] = 0;
    }
    local_38[1] = 0;
  }
  if ((-1 < local_14) && (local_1c[0] != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_1c[0]);
  }
  return;
}



void __thiscall FUN_10359aa0(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int local_38 [4];
  undefined4 local_28;
  byte local_24;
  undefined4 local_20;
  int local_1c [2];
  int local_14;
  undefined4 local_c;
  byte local_8;
  int local_4;
  
  FUN_102e0a70();
  FUN_102e0870(param_3);
  local_c = param_4;
  local_8 = local_8 & 0xf0;
  local_4 = param_1;
  FUN_103596f0(*(undefined4 *)(param_1 + 0xf0 + param_2 * 0x14),local_1c);
  FUN_102e0a70();
  FUN_102e0870(&DAT_103b65cf);
  local_24 = local_24 & 0xf0;
  local_28 = 0;
  iVar3 = param_2 * 5 + 0x3c;
  iVar7 = *(int *)(param_1 + iVar3 * 4);
  piVar1 = (int *)(param_1 + iVar3 * 4);
  local_20 = 1;
  if (0 < iVar7) {
    param_4 = 0;
    param_3 = 1;
    do {
      iVar8 = param_3;
      iVar3 = param_4;
      if (param_3 < iVar7) {
        do {
          iVar4 = *(int *)(param_1 + 0xe4 + param_2 * 0x14);
          iVar7 = iVar3 + 0x1c + iVar4;
          iVar2 = param_4 + iVar4;
          if (*(float *)(iVar3 + 0x2c + iVar4) < *(float *)(param_4 + 0x10 + iVar4)) {
            FUN_102e0850(iVar2);
            local_28 = *(undefined4 *)(iVar2 + 0x10);
            local_24 = local_24 ^ (*(byte *)(iVar2 + 0x14) ^ local_24) & 1;
            local_24 = local_24 ^ (*(byte *)(iVar2 + 0x14) ^ local_24) & 2;
            local_24 = local_24 ^ (*(byte *)(iVar2 + 0x14) ^ local_24) & 4;
            local_24 = local_24 ^ (*(byte *)(iVar2 + 0x14) ^ local_24) & 8;
            local_20 = *(undefined4 *)(iVar2 + 0x18);
            FUN_102e0850(iVar7);
            *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar7 + 0x10);
            *(byte *)(iVar2 + 0x14) =
                 *(byte *)(iVar2 + 0x14) ^ (*(byte *)(iVar2 + 0x14) ^ *(byte *)(iVar7 + 0x14)) & 1;
            bVar6 = (*(byte *)(iVar7 + 0x14) ^ *(byte *)(iVar2 + 0x14)) & 2 ^
                    *(byte *)(iVar2 + 0x14);
            *(byte *)(iVar2 + 0x14) = bVar6;
            bVar6 = (*(byte *)(iVar7 + 0x14) ^ bVar6) & 4 ^ bVar6;
            *(byte *)(iVar2 + 0x14) = bVar6;
            *(byte *)(iVar2 + 0x14) = (*(byte *)(iVar7 + 0x14) ^ bVar6) & 8 ^ bVar6;
            *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar7 + 0x18);
            FUN_102e0850(local_38);
            *(undefined4 *)(iVar7 + 0x10) = local_28;
            *(byte *)(iVar7 + 0x14) =
                 *(byte *)(iVar7 + 0x14) ^ (*(byte *)(iVar7 + 0x14) ^ local_24) & 1;
            bVar6 = (*(byte *)(iVar7 + 0x14) ^ local_24) & 2 ^ *(byte *)(iVar7 + 0x14);
            *(byte *)(iVar7 + 0x14) = bVar6;
            bVar6 = (bVar6 ^ local_24) & 4 ^ bVar6;
            *(byte *)(iVar7 + 0x14) = bVar6;
            *(byte *)(iVar7 + 0x14) = (bVar6 ^ local_24) & 8 ^ bVar6;
            *(undefined4 *)(iVar7 + 0x18) = local_20;
          }
          iVar8 = iVar8 + 1;
          iVar3 = iVar3 + 0x1c;
        } while (iVar8 < *piVar1);
      }
      iVar7 = *piVar1;
      param_4 = param_4 + 0x1c;
      bVar5 = param_3 < iVar7;
      param_3 = param_3 + 1;
    } while (bVar5);
  }
  if (-1 < local_38[2]) {
    if (local_38[0] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_38[0]);
      local_38[0] = 0;
    }
    local_38[1] = 0;
  }
  if ((-1 < local_14) && (local_1c[0] != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_1c[0]);
  }
  return;
}



undefined4 __thiscall FUN_10359cf0(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  float fVar1;
  undefined2 uVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined1 **ppuVar9;
  undefined1 *puVar10;
  undefined4 **ppuVar11;
  float unaff_EBX;
  int *unaff_EBP;
  int unaff_EDI;
  int *piVar12;
  undefined4 uStack_b70;
  int *piStack_b6c;
  undefined4 uStack_b68;
  undefined4 *puStack_b64;
  int *piStack_b60;
  undefined1 *puStack_b5c;
  undefined1 *puStack_b58;
  int *piStack_b54;
  undefined *puStack_b50;
  undefined4 uStack_b4c;
  undefined1 auStack_b36 [2];
  int *local_b34;
  undefined1 auStack_b30 [20];
  int *local_b1c;
  undefined1 auStack_a3c [12];
  undefined1 auStack_a30 [292];
  undefined1 auStack_90c [12];
  undefined1 local_900 [208];
  undefined1 auStack_830 [12];
  undefined1 auStack_824 [12];
  undefined4 auStack_818 [3];
  undefined1 auStack_80c [2024];
  int *piStack_24;
  
  uStack_b4c = (int **)0x10359d0e;
  local_b1c = param_1;
  cVar4 = FUN_1015cd60();
  *(char *)(param_1 + 1) = cVar4;
  if ((cVar4 == '\x05') || (cVar4 == '\v')) {
    *(byte *)(param_1 + 0x5e) = *(byte *)(param_1 + 0x5e) | 1;
  }
  else {
    *(byte *)(param_1 + 0x5e) = *(byte *)(param_1 + 0x5e) & 0xfe;
  }
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    uStack_b4c = &local_b34;
    puStack_b50 = (undefined *)0x10359d3d;
    FUN_1015c960();
  }
  else {
    uStack_b4c = &local_b34;
    puStack_b50 = &DAT_103c6ab4;
    piStack_b54 = param_2;
    local_b34 = (int *)0x0;
    puStack_b58 = (undefined1 *)0x10359d53;
    FUN_102e3d70();
  }
  uStack_b4c = (int **)0x100;
  puStack_b50 = local_900;
  piStack_b54 = local_b34;
  puStack_b58 = (undefined1 *)0x10359d78;
  (**(code **)(*param_4 + 4))();
  puStack_b58 = auStack_90c;
  puStack_b5c = (undefined1 *)0x10359d88;
  FUN_102e0870();
  puStack_b58 = &DAT_103c6998;
  puStack_b5c = auStack_b36 + -6;
  piStack_b60 = (int *)0x10359d99;
  FUN_1015c8c0();
  param_1[0x12] = (int)unaff_EBX;
  if (((float)param_1[0x13] != -1.0) && ((float)param_1[0x13] < unaff_EBX)) {
    param_1[0x13] = (int)unaff_EBX;
  }
  puStack_b58 = &DAT_103c6998;
  puStack_b5c = auStack_b36 + -6;
  piStack_b60 = (int *)0x10359dd2;
  FUN_1015c8c0();
  fVar1 = (float)param_1[0x13];
  param_1[0x13] = (int)unaff_EBX;
  if (unaff_EBX != -1.0) {
    if (unaff_EBX < (float)param_1[0x12]) {
      param_1[0x13] = param_1[0x12];
    }
    if (unaff_EBX != fVar1) {
      puStack_b58 = (undefined1 *)0x10359e13;
      FUN_10358a00();
    }
  }
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    puStack_b58 = auStack_b36 + -10;
    puStack_b5c = (undefined1 *)0x10359e29;
    FUN_1015c960();
  }
  else {
    puStack_b58 = auStack_b36 + -10;
    puStack_b5c = &DAT_103c6ab4;
    piStack_b60 = param_2;
    unaff_EBP = (int *)0x0;
    puStack_b64 = (undefined4 *)0x10359e3f;
    FUN_102e3d70();
  }
  puStack_b58 = (undefined1 *)0x800;
  puStack_b5c = auStack_80c;
  puStack_b64 = (undefined4 *)0x10359e5d;
  piStack_b60 = unaff_EBP;
  (**(code **)(*param_4 + 4))();
  puStack_b64 = auStack_818;
  uStack_b68 = (undefined4 *)0x10359e6d;
  FUN_102e0870();
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    puStack_b64 = &uStack_b4c;
    uStack_b68 = (undefined4 *)0x10359e7f;
    FUN_1015c960();
  }
  else {
    puStack_b64 = &uStack_b4c;
    uStack_b68 = (undefined4 *)&DAT_103c6ab4;
    piStack_b6c = param_2;
    uStack_b4c = (int **)0x0;
    uStack_b70 = (undefined1 **)0x10359e95;
    FUN_102e3d70();
  }
  puStack_b64 = (undefined4 *)0x800;
  uStack_b68 = auStack_818;
  piStack_b6c = (int *)uStack_b4c;
  uStack_b70 = (undefined1 **)0x10359eb3;
  (**(code **)(*param_4 + 4))();
  uStack_b70 = (undefined1 **)auStack_824;
  FUN_10356ab0();
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    uStack_b70 = &puStack_b58;
    FUN_1015c960();
  }
  else {
    uStack_b70 = &puStack_b58;
    puStack_b58 = (undefined1 *)0x0;
    FUN_102e3d70(param_2,&DAT_103c6ab4);
  }
  uStack_b70 = (undefined1 **)0x800;
  (**(code **)(*param_4 + 4))(puStack_b58);
  FUN_10356b30(auStack_830);
  cVar4 = FUN_10358e10(param_2,param_4);
  if (cVar4 == '\0') {
    return 0;
  }
  uVar6 = FUN_102dff30();
  uVar7 = uVar6 & 0xff;
  *(byte *)(param_1 + 0x5e) =
       (((byte)(uVar7 >> 1) & 1) << 4 | (byte)uVar6 & 1) * '\x02' | (byte)(uVar7 >> 2) & 1 |
       *(byte *)(param_1 + 0x5e) & 0xdc;
  *(byte *)((int)param_1 + 0x179) =
       ((((byte)(uVar7 >> 5) & 1) * '\x02' | (byte)(uVar7 >> 3) & 1) * '\x04' |
       (byte)(uVar7 >> 4) & 1) * '\b' | *(byte *)((int)param_1 + 0x179) & 0x97;
  FUN_1015c8c0(&piStack_b60,&DAT_103c6998);
  param_1[0x4d] = (int)piStack_b60;
  uVar6 = FUN_102dff30();
  uVar6 = uVar6 & 0xff;
  if (uVar6 != 0) {
    do {
      if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
        cVar4 = FUN_102e2a00(2);
        if (cVar4 == '\0') {
          puStack_b64 = (undefined4 *)0x0;
        }
        else if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
          puStack_b64 = (undefined4 *)(uint)*(ushort *)((*param_2 - param_2[8]) + param_2[3]);
          param_2[3] = param_2[3] + 2;
        }
        else {
          FUN_1015c820(&puStack_b64,(*param_2 - param_2[8]) + param_2[3],1);
          param_2[3] = param_2[3] + 2;
        }
      }
      else {
        puStack_b64 = (undefined4 *)0x0;
        FUN_102e3d70(param_2,&DAT_103c6ab4,&puStack_b64);
      }
      (**(code **)(*piStack_24 + 4))(puStack_b64,auStack_b30,0x100);
      if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
        cVar4 = FUN_102e2a00(1);
        if (cVar4 == '\0') {
          uStack_b68 = (undefined4 *)((uint)uStack_b68 & 0xffffff);
        }
        else {
          uStack_b68 = (undefined4 *)
                       CONCAT13(*(undefined1 *)((param_2[3] - param_2[8]) + *param_2),
                                (undefined3)uStack_b68);
          param_2[3] = param_2[3] + 1;
        }
      }
      else {
        uStack_b68 = (undefined4 *)((uint)uStack_b68 & 0xffffff);
        FUN_102e3d70(param_2,&DAT_104805b4,(int)&uStack_b68 + 3);
      }
      FUN_102e0a70();
      FUN_102e0870(auStack_b30);
      piStack_b60 = (int *)((uint)uStack_b68 >> 0x18);
      local_b34 = param_1;
      FUN_103595c0(param_1[0x32],auStack_b36 + -0x12);
      if ((-1 < (int)unaff_EBP) && (unaff_EDI != 0)) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(unaff_EDI);
      }
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    cVar4 = FUN_102e2a00(1);
    if (cVar4 == '\0') {
      bVar8 = 0;
    }
    else {
      bVar8 = *(byte *)((param_2[3] - param_2[8]) + *param_2);
      param_2[3] = param_2[3] + 1;
    }
  }
  else {
    uStack_b68 = (undefined4 *)((uint)uStack_b68 & 0xffffff);
    FUN_102e3d70(param_2,&DAT_104805b4,(int)&uStack_b68 + 3);
    bVar8 = uStack_b68._3_1_;
  }
  uVar6 = (uint)bVar8;
  if (uVar6 != 0) {
    do {
      if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
        cVar4 = FUN_102e2a00(2);
        if (cVar4 == '\0') {
          puStack_b64 = (undefined4 *)0x0;
        }
        else if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
          puStack_b64 = (undefined4 *)(uint)*(ushort *)((*param_2 - param_2[8]) + param_2[3]);
          param_2[3] = param_2[3] + 2;
        }
        else {
          FUN_1015c820(&puStack_b64,(*param_2 - param_2[8]) + param_2[3],1);
          param_2[3] = param_2[3] + 2;
        }
      }
      else {
        puStack_b64 = (undefined4 *)0x0;
        FUN_102e3d70(param_2,&DAT_103c6ab4,&puStack_b64);
      }
      (**(code **)(*piStack_24 + 4))(puStack_b64,auStack_b30,0x100);
      if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
        cVar4 = FUN_102e2a00(1);
        if (cVar4 == '\0') {
          uStack_b68 = (undefined4 *)((uint)uStack_b68 & 0xffffff);
        }
        else {
          uStack_b68 = (undefined4 *)
                       CONCAT13(*(undefined1 *)((param_2[3] - param_2[8]) + *param_2),
                                (undefined3)uStack_b68);
          param_2[3] = param_2[3] + 1;
        }
      }
      else {
        uStack_b68 = (undefined4 *)((uint)uStack_b68 & 0xffffff);
        FUN_102e3d70(param_2,&DAT_104805b4,(int)&uStack_b68 + 3);
      }
      piStack_b60 = (int *)((uint)uStack_b68 >> 0x18);
      FUN_103598f0(auStack_b30,(float)(int)piStack_b60 * 0.003921569,0);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  puStack_b58 = (undefined1 *)0x0;
  do {
    if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
      cVar4 = FUN_102e2a00(1);
      if (cVar4 == '\0') {
        uStack_b68 = (undefined4 *)((uint)uStack_b68 & 0xffffff);
      }
      else {
        uStack_b68 = (undefined4 *)
                     CONCAT13(*(undefined1 *)((param_2[3] - param_2[8]) + *param_2),
                              (undefined3)uStack_b68);
        param_2[3] = param_2[3] + 1;
      }
    }
    else {
      uStack_b68 = (undefined4 *)((uint)uStack_b68 & 0xffffff);
      FUN_102e3d70(param_2,&DAT_104805b4,(int)&uStack_b68 + 3);
    }
    uVar6 = (uint)uStack_b68 >> 0x18;
    if (uVar6 != 0) {
      do {
        if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
          cVar4 = FUN_102e2a00(2);
          if (cVar4 == '\0') {
            puStack_b5c = (undefined1 *)0x0;
          }
          else if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
            puStack_b5c = (undefined1 *)(uint)*(ushort *)((*param_2 - param_2[8]) + param_2[3]);
LAB_1035a365:
            param_2[3] = param_2[3] + 2;
          }
          else {
            ppuVar9 = (undefined1 **)((*param_2 - param_2[8]) + param_2[3]);
            if (ppuVar9 == (undefined1 **)0x0) {
              ppuVar9 = &puStack_b5c;
            }
            if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
              if ((ppuVar9 == (undefined1 **)0x0) || (&puStack_b5c == ppuVar9)) goto LAB_1035a365;
              uVar2 = *(undefined2 *)ppuVar9;
              param_2[3] = param_2[3] + 2;
              puStack_b5c = (undefined1 *)CONCAT22(puStack_b5c._2_2_,uVar2);
            }
            else {
              uVar7 = 0;
              piStack_b54 = (int *)((uint)puStack_b5c & 0xffff);
              puVar10 = (undefined1 *)((int)ppuVar9 + 1);
              do {
                auStack_b36[uVar7 - 0x1e] = *puVar10;
                uVar7 = uVar7 + 1;
                puVar10 = puVar10 + -1;
              } while (uVar7 < 2);
              FUN_102daf70(&puStack_b5c,&piStack_b54,2);
              param_2[3] = param_2[3] + 2;
            }
          }
        }
        else {
          puStack_b5c = (undefined1 *)0x0;
          FUN_102e3d70(param_2,&DAT_103c6ab4,&puStack_b5c);
        }
        (**(code **)(*piStack_24 + 4))(puStack_b5c,auStack_b30,0x100);
        if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
          cVar4 = FUN_102e2a00(2);
          if (cVar4 == '\0') {
            puStack_b64 = (undefined4 *)0x0;
          }
          else if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
            puStack_b64 = (undefined4 *)(uint)*(ushort *)((*param_2 - param_2[8]) + param_2[3]);
LAB_1035a442:
            param_2[3] = param_2[3] + 2;
          }
          else {
            ppuVar11 = (undefined4 **)((*param_2 - param_2[8]) + param_2[3]);
            if (ppuVar11 == (undefined4 **)0x0) {
              ppuVar11 = &puStack_b64;
            }
            if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
              if ((ppuVar11 == (undefined4 **)0x0) || (&puStack_b64 == ppuVar11)) goto LAB_1035a442;
              uVar2 = *(undefined2 *)ppuVar11;
              param_2[3] = param_2[3] + 2;
              puStack_b64 = (undefined4 *)CONCAT22(puStack_b64._2_2_,uVar2);
            }
            else {
              piStack_b60 = (int *)((uint)puStack_b64 & 0xffff);
              uVar7 = 0;
              puVar10 = (undefined1 *)((int)ppuVar11 + 1);
              do {
                auStack_b36[uVar7 - 0x2a] = *puVar10;
                uVar7 = uVar7 + 1;
                puVar10 = puVar10 + -1;
              } while (uVar7 < 2);
              FUN_102daf70(&puStack_b64,&piStack_b60,2);
              param_2[3] = param_2[3] + 2;
            }
          }
        }
        else {
          puStack_b64 = (undefined4 *)0x0;
          FUN_102e3d70(param_2,&DAT_104805b4,&puStack_b64);
        }
        puStack_b50 = (undefined *)((uint)puStack_b64 & 0xffff);
        FUN_10359aa0(puStack_b58,auStack_b30,(float)(int)puStack_b50 * 0.00024414062);
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    iVar3 = (int)uStack_b4c;
    puStack_b58 = puStack_b58 + 1;
  } while ((int)puStack_b58 < 2);
  if (*(char *)((int)uStack_b4c + 4) == '\x06') {
    if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
      cVar4 = FUN_102e2a00(4);
      if (cVar4 == '\0') {
        *(undefined4 *)(iVar3 + 0x50) = 0;
        goto LAB_1035a53b;
      }
      puStack_b64 = *(undefined4 **)((*param_2 - param_2[8]) + param_2[3]);
      if ((*(byte *)(param_2 + 0xb) & 1) != 0) {
        FUN_1015c780(&puStack_b64,&puStack_b64,1);
      }
      param_2[3] = param_2[3] + 4;
    }
    else {
      puStack_b64 = (undefined4 *)0x0;
      FUN_102e3d70(param_2,&DAT_103c6998,&puStack_b64);
    }
    if ((float)puStack_b64 != -1.0) {
      *(undefined4 **)(iVar3 + 0x50) = puStack_b64;
    }
  }
LAB_1035a53b:
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    cVar4 = FUN_102e2a00(1);
    if (cVar4 != '\0') {
      cVar4 = *(char *)((param_2[3] - param_2[8]) + *param_2);
      param_2[3] = param_2[3] + 1;
      goto LAB_1035a583;
    }
  }
  else {
    uStack_b68 = (undefined4 *)((uint)uStack_b68 & 0xffffff);
    FUN_102e3d70(param_2,&DAT_10401efc,(int)&uStack_b68 + 3);
    cVar4 = uStack_b68._3_1_;
LAB_1035a583:
    if (cVar4 == '\x01') {
      if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
        cVar4 = FUN_102e2a00(2);
        if (cVar4 == '\0') {
          puStack_b64 = (undefined4 *)0x0;
        }
        else if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
          puStack_b64 = (undefined4 *)(uint)*(ushort *)((*param_2 - param_2[8]) + param_2[3]);
          param_2[3] = param_2[3] + 2;
        }
        else {
          FUN_1015c820(&puStack_b64,(*param_2 - param_2[8]) + param_2[3],1);
          param_2[3] = param_2[3] + 2;
        }
      }
      else {
        puStack_b64 = (undefined4 *)0x0;
        FUN_102e3d70(param_2,&DAT_103c6ab4,&puStack_b64);
      }
      (**(code **)(*piStack_24 + 4))(puStack_b64,auStack_b30,0x100);
      if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
        cVar4 = FUN_102e2a00(2);
        if (cVar4 == '\0') {
          uStack_b70 = (undefined1 **)0x0;
        }
        else if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
          uStack_b70 = (undefined1 **)(uint)*(ushort *)((*param_2 - param_2[8]) + param_2[3]);
          param_2[3] = param_2[3] + 2;
        }
        else {
          FUN_1015c820(&uStack_b70,(*param_2 - param_2[8]) + param_2[3],1);
          param_2[3] = param_2[3] + 2;
        }
      }
      else {
        uStack_b70 = (undefined1 **)0x0;
        FUN_102e3d70(param_2,&DAT_103c6ab4,&uStack_b70);
      }
      (**(code **)(*piStack_24 + 4))(uStack_b70,auStack_a3c,0x100);
      *(byte *)(iVar3 + 0x178) = *(byte *)(iVar3 + 0x178) | 4;
      FUN_102e0870(auStack_b30);
      FUN_102e0870(auStack_a30);
      piVar12 = piStack_24;
      goto LAB_1035a6d1;
    }
  }
  piVar12 = piStack_24;
LAB_1035a6d1:
  cVar4 = FUN_10358f40(param_2,piVar12);
  if (cVar4 == '\0') {
    return 0;
  }
  if (*(char *)(iVar3 + 4) == '\f') {
    if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
      cVar4 = FUN_102e2a00(1);
      if (cVar4 == '\0') {
        cVar4 = '\0';
      }
      else {
        cVar4 = *(char *)((param_2[3] - param_2[8]) + *param_2);
        param_2[3] = param_2[3] + 1;
      }
    }
    else {
      uStack_b68 = (undefined4 *)((uint)uStack_b68 & 0xffffff);
      FUN_102e3d70(param_2,&DAT_10401efc,(int)&uStack_b68 + 3);
      cVar4 = uStack_b68._3_1_;
    }
    uVar6 = (uint)cVar4;
    if (0x7fffffff < uVar6) {
      uVar6 = 0xffffffff;
    }
    *(uint *)(iVar3 + 0x54) = uVar6;
  }
  if (*(char *)(iVar3 + 4) == '\x05') {
    if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
      cVar4 = FUN_102e2a00(1);
      if (cVar4 == '\0') {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined1 *)((param_2[3] - param_2[8]) + *param_2);
        param_2[3] = param_2[3] + 1;
      }
    }
    else {
      uStack_b68 = (undefined4 *)((uint)uStack_b68 & 0xffffff);
      FUN_102e3d70(param_2,&DAT_10401efc,(int)&uStack_b68 + 3);
      uVar5 = uStack_b68._3_1_;
    }
    *(undefined1 *)(iVar3 + 5) = uVar5;
    if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
      cVar4 = FUN_102e2a00(2);
      if (cVar4 == '\0') {
        puStack_b64 = (undefined4 *)0x0;
      }
      else if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
        puStack_b64 = (undefined4 *)(uint)*(ushort *)((*param_2 - param_2[8]) + param_2[3]);
        param_2[3] = param_2[3] + 2;
      }
      else {
        FUN_1015c820(&puStack_b64,(*param_2 - param_2[8]) + param_2[3],1);
        param_2[3] = param_2[3] + 2;
      }
    }
    else {
      puStack_b64 = (undefined4 *)0x0;
      FUN_102e3d70(param_2,&DAT_103c6ab4,&puStack_b64);
    }
    (**(code **)(*piVar12 + 4))(puStack_b64,auStack_a30,0x100);
    FUN_102e0870(auStack_a3c);
    if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
      cVar4 = FUN_102e2a00(1);
      if (cVar4 == '\0') {
        bVar8 = 0;
      }
      else {
        bVar8 = *(byte *)((param_2[3] - param_2[8]) + *param_2);
        param_2[3] = param_2[3] + 1;
      }
    }
    else {
      bVar8 = 0;
      FUN_102e3d70(param_2,&DAT_10401efc,auStack_b36 + -0x3b);
    }
    if ((bVar8 & 1) != 0) {
      *(byte *)(iVar3 + 0x178) = *(byte *)(iVar3 + 0x178) | 0x80;
    }
    if ((bVar8 & 2) != 0) {
      *(byte *)(iVar3 + 0x179) = *(byte *)(iVar3 + 0x179) | 2;
    }
    if ((bVar8 & 4) != 0) {
      *(byte *)(iVar3 + 0x179) = *(byte *)(iVar3 + 0x179) | 4;
    }
  }
  return 1;
}



void __fastcall FUN_1035a8b0(int *param_1)

{
  int iVar1;
  
  FUN_103597a0();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  iVar1 = *param_1;
  param_1[4] = iVar1;
  if (-1 < param_1[2]) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void __fastcall FUN_1035a910(int *param_1)

{
  int iVar1;
  
  FUN_10359810();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  iVar1 = *param_1;
  param_1[4] = iVar1;
  if (-1 < param_1[2]) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



undefined4 * __thiscall FUN_1035a970(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_104ca680;
  FUN_102e0a70();
  FUN_102e0a70();
  FUN_102e0a70();
  FUN_102e0a70();
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined4 *)((int)param_1 + 0x73) = 0;
  *(undefined4 *)((int)param_1 + 0x7a) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined2 *)((int)param_1 + 0x71) = 0;
  *(undefined1 *)((int)param_1 + 0x77) = 0;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  FUN_102e0a70();
  FUN_102e0a70();
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  puVar1 = param_1 + 0x39;
  iVar2 = 1;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 5;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  FUN_102e0a70();
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  FUN_10357350(param_2);
  return param_1;
}



void __fastcall FUN_1035aab0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  
  *param_1 = &PTR_LAB_104ca680;
  FUN_103586b0();
  param_1[0x59] = 0;
  iVar2 = param_1[0x48];
  if (iVar2 != 0) {
    FUN_1035e840();
    FUN_10046ec0(iVar2);
  }
  FUN_100918b0();
  if (-1 < (int)param_1[0x51]) {
    if (param_1[0x4f] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x4f]);
      param_1[0x4f] = 0;
    }
    param_1[0x50] = 0;
  }
  FUN_100918b0();
  iVar2 = 1;
  piVar3 = param_1 + 0x43;
  do {
    piVar4 = piVar3 + -5;
    FUN_10359810();
    if (-1 < piVar3[-3]) {
      if (*piVar4 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar4);
        *piVar4 = 0;
      }
      piVar3[-4] = 0;
    }
    iVar1 = *piVar4;
    piVar3[-1] = iVar1;
    if (-1 < piVar3[-3]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar4 = 0;
      }
      piVar3[-4] = 0;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar4;
  } while (-1 < iVar2);
  FUN_1035a910();
  FUN_1035a8b0();
  if (-1 < (int)param_1[0x2b]) {
    if (param_1[0x29] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x29]);
      param_1[0x29] = 0;
    }
    param_1[0x2a] = 0;
  }
  if (-1 < (int)param_1[0x27]) {
    if (param_1[0x25] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x25]);
      param_1[0x25] = 0;
    }
    param_1[0x26] = 0;
  }
  FUN_100918b0();
  FUN_100918b0();
  if (-1 < (int)param_1[0x10]) {
    if (param_1[0xe] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0xe]);
      param_1[0xe] = 0;
    }
    param_1[0xf] = 0;
  }
  if (-1 < (int)param_1[0xc]) {
    if (param_1[10] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[10]);
      param_1[10] = 0;
    }
    param_1[0xb] = 0;
  }
  if (-1 < (int)param_1[8]) {
    if (param_1[6] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[6]);
      param_1[6] = 0;
    }
    param_1[7] = 0;
  }
  if (-1 < (int)param_1[4]) {
    if (param_1[2] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[2]);
      param_1[2] = 0;
    }
    param_1[3] = 0;
  }
  return;
}



undefined4 FUN_1035aca0(int *param_1,int param_2)

{
  if ((param_2 < 5) || (*param_1 != 0x64637662)) {
    return 0;
  }
  return 1;
}



void FUN_1035acc0(int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 local_800 [2048];
  
  FUN_102db130(local_800,0x800,param_3,&param_4);
  while (0 < param_2) {
    param_2 = param_2 + -1;
    if (*(code **)(param_1 + 0x9c) == (code *)0x0) {
      FID_conflict__wprintf("  ");
    }
    else {
      (**(code **)(param_1 + 0x9c))();
    }
    Msg(&DAT_104ca68c);
  }
  if (*(code **)(param_1 + 0x9c) == (code *)0x0) {
    FID_conflict__wprintf("%s",local_800);
  }
  else {
    (**(code **)(param_1 + 0x9c))(local_800);
  }
  Msg(&DAT_103c53c8,local_800);
  return;
}



void __thiscall FUN_1035ad70(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa0) = param_2;
  return;
}



void FUN_1035ad80(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_800 [2048];
  
  FUN_102db130(local_800,0x800,param_2,&param_3);
  if (*(code **)(param_1 + 0x9c) == (code *)0x0) {
    Msg(&DAT_103c53c8,local_800);
    return;
  }
  (**(code **)(param_1 + 0x9c))(local_800);
  return;
}



void FUN_1035ade0(int *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  char *_String;
  double dVar3;
  
  (**(code **)(*param_1 + 4))(0);
  *(undefined1 *)param_1 = 1;
  uVar2 = (**(code **)*param_1)();
  uVar1 = FUN_10114ed0(uVar2);
  *(undefined2 *)((int)param_1 + 1) = uVar1;
  (**(code **)(*param_1 + 4))(0);
  _String = (char *)(**(code **)*param_1)();
  dVar3 = _atof(_String);
  *(float *)((int)param_1 + 3) = (float)dVar3;
  (**(code **)(*param_1 + 4))(1);
  return;
}



void __fastcall FUN_1035ae40(int param_1)

{
  char *_Str;
  long lVar1;
  
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  _Str = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
  lVar1 = _atol(_Str);
  *(long *)(param_1 + 0x128) = lVar1;
  if (0xf0 < lVar1) {
    *(undefined4 *)(param_1 + 0x128) = 0xf0;
    return;
  }
  if (lVar1 < 10) {
    lVar1 = 10;
  }
  *(long *)(param_1 + 0x128) = lVar1;
  return;
}



void __fastcall FUN_1035aea0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  uVar1 = (**(code **)**(undefined4 **)(param_1 + 0xa4))(&DAT_103fe628);
  iVar2 = FUN_102da170(uVar1);
  *(byte *)(param_1 + 0x20c) =
       *(byte *)(param_1 + 0x20c) ^ ((iVar2 == 0) * '\b' ^ *(byte *)(param_1 + 0x20c)) & 8;
  return;
}



void __fastcall FUN_1035aef0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  uVar1 = (**(code **)**(undefined4 **)(param_1 + 0xa4))(&DAT_103fe628);
  iVar2 = FUN_102da170(uVar1);
  *(byte *)(param_1 + 0x20c) =
       *(byte *)(param_1 + 0x20c) ^ ((iVar2 == 0) * '\x02' ^ *(byte *)(param_1 + 0x20c)) & 2;
  return;
}



undefined4 FUN_1035af40(float param_1,float param_2,float param_3)

{
  if (param_3 < param_1) {
    return 2;
  }
  if (param_1 < param_2) {
    return 1;
  }
  return 0;
}



float10 __fastcall FUN_1035b140(int param_1)

{
  return (float10)*(float *)(param_1 + 0x7c);
}



void __thiscall FUN_1035b150(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  return;
}



void __thiscall FUN_1035b160(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x9c) = param_2;
  return;
}



undefined4 __fastcall FUN_1035b180(int param_1)

{
  return *(undefined4 *)(param_1 + 0x24);
}



void __thiscall FUN_1035b190(int param_1,undefined4 param_2)

{
  *(byte *)(param_1 + 0x20c) = *(byte *)(param_1 + 0x20c) & 0xf2;
  *(undefined4 *)(param_1 + 0x214) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0xa0) = param_2;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0x3c;
  *(undefined1 *)(param_1 + 0x188) = 0;
  if ((undefined4 *)(param_1 + 0x208) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x208) = 0;
  }
  *(byte *)(param_1 + 0x20c) = *(byte *)(param_1 + 0x20c) & 0xfd;
  *(undefined4 *)(param_1 + 0x210) = 0xffffffff;
  return;
}



undefined4 __thiscall FUN_1035b220(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x10) <= param_2)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4);
}



undefined4 __thiscall FUN_1035b240(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x24) <= param_2)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x18) + param_2 * 4);
}



void __fastcall FUN_1035b260(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  if ((undefined4 *)(param_1 + 0x208) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x208) = 0;
  }
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x18) + local_4 * 4) != 0) {
        local_8 = 0;
        iVar2 = FUN_1035f640();
        if (0 < iVar2) {
          do {
            iVar2 = FUN_1035f650(local_8);
            if (iVar2 != 0) {
              iVar3 = 0;
              iVar2 = FUN_1035f940();
              if (0 < iVar2) {
                do {
                  iVar2 = FUN_1035fa00(iVar3);
                  if (iVar2 != 0) {
                    iVar2 = FUN_10356a30();
                    puVar1 = (uint *)(param_1 + 0x208 + (iVar2 >> 5) * 4);
                    *puVar1 = *puVar1 | 1 << ((byte)iVar2 & 0x1f);
                  }
                  iVar3 = iVar3 + 1;
                  iVar2 = FUN_1035f940();
                } while (iVar3 < iVar2);
              }
            }
            local_8 = local_8 + 1;
            iVar2 = FUN_1035f640();
          } while (local_8 < iVar2);
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(param_1 + 0x24));
  }
  return;
}



float10 __fastcall FUN_1035b330(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float local_4;
  
  fVar5 = (float10)0;
  if (fVar5 != (float10)*(float *)(param_1 + 0x214)) {
    return (float10)*(float *)(param_1 + 0x214);
  }
  local_4 = (float)fVar5;
  iVar1 = *(int *)(param_1 + 0x10);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      cVar2 = FUN_10356bf0();
      if (cVar2 == '\0') {
        fVar4 = (float10)FUN_10356bd0();
      }
      else {
        fVar4 = (float10)FUN_10356be0();
      }
      fVar5 = (float10)local_4;
      if (fVar5 < fVar4) {
        local_4 = (float)fVar4;
        fVar5 = fVar4;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return fVar5;
}



void __fastcall FUN_1035b3b0(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_4;
  
  local_4 = 0.0;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      fVar4 = (float10)FUN_10356bd0();
      fVar1 = (float)fVar4;
      iVar2 = FUN_10356a30();
      if (iVar2 == 5) {
        fVar1 = fVar1 - *(float *)(param_1 + 0x94);
      }
      if (fVar1 < local_4) {
        local_4 = fVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x10));
  }
  return;
}



void __fastcall FUN_1035b420(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float local_8;
  float local_4;
  
  local_4 = 0.0;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      fVar4 = (float10)FUN_10356bd0();
      cVar1 = FUN_10356bf0();
      if (cVar1 != '\0') {
        fVar4 = (float10)FUN_10356be0();
      }
      local_8 = (float)fVar4;
      iVar2 = FUN_10356a30();
      if (iVar2 == 5) {
        local_8 = *(float *)(param_1 + 0x94) + local_8;
      }
      if (local_4 < local_8) {
        local_4 = local_8;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x10));
  }
  return;
}



int __thiscall FUN_1035b4a0(int param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x74)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x68) + iVar2 * 4);
      if (((iVar1 != 0) && (fVar3 = (float10)FUN_10356bd0(), fVar3 <= (float10)param_3)) &&
         ((float10)param_2 <= fVar3)) {
        return iVar1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x74));
  }
  return 0;
}



undefined4 __thiscall
FUN_1035b500(int param_1,float param_2,float param_3,float param_4,char param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar2 = param_3;
  *param_6 = 0;
  cVar3 = FUN_10356bf0();
  fVar6 = (float10)FUN_10356bd0();
  fVar1 = (float)fVar6;
  if (cVar3 == '\0') {
    fVar6 = (float10)FUN_10356bd0();
  }
  else {
    fVar6 = (float10)FUN_10356be0();
  }
  if (param_5 == '\0') {
    param_3 = param_4;
    param_4 = fVar2;
  }
  iVar5 = FUN_10356a30();
  if (iVar5 == 5) {
    if (param_5 != '\0') {
      fVar1 = fVar1 - *(float *)(param_1 + 0x94);
      iVar5 = FUN_1035b4a0(fVar1,fVar1 + *(float *)(param_1 + 0x94));
      if ((iVar5 != 0) && (fVar7 = (float10)FUN_10356bd0(), (float10)param_3 <= fVar7)) {
        FUN_10358db0(param_2);
        goto LAB_1035b62a;
      }
    }
  }
  else if ((iVar5 == 0xb) && ((*(byte *)(param_1 + 0x20c) & 4) != 0)) {
LAB_1035b62a:
    cVar3 = FUN_10356f80();
    if (cVar3 != '\0') {
      *param_6 = 4;
    }
    return 0;
  }
  param_2 = fVar1;
  cVar4 = FUN_10356f80();
  if (cVar4 != '\0') {
    if ((param_3 <= (float)fVar6) && (param_2 <= param_3)) {
      *param_6 = 3;
      return 1;
    }
    *param_6 = 4;
    return 0;
  }
  if ((param_3 <= (float)fVar6) && (param_2 <= param_3)) {
    cVar3 = FUN_10356df0();
    *param_6 = (cVar3 != '\0') + 1;
    return 1;
  }
  if ((cVar3 == '\0') && (iVar5 = FUN_1035af40(param_2,param_3,param_4), iVar5 == 0)) {
    *param_6 = 1;
    return 1;
  }
  return 0;
}



int __thiscall FUN_1035b6f0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    piVar2 = *(int **)(param_1 + 0x18);
    do {
      if (param_2 == *piVar2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x24));
  }
  return -1;
}



int __thiscall FUN_1035b720(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  char *_Str;
  char *pcVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x18) + local_8 * 4) != 0) {
        local_c = 0;
        iVar1 = FUN_1035f640();
        if (0 < iVar1) {
          do {
            iVar1 = FUN_1035f650(local_c);
            if (iVar1 != 0) {
              iVar3 = 0;
              iVar1 = FUN_1035f940();
              if (0 < iVar1) {
                do {
                  iVar1 = FUN_1035fa00(iVar3);
                  if ((iVar1 != 0) && (iVar1 = FUN_10356a30(), iVar1 == 5)) {
                    pcVar2 = param_2;
                    _Str = (char *)FUN_10356aa0();
                    pcVar2 = _strstr(_Str,pcVar2);
                    if ((pcVar2 != (char *)0x0) && (iVar1 = FUN_10357b60(param_3), iVar1 != 0)) {
                      return iVar1;
                    }
                  }
                  iVar3 = iVar3 + 1;
                  iVar1 = FUN_1035f940();
                } while (iVar3 < iVar1);
              }
            }
            local_c = local_c + 1;
            iVar1 = FUN_1035f640();
          } while (local_c < iVar1);
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_1 + 0x24));
  }
  return 0;
}



void __fastcall FUN_1035b810(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x18) + iVar2 * 4) != 0) {
        iVar3 = 0;
        iVar1 = FUN_1035f640();
        if (0 < iVar1) {
          do {
            iVar1 = FUN_1035f650(iVar3);
            if (iVar1 != 0) {
              FUN_10361850();
            }
            iVar3 = iVar3 + 1;
            iVar1 = FUN_1035f640();
          } while (iVar3 < iVar1);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x24));
  }
  return;
}



void __fastcall FUN_1035b870(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x18) + iVar2 * 4) != 0) {
        iVar3 = 0;
        iVar1 = FUN_1035f640();
        if (0 < iVar1) {
          do {
            iVar1 = FUN_1035f650(iVar3);
            if (iVar1 != 0) {
              FUN_10361e50();
            }
            iVar3 = iVar3 + 1;
            iVar1 = FUN_1035f640();
          } while (iVar3 < iVar1);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x24));
  }
  return;
}



undefined4 __thiscall FUN_1035b8d0(int param_1,int param_2)

{
  if ((DAT_105fee90 & 1) == 0) {
    DAT_105fee90 = DAT_105fee90 | 1;
    DAT_105fee80 = 0xffffffff;
    DAT_105fee84 = 0xffffffff;
    DAT_105fee88 = 0xffffffff;
    DAT_105fee8c = 1;
  }
  if (param_2 == -1) {
    return DAT_105fee88;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



undefined4 __thiscall FUN_1035b920(int param_1,int param_2)

{
  if ((DAT_105fee90 & 1) == 0) {
    DAT_105fee90 = DAT_105fee90 | 1;
    DAT_105fee80 = 0xffffffff;
    DAT_105fee84 = 0xffffffff;
    DAT_105fee88 = 0xffffffff;
    DAT_105fee8c = 1;
  }
  if (param_2 == -1) {
    return DAT_105fee80;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_1035b970(int param_1,int param_2)

{
  if ((DAT_105fee90 & 1) == 0) {
    DAT_105fee90 = DAT_105fee90 | 1;
    DAT_105fee80 = 0xffffffff;
    DAT_105fee84 = 0xffffffff;
    DAT_105fee88 = 0xffffffff;
    DAT_105fee8c = 1;
  }
  if (param_2 == -1) {
    return DAT_105fee84;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_1035b9c0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  
  iVar1 = param_1[4];
  *param_3 = -1;
  *param_4 = 0;
  piVar4 = param_3;
  while (iVar1 != -1) {
    *param_3 = iVar1;
    iVar2 = iVar1 * 0x18;
    cVar3 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar2);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_105fee90 & 1) == 0) {
        DAT_105fee90 = DAT_105fee90 | 1;
        DAT_105fee80 = -1;
        DAT_105fee84 = 0xffffffff;
        DAT_105fee88 = 0xffffffff;
        DAT_105fee8c = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105fee80;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105fee90 & 1) == 0) {
        DAT_105fee90 = DAT_105fee90 | 1;
        DAT_105fee80 = -1;
        DAT_105fee84 = 0xffffffff;
        DAT_105fee88 = 0xffffffff;
        DAT_105fee8c = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105fee80;
        iVar1 = DAT_105fee80;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_1035bab0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_1035b8d0(param_2);
  if ((DAT_105fee90 & 1) == 0) {
    DAT_105fee90 = DAT_105fee90 | 1;
    DAT_105fee80 = -1;
    DAT_105fee84 = 0xffffffff;
    DAT_105fee88 = 0xffffffff;
    DAT_105fee8c = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105fee,DAT_105fee80 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_1035bb20(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_1035b970(param_2);
  if ((DAT_105fee90 & 1) == 0) {
    DAT_105fee90 = DAT_105fee90 | 1;
    DAT_105fee80 = 0xffffffff;
    DAT_105fee84 = 0xffffffff;
    DAT_105fee88 = 0xffffffff;
    DAT_105fee8c = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_105fee80;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_105fee90 & 1) == 0) {
    DAT_105fee90 = DAT_105fee90 | 1;
    DAT_105fee80 = 0xffffffff;
    DAT_105fee84 = 0xffffffff;
    DAT_105fee88 = 0xffffffff;
    DAT_105fee8c = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_105fee80;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_1035b920(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_1035b8d0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_1035bab0(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_1035b8d0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_1035b8d0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_1035bc50(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_105fee90 & 1) == 0) {
    DAT_105fee90 = DAT_105fee90 | 1;
    DAT_105fee80 = 0xffffffff;
    DAT_105fee84 = 0xffffffff;
    DAT_105fee88 = 0xffffffff;
    DAT_105fee8c = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_105fee80;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_1035b970(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_1035b970(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_1035b970(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_1035b8d0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_1035b8d0(param_2);
    iVar4 = FUN_1035b970(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_1035b8d0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_1035b8d0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



void __thiscall FUN_1035bd50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x10);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    if (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) == param_2) {
      iVar3 = (*(int *)(param_1 + 0x10) - iVar2) + -1;
      if (0 < iVar3) {
        iVar1 = *(int *)(param_1 + 4) + iVar2 * 4;
        FUN_102dafa0(iVar1,iVar1 + 4,iVar3 * 4);
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
  }
  if (param_2 != 0) {
    FUN_1035aab0();
    FUN_10046ec0(param_2);
  }
  return;
}



void __fastcall FUN_1035bdc0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  int local_10;
  int local_c;
  
  local_c = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x18) + local_c * 4) != 0) {
        local_10 = 0;
        iVar2 = FUN_1035f640();
        if (0 < iVar2) {
          do {
            iVar2 = FUN_1035f650(local_10);
            if (iVar2 != 0) {
              iVar5 = 0;
              iVar2 = FUN_1035f940();
              if (0 < iVar2) {
                do {
                  iVar2 = FUN_1035fa00(iVar5);
                  if ((iVar2 != 0) && (cVar1 = FUN_10356ec0(), cVar1 != '\0')) {
                    uVar3 = FUN_10356f30();
                    uVar4 = FUN_10356f40(uVar3);
                    iVar2 = FUN_1035b720(uVar4,uVar3);
                    if (iVar2 == 0) {
                      uVar3 = FUN_10356f30();
                      uVar3 = FUN_10356f40(uVar3);
                      uVar3 = FUN_10356a80(uVar3);
                      FUN_1035acc0(param_1,0,"Event %s was missing tag %s for wav %s\n",uVar3);
                      FUN_10356ed0(0,&DAT_103b65cf,&DAT_103b65cf);
                    }
                    else {
                      fVar6 = (float10)FUN_103572a0();
                      fVar7 = (float10)FUN_10356bd0();
                      FUN_10356c20((float)((float10)(float)fVar6 - fVar7));
                    }
                  }
                  iVar5 = iVar5 + 1;
                  iVar2 = FUN_1035f940();
                } while (iVar5 < iVar2);
              }
            }
            local_10 = local_10 + 1;
            iVar2 = FUN_1035f640();
          } while (local_10 < iVar2);
        }
      }
      local_c = local_c + 1;
    } while (local_c < *(int *)(param_1 + 0x24));
  }
  return;
}



void __fastcall FUN_1035bf10(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_105fee90;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105fee80 = -1;
      DAT_105fee84 = 0xffffffff;
      DAT_105fee88 = 0xffffffff;
      DAT_105fee8c = 1;
      DAT_105fee90 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_105fee80;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105fee80 = -1;
      DAT_105fee84 = 0xffffffff;
      DAT_105fee88 = 0xffffffff;
      DAT_105fee8c = 1;
      DAT_105fee90 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_105fee80;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



void __thiscall FUN_1035bfb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_1035b970(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_1035b8d0(param_2);
    uVar5 = DAT_105fee90;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105fee80 = -1;
        DAT_105fee84 = 0xffffffff;
        DAT_105fee88 = 0xffffffff;
        DAT_105fee8c = 1;
        DAT_105fee90 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_105fee80;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105fee80 = -1;
        DAT_105fee84 = 0xffffffff;
        DAT_105fee88 = 0xffffffff;
        DAT_105fee8c = 1;
        DAT_105fee90 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_105fee80;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105fee80 = -1;
        DAT_105fee84 = 0xffffffff;
        DAT_105fee88 = 0xffffffff;
        DAT_105fee8c = 1;
        DAT_105fee90 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_1035b970(param_2);
    uVar5 = DAT_105fee90;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105fee80 = -1;
        DAT_105fee84 = 0xffffffff;
        DAT_105fee88 = 0xffffffff;
        DAT_105fee8c = 1;
        DAT_105fee90 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_105fee80;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105fee80 = -1;
        DAT_105fee84 = 0xffffffff;
        DAT_105fee88 = 0xffffffff;
        DAT_105fee8c = 1;
        DAT_105fee90 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_105fee80;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



int __thiscall FUN_1035c140(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10357210((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 10;
    FUN_102dafa0(iVar1 + 10,iVar1,iVar3 * 10);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 10);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar2 + 2) = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
  }
  return param_2;
}



void __fastcall FUN_1035c1b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != -1) {
    iVar1 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar1 != -1) {
      if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 8))) &&
         ((iVar1 <= iVar2 && (iVar2 = FUN_1035b920(iVar1), iVar2 != iVar1)))) {
        *(undefined4 *)(iVar1 * 0x18 + 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar1 * 0x18 + *(int *)(param_1 + 4)) = iVar1;
        *(int *)(param_1 + 0x18) = iVar1;
      }
      iVar2 = *(int *)(param_1 + 0x1c);
      if (iVar1 == iVar2) break;
      iVar1 = iVar1 + 1;
      if (((iVar1 != 0) && (iVar1 < 1)) || (*(int *)(param_1 + 8) <= iVar1)) {
        iVar1 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __thiscall FUN_1035c240(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_105fee90 & 1) == 0) {
        DAT_105fee90 = DAT_105fee90 | 1;
        DAT_105fee80 = 0xffffffff;
        DAT_105fee84 = 0xffffffff;
        DAT_105fee88 = 0xffffffff;
        DAT_105fee8c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105fee80;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_105fee90 & 1) == 0) {
        DAT_105fee90 = DAT_105fee90 | 1;
        DAT_105fee80 = 0xffffffff;
        DAT_105fee84 = 0xffffffff;
        DAT_105fee88 = 0xffffffff;
        DAT_105fee8c = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_105fee80;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105fee90 & 1) == 0) {
        DAT_105fee90 = DAT_105fee90 | 1;
        DAT_105fee80 = 0xffffffff;
        DAT_105fee84 = 0xffffffff;
        DAT_105fee88 = 0xffffffff;
        DAT_105fee8c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105fee80;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_105fee90 & 1) == 0) {
        DAT_105fee90 = DAT_105fee90 | 1;
        DAT_105fee80 = 0xffffffff;
        DAT_105fee84 = 0xffffffff;
        DAT_105fee88 = 0xffffffff;
        DAT_105fee8c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105fee80;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_105fee90 & 1) == 0) {
        DAT_105fee90 = DAT_105fee90 | 1;
        DAT_105fee80 = 0xffffffff;
        DAT_105fee84 = 0xffffffff;
        DAT_105fee88 = 0xffffffff;
        DAT_105fee8c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105fee80;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_105fee90 & 1) == 0) {
        DAT_105fee90 = DAT_105fee90 | 1;
        DAT_105fee80 = 0xffffffff;
        DAT_105fee84 = 0xffffffff;
        DAT_105fee88 = 0xffffffff;
        DAT_105fee8c = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_105fee80;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_105fee90 & 1) == 0) {
          DAT_105fee90 = DAT_105fee90 | 1;
          DAT_105fee80 = 0xffffffff;
          DAT_105fee84 = 0xffffffff;
          DAT_105fee88 = 0xffffffff;
          DAT_105fee8c = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105fee80;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_105fee90 & 1) == 0) {
          DAT_105fee90 = DAT_105fee90 | 1;
          DAT_105fee80 = 0xffffffff;
          DAT_105fee84 = 0xffffffff;
          DAT_105fee88 = 0xffffffff;
          DAT_105fee8c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105fee80;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          param_2 = iVar5;
        }
        else {
          if ((DAT_105fee90 & 1) == 0) {
            DAT_105fee90 = DAT_105fee90 | 1;
            DAT_105fee80 = 0xffffffff;
            DAT_105fee84 = 0xffffffff;
            DAT_105fee88 = 0xffffffff;
            DAT_105fee8c = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105fee80;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_105fee90 & 1) == 0) {
            DAT_105fee90 = DAT_105fee90 | 1;
            DAT_105fee80 = 0xffffffff;
            DAT_105fee84 = 0xffffffff;
            DAT_105fee88 = 0xffffffff;
            DAT_105fee8c = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_105fee80;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_1035bb20(iVar1);
            if ((DAT_105fee90 & 1) == 0) {
              DAT_105fee90 = DAT_105fee90 | 1;
              DAT_105fee80 = 0xffffffff;
              DAT_105fee84 = 0xffffffff;
              DAT_105fee88 = 0xffffffff;
              DAT_105fee8c = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105fee80;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105fee90 & 1) == 0) {
              DAT_105fee90 = DAT_105fee90 | 1;
              DAT_105fee80 = 0xffffffff;
              DAT_105fee84 = 0xffffffff;
              DAT_105fee88 = 0xffffffff;
              DAT_105fee8c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105fee80;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_1035bc50(iVar5);
        }
      }
      else {
        if ((DAT_105fee90 & 1) == 0) {
          DAT_105fee90 = DAT_105fee90 | 1;
          DAT_105fee80 = 0xffffffff;
          DAT_105fee84 = 0xffffffff;
          DAT_105fee88 = 0xffffffff;
          DAT_105fee8c = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_105fee80;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_105fee90 & 1) == 0) {
          DAT_105fee90 = DAT_105fee90 | 1;
          DAT_105fee80 = 0xffffffff;
          DAT_105fee84 = 0xffffffff;
          DAT_105fee88 = 0xffffffff;
          DAT_105fee8c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105fee80;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          param_2 = iVar5;
        }
        else {
          cVar2 = FUN_1035bab0(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_1035bc50(iVar1);
            if ((DAT_105fee90 & 1) == 0) {
              DAT_105fee90 = DAT_105fee90 | 1;
              DAT_105fee80 = 0xffffffff;
              DAT_105fee84 = 0xffffffff;
              DAT_105fee88 = 0xffffffff;
              DAT_105fee8c = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105fee80;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105fee90 & 1) == 0) {
              DAT_105fee90 = DAT_105fee90 | 1;
              DAT_105fee80 = 0xffffffff;
              DAT_105fee84 = 0xffffffff;
              DAT_105fee88 = 0xffffffff;
              DAT_105fee8c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105fee80;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_1035bb20(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __thiscall FUN_1035c780(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x74);
  iVar1 = 0;
  if (0 < iVar2) {
    piVar3 = *(int **)(param_1 + 0x68);
    while (*piVar3 != param_2) {
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
      if (iVar2 <= iVar1) {
        FUN_1035bd50(param_2);
        return;
      }
    }
    if (iVar1 != -1) {
      iVar2 = (iVar2 - iVar1) + -1;
      if (0 < iVar2) {
        iVar1 = *(int *)(param_1 + 0x68) + iVar1 * 4;
        FUN_102dafa0(iVar1,iVar1 + 4,iVar2 * 4);
      }
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -1;
    }
  }
  FUN_1035bd50(param_2);
  return;
}



void __thiscall FUN_1035c7f0(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_1035c240(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_1035c240(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_1035c240(param_2);
  return;
}



int __fastcall FUN_1035c860(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = param_1;
  iVar1 = FUN_10001090(0x17c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_1035a970(param_1);
  }
  local_4 = iVar1;
  FUN_10231af0(*(undefined4 *)(param_1 + 0x10),&local_4);
  return iVar1;
}



int __fastcall FUN_1035c8a0(int param_1)

{
  int iVar1;
  int local_4;
  
  local_4 = param_1;
  iVar1 = FUN_10001090(0x9c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_10361310();
  }
  local_4 = iVar1;
  FUN_10231af0(*(undefined4 *)(param_1 + 0x38),&local_4);
  return iVar1;
}



// WARNING: Removing unreachable block (ram,0x1035ca6a)
// WARNING: Removing unreachable block (ram,0x1035ca6e)
// WARNING: Removing unreachable block (ram,0x1035ca72)

void __thiscall FUN_1035c8e0(int param_1,int *param_2)

{
  float *pfVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  double dVar8;
  undefined4 unaff_retaddr;
  int iStack_20;
  float fStack_8;
  
  FUN_10358710();
  (**(code **)(*param_2 + 4))(1);
  uVar4 = (**(code **)*param_2)("leftedge");
  iVar5 = FUN_102da170(uVar4);
  if (iVar5 == 0) {
    FUN_1035ade0(param_2,param_1 + 0x14);
  }
  uVar4 = (**(code **)*param_2)("rightedge");
  iVar5 = FUN_102da170(uVar4);
  if (iVar5 == 0) {
    FUN_1035ade0(param_2,param_1 + 0x1b);
  }
  uVar4 = (**(code **)*param_2)(&DAT_103fc2ac);
  iVar5 = FUN_102da170(uVar4);
  if (iVar5 != 0) {
    (**(code **)(*param_2 + 0xc))(param_2,"expecting {\n");
  }
  (**(code **)(*param_2 + 4))(1);
  pcVar6 = (char *)(**(code **)*param_2)();
  pcVar7 = pcVar6 + 1;
  do {
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  if (pcVar6 != pcVar7) {
    do {
      uVar4 = (**(code **)*param_2)(&DAT_103fc2a8);
      iVar5 = FUN_102da170(uVar4);
      if (iVar5 == 0) goto LAB_1035cb18;
      pcVar7 = (char *)(**(code **)*param_2)();
      _atof(pcVar7);
      (**(code **)(*param_2 + 4))(0);
      pcVar7 = (char *)(**(code **)*param_2)();
      dVar8 = _atof(pcVar7);
      iVar5 = FUN_1035c140(0);
      pfVar1 = (float *)(iStack_20 + iVar5 * 10);
      pfVar1[1] = fStack_8;
      *pfVar1 = (float)dVar8;
      cVar2 = (**(code **)(*param_2 + 8))();
      if (cVar2 != '\0') {
        (**(code **)(*param_2 + 4))(0);
        uVar4 = (**(code **)*param_2)();
        sVar3 = FUN_10114ed0(uVar4);
        *(ushort *)(pfVar1 + 2) = *(byte *)(pfVar1 + 2) & 1 | sVar3 * 2;
      }
      if (iStack_20 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_20);
      }
      (**(code **)(*param_2 + 4))(1);
      pcVar6 = (char *)(**(code **)*param_2)();
      pcVar7 = pcVar6 + 1;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
    } while (pcVar6 != pcVar7);
  }
  (**(code **)(*param_2 + 0xc))(param_2,"expecting ramp data\n");
LAB_1035cb18:
  FUN_10358a40(unaff_retaddr);
  return;
}



void FUN_1035cb30(int *param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int unaff_EBX;
  char *pcVar10;
  undefined4 *puVar11;
  float unaff_ESI;
  undefined4 unaff_EDI;
  float *pfVar12;
  float fVar13;
  int *piVar14;
  float10 fVar15;
  float10 fVar16;
  double dVar17;
  float fStack_e8;
  char cStack_e0;
  uint uStack_dc;
  float fStack_d4;
  undefined1 uStack_cc;
  undefined2 uStack_cb;
  undefined4 uStack_c9;
  undefined1 uStack_c5;
  undefined2 uStack_c4;
  undefined2 uStack_c2;
  undefined2 uStack_c0;
  undefined2 uStack_be;
  int aiStack_bc [2];
  float fStack_b4;
  int aiStack_b0 [8];
  int iStack_90;
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [136];
  
  if (param_3 != '\0') {
    FUN_103586b0();
    FUN_10356f60(0);
  }
  (**(code **)(*param_1 + 4))(1);
  fVar15 = (float10)FUN_10356be0();
  fVar16 = (float10)FUN_10356bd0();
  fStack_b4 = (float)((float10)(float)fVar15 - fVar16);
  uVar4 = (**(code **)*param_1)("samples_use_time");
  iVar5 = FUN_102da170(uVar4);
  if (iVar5 == 0) {
    unaff_EBX = CONCAT13(1,(int3)unaff_EBX);
    (**(code **)(*param_1 + 4))(1);
  }
  uVar4 = (**(code **)*param_1)("defaultcurvetype",0x10);
  iVar5 = FUN_102da3c0(uVar4);
  if (iVar5 == 0) {
    iVar5 = (**(code **)*param_1)();
    pcVar10 = (char *)(iVar5 + 0x10);
    if (*pcVar10 == '\0') {
      (**(code **)(*param_1 + 4))(1);
      pcVar10 = (char *)(**(code **)*param_1)();
    }
    if (*pcVar10 != '=') {
      (**(code **)(*param_1 + 0xc))(param_1,"expecting =\n");
    }
    pcVar10 = pcVar10 + 1;
    if (*pcVar10 == '\0') {
      (**(code **)(*param_1 + 4))(1);
      pcVar10 = (char *)(**(code **)*param_1)();
    }
    uVar4 = FUN_10114ed0(pcVar10);
    (**(code **)(*param_1 + 4))(1);
    FUN_102a02a0(uVar4);
  }
  uVar4 = (**(code **)*param_1)(&DAT_103fc2ac);
  iVar5 = FUN_102da170(uVar4);
  if (iVar5 != 0) {
    (**(code **)(*param_1 + 0xc))(param_1,"expecting {\n");
  }
  (**(code **)(*param_1 + 4))(1);
  pcVar6 = (char *)(**(code **)*param_1)();
  pcVar10 = pcVar6 + 1;
  do {
    cVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar2 != '\0');
  if (pcVar6 != pcVar10) {
    do {
      fVar13 = 0.0;
      uVar4 = (**(code **)*param_1)(&DAT_103fc2a8);
      iVar5 = FUN_102da170(uVar4);
      if (iVar5 == 0) {
        return;
      }
      uVar4 = (**(code **)*param_1)(0x80);
      FUN_102db010(auStack_88,uVar4);
      (**(code **)(*param_1 + 4))(1);
      uStack_c9 = 0;
      uStack_c2 = 0;
      uStack_c0 = 0;
      uStack_cc = 0;
      uStack_cb = 0;
      uStack_c5 = 0;
      uStack_c4 = 0;
      uVar4 = (**(code **)*param_1)("disabled");
      iVar5 = FUN_102da170(uVar4);
      if (iVar5 == 0) {
        (**(code **)(*param_1 + 4))(1);
      }
      uStack_dc = uStack_dc & 0xffffff00;
      uVar4 = (**(code **)*param_1)("combo");
      iVar5 = FUN_102da170(uVar4);
      if (iVar5 == 0) {
        cStack_e0 = '\x01';
        (**(code **)(*param_1 + 4))(1);
      }
      uVar4 = (**(code **)*param_1)("range");
      iVar7 = FUN_102da170(uVar4);
      if (iVar7 == 0) {
        (**(code **)(*param_1 + 4))(0);
        pcVar10 = (char *)(**(code **)*param_1)();
        _atof(pcVar10);
        (**(code **)(*param_1 + 4))(0);
        pcVar10 = (char *)(**(code **)*param_1)();
        dVar17 = _atof(pcVar10);
        unaff_ESI = (float)dVar17;
        (**(code **)(*param_1 + 4))(1);
      }
      uVar4 = (**(code **)*param_1)("leftedge");
      iVar7 = FUN_102da170(uVar4);
      if (iVar7 == 0) {
        FUN_1035ade0(param_1,&uStack_cc);
      }
      uVar4 = (**(code **)*param_1)("rightedge");
      iVar7 = FUN_102da170(uVar4);
      if (iVar7 == 0) {
        FUN_1035ade0(param_1,&uStack_c5);
      }
      iVar7 = 1;
      piVar8 = aiStack_b0;
      do {
        piVar8[-2] = 0;
        piVar8[-1] = 0;
        *piVar8 = 0;
        piVar8[1] = 0;
        piVar8[2] = 0;
        piVar8 = piVar8 + 5;
        iVar7 = iVar7 + -1;
      } while (-1 < iVar7);
      fStack_e8 = (float)((iVar5 == 0) + 1);
      if (fStack_e8 != 0.0) {
        do {
          uVar4 = (**(code **)*param_1)(&DAT_103fc2ac);
          iVar5 = FUN_102da170(uVar4);
          if (iVar5 != 0) {
            (**(code **)(*param_1 + 0xc))(param_1,"expecting {\n");
          }
          (**(code **)(*param_1 + 4))(1);
          pcVar6 = (char *)(**(code **)*param_1)();
          pcVar10 = pcVar6 + 1;
          do {
            cVar2 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar2 != '\0');
          if (pcVar6 != pcVar10) {
            do {
              uVar4 = (**(code **)*param_1)(&DAT_103fc2a8);
              iVar5 = FUN_102da170(uVar4);
              if (iVar5 == 0) goto LAB_1035d016;
              pcVar10 = (char *)(**(code **)*param_1)();
              _atof(pcVar10);
              (**(code **)(*param_1 + 4))(0);
              pcVar10 = (char *)(**(code **)*param_1)();
              dVar17 = _atof(pcVar10);
              fStack_e8 = (float)dVar17;
              iVar5 = aiStack_b0[(int)fVar13 * 5];
              if (aiStack_bc[(int)fVar13 * 5 + 1] < iVar5 + 1) {
                FUN_10357210((iVar5 - aiStack_bc[(int)fVar13 * 5 + 1]) + 1);
              }
              aiStack_b0[(int)fVar13 * 5] = aiStack_b0[(int)fVar13 * 5] + 1;
              iVar7 = aiStack_bc[(int)fVar13 * 5];
              iVar9 = (aiStack_b0[(int)fVar13 * 5] - iVar5) + -1;
              aiStack_b0[(int)fVar13 * 5 + 1] = iVar7;
              if (0 < iVar9) {
                iVar1 = iVar7 + iVar5 * 10;
                FUN_102dafa0(iVar1 + 10,iVar1,iVar9 * 10);
              }
              puVar11 = (undefined4 *)(iVar7 + iVar5 * 10);
              if (puVar11 != (undefined4 *)0x0) {
                *(undefined2 *)(puVar11 + 2) = 0;
                *puVar11 = 0;
                puVar11[1] = 0;
              }
              pfVar12 = (float *)(aiStack_bc[(int)fVar13 * 5] + iVar5 * 10);
              fVar13 = fStack_d4;
              if ((char)((uint)unaff_EDI >> 0x18) == '\0') {
                fVar13 = fStack_d4 * (float)CONCAT22(uStack_be,uStack_c0);
              }
              pfVar12[1] = fVar13;
              *pfVar12 = fStack_e8;
              cVar2 = (**(code **)(*param_1 + 8))();
              if (cVar2 == '\0') {
                *(ushort *)(pfVar12 + 2) = *(byte *)(pfVar12 + 2) & 1 | (short)uStack_dc * 2;
              }
              else {
                (**(code **)(*param_1 + 4))(0);
                uVar4 = (**(code **)*param_1)();
                sVar3 = FUN_10114ed0(uVar4);
                *(ushort *)(pfVar12 + 2) = *(byte *)(pfVar12 + 2) & 1 | sVar3 * 2;
              }
              (**(code **)(*param_1 + 4))(1);
              pcVar6 = (char *)(**(code **)*param_1)();
              pcVar10 = pcVar6 + 1;
              do {
                cVar2 = *pcVar6;
                pcVar6 = pcVar6 + 1;
              } while (cVar2 != '\0');
              fVar13 = unaff_ESI;
            } while (pcVar6 != pcVar10);
          }
          (**(code **)(*param_1 + 0xc))(param_1,"expecting flex animation data\n");
LAB_1035d016:
          if ((cStack_e0 != '\0') && (fVar13 == 0.0)) {
            (**(code **)(*param_1 + 4))(1);
          }
          fVar13 = (float)((int)fVar13 + 1);
        } while ((int)fVar13 < (int)fStack_e8);
      }
      if (0 < aiStack_b0[1]) {
        FUN_10358ce0(auStack_8c);
        FUN_10356900(uStack_dc);
        FUN_103569e0(cStack_e0);
        FUN_10356a10(fStack_d4);
        FUN_10356a20(unaff_EBX);
        iVar5 = 0;
        if (0 < (int)fStack_e8) {
          piVar8 = aiStack_bc + 1;
          do {
            if (0 < piVar8[3]) {
              puVar11 = (undefined4 *)*piVar8;
              unaff_EBX = piVar8[3];
              do {
                iVar7 = FUN_10358c40(puVar11[1],*puVar11,iVar5);
                unaff_EBX = unaff_EBX + -1;
                *(ushort *)(iVar7 + 8) =
                     (*(byte *)(puVar11 + 2) ^ *(byte *)(iVar7 + 8)) & 1 ^ *(ushort *)(puVar11 + 2);
                puVar11 = (undefined4 *)((int)puVar11 + 10);
              } while (unaff_EBX != 0);
            }
            piVar8 = piVar8 + 5;
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)fStack_e8);
        }
        fStack_e8 = 0.0;
        puVar11 = &uStack_c9;
        do {
          if (*(char *)((int)puVar11 + -3) != '\0') {
            iVar5 = CONCAT31((int3)((uint)iVar5 >> 8),fStack_e8 == 0.0);
            FUN_10356940(iVar5,1);
            FUN_10356910(iVar5,*(undefined2 *)((int)puVar11 + -2),*puVar11);
          }
          fStack_e8 = (float)((int)fStack_e8 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 7);
        } while ((int)fStack_e8 < 2);
        FUN_103588b0(0);
        FUN_103588b0(1);
      }
      iVar5 = 1;
      piVar8 = &iStack_90;
      do {
        piVar14 = piVar8 + -5;
        piVar8[-2] = 0;
        if (-1 < piVar8[-3]) {
          if (*piVar14 != 0) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar14);
            *piVar14 = 0;
          }
          piVar8[-4] = 0;
        }
        iVar7 = *piVar14;
        piVar8[-1] = iVar7;
        if (-1 < piVar8[-3]) {
          if (iVar7 != 0) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar7);
            *piVar14 = 0;
          }
          piVar8[-4] = 0;
        }
        iVar5 = iVar5 + -1;
        piVar8 = piVar14;
      } while (-1 < iVar5);
      (**(code **)(*param_1 + 4))(1);
      pcVar6 = (char *)(**(code **)*param_1)();
      pcVar10 = pcVar6 + 1;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
    } while (pcVar6 != pcVar10);
  }
  (**(code **)(*param_1 + 0xc))(param_1,"expecting flex animation data\n");
  return;
}



void __thiscall FUN_1035d200(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x18) + local_8 * 4) != 0) {
        local_c = 0;
        iVar2 = FUN_1035f640();
        if (0 < iVar2) {
          do {
            iVar2 = FUN_1035f650(local_c);
            if (iVar2 != 0) {
              iVar2 = FUN_1035f940();
joined_r0x1035d261:
              iVar2 = iVar2 + -1;
              if (-1 < iVar2) {
                iVar3 = FUN_1035fa00(iVar2);
                if (iVar3 != 0) {
                  iVar5 = 0;
                  if (0 < param_3) {
                    do {
                      iVar4 = FUN_10356a30();
                      if (iVar4 == *(int *)(param_2 + iVar5 * 4)) goto joined_r0x1035d261;
                      iVar5 = iVar5 + 1;
                    } while (iVar5 < param_3);
                  }
                  FUN_10360230(iVar3);
                  FUN_1035c780(iVar3);
                }
                goto joined_r0x1035d261;
              }
            }
            local_c = local_c + 1;
            iVar2 = FUN_1035f640();
          } while (local_c < iVar2);
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_1 + 0x24));
  }
  iVar2 = *(int *)(param_1 + 0x10);
joined_r0x1035d2ec:
  do {
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return;
      }
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 4);
      iVar3 = FUN_10356c60();
    } while (iVar3 != 0);
    iVar3 = 0;
    if (0 < param_3) {
      do {
        iVar5 = FUN_10356a30();
        if (iVar5 == *(int *)(param_2 + iVar3 * 4)) goto joined_r0x1035d2ec;
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_3);
    }
    FUN_1035c780(uVar1);
  } while( true );
}



void __thiscall FUN_1035d340(int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  int local_8;
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + local_8 * 4);
      local_4 = uVar2;
      FUN_10357020();
      iVar5 = FUN_10356a30();
      if (iVar5 == 1) {
        iVar5 = *(int *)(param_1 + 0x74);
        if (*(int *)(param_1 + 0x6c) < iVar5 + 1) {
          FUN_1016cb60((iVar5 - *(int *)(param_1 + 0x6c)) + 1);
        }
        *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
        iVar3 = *(int *)(param_1 + 0x68);
        iVar6 = (*(int *)(param_1 + 0x74) - iVar5) + -1;
        *(int *)(param_1 + 0x78) = iVar3;
        if (0 < iVar6) {
          iVar3 = iVar3 + iVar5 * 4;
          FUN_102dafa0(iVar3 + 4,iVar3,iVar6 * 4);
        }
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x68) + iVar5 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = uVar2;
        }
      }
      else {
        cVar4 = FUN_10356df0();
        if (cVar4 != '\0') {
          FUN_10231af0(*(undefined4 *)(param_1 + 0x4c),&local_4);
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_1 + 0x10));
  }
  fVar7 = (float10)FUN_1035b3b0();
  *(float *)(param_1 + 0x88) = (float)fVar7;
  fVar7 = (float10)FUN_1035b420();
  *(float *)(param_1 + 0x8c) = (float)fVar7;
  if (param_2 != '\0') {
    fVar7 = (float10)*(float *)(param_1 + 0x88);
  }
  *(float *)(param_1 + 0x7c) = (float)fVar7;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x80) = param_3;
  *(undefined4 *)(param_1 + 0x84) = param_4;
  return;
}



undefined4 __thiscall FUN_1035d470(int param_1,int *param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  float10 extraout_ST0;
  
  FUN_102db010(param_1 + 0x188,param_3,0x80);
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    FUN_1006bf50(&param_3);
  }
  else {
    param_3 = 0;
    FUN_102e3d70(param_2,&DAT_103c6ab4,&param_3);
  }
  if ((param_3 != 0x64637662) || (cVar2 = FUN_1015cd60(), cVar2 != '\x04')) {
    return 0;
  }
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    FUN_1006bf50(&param_3);
  }
  else {
    param_3 = 0;
    FUN_102e3d70(param_2,&DAT_103c6ab4,&param_3);
  }
  uVar3 = FUN_102dff30();
  if ((uVar3 & 0xff) != 0) {
    iVar7 = 0;
    do {
      iVar4 = FUN_10001090(0x17c);
      if (iVar4 == 0) {
        param_3 = 0;
      }
      else {
        param_3 = FUN_1035a970(param_1);
      }
      FUN_10231af0(*(undefined4 *)(param_1 + 0x10),&param_3);
      cVar2 = FUN_10359cf0(param_2,param_1,param_4);
      if (cVar2 == '\0') {
        return 0;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uVar3 & 0xff));
  }
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    cVar2 = FUN_102e2a00(1);
    if (cVar2 == '\0') {
      param_3._0_1_ = 0;
    }
    else {
      param_3._0_1_ = *(byte *)((*param_2 - param_2[8]) + -1 + param_2[3] + 1);
      param_2[3] = param_2[3] + 1;
    }
  }
  else {
    param_3 = param_3 & 0xffffff00;
    FUN_102e3d70(param_2,&DAT_104805b4,&param_3);
  }
  uVar3 = (uint)(byte)param_3;
  param_3 = 0;
  if (uVar3 != 0) {
    do {
      iVar7 = FUN_10001090(0x118);
      if (iVar7 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_1035f6b0();
      }
      iVar7 = *(int *)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x1c) < iVar7 + 1) {
        FUN_1016cb60((iVar7 - *(int *)(param_1 + 0x1c)) + 1);
      }
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      iVar4 = *(int *)(param_1 + 0x18);
      iVar6 = (*(int *)(param_1 + 0x24) - iVar7) + -1;
      *(int *)(param_1 + 0x28) = iVar4;
      if (0 < iVar6) {
        iVar4 = iVar4 + iVar7 * 4;
        FUN_102dafa0(iVar4 + 4,iVar4,iVar6 * 4);
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + iVar7 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar5;
      }
      cVar2 = FUN_1035f710(param_2,param_1,param_4);
      if (cVar2 == '\0') {
        return 0;
      }
      param_3 = param_3 + 1;
    } while ((int)param_3 < (int)uVar3);
  }
  cVar2 = FUN_10358e10(param_2,param_4);
  if (cVar2 == '\0') {
    return 0;
  }
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    cVar2 = FUN_102e2a00(1);
    if (cVar2 == '\0') {
      cVar2 = '\0';
    }
    else {
      cVar2 = *(char *)((*param_2 - param_2[8]) + -1 + param_2[3] + 1);
      param_2[3] = param_2[3] + 1;
    }
  }
  else {
    param_4 = param_4 & 0xffffff00;
    FUN_102e3d70(param_2,&DAT_104805b4,&param_4);
    cVar2 = (char)param_4;
  }
  *(byte *)(param_1 + 0x20c) =
       *(byte *)(param_1 + 0x20c) ^ ((cVar2 != '\0') * '\x02' ^ *(byte *)(param_1 + 0x20c)) & 2;
  FUN_1035b870();
  FUN_1035b260();
  if (DAT_105fee74 != '\0') {
    FUN_1035b330();
    *(float *)(param_1 + 0x214) = (float)extraout_ST0;
  }
  return 1;
}



void FUN_1035d740(undefined4 param_1,undefined4 param_2)

{
  FUN_1035c8e0(param_1,param_2);
  return;
}



undefined4 * __fastcall FUN_1035d760(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
  int iVar10;
  float unaff_EBX;
  float unaff_ESI;
  float10 fVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  undefined4 uStack_118;
  undefined4 *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [136];
  undefined4 uStack_c;
  int iStack_8;
  
  local_108 = 0x3f800000;
  local_10c = 0x3f800000;
  local_110 = 0x3f800000;
  bVar1 = false;
  iVar3 = FUN_10001090(0x17c);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_1035a970(param_1);
  }
  local_114 = puVar4;
  FUN_10231af0(*(undefined4 *)(param_1 + 0x10),&local_114);
  fVar14 = 0.0;
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
  uVar5 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
  uVar5 = FUN_10356ce0(uVar5);
  FUN_10356a40(uVar5);
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
  uVar5 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
  FUN_10356a70(uVar5);
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  uVar5 = (**(code **)**(undefined4 **)(param_1 + 0xa4))(&DAT_103fc2ac);
  iVar3 = FUN_102da170(uVar5);
  if (iVar3 != 0) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(*(int **)(param_1 + 0xa4),"expecting {\n");
  }
  uVar5 = 1;
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))(&DAT_103fc2a8);
  iVar3 = FUN_102da170(uVar6);
  do {
    if (iVar3 == 0) {
LAB_1035e3cc:
      if (iStack_8 != 0) {
        FUN_10361480(puVar4);
      }
      FUN_10356c50(uStack_c);
      FUN_10356c70(iStack_8);
      if (((bVar1) && (iVar3 = FUN_1014f2e0(), iVar3 == 0)) &&
         ((uStack_118 != 1.0 || ((unaff_EBX != 1.0 || (unaff_ESI != 1.0)))))) {
        fVar11 = (float10)(**(code **)*puVar4)();
        fVar14 = (float)(((float10)1 - (float10)uStack_118) * fVar11);
        fVar11 = (float10)(**(code **)*puVar4)();
        FUN_10358d60(fVar14,unaff_EBX,0);
        FUN_10358d60(((float)(fVar11 * (float10)unaff_ESI) + fVar14) * 0.5,unaff_EBX,0);
        FUN_10358d60((float)(fVar11 * (float10)unaff_ESI),unaff_EBX,0);
        FUN_10358a40(puVar4);
      }
      return puVar4;
    }
    pcVar7 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
    pcVar8 = pcVar7 + 1;
    do {
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    if (pcVar7 == pcVar8) {
      (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))
                (*(int **)(param_1 + 0xa4),"expecting more tokens!");
      goto LAB_1035e3cc;
    }
    uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))(&DAT_103e42a8);
    iVar3 = FUN_102da170(uVar6);
    if (iVar3 == 0) {
      (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
      pcVar8 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
      dVar12 = _atof(pcVar8);
      fVar13 = (float)dVar12;
      cVar2 = (**(code **)(**(int **)(param_1 + 0xa4) + 8))();
      if (cVar2 != '\0') {
        (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
        pcVar8 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
        dVar12 = _atof(pcVar8);
        fVar14 = (float)dVar12;
      }
      FUN_10356ba0(fVar13);
      FUN_10358c90(fVar14);
    }
    else {
      uVar6 = (**(code **)**(int **)(param_1 + 0xa4))(&DAT_104ca90c);
      iVar3 = FUN_102da170(uVar6);
      if (iVar3 == 0) {
        bVar1 = true;
        (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
        pcVar8 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
        dVar12 = _atof(pcVar8);
        unaff_EBX = (float)dVar12;
        cVar2 = (**(code **)(**(int **)(param_1 + 0xa4) + 8))();
        if (cVar2 != '\0') {
          (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
          pcVar8 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
          dVar12 = _atof(pcVar8);
          unaff_ESI = (float)dVar12;
        }
        cVar2 = (**(code **)(**(int **)(param_1 + 0xa4) + 8))();
        if (cVar2 != '\0') {
          (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
          pcVar8 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
          _atof(pcVar8);
        }
      }
      else {
        uVar6 = (**(code **)**(int **)(param_1 + 0xa4))("param");
        iVar3 = FUN_102da170(uVar6);
        if (iVar3 == 0) {
          (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
          uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
          FUN_10356a90(uVar6);
        }
        else {
          uVar6 = (**(code **)**(int **)(param_1 + 0xa4))("param2");
          iVar3 = FUN_102da170(uVar6);
          if (iVar3 == 0) {
            (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
            uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
            FUN_10356ab0(uVar6);
          }
          else {
            uVar6 = (**(code **)**(int **)(param_1 + 0xa4))("param3");
            iVar3 = FUN_102da170(uVar6);
            if (iVar3 == 0) {
              (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
              uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
              FUN_10356b30(uVar6);
            }
            else {
              uVar6 = (**(code **)**(int **)(param_1 + 0xa4))("pitch");
              iVar3 = FUN_102da170(uVar6);
              if (iVar3 == 0) {
                (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
                pcVar8 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                lVar9 = _atol(pcVar8);
                FUN_103570a0(lVar9);
              }
              else {
                uVar6 = (**(code **)**(int **)(param_1 + 0xa4))(&DAT_103fa644);
                iVar3 = FUN_102da170(uVar6);
                if (iVar3 == 0) {
                  (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
                  pcVar8 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                  lVar9 = _atol(pcVar8);
                  FUN_103570b0(lVar9);
                }
                else {
                  uVar6 = (**(code **)**(int **)(param_1 + 0xa4))("loopcount");
                  iVar3 = FUN_102da170(uVar6);
                  if (iVar3 == 0) {
                    (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
                    pcVar8 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                    lVar9 = _atol(pcVar8);
                    FUN_103570c0(lVar9);
                  }
                  else {
                    uVar6 = (**(code **)**(int **)(param_1 + 0xa4))("resumecondition");
                    iVar3 = FUN_102da170(uVar6);
                    if (iVar3 == 0) {
                      FUN_10356dd0(1);
                    }
                    else {
                      uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))("fixedlength");
                      iVar3 = FUN_102da170(uVar6);
                      if (iVar3 == 0) {
                        FUN_10356db0(1);
                      }
                      else {
                        uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))("lockbodyfacing");
                        iVar3 = FUN_102da170(uVar6);
                        if (iVar3 == 0) {
                          FUN_10356e00(1);
                        }
                        else {
                          uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))("distancetotarget")
                          ;
                          iVar3 = FUN_102da170(uVar6);
                          if (iVar3 == 0) {
                            (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
                            pcVar8 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                            dVar12 = _atof(pcVar8);
                            FUN_10356e20((float)dVar12);
                          }
                          else {
                            uVar6 = (**(code **)**(int **)(param_1 + 0xa4))("forceshortmovement");
                            iVar3 = FUN_102da170(uVar6);
                            if (iVar3 == 0) {
                              FUN_10356e30(1);
                            }
                            else {
                              uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                ("synctofollowinggesture");
                              iVar3 = FUN_102da170(uVar6);
                              if (iVar3 == 0) {
                                FUN_10356e50(1);
                              }
                              else {
                                uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))("active");
                                iVar3 = FUN_102da170(uVar6);
                                if (iVar3 == 0) {
                                  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
                                  pcVar8 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
                                  lVar9 = _atol(pcVar8);
                                  FUN_103571f0(lVar9 != 0);
                                }
                                else {
                                  uVar6 = (**(code **)**(int **)(param_1 + 0xa4))("playoverscript");
                                  iVar3 = FUN_102da170(uVar6);
                                  if (iVar3 == 0) {
                                    FUN_10356e80(1);
                                  }
                                  else {
                                    uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                      (&DAT_104ca864);
                                    iVar3 = FUN_102da170(uVar6);
                                    if (iVar3 == 0) {
                                      (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
                                      uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                        (&DAT_103fc2ac);
                                      iVar3 = FUN_102da170(uVar6);
                                      if (iVar3 != 0) {
                                        (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))
                                                  (*(int **)(param_1 + 0xa4),"expecting {\n");
                                      }
                                      (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
                                      pcVar7 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4)
                                                       )();
                                      pcVar8 = pcVar7 + 1;
                                      do {
                                        cVar2 = *pcVar7;
                                        pcVar7 = pcVar7 + 1;
                                      } while (cVar2 != '\0');
                                      if (pcVar7 != pcVar8) {
                                        do {
                                          uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                            (&DAT_103fc2a8);
                                          iVar3 = FUN_102da170(uVar6);
                                          if (iVar3 == 0) goto LAB_1035e382;
                                          uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                            (0x80);
                                          FUN_102db010(&local_114,uVar6);
                                          (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
                                          pcVar8 = (char *)(**(code **)**(undefined4 **)
                                                                         (param_1 + 0xa4))();
                                          dVar12 = _atof(pcVar8);
                                          FUN_10359880(&uStack_118,(float)dVar12);
                                          (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
                                          pcVar7 = (char *)(**(code **)**(undefined4 **)
                                                                         (param_1 + 0xa4))();
                                          pcVar8 = pcVar7 + 1;
                                          do {
                                            cVar2 = *pcVar7;
                                            pcVar7 = pcVar7 + 1;
                                          } while (cVar2 != '\0');
                                        } while (pcVar7 != pcVar8);
                                      }
                                    }
                                    else {
                                      uVar6 = (**(code **)**(int **)(param_1 + 0xa4))
                                                        ("sequenceduration");
                                      iVar3 = FUN_102da170(uVar6);
                                      if (iVar3 == 0) {
                                        (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(0);
                                        pcVar8 = (char *)(**(code **)**(undefined4 **)
                                                                       (param_1 + 0xa4))();
                                        dVar12 = _atof(pcVar8);
                                        FUN_10357090((float)dVar12);
                                        goto LAB_1035e382;
                                      }
                                      uVar6 = (**(code **)**(int **)(param_1 + 0xa4))
                                                        ("absolutetags");
                                      iVar3 = FUN_102da170(uVar6);
                                      if (iVar3 == 0) {
                                        (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(1);
                                        uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
                                        iVar3 = FUN_10357050(uVar6);
                                        if (iVar3 == -1) {
                                          (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))
                                                    (*(int **)(param_1 + 0xa4),
                                                     "expecting valid tag type!!!");
                                        }
                                        (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
                                        uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                          (&DAT_103fc2ac);
                                        iVar10 = FUN_102da170(uVar6);
                                        if (iVar10 != 0) {
                                          (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))
                                                    (*(int **)(param_1 + 0xa4),"expecting {\n");
                                        }
                                        (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
                                        pcVar7 = (char *)(**(code **)**(undefined4 **)
                                                                       (param_1 + 0xa4))();
                                        pcVar8 = pcVar7 + 1;
                                        do {
                                          cVar2 = *pcVar7;
                                          pcVar7 = pcVar7 + 1;
                                        } while (cVar2 != '\0');
                                        if (pcVar7 != pcVar8) {
                                          do {
                                            uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                              (&DAT_103fc2a8);
                                            iVar10 = FUN_102da170(uVar6);
                                            if (iVar10 == 0) goto LAB_1035e382;
                                            uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                              (0x80);
                                            FUN_102db010(&local_114,uVar6);
                                            (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
                                            pcVar8 = (char *)(**(code **)**(undefined4 **)
                                                                           (param_1 + 0xa4))();
                                            dVar12 = _atof(pcVar8);
                                            FUN_10359aa0(iVar3,&uStack_118,(float)dVar12);
                                            (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
                                            pcVar7 = (char *)(**(code **)**(undefined4 **)
                                                                           (param_1 + 0xa4))();
                                            pcVar8 = pcVar7 + 1;
                                            do {
                                              cVar2 = *pcVar7;
                                              pcVar7 = pcVar7 + 1;
                                            } while (cVar2 != '\0');
                                          } while (pcVar7 != pcVar8);
                                        }
                                      }
                                      else {
                                        uVar6 = (**(code **)**(int **)(param_1 + 0xa4))
                                                          ("flextimingtags");
                                        iVar3 = FUN_102da170(uVar6);
                                        if (iVar3 != 0) {
                                          uVar6 = (**(code **)**(int **)(param_1 + 0xa4))
                                                            ("relativetag");
                                          iVar3 = FUN_102da170(uVar6);
                                          if (iVar3 == 0) {
                                            (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
                                            uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                              (0x80);
                                            FUN_102db010(auStack_98,uVar6);
                                            (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
                                            uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                              (0x80);
                                            FUN_102db010(&local_114,uVar6);
                                            FUN_10356ed0(1,auStack_94,&local_114);
                                          }
                                          else {
                                            uVar6 = (**(code **)**(int **)(param_1 + 0xa4))
                                                              ("flexanimations");
                                            iVar3 = FUN_102da170(uVar6);
                                            if (iVar3 == 0) {
                                              FUN_1035cb30(*(undefined4 **)(param_1 + 0xa4),puVar4,1
                                                          );
                                            }
                                            else {
                                              uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                                ("event_ramp");
                                              iVar3 = FUN_102da170(uVar6);
                                              if (iVar3 == 0) {
                                                FUN_1035d740(*(undefined4 **)(param_1 + 0xa4),puVar4
                                                            );
                                              }
                                              else {
                                                uVar6 = (**(code **)**(undefined4 **)
                                                                      (param_1 + 0xa4))("cctype");
                                                iVar3 = FUN_102da170(uVar6);
                                                if (iVar3 == 0) {
                                                  (*(code *)((undefined4 *)
                                                            **(int **)(param_1 + 0xa4))[1])(0);
                                                  uVar6 = (**(code **)**(undefined4 **)
                                                                        (param_1 + 0xa4))();
                                                  uVar6 = FUN_10356d70(uVar6);
                                                  FUN_10357100(uVar6);
                                                }
                                                else {
                                                  uVar6 = (**(code **)**(int **)(param_1 + 0xa4))
                                                                    ("cctoken");
                                                  iVar3 = FUN_102da170(uVar6);
                                                  if (iVar3 == 0) {
                                                    (*(code *)((undefined4 *)
                                                              **(int **)(param_1 + 0xa4))[1])(0);
                                                    uVar6 = (**(code **)**(undefined4 **)
                                                                          (param_1 + 0xa4))();
                                                    FUN_10357120(uVar6);
                                                  }
                                                  else {
                                                    uVar6 = (**(code **)**(int **)(param_1 + 0xa4))
                                                                      ("cc_usingcombinedfile");
                                                    iVar3 = FUN_102da170(uVar6);
                                                    if (iVar3 == 0) {
                                                      FUN_10357140(1);
                                                    }
                                                    else {
                                                      uVar6 = (**(code **)**(undefined4 **)
                                                                            (param_1 + 0xa4))
                                                                        ("cc_combinedusesgender");
                                                      iVar3 = FUN_102da170(uVar6);
                                                      if (iVar3 == 0) {
                                                        FUN_103571b0(1);
                                                      }
                                                      else {
                                                        uVar6 = (**(code **)**(undefined4 **)
                                                                              (param_1 + 0xa4))
                                                                          ("cc_noattenuate");
                                                        iVar3 = FUN_102da170(uVar6);
                                                        if (iVar3 == 0) {
                                                          FUN_103571d0(1);
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                          goto LAB_1035e382;
                                        }
                                        (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(1);
                                        uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                          (&DAT_103fc2ac);
                                        iVar3 = FUN_102da170(uVar6);
                                        if (iVar3 != 0) {
                                          (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))
                                                    (*(int **)(param_1 + 0xa4),"expecting {\n");
                                        }
                                        (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
                                        pcVar7 = (char *)(**(code **)**(undefined4 **)
                                                                       (param_1 + 0xa4))();
                                        pcVar8 = pcVar7 + 1;
                                        do {
                                          cVar2 = *pcVar7;
                                          pcVar7 = pcVar7 + 1;
                                        } while (cVar2 != '\0');
                                        if (pcVar7 != pcVar8) {
                                          do {
                                            uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                              (&DAT_103fc2a8);
                                            iVar3 = FUN_102da170(uVar6);
                                            if (iVar3 == 0) goto LAB_1035e382;
                                            uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))
                                                              (0x80);
                                            FUN_102db010(&local_114,uVar6);
                                            (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
                                            pcVar8 = (char *)(**(code **)**(undefined4 **)
                                                                           (param_1 + 0xa4))();
                                            _atof(pcVar8);
                                            (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
                                            pcVar8 = (char *)(**(code **)**(undefined4 **)
                                                                           (param_1 + 0xa4))();
                                            lVar9 = _atol(pcVar8);
                                            unaff_ESI = (float)CONCAT31((int3)((uint)unaff_ESI >> 8)
                                                                        ,lVar9 != 0);
                                            FUN_103598f0((int)register0x00000010 + -0x11c,uVar5,
                                                         unaff_ESI);
                                            (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
                                            pcVar7 = (char *)(**(code **)**(undefined4 **)
                                                                           (param_1 + 0xa4))();
                                            pcVar8 = pcVar7 + 1;
                                            do {
                                              cVar2 = *pcVar7;
                                              pcVar7 = pcVar7 + 1;
                                            } while (cVar2 != '\0');
                                          } while (pcVar7 != pcVar8);
                                        }
                                      }
                                    }
                                    (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))
                                              (*(int **)(param_1 + 0xa4),"expecting relative tag\n")
                                    ;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_1035e382:
    (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
    uVar6 = (**(code **)**(undefined4 **)(param_1 + 0xa4))(&DAT_103fc2a8);
    iVar3 = FUN_102da170(uVar6);
  } while( true );
}



int __fastcall FUN_1035e4d0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *_Str;
  long lVar5;
  int unaff_EBX;
  int local_4;
  
  local_4 = param_1;
  iVar2 = FUN_10001090(0x9c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_10361310();
  }
  local_4 = iVar2;
  FUN_10231af0(*(undefined4 *)(param_1 + 0x38),&local_4);
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
  uVar3 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
  FUN_1035f8d0(uVar3);
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  uVar3 = (**(code **)**(undefined4 **)(param_1 + 0xa4))(&DAT_103fc2ac);
  iVar4 = FUN_102da170(uVar3);
  if (iVar4 != 0) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(*(int **)(param_1 + 0xa4),"expecting {");
  }
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  uVar3 = (**(code **)**(undefined4 **)(param_1 + 0xa4))(&DAT_103fc2a8);
  iVar4 = FUN_102da170(uVar3);
  while (iVar4 != 0) {
    uVar3 = (**(code **)**(undefined4 **)(param_1 + 0xa4))("event");
    iVar4 = FUN_102da170(uVar3);
    if (iVar4 == 0) {
      FUN_1035d760(unaff_EBX,iVar2);
    }
    else {
      uVar3 = (**(code **)**(undefined4 **)(param_1 + 0xa4))("active");
      iVar4 = FUN_102da170(uVar3);
      piVar1 = *(int **)(param_1 + 0xa4);
      if (iVar4 == 0) {
        (**(code **)(*piVar1 + 4))(1);
        _Str = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
        lVar5 = _atol(_Str);
        FUN_1035f8f0(lVar5 != 0);
      }
      else {
        iVar4 = *piVar1;
        uVar3 = (**(code **)*piVar1)();
        (**(code **)(iVar4 + 0xc))(*(undefined4 *)(param_1 + 0xa4),"expecting event got %s\n",uVar3)
        ;
      }
    }
    (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
    uVar3 = (**(code **)**(undefined4 **)(param_1 + 0xa4))(&DAT_103fc2a8);
    iVar4 = FUN_102da170(uVar3);
  }
  if (unaff_EBX != 0) {
    FUN_1035f6f0(iVar2);
    FUN_10068ff0(unaff_EBX);
  }
  return iVar2;
}



int __thiscall FUN_1035e690(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1035b9c0(param_2,&local_4,&param_2);
  iVar3 = FUN_102826e0();
  FUN_1035c7f0(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



undefined4 __thiscall FUN_1035e6f0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  
  *param_1 = &PTR_LAB_104ca93c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *(undefined4 *)((int)param_1 + 0x143) = 0;
  *(undefined4 *)((int)param_1 + 0x14a) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined2 *)((int)param_1 + 0x141) = 0;
  *(undefined1 *)((int)param_1 + 0x147) = 0;
  *(undefined2 *)(param_1 + 0x52) = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0xffffffff;
  param_1[0x5f] = 0xffffffff;
  param_1[0x5e] = 0;
  param_1[0x60] = 0xffffffff;
  param_1[0x61] = param_1[0x5a];
  if (param_1[0x59] == 0) {
    param_1[0x59] = &LAB_10004c90;
  }
  if (param_1 + 0x82 != (undefined4 *)0x0) {
    param_1[0x82] = 0;
  }
  FUN_1035b190(param_2);
  return extraout_ECX;
}



void __fastcall FUN_1035e840(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *param_1 = &PTR_LAB_104ca93c;
  if (0 < (int)param_1[9]) {
    do {
      iVar1 = *(int *)(param_1[6] + iVar3 * 4);
      if (iVar1 != 0) {
        FUN_100918b0();
        FUN_10046ec0(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[9]);
  }
  param_1[9] = 0;
  iVar3 = 0;
  if (0 < (int)param_1[4]) {
    do {
      iVar1 = *(int *)(param_1[1] + iVar3 * 4);
      if (iVar1 != 0) {
        FUN_1035aab0();
        FUN_10046ec0(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[4]);
  }
  param_1[4] = 0;
  iVar3 = 0;
  if (0 < (int)param_1[0xe]) {
    do {
      iVar1 = *(int *)(param_1[0xb] + iVar3 * 4);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x90) = 0;
        if (-1 < *(int *)(iVar1 + 0x8c)) {
          if (*(int *)(iVar1 + 0x84) != 0) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(iVar1 + 0x84));
            *(undefined4 *)(iVar1 + 0x84) = 0;
          }
          *(undefined4 *)(iVar1 + 0x88) = 0;
        }
        iVar2 = *(int *)(iVar1 + 0x84);
        *(int *)(iVar1 + 0x94) = iVar2;
        if (-1 < *(int *)(iVar1 + 0x8c)) {
          if (iVar2 != 0) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
            *(undefined4 *)(iVar1 + 0x84) = 0;
          }
          *(undefined4 *)(iVar1 + 0x88) = 0;
        }
        FUN_10046ec0(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[0xe]);
  }
  param_1[0xe] = 0;
  for (iVar3 = FUN_100103b0(); iVar3 != -1; iVar3 = FUN_10010fb0(iVar3)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)(param_1[0x5a] + 0x10 + iVar3 * 0x18));
  }
  FUN_10010f20();
  FUN_10010f20();
  param_1[0x5f] = 0xffffffff;
  if (-1 < (int)param_1[0x5c]) {
    if (param_1[0x5a] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x5a]);
      param_1[0x5a] = 0;
    }
    param_1[0x5b] = 0;
  }
  param_1[0x60] = 0xffffffff;
  if (-1 < (int)param_1[0x5c]) {
    if (param_1[0x5a] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x5a]);
      param_1[0x5a] = 0;
    }
    param_1[0x5b] = 0;
  }
  param_1[0x57] = 0;
  if (-1 < (int)param_1[0x56]) {
    if (param_1[0x54] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x54]);
      param_1[0x54] = 0;
    }
    param_1[0x55] = 0;
  }
  iVar3 = param_1[0x54];
  param_1[0x58] = iVar3;
  if (-1 < (int)param_1[0x56]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x54] = 0;
    }
    param_1[0x55] = 0;
  }
  param_1[0x4e] = 0;
  if (-1 < (int)param_1[0x4d]) {
    if (param_1[0x4b] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x4b]);
      param_1[0x4b] = 0;
    }
    param_1[0x4c] = 0;
  }
  iVar3 = param_1[0x4b];
  param_1[0x4f] = iVar3;
  if (-1 < (int)param_1[0x4d]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x4b] = 0;
    }
    param_1[0x4c] = 0;
  }
  param_1[0x1d] = 0;
  if (-1 < (int)param_1[0x1c]) {
    if (param_1[0x1a] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x1a]);
      param_1[0x1a] = 0;
    }
    param_1[0x1b] = 0;
  }
  iVar3 = param_1[0x1a];
  param_1[0x1e] = iVar3;
  if (-1 < (int)param_1[0x1c]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x1a] = 0;
    }
    param_1[0x1b] = 0;
  }
  param_1[0x18] = 0;
  if (-1 < (int)param_1[0x17]) {
    if (param_1[0x15] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x15]);
      param_1[0x15] = 0;
    }
    param_1[0x16] = 0;
  }
  iVar3 = param_1[0x15];
  param_1[0x19] = iVar3;
  if (-1 < (int)param_1[0x17]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x15] = 0;
    }
    param_1[0x16] = 0;
  }
  param_1[0x13] = 0;
  if (-1 < (int)param_1[0x12]) {
    if (param_1[0x10] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x10]);
      param_1[0x10] = 0;
    }
    param_1[0x11] = 0;
  }
  iVar3 = param_1[0x10];
  param_1[0x14] = iVar3;
  if (-1 < (int)param_1[0x12]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x10] = 0;
    }
    param_1[0x11] = 0;
  }
  param_1[0xe] = 0;
  if (-1 < (int)param_1[0xd]) {
    if (param_1[0xb] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0xb]);
      param_1[0xb] = 0;
    }
    param_1[0xc] = 0;
  }
  iVar3 = param_1[0xb];
  param_1[0xf] = iVar3;
  if (-1 < (int)param_1[0xd]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0xb] = 0;
    }
    param_1[0xc] = 0;
  }
  param_1[9] = 0;
  if (-1 < (int)param_1[8]) {
    if (param_1[6] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[6]);
      param_1[6] = 0;
    }
    param_1[7] = 0;
  }
  iVar3 = param_1[6];
  param_1[10] = iVar3;
  if (-1 < (int)param_1[8]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[6] = 0;
    }
    param_1[7] = 0;
  }
  param_1[4] = 0;
  if (-1 < (int)param_1[3]) {
    if (param_1[1] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[1]);
      param_1[1] = 0;
    }
    param_1[2] = 0;
  }
  iVar3 = param_1[1];
  param_1[5] = iVar3;
  if (-1 < (int)param_1[3]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[1] = 0;
    }
    param_1[2] = 0;
  }
  return;
}



int __fastcall FUN_1035ec80(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *_Str;
  long lVar5;
  int local_4;
  
  local_4 = param_1;
  iVar2 = FUN_10001090(0x118);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_1035f6b0();
  }
  local_4 = iVar2;
  FUN_10231af0(*(undefined4 *)(param_1 + 0x24),&local_4);
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(0);
  uVar3 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
  FUN_1035f5f0(uVar3);
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  uVar3 = (**(code **)**(undefined4 **)(param_1 + 0xa4))(&DAT_103fc2ac);
  iVar4 = FUN_102da170(uVar3);
  if (iVar4 != 0) {
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))(*(int **)(param_1 + 0xa4),"expecting {");
  }
  (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  uVar3 = (**(code **)**(undefined4 **)(param_1 + 0xa4))(&DAT_103fc2a8);
  iVar4 = FUN_102da170(uVar3);
  while (iVar4 != 0) {
    uVar3 = (**(code **)**(undefined4 **)(param_1 + 0xa4))("channel");
    iVar4 = FUN_102da170(uVar3);
    if (iVar4 == 0) {
      FUN_1035e4d0(iVar2);
    }
    else {
      uVar3 = (**(code **)**(undefined4 **)(param_1 + 0xa4))("faceposermodel");
      iVar4 = FUN_102da170(uVar3);
      if (iVar4 == 0) {
        (*(code *)((undefined4 *)**(int **)(param_1 + 0xa4))[1])(1);
        uVar3 = (**(code **)**(undefined4 **)(param_1 + 0xa4))();
        FUN_1035f610(uVar3);
      }
      else {
        uVar3 = (**(code **)**(int **)(param_1 + 0xa4))("active");
        iVar4 = FUN_102da170(uVar3);
        piVar1 = *(int **)(param_1 + 0xa4);
        if (iVar4 == 0) {
          (**(code **)(*piVar1 + 4))(1);
          _Str = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
          lVar5 = _atol(_Str);
          FUN_1035f630(lVar5 != 0);
        }
        else {
          iVar4 = *piVar1;
          uVar3 = (**(code **)*piVar1)();
          (**(code **)(iVar4 + 0xc))
                    (*(undefined4 *)(param_1 + 0xa4),"expecting channel got %s\n",uVar3);
        }
      }
    }
    (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
    uVar3 = (**(code **)**(undefined4 **)(param_1 + 0xa4))(&DAT_103fc2a8);
    iVar4 = FUN_102da170(uVar3);
  }
  return iVar2;
}



// WARNING: Removing unreachable block (ram,0x1035f0d9)

void __thiscall FUN_1035ee60(int param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_34;
  float local_30;
  int local_2c;
  int local_28;
  undefined1 *local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_30 = *(float *)(param_1 + 0x7c);
  local_34 = CONCAT31(local_34._1_3_,1);
  if (param_2 - local_30 < 0.0) {
    local_34 = (uint)local_34._1_3_ << 8;
  }
  iVar3 = *(int *)(param_1 + 0x74);
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  if (0 < iVar3) {
    do {
      FUN_103587c0();
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  iVar3 = local_34;
  iVar6 = 0;
  local_24 = &LAB_1035af80;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0xffffffff;
  local_10 = 0;
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 4) + iVar6 * 4);
      if (iVar4 != 0) {
        iVar2 = FUN_1035b500(iVar4,*(undefined4 *)(param_1 + 0x7c),param_2,iVar3,&local_34);
        *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + iVar2;
        if (local_34 != 0) {
          local_2c = local_34;
          local_28 = iVar4;
          FUN_1035e690(&local_2c);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x10));
  }
  iVar3 = FUN_1035bf10();
  do {
    local_34 = iVar3;
    if (iVar3 == -1) {
      if (*(float *)(param_1 + 0x7c) == local_30) {
        *(float *)(param_1 + 0x7c) = param_2;
      }
      if (*(int *)(param_1 + 0x90) != 0) {
        *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x7c);
      }
      FUN_1035c1b0();
      if ((-1 < local_18) && (local_20 != 0)) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_20);
      }
      return;
    }
    piVar1 = (int *)(local_20 + 0x10 + iVar3 * 0x18);
    switch(*(undefined4 *)(local_20 + 0x10 + iVar3 * 0x18)) {
    case 1:
    case 2:
      FUN_10356f90(*(undefined4 *)(param_1 + 0xa0),param_1,*(undefined4 *)(param_1 + 0x7c));
      if (*piVar1 == 2) {
        iVar3 = *(int *)(param_1 + 0x60);
        if (*(int *)(param_1 + 0x58) < iVar3 + 1) {
          FUN_1016cb60((iVar3 - *(int *)(param_1 + 0x58)) + 1);
        }
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
        iVar6 = *(int *)(param_1 + 0x54);
        iVar4 = (*(int *)(param_1 + 0x60) - iVar3) + -1;
        *(int *)(param_1 + 100) = iVar6;
        if (0 < iVar4) {
          iVar6 = iVar6 + iVar3 * 4;
          FUN_102dafa0(iVar6 + 4,iVar6,iVar4 * 4);
        }
        piVar5 = (int *)(*(int *)(param_1 + 0x54) + iVar3 * 4);
        iVar3 = local_34;
        if (piVar5 != (int *)0x0) {
          *piVar5 = piVar1[1];
        }
      }
      iVar6 = FUN_10356a30();
      if (iVar6 == 1) {
        iVar6 = 0;
        if (0 < *(int *)(param_1 + 0x74)) {
          piVar5 = *(int **)(param_1 + 0x68);
          do {
            if (*piVar5 == piVar1[1]) goto LAB_1035f031;
            iVar6 = iVar6 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar6 < *(int *)(param_1 + 0x74));
        }
        iVar6 = -1;
LAB_1035f031:
        *(int *)(param_1 + 0x210) = iVar6;
      }
      break;
    case 3:
      FUN_10356fc0(*(undefined4 *)(param_1 + 0xa0),param_1,*(undefined4 *)(param_1 + 0x7c));
      break;
    case 4:
      FUN_10356ff0(*(undefined4 *)(param_1 + 0xa0),param_1,*(undefined4 *)(param_1 + 0x7c));
    }
    iVar3 = FUN_1035bfb0(iVar3);
  } while( true );
}



void FUN_1035f110(int *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 unaff_ESI;
  undefined1 auStack_11a [2];
  int iStack_118;
  char *apcStack_114 [2];
  char acStack_10c [4];
  undefined1 auStack_108 [260];
  int iStack_4;
  
  (**(code **)(*param_1 + 4))(1);
  uVar3 = (**(code **)*param_1)(&DAT_103fc2ac);
  iVar4 = FUN_102da170(uVar3);
  if (iVar4 != 0) {
    (**(code **)(*param_1 + 0xc))(param_1,"expecting {\n");
  }
  (**(code **)(*param_1 + 4))(1);
  pcVar5 = (char *)(**(code **)*param_1)();
  pcVar8 = pcVar5 + 1;
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  if (pcVar5 != pcVar8) {
    do {
      uVar3 = (**(code **)*param_1)(&DAT_103fc2a8);
      iVar4 = FUN_102da170(uVar3);
      if (iVar4 == 0) {
        return;
      }
      uVar3 = (**(code **)*param_1)(0x100);
      FUN_102db010(auStack_108,uVar3);
      (**(code **)(*param_1 + 4))(0);
      uVar3 = (**(code **)*param_1)();
      iVar6 = FUN_102da460(uVar3);
      iVar4 = iStack_4;
      if (iVar6 < 1) {
        iVar6 = 100;
      }
      apcStack_114[0] = acStack_10c;
      iVar7 = FUN_10010e30(apcStack_114);
      if (iVar7 == -1) {
        pcVar8 = acStack_10c;
        do {
          cVar2 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        iVar9 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))
                          (pcVar8 + (1 - (int)(acStack_10c + 1)));
        if (iVar9 == 0) {
          iVar9 = 0;
        }
        else {
          pcVar8 = acStack_10c;
          iVar7 = iVar9 - (int)pcVar8;
          do {
            cVar2 = *pcVar8;
            pcVar8[iVar7] = cVar2;
            pcVar8 = pcVar8 + 1;
          } while (cVar2 != '\0');
        }
        FUN_100102c0(auStack_11a + -6,&iStack_118,auStack_11a + -0xb);
        iVar7 = FUN_102826e0();
        puVar10 = (undefined4 *)(*(int *)(iVar4 + 0x168) + iVar7 * 0x18);
        puVar10[2] = iStack_118;
        puVar10[1] = 0xffffffff;
        *puVar10 = 0xffffffff;
        puVar10[3] = 0;
        if (iStack_118 == -1) {
          *(int *)(iVar4 + 0x174) = iVar7;
        }
        else if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
          *(int *)(*(int *)(iVar4 + 0x168) + 4 + iStack_118 * 0x18) = iVar7;
        }
        else {
          *(int *)(*(int *)(iVar4 + 0x168) + iStack_118 * 0x18) = iVar7;
        }
        FUN_10011140(iVar7);
        *(int *)(iVar4 + 0x178) = *(int *)(iVar4 + 0x178) + 1;
        piVar1 = (int *)(*(int *)(iVar4 + 0x168) + 0x10 + iVar7 * 0x18);
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar9;
          piVar1[1] = 100;
        }
      }
      *(int *)(*(int *)(iStack_4 + 0x168) + 0x14 + iVar7 * 0x18) = iVar6;
      (**(code **)(*param_1 + 4))(1);
      pcVar5 = (char *)(**(code **)*param_1)();
      pcVar8 = pcVar5 + 1;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
    } while (pcVar5 != pcVar8);
  }
  (**(code **)(*param_1 + 0xc))(param_1,"expecting scalesettings data\n");
  return;
}



undefined4 __thiscall FUN_1035f350(int param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  char cVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  float10 extraout_ST0;
  
  FUN_102db010(param_1 + 0x188,param_2,0x80);
  *(int **)(param_1 + 0xa4) = param_3;
  cVar3 = (**(code **)(*param_3 + 4))(1);
  do {
    if (cVar3 == '\0') {
LAB_1035f562:
      FUN_1035bdc0();
      FUN_1035b810();
      FUN_1035b870();
      FUN_1035b260();
      if (DAT_105fee74 != '\0') {
        FUN_1035b330();
        *(float *)(param_1 + 0x214) = (float)extraout_ST0;
      }
      return 1;
    }
    pcVar4 = (char *)(**(code **)**(undefined4 **)(param_1 + 0xa4))();
    pcVar1 = pcVar4 + 1;
    do {
      cVar3 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar3 != '\0');
    if (pcVar4 == pcVar1) goto LAB_1035f562;
    uVar5 = (**(code **)**(undefined4 **)(param_1 + 0xa4))("event");
    iVar6 = FUN_102da170(uVar5);
    if (iVar6 == 0) {
      FUN_1035d760(0,0);
    }
    else {
      uVar5 = (**(code **)**(undefined4 **)(param_1 + 0xa4))("actor");
      iVar6 = FUN_102da170(uVar5);
      if (iVar6 == 0) {
        FUN_1035ec80();
      }
      else {
        uVar5 = (**(code **)**(undefined4 **)(param_1 + 0xa4))("mapname");
        iVar6 = FUN_102da170(uVar5);
        if (iVar6 == 0) {
          *(undefined1 *)(param_1 + 0xa8) = 0;
          (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
          uVar5 = (**(code **)**(undefined4 **)(param_1 + 0xa4))(0x80);
          FUN_102db010((undefined1 *)(param_1 + 0xa8),uVar5);
        }
        else {
          uVar5 = (**(code **)**(int **)(param_1 + 0xa4))(&DAT_1042fc34);
          iVar6 = FUN_102da170(uVar5);
          if (iVar6 == 0) {
            FUN_1035ae40();
          }
          else {
            uVar5 = (**(code **)**(undefined4 **)(param_1 + 0xa4))(&DAT_104ca9d8);
            iVar6 = FUN_102da170(uVar5);
            if (iVar6 == 0) {
              FUN_1035aea0();
            }
            else {
              uVar5 = (**(code **)**(undefined4 **)(param_1 + 0xa4))("ignorePhonemes");
              iVar6 = FUN_102da170(uVar5);
              if (iVar6 == 0) {
                FUN_1035aef0();
              }
              else {
                uVar5 = (**(code **)**(undefined4 **)(param_1 + 0xa4))("scene_ramp");
                iVar6 = FUN_102da170(uVar5);
                if (iVar6 == 0) {
                  FUN_1035c8e0(*(undefined4 **)(param_1 + 0xa4),param_1);
                }
                else {
                  uVar5 = (**(code **)**(undefined4 **)(param_1 + 0xa4))("scalesettings");
                  iVar6 = FUN_102da170(uVar5);
                  if (iVar6 != 0) {
                    puVar2 = (undefined4 *)**(int **)(param_1 + 0xa4);
                    uVar5 = (*(code *)*puVar2)();
                    (*(code *)puVar2[3])
                              (*(undefined4 *)(param_1 + 0xa4),"%s: unexpected token %s\n",
                               param_1 + 0x188,uVar5);
                    goto LAB_1035f562;
                  }
                  FUN_1035f110(*(int **)(param_1 + 0xa4),param_1);
                }
              }
            }
          }
        }
      }
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0xa4) + 4))(1);
  } while( true );
}



int FUN_1035f5a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_10001090(0x218);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_1035e6f0(param_2);
  }
  FUN_1035f350(param_1,param_3);
  *(undefined4 *)(iVar1 + 0x9c) = param_4;
  return iVar1;
}



void __thiscall FUN_1035f5f0(undefined4 param_1,undefined4 param_2)

{
  FUN_102db010(param_1,param_2,0x80);
  return;
}



void __thiscall FUN_1035f610(int param_1,undefined4 param_2)

{
  FUN_102db010(param_1 + 0x80,param_2,0x80);
  return;
}



void __thiscall FUN_1035f630(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x114) = param_2;
  return;
}



undefined4 __fastcall FUN_1035f640(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10c);
}



undefined4 __thiscall FUN_1035f650(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x10c) <= param_2)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x100) + param_2 * 4);
}



int __thiscall FUN_1035f680(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x10c)) {
    piVar2 = *(int **)(param_1 + 0x100);
    do {
      if (param_2 == *piVar2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x10c));
  }
  return -1;
}



void __fastcall FUN_1035f6b0(undefined1 *param_1)

{
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *param_1 = 0;
  param_1[0x80] = 0;
  param_1[0x114] = 1;
  return;
}



void __thiscall FUN_1035f6f0(int param_1,undefined1 param_2)

{
  FUN_10231af0(*(undefined4 *)(param_1 + 0x10c),&param_2);
  return;
}



undefined4 __thiscall FUN_1035f710(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *unaff_retaddr;
  int iVar9;
  undefined1 auStack_10e [2];
  undefined4 local_10c [3];
  undefined1 local_100 [252];
  undefined4 uStack_4;
  
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    FUN_1015c960(local_10c);
  }
  else {
    local_10c[0] = 0;
    FUN_102e3d70(param_2,&DAT_103c6ab4,local_10c);
  }
  (**(code **)(*param_4 + 4))(local_10c[0],local_100,0x100);
  FUN_102db010(param_1,local_10c,0x80);
  uVar6 = FUN_102dff30();
  iVar9 = 0;
  if ((uVar6 & 0xff) != 0) {
    while( true ) {
      uVar4 = uStack_4;
      uVar7 = FUN_1035c8a0();
      cVar5 = FUN_103614a0(param_2,uVar4,param_1,param_4);
      if (cVar5 == '\0') {
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x10c);
      if (*(int *)(param_1 + 0x104) < iVar2 + 1) {
        FUN_1016cb60((iVar2 - *(int *)(param_1 + 0x104)) + 1);
      }
      *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + 1;
      iVar3 = *(int *)(param_1 + 0x100);
      iVar8 = (*(int *)(param_1 + 0x10c) - iVar2) + -1;
      *(int *)(param_1 + 0x110) = iVar3;
      if (0 < iVar8) {
        iVar3 = iVar3 + iVar2 * 4;
        FUN_102dafa0(iVar3 + 4,iVar3,iVar8 * 4);
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x100) + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar7;
      }
      FUN_10068ff0(param_1);
      iVar9 = iVar9 + 1;
      if ((int)(uVar6 & 0xff) <= iVar9) break;
      param_4 = unaff_retaddr;
    }
  }
  if ((*(byte *)((int)param_2 + 0x15) & 1) == 0) {
    cVar5 = FUN_102e2a00(1);
    if (cVar5 == '\0') {
      cVar5 = '\0';
    }
    else {
      cVar5 = *(char *)((*param_2 - param_2[8]) + -1 + param_2[3] + 1);
      param_2[3] = param_2[3] + 1;
    }
  }
  else {
    FUN_102e3d70(param_2,&DAT_10401efc,auStack_10e + -0xb);
    cVar5 = '\0';
  }
  *(bool *)(param_1 + 0x114) = cVar5 == '\x01';
  return 1;
}



void __thiscall FUN_1035f8d0(int param_1,undefined4 param_2)

{
  FUN_102db010(param_1 + 4,param_2,0x80);
  return;
}



void __thiscall FUN_1035f8f0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x98) = param_2;
  return;
}



undefined4 __fastcall FUN_1035f940(int param_1)

{
  return *(undefined4 *)(param_1 + 0x90);
}



undefined2 * __thiscall FUN_1035f950(int param_1,ushort param_2)

{
  if ((DAT_105feea4 & 1) == 0) {
    DAT_105feea4 = DAT_105feea4 | 1;
    DAT_105fee9c = 0xffff;
    DAT_105fee9e = 0xffff;
    DAT_105feea0 = 0xffff;
    DAT_105feea2 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105fee9c;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
}



undefined4 __thiscall FUN_1035f9b0(int param_1,int param_2)

{
  if ((DAT_105feeb8 & 1) == 0) {
    DAT_105feeb8 = DAT_105feeb8 | 1;
    DAT_105feea8 = 0xffffffff;
    DAT_105feeac = 0xffffffff;
    DAT_105feeb0 = 0xffffffff;
    DAT_105feeb4 = 1;
  }
  if (param_2 == -1) {
    return DAT_105feeb0;
  }
  return *(undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 4) + 8);
}



undefined4 __thiscall FUN_1035fa00(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x90) <= param_2)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x84) + param_2 * 4);
}



ushort * __thiscall
FUN_1035fa30(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  ushort *puVar4;
  
  uVar1 = *(ushort *)(param_1 + 4);
  *param_3 = 0xffff;
  *param_4 = 0;
  puVar4 = param_3;
  while (uVar1 != 0xffff) {
    *param_3 = uVar1;
    iVar2 = (uint)uVar1 * 0xc;
    cVar3 = (*(code *)*param_1)(param_2,iVar2 + 8 + param_1[1]);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_105feea4 & 1) == 0) {
        DAT_105feea4 = DAT_105feea4 | 1;
        DAT_105fee9c = 0xffff;
        DAT_105fee9e = 0xffff;
        DAT_105feea0 = 0xffff;
        DAT_105feea2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105fee9c;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105feea4 & 1) == 0) {
        DAT_105feea4 = DAT_105feea4 | 1;
        DAT_105fee9c = 0xffff;
        DAT_105fee9e = 0xffff;
        DAT_105feea0 = 0xffff;
        DAT_105feea2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105fee9c;
        uVar1 = DAT_105fee9c;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



undefined4 __thiscall FUN_1035fb40(int param_1,int param_2)

{
  if ((DAT_105feeb8 & 1) == 0) {
    DAT_105feeb8 = DAT_105feeb8 | 1;
    DAT_105feea8 = 0xffffffff;
    DAT_105feeac = 0xffffffff;
    DAT_105feeb0 = 0xffffffff;
    DAT_105feeb4 = 1;
  }
  if (param_2 == -1) {
    return DAT_105feea8;
  }
  return *(undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 4));
}



undefined4 __thiscall FUN_1035fb90(int param_1,int param_2)

{
  if ((DAT_105feeb8 & 1) == 0) {
    DAT_105feeb8 = DAT_105feeb8 | 1;
    DAT_105feea8 = 0xffffffff;
    DAT_105feeac = 0xffffffff;
    DAT_105feeb0 = 0xffffffff;
    DAT_105feeb4 = 1;
  }
  if (param_2 == -1) {
    return DAT_105feeac;
  }
  return *(undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 4) + 4);
}



int * __thiscall
FUN_1035fbe0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = param_1[4];
  *param_3 = -1;
  *param_4 = 0;
  piVar3 = param_3;
  while (iVar1 != -1) {
    *param_3 = iVar1;
    iVar4 = iVar1 * 0x30;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar4);
    if (cVar2 == '\0') {
      *param_4 = 0;
      if ((DAT_105feeb8 & 1) == 0) {
        DAT_105feeb8 = DAT_105feeb8 | 1;
        DAT_105feea8 = -1;
        DAT_105feeac = 0xffffffff;
        DAT_105feeb0 = 0xffffffff;
        DAT_105feeb4 = 1;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_105feea8;
      }
      else {
        piVar3 = (int *)(param_1[1] + iVar4);
      }
      iVar1 = piVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105feeb8 & 1) == 0) {
        DAT_105feeb8 = DAT_105feeb8 | 1;
        DAT_105feea8 = -1;
        DAT_105feeac = 0xffffffff;
        DAT_105feeb0 = 0xffffffff;
        DAT_105feeb4 = 1;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_105feea8;
        iVar1 = DAT_105feea8;
      }
      else {
        piVar3 = (int *)(param_1[1] + iVar4);
        iVar1 = *(int *)(param_1[1] + iVar4);
      }
    }
  }
  return piVar3;
}



void __fastcall FUN_1035fcd0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_105feeb8;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105feea8 = -1;
      DAT_105feeac = 0xffffffff;
      DAT_105feeb0 = 0xffffffff;
      DAT_105feeb4 = 1;
      DAT_105feeb8 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_105feea8;
    }
    else {
      piVar2 = (int *)(iVar1 * 0x30 + *(int *)(param_1 + 4));
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105feea8 = -1;
      DAT_105feeac = 0xffffffff;
      DAT_105feeb0 = 0xffffffff;
      DAT_105feeb4 = 1;
      DAT_105feeb8 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_105feea8;
    }
    else {
      iVar1 = *(int *)(iVar1 * 0x30 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_1035fd70(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_1035f950(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_1035f950(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_1035f950(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_1035f950(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0xc) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_1035f950(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_1035f950(param_2);
    psVar4 = (short *)FUN_1035f950(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_1035f950(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
    else {
      iVar6 = FUN_1035f950(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1035fe70(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_1035f950(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_1035f950(uVar1);
  iVar2 = (param_2 & 0xffff) * 0xc;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_1035f950(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_1035f950(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0xc) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_1035f950(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0xc) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_1035f950(param_2);
    iVar4 = FUN_1035f950(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_1035f950(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
    else {
      iVar4 = FUN_1035f950(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0xc) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0xc) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



undefined4 __thiscall FUN_1035ff70(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_1035f9b0(param_2);
  if ((DAT_105feeb8 & 1) == 0) {
    DAT_105feeb8 = DAT_105feeb8 | 1;
    DAT_105feea8 = -1;
    DAT_105feeac = 0xffffffff;
    DAT_105feeb0 = 0xffffffff;
    DAT_105feeb4 = 1;
  }
  if (iVar1 == -1) {
    return CONCAT31(0x105fee,DAT_105feea8 == param_2);
  }
  piVar2 = (int *)(iVar1 * 0x30 + *(int *)(param_1 + 4));
  return CONCAT31((int3)((uint)piVar2 >> 8),*piVar2 == param_2);
}



void __thiscall FUN_1035ffe0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_1035fb90(param_2);
  if ((DAT_105feeb8 & 1) == 0) {
    DAT_105feeb8 = DAT_105feeb8 | 1;
    DAT_105feea8 = 0xffffffff;
    DAT_105feeac = 0xffffffff;
    DAT_105feeb0 = 0xffffffff;
    DAT_105feeb4 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_105feea8;
  }
  else {
    puVar3 = (undefined4 *)(iVar2 * 0x30 + *(int *)(param_1 + 4));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x30) = *puVar3;
  if ((DAT_105feeb8 & 1) == 0) {
    DAT_105feeb8 = DAT_105feeb8 | 1;
    DAT_105feea8 = 0xffffffff;
    DAT_105feeac = 0xffffffff;
    DAT_105feeb0 = 0xffffffff;
    DAT_105feeb4 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_105feea8;
  }
  else {
    piVar4 = (int *)(iVar2 * 0x30 + *(int *)(param_1 + 4));
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_1035fb40(iVar2);
    *(int *)(iVar5 * 0x30 + 8 + *(int *)(param_1 + 4)) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_1035f9b0(param_2);
    *(undefined4 *)(iVar2 * 0x30 + 8 + *(int *)(param_1 + 4)) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_1035ff70(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_1035f9b0(param_2);
      *(int *)(iVar5 * 0x30 + 4 + *(int *)(param_1 + 4)) = iVar2;
    }
    else {
      iVar5 = FUN_1035f9b0(param_2);
      *(int *)(iVar5 * 0x30 + *(int *)(param_1 + 4)) = iVar2;
    }
  }
  *(int *)(iVar2 * 0x30 + *(int *)(param_1 + 4)) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x30) = iVar2;
  }
  return;
}



void __thiscall FUN_10360120(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_105feeb8 & 1) == 0) {
    DAT_105feeb8 = DAT_105feeb8 | 1;
    DAT_105feea8 = 0xffffffff;
    DAT_105feeac = 0xffffffff;
    DAT_105feeb0 = 0xffffffff;
    DAT_105feeb4 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_105feea8;
  }
  else {
    piVar2 = (int *)(param_2 * 0x30 + *(int *)(param_1 + 4));
  }
  iVar1 = *piVar2;
  uVar3 = FUN_1035fb90(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x30) = uVar3;
  iVar4 = FUN_1035fb90(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_1035fb90(iVar1);
    *(int *)(iVar4 * 0x30 + 8 + *(int *)(param_1 + 4)) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_1035f9b0(param_2);
    *(undefined4 *)(iVar1 * 0x30 + 8 + *(int *)(param_1 + 4)) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_1035f9b0(param_2);
    iVar4 = FUN_1035fb90(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_1035f9b0(param_2);
      *(int *)(iVar4 * 0x30 + 4 + *(int *)(param_1 + 4)) = iVar1;
    }
    else {
      iVar4 = FUN_1035f9b0(param_2);
      *(int *)(iVar4 * 0x30 + *(int *)(param_1 + 4)) = iVar1;
    }
  }
  *(int *)(iVar1 * 0x30 + 4 + *(int *)(param_1 + 4)) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x30) = iVar1;
  }
  return;
}



void __thiscall FUN_10360230(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x90);
  iVar1 = 0;
  if (0 < iVar3) {
    piVar2 = *(int **)(param_1 + 0x84);
    while (param_2 != *piVar2) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
      if (iVar3 <= iVar1) {
        return;
      }
    }
    if (iVar1 != -1) {
      iVar3 = (iVar3 - iVar1) + -1;
      if (0 < iVar3) {
        iVar1 = *(int *)(param_1 + 0x84) + iVar1 * 4;
        FUN_102dafa0(iVar1,iVar1 + 4,iVar3 * 4);
      }
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
    }
  }
  return;
}



void __fastcall FUN_103602a0(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  ushort *puVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    uVar3 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar3 != 0xffff) {
      if ((((int)(uint)uVar3 < *(int *)(param_1 + 8)) && (uVar3 <= uVar1)) &&
         (puVar4 = (ushort *)FUN_1035f950(uVar3), *puVar4 != uVar3)) {
        iVar2 = (uint)uVar3 * 0xc;
        *(undefined2 *)(iVar2 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar2 + *(int *)(param_1 + 4)) = uVar3;
        *(ushort *)(param_1 + 0x14) = uVar3;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar3 == uVar1) break;
      if ((int)(uint)(ushort)(uVar3 + 1) < *(int *)(param_1 + 8)) {
        uVar3 = uVar3 + 1;
      }
      else {
        uVar3 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



void __fastcall FUN_10360370(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_105feea4;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105fee9c = 0xffff;
      DAT_105fee9e = 0xffff;
      DAT_105feea0 = 0xffff;
      DAT_105feea2 = 1;
      DAT_105feea4 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_105fee9c;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105fee9c = 0xffff;
      DAT_105fee9e = 0xffff;
      DAT_105feea0 = 0xffff;
      DAT_105feea2 = 1;
      DAT_105feea4 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_105fee9c;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
    }
  }
  return;
}



void __thiscall FUN_10360430(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_1035f950(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_1035f950(param_2);
    uVar5 = DAT_105feea4;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105fee9c = 0xffff;
        DAT_105fee9e = 0xffff;
        DAT_105feea0 = 0xffff;
        DAT_105feea2 = 1;
        DAT_105feea4 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_105fee9c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0xc);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105fee9c = 0xffff;
        DAT_105fee9e = 0xffff;
        DAT_105feea0 = 0xffff;
        DAT_105feea2 = 1;
        DAT_105feea4 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_105fee9c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105fee9c = 0xffff;
        DAT_105fee9e = 0xffff;
        DAT_105feea0 = 0xffff;
        DAT_105feea2 = 1;
        DAT_105feea4 = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 0xc;
    }
  }
  else {
    iVar2 = FUN_1035f950(param_2);
    uVar5 = DAT_105feea4;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105fee9c = 0xffff;
        DAT_105fee9e = 0xffff;
        DAT_105feea0 = 0xffff;
        DAT_105feea2 = 1;
        DAT_105feea4 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_105fee9c;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105fee9c = 0xffff;
        DAT_105fee9e = 0xffff;
        DAT_105feea0 = 0xffff;
        DAT_105feea2 = 1;
        DAT_105feea4 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_105fee9c;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
    }
  }
  return;
}



int __thiscall FUN_103605f0(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  if (iVar4 == -1) {
    return -1;
  }
  do {
    iVar3 = iVar4 * 0x30;
    cVar1 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar3);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar3,param_2);
      if (cVar1 == '\0') {
        return iVar4;
      }
      if ((DAT_105feeb8 & 1) == 0) {
        DAT_105feeb8 = DAT_105feeb8 | 1;
        DAT_105feea8 = -1;
        DAT_105feeac = 0xffffffff;
        DAT_105feeb0 = 0xffffffff;
        DAT_105feeb4 = 1;
      }
      if (iVar4 == -1) {
        puVar2 = &DAT_105feea8;
      }
      else {
        puVar2 = (undefined4 *)(param_1[1] + iVar3);
      }
      iVar4 = puVar2[1];
    }
    else {
      if ((DAT_105feeb8 & 1) == 0) {
        DAT_105feeb8 = DAT_105feeb8 | 1;
        DAT_105feea8 = -1;
        DAT_105feeac = 0xffffffff;
        DAT_105feeb0 = 0xffffffff;
        DAT_105feeb4 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_105feea8;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar3);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __thiscall FUN_103606e0(int param_1,ushort param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 *puVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_2 != *(ushort *)(param_1 + 0x10)) {
    do {
      if ((DAT_105feea4 & 1) == 0) {
        DAT_105feea4 = DAT_105feea4 | 1;
        DAT_105fee9c = 0xffff;
        DAT_105fee9e = 0xffff;
        DAT_105feea0 = 0xffff;
        DAT_105feea2 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_105fee9c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      if ((DAT_105feea4 & 1) == 0) {
        DAT_105feea4 = DAT_105feea4 | 1;
        DAT_105fee9c = 0xffff;
        DAT_105fee9e = 0xffff;
        DAT_105feea0 = 0xffff;
        DAT_105feea2 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_105fee9c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_105feea4 & 1) == 0) {
        DAT_105feea4 = DAT_105feea4 | 1;
        DAT_105fee9c = 0xffff;
        DAT_105fee9e = 0xffff;
        DAT_105feea0 = 0xffff;
        DAT_105feea2 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_105fee9c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_105feea4 & 1) == 0) {
        DAT_105feea4 = DAT_105feea4 | 1;
        DAT_105fee9c = 0xffff;
        DAT_105fee9e = 0xffff;
        DAT_105feea0 = 0xffff;
        DAT_105feea2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105fee9c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_105feea4 & 1) == 0) {
        DAT_105feea4 = DAT_105feea4 | 1;
        DAT_105fee9c = 0xffff;
        DAT_105fee9e = 0xffff;
        DAT_105feea0 = 0xffff;
        DAT_105feea2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_105fee9c;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0xc);
      }
      if ((DAT_105feea4 & 1) == 0) {
        DAT_105feea4 = DAT_105feea4 | 1;
        DAT_105fee9c = 0xffff;
        DAT_105fee9e = 0xffff;
        DAT_105feea0 = 0xffff;
        DAT_105feea2 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_105fee9c;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_105feea4 & 1) == 0) {
          DAT_105feea4 = DAT_105feea4 | 1;
          DAT_105fee9c = 0xffff;
          DAT_105fee9e = 0xffff;
          DAT_105feea0 = 0xffff;
          DAT_105feea2 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105fee9c;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = puVar4[1];
        if ((DAT_105feea4 & 1) == 0) {
          DAT_105feea4 = DAT_105feea4 | 1;
          DAT_105fee9c = 0xffff;
          DAT_105fee9e = 0xffff;
          DAT_105feea0 = 0xffff;
          DAT_105feea2 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_105fee9c;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0xc);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_105feea4 & 1) == 0) {
            DAT_105feea4 = DAT_105feea4 | 1;
            DAT_105fee9c = 0xffff;
            DAT_105fee9e = 0xffff;
            DAT_105feea0 = 0xffff;
            DAT_105feea2 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_105fee9c;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_105feea4 & 1) == 0) {
            DAT_105feea4 = DAT_105feea4 | 1;
            DAT_105fee9c = 0xffff;
            DAT_105fee9e = 0xffff;
            DAT_105feea0 = 0xffff;
            DAT_105feea2 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_105fee9c;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (puVar4[1] == param_2) {
            FUN_1035fd70(uVar8);
            iVar5 = FUN_1035f950(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_1035f950(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_1035fe70(uVar7);
        }
      }
      else {
        if ((DAT_105feea4 & 1) == 0) {
          DAT_105feea4 = DAT_105feea4 | 1;
          DAT_105fee9c = 0xffff;
          DAT_105fee9e = 0xffff;
          DAT_105feea0 = 0xffff;
          DAT_105feea2 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_105fee9c;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0xc);
        }
        uVar3 = *puVar6;
        if ((DAT_105feea4 & 1) == 0) {
          DAT_105feea4 = DAT_105feea4 | 1;
          DAT_105fee9c = 0xffff;
          DAT_105fee9e = 0xffff;
          DAT_105feea0 = 0xffff;
          DAT_105feea2 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_105fee9c;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0xc);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar2 * 0xc) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_105feea4 & 1) == 0) {
            DAT_105feea4 = DAT_105feea4 | 1;
            DAT_105fee9c = 0xffff;
            DAT_105fee9e = 0xffff;
            DAT_105feea0 = 0xffff;
            DAT_105feea2 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_105fee9c;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0xc);
          }
          if ((DAT_105feea4 & 1) == 0) {
            DAT_105feea4 = DAT_105feea4 | 1;
            DAT_105fee9c = 0xffff;
            DAT_105fee9e = 0xffff;
            DAT_105feea0 = 0xffff;
            DAT_105feea2 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_105fee9c;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0xc);
          }
          if (*puVar6 == param_2) {
            FUN_1035fe70(uVar8);
            iVar5 = FUN_1035f950(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_1035f950(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0xc) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0xc) = 0;
          FUN_1035fd70(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0xc) = 1;
  return;
}



void __thiscall FUN_10360c50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_1035fb90(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_1035f9b0(param_2);
    uVar5 = DAT_105feeb8;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105feea8 = -1;
        DAT_105feeac = 0xffffffff;
        DAT_105feeb0 = 0xffffffff;
        DAT_105feeb4 = 1;
        DAT_105feeb8 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_105feea8;
      }
      else {
        puVar4 = (undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105feea8 = -1;
        DAT_105feeac = 0xffffffff;
        DAT_105feeb0 = 0xffffffff;
        DAT_105feeb4 = 1;
        DAT_105feeb8 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_105feea8;
      }
      else {
        puVar4 = (undefined4 *)(puVar4[2] * 0x30 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105feea8 = -1;
        DAT_105feeac = 0xffffffff;
        DAT_105feeb0 = 0xffffffff;
        DAT_105feeb4 = 1;
        DAT_105feeb8 = uVar5;
      }
      iVar1 = *(int *)(iVar2 * 0x30 + *(int *)(param_1 + 4) + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_1035fb90(param_2);
    uVar5 = DAT_105feeb8;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105feea8 = -1;
        DAT_105feeac = 0xffffffff;
        DAT_105feeb0 = 0xffffffff;
        DAT_105feeb4 = 1;
        DAT_105feeb8 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_105feea8;
      }
      else {
        piVar3 = (int *)(iVar1 * 0x30 + *(int *)(param_1 + 4));
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105feea8 = -1;
        DAT_105feeac = 0xffffffff;
        DAT_105feeb0 = 0xffffffff;
        DAT_105feeb4 = 1;
        DAT_105feeb8 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_105feea8;
      }
      else {
        iVar1 = *(int *)(iVar1 * 0x30 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __thiscall FUN_10360dd0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_105feeb8 & 1) == 0) {
        DAT_105feeb8 = DAT_105feeb8 | 1;
        DAT_105feea8 = 0xffffffff;
        DAT_105feeac = 0xffffffff;
        DAT_105feeb0 = 0xffffffff;
        DAT_105feeb4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105feea8;
      }
      else {
        puVar3 = (undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 4));
      }
      if ((DAT_105feeb8 & 1) == 0) {
        DAT_105feeb8 = DAT_105feeb8 | 1;
        DAT_105feea8 = 0xffffffff;
        DAT_105feeac = 0xffffffff;
        DAT_105feeb0 = 0xffffffff;
        DAT_105feeb4 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_105feea8;
      }
      else {
        puVar3 = (undefined4 *)(puVar3[2] * 0x30 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105feeb8 & 1) == 0) {
        DAT_105feeb8 = DAT_105feeb8 | 1;
        DAT_105feea8 = 0xffffffff;
        DAT_105feeac = 0xffffffff;
        DAT_105feeb0 = 0xffffffff;
        DAT_105feeb4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105feea8;
      }
      else {
        puVar3 = (undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 4));
      }
      iVar1 = puVar3[2];
      if ((DAT_105feeb8 & 1) == 0) {
        DAT_105feeb8 = DAT_105feeb8 | 1;
        DAT_105feea8 = 0xffffffff;
        DAT_105feeac = 0xffffffff;
        DAT_105feeb0 = 0xffffffff;
        DAT_105feeb4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105feea8;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 * 0x30 + *(int *)(param_1 + 4));
      }
      iVar5 = puVar3[2];
      if ((DAT_105feeb8 & 1) == 0) {
        DAT_105feeb8 = DAT_105feeb8 | 1;
        DAT_105feea8 = 0xffffffff;
        DAT_105feeac = 0xffffffff;
        DAT_105feeb0 = 0xffffffff;
        DAT_105feeb4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105feea8;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 * 0x30 + *(int *)(param_1 + 4));
      }
      if ((DAT_105feeb8 & 1) == 0) {
        DAT_105feeb8 = DAT_105feeb8 | 1;
        DAT_105feea8 = 0xffffffff;
        DAT_105feeac = 0xffffffff;
        DAT_105feeb0 = 0xffffffff;
        DAT_105feeb4 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_105feea8;
      }
      else {
        piVar4 = (int *)(puVar3[2] * 0x30 + *(int *)(param_1 + 4));
      }
      if (*piVar4 == iVar1) {
        if ((DAT_105feeb8 & 1) == 0) {
          DAT_105feeb8 = DAT_105feeb8 | 1;
          DAT_105feea8 = 0xffffffff;
          DAT_105feeac = 0xffffffff;
          DAT_105feeb0 = 0xffffffff;
          DAT_105feeb4 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105feea8;
        }
        else {
          puVar3 = (undefined4 *)(iVar5 * 0x30 + *(int *)(param_1 + 4));
        }
        iVar6 = puVar3[1];
        if ((DAT_105feeb8 & 1) == 0) {
          DAT_105feeb8 = DAT_105feeb8 | 1;
          DAT_105feea8 = 0xffffffff;
          DAT_105feeac = 0xffffffff;
          DAT_105feeb0 = 0xffffffff;
          DAT_105feeb4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105feea8;
        }
        else {
          puVar3 = (undefined4 *)(iVar6 * 0x30 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(iVar1 * 0x30 + 0xc + *(int *)(param_1 + 4)) = 1;
          *(undefined4 *)(iVar6 * 0x30 + 0xc + *(int *)(param_1 + 4)) = 1;
          *(undefined4 *)(iVar5 * 0x30 + 0xc + *(int *)(param_1 + 4)) = 0;
          param_2 = iVar5;
        }
        else {
          if ((DAT_105feeb8 & 1) == 0) {
            DAT_105feeb8 = DAT_105feeb8 | 1;
            DAT_105feea8 = 0xffffffff;
            DAT_105feeac = 0xffffffff;
            DAT_105feeb0 = 0xffffffff;
            DAT_105feeb4 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105feea8;
          }
          else {
            puVar3 = (undefined4 *)(param_2 * 0x30 + *(int *)(param_1 + 4));
          }
          if ((DAT_105feeb8 & 1) == 0) {
            DAT_105feeb8 = DAT_105feeb8 | 1;
            DAT_105feea8 = 0xffffffff;
            DAT_105feeac = 0xffffffff;
            DAT_105feeb0 = 0xffffffff;
            DAT_105feeb4 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_105feea8;
          }
          else {
            puVar3 = (undefined4 *)(puVar3[2] * 0x30 + *(int *)(param_1 + 4));
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_1035ffe0(iVar1);
            if ((DAT_105feeb8 & 1) == 0) {
              DAT_105feeb8 = DAT_105feeb8 | 1;
              DAT_105feea8 = 0xffffffff;
              DAT_105feeac = 0xffffffff;
              DAT_105feeb0 = 0xffffffff;
              DAT_105feeb4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105feea8;
            }
            else {
              puVar3 = (undefined4 *)(iVar1 * 0x30 + *(int *)(param_1 + 4));
            }
            iVar6 = puVar3[2];
            if ((DAT_105feeb8 & 1) == 0) {
              DAT_105feeb8 = DAT_105feeb8 | 1;
              DAT_105feea8 = 0xffffffff;
              DAT_105feeac = 0xffffffff;
              DAT_105feeb0 = 0xffffffff;
              DAT_105feeb4 = 1;
