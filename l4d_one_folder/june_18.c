  undefined2 uVar2;
  
  puVar1 = (undefined2 *)((param_2 & 0xffff) * 0x2c + *(int *)(param_1 + 4));
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_10134190(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x2c + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_10134190(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x2c + *(int *)(param_1 + 4)) = uVar2;
  FUN_10134190(param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10134810(int param_1,uint *param_2,int param_3)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  
  if (param_2 != (uint *)0x0) {
    *param_2 = *param_2 & 0xfffffffd | 1;
  }
  if (param_3 != 0) {
    iVar7 = *(int *)(param_3 + 4);
    if (param_2 == (uint *)0x0) {
      iVar7 = *(int *)(param_3 + 0x18);
    }
    else if (iVar7 < *(int *)(param_3 + 0x18)) {
      iVar5 = iVar7 * 0x4d8;
      do {
        pbVar6 = (byte *)(*(int *)(param_3 + 0xc) + iVar5);
        if (((((*pbVar6 & 1) != 0) &&
             (iVar3 = __stricmp((char *)(param_2 + 4),(char *)(pbVar6 + 0x10)), iVar3 == 0)) &&
            (iVar3 = __stricmp((char *)(param_2 + 0x1d),(char *)(pbVar6 + 0x74)), iVar3 == 0)) &&
           (param_2[3] == *(uint *)(pbVar6 + 0xc))) {
          param_2[2] = *(uint *)(pbVar6 + 8);
          break;
        }
        iVar7 = iVar7 + 1;
        iVar5 = iVar5 + 0x4d8;
      } while (iVar7 < *(int *)(param_3 + 0x18));
    }
    iVar5 = *(int *)(param_3 + 4);
    if (iVar7 == *(int *)(param_3 + 0x18)) {
      if (param_2 == (uint *)0x0) {
        *(int *)(param_3 + 4) = iVar7;
      }
      else {
        iVar7 = iVar5;
      }
    }
    else {
      *(int *)(param_3 + 4) = iVar7 + 1;
      if (param_2 != (uint *)0x0) {
        *param_2 = *param_2 | 2;
        param_2[2] = (uint)(*(float *)(PTR_DAT_104aa844 + 0x10) + (float)param_2[2]);
      }
    }
    if (iVar5 < iVar7) {
      iVar3 = iVar5 * 0x4d8;
      iVar7 = iVar7 - iVar5;
      do {
        uVar2 = *(uint *)(*(int *)(param_3 + 0xc) + iVar3);
        puVar4 = (uint *)(*(int *)(param_3 + 0xc) + iVar3);
        if ((uVar2 & 1) != 0) {
          *puVar4 = uVar2 | 2;
        }
        *puVar4 = *puVar4 & 0xfffffffe;
        puVar4[1] = (uint)((float)puVar4[1] - *(float *)(PTR_DAT_104aa844 + 0x10));
        puVar4[2] = (uint)(*(float *)(PTR_DAT_104aa844 + 0x10) + (float)puVar4[2]);
        fVar1 = (float)puVar4[1];
        if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
          FUN_10134110(*(undefined4 *)(param_1 + 0x18),puVar4);
        }
        iVar3 = iVar3 + 0x4d8;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  if (param_2 != (uint *)0x0) {
    iVar7 = 0;
    if ((_DAT_10519a94 & 0x200) != 0) {
      iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    param_2[1] = *(uint *)(iVar7 * 0x10 + 0x2c + DAT_10519a9c);
    FUN_10134110(*(undefined4 *)(param_1 + 0x18),param_2);
  }
  return;
}



void __thiscall FUN_101349a0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  param_1[3] = 0;
  FUN_10133ad0(0,param_3,0);
  if (0 < param_3) {
    iVar1 = 0;
    do {
      puVar4 = (undefined4 *)(*param_1 + iVar1);
      puVar3 = (undefined4 *)(iVar1 + param_2);
      iVar1 = iVar1 + 0x4d8;
      param_3 = param_3 + -1;
      for (iVar2 = 0x136; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    } while (param_3 != 0);
  }
  return;
}



undefined4 FUN_101349f0(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_20 = 0;
  local_1c = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_24 = *param_1;
  local_18 = CCopyableUtlVector<>::vftable;
  uVar1 = FUN_10133db0(&local_24);
  local_18 = CCopyableUtlVector<>::vftable;
  FUN_101499e0();
  return CONCAT22(extraout_var,uVar1);
}



int * __thiscall FUN_10134a50(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar3 = param_2[3];
  param_1[3] = 0;
  FUN_10133ad0(0,iVar3,0);
  if (0 < iVar3) {
    iVar1 = 0;
    do {
      puVar4 = (undefined4 *)(*param_2 + iVar1);
      puVar5 = (undefined4 *)(*param_1 + iVar1);
      iVar1 = iVar1 + 0x4d8;
      iVar3 = iVar3 + -1;
      for (iVar2 = 0x136; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    } while (iVar3 != 0);
  }
  return param_1;
}



void __fastcall FUN_10134aa0(int param_1)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort local_2;
  
  uVar4 = *(ushort *)(param_1 + 0x14);
  if (uVar4 == 0xffff) {
    iVar2 = *(int *)(param_1 + 8);
    puVar1 = (ushort *)(param_1 + 0x16);
    if ((int)(uint)*(ushort *)(param_1 + 0x16) < iVar2) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar2) {
        uVar4 = *puVar1 + 1;
      }
      else {
        uVar4 = 0xffff;
      }
    }
    else {
      uVar4 = (0 < iVar2) - 1;
    }
    if (iVar2 <= (int)(uint)uVar4) {
      FUN_101333b0(1);
      iVar2 = *(int *)(param_1 + 8);
      if ((int)(uint)*puVar1 < iVar2) {
        puVar3 = (ushort *)FUN_102b39f0(&local_2,puVar1);
      }
      else {
        puVar3 = &local_2;
      }
      uVar4 = *puVar3;
      if (iVar2 <= (int)(uint)uVar4) {
        Error("CUtlRBTree overflow!\n");
      }
    }
    *puVar1 = uVar4;
  }
  else {
    *(undefined2 *)(param_1 + 0x14) =
         *(undefined2 *)((uint)uVar4 * 0x2c + 2 + *(int *)(param_1 + 4));
  }
  iVar2 = (uint)uVar4 * 0x2c + 8 + *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined ***)(iVar2 + 0xc) = CCopyableUtlVector<>::vftable;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return;
}



void __thiscall FUN_10134bc0(int param_1,int *param_2)

{
  float fVar1;
  char *pcVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  char *_Dest;
  int in_stack_00000014;
  float in_stack_00000018;
  float in_stack_00000024;
  undefined4 uVar11;
  undefined4 uVar12;
  double dVar13;
  int iStack_5ec;
  char acStack_5d8 [256];
  undefined1 auStack_4d8 [12];
  undefined4 uStack_4cc;
  char acStack_4c8 [100];
  char acStack_464 [100];
  char acStack_400 [256];
  char acStack_300 [768];
  
  cVar3 = ThreadInMainThread();
  if ((((cVar3 != '\0') && (*param_2 != 0)) && (*(int *)(*param_2 + 0x150) != 0)) &&
     (uVar4 = FUN_101349f0(&param_2), uVar4 != 0xffff)) {
    iVar8 = (uint)uVar4 * 0x2c + 0xc + *(int *)(param_1 + 8);
    cVar3 = FUN_101337a0(*(undefined4 *)((uint)uVar4 * 0x2c + 0xc + *(int *)(param_1 + 8)));
    if (cVar3 != '\0') {
      iStack_5ec = 0;
      uVar4 = FUN_101349f0(&param_2);
      iVar10 = in_stack_00000014;
      if (uVar4 != 0xffff) {
        iStack_5ec = (uint)uVar4 * 0x2c + 0xc + *(int *)(param_1 + 0x24);
      }
      iVar5 = FUN_10155580();
      iVar6 = FUN_10154bc0();
      if (iVar6 <= iVar10) {
        FUN_10155580();
        FUN_10023b60();
      }
      _memset(auStack_4d8,0,0x4d8);
      uStack_4cc = *(undefined4 *)(iVar5 + 0x10);
      _sprintf(acStack_4c8,"%s",*(int *)(iVar5 + 8) + iVar5);
      _sprintf(acStack_464,"%s",*(int *)(iVar5 + 4) + iVar5);
      if ((acStack_4c8[0] == '\0') && (iVar10 = *(int *)(iVar8 + 0x18), 0 < iVar10)) {
        pbVar7 = (byte *)(iVar10 * 0x4d8 + *(int *)(iVar8 + 0xc));
        do {
          iVar10 = iVar10 + -1;
          if (((pbVar7[-0x4d8] & 1) != 0) && (pbVar7[-0x4c8] != 0)) {
            _sprintf(acStack_4c8,"%s");
            break;
          }
          pbVar7 = pbVar7 + -0x4d8;
        } while (0 < iVar10);
      }
      if ((iStack_5ec == 0) || (iVar8 = FUN_10133470(), iVar8 == 0)) {
        fVar1 = 0.0;
      }
      else {
        fVar1 = *(float *)(iVar8 + 8);
      }
      iVar8 = *(int *)(iVar5 + 4);
      iVar10 = *(int *)(iVar5 + 8);
      dVar13 = (double)(in_stack_00000024 * 100.0);
      uVar12 = 6;
      uVar9 = FUN_10022c20(0,0);
      iVar6 = FUN_10155500(uVar9);
      uVar9 = *(undefined4 *)(iVar6 + 0x10);
      uVar11 = 3;
      FUN_10022c20(0,0);
      iVar6 = FUN_10155500();
      _sprintf(acStack_400,"%-*s  %-*s  %*.2f  %*.1f/%-*d  %*.0f%% ",0x23,iVar10 + iVar5,0x23,
               iVar8 + iVar5,7,(double)fVar1,5,
               (double)((float)(*(int *)(iVar6 + 0x10) + -1) * in_stack_00000018),uVar11,uVar9,
               uVar12,dVar13);
      iVar8 = 1;
      if (*(int *)(iVar5 + 0xa4) != 0) {
        _sprintf(acStack_5d8,"iklocks : %-2d : ");
        iVar8 = 0;
        if (0 < *(int *)(iVar5 + 0xa4)) {
          do {
            pcVar2 = acStack_5d8;
            do {
              _Dest = pcVar2;
              pcVar2 = _Dest + 1;
            } while (*_Dest != '\0');
            _sprintf(_Dest,"%s ");
            iVar8 = iVar8 + 1;
          } while (iVar8 < *(int *)(iVar5 + 0xa4));
        }
        _sprintf(acStack_300,"%-*s",0x3c);
        iVar8 = 2;
      }
      if (*(int *)(iVar5 + 0x90) != 0) {
        _sprintf(acStack_5d8,"ikrules : %-2d");
        _sprintf(acStack_400 + iVar8 * 0x100,"%-*s",0x3c,acStack_5d8);
      }
      FUN_10134810(auStack_4d8,iStack_5ec);
      FUN_10133500();
    }
  }
  return;
}



void __fastcall FUN_10134f20(int param_1)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint local_4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    iVar7 = *(int *)(param_1 + 8);
    uVar6 = (0 < iVar7) - 1;
    sVar4 = (short)uVar6;
    uVar2 = uVar6 & 0xffff;
    while (sVar4 != -1) {
      local_4 = uVar6 & 0xffff;
      uVar6 = uVar2 & 0xffff;
      uVar5 = (ushort)uVar2;
      if ((((int)uVar6 < iVar7) && (uVar5 <= uVar1)) &&
         (puVar3 = (ushort *)FUN_101332a0(local_4), *puVar3 != uVar5)) {
        iVar7 = uVar6 * 0x2c;
        *(undefined ***)(*(int *)(param_1 + 4) + 0x14 + iVar7) = CCopyableUtlVector<>::vftable;
        FUN_101499e0();
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar7) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar7 + *(int *)(param_1 + 4)) = uVar5;
        *(ushort *)(param_1 + 0x14) = uVar5;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar5 == uVar1) break;
      iVar7 = *(int *)(param_1 + 8);
      uVar6 = uVar6 + 1;
      if (iVar7 <= (int)(local_4 + 1 & 0xffff)) {
        uVar6 = 0xffff;
      }
      uVar2 = uVar6;
      sVar4 = (short)uVar6;
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



void __fastcall FUN_10135000(int param_1)

{
  FUN_10134f20();
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined2 *)(param_1 + 0x16) = 0xffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



undefined4 * __fastcall FUN_10135060(undefined4 *param_1)

{
  undefined4 *_Dst;
  
  *param_1 = CPoseDebuggerImpl::vftable;
  param_1[1] = &LAB_101288e0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1a) = 0xffff;
  param_1[7] = param_1[2];
  param_1[8] = &LAB_101288e0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined2 *)(param_1 + 0xc) = 0xffff;
  *(undefined2 *)(param_1 + 0xd) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0xffff;
  _Dst = param_1 + 0x10;
  param_1[0xe] = param_1[9];
  param_1[0xf] = 0;
  if (_Dst != (undefined4 *)0x0) {
    _memset(_Dst,0,0x100);
  }
  param_1[0x50] = 0;
  if (_Dst != (undefined4 *)0x0) {
    _memset(_Dst,0xff,0x100);
  }
  return param_1;
}



undefined4 __thiscall FUN_10135100(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined2 extraout_var;
  undefined2 uVar4;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_101339c0(param_2,&local_4,&param_2);
  uVar3 = FUN_10134aa0();
  FUN_101347a0((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x2c + 8 + *(int *)(param_1 + 4));
  uVar4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[3] = CCopyableUtlVector<>::vftable;
    FUN_101349a0(puVar2[4],puVar2[7]);
    uVar4 = extraout_var;
  }
  return CONCAT22(uVar4,uVar3);
}



undefined4 FUN_10135190(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined **local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_24 = *param_1;
  local_20 = *param_2;
  local_1c = param_2[1];
  puVar2 = (undefined4 *)0x0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_18 = CCopyableUtlVector<>::vftable;
  if (param_2 != (undefined4 *)0xfffffff8) {
    puVar2 = param_2 + 3;
  }
  FUN_10134a50(puVar2);
  uVar1 = FUN_10135100(&local_24);
  local_18 = CCopyableUtlVector<>::vftable;
  FUN_101499e0();
  return CONCAT22(extraout_var,uVar1);
}



void __thiscall FUN_10135210(int param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  ushort uVar7;
  ushort uVar8;
  short sVar9;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  int iStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar6 = ThreadInMainThread();
  piVar14 = param_3;
  if (cVar6 == '\0') {
    if (DAT_10519a64 < 1) {
      DAT_10519a64 = DAT_10519a64 + 1;
      return;
    }
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 0x140);
    if (((param_3 != *(int **)(param_1 + 0x140)) && (*(int **)(param_1 + 0x140) != (int *)0x0)) &&
       (uVar7 = FUN_101349f0(puVar1), uVar7 != 0xffff)) {
      iVar4 = *(int *)(param_1 + 8);
      uVar8 = FUN_101349f0(puVar1);
      if ((uVar8 != 0xffff) &&
         (iVar2 = (uint)uVar8 * 0x2c + 0xc + *(int *)(param_1 + 0x24), iVar2 != 0)) {
        iStack_40 = *(int *)(iVar2 + 0x18);
        iVar5 = *(int *)(iVar2 + 4);
        *(int *)(iVar2 + 4) = iStack_40;
        if (iVar5 < iStack_40) {
          iVar13 = iVar5 * 0x4d8;
          iStack_40 = iStack_40 - iVar5;
          do {
            uVar11 = *(uint *)(*(int *)(iVar2 + 0xc) + iVar13);
            puVar12 = (uint *)(*(int *)(iVar2 + 0xc) + iVar13);
            if ((uVar11 & 1) != 0) {
              *puVar12 = uVar11 | 2;
            }
            *puVar12 = *puVar12 & 0xfffffffe;
            puVar12[1] = (uint)((float)puVar12[1] - *(float *)(PTR_DAT_104aa844 + 0x10));
            puVar12[2] = (uint)(*(float *)(PTR_DAT_104aa844 + 0x10) + (float)puVar12[2]);
            fVar3 = (float)puVar12[1];
            if (!NAN(fVar3) && 0.0 < fVar3 != (fVar3 == 0.0)) {
              FUN_10134110(*(undefined4 *)((uint)uVar7 * 0x2c + iVar4 + 0x24),puVar12);
            }
            iVar13 = iVar13 + 0x4d8;
            iStack_40 = iStack_40 + -1;
          } while (iStack_40 != 0);
        }
      }
      FUN_10133500(param_1 + 0x3c);
      piVar14 = param_3;
    }
    *puVar1 = piVar14;
    iVar4 = *piVar14;
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x150) != 0)) {
      uVar10 = (**(code **)(*param_2 + 0x24))();
      cVar6 = FUN_101337a0(uVar10);
      if (cVar6 != '\0') {
        sVar9 = FUN_101349f0(&param_3);
        if (sVar9 == -1) {
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 3;
        }
        else {
          *(undefined4 *)(param_1 + 0x3c) = 9;
          FUN_10134f20();
          FUN_10133930(param_1 + 4);
          for (uVar11 = FUN_10133eb0(); uVar11 = uVar11 & 0xffff, uVar11 != 0xffff;
              uVar11 = FUN_10133f60(uVar11)) {
            *(undefined4 *)(uVar11 * 0x2c + 0x10 + *(int *)(param_1 + 0x24)) = 0;
          }
        }
        uStack_1c = 0;
        uStack_14 = 0;
        uStack_10 = 0;
        uStack_c = 0;
        uStack_8 = 0;
        uStack_4 = 0;
        ppuStack_18 = CCopyableUtlVector<>::vftable;
        uStack_20 = uVar10;
        FUN_10135190(&param_3,&uStack_20);
        uStack_38 = *(undefined4 *)(param_1 + 0x3c);
        uStack_34 = 0xbf800000;
        uStack_30 = 0x3f666666;
        uStack_2c = 0x3f800000;
        uStack_28 = 0x3f666666;
        uStack_24 = 0;
        (**(code **)(*DAT_104f319c + 0x78))
                  (DAT_104f319c,&uStack_38,"[ %2d  ]    Model: %s",uVar10,iVar4 + 0xc);
        *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 3;
        ppuStack_18 = CCopyableUtlVector<>::vftable;
        FUN_101499e0();
      }
    }
  }
  return;
}



void FUN_101354b0(void)

{
  if (DAT_10562cf4 != (int *)0x0) {
    (**(code **)(*DAT_10562cf4 + 0x20))(0xffffffff);
  }
  return;
}



void __thiscall
FUN_101354d0(int param_1,int param_2,char *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 4 + param_2 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    do {
      if ((param_3 == (char *)0x0) || (iVar1 = __stricmp(param_3,(char *)puVar2[2]), iVar1 == 0)) {
        (**(code **)*puVar2)(param_4,param_5,0);
      }
      puVar2 = (undefined4 *)puVar2[3];
    } while (puVar2 != (undefined4 *)0x0);
  }
  return;
}



void __thiscall FUN_10135520(undefined4 *param_1,int param_2,undefined4 param_3)

{
  *param_1 = CBaseResourcePrecacher::vftable;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = *(undefined4 *)(&DAT_10519d04 + param_2 * 4);
  *(undefined4 **)(&DAT_10519d04 + param_2 * 4) = param_1;
  return;
}



void FUN_10135550(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *_Str1;
  int iVar6;
  
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 != 0) {
    FUN_102c7020("ResourceFile");
  }
  if (DAT_10562cc4 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = DAT_10562cc4 + 4;
  }
  cVar1 = FUN_102c7070(iVar2,param_1,&DAT_10389ac0);
  if (cVar1 == '\0') {
    Warning("Can\'t open %s for client precache info.",param_1);
    FUN_102c8290();
    return;
  }
  iVar2 = FUN_10001b40();
  do {
    if (iVar2 == 0) {
      FUN_102c8290();
      return;
    }
    pcVar3 = (char *)FUN_102c6cb0();
    pcVar4 = (char *)FUN_102c87e0(0,&DAT_10372001);
    pcVar5 = pcVar3;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (pcVar5 != pcVar3 + 1) {
      pcVar5 = pcVar4;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if (pcVar5 != pcVar4 + 1) {
        iVar2 = 0;
        do {
          pcVar5 = (&PTR_s_vgui_resource_104b0e8c)[iVar2];
          _Str1 = (char *)FUN_102c6cb0();
          iVar6 = __stricmp(_Str1,pcVar5);
          if (iVar6 == 0) {
            FUN_10135910(iVar2,pcVar4,param_2,param_3,0);
            goto LAB_10135676;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < 0xc);
        Warning("Error in precache file \"%s\":\n",param_1);
        Warning("\tUnknown resource type specified \"%s\", value \"%s\"\n",pcVar3,pcVar4);
      }
    }
LAB_10135676:
    iVar2 = FUN_10275ad0();
  } while( true );
}



void FUN_101356c0(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  char unaff_retaddr;
  undefined4 uStack_8;
  
  if ((char)param_2 != '\0') {
    __stricmp(param_1,"BulletSounds");
    iVar1 = __stricmp(param_1,"StepSounds");
    iVar2 = __stricmp(param_1,"PhysicsImpactSounds");
    uStack_8 = CONCAT13(iVar2 == 0,(undefined3)uStack_8);
    iVar2 = (**(code **)(*DAT_10519498 + 8))();
    if (0 < iVar2) {
      do {
        iVar2 = (**(code **)(*DAT_10519498 + 0x14))(0);
        if (iVar1 == 0) {
          uVar3 = (**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar2 + 0x3c));
          FUN_10135910(3,uVar3,param_2,param_3,0);
        }
        if (unaff_retaddr != '\0') {
          uVar3 = (**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar2 + 0x2c));
          FUN_10135910(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar2 + 0x2e));
          FUN_10135910(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar2 + 0x30));
          FUN_10135910(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar2 + 0x32));
          FUN_10135910(3,uVar3,param_2,param_3,0);
        }
        if ((char)((uint)unaff_EBX >> 0x18) != '\0') {
          uVar3 = (**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar2 + 0x34));
          FUN_10135910(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar2 + 0x36));
          FUN_10135910(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar2 + 0x38));
          FUN_10135910(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar2 + 0x3a));
          FUN_10135910(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar2 + 0x3e));
          FUN_10135910(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar2 + 0x40));
          FUN_10135910(3,uVar3,param_2,param_3,0);
          uVar3 = (**(code **)(*DAT_10519498 + 0x18))(*(undefined2 *)(iVar2 + 0x42));
          FUN_10135910(3,uVar3,param_2,param_3,0);
        }
        uStack_8 = uStack_8 + 1;
        iVar2 = (**(code **)(*DAT_10519498 + 8))();
      } while (uStack_8 < iVar2);
    }
  }
  return;
}



void FUN_10135910(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  
  if ((char)param_3 == '\0') {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
      return;
    }
  }
  else {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
    switch(param_1) {
    case 1:
      FUN_1009e1f0(param_2);
      if (param_5 != (undefined4 *)0x0) {
        uVar1 = FUN_100988e0(param_2);
        *param_5 = uVar1;
      }
      if (param_4 != -1) {
        (**(code **)(*DAT_10562cf4 + 0x1c))(param_4,1,param_2);
      }
      break;
    case 2:
      uVar1 = FUN_10040fd0(param_2);
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = uVar1;
      }
      if (param_4 != -1) {
        (**(code **)(*DAT_10562cf4 + 0x1c))(param_4,2,param_2);
        return;
      }
      break;
    case 3:
      FUN_1014c910(param_2);
      if (param_4 != -1) {
        (**(code **)(*DAT_10562cf4 + 0x1c))(param_4,4,param_2);
        return;
      }
      break;
    case 4:
      FUN_10098930(param_2);
      if (param_5 != (undefined4 *)0x0) {
        uVar1 = FUN_10098960(param_2);
        *param_5 = uVar1;
      }
      if (param_4 != -1) {
        (**(code **)(*DAT_10562cf4 + 0x1c))(param_4,3,param_2);
        return;
      }
      break;
    case 5:
      FUN_1009e680(param_2);
      return;
    case 6:
      uVar1 = FUN_1009e660(param_2,1);
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = uVar1;
        return;
      }
      break;
    case 7:
      FUN_1011e290(param_2);
      uVar1 = FUN_1011e2c0(param_2);
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = uVar1;
        return;
      }
      break;
    case 8:
      FUN_10135550(param_2,param_3,param_4);
      return;
    case 9:
      break;
    case 10:
      FUN_101356c0(param_2,param_3,param_4);
      return;
    case 0xb:
      FUN_101354d0(3,param_2,param_3,param_4);
      return;
    default:
      goto switchD_10135938_default;
    }
  }
switchD_10135938_default:
  return;
}



void __thiscall FUN_10135af0(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  
  if (DAT_10562cf4 != (int *)0x0) {
    if (param_3 != 0) {
      puVar1 = (ushort *)FUN_102cb200(&param_3,param_3);
      if (*puVar1 != 0xffff) {
        (**(code **)(*DAT_10562cf4 + 0x20))
                  (*(undefined4 *)(*(int *)(param_2 * 0x4c + param_1 + 0x14) + (uint)*puVar1 * 4));
        return;
      }
    }
    (**(code **)(*DAT_10562cf4 + 0x20))(0xffffffff);
  }
  return;
}



void __fastcall FUN_10135b60(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  
  *param_1 = CPrecacheSystem::vftable;
  iVar2 = 3;
  piVar3 = param_1 + 0x51;
  do {
    piVar4 = piVar3 + -0x13;
    FUN_102cb390();
    piVar3[-0x10] = 0;
    if (-1 < piVar3[-0x11]) {
      if (*piVar4 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar4);
        *piVar4 = 0;
      }
      piVar3[-0x12] = 0;
    }
    iVar1 = *piVar4;
    piVar3[-0xf] = iVar1;
    if (-1 < piVar3[-0x11]) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *piVar4 = 0;
      }
      piVar3[-0x12] = 0;
    }
    iVar2 = iVar2 + -1;
    piVar3 = piVar4;
  } while (-1 < iVar2);
  FUN_100fc590();
  return;
}



char * FUN_10135bf0(void)

{
  return "PrecacheSystem";
}



undefined4 __thiscall FUN_10135c00(undefined4 param_1,byte param_2)

{
  FUN_10135b60();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_10135c20(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = CPrecacheSystem::vftable;
  puVar2 = param_1 + 5;
  iVar1 = 3;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    FUN_102cb410(0,0x20,1);
    puVar2 = puVar2 + 0x13;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return param_1;
}



void __thiscall FUN_10135c70(int param_1,int param_2,char *param_3,undefined4 param_4,char param_5)

{
  undefined4 *puVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort auStack_10c [2];
  int local_108;
  undefined1 local_102 [2];
  undefined1 local_100 [256];
  
  local_108 = param_1;
  for (puVar1 = *(undefined4 **)(param_1 + 4 + param_2 * 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    if ((param_3 == (char *)0x0) || (iVar2 = __stricmp(param_3,(char *)puVar1[2]), iVar2 == 0)) {
      uVar4 = 0xffffffff;
      if ((param_5 != '\0') && (DAT_10562cf4 != (int *)0x0)) {
        param_1 = param_1 + param_2 * 0x4c;
        psVar3 = (short *)FUN_102cb200(local_102,param_3);
        if (*psVar3 == -1) {
          FUN_102c5470(local_100,0x100,"%s \"%s\"",(&PTR_s_global_resource_104b0e7c)[param_2],
                       param_3);
          uVar4 = (**(code **)(*DAT_10562cf4 + 0x14))(local_100);
          FUN_102cb450(auStack_10c,param_3);
          uVar5 = (uint)auStack_10c[0];
          iVar2 = *(int *)(param_1 + 0x20);
          if ((iVar2 <= (int)uVar5) && (iVar2 < (int)(uVar5 + 1))) {
            FUN_1015baf0(iVar2,(uVar5 + 1) - iVar2,0);
          }
          *(undefined4 *)(*(int *)(param_1 + 0x14) + uVar5 * 4) = uVar4;
        }
      }
      (**(code **)*puVar1)(param_4,uVar4,0);
      param_1 = local_108;
    }
  }
  return;
}



void __fastcall FUN_10135db0(int param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    (**(code **)*puVar1)(1,0xffffffff,0);
  }
                    // WARNING: Could not recover jumptable at 0x10135ddc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_10562cc8 + 0x10c))();
  return;
}



void __fastcall FUN_10135de0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  for (puVar1 = *(undefined4 **)(param_1 + 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    (**(code **)*puVar1)(0,0xffffffff,0);
  }
  piVar2 = (int *)(param_1 + 0x1c);
  iVar3 = 4;
  do {
    piVar2[1] = 0;
    if (-1 < *piVar2) {
      if (piVar2[-2] != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piVar2[-2]);
        piVar2[-2] = 0;
      }
      piVar2[-1] = 0;
    }
    piVar2[2] = piVar2[-2];
    FUN_102cb2b0();
    piVar2 = piVar2 + 0x13;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (DAT_10562cf4 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10135e5c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_10562cf4 + 0x18))();
  return;
}



void __fastcall FUN_10135e60(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10135e70(void)

{
  _DAT_104b0ee0 = 0xffffffff;
  _DAT_104b0ee4 = 0;
  _memset(&DAT_104b0ee8,0,0x800);
  return;
}



bool __fastcall FUN_10135ea0(int *param_1)

{
  return *param_1 != 0;
}



uint __fastcall FUN_10135eb0(uint *param_1)

{
  return *param_1 >> 1 & 0x1f;
}



void __thiscall FUN_10135ec0(uint *param_1,char param_2)

{
  *param_1 = *param_1 ^ ((uint)(param_2 != '\0') ^ *param_1) & 1;
  return;
}



byte __fastcall FUN_10135ee0(byte *param_1)

{
  return *param_1 & 1;
}



bool __thiscall FUN_10135ef0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == param_2) {
    return true;
  }
  uVar1 = *param_2;
  uVar2 = *param_1;
  if (((((uVar2 ^ uVar1) & 0x3e) == 0) && (((uVar2 ^ uVar1) & 0xffc0) == 0)) &&
     (((uVar2 ^ uVar1) & 0xfff0000) == 0)) {
    return ((uVar2 ^ uVar1) & 0xf0000000) == 0;
  }
  return false;
}



undefined * __fastcall FUN_10135f40(uint *param_1)

{
  uint uVar1;
  char *pcVar2;
  
  pcVar2 = "true";
  if ((*param_1 & 1) == 0) {
    pcVar2 = "false";
  }
  uVar1 = *param_1;
  FUN_102c5470(&DAT_10519e48,0x80,"pl(%i) cmd(%i) hash(%i) inst(%i) ack(%s)",uVar1 >> 1 & 0x1f,
               uVar1 >> 6 & 0x3ff,uVar1 >> 0x10 & 0xfff,uVar1 >> 0x1c,pcVar2);
  return &DAT_10519e48;
}



undefined ** FUN_10135fa0(void)

{
  return &PTR_LAB_104b16ec;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10135fb0(void)

{
  if ((_DAT_10519f40 & 1) == 0) {
    _DAT_10519f40 = _DAT_10519f40 | 1;
    FUN_100c78d0(&DAT_10519ec8,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_10519f04,"baseclass",0,0,PTR_DAT_104a46fc,&LAB_100c7870);
  }
  FUN_100c7610(&DAT_10519f04,1,"DT_PredictedViewModel");
  return 1;
}



void __fastcall FUN_10136020(undefined4 *param_1)

{
  *param_1 = C_PredictedViewModel::vftable;
  param_1[1] = C_PredictedViewModel::vftable;
  param_1[2] = C_PredictedViewModel::vftable;
  param_1[3] = C_PredictedViewModel::vftable;
  param_1[0x132] = C_PredictedViewModel::vftable;
  param_1[0x22c] = CInterpolatedVarArrayBase<QAngle,0>::vftable;
  *(undefined2 *)(param_1 + 0x230) = 0;
  *(undefined2 *)((int)param_1 + 0x8be) = 0;
  FUN_100012f0(param_1[0x234]);
  FUN_100012f0(param_1[0x231]);
  if (param_1[0x22e] != 0) {
    FUN_100012f0(param_1[0x22e] + -4);
  }
  param_1[0x22e] = 0;
  param_1[0x22c] = IInterpolatedVar::vftable;
  FUN_1001ca40();
  return;
}



bool __fastcall FUN_101360c0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*param_1 + 800))();
  cVar1 = FUN_10058260(uVar2);
  return cVar1 != '\0';
}



undefined4 __thiscall FUN_101360e0(undefined4 param_1,byte param_2)

{
  FUN_10136020();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __fastcall FUN_10136100(undefined4 *param_1)

{
  FUN_1001cad0();
  *param_1 = C_PredictedViewModel::vftable;
  param_1[1] = C_PredictedViewModel::vftable;
  param_1[2] = C_PredictedViewModel::vftable;
  param_1[3] = C_PredictedViewModel::vftable;
  param_1[0x132] = C_PredictedViewModel::vftable;
  param_1[0x22c] = CInterpolatedVarArrayBase<QAngle,0>::vftable;
  param_1[0x22e] = 0;
  *(undefined2 *)(param_1 + 0x22f) = 0;
  *(undefined2 *)((int)param_1 + 0x8be) = 0;
  *(undefined2 *)(param_1 + 0x230) = 0;
  *(undefined2 *)((int)param_1 + 0x8c2) = 0x10;
  FUN_10045010(4);
  param_1[0x235] = 0;
  param_1[0x232] = 0;
  param_1[0x236] = "CPredictedViewModel::m_LagAnglesHistory";
  param_1[0x22d] = 0;
  *(undefined1 *)(param_1 + 0x233) = 1;
  *(undefined1 *)((int)param_1 + 0x8cd) = 0;
  param_1[0x231] = 0;
  param_1[0x234] = 0;
  param_1[0x22c] = CInterpolatedVar<QAngle>::vftable;
  FUN_10041840(1);
  param_1[0x237] = 0;
  param_1[0x238] = 0;
  param_1[0x239] = 0;
  (**(code **)(param_1[0x22c] + 4))(param_1 + 0x237,0);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101361b0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float local_c;
  float fStack_8;
  float fStack_4;
  
  FUN_102bbd80(param_3,&local_c,&local_18,&local_24);
  *(float *)(param_1 + 0x8dc) = *param_3;
  iVar2 = 0;
  *(float *)(param_1 + 0x8e0) = param_3[1];
  *(float *)(param_1 + 0x8e4) = param_3[2];
  if ((_DAT_10519f74 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  FUN_100482a0(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),
               *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_10519f7c),0);
  iVar2 = 0;
  if ((_DAT_10519f74 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  FUN_10046f30(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),
               *(undefined4 *)(iVar2 * 0x10 + 0x2c + DAT_10519f7c));
  fStack_3c = -(*(float *)(param_1 + 0x8dc) - *param_3);
  fStack_38 = -(*(float *)(param_1 + 0x8e0) - param_3[1]);
  fStack_34 = -(*(float *)(param_1 + 0x8e4) - param_3[2]);
  FUN_102bbd80(&fStack_3c,&fStack_30,0,0);
  fStack_3c = 1.0 - fStack_30;
  iVar2 = 0;
  fStack_38 = -fStack_2c;
  fStack_34 = -fStack_28;
  if ((_DAT_10519fec & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_10519ff4);
  fStack_3c = fStack_3c * fVar1;
  fStack_34 = fVar1 * fStack_34;
  fVar1 = -(fVar1 * fStack_38);
  *param_2 = *param_2 + local_c * fStack_3c + local_18 * fVar1 + local_24 * fStack_34;
  param_2[1] = param_2[1] + fStack_14 * fVar1 + fStack_8 * fStack_3c + fStack_20 * fStack_34;
  param_2[2] = fStack_4 * fStack_3c + fStack_10 * fVar1 + fStack_1c * fStack_34 + param_2[2];
  return;
}



void __fastcall FUN_101363e0(undefined4 *param_1)

{
  *param_1 = IPrediction::vftable;
  return;
}



void __fastcall FUN_101363f0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)PTR_DAT_104aa6bc + 0x48))();
  *(bool *)(param_1 + 10) = iVar1 != 0;
  return;
}



void FUN_10136410(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = 0;
  iVar2 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
  iVar2 = iVar2 + -1;
  if (-1 < iVar2) {
    do {
      iVar3 = (*(code *)**(undefined4 **)PTR_PTR_104a5d84)(iVar2);
      if (iVar3 != 0) {
        cVar1 = FUN_10040f70();
        if (cVar1 == '\0') {
          (**(code **)(*(int *)(iVar3 + 8) + 4))();
          iVar4 = iVar4 + 1;
        }
        else {
          FUN_10046880();
          iVar5 = iVar5 + 1;
        }
      }
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
    if ((0 < iVar4) || (0 < iVar5)) {
      Msg("Shutdown %i predictable entities and %i client-created entities\n",iVar5,iVar4);
    }
  }
  return;
}



void __fastcall FUN_10136490(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  return;
}



void __thiscall FUN_101364a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  iVar2 = (**(code **)(*(int *)PTR_DAT_104aa6bc + 0x48))();
  if (iVar2 == 0) {
    FUN_10136410();
    return;
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x208))();
  if (iVar2 != -1) {
    do {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\prediction.cpp",0x134,iVar2);
      iVar3 = FUN_100579a0();
      if (iVar3 != 0) {
        iVar3 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            iVar4 = (*(code *)**(undefined4 **)PTR_PTR_104a5d84)(iVar5);
            if (((iVar4 != 0) && (cVar1 = FUN_10040f70(), cVar1 != '\0')) &&
               (iVar4 = FUN_10307800(), iVar4 == iVar2)) {
              FUN_10040f80(param_2);
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
      }
      FUN_100992b0();
      iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2);
    } while (iVar2 != -1);
  }
  return;
}



void FUN_10136590(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = (**(code **)(*(int *)PTR_DAT_104aa6bc + 0x48))();
  if (iVar2 != 0) {
    for (iVar2 = (**(code **)(*DAT_104f319c + 0x208))(); iVar2 != -1;
        iVar2 = (**(code **)(*DAT_104f319c + 0x20c))(iVar2)) {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\prediction.cpp",0x160,iVar2);
      iVar3 = FUN_100579a0();
      if (iVar3 != 0) {
        iVar3 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
        iVar5 = 0;
        if (0 < iVar3) {
          do {
            iVar4 = (*(code *)**(undefined4 **)PTR_PTR_104a5d84)(iVar5);
            if (((iVar4 != 0) && (cVar1 = FUN_10040f70(), cVar1 != '\0')) &&
               (iVar4 = FUN_10307800(), iVar4 == iVar2)) {
              FUN_100425e0();
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
      }
      FUN_100992b0();
    }
  }
  return;
}



void FUN_10136670(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      piVar3 = (int *)(*(code *)**(undefined4 **)PTR_PTR_104a5d84)(iVar4);
      if ((piVar3 != (int *)0x0) && (cVar1 = FUN_10040f70(), cVar1 != '\0')) {
        (**(code **)(*piVar3 + 0x1d4))("RestoreOriginalEntityState",0xffffffff,0);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}



void FUN_101366d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
  if (0 < iVar1) {
    do {
      iVar1 = (*(code *)**(undefined4 **)PTR_PTR_104a5d84)(iVar4);
      if (iVar1 != 0) {
        iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
        iVar3 = FUN_10307800();
        if (iVar3 == iVar2) {
          *(undefined4 *)(iVar1 + 200) = 0xffffffff;
        }
      }
      iVar4 = iVar4 + 1;
      iVar1 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
    } while (iVar4 < iVar1);
  }
  return;
}



void FUN_10136740(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = (*(code *)**(undefined4 **)PTR_PTR_104a5d84)(iVar5);
      if (iVar3 != 0) {
        iVar3 = (**(code **)(*DAT_104f319c + 0x1f0))();
        iVar4 = FUN_10307800();
        if ((iVar4 == iVar3) && (cVar1 = FUN_10124ec0(), cVar1 != '\0')) {
          FUN_10126640();
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  return;
}



void FUN_101367b0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = FUN_100579c0();
  if ((cVar1 != '\0') && (iVar2 = (**(code **)(*(int *)PTR_DAT_104aa6bc + 0x48))(), iVar2 != 0)) {
    iVar2 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        iVar3 = (*(code *)**(undefined4 **)PTR_PTR_104a5d84)(iVar4);
        if ((iVar3 != 0) && (cVar1 = FUN_10040f70(), cVar1 != '\0')) {
          FUN_10048ce0(param_1,param_2);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
  }
  return;
}



void FUN_10136830(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  cVar1 = FUN_100579c0();
  if ((cVar1 != '\0') && (iVar2 = (**(code **)(*(int *)PTR_DAT_104aa6bc + 0x48))(), iVar2 != 0)) {
    iVar2 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        piVar3 = (int *)(*(code *)**(undefined4 **)PTR_PTR_104a5d84)(iVar4);
        if ((piVar3 != (int *)0x0) && (cVar1 = FUN_10040f70(), cVar1 != '\0')) {
          (**(code **)(*piVar3 + 0x1d4))("RestoreEntityToPredictedFrame",param_1,0);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
  }
  return;
}



undefined1 __fastcall FUN_101368b0(int param_1)

{
  return *(undefined1 *)(param_1 + 9);
}



void FUN_101368c0(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_100579a0();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4b0))(param_1);
    (**(code **)(piVar1[0xa4] + 0x14))();
  }
  return;
}



void FUN_10136900(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_100579a0();
  if (piVar1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10136913. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x4ac))();
  return;
}



undefined1 __fastcall FUN_10136920(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}



void __fastcall FUN_10136930(undefined4 *param_1)

{
  *param_1 = CPrediction::vftable;
  param_1[1] = 0xffffffff;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  param_1[7] = 0;
  param_1[3] = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}



undefined4 * __thiscall FUN_10136960(undefined4 *param_1,byte param_2)

{
  *param_1 = IPrediction::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10136980(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined1 uStack_4;
  
  cVar1 = (**(code **)(*DAT_104f319c + 0x68))();
  if ((((cVar1 != '\0') && (iVar2 = (**(code **)(*(int *)PTR_DAT_104aa6bc + 0x48))(), iVar2 != 0))
      && (param_1 != (int *)0x0)) && (cVar1 = FUN_10041120(), cVar1 != '\0')) {
    pfVar3 = (float *)FUN_100408d0();
    fStack_18 = *pfVar3;
    fStack_14 = pfVar3[1];
    fStack_10 = pfVar3[2];
    iVar2 = FUN_10041190(param_2 + -1);
    if (iVar2 != 0) {
      (**(code **)(*param_1 + 0x40))();
      iVar4 = thunk_FUN_10138ea0();
      if (iVar4 != 0) {
        fStack_24 = *(float *)(iVar2 + *(int *)(iVar4 + 0xc));
        (**(code **)(*param_1 + 0x40))();
        iVar4 = thunk_FUN_10138ea0();
        if (iVar4 != 0) {
          fStack_20 = *(float *)(iVar2 + *(int *)(iVar4 + 0xc));
          (**(code **)(*param_1 + 0x40))();
          iVar4 = thunk_FUN_10138ea0();
          if (iVar4 != 0) {
            fStack_30 = fStack_24 - fStack_18;
            fStack_1c = *(float *)(iVar2 + *(int *)(iVar4 + 0xc));
            fStack_2c = fStack_20 - fStack_14;
            fStack_28 = fStack_1c - fStack_10;
            fVar5 = (float10)FUN_100181e0(&fStack_30);
            if (fVar5 <= (float10)64.0) {
              cVar1 = FUN_100589e0();
              fVar6 = (float10)FUN_1000cc60();
              if (cVar1 == '\0') {
                if ((float)fVar5 <= 0.5) {
                  return;
                }
              }
              else if (fVar6 <= (float10)0.5) {
                return;
              }
              FUN_1005b3c0();
              iVar2 = 0;
              if ((_DAT_1051a15c & 0x200) != 0) {
                iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
              }
              if (0 < *(int *)((iVar2 + 3) * 0x10 + DAT_1051a164)) {
                iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
                fStack_10 = 1.0;
                *(int *)(&DAT_1051a418 + iVar2 * 4) = *(int *)(&DAT_1051a418 + iVar2 * 4) + 1;
                uStack_c = 0x3f733333;
                uStack_8 = 0x3f333333;
                fStack_14 = 3.0;
                uStack_4 = 1;
                fStack_18 = (float)(*(int *)(&DAT_1051a418 + iVar2 * 4) % 10 + 4 + iVar2 * 10);
                (**(code **)(*DAT_104f319c + 0x78))
                          (DAT_104f319c,&fStack_18,"len(%6.3f) (%6.3f %6.3f %6.3f)",
                           (double)(float)fVar5,(double)fStack_30,(double)fStack_2c,
                           (double)fStack_28);
              }
            }
          }
        }
      }
    }
  }
  return;
}



void FUN_10136bf0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = (**(code **)(*(int *)(PTR_DAT_104aad74 + 0x10014) + 0x18))();
  iVar5 = 0;
  if (-1 < iVar2) {
    do {
      iVar3 = FUN_100a23f0(iVar5);
      if ((iVar3 != 0) && (cVar1 = FUN_10040f70(), cVar1 == '\0')) {
        FUN_10049650("ReinitPredictables");
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar2);
  }
  uVar4 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
  Msg("Reinitialized %i predictable entities\n",uVar4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined1 FUN_10136c70(int param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  iVar3 = 0;
  if ((_DAT_1051a2c4 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar3 = *(int *)((iVar3 + 3) * 0x10 + DAT_1051a2cc);
  if (iVar3 != -1) {
    iVar4 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
    pcVar1 = *(code **)(*(int *)(param_1 + 8) + 0x24);
    if (iVar4 == -1) {
      iVar4 = (*pcVar1)();
    }
    else {
      iVar4 = (*pcVar1)();
    }
    if (iVar3 == iVar4) {
      return 1;
    }
    return 0;
  }
  if ((DAT_1051a33c & 0x1000) == 0) {
    iVar3 = 0;
    if ((DAT_1051a33c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    pcVar5 = *(char **)(iVar3 * 0x10 + 0x24 + DAT_1051a344);
    if (pcVar5 == (char *)0x0) {
      return 0;
    }
    if (*pcVar5 == '\0') {
      return 0;
    }
    if ((DAT_1051a33c & 0x1000) == 0) {
      iVar3 = 0;
      if ((DAT_1051a33c & 0x200) != 0) {
        iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      pcVar5 = *(char **)(iVar3 * 0x10 + 0x24 + DAT_1051a344);
      if (pcVar5 == (char *)0x0) {
        pcVar5 = "";
      }
      goto LAB_10136d57;
    }
  }
  pcVar5 = "FCVAR_NEVER_AS_STRING";
LAB_10136d57:
  cVar2 = FUN_10010c50(param_1,pcVar5);
  if (cVar2 == '\0') {
    return 0;
  }
  return 1;
}



void FUN_10136d80(int param_1,double param_2)

{
  int *piVar1;
  float10 fVar2;
  float local_c;
  float local_8;
  float local_4;
  
  if ((*(byte *)(param_1 + 0x304) & 1) != 0) {
    piVar1 = (int *)FUN_10125a90();
    if ((piVar1 != (int *)0x0) && ((piVar1[0xc1] & 0x1000U) != 0)) {
      (**(code **)(*piVar1 + 0x24c))(&local_c);
      if ((*(uint *)(param_1 + 0x304) & 0x800000) != 0) {
        local_c = *(float *)(param_1 + 0x13c) + local_c;
        local_8 = *(float *)(param_1 + 0x140) + local_8;
        local_4 = *(float *)(param_1 + 0x144) + local_4;
      }
      *(float *)(param_1 + 0x13c) = local_c;
      *(float *)(param_1 + 0x140) = local_8;
      *(float *)(param_1 + 0x144) = local_4;
      FUN_10015030(0x800000);
    }
  }
  if ((*(uint *)(param_1 + 0x304) & 0x800000) == 0) {
    fVar2 = (float10)param_2 * (float10)0.5 + (float10)1.0;
    local_c = (float)((float10)*(float *)(param_1 + 0x13c) * fVar2);
    local_8 = (float)((float10)*(float *)(param_1 + 0x140) * fVar2);
    local_4 = (float)(fVar2 * (float10)*(float *)(param_1 + 0x144));
    FUN_10015c20(&local_c);
    *(undefined4 *)(param_1 + 0x13c) = DAT_1056cff0;
    *(undefined4 *)(param_1 + 0x140) = DAT_1056cff4;
    *(undefined4 *)(param_1 + 0x144) = DAT_1056cff8;
  }
  FUN_10015040(0x800000);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10136ea0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar3 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
joined_r0x10136eb3:
  do {
    do {
      iVar3 = iVar3 + -1;
      if (iVar3 < 0) {
        return;
      }
      piVar4 = (int *)(*(code *)**(undefined4 **)PTR_PTR_104a5d84)(iVar3);
    } while ((((piVar4 == (int *)0x0) || (cVar2 = FUN_10040f70(), cVar2 != '\0')) ||
             (cVar2 = (**(code **)(*piVar4 + 0x1c4))(), cVar2 == '\0')) ||
            (iVar1 = piVar4[0x27], iVar1 == 0));
    cVar2 = FUN_10135ee0();
    if (cVar2 == '\0') goto LAB_10136f54;
    cVar2 = FUN_100410f0();
  } while ((cVar2 == '\0') || (cVar2 = FUN_10041100(), cVar2 != '\0'));
  piVar5 = (int *)FUN_101b1450();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x25c))(1,piVar4);
  }
  goto LAB_10136fba;
LAB_10136f54:
  if (*(int *)(iVar1 + 4) <= param_1) {
    if ((*(byte *)(piVar4 + 0x57) & 1) == 0) {
      iVar6 = 0;
      if ((_DAT_1051a15c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar6 + 3) * 0x10 + DAT_1051a164) != 0) {
        uVar7 = FUN_10135f40(piVar4);
        uVar7 = FUN_10040ff0(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),uVar7);
        Msg("Removing unack\'ed predicted entity:  %s created %s(%i) id == %s : %p\n",uVar7);
      }
    }
LAB_10136fba:
    (**(code **)(piVar4[2] + 4))();
  }
  goto joined_r0x10136eb3;
}



void __thiscall
FUN_10136fe0(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  *(undefined1 *)(param_5 + 0x11e4) = 1;
  FUN_100dfdc0(param_4);
  *(undefined4 *)(param_5 + 0x1240) = param_2;
  cVar1 = (**(code **)(*param_1 + 0x3c))();
  for (iVar4 = DAT_1051a050; iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
    *(bool *)(iVar4 + 8) = cVar1 == '\0';
  }
  FUN_101366d0();
  iVar5 = 0;
  iVar2 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
  iVar4 = DAT_1051a050;
  if (0 < iVar2) {
    do {
      *(undefined4 *)(PTR_DAT_104aa844 + 0xc) = param_3;
      *(undefined4 *)(PTR_DAT_104aa844 + 0x10) = *(undefined4 *)(PTR_DAT_104aa844 + 0x1c);
      piVar3 = (int *)(*(code *)**(undefined4 **)PTR_PTR_104a5d84)(iVar5);
      if (piVar3 != (int *)0x0) {
        iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
        iVar2 = FUN_10307800();
        if (((iVar2 == iVar4) &&
            (((param_4 != piVar3 ||
              (cVar1 = (**(code **)(*DAT_104f319c + 0x204))(iVar5), cVar1 != '\0')) &&
             ((piVar3[0xc1] & 0x40000U) == 0)))) && ((char)piVar3[0x11f] == '\0')) {
          cVar1 = FUN_1009e190(piVar3 + 2,1,piVar3 + 0x121);
          if (cVar1 != '\0') {
            (**(code **)(piVar3[2] + 0x10))(1);
          }
          cVar1 = (**(code **)(*piVar3 + 0x1c4))();
          if ((cVar1 == '\0') || (cVar1 = (**(code **)(*param_1 + 0x3c))(), cVar1 != '\0')) {
            (**(code **)(*piVar3 + 0x210))();
            (**(code **)(*piVar3 + 0x17c))(0x23);
          }
        }
      }
      iVar5 = iVar5 + 1;
      iVar2 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
      iVar4 = DAT_1051a050;
    } while (iVar5 < iVar2);
  }
  for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
    *(undefined1 *)(iVar4 + 8) = 0;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int __thiscall FUN_10137160(int param_1,char param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  
  uVar4 = 0;
  if ((param_2 == '\0') || (*(int *)(param_1 + 0x14) == 0)) {
    uVar4 = param_4 - (param_3 + 1);
    uVar4 = ((int)uVar4 < 0) - 1 & uVar4;
    if ((int)*(uint *)(param_1 + 0x10) <= (int)uVar4) {
      uVar4 = *(uint *)(param_1 + 0x10);
    }
    FUN_10136830(uVar4 - 1);
    goto LAB_101372ad;
  }
  iVar2 = 0;
  if ((_DAT_1051a3b4 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051a3bc) < 2) {
LAB_101371e0:
    if (*(int *)(param_1 + 0x18) == 0) goto LAB_101372ad;
  }
  else if (*(int *)(param_1 + 0x18) == 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    if ((0 < iVar2) && (*(int *)(param_1 + 0x14) <= iVar2)) {
      FUN_10136830(iVar2 + -1);
      FUN_101367b0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10));
      uVar4 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14);
      goto LAB_101372ad;
    }
    goto LAB_101371e0;
  }
  FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\prediction.cpp",0x5f2,0);
  FUN_100579a0();
  uVar1 = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  fVar6 = (float10)FUN_10018b00();
  iVar5 = 0;
  *(float *)(PTR_DAT_104aa844 + 0xc) = (float)(fVar6 - (float10)*(float *)(PTR_DAT_104aa844 + 0x1c))
  ;
  iVar2 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
  if (0 < iVar2) {
    do {
      piVar3 = (int *)(*(code *)**(undefined4 **)PTR_PTR_104a5d84)(iVar5);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x18c))();
      }
      iVar5 = iVar5 + 1;
      iVar2 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
    } while (iVar5 < iVar2);
  }
  *(undefined4 *)(PTR_DAT_104aa844 + 0xc) = uVar1;
  FUN_100992b0();
LAB_101372ad:
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return uVar4 + 1;
}



void FUN_101372d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_100579a0();
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  puVar2 = (undefined4 *)FUN_10040cc0();
  *param_1 = *puVar2;
  param_1[1] = puVar2[1];
  param_1[2] = puVar2[2];
  return;
}



void FUN_10137310(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_100579a0();
  if (iVar1 != 0) {
    FUN_10040ce0(param_1);
    *(undefined4 *)(iVar1 + 0x2ec) = *param_1;
    *(undefined4 *)(iVar1 + 0x2f0) = param_1[1];
    *(undefined4 *)(iVar1 + 0x2f4) = param_1[2];
    (**(code **)(*(int *)(iVar1 + 600) + 0x14))();
  }
  return;
}



void FUN_10137360(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_100579a0();
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  puVar2 = (undefined4 *)FUN_10040d80();
  *param_1 = *puVar2;
  param_1[1] = puVar2[1];
  param_1[2] = puVar2[2];
  return;
}



void FUN_101373a0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_100579a0();
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  *param_1 = *(undefined4 *)(iVar1 + 0xfb4);
  param_1[1] = *(undefined4 *)(iVar1 + 0xfb8);
  param_1[2] = *(undefined4 *)(iVar1 + 0xfbc);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101373e0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  char *pcVar15;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_8c;
  int iStack_88;
  int iStack_80;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [60];
  undefined1 auStack_20 [32];
  
  bVar14 = 0 < param_2;
  iVar5 = FUN_100f9810();
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_2;
  *(undefined4 *)(param_1 + 0x18) = 0;
  uStack_a0 = CONCAT13(bVar14,(undefined3)uStack_a0) & 0xff00ffff;
  iVar6 = (**(code **)(*DAT_104f319c + 0x208))();
  uVar1 = uStack_a0;
  do {
    uStack_a0 = uVar1;
    if (iVar6 == -1) {
      iVar6 = 0;
      if ((_DAT_1051a2c4 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar6 = *(int *)((iVar6 + 3) * 0x10 + DAT_1051a2cc);
      if (((((iVar5 != 0) && (bVar14 != false)) &&
           (uStack_a0._2_1_ = (char)(uVar1 >> 0x10), bVar14 = uStack_a0._2_1_ == '\0', bVar14)) &&
          ((iVar6 != -1 &&
           (iVar7 = (**(code **)(*(int *)(PTR_DAT_104aad74 + 0x10014) + 0x18))(), -1 < iVar6)))) &&
         ((iVar6 <= iVar7 && (iVar6 = FUN_100a23f0(iVar6), iVar6 != 0)))) {
        FUN_100fa850(iVar6,*(undefined4 *)(param_1 + 0x14));
        uStack_a0._3_1_ = (char)(uVar1 >> 0x18);
        uStack_a0 = CONCAT13(uStack_a0._3_1_,0x10000);
      }
      cVar3 = *(char *)(param_1 + 10);
      cVar4 = (**(code **)(*(int *)PTR_DAT_104aa6bc + 0x4c))();
      if (cVar4 != cVar3) {
        if (cVar3 == '\0') {
          FUN_10136bf0();
        }
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      }
      iVar6 = (**(code **)(*(int *)PTR_DAT_104aa6bc + 0x48))();
      *(bool *)(param_1 + 10) = iVar6 != 0;
      if (((iVar5 != 0) && (uStack_a0._3_1_ != '\0')) && (uStack_a0._2_1_ == '\0')) {
        FUN_100f9a40();
      }
      return;
    }
    FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\prediction.cpp",0x1c2,iVar6);
    iVar7 = FUN_100579a0();
    iStack_78 = iVar7;
    if ((iVar7 != 0) && (iVar8 = (**(code **)(*(int *)PTR_DAT_104aa6bc + 0x48))(), iVar8 != 0)) {
      iVar8 = 0;
      if ((_DAT_1051a24c & 0x200) != 0) {
        iVar8 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      iVar8 = *(int *)((iVar8 + 3) * 0x10 + DAT_1051a254);
      uStack_6c = 0x3f4ccccd;
      uStack_68 = 0x3f800000;
      auStack_60[0] = 1;
      uStack_64 = 0x3f800000;
      iStack_8c = 0;
      uStack_70 = 0x40000000;
      iStack_88 = 0;
      iVar9 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
      iStack_80 = 0;
      if (0 < iVar9) {
        do {
          piVar10 = (int *)(*(code *)**(undefined4 **)PTR_PTR_104a5d84)(iStack_80);
          if ((piVar10 != (int *)0x0) && (iVar7 = FUN_10307800(), iVar7 == iVar6)) {
            cVar3 = FUN_10040f70();
            if ((cVar3 != '\0') &&
               (cVar3 = FUN_10042670(*(undefined4 *)(param_1 + 0x14)), cVar3 != '\0')) {
              *(undefined4 *)(param_1 + 0x18) = 1;
            }
            if (iVar8 != 0) {
              iVar7 = (**(code **)(piVar10[2] + 0x24))();
              if (iVar7 == -1) {
                iVar7 = piVar10[0x2a];
                pcVar15 = "handle %u";
              }
              else {
                iVar7 = (**(code **)(piVar10[2] + 0x24))();
                pcVar15 = "%i";
              }
              FUN_102c5470(auStack_5c,0x20,pcVar15,iVar7);
              uVar1 = piVar10[0x123];
              uStack_9c = 0;
              iStack_74 = iStack_80;
              if (((uVar1 == 0xffffffff) ||
                  (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) !=
                   uVar1 >> 0xc)) || (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) == 0))
              {
                cVar3 = (**(code **)(*piVar10 + 0x214))();
                if (cVar3 != '\0') {
                  iVar7 = piVar10[2];
                  goto LAB_10137652;
                }
                iVar7 = ___RTDynamicCast(piVar10,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                         &C_BaseViewModel::RTTI_Type_Descriptor,0);
                if (iVar7 != 0) {
                  piVar13 = (int *)___RTDynamicCast(piVar10,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                                    &C_BaseViewModel::RTTI_Type_Descriptor,0);
                  iVar7 = (**(code **)(*piVar13 + 800))();
                  if (iVar7 != 0) {
                    piVar13 = (int *)(iVar7 + 8);
                    goto LAB_10137650;
                  }
                }
              }
              else {
                uVar1 = piVar10[0x123];
                if ((uVar1 == 0xffffffff) ||
                   (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) !=
                    uVar1 >> 0xc)) {
                  piVar13 = (int *)&DAT_00000008;
                }
                else {
                  piVar13 = (int *)(*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 8);
                }
LAB_10137650:
                iVar7 = *piVar13;
LAB_10137652:
                uStack_9c = (**(code **)(iVar7 + 0x24))();
              }
              if (iVar8 < 2) {
                cVar3 = FUN_10040f70();
                pcVar15 = "predicted";
                if (cVar3 == '\0') {
                  pcVar15 = "client created";
                }
                iVar7 = *DAT_104f319c;
                uVar11 = FUN_10040ff0(uStack_9c,pcVar15);
                (**(code **)(iVar7 + 0x78))
                          (DAT_104f319c,&iStack_74,"%15s %30s(%d): %15s",auStack_5c,uVar11);
              }
              else {
                piVar13 = (int *)FUN_100a1850();
                iVar7 = *piVar13;
                uVar11 = FUN_10040ff0();
                iVar7 = (**(code **)(iVar7 + 0x10))(uVar11);
                iVar12 = FUN_10042890();
                cVar3 = FUN_10040f70();
                pcVar15 = "predicted";
                if (cVar3 == '\0') {
                  pcVar15 = "client created";
                }
                iVar2 = *DAT_104f319c;
                uVar11 = FUN_10040ff0(uStack_a0,iVar7,iVar12 * 0x5b,pcVar15);
                (**(code **)(iVar2 + 0x78))
                          (DAT_104f319c,&iStack_78,"%15s %30s(%d) (%5i / %5i bytes): %15s",
                           auStack_60,uVar11);
                iStack_8c = iStack_8c + iVar7;
                iStack_88 = iStack_88 + iVar12 * 0x5b;
              }
            }
            if (((uStack_a0._3_1_ != '\0') && (uStack_a0._2_1_ == '\0')) &&
               ((iVar5 != 0 && (cVar3 = FUN_10136c70(piVar10), cVar3 != '\0')))) {
              uStack_a0._0_3_ = CONCAT12(1,(undefined2)uStack_a0);
              FUN_100fa850(piVar10,*(undefined4 *)(param_1 + 0x14));
            }
          }
          iStack_80 = iStack_80 + 1;
        } while (iStack_80 < iVar9);
        iVar7 = iStack_78;
        bVar14 = (bool)uStack_a0._3_1_;
      }
      iVar9 = iStack_80;
      if (1 < iVar8) {
        iVar9 = iStack_80 + 1;
        iStack_74 = iStack_80;
        uVar11 = FUN_102c5510((float)iStack_8c,2,0,0x20);
        FUN_102c53f0(auStack_20,uVar11);
        uVar11 = FUN_102c5510((float)iStack_88,2,0,0x20);
        FUN_102c53f0(auStack_5c,uVar11);
        (**(code **)(*DAT_104f319c + 0x78))
                  (DAT_104f319c,&iStack_74,"%15s %27s (%s / %s)  %14s","totals:",&DAT_10372001,
                   auStack_20,auStack_5c,&DAT_10372001);
      }
      if (iVar8 != 0) {
        for (; iVar9 < 0x14; iVar9 = iVar9 + 1) {
          (**(code **)(*DAT_104f319c + 0x74))(DAT_104f319c,iVar9,&DAT_10372001);
        }
      }
      if (bVar14 != false) {
        FUN_10136980(iVar7,*(undefined4 *)(param_1 + 0x14));
      }
    }
    FUN_100992b0();
    iVar6 = (**(code **)(*DAT_104f319c + 0x20c))(iVar6);
    uVar1 = uStack_a0;
  } while( true );
}



void __thiscall FUN_10137970(int *param_1,int param_2,int param_3,undefined4 param_4,byte *param_5)

{
  byte *pbVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 auStack_60 [48];
  undefined1 auStack_30 [48];
  
  bVar5 = (**(code **)(*param_1 + 0x3c))();
  *param_5 = *param_5 ^ (*param_5 ^ bVar5) & 1;
  *(undefined4 *)(param_5 + 4) = *(undefined4 *)(param_2 + 0xa8);
  FUN_100446a0();
  *(undefined4 *)(param_5 + 0x40) = *(undefined4 *)(param_2 + 0x114);
  *(undefined4 *)(param_5 + 0x44) = *(undefined4 *)(param_2 + 0x118);
  *(undefined4 *)(param_5 + 0x48) = *(undefined4 *)(param_2 + 0x11c);
  puVar6 = (undefined4 *)FUN_100408d0();
  *(undefined4 *)(param_5 + 0x9c) = *puVar6;
  *(undefined4 *)(param_5 + 0xa0) = puVar6[1];
  *(undefined4 *)(param_5 + 0xa4) = puVar6[2];
  *(undefined4 *)(param_5 + 0x58) = *(undefined4 *)(param_5 + 0x4c);
  *(undefined4 *)(param_5 + 0x5c) = *(undefined4 *)(param_5 + 0x50);
  *(undefined4 *)(param_5 + 0x60) = *(undefined4 *)(param_5 + 0x54);
  *(undefined4 *)(param_5 + 0x28) = *(undefined4 *)(param_2 + 0xdf8);
  *(undefined4 *)(param_5 + 0x3c) = *(undefined4 *)(param_2 + 0x1098);
  pbVar1 = param_5 + 0xc;
  *(undefined4 *)(param_5 + 0x4c) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(param_5 + 0x50) = *(undefined4 *)(param_3 + 0x10);
  *(undefined4 *)(param_5 + 0x54) = *(undefined4 *)(param_3 + 0x14);
  *(undefined4 *)pbVar1 = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(param_5 + 0x10) = *(undefined4 *)(param_3 + 0x10);
  *(undefined4 *)(param_5 + 0x14) = *(undefined4 *)(param_3 + 0x14);
  *(uint *)(param_5 + 8) = (uint)*(byte *)(param_3 + 0x28);
  *(undefined4 *)(param_5 + 0x24) = *(undefined4 *)(param_3 + 0x24);
  uVar3 = *(uint *)(param_2 + 0x16c);
  if (((uVar3 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) ||
     (iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4), iVar4 == 0)) {
    *(undefined4 *)(param_5 + 0x18) = *(undefined4 *)pbVar1;
    *(undefined4 *)(param_5 + 0x1c) = *(undefined4 *)(param_5 + 0x10);
    *(undefined4 *)(param_5 + 0x20) = *(undefined4 *)(param_5 + 0x14);
  }
  else {
    FUN_102bc180(pbVar1,auStack_60);
    FUN_100444a0();
    FUN_102bb940(iVar4 + 700,auStack_60,auStack_30);
    FUN_102bb4f0(auStack_30,param_5 + 0x18);
  }
  if ((*(byte *)(param_2 + 0x304) & 0x40) == 0) {
    *(undefined4 *)(param_5 + 0x2c) = *(undefined4 *)(param_3 + 0x18);
    *(undefined4 *)(param_5 + 0x30) = *(undefined4 *)(param_3 + 0x1c);
    uVar2 = *(undefined4 *)(param_3 + 0x20);
  }
  else {
    uVar2 = 0;
    param_5[0x2c] = 0;
    param_5[0x2d] = 0;
    param_5[0x2e] = 0;
    param_5[0x2f] = 0;
    param_5[0x30] = 0;
    param_5[0x31] = 0;
    param_5[0x32] = 0;
    param_5[0x33] = 0;
  }
  *(undefined4 *)(param_5 + 0x34) = uVar2;
  uVar3 = *(uint *)(param_2 + 0x108c);
  if (((uVar3 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) == uVar3 >> 0xc)) &&
     (piVar7 = *(int **)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4), piVar7 != (int *)0x0)) {
    piVar7 = (int *)(**(code **)(*piVar7 + 0x15c))();
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 0x10))(param_2,param_3,param_4,param_5);
    }
  }
  uVar3 = *(uint *)(param_2 + 0x100c);
  if (uVar3 != 0xffffffff) {
    if ((*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) == uVar3 >> 0xc) &&
       (*(int *)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) != 0)) {
      uVar3 = *(uint *)(param_2 + 0x100c);
      if ((uVar3 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4) + 4) != uVar3 >> 0xc)) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = *(int **)(PTR_DAT_104aad70 + (uVar3 & 0xfff) * 0x10 + 4);
      }
      puVar6 = (undefined4 *)(**(code **)(*piVar7 + 0x28))();
      *(undefined4 *)(param_5 + 0x80) = *puVar6;
      *(undefined4 *)(param_5 + 0x84) = puVar6[1];
      uVar2 = puVar6[2];
      goto LAB_10137bb8;
    }
  }
  *(undefined4 *)(param_5 + 0x80) = *(undefined4 *)(param_2 + 0x1010);
  *(undefined4 *)(param_5 + 0x84) = *(undefined4 *)(param_2 + 0x1014);
  uVar2 = *(undefined4 *)(param_2 + 0x1018);
LAB_10137bb8:
  *(undefined4 *)(param_5 + 0x88) = uVar2;
  *(undefined4 *)(param_5 + 0x8c) = *(undefined4 *)(param_2 + 0x101c);
  *(undefined4 *)(param_5 + 0x90) = *(undefined4 *)(param_2 + 0x1020);
  *(undefined4 *)(param_5 + 0x94) = *(undefined4 *)(param_2 + 0x1024);
  param_5[0x98] = *(byte *)(param_2 + 0x1028);
  (**(code **)(*(int *)PTR_DAT_104bc8f8 + 0x2c))(param_5);
  return;
}



void __thiscall FUN_10137c10(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(param_2 + 0xa8) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(param_2 + 0x108) = *(undefined4 *)(param_4 + 0x40);
  *(undefined4 *)(param_2 + 0x10c) = *(undefined4 *)(param_4 + 0x44);
  *(undefined4 *)(param_2 + 0x110) = *(undefined4 *)(param_4 + 0x48);
  *(undefined4 *)(param_2 + 0x2ec) = *(undefined4 *)(param_4 + 0x9c);
  *(undefined4 *)(param_2 + 0x2f0) = *(undefined4 *)(param_4 + 0xa0);
  *(undefined4 *)(param_2 + 0x2f4) = *(undefined4 *)(param_4 + 0xa4);
  *(undefined4 *)(param_2 + 0xdf8) = *(undefined4 *)(param_4 + 0x24);
  *(undefined4 *)(param_2 + 0x1098) = *(undefined4 *)(param_4 + 0x3c);
  piVar2 = (int *)FUN_10125a90();
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 8))();
    *(undefined4 *)(param_1 + 4) = *puVar3;
  }
  FUN_10040ce0((undefined4 *)(param_4 + 0x9c));
  uVar1 = *(uint *)(param_2 + 0x108c);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (piVar2 = *(int **)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0x15c))();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x18))(param_2,param_3,param_4);
    }
  }
  return;
}



void __thiscall FUN_10137d00(int *param_1,int *param_2,int param_3)

{
  float *pfVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  undefined4 unaff_EBP;
  
  FUN_10135e70();
  param_2[0x402] = param_3;
  FUN_10015200(param_3);
  DAT_104e2354 = param_2;
  pfVar1 = (float *)(PTR_DAT_104aa844 + 0x1c);
  *(float *)(PTR_DAT_104aa844 + 0xc) = (float)param_2[0x443] * *pfVar1;
  *(float *)(PTR_DAT_104aa844 + 0x10) = *pfVar1;
  (**(code **)(*(int *)PTR_DAT_104bc8f8 + 8))(param_2);
  if (*(int *)(param_3 + 0x2c) != 0) {
    uVar4 = FUN_10042840(*(int *)(param_3 + 0x2c),0,&C_BaseEntity::RTTI_Type_Descriptor,
                         &C_BaseCombatWeapon::RTTI_Type_Descriptor,0);
    piVar5 = (int *)___RTDynamicCast(uVar4);
    if (piVar5 != (int *)0x0) {
      iVar6 = *param_2;
      uVar4 = (**(code **)(*piVar5 + 0x498))();
      (**(code **)(iVar6 + 0x444))(uVar4);
    }
  }
  uVar2 = param_2[0x423];
  if (((uVar2 == 0xffffffff) ||
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) ||
     (piVar5 = *(int **)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4), piVar5 == (int *)0x0)) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(*piVar5 + 0x15c))();
  }
  if (*(char *)(param_3 + 0x28) != '\0') {
    if (piVar5 != (int *)0x0) {
      cVar3 = FUN_10019cc0();
      if (cVar3 == '\0') goto LAB_10137df9;
    }
    param_2[0x438] = (uint)*(byte *)(param_3 + 0x28);
  }
LAB_10137df9:
  FUN_10018ba0();
  (**(code **)(*param_1 + 0x44))(param_2,(double)*(float *)(PTR_DAT_104aa844 + 0x10));
  (**(code **)(*param_2 + 0x4ac))(param_3 + 0xc);
  cVar3 = FUN_101262b0(0);
  if (cVar3 != '\0') {
    (**(code **)(*param_2 + 0x418))();
  }
  iVar6 = FUN_100163a0(0);
  if ((0 < iVar6) && (iVar6 <= param_2[0x443])) {
    FUN_10017e20(0xbf800000,0);
    (**(code **)(*param_2 + 0x1e8))();
  }
  (**(code **)(*param_1 + 0x4c))(param_2,param_3,unaff_EBP,PTR_DAT_104ba610);
  if (piVar5 == (int *)0x0) {
    pcVar7 = *(code **)(*(int *)PTR_DAT_104bc8f8 + 4);
  }
  else {
    pcVar7 = *(code **)(*piVar5 + 0x14);
  }
  (*pcVar7)(param_2,PTR_DAT_104ba610);
  (**(code **)(*param_1 + 0x50))(param_2,param_3,PTR_DAT_104ba610);
  (**(code **)(*param_2 + 0x41c))();
  (**(code **)(*(int *)PTR_DAT_104bc8f8 + 0xc))(param_2);
  param_2[0x402] = 0;
  FUN_10015200(0);
  DAT_104e2354 = (int *)0x0;
  param_2[0x443] = param_2[0x443] + 1;
  return;
}



void FUN_10137f10(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  *(uint *)(param_1 + 0x15c) = *(uint *)(param_1 + 0x15c) | param_2;
  uVar1 = *(uint *)(param_1 + 0x170);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  while (iVar2 != 0) {
    FUN_10137f10(iVar2,param_2 | param_3,0);
    uVar1 = *(uint *)(iVar2 + 0x174);
    if ((uVar1 == 0xffffffff) ||
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
    }
  }
  return;
}



void FUN_10137fa0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = (**(code **)(*(int *)PTR_PTR_104a5d84 + 4))();
  iVar6 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = (*(code *)**(undefined4 **)PTR_PTR_104a5d84)(iVar6);
      if (iVar3 != 0) {
        iVar4 = (**(code **)(*DAT_104f319c + 0x1f0))();
        iVar5 = FUN_10307800();
        if ((iVar5 == iVar4) && (cVar1 = FUN_10040f70(), cVar1 != '\0')) {
          FUN_10137f10(iVar3,0x3800,0);
          FUN_100413b0("StorePredictionResults",param_1,0);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
  return;
}



undefined4 __thiscall FUN_10138030(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_34;
  
  piVar3 = DAT_105831c8;
  (**(code **)(*DAT_105831c8 + 100))();
  *(undefined1 *)(param_1 + 8) = 1;
  iVar4 = FUN_10137160(param_2,param_3,param_4);
  iStack_34 = (**(code **)(*DAT_104f319c + 0x208))();
  param_2 = iVar4;
  if (iStack_34 != -1) {
    do {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\prediction.cpp",0x62f,
                   iStack_34);
      iVar5 = FUN_100579a0();
      if (iVar5 == 0) {
        FUN_100992b0();
        param_2 = iVar4;
      }
      else {
        iVar6 = FUN_10125a90();
        while ((iVar6 != 0 && (iVar7 = (**(code **)(*(int *)(iVar6 + 8) + 0x24))(), 0 < iVar7))) {
          FUN_10042340(0);
          uVar1 = *(uint *)(iVar6 + 0x16c);
          if ((uVar1 == 0xffffffff) ||
             (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc))
          {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
          }
        }
        iVar6 = iVar4 + param_3;
        param_2 = iVar4;
        if (iVar6 <= param_4) {
          do {
            if ((0x59 < param_2) ||
               (iVar7 = (**(code **)(*(int *)PTR_DAT_104ba438 + 0x20))(iVar6), iVar7 == 0)) break;
            *(bool *)(param_1 + 9) = *(char *)(iVar7 + 0x3c) == '\0';
            fVar2 = (float)*(int *)(iVar5 + 0x110c) * *(float *)(PTR_DAT_104aa844 + 0x1c);
            FUN_10136fe0(iVar6,fVar2,iVar7,iVar5);
            *(float *)(PTR_DAT_104aa844 + 0xc) = fVar2;
            *(undefined4 *)(PTR_DAT_104aa844 + 0x10) = *(undefined4 *)(PTR_DAT_104aa844 + 0x1c);
            FUN_10136740();
            FUN_10137fa0((-1 - param_3) + iVar6);
            *(int *)(param_1 + 0x10) = param_2;
            if (iVar6 == param_4) {
              *(undefined4 *)(iVar5 + 0x1110) = *(undefined4 *)(iVar5 + 0x110c);
            }
            param_2 = param_2 + 1;
            iVar6 = iVar6 + 1;
            *(undefined1 *)(iVar7 + 0x3c) = 1;
          } while (iVar6 <= param_4);
        }
        FUN_100992b0();
      }
      iStack_34 = (**(code **)(*DAT_104f319c + 0x20c))(iStack_34);
    } while (iStack_34 != -1);
  }
  *(undefined1 *)(param_1 + 8) = 0;
  (**(code **)(*piVar3 + 0x68))();
  if (param_2 < 0x5b) {
    return 1;
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_10138260(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_40;
  undefined4 local_3c [15];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CPrediction::Update",0,"Prediction",false,4);
  local_40 = 1;
  if (param_1[3] == param_2) {
    iVar2 = 0;
    if ((_DAT_1051a3b4 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_1051a3bc) != 0) {
      iVar2 = (**(code **)(*(int *)PTR_DAT_104aa6bc + 0x48))();
      if (iVar2 != 0) {
        local_40 = 0;
      }
    }
  }
  pcVar1 = *(code **)(*param_1 + 0x58);
  param_1[3] = param_2;
  puVar3 = (undefined4 *)PTR_DAT_104aa844;
  puVar4 = local_3c;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  (*pcVar1)(local_40,param_3,param_4,param_5);
  puVar3 = local_3c + -4;
  puVar4 = (undefined4 *)PTR_DAT_104aa844;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall
FUN_10138330(int *param_1,undefined4 param_2,char param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 auStack_34 [52];
  
  iVar4 = (**(code **)(*DAT_104f319c + 0x208))();
  if (iVar4 != -1) {
    bVar2 = false;
    do {
      FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\prediction.cpp",0x6b3,iVar4);
      iVar5 = FUN_100579a0();
      if (iVar5 == 0) {
        FUN_100992b0();
      }
      else {
        bVar2 = true;
        (**(code **)(*DAT_104f319c + 0x4c))(auStack_34 + iVar4 * 0xc);
        FUN_10040da0(auStack_34 + iVar4 * 0xc);
        FUN_100992b0();
      }
      iVar4 = (**(code **)(*DAT_104f319c + 0x20c))(iVar4);
    } while (iVar4 != -1);
    if ((bVar2) && (param_3 != '\0')) {
      iVar4 = (**(code **)(*(int *)PTR_DAT_104aa6bc + 0x48))();
      if (iVar4 == 0) {
        iVar4 = (**(code **)(*DAT_104f319c + 0x208))();
        if (iVar4 != -1) {
          do {
            FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\prediction.cpp",0x6cf,
                         iVar4);
            piVar6 = (int *)FUN_100579a0();
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 0x4ac))(auStack_34 + iVar4 * 0xc);
            }
            FUN_100992b0();
            iVar4 = (**(code **)(*DAT_104f319c + 0x20c))(iVar4);
          } while (iVar4 != -1);
          return;
        }
      }
      else {
        FUN_1002fd00();
        FUN_1003a8f0(1,1);
        FUN_10136ea0(param_4);
        if ((char)param_2 != '\0') {
          FUN_10136670();
        }
        cVar3 = FUN_10138030(param_2,param_4,param_5);
        if (cVar3 == '\0') {
          FUN_10037430();
          return;
        }
        FUN_10037430();
        for (iVar4 = (**(code **)(*DAT_104f319c + 0x208))(); iVar4 != -1;
            iVar4 = (**(code **)(*DAT_104f319c + 0x20c))(iVar4)) {
          FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\prediction.cpp",0x6ee,
                       iVar4);
          iVar5 = FUN_100579a0();
          if (iVar5 != 0) {
            FUN_10040da0(auStack_34 + iVar4 * 0xc);
          }
          FUN_100992b0();
        }
        for (iVar4 = (**(code **)(*DAT_104f319c + 0x208))(); iVar4 != -1;
            iVar4 = (**(code **)(*DAT_104f319c + 0x20c))(iVar4)) {
          FUN_100991e0("D:\\Dev\\mdurand_main\\l4d_rel\\src\\game\\client\\prediction.cpp",0x6fc,
                       iVar4);
          iVar5 = FUN_100579a0();
          if (iVar5 != 0) {
            iVar1 = *param_1;
            uVar7 = FUN_10040d80(iVar5 + 0xe4);
            uVar7 = FUN_10040cc0(uVar7);
            (**(code **)(iVar1 + 0x54))(iVar5,uVar7);
          }
          FUN_100992b0();
        }
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_101385c0(int param_1,undefined4 param_2,float *param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 extraout_ST0;
  float10 extraout_ST1;
  int iStack_9c;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float afStack_70 [7];
  undefined1 auStack_54 [44];
  float fStack_28;
  char cStack_1e;
  
  iVar3 = FUN_10125a90();
  if (iVar3 == 0) {
    return;
  }
  FUN_102bbcf0(param_4,&local_90);
  piVar2 = DAT_105831c8;
  local_88 = 0.0;
  (**(code **)(*DAT_105831c8 + 100))();
  iVar3 = 0;
  iStack_9c = 0x24;
  do {
    fVar1 = (float)iStack_9c;
    fStack_84 = local_90 * fVar1 + *param_3;
    fStack_80 = fStack_8c * fVar1 + param_3[1];
    fStack_7c = local_88 * fVar1 + param_3[2] + *(float *)(param_5 + 8);
    afStack_70[0] = fStack_7c - 160.0;
    fStack_78 = fStack_84;
    fStack_74 = fStack_80;
    FUN_100114f0(&fStack_84,&fStack_78,0x200400b,0,0,auStack_54);
    if (cStack_1e != '\0') goto LAB_10138779;
    if (fStack_28 == 1.0) {
      (**(code **)(*piVar2 + 0x68))();
      return;
    }
    iStack_9c = iStack_9c + 0xc;
    iVar3 = iVar3 + 1;
    afStack_70[iVar3] = fStack_7c + (afStack_70[0] - fStack_7c) * fStack_28;
  } while (iStack_9c < 0x6c);
  iVar6 = 0;
  iVar5 = 1;
  iStack_9c = 0;
  if (1 < iVar3) {
    do {
      iVar4 = FUN_10323720();
      if (((float10)iVar4 <= extraout_ST1) || (extraout_ST0 <= (float10)iVar4)) {
        if ((iVar6 != 0) &&
           ((extraout_ST0 < (float10)(iVar4 - iVar6) || ((float10)(iVar4 - iVar6) < extraout_ST1))))
        goto LAB_101387d8;
        iStack_9c = iStack_9c + 1;
        iVar6 = iVar4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
    if (iVar6 != 0) {
      if (1 < iStack_9c) {
        iVar3 = 0;
        if ((_DAT_1051a1d4 & 0x200) != 0) {
          iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        *(float *)(param_1 + 0x20) = (float)-iVar6 * *(float *)(iVar3 * 0x10 + 0x2c + DAT_1051a1dc);
LAB_101387d8:
        (**(code **)(*piVar2 + 0x68))();
        return;
      }
      goto LAB_10138779;
    }
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
LAB_10138779:
  (**(code **)(*piVar2 + 0x68))();
  return;
}



void __thiscall
FUN_101387f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char param_4,
            undefined4 param_5,char param_6,undefined1 param_7,undefined1 param_8,undefined1 param_9
            ,undefined1 param_10,undefined4 param_11)

{
  param_1[1] = param_3;
  *param_1 = param_2;
  param_1[2] = param_5;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  param_1[10] = 0;
  param_1[3] = (uint)(param_4 != '\0');
  param_1[0xc] = param_11;
  param_1[4] = (uint)(param_6 != '\0');
  *(undefined1 *)(param_1 + 5) = param_7;
  *(undefined1 *)((int)param_1 + 0x15) = param_8;
  *(undefined1 *)(param_1 + 0xb) = param_9;
  *(undefined1 *)((int)param_1 + 0x16) = param_10;
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_10138860(int param_1,undefined4 param_2,undefined1 param_3)

{
  char *pcVar1;
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x1013886a;
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  if ((*(char *)(param_1 + 0x24) != '\0') &&
     ((*(char *)(param_1 + 0x16) == '\0' || (*(int *)(param_1 + 0x30) == 0)))) {
    pcVar1 = "empty";
    if ((*(int *)(param_1 + 0x18) != 0) &&
       (pcVar1 = *(char **)(*(int *)(param_1 + 0x18) + 4), pcVar1 == (char *)0x0)) {
      pcVar1 = "NULL";
    }
    FUN_102c54c0(local_1000,0x1000,param_2,&param_3);
    if (*(int *)(param_1 + 0x28) == 1) {
      Msg(&DAT_10372814);
    }
    Msg("%03i %s::%s - %s",*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c),pcVar1,
        local_1000);
    *(undefined1 *)(param_1 + 0x24) = 0;
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_10138910(int param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x1013891a;
  if ((*(char *)(param_1 + 0x25) != '\0') && (*(int *)(param_1 + 0x30) != 0)) {
    iVar1 = *(int *)(param_1 + 0x18);
    uVar3 = 0;
    pcVar2 = "empty";
    if (iVar1 != 0) {
      uVar3 = (uint)*(short *)(iVar1 + 0x12);
      pcVar2 = *(char **)(iVar1 + 4);
      if (pcVar2 == (char *)0x0) {
        pcVar2 = "NULL";
      }
    }
    FUN_102c54c0(local_1000,0x1000,param_3,&param_4);
    (**(code **)(param_1 + 0x30))
              (*(undefined4 *)(param_1 + 0x1c),pcVar2,
               (&PTR_s_FIELD_VOID_104b1760)[**(int **)(param_1 + 0x18)],uVar3 >> 8 & 0xffffff01,
               uVar3 >> 10 & 0xffffff01,param_2 != 1,param_2 == 2,local_1000);
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  return;
}



bool __thiscall FUN_101389d0(int param_1,uint param_2,byte *param_3,byte *param_4)

{
  bool bVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    return false;
  }
  if ((*(ushort *)(*(int *)(param_1 + 0x18) + 0x12) & 0x400) != 0) {
    return true;
  }
  if (3 < param_2) {
    do {
      if (*(int *)param_3 != *(int *)param_4) goto LAB_10138a18;
      param_2 = param_2 - 4;
      param_4 = param_4 + 4;
      param_3 = param_3 + 4;
    } while (3 < param_2);
  }
  if (param_2 == 0) {
LAB_10138a81:
    bVar1 = false;
  }
  else {
LAB_10138a18:
    iVar2 = (uint)*param_3 - (uint)*param_4;
    if (iVar2 == 0) {
      if (param_2 == 1) goto LAB_10138a81;
      iVar2 = (uint)param_3[1] - (uint)param_4[1];
      if (iVar2 == 0) {
        if (param_2 == 2) goto LAB_10138a81;
        iVar2 = (uint)param_3[2] - (uint)param_4[2];
        if (iVar2 == 0) {
          if ((param_2 == 3) || (iVar2 = (uint)param_3[3] - (uint)param_4[3], iVar2 == 0))
          goto LAB_10138a81;
        }
      }
    }
    bVar1 = true;
    if (iVar2 < 1) {
      return false;
    }
  }
  return !bVar1;
}



void __thiscall FUN_10138aa0(int param_1,int param_2,undefined4 param_3)

{
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (param_2 == 0) {
      FUN_10138860(param_1,"binary data differs (%i bytes)\n",param_3);
    }
    FUN_10138910(param_1,param_2,"binary (%i bytes)\n",param_3);
  }
  return;
}



void __thiscall FUN_10138ae0(int param_1,int param_2,short *param_3,short *param_4)

{
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (param_2 == 0) {
      FUN_10138860(param_1,"short differs (net %i pred %i) diff(%i)\n",(int)*param_4,(int)*param_3,
                   (int)*param_3 - (int)*param_4);
    }
    FUN_10138910(param_1,param_2,"short (%i)\n",(int)*param_3);
  }
  return;
}



void __thiscall FUN_10138b30(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_200 [2];
  undefined1 auStack_1fe [510];
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (param_2 == 0) {
      FUN_10138860(param_1,"int differs (net %i pred %i) diff(%i)\n",*param_4,*param_3,
                   *param_3 - *param_4);
    }
    if ((*(ushort *)(*(int *)(param_1 + 0x18) + 0x12) & 0x800) != 0) {
      iVar1 = (**(code **)(*DAT_104f31b8 + 4))(*param_3);
      if (iVar1 != 0) {
        auStack_200[0] = 0;
        uVar2 = (**(code **)(*DAT_104f31b8 + 0xc))(iVar1,auStack_200,0x200);
        FUN_102c5800(uVar2);
        FUN_10138910(param_1,param_2,"integer (%i->%s)\n",*param_3,auStack_200 + -4);
        return;
      }
    }
    FUN_10138910(param_1,param_2,"integer (%i)\n",*param_3);
  }
  return;
}



void __thiscall FUN_10138c00(int param_1,int param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  char *pcVar2;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (param_2 == 0) {
      pcVar2 = "true";
      if (*param_3 == '\0') {
        pcVar2 = "false";
      }
      pcVar1 = "true";
      if (*param_4 == '\0') {
        pcVar1 = "false";
      }
      FUN_10138860(param_1,"bool differs (net %s pred %s)\n",pcVar1,pcVar2);
    }
    pcVar2 = "true";
    if (*param_3 == '\0') {
      pcVar2 = "false";
    }
    FUN_10138910(param_1,param_2,"bool (%s)\n",pcVar2);
  }
  return;
}



void __thiscall FUN_10138c70(int param_1,int param_2,float *param_3,float *param_4)

{
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (param_2 == 0) {
      FUN_10138860(param_1,"float differs (net %f pred %f) diff(%f)\n",(double)*param_4,
                   (double)*param_3,(double)(*param_3 - *param_4));
    }
    FUN_10138910();
  }
  return;
}



void __thiscall FUN_10138cd0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (param_2 == 0) {
      FUN_10138860(param_1,"string differs (net %s pred %s)\n",param_4,param_3);
    }
    FUN_10138910(param_1,param_2,"string (%s)\n",param_3);
  }
  return;
}



undefined4 __thiscall FUN_10138d20(int param_1,int param_2,short *param_3,int param_4)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    return 0;
  }
  if ((*(ushort *)(*(int *)(param_1 + 0x18) + 0x12) & 0x400) == 0) {
    iVar1 = 0;
    if (0 < param_4) {
      param_2 = param_2 - (int)param_3;
      do {
        if (*(short *)(param_2 + (int)param_3) != *param_3) {
          return 0;
        }
        iVar1 = iVar1 + 1;
        param_3 = param_3 + 1;
      } while (iVar1 < param_4);
    }
  }
  return 1;
}



undefined4 __thiscall FUN_10138d80(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    return 0;
  }
  if ((*(ushort *)(*(int *)(param_1 + 0x18) + 0x12) & 0x400) == 0) {
    iVar2 = 0;
    if (0 < param_4) {
      piVar3 = param_3;
      do {
        if (*(int *)((param_2 - (int)param_3) + (int)piVar3) != *piVar3) {
          iVar1 = *(int *)(param_2 + iVar2 * 4);
          FUN_10138860(param_1,"int differs (net %i pred %i) diff(%i)\n",param_3[iVar2],iVar1,
                       iVar1 - param_3[iVar2]);
          return 0;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar2 < param_4);
    }
  }
  return 1;
}



undefined4 __thiscall FUN_10138e00(int param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    return 0;
  }
  if ((*(ushort *)(*(int *)(param_1 + 0x18) + 0x12) & 0x400) == 0) {
    iVar1 = 0;
    if (0 < param_4) {
      param_2 = param_2 - (int)param_3;
      do {
        if (param_3[param_2] != *param_3) {
          return 0;
        }
        iVar1 = iVar1 + 1;
        param_3 = param_3 + 1;
      } while (iVar1 < param_4);
    }
  }
  return 1;
}



void __thiscall FUN_10138e60(int param_1,int param_2,undefined4 *param_3,int param_4,int param_5)

{
  if (((*(char *)(param_1 + 0x2c) != '\0') && (param_2 != 1)) && (0 < param_5)) {
    param_4 = param_4 - (int)param_3;
    do {
      *param_3 = *(undefined4 *)(param_4 + (int)param_3);
      param_3 = param_3 + 1;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}



int FUN_10138ea0(char *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  do {
    iVar1 = param_2[1];
    iVar3 = 0;
    if (0 < iVar1) {
      iVar5 = 0;
      do {
        iVar2 = *(int *)(*param_2 + iVar5);
        iVar4 = *param_2 + iVar5;
        if (iVar2 != 0) {
          if ((iVar2 == 10) &&
             (iVar2 = FUN_10138ea0(param_1,*(undefined4 *)(iVar4 + 0x20)), iVar2 != 0)) {
            return iVar2;
          }
          iVar2 = __stricmp(*(char **)(iVar4 + 4),param_1);
          if (iVar2 == 0) {
            return iVar4;
          }
        }
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 0x34;
      } while (iVar3 < iVar1);
    }
    param_2 = (int *)param_2[3];
    if (param_2 == (int *)0x0) {
      return 0;
    }
  } while( true );
}



void FUN_10138f20(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  do {
    iVar2 = param_1[1];
    *(undefined1 *)(param_1 + 4) = 1;
    if (0 < iVar2) {
      iVar3 = 0;
      do {
        iVar1 = *(int *)(*param_1 + iVar3);
        iVar4 = *param_1 + iVar3;
        if (iVar1 != 0) {
          if (iVar1 == 10) {
            FUN_10138f20(*(undefined4 *)(iVar4 + 0x20));
          }
          else if (((*(byte *)(iVar4 + 0x12) & 0x80) != 0) && (param_1[3] != 0)) {
            iVar1 = FUN_10138ea0(*(undefined4 *)(iVar4 + 4),param_1[3]);
            if (iVar1 != 0) {
              *(int *)(iVar4 + 0x28) = iVar1;
            }
          }
        }
        iVar3 = iVar3 + 0x34;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    param_1 = (int *)param_1[3];
  } while ((param_1 != (int *)0x0) && ((char)param_1[4] == '\0'));
  return;
}



int thunk_FUN_10138ea0(char *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  do {
    iVar1 = param_2[1];
    iVar3 = 0;
    if (0 < iVar1) {
      iVar5 = 0;
      do {
        iVar2 = *(int *)(*param_2 + iVar5);
        iVar4 = *param_2 + iVar5;
        if (iVar2 != 0) {
          if ((iVar2 == 10) &&
             (iVar2 = FUN_10138ea0(param_1,*(undefined4 *)(iVar4 + 0x20)), iVar2 != 0)) {
            return iVar2;
          }
          iVar2 = __stricmp(*(char **)(iVar4 + 4),param_1);
          if (iVar2 == 0) {
            return iVar4;
          }
        }
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 0x34;
      } while (iVar3 < iVar1);
    }
    param_2 = (int *)param_2[3];
    if (param_2 == (int *)0x0) {
      return 0;
    }
  } while( true );
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_10138fb0(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x10138fba;
  FUN_102c54c0(local_1000,0x1000,param_2,&param_3);
  Msg("%i %s %s : %s\n",*(undefined4 *)(PTR_DAT_104aa844 + 0x18),*(undefined4 *)(param_1 + 0x38),
      *(undefined4 *)(*(int *)(param_1 + 0x18) + 4),local_1000);
  return;
}



void __thiscall FUN_10139010(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x18)) {
    FUN_10138fb0(param_1,"binary (%i bytes)",param_3);
  }
  return;
}



void __thiscall FUN_10139030(int param_1,undefined4 param_2,short *param_3)

{
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x18)) {
    FUN_10138fb0(param_1,"short (%i)",(int)*param_3);
  }
  return;
}



void __thiscall FUN_10139060(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_200 [2];
  undefined1 auStack_1fe [510];
  
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x18)) {
    if ((*(ushort *)(*(int *)(param_1 + 0x18) + 0x12) & 0x800) != 0) {
      iVar1 = (**(code **)(*DAT_104f31b8 + 4))(*param_3);
      if (iVar1 != 0) {
        auStack_200[0] = 0;
        uVar2 = (**(code **)(*DAT_104f31b8 + 0xc))(iVar1,auStack_200,0x200);
        FUN_102c5800(uVar2);
        FUN_10138fb0(param_1,"integer (%i->%s)",*param_3,auStack_200 + -4);
        return;
      }
    }
    FUN_10138fb0(param_1,"integer (%i)",*param_3);
  }
  return;
}



void __thiscall FUN_10139100(int param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x18)) {
    pcVar1 = "true";
    if (*param_3 == '\0') {
      pcVar1 = "false";
    }
    FUN_10138fb0(param_1,"bool (%s)",pcVar1);
  }
  return;
}



void __thiscall FUN_10139130(int param_1,undefined4 param_2,float *param_3)

{
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x18)) {
    FUN_10138fb0(param_1,"float (%f)",(double)*param_3);
  }
  return;
}



void __thiscall FUN_10139160(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x18)) {
    FUN_10138fb0(param_1,"string (%s)",param_3);
  }
  return;
}



void __thiscall FUN_10139180(int param_1,int param_2,float *param_3,float *param_4)

{
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (param_2 == 0) {
      FUN_10138860(param_1,
                   "vec[] differs (1st diff) (net %f %f %f - pred %f %f %f) delta(%f %f %f)\n",
                   (double)*param_4,(double)param_4[1],(double)param_4[2],(double)*param_3,
                   (double)param_3[1],(double)param_3[2],(double)(*param_3 - *param_4),
                   (double)(param_3[1] - param_4[1]),(double)(param_3[2] - param_4[2]));
    }
    FUN_10138910();
  }
  return;
}



void __thiscall FUN_10139220(int param_1,undefined4 param_2,float *param_3)

{
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x18)) {
    FUN_10138fb0(param_1,"vector (%f %f %f)",(double)*param_3,(double)param_3[1],(double)param_3[2])
    ;
  }
  return;
}



void __thiscall FUN_10139260(int param_1,int param_2,float *param_3,undefined4 *param_4)

{
  float local_4c;
  float local_48;
  float local_44;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (param_2 == 0) {
      FUN_10138860(param_1,
                   "quaternion[] differs (1st diff) (net %f %f %f %f - pred %f %f %f %f) delta(%f %f %f %f)\n"
                   ,*param_4,param_4[1],param_4[2],param_4[3],param_4[4],param_4[5],param_4[6],
                   param_4[7],param_4[8],param_4[9],param_4[10],param_4[0xb],param_4[0xc],
                   param_4[0xd],param_4[0xe],param_4[0xf],*param_3,param_3[1],param_3[2],param_3[3],
                   param_3[4],param_3[5],param_3[6],param_3[7],param_3[8],param_3[9],param_3[10],
                   param_3[0xb],param_3[0xc],param_3[0xd],param_3[0xe],param_3[0xf],
                   (double)(param_3[3] - (float)param_4[3]),(double)local_4c,(double)local_48,
                   (double)local_44);
    }
    FUN_10138910(param_1,param_2,"quaternion (%f %f %f %f)\n",(double)*param_3,(double)param_3[1],
                 (double)param_3[2],param_3[0xc],param_3[0xd],param_3[0xe],param_3[0xf]);
  }
  return;
}



void __thiscall FUN_101393f0(int param_1,undefined4 param_2,float *param_3)

{
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x18)) {
    FUN_10138fb0(param_1,"quaternion (%f %f %f %f)",(double)*param_3,(double)param_3[1],
                 (double)param_3[2],(double)param_3[3]);
  }
  return;
}



void __thiscall FUN_10139430(int param_1,int param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  type_info *this;
  undefined4 uVar4;
  undefined4 uVar5;
  __type_info_node *p_Var6;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (param_2 == 0) {
      uVar1 = *param_3;
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      uVar1 = *param_4;
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      FUN_10138860(param_1,"EHandles differ (net) 0x%p (pred) 0x%p\n",uVar4,uVar5);
    }
    uVar1 = *param_3;
    if (((uVar1 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
       (iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar2 != 0)) {
      pcVar3 = (char *)FUN_10040ff0();
      if (*pcVar3 == '\0') {
        p_Var6 = (__type_info_node *)&DAT_105886cc;
        this = (type_info *)___RTtypeid(iVar2);
        pcVar3 = type_info::name(this,p_Var6);
      }
      uVar1 = *param_3;
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      FUN_10138910(param_1,param_2,"EHandle (0x%p->%s)",uVar5,pcVar3);
      return;
    }
    FUN_10138910(param_1,param_2,"EHandle (NULL)");
  }
  return;
}



void __thiscall FUN_10139560(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  type_info *this;
  undefined4 uVar4;
  __type_info_node *p_Var5;
  
  if (*(int *)(param_1 + 0x34) == *(int *)(param_1 + 0x18)) {
    uVar1 = *param_3;
    if (((uVar1 != 0xffffffff) &&
        (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
       (iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar2 != 0)) {
      pcVar3 = (char *)FUN_10040ff0();
      if (*pcVar3 == '\0') {
        p_Var5 = (__type_info_node *)&DAT_105886cc;
        this = (type_info *)___RTtypeid(iVar2);
        pcVar3 = type_info::name(this,p_Var5);
      }
      uVar1 = *param_3;
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      FUN_10138fb0(param_1,"EHandle (0x%p->%s)",uVar4,pcVar3);
      return;
    }
    FUN_10138fb0(param_1,"EHandle (NULL)");
  }
  return;
}



void __thiscall FUN_10139620(int param_1,int param_2,void *param_3,void *param_4,int param_5)

{
  if ((*(char *)(param_1 + 0x2c) != '\0') && (param_2 != 1)) {
    _memcpy(param_3,param_4,param_5 * 2);
  }
  return;
}



void __thiscall FUN_10139650(int param_1,int param_2,void *param_3,void *param_4,size_t param_5)

{
  if ((*(char *)(param_1 + 0x2c) != '\0') && (param_2 != 1)) {
    _memcpy(param_3,param_4,param_5);
  }
  return;
}



void __thiscall FUN_10139680(int param_1,int param_2,void *param_3,void *param_4,int param_5)

{
  if ((*(char *)(param_1 + 0x2c) != '\0') && (param_2 != 1)) {
    _memcpy(param_3,param_4,param_5 * 4);
  }
  return;
}



undefined4 __thiscall FUN_101396b0(int param_1,int param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    return 0;
  }
  uVar4 = 1;
  if ((*(ushort *)(*(int *)(param_1 + 0x18) + 0x12) & 0x400) == 0) {
    fVar1 = *(float *)(*(int *)(param_1 + 0x18) + 0x30);
    iVar3 = 0;
    if (0 < param_4) {
      param_2 = param_2 - (int)param_3;
      do {
        if (*param_3 != *(float *)(param_2 + (int)param_3)) {
          if ((fVar1 <= 0.0) ||
             (fVar2 = ABS(*(float *)(param_2 + (int)param_3) - *param_3),
             (NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1))) {
            return 0;
          }
          uVar4 = 2;
        }
        iVar3 = iVar3 + 1;
        param_3 = param_3 + 1;
      } while (iVar3 < param_4);
    }
  }
  return uVar4;
}



void __thiscall FUN_10139740(int param_1,int param_2,void *param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  
  if ((*(char *)(param_1 + 0x2c) != '\0') && (param_2 != 1)) {
    pcVar2 = param_4;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    _memcpy(param_3,param_4,(size_t)(pcVar2 + (1 - (int)(param_4 + 1))));
  }
  return;
}



undefined4 __thiscall FUN_10139780(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    return 0;
  }
  if ((*(ushort *)(*(int *)(param_1 + 0x18) + 0x12) & 0x400) == 0) {
    do {
      bVar1 = *param_2;
      bVar3 = bVar1 < *param_3;
      if (bVar1 != *param_3) {
LAB_101397c0:
        iVar2 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
        goto LAB_101397c5;
      }
      if (bVar1 == 0) break;
      bVar1 = param_2[1];
      bVar3 = bVar1 < param_3[1];
      if (bVar1 != param_3[1]) goto LAB_101397c0;
      param_2 = param_2 + 2;
      param_3 = param_3 + 2;
    } while (bVar1 != 0);
    iVar2 = 0;
LAB_101397c5:
    if (iVar2 != 0) {
      return 0;
    }
  }
  return 1;
}



void __thiscall FUN_101397e0(int param_1,int param_2,void *param_3,void *param_4,int param_5)

{
  if ((*(char *)(param_1 + 0x2c) != '\0') && (param_2 != 1)) {
    _memcpy(param_3,param_4,param_5 * 0xc);
  }
  return;
}



void __thiscall FUN_10139810(int param_1,int param_2,void *param_3,void *param_4,int param_5)

{
  if ((*(char *)(param_1 + 0x2c) != '\0') && (param_2 != 1)) {
    _memcpy(param_3,param_4,param_5 << 4);
  }
  return;
}



undefined4 __thiscall FUN_10139840(int param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    return 0;
  }
  uVar4 = 1;
  if ((*(ushort *)(*(int *)(param_1 + 0x18) + 0x12) & 0x400) == 0) {
    fVar1 = *(float *)(*(int *)(param_1 + 0x18) + 0x30);
    iVar5 = 0;
    if (0 < param_4) {
      pfVar3 = (float *)(param_3 + 4);
      param_3 = (int)param_2 - param_3;
      do {
        if (((*param_2 != pfVar3[-1]) || (*(float *)(param_3 + (int)pfVar3) != *pfVar3)) ||
           (param_2[2] != pfVar3[1])) {
          if (((fVar1 <= 0.0) ||
              (fVar2 = ABS(*param_2 - pfVar3[-1]),
              (NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1))) ||
             ((fVar2 = ABS(*(float *)(param_3 + (int)pfVar3) - *pfVar3),
              (NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1) ||
              (fVar2 = ABS(param_2[2] - pfVar3[1]),
              (NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1))))) {
            return 0;
          }
          uVar4 = 2;
        }
        iVar5 = iVar5 + 1;
        pfVar3 = pfVar3 + 3;
        param_2 = param_2 + 3;
      } while (iVar5 < param_4);
    }
  }
  return uVar4;
}



undefined4 __thiscall FUN_10139920(int param_1,int param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined4 local_14;
  float local_10 [4];
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    return 0;
  }
  local_14 = 1;
  if ((*(ushort *)(*(int *)(param_1 + 0x18) + 0x12) & 0x400) == 0) {
    fVar1 = *(float *)(*(int *)(param_1 + 0x18) + 0x30);
    iVar5 = 0;
    if (0 < param_4) {
      pfVar6 = param_3 + 3;
      param_2 = param_2 - (int)param_3;
      do {
        iVar4 = 0;
        pfVar3 = param_3;
        do {
          if (*pfVar3 != *(float *)((int)pfVar3 + param_2)) {
            local_10[iVar5] = *(float *)((int)pfVar6 + param_2) - *pfVar6;
            if ((((fVar1 <= 0.0) ||
                 (fVar2 = ABS(local_10[0]),
                 (NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1))) ||
                (fVar2 = ABS(local_10[1]),
                (NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1))) ||
               ((fVar2 = ABS(local_10[2]),
                (NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1) ||
                (fVar2 = ABS(local_10[3]),
                (NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1))))) {
              return 0;
            }
            local_14 = 2;
            break;
          }
          iVar4 = iVar4 + 1;
          pfVar3 = pfVar3 + 1;
        } while (iVar4 < 4);
        iVar5 = iVar5 + 1;
        param_3 = param_3 + 4;
        pfVar6 = pfVar6 + 4;
      } while (iVar5 < param_4);
    }
  }
  return local_14;
}



undefined4 __thiscall FUN_10139a20(int param_1,int param_2,uint *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    return 0;
  }
  if (((*(ushort *)(*(int *)(param_1 + 0x18) + 0x12) & 0x400) == 0) && (iVar4 = 0, 0 < param_4)) {
    param_2 = param_2 - (int)param_3;
    do {
      uVar1 = *(uint *)((int)param_3 + param_2);
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      uVar1 = *param_3;
      if ((uVar1 == 0xffffffff) ||
         (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
      }
      if (iVar3 != iVar2) {
        return 0;
      }
      iVar4 = iVar4 + 1;
      param_3 = param_3 + 1;
    } while (iVar4 < param_4);
  }
  return 1;
}



void __thiscall FUN_10139ad0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  size_t _Size;
  int *_Dst;
  int *_Src;
  bool bVar5;
  int *local_10;
  int local_c;
  int *local_8;
  int local_4;
  
  param_1[8] = param_3;
  if (param_1[7] == 0) {
    param_1[7] = *(int *)(param_3 + 8);
  }
  if (0 < param_5) {
    local_10 = (int *)(param_4 + 0x28);
    local_c = param_5;
    do {
      param_1[6] = (int)(local_10 + -10);
      uVar1 = *(ushort *)((int)local_10 + -0x16);
      if (*local_10 != 0) {
        *(int *)(*local_10 + 0x2c) = param_2;
      }
      local_8 = (int *)param_1[6];
      if ((local_8[0xb] == param_2) ||
         ((*local_8 != 10 &&
          ((((uVar1 & 0x200) != 0 || ((*param_1 == 1 && ((uVar1 & 0x100) != 0)))) ||
           ((*param_1 == 2 && ((uVar1 & 0x100) == 0)))))))) goto switchD_10139bb0_caseD_0;
      _Dst = (int *)(local_8[param_1[3] + 2] + param_1[1]);
      _Src = (int *)(local_8[param_1[4] + 2] + param_1[2]);
      _Size = (size_t)*(ushort *)(local_8 + 4);
      bVar5 = (int *)param_1[0xd] == local_8;
      *(undefined1 *)(param_1 + 9) = *(undefined1 *)((int)param_1 + 0x15);
      *(undefined1 *)((int)param_1 + 0x25) = 1;
      switch(*local_8) {
      case 0:
      case 0xb:
      case 0xc:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x15:
      case 0x1a:
        break;
      case 1:
        uVar4 = FUN_101396b0(_Dst,_Src,_Size);
        FUN_10139680(uVar4,_Dst,_Src,_Size);
        if (((char)param_1[5] != '\0') && (*(char *)((int)param_1 + 0x25) != '\0')) {
          FUN_10138c70(uVar4,_Dst,_Src,_Size);
        }
        if (bVar5) {
          FUN_10139130(uVar4,_Dst,_Src,_Size);
        }
        break;
      case 2:
        uVar4 = FUN_10139780(_Dst,_Src);
        FUN_10139740(uVar4,_Dst,_Src);
        if (((char)param_1[5] != '\0') && (*(char *)((int)param_1 + 0x25) != '\0')) {
          FUN_10138cd0(uVar4,_Dst,_Src);
        }
        if (bVar5) {
          FUN_10139160(uVar4,_Dst,_Src);
        }
        break;
      case 3:
        uVar4 = FUN_10139840(_Dst,_Src,_Size);
        FUN_101397e0(uVar4,_Dst,_Src,_Size);
        if (((char)param_1[5] != '\0') && (*(char *)((int)param_1 + 0x25) != '\0')) {
          FUN_10139180(uVar4,_Dst,_Src,_Size);
        }
        if (bVar5) {
          FUN_10139220(uVar4,_Dst,_Src,_Size);
        }
        break;
      case 4:
        uVar4 = FUN_10139920(_Dst,_Src,_Size);
        FUN_10139810(uVar4,_Dst,_Src,_Size);
        if (((char)param_1[5] != '\0') && (*(char *)((int)param_1 + 0x25) != '\0')) {
          FUN_10139260(uVar4,_Dst,_Src,_Size);
        }
        if (bVar5) {
          FUN_101393f0(uVar4,_Dst,_Src,_Size);
        }
        break;
      case 5:
        uVar4 = FUN_10138d80(_Dst,_Src,_Size);
        FUN_10139680(uVar4,_Dst,_Src,_Size);
        if (((char)param_1[5] != '\0') && (*(char *)((int)param_1 + 0x25) != '\0')) {
          FUN_10138b30(uVar4,_Dst,_Src,_Size);
        }
        if (bVar5) {
          FUN_10139060(uVar4,_Dst,_Src,_Size);
        }
        break;
      case 6:
        uVar4 = FUN_10138e00(_Dst,_Src,_Size);
        FUN_10139650(uVar4,_Dst,_Src,_Size);
        if (((char)param_1[5] != '\0') && (*(char *)((int)param_1 + 0x25) != '\0')) {
          FUN_10138c00(uVar4,_Dst,_Src,_Size);
        }
        if (bVar5) {
          FUN_10139100(uVar4,_Dst,_Src,_Size);
        }
        break;
      case 7:
        uVar4 = FUN_10138d20(_Dst,_Src,_Size);
        FUN_10139620(uVar4,_Dst,_Src,_Size);
        if (((char)param_1[5] != '\0') && (*(char *)((int)param_1 + 0x25) != '\0')) {
          FUN_10138ae0(uVar4,_Dst,_Src,_Size);
        }
        if (bVar5) {
          FUN_10139030(uVar4,_Dst,_Src,_Size);
        }
        break;
      case 8:
        param_4 = FUN_101389d0(_Size,_Dst,_Src);
        if (((char)param_1[0xb] != '\0') && (param_4 != 1)) {
          _memcpy(_Dst,_Src,_Size);
        }
        local_8 = (int *)(int)(char)*_Dst;
        local_4 = (int)(char)*_Src;
        if (((char)param_1[5] != '\0') && (*(char *)((int)param_1 + 0x25) != '\0')) {
          FUN_10138b30(param_4,&local_8,&local_4,_Size);
        }
        goto LAB_10139db6;
      case 9:
        _Size = _Size * 4;
        param_4 = FUN_101389d0(_Size,_Dst,_Src);
        if (((char)param_1[0xb] != '\0') && (param_4 != 1)) {
          _memcpy(_Dst,_Src,_Size);
        }
        if (((char)param_1[5] != '\0') && (*(char *)((int)param_1 + 0x25) != '\0')) {
          FUN_10138aa0(param_4,_Size,_Dst,_Src);
        }
LAB_10139db6:
        if (bVar5) {
          FUN_10139010(param_4,_Size,_Dst,_Src);
        }
        break;
      case 10:
        local_4 = param_1[2];
        iVar2 = param_1[1];
        iVar3 = param_1[7];
        param_1[7] = *(int *)(local_8[8] + 8);
        param_1[2] = (int)_Src;
        if (((uVar1 & 0x40) != 0) && (param_1[4] == 0)) {
          param_1[2] = *_Src;
        }
        param_1[1] = (int)_Dst;
        if (((uVar1 & 0x40) != 0) && (param_1[3] == 0)) {
          param_1[1] = *_Dst;
        }
        FUN_10139ad0(param_2,param_3,*(undefined4 *)local_8[8],((undefined4 *)local_8[8])[1]);
        param_1[7] = iVar3;
        param_1[6] = (int)local_8;
        param_1[1] = iVar2;
        param_1[2] = local_4;
        break;
      case 0xd:
        uVar4 = FUN_10139a20(_Dst,_Src,_Size);
        FUN_10138e60(uVar4,_Dst,_Src,_Size);
        if (((char)param_1[5] != '\0') && (*(char *)((int)param_1 + 0x25) != '\0')) {
          FUN_10139430(uVar4,_Dst,_Src,_Size);
        }
        if (bVar5) {
          FUN_10139560(uVar4,_Dst,_Src,_Size);
        }
        break;
      default:
        Warning("Bad field type\n");
      }
switchD_10139bb0_caseD_0:
      local_10 = local_10 + 0xd;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  param_1[7] = 0;
  return;
}



void FUN_1013a000(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  FUN_10139ad0(param_1,param_2,*param_2,param_2[1]);
  for (puVar1 = (undefined4 *)param_2[3]; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[3]) {
    FUN_10139ad0(param_1,puVar1,*puVar1,puVar1[1]);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1013a050(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(char **)(param_1 + 0x38) = param_2;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    iVar2 = 0;
    if ((_DAT_1051a434 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar2 = *(int *)((iVar2 + 3) * 0x10 + DAT_1051a43c);
    if ((-1 < iVar2) && (param_3 == iVar2)) {
      if ((DAT_1051a4ac & 0x1000) != 0) {
LAB_1013a0f7:
        uVar3 = FUN_10138ea0("FCVAR_NEVER_AS_STRING",param_4);
        *(undefined4 *)(param_1 + 0x34) = uVar3;
        return;
      }
      iVar2 = 0;
      if ((DAT_1051a4ac & 0x200) != 0) {
        iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      pcVar1 = *(char **)(iVar2 * 0x10 + 0x24 + DAT_1051a4b4);
      if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
        if ((DAT_1051a4ac & 0x1000) != 0) goto LAB_1013a0f7;
        iVar2 = 0;
        if ((DAT_1051a4ac & 0x200) != 0) {
          iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        puVar4 = *(undefined1 **)(iVar2 * 0x10 + 0x24 + DAT_1051a4b4);
        if (puVar4 == (undefined1 *)0x0) {
          puVar4 = &DAT_10372001;
        }
        uVar3 = FUN_10138ea0(puVar4,param_4);
        *(undefined4 *)(param_1 + 0x34) = uVar3;
      }
    }
  }
  return;
}



undefined4 __thiscall FUN_1013a160(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  DAT_104b17d4 = DAT_104b17d4 + 1;
  if (*(char *)(param_4 + 0x10) == '\0') {
    FUN_10138f20(param_4);
  }
  FUN_1013a050(param_2,param_3,param_4);
  FUN_1013a000(DAT_104b17d4,param_4);
  return *(undefined4 *)(param_1 + 0x28);
}



int __thiscall FUN_1013a1b0(int *param_1,int param_2)

{
  int iVar1;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102f4740((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x10);
    _memmove((void *)((int)_Src + 0x10),_Src,iVar1 * 0x10);
  }
  if (param_2 * 0x10 + *param_1 != 0) {
    FUN_102ca400();
  }
  return param_2;
}



char FUN_1013a220(char *param_1,int *param_2,int *param_3)

{
  void *_Src;
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_c;
  int *local_8;
  int local_4;
  
  do {
    iVar4 = param_2[1];
    iVar5 = 0;
    local_c = 0;
    if (0 < iVar4) {
      local_4 = iVar4;
      do {
        piVar6 = (int *)(*param_2 + iVar5);
        if (*piVar6 != 0) {
          iVar4 = param_3[3];
          local_8 = piVar6;
          if (param_3[1] < iVar4 + 1) {
            FUN_10227a50((iVar4 - param_3[1]) + 1);
          }
          param_3[3] = param_3[3] + 1;
          iVar3 = (param_3[3] - iVar4) + -1;
          param_3[4] = *param_3;
          if (0 < iVar3) {
            _Src = (void *)(*param_3 + iVar4 * 4);
            _memmove((void *)((int)_Src + 4),_Src,iVar3 * 4);
          }
          puVar1 = (undefined4 *)(*param_3 + iVar4 * 4);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = piVar6;
          }
          if ((*piVar6 == 10) && (cVar2 = FUN_1013a220(param_1,piVar6[8],param_3), cVar2 != '\0')) {
            return cVar2;
          }
          iVar4 = __stricmp((char *)piVar6[1],param_1);
          if (iVar4 == 0) {
            return '\x01';
          }
          FUN_101dafa0(&local_8);
          iVar4 = local_4;
        }
        local_c = local_c + 1;
        iVar5 = iVar5 + 0x34;
      } while (local_c < iVar4);
    }
    param_2 = (int *)param_2[3];
    if (param_2 == (int *)0x0) {
      return '\0';
    }
  } while( true );
}



void __thiscall FUN_1013a340(byte *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  *param_1 = *param_1 & 0xfc;
  param_1[4] = 0xff;
  param_1[5] = 0xff;
  param_1[6] = 0xff;
  param_1[7] = 0xff;
  FUN_102ca0c0(&DAT_10372001);
  FUN_102b84c0();
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  iVar2 = (**(code **)(*param_2 + 0x40))();
  if (iVar2 == 0) {
    uVar3 = FUN_10040ff0();
    Msg("No prediction datamap_t for entity %d/%s\n",param_2[0x14],uVar3);
    return;
  }
  cVar1 = FUN_1013a220(param_3,iVar2,param_1 + 8);
  if ((cVar1 == '\0') || (*(int *)(param_1 + 0x14) == 0)) {
    uVar3 = FUN_10040ff0();
    Msg("No field \'%s\' in datamap_t for entity %d/%s\n",param_3,param_2[0x14],uVar3);
    return;
  }
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *(undefined4 *)(param_1 + 4) = *puVar4;
  FUN_102ca0c0(param_3);
  *param_1 = *param_1 | 1;
  return;
}



byte * __fastcall FUN_1013a4c0(byte *param_1)

{
  *param_1 = *param_1 & 0xfc;
  param_1[4] = 0xff;
  param_1[5] = 0xff;
  param_1[6] = 0xff;
  param_1[7] = 0xff;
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
  FUN_102ca400();
  FUN_102ca400();
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  _memset(param_1 + 0x3c,0,0x80);
  return param_1;
}



void __fastcall FUN_1013a530(int param_1)

{
  FUN_102b9100();
  if (-1 < *(int *)(param_1 + 0x34)) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (-1 < *(int *)(param_1 + 0x24)) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  FUN_101499e0();
  return;
}



undefined4 __fastcall FUN_1013a590(float *param_1)

{
  if (param_1[1] <= *param_1) {
    if (param_1[1] < param_1[2]) {
      return 1;
    }
  }
  else if (*param_1 < param_1[2]) {
    return 0;
  }
  return 2;
}



void __fastcall FUN_1013a5c0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_102c8290();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



void __thiscall FUN_1013a5e0(float *param_1,undefined4 param_2)

{
  float *in_EAX;
  int iVar1;
  int iVar2;
  uint uVar3;
  float local_34 [6];
  undefined1 local_1c [4];
  int aiStack_18 [6];
  
  local_34[3] = *param_1;
  local_34[4] = param_1[1];
  local_34[5] = param_1[2];
  local_34[0] = *in_EAX;
  local_34[1] = in_EAX[1];
  local_34[2] = in_EAX[2];
  if (local_34[3] <= local_34[4]) {
    iVar2 = 1;
    if (local_34[4] <= local_34[5]) goto LAB_1013a647;
  }
  else if (local_34[3] <= local_34[5]) {
LAB_1013a647:
    iVar2 = 2;
  }
  else {
    iVar2 = 0;
  }
  if (local_34[0] <= local_34[1]) {
    iVar1 = 1;
    if (local_34[1] <= local_34[2]) goto LAB_1013a680;
  }
  else if (local_34[0] <= local_34[2]) {
LAB_1013a680:
    iVar1 = 2;
  }
  else {
    iVar1 = 0;
  }
  if (iVar2 != iVar1) {
    aiStack_18[2] = iVar2;
    local_34[iVar1] = local_34[iVar2];
    aiStack_18[3] = iVar1;
  }
  uVar3 = (uint)(iVar2 != iVar1);
  local_34[iVar2 + 3] = 0.0;
  local_34[iVar2] = 0.0;
  if (local_34[3] <= local_34[4]) {
    iVar2 = 1;
    if (local_34[4] <= local_34[5]) goto LAB_1013a6dc;
  }
  else if (local_34[3] <= local_34[5]) {
LAB_1013a6dc:
    iVar2 = 2;
  }
  else {
    iVar2 = 0;
  }
  if (local_34[0] <= local_34[1]) {
    iVar1 = 1;
    if (local_34[2] < local_34[1]) goto LAB_1013a71a;
  }
  else if (local_34[2] < local_34[0]) {
    iVar1 = 0;
    goto LAB_1013a71a;
  }
  iVar1 = 2;
LAB_1013a71a:
  if (iVar2 != iVar1) {
    aiStack_18[uVar3 * 2 + 2] = iVar2;
    aiStack_18[uVar3 * 2 + 3] = iVar1;
    uVar3 = uVar3 + 1;
  }
  if (uVar3 != 0) {
    do {
      iVar2 = aiStack_18[uVar3 * 2];
      iVar1 = aiStack_18[uVar3 * 2 + 1];
      uVar3 = uVar3 - 1;
      FUN_102bb740(param_2,iVar2,local_34 + 3);
      FUN_102bb740(param_2,iVar1,local_1c);
      FUN_102bb760(local_1c,iVar2,param_2);
      local_34[0] = -local_34[3];
      local_34[1] = -local_34[4];
      local_34[2] = -local_34[5];
      FUN_102bb760(local_34,iVar1,param_2);
    } while (0 < (int)uVar3);
  }
  return;
}



void FUN_1013a7a0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *unaff_ESI;
  undefined1 local_400 [1024];
  
  FUN_102c53f0(local_400);
  iVar2 = FUN_102c4bb0(local_400,"models/",7);
  if (iVar2 == 0) {
    FUN_102c53f0();
  }
  else {
    FUN_102c5470();
  }
  pcVar3 = unaff_ESI;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (((int)pcVar3 - (int)(unaff_ESI + 1) < 4) ||
     (iVar2 = __stricmp(unaff_ESI + ((int)pcVar3 - (int)(unaff_ESI + 1)) + -4,".mdl"), iVar2 != 0))
  {
    FUN_102c50c0();
    return;
  }
  return;
}



void __thiscall FUN_1013a840(int param_1,int param_2,char *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  double dVar4;
  
  iVar2 = __stricmp(param_3,"model");
  if (iVar2 == 0) {
    FUN_1013a7a0();
    return;
  }
  iVar2 = __stricmp(param_3,"ragdoll");
  if (iVar2 == 0) {
    FUN_1013a7a0();
    *(undefined1 *)(param_2 + 0x424) = 1;
    return;
  }
  iVar2 = __stricmp(param_3,"motiondisabled");
  if (iVar2 == 0) {
    *(undefined1 *)(param_2 + 0x426) = 1;
    return;
  }
  iVar2 = __stricmp(param_3,"offset");
  if (iVar2 == 0) {
    FUN_1015aaf0(param_2,param_4);
    return;
  }
  iVar2 = __stricmp(param_3,"health");
  if (iVar2 == 0) {
    dVar4 = _atof(param_4);
    *(float *)(param_2 + 0x418) = (float)dVar4;
    return;
  }
  iVar2 = __stricmp(param_3,"fadetime");
  if (iVar2 == 0) {
    dVar4 = _atof(param_4);
    *(float *)(param_2 + 0x40c) = (float)dVar4;
    if (*(char *)(param_1 + 0xc) == '\0') {
      *(undefined4 *)(param_2 + 0x420) = 1;
      return;
    }
  }
  else {
    iVar2 = __stricmp(param_3,"fademindist");
    if (iVar2 == 0) {
      dVar4 = _atof(param_4);
      *(float *)(param_2 + 0x410) = (float)dVar4;
      return;
    }
    iVar2 = __stricmp(param_3,"fademaxdist");
    if (iVar2 == 0) {
      dVar4 = _atof(param_4);
      *(float *)(param_2 + 0x414) = (float)dVar4;
      return;
    }
    iVar2 = __stricmp(param_3,"debris");
    if (iVar2 == 0) {
      lVar3 = _atol(param_4);
      *(uint *)(param_2 + 0x420) = ((lVar3 < 1) - 1 & 0xfffffffd) + 4;
      *(undefined1 *)(param_1 + 0xc) = 1;
      return;
    }
    iVar2 = __stricmp(param_3,"burst");
    if (iVar2 == 0) {
      dVar4 = _atof(param_4);
      *(float *)(param_2 + 0x41c) = (float)dVar4;
      return;
    }
    iVar2 = __stricmp(param_3,"placementbone");
    if (iVar2 == 0) {
      FUN_102c53f0(param_2 + 0x20c,param_4,0x200);
      *(undefined1 *)(param_2 + 0x425) = 1;
      return;
    }
    iVar2 = __stricmp(param_3,"placementattachment");
    if (iVar2 == 0) {
      FUN_102c53f0(param_2 + 0x20c,param_4,0x200);
      *(undefined1 *)(param_2 + 0x425) = 0;
      return;
    }
    iVar2 = __stricmp(param_3,"multiplayer_break");
    if (iVar2 == 0) {
      cVar1 = FUN_1000bfc0(param_4,"server");
      if (cVar1 != '\0') {
        *(undefined4 *)(param_2 + 0x428) = 1;
        return;
      }
      cVar1 = FUN_1000bfc0(param_4,"client");
      if (cVar1 != '\0') {
        *(undefined4 *)(param_2 + 0x428) = 2;
      }
    }
  }
  return;
}



void __thiscall FUN_1013ab10(int param_1,undefined4 *param_2)

{
  *(undefined1 *)(param_2 + 3) = 0;
  *param_2 = DAT_1056cff0;
  param_2[1] = DAT_1056cff4;
  param_2[2] = DAT_1056cff8;
  param_2[0x106] = 0x3f800000;
  param_2[0x103] = 0x41a00000;
  param_2[0x104] = 0;
  param_2[0x105] = 0;
  param_2[0x107] = *(undefined4 *)(param_1 + 8);
  param_2[0x108] = *(undefined4 *)(param_1 + 4);
  *(undefined1 *)(param_2 + 0x109) = 0;
  *(undefined1 *)((int)param_2 + 0x426) = 0;
  *(undefined1 *)(param_2 + 0x83) = 0;
  *(undefined1 *)((int)param_2 + 0x425) = 0;
  param_2[0x10a] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1013ab90(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = 0;
  if ((_DAT_1051a624 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_1051a62c);
  if (param_3 * param_2 * param_1 < fVar1 * fVar1 * fVar1) {
    return 3;
  }
  uVar3 = 2;
  if (8.0 <= param_4) {
    uVar3 = 1;
  }
  return uVar3;
}



uint FUN_1013ac00(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 extraout_var;
  float unaff_EBX;
  uint uVar6;
  float unaff_EBP;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [56];
  
  iVar2 = FUN_10032a40("DoorHandleBone");
  uVar3 = FUN_10032a40("DoorHandleBoneLeft");
  if ((-1 < iVar2) && (-1 < (int)uVar3)) {
    piVar1 = (int *)(param_1 + 4);
    uStack_80 = (float)CONCAT13(1,(undefined3)uStack_80);
    uVar4 = (**(code **)(*(int *)(param_1 + 4) + 0x90))("RightHandle");
    uVar5 = (**(code **)(*piVar1 + 0x90))("LeftHandle");
    uVar3 = FUN_10034870("handles");
    uVar6 = uVar5;
    if (-1 < (int)uVar3) {
      uVar3 = FUN_10034820(uVar3);
      if (uVar3 == 0) {
        unaff_EBP = (float)((uint)unaff_EBP & 0xffffff);
      }
      else if (uVar3 == 2) {
        uVar3 = uVar4;
        uVar6 = uVar4;
        uVar4 = uVar5;
      }
    }
    if (((-1 < (int)uVar4) && (-1 < (int)uVar6)) && ((char)((uint)unaff_EBP >> 0x18) != '\0')) {
      (**(code **)(*piVar1 + 0x94))(uVar4,auStack_38);
      FUN_102bb740(auStack_40,3,&fStack_7c);
      (**(code **)(*piVar1 + 0x94))(uVar6,auStack_40);
      FUN_102bb740(auStack_48,3,&fStack_6c);
      uVar3 = FUN_1003f2c0(0x3c23d70a);
      if ((char)uVar3 == '\0') {
        uVar3 = FUN_1003f2c0(0x3c23d70a);
        if ((char)uVar3 == '\0') {
          FUN_1001a0c0(auStack_48 + -0x48,&fStack_54,0,0);
          fStack_78 = unaff_EBX - unaff_EDI;
          fStack_74 = uStack_80 - unaff_ESI;
          fStack_70 = fStack_7c - unaff_EBP;
          (*(code *)PTR_FUN_104d4da8)();
          fStack_60 = unaff_EBX - unaff_EDI;
          fStack_5c = uStack_80 - unaff_ESI;
          fStack_58 = fStack_7c - unaff_EBP;
          fVar7 = (float10)FUN_10018210();
          fVar9 = (float)fVar7;
          fStack_60 = fStack_6c - unaff_EDI;
          fStack_5c = fStack_68 - unaff_ESI;
          fStack_58 = fStack_64 - unaff_EBP;
          fVar8 = (float10)FUN_10018210();
          fVar7 = (float10)fVar9;
          uVar3 = CONCAT22(extraout_var,
                           (ushort)(fVar8 < fVar7) << 8 | (ushort)(NAN(fVar8) || NAN(fVar7)) << 10 |
                           (ushort)(fVar8 == fVar7) << 0xe);
          if (fVar8 >= fVar7) {
            fVar9 = fStack_54 * fStack_78 + fStack_50 * fStack_74 + fStack_4c * fStack_70;
            uVar3 = CONCAT22(extraout_var,
                             (ushort)(fVar9 < 0.0) << 8 | (ushort)NAN(fVar9) << 10 |
                             (ushort)(fVar9 == 0.0) << 0xe);
            if (fVar9 >= 0.0 && (fVar9 == 0.0) == 0) {
              return CONCAT31((int3)(uVar3 >> 8),1);
            }
          }
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}



void __thiscall FUN_1013ae30(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[2];
  if (-1 < iVar2) {
    iVar1 = param_1[1];
    uVar3 = param_2 + iVar1;
    if (iVar2 == 0) {
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      for (; iVar1 < (int)uVar3; iVar1 = iVar1 * 2) {
      }
    }
    else {
      iVar1 = ((int)(uVar3 - 1) / iVar2 + 1) * iVar2;
    }
    param_1[1] = iVar1;
    if (iVar1 < (int)uVar3) {
      if ((iVar1 == 0) && (0x7fffffff < uVar3)) {
        param_1[1] = -1;
      }
      else {
        do {
          iVar2 = (int)(param_1[1] + uVar3) / 2;
          param_1[1] = iVar2;
        } while (iVar2 < (int)uVar3);
      }
    }
    if (*param_1 != 0) {
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x42c);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x42c);
    *param_1 = iVar2;
  }
  return;
}



uint FUN_1013aee0(int *param_1)

{
  undefined4 *puVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  code *pcVar9;
  float *pfVar10;
  int iVar11;
  undefined **ppuVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 local_24;
  
  piVar4 = (int *)___RTDynamicCast();
  if (piVar4 == (int *)0x0) {
    return 3;
  }
  pcVar5 = (char *)FUN_102c87e0();
  if ((((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) && (uVar6 = FUN_1013b3d0(), uVar6 != 0)) &&
     (uVar6 != 1)) {
    return uVar6;
  }
  FUN_102c7c20();
  iVar7 = FUN_10323720();
  if (iVar7 != -1) {
    (**(code **)(*piVar4 + 0x70))();
  }
  FUN_102c7c20();
  iVar7 = FUN_10323720();
  if (iVar7 != -1) {
    (**(code **)(*piVar4 + 0x74))();
  }
  iVar7 = (**(code **)(*piVar4 + 0x4c))();
  if (iVar7 != 0) {
    (**(code **)(*piVar4 + 0x4c))();
  }
  pcVar5 = (char *)FUN_102c87e0();
  if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
    pcVar9 = *(code **)(*piVar4 + 0x48);
  }
  else {
    iVar7 = *piVar4;
    FUN_100dd5c0();
    pcVar9 = *(code **)(iVar7 + 0x48);
  }
  (*pcVar9)();
  iVar7 = *piVar4;
  (**(code **)(iVar7 + 0x84))();
  FUN_102c7ae0();
  (**(code **)(iVar7 + 0x80))();
  pcVar5 = (char *)FUN_102c87e0();
  if (pcVar5 != (char *)0x0) {
    iVar7 = __stricmp(pcVar5,"server");
    if ((iVar7 != 0) && (iVar7 = __stricmp(pcVar5,"client"), iVar7 != 0)) {
      FUN_1000bfc0();
    }
    (**(code **)(*piVar4 + 0x88))();
  }
  puVar1 = (undefined4 *)*piVar4;
  (*(code *)puVar1[4])();
  FUN_102c7c20();
  (*(code *)*puVar1)();
  iVar7 = *piVar4;
  (**(code **)(iVar7 + 0x14))();
  FUN_102c7c20("dmg.club");
  (**(code **)(iVar7 + 4))();
  iVar7 = *piVar4;
  fVar13 = (float10)(**(code **)(iVar7 + 0x18))();
  fVar13 = (float10)FUN_102c7c20("dmg.explosive",(float)fVar13);
  (**(code **)(iVar7 + 8))((float)fVar13);
  iVar7 = *piVar4;
  fVar13 = (float10)(**(code **)(iVar7 + 0x1c))();
  fVar13 = (float10)FUN_102c7c20("dmg.fire",(float)fVar13);
  fVar14 = (float)fVar13;
  (**(code **)(iVar7 + 0xc))();
  cVar3 = FUN_10010c50(param_1,"prop_physics_override");
  if ((cVar3 == '\0') && (cVar3 = FUN_10010c50(param_1,"prop_dynamic_override"), cVar3 == '\0')) {
    iVar7 = *param_1;
    uVar8 = (**(code **)(iVar7 + 0x1b4))();
    uVar8 = FUN_102c7ae0("health",uVar8);
    (**(code **)(iVar7 + 0x1b0))(uVar8);
    iVar7 = *piVar4;
    fVar13 = (float10)(**(code **)(iVar7 + 0x2c))();
    fVar13 = (float10)FUN_102c7c20("explosive_damage",(float)fVar13);
    (**(code **)(iVar7 + 0x24))((float)fVar13);
    iVar7 = *piVar4;
    (**(code **)(iVar7 + 0x3c))();
    fVar13 = (float10)FUN_102c7c20();
    (**(code **)(iVar7 + 0x38))((float)fVar13);
    uVar8 = (**(code **)(*piVar4 + 0x44))();
    pcVar5 = (char *)FUN_102c87e0("explosion_buildup",uVar8);
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
      pcVar9 = *(code **)(*piVar4 + 0x40);
    }
    else {
      iVar7 = *piVar4;
      FUN_100dd5c0();
      pcVar9 = *(code **)(iVar7 + 0x40);
    }
    (*pcVar9)();
  }
  iVar7 = (**(code **)(*piVar4 + 0x54))();
  if (iVar7 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (**(code **)(*piVar4 + 0x54))();
  }
  pcVar5 = (char *)FUN_102c87e0("breakable_model",uVar8);
  if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
    pcVar9 = *(code **)(*piVar4 + 0x50);
    uVar8 = 0;
  }
  else {
    iVar7 = *piVar4;
    uVar8 = FUN_100dd5c0(pcVar5);
    pcVar9 = *(code **)(iVar7 + 0x50);
  }
  (*pcVar9)(uVar8);
  iVar7 = *piVar4;
  uVar8 = (**(code **)(iVar7 + 0x5c))();
  uVar8 = FUN_102c7ae0("breakable_skin",uVar8);
  (**(code **)(iVar7 + 0x58))(uVar8);
  iVar7 = *piVar4;
  (**(code **)(iVar7 + 100))();
  uVar8 = FUN_102c7ae0();
  (**(code **)(iVar7 + 0x60))(uVar8);
  pfVar10 = (float *)FUN_10015d30();
  *pfVar10 = (float)param_1[0x67] - (float)param_1[100];
  pfVar10[1] = (float)param_1[0x68] - (float)param_1[0x65];
  pfVar10[2] = (float)param_1[0x69] - (float)param_1[0x66];
  fVar16 = pfVar10[1];
  fVar15 = *pfVar10;
  fVar2 = pfVar10[2];
  if (fVar16 <= fVar15) {
    iVar7 = 1;
    if (fVar16 < fVar2) goto LAB_1013b313;
  }
  else if (fVar15 < fVar2) {
    iVar7 = 0;
    goto LAB_1013b313;
  }
  iVar7 = 2;
LAB_1013b313:
  iVar11 = *piVar4;
  *(undefined4 *)((int)register0x00000010 + iVar7 * 4 + -0x30) = 0x3f800000;
  FUN_10324800((double)(fVar2 * fVar16 * fVar15 * 0.0009765625));
  FUN_10323720();
  (**(code **)(iVar11 + 0x68))();
  iVar7 = 0;
  ppuVar12 = &PTR_s_stick_104b17e8;
  do {
    iVar11 = FUN_102c7970(ppuVar12[-2],0);
    if ((((iVar11 != 0) &&
         (pcVar5 = (char *)FUN_102c87e0(ppuVar12[-1],&DAT_10372001), pcVar5 != (char *)0x0)) &&
        (*pcVar5 != '\0')) && (iVar11 = __stricmp(pcVar5,*ppuVar12), iVar11 == 0)) {
      (**(code **)(*piVar4 + 0x78))(iVar7);
    }
    ppuVar12 = ppuVar12 + 3;
    iVar7 = iVar7 + 1;
  } while ((int)ppuVar12 < 0x104b18c0);
  uVar6 = 1;
  if (fVar14 != 1.4013e-45) {
    iVar7 = FUN_102c7ae0("allowstatic",0);
    uVar6 = (uint)(iVar7 != 0);
  }
  return uVar6;
}



undefined4 __thiscall FUN_1013b3d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    return 2;
  }
  piVar1 = (int *)___RTDynamicCast(param_2,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                   &IBreakableWithPropData::RTTI_Type_Descriptor,0);
  if ((piVar1 == (int *)0x0) || (*(int *)(param_1 + 0xc) == 0)) {
    return 3;
  }
  iVar2 = FUN_102c7970(param_3,0);
  if (iVar2 == 0) {
    uVar3 = FUN_1030e8d0(param_3);
    uVar3 = FUN_10040ff0(uVar3);
    Warning("%s \'%s\' has a base specified as \'%s\', but there is no matching entry in propdata.txt.\n"
            ,uVar3);
    return 3;
  }
  iVar4 = (**(code **)(*piVar1 + 0x94))();
  if (iVar4 == 0) {
    iVar4 = *piVar1;
    uVar3 = FUN_100dd5c0(param_3);
    (**(code **)(iVar4 + 0x90))(uVar3);
  }
  uVar3 = FUN_1013aee0(param_2,iVar2,iVar2);
  return uVar3;
}



undefined4 __thiscall FUN_1013b4a0(int param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x20);
  iVar5 = 0;
  if (0 < iVar4) {
    iVar6 = 0;
    do {
      pcVar2 = param_2;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      iVar3 = FUN_102c4a50(*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar6),param_2,
                           (int)pcVar2 - (int)(param_2 + 1));
      if (iVar3 == 0) break;
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x18;
    } while (iVar5 < iVar4);
  }
  if (iVar5 == iVar4) {
    return 0;
  }
  iVar5 = iVar5 * 0x18;
  if (param_3 == -1) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0x10 + iVar5) + -1;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0x10 + iVar5) + -1;
    if (param_3 < iVar4) {
      iVar4 = param_3;
    }
  }
  iVar4 = RandomInt(0,iVar4);
  return *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + 4 + iVar5) + iVar4 * 4);
}



void FUN_1013b560(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *_Str1;
  int iVar4;
  void *_Src;
  undefined1 auStack_12 [14];
  int *piStack_4;
  
  iVar2 = (**(code **)(*DAT_104f31b8 + 0x10))();
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*DAT_10519490 + 0x98))(*(undefined4 *)(iVar2 + 8));
    cVar1 = (**(code **)(*piVar3 + 8))();
    while (cVar1 == '\0') {
      _Str1 = (char *)(**(code **)(*piVar3 + 4))();
      iVar2 = __stricmp(_Str1,"break");
      if (iVar2 == 0) {
        iVar2 = piStack_4[3];
        if (piStack_4[1] < iVar2 + 1) {
          FUN_1013ae30((iVar2 - piStack_4[1]) + 1);
        }
        piStack_4[3] = piStack_4[3] + 1;
        iVar4 = (piStack_4[3] - iVar2) + -1;
        piStack_4[4] = *piStack_4;
        if (0 < iVar4) {
          _Src = (void *)(*piStack_4 + iVar2 * 0x42c);
          _memmove((void *)((int)_Src + 0x42c),_Src,iVar4 * 0x42c);
        }
        (**(code **)(*piVar3 + 0x1c))(iVar2 * 0x42c + *piStack_4,auStack_12 + -6);
      }
      else {
        (**(code **)(*piVar3 + 0x24))();
      }
      cVar1 = (**(code **)(*piVar3 + 8))();
    }
    (**(code **)(*DAT_10519490 + 0x9c))(piVar3);
  }
  return;
}



int __thiscall FUN_1013b680(int *param_1,int param_2)

{
  void *_Src;
  int iVar1;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1024b8b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x18);
    _memmove((void *)((int)_Src + 0x18),_Src,iVar1 * 0x18);
  }
  iVar1 = *param_1 + param_2 * 0x18;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  return param_2;
}



void __fastcall FUN_1013b700(int param_1)

{
  undefined4 *puVar1;
  void *_Src;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar5 = FUN_102c7000(0x20);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_102c7020("PropDatafile");
  }
  *(undefined4 *)(param_1 + 0xc) = uVar6;
  if (DAT_104f31c8 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = DAT_104f31c8 + 4;
  }
  cVar4 = FUN_102c7070(iVar5,"scripts/propdata.txt",0);
  if (cVar4 == '\0') {
    FUN_102c8290();
    *(undefined4 *)(param_1 + 0xc) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  iVar5 = FUN_102c7970("BreakableModels",0);
  if ((iVar5 != 0) && (iVar5 = FUN_10001b40(), iVar5 != 0)) {
    do {
      iVar5 = FUN_1013b680(*(undefined4 *)(param_1 + 0x20));
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 0x18);
      uVar6 = FUN_102c6cb0();
      uVar6 = FUN_100dd5c0(uVar6);
      *puVar1 = uVar6;
      iVar5 = FUN_10001b40();
      if (iVar5 != 0) {
        do {
          uVar6 = FUN_102c6cb0();
          uVar6 = FUN_100dd5c0(uVar6);
          iVar5 = puVar1[4];
          if ((int)puVar1[2] < iVar5 + 1) {
            FUN_10227a50((iVar5 - puVar1[2]) + 1);
          }
          puVar1[4] = puVar1[4] + 1;
          iVar3 = puVar1[1];
          iVar7 = (puVar1[4] - iVar5) + -1;
          puVar1[5] = iVar3;
          if (0 < iVar7) {
            _Src = (void *)(iVar3 + iVar5 * 4);
            _memmove((void *)((int)_Src + 4),_Src,iVar7 * 4);
          }
          puVar2 = (undefined4 *)(puVar1[1] + iVar5 * 4);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = uVar6;
          }
          FUN_10040fd0(uVar6);
          iVar5 = FUN_10275ad0();
        } while (iVar5 != 0);
      }
      iVar5 = FUN_10275ad0();
    } while (iVar5 != 0);
  }
  return;
}



void __fastcall FUN_1013b880(int *param_1)

{
  int iVar1;
  
  FUN_1024da50();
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



undefined4 __thiscall FUN_1013b8e0(undefined4 param_1,byte param_2)

{
  FUN_1013b880();
  FUN_100fc590();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_1013b910(void)

{
  FUN_1024da50();
  FUN_1013b700();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1013b930(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
                 char param_6)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  int *piVar7;
  float10 fVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piStack_64c;
  float fVar11;
  int iVar12;
  float fVar13;
  float fStack_640;
  float fStack_63c;
  float fStack_638;
  int *piStack_634;
  float fStack_630;
  float fStack_62c;
  int *piStack_628;
  float fStack_624;
  undefined4 uStack_620;
  float fStack_61c;
  float fStack_618;
  float fStack_614;
  float fStack_610;
  float fStack_60c;
  int *piStack_608;
  float fStack_604;
  float afStack_600 [2];
  int iStack_5f8;
  float fStack_5f4;
  float fStack_5f0;
  float fStack_5ec;
  float fStack_5e8;
  float fStack_5e4;
  float fStack_5e0;
  float fStack_5dc;
  int iStack_5d8;
  int iStack_5d4;
  int local_5d0;
  undefined4 uStack_5cc;
  int aiStack_5c8 [2];
  undefined1 auStack_5c0 [8];
  undefined1 auStack_5b8 [4];
  undefined1 auStack_5b4 [44];
  undefined1 auStack_588 [4];
  undefined1 auStack_584 [48];
  undefined1 auStack_554 [84];
  int iStack_500;
  int aiStack_4c8 [37];
  float fStack_434;
  float fStack_430;
  float fStack_42c;
  undefined1 auStack_428 [512];
  undefined1 uStack_228;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  int *piStack_4;
  
  iVar3 = 0;
  if ((_DAT_1051a714 & 0x200) != 0) {
    piStack_64c = (int *)0x1013b956;
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_5d0 = *(int *)((iVar3 + 3) * 0x10 + DAT_1051a71c);
  if (local_5d0 != -1) {
    if (DAT_1051a60c != *(int *)(PTR_DAT_104aa844 + 4)) {
      DAT_1051a608 = 0;
      DAT_1051a60c = *(int *)(PTR_DAT_104aa844 + 4);
    }
    if (local_5d0 <= DAT_1051a608) {
      return;
    }
  }
  if (param_6 == '\0') {
    iVar3 = 0;
    if ((_DAT_1051a69c & 0x200) != 0) {
      piStack_64c = (int *)0x1013b9bc;
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    iVar3 = *(int *)((iVar3 + 3) * 0x10 + DAT_1051a6a4);
  }
  else {
    iVar3 = -1;
  }
  if ((iVar3 != -1) && ((param_5 == -1 || (iVar3 < param_5)))) {
    param_5 = iVar3;
  }
  piStack_64c = param_1;
  iVar3 = (**(code **)(*DAT_104f31b8 + 0x10))();
  if (iVar3 != 0) {
    fStack_5f0 = 0.0;
    piStack_628 = param_3;
    fStack_60c = 0.0;
    if (param_1 != (int *)0x0) {
      piStack_628 = (int *)(**(code **)(*param_1 + 0x44))();
    }
    if ((piStack_628 != (int *)0x0) &&
       (fStack_60c = (float)(**(code **)(*piStack_628 + 0x9c))(), fStack_60c != 0.0)) {
      fStack_5f0 = *(float *)((int)fStack_60c + 0x4d0);
    }
    FUN_101562b0();
    iVar3 = (**(code **)(*DAT_104f31b8 + 4))(param_1);
    if (iVar3 != 0) {
      uVar10 = 0;
      uVar4 = (**(code **)(*DAT_104f31b8 + 0x70))(iVar3,0);
      FUN_10155cc0(uVar4,uVar10);
    }
    fStack_60c = DAT_1056cff0;
    piStack_608 = DAT_1056cff4;
    fStack_604 = DAT_1056cff8;
    iVar3 = FUN_10026340(auStack_554,"placementOrigin");
    if (iVar3 + 1 < 1) {
      FUN_102bc180(&DAT_1056cffc,auStack_584);
    }
    else {
      FUN_1000c2b0(auStack_554,iVar3,auStack_584);
      FUN_102bb740(auStack_584,3,&fStack_60c);
    }
    iStack_5d4 = 0;
    local_5d0 = 0;
    uStack_5cc = 0;
    aiStack_5c8[0] = 0;
    aiStack_5c8[1] = 0;
    FUN_1013b560(&iStack_5d4,param_1,param_1[5],param_1[6]);
    if (aiStack_5c8[0] == 0) {
      if ((((param_3 != (int *)0x0) &&
           (piVar7 = (int *)___RTDynamicCast(param_3,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                             &IBreakableWithPropData::RTTI_Type_Descriptor,0),
           piVar7 != (int *)0x0)) && (iVar3 = (**(code **)(*piVar7 + 0x54))(), iVar3 != 0)) &&
         (iVar3 = (**(code **)(*piVar7 + 100))(), iVar3 != 0)) {
        iVar12 = 0;
        iVar3 = (**(code **)(*piVar7 + 100))();
        if (0 < iVar3) {
          do {
            if ((param_3 != (int *)0xffffffff) && ((int)param_3 <= iVar12)) break;
            uVar4 = (**(code **)(*piVar7 + 0x6c))(0x200);
            uVar10 = (**(code **)(*piVar7 + 0x54))(uVar4);
            uVar4 = FUN_1013b4a0(uVar10,uVar4);
            FUN_102c53f0(auStack_428,uVar4);
            uStack_1c = 0x3f800000;
            fVar8 = (float10)RandomFloat(0x40a00000,0x41200000);
            fStack_28 = (float)fVar8;
            uStack_24 = 0;
            uStack_20 = 0;
            iStack_18 = param_1[5];
            uStack_14 = 1;
            uStack_10 = 0;
            uStack_e = 0;
            uStack_228 = 0;
            uStack_f = 0;
            pfVar6 = (float *)FUN_10076030();
            fStack_638 = *pfVar6;
            piStack_634 = (int *)pfVar6[1];
            fStack_630 = pfVar6[2];
            iVar3 = FUN_1013a590();
            piStack_628 = (int *)0x0;
            fStack_624 = 0.0;
            uStack_620 = 0;
            afStack_600[0] = 1.0;
            afStack_600[1] = 1.0;
            iStack_5f8 = 0x3f800000;
            afStack_600[iVar3 + -10] = 0.5;
            afStack_600[iVar3] = 0.5;
            FUN_100b82a0(&piStack_628,afStack_600,&fStack_434);
            pfVar6 = (float *)*param_1;
            fStack_61c = fStack_434 - *pfVar6;
            fStack_618 = fStack_430 - pfVar6[1];
            fStack_614 = fStack_42c - pfVar6[2];
            (*(code *)PTR_FUN_104d4da8)();
            fStack_5e8 = (float)param_1[5];
            fStack_5f0 = fStack_61c * fStack_5e8;
            fStack_5ec = fStack_618 * fStack_5e8;
            fStack_5e8 = fStack_5e8 * fStack_614;
            iVar3 = (**(code **)(*param_3 + 0x2c))();
            fStack_63c = *(float *)(iVar3 + 8);
            uVar4 = (**(code **)(*piVar7 + 0x5c))();
            iVar3 = FUN_10132320(fStack_62c,&fStack_434,&fStack_434,afStack_600 + -0x11,&fStack_5f0,
                                 &DAT_1056cff0,uVar4,param_1);
            if (iVar3 == 0) {
              DevWarning("PropBreakableCreateAll: Could not create model %s\n",auStack_428);
            }
            else {
              pfVar6 = (float *)FUN_10076030();
              fStack_5e4 = *pfVar6;
              fStack_5e0 = pfVar6[1];
              fStack_5dc = pfVar6[2];
              FUN_102bc180(afStack_600 + -0x11,auStack_5b4);
              FUN_1013a5e0(auStack_5b4);
              FUN_102bb4f0(auStack_5b4,afStack_600 + -0x11);
              if (*(int **)(iVar3 + 0xbc) != (int *)0x0) {
                (**(code **)(**(int **)(iVar3 + 0xbc) + 0xc0))(auStack_5c0,0);
                (**(code **)(**(int **)(iVar3 + 0xbc) + 0xb8))(aiStack_5c8,&piStack_64c,1);
              }
              FUN_100441f0(afStack_600 + -0x11);
              if ((*(uint *)((int)fStack_62c + 0x70) >> 4 & 1) != 0) {
                FUN_100150a0(0x10);
              }
            }
            iVar12 = iVar12 + 1;
            iVar3 = (**(code **)(*piVar7 + 100))();
          } while (iVar12 < iVar3);
        }
      }
    }
    else {
      fVar11 = 0.0;
      if (0 < aiStack_5c8[0]) {
        piVar7 = (int *)(iStack_5d4 + 0x428);
        do {
          iVar3 = (**(code **)(*DAT_104f31b8 + 8))(piVar7 + -0x107);
          if (iVar3 < 1) {
            Warning("Unable to create non-precached breakmodel %s\n",piVar7 + -0x107);
          }
          else if ((*(int *)(PTR_DAT_104aa844 + 0x14) < 2) ||
                  ((*piVar7 != 1 && (((char)param_5 != '\0' || (*piVar7 != 0)))))) {
            if (((iStack_5d8 != -1) && (iStack_5d8 < DAT_1051a608)) ||
               ((param_3 != (int *)0xffffffff && ((int)param_3 <= (int)fVar11)))) break;
            FUN_102be860(param_1[1],*param_1,auStack_5b4);
            FUN_101562b0();
            iVar3 = (**(code **)(*DAT_104f31b8 + 4))(iVar3);
            if (iVar3 != 0) {
              uVar10 = 0;
              uVar4 = (**(code **)(*DAT_104f31b8 + 0x70))(iVar3,0);
              FUN_10155cc0(uVar4,uVar10);
            }
            fVar13 = fStack_614;
            DAT_1051a608 = DAT_1051a608 + 1;
            fStack_624 = DAT_1056cff8;
            puVar1 = (undefined4 *)param_1[1];
            fStack_62c = DAT_1056cff0;
            piStack_628 = DAT_1056cff4;
            uStack_620 = *puVar1;
            fStack_61c = (float)puVar1[1];
            fStack_618 = (float)puVar1[2];
            if ((fStack_614 == 0.0) || ((char)piVar7[-0x87] == '\0')) {
              iVar3 = FUN_10026340(aiStack_4c8,"placementOrigin");
              fStack_63c = fStack_610;
              fStack_638 = fStack_60c;
              piStack_634 = piStack_608;
              if (0 < iVar3 + 1) {
                FUN_1000c2b0(aiStack_4c8,iVar3,auStack_588);
                FUN_102bb740(auStack_588,3,&fStack_63c);
                fStack_63c = fStack_63c - fStack_610;
                fStack_638 = fStack_638 - fStack_60c;
                piStack_634 = (int *)((float)piStack_634 - (float)piStack_608);
              }
              fStack_5e8 = (float)piVar7[-0x10a] - fStack_63c;
              fStack_5e4 = (float)piVar7[-0x109] - fStack_638;
              fStack_5e0 = (float)piVar7[-0x108] - (float)piStack_634;
              FUN_102bb5a0(&fStack_5e8,auStack_5b8,&fStack_62c);
            }
            else if (*(char *)((int)piVar7 + -3) == '\0') {
              iVar3 = FUN_10026340(aiStack_4c8,piVar7 + -0x87);
              if (0 < iVar3 + 1) {
                (**(code **)(*(int *)((int)fVar13 + 4) + 0x94))(iVar3 + 1,auStack_5b8);
                FUN_102bb4f0(auStack_5b8,&uStack_620);
              }
            }
            else {
              iVar3 = FUN_10032a40(piVar7 + -0x87);
              if (-1 < iVar3) {
                FUN_10036a90(iVar3,&fStack_62c,&uStack_620);
                FUN_102be860(&uStack_620,&fStack_62c,auStack_5b8);
              }
            }
            pfVar6 = (float *)param_1[2];
            fStack_604 = *pfVar6;
            afStack_600[0] = pfVar6[1];
            afStack_600[1] = pfVar6[2];
            if (piStack_4 != (int *)0x0) {
              (**(code **)(*piStack_4 + 0xd8))(&fStack_62c,&fStack_604);
            }
            fVar13 = fStack_630;
            iVar3 = iStack_5f8;
            if (*(int *)(aiStack_4c8[0] + 0xe0) < iStack_5f8) {
              iVar3 = 0;
            }
            piVar5 = (int *)FUN_10132320(fStack_630,piVar7 + -0x10a,&fStack_62c,&uStack_620,
                                         &fStack_604,param_1[3],iVar3,param_1);
            if (piVar5 != (int *)0x0) {
              if ((fVar13 != 0.0) && ((*(uint *)((int)fVar13 + 0x70) >> 4 & 1) != 0)) {
                FUN_100150a0(0x10);
              }
              if ((float)piVar7[-3] != 0.0) {
                pfVar6 = (float *)*param_1;
                fVar11 = fStack_62c - *pfVar6;
                fVar13 = (float)piStack_628 - pfVar6[1];
                fStack_640 = fStack_624 - pfVar6[2];
                cVar2 = FUN_10022970(&DAT_1056cff0);
                if (cVar2 != '\0') {
                  piVar9 = aiStack_5c8 + 1;
                  (**(code **)(*piVar5 + 0x10c))(piVar9,pfVar6);
                  pfVar6 = (float *)FUN_1000cc00(piVar9,pfVar6);
                  fVar11 = *pfVar6;
                  fVar13 = pfVar6[1];
                  fStack_640 = pfVar6[2];
                }
                (*(code *)PTR_FUN_104d4da8)();
                fStack_5ec = (float)piVar7[-3];
                fStack_5f4 = fVar11 * fStack_5ec;
                fStack_5f0 = fVar13 * fStack_5ec;
                fStack_5ec = fStack_5ec * fStack_640;
                FUN_10015c20(&fStack_5f4);
              }
              if ((*(char *)((int)piVar7 + -2) != '\0') && ((int *)piVar5[0x2f] != (int *)0x0)) {
                (**(code **)(*(int *)piVar5[0x2f] + 0x3c))(0);
              }
            }
            FUN_1003beb0();
          }
          fVar11 = (float)((int)fVar11 + 1);
          piVar7 = piVar7 + 0x10b;
        } while ((int)fVar11 < aiStack_5c8[0]);
      }
    }
    FUN_101499e0();
    FUN_10245e20();
    if (iStack_500 != 0) {
      FUN_100012f0(iStack_500);
    }
    FUN_101276f0();
    FUN_10127b30();
    FUN_101499e0();
    FUN_101499e0();
    FUN_101499e0();
  }
  return;
}



void __thiscall FUN_1013c350(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 != (undefined4 *)0x0) {
    piVar2 = (int *)(**(code **)*param_2)();
    iVar3 = (**(code **)(*piVar2 + 0x1c))();
    if (iVar3 != 0) {
      (**(code **)(*param_1 + 0x14))(iVar3);
      cVar1 = FUN_10248c10();
      if (cVar1 != '\0') {
        uVar4 = (**(code **)(*param_1 + 0xc))();
        FUN_10248df0(uVar4);
      }
    }
  }
  return;
}



void __thiscall FUN_1013c3a0(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (param_2 != 0) {
    FUN_100cd490(param_2);
    fVar3 = (float10)FUN_100cd2f0();
    fVar4 = (float10)FUN_10040790();
    FUN_100cd410((float)(fVar4 * (float10)(float)fVar3));
    cVar1 = FUN_10248c10();
    if (cVar1 != '\0') {
      uVar2 = (**(code **)(*param_1 + 0xc))();
      FUN_10248df0(uVar2);
    }
  }
  return;
}



undefined4 FUN_1013c430(int *param_1)

{
  char cVar1;
  
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x3c))();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



undefined1 __thiscall FUN_1013c450(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  float10 extraout_ST0;
  
  cVar1 = FUN_100cd360(param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_102c7c20("scale",0x3b03126f);
  *(float *)(param_1 + 0xc) = (float)extraout_ST0;
  return 1;
}



void __thiscall FUN_1013c490(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_2 != 0) {
    piVar2 = (int *)FUN_100cd490(param_2);
    piVar3 = (int *)FUN_100579a0();
    if (piVar3 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar3 + 0x128))();
      iVar5 = (**(code **)(*piVar2 + 0x128))();
      if (iVar5 == iVar4) {
        uVar6 = 0x3f800000;
      }
      else {
        uVar6 = 0;
      }
      FUN_100cd410(uVar6);
      cVar1 = FUN_10248c10();
      if (cVar1 != '\0') {
        uVar6 = (**(code **)(*param_1 + 0xc))();
        FUN_10248df0(uVar6);
      }
    }
  }
  return;
}



undefined1 __thiscall FUN_1013c500(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  float10 extraout_ST0;
  
  cVar1 = FUN_100cd360(param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_102c7c20("scale",0x40000000);
  *(float *)(param_1 + 0xc) = (float)extraout_ST0;
  return 1;
}



undefined1 __thiscall FUN_1013c540(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  float10 extraout_ST0;
  
  cVar1 = FUN_100cd360(param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_102c7c20("scale",0x3ba3d70a);
  *(float *)(param_1 + 0xc) = (float)extraout_ST0;
  return 1;
}



bool FUN_1013c580(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_100cd360(param_1,param_2);
  if (cVar1 == '\0') {
    return false;
  }
  cVar1 = FUN_100cd5f0(param_1,param_2,"scale",0x3f800000);
  return cVar1 != '\0';
}



undefined4 __thiscall FUN_1013c5c0(uint param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_4;
  
  iVar4 = (int)&uStack_4 + 3;
  uStack_4 = param_1 & 0xffffff;
  uVar2 = (**(code **)(*param_2 + 0x2c))("$basetexture",iVar4,1);
  *(undefined4 *)(param_1 + 4) = uVar2;
  if ((char)((uint)iVar4 >> 0x18) != '\0') {
    piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x134))
                              ("decals/bloodstain_hand","Decal textures",1);
    *(int **)(param_1 + 0x24) = piVar3;
    if (piVar3 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar3 + 0x3c))();
      if (cVar1 == '\0') {
        (**(code **)(**(int **)(param_1 + 0x24) + 0x28))();
        return 1;
      }
    }
  }
  return 0;
}



void __thiscall FUN_1013c640(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  float10 fVar7;
  
  if (param_2 != 0) {
    piVar2 = (int *)FUN_100cd490(param_2);
    piVar3 = (int *)FUN_100579a0();
    if (piVar3 != (int *)0x0) {
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x10c))();
      pfVar5 = (float *)(**(code **)(*piVar2 + 0x10c))();
      fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                 ((pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
                                  (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
                                  (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4));
      FUN_100cd410((float)(fVar7 * (float10)(float)param_1[3]));
      cVar1 = FUN_10248c10();
      if (cVar1 != '\0') {
        uVar6 = (**(code **)(*param_1 + 0xc))();
        FUN_10248df0(uVar6);
      }
    }
  }
  return;
}



void __thiscall FUN_1013c730(int *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 uVar12;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (param_2 != 0) {
    piVar8 = (int *)FUN_100cd490(param_2);
    piVar9 = (int *)FUN_100579a0();
    if (piVar9 != (int *)0x0) {
      pfVar10 = (float *)(**(code **)(*piVar9 + 0x10c))();
      pfVar11 = (float *)(**(code **)(*piVar8 + 0x10c))();
      fVar1 = *pfVar11;
      fVar2 = *pfVar10;
      fVar3 = pfVar11[1];
      fVar4 = pfVar10[1];
      fVar5 = pfVar11[2];
      fVar6 = pfVar10[2];
      (*(code *)PTR_FUN_104d4da8)();
      uVar12 = (**(code **)(*piVar9 + 0x2c))(&fStack_c);
      FUN_102bbcf0(uVar12);
      FUN_100cd410((fStack_8 * (fVar3 - fVar4) +
                   fStack_c * (fVar1 - fVar2) + fStack_4 * (fVar5 - fVar6)) * (float)param_1[3]);
      cVar7 = FUN_10248c10();
      if (cVar7 != '\0') {
        uVar12 = (**(code **)(*param_1 + 0xc))();
        FUN_10248df0(uVar12);
      }
    }
  }
  return;
}



void __fastcall FUN_1013c840(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  iVar2 = FUN_100579a0();
  if (iVar2 != 0) {
    fVar4 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               (*(float *)(iVar2 + 0x108) * *(float *)(iVar2 + 0x108) +
                                *(float *)(iVar2 + 0x10c) * *(float *)(iVar2 + 0x10c) +
                                *(float *)(iVar2 + 0x110) * *(float *)(iVar2 + 0x110));
    FUN_100cd410((float)(fVar4 * (float10)(float)param_1[3]));
    cVar1 = FUN_10248c10();
    if (cVar1 != '\0') {
      uVar3 = (**(code **)(*param_1 + 0xc))();
      FUN_10248df0(uVar3);
    }
  }
  return;
}



undefined4 __thiscall FUN_1013c8e0(undefined4 param_1,byte param_2)

{
  FUN_100cd350();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_1013c900(int *param_1)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 uVar5;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar3 = (int *)FUN_100579a0();
  if (piVar3 != (int *)0x0) {
    fVar1 = (float)param_1[3];
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x10c))();
    fStack_c = *pfVar4 * fVar1;
    fStack_8 = pfVar4[1] * fVar1;
    fStack_4 = fVar1 * pfVar4[2];
    (**(code **)(*(int *)param_1[1] + 0x30))(&fStack_c,3);
    cVar2 = FUN_10248c10();
    if (cVar2 != '\0') {
      uVar5 = (**(code **)(*param_1 + 0xc))();
      FUN_10248df0(uVar5);
    }
  }
  return;
}



void __thiscall FUN_1013c9b0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  if (param_2 != 0) {
    iVar2 = FUN_100cd490(param_2);
    fVar4 = (float10)(*(code *)PTR_FUN_104d4d9c)
                               (*(float *)(iVar2 + 0x108) * *(float *)(iVar2 + 0x108) +
                                *(float *)(iVar2 + 0x10c) * *(float *)(iVar2 + 0x10c) +
                                *(float *)(iVar2 + 0x110) * *(float *)(iVar2 + 0x110));
    (**(code **)(*(int *)param_1[1] + 0xc))((float)fVar4);
    cVar1 = FUN_10248c10();
    if (cVar1 != '\0') {
      uVar3 = (**(code **)(*param_1 + 0xc))();
      FUN_10248df0(uVar3);
    }
  }
  return;
}



void __thiscall FUN_1013ca50(int *param_1,int param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  if (param_2 != 0) {
    iVar3 = FUN_100cd490(param_2);
    fVar1 = *(float *)(iVar3 + 0x154);
    iVar3 = *(int *)param_1[1];
    fVar5 = (float10)FUN_100cd2f0();
    (**(code **)(iVar3 + 0xc))((float)(fVar5 * (float10)fVar1));
    cVar2 = FUN_10248c10();
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(*param_1 + 0xc))();
      FUN_10248df0(uVar4);
    }
  }
  return;
}



undefined2 * __thiscall FUN_1013cae0(int param_1,ushort param_2)

{
  if ((DAT_1051a7b4 & 1) == 0) {
    DAT_1051a7b4 = DAT_1051a7b4 | 1;
    DAT_1051a7ac = 0xffff;
    DAT_1051a7ae = 0xffff;
    DAT_1051a7b0 = 0xffff;
    DAT_1051a7b2 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1051a7ac;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



ushort * __thiscall
FUN_1013cb40(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 4);
  *param_3 = 0xffff;
  *param_4 = 0;
  puVar3 = param_3;
  while (uVar1 != 0xffff) {
    *param_3 = uVar1;
    iVar4 = (uint)uVar1 * 0x10;
    cVar2 = (*(code *)*param_1)(param_2,iVar4 + 8 + param_1[1]);
    if (cVar2 == '\0') {
      *param_4 = 0;
      if ((DAT_1051a7b4 & 1) == 0) {
        DAT_1051a7b4 = DAT_1051a7b4 | 1;
        DAT_1051a7ac = 0xffff;
        DAT_1051a7ae = 0xffff;
        DAT_1051a7b0 = 0xffff;
        DAT_1051a7b2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1051a7ac;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1051a7b4 & 1) == 0) {
        DAT_1051a7b4 = DAT_1051a7b4 | 1;
        DAT_1051a7ac = 0xffff;
        DAT_1051a7ae = 0xffff;
        DAT_1051a7b0 = 0xffff;
        DAT_1051a7b2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1051a7ac;
        uVar1 = DAT_1051a7ac;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_1013cc50(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_1013cae0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_1013cae0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_1013cae0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_1013cae0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_1013cae0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_1013cae0(param_2);
    psVar4 = (short *)FUN_1013cae0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_1013cae0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_1013cae0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_1013cd40(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_1013cae0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_1013cae0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_1013cae0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_1013cae0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_1013cae0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_1013cae0(param_2);
    iVar3 = FUN_1013cae0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_1013cae0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_1013cae0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_1013ce40(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 *puVar2;
  ushort uVar3;
  int iVar4;
  
  uVar3 = *(ushort *)(param_1 + 4);
  if (uVar3 == 0xffff) {
    return 0xffff;
  }
  do {
    iVar4 = (uint)uVar3 * 0x10;
    cVar1 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar4);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)*param_1)(param_1[1] + 8 + iVar4,param_2);
      if (cVar1 == '\0') {
        return uVar3;
      }
      if ((DAT_1051a7b4 & 1) == 0) {
        DAT_1051a7b4 = DAT_1051a7b4 | 1;
        DAT_1051a7ac = 0xffff;
        DAT_1051a7ae = 0xffff;
        DAT_1051a7b0 = 0xffff;
        DAT_1051a7b2 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_1051a7ac;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_1051a7b4 & 1) == 0) {
        DAT_1051a7b4 = DAT_1051a7b4 | 1;
        DAT_1051a7ac = 0xffff;
        DAT_1051a7ae = 0xffff;
        DAT_1051a7b0 = 0xffff;
        DAT_1051a7b2 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_1051a7ac;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_1013cf40(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  short sVar6;
  ushort uVar7;
  uint local_4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    iVar2 = *(int *)(param_1 + 8);
    uVar5 = (0 < iVar2) - 1;
    sVar6 = (short)uVar5;
    uVar3 = uVar5 & 0xffff;
    while (sVar6 != -1) {
      local_4 = uVar5 & 0xffff;
      uVar5 = uVar3 & 0xffff;
      uVar7 = (ushort)uVar3;
      if ((((int)uVar5 < iVar2) && (uVar7 <= uVar1)) &&
         (puVar4 = (ushort *)FUN_1013cae0(local_4), *puVar4 != uVar7)) {
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 0x10) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 0x10 + *(int *)(param_1 + 4)) = uVar7;
        *(ushort *)(param_1 + 0x14) = uVar7;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar7 == uVar1) break;
      iVar2 = *(int *)(param_1 + 8);
      uVar5 = uVar5 + 1;
      if (iVar2 <= (int)(local_4 + 1 & 0xffff)) {
        uVar5 = 0xffff;
      }
      uVar3 = uVar5;
      sVar6 = (short)uVar5;
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



void __thiscall FUN_1013d000(int param_1,uint param_2)

{
  ushort uVar1;
  short *psVar2;
  undefined2 *puVar3;
  ushort *puVar4;
  ushort uVar5;
  uint uVar6;
  short sVar7;
  uint uVar8;
  
  if ((short)param_2 != *(short *)(param_1 + 0x10)) {
    do {
      if ((DAT_1051a7b4 & 1) == 0) {
        DAT_1051a7b4 = DAT_1051a7b4 | 1;
        DAT_1051a7ac = 0xffff;
        DAT_1051a7ae = 0xffff;
        DAT_1051a7b0 = 0xffff;
        DAT_1051a7b2 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_1051a7ac;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1051a7b4 & 1) == 0) {
        DAT_1051a7b4 = DAT_1051a7b4 | 1;
        DAT_1051a7ac = 0xffff;
        DAT_1051a7ae = 0xffff;
        DAT_1051a7b0 = 0xffff;
        DAT_1051a7b2 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_1051a7ac;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1051a7b4 & 1) == 0) {
        DAT_1051a7b4 = DAT_1051a7b4 | 1;
        DAT_1051a7ac = 0xffff;
        DAT_1051a7ae = 0xffff;
        DAT_1051a7b0 = 0xffff;
        DAT_1051a7b2 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_1051a7ac;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_1051a7b4 & 1) == 0) {
        DAT_1051a7b4 = DAT_1051a7b4 | 1;
        DAT_1051a7ac = 0xffff;
        DAT_1051a7ae = 0xffff;
        DAT_1051a7b0 = 0xffff;
        DAT_1051a7b2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1051a7ac;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_1051a7b4 & 1) == 0) {
        DAT_1051a7b4 = DAT_1051a7b4 | 1;
        DAT_1051a7ac = 0xffff;
        DAT_1051a7ae = 0xffff;
        DAT_1051a7b0 = 0xffff;
        DAT_1051a7b2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_1051a7ac;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_1051a7b4 & 1) == 0) {
        DAT_1051a7b4 = DAT_1051a7b4 | 1;
        DAT_1051a7ac = 0xffff;
        DAT_1051a7ae = 0xffff;
        DAT_1051a7b0 = 0xffff;
        DAT_1051a7b2 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_1051a7ac;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_1051a7b4 & 1) == 0) {
          DAT_1051a7b4 = DAT_1051a7b4 | 1;
          DAT_1051a7ac = 0xffff;
          DAT_1051a7ae = 0xffff;
          DAT_1051a7b0 = 0xffff;
          DAT_1051a7b2 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1051a7ac;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_1051a7b4 & 1) == 0) {
          DAT_1051a7b4 = DAT_1051a7b4 | 1;
          DAT_1051a7ac = 0xffff;
          DAT_1051a7ae = 0xffff;
          DAT_1051a7b0 = 0xffff;
          DAT_1051a7b2 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1051a7ac;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_1013d420:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_1051a7b4 & 1) == 0) {
            DAT_1051a7b4 = DAT_1051a7b4 | 1;
            DAT_1051a7ac = 0xffff;
            DAT_1051a7ae = 0xffff;
            DAT_1051a7b0 = 0xffff;
            DAT_1051a7b2 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_1051a7ac;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_1051a7b4 & 1) == 0) {
            DAT_1051a7b4 = DAT_1051a7b4 | 1;
            DAT_1051a7ac = 0xffff;
            DAT_1051a7ae = 0xffff;
            DAT_1051a7b0 = 0xffff;
            DAT_1051a7b2 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_1051a7ac;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_1013cc50(uVar8);
            if ((DAT_1051a7b4 & 1) == 0) {
              DAT_1051a7b4 = DAT_1051a7b4 | 1;
              DAT_1051a7ac = 0xffff;
              DAT_1051a7ae = 0xffff;
              DAT_1051a7b0 = 0xffff;
              DAT_1051a7b2 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1051a7ac;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_1051a7b4 & 1) == 0) {
              DAT_1051a7b4 = DAT_1051a7b4 | 1;
              DAT_1051a7ac = 0xffff;
              DAT_1051a7ae = 0xffff;
              DAT_1051a7b0 = 0xffff;
              DAT_1051a7b2 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_1051a7ac;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_1013cd40(uVar6);
        }
      }
      else {
        if ((DAT_1051a7b4 & 1) == 0) {
          DAT_1051a7b4 = DAT_1051a7b4 | 1;
          DAT_1051a7ac = 0xffff;
          DAT_1051a7ae = 0xffff;
          DAT_1051a7b0 = 0xffff;
          DAT_1051a7b2 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_1051a7ac;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_1051a7b4 & 1) == 0) {
          DAT_1051a7b4 = DAT_1051a7b4 | 1;
          DAT_1051a7ac = 0xffff;
          DAT_1051a7ae = 0xffff;
          DAT_1051a7b0 = 0xffff;
          DAT_1051a7b2 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_1051a7ac;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_1013d420;
        if ((DAT_1051a7b4 & 1) == 0) {
          DAT_1051a7b4 = DAT_1051a7b4 | 1;
          DAT_1051a7ac = 0xffff;
          DAT_1051a7ae = 0xffff;
          DAT_1051a7b0 = 0xffff;
          DAT_1051a7b2 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_1051a7ac;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_1051a7b4 & 1) == 0) {
          DAT_1051a7b4 = DAT_1051a7b4 | 1;
          DAT_1051a7ac = 0xffff;
          DAT_1051a7ae = 0xffff;
          DAT_1051a7b0 = 0xffff;
          DAT_1051a7b2 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_1051a7ac;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_1013cd40(uVar8);
          if ((DAT_1051a7b4 & 1) == 0) {
            DAT_1051a7b4 = DAT_1051a7b4 | 1;
            DAT_1051a7ac = 0xffff;
            DAT_1051a7ae = 0xffff;
            DAT_1051a7b0 = 0xffff;
            DAT_1051a7b2 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1051a7ac;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_1051a7b4 & 1) == 0) {
            DAT_1051a7b4 = DAT_1051a7b4 | 1;
            DAT_1051a7ac = 0xffff;
            DAT_1051a7ae = 0xffff;
            DAT_1051a7b0 = 0xffff;
            DAT_1051a7b2 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_1051a7ac;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_1013cc50(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __fastcall FUN_1013d5e0(int param_1)

{
  FUN_1013cf40();
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined2 *)(param_1 + 0x16) = 0xffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



void __thiscall FUN_1013d640(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_1013d000(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_1013d000(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_1013d000(param_2);
  return;
}



void __fastcall FUN_1013d6b0(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x2c))();
  }
  uVar1 = *(ushort *)(param_1 + 0x1a);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = (uVar3 & 0xffff) * 0x10;
      if (*(int *)(iVar2 + 0xc + *(int *)(param_1 + 0xc)) != 0) {
        (**(code **)(**(int **)(iVar2 + *(int *)(param_1 + 0xc) + 0xc) + 0x2c))();
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)(uint)uVar1);
  }
  FUN_1013cf40();
  return;
}



undefined4 * __thiscall FUN_1013d760(undefined4 *param_1,byte param_2)

{
  FUN_1013d5e0();
  *param_1 = IMaterialProxy::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_1013d790(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1013cb40(param_2,&local_4,&param_2);
  uVar3 = FUN_10128e10();
  FUN_1013d640((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



void __thiscall FUN_1013d800(int *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 auStack_29c [2];
  undefined1 auStack_29a [22];
  undefined1 local_284 [104];
  int aiStack_21c [5];
  undefined1 auStack_208 [520];
  
  if (param_2 < 1) {
    return;
  }
  if (*(int *)(PTR_DAT_104aa844 + 0x14) < param_2) {
    return;
  }
  if (param_1[1] == 0) {
    return;
  }
  (**(code **)(*DAT_104f319c + 0x20))(param_2,local_284);
  if (aiStack_21c[0] == 0) {
    return;
  }
  uVar2 = FUN_1013ce40(auStack_29c + -8);
  if ((uVar2 & 0xffff) == 0xffff) {
    FUN_102c5740(aiStack_21c,4,auStack_29c,0x10);
    FUN_102c5470(auStack_208,0x200,"temp/%s",auStack_29c);
    piVar3 = (int *)(**(code **)(*DAT_10562cc8 + 0x134))(auStack_208,"Decal textures",0);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x28))();
    }
    FUN_1013d790(auStack_29c + -8);
  }
  else {
    piVar3 = *(int **)((uVar2 & 0xffff) * 0x10 + 0xc + param_1[3]);
  }
  if ((piVar3 != (int *)0x0) || (piVar3 = (int *)param_1[9], piVar3 != (int *)0x0)) {
    (**(code **)(*(int *)param_1[1] + 0x38))(piVar3);
  }
  cVar1 = FUN_10248c10();
  if (cVar1 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0xc))();
    FUN_10248df0(uVar4);
  }
  return;
}



undefined4 __thiscall FUN_1013d940(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char unaff_BL;
  char cVar4;
  undefined4 uStack_10;
  
  uVar1 = param_3;
  uStack_10 = "TextureVar";
  iVar2 = FUN_102c87e0();
  if (iVar2 == 0) {
    return 0;
  }
  uStack_10 = (char *)0x0;
  uVar3 = (**(code **)(*param_2 + 0x2c))(iVar2,&param_3);
  *(undefined4 *)(param_1 + 4) = uVar3;
  if (unaff_BL != '\0') {
    iVar2 = FUN_102c87e0("TextureFrameNumVar",&DAT_10372001);
    if (iVar2 != 0) {
      cVar4 = '\0';
      uVar3 = (**(code **)(*param_2 + 0x2c))(iVar2,(int)register0x00000010 + -4);
      *(undefined4 *)(param_1 + 8) = uVar3;
      if ((char)uStack_10 != '\0') {
        uVar3 = (**(code **)(*param_2 + 0x2c))("$lighting",&uStack_10,0);
        *(undefined4 *)(param_1 + 0xc) = uVar3;
        if (cVar4 != '\0') {
          FUN_100cd5f0(param_2,uVar1,"PupilCloseRate",0x3dcccccd);
          FUN_100cd5f0(param_2,uVar1,"PupilOpenRate",0x3cf5c28f);
          return 1;
        }
        Warning(
               "Materials using the pupil proxy must have a field called $lighting which has a value of 0.5!\n"
               );
      }
    }
  }
  return 0;
}



void __thiscall FUN_1013da30(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float unaff_EBX;
  float unaff_EDI;
  float10 fVar5;
  float fVar6;
  undefined1 *puVar7;
  int aiStack_28 [3];
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  float fStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  if (param_2 == (int *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x1c) & 0xf) != 3) {
    return;
  }
  piVar1 = (int *)(**(code **)**(undefined4 **)(param_1 + 4))();
  iVar2 = (**(code **)(*piVar1 + 0x14))();
  aiStack_28[0] = iVar2;
  FUN_10046000(&uStack_18,0,0);
  puVar7 = auStack_c;
  (**(code **)(*param_2 + 0x230))();
  (**(code **)(*DAT_104f319c + 0x108))(auStack_10,auStack_1c,0,aiStack_28,0);
  fStack_14 = ((float)puVar7 * 0.299 + unaff_EBX * 0.587 + unaff_EDI * 0.114) * 0.5;
  if (fStack_14 <= 1.0) {
    if (fStack_14 < 0.0) {
      fStack_14 = 0.0;
    }
  }
  else {
    fStack_14 = 1.0;
  }
  fVar5 = (float10)(**(code **)(**(int **)(param_1 + 0xc) + 0x6c))();
  fVar6 = (float)fVar5;
  if ((float10)fStack_14 <= fVar5) {
    fVar5 = (float10)FUN_100cd2f0();
    fVar5 = (float10)fVar6 - fVar5 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10);
    if ((float10)fStack_14 < fVar5) {
      fStack_14 = (float)fVar5;
    }
  }
  else {
    fVar5 = (float10)FUN_100cd2f0();
    fVar5 = fVar5 * (float10)*(float *)(PTR_DAT_104aa844 + 0x10) + (float10)fVar6;
    if (fVar5 < (float10)fStack_14) {
      fStack_14 = (float)fVar5;
    }
  }
  uVar3 = FUN_10323720();
  uVar4 = iVar2 - 1;
  if ((int)uVar3 <= (int)uVar4) {
    uVar4 = uVar3 & ((int)uVar3 < 0) - 1;
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x10))(uVar4);
  (**(code **)(**(int **)(param_1 + 0xc) + 0xc))(uStack_18);
  return;
}



undefined4 __thiscall FUN_1013dbf0(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + 0x1c + param_2 * 0x18);
}



void __thiscall FUN_1013dc00(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    piVar2 = (int *)(param_1 + 0x250);
    do {
      cVar1 = FUN_101443d0((int *)(param_1 + 4),in_stack_00000014,iVar3);
      if (cVar1 != '\0') {
        *(undefined1 *)(in_stack_00000010 + *piVar2) = 1;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < *(int *)(param_1 + 4));
  }
  return;
}



int __fastcall FUN_1013dc50(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x1c) + 0xc0))(param_1 + 0x2dc,0);
  return param_1 + 0x2dc;
}



void __fastcall FUN_1013dcb0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(PTR_DAT_104aa844 + 0xc);
  *(undefined4 *)(param_1 + 0x300) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  *(undefined4 *)(param_1 + 0x304) = *puVar1;
  return;
}



undefined ** FUN_1013dcd0(void)

{
  return &PTR_LAB_104b1a54;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1013dce0(void)

{
  if ((_DAT_1051aa44 & 1) == 0) {
    _DAT_1051aa44 = _DAT_1051aa44 | 1;
    FUN_100c78d0(&DAT_1051a828,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1051a864,"baseclass",0,0,PTR_DAT_104a5024,&LAB_100c7870);
    FUN_100c7690(&DAT_1051a8a0,"m_ragAngles[0]",0x8f8,0xc,0,FUN_100c77e0);
    FUN_100c7780(&DAT_1051a8dc,0x18,0xc,"m_ragAngles",0);
    FUN_100c7690(&DAT_1051a918,"m_ragPos[0]",0x7d8,0xc,0,FUN_100c77e0);
    FUN_100c7780(&DAT_1051a954,0x18,0xc,"m_ragPos",0);
    FUN_10144f20(&DAT_1051a990,"m_hUnragdoll",0xad4,4,FUN_10145000);
    FUN_100c7640(&DAT_1051a9cc,"m_flBlendWeight",0xad8,4,0,FUN_100c77d0);
    FUN_100c78d0(&DAT_1051aa08,"m_nOverlaySequence",0xae0,4,0,0);
  }
  FUN_100c7610(&DAT_1051a864,8,"DT_Ragdoll");
  return 1;
}



void __thiscall FUN_1013de10(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  float10 fVar2;
  
  FUN_1003b5d0(param_2);
  (**(code **)(*(int *)(param_1 + 0xa10) + 0x10))(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),1);
  (**(code **)(*(int *)(param_1 + 0xa3c) + 0x10))(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),1);
  uVar1 = (**(code **)(*(int *)(param_1 + 0xa10) + 0x1c))();
  fVar2 = (float10)FUN_10044ab0(uVar1);
  *(float *)(param_1 + 0xadc) = (float)(fVar2 + (float10)*(float *)(PTR_DAT_104aa844 + 0xc));
  return;
}



float10 __fastcall FUN_1013de90(int param_1)

{
  return (float10)*(float *)(param_1 + 0xae4);
}



undefined4 __fastcall FUN_1013dea0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x4f4) < 1) {
    uVar1 = FUN_100339b0();
    return uVar1;
  }
  return 0;
}



void __fastcall FUN_1013dec0(int param_1)

{
  FUN_1009f370(param_1,*(undefined4 *)(param_1 + 0x548),*(undefined4 *)(param_1 + 0x54c),
               *(undefined4 *)(param_1 + 0x550));
  return;
}



undefined ** FUN_1013def0(void)

{
  return &PTR_LAB_104b1a6c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1013df00(void)

{
  if ((_DAT_1051abb0 & 1) == 0) {
    _DAT_1051abb0 = _DAT_1051abb0 | 1;
    FUN_100c78d0(&DAT_1051aa48,"should_never_see_this",0,4,0,0);
    FUN_100c7730(&DAT_1051aa84,"baseclass",0,0,PTR_DAT_104b1a4c,&LAB_100c7870);
    FUN_100c78d0(&DAT_1051aac0,"m_boneIndexAttached",0xb10,4,0,0);
    FUN_100c78d0(&DAT_1051aafc,"m_ragdollAttachedObjectIndex",0xb0c,4,0,0);
    FUN_100c7690(&DAT_1051ab38,"m_attachmentPointBoneSpace",0xae8,0xc,0,FUN_100c77e0);
    FUN_100c7690(&DAT_1051ab74,"m_attachmentPointRagdollSpace",0xb00,0xc,0,FUN_100c77e0);
  }
  FUN_100c7610(&DAT_1051aa84,5,"DT_Ragdoll_Attached");
  return 1;
}



undefined4 * __thiscall FUN_1013dfe0(undefined4 *param_1,byte param_2)

{
  *param_1 = IRagdoll::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1013e000(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar6;
  float *pfVar7;
  float local_18;
  float fStack_14;
  float fStack_10;
  undefined1 local_c [12];
  
  iVar1 = *DAT_104f31b8;
  pfVar7 = &local_18;
  uVar5 = (**(code **)(*(int *)(param_2 + 4) + 0x28))(local_c,pfVar7);
  (**(code **)(iVar1 + 0x18))(uVar5);
  fVar2 = ((float)pfVar7 - local_18) * 0.5;
  fVar3 = (unaff_EDI - fStack_14) * 0.5;
  fVar4 = (unaff_ESI - fStack_10) * 0.5;
  fVar6 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
  *(float *)(param_1 + 0x2e8) = (float)fVar6;
  fVar6 = -fVar6;
  *(float *)(param_1 + 0x2c4) = (float)fVar6;
  *(float *)(param_1 + 0x2c8) = (float)fVar6;
  *(float *)(param_1 + 0x2cc) = (float)fVar6;
  *(undefined4 *)(param_1 + 0x2d0) = *(undefined4 *)(param_1 + 0x2e8);
  *(undefined4 *)(param_1 + 0x2d4) = *(undefined4 *)(param_1 + 0x2e8);
  *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(param_1 + 0x2e8);
  return;
}



void __fastcall FUN_1013e0c0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  *param_1 = CRagdoll::vftable;
  if (0 < (int)param_1[1]) {
    piVar2 = param_1 + 7;
    iVar3 = 0;
    do {
      piVar1 = (int *)*piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*(int *)PTR_DAT_104b086c + 0xc))(piVar1);
        (**(code **)(*piVar1 + 0x30))(0);
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 6;
    } while (iVar3 < (int)param_1[1]);
  }
  FUN_10143b30(param_1 + 1);
  *param_1 = IRagdoll::vftable;
  return;
}



void __thiscall FUN_1013e130(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0x2c4);
  param_2[1] = *(undefined4 *)(param_1 + 0x2c8);
  param_2[2] = *(undefined4 *)(param_1 + 0x2cc);
  *param_3 = *(undefined4 *)(param_1 + 0x2d0);
  param_3[1] = *(undefined4 *)(param_1 + 0x2d4);
  param_3[2] = *(undefined4 *)(param_1 + 0x2d8);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1013e170(int *param_1)

{
  code *pcVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  float fStack_c;
  
  if ((char)param_1[0xbc] == '\0') {
    fVar5 = *(float *)(PTR_DAT_104aa844 + 0xc) - (float)param_1[0xc1];
    if (fVar5 <= 10.0) {
      if (fVar5 < 1.0) {
        fVar5 = 1.0;
      }
    }
    else {
      fVar5 = 10.0;
    }
    pfVar2 = (float *)(**(code **)(*param_1 + 8))();
    iVar4 = 0;
    fStack_c = *pfVar2 - (float)param_1[0xbd];
    do {
      if (fVar5 < ABS((&fStack_c)[iVar4])) {
        pcVar1 = *(code **)(*param_1 + 8);
        param_1[0xc0] = *(int *)(PTR_DAT_104aa844 + 0xc);
        piVar3 = (int *)(*pcVar1)();
        param_1[0xbd] = *piVar3;
        param_1[0xbe] = piVar3[1];
        param_1[0xbf] = piVar3[2];
        return;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
    iVar4 = 0;
    fVar5 = *(float *)(PTR_DAT_104aa844 + 0xc) - (float)param_1[0xc0];
    if ((_DAT_1051ac04 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar4 * 0x10 + 0x2c + DAT_1051ac0c) <= fVar5) {
      iVar4 = 0;
      if (0 < param_1[1]) {
        piVar3 = param_1 + 7;
        do {
          if (*piVar3 != 0) {
            FUN_10130210(*piVar3);
            (**(code **)(*(int *)*piVar3 + 100))();
          }
          iVar4 = iVar4 + 1;
          piVar3 = piVar3 + 6;
        } while (iVar4 < param_1[1]);
      }
      return;
    }
  }
  return;
}



void __fastcall FUN_1013e2a0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  uStack_40 = 0;
  uStack_44 = 1;
  pcVar4 = "Other textures";
  uStack_44 = (**(code **)(*DAT_10562cc8 + 0x11c))
                        ("shadertest/wireframevertexcolor","Other textures");
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    puVar2 = (undefined4 *)(param_1 + 0x1c);
    do {
      (**(code **)(*(int *)*puVar2 + 0xc4))(&uStack_40);
      uVar1 = (**(code **)(*(int *)*puVar2 + 0x128))();
      (**(code **)(*DAT_104f319c + 0x120))(uVar1,pcVar4,&uStack_44,&DAT_104b1ab4);
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 6;
    } while (iVar3 < *(int *)(param_1 + 4));
  }
  return;
}



undefined4 __fastcall FUN_1013e330(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  uVar1 = FUN_1003c1c0();
  if (*(int *)(param_1 + 0xa70) == 0) {
    iVar3 = *DAT_104f31b8;
    uVar2 = FUN_100408f0();
    iVar3 = (**(code **)(iVar3 + 0x10))(uVar2);
    if (iVar3 == 0) {
      iVar3 = *DAT_104f31b8;
      uVar2 = FUN_100408f0();
      uVar2 = (**(code **)(iVar3 + 4))(uVar2);
      pcVar4 = (char *)(**(code **)(iVar3 + 0xc))(uVar2);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "<null>";
      }
      Msg("*** ERROR: C_ServerRagdoll::InitModel: %s missing vcollide data ***\n",pcVar4);
      *(undefined4 *)(param_1 + 0xa70) = 0;
    }
    else {
      uVar2 = FUN_10143bc0(param_1 + 0xa74,uVar1,iVar3);
      *(undefined4 *)(param_1 + 0xa70) = uVar2;
    }
    FUN_10041840(*(undefined4 *)(param_1 + 0xa70));
    FUN_10041840(*(undefined4 *)(param_1 + 0xa70));
  }
  return uVar1;
}



void __fastcall FUN_1013e400(int param_1)

{
  float10 fVar1;
  
  FUN_10031a30();
  fVar1 = (float10)FUN_102be1e0(*(undefined4 *)(param_1 + 0xad8),*(undefined4 *)(param_1 + 0xadc),
                                *(float *)(PTR_DAT_104aa844 + 0x10) * 5.0);
  *(float *)(param_1 + 0xadc) = (float)fVar1;
  return;
}



void __thiscall
FUN_1013e440(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  
  FUN_1002fa50(param_2,param_3,param_4,param_5,param_6,param_7);
  if (-1 < *(int *)(param_1 + 0xae0)) {
    iVar1 = *(int *)(param_1 + 0xae0);
    iVar2 = FUN_10154bc0();
    if (iVar1 < iVar2) {
      FUN_1002eed0(param_2,*(undefined4 *)(param_1 + 0x4f0),param_3,param_4,iVar1,
                   *(undefined4 *)(param_1 + 0x740),param_5,param_7,*(undefined4 *)(param_1 + 0xadc)
                   ,param_6);
    }
  }
  return;
}



int __thiscall FUN_1013e4d0(int *param_1,int param_2)

{
  param_2 = param_2 + (uint)*(ushort *)((int)param_1 + 6);
  if ((int)(uint)*(ushort *)(param_1 + 1) <= param_2) {
    param_2 = param_2 - (uint)*(ushort *)(param_1 + 1);
  }
  return *param_1 + param_2 * 0xc;
}



void __fastcall FUN_1013e4f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      iVar2 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
      if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar2) {
        iVar2 = iVar2 - (uint)*(ushort *)(param_1 + 0xc);
      }
      iVar1 = *(int *)(param_1 + 8) + iVar2 * 0xc;
      FUN_100012f0(*(undefined4 *)(*(int *)(param_1 + 8) + 8 + iVar2 * 0xc));
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  return;
}



undefined4 __thiscall FUN_1013e550(undefined4 param_1,byte param_2)

{
  FUN_1013e0c0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_1013e570(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_36 [54];
  
  uVar3 = FUN_100408f0();
  uVar3 = (**(code **)(*DAT_104f31b8 + 0x10))(uVar3);
  piVar1 = (int *)(param_1 + 4);
  FUN_10144870(piVar1,auStack_36 + -6,DAT_10519494);
  FUN_10016500(0);
  puVar6 = (undefined4 *)(param_1 + 0x1c);
  FUN_10016500(*puVar6);
  FUN_10016c60(1);
  FUN_10143a90(piVar1,param_5,param_6,param_8);
  uVar4 = FUN_100408f0(1);
  FUN_10144320(piVar1,uVar3,uVar4);
  *(undefined4 *)(param_1 + 0x300) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  *(undefined4 *)(param_1 + 0x304) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  *(uint *)(param_2 + 0x15c) = *(uint *)(param_2 + 0x15c) | 0x40000;
  if (*piVar1 != 0) {
    FUN_1013e000(param_2);
    iVar5 = 0;
    if (0 < *piVar1) {
      do {
        iVar2 = *(int *)PTR_DAT_104b086c;
        uVar3 = FUN_100408f0();
        (**(code **)(iVar2 + 8))(*puVar6,uVar3);
        puVar6 = puVar6 + 6;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *piVar1);
    }
  }
  return;
}



void __fastcall FUN_1013e6e0(int *param_1)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  char cVar4;
  float *pfVar5;
  undefined4 uVar6;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(float *)(PTR_DAT_104aa844 + 0xc) != (float)param_1[0xbb]) {
    param_1[0xbb] = *(int *)(PTR_DAT_104aa844 + 0xc);
    piVar1 = param_1 + 1;
    cVar4 = FUN_10143da0(piVar1);
    *(char *)(param_1 + 0xbc) = cVar4;
    if (cVar4 != '\0') {
      pfVar5 = (float *)(**(code **)(*param_1 + 8))();
      fStack_c = *pfVar5;
      fStack_8 = pfVar5[1];
      pfVar2 = (float *)(param_1 + 0xb4);
      pfVar3 = (float *)(param_1 + 0xb1);
      fStack_4 = pfVar5[2];
      FUN_10143c80(piVar1,&fStack_c,pfVar3,pfVar2);
      *pfVar3 = *pfVar3 - fStack_c;
      param_1[0xb2] = (int)((float)param_1[0xb2] - fStack_8);
      param_1[0xb3] = (int)((float)param_1[0xb3] - fStack_4);
      *pfVar2 = *pfVar2 - fStack_c;
      param_1[0xb5] = (int)((float)param_1[0xb5] - fStack_8);
      param_1[0xb6] = (int)((float)param_1[0xb6] - fStack_4);
      FUN_1013e170();
      return;
    }
    pfVar5 = (float *)(**(code **)(*param_1 + 8))();
    fStack_c = *pfVar5;
    fStack_8 = pfVar5[1];
    pfVar2 = (float *)(param_1 + 0xb4);
    pfVar3 = (float *)(param_1 + 0xb1);
    fStack_4 = pfVar5[2];
    FUN_10143c80(piVar1,&fStack_c,pfVar3,pfVar2);
    *pfVar3 = *pfVar3 - fStack_c;
    param_1[0xb2] = (int)((float)param_1[0xb2] - fStack_8);
    param_1[0xb3] = (int)((float)param_1[0xb3] - fStack_4);
    *pfVar2 = *pfVar2 - fStack_c;
    param_1[0xb5] = (int)((float)param_1[0xb5] - fStack_8);
    param_1[0xb6] = (int)((float)param_1[0xb6] - fStack_4);
    cVar4 = (**(code **)(*(int *)param_1[3] + 8))();
    if (cVar4 != '\0') {
      uVar6 = (**(code **)(*(int *)param_1[7] + 0x44))();
      FUN_10144a10(piVar1,uVar6);
    }
    FUN_1013e170();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __fastcall FUN_1013e860(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_48 [4];
  
  uVar1 = FUN_100374d0();
  iVar2 = 0;
  if ((_DAT_104e0d7c & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_104e0d84) == 0) {
    return uVar1;
  }
  iVar2 = *DAT_104f31b8;
  uVar3 = FUN_100408f0();
  iVar2 = (**(code **)(iVar2 + 0x10))();
  uVar4 = (**(code **)(*DAT_10562cc8 + 0x11c))
                    ("shadertest/wireframevertexcolor","Other textures",1,0);
  iVar5 = 0;
  if (*(int *)(param_1 + 0xa70) < 1) {
    return uVar1;
  }
  iVar6 = param_1 + 0x8f8;
  do {
    FUN_102be860(iVar6,iVar6 + -0x120,auStack_48 + 4);
    (**(code **)(*DAT_104f319c + 0x120))
              (*(undefined4 *)(*(int *)(iVar2 + 4) + iVar5 * 4),uVar4,auStack_48 + 4,&DAT_104b1ab8);
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0xc;
  } while (iVar5 < *(int *)(param_1 + 0xa70));
  return uVar3;
}



void __thiscall FUN_1013e970(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)(param_1 + 0x184);
  if ((((*(byte *)(param_1 + 0x1a8) & 0x40) == 0) && (*(char *)(param_1 + 0x1ad) != '\x02')) &&
     (*(char *)(param_1 + 0x1ad) != '\0')) {
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))();
    *param_2 = *puVar3;
    param_2[1] = puVar3[1];
    param_2[2] = puVar3[2];
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 8))();
    *param_3 = *puVar3;
    param_3[1] = puVar3[1];
    param_3[2] = puVar3[2];
    return;
  }
  FUN_100444a0();
  uVar2 = (**(code **)(*piVar1 + 8))(param_2,param_3);
  uVar2 = (**(code **)(*piVar1 + 4))(uVar2);
  FUN_102beea0(param_1 + 0x2b8,uVar2);
  return;
}



void __thiscall
FUN_1013ea10(int param_1,int *param_2,int param_3,int param_4,int param_5,uint param_6)

{
  float fVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *local_bc;
  int *local_b8;
  undefined1 local_b0 [48];
  char local_80 [128];
  
  iVar7 = 0;
  if (param_2 != (int *)0x0) {
    _memset(local_80,0,0x80);
    iVar2 = *param_2;
    iVar6 = *(int *)(iVar2 + 0xa0);
    local_bc = (int *)0x0;
    if (-1 < *(int *)(param_1 + 0xae0)) {
      iVar8 = *(int *)(param_1 + 0xae0);
      iVar5 = FUN_10154bc0();
      if (iVar8 < iVar5) {
        local_bc = (int *)FUN_10155580(iVar8);
      }
    }
    if (0 < *(int *)(param_1 + 0xa70)) {
      local_b8 = (int *)(param_1 + 0xa74);
      iVar8 = param_1 + 0x8f8;
      do {
        iVar5 = *local_b8;
        if ((-1 < iVar5) && ((*(uint *)(iVar5 * 4 + param_2[0xb]) & param_6) != 0)) {
          fVar1 = *(float *)(param_1 + 0xadc);
          iVar3 = *(int *)(param_1 + 0x52c);
          local_80[iVar5] = '\x01';
          if ((fVar1 == 0.0) ||
             ((local_bc == (int *)0x0 ||
              (*(float *)(*(int *)((int)local_bc + 0x9c) + iVar5 * 4 + (int)local_bc) == 0.0)))) {
            FUN_102be860(iVar8,iVar8 + -0x120,iVar5 * 0x30 + iVar3);
          }
          else {
            local_80[iVar5] = '\0';
          }
        }
        local_b8 = local_b8 + 1;
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 0xc;
      } while (iVar7 < *(int *)(param_1 + 0xa70));
    }
    iVar7 = 0;
    if (0 < *(int *)(*param_2 + 0x9c)) {
      iVar8 = 0;
      local_bc = (int *)(iVar6 + iVar2 + 4);
      local_b8 = (int *)param_4;
      do {
        if ((((*(uint *)(param_2[0xb] + iVar7 * 4) & param_6) != 0) && (local_80[iVar7] == '\0')) &&
           (cVar4 = FUN_100287b0(param_2,iVar7,param_1 + 0x528), cVar4 == '\0')) {
          FUN_102bec30(local_b8,param_3,local_b0);
          if (*local_bc == -1) {
            iVar2 = *(int *)(param_1 + 0x52c);
            iVar6 = param_5;
          }
          else {
            iVar2 = *(int *)(param_1 + 0x52c);
            iVar6 = *local_bc * 0x30 + iVar2;
          }
          FUN_102bb940(iVar6,local_b0,iVar2 + iVar8);
        }
        local_b8 = (int *)((int)local_b8 + 0x10);
        local_bc = local_bc + 0x36;
        iVar7 = iVar7 + 1;
        param_3 = param_3 + 0xc;
        iVar8 = iVar8 + 0x30;
      } while (iVar7 < *(int *)(*param_2 + 0x9c));
    }
  }
  return;
}



void __fastcall FUN_1013ec30(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0xad4);
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (iVar3 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar3 != 0)) {
    iVar2 = (**(code **)(*(int *)(iVar3 + 4) + 0x28))();
    if (iVar2 != 0) {
      iVar3 = (**(code **)(*(int *)(iVar3 + 4) + 0x28))();
      iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x28))();
      if (iVar3 == iVar2) {
        FUN_1003a8f0(1,0);
        FUN_10032d00(param_1);
        FUN_10037430();
      }
    }
  }
  FUN_10048200();
  return;
}



void __thiscall FUN_1013ecc0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  FUN_10037c70(param_2);
  uVar1 = *(uint *)(param_1 + 0x164);
  if ((uVar1 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) != uVar1 >> 0xc)) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4);
  }
  if ((bool)*(char *)(param_1 + 0xb10) != (iVar2 != 0)) {
    if (*(char *)(param_1 + 0xb10) != '\0') {
      *(undefined4 *)(param_1 + 0xb0c) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
    }
    *(bool *)(param_1 + 0xb10) = iVar2 != 0;
  }
  return;
}



void __fastcall FUN_1013ed30(undefined4 *param_1)

{
  *param_1 = CRagdoll::vftable;
  param_1[1] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0xbf800000;
  param_1[0xc1] = 0xbf800000;
  param_1[0xbb] = 0xff7fffff;
  return;
}



undefined4 *
FUN_1013ed80(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10001310(0x308);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = CRagdoll::vftable;
    puVar1[1] = 0;
    puVar1[0xbd] = 0;
    puVar1[0xbe] = 0;
    puVar1[0xbf] = 0;
    puVar1[0xc0] = 0xbf800000;
    puVar1[0xc1] = 0xbf800000;
    puVar1[0xbb] = 0xff7fffff;
  }
  FUN_1013e570(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((int)puVar1[1] < 1) {
    Msg("Bad ragdoll for %s\n",*param_2 + 0xc);
    (**(code **)*puVar1)(1);
    return (undefined4 *)0x0;
  }
  return puVar1;
}



void __fastcall FUN_1013ee40(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(PTR_DAT_104aa844 + 0x18) < param_1[5]) {
    param_1[3] = 0;
    return;
  }
  iVar1 = param_1[3];
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    iVar2 = *param_1;
    if ((*(int *)(iVar2 + 4 + iVar1 * 8) != *(int *)(PTR_DAT_104aa844 + 0x18)) &&
       (iVar3 = param_1[3], 0 < iVar3)) {
      *(undefined4 *)(iVar2 + iVar1 * 8) = *(undefined4 *)(iVar2 + -8 + iVar3 * 8);
      *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = *(undefined4 *)(iVar2 + -4 + iVar3 * 8);
      param_1[3] = param_1[3] + -1;
    }
  }
  return;
}



uint FUN_1013eea0(int param_1)

{
  uint uVar1;
  
  FUN_1013ee40();
  uVar1 = DAT_1051ac90;
  do {
    uVar1 = uVar1 - 1;
    if ((int)uVar1 < 0) {
      return uVar1 & 0xffffff00;
    }
  } while (*(int *)(DAT_1051ac84 + uVar1 * 8) != param_1);
  return CONCAT31((int3)(uVar1 >> 8),1);
}



void __thiscall FUN_1013eed0(int param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined1 *)(param_1 + 0x1c) = param_3;
  return;
}



void __fastcall FUN_1013eef0(int param_1)

{
  _memcpy(*(void **)(param_1 + 4),*(void **)(param_1 + 0x14),(uint)*(byte *)(param_1 + 0x1d) * 0xc);
  return;
}



void __thiscall FUN_1013ef10(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    FUN_100012f0(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  if (param_2 != *(uint *)(param_1 + 4)) {
    FUN_100012f0(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 8) == 0) {
    *(uint *)(param_1 + 4) = param_2;
    uVar1 = FUN_10001310(-(uint)((int)((ulonglong)param_2 * 0xc >> 0x20) != 0) |
                         (uint)((ulonglong)param_2 * 0xc));
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}



void __thiscall FUN_1013ef80(int param_1,float *param_2,float param_3,int param_4,int param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  
  iVar10 = param_4;
  if (param_4 == param_5) {
    iVar10 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      pfVar6 = *(float **)(param_5 + 8);
      pfVar8 = param_2 + 2;
      do {
        iVar10 = iVar10 + 1;
        pfVar8[-2] = *pfVar6;
        pfVar8[-1] = pfVar6[1];
        *pfVar8 = pfVar6[2];
        pfVar6 = pfVar6 + 3;
        pfVar8 = pfVar8 + 3;
      } while (iVar10 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  else {
    param_4 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar10 = *(int *)(iVar10 + 8);
      iVar1 = *(int *)(param_5 + 8);
      iVar5 = -iVar10;
      iVar9 = (int)param_2 - iVar10;
      iVar7 = iVar1 - (int)param_2;
      pfVar6 = (float *)(iVar10 + 8);
      do {
        if (*(char *)(param_4 + *(int *)(param_1 + 0x20)) == '\0') {
          fVar4 = pfVar6[-1] +
                  (*(float *)((iVar1 - iVar10) + -4 + (int)pfVar6) - pfVar6[-1]) * param_3;
          fVar3 = (*(float *)((iVar1 - iVar10) + (int)pfVar6) - *pfVar6) * param_3 + *pfVar6;
          *param_2 = pfVar6[-2] + (*(float *)(iVar7 + (int)param_2) - pfVar6[-2]) * param_3;
        }
        else {
          fVar2 = 1.0 - param_3;
          fVar4 = *(float *)((int)pfVar6 + iVar1 + iVar5 + -4) * param_3 + pfVar6[-1] * fVar2;
          fVar3 = *(float *)((int)pfVar6 + iVar1 + iVar5) * param_3 + *pfVar6 * fVar2;
          *param_2 = *(float *)((int)pfVar6 + iVar1 + iVar5 + -8) * param_3 +
                     *(float *)((int)pfVar6 + iVar10 + iVar5 + -8) * fVar2;
        }
        param_2[1] = fVar4;
        param_4 = param_4 + 1;
        *(float *)((int)pfVar6 + iVar9) = fVar3;
        pfVar6 = pfVar6 + 3;
        param_2 = param_2 + 3;
      } while (param_4 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  return;
}



void __thiscall FUN_1013f110(int param_1,float *param_2,int *param_3,int *param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int *piVar11;
  float *pfVar12;
  float *pfVar13;
  
  piVar11 = param_4;
  pfVar12 = (float *)*param_4;
  fVar10 = *pfVar12 - *(float *)*param_3;
  if ((0.0001 < ABS((float)param_5 - fVar10)) && (0.0001 < fVar10)) {
    param_4 = (int *)0x0;
    *param_2 = *pfVar12 - (float)param_5;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      fVar10 = 1.0 - (float)param_5 / fVar10;
      iVar4 = *(int *)(*param_3 + 8);
      pfVar5 = *(float **)(*piVar11 + 8);
      pfVar12 = (float *)(iVar4 + 8);
      param_5 = pfVar5;
      do {
        if (*(char *)((int)param_4 + *(int *)(param_1 + 0x20)) == '\0') {
          fVar6 = *(float *)(((int)pfVar5 - iVar4) + -4 + (int)pfVar12);
          pfVar13 = (float *)((int)pfVar12 + (int)param_2[2] + (-8 - iVar4));
          fVar7 = pfVar12[-1];
          fVar8 = *(float *)(((int)pfVar5 - iVar4) + (int)pfVar12);
          fVar9 = *pfVar12;
          fVar2 = pfVar12[-1];
          fVar3 = *pfVar12;
          *pfVar13 = (*param_5 - pfVar12[-2]) * fVar10 + pfVar12[-2];
          pfVar13[1] = fVar2 + (fVar6 - fVar7) * fVar10;
          pfVar13[2] = fVar3 + (fVar8 - fVar9) * fVar10;
        }
        else {
          iVar1 = (int)pfVar12 + (-8 - iVar4);
          fVar2 = 1.0 - fVar10;
          fVar6 = *(float *)(iVar1 + 4 + (int)pfVar5);
          fVar7 = *(float *)(iVar1 + 8 + (int)pfVar5);
          fVar8 = *(float *)(iVar1 + 4 + iVar4);
          fVar9 = *(float *)(iVar1 + 8 + iVar4);
          pfVar13 = (float *)((int)param_2[2] + iVar1);
          *pfVar13 = *(float *)(iVar1 + (int)pfVar5) * fVar10 + *(float *)(iVar1 + iVar4) * fVar2;
          pfVar13[1] = fVar6 * fVar10 + fVar8 * fVar2;
          pfVar13[2] = fVar7 * fVar10 + fVar9 * fVar2;
        }
        param_5 = param_5 + 3;
        param_4 = (int *)((int)param_4 + 1);
        pfVar12 = pfVar12 + 3;
      } while ((int)param_4 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *param_3 = (int)param_2;
    return;
  }
  return;
}



void __thiscall FUN_1013f2b0(int param_1,float param_2,void *param_3,char param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  short sVar4;
  int iVar5;
  void *_Dst;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (param_4 == '\0') {
    FUN_10031ef0(*(ushort *)(param_1 + 0x10) + 1);
    uVar6 = (uint)*(ushort *)(param_1 + 0xc);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    iVar8 = (*(ushort *)(param_1 + 0xe) - 1) + uVar6;
    if ((int)uVar6 <= iVar8) {
      iVar8 = iVar8 - uVar6;
    }
    *(short *)(param_1 + 0xe) = (short)iVar8;
    iVar8 = 1;
    iVar7 = 0;
    if (1 < *(ushort *)(param_1 + 0x10)) {
      do {
        iVar9 = iVar8;
        iVar8 = (uint)*(ushort *)(param_1 + 0xe) + iVar9;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar8) {
          iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 0xc);
        }
        if (*(float *)(*(int *)(param_1 + 8) + iVar8 * 0xc) <= param_2) break;
        iVar8 = (uint)*(ushort *)(param_1 + 0xe) + iVar9;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar8) {
          iVar8 = iVar8 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar7;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar5 = *(int *)(param_1 + 8);
        puVar2 = (undefined4 *)(iVar5 + iVar8 * 0xc);
        puVar3 = (undefined4 *)(iVar5 + iVar7 * 0xc);
        puVar3[2] = puVar2[2];
        puVar3[1] = puVar2[1];
        *puVar3 = *puVar2;
        puVar2[2] = 0;
        puVar2[1] = 0;
        iVar8 = iVar9 + 1;
        iVar7 = iVar9;
      } while (iVar9 + 1 < (int)(uint)*(ushort *)(param_1 + 0x10));
    }
  }
  else {
    sVar4 = *(short *)(param_1 + 0x10);
    while (sVar4 != 0) {
      uVar6 = (uint)*(ushort *)(param_1 + 0xe);
      if (*(ushort *)(param_1 + 0xc) <= uVar6) {
        uVar6 = uVar6 - *(ushort *)(param_1 + 0xc);
      }
      if (*(float *)(*(int *)(param_1 + 8) + uVar6 * 0xc) + 0.0001 <= param_2) break;
      if (*(short *)(param_1 + 0x10) != 0) {
        uVar6 = *(ushort *)(param_1 + 0xe) + 1;
        if (*(ushort *)(param_1 + 0xc) <= uVar6) {
          uVar6 = uVar6 - *(ushort *)(param_1 + 0xc);
        }
        *(short *)(param_1 + 0xe) = (short)uVar6;
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
      }
      sVar4 = *(short *)(param_1 + 0x10);
    }
    FUN_10031ef0(*(ushort *)(param_1 + 0x10) + 1);
    uVar6 = (uint)*(ushort *)(param_1 + 0xc);
    *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
    iVar8 = (*(ushort *)(param_1 + 0xe) - 1) + uVar6;
    if ((int)uVar6 <= iVar8) {
      iVar8 = iVar8 - uVar6;
    }
    *(short *)(param_1 + 0xe) = (short)iVar8;
    iVar7 = 0;
  }
  iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar7;
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
    iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
  }
  uVar6 = (uint)*(byte *)(param_1 + 0x1d);
  pfVar1 = (float *)(*(int *)(param_1 + 8) + iVar7 * 0xc);
  *pfVar1 = param_2;
  FUN_1013ef10(uVar6);
  _Dst = (void *)pfVar1[2];
  if ((_Dst != (void *)0x0) && (uVar6 != 0)) {
    _memcpy(_Dst,param_3,uVar6 * 0xc);
  }
  return;
}



void __thiscall
FUN_1013f460(int param_1,int param_2,float *param_3,float *param_4,float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  
  if ((ABS(*param_3 - *param_4) < 0.001) ||
     (fVar1 = *param_4, (!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1))) {
    iVar12 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      puVar11 = (undefined4 *)(param_2 + 8);
      do {
        puVar10 = (undefined4 *)((int)puVar11 + (int)param_4[2] + (-8 - param_2));
        iVar12 = iVar12 + 1;
        puVar11[-2] = *puVar10;
        puVar11[-1] = puVar10[1];
        *puVar11 = puVar10[2];
        puVar11 = puVar11 + 3;
      } while (iVar12 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  else {
    if (param_5 - *param_4 < param_6) {
      param_6 = param_5 - *param_4;
    }
    iVar12 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar14 = -8 - param_2;
      fVar1 = (1.0 / (*param_4 - *param_3)) * param_6 + 1.0;
      pfVar13 = (float *)(param_2 + 8);
      while( true ) {
        pfVar9 = (float *)((int)pfVar13 + (int)param_3[2] + iVar14);
        iVar8 = (int)param_4[2] + iVar14;
        fVar2 = *(float *)((int)pfVar13 + iVar8 + 4);
        iVar12 = iVar12 + 1;
        fVar3 = pfVar9[1];
        fVar4 = *(float *)((int)pfVar13 + iVar8 + 8);
        fVar5 = pfVar9[2];
        fVar6 = pfVar9[1];
        fVar7 = pfVar9[2];
        pfVar13[-2] = (*(float *)((int)pfVar13 + (int)param_4[2] + iVar14) - *pfVar9) * fVar1 +
                      *pfVar9;
        pfVar13[-1] = fVar6 + fVar1 * (fVar2 - fVar3);
        *pfVar13 = fVar1 * (fVar4 - fVar5) + fVar7;
        if ((int)(uint)*(byte *)(param_1 + 0x1d) <= iVar12) break;
        pfVar13 = pfVar13 + 3;
      }
      return;
    }
  }
  return;
}



void __fastcall FUN_1013f590(int param_1)

{
  FUN_1013e4f0();
  if (*(int *)(param_1 + 4) != 0) {
    FUN_1013f2b0(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),*(int *)(param_1 + 4),0);
    FUN_1013f2b0(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),*(undefined4 *)(param_1 + 4),0);
    FUN_1013f2b0(*(undefined4 *)(PTR_DAT_104aa844 + 0xc),*(undefined4 *)(param_1 + 4),0);
    _memcpy(*(void **)(param_1 + 0x14),*(void **)(param_1 + 4),(uint)*(byte *)(param_1 + 0x1d) * 0xc
           );
  }
  return;
}



void __thiscall FUN_1013f610(int param_1,int param_2)

{
  undefined4 *puVar1;
  void *_Src;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar2 = ___RTDynamicCast(param_2,0,&IInterpolatedVar::RTTI_Type_Descriptor,
                           &CInterpolatedVarArrayBase<Vector,1>::RTTI_Type_Descriptor,0);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x1d) == *(char *)(param_1 + 0x1d))) {
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar9 = 0;
      iVar4 = 0;
      do {
        iVar6 = *(int *)(param_1 + 0x14);
        iVar3 = *(int *)(iVar2 + 0x14) + iVar9;
        *(undefined4 *)(iVar6 + iVar9) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + iVar9);
        iVar6 = iVar6 + iVar9;
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar3 + 4);
        iVar7 = iVar4 + 1;
        iVar9 = iVar9 + 0xc;
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar3 + 8);
        *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x20)) =
             *(undefined1 *)(iVar4 + *(int *)(iVar2 + 0x20));
        iVar4 = iVar7;
      } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0xe) = 0;
    param_2 = 0;
    if (*(short *)(iVar2 + 0x10) != 0) {
      do {
        FUN_10031ef0(*(ushort *)(param_1 + 0x10) + 1);
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
        iVar4 = (*(ushort *)(param_1 + 0xe) - 1) + (uint)*(ushort *)(param_1 + 0x10);
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar4;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar9 = (uint)*(ushort *)(iVar2 + 0xe) + param_2;
        puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + iVar4 * 0xc);
        if ((int)(uint)*(ushort *)(iVar2 + 0xc) <= iVar9) {
          iVar9 = iVar9 - (uint)*(ushort *)(iVar2 + 0xc);
        }
        uVar8 = (uint)*(byte *)(param_1 + 0x1d);
        _Src = *(void **)(*(int *)(iVar2 + 8) + 8 + iVar9 * 0xc);
        *puVar1 = *(undefined4 *)(*(int *)(iVar2 + 8) + iVar9 * 0xc);
        if (uVar8 == 0) {
          FUN_100012f0(puVar1[2]);
          uVar5 = 0;
          puVar1[1] = 0;
LAB_1013f77b:
          puVar1[2] = uVar5;
        }
        else {
          if (uVar8 != puVar1[1]) {
            FUN_100012f0(puVar1[2]);
            puVar1[2] = 0;
            puVar1[1] = 0;
          }
          if (puVar1[2] == 0) {
            puVar1[1] = uVar8;
            uVar5 = FUN_10001310(uVar8 * 0xc);
            goto LAB_1013f77b;
          }
        }
        if (((void *)puVar1[2] != (void *)0x0) && (uVar8 != 0)) {
          _memcpy((void *)puVar1[2],_Src,uVar8 * 0xc);
        }
        param_2 = param_2 + 1;
      } while (param_2 < (int)(uint)*(ushort *)(iVar2 + 0x10));
    }
  }
  return;
}



undefined4 __fastcall FUN_1013f7c0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



void __thiscall FUN_1013f7d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1013f7e0(int param_1)

{
  _memcpy(*(void **)(param_1 + 0x14),*(void **)(param_1 + 4),(uint)*(byte *)(param_1 + 0x1d) * 0xc);
  *(undefined4 *)(param_1 + 0x18) = _DAT_10515d44;
  return;
}



void __thiscall FUN_1013f810(int param_1,float *param_2,int *param_3,int *param_4,float param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_60;
  float local_5c;
  float local_58;
  undefined4 local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  fVar4 = *(float *)*param_4 - *(float *)*param_3;
  if ((0.0001 < ABS(param_5 - fVar4)) && (0.0001 < fVar4)) {
    iVar9 = 0;
    *param_2 = *(float *)*param_4 - param_5;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar10 = 0;
      do {
        if (*(char *)(*(int *)(param_1 + 0x20) + iVar9) == '\0') {
          iVar1 = *(int *)(*param_4 + 8);
          puVar8 = (undefined4 *)(*(int *)(*param_3 + 8) + iVar10);
          iVar11 = iVar1 + iVar10;
          if (((*(float *)(*(int *)(*param_3 + 8) + iVar10) == *(float *)(iVar1 + iVar10)) &&
              ((float)puVar8[1] == *(float *)(iVar11 + 4))) &&
             ((float)puVar8[2] == *(float *)(iVar11 + 8))) {
            local_60 = *puVar8;
            local_5c = (float)puVar8[1];
            local_58 = (float)puVar8[2];
          }
          else {
            FUN_102bcd10(puVar8,local_20);
            FUN_102bcd10(iVar11,local_30);
            FUN_102bebf0(local_20,local_30,1.0 - param_5 / fVar4,local_10);
            FUN_102bec60(local_10,&local_3c);
            local_58 = local_34;
            local_60 = local_3c;
            local_5c = local_38;
          }
          fVar2 = param_2[2];
          *(undefined4 *)((int)fVar2 + iVar10) = local_60;
          pfVar7 = (float *)((int)fVar2 + iVar10);
          pfVar7[1] = local_5c;
        }
        else {
          iVar1 = *(int *)(*param_4 + 8);
          fVar5 = 1.0 - param_5 / fVar4;
          iVar11 = *(int *)(*param_3 + 8);
          fVar6 = 1.0 - fVar5;
          fVar2 = *(float *)(iVar10 + 4 + iVar1);
          fVar3 = *(float *)(iVar10 + 4 + iVar11);
          pfVar7 = (float *)((int)param_2[2] + iVar10);
          local_58 = *(float *)(iVar10 + 8 + iVar1) * fVar5 +
                     *(float *)(iVar10 + 8 + iVar11) * fVar6;
          *pfVar7 = *(float *)(iVar10 + iVar1) * fVar5 + *(float *)(iVar10 + iVar11) * fVar6;
          pfVar7[1] = fVar2 * fVar5 + fVar3 * fVar6;
        }
        pfVar7[2] = local_58;
        iVar9 = iVar9 + 1;
        iVar10 = iVar10 + 0xc;
      } while (iVar9 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *param_3 = (int)param_2;
    return;
  }
  return;
}



void __thiscall
FUN_1013fa20(int param_1,int param_2,float *param_3,float *param_4,float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 local_c [12];
  
  if ((ABS(*param_3 - *param_4) < 0.001) ||
     (fVar1 = *param_4, (!NAN(param_5) && !NAN(fVar1)) && param_5 < fVar1 != (param_5 == fVar1))) {
    iVar5 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      puVar4 = (undefined4 *)(param_2 + 8);
      do {
        puVar3 = (undefined4 *)((int)puVar4 + (int)param_4[2] + (-8 - param_2));
        iVar5 = iVar5 + 1;
        puVar4[-2] = *puVar3;
        puVar4[-1] = puVar3[1];
        *puVar4 = puVar3[2];
        puVar4 = puVar4 + 3;
      } while (iVar5 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  else {
    if (param_5 - *param_4 < param_6) {
      param_6 = param_5 - *param_4;
    }
    iVar5 = 0;
    fVar1 = *param_4;
    fVar2 = *param_3;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      puVar4 = (undefined4 *)(param_2 + 8);
      while( true ) {
        puVar3 = (undefined4 *)
                 FUN_100454e0(local_c,(int)puVar4 + (int)param_3[2] + (-8 - param_2),
                              (int)puVar4 + (int)param_4[2] + (-8 - param_2),1.0 / (fVar1 - fVar2),
                              param_6);
        puVar4[-2] = *puVar3;
        iVar5 = iVar5 + 1;
        puVar4[-1] = puVar3[1];
        *puVar4 = puVar3[2];
        if ((int)(uint)*(byte *)(param_1 + 0x1d) <= iVar5) break;
        puVar4 = puVar4 + 3;
      }
      return;
    }
  }
  return;
}



void __thiscall FUN_1013fb60(int param_1,int param_2,float param_3,int param_4,int param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float local_60;
  float local_5c;
  float local_58;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  iVar8 = param_5;
  if (param_4 == param_5) {
    iVar8 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      puVar5 = *(undefined4 **)(param_5 + 8);
      puVar6 = (undefined4 *)(param_2 + 8);
      do {
        iVar8 = iVar8 + 1;
        puVar6[-2] = *puVar5;
        puVar6[-1] = puVar5[1];
        *puVar6 = puVar5[2];
        puVar5 = puVar5 + 3;
        puVar6 = puVar6 + 3;
      } while (iVar8 < (int)(uint)*(byte *)(param_1 + 0x1d));
      return;
    }
  }
  else {
    param_5 = 0;
    if (*(char *)(param_1 + 0x1d) != '\0') {
      pfVar10 = (float *)(param_2 + 8);
      param_2 = -param_2;
      iVar9 = param_2 + -8;
      do {
        if (*(char *)(param_5 + *(int *)(param_1 + 0x20)) == '\0') {
          iVar1 = *(int *)(iVar8 + 8);
          pfVar7 = (float *)((int)pfVar10 + *(int *)(param_4 + 8) + iVar9);
          iVar11 = (int)pfVar10 + iVar1 + iVar9;
          if (((*(float *)((int)pfVar10 + *(int *)(param_4 + 8) + iVar9) ==
                *(float *)((int)pfVar10 + iVar1 + iVar9)) && (pfVar7[1] == *(float *)(iVar11 + 4)))
             && (pfVar7[2] == *(float *)(iVar11 + 8))) {
            local_60 = *pfVar7;
            local_5c = pfVar7[1];
            local_58 = pfVar7[2];
          }
          else {
            FUN_102bcd10(pfVar7,local_20);
            FUN_102bcd10(iVar11,local_30);
            FUN_102bebf0(local_20,local_30,param_3,local_10);
            FUN_102bec60(local_10,&local_3c);
            local_60 = local_3c;
            local_5c = local_38;
            local_58 = local_34;
          }
          pfVar10[-2] = local_60;
          pfVar10[-1] = local_5c;
        }
        else {
          iVar1 = *(int *)(iVar8 + 8);
          fVar4 = 1.0 - param_3;
          iVar11 = *(int *)(param_4 + 8);
          fVar2 = *(float *)((int)pfVar10 + iVar1 + param_2 + -4);
          fVar3 = *(float *)((int)pfVar10 + iVar11 + param_2 + -4);
          local_58 = *(float *)((int)pfVar10 + iVar1 + param_2) * param_3 +
                     *(float *)((int)pfVar10 + iVar11 + param_2) * fVar4;
          pfVar10[-2] = *(float *)((int)pfVar10 + iVar1 + iVar9) * param_3 +
                        *(float *)((int)pfVar10 + iVar11 + iVar9) * fVar4;
          pfVar10[-1] = fVar2 * param_3 + fVar3 * fVar4;
        }
        *pfVar10 = local_58;
        param_5 = param_5 + 1;
        pfVar10 = pfVar10 + 3;
      } while (param_5 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
  }
  return;
}



bool __thiscall
FUN_1013fd60(int param_1,char *param_2,float param_3,float param_4,undefined4 *param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  param_2[0x10] = '\0';
  param_2[0x11] = '\0';
  param_2[0x12] = '\0';
  param_2[0x13] = '\0';
  iVar7 = 0;
  *param_2 = '\0';
  param_2[0xc] = -1;
  param_2[0xd] = -1;
  param_2[0xe] = -1;
  param_2[0xf] = -1;
  param_2[8] = -1;
  param_2[9] = -1;
  param_2[10] = -1;
  param_2[0xb] = -1;
  param_2[4] = -1;
  param_2[5] = -1;
  param_2[6] = -1;
  param_2[7] = -1;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      *(int *)(param_2 + 8) = iVar7;
      iVar3 = (uint)*(ushort *)(param_1 + 0xe) + iVar7;
      if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar3) {
        iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 0xc);
      }
      fVar1 = *(float *)(*(int *)(param_1 + 8) + iVar3 * 0xc);
      if (fVar1 == 0.0) break;
      if (fVar1 <= param_3 - param_4) {
        iVar3 = *(int *)(param_2 + 0xc);
        if (iVar3 == -1) {
          *(int *)(param_2 + 0xc) = iVar7;
          if (param_5 == (undefined4 *)0x0) {
            return true;
          }
          *param_5 = 1;
          return true;
        }
        iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        fVar2 = *(float *)(*(int *)(param_1 + 8) + iVar4 * 0xc) - fVar1;
        if (fVar2 <= 0.0001) {
          return true;
        }
        fVar2 = ((param_3 - param_4) - fVar1) / fVar2;
        *(float *)(param_2 + 0x10) = fVar2;
        if (2.0 <= fVar2) {
          fVar2 = 2.0;
        }
        *(float *)(param_2 + 0x10) = fVar2;
        iVar4 = iVar7 + 1;
        if ((((*(byte *)(param_1 + 0x1c) & 0x10) == 0) && (-1 < iVar4)) &&
           (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x10))) {
          *(int *)(param_2 + 4) = iVar4;
          iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar4;
          if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
            iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
          }
          if (0.0001 < fVar1 - *(float *)(*(int *)(param_1 + 8) + iVar4 * 0xc)) {
            *param_2 = '\x01';
          }
        }
        if (param_5 == (undefined4 *)0x0) {
          return true;
        }
        if (iVar3 != (*(short *)(param_1 + 0x10) != 0) - 1) {
          return true;
        }
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar7;
        uVar6 = (uint)*(byte *)(param_1 + 0x1d) * 0xc;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        pbVar9 = *(byte **)(*(int *)(param_1 + 8) + 8 + iVar7 * 0xc);
        iVar7 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
          iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
        }
        pbVar8 = *(byte **)(*(int *)(param_1 + 8) + 8 + iVar7 * 0xc);
        uVar5 = uVar6;
        goto joined_r0x1013fef9;
      }
      *(int *)(param_2 + 0xc) = iVar7;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  if (*(int *)(param_2 + 0xc) == -1) {
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 8);
    return *(int *)(param_2 + 8) != -1;
  }
  *(int *)(param_2 + 8) = *(int *)(param_2 + 0xc);
  return true;
joined_r0x1013fef9:
  if (uVar5 < 4) goto LAB_1013ff14;
  if (*(int *)pbVar8 != *(int *)pbVar9) goto LAB_1013ff18;
  uVar5 = uVar5 - 4;
  pbVar9 = pbVar9 + 4;
  pbVar8 = pbVar8 + 4;
  goto joined_r0x1013fef9;
LAB_1013ff14:
  if (uVar5 == 0) {
LAB_1013ff7b:
    iVar4 = 0;
  }
  else {
LAB_1013ff18:
    iVar7 = (uint)*pbVar8 - (uint)*pbVar9;
    if (iVar7 == 0) {
      if (uVar5 == 1) {
LAB_1013ff78:
        iVar3 = *(int *)(param_2 + 0xc);
        goto LAB_1013ff7b;
      }
      iVar7 = (uint)pbVar8[1] - (uint)pbVar9[1];
      if (iVar7 == 0) {
        if (uVar5 == 2) goto LAB_1013ff78;
        iVar7 = (uint)pbVar8[2] - (uint)pbVar9[2];
        if (iVar7 == 0) {
          if ((uVar5 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar9[3], iVar7 == 0))
          goto LAB_1013ff78;
        }
      }
    }
    iVar3 = *(int *)(param_2 + 0xc);
    iVar4 = 1;
    if (iVar7 < 1) {
      iVar4 = -1;
    }
  }
  if (iVar4 != 0) {
    return true;
  }
  if (*param_2 == '\0') goto LAB_1014004f;
  iVar7 = (uint)*(ushort *)(param_1 + 0xe) + *(int *)(param_2 + 4);
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar7) {
    iVar7 = iVar7 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pbVar9 = *(byte **)(*(int *)(param_1 + 8) + 8 + iVar7 * 0xc);
  iVar3 = (uint)*(ushort *)(param_1 + 0xe) + iVar3;
  if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar3) {
    iVar3 = iVar3 - (uint)*(ushort *)(param_1 + 0xc);
  }
  pbVar8 = *(byte **)(*(int *)(param_1 + 8) + 8 + iVar3 * 0xc);
  for (; 3 < uVar6; uVar6 = uVar6 - 4) {
    if (*(int *)pbVar8 != *(int *)pbVar9) goto LAB_1013ffe8;
    pbVar9 = pbVar9 + 4;
    pbVar8 = pbVar8 + 4;
  }
  if (uVar6 == 0) {
LAB_10140045:
    iVar3 = 0;
  }
  else {
LAB_1013ffe8:
    iVar7 = (uint)*pbVar8 - (uint)*pbVar9;
    if (iVar7 == 0) {
      if (uVar6 == 1) goto LAB_10140045;
      iVar7 = (uint)pbVar8[1] - (uint)pbVar9[1];
      if (iVar7 == 0) {
        if (uVar6 == 2) goto LAB_10140045;
        iVar7 = (uint)pbVar8[2] - (uint)pbVar9[2];
        if (iVar7 == 0) {
          if ((uVar6 == 3) || (iVar7 = (uint)pbVar8[3] - (uint)pbVar9[3], iVar7 == 0))
          goto LAB_10140045;
        }
      }
    }
    iVar3 = 1;
    if (iVar7 < 1) {
      iVar3 = -1;
    }
  }
  if (iVar3 != 0) {
    return true;
  }
LAB_1014004f:
  *param_5 = 1;
  return true;
}



void __thiscall
FUN_101400a0(int param_1,int param_2,undefined4 param_3,int param_4,float *param_5,float *param_6)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  FUN_102cbc40();
  local_3c = 0;
  local_34 = 0;
  local_38 = 0;
  FUN_1013ef10(*(undefined1 *)(param_1 + 0x1d));
  pfVar4 = param_6;
  pfVar8 = param_5;
  FUN_1013f810(&local_3c,&param_4,&param_5,*param_6 - *param_5);
  param_6 = (float *)0x0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    puVar7 = (undefined4 *)(param_2 + 8);
    param_2 = -param_2;
    iVar6 = param_2 + -8;
    while( true ) {
      fVar2 = pfVar4[2];
      fVar3 = pfVar8[2];
      if (*(char *)((int)param_6 + *(int *)(param_1 + 0x20)) == '\0') {
        puVar5 = (undefined4 *)
                 FUN_10045430(local_c,param_3,(int)puVar7 + *(int *)(param_4 + 8) + iVar6,
                              (int)puVar7 + (int)fVar3 + iVar6,(int)puVar7 + (int)fVar2 + iVar6);
        puVar7[-2] = *puVar5;
        puVar7[-1] = puVar5[1];
        uVar1 = puVar5[2];
      }
      else {
        local_30 = *(undefined4 *)((int)puVar7 + (int)fVar2 + iVar6);
        local_2c = *(undefined4 *)((int)puVar7 + (int)fVar2 + param_2 + -4);
        local_28 = *(undefined4 *)((int)puVar7 + (int)fVar2 + param_2);
        local_24 = *(undefined4 *)((int)puVar7 + (int)fVar3 + iVar6);
        local_20 = *(undefined4 *)((int)puVar7 + (int)fVar3 + param_2 + -4);
        local_1c = *(undefined4 *)((int)puVar7 + (int)fVar3 + param_2);
        FUN_10045430(&local_18,param_3,&local_18,&local_24,&local_30);
        puVar7[-2] = local_18;
        puVar7[-1] = local_14;
        uVar1 = local_10;
      }
      *puVar7 = uVar1;
      param_6 = (float *)((int)param_6 + 1);
      puVar7 = puVar7 + 3;
      if ((int)(uint)*(byte *)(param_1 + 0x1d) <= (int)param_6) break;
      pfVar8 = param_5;
    }
  }
  FUN_100012f0(local_34);
  local_34 = 0;
  FUN_102cbc60();
  return;
}



void __thiscall FUN_10140220(int param_1,int param_2)

{
  undefined4 *puVar1;
  void *_Src;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  iVar2 = ___RTDynamicCast(param_2,0,&IInterpolatedVar::RTTI_Type_Descriptor,
                           &CInterpolatedVarArrayBase<QAngle,1>::RTTI_Type_Descriptor,0);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0x1d) == *(char *)(param_1 + 0x1d))) {
    if (*(char *)(param_1 + 0x1d) != '\0') {
      iVar9 = 0;
      iVar4 = 0;
      do {
        iVar6 = *(int *)(param_1 + 0x14);
        iVar3 = *(int *)(iVar2 + 0x14) + iVar9;
        *(undefined4 *)(iVar6 + iVar9) = *(undefined4 *)(*(int *)(iVar2 + 0x14) + iVar9);
        iVar6 = iVar6 + iVar9;
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar3 + 4);
        iVar7 = iVar4 + 1;
        iVar9 = iVar9 + 0xc;
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar3 + 8);
        *(undefined1 *)(iVar4 + *(int *)(param_1 + 0x20)) =
             *(undefined1 *)(iVar4 + *(int *)(iVar2 + 0x20));
        iVar4 = iVar7;
      } while (iVar7 < (int)(uint)*(byte *)(param_1 + 0x1d));
    }
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0xe) = 0;
    param_2 = 0;
    if (*(short *)(iVar2 + 0x10) != 0) {
      do {
        FUN_10031ef0(*(ushort *)(param_1 + 0x10) + 1);
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
        iVar4 = (*(ushort *)(param_1 + 0xe) - 1) + (uint)*(ushort *)(param_1 + 0x10);
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar4 = (uint)*(ushort *)(param_1 + 0xe) + iVar4;
        if ((int)(uint)*(ushort *)(param_1 + 0xc) <= iVar4) {
          iVar4 = iVar4 - (uint)*(ushort *)(param_1 + 0xc);
        }
        iVar9 = (uint)*(ushort *)(iVar2 + 0xe) + param_2;
        puVar1 = (undefined4 *)(*(int *)(param_1 + 8) + iVar4 * 0xc);
        if ((int)(uint)*(ushort *)(iVar2 + 0xc) <= iVar9) {
          iVar9 = iVar9 - (uint)*(ushort *)(iVar2 + 0xc);
        }
        uVar8 = (uint)*(byte *)(param_1 + 0x1d);
        _Src = *(void **)(*(int *)(iVar2 + 8) + 8 + iVar9 * 0xc);
        *puVar1 = *(undefined4 *)(*(int *)(iVar2 + 8) + iVar9 * 0xc);
        if (uVar8 == 0) {
          FUN_100012f0(puVar1[2]);
          uVar5 = 0;
          puVar1[1] = 0;
LAB_1014038b:
          puVar1[2] = uVar5;
        }
        else {
          if (uVar8 != puVar1[1]) {
            FUN_100012f0(puVar1[2]);
            puVar1[2] = 0;
            puVar1[1] = 0;
          }
          if (puVar1[2] == 0) {
            puVar1[1] = uVar8;
            uVar5 = FUN_10001310(uVar8 * 0xc);
            goto LAB_1014038b;
          }
        }
        if (((void *)puVar1[2] != (void *)0x0) && (uVar8 != 0)) {
          _memcpy((void *)puVar1[2],_Src,uVar8 * 0xc);
        }
        param_2 = param_2 + 1;
      } while (param_2 < (int)(uint)*(ushort *)(iVar2 + 0x10));
    }
  }
  return;
}



undefined1 __thiscall FUN_101403d0(int *param_1,undefined4 param_2,float param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 uVar6;
  int iVar7;
  
  uVar6 = 1;
  if ((short)param_1[4] == 0) goto LAB_1014048f;
  uVar3 = (uint)*(ushort *)((int)param_1 + 0xe);
  uVar1 = (uint)*(byte *)((int)param_1 + 0x1d) * 0xc;
  if (*(ushort *)(param_1 + 3) <= uVar3) {
    uVar3 = uVar3 - *(ushort *)(param_1 + 3);
  }
  pbVar4 = *(byte **)(param_1[2] + 8 + uVar3 * 0xc);
  pbVar5 = (byte *)param_1[1];
  for (; 3 < uVar1; uVar1 = uVar1 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_10140428;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar1 == 0) {
LAB_10140485:
    iVar2 = 0;
  }
  else {
LAB_10140428:
    iVar7 = (uint)*pbVar5 - (uint)*pbVar4;
    if (iVar7 == 0) {
      if (uVar1 == 1) goto LAB_10140485;
      iVar7 = (uint)pbVar5[1] - (uint)pbVar4[1];
      if (iVar7 == 0) {
        if (uVar1 == 2) goto LAB_10140485;
        iVar7 = (uint)pbVar5[2] - (uint)pbVar4[2];
        if (iVar7 == 0) {
          if ((uVar1 == 3) || (iVar7 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar7 == 0))
          goto LAB_10140485;
        }
      }
    }
    iVar2 = 1;
    if (iVar7 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 == 0) {
    uVar6 = 0;
  }
LAB_1014048f:
  FUN_1013f2b0(param_2,param_1[1],1);
  if (param_4 != '\0') {
    (**(code **)(*param_1 + 0xc))();
  }
  FUN_100353f0((*(float *)(PTR_DAT_104aa844 + 0xc) - param_3) - 0.05);
  return uVar6;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_101404e0(int param_1,float param_2,float param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 local_18;
  char local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  cVar2 = FUN_1013fd60(local_14,param_2,param_3,&local_18);
  if (cVar2 == '\0') {
    return local_18;
  }
  if (local_14[0] == '\0') {
    if ((((local_8 != local_c) || (iVar1 = local_8 + 1, DAT_10515d3c == '\0')) || (iVar1 < 0)) ||
       ((((int)(uint)*(ushort *)(param_1 + 0x10) <= iVar1 ||
         (pfVar4 = (float *)FUN_1013e4d0(iVar1), *pfVar4 == 0.0)) ||
        ((param_3 <= 1e-06 || (*(float *)(param_1 + 0x18) < _DAT_10515d40)))))) {
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = (uint)*(ushort *)(param_1 + 0xe) + local_8;
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = (uint)*(ushort *)(param_1 + 0xe) + local_c;
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      iVar1 = *(int *)(param_1 + 8);
      FUN_1013fb60(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_c * 0xc,iVar1 + local_8 * 0xc)
      ;
    }
    else {
      iVar5 = 0;
      if ((_DAT_10515d5c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar10 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10515d64);
      fVar9 = param_2 - param_3;
      uVar6 = FUN_1013e4d0(local_8);
      uVar7 = FUN_1013e4d0(iVar1);
      FUN_1013fa20(*(undefined4 *)(param_1 + 4),uVar7,uVar6,fVar9,uVar10);
    }
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 0xe);
    uVar8 = (uint)*(ushort *)(param_1 + 0xc);
    local_8 = uVar3 + local_8;
    if ((int)uVar8 <= local_8) {
      local_8 = local_8 - uVar8;
    }
    local_c = local_c + uVar3;
    if ((int)uVar8 <= local_c) {
      local_c = local_c - uVar8;
    }
    local_10 = uVar3 + local_10;
    if ((int)uVar8 <= local_10) {
      local_10 = local_10 - uVar8;
    }
    iVar1 = *(int *)(param_1 + 8);
    FUN_101400a0(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_10 * 0xc,iVar1 + local_c * 0xc,
                 iVar1 + local_8 * 0xc,0);
  }
  FUN_100353f0((param_2 - param_3) - 0.05);
  return local_18;
}



void __thiscall
FUN_101406b0(int param_1,int param_2,undefined4 param_3,int param_4,float *param_5,float *param_6)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [12];
  
  FUN_102cbc40();
  local_48 = 0;
  iVar8 = 0;
  local_40 = 0;
  local_44 = 0;
  FUN_1013ef10(*(undefined1 *)(param_1 + 0x1d));
  pfVar5 = param_6;
  pfVar7 = param_5;
  FUN_1013f110(&local_48,&param_4,&param_5,*param_6 - *param_5);
  param_6 = (float *)0x0;
  if (*(char *)(param_1 + 0x1d) != '\0') {
    puVar9 = (undefined4 *)(param_2 + 8);
    do {
      if (*(char *)((int)param_6 + *(int *)(param_1 + 0x20)) == '\0') {
        puVar6 = (undefined4 *)
                 FUN_10041700(local_c,param_3,*(int *)(param_4 + 8) + iVar8,(int)pfVar7[2] + iVar8,
                              (int)pfVar5[2] + iVar8);
        puVar9[-2] = *puVar6;
        puVar9[-1] = puVar6[1];
        uVar1 = puVar6[2];
      }
      else {
        fVar2 = pfVar7[2];
        fVar3 = pfVar5[2];
        local_3c = *(undefined4 *)(iVar8 + (int)fVar3);
        iVar4 = *(int *)(param_4 + 8);
        local_38 = *(undefined4 *)(iVar8 + 4 + (int)fVar3);
        local_34 = *(undefined4 *)(iVar8 + 8 + (int)fVar3);
        local_30 = *(undefined4 *)(iVar8 + (int)fVar2);
        local_2c = *(undefined4 *)(iVar8 + 4 + (int)fVar2);
        local_28 = *(undefined4 *)(iVar8 + 8 + (int)fVar2);
        local_24 = *(undefined4 *)(iVar8 + iVar4);
        local_20 = *(undefined4 *)(iVar8 + 4 + iVar4);
        local_1c = *(undefined4 *)(iVar8 + 8 + iVar4);
        FUN_10041700(&local_18,param_3,&local_24,&local_30,&local_3c);
        puVar9[-2] = local_18;
        puVar9[-1] = local_14;
        pfVar7 = param_5;
        uVar1 = local_10;
      }
      *puVar9 = uVar1;
      param_6 = (float *)((int)param_6 + 1);
      iVar8 = iVar8 + 0xc;
      puVar9 = puVar9 + 3;
    } while ((int)param_6 < (int)(uint)*(byte *)(param_1 + 0x1d));
  }
  FUN_100012f0(local_40);
  local_40 = 0;
  FUN_102cbc60();
  return;
}



void __fastcall FUN_10140850(int param_1)

{
  *(undefined4 *)(param_1 + 0xa44) = CInterpolatedVarArrayBase<QAngle,1>::vftable;
  FUN_1013e4f0();
  FUN_100012f0(*(undefined4 *)(param_1 + 0xa64));
  FUN_100012f0(*(undefined4 *)(param_1 + 0xa58));
  FUN_10035270();
  *(undefined4 *)(param_1 + 0xa44) = IInterpolatedVar::vftable;
  *(undefined4 *)(param_1 + 0xa18) = CInterpolatedVarArrayBase<Vector,1>::vftable;
  FUN_1013e4f0();
  FUN_100012f0(*(undefined4 *)(param_1 + 0xa38));
  FUN_100012f0(*(undefined4 *)(param_1 + 0xa2c));
  FUN_10035270();
  *(undefined4 *)(param_1 + 0xa18) = IInterpolatedVar::vftable;
  FUN_1003bf00();
  return;
}



undefined4 * __thiscall FUN_101408d0(undefined4 *param_1,byte param_2)

{
  *param_1 = CInterpolatedVarArrayBase<Vector,1>::vftable;
  FUN_1013e4f0();
  FUN_100012f0(param_1[8]);
  FUN_100012f0(param_1[5]);
  FUN_10035270();
  *param_1 = IInterpolatedVar::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10140920(undefined4 *param_1,byte param_2)

{
  *param_1 = CInterpolatedVarArrayBase<QAngle,1>::vftable;
  FUN_1013e4f0();
  FUN_100012f0(param_1[8]);
  FUN_100012f0(param_1[5]);
  FUN_10035270();
  *param_1 = IInterpolatedVar::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_10140970(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_101403d0(param_2,*(undefined4 *)(param_1 + 0x24),param_3);
  return;
}



void __thiscall FUN_10140990(int param_1,undefined4 param_2)

{
  FUN_101404e0(param_2,*(undefined4 *)(param_1 + 0x24));
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_101409b0(int param_1,float param_2,float param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 local_18;
  char local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_18 = 0;
  cVar2 = FUN_1013fd60(local_14,param_2,param_3,&local_18);
  if (cVar2 == '\0') {
    return local_18;
  }
  if (local_14[0] == '\0') {
    if ((((local_8 != local_c) || (iVar1 = local_8 + 1, DAT_10515d3c == '\0')) || (iVar1 < 0)) ||
       ((((int)(uint)*(ushort *)(param_1 + 0x10) <= iVar1 ||
         (pfVar4 = (float *)FUN_1013e4d0(iVar1), *pfVar4 == 0.0)) ||
        ((param_3 <= 1e-06 || (*(float *)(param_1 + 0x18) < _DAT_10515d40)))))) {
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_8 = (uint)*(ushort *)(param_1 + 0xe) + local_8;
      if ((int)uVar3 <= local_8) {
        local_8 = local_8 - uVar3;
      }
      local_c = (uint)*(ushort *)(param_1 + 0xe) + local_c;
      if ((int)uVar3 <= local_c) {
        local_c = local_c - uVar3;
      }
      iVar1 = *(int *)(param_1 + 8);
      FUN_1013ef80(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_c * 0xc,iVar1 + local_8 * 0xc)
      ;
    }
    else {
      iVar5 = 0;
      if ((_DAT_10515d5c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      uVar10 = *(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10515d64);
      fVar9 = param_2 - param_3;
      uVar6 = FUN_1013e4d0(local_8);
      uVar7 = FUN_1013e4d0(iVar1);
      FUN_1013f460(*(undefined4 *)(param_1 + 4),uVar7,uVar6,fVar9,uVar10);
    }
  }
  else {
    uVar3 = (uint)*(ushort *)(param_1 + 0xe);
    uVar8 = (uint)*(ushort *)(param_1 + 0xc);
    local_8 = uVar3 + local_8;
    if ((int)uVar8 <= local_8) {
      local_8 = local_8 - uVar8;
    }
    local_c = local_c + uVar3;
    if ((int)uVar8 <= local_c) {
      local_c = local_c - uVar8;
    }
    local_10 = uVar3 + local_10;
    if ((int)uVar8 <= local_10) {
      local_10 = local_10 - uVar8;
    }
    iVar1 = *(int *)(param_1 + 8);
    FUN_101406b0(*(undefined4 *)(param_1 + 4),local_4,iVar1 + local_10 * 0xc,iVar1 + local_c * 0xc,
                 iVar1 + local_8 * 0xc,0);
  }
  FUN_100353f0((param_2 - param_3) - 0.05);
  return local_18;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10140b80(void)

{
  char *pcVar1;
  
  if ((_DAT_1051abd0 & 1) == 0) {
    _DAT_1051abd0 = _DAT_1051abd0 | 1;
    _DAT_1051abb4 = "CRagdoll";
    _DAT_1051abbc = 0;
    _DAT_1051abc0 = 0;
    _DAT_1051abc4 = 0;
    _DAT_1051abc8 = 0;
    _DAT_1051abcc = 0;
    pcVar1 = "CRagdoll";
    do {
      _DAT_1051abb8 = pcVar1;
      pcVar1 = _DAT_1051abb8 + 1;
    } while (*_DAT_1051abb8 != '\0');
    _DAT_1051abb8 = _DAT_1051abb8 + -0x103bb2d4;
    _atexit((_func_4879 *)&LAB_103671a0);
  }
  _DAT_104b1a40 = 0;
  if ((_DAT_1051abd0 & 2) == 0) {
    _DAT_1051abd0 = _DAT_1051abd0 | 2;
    _DAT_104b1c88 = FUN_101288b0(4);
    _DAT_104b1cd4 = 0;
    _DAT_104b1c8c = 0;
    _DAT_104b1c90 = 0;
    _DAT_104b1c94 = 0;
    _DAT_104b1c98 = 0;
    _DAT_104b1c9c = 0;
    _DAT_104b1ca0 = 0;
    _DAT_104b1ca4 = 3;
    _DAT_104b1ca8 = "m_ragdoll.list[0].originParentSpace";
    _DAT_104b1cac = 0x10;
    _DAT_104b1cb0 = 0;
    _DAT_104b1cb4 = 1;
    _DAT_104b1cb6 = 2;
    _DAT_104b1cb8 = 0;
    _DAT_104b1cbc = 0;
    _DAT_104b1cc0 = 0;
    _DAT_104b1cc4 = 0;
    _DAT_104b1cc8 = 0xc;
    _DAT_104b1ccc = 0;
    _DAT_104b1cd0 = 0;
    _DAT_104b1cd8 = 0xb;
    _DAT_104b1cdc = "m_ragdoll.list[0].pObject";
    _DAT_104b1ce0 = 0x1c;
    _DAT_104b1ce4 = 0;
    _DAT_104b1ce8 = 1;
    _DAT_104b1cea = 2;
    _DAT_104b1cec = 0;
    _DAT_104b1cf0 = FUN_101288b0(1);
    _DAT_104b1cf4 = 0;
    _DAT_104b1cf8 = 0;
    _DAT_104b1cfc = 0;
    _DAT_104b1d00 = 0;
    _DAT_104b1d04 = 0;
    _DAT_104b1d08 = 0;
    _DAT_104b1d0c = 0xb;
    _DAT_104b1d10 = "m_ragdoll.list[0].pConstraint";
    _DAT_104b1d14 = 0x20;
    _DAT_104b1d18 = 0;
    _DAT_104b1d1c = 1;
    _DAT_104b1d1e = 2;
    _DAT_104b1d20 = 0;
    _DAT_104b1d24 = FUN_101288b0(5);
    _DAT_104b1d70 = 0;
    _DAT_104b1d28 = 0;
    _DAT_104b1d2c = 0;
    _DAT_104b1d30 = 0;
    _DAT_104b1d34 = 0;
    _DAT_104b1d38 = 0;
    _DAT_104b1d3c = 0;
    _DAT_104b1d40 = 5;
    _DAT_104b1d44 = "m_ragdoll.list[0].parentIndex";
    _DAT_104b1d48 = 0x24;
    _DAT_104b1d4c = 0;
    _DAT_104b1d50 = 1;
    _DAT_104b1d52 = 2;
    _DAT_104b1d54 = 0;
    _DAT_104b1d58 = 0;
    _DAT_104b1d5c = 0;
    _DAT_104b1d60 = 0;
    _DAT_104b1d64 = 4;
    _DAT_104b1d68 = 0;
    _DAT_104b1d6c = 0;
    _DAT_104b1d74 = 3;
    _DAT_104b1d78 = "m_ragdoll.list[1].originParentSpace";
    _DAT_104b1d7c = 0x28;
    _DAT_104b1d80 = 0;
    _DAT_104b1d84 = 1;
    _DAT_104b1da4 = 0;
    _DAT_104b1d86 = 2;
    _DAT_104b1d88 = 0;
    _DAT_104b1d8c = 0;
    _DAT_104b1d90 = 0;
    _DAT_104b1d94 = 0;
    _DAT_104b1d98 = 0xc;
    _DAT_104b1d9c = 0;
    _DAT_104b1da0 = 0;
    _DAT_104b1da8 = 0xb;
    _DAT_104b1dac = "m_ragdoll.list[1].pObject";
    _DAT_104b1db0 = 0x34;
    _DAT_104b1db4 = 0;
    _DAT_104b1db8 = 1;
    _DAT_104b1dba = 2;
    _DAT_104b1dbc = 0;
    _DAT_104b1dc0 = FUN_101288b0(1);
    _DAT_104b1dc4 = 0;
    _DAT_104b1dc8 = 0;
    _DAT_104b1dcc = 0;
    _DAT_104b1dd0 = 0;
    _DAT_104b1dd4 = 0;
    _DAT_104b1dd8 = 0;
    _DAT_104b1ddc = 0xb;
    _DAT_104b1de0 = "m_ragdoll.list[1].pConstraint";
    _DAT_104b1de4 = 0x38;
    _DAT_104b1de8 = 0;
    _DAT_104b1dec = 1;
    _DAT_104b1dee = 2;
    _DAT_104b1df0 = 0;
    _DAT_104b1df4 = FUN_101288b0(5);
    _DAT_104b1e40 = 0;
    _DAT_104b1e74 = 0;
    _DAT_104b1df8 = 0;
    _DAT_104b1dfc = 0;
    _DAT_104b1e00 = 0;
    _DAT_104b1e04 = 0;
    _DAT_104b1e08 = 0;
    _DAT_104b1e0c = 0;
    _DAT_104b1e10 = 5;
    _DAT_104b1e14 = "m_ragdoll.list[1].parentIndex";
    _DAT_104b1e18 = 0x3c;
    _DAT_104b1e1c = 0;
    _DAT_104b1e20 = 1;
    _DAT_104b1e22 = 2;
    _DAT_104b1e24 = 0;
    _DAT_104b1e28 = 0;
    _DAT_104b1e2c = 0;
    _DAT_104b1e30 = 0;
    _DAT_104b1e34 = 4;
    _DAT_104b1e38 = 0;
    _DAT_104b1e3c = 0;
    _DAT_104b1e44 = 3;
    _DAT_104b1e48 = "m_ragdoll.list[2].originParentSpace";
    _DAT_104b1e4c = 0x40;
    _DAT_104b1e50 = 0;
    _DAT_104b1e54 = 1;
    _DAT_104b1e56 = 2;
    _DAT_104b1e58 = 0;
    _DAT_104b1e5c = 0;
    _DAT_104b1e60 = 0;
    _DAT_104b1e64 = 0;
    _DAT_104b1e68 = 0xc;
    _DAT_104b1e6c = 0;
    _DAT_104b1e70 = 0;
    _DAT_104b1e78 = 0xb;
    _DAT_104b1e7c = "m_ragdoll.list[2].pObject";
    _DAT_104b1e80 = 0x4c;
    _DAT_104b1e84 = 0;
    _DAT_104b1e88 = 1;
    _DAT_104b1e8a = 2;
    _DAT_104b1e8c = 0;
    _DAT_104b1e90 = FUN_101288b0(1);
    _DAT_104b1e94 = 0;
    _DAT_104b1e98 = 0;
    _DAT_104b1e9c = 0;
    _DAT_104b1ea0 = 0;
    _DAT_104b1ea4 = 0;
    _DAT_104b1ea8 = 0;
    _DAT_104b1eac = 0xb;
    _DAT_104b1eb0 = "m_ragdoll.list[2].pConstraint";
    _DAT_104b1eb4 = 0x50;
    _DAT_104b1eb8 = 0;
    _DAT_104b1ebc = 1;
    _DAT_104b1ebe = 2;
    _DAT_104b1ec0 = 0;
    _DAT_104b1ec4 = FUN_101288b0(5);
    _DAT_104b1f10 = 0;
    _DAT_104b1f44 = 0;
    _DAT_104b1ec8 = 0;
    _DAT_104b1ecc = 0;
    _DAT_104b1ed0 = 0;
    _DAT_104b1ed4 = 0;
    _DAT_104b1ed8 = 0;
    _DAT_104b1edc = 0;
    _DAT_104b1ee0 = 5;
    _DAT_104b1ee4 = "m_ragdoll.list[2].parentIndex";
    _DAT_104b1ee8 = 0x54;
    _DAT_104b1eec = 0;
    _DAT_104b1ef0 = 1;
    _DAT_104b1ef2 = 2;
    _DAT_104b1ef4 = 0;
    _DAT_104b1ef8 = 0;
    _DAT_104b1efc = 0;
    _DAT_104b1f00 = 0;
    _DAT_104b1f04 = 4;
    _DAT_104b1f08 = 0;
    _DAT_104b1f0c = 0;
    _DAT_104b1f14 = 3;
    _DAT_104b1f18 = "m_ragdoll.list[3].originParentSpace";
    _DAT_104b1f1c = 0x58;
    _DAT_104b1f20 = 0;
    _DAT_104b1f24 = 1;
    _DAT_104b1f26 = 2;
    _DAT_104b1f28 = 0;
    _DAT_104b1f2c = 0;
    _DAT_104b1f30 = 0;
    _DAT_104b1f34 = 0;
    _DAT_104b1f38 = 0xc;
    _DAT_104b1f3c = 0;
    _DAT_104b1f40 = 0;
    _DAT_104b1f48 = 0xb;
    _DAT_104b1f4c = "m_ragdoll.list[3].pObject";
    _DAT_104b1f50 = 100;
    _DAT_104b1f54 = 0;
    _DAT_104b1f58 = 1;
    _DAT_104b1f5a = 2;
    _DAT_104b1f5c = 0;
    _DAT_104b1f60 = FUN_101288b0(1);
    _DAT_104b1f64 = 0;
    _DAT_104b1f68 = 0;
    _DAT_104b1f6c = 0;
    _DAT_104b1f70 = 0;
    _DAT_104b1f74 = 0;
    _DAT_104b1f78 = 0;
    _DAT_104b1f7c = 0xb;
    _DAT_104b1f80 = "m_ragdoll.list[3].pConstraint";
    _DAT_104b1f84 = 0x68;
    _DAT_104b1f88 = 0;
    _DAT_104b1f8c = 1;
    _DAT_104b1f8e = 2;
    _DAT_104b1f90 = 0;
    _DAT_104b1f94 = FUN_101288b0(5);
    _DAT_104b1f98 = 0;
    _DAT_104b1f9c = 0;
    _DAT_104b1fa0 = 0;
    _DAT_104b1fa4 = 0;
    _DAT_104b1fa8 = 0;
    _DAT_104b1fe0 = 0;
    _DAT_104b1fac = 0;
    _DAT_104b2014 = 0;
    _DAT_104b1fb0 = 5;
    _DAT_104b1fb4 = "m_ragdoll.list[3].parentIndex";
    _DAT_104b1fb8 = 0x6c;
    _DAT_104b1fbc = 0;
    _DAT_104b1fc0 = 1;
    _DAT_104b1fc2 = 2;
    _DAT_104b1fc4 = 0;
    _DAT_104b1fc8 = 0;
    _DAT_104b1fcc = 0;
    _DAT_104b1fd0 = 0;
    _DAT_104b1fd4 = 4;
    _DAT_104b1fd8 = 0;
    _DAT_104b1fdc = 0;
    _DAT_104b1fe4 = 3;
    _DAT_104b1fe8 = "m_ragdoll.list[4].originParentSpace";
    _DAT_104b1fec = 0x70;
    _DAT_104b1ff0 = 0;
    _DAT_104b1ff4 = 1;
    _DAT_104b1ff6 = 2;
    _DAT_104b1ff8 = 0;
    _DAT_104b1ffc = 0;
    _DAT_104b2000 = 0;
    _DAT_104b2004 = 0;
    _DAT_104b2008 = 0xc;
    _DAT_104b200c = 0;
    _DAT_104b2010 = 0;
    _DAT_104b2018 = 0xb;
    _DAT_104b201c = "m_ragdoll.list[4].pObject";
    _DAT_104b2020 = 0x7c;
    _DAT_104b2024 = 0;
    _DAT_104b2028 = 1;
    _DAT_104b202a = 2;
    _DAT_104b202c = 0;
    _DAT_104b2030 = FUN_101288b0(1);
    _DAT_104b2034 = 0;
    _DAT_104b2038 = 0;
    _DAT_104b203c = 0;
    _DAT_104b2040 = 0;
    _DAT_104b2044 = 0;
    _DAT_104b2048 = 0;
    _DAT_104b204c = 0xb;
    _DAT_104b2050 = "m_ragdoll.list[4].pConstraint";
    _DAT_104b2054 = 0x80;
    _DAT_104b2058 = 0;
    _DAT_104b205c = 1;
    _DAT_104b205e = 2;
    _DAT_104b2060 = 0;
    _DAT_104b2064 = FUN_101288b0(5);
    _DAT_104b20b0 = 0;
    _DAT_104b2068 = 0;
    _DAT_104b206c = 0;
    _DAT_104b2070 = 0;
    _DAT_104b2074 = 0;
    _DAT_104b2078 = 0;
    _DAT_104b207c = 0;
    _DAT_104b2080 = 5;
    _DAT_104b2084 = "m_ragdoll.list[4].parentIndex";
    _DAT_104b2088 = 0x84;
    _DAT_104b208c = 0;
    _DAT_104b2090 = 1;
    _DAT_104b2092 = 2;
    _DAT_104b2094 = 0;
    _DAT_104b2098 = 0;
    _DAT_104b209c = 0;
    _DAT_104b20a0 = 0;
    _DAT_104b20a4 = 4;
    _DAT_104b20a8 = 0;
    _DAT_104b20ac = 0;
    _DAT_104b20b4 = 3;
    _DAT_104b20b8 = "m_ragdoll.list[5].originParentSpace";
    _DAT_104b20bc = 0x88;
    _DAT_104b20c0 = 0;
    _DAT_104b20e4 = 0;
    _DAT_104b20c4 = 1;
    _DAT_104b20c6 = 2;
    _DAT_104b20c8 = 0;
    _DAT_104b20cc = 0;
    _DAT_104b20d0 = 0;
    _DAT_104b20d4 = 0;
    _DAT_104b20d8 = 0xc;
    _DAT_104b20dc = 0;
    _DAT_104b20e0 = 0;
    _DAT_104b20e8 = 0xb;
    _DAT_104b20ec = "m_ragdoll.list[5].pObject";
    _DAT_104b20f0 = 0x94;
    _DAT_104b20f4 = 0;
    _DAT_104b20f8 = 1;
    _DAT_104b20fa = 2;
    _DAT_104b20fc = 0;
    _DAT_104b2100 = FUN_101288b0(1);
    _DAT_104b2104 = 0;
    _DAT_104b2108 = 0;
    _DAT_104b210c = 0;
    _DAT_104b2110 = 0;
    _DAT_104b2114 = 0;
    _DAT_104b2118 = 0;
    _DAT_104b211c = 0xb;
    _DAT_104b2120 = "m_ragdoll.list[5].pConstraint";
    _DAT_104b2124 = 0x98;
    _DAT_104b2128 = 0;
    _DAT_104b212c = 1;
    _DAT_104b212e = 2;
    _DAT_104b2130 = 0;
    _DAT_104b2134 = FUN_101288b0(5);
    _DAT_104b2180 = 0;
    _DAT_104b21b4 = 0;
    _DAT_104b2138 = 0;
    _DAT_104b213c = 0;
    _DAT_104b2140 = 0;
    _DAT_104b2144 = 0;
    _DAT_104b2148 = 0;
    _DAT_104b214c = 0;
    _DAT_104b2150 = 5;
    _DAT_104b2154 = "m_ragdoll.list[5].parentIndex";
    _DAT_104b2158 = 0x9c;
    _DAT_104b215c = 0;
    _DAT_104b2160 = 1;
    _DAT_104b2162 = 2;
    _DAT_104b2164 = 0;
    _DAT_104b2168 = 0;
    _DAT_104b216c = 0;
    _DAT_104b2170 = 0;
    _DAT_104b2174 = 4;
    _DAT_104b2178 = 0;
    _DAT_104b217c = 0;
    _DAT_104b2184 = 3;
    _DAT_104b2188 = "m_ragdoll.list[6].originParentSpace";
    _DAT_104b218c = 0xa0;
    _DAT_104b2190 = 0;
    _DAT_104b2194 = 1;
    _DAT_104b2196 = 2;
    _DAT_104b2198 = 0;
    _DAT_104b219c = 0;
    _DAT_104b21a0 = 0;
    _DAT_104b21a4 = 0;
    _DAT_104b21a8 = 0xc;
    _DAT_104b21ac = 0;
    _DAT_104b21b0 = 0;
    _DAT_104b21b8 = 0xb;
    _DAT_104b21bc = "m_ragdoll.list[6].pObject";
    _DAT_104b21c0 = 0xac;
    _DAT_104b21c4 = 0;
    _DAT_104b21c8 = 1;
    _DAT_104b21ca = 2;
    _DAT_104b21cc = 0;
    _DAT_104b21d0 = FUN_101288b0(1);
    _DAT_104b21d4 = 0;
    _DAT_104b21d8 = 0;
    _DAT_104b21dc = 0;
    _DAT_104b21e0 = 0;
    _DAT_104b21e4 = 0;
    _DAT_104b21e8 = 0;
    _DAT_104b21ec = 0xb;
    _DAT_104b21f0 = "m_ragdoll.list[6].pConstraint";
    _DAT_104b21f4 = 0xb0;
    _DAT_104b21f8 = 0;
    _DAT_104b21fc = 1;
    _DAT_104b21fe = 2;
    _DAT_104b2200 = 0;
    _DAT_104b2204 = FUN_101288b0(5);
    _DAT_104b2250 = 0;
    _DAT_104b2284 = 0;
    _DAT_104b2208 = 0;
    _DAT_104b220c = 0;
    _DAT_104b2210 = 0;
    _DAT_104b2214 = 0;
    _DAT_104b2218 = 0;
    _DAT_104b221c = 0;
    _DAT_104b2220 = 5;
    _DAT_104b2224 = "m_ragdoll.list[6].parentIndex";
    _DAT_104b2228 = 0xb4;
    _DAT_104b222c = 0;
    _DAT_104b2230 = 1;
    _DAT_104b2232 = 2;
    _DAT_104b2234 = 0;
    _DAT_104b2238 = 0;
    _DAT_104b223c = 0;
    _DAT_104b2240 = 0;
    _DAT_104b2244 = 4;
    _DAT_104b2248 = 0;
    _DAT_104b224c = 0;
    _DAT_104b2254 = 3;
    _DAT_104b2258 = "m_ragdoll.list[7].originParentSpace";
    _DAT_104b225c = 0xb8;
    _DAT_104b2260 = 0;
    _DAT_104b2264 = 1;
    _DAT_104b2266 = 2;
    _DAT_104b2268 = 0;
    _DAT_104b226c = 0;
    _DAT_104b2270 = 0;
    _DAT_104b2274 = 0;
    _DAT_104b2278 = 0xc;
    _DAT_104b227c = 0;
    _DAT_104b2280 = 0;
    _DAT_104b2288 = 0xb;
    _DAT_104b228c = "m_ragdoll.list[7].pObject";
    _DAT_104b2290 = 0xc4;
    _DAT_104b2294 = 0;
    _DAT_104b2298 = 1;
    _DAT_104b229a = 2;
    _DAT_104b229c = 0;
    _DAT_104b22a0 = FUN_101288b0(1);
    _DAT_104b22a4 = 0;
    _DAT_104b22a8 = 0;
    _DAT_104b22ac = 0;
    _DAT_104b22b0 = 0;
    _DAT_104b22b4 = 0;
    _DAT_104b22b8 = 0;
    _DAT_104b22bc = 0xb;
    _DAT_104b22c0 = "m_ragdoll.list[7].pConstraint";
    _DAT_104b22c4 = 200;
    _DAT_104b22c8 = 0;
    _DAT_104b22cc = 1;
    _DAT_104b22ce = 2;
    _DAT_104b22d0 = 0;
    _DAT_104b22d4 = FUN_101288b0(5);
    _DAT_104b22d8 = 0;
    _DAT_104b22dc = 0;
    _DAT_104b22e0 = 0;
    _DAT_104b2320 = 0;
    _DAT_104b22e4 = 0;
    _DAT_104b2354 = 0;
    _DAT_104b22e8 = 0;
    _DAT_104b22ec = 0;
    _DAT_104b22f0 = 5;
    _DAT_104b22f4 = "m_ragdoll.list[7].parentIndex";
    _DAT_104b22f8 = 0xcc;
    _DAT_104b22fc = 0;
    _DAT_104b2300 = 1;
    _DAT_104b2302 = 2;
    _DAT_104b2304 = 0;
    _DAT_104b2308 = 0;
    _DAT_104b230c = 0;
    _DAT_104b2310 = 0;
    _DAT_104b2314 = 4;
    _DAT_104b2318 = 0;
    _DAT_104b231c = 0;
    _DAT_104b2324 = 3;
    _DAT_104b2328 = "m_ragdoll.list[8].originParentSpace";
    _DAT_104b232c = 0xd0;
    _DAT_104b2330 = 0;
    _DAT_104b2334 = 1;
    _DAT_104b2336 = 2;
    _DAT_104b2338 = 0;
    _DAT_104b233c = 0;
    _DAT_104b2340 = 0;
    _DAT_104b2344 = 0;
    _DAT_104b2348 = 0xc;
    _DAT_104b234c = 0;
    _DAT_104b2350 = 0;
    _DAT_104b2358 = 0xb;
    _DAT_104b235c = "m_ragdoll.list[8].pObject";
    _DAT_104b2360 = 0xdc;
    _DAT_104b2364 = 0;
    _DAT_104b2368 = 1;
    _DAT_104b236a = 2;
    _DAT_104b236c = 0;
    _DAT_104b2370 = FUN_101288b0(1);
    _DAT_104b2374 = 0;
    _DAT_104b2378 = 0;
    _DAT_104b237c = 0;
    _DAT_104b2380 = 0;
    _DAT_104b2384 = 0;
    _DAT_104b2388 = 0;
    _DAT_104b238c = 0xb;
    _DAT_104b2390 = "m_ragdoll.list[8].pConstraint";
    _DAT_104b2394 = 0xe0;
    _DAT_104b2398 = 0;
    _DAT_104b239c = 1;
    _DAT_104b239e = 2;
    _DAT_104b23a0 = 0;
    _DAT_104b23a4 = FUN_101288b0(5);
    _DAT_104b23f0 = 0;
    _DAT_104b23a8 = 0;
    _DAT_104b23ac = 0;
    _DAT_104b23b0 = 0;
    _DAT_104b23b4 = 0;
    _DAT_104b23b8 = 0;
    _DAT_104b23bc = 0;
    _DAT_104b23c0 = 5;
    _DAT_104b23c4 = "m_ragdoll.list[8].parentIndex";
    _DAT_104b23c8 = 0xe4;
    _DAT_104b23cc = 0;
    _DAT_104b23d0 = 1;
    _DAT_104b23d2 = 2;
    _DAT_104b23d4 = 0;
    _DAT_104b23d8 = 0;
    _DAT_104b23dc = 0;
    _DAT_104b23e0 = 0;
    _DAT_104b23e4 = 4;
    _DAT_104b23e8 = 0;
    _DAT_104b23ec = 0;
    _DAT_104b23f4 = 3;
    _DAT_104b23f8 = "m_ragdoll.list[9].originParentSpace";
    _DAT_104b2424 = 0;
    _DAT_104b23fc = 0xe8;
    _DAT_104b2400 = 0;
    _DAT_104b2404 = 1;
    _DAT_104b2406 = 2;
    _DAT_104b2408 = 0;
    _DAT_104b240c = 0;
    _DAT_104b2410 = 0;
    _DAT_104b2414 = 0;
    _DAT_104b2418 = 0xc;
    _DAT_104b241c = 0;
    _DAT_104b2420 = 0;
    _DAT_104b2428 = 0xb;
    _DAT_104b242c = "m_ragdoll.list[9].pObject";
    _DAT_104b2430 = 0xf4;
    _DAT_104b2434 = 0;
    _DAT_104b2438 = 1;
    _DAT_104b243a = 2;
    _DAT_104b243c = 0;
    _DAT_104b2440 = FUN_101288b0(1);
    _DAT_104b2444 = 0;
    _DAT_104b2448 = 0;
    _DAT_104b244c = 0;
    _DAT_104b2450 = 0;
    _DAT_104b2454 = 0;
    _DAT_104b2458 = 0;
    _DAT_104b245c = 0xb;
    _DAT_104b2460 = "m_ragdoll.list[9].pConstraint";
    _DAT_104b2464 = 0xf8;
    _DAT_104b2468 = 0;
    _DAT_104b246c = 1;
    _DAT_104b246e = 2;
    _DAT_104b2470 = 0;
    _DAT_104b2474 = FUN_101288b0(5);
    _DAT_104b24c0 = 0;
    _DAT_104b24f4 = 0;
    _DAT_104b2478 = 0;
    _DAT_104b247c = 0;
    _DAT_104b2480 = 0;
    _DAT_104b2484 = 0;
    _DAT_104b2488 = 0;
    _DAT_104b248c = 0;
    _DAT_104b2490 = 5;
    _DAT_104b2494 = "m_ragdoll.list[9].parentIndex";
    _DAT_104b2498 = 0xfc;
    _DAT_104b249c = 0;
    _DAT_104b24a0 = 1;
    _DAT_104b24a2 = 2;
    _DAT_104b24a4 = 0;
    _DAT_104b24a8 = 0;
    _DAT_104b24ac = 0;
    _DAT_104b24b0 = 0;
    _DAT_104b24b4 = 4;
    _DAT_104b24b8 = 0;
    _DAT_104b24bc = 0;
    _DAT_104b24c4 = 3;
    _DAT_104b24c8 = "m_ragdoll.list[10].originParentSpace";
    _DAT_104b24cc = 0x100;
    _DAT_104b24d0 = 0;
    _DAT_104b24d4 = 1;
    _DAT_104b24d6 = 2;
    _DAT_104b24d8 = 0;
    _DAT_104b24dc = 0;
    _DAT_104b24e0 = 0;
    _DAT_104b24e4 = 0;
    _DAT_104b24e8 = 0xc;
    _DAT_104b24ec = 0;
    _DAT_104b24f0 = 0;
    _DAT_104b24f8 = 0xb;
    _DAT_104b24fc = "m_ragdoll.list[10].pObject";
    _DAT_104b2500 = 0x10c;
    _DAT_104b2504 = 0;
    _DAT_104b2508 = 1;
    _DAT_104b250a = 2;
    _DAT_104b250c = 0;
    _DAT_104b2510 = FUN_101288b0(1);
    _DAT_104b2514 = 0;
    _DAT_104b2518 = 0;
    _DAT_104b251c = 0;
    _DAT_104b2520 = 0;
    _DAT_104b2524 = 0;
    _DAT_104b2528 = 0;
    _DAT_104b252c = 0xb;
    _DAT_104b2530 = "m_ragdoll.list[10].pConstraint";
    _DAT_104b2534 = 0x110;
    _DAT_104b2538 = 0;
    _DAT_104b253c = 1;
    _DAT_104b253e = 2;
    _DAT_104b2540 = 0;
    _DAT_104b2544 = FUN_101288b0(5);
    _DAT_104b2590 = 0;
    _DAT_104b25c4 = 0;
    _DAT_104b2548 = 0;
    _DAT_104b254c = 0;
    _DAT_104b2550 = 0;
    _DAT_104b2554 = 0;
    _DAT_104b2558 = 0;
    _DAT_104b255c = 0;
    _DAT_104b2560 = 5;
    _DAT_104b2564 = "m_ragdoll.list[10].parentIndex";
    _DAT_104b2568 = 0x114;
    _DAT_104b256c = 0;
    _DAT_104b2570 = 1;
    _DAT_104b2572 = 2;
    _DAT_104b2574 = 0;
    _DAT_104b2578 = 0;
    _DAT_104b257c = 0;
    _DAT_104b2580 = 0;
    _DAT_104b2584 = 4;
    _DAT_104b2588 = 0;
    _DAT_104b258c = 0;
    _DAT_104b2594 = 3;
    _DAT_104b2598 = "m_ragdoll.list[11].originParentSpace";
    _DAT_104b259c = 0x118;
    _DAT_104b25a0 = 0;
    _DAT_104b25a4 = 1;
    _DAT_104b25a6 = 2;
    _DAT_104b25a8 = 0;
    _DAT_104b25ac = 0;
    _DAT_104b25b0 = 0;
    _DAT_104b25b4 = 0;
    _DAT_104b25b8 = 0xc;
    _DAT_104b25bc = 0;
    _DAT_104b25c0 = 0;
    _DAT_104b25c8 = 0xb;
    _DAT_104b25cc = "m_ragdoll.list[11].pObject";
    _DAT_104b25d0 = 0x124;
    _DAT_104b25d4 = 0;
    _DAT_104b25d8 = 1;
    _DAT_104b25da = 2;
    _DAT_104b25dc = 0;
    _DAT_104b25e0 = FUN_101288b0(1);
    _DAT_104b25e4 = 0;
    _DAT_104b25e8 = 0;
    _DAT_104b25ec = 0;
    _DAT_104b25f0 = 0;
    _DAT_104b25f4 = 0;
    _DAT_104b25f8 = 0;
    _DAT_104b25fc = 0xb;
    _DAT_104b2600 = "m_ragdoll.list[11].pConstraint";
    _DAT_104b2604 = 0x128;
    _DAT_104b2608 = 0;
    _DAT_104b260c = 1;
    _DAT_104b260e = 2;
    _DAT_104b2610 = 0;
    _DAT_104b2614 = FUN_101288b0(5);
    _DAT_104b2618 = 0;
    _DAT_104b261c = 0;
    _DAT_104b2660 = 0;
    _DAT_104b2620 = 0;
    _DAT_104b2694 = 0;
    _DAT_104b2624 = 0;
    _DAT_104b2628 = 0;
    _DAT_104b262c = 0;
    _DAT_104b2630 = 5;
    _DAT_104b2634 = "m_ragdoll.list[11].parentIndex";
    _DAT_104b2638 = 300;
    _DAT_104b263c = 0;
    _DAT_104b2640 = 1;
    _DAT_104b2642 = 2;
    _DAT_104b2644 = 0;
    _DAT_104b2648 = 0;
    _DAT_104b264c = 0;
    _DAT_104b2650 = 0;
    _DAT_104b2654 = 4;
    _DAT_104b2658 = 0;
    _DAT_104b265c = 0;
    _DAT_104b2664 = 3;
    _DAT_104b2668 = "m_ragdoll.list[12].originParentSpace";
    _DAT_104b266c = 0x130;
    _DAT_104b2670 = 0;
    _DAT_104b2674 = 1;
    _DAT_104b2676 = 2;
    _DAT_104b2678 = 0;
    _DAT_104b267c = 0;
    _DAT_104b2680 = 0;
    _DAT_104b2684 = 0;
    _DAT_104b2688 = 0xc;
    _DAT_104b268c = 0;
    _DAT_104b2690 = 0;
    _DAT_104b2698 = 0xb;
    _DAT_104b269c = "m_ragdoll.list[12].pObject";
    _DAT_104b26a0 = 0x13c;
    _DAT_104b26a4 = 0;
    _DAT_104b26a8 = 1;
    _DAT_104b26aa = 2;
    _DAT_104b26ac = 0;
    _DAT_104b26b0 = FUN_101288b0(1);
    _DAT_104b26b4 = 0;
    _DAT_104b26b8 = 0;
    _DAT_104b26bc = 0;
    _DAT_104b26c0 = 0;
    _DAT_104b26c4 = 0;
    _DAT_104b26c8 = 0;
    _DAT_104b26cc = 0xb;
    _DAT_104b26d0 = "m_ragdoll.list[12].pConstraint";
    _DAT_104b26d4 = 0x140;
    _DAT_104b26d8 = 0;
    _DAT_104b26dc = 1;
    _DAT_104b26de = 2;
    _DAT_104b26e0 = 0;
    _DAT_104b26e4 = FUN_101288b0(5);
    _DAT_104b2730 = 0;
    _DAT_104b26e8 = 0;
    _DAT_104b26ec = 0;
    _DAT_104b26f0 = 0;
    _DAT_104b26f4 = 0;
    _DAT_104b26f8 = 0;
    _DAT_104b26fc = 0;
    _DAT_104b2700 = 5;
    _DAT_104b2704 = "m_ragdoll.list[12].parentIndex";
    _DAT_104b2708 = 0x144;
    _DAT_104b270c = 0;
    _DAT_104b2710 = 1;
    _DAT_104b2712 = 2;
    _DAT_104b2714 = 0;
    _DAT_104b2718 = 0;
    _DAT_104b271c = 0;
    _DAT_104b2720 = 0;
    _DAT_104b2724 = 4;
    _DAT_104b2728 = 0;
    _DAT_104b272c = 0;
    _DAT_104b2734 = 3;
    _DAT_104b2764 = 0;
    _DAT_104b2738 = "m_ragdoll.list[13].originParentSpace";
    _DAT_104b273c = 0x148;
    _DAT_104b2740 = 0;
    _DAT_104b2744 = 1;
    _DAT_104b2746 = 2;
    _DAT_104b2748 = 0;
    _DAT_104b274c = 0;
    _DAT_104b2750 = 0;
    _DAT_104b2754 = 0;
    _DAT_104b2758 = 0xc;
    _DAT_104b275c = 0;
    _DAT_104b2760 = 0;
    _DAT_104b2768 = 0xb;
    _DAT_104b276c = "m_ragdoll.list[13].pObject";
    _DAT_104b2770 = 0x154;
    _DAT_104b2774 = 0;
    _DAT_104b2778 = 1;
    _DAT_104b277a = 2;
    _DAT_104b277c = 0;
    _DAT_104b2780 = FUN_101288b0(1);
    _DAT_104b2784 = 0;
    _DAT_104b2788 = 0;
    _DAT_104b278c = 0;
    _DAT_104b2790 = 0;
    _DAT_104b2794 = 0;
    _DAT_104b2798 = 0;
    _DAT_104b279c = 0xb;
    _DAT_104b27a0 = "m_ragdoll.list[13].pConstraint";
    _DAT_104b27a4 = 0x158;
    _DAT_104b27a8 = 0;
    _DAT_104b27ac = 1;
    _DAT_104b27ae = 2;
    _DAT_104b27b0 = 0;
    _DAT_104b27b4 = FUN_101288b0(5);
    _DAT_104b2800 = 0;
    _DAT_104b2834 = 0;
    _DAT_104b27b8 = 0;
    _DAT_104b27bc = 0;
    _DAT_104b27c0 = 0;
    _DAT_104b27c4 = 0;
    _DAT_104b27c8 = 0;
    _DAT_104b27cc = 0;
    _DAT_104b27d0 = 5;
    _DAT_104b27d4 = "m_ragdoll.list[13].parentIndex";
    _DAT_104b27d8 = 0x15c;
    _DAT_104b27dc = 0;
    _DAT_104b27e0 = 1;
    _DAT_104b27e2 = 2;
    _DAT_104b27e4 = 0;
    _DAT_104b27e8 = 0;
    _DAT_104b27ec = 0;
    _DAT_104b27f0 = 0;
    _DAT_104b27f4 = 4;
    _DAT_104b27f8 = 0;
    _DAT_104b27fc = 0;
    _DAT_104b2804 = 3;
    _DAT_104b2808 = "m_ragdoll.list[14].originParentSpace";
    _DAT_104b280c = 0x160;
    _DAT_104b2810 = 0;
    _DAT_104b2814 = 1;
    _DAT_104b2816 = 2;
    _DAT_104b2818 = 0;
    _DAT_104b281c = 0;
    _DAT_104b2820 = 0;
    _DAT_104b2824 = 0;
    _DAT_104b2828 = 0xc;
    _DAT_104b282c = 0;
    _DAT_104b2830 = 0;
    _DAT_104b2838 = 0xb;
    _DAT_104b283c = "m_ragdoll.list[14].pObject";
    _DAT_104b2840 = 0x16c;
    _DAT_104b2844 = 0;
    _DAT_104b2848 = 1;
    _DAT_104b284a = 2;
    _DAT_104b284c = 0;
    _DAT_104b2850 = FUN_101288b0(1);
    _DAT_104b2854 = 0;
    _DAT_104b2858 = 0;
    _DAT_104b285c = 0;
    _DAT_104b2860 = 0;
    _DAT_104b2864 = 0;
    _DAT_104b2868 = 0;
    _DAT_104b286c = 0xb;
    _DAT_104b2870 = "m_ragdoll.list[14].pConstraint";
    _DAT_104b2874 = 0x170;
    _DAT_104b2878 = 0;
    _DAT_104b287c = 1;
    _DAT_104b287e = 2;
    _DAT_104b2880 = 0;
    _DAT_104b2884 = FUN_101288b0(5);
    _DAT_104b28d0 = 0;
    _DAT_104b2904 = 0;
    _DAT_104b2888 = 0;
    _DAT_104b288c = 0;
    _DAT_104b2890 = 0;
    _DAT_104b2894 = 0;
    _DAT_104b2898 = 0;
    _DAT_104b289c = 0;
    _DAT_104b28a0 = 5;
    _DAT_104b28a4 = "m_ragdoll.list[14].parentIndex";
    _DAT_104b28a8 = 0x174;
    _DAT_104b28ac = 0;
    _DAT_104b28b0 = 1;
    _DAT_104b28b2 = 2;
    _DAT_104b28b4 = 0;
    _DAT_104b28b8 = 0;
    _DAT_104b28bc = 0;
    _DAT_104b28c0 = 0;
    _DAT_104b28c4 = 4;
    _DAT_104b28c8 = 0;
    _DAT_104b28cc = 0;
    _DAT_104b28d4 = 3;
    _DAT_104b28d8 = "m_ragdoll.list[15].originParentSpace";
    _DAT_104b28dc = 0x178;
    _DAT_104b28e0 = 0;
    _DAT_104b28e4 = 1;
    _DAT_104b28e6 = 2;
    _DAT_104b28e8 = 0;
    _DAT_104b28ec = 0;
    _DAT_104b28f0 = 0;
    _DAT_104b28f4 = 0;
    _DAT_104b28f8 = 0xc;
    _DAT_104b28fc = 0;
    _DAT_104b2900 = 0;
    _DAT_104b2908 = 0xb;
    _DAT_104b290c = "m_ragdoll.list[15].pObject";
    _DAT_104b2910 = 0x184;
    _DAT_104b2914 = 0;
    _DAT_104b2918 = 1;
    _DAT_104b291a = 2;
    _DAT_104b291c = 0;
    _DAT_104b2920 = FUN_101288b0(1);
    _DAT_104b2924 = 0;
    _DAT_104b2928 = 0;
    _DAT_104b292c = 0;
    _DAT_104b2930 = 0;
    _DAT_104b2934 = 0;
    _DAT_104b2938 = 0;
    _DAT_104b293c = 0xb;
    _DAT_104b2940 = "m_ragdoll.list[15].pConstraint";
    _DAT_104b2944 = 0x188;
    _DAT_104b2948 = 0;
    _DAT_104b294c = 1;
    _DAT_104b294e = 2;
    _DAT_104b2950 = 0;
    _DAT_104b2954 = FUN_101288b0(5);
    _DAT_104b29a0 = 0;
    _DAT_104b2958 = 0;
    _DAT_104b29d4 = 0;
    _DAT_104b295c = 0;
    _DAT_104b2960 = 0;
    _DAT_104b2964 = 0;
    _DAT_104b2968 = 0;
    _DAT_104b296c = 0;
    _DAT_104b2970 = 5;
    _DAT_104b2974 = "m_ragdoll.list[15].parentIndex";
    _DAT_104b2978 = 0x18c;
    _DAT_104b297c = 0;
    _DAT_104b2980 = 1;
    _DAT_104b2982 = 2;
    _DAT_104b2984 = 0;
    _DAT_104b2988 = 0;
    _DAT_104b298c = 0;
    _DAT_104b2990 = 0;
    _DAT_104b2994 = 4;
    _DAT_104b2998 = 0;
    _DAT_104b299c = 0;
    _DAT_104b29a4 = 3;
    _DAT_104b29a8 = "m_ragdoll.list[16].originParentSpace";
    _DAT_104b29ac = 400;
    _DAT_104b29b0 = 0;
    _DAT_104b29b4 = 1;
    _DAT_104b29b6 = 2;
    _DAT_104b29b8 = 0;
    _DAT_104b29bc = 0;
    _DAT_104b29c0 = 0;
    _DAT_104b29c4 = 0;
    _DAT_104b29c8 = 0xc;
    _DAT_104b29cc = 0;
    _DAT_104b29d0 = 0;
    _DAT_104b29d8 = 0xb;
    _DAT_104b29dc = "m_ragdoll.list[16].pObject";
    _DAT_104b29e0 = 0x19c;
    _DAT_104b29e4 = 0;
    _DAT_104b29e8 = 1;
    _DAT_104b29ea = 2;
    _DAT_104b29ec = 0;
    _DAT_104b29f0 = FUN_101288b0(1);
    _DAT_104b29f4 = 0;
    _DAT_104b29f8 = 0;
    _DAT_104b29fc = 0;
    _DAT_104b2a00 = 0;
    _DAT_104b2a04 = 0;
    _DAT_104b2a08 = 0;
    _DAT_104b2a0c = 0xb;
    _DAT_104b2a10 = "m_ragdoll.list[16].pConstraint";
    _DAT_104b2a14 = 0x1a0;
    _DAT_104b2a18 = 0;
    _DAT_104b2a1c = 1;
    _DAT_104b2a1e = 2;
    _DAT_104b2a20 = 0;
    _DAT_104b2a24 = FUN_101288b0(5);
    _DAT_104b2a28 = 0;
    _DAT_104b2a2c = 0;
    _DAT_104b2a30 = 0;
    _DAT_104b2a34 = 0;
    _DAT_104b2a38 = 0;
    _DAT_104b2a3c = 0;
    _DAT_104b2a40 = 5;
    _DAT_104b2a44 = "m_ragdoll.list[16].parentIndex";
    _DAT_104b2a48 = 0x1a4;
    _DAT_104b2a4c = 0;
    _DAT_104b2a50 = 1;
    _DAT_104b2a52 = 2;
    _DAT_104b2a54 = 0;
    _DAT_104b2a58 = 0;
    _DAT_104b2a5c = 0;
    _DAT_104b2a60 = 0;
    _DAT_104b2a64 = 4;
    _DAT_104b2a68 = 0;
    _DAT_104b2a6c = 0;
    _DAT_104b2a70 = 0;
    _DAT_104b2aa4 = 0;
    _DAT_104b2a74 = 3;
    _DAT_104b2a78 = "m_ragdoll.list[17].originParentSpace";
    _DAT_104b2a7c = 0x1a8;
    _DAT_104b2a80 = 0;
    _DAT_104b2a84 = 1;
    _DAT_104b2a86 = 2;
    _DAT_104b2a88 = 0;
    _DAT_104b2a8c = 0;
    _DAT_104b2a90 = 0;
    _DAT_104b2a94 = 0;
    _DAT_104b2a98 = 0xc;
    _DAT_104b2a9c = 0;
    _DAT_104b2aa0 = 0;
    _DAT_104b2aa8 = 0xb;
    _DAT_104b2aac = "m_ragdoll.list[17].pObject";
    _DAT_104b2ab0 = 0x1b4;
    _DAT_104b2ab4 = 0;
    _DAT_104b2ab8 = 1;
    _DAT_104b2aba = 2;
    _DAT_104b2abc = 0;
    _DAT_104b2ac0 = FUN_101288b0(1);
    _DAT_104b2ac4 = 0;
    _DAT_104b2ac8 = 0;
    _DAT_104b2acc = 0;
    _DAT_104b2ad0 = 0;
    _DAT_104b2ad4 = 0;
    _DAT_104b2ad8 = 0;
    _DAT_104b2adc = 0xb;
    _DAT_104b2ae0 = "m_ragdoll.list[17].pConstraint";
    _DAT_104b2ae4 = 0x1b8;
    _DAT_104b2ae8 = 0;
    _DAT_104b2aec = 1;
    _DAT_104b2aee = 2;
    _DAT_104b2af0 = 0;
    _DAT_104b2af4 = FUN_101288b0(5);
    _DAT_104b2b40 = 0;
    _DAT_104b2b74 = 0;
    _DAT_104b2af8 = 0;
    _DAT_104b2afc = 0;
    _DAT_104b2b00 = 0;
    _DAT_104b2b04 = 0;
    _DAT_104b2b08 = 0;
    _DAT_104b2b0c = 0;
    _DAT_104b2b10 = 5;
    _DAT_104b2b14 = "m_ragdoll.list[17].parentIndex";
    _DAT_104b2b18 = 0x1bc;
    _DAT_104b2b1c = 0;
    _DAT_104b2b20 = 1;
    _DAT_104b2b22 = 2;
    _DAT_104b2b24 = 0;
    _DAT_104b2b28 = 0;
    _DAT_104b2b2c = 0;
    _DAT_104b2b30 = 0;
    _DAT_104b2b34 = 4;
    _DAT_104b2b38 = 0;
    _DAT_104b2b3c = 0;
    _DAT_104b2b44 = 3;
    _DAT_104b2b48 = "m_ragdoll.list[18].originParentSpace";
    _DAT_104b2b4c = 0x1c0;
    _DAT_104b2b50 = 0;
    _DAT_104b2b54 = 1;
    _DAT_104b2b56 = 2;
    _DAT_104b2b58 = 0;
    _DAT_104b2b5c = 0;
    _DAT_104b2b60 = 0;
    _DAT_104b2b64 = 0;
    _DAT_104b2b68 = 0xc;
    _DAT_104b2b6c = 0;
    _DAT_104b2b70 = 0;
    _DAT_104b2b78 = 0xb;
    _DAT_104b2b7c = "m_ragdoll.list[18].pObject";
    _DAT_104b2b80 = 0x1cc;
    _DAT_104b2b84 = 0;
    _DAT_104b2b88 = 1;
    _DAT_104b2b8a = 2;
    _DAT_104b2b8c = 0;
    _DAT_104b2b90 = FUN_101288b0(1);
    _DAT_104b2b94 = 0;
    _DAT_104b2b98 = 0;
    _DAT_104b2b9c = 0;
    _DAT_104b2ba0 = 0;
    _DAT_104b2ba4 = 0;
    _DAT_104b2ba8 = 0;
    _DAT_104b2bac = 0xb;
    _DAT_104b2bb0 = "m_ragdoll.list[18].pConstraint";
    _DAT_104b2bb4 = 0x1d0;
    _DAT_104b2bb8 = 0;
    _DAT_104b2bbc = 1;
    _DAT_104b2bbe = 2;
    _DAT_104b2bc0 = 0;
    _DAT_104b2bc4 = FUN_101288b0(5);
    _DAT_104b2c10 = 0;
    _DAT_104b2c44 = 0;
    _DAT_104b2bc8 = 0;
    _DAT_104b2bcc = 0;
    _DAT_104b2bd0 = 0;
    _DAT_104b2bd4 = 0;
    _DAT_104b2bd8 = 0;
    _DAT_104b2bdc = 0;
    _DAT_104b2be0 = 5;
    _DAT_104b2be4 = "m_ragdoll.list[18].parentIndex";
    _DAT_104b2be8 = 0x1d4;
    _DAT_104b2bec = 0;
    _DAT_104b2bf0 = 1;
    _DAT_104b2bf2 = 2;
    _DAT_104b2bf4 = 0;
    _DAT_104b2bf8 = 0;
    _DAT_104b2bfc = 0;
    _DAT_104b2c00 = 0;
    _DAT_104b2c04 = 4;
    _DAT_104b2c08 = 0;
    _DAT_104b2c0c = 0;
    _DAT_104b2c14 = 3;
    _DAT_104b2c18 = "m_ragdoll.list[19].originParentSpace";
    _DAT_104b2c1c = 0x1d8;
    _DAT_104b2c20 = 0;
    _DAT_104b2c24 = 1;
    _DAT_104b2c26 = 2;
    _DAT_104b2c28 = 0;
    _DAT_104b2c2c = 0;
    _DAT_104b2c30 = 0;
    _DAT_104b2c34 = 0;
    _DAT_104b2c38 = 0xc;
    _DAT_104b2c3c = 0;
    _DAT_104b2c40 = 0;
    _DAT_104b2c48 = 0xb;
    _DAT_104b2c4c = "m_ragdoll.list[19].pObject";
    _DAT_104b2c50 = 0x1e4;
    _DAT_104b2c54 = 0;
    _DAT_104b2c58 = 1;
    _DAT_104b2c5a = 2;
    _DAT_104b2c5c = 0;
    _DAT_104b2c60 = FUN_101288b0(1);
    _DAT_104b2c64 = 0;
    _DAT_104b2c68 = 0;
    _DAT_104b2c6c = 0;
    _DAT_104b2c70 = 0;
    _DAT_104b2c74 = 0;
    _DAT_104b2c78 = 0;
    _DAT_104b2c7c = 0xb;
    _DAT_104b2c80 = "m_ragdoll.list[19].pConstraint";
    _DAT_104b2c84 = 0x1e8;
    _DAT_104b2c88 = 0;
    _DAT_104b2c8c = 1;
    _DAT_104b2c8e = 2;
    _DAT_104b2c90 = 0;
    _DAT_104b2c94 = FUN_101288b0(5);
    _DAT_104b2ce0 = 0;
    _DAT_104b2d14 = 0;
    _DAT_104b2c98 = 0;
    _DAT_104b2c9c = 0;
    _DAT_104b2ca0 = 0;
    _DAT_104b2ca4 = 0;
    _DAT_104b2ca8 = 0;
    _DAT_104b2cac = 0;
    _DAT_104b2cb0 = 5;
    _DAT_104b2cb4 = "m_ragdoll.list[19].parentIndex";
    _DAT_104b2cb8 = 0x1ec;
    _DAT_104b2cbc = 0;
    _DAT_104b2cc0 = 1;
    _DAT_104b2cc2 = 2;
    _DAT_104b2cc4 = 0;
    _DAT_104b2cc8 = 0;
    _DAT_104b2ccc = 0;
    _DAT_104b2cd0 = 0;
    _DAT_104b2cd4 = 4;
    _DAT_104b2cd8 = 0;
    _DAT_104b2cdc = 0;
    _DAT_104b2ce4 = 3;
    _DAT_104b2ce8 = "m_ragdoll.list[20].originParentSpace";
    _DAT_104b2cec = 0x1f0;
    _DAT_104b2cf0 = 0;
    _DAT_104b2cf4 = 1;
    _DAT_104b2cf6 = 2;
    _DAT_104b2cf8 = 0;
    _DAT_104b2cfc = 0;
    _DAT_104b2d00 = 0;
    _DAT_104b2d04 = 0;
    _DAT_104b2d08 = 0xc;
    _DAT_104b2d0c = 0;
    _DAT_104b2d10 = 0;
    _DAT_104b2d18 = 0xb;
    _DAT_104b2d1c = "m_ragdoll.list[20].pObject";
    _DAT_104b2d20 = 0x1fc;
    _DAT_104b2d24 = 0;
    _DAT_104b2d28 = 1;
    _DAT_104b2d2a = 2;
    _DAT_104b2d2c = 0;
    _DAT_104b2d30 = FUN_101288b0(1);
    _DAT_104b2d34 = 0;
    _DAT_104b2d38 = 0;
    _DAT_104b2d3c = 0;
    _DAT_104b2d40 = 0;
    _DAT_104b2d44 = 0;
    _DAT_104b2d48 = 0;
    _DAT_104b2d4c = 0xb;
    _DAT_104b2d50 = "m_ragdoll.list[20].pConstraint";
    _DAT_104b2d54 = 0x200;
    _DAT_104b2d58 = 0;
    _DAT_104b2d5c = 1;
    _DAT_104b2d5e = 2;
    _DAT_104b2d60 = 0;
    _DAT_104b2d64 = FUN_101288b0(5);
    _DAT_104b2d68 = 0;
    _DAT_104b2d6c = 0;
    _DAT_104b2d70 = 0;
    _DAT_104b2d74 = 0;
    _DAT_104b2d78 = 0;
    _DAT_104b2d7c = 0;
    _DAT_104b2d80 = 5;
    _DAT_104b2d84 = "m_ragdoll.list[20].parentIndex";
    _DAT_104b2d88 = 0x204;
    _DAT_104b2d8c = 0;
    _DAT_104b2d90 = 1;
    _DAT_104b2d92 = 2;
    _DAT_104b2d94 = 0;
    _DAT_104b2d98 = 0;
    _DAT_104b2d9c = 0;
    _DAT_104b2da0 = 0;
    _DAT_104b2da4 = 4;
    _DAT_104b2da8 = 0;
    _DAT_104b2dac = 0;
    _DAT_104b2db0 = 0;
    _DAT_104b2db4 = 3;
    _DAT_104b2de4 = 0;
    _DAT_104b2db8 = "m_ragdoll.list[21].originParentSpace";
    _DAT_104b2dbc = 0x208;
    _DAT_104b2dc0 = 0;
    _DAT_104b2dc4 = 1;
    _DAT_104b2dc6 = 2;
    _DAT_104b2dc8 = 0;
    _DAT_104b2dcc = 0;
    _DAT_104b2dd0 = 0;
    _DAT_104b2dd4 = 0;
    _DAT_104b2dd8 = 0xc;
    _DAT_104b2ddc = 0;
    _DAT_104b2de0 = 0;
    _DAT_104b2de8 = 0xb;
    _DAT_104b2dec = "m_ragdoll.list[21].pObject";
    _DAT_104b2df0 = 0x214;
    _DAT_104b2df4 = 0;
    _DAT_104b2df8 = 1;
    _DAT_104b2dfa = 2;
    _DAT_104b2dfc = 0;
    _DAT_104b2e00 = FUN_101288b0(1);
    _DAT_104b2e04 = 0;
    _DAT_104b2e08 = 0;
    _DAT_104b2e0c = 0;
    _DAT_104b2e10 = 0;
    _DAT_104b2e14 = 0;
    _DAT_104b2e18 = 0;
    _DAT_104b2e1c = 0xb;
    _DAT_104b2e20 = "m_ragdoll.list[21].pConstraint";
    _DAT_104b2e24 = 0x218;
    _DAT_104b2e28 = 0;
    _DAT_104b2e2c = 1;
    _DAT_104b2e2e = 2;
    _DAT_104b2e30 = 0;
    _DAT_104b2e34 = FUN_101288b0(5);
    _DAT_104b2e80 = 0;
    _DAT_104b2eb4 = 0;
    _DAT_104b2e38 = 0;
    _DAT_104b2e3c = 0;
    _DAT_104b2e40 = 0;
    _DAT_104b2e44 = 0;
    _DAT_104b2e48 = 0;
    _DAT_104b2e4c = 0;
    _DAT_104b2e50 = 5;
    _DAT_104b2e54 = "m_ragdoll.list[21].parentIndex";
    _DAT_104b2e58 = 0x21c;
    _DAT_104b2e5c = 0;
    _DAT_104b2e60 = 1;
    _DAT_104b2e62 = 2;
    _DAT_104b2e64 = 0;
    _DAT_104b2e68 = 0;
    _DAT_104b2e6c = 0;
    _DAT_104b2e70 = 0;
    _DAT_104b2e74 = 4;
    _DAT_104b2e78 = 0;
    _DAT_104b2e7c = 0;
    _DAT_104b2e84 = 3;
    _DAT_104b2e88 = "m_ragdoll.list[22].originParentSpace";
    _DAT_104b2e8c = 0x220;
    _DAT_104b2e90 = 0;
    _DAT_104b2e94 = 1;
    _DAT_104b2e96 = 2;
    _DAT_104b2e98 = 0;
    _DAT_104b2e9c = 0;
    _DAT_104b2ea0 = 0;
    _DAT_104b2ea4 = 0;
    _DAT_104b2ea8 = 0xc;
    _DAT_104b2eac = 0;
    _DAT_104b2eb0 = 0;
    _DAT_104b2eb8 = 0xb;
    _DAT_104b2ebc = "m_ragdoll.list[22].pObject";
    _DAT_104b2ec0 = 0x22c;
    _DAT_104b2ec4 = 0;
    _DAT_104b2ec8 = 1;
    _DAT_104b2eca = 2;
    _DAT_104b2ecc = 0;
    _DAT_104b2ed0 = FUN_101288b0(1);
    _DAT_104b2ed4 = 0;
    _DAT_104b2ed8 = 0;
    _DAT_104b2edc = 0;
    _DAT_104b2ee0 = 0;
    _DAT_104b2ee4 = 0;
    _DAT_104b2ee8 = 0;
    _DAT_104b2eec = 0xb;
    _DAT_104b2ef0 = "m_ragdoll.list[22].pConstraint";
    _DAT_104b2ef4 = 0x230;
    _DAT_104b2ef8 = 0;
    _DAT_104b2efc = 1;
    _DAT_104b2efe = 2;
    _DAT_104b2f00 = 0;
    _DAT_104b2f04 = FUN_101288b0(5);
    _DAT_104b2f50 = 0;
    _DAT_104b2f84 = 0;
    _DAT_104b2f08 = 0;
    _DAT_104b2f0c = 0;
    _DAT_104b2f10 = 0;
    _DAT_104b2f14 = 0;
    _DAT_104b2f18 = 0;
    _DAT_104b2f1c = 0;
    _DAT_104b2f20 = 5;
    _DAT_104b2f24 = "m_ragdoll.list[22].parentIndex";
    _DAT_104b2f28 = 0x234;
    _DAT_104b2f2c = 0;
    _DAT_104b2f30 = 1;
    _DAT_104b2f32 = 2;
    _DAT_104b2f34 = 0;
    _DAT_104b2f38 = 0;
    _DAT_104b2f3c = 0;
    _DAT_104b2f40 = 0;
    _DAT_104b2f44 = 4;
    _DAT_104b2f48 = 0;
    _DAT_104b2f4c = 0;
    _DAT_104b2f54 = 3;
    _DAT_104b2f58 = "m_ragdoll.list[23].originParentSpace";
    _DAT_104b2f5c = 0x238;
    _DAT_104b2f60 = 0;
    _DAT_104b2f64 = 1;
    _DAT_104b2f66 = 2;
    _DAT_104b2f68 = 0;
    _DAT_104b2f6c = 0;
    _DAT_104b2f70 = 0;
    _DAT_104b2f74 = 0;
    _DAT_104b2f78 = 0xc;
    _DAT_104b2f7c = 0;
    _DAT_104b2f80 = 0;
    _DAT_104b2f88 = 0xb;
    _DAT_104b2f8c = "m_ragdoll.list[23].pObject";
    _DAT_104b2f90 = 0x244;
    _DAT_104b2f94 = 0;
    _DAT_104b2f98 = 1;
    _DAT_104b2f9a = 2;
    _DAT_104b2f9c = 0;
    _DAT_104b2fa0 = FUN_101288b0(1);
    _DAT_104b2fa4 = 0;
    _DAT_104b2fa8 = 0;
    _DAT_104b2fac = 0;
    _DAT_104b2fb0 = 0;
    _DAT_104b2fb4 = 0;
    _DAT_104b2fb8 = 0;
    _DAT_104b2fbc = 0xb;
    _DAT_104b2fc0 = "m_ragdoll.list[23].pConstraint";
    _DAT_104b2fc4 = 0x248;
    _DAT_104b2fc8 = 0;
    _DAT_104b2fcc = 1;
    _DAT_104b2fce = 2;
    _DAT_104b2fd0 = 0;
    _DAT_104b2fd4 = FUN_101288b0(5);
    _DAT_104b3020 = 0;
    _DAT_104b3002 = 2;
    _DAT_104b2fd8 = 0;
    _DAT_104b2fdc = 0;
    _DAT_104b2fe0 = 0;
    _DAT_104b2fe4 = 0;
    _DAT_104b2fe8 = 0;
    _DAT_104b2fec = 0;
    _DAT_104b2ff0 = 5;
    _DAT_104b2ff4 = "m_ragdoll.list[23].parentIndex";
    _DAT_104b2ff8 = 0x24c;
    _DAT_104b2ffc = 0;
    _DAT_104b3000 = 1;
    _DAT_104b3004 = 0;
    _DAT_104b3008 = 0;
    _DAT_104b300c = 0;
    _DAT_104b3010 = 0;
    _DAT_104b3014 = 4;
    _DAT_104b3018 = 0;
    _DAT_104b301c = 0;
  }
  _DAT_104b1a38 = 100;
  _DAT_104b1a34 = &DAT_104b1bd4;
  return &DAT_104b1a34;
}



undefined4 * __fastcall FUN_10143260(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_10039c20();
  *param_1 = C_ServerRagdoll::vftable;
  param_1[1] = C_ServerRagdoll::vftable;
  param_1[2] = C_ServerRagdoll::vftable;
  param_1[3] = C_ServerRagdoll::vftable;
  param_1[0x132] = C_ServerRagdoll::vftable;
  param_1[0x286] = CInterpolatedVarArrayBase<Vector,1>::vftable;
  param_1[0x288] = 0;
  *(undefined2 *)(param_1 + 0x289) = 0;
  *(undefined2 *)((int)param_1 + 0xa26) = 0;
  *(undefined2 *)(param_1 + 0x28a) = 0;
  *(undefined2 *)((int)param_1 + 0xa2a) = 0x10;
  FUN_10031ef0(4);
  param_1[0x28f] = 0;
  param_1[0x28c] = 0;
  param_1[0x290] = "C_ServerRagdoll::m_iv_ragPos";
  param_1[0x287] = 0;
  *(undefined1 *)(param_1 + 0x28d) = 1;
  *(undefined1 *)((int)param_1 + 0xa35) = 0;
  param_1[0x28b] = 0;
  param_1[0x28e] = 0;
  param_1[0x286] = CInterpolatedVarArray<Vector,24>::vftable;
  FUN_10041840(0x18);
  param_1[0x291] = CInterpolatedVarArrayBase<QAngle,1>::vftable;
  param_1[0x293] = 0;
  *(undefined2 *)(param_1 + 0x294) = 0;
  *(undefined2 *)((int)param_1 + 0xa52) = 0;
  *(undefined2 *)(param_1 + 0x295) = 0;
  *(undefined2 *)((int)param_1 + 0xa56) = 0x10;
  FUN_10031ef0(4);
  param_1[0x29a] = 0;
  param_1[0x297] = 0;
  param_1[0x29b] = "C_ServerRagdoll::m_iv_ragAngles";
  param_1[0x292] = 0;
  *(undefined1 *)(param_1 + 0x298) = 1;
  *(undefined1 *)((int)param_1 + 0xa61) = 0;
  param_1[0x296] = 0;
  param_1[0x299] = 0;
  param_1[0x291] = CInterpolatedVarArray<QAngle,24>::vftable;
  FUN_10041840(0x18);
  param_1[0x2b5] = 0xffffffff;
  param_1[0x2b9] = 0xff7fffff;
  param_1[0x29c] = 0;
  FUN_10048f90(param_1 + 0x1f6,param_1 + 0x286,2,0);
  FUN_10048f90(param_1 + 0x23e,param_1 + 0x291,2,0);
  local_4 = (undefined4 *)0x0;
  FUN_10013060(&local_4);
  param_1[0x2b7] = 0;
  local_4 = (undefined4 *)0xffffffff;
  FUN_10016070(&local_4);
  param_1[0x154] = 0x3f800000;
  return param_1;
}



undefined4 * __fastcall FUN_101433e0(undefined4 *param_1)

{
  FUN_10143260();
  *param_1 = C_ServerRagdollAttached::vftable;
  param_1[1] = C_ServerRagdollAttached::vftable;
  param_1[2] = C_ServerRagdollAttached::vftable;
  param_1[3] = C_ServerRagdollAttached::vftable;
  param_1[0x132] = C_ServerRagdollAttached::vftable;
  *(undefined1 *)(param_1 + 0x2c6) = 0;
  param_1[0x2bd] = 0;
  param_1[0x2be] = 0;
  param_1[0x2bf] = 0;
  return param_1;
}



float10 FUN_10143430(void)

{
  return (float10)3.4028235e+38;
}



void __thiscall
FUN_10143440(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = param_1[0x5a];
  if (((uVar1 != 0xffffffff) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (*(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) != 0)) {
    iVar3 = param_1[param_1[0x2c2] + 0x29c];
    if ((param_1[0x1f1] == 0) && (iVar2 = (**(code **)(*param_1 + 0x28))(), iVar2 != 0)) {
      FUN_10030c10();
    }
    piVar4 = (int *)param_1[0x1f1];
    if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
      piVar4 = (int *)0x0;
    }
    uVar1 = *(uint *)(piVar4[0xb] + iVar3 * 4);
    if ((param_4 & uVar1) == 0) {
      iVar3 = 0x1f;
      do {
        if ((uVar1 & 1 << ((byte)iVar3 & 0x1f)) != 0) {
          param_4 = param_4 | 1 << ((byte)iVar3 & 0x1f);
          break;
        }
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
    }
  }
  FUN_1003a1a0(param_2,param_3,param_4,param_5);
  return;
}



void __thiscall
FUN_10143520(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            uint param_6,undefined4 param_7)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 auStack_30 [48];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"C_ServerRagdollAttached::SetupBones",0,
             "Client_Animation",false,4);
  if (param_2 == (int *)0x0) {
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  fVar1 = *(float *)(param_1 + 0xb14);
  fVar3 = *(float *)(param_1 + 0xb14) + 0.2;
  if (fVar3 == fVar1) {
    if (*(float *)(PTR_DAT_104aa844 + 0xc) < fVar3) {
      local_58 = 0.0;
    }
    else {
      local_58 = 1.0;
    }
  }
  else {
    local_58 = (*(float *)(PTR_DAT_104aa844 + 0xc) - fVar1) / (fVar3 - fVar1);
    if (local_58 <= 1.0) {
      if (local_58 < 0.0) {
        local_58 = 0.0;
      }
    }
    else {
      local_58 = 1.0;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x16c);
  local_58 = 1.0 - local_58;
  local_60 = *(float *)(param_1 + 0xaf4) * local_58;
  local_5c = *(float *)(param_1 + 0xaf8) * local_58;
  local_58 = local_58 * *(float *)(param_1 + 0xafc);
  if ((uVar2 == 0xffffffff) ||
     (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) != uVar2 >> 0xc)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4);
  }
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 0.0;
  if (iVar4 != 0) {
    (**(code **)(*(int *)(iVar4 + 4) + 0x44))
              (0,0xffffffff,0x7ff00,*(undefined4 *)(PTR_DAT_104aa844 + 0xc));
    FUN_10030d90(*(undefined4 *)(param_1 + 0xb10),auStack_30);
    FUN_102bb5a0(param_1 + 0xae8,auStack_30,&local_54);
  }
  FUN_1013ea10(param_2,param_3,param_4,param_5,param_6,param_7);
  if (iVar4 != 0) {
    FUN_102bb5a0(param_1 + 0xb00,
                 *(int *)(param_1 + 0xa74 + *(int *)(param_1 + 0xb0c) * 4) * 0x30 +
                 *(int *)(param_1 + 0x52c),&fStack_3c);
    local_60 = local_54 - fStack_3c;
    local_5c = local_50 - fStack_38;
    local_58 = local_4c - fStack_34;
    fStack_48 = local_60;
    fStack_44 = local_5c;
    fStack_40 = local_58;
    FUN_100440f0(&local_54);
    *(float *)(param_1 + 0xaf4) = fStack_48;
    *(float *)(param_1 + 0xaf8) = fStack_44;
    *(float *)(param_1 + 0xafc) = fStack_40;
  }
  if (0 < *(int *)(*param_2 + 0x9c)) {
    iVar5 = 0;
    iVar4 = 0;
    do {
      if ((*(uint *)(param_2[0xb] + iVar4 * 4) & param_6) != 0) {
        iVar6 = *(int *)(param_1 + 0x52c) + iVar5;
        FUN_102bb740(iVar6,3,&fStack_48);
        fStack_48 = fStack_48 + local_60;
        fStack_44 = fStack_44 + local_5c;
        fStack_40 = fStack_40 + local_58;
        FUN_102bb760(&fStack_48,3,iVar6);
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x30;
    } while (iVar4 < *(int *)(*param_2 + 0x9c));
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



undefined4 __thiscall FUN_101437e0(undefined4 param_1,byte param_2)

{
  FUN_10140850();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void FUN_10143840(undefined4 param_1)

{
  int iVar1;
  
  FUN_1013ee40();
  iVar1 = FUN_10003950(DAT_1051ac90);
  *(undefined4 *)(DAT_1051ac84 + iVar1 * 8) = param_1;
  *(undefined4 *)(DAT_1051ac84 + 4 + iVar1 * 8) = *(undefined4 *)(PTR_DAT_104aa844 + 0x18);
  return;
}



void __thiscall FUN_10143880(int param_1,undefined4 param_2)

{
  FUN_101409b0(param_2,*(undefined4 *)(param_1 + 0x24));
  return;
}



void __thiscall FUN_101438e0(int param_1,undefined4 param_2,char *param_3,char *param_4)

{
  int iVar1;
  long lVar2;
  double dVar3;
  
  iVar1 = __stricmp(param_3,"animfrictionmin");
  if (iVar1 == 0) {
    lVar2 = _atol(param_4);
    *(long *)(*(int *)(param_1 + 4) + 0x2b8) = lVar2;
    return;
  }
  iVar1 = __stricmp(param_3,"animfrictionmax");
  if (iVar1 == 0) {
    lVar2 = _atol(param_4);
    *(long *)(*(int *)(param_1 + 4) + 700) = lVar2;
    return;
  }
  iVar1 = __stricmp(param_3,"animfrictiontimein");
  if (iVar1 == 0) {
    dVar3 = _atof(param_4);
    *(float *)(*(int *)(param_1 + 4) + 0x2ac) = (float)dVar3;
    return;
  }
  iVar1 = __stricmp(param_3,"animfrictiontimeout");
  if (iVar1 == 0) {
    dVar3 = _atof(param_4);
    *(float *)(*(int *)(param_1 + 4) + 0x2b0) = (float)dVar3;
    return;
  }
  iVar1 = __stricmp(param_3,"animfrictiontimehold");
  if (iVar1 == 0) {
    dVar3 = _atof(param_4);
    *(float *)(*(int *)(param_1 + 4) + 0x2b4) = (float)dVar3;
  }
  return;
}



void FUN_101439d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *_Str1;
  undefined1 auStack_e [10];
  
  iVar2 = (**(code **)(*DAT_104f31b8 + 0x10))(param_3);
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*DAT_10519490 + 0x98))(*(undefined4 *)(iVar2 + 8));
    cVar1 = (**(code **)(*piVar3 + 8))();
    while (cVar1 == '\0') {
      _Str1 = (char *)(**(code **)(*piVar3 + 4))();
      iVar2 = __stricmp(_Str1,"animatedfriction");
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 0x1c))(auStack_e + -10,auStack_e + -10);
      }
      else {
        (**(code **)(*piVar3 + 0x24))();
      }
      cVar1 = (**(code **)(*piVar3 + 8))();
    }
    (**(code **)(*DAT_10519490 + 0x9c))(piVar3);
  }
  return;
}



void FUN_10143a90(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 local_24 [4];
  undefined1 auStack_20 [8];
  undefined1 local_18 [4];
  undefined1 auStack_14 [8];
  undefined1 local_c [12];
  
  iVar1 = 0;
  if (0 < *param_1) {
    piVar3 = param_1 + 0x93;
    piVar2 = param_1;
    do {
      piVar2 = piVar2 + 6;
      FUN_10024140(local_c,local_24,*piVar3 * 0x30 + param_2,*piVar3 * 0x30 + param_3,param_4);
      (**(code **)(*(int *)*piVar2 + 0xec))(local_18,local_24);
      (**(code **)(*(int *)*piVar2 + 0xd4))(auStack_14,auStack_20);
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar1 < *param_1);
  }
  return;
}



void FUN_10143b30(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 != 0) {
    iVar1 = 0;
    if (0 < *param_1) {
      piVar2 = param_1 + 7;
      do {
        (**(code **)(*DAT_10519494 + 0x58))(*piVar2);
        *piVar2 = 0;
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 6;
      } while (iVar1 < *param_1);
    }
    iVar1 = 0;
    piVar2 = param_1;
    if (0 < *param_1) {
      do {
        piVar2 = piVar2 + 6;
        if (*piVar2 != 0) {
          (**(code **)(*DAT_10519494 + 0x28))(*piVar2);
        }
        *piVar2 = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *param_1);
    }
    (**(code **)(*DAT_10519494 + 0x60))(param_1[2]);
    param_1[2] = 0;
    *param_1 = 0;
  }
  return;
}



int FUN_10143bc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  char *_Str1;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_retaddr;
  undefined1 auStack_63a [1594];
  
  iVar5 = 0;
  piVar2 = (int *)(**(code **)(*DAT_10519490 + 0x98))(*(undefined4 *)(param_3 + 8));
  cVar1 = (**(code **)(*piVar2 + 8))();
  while (cVar1 == '\0') {
    _Str1 = (char *)(**(code **)(*piVar2 + 4))();
    iVar3 = __stricmp(_Str1,"solid");
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 0xc))(auStack_63a + -6,0);
      if (iVar5 < 0x18) {
        uVar4 = FUN_100263a0(param_1,auStack_63a + -10);
        *(undefined4 *)(unaff_retaddr + iVar5 * 4) = uVar4;
        iVar5 = iVar5 + 1;
      }
    }
    else {
      (**(code **)(*piVar2 + 0x24))();
    }
    cVar1 = (**(code **)(*piVar2 + 8))();
  }
  (**(code **)(*DAT_10519490 + 0x9c))(piVar2);
  return iVar5;
}



void FUN_10143c80(int *param_1,float *param_2,float *param_3,float *param_4)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  undefined1 auStack_32 [2];
  undefined1 local_30 [4];
  undefined1 auStack_2c [8];
  undefined1 local_24 [4];
  undefined1 auStack_20 [8];
  float local_18;
  undefined1 auStack_14 [8];
  float local_c [3];
  
  pfVar3 = param_3;
  *param_3 = *param_2;
  param_3 = (float *)0x0;
  pfVar3[1] = param_2[1];
  pfVar3[2] = param_2[2];
  *param_4 = *param_2;
  param_4[1] = param_2[1];
  param_4[2] = param_2[2];
  if (0 < *param_1) {
    piVar2 = param_1;
    do {
      param_2 = (float *)(piVar2 + 6);
      piVar1 = (int *)*param_2;
      (**(code **)(*piVar1 + 0xc0))(local_24,local_30);
      piVar2 = (int *)*DAT_10519490;
      uVar4 = (**(code **)(*piVar1 + 0x128))(auStack_2c,auStack_32 + -6);
      (*(code *)piVar2[0x17])(auStack_14,auStack_20,uVar4);
      iVar6 = 3;
      pfVar5 = pfVar3;
      do {
        if (*(float *)(((int)local_c - (int)pfVar3) + (int)pfVar5) < *pfVar5) {
          *pfVar5 = *(float *)(((int)local_c - (int)pfVar3) + (int)pfVar5);
        }
        if (*(float *)((int)pfVar5 + ((int)param_4 - (int)pfVar3)) <
            *(float *)(auStack_20 + (8 - (int)pfVar3) + (int)pfVar5)) {
          *(undefined4 *)((int)pfVar5 + ((int)param_4 - (int)pfVar3)) =
               *(undefined4 *)(auStack_20 + (8 - (int)pfVar3) + (int)pfVar5);
        }
        pfVar5 = pfVar5 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      param_3 = (float *)((int)param_3 + 1);
    } while ((int)param_3 < *param_1);
  }
  return;
}



undefined4 FUN_10143da0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = param_1;
  if (0 < *param_1) {
    do {
      piVar2 = piVar2 + 6;
      if ((*piVar2 != 0) && (cVar1 = (**(code **)(*(int *)*piVar2 + 8))(), cVar1 == '\0')) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *param_1);
  }
  return 1;
}



int * FUN_10143de0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *unaff_ESI;
  
  iVar2 = FUN_10040bd0(0x510);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10068350();
  }
  cVar1 = (**(code **)(*piVar3 + 0x154))("sprites/blueglow1.vmt",1);
  if (cVar1 == '\0') {
    (**(code **)(piVar3[2] + 4))();
    return (int *)0x0;
  }
  FUN_10015030(0x10000000);
  FUN_10049500(unaff_ESI,0);
  (**(code **)(piVar3[2] + 0x14))(0);
  uVar4 = (**(code **)(*unaff_ESI + 0x28))();
  FUN_100440f0(uVar4);
  piVar3[0x133] = (int)unaff_ESI;
  piVar3[0x134] = 0x40000000;
  piVar3[0x13a] = 0;
  *(undefined1 *)(piVar3 + 0x142) = 0;
  piVar3[0x136] = 0x3ff33333;
  piVar3[0x137] = 0x3dcccccd;
  piVar3[0x139] = 0x3f800000;
  piVar3[0x13b] = 0;
  piVar3[0x135] = 0;
  piVar3[0x138] = 0;
  FUN_10016c00(piVar3);
  return piVar3;
}



void __thiscall FUN_10143ed0(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  char local_100 [256];
  
  iVar1 = __stricmp(param_3,"selfcollisions");
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 8) = 0;
    return;
  }
  iVar1 = __stricmp(param_3,"collisionpair");
  if ((iVar1 == 0) && (*(char *)(param_1 + 8) != '\0')) {
    uVar2 = FUN_1009e6d0(local_100,param_4,0x2c);
    lVar3 = _atol(local_100);
    FUN_1009e6d0(local_100,uVar2,0x2c);
    lVar4 = _atol(local_100);
    (**(code **)**(undefined4 **)(param_1 + 4))(lVar3,lVar4);
  }
  return;
}



void FUN_10143f70(undefined4 param_1,int *param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  int *unaff_retaddr;
  
  if ((-1 < *in_EAX) && (*in_EAX < (int)(*(ushort *)param_2[1] & 0x7fff))) {
    iVar1 = FUN_100263a0(param_2[2],in_EAX + 1);
    unaff_ESI[*unaff_ESI + 0x93] = iVar1;
    if (iVar1 < 0) {
                    // WARNING: Could not recover jumptable at 0x101440ae. Too many branches
                    // WARNING: Treating indirect jump as call
      Msg();
      return;
    }
    in_EAX[0x189] = 0x3dcccccd;
    in_EAX[0x18b] = *param_2;
    iVar2 = (**(code **)(*DAT_10519498 + 0xc))(in_EAX + 0x101);
    if (iVar2 < 0) {
      iVar2 = (**(code **)(*DAT_10519498 + 0xc))("default");
    }
    in_EAX[0x18a] = *(int *)param_2[2] + 0xc;
    iVar2 = (**(code **)(*unaff_retaddr + 0x1c))
                      (*(undefined4 *)(*(int *)(param_2[1] + 4) + *in_EAX * 4),iVar2,&DAT_1056cff0,
                       &DAT_1056cffc,in_EAX + 0x184);
    unaff_ESI[(*unaff_ESI + 1) * 6] = iVar2;
    (**(code **)(*(int *)unaff_ESI[(*unaff_ESI + 1) * 6] + 0xbc))(iVar1 * 0x30 + param_2[0xb],1);
    unaff_ESI[*unaff_ESI * 6 + 8] = -1;
    (**(code **)(*(int *)unaff_ESI[(*unaff_ESI + 1) * 6] + 0x50))((short)*unaff_ESI);
    *unaff_ESI = *unaff_ESI + 1;
  }
  return;
}



void FUN_101440c0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int in_EAX;
  undefined4 uVar2;
  
  if (*(int *)(in_EAX + 0x7c) == *(int *)(in_EAX + 0x78)) {
    DevMsg(1,"Bogus constraint on ragdoll %s\n",**(int **)(param_3 + 8) + 0xc);
    *(undefined4 *)(in_EAX + 0x7c) = 0xffffffff;
    *(undefined4 *)(in_EAX + 0x78) = 0xffffffff;
  }
  if ((-1 < *(int *)(in_EAX + 0x7c)) && (-1 < *(int *)(in_EAX + 0x78))) {
    iVar1 = param_2 + 0xc + *(int *)(in_EAX + 0x7c) * 0x18;
    *(int *)(iVar1 + 0x14) = *(int *)(in_EAX + 0x78);
    if (0.0 < *(float *)(param_3 + 0x30)) {
      *(float *)(in_EAX + 0x8c) = *(float *)(in_EAX + 0x8c) * *(float *)(param_3 + 0x30);
      *(float *)(in_EAX + 0x9c) = *(float *)(in_EAX + 0x9c) * *(float *)(param_3 + 0x30);
      *(float *)(in_EAX + 0xac) = *(float *)(in_EAX + 0xac) * *(float *)(param_3 + 0x30);
    }
    FUN_10023910(*(undefined4 *)(param_3 + 8),
                 *(undefined4 *)(param_2 + 0x24c + *(int *)(in_EAX + 0x7c) * 4),
                 *(undefined4 *)(param_2 + 0x24c + *(int *)(in_EAX + 0x78) * 4),in_EAX + 0x48);
    FUN_102bb740(in_EAX + 0x48,3,iVar1);
    FUN_102bc090(in_EAX + 0x18);
    uVar2 = (**(code **)(*param_1 + 0x3c))
                      (*(undefined4 *)(iVar1 + 0xc),
                       *(undefined4 *)(param_2 + (*(int *)(in_EAX + 0x78) + 1) * 0x18),
                       *(undefined4 *)(param_2 + 8));
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
  }
  return;
}



void FUN_101441c0(undefined4 param_1,int param_2,undefined **param_3)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  char *_Str1;
  int iVar6;
  int iVar7;
  int *unaff_retaddr;
  undefined **ppuStack_24;
  int iStack_20;
  int *piStack_c;
  
  if ((param_2 != 0) && (iVar4 = (**(code **)(*DAT_10519488 + 0x2c))(), iVar4 == 0)) {
    iStack_20 = *unaff_retaddr;
    ppuStack_24 = param_3;
    iVar4 = (**(code **)(*DAT_10519488 + 0x28))();
    if (iVar4 != 0) {
      bVar2 = false;
      piVar5 = (int *)(**(code **)(*DAT_10519490 + 0x98))(*(undefined4 *)(param_2 + 8));
      cVar3 = (**(code **)(*piVar5 + 8))();
      while (cVar3 == '\0') {
        _Str1 = (char *)(**(code **)(*piVar5 + 4))();
        iVar4 = __stricmp(_Str1,"collisionrules");
        if (iVar4 == 0) {
          iStack_20 = (**(code **)(*DAT_10519488 + 0x28))(param_3,*unaff_retaddr);
          ppuStack_24 = CRagdollCollisionRules::vftable;
          (**(code **)(*piVar5 + 0x1c))(&ppuStack_24,&ppuStack_24);
          bVar2 = true;
        }
        else {
          (**(code **)(*piVar5 + 0x24))();
        }
        cVar3 = (**(code **)(*piVar5 + 8))();
      }
      (**(code **)(*DAT_10519490 + 0x9c))(piVar5);
      if (!bVar2) {
        iVar4 = *unaff_retaddr;
        iVar7 = 0;
        if (0 < iVar4) {
          do {
            iVar1 = iVar7 + 1;
            iVar6 = iVar1;
            if (iVar1 < iVar4) {
              do {
                (**(code **)*piStack_c)(iVar7,iVar6);
                iVar6 = iVar6 + 1;
              } while (iVar6 < *unaff_retaddr);
            }
            iVar4 = *unaff_retaddr;
            iVar7 = iVar1;
          } while (iVar1 < iVar4);
        }
        iVar4 = 0;
        if (0 < *unaff_retaddr) {
          piVar5 = unaff_retaddr + 8;
          do {
            if (-1 < *piVar5) {
              (**(code **)(*piStack_c + 4))(iVar4,*piVar5);
            }
            iVar4 = iVar4 + 1;
            piVar5 = piVar5 + 6;
          } while (iVar4 < *unaff_retaddr);
        }
      }
    }
  }
  return;
}



void FUN_10144320(int *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  
  FUN_101441c0(param_1,param_2,param_3);
  iVar3 = 0;
  piVar4 = param_1;
  if (0 < *param_1) {
    do {
      piVar4 = piVar4 + 6;
      (**(code **)(*(int *)*piVar4 + 0x50))(iVar3);
      piVar1 = (int *)*piVar4;
      uVar2 = (**(code **)(*piVar1 + 0x4c))();
      (**(code **)(*piVar1 + 0x48))(uVar2 | 0x10);
      (**(code **)(*(int *)*piVar4 + 0x30))(1);
      if (param_4 == '\x01') {
        (**(code **)(*(int *)*piVar4 + 0x60))();
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *param_1);
  }
  if (((param_1[2] != 0) && ((**(code **)(*(int *)param_1[2] + 4))(), param_4 == '\0')) &&
     (iVar3 = 0, piVar4 = param_1, 0 < *param_1)) {
    do {
      (**(code **)(*(int *)piVar4[6] + 100))();
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 6;
    } while (iVar3 < *param_1);
  }
  return;
}



undefined4 FUN_101443d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_a [10];
  
  iVar2 = *(int *)(param_1 + 0x24c + param_3 * 4);
  if (iVar2 < 0) {
    return 0;
  }
  iVar1 = param_1 + 0xc + param_3 * 0x18;
  if (*(int *)(param_1 + 0x18 + param_3 * 0x18) == 0) {
    return 0;
  }
  iVar2 = iVar2 * 0x30;
  (**(code **)(**(int **)(iVar1 + 0xc) + 0xc4))(*(int *)(param_2 + 4) + iVar2);
  if ((-1 < *(int *)(iVar1 + 0x14)) && (*(char *)(param_1 + 4) == '\0')) {
    FUN_102bb5a0(iVar1,*(int *)(param_1 + 0x24c + *(int *)(iVar1 + 0x14) * 4) * 0x30 +
                       *(int *)(param_2 + 4),auStack_a + -6);
    FUN_102bb760(auStack_a + -6,3,*(int *)(param_2 + 4) + iVar2);
  }
  return 1;
}



int * FUN_10144470(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined **ppuStack_2c;
  undefined4 uStack_28;
  int *piStack_4;
  
  uStack_28 = 0x4d8;
  ppuStack_2c = (undefined **)0x1014447e;
  iVar2 = FUN_10040bd0();
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    uStack_28 = 0x1014448c;
    piVar3 = (int *)FUN_1006d1c0();
  }
  uStack_28 = 1;
  ppuStack_2c = (undefined **)0x0;
  cVar1 = (**(code **)(*piVar3 + 0x154))();
  if (cVar1 == '\0') {
    (**(code **)(piVar3[2] + 4))();
    return (int *)0x0;
  }
  FUN_10042550();
  FUN_10015030(0x8000000);
  FUN_10049500(piStack_4,0);
  if (piStack_4 == (int *)0x0) {
    piVar3[0x133] = -1;
  }
  else {
    piVar4 = (int *)(**(code **)(*piStack_4 + 8))();
    piVar3[0x133] = *piVar4;
  }
  (**(code **)(piVar3[2] + 0x14))(0);
  uVar5 = (**(code **)(*piStack_4 + 0x28))();
  FUN_100440f0(uVar5);
  uVar5 = (**(code **)(*piStack_4 + 0x28))();
  FUN_10190df0();
  ppuStack_2c = CPASFilter::vftable;
  FUN_10191190(uVar5);
  ppuStack_2c = CPASAttenuationFilter::vftable;
  uVar5 = FUN_10041d70("General.BurningFlesh",0,0,0);
  FUN_1014d820(&ppuStack_2c,uVar5);
  (**(code **)(*piVar3 + 0x1ac))(*(float *)(PTR_DAT_104aa844 + 0xc) + 7.0);
  FUN_10190e20();
  return piVar3;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101445a0(undefined1 *param_1,char *param_2)

{
  undefined1 uVar1;
  int iVar2;
  char *_Str2;
  
  uVar1 = FUN_1015b670();
  *param_1 = uVar1;
  iVar2 = 0;
  if ((_DAT_104de884 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_104de88c) == 0) {
    iVar2 = __stricmp(param_2,"d3_citadel_03");
    if (((iVar2 == 0) || (iVar2 = __stricmp(param_2,"d3_citadel_04"), iVar2 == 0)) ||
       (iVar2 = __stricmp(param_2,"d3_citadel_05"), iVar2 == 0)) goto LAB_1014464f;
    _Str2 = "d3_breen_01";
  }
  else {
    iVar2 = __stricmp(param_2,"ep1_citadel_02");
    if ((iVar2 == 0) || (iVar2 = __stricmp(param_2,"ep1_citadel_02b"), iVar2 == 0))
    goto LAB_1014464f;
    _Str2 = "ep1_citadel_03";
  }
  iVar2 = __stricmp(param_2,_Str2);
  if (iVar2 != 0) {
    return;
  }
LAB_1014464f:
  *param_1 = 0;
  return;
}



void FUN_10144660(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *in_EAX;
  undefined4 uVar2;
  int *piVar3;
  char *_Str1;
  int iVar4;
  undefined1 auStack_70e [18];
  undefined4 local_6fc;
  undefined4 local_6f8;
  undefined4 local_6f4;
  undefined1 auStack_644 [1592];
  undefined4 uStack_c;
  
  *in_EAX = 0;
  in_EAX[2] = 0;
  *(undefined1 *)(in_EAX + 1) = *(undefined1 *)(param_2 + 0x34);
  _memset(in_EAX + 3,0,0x240);
  in_EAX[0xab] = 0;
  in_EAX[0xac] = 0;
  in_EAX[0xad] = 0;
  in_EAX[0xae] = 0;
  in_EAX[0xaf] = 0;
  if ((*(ushort **)(param_2 + 4) != (ushort *)0x0) && ((**(ushort **)(param_2 + 4) & 0x7fff) < 0x19)
     ) {
    local_6f4 = 0x40400000;
    local_6fc = 0;
    local_6f8 = 0xf;
    uVar2 = (**(code **)(*param_1 + 0x5c))(&local_6fc);
    in_EAX[2] = uVar2;
    piVar3 = (int *)(**(code **)(*DAT_10519490 + 0x98))(*(undefined4 *)(*(int *)(param_2 + 4) + 8));
    cVar1 = (**(code **)(*piVar3 + 8))();
    while (cVar1 == '\0') {
      _Str1 = (char *)(**(code **)(*piVar3 + 4))();
      iVar4 = __stricmp(_Str1,"solid");
      if (iVar4 == 0) {
        (**(code **)(*piVar3 + 0xc))(auStack_644,&PTR_vftable_104b0c08);
        FUN_10143f70(uStack_c,param_2);
      }
      else {
        iVar4 = __stricmp(_Str1,"ragdollconstraint");
        if (iVar4 == 0) {
          (**(code **)(*piVar3 + 0x14))(&local_6f8,0);
          FUN_101440c0(uStack_c);
        }
        else {
          iVar4 = __stricmp(_Str1,"collisionrules");
          if (iVar4 == 0) {
            (**(code **)(*DAT_10519488 + 0x28))(*(undefined4 *)(param_2 + 0xc),*in_EAX);
            (**(code **)(*piVar3 + 0x1c))(auStack_70e + -10,auStack_70e + -10);
          }
          else {
            iVar4 = __stricmp(_Str1,"animatedfriction");
            if (iVar4 == 0) {
              (**(code **)(*piVar3 + 0x1c))(auStack_70e + -10,auStack_70e + -10);
            }
            else {
              (**(code **)(*piVar3 + 0x24))();
            }
          }
        }
      }
      cVar1 = (**(code **)(*piVar3 + 8))();
    }
    (**(code **)(*DAT_10519490 + 0x9c))(piVar3);
  }
  return;
}



undefined4 FUN_10144870(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  int local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  piVar2 = param_1;
  FUN_10144660(param_3,param_2);
  iVar5 = *param_1;
  if (iVar5 == 0) {
    return 0;
  }
  local_28 = *(int *)(param_2 + 0x28);
  param_1 = (int *)0x0;
  iVar6 = 0;
  piVar4 = piVar2;
  if (0 < iVar5) {
    do {
      piVar4 = piVar4 + 6;
      fVar7 = (float10)(**(code **)(*(int *)*piVar4 + 0x74))();
      fVar8 = (float10)(float)param_1;
      iVar6 = iVar6 + 1;
      param_1 = (int *)(float)(fVar7 + fVar8);
    } while (iVar6 < *piVar2);
    if ((float10)1 < fVar7 + fVar8) goto LAB_101448e3;
  }
  param_1 = (int *)0x3f800000;
LAB_101448e3:
  local_10 = *(float *)(param_2 + 0x24);
  local_18 = *(float *)(param_2 + 0x1c);
  local_14 = *(float *)(param_2 + 0x20);
  local_1c = *(float *)(param_2 + 0x18);
  local_24 = *(float *)(param_2 + 0x10);
  local_20 = *(float *)(param_2 + 0x14);
  if ((-1 < local_28) && (local_28 < *piVar2)) {
    iVar5 = local_28 * 3;
    (**(code **)(*(int *)piVar2[(iVar5 + 3) * 2] + 0xf0))(&local_18);
    (**(code **)(*(int *)piVar2[(iVar5 + 3) * 2] + 0xc0))(&local_28,0);
  }
  iVar5 = 0;
  piVar4 = piVar2;
  if (0 < *piVar2) {
    do {
      piVar1 = (int *)piVar4[6];
      uVar3 = (**(code **)(*piVar1 + 0x4c))();
      (**(code **)(*piVar1 + 0x48))(uVar3 | 8);
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 6;
    } while (iVar5 < *piVar2);
  }
  if ((((local_24 != DAT_1056cff0) || (local_20 != DAT_1056cff4)) || (local_1c != DAT_1056cff8)) &&
     (iVar5 = 0, piVar4 = piVar2, 0 < *piVar2)) {
    do {
      piVar4 = piVar4 + 6;
      if (local_28 != iVar5) {
        fVar8 = (float10)(**(code **)(*(int *)*piVar4 + 0x74))();
        fVar8 = fVar8 / (float10)(float)param_1;
        fStack_c = (float)((float10)local_18 * fVar8);
        fStack_8 = (float)((float10)local_14 * fVar8);
        fStack_4 = (float)(fVar8 * (float10)local_10);
        (**(code **)(*(int *)*piVar4 + 0xf4))(&fStack_c,&local_24);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *piVar2);
  }
  return 1;
}



void FUN_10144a10(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  float *pfStack_204;
  undefined1 auStack_1f0 [4];
  float *local_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float local_1cc;
  float fStack_1c8;
  float fStack_1c4;
  undefined1 auStack_1c0 [88];
  float afStack_168 [11];
  float fStack_13c;
  char cStack_132;
  char cStack_131;
  char acStack_110 [268];
  
  iVar3 = 0;
  local_1ec = (float *)0x0;
  if (0 < *param_1) {
    piVar4 = param_1 + 8;
    do {
      iVar1 = piVar4[-1];
      acStack_110[iVar3] = '\0';
      if ((iVar1 != 0) && (-1 < *piVar4)) {
        pfStack_204 = (float *)0x0;
        (**(code **)(*(int *)piVar4[-2] + 0xc0))(&local_1cc);
        (**(code **)(*(int *)param_1[(*piVar4 + 1) * 6] + 0xe0))(auStack_1f0,piVar4 + -5);
        if (acStack_110[*piVar4] == '\0') {
          fStack_1dc = fStack_1e8 - local_1cc;
          fStack_1d8 = fStack_1e4 - fStack_1c8;
          fStack_1d4 = fStack_1e0 - fStack_1c4;
          if (1.0 < fStack_1d8 * fStack_1d8 + fStack_1d4 * fStack_1d4 + fStack_1dc * fStack_1dc) {
            pfStack_204 = (float *)0x10144adb;
            fVar6 = (float10)(**(code **)(*(int *)piVar4[-2] + 0x74))();
            fStack_1d0 = (float)(fVar6 + fVar6);
            pfStack_204 = (float *)0x10144af3;
            fVar6 = (float10)(**(code **)(*(int *)param_1[(*piVar4 + 1) * 6] + 0x74))();
            if ((float10)fStack_1d0 < fVar6) goto LAB_10144b6a;
            pfStack_204 = &fStack_1dc;
            cVar2 = FUN_10130140(piVar4[-2]);
            if (cVar2 != '\0') {
              pfStack_204 = &local_1cc;
              FUN_10010a40(&fStack_1e8);
              pfStack_204 = afStack_168;
              FUN_10011080(auStack_1c0,0x200400b,param_2,0);
              if (((fStack_13c < 1.0) || (cStack_132 != '\0')) || (cStack_131 != '\0'))
              goto LAB_10144b6a;
            }
          }
        }
        else {
LAB_10144b6a:
          local_1ec = (float *)((int)local_1ec + 1);
          acStack_110[iVar3] = '\x01';
        }
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 6;
    } while (iVar3 < *param_1);
    if (local_1ec != (float *)0x0) {
      iVar3 = 0;
      piVar4 = param_1;
      if (0 < *param_1) {
        do {
          piVar5 = piVar4 + 6;
          if (acStack_110[iVar3] != '\0') {
            pfStack_204 = (float *)(piVar4 + 3);
            (**(code **)(*(int *)param_1[(piVar4[8] + 1) * 6] + 0xe0))(&fStack_1dc);
            (**(code **)(*(int *)param_1[(piVar4[8] + 1) * 6] + 0xd8))(&fStack_1e4,auStack_1f0);
            (**(code **)(*(int *)*piVar5 + 0xc4))(&fStack_1d0);
            FUN_102bb760(auStack_1f0,3,&fStack_1d4);
            (**(code **)(*(int *)*piVar5 + 0xbc))(&fStack_1d4,1);
            (**(code **)(*(int *)*piVar5 + 200))(&pfStack_204,&DAT_1056cff0);
          }
          iVar3 = iVar3 + 1;
          piVar4 = piVar5;
        } while (iVar3 < *param_1);
      }
      pfStack_204 = local_1ec;
      DevMsg(2,"TICK:%5d:Ragdoll separation count: %d\n",*(undefined4 *)(PTR_DAT_104aa844 + 0x18));
      return;
    }
  }
  pfStack_204 = (float *)0x10144c79;
  (**(code **)(*(int *)param_1[2] + 0xc))();
  return;
}



void __thiscall FUN_10144c80(undefined4 param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  
  iVar3 = ___RTDynamicCast(param_1,0,&C_BaseAnimating::RTTI_Type_Descriptor,
                           &C_ClientRagdoll::RTTI_Type_Descriptor,0);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x7e8) = 0;
    *(undefined4 *)(iVar3 + 0x7ec) = 0;
    *(undefined4 *)(iVar3 + 0x7f0) = 0;
    *(undefined4 *)(iVar3 + 0x7f4) = 0;
    *(undefined4 *)(iVar3 + 0x7f8) = 0;
    if (param_2 != (int *)0x0) {
      cVar2 = (**(code **)(*param_2 + 0x214))();
      if (cVar2 != '\0') {
        fVar6 = (float10)FUN_101e0a60();
        *(float *)(iVar3 + 0x7f0) = (float)fVar6;
        fVar6 = (float10)FUN_101dba00();
        *(float *)(iVar3 + 0x7f8) = (float)fVar6;
      }
    }
  }
  cVar2 = (**(code **)(*param_2 + 0x214))();
  if ((((cVar2 == '\0') && (uVar1 = param_2[0x124], uVar1 != 0xffffffff)) &&
      (*(uint *)((int)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4) + 4) == uVar1 >> 0xc)) &&
     (iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar1 & 0xfff) * 0x10 + 4), iVar4 != 0)) {
    iVar4 = ___RTDynamicCast(iVar4,0,&C_BaseEntity::RTTI_Type_Descriptor,
                             &C_EntityFlame::RTTI_Type_Descriptor,0);
    if (iVar4 != 0) {
      uVar5 = FUN_10144470(iVar3,iVar4,0,0,0);
      FUN_10016c00(uVar5);
    }
  }
  return;
}



void __thiscall FUN_10144d70(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *(uint *)(param_2 + 0x490);
  if ((((uVar2 != 0xffffffff) &&
       (*(uint *)((int)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4) + 4) == uVar2 >> 0xc)) &&
      (iVar4 = *(int *)(PTR_DAT_104aad70 + (uVar2 & 0xfff) * 0x10 + 4), iVar4 != 0)) &&
     ((iVar4 = ___RTDynamicCast(iVar4,0,&C_BaseEntity::RTTI_Type_Descriptor,
                                &C_EntityDissolve::RTTI_Type_Descriptor,0), iVar4 != 0 &&
      (iVar5 = ___RTDynamicCast(param_1,0,&C_BaseAnimating::RTTI_Type_Descriptor,
                                &C_ClientRagdoll::RTTI_Type_Descriptor,0), iVar5 != 0)))) {
    uVar1 = *(undefined4 *)(iVar4 + 0x4cc);
    *(undefined4 *)(iVar5 + 0x7e0) = uVar1;
    iVar5 = FUN_10143de0(iVar5,uVar1);
    if (iVar5 != 0) {
      FUN_100412e0(*(undefined1 *)(iVar4 + 0x74),0);
      *(undefined1 *)(iVar5 + 0x54) = *(undefined1 *)(iVar4 + 0x54);
      FUN_10017090(0xff,0xff,0xff,0xff);
      FUN_100170c0(0);
      *(undefined4 *)(iVar5 + 0x4f0) = *(undefined4 *)(iVar4 + 0x4f0);
      *(undefined4 *)(iVar5 + 0x4f4) = *(undefined4 *)(iVar4 + 0x4f4);
      *(undefined4 *)(iVar5 + 0x4f8) = *(undefined4 *)(iVar4 + 0x4f8);
      iVar3 = *(int *)(iVar4 + 0x4e8);
      *(int *)(iVar5 + 0x4e8) = iVar3;
      if (iVar3 == 3) {
        uVar1 = *(undefined4 *)(iVar4 + 0x4fc);
        *(undefined4 *)(iVar5 + 0x4d0) = 0x3e4ccccd;
        *(undefined4 *)(iVar5 + 0x4fc) = uVar1;
        *(undefined4 *)(iVar5 + 0x4d8) = 0x3dcccccd;
        *(undefined4 *)(iVar5 + 0x4dc) = 0x3d4ccccd;
        *(undefined4 *)(iVar5 + 0x4e4) = 0x3dcccccd;
      }
    }
  }
  return;
}



void FUN_10144ec0(void)

{
  RandomInt(0,0x7fff);
  return;
}



undefined4
FUN_10144f20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  FUN_100c78d0(param_1,param_2,param_3,param_4,0,param_5);
  return param_1;
}



undefined4 FUN_10144f50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100c78d0(param_1,param_2,param_3,param_4,0,0);
  return param_1;
}



undefined4 FUN_10144f80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100c7640(param_1,param_2,param_3,param_4,0,FUN_100c77d0);
  return param_1;
}



undefined4 FUN_10144fd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100c78d0(param_1,param_2,param_3,param_4,0,&LAB_10144fb0);
  return param_1;
}



void FUN_10145000(int param_1,undefined4 param_2,uint *param_3)

{
  if (*(int *)(param_1 + 4) == 0x1fffff) {
    *param_3 = 0xffffffff;
    return;
  }
  *param_3 = ((int)*(uint *)(param_1 + 4) >> 0xb) << 0xc | *(uint *)(param_1 + 4) & 0x7ff;
  return;
}



int FUN_10145100(void)

{
  undefined4 uVar1;
  
  if (DAT_1051acdc == 0) {
    uVar1 = (**(code **)(*DAT_10562cc8 + 0x134))("_rt_Fullscreen","RenderTargets",1);
    FUN_10283970(uVar1);
    if (DAT_1051ac9d == '\0') {
      DAT_1051ac9d = '\x01';
      (**(code **)(*DAT_10562cc8 + 0xac))(&LAB_10145080);
    }
  }
  return DAT_1051acdc;
}



int FUN_10145160(void)

{
  undefined4 uVar1;
  
  if (DAT_1051ace8 == 0) {
    uVar1 = (**(code **)(*DAT_10562cc8 + 0x134))("_rt_Camera","RenderTargets",1);
    FUN_10283970(uVar1);
    if (DAT_1051ac9d == '\0') {
      DAT_1051ac9d = '\x01';
      (**(code **)(*DAT_10562cc8 + 0xac))(&LAB_10145080);
    }
  }
  return DAT_1051ace8;
}



int FUN_101451c0(void)

{
  undefined4 uVar1;
  
  if (DAT_1051acec == 0) {
    uVar1 = (**(code **)(*DAT_10562cc8 + 0x134))("_rt_FullFrameDepth","RenderTargets",1);
    FUN_10283970(uVar1);
    if (DAT_1051ac9d == '\0') {
      DAT_1051ac9d = '\x01';
      (**(code **)(*DAT_10562cc8 + 0xac))(&LAB_10145080);
    }
  }
  return DAT_1051acec;
}



undefined4 FUN_10145220(int param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char local_100 [256];
  
  if (param_1 == 1) {
    DevMsg("Requested fullframeFB1\n");
    cVar2 = Plat_IsInDebugSession();
    if (cVar2 != '\0') {
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
  }
  if (*(int *)(&DAT_1051acc4 + param_1 * 4) == 0) {
    if (param_1 == 0) {
      iVar4 = 0;
      do {
        cVar2 = "_rt_FullFrameFB"[iVar4];
        local_100[iVar4] = cVar2;
        iVar4 = iVar4 + 1;
      } while (cVar2 != '\0');
    }
    else {
      _sprintf(local_100,"_rt_FullFrameFB%d",param_1);
    }
    uVar3 = (**(code **)(*DAT_10562cc8 + 0x134))(local_100,"RenderTargets",1);
    FUN_10283970(uVar3);
    if (DAT_1051ac9d == '\0') {
      DAT_1051ac9d = '\x01';
      (**(code **)(*DAT_10562cc8 + 0xac))(&LAB_10145080);
    }
  }
  return *(undefined4 *)(&DAT_1051acc4 + param_1 * 4);
}



int FUN_101452f0(void)

{
  undefined4 uVar1;
  
  if (DAT_1051acd8 == 0) {
    uVar1 = (**(code **)(*DAT_10562cc8 + 0x134))("_rt_WaterReflection","RenderTargets",1);
    FUN_10283970(uVar1);
    if (DAT_1051ac9d == '\0') {
      DAT_1051ac9d = '\x01';
      (**(code **)(*DAT_10562cc8 + 0xac))(&LAB_10145080);
    }
  }
  return DAT_1051acd8;
}



int FUN_10145350(void)

{
  undefined4 uVar1;
  
  if (DAT_1051acc0 == 0) {
    uVar1 = (**(code **)(*DAT_10562cc8 + 0x134))("_rt_WaterRefraction","RenderTargets",1);
    FUN_10283970(uVar1);
    if (DAT_1051ac9d == '\0') {
      DAT_1051ac9d = '\x01';
      (**(code **)(*DAT_10562cc8 + 0xac))(&LAB_10145080);
    }
  }
  return DAT_1051acc0;
}



int FUN_101453b0(void)

{
  undefined4 uVar1;
  
  if (DAT_1051ace0 == 0) {
    uVar1 = (**(code **)(*DAT_10562cc8 + 0x134))("_rt_PowerOfTwoFB","RenderTargets",1);
    FUN_10283970(uVar1);
    if (DAT_1051ac9d == '\0') {
      DAT_1051ac9d = '\x01';
      (**(code **)(*DAT_10562cc8 + 0xac))(&LAB_10145080);
    }
  }
  return DAT_1051ace0;
}



void __thiscall FUN_10145410(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  *(int *)(param_1 + 0xc) = param_2;
  iVar1 = 0;
  if (0 < param_2 + -1) {
    iVar2 = 0;
    do {
      *(int *)(*(int *)(param_1 + 0x10) + iVar1 * 8) = *(int *)(param_1 + 8) + iVar2;
      *(int *)(*(int *)(param_1 + 0x10) + 4 + iVar1 * 8) = *(int *)(param_1 + 8) + 0x24 + iVar2;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x24;
      *(float *)(*(int *)(param_1 + 0x1c) + -4 + iVar1 * 4) =
           *(float *)(param_1 + 0x18) / (float)(*(int *)(param_1 + 0xc) + -1);
    } while (iVar1 < *(int *)(param_1 + 0xc) + -1);
  }
  return;
}



void FUN_10145470(void)

{
  FUN_1014be40(0x3ca3d70a);
  return;
}



void __thiscall FUN_10145490(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  
  fVar1 = 0.0;
  if (0.0 < param_2) {
    fVar1 = param_2;
  }
  *(float *)(param_1 + 0x14) = fVar1;
  iVar2 = 0;
  *(float *)(param_1 + 0x18) = fVar1 * fVar1;
  if (0 < *(int *)(param_1 + 0xc) + -1) {
    do {
      iVar2 = iVar2 + 1;
      *(float *)(*(int *)(param_1 + 0x1c) + -4 + iVar2 * 4) =
           *(float *)(param_1 + 0x18) / (float)(*(int *)(param_1 + 0xc) + -1);
    } while (iVar2 < *(int *)(param_1 + 0xc) + -1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101454f0(int param_1,undefined4 param_2)

{
  FUN_1014be60(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_1,param_2,
               _DAT_104b3170);
  return;
}



void __thiscall FUN_10145520(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  if (*(int *)(param_1 + 4) == 0) {
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1014552d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)**(undefined4 **)(param_1 + 4))();
  return;
}



void __thiscall FUN_10145540(int param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = 0;
  if (0 < DAT_104b3174) {
    do {
      iVar10 = 0;
      if (0 < *(int *)(param_1 + 0xc) + -1) {
        do {
          pfVar2 = *(float **)(*(int *)(param_1 + 0x10) + iVar10 * 8);
          pfVar3 = *(float **)(*(int *)(param_1 + 0x10) + iVar10 * 8 + 4);
          fVar7 = *pfVar2 - *pfVar3;
          fVar5 = pfVar2[1] - pfVar3[1];
          fVar8 = pfVar2[2] - pfVar3[2];
          fVar4 = fVar8 * fVar8 + fVar7 * fVar7 + fVar5 * fVar5;
          fVar1 = *(float *)(param_1 + 0x18);
          if (fVar1 == 0.0) {
            fVar1 = *(float *)(*(int *)(param_1 + 0x1c) + iVar10 * 4);
          }
          if (fVar1 < fVar4) {
            fVar6 = 1.0 - *(float *)(param_1 + 0x14) / SQRT(fVar4);
            fVar1 = fVar7 * fVar6 * 0.5;
            fVar4 = fVar5 * fVar6 * 0.5;
            fVar5 = fVar6 * fVar8 * 0.5;
            *pfVar2 = *pfVar2 - fVar1;
            pfVar2[1] = pfVar2[1] - fVar4;
            pfVar2[2] = pfVar2[2] - fVar5;
            *pfVar3 = fVar1 + *pfVar3;
            pfVar3[1] = fVar4 + pfVar3[1];
            pfVar3[2] = fVar5 + pfVar3[2];
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < *(int *)(param_1 + 0xc) + -1);
      }
      if (*(int *)(param_1 + 4) != 0) {
        (**(code **)(**(int **)(param_1 + 4) + 4))(param_2,param_3);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < DAT_104b3174);
  }
  return;
}



undefined4 * __thiscall
FUN_10145660(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = CBaseRopePhysics::vftable;
  FUN_1014c100();
  param_1[6] = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[7] = param_5;
  param_1[2] = param_2;
  param_1[4] = param_4;
  FUN_1014be40(0x3ca3d70a);
  if (0 < param_3) {
    puVar1 = (undefined4 *)(param_2 + 0x14);
    iVar2 = param_3;
    do {
      puVar1[-5] = 0;
      iVar2 = iVar2 + -1;
      puVar1[-4] = 0;
      puVar1[-3] = 0;
      puVar1[-2] = 0;
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1 = puVar1 + 9;
    } while (iVar2 != 0);
  }
  FUN_10145410(param_3);
  param_1[1] = 0;
  return param_1;
}



void FUN_101456f0(undefined4 param_1,undefined4 param_2)

{
  int extraout_ECX;
  
  FUN_10145490(param_1);
  *(undefined4 *)(extraout_ECX + 4) = param_2;
  return;
}



undefined4 __thiscall FUN_10145710(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == *(int *)(param_1 + 8)) {
    return 0;
  }
  if (iVar1 - *(int *)(param_1 + 8) < (int)param_3) {
    *(int *)(param_1 + 8) = iVar1;
    return 0;
  }
  if (param_2 != (void *)0x0) {
    _memcpy(param_2,*(void **)(param_1 + 4),param_3);
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + param_3;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3;
  return 1;
}



undefined4 FUN_10145760(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  do {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    iVar2 = 0;
    if (0 < param_1[1]) {
      piVar1 = (int *)(*param_1 + 0x1c);
      do {
        if (((*(byte *)((int)piVar1 + -10) & 0x20) != 0) && (*piVar1 == param_2)) {
          return *(undefined4 *)(iVar2 * 0x34 + 4 + *param_1);
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 0xd;
      } while (iVar2 < param_1[1]);
    }
    param_1 = (int *)param_1[3];
  } while( true );
}



bool FUN_101457b0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 4) {
    return *param_1 == 0;
  }
  piVar2 = (int *)(param_2 + (int)param_1);
  do {
    if (piVar2 <= param_1) {
      return true;
    }
    iVar1 = *param_1;
    param_1 = (int *)((int)param_1 + 1);
  } while ((char)iVar1 == '\0');
  return false;
}



void __thiscall FUN_101457f0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)(DAT_104f31c8 + 4) + 8))(param_2,&DAT_103b1010,0);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return;
}



void __fastcall FUN_10145820(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0xc))(*(int *)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}



undefined1 __fastcall FUN_10145850(int param_1)

{
  return *(undefined1 *)(param_1 + 0x24);
}



undefined4 __fastcall FUN_10145860(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x18) + 8);
}



void __thiscall FUN_10145870(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if ((-1 < param_2) && (param_2 < piVar1[3])) {
    piVar1[2] = param_2;
    piVar1[1] = *piVar1 + param_2;
  }
  return;
}



void __thiscall FUN_10145890(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x60))(param_2,param_3,1);
  return;
}



void __thiscall FUN_101458b0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x70))(param_2,param_3,1);
  return;
}



bool FUN_101458d0(int *param_1,int *param_2)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *local_c;
  int local_8;
  int *local_4;
  
  uVar1 = *(ushort *)((int)param_2 + 0x12);
  if (((uVar1 & 2) != 0) && (iVar3 = *param_2, iVar3 != 0)) {
    if (iVar3 == 10) {
      if ((((uVar1 & 0x40) == 0) || ((short)param_2[4] == 1)) && (param_2[8] != 0)) {
        if (((uVar1 & 0x40) != 0) && (*param_1 == 0)) {
          return false;
        }
        if (*(int *)(param_2[8] + 0xc) != 0) {
          return true;
        }
        uVar4 = (uint)*(ushort *)(param_2 + 4);
        if ((uVar1 & 0x40) != 0) {
          param_1 = (int *)*param_1;
        }
        do {
          uVar4 = uVar4 - 1;
          if ((int)uVar4 < 0) {
            return false;
          }
          uVar5 = *(uint *)param_2[8];
          uVar6 = ((uint *)param_2[8])[1] * 0x34 + uVar5;
          for (; uVar5 < uVar6; uVar5 = uVar5 + 0x34) {
            cVar2 = FUN_101458d0(*(int *)(uVar5 + 8) + (int)param_1,uVar5);
            if (cVar2 != '\0') {
              return true;
            }
          }
          param_1 = (int *)((int)param_1 + param_2[9]);
        } while( true );
      }
    }
    else {
      if (iVar3 == 0xb) {
        local_c = param_1;
        local_8 = (int)param_1 - param_2[2];
        local_4 = param_2;
        cVar2 = (**(code **)(*(int *)param_2[6] + 8))(&local_c);
        return cVar2 == '\0';
      }
      if (iVar3 != 0xd) {
        if (param_2[9] != (uint)*(ushort *)(param_2 + 4) * *(int *)(&DAT_104b3180 + iVar3 * 4)) {
          Warning("WARNING! Field %s is using the wrong FIELD_ type!\nFix this or you\'ll see a crash.\n"
                  ,param_2[1]);
        }
        iVar3 = FUN_101457b0(param_1,(uint)*(ushort *)(param_2 + 4) *
                                     *(int *)(&DAT_104b3180 + *param_2 * 4));
        return iVar3 == 0;
      }
      if (param_2[9] != (uint)*(ushort *)(param_2 + 4) * DAT_104b31b4) {
        Warning("WARNING! Field %s is using the wrong FIELD_ type!\nFix this or you\'ll see a crash.\n"
                ,param_2[1]);
      }
      iVar3 = 0;
      if (*(ushort *)(param_2 + 4) != 0) {
        do {
          if (*param_1 != -1) {
            return true;
          }
          iVar3 = iVar3 + 1;
          param_1 = param_1 + 1;
        } while (iVar3 < (int)(uint)*(ushort *)(param_2 + 4));
        return false;
      }
    }
  }
  return false;
}



undefined4 __thiscall
FUN_10145aa0(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 *param_5)

{
  uint uVar1;
  undefined1 auStack_a [10];
  
  switch(*param_5) {
  case 1:
    (**(code **)(*param_1 + 0x40))(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 2:
    (**(code **)(*param_1 + 0x50))(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 3:
    (**(code **)(*param_1 + 0x60))(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 4:
    (**(code **)(*param_1 + 0x70))(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 5:
    (**(code **)(*param_1 + 0x30))(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 6:
    (**(code **)(*param_1 + 0x38))(param_5[1],param_3,*(undefined2 *)(param_5 + 4));
    return 1;
  case 7:
    (**(code **)(*param_1 + 0x48))(param_5[1],(uint)*(ushort *)(param_5 + 4) * 2,param_3);
    return 1;
  case 8:
    (**(code **)(*param_1 + 0x48))(param_5[1],*(undefined2 *)(param_5 + 4),param_3);
    return 1;
  case 9:
    (**(code **)(*param_1 + 0x48))(param_5[1],(uint)*(ushort *)(param_5 + 4) * 4,param_3);
    return 1;
  case 10:
    break;
  case 0xb:
    (**(code **)(*param_1 + 0x20))(param_5[1]);
    (*(code *)**(undefined4 **)param_5[6])(auStack_a + -6,param_1);
    (**(code **)(*param_1 + 0x24))();
    return 1;
  default:
    Warning("Bad field type\n");
    return 0;
  }
  uVar1 = (uint)*(ushort *)(param_5 + 4);
  if ((*(byte *)((int)param_5 + 0x12) & 0x40) != 0) {
    param_3 = (undefined4 *)*param_3;
  }
  (**(code **)(*param_1 + 0x20))(param_5[1]);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    (**(code **)(*param_1 + 0x14))(param_3,param_5[8]);
    param_3 = (undefined4 *)((int)param_3 + param_5[9]);
  }
  (**(code **)(*param_1 + 0x24))();
  return 1;
}



void __thiscall FUN_10145cd0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  if (param_4[3] != 0) {
    iVar1 = FUN_10145cd0(param_2,param_3,param_4[3]);
    if (iVar1 == 0) {
      return;
    }
  }
  (**(code **)(*param_1 + 0x18))(param_4[2],param_2,param_3,*param_4,param_4[1]);
  return;
}



void __fastcall FUN_10145d20(int *param_1)

{
  (**(code **)(*param_1 + 0x20))(&DAT_10372001);
  return;
}



void __thiscall FUN_10145d30(int *param_1,int param_2,float param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_3;
  iVar2 = 0;
  if (0 < (int)param_3) {
    do {
      if (*(float *)(param_2 + iVar2 * 4) == 0.0) {
        param_3 = -1.7014117e+38;
      }
      else if ((*(float *)(param_2 + iVar2 * 4) == -3.4028235e+38) ||
              (*(float *)(param_2 + iVar2 * 4) == 3.4028235e+38)) {
        param_3 = *(float *)(param_2 + iVar2 * 4);
      }
      else {
        param_3 = *(float *)(param_2 + iVar2 * 4) - *(float *)(param_1[7] + 0x528);
        if (ABS(param_3) < 0.001) {
          param_3 = 0.001;
        }
      }
      (**(code **)(*param_1 + 0x4c))(&param_3,4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}



void __thiscall FUN_10145dd0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_10323720();
  iVar1 = param_3;
  iVar3 = 0;
  if (0 < param_3) {
    do {
      param_3 = *(int *)(param_2 + iVar3 * 4);
      if (param_3 == -1) {
        param_3 = 0x7ffffffc;
      }
      else {
        param_3 = param_3 - iVar2;
      }
      (**(code **)(*param_1 + 0x4c))(&param_3,4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_10145e40(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 local_1000 [1024];
  
  local_1000[0x3ff] = 0x10145e4a;
  iVar1 = 0;
  if (0 < param_4) {
    do {
      if (0x3ff < iVar1) break;
      local_1000[iVar1] = 0xffffffff;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_4);
  }
  (**(code **)(*param_1 + 0x30))(param_2,local_1000,param_4);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_10145e90(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_1000 [1024];
  
  local_1000[0x3ff] = 0x10145e9a;
  iVar1 = 0;
  if (0 < param_3) {
    do {
      if (0x3ff < iVar1) break;
      local_1000[iVar1] = 0xffffffff;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  (**(code **)(*param_1 + 0x34))(local_1000,param_3);
  return;
}



char * __thiscall FUN_10145ee0(int param_1,int param_2)

{
  char *pcVar1;
  
  if ((param_2 < 0) || (*(int *)(*(int *)(param_1 + 0x18) + 0x10) <= param_2)) {
    return "<<illegal>>";
  }
  pcVar1 = *(char **)(*(int *)(*(int *)(param_1 + 0x18) + 0x14) + param_2 * 4);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "";
  }
  return pcVar1;
}



void __thiscall
FUN_10145f10(int *param_1,ushort *param_2,int *param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piStack_c;
  int iStack_8;
  undefined4 *puStack_4;
  
  switch(*param_5) {
  case 1:
    (**(code **)(*param_1 + 0x44))(param_3,*(undefined2 *)(param_5 + 4),*param_2);
    return;
  case 2:
    (**(code **)(*param_1 + 0x4c))(param_3,*(undefined2 *)(param_5 + 4),*param_2);
    return;
  case 3:
    (**(code **)(*param_1 + 0x54))(param_3,*(undefined2 *)(param_5 + 4),*param_2);
    return;
  case 4:
    (**(code **)(*param_1 + 0x5c))(param_3,*(undefined2 *)(param_5 + 4),*param_2);
    return;
  case 5:
  case 9:
    (**(code **)(*param_1 + 0x3c))(param_3,*(undefined2 *)(param_5 + 4),*param_2);
    return;
  case 6:
    (**(code **)(*param_1 + 0x40))(param_3,*(undefined2 *)(param_5 + 4),*param_2);
    return;
  case 7:
    (**(code **)(*param_1 + 0x30))(param_3,*(undefined2 *)(param_5 + 4),*param_2);
    return;
  case 8:
    (**(code **)(*param_1 + 0x48))(param_3,*(undefined2 *)(param_5 + 4),*param_2);
    return;
  case 10:
    break;
  case 0xb:
    iVar3 = (**(code **)*param_1)();
    uVar2 = *param_2;
    piStack_c = param_3;
    iStack_8 = (int)param_3 - param_5[2];
    puStack_4 = param_5;
    (**(code **)(*(int *)param_5[6] + 4))(&piStack_c,param_1);
    (**(code **)(*param_1 + 4))(iVar3 + (uint)uVar2);
    return;
  default:
    Warning("Bad field type\n");
    return;
  }
  uVar2 = *(ushort *)((int)param_5 + 0x12) & 0x40;
  if ((uVar2 != 0) && (*param_3 == 0)) {
    puVar1 = (undefined4 *)*param_1;
    iVar3 = (*(code *)*puVar1)();
    (*(code *)puVar1[1])(iVar3 + (uint)*param_2);
    Warning("Attempted to restore FIELD_EMBEDDEDBYREF %s but there is no destination memory\n",
            param_5[1]);
    return;
  }
  uVar4 = (uint)*(ushort *)(param_5 + 4);
  if (uVar2 != 0) {
    param_3 = (int *)*param_3;
  }
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    (**(code **)(*param_1 + 8))(param_3,param_5[8]);
    param_3 = (int *)((int)param_3 + param_5[9]);
  }
  return;
}



int FUN_10146160(char *param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_4;
  if ((param_1 != (char *)0x0) && (param_4 = (int *)0x0, 0 < param_3)) {
    do {
      iVar2 = *piVar1 + 1;
      iVar3 = *piVar1 * 0x34 + param_2;
      *piVar1 = iVar2;
      if (iVar2 == param_3) {
        *piVar1 = 0;
      }
      iVar2 = __stricmp(*(char **)(iVar3 + 4),param_1);
      if (iVar2 == 0) {
        return iVar3;
      }
      param_4 = (int *)((int)param_4 + 1);
    } while ((int)param_4 < param_3);
  }
  *piVar1 = 0;
  return 0;
}



void __thiscall FUN_101461e0(int *param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *_Dst;
  int *piStack_c;
  int iStack_8;
  int *piStack_4;
  
  if (0 < param_4) {
    puVar4 = (undefined4 *)(param_3 + 0x18);
    do {
      uVar1 = *(ushort *)((int)puVar4 + -6);
      if (((uVar1 & 2) != 0) && ((param_1[8] == 0 || ((uVar1 & 1) == 0)))) {
        iVar2 = puVar4[-6];
        _Dst = (int *)(puVar4[-4] + param_2);
        if (iVar2 == 10) {
          if (((uVar1 & 0x40) == 0) || (*_Dst != 0)) {
            uVar3 = (uint)*(ushort *)(puVar4 + -2);
            if ((uVar1 & 0x40) != 0) {
              _Dst = (int *)*_Dst;
            }
            while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
              (**(code **)(*param_1 + 0x10))
                        (_Dst,*(undefined4 *)puVar4[2],((undefined4 *)puVar4[2])[1]);
              _Dst = (int *)((int)_Dst + puVar4[3]);
            }
          }
        }
        else if (iVar2 == 0xb) {
          iStack_8 = param_2;
          piStack_c = _Dst;
          piStack_4 = puVar4 + -6;
          (**(code **)(*(int *)*puVar4 + 0xc))(&piStack_c);
        }
        else {
          if (puVar4[3] != (uint)*(ushort *)(puVar4 + -2) * *(int *)(&DAT_104b3180 + iVar2 * 4)) {
            Warning("WARNING! Field %s is using the wrong FIELD_ type!\nFix this or you\'ll see a crash.\n"
                    ,puVar4[-5]);
          }
          iVar2 = puVar4[-6];
          _memset(_Dst,(iVar2 != 0xd) - 1 & 0xff,
                  (uint)*(ushort *)(puVar4 + -2) * *(int *)(&DAT_104b3180 + iVar2 * 4));
        }
      }
      puVar4 = puVar4 + 0xd;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}



void __fastcall FUN_10146300(int *param_1)

{
  undefined4 uVar1;
  uint unaff_ESI;
  int *local_4;
  
  local_4 = param_1;
  (**(code **)(*param_1 + 0x1c))(&local_4);
  uVar1 = (**(code **)(*param_1 + 0x2c))(unaff_ESI >> 0x10,0x20);
  FUN_102c53f0(local_4,uVar1);
  return;
}



void __fastcall FUN_10146340(int *param_1)

{
  undefined1 local_20 [32];
  
  (**(code **)(*param_1 + 0x18))(local_20);
  return;
}



undefined4 __fastcall FUN_10146360(int *param_1)

{
  int iVar1;
  int iVar2;
  char *_Str2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ushort uStack_8;
  ushort uStack_6;
  int local_4;
  
  local_4 = *(int *)(param_1[6] + 8);
  uVar4 = 0xffffffff;
  (**(code **)(*param_1 + 0x34))();
  (**(code **)(*param_1 + 0x34))();
  iVar2 = (**(code **)(*param_1 + 0x38))();
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(*param_1 + 0x24))(&uStack_8);
      if ((int)(uint)uStack_6 < *(int *)(param_1[6] + 0x10)) {
        _Str2 = *(char **)(*(int *)(param_1[6] + 0x14) + (uint)uStack_6 * 4);
      }
      else {
        _Str2 = "<<illegal>>";
      }
      iVar3 = __stricmp("m_iHammerID",_Str2);
      iVar1 = param_1[6];
      if (iVar3 == 0) {
        iVar2 = *(int *)(iVar1 + 0xc);
        iVar5 = *(int *)(iVar1 + 8);
        if (iVar2 != iVar5) {
          if (iVar2 - iVar5 < 4) {
            *(int *)(iVar1 + 8) = iVar2;
          }
          else {
            uVar4 = **(undefined4 **)(iVar1 + 4);
            *(undefined4 **)(iVar1 + 4) = *(undefined4 **)(iVar1 + 4) + 1;
            *(int *)(iVar1 + 8) = iVar5 + 4;
          }
        }
        break;
      }
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + (uint)uStack_8;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + (uint)uStack_8;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  iVar2 = param_1[6];
  local_4 = *(int *)(iVar2 + 8) - local_4;
  iVar5 = *(int *)(iVar2 + 8);
  if (iVar5 < local_4) {
    local_4 = iVar5;
  }
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -local_4;
  *(int *)(iVar2 + 8) = iVar5 + -local_4;
  return uVar4;
}



void __fastcall FUN_10146450(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piStack_4;
  
  piStack_4 = param_1;
  iVar3 = (**(code **)(*param_1 + 0x38))();
  if (0 < iVar3) {
    do {
      (**(code **)(*param_1 + 0x24))(&piStack_4);
      iVar2 = param_1[6];
      piVar1 = (int *)(iVar2 + 4);
      *piVar1 = *piVar1 + ((uint)piStack_4 & 0xffff);
      piVar1 = (int *)(iVar2 + 8);
      *piVar1 = *piVar1 + ((uint)piStack_4 & 0xffff);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



void __thiscall FUN_10146490(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  if (param_4[3] != 0) {
    iVar1 = FUN_10146490(param_2,param_3,param_4[3]);
    if (iVar1 == 0) {
      return;
    }
  }
  (**(code **)(*param_1 + 0xc))(param_4[2],param_2,param_3,*param_4,param_4[1]);
  return;
}



void __thiscall FUN_101464e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    iVar2 = *(int *)(iVar1 + 8);
    iVar3 = *(int *)(iVar1 + 0xc);
    if (iVar3 != iVar2) {
      if (param_2 <= iVar3 - iVar2) {
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + param_2;
        *(int *)(iVar1 + 8) = iVar2 + param_2;
        return;
      }
      *(int *)(iVar1 + 8) = iVar3;
    }
    Warning("Restore underflow!\n");
  }
  return;
}



void __thiscall FUN_10146530(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    pcVar5 = (char *)0x0;
  }
  else {
    pcVar5 = *(char **)(iVar2 + 4);
  }
  if (param_4 == (char *)0x0) {
    param_4 = pcVar5;
    do {
      cVar1 = *param_4;
      param_4 = param_4 + 1;
    } while (cVar1 != '\0');
    param_4 = param_4 + (1 - (int)(pcVar5 + 1));
  }
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) != *(int *)(iVar2 + 8))) {
    iVar3 = *(int *)(iVar2 + 8);
    iVar4 = *(int *)(iVar2 + 0xc);
    if (iVar4 != iVar3) {
      if ((int)param_4 <= iVar4 - iVar3) {
        *(int *)(iVar2 + 4) = (int)(param_4 + *(int *)(iVar2 + 4));
        *(char **)(iVar2 + 8) = param_4 + iVar3;
        goto LAB_1014658d;
      }
      *(int *)(iVar2 + 8) = iVar4;
    }
    Warning("Restore underflow!\n");
  }
LAB_1014658d:
  FUN_102c53f0(param_2,pcVar5,param_3);
  return;
}



int __thiscall FUN_101465b0(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    pcVar7 = (char *)0x0;
  }
  else {
    pcVar7 = *(char **)(*(int *)(param_1 + 0x18) + 4);
  }
  pcVar1 = pcVar7 + param_4;
  iVar8 = 0;
  if (0 < param_3) {
    do {
      if (pcVar1 <= pcVar7) break;
      if (*pcVar7 == '\0') {
        *(undefined4 *)(param_2 + iVar8 * 4) = 0;
      }
      else {
        uVar6 = FUN_100dd5c0(pcVar7);
        *(undefined4 *)(param_2 + iVar8 * 4) = uVar6;
      }
      cVar2 = *pcVar7;
      while (cVar2 != '\0') {
        pcVar7 = pcVar7 + 1;
        cVar2 = *pcVar7;
      }
      iVar8 = iVar8 + 1;
      pcVar7 = pcVar7 + 1;
    } while (iVar8 < param_3);
  }
  iVar3 = *(int *)(param_1 + 0x18);
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != *(int *)(iVar3 + 8))) {
    iVar4 = *(int *)(iVar3 + 0xc);
    iVar5 = *(int *)(iVar3 + 8);
    if (iVar4 != iVar5) {
      if (param_4 <= iVar4 - iVar5) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + param_4;
        *(int *)(iVar3 + 8) = iVar5 + param_4;
        return iVar8;
      }
      *(int *)(iVar3 + 8) = iVar4;
    }
    Warning("Restore underflow!\n");
  }
  return iVar8;
}



undefined4 __thiscall FUN_10146680(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(param_2,0xc);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
  }
  return 1;
}



undefined4 __thiscall FUN_101466c0(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(param_2,0x10);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
  }
  return 1;
}



uint __thiscall FUN_10146700(int *param_1,int param_2,undefined4 param_3,float param_4)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  
  uVar1 = (**(code **)(*param_1 + 0x44))(param_2,param_3);
  iVar4 = uVar1 - 1;
  if (3 < (int)uVar1) {
    uVar2 = uVar1 >> 2;
    pfVar3 = (float *)(param_2 + -8 + iVar4 * 4);
    iVar4 = iVar4 + uVar2 * -4;
    do {
      if (pfVar3[2] == -1.7014117e+38) {
        pfVar3[2] = 0.0;
      }
      else if ((pfVar3[2] != -3.4028235e+38) && (pfVar3[2] != 3.4028235e+38)) {
        pfVar3[2] = pfVar3[2] + param_4;
      }
      if (pfVar3[1] == -1.7014117e+38) {
        pfVar3[1] = 0.0;
      }
      else if ((pfVar3[1] != -3.4028235e+38) && (pfVar3[1] != 3.4028235e+38)) {
        pfVar3[1] = pfVar3[1] + param_4;
      }
      if (*pfVar3 == -1.7014117e+38) {
        *pfVar3 = 0.0;
      }
      else if ((*pfVar3 != -3.4028235e+38) && (*pfVar3 != 3.4028235e+38)) {
        *pfVar3 = *pfVar3 + param_4;
      }
      if (pfVar3[-1] == -1.7014117e+38) {
        pfVar3[-1] = 0.0;
      }
      else if ((pfVar3[-1] != -3.4028235e+38) && (pfVar3[-1] != 3.4028235e+38)) {
        pfVar3[-1] = pfVar3[-1] + param_4;
      }
      pfVar3 = pfVar3 + -4;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  for (; -1 < iVar4; iVar4 = iVar4 + -1) {
    if (*(float *)(param_2 + iVar4 * 4) == -1.7014117e+38) {
      *(undefined4 *)(param_2 + iVar4 * 4) = 0;
    }
    else if ((*(float *)(param_2 + iVar4 * 4) != -3.4028235e+38) &&
            (*(float *)(param_2 + iVar4 * 4) != 3.4028235e+38)) {
      *(float *)(param_2 + iVar4 * 4) = *(float *)(param_2 + iVar4 * 4) + param_4;
    }
  }
  return uVar1;
}



void __thiscall FUN_10146880(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_10323720();
  iVar3 = (**(code **)(*param_1 + 0x3c))(param_2,param_3,param_4);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    iVar1 = *(int *)(param_2 + iVar3 * 4);
    if (iVar1 == 0x7ffffffc) {
      *(undefined4 *)(param_2 + iVar3 * 4) = 0xffffffff;
    }
    else {
      *(int *)(param_2 + iVar3 * 4) = iVar1 + iVar2;
    }
  }
  return;
}



void __thiscall FUN_10146900(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x6c))(param_2,1,0xc);
  return;
}



uint __thiscall FUN_10146920(int *param_1,int param_2,undefined4 param_3,float param_4)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  float unaff_EBX;
  float unaff_EDI;
  
  uVar1 = (**(code **)(*param_1 + 0x54))(param_2,param_3);
  iVar4 = uVar1 - 1;
  if (3 < (int)uVar1) {
    uVar2 = uVar1 >> 2;
    pfVar3 = (float *)(param_2 + -4 + iVar4 * 0xc);
    iVar4 = iVar4 + uVar2 * -4;
    do {
      if (((pfVar3[1] != DAT_104d4dd4) || (pfVar3[2] != DAT_104d4dd8)) ||
         (pfVar3[3] != DAT_104d4ddc)) {
        pfVar3[1] = pfVar3[1] + param_4;
        pfVar3[2] = pfVar3[2] + unaff_EDI;
        pfVar3[3] = pfVar3[3] + unaff_EBX;
      }
      if (((pfVar3[-2] != DAT_104d4dd4) || (pfVar3[-1] != DAT_104d4dd8)) ||
         (*pfVar3 != DAT_104d4ddc)) {
        pfVar3[-2] = pfVar3[-2] + param_4;
        pfVar3[-1] = unaff_EDI + pfVar3[-1];
        *pfVar3 = *pfVar3 + unaff_EBX;
      }
      if (((pfVar3[-5] != DAT_104d4dd4) || (pfVar3[-4] != DAT_104d4dd8)) ||
         (pfVar3[-3] != DAT_104d4ddc)) {
        pfVar3[-5] = pfVar3[-5] + param_4;
        pfVar3[-4] = pfVar3[-4] + unaff_EDI;
        pfVar3[-3] = pfVar3[-3] + unaff_EBX;
      }
      if (((pfVar3[-8] != DAT_104d4dd4) || (pfVar3[-7] != DAT_104d4dd8)) ||
         (pfVar3[-6] != DAT_104d4ddc)) {
        pfVar3[-8] = pfVar3[-8] + param_4;
        pfVar3[-7] = pfVar3[-7] + unaff_EDI;
        pfVar3[-6] = unaff_EBX + pfVar3[-6];
      }
      pfVar3 = pfVar3 + -0xc;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  if (-1 < iVar4) {
    pfVar3 = (float *)(param_2 + 8 + iVar4 * 0xc);
    do {
      if (((pfVar3[-2] != DAT_104d4dd4) || (pfVar3[-1] != DAT_104d4dd8)) ||
         (*pfVar3 != DAT_104d4ddc)) {
        pfVar3[-2] = pfVar3[-2] + param_4;
        pfVar3[-1] = pfVar3[-1] + unaff_EDI;
        *pfVar3 = *pfVar3 + unaff_EBX;
      }
      iVar4 = iVar4 + -1;
      pfVar3 = pfVar3 + -3;
    } while (-1 < iVar4);
  }
  return uVar1;
}



void __fastcall FUN_10146b30(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x10146b38. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0x18))();
  return;
}



void __fastcall FUN_10146b40(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x10146b48. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0x1c))();
  return;
}



void __thiscall FUN_10146b50(int param_1,int param_2,int param_3)

{
  if (param_2 != param_3) {
    (**(code **)(**(int **)(param_1 + 4) + 4))(param_2,param_3);
  }
  return;
}



undefined ** FUN_10146b70(void)

{
  return &PTR_vftable_104b3228;
}



char * FUN_10146b80(void)

{
  return "Entities";
}



void FUN_10146b90(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1;
  iVar2 = (**(code **)(*param_1 + 0xbc))();
  param_1 = *(int **)(iVar2 + 0x55c);
  (**(code **)(*piVar1 + 0x34))(&param_1,1);
  iVar3 = 0;
  if (0 < *(int *)(iVar2 + 0x55c)) {
    iVar4 = 0;
    do {
      (**(code **)(*piVar1 + 0x18))
                ("ETABLE",*(int *)(iVar2 + 0x560) + iVar4,0,DAT_104b31f4,DAT_104b31f8);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x38;
    } while (iVar3 < *(int *)(iVar2 + 0x55c));
  }
  return;
}



void __fastcall FUN_10146c10(int param_1)

{
  (**(code **)(*DAT_10519488 + 0x24))(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



uint __thiscall FUN_10146c30(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = param_3 * 2;
  if ((param_4 != 0) && ((int)param_4 <= (int)uVar3)) {
    uVar3 = param_4;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(param_2,uVar3);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
  }
  if ((int)uVar3 < (int)param_4) {
    FUN_101464e0(param_4 - uVar3);
  }
  return uVar3 >> 1;
}



uint __thiscall FUN_10146c90(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = param_3 * 4;
  if ((param_4 != 0) && ((int)param_4 <= (int)uVar3)) {
    uVar3 = param_4;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(param_2,uVar3);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
  }
  if ((int)uVar3 < (int)param_4) {
    FUN_101464e0(param_4 - uVar3);
  }
  return uVar3 >> 2;
}



int __thiscall FUN_10146cf0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  char cVar2;
  
  if ((param_4 != 0) && (param_4 <= param_3)) {
    param_3 = param_4;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(param_2,param_3);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
  }
  if (param_3 < param_4) {
    FUN_101464e0(param_4 - param_3);
  }
  return param_3;
}



uint __thiscall FUN_10146d50(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = param_3 * 0xc;
  if ((param_4 != 0) && ((int)param_4 <= (int)uVar3)) {
    uVar3 = param_4;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(param_2,uVar3);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
  }
  if ((int)uVar3 < (int)param_4) {
    FUN_101464e0(param_4 - uVar3);
  }
  return uVar3 / 0xc;
}



uint __thiscall FUN_10146dc0(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = param_3 * 0x10;
  if ((param_4 != 0) && ((int)param_4 <= (int)uVar3)) {
    uVar3 = param_4;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(param_2,uVar3);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
  }
  if ((int)uVar3 < (int)param_4) {
    FUN_101464e0(param_4 - uVar3);
  }
  return uVar3 >> 4;
}



uint __thiscall FUN_10146e30(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = param_3 * 0x40;
  if ((param_4 != 0) && ((int)param_4 <= (int)uVar3)) {
    uVar3 = param_4;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(param_2,uVar3);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
  }
  if ((int)uVar3 < (int)param_4) {
    FUN_101464e0(param_4 - uVar3);
  }
  return uVar3 >> 6;
}



uint __thiscall FUN_10146ea0(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = param_3 * 8;
  if ((param_4 != 0) && ((int)param_4 <= (int)uVar3)) {
    uVar3 = param_4;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
    cVar2 = FUN_10145710(param_2,uVar3);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
  }
  if ((int)uVar3 < (int)param_4) {
    FUN_101464e0(param_4 - uVar3);
  }
  return uVar3 >> 3;
}



void __thiscall FUN_10146f10(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x560) = param_2;
  iVar2 = 0;
  *(int *)(param_1 + 0x55c) = param_3;
  if (0 < param_3) {
    iVar3 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x560) + iVar3);
      *puVar1 = 0xffffffff;
      puVar1[1] = 0xffffffff;
      puVar1[2] = 0xffffffff;
      puVar1[3] = 0xffffffff;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[10] = 0;
      puVar1[0xb] = 0;
      iVar2 = iVar2 + 1;
      puVar1[0xc] = 0;
      puVar1[0xd] = 0;
      iVar3 = iVar3 + 0x38;
    } while (iVar2 < *(int *)(param_1 + 0x55c));
  }
  return;
}



uint __thiscall FUN_10146f80(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
