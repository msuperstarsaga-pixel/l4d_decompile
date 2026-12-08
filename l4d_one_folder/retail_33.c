            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105c06ec;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105c06fc & 1) == 0) {
              DAT_105c06fc = DAT_105c06fc | 1;
              DAT_105c06ec = 0xffffffff;
              DAT_105c06f0 = 0xffffffff;
              DAT_105c06f4 = 0xffffffff;
              DAT_105c06f8 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105c06ec;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_1028c410(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __thiscall FUN_1028d430(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_1028cef0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_1028cef0(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_1028cef0(param_2);
  return;
}



void __thiscall FUN_1028d4a0(int param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = FUN_1028caf0(*(undefined4 *)(param_1 + 0x164));
  iVar3 = *(int *)(param_1 + 0x158) + iVar3 * 0x44;
  FUN_1027c8a0(param_2);
  *(undefined2 *)(iVar3 + 4) = param_3;
  *(undefined2 *)(iVar3 + 6) = *(undefined2 *)(param_4 + 2);
  *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_4 + 0x14);
  *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(param_4 + 0x18);
  fVar2 = *(float *)(param_1 + 0x140) + *(float *)(param_4 + 0x1c);
  *(float *)(iVar3 + 0x34) = fVar2;
  fVar1 = *(float *)(param_4 + 0x20);
  *(undefined1 *)(iVar3 + 8) = 0;
  *(float *)(iVar3 + 0x38) = fVar2 + fVar1;
  *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(param_4 + 4);
  *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(param_4 + 8);
  *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_4 + 0xc);
  *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(param_4 + 0x10);
  *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(param_4 + 0x24);
  *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(param_4 + 0x28);
  return;
}



void __fastcall FUN_1028d530(int param_1)

{
  FUN_1028ccd0();
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0xc)) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



void __fastcall FUN_1028d590(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_1028c300();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_1028cd60(iVar1);
    } while (iVar1 != -1);
  }
  FUN_1028ccd0();
  return;
}



void FUN_1028d5e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_28;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  puVar2 = (undefined2 *)FUN_102e1c80(&param_2,param_2);
  uVar1 = *puVar2;
  FUN_1028c940(param_1,uVar1,0xffff);
  _memset(&local_2c,0,0x2c);
  local_28 = param_3;
  local_14 = param_7;
  local_10 = param_4;
  local_c = param_5;
  local_2c = 0;
  local_18 = param_6;
  local_2a = uVar1;
  FUN_1028d4a0(param_1,0,&local_2c);
  return;
}



void FUN_1028d670(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 local_2c;
  undefined2 local_2a;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  puVar2 = (undefined2 *)FUN_102e1c80(&param_2,param_2);
  uVar1 = *puVar2;
  FUN_1028c940(param_1,uVar1,0xffff);
  _memset(&local_2c,0,0x2c);
  local_28 = (float)(param_3 & 0xff);
  param_2 = param_3 >> 0x10 & 0xff;
  local_24 = (float)(param_3 >> 8 & 0xff);
  local_20 = (float)param_2;
  local_1c = (float)(param_3 >> 0x18);
  local_2c = 0;
  local_18 = param_6;
  local_14 = param_7;
  local_10 = param_4;
  local_c = param_5;
  param_3 = param_3 >> 0x18;
  local_2a = uVar1;
  FUN_1028d4a0(param_1,0,&local_2c);
  return;
}



void __thiscall FUN_1028d740(int *param_1,undefined4 param_2,undefined2 *param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  
  if (param_4 != 0) {
    uVar4 = 1;
    uVar1 = FUN_102e11e0(*param_3);
    piVar2 = (int *)FUN_1027eb00(uVar1,uVar4);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)(**(code **)(*param_1 + 0x94))();
      uVar1 = FUN_102e11e0(CONCAT22(extraout_var,*param_3));
      uVar1 = (**(code **)(*piVar2 + 0x48))(uVar1);
      iVar3 = FUN_102da170(uVar1);
      if (iVar3 != 0) {
        return;
      }
    }
    FUN_1028d4a0(piVar2,param_2,param_3);
  }
  return;
}



undefined4 __thiscall FUN_1028d7c0(int param_1,int param_2)

{
  int iVar1;
  int local_8 [2];
  
  iVar1 = FUN_102da3c0(param_2,"vgui::",6);
  local_8[0] = param_2 + 6;
  if (iVar1 != 0) {
    local_8[0] = param_2;
  }
  if (local_8[0] != 0) {
    iVar1 = FUN_1028cbe0(local_8);
    if (iVar1 != -1) {
      return *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14 + iVar1 * 0x18);
    }
  }
  return 0;
}



void __thiscall FUN_1028d820(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    if (0 < *(int *)(param_1 + 0x44)) {
      iVar1 = 0;
      iVar2 = 0;
      do {
        FUN_1028c100(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14 + iVar1),0);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x18;
      } while (iVar2 < *(int *)(param_1 + 0x44));
      return;
    }
  }
  else {
    iVar2 = FUN_1028d7c0(param_2);
    if (iVar2 != 0) {
      FUN_1028c100(iVar2,1);
      return;
    }
    Msg("No such Panel Animation class %s\n",param_2);
  }
  return;
}



int __thiscall FUN_1028d890(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_1028c210(param_2,&local_4,&param_2);
  iVar3 = FUN_102826e0();
  FUN_1028d430(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



void __thiscall FUN_1028d8f0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (*param_3 == 0) {
    FUN_1028d740(param_2,param_3 + 1,param_4);
    return;
  }
  iVar2 = FUN_1028cb70(*(undefined4 *)(param_1 + 0x178));
  piVar1 = (int *)(*(int *)(param_1 + 0x16c) + iVar2 * 0x14);
  *(undefined2 *)(piVar1 + 1) = (undefined2)param_2;
  *piVar1 = *param_3;
  *(short *)((int)piVar1 + 6) = (short)param_3[1];
  *(undefined2 *)(piVar1 + 2) = *(undefined2 *)((int)param_3 + 6);
  *(short *)((int)piVar1 + 10) = (short)param_3[2];
  piVar1[3] = (int)(*(float *)(param_1 + 0x140) + (float)param_3[3]);
  FUN_1027c8a0(param_4);
  return;
}



void __thiscall FUN_1028d980(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_100918b0();
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x1c;
    FUN_102dafa0(iVar2,iVar2 + 0x1c,iVar1 * 0x1c);
  }
  param_1[3] = param_1[3] + -1;
  return;
}



// WARNING: Removing unreachable block (ram,0x1028db9f)

void __fastcall FUN_1028d9e0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  short sVar5;
  int *piVar6;
  int iVar7;
  char local_29;
  int *local_28;
  undefined4 *local_24;
  int local_20;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  ushort local_c;
  short local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined4 local_4;
  
  local_24 = *(undefined4 **)(param_1 + 0xc);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0xffff;
  local_a = 0;
  local_8 = 0xffff;
  local_6 = 0xffff;
  local_4 = 0;
  local_1c = &LAB_1014d7c0;
  local_20 = param_1;
  for (; local_24 != (undefined4 *)0x0; local_24 = (undefined4 *)*local_24) {
    FUN_101b3e50(&local_24,&local_28,&local_29);
    uVar4 = FUN_102e0bd0();
    iVar7 = (uint)uVar4 * 0xc;
    *(short *)(iVar7 + 4 + local_18) = (short)local_28;
    *(undefined2 *)(iVar7 + 2 + local_18) = 0xffff;
    *(undefined2 *)(iVar7 + local_18) = 0xffff;
    *(undefined2 *)(iVar7 + 6 + local_18) = 0;
    if ((short)local_28 == -1) {
      local_c = uVar4;
    }
    else if (local_29 == '\0') {
      *(ushort *)(local_18 + 2 + ((uint)local_28 & 0xffff) * 0xc) = uVar4;
    }
    else {
      *(ushort *)(local_18 + ((uint)local_28 & 0xffff) * 0xc) = uVar4;
    }
    FUN_101b5790((uint)uVar4);
    local_a = local_a + 1;
    puVar1 = (undefined4 *)(iVar7 + 8 + local_18);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_24;
    }
  }
  iVar7 = *(int *)(param_1 + 0x24);
  local_24 = (undefined4 *)0x0;
  if (iVar7 != param_1 + 0x20) {
    do {
      iVar2 = *(int *)(iVar7 + 8);
      for (piVar6 = (int *)(iVar7 + 0xc); piVar6 < (int *)(iVar2 + 0xc + iVar7); piVar6 = piVar6 + 7
          ) {
        local_28 = piVar6;
        sVar5 = FUN_101b5510(&local_28);
        if (sVar5 == -1) {
          piVar6[3] = 0;
          if (-1 < piVar6[2]) {
            if (*piVar6 != 0) {
              (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar6);
              *piVar6 = 0;
            }
            piVar6[1] = 0;
          }
          iVar3 = *piVar6;
          piVar6[4] = iVar3;
          if (-1 < piVar6[2]) {
            if (iVar3 != 0) {
              (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
              *piVar6 = 0;
            }
            piVar6[1] = 0;
          }
        }
      }
      iVar7 = *(int *)(iVar7 + 4);
    } while (iVar7 != local_20 + 0x20);
  }
  FUN_102e46d0();
  FUN_101b56c0();
  if ((-1 < local_10) && (local_18 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_18);
  }
  return;
}



undefined4 __fastcall FUN_1028dbc0(int *param_1)

{
  float *pfVar1;
  ushort uVar2;
  short sVar3;
  float fVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  ushort *puVar9;
  int iVar10;
  undefined2 *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined2 extraout_var;
  undefined1 *puVar15;
  short *psVar16;
  int *unaff_EBX;
  undefined4 *_Dst;
  double dVar17;
  undefined4 unaff_retaddr;
  char *pcVar18;
  char cStack_31a;
  char cStack_319;
  int *piStack_318;
  int *local_314;
  ushort *puStack_310;
  undefined4 uStack_30c;
  int iStack_308;
  int iStack_304;
  int *piStack_300;
  int *piStack_2fc;
  int iStack_2f8;
  int iStack_2f4;
  undefined1 auStack_2f0 [2];
  undefined1 auStack_2ee [2];
  undefined1 auStack_2ec [2];
  undefined1 auStack_2ea [2];
  undefined1 auStack_2e8 [2];
  undefined1 auStack_2e6 [2];
  undefined1 auStack_2e4 [2];
  undefined1 auStack_2e2 [2];
  undefined1 auStack_2e0 [2];
  undefined1 auStack_2de [2];
  undefined1 auStack_2dc [2];
  undefined1 auStack_2da [2];
  int iStack_2d8;
  undefined1 auStack_2d2 [2];
  uint uStack_2d0;
  undefined1 auStack_2cc [2];
  undefined1 auStack_2ca [2];
  undefined1 auStack_2c8 [2];
  undefined1 auStack_2c6 [2];
  undefined1 auStack_2c4 [4];
  char acStack_2c0 [512];
  undefined1 auStack_c0 [192];
  
  iVar7 = *DAT_105c5e4c;
  local_314 = param_1;
  uVar6 = (**(code **)(*param_1 + 0x50))();
  piStack_300 = (int *)(**(code **)(iVar7 + 0x20))(uVar6);
  iStack_2f8 = param_1[0x6c];
  iStack_304 = param_1[0x6d];
  FUN_10121400();
  uVar6 = FUN_100d7150(unaff_retaddr,acStack_2c0,0x200,0);
  do {
    if (acStack_2c0[0] == '\0') {
      FUN_102e6fd0();
      return 1;
    }
    cStack_319 = '\x01';
    iVar7 = FUN_102da170(acStack_2c0,"event");
    if (iVar7 != 0) {
      Warning("Couldn\'t parse script file: expected \'event\', found \'%s\'\n",acStack_2c0);
      FUN_102e6fd0();
      return 0;
    }
    uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
    pcVar8 = acStack_2c0;
    do {
      cVar5 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar5 != '\0');
    if (pcVar8 == acStack_2c0 + 1) {
      Warning("Couldn\'t parse script file: expected <event name>, found nothing\n");
      FUN_102e6fd0();
      return 0;
    }
    puVar9 = (ushort *)FUN_102e1c80(auStack_2e6,acStack_2c0);
    uVar2 = *puVar9;
    uStack_2d0 = (uint)uVar2;
    iStack_2f4 = FUN_102eda40(param_1[0x54]);
    iVar7 = param_1[0x51];
    *(undefined4 *)(iVar7 + 4 + iStack_2f4 * 0x1c) = 0;
    puVar9 = (ushort *)(iVar7 + iStack_2f4 * 0x1c);
    *puVar9 = uVar2;
    puStack_310 = puVar9;
    uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
    iVar7 = FUN_102da780(acStack_2c0,&DAT_1046c4f4);
    if (iVar7 != 0) {
      FUN_102e73e0(&cStack_319,acStack_2c0,0,0);
      uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
    }
    iVar7 = FUN_102da170(acStack_2c0,&DAT_103fc2ac);
    if (iVar7 != 0) {
      pcVar8 = acStack_2c0;
      uVar6 = FUN_102e11e0(CONCAT22((short)((uint)pcVar8 >> 0x10),*puVar9));
      pcVar18 = "Couldn\'t parse script sequence \'%s\': expected \'{\', found \'%s\'\n";
LAB_1028dd6a:
      Warning(pcVar18,uVar6,pcVar8);
      FUN_102e6fd0();
      return 0;
    }
    while ((acStack_2c0[0] != '\0' &&
           (uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0), acStack_2c0[0] != '}'))) {
      iVar7 = *(int *)(puVar9 + 10);
      iStack_308 = iVar7;
      if (*(int *)(puVar9 + 6) < iVar7 + 1) {
        FUN_100cc680((iVar7 - *(int *)(puVar9 + 6)) + 1);
      }
      *(int *)(puVar9 + 10) = *(int *)(puVar9 + 10) + 1;
      iVar14 = *(int *)(puVar9 + 4);
      iVar10 = (*(int *)(puVar9 + 10) - iVar7) + -1;
      *(int *)(puVar9 + 0xc) = iVar14;
      if (0 < iVar10) {
        iVar14 = iVar14 + iVar7 * 0x30;
        FUN_102dafa0(iVar14 + 0x30,iVar14,iVar10 * 0x30);
      }
      iStack_2d8 = iVar7 * 0x30;
      _Dst = (undefined4 *)(*(int *)(puVar9 + 4) + iStack_2d8);
      _memset(_Dst,0,0x30);
      iVar14 = FUN_102da170(acStack_2c0,"animate");
      if (iVar14 == 0) {
        *_Dst = 0;
        puVar13 = _Dst + 1;
        uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
        puVar11 = (undefined2 *)FUN_102e1c80(auStack_2e2,acStack_2c0);
        *(undefined2 *)puVar13 = *puVar11;
        uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
        puVar11 = (undefined2 *)FUN_102e1c80(auStack_2cc,acStack_2c0);
        *(undefined2 *)((int)_Dst + 6) = *puVar11;
        uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
        sVar3 = *(short *)((int)_Dst + 6);
        pfVar1 = (float *)(_Dst + 2);
        if (sVar3 == (short)param_1[0x60]) {
          FUN_1028a970(puVar13,pfVar1,acStack_2c0,iStack_2f8);
          uVar12 = FUN_100d7150(acStack_2c0,auStack_c0,0x20,0);
          FUN_100d7150(uVar12,auStack_c0,0x20,0);
          FUN_1028a970(puVar13,_Dst + 3,auStack_c0,iStack_304);
        }
        else if (sVar3 == (short)param_1[0x62]) {
          FUN_1028a970(puVar13,pfVar1,acStack_2c0,iStack_2f8);
        }
        else if (sVar3 == *(short *)((int)param_1 + 0x18a)) {
          FUN_1028a970(puVar13,pfVar1,acStack_2c0,iStack_304);
        }
        else {
          iVar7 = FID_conflict__sscanf(acStack_2c0,"%f %f %f %f",pfVar1,_Dst + 3,_Dst + 4,_Dst + 5);
          if (iVar7 == 0) {
            local_314 = (int *)0x0;
            (**(code **)(*piStack_300 + 0x14))(&piStack_2fc,acStack_2c0,0);
            if (piStack_2fc == local_314) {
              uStack_30c = 0xffff00ff;
              puVar13 = (undefined4 *)
                        (**(code **)(*piStack_300 + 0x14))(auStack_2c4,acStack_2c0,0xffff00ff);
              piStack_2fc = (int *)*puVar13;
            }
            *pfVar1 = (float)((uint)piStack_2fc & 0xff);
            _Dst[3] = (float)((uint)piStack_2fc >> 8 & 0xff);
            unaff_EBX = (int *)((uint)piStack_2fc >> 0x18);
            _Dst[4] = (float)((uint)piStack_2fc >> 0x10 & 0xff);
            _Dst[5] = (float)(int)unaff_EBX;
          }
          param_1 = piStack_318;
          iVar7 = iStack_308;
        }
        sVar3 = *(short *)((int)_Dst + 6);
        if (sVar3 == *(short *)((int)param_1 + 0x182)) {
          cVar5 = (**(code **)(*param_1 + 0x54))();
          if (cVar5 != '\0') {
            iVar7 = *DAT_105c5e4c;
            uVar12 = FUN_10362b70();
            uVar12 = (**(code **)(*piStack_318 + 0x50))(uVar12);
            iVar7 = (**(code **)(iVar7 + 0x34))(uVar12);
            *pfVar1 = (float)iVar7;
            iVar7 = *DAT_105c5e4c;
            uVar12 = FUN_10362b70();
            uVar12 = (**(code **)(*unaff_EBX + 0x50))(uVar12);
            unaff_EBX = (int *)(**(code **)(iVar7 + 0x34))(uVar12);
            _Dst[3] = (float)(int)unaff_EBX;
LAB_1028e124:
            param_1 = piStack_318;
            iVar7 = iStack_308;
          }
        }
        else if (((sVar3 == (short)param_1[99]) || (sVar3 == *(short *)((int)param_1 + 0x18e))) &&
                (cVar5 = (**(code **)(*param_1 + 0x54))(), cVar5 != '\0')) {
          iVar7 = *DAT_105c5e4c;
          uVar12 = FUN_10362b70();
          uVar12 = (**(code **)(*piStack_318 + 0x50))(uVar12);
          unaff_EBX = (int *)(**(code **)(iVar7 + 0x34))(uVar12);
          *pfVar1 = (float)(int)unaff_EBX;
          goto LAB_1028e124;
        }
        uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
        iVar14 = FUN_102da170(acStack_2c0,"Accel");
        if (iVar14 == 0) {
          _Dst[6] = 1;
        }
        else {
          iVar14 = FUN_102da170(acStack_2c0,"Deaccel");
          if (iVar14 == 0) {
            _Dst[6] = 2;
          }
          else {
            iVar14 = FUN_102da170(acStack_2c0,"Spline");
            if (iVar14 == 0) {
              _Dst[6] = 5;
            }
            else {
              iVar14 = FUN_102da170(acStack_2c0,"Pulse");
              if (iVar14 == 0) {
                _Dst[6] = 3;
              }
              else {
                iVar14 = FUN_102da170(acStack_2c0,"Flicker");
                if (iVar14 != 0) {
                  iVar14 = FUN_102da170(acStack_2c0,"Bounce");
                  _Dst[6] = (-(uint)(iVar14 != 0) & 0xfffffffa) + 6;
                  goto LAB_1028e234;
                }
                _Dst[6] = 4;
              }
              uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
              dVar17 = _atof(acStack_2c0);
              _Dst[7] = (float)dVar17;
            }
          }
        }
LAB_1028e234:
        uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
        dVar17 = _atof(acStack_2c0);
        _Dst[8] = (float)dVar17;
        uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
        dVar17 = _atof(acStack_2c0);
        _Dst[9] = (float)dVar17;
        fVar4 = (float)dVar17 + (float)_Dst[8];
        if (*(float *)(puStack_310 + 2) < fVar4) {
          *(float *)(puStack_310 + 2) = fVar4;
        }
      }
      else {
        iVar14 = FUN_102da170(acStack_2c0,"runevent");
        if (iVar14 == 0) {
          *_Dst = 1;
          uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
          puVar11 = (undefined2 *)FUN_102e1c80(auStack_2de,acStack_2c0);
          *(undefined2 *)(_Dst + 1) = *puVar11;
          uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
          dVar17 = _atof(acStack_2c0);
          _Dst[3] = (float)dVar17;
        }
        else {
          iVar14 = FUN_102da170(acStack_2c0,"stopevent");
          if (iVar14 == 0) {
            *_Dst = 2;
            uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
            puVar11 = (undefined2 *)FUN_102e1c80(auStack_2c6,acStack_2c0);
            *(undefined2 *)(_Dst + 1) = *puVar11;
          }
          else {
            iVar14 = FUN_102da170(acStack_2c0,"StopPanelAnimations");
            if (iVar14 == 0) {
              *_Dst = 4;
              uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
              puVar11 = (undefined2 *)FUN_102e1c80(auStack_2da,acStack_2c0);
              *(undefined2 *)(_Dst + 1) = *puVar11;
              uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
              dVar17 = _atof(acStack_2c0);
              _Dst[3] = (float)dVar17;
              goto LAB_1028e6be;
            }
            iVar14 = FUN_102da170(acStack_2c0,"stopanimation");
            if (iVar14 == 0) {
              *_Dst = 3;
              uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
              puVar11 = (undefined2 *)FUN_102e1c80(auStack_2ee,acStack_2c0);
              *(undefined2 *)(_Dst + 1) = *puVar11;
              uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
              puVar11 = (undefined2 *)FUN_102e1c80(auStack_2ec,acStack_2c0);
              *(undefined2 *)((int)_Dst + 6) = *puVar11;
            }
            else {
              iVar14 = FUN_102da170(acStack_2c0,"SetFont");
              if (iVar14 == 0) {
                *_Dst = 5;
                uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
                puVar11 = (undefined2 *)FUN_102e1c80(auStack_2e8,acStack_2c0);
                *(undefined2 *)(_Dst + 1) = *puVar11;
                uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
                puVar11 = (undefined2 *)FUN_102e1c80(auStack_2e4,acStack_2c0);
                *(undefined2 *)((int)_Dst + 6) = *puVar11;
                uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
                puVar11 = (undefined2 *)FUN_102e1c80(auStack_2e0,acStack_2c0);
                *(undefined2 *)(_Dst + 2) = *puVar11;
                uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
                dVar17 = _atof(acStack_2c0);
                _Dst[3] = (float)dVar17;
                goto LAB_1028e6be;
              }
              iVar14 = FUN_102da170(acStack_2c0,"SetTexture");
              if (iVar14 == 0) {
                *_Dst = 6;
                uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
                puVar11 = (undefined2 *)FUN_102e1c80(auStack_2dc,acStack_2c0);
                *(undefined2 *)(_Dst + 1) = *puVar11;
                uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
                puVar11 = (undefined2 *)FUN_102e1c80(auStack_2c8,acStack_2c0);
                *(undefined2 *)((int)_Dst + 6) = *puVar11;
                uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
                puVar15 = auStack_2ea;
              }
              else {
                iVar14 = FUN_102da170(acStack_2c0,"SetString");
                if (iVar14 != 0) {
                  pcVar8 = acStack_2c0;
                  uVar6 = FUN_102e11e0(CONCAT22(extraout_var,*puStack_310));
                  pcVar18 = 
                  "Couldn\'t parse script sequence \'%s\': expected <anim command>, found \'%s\'\n";
                  goto LAB_1028dd6a;
                }
                *_Dst = 7;
                uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
                puVar11 = (undefined2 *)FUN_102e1c80(auStack_2d2,acStack_2c0);
                *(undefined2 *)(_Dst + 1) = *puVar11;
                uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
                puVar11 = (undefined2 *)FUN_102e1c80(auStack_2f0,acStack_2c0);
                *(undefined2 *)((int)_Dst + 6) = *puVar11;
                uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
                puVar15 = auStack_2ca;
              }
              puVar11 = (undefined2 *)FUN_102e1c80(puVar15,acStack_2c0);
              *(undefined2 *)(_Dst + 2) = *puVar11;
            }
          }
          uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
          dVar17 = _atof(acStack_2c0);
          _Dst[3] = (float)dVar17;
        }
      }
LAB_1028e6be:
      uVar12 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
      iVar14 = FUN_102da780(acStack_2c0,&DAT_1046c4f4);
      if (iVar14 != 0) {
        cStack_31a = '\0';
        FUN_102e73e0(&cStack_31a,acStack_2c0,0,0);
        puVar9 = puStack_310;
        if (cStack_31a == '\0') {
          iVar7 = (*(int *)(puStack_310 + 10) - iVar7) + -1;
          if (0 < iVar7) {
            FUN_102dafa0(*(int *)(puStack_310 + 4) + iStack_2d8,
                         *(int *)(puStack_310 + 4) + iStack_2d8 + 0x30,iVar7 * 0x30);
          }
          *(int *)(puVar9 + 10) = *(int *)(puVar9 + 10) + -1;
        }
        uVar6 = uVar12;
      }
      puVar9 = puStack_310;
    }
    if (cStack_319 == '\0') {
LAB_1028e78d:
      FUN_1028d980(iStack_2f4);
    }
    else {
      iVar7 = 0;
      if (0 < param_1[0x54] + -1) {
        psVar16 = (short *)param_1[0x51];
        do {
          if (*psVar16 == (short)uStack_2d0) goto LAB_1028e78d;
          iVar7 = iVar7 + 1;
          psVar16 = psVar16 + 0xe;
        } while (iVar7 < param_1[0x54] + -1);
      }
    }
    uVar6 = FUN_100d7150(uVar6,acStack_2c0,0x200,0);
  } while( true );
}



void __fastcall FUN_1028e850(int *param_1)

{
  int iVar1;
  
  FUN_102ede30();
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



undefined1 FUN_1028e910(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (**(code **)(DAT_105c5e90[1] + 8))(param_1,&DAT_1046c84c,0);
  if (iVar2 == 0) {
    Warning("Couldn\'t find script file %s\n",param_1);
    return 0;
  }
  iVar3 = (**(code **)(DAT_105c5e90[1] + 0x1c))(iVar2);
  iVar4 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar3 + 1);
  iVar3 = (**(code **)(*DAT_105c5e90 + 0x118))(iVar4,iVar3 + 1,iVar3,iVar2);
  *(undefined1 *)(iVar3 + iVar4) = 0;
  (**(code **)(DAT_105c5e90[1] + 0xc))(iVar2);
  uVar1 = FUN_1028dbc0(iVar4,iVar3);
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar4);
  return uVar1;
}



undefined4 * FUN_1028e9d0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  undefined4 *local_4;
  
  puVar1 = (undefined4 *)FUN_1028d7c0(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_102886f0();
    puVar1 = (undefined4 *)FUN_102e4940();
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
    }
    iVar2 = FUN_102da3c0(param_1,"vgui::",6);
    iVar3 = param_1 + 6;
    if (iVar2 != 0) {
      iVar3 = param_1;
    }
    local_8 = FUN_10004bd0(iVar3);
    local_4 = puVar1;
    FUN_1028d890(&local_8);
  }
  return puVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1028ea60(void)

{
  if ((_DAT_105c0764 & 1) == 0) {
    _DAT_105c0764 = _DAT_105c0764 | 1;
    FUN_102e48c0(0x1c,0x20,1,0,0);
    _DAT_105c0744 = 0;
    _DAT_105c0748 = 0;
    _DAT_105c074c = 0;
    _DAT_105c0750 = 0xffffffff;
    _DAT_105c0754 = 0;
    _DAT_105c0758 = 0xffffffff;
    _DAT_105c075c = 0xffffffff;
    _DAT_105c0760 = 0;
    _DAT_105c0740 = &LAB_10004c90;
    _atexit((_func_4879 *)&LAB_103b0b10);
  }
  return &DAT_105c0710;
}



void FUN_1028eae0(undefined4 param_1)

{
  FUN_1028ea60(param_1);
  FUN_1028e9d0(param_1);
  return;
}



undefined4 * __thiscall FUN_1028eb40(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  char *pcVar5;
  
  FUN_102899c0(param_2,0);
  *param_1 = &PTR_FUN_1046c504;
  if (DAT_105c06e8 == '\0') {
    DAT_105c06e8 = '\x01';
    iVar2 = FUN_10288960("AnimationController");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_1028a920;
    uVar3 = FUN_10288960("Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105c0768 == '\0') {
    pcVar5 = "AnimationController";
    DAT_105c0768 = '\x01';
    FUN_1028ea60("AnimationController");
    iVar2 = FUN_1028e9d0(pcVar5);
    pcVar5 = "Panel";
    *(undefined1 **)(iVar2 + 0x18) = &LAB_1028a920;
    FUN_1028ea60("Panel");
    uVar3 = FUN_1028e9d0(pcVar5);
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105c06e9 == '\0') {
    DAT_105c06e9 = '\x01';
    iVar2 = FUN_102889a0("AnimationController");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_1028a920;
    uVar3 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6b] = 0xffffffff;
  param_1[0x6a] = 0xffffffff;
  param_1[0x6d] = 0xffffffff;
  param_1[0x6c] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x13f) = 0;
  FUN_1027b090(0);
  FUN_1027fc60(1);
  puVar4 = (undefined2 *)FUN_102e1c80(&param_2,"position");
  *(undefined2 *)(param_1 + 0x60) = *puVar4;
  puVar4 = (undefined2 *)FUN_102e1c80(&param_2,&DAT_103f3a78);
  *(undefined2 *)((int)param_1 + 0x182) = *puVar4;
  puVar4 = (undefined2 *)FUN_102e1c80(&param_2,"fgcolor");
  *(undefined2 *)(param_1 + 0x61) = *puVar4;
  puVar4 = (undefined2 *)FUN_102e1c80(&param_2,"bgcolor");
  *(undefined2 *)((int)param_1 + 0x186) = *puVar4;
  puVar4 = (undefined2 *)FUN_102e1c80(&param_2,&DAT_104084cc);
  *(undefined2 *)(param_1 + 0x62) = *puVar4;
  puVar4 = (undefined2 *)FUN_102e1c80(&param_2,&DAT_104084d4);
  *(undefined2 *)((int)param_1 + 0x18a) = *puVar4;
  puVar4 = (undefined2 *)FUN_102e1c80(&param_2,&DAT_1046b7f4);
  *(undefined2 *)(param_1 + 99) = *puVar4;
  puVar4 = (undefined2 *)FUN_102e1c80(&param_2,&DAT_1046b7ec);
  uVar1 = *puVar4;
  param_1[0x50] = 0;
  *(undefined2 *)((int)param_1 + 0x18e) = uVar1;
  return param_1;
}



undefined4 * __thiscall FUN_1028edb0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1046c504;
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_1028e850();
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1028ee10(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  
  *(undefined4 *)(param_1 + 0x1a4) = param_2;
  if ((char)param_4 != '\0') {
    FUN_102ede30();
    *(undefined4 *)(param_1 + 0x19c) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
    *(undefined4 *)(param_1 + 0x178) = 0;
  }
  puVar2 = (ushort *)FUN_102e1c80(&param_4,param_3);
  param_4 = (uint)*puVar2;
  iVar1 = *(int *)(param_1 + 0x19c);
  iVar3 = 0;
  if (0 < iVar1) {
    puVar4 = *(ushort **)(param_1 + 400);
    do {
      if (*puVar4 == *puVar2) {
        if (iVar3 != -1) goto LAB_1028eea1;
        break;
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_1022fe30(iVar1,&param_4);
LAB_1028eea1:
  FUN_1028ab10();
  FUN_1028e910(param_3);
  return;
}



void __fastcall FUN_1028eec0(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  FUN_102ede30();
  FUN_1028ab10();
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x19c)) {
    do {
      pcVar2 = (char *)FUN_102e11e0(*(undefined2 *)(*(int *)(param_1 + 400) + iVar4 * 2));
      pcVar3 = pcVar2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (pcVar3 != pcVar2 + 1) {
        FUN_1028e910(pcVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x19c));
  }
  return;
}



uint __thiscall FUN_1028ef30(int param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 0x13f) != '\0') {
    FUN_1028eec0();
  }
  puVar2 = (ushort *)FUN_102e1a30(&param_3,param_3);
  uVar1 = *puVar2;
  param_3 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    FUN_1028c800(param_3,param_2);
    iVar3 = *(int *)(param_1 + 0x150);
    puVar2 = (ushort *)0x0;
    if (0 < iVar3) {
      puVar4 = *(ushort **)(param_1 + 0x144);
      do {
        if (*puVar4 == uVar1) break;
        puVar2 = (ushort *)((int)puVar2 + 1);
        puVar4 = puVar4 + 0xe;
      } while ((int)puVar2 < iVar3);
    }
    if ((int)puVar2 < iVar3) {
      iVar5 = 0;
      iVar3 = *(int *)(param_1 + 0x144) + (int)puVar2 * 0x1c;
      if (0 < *(int *)(iVar3 + 0x14)) {
        iVar6 = 0;
        do {
          FUN_1028d8f0(param_3,*(int *)(iVar3 + 8) + iVar6,param_2);
          iVar5 = iVar5 + 1;
          iVar3 = *(int *)(param_1 + 0x144) + (int)puVar2 * 0x1c;
          iVar6 = iVar6 + 0x30;
        } while (iVar5 < *(int *)(iVar3 + 0x14));
      }
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
  }
  return (uint)puVar2 & 0xffffff00;
}



void FUN_1028f000(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_102e11e0(*(undefined2 *)(param_1 + 6));
  uVar2 = FUN_1027c860(uVar1);
  FUN_1028ef30(uVar2,uVar1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_1028f040(void)

{
  int iVar1;
  
  if ((_DAT_105c0770 & 1) != 0) {
    return DAT_105c076c;
  }
  _DAT_105c0770 = _DAT_105c0770 | 1;
  iVar1 = FUN_10001090(0x1b8);
  if (iVar1 == 0) {
    DAT_105c076c = 0;
    return 0;
  }
  DAT_105c076c = FUN_1028eb40(0);
  return DAT_105c076c;
}



void __thiscall FUN_1028f090(int param_1,char param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short local_30 [2];
  int local_2c;
  undefined4 local_28;
  undefined2 local_24;
  short sStack_22;
  undefined2 local_20;
  undefined2 uStack_1e;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  iVar6 = 0;
  iVar5 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0x178)) {
    do {
      iVar4 = iVar6 * 0x14;
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x16c) + iVar4);
      if ((*(float *)(*(int *)(param_1 + 0x16c) + 0xc + iVar4) <= *(float *)(param_1 + 0x140)) ||
         (param_2 != '\0')) {
        local_28 = *puVar3;
        local_24 = (undefined2)puVar3[1];
        sStack_22 = (short)((uint)puVar3[1] >> 0x10);
        local_20 = (undefined2)puVar3[2];
        uStack_1e = (undefined2)((uint)puVar3[2] >> 0x10);
        local_1c = puVar3[3];
        local_18 = puVar3[4];
        iVar6 = (*(int *)(param_1 + 0x178) - iVar6) + -1;
        if (0 < iVar6) {
          iVar4 = *(int *)(param_1 + 0x16c) + iVar4;
          FUN_102dafa0(iVar4,iVar4 + 0x14,iVar6 * 0x14);
        }
        sVar1 = sStack_22;
        iVar6 = -1;
        *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + -1;
        switch(local_28) {
        case 1:
          local_30[0] = sStack_22;
          local_2c = FUN_1027c860();
          iVar4 = 0;
          if (0 < iVar5) {
            do {
              if ((*(short *)(local_14 + iVar4 * 8) == sVar1) &&
                 (*(int *)(local_14 + 4 + iVar4 * 8) == local_2c)) {
                if (-1 < iVar4) goto switchD_1028f151_default;
                break;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < iVar5);
          }
          FUN_10243f50(iVar5,local_30);
          FUN_1028f000(&local_28);
          iVar5 = local_8;
          break;
        case 2:
          uVar2 = FUN_1027c860();
          FUN_1028c800(CONCAT22(local_20,sStack_22),uVar2);
          break;
        case 3:
          FUN_1028cab0(&local_28);
          break;
        case 4:
          FUN_1028c9f0(&local_28);
          break;
        case 5:
          FUN_1028ad50(&local_28);
          break;
        case 6:
          FUN_1028ae20(&local_28);
          break;
        case 7:
          FUN_1028ae20(&local_28);
        }
      }
switchD_1028f151_default:
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x178));
  }
  if ((local_c < 0) || (local_14 == 0)) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1028f24a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
  return;
}



void FUN_1028f280(void)

{
  FUN_1028f090(1);
  FUN_1028c640(1);
  return;
}



void __thiscall FUN_1028f2a0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x94))(param_2);
  FUN_1028ef30(uVar1,param_2);
  return;
}



void __thiscall FUN_1028f2c0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  *(undefined4 *)(param_1 + 0x140) = param_2;
  cVar1 = FUN_1028ab10();
  if ((cVar1 != '\0') && (*(int *)(param_1 + 0x19c) != 0)) {
    FUN_1028f090(1);
    FUN_1028c640(1);
    FUN_1028eec0();
  }
  FUN_1028f090(0);
  FUN_1028c640(0);
  return;
}



void __fastcall FUN_1028f320(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1046c86c;
  FUN_10046ec0(param_1[0x51]);
  FUN_10046ec0(param_1[0x52]);
  FUN_10046ec0(param_1[0x53]);
  FUN_10286790();
  return;
}



void __thiscall FUN_1028f390(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (((param_2 == 0) || (param_1[0x51] == 0)) ||
     (iVar1 = FUN_102da170(param_2,param_1[0x51]), iVar1 != 0)) {
    iVar1 = FUN_102da090(param_2);
    FUN_10046ec0(param_1[0x51]);
    iVar2 = FUN_10001090(iVar1 + 1);
    param_1[0x51] = iVar2;
    FUN_102db010(iVar2,param_2,iVar1 + 1);
    (**(code **)(*param_1 + 0xf8))(0,1);
    return;
  }
  return;
}



void __fastcall FUN_1028f430(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 local_10 [3];
  undefined1 local_4 [4];
  
  if (*(char *)((int)param_1 + 0x15b) != '\0') {
    puStack_1c = local_10;
    uStack_20 = 0x1028f450;
    FUN_1027af50();
    puStack_1c = (undefined4 *)0x1028f464;
    (**(code **)(*DAT_105c5e3c + 0x28))();
    puStack_1c = (undefined4 *)local_10[0];
    uStack_24 = 0;
    (**(code **)(*DAT_105c5e3c + 0x30))(0);
  }
  if (param_1[0x50] != 0) {
    iVar1 = *(int *)param_1[0x50];
    puStack_1c = (undefined4 *)local_4;
    uStack_20 = 0x1028f4a6;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x334))();
    uStack_20 = *puVar2;
    uStack_24 = 0x1028f4b4;
    (**(code **)(iVar1 + 0x14))();
    uStack_24 = 0;
    (**(code **)(*(int *)param_1[0x50] + 4))(0);
    (**(code **)(*(int *)param_1[0x50] + 0x2c))(param_1[0x58]);
    if ((char)param_1[0x59] != '\0') {
      (**(code **)(*(int *)param_1[0x50] + 0x24))(param_1[0x5a]);
    }
    if ((char)param_1[0x54] == '\0') {
      iVar1 = *(int *)param_1[0x50];
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x334))(local_10 + -2);
      (**(code **)(iVar1 + 0x14))(*puVar2);
                    // WARNING: Could not recover jumptable at 0x1028f5dd. Too many branches
                    // WARNING: Treating indirect jump as call
      (*(code *)**(undefined4 **)param_1[0x50])();
      return;
    }
    puVar2 = &uStack_24;
    puVar4 = &uStack_20;
    (**(code **)(*(int *)param_1[0x50] + 0xc))(puVar4,puVar2);
    if ((float)param_1[0x55] <= 0.0) {
      FUN_1027af50(&uStack_20,&uStack_24);
      (**(code **)(*(int *)param_1[0x50] + 0x10))(uStack_20,uStack_24);
    }
    else {
      iVar1 = *(int *)param_1[0x50];
      uVar3 = FUN_10362b70();
      uVar3 = FUN_10362b70(uVar3);
      (**(code **)(iVar1 + 0x10))(uVar3);
    }
    (*(code *)**(undefined4 **)param_1[0x50])();
    (**(code **)(*(int *)param_1[0x50] + 0x10))(puVar2,puVar4);
  }
  return;
}



void __thiscall FUN_1028f730(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x150) = param_2;
  return;
}



void __thiscall FUN_1028f740(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x158) = param_2;
  return;
}



void __thiscall FUN_1028f750(int param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 0x164) = 1;
  *(undefined4 *)(param_1 + 0x168) = param_2;
  return;
}



undefined4 * __thiscall FUN_1028f7e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1046c86c;
  FUN_10046ec0(param_1[0x51]);
  FUN_10046ec0(param_1[0x52]);
  FUN_10046ec0(param_1[0x53]);
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_1028f830(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 fVar6;
  undefined1 auStack_12 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_10046ec0(param_1[0x51]);
  FUN_10046ec0(param_1[0x52]);
  FUN_10046ec0(param_1[0x53]);
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  iVar1 = FUN_102dea20("scaleImage",0);
  *(bool *)(param_1 + 0x54) = iVar1 != 0;
  fVar6 = (float10)FUN_102deb90("scaleAmount",0);
  param_1[0x55] = (int)(float)fVar6;
  pcVar2 = (char *)FUN_102df740("image",&DAT_103b65cf);
  if (*pcVar2 != '\0') {
    (**(code **)(*param_1 + 0x328))(pcVar2);
  }
  iVar1 = FUN_102de890("frame",0);
  if (iVar1 != 0) {
    iVar1 = FUN_102dea20("frame",param_1[0x5a]);
    param_1[0x5a] = iVar1;
    *(undefined1 *)(param_1 + 0x59) = 1;
  }
  pcVar2 = (char *)FUN_102df740("fillcolor",&DAT_103b65cf);
  if (*pcVar2 != '\0') {
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0xff;
    iVar1 = FUN_102da090(pcVar2);
    iVar3 = FUN_10001090(iVar1 + 1);
    param_1[0x52] = iVar3;
    FUN_102db010(iVar3,pcVar2,iVar1 + 1);
    iVar1 = FID_conflict__sscanf(pcVar2,"%d %d %d %d",&uStack_10,&uStack_c,&uStack_8,&uStack_4);
    if (iVar1 < 3) {
      iVar1 = *DAT_105c5e4c;
      uVar4 = (**(code **)(*param_1 + 0x50))();
      piVar5 = (int *)(**(code **)(iVar1 + 0x20))(uVar4);
      piVar5 = (int *)(**(code **)(*piVar5 + 0x14))(auStack_12 + -6,pcVar2,0);
      param_1[0x56] = *piVar5;
    }
    else {
      param_1[0x56] =
           CONCAT13((undefined1)uStack_4,
                    CONCAT12((undefined1)uStack_8,CONCAT11((undefined1)uStack_c,(char)uStack_10)));
    }
  }
  pcVar2 = (char *)FUN_102df740("drawcolor",&DAT_103b65cf);
  if (*pcVar2 != '\0') {
    uStack_4 = 0;
    uStack_8 = 0;
    uStack_c = 0;
    uStack_10 = 0xff;
    iVar1 = FUN_102da090(pcVar2);
    iVar3 = FUN_10001090(iVar1 + 1);
    param_1[0x53] = iVar3;
    FUN_102db010(iVar3,pcVar2,iVar1 + 1);
    iVar1 = FID_conflict__sscanf(pcVar2,"%d %d %d %d",&uStack_4,&uStack_8,&uStack_c,&uStack_10);
    if (iVar1 < 3) {
      iVar1 = *DAT_105c5e4c;
      uVar4 = (**(code **)(*param_1 + 0x50))();
      piVar5 = (int *)(**(code **)(iVar1 + 0x20))(uVar4);
      piVar5 = (int *)(**(code **)(*piVar5 + 0x14))(auStack_12 + -6,pcVar2,0);
      iVar1 = *piVar5;
    }
    else {
      iVar1 = CONCAT13((undefined1)uStack_10,
                       CONCAT12((undefined1)uStack_c,CONCAT11((undefined1)uStack_8,(char)uStack_4)))
      ;
    }
    param_1[0x57] = iVar1;
  }
  pcVar2 = (char *)FUN_102df740("border",&DAT_103b65cf);
  if (*pcVar2 != '\0') {
    iVar1 = *DAT_105c5e4c;
    uVar4 = (**(code **)(*param_1 + 0x50))();
    piVar5 = (int *)(**(code **)(iVar1 + 0x20))(uVar4);
    iVar1 = *param_1;
    uVar4 = (**(code **)(*piVar5 + 8))(pcVar2);
    (**(code **)(iVar1 + 0x100))(uVar4);
  }
  FUN_10287ba0(param_2);
  return;
}



int * __thiscall FUN_1028fb40(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = (int)&PTR_FUN_1046c86c;
  if (DAT_105c0bf0 == '\0') {
    DAT_105c0bf0 = '\x01';
    iVar3 = FUN_10288960("ImagePanel");
    *(undefined1 **)(iVar3 + 0x1c) = &LAB_1028f310;
    uVar4 = FUN_10288960("Panel");
    *(undefined4 *)(iVar3 + 0x18) = uVar4;
  }
  if (DAT_105c0bfc == '\0') {
    DAT_105c0bfc = '\x01';
    iVar3 = FUN_1028eae0("ImagePanel");
    *(undefined1 **)(iVar3 + 0x18) = &LAB_1028f310;
    uVar4 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar3 + 0x14) = uVar4;
  }
  if (DAT_105c0bfd == '\0') {
    DAT_105c0bfd = '\x01';
    iVar3 = FUN_102889a0("ImagePanel");
    *(undefined1 **)(iVar3 + 0x44) = &LAB_1028f310;
    uVar4 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar3 + 0x18) = uVar4;
  }
  param_1[0x55] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  param_1[0x56] = 0;
  param_1[0x57] = -1;
  pcVar2 = *(code **)(*param_1 + 0x10);
  param_1[0x58] = 0;
  *(undefined1 *)(param_1 + 0x59) = 0;
  param_1[0x5a] = 0;
  (*pcVar2)();
  piVar1 = param_1 + 0x1e;
  iVar3 = FUN_10250ad0(param_1[0x21]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "fillcolor_override";
  *(int **)(iVar3 + 4 + *piVar1) = param_1 + 0x56;
  *(undefined1 *)(iVar3 + 0xe + *piVar1) = 0;
  iVar3 = FUN_10250ad0(param_1[0x21]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "drawcolor_override";
  *(int **)(iVar3 + 4 + *piVar1) = param_1 + 0x57;
  *(undefined1 *)(iVar3 + 0xe + *piVar1) = 0;
  return param_1;
}



void __fastcall FUN_1028fcf0(int param_1)

{
  *(undefined4 *)(param_1 + 0x144) = 3;
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined2 *)(param_1 + 0x188) = 0;
  FUN_1027c8a0(0);
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  *(undefined1 *)(param_1 + 399) = 0;
  *(undefined1 *)(param_1 + 0x18a) = 0;
  *(undefined1 *)(param_1 + 0x18b) = 0;
  *(undefined1 *)(param_1 + 0x18d) = 0;
  *(undefined1 *)(param_1 + 400) = 0;
  *(undefined1 *)(param_1 + 0x18e) = 0;
  return;
}



uint FUN_1028fd90(char *param_1)

{
  char cVar1;
  uint in_EAX;
  int iVar2;
  uint uVar3;
  
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    if (*param_1 == '&') {
      cVar1 = param_1[1];
      in_EAX = CONCAT31((int3)(in_EAX >> 8),cVar1);
      param_1 = param_1 + 1;
      if (cVar1 != '&') {
        if (cVar1 == '\0') break;
        iVar2 = _isalnum((int)cVar1);
        in_EAX = 0;
        if (iVar2 != 0) {
          uVar3 = _tolower((int)*param_1);
          return uVar3;
        }
      }
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return in_EAX & 0xffff0000;
}



wint_t FUN_1028fdf0(wint_t *param_1)

{
  wint_t wVar1;
  int iVar2;
  
  if (param_1 != (wint_t *)0x0) {
    wVar1 = *param_1;
    while (wVar1 != 0) {
      if (*param_1 == 0x26) {
        wVar1 = param_1[1];
        param_1 = param_1 + 1;
        if (wVar1 != 0x26) {
          if (wVar1 == 0) {
            return 0;
          }
          iVar2 = _iswalnum(wVar1);
          if (iVar2 != 0) {
            wVar1 = _towlower(*param_1);
            return wVar1;
          }
        }
      }
      param_1 = param_1 + 1;
      wVar1 = *param_1;
    }
  }
  return 0;
}



uint __thiscall FUN_1028fe50(uint param_1,wint_t param_2)

{
  int iVar1;
  
  iVar1 = _iswalnum(param_2);
  if (iVar1 != 0) {
    param_2 = _towlower(param_2);
  }
  return (*(wint_t *)(param_1 + 0x188) != param_2) - 1 & param_1;
}



void FUN_1028feb0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_1027c860();
  if (iVar2 != 0) {
    cVar1 = FUN_10287300();
    if (cVar1 == '\0') {
      piVar3 = (int *)FUN_1027c860();
      (**(code **)(*piVar3 + 0x30))(0);
    }
  }
  return;
}



void FUN_1028fef0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_1027c860();
  if (iVar2 != 0) {
    cVar1 = FUN_10287300();
    if (cVar1 == '\0') {
      piVar3 = (int *)FUN_1027c860();
                    // WARNING: Could not recover jumptable at 0x1028ff28. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar3 + 0x30))();
      return;
    }
  }
  return;
}



void __thiscall FUN_1028ff50(int *param_1,char *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  (**(code **)(*(int *)param_1[0x52] + 0x80))(param_2);
  iVar1 = *param_1;
  if (*param_2 == '#') {
    param_2 = (char *)(**(code **)(*DAT_105c5e48 + 8))(param_2);
    pcVar2 = *(code **)(iVar1 + 0x39c);
  }
  else {
    pcVar2 = *(code **)(iVar1 + 0x3a0);
  }
  uVar3 = (*pcVar2)(param_2);
  (**(code **)(iVar1 + 0x364))(uVar3);
  *(undefined1 *)((int)param_1 + 0x18e) = *(undefined1 *)((int)param_1 + 0x18d);
  (**(code **)(*param_1 + 0xf8))(0,0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_1028ffe0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)((int)param_1 + 0x18e) = *(undefined1 *)((int)param_1 + 0x18d);
  if (((param_2 == 0) || (*(int *)(param_1[0x52] + 0x18) == 0)) ||
     (iVar1 = FUN_102da140(param_2,*(int *)(param_1[0x52] + 0x18)), iVar1 != 0)) {
    (**(code **)(*(int *)param_1[0x52] + 0x7c))(param_2,param_3);
    iVar1 = *param_1;
    uVar2 = (**(code **)(iVar1 + 0x39c))(param_2);
    (**(code **)(iVar1 + 0x364))(uVar2);
    (**(code **)(*param_1 + 0xf8))(0,0);
    (**(code **)(*param_1 + 0x10))();
    return;
  }
  return;
}



void __thiscall FUN_102900c0(int param_1,int param_2,undefined4 param_3)

{
  *(int *)(param_1 + 0x160) = param_2;
  *(undefined4 *)(param_1 + 0x164) = param_3;
  FUN_1027af50(&param_2,&param_3);
  FUN_102c7f90(param_2 - *(int *)(param_1 + 0x160));
  return;
}



void __fastcall thunk_FUN_1027b0e0(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  
  iVar1 = *DAT_105c5e40;
  uVar3 = (**(code **)*param_1)();
  cVar2 = (**(code **)(iVar1 + 0xe0))(uVar3);
  if ((char)unaff_retaddr != cVar2) {
    iVar1 = *DAT_105c5e40;
    uVar3 = (**(code **)*param_1)(unaff_retaddr);
    (**(code **)(iVar1 + 0xe4))(uVar3);
    (**(code **)(*param_1 + 0xf8))(0,0);
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



void __thiscall FUN_10290210(int *param_1,int param_2)

{
  param_1[0x51] = param_2;
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_10290230(int *param_1)

{
  undefined4 unaff_ESI;
  undefined1 *puVar1;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar1 = local_8;
  (**(code **)(*param_1 + 0x338))(local_4,local_8);
  FUN_1027af20(unaff_ESI,puVar1);
  return;
}



void __fastcall FUN_102902a0(int *param_1)

{
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  (**(code **)(*param_1 + 0xf8))(0,0);
  FUN_1027b2d0(unaff_ESI,unaff_retaddr);
  return;
}



void __fastcall FUN_102902e0(int *param_1)

{
  int *piVar1;
  int unaff_retaddr;
  int *local_4;
  
  local_4 = param_1;
  piVar1 = (int *)(**(code **)(*param_1 + 0xe8))(&local_4);
  if (*piVar1 != unaff_retaddr) {
    FUN_1027c0c0(unaff_retaddr);
    (**(code **)(*(int *)param_1[0x52] + 0x14))(unaff_retaddr);
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



undefined4 FUN_10290330(undefined4 param_1)

{
  FUN_1027c0e0(param_1);
  return param_1;
}



undefined4 __thiscall FUN_10290370(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_200 [2];
  undefined1 auStack_1fe [510];
  
  uVar1 = FUN_102ddbb0("GetText");
  iVar2 = FUN_102da170(uVar1);
  if (iVar2 == 0) {
    (**(code **)(**(int **)(param_1 + 0x148) + 0x84))(local_200,0xff);
    FUN_102dee80(&DAT_103f366c,local_200 + -8);
    return 1;
  }
  uVar1 = FUN_102884f0(param_2);
  return uVar1;
}



void __fastcall FUN_10290470(int *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 900))();
  iVar1 = (**(code **)(*param_1 + 0x370))(param_1[0x52],0);
  param_1[0x5d] = iVar1;
  return;
}



void __thiscall FUN_102904d0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_1027c860();
  if (iVar2 != 0) {
    iVar2 = (**(code **)*param_1)();
    if (param_2 == iVar2) {
      cVar1 = FUN_10287300();
      if (cVar1 == '\0') {
        piVar3 = (int *)FUN_1027c860();
        (**(code **)(*piVar3 + 0x30))(0);
        return;
      }
    }
  }
  FUN_1027bd90(param_2,param_3);
  return;
}



void __thiscall FUN_10290530(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_100 [2];
  undefined1 auStack_fe [254];
  
  FUN_102812e0(param_2);
  (**(code **)(*(int *)param_1[0x52] + 0x8c))(local_100,0xff);
  iVar1 = FUN_102da310(local_100 + -8,"#var_",5);
  if (iVar1 == 0) {
    puVar5 = local_100 + -3;
  }
  else {
    puVar5 = local_100 + -8;
  }
  FUN_102dee10("labelText",puVar5);
  switch(param_1[0x51]) {
  case 0:
    pcVar2 = "north-west";
    break;
  case 1:
    pcVar2 = "north";
    break;
  case 2:
    pcVar2 = "north-east";
    break;
  default:
    pcVar2 = "west";
    break;
  case 4:
    pcVar2 = "center";
    break;
  case 5:
    pcVar2 = "east";
    break;
  case 6:
    pcVar2 = "south-west";
    break;
  case 7:
    pcVar2 = "south";
    break;
  case 8:
    pcVar2 = "south-east";
  }
  FUN_102dee10("textAlignment",pcVar2);
  iVar1 = FUN_1027c860();
  if (iVar1 != 0) {
    piVar3 = (int *)FUN_1027c860();
    uVar4 = (**(code **)(*piVar3 + 0x48))();
    FUN_102dee10("associate",uVar4);
  }
  FUN_102def10("dulltext",param_1[0x5e] == 1);
  FUN_102def10("brighttext",param_1[0x5e] == 2);
  if (param_1[0x61] != 0) {
    FUN_102dee10(&DAT_103f381c,param_1[0x61]);
  }
  FUN_102def10(&DAT_1046ccbc,*(char *)((int)param_1 + 0x18a) != '\0');
  FUN_102def10("centerwrap",*(char *)((int)param_1 + 0x18b) != '\0');
  FUN_102def10("noshortcutsyntax",*(char *)((int)param_1 + 399) != '\0');
  if ((char)param_1[100] == '\0') {
    FUN_102def10("textinsetx",param_1[0x58]);
    FUN_102def10("textinsety",param_1[0x59]);
  }
  else {
    iVar1 = *DAT_105c5e4c;
    uVar4 = (**(code **)(*param_1 + 0x50))(param_1[0x58]);
    uVar4 = (**(code **)(iVar1 + 0x38))(uVar4);
    FUN_102def10("textinsetx",uVar4);
    FUN_102def10("textinsety",param_1[0x59]);
  }
  FUN_102def10("auto_wide_tocontents",*(char *)((int)param_1 + 0x18d) != '\0');
  FUN_102def10("use_proportional_insets",(char)param_1[100] != '\0');
  return;
}



undefined * FUN_10290780(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1027c5f0();
  FUN_102db0e0(&DAT_105c0c38,0x400,
               "%s, string labelText, string associate, alignment textAlignment, int wrap, int dulltext, int brighttext, string font"
               ,uVar1);
  return &DAT_105c0c38;
}



void __fastcall FUN_102907b0(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (*(char *)((int)param_1 + 0x18e) != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x338);
    puVar3 = local_4;
    *(undefined1 *)((int)param_1 + 0x18e) = 0;
    (*pcVar1)(local_8,puVar3);
    uVar2 = FUN_1027c020();
    FUN_1027af20(puVar3,uVar2);
  }
  return;
}



void __thiscall FUN_10290870(int *param_1,undefined4 param_2)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 unaff_EBP;
  char acStack_306 [6];
  char acStack_300 [244];
  undefined1 auStack_20c [12];
  undefined1 local_200 [512];
  
  FUN_10287ba0(param_2);
  pcVar3 = (char *)FUN_102df740("labelText",0);
  if (pcVar3 != (char *)0x0) {
    if (*pcVar3 == '%') {
      pcVar4 = pcVar3;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (pcVar3[(int)(pcVar4 + (-1 - (int)(pcVar3 + 1)))] == '%') {
        (**(code **)(*DAT_105c5e48 + 0x10))(pcVar3,local_200,0x200);
        __snprintf(acStack_306 + -6,0x100,"#var_%s",pcVar3);
        (**(code **)(*DAT_105c5e48 + 0x38))(acStack_306 + -5,auStack_20c,&DAT_103b65cf);
        pcVar3 = acStack_300;
      }
    }
    (**(code **)(*param_1 + 0x32c))(pcVar3);
  }
  uVar5 = FUN_102df740("textAlignment",&DAT_103b65cf);
  iVar6 = FUN_102da170(uVar5,"north-west");
  uVar7 = 0;
  if (iVar6 != 0) {
    iVar6 = FUN_102da170(uVar5,"north");
    if (iVar6 == 0) {
      uVar7 = 1;
    }
    else {
      iVar6 = FUN_102da170(uVar5,"north-east");
      if (iVar6 == 0) {
        uVar7 = 2;
      }
      else {
        iVar6 = FUN_102da170(uVar5,&DAT_1041a8b0);
        if (iVar6 == 0) {
          uVar7 = 3;
        }
        else {
          iVar6 = FUN_102da170(uVar5,"center");
          if (iVar6 == 0) {
            uVar7 = 4;
          }
          else {
            iVar6 = FUN_102da170(uVar5,&DAT_1041a8a8);
            if (iVar6 == 0) {
              uVar7 = 5;
            }
            else {
              iVar6 = FUN_102da170(uVar5,"south-west");
              if (iVar6 == 0) {
                uVar7 = 6;
              }
              else {
                iVar6 = FUN_102da170(uVar5,"south");
                if (iVar6 == 0) {
                  uVar7 = 7;
                }
                else {
                  iVar6 = FUN_102da170(uVar5,"south-east");
                  if (iVar6 != 0) goto LAB_10290a2a;
                  uVar7 = 8;
                }
              }
            }
          }
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x33c))(uVar7);
LAB_10290a2a:
  pcVar3 = (char *)FUN_102df740("associate",&DAT_103b65cf);
  if (*pcVar3 != '\0') {
    iVar6 = FUN_102da090(pcVar3);
    iVar8 = FUN_10001090(iVar6 + 1);
    param_1[0x60] = iVar8;
    FUN_102db010(iVar8,pcVar3,iVar6 + 1);
  }
  iVar6 = FUN_102dea20("dulltext",0);
  if (iVar6 == 1) {
    uVar7 = 1;
  }
  else {
    iVar6 = FUN_102dea20("brighttext",0);
    if (iVar6 == 1) {
      uVar7 = 2;
    }
    else {
      uVar7 = 0;
    }
  }
  (**(code **)(*param_1 + 0x358))(uVar7);
  pcVar3 = (char *)FUN_102df740(&DAT_103f381c,&DAT_103b65cf);
  iVar6 = *DAT_105c5e4c;
  uVar7 = (**(code **)(*param_1 + 0x50))();
  piVar9 = (int *)(**(code **)(iVar6 + 0x20))(uVar7);
  if (*pcVar3 == '\0') {
    if (param_1[0x61] != 0) {
      FUN_10046ec0(param_1[0x61]);
      iVar6 = *param_1;
      pcVar2 = *(code **)(iVar6 + 0x54);
      param_1[0x61] = 0;
      iVar8 = *piVar9;
      uVar7 = (*pcVar2)();
      uVar7 = (**(code **)(iVar8 + 0xc))("Default",uVar7);
      (**(code **)(iVar6 + 0x35c))(uVar7);
    }
  }
  else {
    FUN_10046ec0(param_1[0x61]);
    iVar6 = FUN_102da090(pcVar3);
    iVar8 = FUN_10001090(iVar6 + 1);
    param_1[0x61] = iVar8;
    FUN_102db010(iVar8,unaff_EBP,iVar6 + 1);
    iVar6 = *param_1;
    iVar8 = *piVar9;
    uVar7 = (**(code **)(iVar6 + 0x54))();
    uVar7 = (**(code **)(iVar8 + 0xc))(param_1[0x61],uVar7);
    (**(code **)(iVar6 + 0x35c))(uVar7);
  }
  iVar6 = FUN_102dea20("centerwrap",0);
  *(bool *)((int)param_1 + 0x18b) = 0 < iVar6;
  FUN_102c83a0(0 < iVar6);
  (**(code **)(*param_1 + 0xf8))(0,0);
  iVar6 = FUN_102dea20("auto_wide_tocontents",0);
  *(bool *)((int)param_1 + 0x18d) = 0 < iVar6;
  iVar6 = FUN_102dea20(&DAT_1046ccbc,0);
  *(bool *)((int)param_1 + 0x18a) = 0 < iVar6;
  FUN_102c8380(0 < iVar6);
  (**(code **)(*param_1 + 0xf8))(0,0);
  iVar6 = FUN_102dea20("noshortcutsyntax",0);
  *(bool *)((int)param_1 + 399) = 0 < iVar6;
  FUN_102c83b0(0 < iVar6);
  (**(code **)(*param_1 + 0xf8))(0,0);
  uVar7 = FUN_102dea20("textinsetx",param_1[0x58]);
  uVar5 = FUN_102dea20("textinsety",param_1[0x59]);
  iVar6 = FUN_102dea20("use_proportional_insets",0);
  *(bool *)(param_1 + 100) = 0 < iVar6;
  if (0 < iVar6) {
    iVar6 = *DAT_105c5e4c;
    uVar7 = (**(code **)(*param_1 + 0x50))(uVar7);
    uVar7 = (**(code **)(iVar6 + 0x34))(uVar7);
  }
  (**(code **)(*param_1 + 0x340))(uVar7,uVar5);
  iVar6 = FUN_102dea20("allcaps",0);
  *(bool *)(param_1 + 99) = 0 < iVar6;
  FUN_102c83f0(0 < iVar6);
  (**(code **)(*param_1 + 0xf8))(0,0);
  (**(code **)(*param_1 + 0xf8))(1,0);
  return;
}



void __fastcall FUN_10290d20(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_ESI;
  int unaff_EDI;
  char *pcVar5;
  char *pcStack_30;
  undefined4 uStack_2c;
  int *piStack_18;
  char acStack_10 [4];
  int *piStack_c;
  undefined1 auStack_8 [8];
  
  iVar1 = (**(code **)(*param_1 + 0x360))();
  if (iVar1 == 0) {
    iVar1 = *DAT_105c5e4c;
    (**(code **)(*param_1 + 0x50))();
    uStack_2c = (undefined1 *)0x10290d51;
    piVar2 = (int *)(**(code **)(iVar1 + 0x20))();
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2;
      iVar4 = *param_1;
      uStack_2c = (undefined1 *)0x10290d66;
      uStack_2c = (undefined1 *)(**(code **)(iVar4 + 0x54))();
      pcStack_30 = "Default";
      uVar3 = (**(code **)(iVar1 + 0xc))();
      (**(code **)(iVar4 + 0x35c))(uVar3);
    }
  }
  uStack_2c = auStack_8;
  pcStack_30 = acStack_10;
  (**(code **)(*param_1 + 0x3a4))();
  pcVar5 = acStack_10 + -0x14;
  *piStack_c = (param_1[0x58] - unaff_EDI) + unaff_ESI;
  (**(code **)(*(int *)param_1[0x52] + 0xc))();
  *piStack_c = *piStack_c - (int)pcStack_30;
  (**(code **)(*(int *)param_1[0x52] + 8))(&pcStack_30,&uStack_2c);
  *piStack_c = (int)(acStack_10 + *piStack_c + -0x18);
  iVar1 = 0;
  if (0 < param_1[0x56]) {
    iVar4 = 0;
    do {
      *piStack_c = *piStack_c + (int)*(short *)(iVar4 + 4 + param_1[0x53]);
      iVar1 = iVar1 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar1 < param_1[0x56]);
  }
  if ((int)pcVar5 < param_1[0x59] + 8) {
    *piStack_18 = param_1[0x59] + 8;
    return;
  }
  *piStack_18 = (int)pcVar5;
  return;
}



void __thiscall FUN_10290e50(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *unaff_retaddr;
  int iVar5;
  int iVar6;
  int iStack_1c;
  int iStack_18;
  int local_14;
  int iStack_10;
  int local_c [2];
  int *piStack_4;
  
  (**(code **)(*param_1 + 0x11c))(&local_14,local_c);
  iVar4 = 0;
  *piStack_4 = 0;
  *unaff_retaddr = 0;
  iStack_18 = param_1[0x51];
  iVar3 = 0;
  iVar6 = 0;
  iVar5 = 0;
  if (0 < param_1[0x56]) {
    do {
      iVar1 = param_1[0x53];
      piVar2 = *(int **)(iVar1 + iVar4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))(&iStack_10,local_c);
        if (iStack_1c < iStack_10) {
          iStack_18 = 3;
        }
        if (iVar5 <= local_c[0]) {
          iVar5 = local_c[0];
        }
        iVar6 = iVar6 + *(short *)(iVar1 + iVar4 + 4) + iStack_10;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < param_1[0x56]);
  }
  switch(iStack_18) {
  case 0:
  case 3:
  case 6:
    *piStack_4 = 0;
    goto switchD_10290f12_default;
  case 1:
  case 4:
  case 7:
    iVar3 = (iStack_1c - iVar6) / 2;
    break;
  case 2:
  case 5:
  case 8:
    iVar3 = iStack_1c - iVar6;
    break;
  default:
    goto switchD_10290f12_default;
  }
  *piStack_4 = iVar3;
switchD_10290f12_default:
  switch(param_1[0x51]) {
  case 0:
  case 1:
  case 2:
    *unaff_retaddr = 0;
    break;
  case 3:
  case 4:
  case 5:
    *unaff_retaddr = (local_14 - iVar5) / 2;
    break;
  case 6:
  case 7:
  case 8:
    *unaff_retaddr = local_14 - iVar5;
  }
  *param_2 = *piStack_4 + iVar6;
  *param_3 = *unaff_retaddr + iVar5;
  return;
}



void __fastcall FUN_10290fe0(int *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int unaff_EBP;
  int iVar9;
  int *unaff_ESI;
  undefined1 auStack_5c [4];
  int iVar10;
  int local_44;
  int iStack_40;
  undefined4 uStack_3c;
  int *apiStack_38 [2];
  undefined1 local_30 [4];
  int local_2c [2];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];
  undefined1 local_18 [24];
  
  (**(code **)(*param_1 + 0x3a4))(local_30,&local_44,local_18);
  if (param_1[0x60] != 0) {
    iVar8 = *param_1;
    uVar4 = FUN_1027b3c0(param_1[0x60]);
    (**(code **)(iVar8 + 0x36c))(uVar4);
    FUN_10046ec0(param_1[0x60]);
    param_1[0x60] = 0;
  }
  FUN_1027af50(auStack_20,auStack_24);
  iVar8 = param_1[0x59] + (int)unaff_ESI;
  local_44 = 0;
  if (0 < param_1[0x56]) {
    iVar10 = 0;
    iVar9 = iStack_40;
    do {
      piVar5 = (int *)(param_1[0x53] + iVar10);
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        iVar9 = iVar9 + (short)piVar5[1];
        if (local_44 == param_1[0x5d]) {
          switch(param_1[0x51]) {
          case 0:
          case 3:
          case 6:
            iVar9 = iVar9 + param_1[0x58];
            break;
          case 2:
          case 5:
          case 8:
            iVar9 = iVar9 - param_1[0x58];
          }
        }
        if (-1 < *(short *)((int)piVar5 + 6)) {
          iVar9 = (int)*(short *)((int)piVar5 + 6);
        }
        (**(code **)(*piVar1 + 4))(iVar9,iVar8);
        iVar2 = param_1[0x51];
        iVar6 = iVar8;
        if ((((iVar2 == 3) || (iVar2 == 4)) || (iVar2 == 5)) &&
           ((**(code **)(*piVar1 + 0xc))(auStack_24,auStack_5c + 4),
           iVar10 < local_44 - (int)local_2c)) {
          iVar6 = ((local_44 - iVar10) - (int)local_2c) / 2 + unaff_EBP;
          (**(code **)(*piVar1 + 4))(iVar9,iVar6);
        }
        if (-1 < (short)unaff_ESI[2]) {
          (**(code **)(*piVar1 + 0xc))(&iStack_40,&uStack_3c);
          if ((short)unaff_ESI[2] < iStack_40) {
            (**(code **)(*piVar1 + 0x10))((int)(short)unaff_ESI[2],uStack_3c);
          }
        }
        if (piVar1 == (int *)param_1[0x52]) {
          cVar3 = (**(code **)(*param_1 + 0xd0))();
          if (cVar3 == '\0') {
            (**(code **)(*(int *)param_1[0x52] + 4))(iVar9 + 1,iVar6 + 1);
            (**(code **)(*(int *)param_1[0x52] + 0x14))(param_1[0x5a]);
            (*(code *)**(undefined4 **)param_1[0x52])();
            (**(code **)(*DAT_105c5e3c + 0x60))();
            (**(code **)(*(int *)param_1[0x52] + 4))(iVar9,iVar6);
            (**(code **)(*(int *)param_1[0x52] + 0x14))(param_1[0x5b]);
            puVar7 = *(undefined4 **)param_1[0x52];
            goto LAB_102912b7;
          }
          iVar6 = FUN_1027c860();
          if (iVar6 == 0) {
LAB_1029120d:
            iVar6 = *(int *)param_1[0x52];
            puVar7 = (undefined4 *)(**(code **)(*param_1 + 0xe8))(auStack_20);
            (**(code **)(iVar6 + 0x14))(*puVar7);
            (*(code *)**(undefined4 **)param_1[0x52])();
          }
          else {
            puVar7 = (undefined4 *)FUN_1027c860();
            unaff_ESI = DAT_105c5e38;
            iVar6 = *DAT_105c5e40;
            apiStack_38[0] = DAT_105c5e40;
            uVar4 = (**(code **)*puVar7)();
            uVar4 = (**(code **)(*unaff_ESI + 0x10))(uVar4);
            cVar3 = (**(code **)(iVar6 + 0x5c))(uVar4);
            if (cVar3 == '\0') goto LAB_1029120d;
            (**(code **)(*(int *)param_1[0x52] + 0x14))(param_1[0x5c]);
            (*(code *)**(undefined4 **)param_1[0x52])();
          }
        }
        else {
          puVar7 = (undefined4 *)*piVar1;
LAB_102912b7:
          (*(code *)*puVar7)();
        }
        (**(code **)(*piVar1 + 0xc))(apiStack_38,auStack_20);
        iVar9 = iVar9 + local_2c[0];
      }
      iVar10 = iVar10 + 0xc;
      local_44 = local_44 + 1;
    } while (local_44 < param_1[0x56]);
  }
  return;
}



void __thiscall FUN_10291320(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x3b4))(param_2);
  iVar1 = param_2 * 0xc;
  if ((*(int *)(param_1[0x53] + iVar1) != param_2) ||
     ((short)((int *)(param_1[0x53] + iVar1))[1] != param_3)) {
    *(int *)(iVar1 + param_1[0x53]) = param_2;
    *(short *)(param_1[0x53] + 4 + iVar1) = (short)param_3;
    (**(code **)(*param_1 + 0xf8))(0,0);
  }
  return;
}



void __thiscall FUN_102913b0(int *param_1,int param_2)

{
  if (param_2 != param_1[0x5d]) {
    (**(code **)(*param_1 + 0x3b4))(param_2);
    if (-1 < param_1[0x5d]) {
      *(undefined4 *)(param_1[0x53] + param_1[0x5d] * 0xc) = 0;
    }
    if (-1 < param_2) {
      *(int *)(param_1[0x53] + param_2 * 0xc) = param_1[0x52];
    }
    param_1[0x5d] = param_2;
  }
  return;
}



void __thiscall FUN_10291490(int *param_1,int ***param_2)

{
  int **ppiVar1;
  int ***pppiVar2;
  int iVar3;
  undefined4 *puVar4;
  int ****ppppiVar5;
  int *piVar6;
  int iVar7;
  undefined4 unaff_EBP;
  char *pcVar8;
  int ***pppiStack_4c;
  int ***pppiStack_48;
  int ***pppiStack_44;
  char *pcStack_40;
  int ***pppiStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  char *pcStack_30;
  int ***pppiStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int ***pppiStack_20;
  int ***pppiStack_1c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  pppiVar2 = param_2;
  pppiStack_1c = param_2;
  pppiStack_20 = (int ***)0x102914a3;
  FUN_10287510();
  if (param_1[0x61] != 0) {
    iVar3 = *param_1;
    ppiVar1 = *pppiVar2;
    pppiStack_1c = (int ***)0x102914ba;
    pppiStack_1c = (int ***)(**(code **)(iVar3 + 0x54))();
    pppiStack_20 = (int ***)param_1[0x61];
    uStack_24 = 0x102914c8;
    uStack_24 = (*(code *)ppiVar1[3])();
    uStack_28 = 0x102914d3;
    (**(code **)(iVar3 + 0x35c))();
  }
  pppiStack_1c = (int ***)0x102914df;
  iVar3 = (**(code **)(*param_1 + 0x360))();
  if (iVar3 == 0) {
    iVar3 = *param_1;
    ppiVar1 = *pppiVar2;
    pppiStack_1c = (int ***)0x102914f1;
    pppiStack_1c = (int ***)(**(code **)(iVar3 + 0x54))();
    pppiStack_20 = (int ***)0x103e04d4;
    uStack_24 = 0x102914fd;
    uStack_24 = (*(code *)ppiVar1[3])();
    uStack_28 = 0x10291508;
    (**(code **)(iVar3 + 0x35c))();
  }
  if ((*(char *)((int)param_1 + 0x18a) == '\0') && (*(char *)((int)param_1 + 0x18b) == '\0')) {
    pppiStack_1c = (int ***)&param_2;
    pppiStack_20 = (int ***)&uStack_8;
    uStack_24 = 0x10291531;
    (**(code **)(*(int *)param_1[0x52] + 8))();
    uStack_24 = uStack_4;
    pppiStack_2c = (int ***)0x10291548;
    uStack_28 = unaff_EBP;
    (**(code **)(*(int *)param_1[0x52] + 0x10))();
  }
  else {
    pppiStack_1c = (int ***)&uStack_8;
    pppiStack_20 = (int ***)&param_2;
    uStack_24 = 0x1029155b;
    FUN_1027af50();
    param_2 = (int ***)((int)param_2 - param_1[0x58]);
    pppiStack_1c = (int ***)uStack_8;
    uStack_24 = 0x1029157c;
    pppiStack_20 = param_2;
    (**(code **)(*(int *)param_1[0x52] + 0x10))();
    pppiStack_2c = (int ***)0x10291587;
    FUN_102c8810();
  }
  if (*(char *)((int)param_1 + 0x18d) != '\0') {
    *(undefined1 *)((int)param_1 + 0x18e) = 1;
    pppiStack_2c = (int ***)0x1029159e;
    FUN_102907b0();
  }
  iVar3 = 0;
  if (0 < param_1[0x56]) {
    iVar7 = 0;
    do {
      if ((*(int *)(param_1[0x53] + iVar7) != 0) && (iVar3 != param_1[0x5d])) {
        *(int *)(param_1[0x53] + iVar7) = 0;
      }
      iVar3 = iVar3 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar3 < param_1[0x56]);
  }
  iVar3 = *param_1;
  pppiStack_2c = pppiVar2;
  pcStack_30 = "Label.DisabledFgColor1";
  iStack_34 = (int)register0x00000010 + -0xc;
  uStack_38 = 0x102915f0;
  puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x14c))();
  uStack_38 = *puVar4;
  pppiStack_3c = (int ***)0x102915fd;
  (**(code **)(iVar3 + 0x348))();
  iVar3 = *param_1;
  pppiStack_3c = pppiVar2;
  pcStack_40 = "Label.DisabledFgColor2";
  pppiStack_44 = (int ***)&pppiStack_1c;
  pppiStack_48 = (int ***)0x10291614;
  puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x14c))();
  pppiStack_48 = (int ***)*puVar4;
  pppiStack_4c = (int ***)0x10291621;
  (**(code **)(iVar3 + 0x34c))();
  iVar3 = *param_1;
  pppiStack_4c = pppiVar2;
  puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x14c))(&pppiStack_2c,"Label.BgColor");
  (**(code **)(iVar3 + 0xdc))(*puVar4);
  iVar3 = *param_1;
  if (param_1[0x5e] == 1) {
    pcVar8 = "Label.TextDullColor";
    ppppiVar5 = &pppiStack_44;
  }
  else if (param_1[0x5e] == 2) {
    pcVar8 = "Label.TextBrightColor";
    ppppiVar5 = &pppiStack_48;
  }
  else {
    pcVar8 = "Label.TextColor";
    ppppiVar5 = &pppiStack_3c;
  }
  puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x14c))(ppppiVar5,pcVar8,pppiVar2);
  (**(code **)(iVar3 + 0xe0))(*puVar4);
  piVar6 = (int *)(**(code **)(*param_1 + 0x14c))(&pppiStack_4c,"Label.SelectedTextColor",pppiVar2);
  param_1[0x5c] = *piVar6;
  return;
}



void __fastcall FUN_102916c0(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_ESI;
  int unaff_EDI;
  int iVar5;
  undefined1 *puVar6;
  int local_18;
  int local_14;
  int local_10 [3];
  undefined1 local_4 [4];
  
  FUN_1027af50(&local_18);
  local_18 = local_18 - param_1[0x58];
  if (param_1[0x56] == 1) {
    iVar4 = param_1[0x5d];
    if (iVar4 == 0) {
      if ((*(char *)((int)param_1 + 0x18a) != '\0') || (*(char *)((int)param_1 + 0x18b) != '\0')) {
        (**(code **)(*(int *)param_1[0x52] + 8))(&local_14);
        (**(code **)(*(int *)param_1[0x52] + 0x10))(unaff_EDI,local_18);
        FUN_102907b0();
        return;
      }
      (**(code **)(*(int *)param_1[0x52] + 8))(local_10);
      if (unaff_EDI < local_18) {
        (**(code **)(*(int *)param_1[0x52] + 0x10))(unaff_EDI);
        FUN_102907b0();
        return;
      }
      (**(code **)(*(int *)param_1[0x52] + 0x10))(local_18,unaff_ESI);
      FUN_102907b0();
      return;
    }
  }
  else {
    iVar4 = param_1[0x5d];
  }
  if (-1 < iVar4) {
    iVar4 = 0;
    iVar5 = 0;
    if (0 < param_1[0x56]) {
      iVar3 = 0;
      do {
        if ((*(int **)(iVar3 + param_1[0x53]) != (int *)0x0) && (iVar5 != param_1[0x5d])) {
          (**(code **)(**(int **)(iVar3 + param_1[0x53]) + 0xc))(local_10,&local_14);
          iVar4 = iVar4 + local_10[0];
        }
        iVar5 = iVar5 + 1;
        iVar3 = iVar3 + 0xc;
      } while (iVar5 < param_1[0x56]);
    }
    iVar4 = local_18 - iVar4;
    if (-1 < iVar4) {
      puVar6 = local_4;
      (**(code **)(*(int *)param_1[0x52] + 0xc))(puVar6);
      (**(code **)(*(int *)param_1[0x52] + 0x10))(iVar4,local_14);
      if (*(char *)((int)param_1 + 0x18e) != '\0') {
        pcVar1 = *(code **)(*param_1 + 0x338);
        *(undefined1 *)((int)param_1 + 0x18e) = 0;
        (*pcVar1)(local_10 + -4,local_10 + -5);
        uVar2 = FUN_1027c020();
        FUN_1027af20(puVar6,uVar2);
      }
    }
  }
  return;
}



void __fastcall FUN_10291870(int param_1)

{
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0xffffffff;
  return;
}



void __fastcall FUN_10291890(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1046ce24;
  if ((int *)param_1[0x52] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x52] + 0x18))(1);
  }
  FUN_10046ec0(param_1[0x60]);
  FUN_10046ec0(param_1[0x61]);
  FUN_100918b0();
  FUN_10286790();
  return;
}



void FUN_102918e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 local_50 [4];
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
  
  iVar1 = FUN_10288960("Label");
  local_50[0] = param_1;
  local_3c = param_3;
  local_40 = param_2;
  local_34 = param_5;
  local_38 = param_4;
  local_2c = param_7;
  local_30 = param_6;
  local_24 = param_9;
  local_28 = param_8;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_20 = param_10;
  FUN_10353590(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 * __thiscall FUN_10291960(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1046ce24;
  if ((int *)param_1[0x52] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x52] + 0x18))(1);
  }
  FUN_10046ec0(param_1[0x60]);
  FUN_10046ec0(param_1[0x61]);
  FUN_100918b0();
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int __thiscall FUN_102919c0(int *param_1,undefined4 param_2,undefined2 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_1 + 0x53;
  iVar3 = FUN_103536e0(param_1[0x56]);
  iVar2 = iVar3 * 0xc;
  *(undefined4 *)(iVar2 + *piVar1) = param_2;
  *(undefined2 *)(iVar2 + 4 + *piVar1) = param_3;
  *(undefined2 *)(iVar2 + 6 + *piVar1) = 0xffff;
  *(undefined2 *)(iVar2 + 8 + *piVar1) = 0xffff;
  (**(code **)(*param_1 + 0xf8))(0,0);
  return iVar3;
}



undefined4 * __thiscall
FUN_10291a20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_1046ce24;
  if (DAT_105c1038 == '\0') {
    DAT_105c1038 = '\x01';
    iVar1 = FUN_10288960("Label");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1016eb30;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c1039 == '\0') {
    DAT_105c1039 = '\x01';
    iVar1 = FUN_1028eae0("Label");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1016eb30;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c103a == '\0') {
    DAT_105c103a = '\x01';
    iVar1 = FUN_102889a0("Label");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1016eb30;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c103b == '\0') {
    DAT_105c103b = '\x01';
    FUN_102918e0("SetText",&LAB_10290810,0,0,0,1,6,0,0,0);
  }
  if (DAT_105c103c == '\0') {
    DAT_105c103c = '\x01';
    FUN_102918e0("Hotkey",&LAB_10290800,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c103d == '\0') {
    DAT_105c103d = '\x01';
    FUN_102918e0("DialogVariables",&LAB_10290820,0,0,0,1,6,0,0,0);
  }
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5f] = 0xffffffff;
  FUN_1028fcf0();
  iVar1 = FUN_10001090(0x88);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102c8720(param_4);
  }
  param_1[0x52] = piVar3;
  (**(code **)(*piVar3 + 0x14))(0);
  FUN_1028ff50(param_4);
  uVar2 = FUN_102919c0(param_1[0x52],0);
  param_1[0x5d] = uVar2;
  return param_1;
}



undefined4 * __thiscall
FUN_10291c40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_1046ce24;
  if (DAT_105c1038 == '\0') {
    DAT_105c1038 = '\x01';
    iVar1 = FUN_10288960("Label");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1016eb30;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c1039 == '\0') {
    DAT_105c1039 = '\x01';
    iVar1 = FUN_1028eae0("Label");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1016eb30;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c103a == '\0') {
    DAT_105c103a = '\x01';
    iVar1 = FUN_102889a0("Label");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1016eb30;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c103b == '\0') {
    DAT_105c103b = '\x01';
    FUN_102918e0("SetText",&LAB_10290810,0,0,0,1,6,0,0,0);
  }
  if (DAT_105c103c == '\0') {
    DAT_105c103c = '\x01';
    FUN_102918e0("Hotkey",&LAB_10290800,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c103d == '\0') {
    DAT_105c103d = '\x01';
    FUN_102918e0("DialogVariables",&LAB_10290820,0,0,0,1,6,0,0,0);
  }
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5f] = 0xffffffff;
  FUN_1028fcf0();
  iVar1 = FUN_10001090(0x88);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102c84b0(param_4);
  }
  param_1[0x52] = piVar3;
  (**(code **)(*piVar3 + 0x14))(0);
  FUN_1028ffe0(param_4,0);
  uVar2 = FUN_102919c0(param_1[0x52],0);
  param_1[0x5d] = uVar2;
  return param_1;
}



void __thiscall FUN_10291ef0(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_2 != 0x40) {
    FUN_1027ee80(param_2);
    return;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0x378))();
  iVar3 = (**(code **)(*piVar2 + 0xc))();
  if (iVar3 != 0) {
    cVar1 = (**(code **)(*DAT_105c5e40 + 0x3c))(iVar3);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*DAT_105c5e40 + 0xe0))(iVar3);
      if (cVar1 != '\0') {
        cVar1 = FUN_1027e310();
        if (cVar1 == '\0') {
          iVar4 = FUN_102de0e0(0x24);
          if (iVar4 == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = FUN_102de100("Hotkey");
          }
          (**(code **)(*param_1 + 0x8c))(iVar3,uVar5,0);
          return;
        }
      }
    }
  }
  FUN_1027ee80(0x40);
  return;
}



void __thiscall FUN_10291fa0(int *param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int unaff_EBP;
  int *piVar7;
  undefined4 uStack_38;
  undefined4 uStack_2c;
  int iStack_28;
  int *piStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int *local_14;
  int iStack_c;
  int iStack_8;
  
  uStack_38 = param_3;
  local_14 = param_1;
  FUN_1027b2d0();
  (**(code **)(*param_1 + 0xf8))(0,0);
  piVar7 = (int *)0x0;
  local_14 = (int *)0x0;
  iVar3 = FUN_1027bc60();
  if (0 < iVar3) {
    do {
      piVar4 = (int *)FUN_1027bc80(piVar7);
      if (piVar4 != (int *)0x0) {
        FUN_1027afd0(&uStack_38,(int)register0x00000010 + -0x34,&iStack_28,&iStack_18);
        FUN_1027c230((int)register0x00000010 + -0x30,&iStack_20);
        FUN_1027c260(&uStack_2c,&iStack_1c);
        iVar3 = FUN_1027c250();
        if ((iVar3 == 1) || (iVar3 == 3)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if ((iVar3 == 2) || (bVar2 = false, iVar3 == 3)) {
          bVar2 = true;
        }
        iVar3 = FUN_1027c220();
        if ((iVar3 == 1) || (iVar3 == 3)) {
          iVar6 = unaff_EBP + iStack_c;
          if (bVar1) {
            uStack_38 = uStack_2c;
          }
          else {
            uStack_38 = iVar6 - iStack_28;
          }
        }
        else {
          uStack_38 = unaff_EBP;
          if (bVar1) {
            iVar6 = iStack_c + uStack_2c;
          }
          else {
            iVar6 = unaff_EBP + iStack_28;
          }
        }
        if ((iVar3 == 2) || (iVar3 == 3)) {
          iVar3 = iStack_8 + iStack_20;
          if (bVar2) {
            iVar5 = iStack_1c;
          }
          else {
            iVar5 = iVar3 - iStack_18;
          }
        }
        else {
          iVar5 = iStack_20;
          param_1 = piStack_24;
          if (bVar2) {
            iVar3 = iStack_1c + iStack_8;
          }
          else {
            iVar3 = iStack_18 + iStack_20;
          }
        }
        if (iVar6 < uStack_38) {
          iVar6 = uStack_38;
        }
        if (iVar3 < iVar5) {
          iVar3 = iVar5;
        }
        FUN_1027af80(uStack_38,iVar5,iVar6 - uStack_38,iVar3 - iVar5);
        (**(code **)(*piVar4 + 0xf8))(0,0);
        piVar7 = local_14;
      }
      piVar7 = (int *)((int)piVar7 + 1);
      local_14 = piVar7;
      iVar3 = FUN_1027bc60();
    } while ((int)piVar7 < iVar3);
  }
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102921f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e40;
  uVar2 = (**(code **)(*param_1 + 0x68))();
  uVar2 = (**(code **)(iVar1 + 0xdc))(param_2,uVar2);
                    // WARNING: Could not recover jumptable at 0x1029222a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_1[0x52] + 4))(uVar2);
  return;
}



void __fastcall FUN_10292230(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(param_1[0x52] + 8))();
  if (iVar1 != 0) {
    iVar1 = param_1[0x52];
    uVar2 = (**(code **)(iVar1 + 8))(1);
    (**(code **)(iVar1 + 0x28))(uVar2);
    return;
  }
  iVar1 = (**(code **)(*param_1 + 0x98))();
  if (iVar1 != 0) {
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102de100("FindDefaultButton");
    }
    iVar1 = *param_1;
    uVar2 = (**(code **)(iVar1 + 0x98))(uVar2,0);
    (**(code **)(iVar1 + 0x8c))(uVar2);
  }
  return;
}



void __thiscall FUN_102922d0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_retaddr;
  
  iVar1 = (**(code **)(*DAT_105c5e50 + 0x40))(param_2,param_3);
  FUN_10046ec0(param_1[0x59]);
  iVar2 = FUN_102da090(param_2);
  iVar3 = FUN_10001090(iVar2 + 1);
  param_1[0x59] = iVar3;
  FUN_102db010(iVar3,param_2,iVar2 + 1);
  param_1[0x5a] = unaff_retaddr;
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x160))(iVar1);
  }
  return;
}



void __fastcall FUN_10292340(int *param_1)

{
  int iVar1;
  
  if (param_1[0x59] != 0) {
    iVar1 = (**(code **)(*DAT_105c5e50 + 0x40))(param_1[0x59],param_1[0x5a]);
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 0x164))(iVar1);
    }
  }
  return;
}



void FUN_102923b0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar2 = FUN_1027bc60();
  if (0 < iVar2) {
    do {
      piVar3 = (int *)FUN_1027bc80(iVar6);
      cVar1 = (**(code **)(*piVar3 + 0x168))();
      if (((cVar1 != '\0') &&
          (pcVar4 = (char *)(**(code **)(*piVar3 + 0x48))(), pcVar4 != (char *)0x0)) &&
         (*pcVar4 != '\0')) {
        iVar2 = *piVar3;
        uVar5 = FUN_102de890(pcVar4,1);
        (**(code **)(iVar2 + 0x160))(uVar5);
      }
      iVar6 = iVar6 + 1;
      iVar2 = FUN_1027bc60();
    } while (iVar6 < iVar2);
  }
  return;
}



void FUN_10292420(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar2 = FUN_1027bc60();
  if (0 < iVar2) {
    do {
      piVar3 = (int *)FUN_1027bc80(iVar6);
      cVar1 = (**(code **)(*piVar3 + 0x168))();
      if (((cVar1 != '\0') &&
          (pcVar4 = (char *)(**(code **)(*piVar3 + 0x48))(), pcVar4 != (char *)0x0)) &&
         (*pcVar4 != '\0')) {
        iVar2 = *piVar3;
        uVar5 = FUN_102de890(pcVar4,1);
        (**(code **)(iVar2 + 0x164))(uVar5);
      }
      iVar6 = iVar6 + 1;
      iVar2 = FUN_1027bc60();
    } while (iVar6 < iVar2);
  }
  return;
}



void __fastcall FUN_10292490(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x10292498. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x330))();
  return;
}



undefined4 __thiscall FUN_102924a0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_102ddbb0("BuildDialog");
  iVar2 = FUN_102da170(uVar1);
  if (iVar2 != 0) {
    uVar1 = FUN_102ddbb0("ControlFactory");
    iVar2 = FUN_102da170(uVar1);
    if (iVar2 == 0) {
      iVar2 = *param_1;
      uVar1 = FUN_102df740("ControlName",&DAT_103b65cf);
      iVar2 = (**(code **)(iVar2 + 0x340))(uVar1);
      if (iVar2 != 0) goto LAB_10292500;
    }
    uVar1 = FUN_102884f0(param_2);
    return uVar1;
  }
  iVar2 = FUN_10001090(0x374);
  if (iVar2 != 0) {
    uVar1 = FUN_102deb60("BuildGroupPtr",0);
    uVar1 = FUN_102d1a10(uVar1);
    FUN_102defa0("PanelPtr",uVar1);
    return 1;
  }
  iVar2 = 0;
LAB_10292500:
  FUN_102defa0("PanelPtr",iVar2);
  return 1;
}



int __fastcall FUN_10292560(int param_1)

{
  return param_1 + 0x148;
}



void __fastcall FUN_10292620(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(param_1[0x52] + 0x1c))();
  if ((piVar1 != (int *)0x0) && (piVar1 != param_1)) {
    (**(code **)(*piVar1 + 0x30))(0);
    FUN_1029a0f0();
    return;
  }
  piVar1 = (int *)(**(code **)param_1[0x52])();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))(0);
    (**(code **)(*piVar1 + 0x174))();
  }
  FUN_1029a0f0();
  return;
}



void __thiscall FUN_10292690(int param_1,undefined4 param_2)

{
  FUN_10287ba0(param_2);
  (**(code **)(**(int **)(param_1 + 0x144) + 0x14))(param_2);
  return;
}



void __thiscall FUN_102926c0(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*DAT_105c5e40 + 0x60))(param_2);
  if (cVar1 == '\0') {
    param_2 = (**(code **)(param_1[0x52] + 0x20))(param_2,param_2);
  }
  uVar2 = (**(code **)*param_1)(param_2);
  FUN_1027bd90(uVar2,param_2);
  return;
}



int __fastcall FUN_10292710(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(**(code **)(param_1[0x52] + 0x1c))();
  if (piVar2 == param_1) {
    return 0;
  }
  if ((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0xd4))(), cVar1 != '\0')) {
    iVar3 = FUN_1026b030();
    return iVar3;
  }
  iVar3 = (**(code **)(*piVar2 + 0x40))();
  if (iVar3 == 0) {
                    // WARNING: Could not recover jumptable at 0x10292762. Too many branches
                    // WARNING: Treating indirect jump as call
    iVar3 = (**(code **)*piVar2)();
    return iVar3;
  }
  return iVar3;
}



int * __thiscall FUN_10292770(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if ((cVar1 == '\0') || (cVar1 = (**(code **)(*param_1 + 0xd0))(), cVar1 == '\0')) {
    return (int *)0x0;
  }
  iVar4 = 0;
  iVar2 = FUN_1027bc60();
  if (0 < iVar2) {
    do {
      piVar3 = (int *)FUN_1027bc80(iVar4);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x138))(param_2);
      if (((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x84))(), cVar1 != '\0')) &&
         (cVar1 = (**(code **)(*piVar3 + 0xd0))(), cVar1 != '\0')) {
        return piVar3;
      }
      iVar4 = iVar4 + 1;
      iVar2 = FUN_1027bc60();
    } while (iVar4 < iVar2);
  }
  return (int *)0x0;
}



void __fastcall FUN_10292b00(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1[0x58] != 0) {
    iVar3 = *DAT_105c5e40;
    uVar2 = (**(code **)*param_1)();
    uVar2 = (**(code **)*param_1)(param_1[0x58],uVar2);
    (**(code **)(iVar3 + 0x98))(uVar2);
    iVar3 = *DAT_105c5e40;
    iVar4 = 0;
    uVar2 = (**(code **)*param_1)();
    iVar3 = (**(code **)(iVar3 + 0x44))(uVar2);
    if (0 < iVar3) {
      do {
        iVar3 = *DAT_105c5e40;
        iVar1 = *DAT_105c5e40;
        uVar2 = (**(code **)*param_1)();
        uVar2 = (**(code **)*param_1)(iVar4,param_1[0x58],uVar2);
        uVar2 = (**(code **)(iVar1 + 0x48))(uVar2);
        (**(code **)(iVar3 + 0x98))(uVar2);
        iVar3 = *DAT_105c5e40;
        iVar4 = iVar4 + 1;
        uVar2 = (**(code **)*param_1)();
        iVar3 = (**(code **)(iVar3 + 0x44))(uVar2);
      } while (iVar4 < iVar3);
    }
  }
  return;
}



void __fastcall FUN_10292be0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x160) == 0) {
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 != 0) {
      uVar2 = FUN_102de100("DialogVariables");
      *(undefined4 *)(param_1 + 0x160) = uVar2;
      return;
    }
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  return;
}



void FUN_10292c20(undefined4 param_1)

{
  FUN_102a1bc0(param_1);
  return;
}



void __fastcall FUN_10292c60(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_1046d27c;
  FUN_10046ec0(param_1[0x59]);
  iVar1 = param_1[0x51];
  if (iVar1 != 0) {
    FUN_102ce4b0();
    FUN_10046ec0(iVar1);
  }
  if (param_1[0x58] != 0) {
    FUN_102df1f0();
  }
  FUN_102d1ed0();
  FUN_10286790();
  return;
}



void __thiscall
FUN_10292cc0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(*(int *)param_1[0x51] + 0xc))(param_2,param_3,param_4,param_5);
  FUN_10292b00();
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __thiscall FUN_10292d00(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x160) == 0) {
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102de100("DialogVariables");
    }
    *(undefined4 *)(param_1 + 0x160) = uVar2;
  }
  FUN_102dee10(param_2,param_3);
  FUN_10292b00();
  return;
}



void __thiscall FUN_10292d50(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x160) == 0) {
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102de100("DialogVariables");
    }
    *(undefined4 *)(param_1 + 0x160) = uVar2;
  }
  FUN_102dee80(param_2,param_3);
  FUN_10292b00();
  return;
}



void __thiscall FUN_10292da0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x160) == 0) {
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102de100("DialogVariables");
    }
    *(undefined4 *)(param_1 + 0x160) = uVar2;
  }
  FUN_102def10(param_2,param_3);
  FUN_10292b00();
  return;
}



void __thiscall FUN_10292df0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x160) == 0) {
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102de100("DialogVariables");
    }
    *(undefined4 *)(param_1 + 0x160) = uVar2;
  }
  FUN_102def80(param_2,param_3);
  FUN_10292b00();
  return;
}



void FUN_10292e40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 local_50 [4];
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
  
  iVar1 = FUN_10288960("EditablePanel");
  local_50[0] = param_1;
  local_3c = param_3;
  local_40 = param_2;
  local_34 = param_5;
  local_38 = param_4;
  local_2c = param_7;
  local_30 = param_6;
  local_24 = param_9;
  local_28 = param_8;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_20 = param_10;
  FUN_10353590(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_10292ec0(undefined4 param_1)

{
  if (DAT_105c2673 == '\0') {
    DAT_105c2673 = '\x01';
    FUN_10292e40("DefaultButtonSet",&LAB_10292c40,0,0,0,1,9,"button",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_10292f10(undefined4 param_1)

{
  if (DAT_105c2674 == '\0') {
    DAT_105c2674 = '\x01';
    FUN_10292e40("CurrentDefaultButtonSet",&LAB_10292c50,0,0,0,1,9,"button",0,0);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10292f60(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_1046d27c;
  if (DAT_105c2670 == '\0') {
    DAT_105c2670 = '\x01';
    iVar1 = FUN_10288960("EditablePanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1009c4b0;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c2671 == '\0') {
    DAT_105c2671 = '\x01';
    iVar1 = FUN_1028eae0("EditablePanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1009c4b0;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c2672 == '\0') {
    DAT_105c2672 = '\x01';
    iVar1 = FUN_102889a0("EditablePanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1009c4b0;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10292ec0();
  FUN_10292f10();
  if (DAT_105c2675 == '\0') {
    DAT_105c2675 = '\x01';
    FUN_10292e40("FindDefaultButton",&LAB_10292c30,0,0,0,0,0,0,0,0);
  }
  FUN_102d1e70(param_1);
  iVar1 = FUN_10001090(0xd8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102ce990(param_1,param_1);
  }
  param_1[0x51] = uVar2;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x58] = 0;
  FUN_102873f0(uVar2);
  return param_1;
}



undefined4 * __thiscall
FUN_102930c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10289e60(param_2,param_3,param_4);
  *param_1 = &PTR_FUN_1046d27c;
  if (DAT_105c2670 == '\0') {
    DAT_105c2670 = '\x01';
    iVar1 = FUN_10288960("EditablePanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1009c4b0;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c2671 == '\0') {
    DAT_105c2671 = '\x01';
    iVar1 = FUN_1028eae0("EditablePanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1009c4b0;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c2672 == '\0') {
    DAT_105c2672 = '\x01';
    iVar1 = FUN_102889a0("EditablePanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1009c4b0;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10292ec0();
  FUN_10292f10();
  if (DAT_105c2675 == '\0') {
    DAT_105c2675 = '\x01';
    FUN_10292e40("FindDefaultButton",&LAB_10292c30,0,0,0,0,0,0,0,0);
  }
  FUN_102d1e70(param_1);
  iVar1 = FUN_10001090(0xd8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102ce990(param_1,param_1);
  }
  param_1[0x51] = uVar2;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x58] = 0;
  FUN_102873f0(uVar2);
  return param_1;
}



void __thiscall FUN_10293260(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x13c) + 0x3b8))();
  if (cVar1 != '\0') {
    iStack_10 = *(int *)(param_1 + 0x158);
    iVar4 = *(int *)(param_1 + 0x150);
    iVar3 = *(int *)(param_1 + 0x154);
    iVar5 = *(int *)(param_1 + 0x14c);
    FUN_1027bba0(&iStack_14,&iStack_c);
    iStack_4 = iVar3 + *(int *)(param_1 + 0x140) * param_2;
    if (*(int *)(param_1 + 0x140) == -1) {
      iVar3 = param_2;
      if (iStack_4 < iStack_14) {
        iVar3 = *(int *)(param_1 + 0x154) - iStack_14;
      }
      iVar5 = iVar5 + iVar3;
    }
    iVar3 = iStack_10 + *(int *)(param_1 + 0x144) * param_3;
    if (*(int *)(param_1 + 0x144) == -1) {
      iVar2 = param_3;
      if (iVar3 < iStack_c) {
        iVar2 = *(int *)(param_1 + 0x158) - iStack_c;
      }
      iVar4 = iVar4 + iVar2;
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0x13c) + 0x3ec))();
    if (cVar1 != '\0') {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      (**(code **)(*DAT_105c5e3c + 0x94))(&param_3,&iStack_8);
      FUN_1027af50(&param_2,&iStack_10);
      if (param_3 < param_2 + iVar5) {
        iVar5 = param_3 - param_2;
      }
      if (iStack_8 < iStack_10 + iVar4) {
        iVar4 = iStack_8 - iStack_10;
      }
    }
    FUN_1027aec0(iVar5,iVar4);
    FUN_1027af20(iStack_4,iVar3);
    (**(code **)(**(int **)(param_1 + 0x13c) + 0xf8))(0,0);
    (**(code **)(**(int **)(param_1 + 0x13c) + 0x10))();
  }
  return;
}



void __thiscall FUN_102933d0(int *param_1,undefined1 param_2)

{
  char cVar1;
  int unaff_ESI;
  undefined1 uStack00000000;
  int iVar2;
  
  if ((char)param_1[0x52] != '\0') {
    iVar2 = 0x6b;
    cVar1 = (**(code **)(*DAT_105c5e38 + 0x2c))(0x6b);
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x198))(0x6b);
      return;
    }
    (**(code **)(*DAT_105c5e38 + 0x20))(&uStack00000000,&param_2);
    (**(code **)(*param_1 + 0x328))(iVar2 - param_1[0x57],unaff_ESI - param_1[0x58]);
    (**(code **)(*(int *)param_1[0x4f] + 0x10))();
  }
  return;
}



void __fastcall FUN_10293680(int param_1)

{
  FUN_1027be30();
  *(undefined1 *)(param_1 + 0x148) = 0;
  return;
}



void __thiscall FUN_102936a0(int *param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  long lVar7;
  char *pcVar8;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  FUN_10287510();
  uStack_14 = (int *)0x102936bc;
  piVar4 = (int *)(**(code **)(*param_1 + 0x94))();
  uStack_14 = (int *)0x102936c8;
  cVar3 = (**(code **)(*piVar4 + 0x3f4))();
  pcVar8 = "MarlettSmall";
  if (cVar3 == '\0') {
    pcVar8 = "Marlett";
  }
  iVar1 = *param_2;
  uStack_14 = (int *)0x102936e1;
  uStack_14 = (int *)(**(code **)(*param_1 + 0x54))();
  iVar5 = (**(code **)(iVar1 + 0xc))(pcVar8);
  iVar1 = *param_1;
  pcVar2 = *(code **)(iVar1 + 0x14c);
  param_1[0x5a] = iVar5;
  puVar6 = (undefined4 *)(*pcVar2)((int)register0x00000010 + -4,"FrameGrip.Color1",param_2);
  (**(code **)(iVar1 + 0xe0))(*puVar6);
  iVar1 = *param_1;
  puVar6 = (undefined4 *)(**(code **)(iVar1 + 0x14c))(&uStack_14,"FrameGrip.Color2",param_2);
  (**(code **)(iVar1 + 0xdc))(*puVar6);
  pcVar8 = (char *)(**(code **)(*param_2 + 4))("Frame.AutoSnapRange");
  if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) {
    lVar7 = _atol(pcVar8);
    param_1[0x59] = lVar7;
  }
  return;
}



undefined4 * __thiscall FUN_10293770(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_1046d624;
  param_1[0x4f] = param_2;
  *(undefined1 *)(param_1 + 0x52) = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  FUN_1027f0a0(0);
  FUN_1027f080(0);
  FUN_1027f060(0);
  param_1[0x59] = 10;
  FUN_1027dd30(1);
  *param_1 = &PTR_FUN_1046d9a4;
  return param_1;
}



undefined4 __thiscall
FUN_102937f0(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int *param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_9;
  int local_8;
  int local_4;
  
  FUN_1027af50(&local_8,&local_4);
  uVar3 = *param_6 - param_2;
  local_9 = 0;
  if (*(int *)(param_1 + 0x164) <= (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {
    uVar3 = (uVar3 - param_4) + local_8;
    uVar2 = (int)uVar3 >> 0x1f;
    if (*(int *)(param_1 + 0x164) <= (int)((uVar3 ^ uVar2) - uVar2)) goto LAB_10293852;
    param_2 = (param_2 - local_8) + param_4;
  }
  local_9 = 1;
  *param_6 = param_2;
LAB_10293852:
  uVar3 = *param_7 - param_3;
  iVar1 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
  if (*(int *)(param_1 + 0x164) <= iVar1) {
    uVar3 = (uVar3 - param_5) + local_4;
    uVar2 = (int)uVar3 >> 0x1f;
    iVar1 = (uVar3 ^ uVar2) - uVar2;
    if (*(int *)(param_1 + 0x164) <= iVar1) {
      return CONCAT31((int3)((uint)iVar1 >> 8),local_9);
    }
    param_3 = (param_3 - local_4) + param_5;
  }
  *param_7 = param_3;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



uint __thiscall
FUN_102938b0(int param_1,int param_2,int param_3,int param_4,int param_5,uint *param_6,int *param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  undefined3 uVar6;
  int iVar7;
  int iVar8;
  undefined1 local_5;
  int local_4;
  
  uVar1 = param_2 + param_4;
  iVar2 = param_3 + param_5;
  local_5 = 0;
  FUN_1027af50(&param_5,&local_4);
  iVar8 = *param_7;
  if ((((param_3 < iVar8) && (iVar8 < iVar2)) ||
      ((iVar7 = local_4 + iVar8, param_3 < iVar7 && (iVar7 < iVar2)))) ||
     ((iVar8 < param_3 && (iVar2 < iVar7)))) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  uVar3 = *param_6;
  if ((((param_2 < (int)uVar3) && ((int)uVar3 < (int)uVar1)) ||
      ((iVar8 = param_5 + uVar3, param_2 < iVar8 && (iVar8 < (int)uVar1)))) ||
     (((int)uVar3 < param_2 && ((int)uVar1 < iVar8)))) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if ((!bVar4) && (!bVar5)) {
    return uVar3 & 0xffffff00;
  }
  iVar8 = *(int *)(param_1 + 0x164);
  if (((int)(iVar8 + uVar1) < (int)uVar3) || ((int)uVar3 < (int)(uVar1 - iVar8))) {
    if ((((int)(uVar3 + param_5) < param_2 - iVar8) || (iVar8 + param_2 < (int)(uVar3 + param_5)))
       || (!bVar4)) goto LAB_102939ad;
    *param_6 = param_2 - param_5;
  }
  else {
    if (!bVar4) goto LAB_102939ad;
    *param_6 = uVar1;
  }
  local_5 = 1;
LAB_102939ad:
  iVar8 = *(int *)(param_1 + 0x164);
  iVar7 = *param_7;
  uVar6 = (undefined3)((uint)iVar8 >> 8);
  if ((iVar8 + iVar2 < iVar7) || (iVar7 < iVar2 - iVar8)) {
    if ((iVar7 + local_4 <= iVar8 + param_3) && ((param_3 - iVar8 <= iVar7 + local_4 && (bVar5)))) {
      *param_7 = param_3 - local_4;
      local_5 = 1;
    }
  }
  else if (bVar5) {
    *param_7 = iVar2;
    return CONCAT31(uVar6,1);
  }
  return CONCAT31(uVar6,local_5);
}



undefined4 * __thiscall
FUN_10293a20(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  
  FUN_102a7000(param_2,param_3,param_4,0,0);
  *param_1 = &PTR_FUN_1046dcd4;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  cVar1 = (**(code **)(*param_2 + 0x3f4))();
  cVar2 = (**(code **)(*param_2 + 0x3f4))();
  FUN_1027af20((-(uint)(cVar2 != '\0') & 0xfffffffa) + 0x12,
               (-(uint)(cVar1 != '\0') & 0xfffffffa) + 0x12);
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  *(undefined1 *)(param_1 + 0x80) = 1;
  FUN_10290210(0);
  FUN_102900c0(2,1);
  FUN_1027dd30(1);
  return param_1;
}



void __fastcall FUN_10293cb0(int *param_1)

{
  FUN_102a62e0();
                    // WARNING: Could not recover jumptable at 0x10293cc0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_10293cd0(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = (**(code **)(*param_1 + 0xd0))();
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_1 + 0x3f4))(param_2);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_1 + 0x3e4))();
      if (cVar2 != '\0') {
        (**(code **)(*param_1 + 0x3d0))(1);
        (**(code **)(*param_1 + 0x10))();
        iVar1 = *DAT_105c5e38;
        uVar3 = (**(code **)*param_1)();
        (**(code **)(iVar1 + 8))(uVar3);
      }
    }
  }
  return;
}



void __thiscall FUN_10293d50(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_3;
  piVar1 = param_2;
  *param_3 = 0;
  *param_2 = 0;
  param_3 = (int *)0x0;
  param_2 = (int *)0x0;
  if (*(int *)(param_1 + 0x208) != 0) {
    (**(code **)(**(int **)(param_1 + 0x208) + 0xc))(piVar1,piVar2);
  }
  if (*(int *)(param_1 + 0x20c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x20c) + 0xc))(&param_3,&param_2);
  }
  if (*piVar1 < (int)param_3) {
    *piVar1 = (int)param_3;
  }
  if (*piVar2 < (int)param_2) {
    *piVar2 = (int)param_2;
  }
  return;
}



void __thiscall FUN_10293dd0(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  thunk_FUN_1027b0e0(param_2);
  cVar1 = (**(code **)(*param_1 + 0xd0))();
  if (cVar1 == '\0') {
    if (param_1[0x83] != 0) {
      (**(code **)(*param_1 + 0x374))(0,param_1[0x83],0);
    }
    (**(code **)(*param_1 + 0xdc))(param_1[0x85]);
    (**(code **)(*param_1 + 0x410))(param_1[0x85],param_1[0x85]);
    (**(code **)(*param_1 + 0x414))(param_1[0x85],param_1[0x85]);
    (**(code **)(*param_1 + 0x418))(param_1[0x85],param_1[0x85]);
    return;
  }
  if (param_1[0x82] != 0) {
    (**(code **)(*param_1 + 0x374))(0,param_1[0x82],0);
  }
  (**(code **)(*param_1 + 0xdc))(param_1[0x84]);
  (**(code **)(*param_1 + 0x410))(param_1[0x84],param_1[0x84]);
  (**(code **)(*param_1 + 0x414))(param_1[0x84],param_1[0x84]);
  (**(code **)(*param_1 + 0x418))(param_1[0x84],param_1[0x84]);
  return;
}



void __fastcall FUN_10293ee0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_1046e214;
  iVar1 = param_1[0x12];
  iVar2 = (**(code **)(*DAT_105c5e38 + 0x4c))();
  if (iVar2 == iVar1) {
    (**(code **)(*DAT_105c5e38 + 0x54))();
    if (param_1[0x7a] != 0) {
      (**(code **)(*DAT_105c5e38 + 0x50))(param_1[0x7a]);
      param_1[0x7a] = 0;
    }
  }
  if ((int *)param_1[0x65] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x65] + 0x7c))(1);
  }
  if ((int *)param_1[0x66] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x66] + 0x7c))(1);
  }
  if ((int *)param_1[0x67] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x67] + 0x7c))(1);
  }
  if ((int *)param_1[0x68] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x68] + 0x7c))(1);
  }
  if ((int *)param_1[0x69] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x69] + 0x7c))(1);
  }
  if ((int *)param_1[0x6a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6a] + 0x7c))(1);
  }
  if ((int *)param_1[0x6b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6b] + 0x7c))(1);
  }
  if ((int *)param_1[0x6c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6c] + 0x7c))(1);
  }
  if ((int *)param_1[0x6d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6d] + 0x7c))(1);
  }
  if ((int *)param_1[0x6e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6e] + 0x7c))(1);
  }
  if ((int *)param_1[0x6f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6f] + 0x7c))(1);
  }
  if ((int *)param_1[0x71] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x71] + 0x7c))(1);
  }
  if ((int *)param_1[0x72] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x72] + 0x7c))(1);
  }
  if ((int *)param_1[0x70] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x70] + 0x7c))(1);
  }
  if ((int *)param_1[100] != (int *)0x0) {
    (**(code **)(*(int *)param_1[100] + 0x18))(1);
  }
  FUN_10292c60();
  return;
}



void __fastcall FUN_10294060(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x3b8))();
  if (cVar1 == '\0') {
    (**(code **)(*(int *)param_1[0x65] + 0xec))(2);
    (**(code **)(*(int *)param_1[0x66] + 0xec))(2);
    (**(code **)(*(int *)param_1[0x67] + 0xec))(2);
    (**(code **)(*(int *)param_1[0x68] + 0xec))(2);
    (**(code **)(*(int *)param_1[0x69] + 0xec))(2);
    (**(code **)(*(int *)param_1[0x6a] + 0xec))(2);
    (**(code **)(*(int *)param_1[0x6b] + 0xec))(2);
    (**(code **)(*(int *)param_1[0x6c] + 0xec))(2);
    (**(code **)(*(int *)param_1[0x6c] + 0x110))(0);
    (**(code **)(*(int *)param_1[0x6c] + 0x10c))(0);
    return;
  }
  (**(code **)(*(int *)param_1[0x65] + 0xec))(0xb);
  (**(code **)(*(int *)param_1[0x66] + 0xec))(0xb);
  (**(code **)(*(int *)param_1[0x67] + 0xec))(10);
  (**(code **)(*(int *)param_1[0x68] + 0xec))(10);
  (**(code **)(*(int *)param_1[0x69] + 0xec))(8);
  (**(code **)(*(int *)param_1[0x6a] + 0xec))(9);
  (**(code **)(*(int *)param_1[0x6b] + 0xec))(9);
  (**(code **)(*(int *)param_1[0x6c] + 0xec))(8);
  (**(code **)(*(int *)param_1[0x6c] + 0x110))(1);
  (**(code **)(*(int *)param_1[0x6c] + 0x10c))(1);
  return;
}



void __fastcall FUN_102941e0(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  (**(code **)(*param_1 + 0xd8))();
  cVar2 = (**(code **)(*param_1 + 0x214))();
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x30))(0);
  }
  (**(code **)(*param_1 + 0x80))(1);
  (**(code **)(*param_1 + 0xcc))(1);
  if ((char)*(byte *)(param_1 + 0x7c) < '\0') {
    *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0x3f;
  }
  iVar1 = *DAT_105c5e3c;
  uVar3 = (**(code **)*param_1)(0);
  (**(code **)(iVar1 + 0xa8))(uVar3);
  return;
}



void __fastcall FUN_10294260(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0x3a8))();
  (**(code **)(*param_1 + 0xf8))(0,0);
  (**(code **)(*param_1 + 0x394))();
  iVar1 = (**(code **)(*DAT_105c5e38 + 0x4c))();
  param_1[0x7a] = iVar1;
  iVar1 = *DAT_105c5e38;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x50))(uVar2);
  return;
}



void __fastcall FUN_102942c0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*DAT_105c5e38 + 0x54))();
  if (param_1[0x7a] != 0) {
    (**(code **)(*DAT_105c5e38 + 0x50))(param_1[0x7a]);
    param_1[0x7a] = 0;
  }
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100("Close");
  }
  (**(code **)(*param_1 + 0x88))(param_1,uVar2,0);
  return;
}



void __fastcall FUN_10294330(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = (**(code **)(*param_1 + 0x84))();
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_1 + 0x3d0))();
    if (cVar2 == '\0') goto LAB_10294367;
  }
  cVar2 = (**(code **)(*DAT_105c5e3c + 0xdc))(5);
  if (cVar2 != '\0') {
    iVar1 = *DAT_105c5e40;
    uVar3 = (**(code **)*param_1)();
    (**(code **)(iVar1 + 0x58))(uVar3);
    iVar1 = *DAT_105c5e3c;
    uVar3 = (**(code **)*param_1)(1);
    (**(code **)(iVar1 + 0xa8))(uVar3);
    (**(code **)(*param_1 + 0x80))(1);
    (**(code **)(*param_1 + 0xcc))(1);
    if ((char)*(byte *)(param_1 + 0x7c) < '\0') {
      *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0x3f;
    }
                    // WARNING: Could not recover jumptable at 0x102943e6. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x3d4))();
    return;
  }
LAB_10294367:
                    // WARNING: Could not recover jumptable at 0x10294372. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x394))();
  return;
}



void FUN_10294410(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar4 = local_c;
  puVar3 = local_8;
  (**(code **)(*DAT_105c5e3c + 0x15c))(local_4,puVar3,puVar4,local_10);
  iVar1 = FUN_1027c020();
  iVar1 = ((int)puVar3 - iVar1) / 2;
  iVar2 = FUN_1027bff0(iVar1);
  FUN_1027aec0(((int)puVar4 - iVar2) / 2,iVar1);
  return;
}



void __thiscall FUN_10294470(int *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float local_10;
  int iStack_c;
  int aiStack_8 [2];
  
  local_10 = 1.0;
  cVar2 = (**(code **)(*param_1 + 0x54))();
  if (cVar2 != '\0') {
    (**(code **)(*DAT_105c5e3c + 0x94))(aiStack_8,&local_10);
    (**(code **)(*DAT_105c5e3c + 0x164))(&iStack_c,aiStack_8 + -3);
    local_10 = (float)(int)local_10 / (float)iStack_c;
  }
  cVar2 = (**(code **)(*param_1 + 0x3f4))();
  iStack_c = (-(uint)(cVar2 != '\0') & 0xfffffffa) + 0x12;
  cVar2 = (**(code **)(*param_1 + 0x3f4))();
  aiStack_8[0] = (-(uint)(cVar2 != '\0') & 0xfffffffa) + 0x12;
  uVar3 = FUN_10362b70();
  uVar4 = FUN_10362b70();
  FUN_1027af20(uVar4,uVar3);
  FUN_103643b0((double)local_10);
  FUN_103643b0((double)(local_10 + local_10));
  iVar1 = *param_2;
  FUN_10362b70();
  uVar3 = FUN_10362b70();
  (**(code **)(iVar1 + 0x340))(uVar3);
  return;
}



void __thiscall FUN_10294570(int *param_1,char param_2)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  bVar1 = param_2 == '\0';
  (**(code **)(*(int *)param_1[0x6e] + 0x44c))();
  (**(code **)(*(int *)param_1[0x6f] + 0x44c))(bVar1);
  (**(code **)(*(int *)param_1[0x71] + 0x44c))(bVar1);
  (**(code **)(*(int *)param_1[0x70] + 0x44c))(bVar1);
  (**(code **)(*(int *)param_1[0x72] + 0xcc))(bVar1);
  (**(code **)(*(int *)param_1[0x6e] + 0xf8))(0,0);
  (**(code **)(*(int *)param_1[0x6f] + 0xf8))(0,0);
  (**(code **)(*(int *)param_1[0x70] + 0xf8))(0,0);
  (**(code **)(*(int *)param_1[0x71] + 0xf8))(0,0);
  (**(code **)(*(int *)param_1[0x72] + 0xf8))(0,0);
  if (bVar1) {
    (**(code **)(*(int *)param_1[100] + 0x14))(*(undefined4 *)((int)param_1 + 0x17e));
    if (((float)param_1[0x75] == 0.0) || ((*(byte *)((int)param_1 + 0x1f1) & 2) != 0)) {
      (**(code **)(*param_1 + 0xdc))(*(undefined4 *)((int)param_1 + 0x186));
    }
    else {
      iVar6 = param_1[0x74];
      uVar4 = *(undefined4 *)((int)param_1 + 0x186);
      uVar8 = 0;
      uVar7 = 0;
      uVar5 = 0;
      pcVar3 = "BgColor";
      piVar2 = param_1;
      FUN_1028f040(param_1,"BgColor",uVar4,0,iVar6,0,0);
      FUN_1028d670(piVar2,pcVar3,uVar4,uVar5,iVar6,uVar7,uVar8);
    }
    if ((*(byte *)(param_1 + 0x7c) & 8) != 0) {
      (**(code **)(*param_1 + 0x3d8))();
    }
    return;
  }
  (**(code **)(*(int *)param_1[100] + 0x14))(*(undefined4 *)((int)param_1 + 0x182));
  if (((float)param_1[0x75] == 0.0) || ((*(byte *)((int)param_1 + 0x1f1) & 2) != 0)) {
    (**(code **)(*param_1 + 0xdc))(*(undefined4 *)((int)param_1 + 0x18a));
    return;
  }
  iVar6 = param_1[0x74];
  uVar4 = *(undefined4 *)((int)param_1 + 0x18a);
  uVar8 = 0;
  uVar7 = 0;
  uVar5 = 0;
  pcVar3 = "BgColor";
  FUN_1028f040(param_1,"BgColor",uVar4,0,iVar6,0,0);
  FUN_1028d670(param_1,pcVar3,uVar4,uVar5,iVar6,uVar7,uVar8);
  return;
}



void __fastcall FUN_102947d0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_18;
  int local_14;
  int aiStack_10 [2];
  undefined1 auStack_8 [8];
  
  FUN_10119b00();
  FUN_1027af50(&local_18,&local_14);
  iVar2 = (**(code **)(*param_1 + 0x3f8))();
  iVar3 = (**(code **)(*param_1 + 0x3fc))();
  iVar4 = (**(code **)(*param_1 + 0x400))();
  FUN_1027af80(iVar3,0,local_18 + iVar3 * -2,iVar2);
  FUN_1027af80(0,iVar3,iVar2,local_14 + iVar3 * -2);
  FUN_1027af80(0,0,iVar3,iVar3);
  FUN_1027af80(local_18 - iVar3,0,iVar3,iVar3);
  FUN_1027af80(0,local_14 - iVar3,iVar3,iVar3);
  FUN_1027af80(iVar3,local_14 - iVar2,(local_18 - iVar4) - iVar3,iVar2);
  FUN_1027af80(local_18 - iVar2,iVar3,iVar2,(local_14 - iVar4) - iVar3);
  FUN_1027af80(local_18 - iVar4,local_14 - iVar4,iVar4,iVar4);
  uVar5 = (**(code **)(*param_1 + 0x404))();
  FUN_1027af20(local_18 + -10,uVar5);
  (**(code **)(*(int *)param_1[0x65] + 0xd8))();
  (**(code **)(*(int *)param_1[0x66] + 0xd8))();
  (**(code **)(*(int *)param_1[0x67] + 0xd8))();
  (**(code **)(*(int *)param_1[0x68] + 0xd8))();
  (**(code **)(*(int *)param_1[0x69] + 0xd8))();
  (**(code **)(*(int *)param_1[0x6a] + 0xd8))();
  (**(code **)(*(int *)param_1[0x6b] + 0xd8))();
  (**(code **)(*(int *)param_1[0x6c] + 0xd8))();
  (**(code **)(*(int *)param_1[0x6f] + 0xd8))();
  (**(code **)(*(int *)param_1[0x72] + 0xd8))();
  (**(code **)(*(int *)param_1[0x6e] + 0xd8))();
  (**(code **)(*(int *)param_1[0x70] + 0xd8))();
  iVar2 = (**(code **)(*param_1 + 0x404))();
  iVar2 = iVar2 + -5;
  iVar3 = (**(code **)(*param_1 + 0x404))(iVar2);
  FUN_1027af80(7,8,iVar3 + -5,iVar2);
  aiStack_10[1] = 0x3f800000;
  cVar1 = (**(code **)(*param_1 + 0x54))();
  if (cVar1 != '\0') {
    (**(code **)(*DAT_105c5e3c + 0x94))(auStack_8,aiStack_10);
    (**(code **)(*DAT_105c5e3c + 0x164))(aiStack_10 + 1,&local_14);
  }
  iVar2 = FUN_10362b70();
  uVar5 = FUN_10362b70();
  if ((*(byte *)((int)param_1 + 0x1f1) & 8) != 0) {
    uVar5 = FUN_10362b70();
  }
  aiStack_10[0] = FUN_10362b70();
  cVar1 = (**(code **)(*(int *)param_1[0x71] + 0x84))();
  iVar3 = iVar2;
  if (cVar1 != '\0') {
    FUN_1027aec0((local_18 - aiStack_10[0]) - iVar2,uVar5);
    iVar3 = iVar2 * 2;
    FUN_10294470(param_1[0x71]);
  }
  cVar1 = (**(code **)(*(int *)param_1[0x70] + 0x84))();
  if (cVar1 != '\0') {
    FUN_1027aec0((local_18 - aiStack_10[0]) - iVar3,uVar5);
    iVar3 = iVar3 + iVar2;
    FUN_10294470(param_1[0x70]);
  }
  cVar1 = (**(code **)(*(int *)param_1[0x6f] + 0x84))();
  if (cVar1 != '\0') {
    FUN_1027aec0((local_18 - aiStack_10[0]) - iVar3,uVar5);
    iVar3 = iVar3 + iVar2;
    FUN_10294470(param_1[0x6f]);
  }
  cVar1 = (**(code **)(*(int *)param_1[0x6e] + 0x84))();
  if (cVar1 != '\0') {
    FUN_1027aec0((local_18 - aiStack_10[0]) - iVar3,uVar5);
    FUN_10294470(param_1[0x6e]);
  }
  return;
}



void __thiscall FUN_10294b80(int *param_1,char *param_2)

{
  int iVar1;
  wchar_t *_Source;
  undefined4 uVar2;
  char unaff_retaddr;
  size_t _Count;
  wchar_t awStack_fe [127];
  
  if (param_1[100] == 0) {
    iVar1 = FUN_10001090(0x88);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_102c8720(&DAT_103b65cf);
    }
    param_1[100] = iVar1;
  }
  (**(code **)(*(int *)param_1[100] + 0x80))(param_2);
  if (*param_2 == '#') {
    iVar1 = (**(code **)(*DAT_105c5e48 + 0x18))(param_2 + 1);
    if (iVar1 != -1) {
      _Count = 0x80;
      _Source = (wchar_t *)(**(code **)(*DAT_105c5e48 + 0x2c))(iVar1);
      _wcsncpy(awStack_fe + -5,_Source,_Count);
    }
  }
  else {
    (**(code **)(*DAT_105c5e48 + 0x10))(param_2,awStack_fe + -3,0x100);
  }
  if (unaff_retaddr != '\0') {
    iVar1 = *DAT_105c5e3c;
    uVar2 = (**(code **)*param_1)(awStack_fe + -5);
    (**(code **)(iVar1 + 0xb4))(uVar2);
  }
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_10294d10(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x1f0) =
       *(byte *)(param_1 + 0x1f0) ^ (param_2 * '\x02' ^ *(byte *)(param_1 + 0x1f0)) & 2;
  return;
}



void __thiscall FUN_10294d30(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x1f0) =
       *(byte *)(param_1 + 0x1f0) ^ (*(byte *)(param_1 + 0x1f0) ^ param_2) & 1;
  FUN_10294060();
  return;
}



void __thiscall FUN_10294da0(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  
  *param_2 = *(int *)(param_1 + 0x1d8);
  FUN_1027af50(param_4,param_5);
  if ((*(byte *)(param_1 + 0x1f0) & 0x20) != 0) {
    iVar2 = *DAT_105c5e3c;
    uVar1 = (**(code **)(**(int **)(param_1 + 400) + 0x98))();
    iVar2 = (**(code **)(iVar2 + 0x10c))(uVar1);
    bVar3 = *(byte *)(param_1 + 0x1f1) >> 3 & 1;
    if (bVar3 == 0) {
      iVar4 = *(int *)(param_1 + 0x1dc);
    }
    else {
      iVar4 = 0;
    }
    iVar4 = iVar4 + *(int *)(param_1 + 0x1fc);
    iVar2 = (-(uint)(bVar3 != 0) & 0xfffffff9) + iVar4 + 8 + iVar2;
    *param_3 = iVar2;
    *param_5 = *param_5 - (iVar2 + iVar4);
  }
  if ((*(byte *)(param_1 + 0x1f1) & 8) != 0) {
    *param_5 = *param_5 + -5;
  }
  *param_4 = *param_4 - (*param_2 + *(int *)(param_1 + 0x1d8));
  return;
}



void __fastcall FUN_10294e60(int *param_1)

{
  char cVar1;
  int iVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar3;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int local_18;
  int local_14;
  undefined1 local_10 [4];
  undefined4 uStack_c;
  undefined1 local_4 [4];
  
  (**(code **)(*DAT_105c5e3c + 0x15c))(&local_14,local_4,local_10,&local_18);
  FUN_1027afd0(local_10 + -0x20,local_10 + -0x1c,local_10 + -0x28,local_10 + -0x24);
  bVar3 = false;
  if ((*(byte *)(param_1 + 0x7c) & 2) != 0) {
    iVar2 = FUN_102de890(&DAT_104084cc,0);
    bVar3 = iVar2 == 0;
    unaff_EBP = FUN_102dea20(&DAT_104084cc,unaff_EBP);
    unaff_EBX = FUN_102dea20(&DAT_104084d4,unaff_EBX);
  }
  if ((*(byte *)(param_1 + 0x7c) & 1) != 0) {
    unaff_EDI = FUN_102dea20(&DAT_1046b7f4,unaff_EDI);
    unaff_ESI = FUN_102dea20(&DAT_1046b7ec,unaff_ESI);
    if (iStack_20 < unaff_EDI) {
      unaff_EDI = iStack_20;
    }
    if (uStack_28 < unaff_ESI) {
      unaff_ESI = uStack_28;
    }
  }
  if ((bVar3) &&
     (cVar1 = (**(code **)(*param_1 + 0x41c))
                        (local_10 + -0x20,local_10 + -0x1c,local_10 + -0x28,local_10 + -0x24),
     cVar1 != '\0')) {
    bVar3 = false;
  }
  FUN_1027bba0(&iStack_1c,&local_18);
  if (unaff_EDI < iStack_1c) {
    unaff_EDI = iStack_1c;
  }
  if (unaff_ESI < local_18) {
    unaff_ESI = local_18;
  }
  if (iStack_20 < unaff_EBP + unaff_EDI) {
    unaff_EBP = (iStack_24 - unaff_EDI) + iStack_20;
  }
  if (uStack_28 < unaff_EBX + unaff_ESI) {
    unaff_EBX = (local_14 - unaff_ESI) + uStack_28;
  }
  if (unaff_EBP < iStack_24) {
    unaff_EBP = iStack_24;
  }
  if (unaff_EBX < local_14) {
    unaff_EBX = local_14;
  }
  FUN_1027af80(unaff_EBP,unaff_EBX,unaff_EDI,unaff_ESI);
  if (bVar3) {
    (**(code **)(*param_1 + 0x3a8))();
  }
  FUN_102923b0(uStack_c);
  return;
}



void __fastcall FUN_102950d0(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_ESI;
  int iStack_24;
  undefined4 uStack_20;
  
  thunk_FUN_1027e730();
  if ((*(byte *)(param_1 + 0x1f0) & 0x20) != 0) {
    uStack_20 = 0x10295111;
    iVar3 = FUN_1027bff0();
    iVar6 = *DAT_105c5e3c;
    uStack_20 = 0x1029512b;
    uStack_20 = (**(code **)(**(int **)(param_1 + 400) + 0x98))();
    iStack_24 = 0x10295136;
    (**(code **)(iVar6 + 0x10c))();
    iStack_24 = unaff_ESI;
    (**(code **)(*DAT_105c5e3c + 0x28))();
    bVar1 = *(byte *)(param_1 + 0x1f1) >> 3 & 1;
    iVar6 = (uint)(bVar1 == 0) * 2 + 3;
    iVar4 = (-(uint)(bVar1 != 0) & 0xfffffff2) + 0x1c;
    (**(code **)(*DAT_105c5e3c + 0x30))(iVar6,iVar6,iVar3 - iVar6,iVar4);
    if (*(int *)(param_1 + 400) != 0) {
      iVar6 = *(int *)(param_1 + 500);
      if (iVar6 == 0) {
        iVar6 = *(int *)(param_1 + 0x1e0);
      }
      iVar3 = iVar3 + -0x48;
      if ((*(int *)(param_1 + 0x1c8) != 0) &&
         (cVar2 = (**(code **)(**(int **)(param_1 + 0x1c8) + 0x84))(), cVar2 != '\0')) {
        FUN_10293d50(&iStack_24,(int)register0x00000010 + -0x1c);
        iVar6 = iVar6 + iStack_24;
        iVar3 = iVar3 - iStack_24;
      }
      iVar5 = *(int *)(param_1 + 0x1fc);
      if (iVar5 == 0) {
        iVar5 = (-(uint)((*(byte *)(param_1 + 0x1f1) & 8) != 0) & 0xfffffff9) + 9;
      }
      (**(code **)(**(int **)(param_1 + 400) + 4))(iVar6,iVar5);
      (**(code **)(**(int **)(param_1 + 400) + 0x10))(iVar3,iVar4);
                    // WARNING: Could not recover jumptable at 0x1029522b. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)**(undefined4 **)(param_1 + 400))();
      return;
    }
  }
  return;
}



void __thiscall FUN_10295240(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  long lVar7;
  double dVar8;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  char *pcStack_54;
  char *pcStack_50;
  int iStack_4c;
  char *pcStack_48;
  undefined4 **ppuStack_44;
  char *pcStack_40;
  int *piStack_3c;
  undefined1 *puStack_38;
  char *pcStack_34;
  int *piStack_30;
  undefined1 *puStack_2c;
  char *pcStack_28;
  int *piStack_24;
  undefined4 *puStack_20;
  char *pcStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_2 [2];
  
  piVar3 = param_2;
  uStack_18 = param_2;
  pcStack_1c = (char *)0x10295251;
  FUN_10287510();
  uStack_18 = piVar3;
  pcStack_1c = "FrameTitleBar.TextColor";
  puStack_20 = &param_2;
  piStack_24 = (int *)0x10295268;
  piStack_24 = (int *)(**(code **)(*param_1 + 0x14c))();
  pcStack_28 = (char *)((int)param_1 + 0x17e);
  puStack_2c = (undefined1 *)0x10295277;
  FUN_10281780();
  piStack_24 = piVar3;
  pcStack_28 = "FrameTitleBar.BgColor";
  puStack_2c = auStack_2 + -6;
  piStack_30 = (int *)0x1029528e;
  piStack_30 = (int *)(**(code **)(*param_1 + 0x14c))();
  pcStack_34 = (char *)((int)param_1 + 0x176);
  puStack_38 = (undefined1 *)0x1029529d;
  FUN_10281780();
  piStack_30 = piVar3;
  pcStack_34 = "FrameTitleBar.DisabledTextColor";
  puStack_38 = auStack_2 + -0x12;
  piStack_3c = (int *)0x102952b4;
  piStack_3c = (int *)(**(code **)(*param_1 + 0x14c))();
  pcStack_40 = (char *)((int)param_1 + 0x182);
  ppuStack_44 = (undefined4 **)0x102952c3;
  FUN_10281780();
  piStack_3c = piVar3;
  pcStack_40 = "FrameTitleBar.DisabledBgColor";
  ppuStack_44 = &puStack_20;
  pcStack_48 = (char *)0x102952da;
  pcStack_48 = (char *)(**(code **)(*param_1 + 0x14c))();
  iStack_4c = (int)param_1 + 0x17a;
  pcStack_50 = (char *)0x102952e9;
  FUN_10281780();
  if ((*(byte *)((int)param_1 + 0x1f1) & 8) == 0) {
    pcStack_48 = "FrameTitleBar.Font";
  }
  else {
    pcStack_48 = "FrameTitleBar.SmallFont";
  }
  iStack_4c = 0x10295307;
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))();
  iStack_4c = param_1[0x7b];
  if (iStack_4c == 0) {
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      pcVar4 = "Default";
    }
    iVar2 = *piVar3;
    iStack_4c = 0x10295330;
    iStack_4c = (**(code **)(*param_1 + 0x54))();
    pcStack_54 = (char *)0x10295339;
    pcStack_50 = pcVar4;
    iStack_4c = (**(code **)(iVar2 + 0xc))();
  }
  pcStack_50 = (char *)0x1029534a;
  (**(code **)(*(int *)param_1[100] + 0x94))();
  pcStack_50 = (char *)0x10295355;
  FUN_102c80f0();
  iVar2 = *piVar3;
  if ((*(byte *)((int)param_1 + 0x1f1) & 8) == 0) {
    pcStack_50 = (char *)0x1029537f;
    pcStack_50 = (char *)(**(code **)(*param_1 + 0x54))();
    pcStack_54 = "Marlett";
    uStack_58 = 0x1029538c;
    uVar5 = (**(code **)(iVar2 + 0xc))();
  }
  else {
    pcStack_50 = (char *)0x10295369;
    pcStack_50 = (char *)(**(code **)(*param_1 + 0x54))();
    pcStack_54 = "MarlettSmall";
    uStack_58 = 0x10295376;
    uVar5 = (**(code **)(iVar2 + 0xc))();
  }
  uStack_5c = 0x1029539f;
  uStack_58 = uVar5;
  (**(code **)(*(int *)param_1[0x6e] + 0x35c))();
  uStack_60 = 0x102953b0;
  uStack_5c = uVar5;
  (**(code **)(*(int *)param_1[0x6f] + 0x35c))();
  uStack_64 = 0x102953c1;
  uStack_60 = uVar5;
  (**(code **)(*(int *)param_1[0x70] + 0x35c))();
  uStack_64 = uVar5;
  (**(code **)(*(int *)param_1[0x71] + 0x35c))();
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))("Frame.TransitionEffectTime");
  dVar8 = _atof(pcVar4);
  param_1[0x74] = (int)(float)dVar8;
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))("Frame.FocusTransitionEffectTime");
  dVar8 = _atof(pcVar4);
  param_1[0x75] = (int)(float)dVar8;
  iVar2 = *piVar3;
  puVar6 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(&pcStack_54);
  puVar1 = (undefined4 *)((int)param_1 + 0x186);
  uVar5 = (**(code **)(iVar2 + 0x14))(&uStack_60,"Frame.BgColor",*puVar6);
  FUN_10281780(puVar1,uVar5);
  uVar5 = (**(code **)(*piVar3 + 0x14))(&uStack_64,"Frame.OutOfFocusBgColor",*puVar1);
  FUN_10281780((int)param_1 + 0x18a,uVar5);
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))("Frame.ClientInsetX");
  if (pcVar4 != (char *)0x0) {
    lVar7 = _atol(pcVar4);
    param_1[0x76] = lVar7;
  }
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))("Frame.ClientInsetY");
  if (pcVar4 != (char *)0x0) {
    lVar7 = _atol(pcVar4);
    param_1[0x77] = lVar7;
  }
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))("Frame.TitleTextInsetX");
  if (pcVar4 != (char *)0x0) {
    lVar7 = _atol(pcVar4);
    param_1[0x78] = lVar7;
  }
  (**(code **)(*param_1 + 0xdc))(*puVar1);
  iVar2 = *param_1;
  uVar5 = (**(code **)(*piVar3 + 8))("FrameBorder");
  (**(code **)(iVar2 + 0x100))(uVar5);
  FUN_10294570(*(byte *)(param_1 + 0x7c) >> 2 & 1);
  return;
}



void __thiscall FUN_10295520(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_102def10("visible",0xffffffff);
  FUN_10292690(param_2);
  iVar1 = FUN_102dea20("settitlebarvisible",1);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x3e4))(0);
  }
  pcVar2 = (char *)FUN_102df740("title",&DAT_103b65cf);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    (**(code **)(*param_1 + 0x390))(pcVar2,1);
  }
  pcVar2 = (char *)FUN_102df740("title_font",&DAT_103b65cf);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar1 = *DAT_105c5e4c;
    uVar3 = (**(code **)(*param_1 + 0x50))();
    piVar4 = (int *)(**(code **)(iVar1 + 0x20))(uVar3);
    if (piVar4 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar4 + 0xc))(pcVar2,0);
      param_1[0x7b] = iVar1;
    }
  }
  return;
}



void __thiscall FUN_102956a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_102da170(param_2,"Close");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x39c))();
    return;
  }
  iVar1 = FUN_102da170(param_2,"CloseModal");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x3a0))();
    return;
  }
  iVar1 = FUN_102da170(param_2,"Minimize");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x410))();
    return;
  }
  iVar1 = FUN_102da170(param_2,"MinimizeToSysTray");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x414))();
    return;
  }
  FUN_1027c140(param_2);
  return;
}



undefined4 __fastcall FUN_10295740(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x1cc) != 0) {
    return *(undefined4 *)(param_1 + 0x1cc);
  }
  iVar1 = FUN_10001090(0x410);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_102b7290(param_1,0);
  }
  *(int **)(param_1 + 0x1cc) = piVar2;
  (**(code **)(*piVar2 + 0x80))(0);
  (**(code **)(**(int **)(param_1 + 0x1cc) + 0xb0))(param_1);
  (**(code **)(**(int **)(param_1 + 0x1cc) + 0x348))
            ("Minimize","#SysMenu_Minimize","Minimize",param_1,0);
  (**(code **)(**(int **)(param_1 + 0x1cc) + 0x348))
            ("Maximize","#SysMenu_Maximize","Maximize",param_1,0);
  (**(code **)(**(int **)(param_1 + 0x1cc) + 0x348))("Close","#SysMenu_Close","Close",param_1,0);
  piVar2 = (int *)FUN_1027eb00("Minimize",0);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x1b8) + 0x84))();
    (**(code **)(iVar1 + 0xcc))(uVar3);
  }
  piVar2 = (int *)FUN_1027eb00("Maximize",0);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x1bc) + 0x84))();
    (**(code **)(iVar1 + 0xcc))(uVar3);
  }
  piVar2 = (int *)FUN_1027eb00("Close",0);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x1c4) + 0x84))();
    (**(code **)(iVar1 + 0xcc))(uVar3);
  }
  return *(undefined4 *)(param_1 + 0x1cc);
}



void __thiscall FUN_102958b0(int param_1,int *param_2)

{
  if (param_2 != *(int **)(param_1 + 0x1cc)) {
    (**(code **)(**(int **)(param_1 + 0x1cc) + 0x130))();
    *(int **)(param_1 + 0x1cc) = param_2;
    (**(code **)(**(int **)(param_1 + 0x1c8) + 0x458))(param_2);
  }
  return;
}



void __fastcall FUN_10295900(int *param_1)

{
  code *pcVar1;
  
  (**(code **)(*param_1 + 0x80))(0);
  pcVar1 = *(code **)(*param_1 + 0x40c);
  *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0x3f;
  (*pcVar1)();
  if ((*(byte *)((int)param_1 + 0x1f1) & 1) == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10295936. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x130))();
  return;
}



void __thiscall FUN_10295960(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  cVar2 = (**(code **)(*param_1 + 0x124))();
  if (cVar2 == '\0') {
    iVar3 = (**(code **)(*DAT_105c5e38 + 0x10))();
    if (iVar3 != 0) {
      iVar1 = *DAT_105c5e40;
      uVar4 = (**(code **)*param_1)();
      cVar2 = (**(code **)(iVar1 + 0x5c))(iVar3,uVar4);
      if (cVar2 != '\0') goto LAB_102959b2;
    }
    (**(code **)(*param_1 + 0x30))(0);
  }
LAB_102959b2:
  FUN_10018ee0(param_2);
  return;
}



void __thiscall FUN_102959e0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x1c8) + 0x218) = param_2;
  return;
}



void __fastcall FUN_10295a00(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x10295a0e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x1b8) + 0x80))();
  return;
}



void __fastcall FUN_10295a10(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x10295a1e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x1bc) + 0x80))();
  return;
}



void __fastcall FUN_10295a30(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x10295a3e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x1c4) + 0x80))();
  return;
}



void __fastcall FUN_10295b10(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e3c;
  uVar2 = (**(code **)*param_1)(0);
  (**(code **)(iVar1 + 0xb0))(uVar2);
  *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0xf7;
  return;
}



void __thiscall
FUN_10295b40(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  
  FUN_10292cc0(param_2,param_3,param_4,param_5);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x378))();
  piVar2 = (int *)(**(code **)*puVar1)();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x30))(0);
  }
  return;
}



void __fastcall FUN_10295b90(int *param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint unaff_EBX;
  undefined4 unaff_EDI;
  
  cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x4f);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x50);
    unaff_EBX = unaff_EBX & 0xffffff;
    if (cVar3 != '\0') goto LAB_10295bc1;
  }
  else {
LAB_10295bc1:
    unaff_EBX = CONCAT13(1,(int3)unaff_EBX);
  }
  cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x53);
  if ((cVar3 == '\0') && (cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x54), cVar3 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x51);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x52);
    bVar2 = false;
    if (cVar3 != '\0') goto LAB_10295c18;
  }
  else {
LAB_10295c18:
    bVar2 = true;
  }
  if ((bVar1) && ((char)((uint)unaff_EDI >> 0x18) != '\0')) {
    if (!bVar2) goto LAB_10295cfa;
    if (unaff_EBX == 0xc) {
      (**(code **)(*param_1 + 0x338))();
      return;
    }
    if (unaff_EBX == 0x1c) {
      iVar4 = (**(code **)(*DAT_105c5e3c + 0x18))();
      if (iVar4 == 0) {
        return;
      }
      (**(code **)(*DAT_105c5e4c + 8))();
      iVar7 = *DAT_105c5e40;
      uVar5 = (**(code **)(*param_1 + 0x68))();
      piVar6 = (int *)(**(code **)(iVar7 + 0xdc))(iVar4,uVar5);
      if (piVar6 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar6 + 0xf8))(0,1);
      return;
    }
  }
  if ((bVar2) && (unaff_EBX == 0x5f)) {
    iVar4 = FUN_102de0e0(0x24);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_102de100("CloseFrameButtonPressed");
    }
    (**(code **)(*param_1 + 0x88))(param_1,uVar5,0);
    return;
  }
LAB_10295cfa:
  if (unaff_EBX == 0x40) {
    piVar6 = (int *)(**(code **)(*param_1 + 0x378))();
    iVar4 = (**(code **)(*piVar6 + 0xc))();
    if (((iVar4 == 0) || (cVar3 = (**(code **)(*DAT_105c5e40 + 0x3c))(iVar4), cVar3 == '\0')) ||
       (cVar3 = (**(code **)(*DAT_105c5e40 + 0xe0))(iVar4), cVar3 == '\0')) {
      return;
    }
    iVar7 = FUN_102de0e0(0x24);
    if (iVar7 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_102de100("Hotkey");
    }
    (**(code **)(*param_1 + 0x8c))(iVar4,uVar5,0);
    return;
  }
  if ((unaff_EBX == 0x46) && (cVar3 = (**(code **)(*DAT_105c5e3c + 0xdc))(3), cVar3 != '\0')) {
    iVar4 = (**(code **)(*DAT_105c5e38 + 0x4c))();
    iVar7 = (**(code **)*param_1)();
    if (iVar4 == iVar7) {
      (**(code **)(*param_1 + 0x3a0))();
      return;
    }
  }
  if ((*(byte *)((int)param_1 + 0x1f1) & 0x10) == 0) {
    (**(code **)(*DAT_105c5e38 + 0xe0))(unaff_EBX);
    return;
  }
  FUN_10291ef0(unaff_EBX);
  return;
}



void __thiscall FUN_10295e00(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x378))();
  iVar2 = (**(code **)(*piVar1 + 0x10))(param_2);
  if (iVar2 != 0) {
    iVar3 = FUN_102de0e0(0x24);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_102de100("Hotkey");
    }
    (**(code **)(*param_1 + 0x88))(iVar2,uVar4,0);
  }
  return;
}



void __thiscall FUN_10295e60(int *param_1,undefined4 param_2)

{
  *(byte *)(param_1 + 0x7c) =
       *(byte *)(param_1 + 0x7c) ^ ((char)param_2 << 5 ^ *(byte *)(param_1 + 0x7c)) & 0x20;
  (**(code **)(*param_1 + 0x3bc))(param_2);
  (**(code **)(*param_1 + 0x3c0))(param_2);
  (**(code **)(*param_1 + 0x3c4))(param_2);
  (**(code **)(*param_1 + 0x3cc))(param_2);
  return;
}



void __thiscall FUN_10295ec0(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x1f1) =
       *(byte *)(param_1 + 0x1f1) ^ (*(byte *)(param_1 + 0x1f1) ^ param_2) & 1;
  return;
}



void __fastcall FUN_10296040(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 auStack_30 [8];
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [10];
  undefined1 local_c [12];
  
  puVar1 = auStack_16 + 2;
  (**(code **)(*DAT_105c5e38 + 0x20))();
  (**(code **)(*param_1 + 0xf8))(1,0);
  FUN_1027af50(auStack_30 + 8,auStack_18 + -8);
  (**(code **)(*DAT_105c5e3c + 0x94))(auStack_18,auStack_16 + 2);
  puVar3 = local_c + -((int)puVar1 / 2);
  iVar2 = unaff_ESI - unaff_EDI / 2;
  if (unaff_EBP < (int)(puVar1 + (int)puVar3)) {
    puVar3 = (undefined1 *)(unaff_EBP - (int)puVar1);
  }
  if (unaff_EBX < iVar2 + unaff_EDI) {
    iVar2 = unaff_EBX - unaff_EDI;
  }
  if ((int)puVar3 < 0) {
    puVar3 = (undefined1 *)0x0;
  }
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  FUN_1027aec0(puVar3,iVar2);
  return;
}



void __thiscall FUN_10296140(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  int iVar4;
  int iStack_20;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 auStack_8 [2];
  
  iVar2 = (**(code **)**(undefined4 **)(param_1 + 0x13c))();
  if (param_2 != iVar2) {
    iStack_20 = param_2;
    cVar1 = (**(code **)(*DAT_105c5e40 + 0x3c))();
    if ((cVar1 != '\0') && (cVar1 = (**(code **)(*DAT_105c5e40 + 0x60))(param_2), cVar1 != '\0')) {
      (**(code **)(*DAT_105c5e40 + 0x28))(param_2,auStack_8,&uStack_c);
      (**(code **)(*DAT_105c5e40 + 0x14))(param_2,auStack_8 + -5,&iStack_20);
      cVar1 = FUN_102938b0(auStack_8[0],uStack_c,uStack_10,unaff_EBX,param_2,param_3);
      if (cVar1 != '\0') {
        return;
      }
    }
    iVar4 = 0;
    iVar2 = (**(code **)(*DAT_105c5e40 + 0x44))(param_2);
    if (0 < iVar2) {
      do {
        uVar3 = (**(code **)(*DAT_105c5e40 + 0x48))(param_2,iVar4);
        FUN_10296140(uVar3,auStack_8[0],param_3);
        iVar4 = iVar4 + 1;
        iVar2 = (**(code **)(*DAT_105c5e40 + 0x44))(param_2);
      } while (iVar4 < iVar2);
    }
  }
  return;
}



void __fastcall FUN_10296230(int *param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  int *piVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  FUN_10284c50();
  cVar2 = (**(code **)(*param_1 + 0x84))();
  if (((cVar2 != '\0') && (0.0 < (float)param_1[0x74])) &&
     ((*(byte *)((int)param_1 + 0x1f1) & 2) == 0)) {
    bVar7 = *(byte *)(param_1 + 0x7c);
    if ((char)bVar7 < '\0') {
      iVar4 = FUN_1027b330();
      if (iVar4 < 1) {
        FUN_10295900();
      }
    }
    else if ((bVar7 & 0x40) == 0) {
      *(byte *)(param_1 + 0x7c) = bVar7 | 0x40;
      FUN_1027b320(0);
      uVar12 = 0;
      iVar4 = param_1[0x74];
      uVar11 = 0;
      uVar10 = 0;
      uVar5 = 0x437f0000;
      pcVar9 = "alpha";
      piVar8 = param_1;
      FUN_1028f040(param_1,"alpha",0x437f0000,0,iVar4,0,0);
      FUN_1028d5e0(piVar8,pcVar9,uVar5,uVar10,iVar4,uVar11,uVar12);
    }
  }
  bVar3 = 0;
  bVar7 = 0;
  if (DAT_105c5e38 != (int *)0x0) {
    iVar4 = (**(code **)(*DAT_105c5e38 + 0x10))();
    bVar7 = bVar3;
    if (iVar4 != 0) {
      iVar6 = *DAT_105c5e40;
      uVar5 = (**(code **)*param_1)();
      cVar2 = (**(code **)(iVar6 + 0x5c))(iVar4,uVar5);
      if (cVar2 != '\0') {
        iVar4 = (**(code **)(*DAT_105c5e38 + 0x4c))();
        if (iVar4 != 0) {
          iVar4 = (**(code **)(*DAT_105c5e38 + 0x4c))();
          iVar6 = (**(code **)*param_1)();
          if (iVar4 != iVar6) goto LAB_1029633e;
        }
        bVar7 = 1;
      }
    }
  }
LAB_1029633e:
  bVar3 = *(byte *)(param_1 + 0x7c);
  if (bVar7 == (bVar3 >> 2 & 1)) {
    *(byte *)((int)param_1 + 0x1f1) = *(byte *)((int)param_1 + 0x1f1) & 0xdf;
    return;
  }
  bVar1 = *(byte *)((int)param_1 + 0x1f1);
  if ((bVar1 & 0x20) == 0) {
    *(byte *)((int)param_1 + 0x1f1) = bVar1 | 0x20;
    return;
  }
  *(byte *)((int)param_1 + 0x1f1) = bVar1 & 0xdf;
  bVar3 = (bVar7 * '\x04' ^ bVar3) & 4 ^ bVar3;
  *(byte *)(param_1 + 0x7c) = bVar3;
  FUN_10294570(bVar3 >> 2 & 1);
  return;
}



void __fastcall FUN_102963b0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar2 = (**(code **)(*DAT_105c5e38 + 0x4c))();
  iVar3 = (**(code **)*param_1)();
  if (iVar2 == iVar3) {
    (**(code **)(*DAT_105c5e38 + 0x54))();
    if (param_1[0x7a] != 0) {
      (**(code **)(*DAT_105c5e38 + 0x50))(param_1[0x7a]);
      param_1[0x7a] = 0;
    }
  }
  FUN_10292490();
  if (((float)param_1[0x74] == 0.0) || ((*(byte *)((int)param_1 + 0x1f1) & 2) != 0)) {
    (**(code **)(*param_1 + 0x80))(0);
    pcVar1 = *(code **)(*param_1 + 0x40c);
    *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0x3f;
    (*pcVar1)();
    if ((*(byte *)((int)param_1 + 0x1f1) & 1) != 0) {
                    // WARNING: Could not recover jumptable at 0x102964a8. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x130))();
      return;
    }
  }
  else {
    uVar9 = 0;
    uVar8 = 0;
    iVar2 = param_1[0x74];
    uVar7 = 0;
    uVar6 = 0;
    pcVar5 = "alpha";
    piVar4 = param_1;
    FUN_1028f040(param_1,"alpha",0,0,iVar2,0,0);
    FUN_1028d5e0(piVar4,pcVar5,uVar6,uVar7,iVar2,uVar8,uVar9);
    *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) | 0x80;
    iVar2 = *DAT_105c5e3c;
    uVar6 = (**(code **)*param_1)();
    (**(code **)(iVar2 + 0x14c))(uVar6);
  }
  return;
}



void __thiscall FUN_102964b0(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 *puVar5;
  undefined4 uStack_20;
  undefined1 auStack_e [6];
  int iStack_8;
  int iStack_4;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x13c) + 0x3b0))();
  if (cVar1 != '\0') {
    iVar2 = *(int *)(param_1 + 0x14c) + param_2;
    if (*(int *)(param_1 + 0x164) != 0) {
      uStack_20 = &param_2;
      (**(code **)(*DAT_105c5e3c + 0x15c))(&iStack_4,&iStack_8,&param_3);
      FUN_102937f0(unaff_EBX,unaff_ESI,iStack_8,iVar2,auStack_e + -0xe,&uStack_20);
      uVar3 = (**(code **)(*DAT_105c5e3c + 0x18))();
      puVar5 = (undefined4 *)0x0;
      iVar2 = (**(code **)(*DAT_105c5e40 + 0x44))(uVar3);
      if (0 < iVar2) {
        do {
          uStack_20 = puVar5;
          uVar4 = (**(code **)(*DAT_105c5e40 + 0x48))(uVar3);
          FUN_10296140(uVar4,auStack_e + -6,auStack_e + -10);
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          iVar2 = (**(code **)(*DAT_105c5e40 + 0x44))(uVar3);
        } while ((int)puVar5 < iVar2);
      }
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0x13c) + 0x3ec))();
    if (cVar1 != '\0') {
      uStack_20 = (undefined4 *)0x102965ed;
      (**(code **)(*DAT_105c5e3c + 0x94))();
      uStack_20 = (undefined4 *)0x10296602;
      FUN_1027af50();
    }
    uStack_20 = (undefined4 *)0x10296649;
    FUN_1027aec0();
  }
  return;
}



void FUN_10296650(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 local_50 [4];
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
  
  iVar1 = FUN_10288960("Frame");
  local_50[0] = param_1;
  local_3c = param_3;
  local_40 = param_2;
  local_34 = param_5;
  local_38 = param_4;
  local_2c = param_7;
  local_30 = param_6;
  local_24 = param_9;
  local_28 = param_8;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_20 = param_10;
  FUN_10353590(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_102966d0(undefined4 param_1)

{
  if (DAT_105c2882 == '\0') {
    DAT_105c2882 = '\x01';
    FUN_10296650("SetTitle",&LAB_10296120,0,0,0,1,1,&DAT_103f366c,0,0);
  }
  return param_1;
}



void FUN_10296720(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105c2885 == '\0') {
    DAT_105c2885 = '\x01';
    iVar1 = FUN_1028eae0("Frame");
    local_18 = "titletextinsetX";
    local_14 = "m_iTitleTextInsetXOverride";
    local_10 = "proportional_int";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10293240;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10296780(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105c2886 == '\0') {
    DAT_105c2886 = '\x01';
    iVar1 = FUN_1028eae0("Frame");
    local_18 = "titletextinsetY";
    local_14 = "m_iTitleTextInsetYOverride";
    local_10 = &DAT_103cdf38;
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10293250;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_102967e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102b86b0(param_2,param_3,&DAT_103b65cf);
  *param_1 = &PTR_FUN_1046e8c4;
  if (DAT_105c287b == '\0') {
    DAT_105c287b = '\x01';
    iVar1 = FUN_10288960("FrameSystemButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10293d40;
    uVar2 = FUN_10288960("MenuButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c287c == '\0') {
    DAT_105c287c = '\x01';
    iVar1 = FUN_1028eae0("FrameSystemButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10293d40;
    uVar2 = FUN_1028eae0("MenuButton");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c287d == '\0') {
    DAT_105c287d = '\x01';
    iVar1 = FUN_102889a0("FrameSystemButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10293d40;
    uVar2 = FUN_102889a0("MenuButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  FUN_102e0a70();
  FUN_102e0a70();
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  *(undefined1 *)(param_1 + 0x86) = 1;
  FUN_10293dd0(0);
  FUN_102a59a0(0x6c,1);
  FUN_1027dd30(1);
  return param_1;
}



void __thiscall FUN_10296900(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStackY_c4 [128];
  
  piVar1 = param_2;
  FUN_102b8110(param_2);
  piVar2 = (int *)(**(code **)(*param_1 + 0x14c))(&param_2,"FrameSystemButton.FgColor",piVar1);
  param_1[0x84] = *piVar2;
  piVar2 = (int *)(**(code **)(*param_1 + 0x14c))
                            (auStackY_c4 + 0xbc,"FrameSystemButton.BgColor",piVar1);
  param_1[0x85] = *piVar2;
  iVar3 = FUN_102e06d0();
  if (iVar3 == 0) {
    uVar4 = (**(code **)(*piVar1 + 4))("FrameSystemButton.Icon");
  }
  else {
    uVar4 = FUN_102e0810();
  }
  iVar3 = FUN_102e06d0();
  if (iVar3 == 0) {
    uVar5 = (**(code **)(*piVar1 + 4))("FrameSystemButton.DisabledIcon");
  }
  else {
    uVar5 = FUN_102e0810();
  }
  iVar3 = (**(code **)(*DAT_105c5e4c + 0x18))(uVar4,0);
  param_1[0x82] = iVar3;
  iVar3 = (**(code **)(*DAT_105c5e4c + 0x18))(uVar5,0);
  param_1[0x83] = iVar3;
  (**(code **)(*param_1 + 0x340))(0,0);
  iVar3 = *param_1;
  uVar4 = (**(code **)(iVar3 + 0xd0))();
  (**(code **)(iVar3 + 0xcc))(uVar4);
  return;
}



void __thiscall FUN_10296a20(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((char)param_1[0x86] != '\0') && (param_2 == 0x6b)) {
    iVar1 = FUN_102b8f50();
    if (iVar1 != 0) {
      iVar1 = FUN_1027eb00("Close",0);
      if (iVar1 != 0) {
        iVar1 = FUN_102de0e0(0x24);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_102de100("CloseFrameButtonPressed");
        }
        iVar1 = *param_1;
        uVar2 = (**(code **)(iVar1 + 0x98))(uVar2,0);
        (**(code **)(iVar1 + 0x8c))(uVar2);
      }
    }
  }
  return;
}



void __fastcall FUN_10296b00(int param_1)

{
  if (-1 < *(int *)(param_1 + 0x234)) {
    if (*(int *)(param_1 + 0x22c) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x22c));
      *(undefined4 *)(param_1 + 0x22c) = 0;
    }
    *(undefined4 *)(param_1 + 0x230) = 0;
  }
  if (-1 < *(int *)(param_1 + 0x224)) {
    if (*(int *)(param_1 + 0x21c) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x21c));
      *(undefined4 *)(param_1 + 0x21c) = 0;
    }
    *(undefined4 *)(param_1 + 0x220) = 0;
  }
  FUN_102b7f10();
  return;
}



undefined4 __thiscall FUN_10296b70(undefined4 param_1,byte param_2)

{
  FUN_10296b00();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_10296b90(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 auStackY_c0 [128];
  int iVar6;
  
  FUN_10292f60(param_2,param_3);
  *param_1 = &PTR_FUN_1046e214;
  if (DAT_105c2878 == '\0') {
    DAT_105c2878 = '\x01';
    iVar2 = FUN_10288960("Frame");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_101c42a0;
    uVar3 = FUN_10288960("EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105c2879 == '\0') {
    DAT_105c2879 = '\x01';
    iVar2 = FUN_1028eae0("Frame");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_101c42a0;
    uVar3 = FUN_1028eae0("EditablePanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105c287a == '\0') {
    DAT_105c287a = '\x01';
    iVar2 = FUN_102889a0("Frame");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_101c42a0;
    uVar3 = FUN_102889a0("EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105c287e == '\0') {
    DAT_105c287e = '\x01';
    FUN_10296650("Close",&LAB_1029aa10,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c287f == '\0') {
    DAT_105c287f = '\x01';
    FUN_10296650("CloseModal",&LAB_1029a9d0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c2880 == '\0') {
    DAT_105c2880 = '\x01';
    FUN_10296650("Minimize",&LAB_10296110,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c2881 == '\0') {
    DAT_105c2881 = '\x01';
    FUN_10296650("CloseFrameButtonPressed",&LAB_10296130,0,0,0,0,0,0,0,0);
  }
  FUN_102966d0();
  if (DAT_105c2883 == '\0') {
    DAT_105c2883 = '\x01';
    FUN_10296650("FlashWindow",&LAB_102982c0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c2884 == '\0') {
    DAT_105c2884 = '\x01';
    FUN_10296650("DialogVariables",&LAB_10296100,0,0,0,1,6,0,0,0);
  }
  *(undefined4 *)((int)param_1 + 0x176) = 0;
  *(undefined4 *)((int)param_1 + 0x17a) = 0;
  *(undefined4 *)((int)param_1 + 0x17e) = 0;
  *(undefined4 *)((int)param_1 + 0x182) = 0;
  *(undefined4 *)((int)param_1 + 0x186) = 0;
  *(undefined4 *)((int)param_1 + 0x18a) = 0;
  FUN_10296720();
  FUN_10296780();
  FUN_1027b090(0);
  if (param_5 != '\0') {
    FUN_1027bb30(param_4,0);
  }
  *(byte *)((int)param_1 + 0x1f1) = *(byte *)((int)param_1 + 0x1f1) & 0xc0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  *(byte *)(param_1 + 0x7c) = *(byte *)(param_1 + 0x7c) & 0x10 | 0x23;
  param_1[0x7a] = 0;
  param_1[100] = 0;
  param_1[0x76] = 5;
  param_1[0x77] = 5;
  param_1[0x78] = 0x1c;
  param_1[0x7b] = 0;
  FUN_10294b80("#Frame_Untitled",param_2 == 0);
  uVar3 = FUN_102b3db0();
  FUN_102873f0(uVar3);
  FUN_1027bb70(0x80,0x42);
  piVar4 = (int *)FUN_10292560();
  (**(code **)(*piVar4 + 0x24))(1);
  param_1[0x73] = 0;
  puVar5 = (undefined4 *)FUN_10001090(0x16c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_102899c0(param_1,"frame_topGrip");
    *puVar5 = &PTR_FUN_1046d624;
    puVar5[0x4f] = param_1;
    *(undefined1 *)(puVar5 + 0x52) = 0;
    puVar5[0x50] = 0;
    puVar5[0x51] = 0xffffffff;
    FUN_1027f0a0(0);
    FUN_1027f080(0);
    FUN_1027f060(0);
    puVar5[0x59] = 10;
    FUN_1027dd30(1);
  }
  param_1[0x65] = puVar5;
  puVar5 = (undefined4 *)FUN_10001090(0x16c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_102899c0(param_1,"frame_bottomGrip");
    *puVar5 = &PTR_FUN_1046d624;
    puVar5[0x4f] = param_1;
    *(undefined1 *)(puVar5 + 0x52) = 0;
    puVar5[0x50] = 0;
    puVar5[0x51] = 1;
    FUN_1027f0a0(0);
    FUN_1027f080(0);
    FUN_1027f060(0);
    puVar5[0x59] = 10;
    FUN_1027dd30(1);
  }
  param_1[0x66] = puVar5;
  puVar5 = (undefined4 *)FUN_10001090(0x16c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_102899c0(param_1,"frame_leftGrip");
    *puVar5 = &PTR_FUN_1046d624;
    puVar5[0x4f] = param_1;
    *(undefined1 *)(puVar5 + 0x52) = 0;
    puVar5[0x50] = 0xffffffff;
    puVar5[0x51] = 0;
    FUN_1027f0a0(0);
    FUN_1027f080(0);
    FUN_1027f060(0);
    puVar5[0x59] = 10;
    FUN_1027dd30(1);
  }
  param_1[0x67] = puVar5;
  puVar5 = (undefined4 *)FUN_10001090(0x16c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_102899c0(param_1,"frame_rightGrip");
    *puVar5 = &PTR_FUN_1046d624;
    puVar5[0x4f] = param_1;
    *(undefined1 *)(puVar5 + 0x52) = 0;
    puVar5[0x50] = 1;
    puVar5[0x51] = 0;
    FUN_1027f0a0(0);
    FUN_1027f080(0);
    FUN_1027f060(0);
    puVar5[0x59] = 10;
    FUN_1027dd30(1);
  }
  param_1[0x68] = puVar5;
  puVar5 = (undefined4 *)FUN_10001090(0x16c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_102899c0(param_1,"frame_tlGrip");
    *puVar5 = &PTR_FUN_1046d624;
    puVar5[0x4f] = param_1;
    *(undefined1 *)(puVar5 + 0x52) = 0;
    puVar5[0x50] = 0xffffffff;
    puVar5[0x51] = 0xffffffff;
    FUN_1027f0a0(0);
    FUN_1027f080(0);
    FUN_1027f060(0);
    puVar5[0x59] = 10;
    FUN_1027dd30(1);
  }
  param_1[0x69] = puVar5;
  puVar5 = (undefined4 *)FUN_10001090(0x16c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_102899c0(param_1,"frame_trGrip");
    *puVar5 = &PTR_FUN_1046d624;
    puVar5[0x4f] = param_1;
    *(undefined1 *)(puVar5 + 0x52) = 0;
    puVar5[0x50] = 1;
    puVar5[0x51] = 0xffffffff;
    FUN_1027f0a0(0);
    FUN_1027f080(0);
    FUN_1027f060(0);
    puVar5[0x59] = 10;
    FUN_1027dd30(1);
  }
  param_1[0x6a] = puVar5;
  puVar5 = (undefined4 *)FUN_10001090(0x16c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_102899c0(param_1,"frame_blGrip");
    *puVar5 = &PTR_FUN_1046d624;
    puVar5[0x4f] = param_1;
    *(undefined1 *)(puVar5 + 0x52) = 0;
    puVar5[0x50] = 0xffffffff;
    puVar5[0x51] = 1;
    FUN_1027f0a0(0);
    FUN_1027f080(0);
    FUN_1027f060(0);
    puVar5[0x59] = 10;
    FUN_1027dd30(1);
  }
  param_1[0x6b] = puVar5;
  puVar5 = (undefined4 *)FUN_10001090(0x16c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_102899c0(param_1,"frame_brGrip");
    *puVar5 = &PTR_FUN_1046d624;
    puVar5[0x4f] = param_1;
    *(undefined1 *)(puVar5 + 0x52) = 0;
    puVar5[0x50] = 1;
    puVar5[0x51] = 1;
    FUN_1027f0a0(0);
    FUN_1027f080(0);
    FUN_1027f060(0);
    puVar5[0x59] = 10;
    FUN_1027f0a0(1);
    FUN_1027f080(1);
    FUN_1027dd30(1);
  }
  param_1[0x6c] = puVar5;
  iVar2 = FUN_10001090(0x16c);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_10293770(param_1,"frame_caption");
  }
  param_1[0x6d] = piVar4;
  (**(code **)(*piVar4 + 0xec))(2);
  iVar2 = FUN_10001090(0x204);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_10293a20(param_1,"frame_minimize",&DAT_103b6c60);
  }
  param_1[0x6e] = piVar4;
  (**(code **)(*piVar4 + 0xb0))(param_1);
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102de100("Minimize");
  }
  (**(code **)(*(int *)param_1[0x6e] + 0x434))(uVar3);
  iVar2 = FUN_10001090(0x204);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_10293a20(param_1,"frame_maximize",&DAT_103c5804);
  }
  param_1[0x6f] = piVar4;
  iVar6 = 0;
  (**(code **)(*piVar4 + 0x80))();
  iVar2 = FUN_10001090(0x204);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_10293a20(param_1,"frame_mintosystray",auStackY_c0 + 0xb4);
  }
  param_1[0x70] = piVar4;
  (**(code **)(*piVar4 + 0x438))("MinimizeToSysTray");
  (**(code **)(*(int *)param_1[0x70] + 0x80))(0);
  iVar2 = FUN_10001090(0x204);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_10293a20(param_1,"frame_close",&DAT_1040c27c);
  }
  param_1[0x71] = piVar4;
  (**(code **)(*piVar4 + 0xb0))(param_1);
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102de100("CloseFrameButtonPressed");
  }
  (**(code **)(*(int *)param_1[0x71] + 0x434))(uVar3);
  cVar1 = (**(code **)(*DAT_105c5e3c + 0xdc))(5);
  if (cVar1 == '\0') {
    (**(code **)(*(int *)param_1[0x6e] + 0x80))(0);
    (**(code **)(*(int *)param_1[0x6f] + 0x80))(0);
  }
  if (iVar6 != 0) {
    (**(code **)(*(int *)param_1[0x6e] + 0x80))(0);
    (**(code **)(*(int *)param_1[0x6f] + 0x80))(0);
  }
  iVar2 = FUN_10001090(0x23c);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_102967e0(param_1,"frame_menu");
  }
  param_1[0x72] = piVar4;
  iVar2 = *piVar4;
  uVar3 = FUN_10295740();
  (**(code **)(iVar2 + 0x458))(uVar3);
  FUN_10294060();
  piVar4 = param_1 + 0x1e;
  iVar2 = FUN_10250ad0(param_1[0x21]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar4) = "infocus_bgcolor_override";
  *(int *)(*piVar4 + 4 + iVar2) = (int)param_1 + 0x186;
  *(undefined1 *)(*piVar4 + 0xe + iVar2) = 0;
  iVar2 = FUN_10250ad0(param_1[0x21]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar4) = "outoffocus_bgcolor_override";
  *(int *)(*piVar4 + 4 + iVar2) = (int)param_1 + 0x18a;
  *(undefined1 *)(*piVar4 + 0xe + iVar2) = 0;
  iVar2 = FUN_10250ad0(param_1[0x21]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar4) = "titlebarbgcolor_override";
  *(int *)(*piVar4 + 4 + iVar2) = (int)param_1 + 0x176;
  *(undefined1 *)(*piVar4 + 0xe + iVar2) = 0;
  iVar2 = FUN_10250ad0(param_1[0x21]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar4) = "titlebardisabledbgcolor_override";
  *(int *)(*piVar4 + 4 + iVar2) = (int)param_1 + 0x17a;
  *(undefined1 *)(*piVar4 + 0xe + iVar2) = 0;
  iVar2 = FUN_10250ad0(param_1[0x21]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar4) = "titlebarfgcolor_override";
  *(int *)(*piVar4 + 4 + iVar2) = (int)param_1 + 0x17e;
  *(undefined1 *)(*piVar4 + 0xe + iVar2) = 0;
  iVar2 = FUN_10250ad0(param_1[0x21]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar4) = "titlebardisabledfgcolor_override";
  *(int *)(*piVar4 + 4 + iVar2) = (int)param_1 + 0x182;
  *(undefined1 *)(*piVar4 + 0xe + iVar2) = 0;
  return param_1;
}



int * __thiscall FUN_102975a0(int *param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0xd0))();
  if (cVar1 == '\0') {
    *param_2 = param_1[0x79];
    return param_2;
  }
  FUN_102a65a0(param_2);
  return param_2;
}



void __fastcall FUN_10297780(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1046f43c;
  (**(code **)(*(int *)param_1[0x10a] + 0x5c))();
  (**(code **)(*(int *)param_1[0x10b] + 0x5c))();
  FUN_1029d1a0();
  return;
}



undefined1 __thiscall FUN_102978b0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = (**(code **)(*(int *)param_1[0x10a] + 0x398))(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102df3e0("SetText",&DAT_103f366c,param_2);
  }
  (**(code **)(*(int *)param_1[0x10a] + 0x390))(param_2,param_2,uVar3,param_3);
  (**(code **)(*param_1 + 0xf8))(0,0);
  return 1;
}



undefined1 __thiscall FUN_10297930(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = (**(code **)(*(int *)param_1[0x10a] + 0x398))(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102de100("SetText");
  }
  FUN_102dee80(&DAT_103f366c,param_2);
  (**(code **)(*(int *)param_1[0x10a] + 0x38c))(param_2,param_2,uVar3,param_3);
  (**(code **)(*param_1 + 0xf8))(0,0);
  return 1;
}



void FUN_102979f0(void)

{
  FUN_102b5f80();
  return;
}



void __fastcall FUN_10297a20(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x10297a2e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x428) + 0x3cc))();
  return;
}



void __fastcall FUN_10297a70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(**(int **)(param_1 + 0x428) + 0x328))
            (param_1,*(undefined4 *)(param_1 + 0x434),*(undefined4 *)(param_1 + 0x438),0);
  iVar1 = **(int **)(param_1 + 0x428);
  uVar2 = FUN_1027bff0();
  (**(code **)(iVar1 + 0x3b0))(uVar2);
  FUN_102b6030();
  return;
}



void __fastcall FUN_10297ac0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x428) + 0x3d0))();
  FUN_102b4ec0(uVar1);
  return;
}



void FUN_10297af0(void)

{
  FUN_102b4ec0();
  return;
}



void __thiscall FUN_10297bd0(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x3c4))();
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 400))(param_2);
    return;
  }
  FUN_1029b530(param_2);
  return;
}



void __fastcall FUN_10297d50(int *param_1)

{
  if (param_1[0x10a] != 0) {
    (**(code **)(*(int *)param_1[0x10a] + 0x80))(0);
    (**(code **)(*param_1 + 0x10))();
    (**(code **)(*param_1 + 0x44c))(param_1[0x10a]);
  }
  return;
}



void __fastcall FUN_10297d90(int *param_1)

{
  if (param_1[0x10a] == 0) {
    return;
  }
  (**(code **)(*(int *)param_1[0x10a] + 0x80))(0);
                    // WARNING: Could not recover jumptable at 0x10297db9. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x498))();
  return;
}



void __fastcall FUN_10297dd0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  
  (**(code **)(*param_1 + 0x490))();
  cVar2 = (**(code **)(*param_1 + 0xf4))();
  if (cVar2 != '\0') {
    FUN_1029afa0(0);
    return;
  }
  if ((char)param_1[0x10c] != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x30);
    *(undefined1 *)(param_1 + 0x10c) = 0;
    (*pcVar1)(0);
    return;
  }
  cVar2 = (**(code **)(*param_1 + 300))();
  if (cVar2 == '\0') {
    (**(code **)(*(int *)param_1[0x10b] + 0x3bc))(0);
    return;
  }
  FUN_1029afa0(0);
  (**(code **)(*param_1 + 0x188))();
  (**(code **)(*param_1 + 0x30))(0);
  return;
}



void __fastcall FUN_10298060(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x42c) + 0x188))();
  FUN_10299650();
  return;
}



void __fastcall FUN_10298080(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x428) + 0x84))();
  if (cVar1 == '\0') {
    (**(code **)(**(int **)(param_1 + 0x42c) + 0x3bc))(0);
    FUN_10299660();
    return;
  }
  return;
}



void __fastcall FUN_102980c0(int *param_1)

{
  int iVar1;
  undefined1 auStack_200 [512];
  
  *(undefined1 *)(param_1 + 0x10c) = 1;
  iVar1 = (**(code **)(*(int *)param_1[0x10a] + 0x3d0))();
  if (-1 < iVar1) {
    FUN_102b4f30(iVar1,auStack_200,0x200);
    (**(code **)(*param_1 + 0x428))(auStack_200);
  }
                    // WARNING: Could not recover jumptable at 0x10298119. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_10298170(int *param_1)

{
  FUN_1029afd0();
  (**(code **)(*param_1 + 0x364))();
  FUN_1029afa0(0);
  return;
}



void __thiscall FUN_10298190(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iStack_20c;
  undefined1 auStack_1fe [510];
  
  if (-1 < param_2) {
    iStack_20c = 0x102981b5;
    iVar1 = (**(code **)(*(int *)param_1[0x10a] + 0x3d4))();
    if (param_2 < iVar1) {
      iStack_20c = param_2;
      uVar2 = (**(code **)(*(int *)param_1[0x10a] + 0x3d8))();
      piVar3 = (int *)FUN_102b4e30(uVar2);
      (**(code **)(*piVar3 + 0x330))(auStack_1fe + -6,0xfe);
      (**(code **)(*param_1 + 0x428))(&iStack_20c);
      FUN_1029afa0(0);
    }
  }
  return;
}



void FUN_10298260(undefined4 param_1,undefined4 param_2)

{
  FUN_1029a9b0(param_1,param_2);
  FUN_102b4710(param_1,param_2);
  return;
}



undefined4 * __thiscall FUN_10298340(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1046f43c;
  (**(code **)(*(int *)param_1[0x10a] + 0x5c))();
  (**(code **)(*(int *)param_1[0x10b] + 0x5c))();
  FUN_1029d1a0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10298380(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  undefined4 uVar4;
  undefined1 *puStack_1c;
  undefined1 auStack_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  puStack_1c = local_c;
  (**(code **)(*param_1 + 0x11c))(local_8);
  FUN_10298e80();
  iVar2 = (**(code **)(*(int *)param_1[0x10b] + 0x360))();
  iVar3 = (**(code **)(*DAT_105c5e3c + 0x10c))();
  if (unaff_EDI < iVar3) {
    iVar3 = unaff_EDI;
  }
  (**(code **)(*(int *)param_1[0x10b] + 0x338))(&puStack_1c,auStack_10);
  if (iVar2 < iVar3) {
    iVar2 = iVar3;
  }
  FUN_1027af80((int)puStack_1c - iVar2,((unaff_EDI - iVar3) + -1) / 2,iVar2,iVar3);
  cVar1 = (**(code **)(*param_1 + 0x3c4))();
  if (cVar1 == '\0') {
    uVar4 = 2;
  }
  else {
    uVar4 = 3;
  }
  (**(code **)(*param_1 + 0xec))(uVar4);
  iVar2 = *(int *)param_1[0x10b];
  uVar4 = (**(code **)(*param_1 + 0xd0))();
  (**(code **)(iVar2 + 0xcc))(uVar4);
  FUN_10297a70();
  return;
}



void __fastcall FUN_10298470(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_retaddr;
  
  cVar1 = (**(code **)(*DAT_105c5e38 + 0x40))(0x51);
  if ((cVar1 == '\0') && (cVar1 = (**(code **)(*DAT_105c5e38 + 0x40))(0x52), cVar1 == '\0')) {
    switch(unaff_retaddr) {
    case 0x40:
      FUN_102b4560();
                    // WARNING: Could not recover jumptable at 0x1029853b. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)param_1[0x10a] + 0x3c8))();
      return;
    default:
      FUN_1029b5b0(unaff_retaddr);
      break;
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x58:
    case 0x5a:
      iVar2 = FUN_102b4560();
      (**(code **)(*(int *)param_1[0x10a] + 0x1d4))(unaff_retaddr);
      iVar3 = FUN_102b4560();
      if (iVar3 != iVar2) {
        FUN_10298190(iVar3);
        return;
      }
    }
    return;
  }
  if ((unaff_retaddr == 0x58) || (unaff_retaddr == 0x5a)) {
    (**(code **)(*param_1 + 0x498))();
    return;
  }
  FUN_1029b5b0(unaff_retaddr);
  return;
}



void __thiscall FUN_10298580(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x3c4))();
  if ((cVar1 == '\0') && ((short)param_2 != 9)) {
    iVar2 = FUN_102b4560();
    (**(code **)(*(int *)param_1[0x10a] + 0x1d8))(param_2);
    iVar3 = FUN_102b4560();
    if (iVar3 != iVar2) {
      FUN_10298190(iVar3);
      return;
    }
  }
  FUN_10299800(param_2);
  return;
}



void FUN_102985f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 local_50 [4];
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
  
  iVar1 = FUN_10288960("ComboBox");
  local_50[0] = param_1;
  local_3c = param_3;
  local_40 = param_2;
  local_34 = param_5;
  local_38 = param_4;
  local_2c = param_7;
  local_30 = param_6;
  local_24 = param_9;
  local_28 = param_8;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_20 = param_10;
  FUN_10353590(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_10298670(undefined4 param_1)

{
  if (DAT_105c28f4 == '\0') {
    DAT_105c28f4 = '\x01';
    FUN_102985f0("ActivateItem",&LAB_10298290,0,0,0,1,2,"itemID",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102986c0(undefined4 param_1)

{
  if (DAT_105c28f7 == '\0') {
    DAT_105c28f7 = '\x01';
    FUN_102985f0("SetText",&LAB_102982c0,0,0,0,1,7,&DAT_103f366c,0,0);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_10298710(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  
  FUN_1029e970(param_2,param_3);
  *param_1 = &PTR_FUN_1046f43c;
  if (DAT_105c28dc == '\0') {
    DAT_105c28dc = '\x01';
    iVar1 = FUN_10288960("ComboBox");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10297590;
    uVar2 = FUN_10288960("TextEntry");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c28e8 == '\0') {
    DAT_105c28e8 = '\x01';
    iVar1 = FUN_1028eae0("ComboBox");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10297590;
    uVar2 = FUN_1028eae0("TextEntry");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c28e9 == '\0') {
    DAT_105c28e9 = '\x01';
    iVar1 = FUN_102889a0("ComboBox");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10297590;
    uVar2 = FUN_102889a0("TextEntry");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10298670();
  if (DAT_105c28f5 == '\0') {
    DAT_105c28f5 = '\x01';
    FUN_102985f0("MenuClose",&LAB_102982a0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c28f6 == '\0') {
    DAT_105c28f6 = '\x01';
    FUN_102985f0("MenuItemSelected",&LAB_102982b0,0,0,0,0,0,0,0,0);
  }
  FUN_102986c0();
  FUN_10298fe0(param_5);
  FUN_10299c10(0);
  iVar1 = FUN_10001090(0x410);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102b7290(param_1,0);
  }
  param_1[0x10a] = piVar3;
  (**(code **)(*piVar3 + 0xb0))(param_1);
  (**(code **)(*(int *)param_1[0x10a] + 0x3c0))(2);
  piVar3 = (int *)FUN_10001090(0x1e8);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_102a7000(param_1,0,&DAT_1046f930,0,0);
    *piVar3 = (int)&PTR_FUN_1046ef5c;
    piVar3[0x79] = 0;
    FUN_102a5760(1);
  }
  param_1[0x10b] = piVar3;
  (**(code **)(*piVar3 + 0x438))("ButtonClicked");
  (**(code **)(*(int *)param_1[0x10b] + 0xb0))(param_1);
  (**(code **)(*(int *)param_1[0x10a] + 0x3bc))(unaff_EBX);
  param_1[0x10e] = 0;
  *(undefined1 *)(param_1 + 0x10c) = 0;
  param_1[0x10d] = 3;
  return param_1;
}



void __thiscall FUN_10298970(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x1dc) = *param_2;
  return;
}



void __thiscall FUN_10298980(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x1d8) = *param_2;
  return;
}



void __thiscall FUN_10298990(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x1e0) = *param_2;
  return;
}



void __fastcall FUN_102989b0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined3 unaff_EBX;
  undefined4 unaff_ESI;
  undefined1 auStack_18 [4];
  undefined1 auStack_a [10];
  
  pcVar1 = *(code **)(*param_1 + 0x3a4);
  *(undefined2 *)((int)param_1 + 0x206) = 0;
  (*pcVar1)();
  if ((char)param_1[0x71] != '\0') {
    (**(code **)(*param_1 + 0x40c))();
    *(undefined1 *)(param_1 + 0x71) = 0;
  }
  cVar2 = (**(code **)(*DAT_105c5e38 + 0x24))();
  uVar3 = (**(code **)(*DAT_105c5e38 + 0x38))(0x6c);
  cVar4 = (**(code **)(*DAT_105c5e38 + 0x2c))(0x6c);
  if ((cVar2 != '\0') || (cVar4 != '\0')) {
    (**(code **)(*DAT_105c5e38 + 0x20))(auStack_18 + 8,auStack_18 + 4);
    cVar2 = FUN_1027b9e0(unaff_ESI,CONCAT13(uVar3,unaff_EBX));
    if (cVar2 != '\0') {
      return;
    }
  }
  (**(code **)(*param_1 + 0x37c))();
  iVar5 = FUN_102de0e0(0x24);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_102de100("TextKillFocus");
  }
  (**(code **)(*param_1 + 0xb8))(uVar6);
  FUN_1029a0f0();
  return;
}



void __fastcall FUN_10298b90(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x194) = 0;
  iVar1 = (**(code **)(*DAT_105c5e50 + 0x18))();
  *(int *)(param_1 + 0x1a0) = iVar1 + *(int *)(param_1 + 0x1a4);
  return;
}



int FUN_10298be0(undefined4 param_1,ushort param_2)

{
  int iVar1;
  undefined1 uStack00000000;
  
  iVar1 = _iswcntrl(param_2);
  if (iVar1 == 0) {
    (**(code **)(*DAT_105c5e3c + 0x118))(param_1);
    return (int)&uStack00000000 * 2 + (uint)param_2 + -0x14;
  }
  return 0;
}



undefined4 __thiscall FUN_10298c40(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  int unaff_retaddr;
  undefined4 uStack_10;
  undefined4 local_8;
  int iStack_4;
  
  local_8 = FUN_10298be0(param_3,param_2);
  local_8 = (**(code **)(*DAT_105c5e3c + 0x10c))(param_3);
  iVar5 = _iswcntrl((wint_t)param_2);
  if (iVar5 != 0) {
    return 0;
  }
  uStack_10 = 0xffffffff;
  (**(code **)(*param_1 + 0x410))(&uStack_10,(int)register0x00000010 + -0x14);
  if ((unaff_retaddr < unaff_ESI) || (unaff_EDI <= unaff_retaddr)) goto LAB_10298d7b;
  iVar5 = (**(code **)(*DAT_105c5e38 + 0x10))();
  uVar3 = (**(code **)(*param_1 + 0xf4))();
  iStack_4 = CONCAT31(iStack_4._1_3_,uVar3);
  if (iVar5 == 0) {
LAB_10298d17:
    bVar2 = false;
  }
  else {
    iVar1 = *DAT_105c5e40;
    uVar6 = (**(code **)*param_1)();
    cVar4 = (**(code **)(iVar1 + 0x5c))(iVar5,uVar6);
    if (cVar4 == '\0') goto LAB_10298d17;
    bVar2 = true;
  }
  if (((char)iStack_4 != '\0') || (bVar2)) {
    iVar5 = param_1[0x76];
  }
  else {
    iVar5 = param_1[0x78];
  }
  (**(code **)(*DAT_105c5e3c + 0x28))(iVar5);
  (**(code **)(*DAT_105c5e3c + 0x30))(param_2,param_3,unaff_ESI + param_2,param_3);
  (**(code **)(*DAT_105c5e3c + 0x48))(param_1[0x77]);
LAB_10298d7b:
  if (unaff_retaddr == unaff_EDI) {
    puVar7 = (undefined4 *)(**(code **)(*param_1 + 0xe8))(&iStack_4);
    (**(code **)(iStack_4 + 0x48))(*puVar7);
  }
  (**(code **)(*DAT_105c5e3c + 0x50))(param_2,param_3);
  (**(code **)(*DAT_105c5e3c + 0x5c))(uStack_10,0);
  return unaff_EBP;
}



undefined4 __fastcall FUN_10298df0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if ((char)param_1[0x65] == '\0') {
    iVar2 = param_1[0x62];
    puVar3 = local_4;
    (**(code **)(*param_1 + 0x414))(iVar2,puVar3,local_8);
    (**(code **)(*DAT_105c5e3c + 0x28))(param_1[0x73]);
    iVar1 = (**(code **)(*DAT_105c5e3c + 0x10c))(param_1[0x6f]);
    (**(code **)(*DAT_105c5e3c + 0x30))(puVar3,iVar2,puVar3 + 1,iVar1 + iVar2);
    return 1;
  }
  return 0;
}



void __fastcall FUN_10298e80(int *param_1)

{
  FUN_10119b00();
  (**(code **)(*param_1 + 0x3f4))();
  if (*(char *)((int)param_1 + 0x1c6) != '\0') {
    (**(code **)(*param_1 + 0x3f8))();
  }
                    // WARNING: Could not recover jumptable at 0x10298eb1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_10298f40(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1f1) = param_2;
  return;
}



void __thiscall FUN_10298fe0(int *param_1,char param_2)

{
  if (param_2 == '\0') {
    (**(code **)(*param_1 + 0x248))(0,0);
    *(undefined1 *)((int)param_1 + 0x196) = 0;
    return;
  }
  (**(code **)(*param_1 + 0x248))(1,0x3f800000);
  *(char *)((int)param_1 + 0x196) = param_2;
  return;
}



short * FUN_10299020(short *param_1)

{
  undefined1 local_200 [512];
  
  if (param_1 == (short *)0x0) {
    return &DAT_103c6910;
  }
  if (*param_1 == 0x23) {
    (**(code **)(*DAT_105c5e48 + 0x14))(param_1 + 1,local_200,0x200);
    param_1 = (short *)(**(code **)(*DAT_105c5e48 + 8))(local_200);
  }
  return param_1;
}



void __fastcall FUN_10299080(int param_1)

{
  int iVar1;
  int *piVar2;
  short *psVar3;
  undefined4 uVar4;
  uint uVar5;
  short *psVar6;
  char *pcVar7;
  int unaff_EBP;
  short *unaff_EDI;
  short *psStack_22c;
  short *psStack_228;
  undefined4 uStack_224;
  undefined4 uStack_214;
  
  if (*(int **)(param_1 + 0x1f8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1f8) + 0x7c))();
  }
  iVar1 = FUN_10001090();
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_102b7290();
  }
  uStack_214 = *(short **)(param_1 + 0x1bc);
  *(int **)(param_1 + 0x1f8) = piVar2;
  (**(code **)(*piVar2 + 0x3dc))();
  if (*(char *)(param_1 + 0x196) != '\0') {
    if (*(char *)(param_1 + 0x195) != '\0') goto LAB_10299160;
    iVar1 = FUN_102de0e0();
    if (iVar1 != 0) {
      FUN_102de100();
    }
    uStack_224 = "#TextEntry_Cut";
    psStack_228 = (short *)0x10299120;
    (**(code **)(**(int **)(param_1 + 0x1f8) + 0x334))();
  }
  if (*(char *)(param_1 + 0x195) == '\0') {
    iVar1 = FUN_102de0e0();
    if (iVar1 != 0) {
      FUN_102de100();
    }
    uStack_224 = "#TextEntry_Copy";
    psStack_228 = (short *)0x10299160;
    (**(code **)(**(int **)(param_1 + 0x1f8) + 0x334))();
  }
LAB_10299160:
  if (*(char *)(param_1 + 0x196) != '\0') {
    iVar1 = FUN_102de0e0();
    if (iVar1 != 0) {
      FUN_102de100();
    }
    uStack_224 = "#TextEntry_Paste";
    psStack_228 = (short *)0x102991a0;
    (**(code **)(**(int **)(param_1 + 0x1f8) + 0x334))();
  }
  if (*(char *)(param_1 + 0x203) != '\0') {
    uStack_224 = (char *)0x0;
    psStack_228 = (short *)0x0;
    psStack_22c = (short *)0x102991c1;
    psVar3 = (short *)(**(code **)(*DAT_105c5e38 + 0x78))();
    if (0 < (int)psVar3) {
      psStack_22c = (short *)(-(uint)((int)(ZEXT48(psVar3) * 0x110 >> 0x20) != 0) |
                             (uint)(ZEXT48(psVar3) * 0x110));
      uStack_214 = (short *)FUN_10001090();
      psStack_22c = psVar3;
      (**(code **)(*DAT_105c5e38 + 0x78))(uStack_214);
      iVar1 = FUN_10001090(0x410);
      if (iVar1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_102b7290(param_1,"LanguageMenu");
      }
      (**(code **)(*piVar2 + 0x3dc))(*(undefined4 *)(param_1 + 0x1bc));
      psVar6 = uStack_214;
      if (0 < (int)psVar3) {
        psVar6 = uStack_214 + 4;
        uStack_224 = (char *)psVar3;
        do {
          iVar1 = FUN_102de0e0(0x24);
          if (iVar1 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = FUN_102df4a0("DoLanguageChanged","handle",*(undefined4 *)(psVar6 + 0x80));
          }
          iVar1 = *piVar2;
          uVar4 = FUN_10299020(psVar6,uVar4,param_1,0);
          uVar4 = (**(code **)(iVar1 + 0x358))("Language",uVar4);
          if ((char)psVar6[0x82] != '\0') {
            FUN_102b5200(uVar4,1);
          }
          psVar6 = psVar6 + 0x88;
          uStack_224 = (char *)((int)uStack_224 - 1);
        } while ((short *)uStack_224 != (short *)0x0);
        uStack_224 = (char *)0x0;
        psVar6 = unaff_EDI;
      }
      (**(code **)(**(int **)(param_1 + 0x1f8) + 0x380))
                ("Language","#TextEntry_Language",&DAT_103b65cf,param_1,piVar2,0);
      psStack_22c = psVar6;
      FUN_10046ec0();
    }
    psStack_22c = (short *)0x0;
    uVar5 = (**(code **)(*DAT_105c5e38 + 0x7c))(0);
    if (0 < (int)uVar5) {
      psVar3 = (short *)FUN_10001090(-(uint)((int)((ulonglong)uVar5 * 0x108 >> 0x20) != 0) |
                                     (uint)((ulonglong)uVar5 * 0x108));
      (**(code **)(*DAT_105c5e38 + 0x7c))(psVar3,uVar5);
      iVar1 = FUN_10001090(0x410);
      if (iVar1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_102b7290(param_1,"ConversionModeMenu");
      }
      (**(code **)(*piVar2 + 0x3dc))(*(undefined4 *)(param_1 + 0x1bc));
      if (0 < (int)uVar5) {
        psStack_228 = (short *)uVar5;
        do {
          iVar1 = FUN_102de0e0(0x24);
          if (iVar1 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = FUN_102df4a0("DoConversionModeChanged","handle",*(undefined4 *)(psVar3 + 0x80));
          }
          if (psVar3 == (short *)0x0) {
            psVar6 = &DAT_103c6910;
          }
          else if (*psVar3 == 0x23) {
            (**(code **)(*DAT_105c5e48 + 0x14))(psVar3 + 1,(int)register0x00000010 + -0x220,0x200);
            psVar6 = (short *)(**(code **)(*DAT_105c5e48 + 8))(&psStack_22c);
          }
          else {
            psVar6 = psVar3;
          }
          uVar4 = (**(code **)(*piVar2 + 0x358))("ConversionMode",psVar6,uVar4,param_1,0);
          if ((char)psVar3[0x82] != '\0') {
            FUN_102b5200(uVar4,1);
          }
          psVar3 = psVar3 + 0x84;
          psStack_228 = (short *)((int)psStack_228 - 1);
        } while (psStack_228 != (short *)0x0);
        psStack_228 = (short *)0x0;
        psVar3 = psStack_22c;
      }
      (**(code **)(**(int **)(param_1 + 0x1f8) + 0x380))
                ("ConversionMode","#TextEntry_ConversionMode",&DAT_103b65cf,param_1,piVar2,0);
      FUN_10046ec0(psVar3);
    }
    uVar5 = (**(code **)(*DAT_105c5e38 + 0x80))(0,0);
    if (0 < (int)uVar5) {
      uStack_224 = (char *)(-(uint)((int)((ulonglong)uVar5 * 0x108 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar5 * 0x108));
      psStack_228 = (short *)0x1029947c;
      psVar3 = (short *)FUN_10001090();
      psStack_22c = (short *)0x10299497;
      psStack_228 = psVar3;
      uStack_224 = (char *)uVar5;
      (**(code **)(*DAT_105c5e38 + 0x80))();
      psStack_22c = (short *)0x410;
      iVar1 = FUN_10001090();
      if (iVar1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        psStack_22c = (short *)0x1046f978;
        piVar2 = (int *)FUN_102b7290(param_1);
      }
      psStack_22c = *(short **)(param_1 + 0x1bc);
      (**(code **)(*piVar2 + 0x3dc))();
      if (0 < (int)uVar5) {
        pcVar7 = (char *)(unaff_EBP + 0x104);
        do {
          iVar1 = FUN_102de0e0(0x24);
          if (iVar1 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = FUN_102df4a0("DoConversionModeChanged","handle",*(undefined4 *)(pcVar7 + -4));
          }
          if (psVar3 == (short *)0x0) {
            psVar6 = &DAT_103c6910;
          }
          else {
            psVar6 = psVar3;
            if (*psVar3 == 0x23) {
              (**(code **)(*DAT_105c5e48 + 0x14))(psVar3 + 1,(int)register0x00000010 + -0x210,0x200)
              ;
              psVar6 = (short *)(**(code **)(*DAT_105c5e48 + 8))((int)register0x00000010 + -0x21c);
            }
          }
          uVar4 = (**(code **)(*piVar2 + 0x358))("SentenceMode",psVar6,uVar4,param_1,0);
          if (*pcVar7 != '\0') {
            FUN_102b5200(uVar4,1);
          }
          psVar3 = psVar3 + 0x84;
          pcVar7 = pcVar7 + 0x108;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
        psVar3 = uStack_214;
      }
      (**(code **)(**(int **)(param_1 + 0x1f8) + 0x380))
                ("SentenceMode","#TextEntry_SentenceMode",&DAT_103b65cf,param_1,piVar2,0);
      psStack_228 = (short *)0x102995c2;
      uStack_224 = (char *)psVar3;
      FUN_10046ec0();
    }
  }
  (**(code **)(**(int **)(param_1 + 0x1f8) + 0x80))();
  (**(code **)(**(int **)(param_1 + 0x1f8) + 0xa0))();
  uStack_224 = (char *)0x102995fc;
  (**(code **)(**(int **)(param_1 + 0x1f8) + 0xb0))();
  return;
}



void __fastcall FUN_10299650(int param_1)

{
  *(undefined1 *)(param_1 + 0x198) = 0;
  return;
}



void __fastcall FUN_10299660(int param_1)

{
  if (*(char *)(param_1 + 0x197) != '\0') {
    *(undefined1 *)(param_1 + 0x198) = 1;
  }
  return;
}



void __thiscall FUN_10299680(int *param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_ESI;
  undefined1 uStack00000000;
  undefined1 auStack_a [2];
  
  if (param_2 != 0x6b) {
    if (param_2 == 0x6c) {
      FUN_10299080();
      (**(code **)(*param_1 + 0x380))();
    }
    return;
  }
  cVar2 = (**(code **)(*param_1 + 0x424))();
  if (cVar2 == '\0') {
    FUN_10018ee0();
    return;
  }
  (**(code **)(*DAT_105c5e38 + 0x20))(auStack_a + 2);
  FUN_1027ba90(auStack_a + -6,auStack_a + 2);
  pcVar1 = *(code **)(*param_1 + 0x418);
  *(undefined1 *)(param_1 + 99) = *(undefined1 *)((int)param_1 + 0x18d);
  iVar3 = (*pcVar1)(&uStack00000000,unaff_ESI);
  param_1[0x62] = iVar3;
  if (iVar3 == 0) {
    *(undefined1 *)((int)param_1 + 0x18d) = 0;
  }
  iVar3 = *DAT_105c5e38;
  uVar4 = (**(code **)*param_1)();
  (**(code **)(iVar3 + 8))(uVar4);
  *(undefined1 *)((int)param_1 + 0x197) = 1;
  if (param_1[0x6a] < 0) {
    param_1[0x6a] = param_1[0x62];
  }
  param_1[0x6b] = param_1[0x62];
  (**(code **)(*param_1 + 0x3fc))();
  (**(code **)(*param_1 + 0x30))(0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_10299790(int *param_1)

{
  char cVar1;
  undefined1 uStack00000000;
  undefined1 auStack_8 [8];
  
  *(undefined1 *)((int)param_1 + 0x197) = 0;
  (**(code **)(*DAT_105c5e38 + 8))();
  cVar1 = (**(code **)(*param_1 + 0x410))(auStack_8);
  if ((cVar1 != '\0') && (&uStack00000000 == (undefined1 *)0xc)) {
    param_1[0x6a] = -1;
  }
  return;
}



void __thiscall FUN_10299800(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  wint_t _C;
  
  *(undefined1 *)(param_1 + 99) = *(undefined1 *)((int)param_1 + 0x18d);
  *(undefined1 *)((int)param_1 + 0x18d) = 0;
  _C = (wint_t)param_2;
  iVar2 = _iswcntrl(_C);
  if ((iVar2 == 0) && (_C != 9)) {
    cVar1 = (**(code **)(*param_1 + 0x3c4))();
    if (cVar1 == '\0') {
      FUN_1027b8c0(param_2);
      return;
    }
    if (_C != 0) {
      (**(code **)(*param_1 + 0x3ac))();
      (**(code **)(*param_1 + 0x3b4))();
      (**(code **)(*param_1 + 0x368))(param_2);
    }
    param_1[0x6b] = param_1[0x62];
    if ((char)param_1[0x71] != '\0') {
      (**(code **)(*param_1 + 0x40c))();
    }
  }
  return;
}



void __fastcall FUN_102998a0(int param_1)

{
  if (*(int *)(param_1 + 0x1c8) == 0) {
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x1c8) + 0x32c))();
                    // WARNING: Could not recover jumptable at 0x102998d8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x1c8) + 0x328))();
  return;
}



void __fastcall FUN_102998e0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_105c5e50 + 0x18))();
  if (param_1[0x68] < iVar1) {
    *(bool *)(param_1 + 0x65) = (char)param_1[0x65] == '\0';
    param_1[0x68] = param_1[0x69] + iVar1;
                    // WARNING: Could not recover jumptable at 0x1029991e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x10))();
    return;
  }
  return;
}



undefined4 __fastcall FUN_10299930(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EDI;
  undefined1 auStack_24 [8];
  undefined4 uStack_18;
  undefined1 auStack_10 [16];
  
  uStack_18 = 0x6b;
  cVar1 = (**(code **)(*DAT_105c5e38 + 0x2c))();
  if (cVar1 == '\0') {
    uVar3 = FUN_1027de00();
    return uVar3;
  }
  (**(code **)(*DAT_105c5e38 + 0x20))();
  FUN_1027ba90(&uStack_18,auStack_24 + 8);
  iVar2 = (**(code **)(*param_1 + 0x418))(uStack_18,unaff_EDI);
  cVar1 = (**(code **)(*param_1 + 0x410))(auStack_24 + 8,&uStack_18);
  if (((cVar1 == '\0') || (iVar2 < (int)auStack_10)) || ((int)(auStack_10 + -4) <= iVar2)) {
    return 0;
  }
  uVar3 = FUN_1027de00();
  return uVar3;
}



undefined4 __thiscall FUN_10299a70(int *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined4 unaff_ESI;
  undefined1 auStack_20 [4];
  undefined1 *puVar3;
  undefined1 auStack_c [2];
  undefined1 auStack_a [6];
  undefined4 uStack_4;
  
  cVar1 = (**(code **)(*param_1 + 0xf4))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*DAT_105c5e38 + 0x40))();
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*DAT_105c5e38 + 0x40))(0x50);
      if (cVar1 == '\0') goto LAB_10299acc;
    }
    if (param_1[0x6a] == -1) {
      param_1[0x6a] = param_1[0x62];
    }
    return 1;
  }
LAB_10299acc:
  if (param_2 != '\0') {
    iVar2 = (**(code **)(*param_1 + 0x284))();
    if (iVar2 != 0) {
      puVar3 = &param_2;
      (**(code **)(*DAT_105c5e38 + 0x20))();
      FUN_1027ba90(auStack_c + -8,&uStack_4);
      iVar2 = (**(code **)(*param_1 + 0x418))(unaff_ESI,uStack_4);
      cVar1 = (**(code **)(*param_1 + 0x410))(auStack_20 + 8,auStack_c + -8);
      if (((cVar1 != '\0') && ((int)auStack_c <= iVar2)) && (iVar2 < (int)puVar3)) {
        return 0;
      }
    }
  }
  param_1[0x6a] = -1;
  return 1;
}



void __thiscall FUN_10299b70(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1b8) = param_2;
  return;
}



int __fastcall FUN_10299bc0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x1c5) == '\0') {
    iVar1 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x1bc));
    iVar2 = FUN_1027c020();
    return iVar2 / 2 - iVar1 / 2;
  }
  return 1;
}



void __thiscall FUN_10299c10(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x1ec) = param_2;
  return;
}



void __fastcall FUN_10299c20(int *param_1)

{
  if ((*(char *)((int)param_1 + 0x1c5) != '\0') || ((char)param_1[0x7b] == '\0')) {
    return;
  }
  if (param_1[0x62] < param_1[0x7a]) {
    if (param_1[0x62] < 0) {
      param_1[0x62] = 0;
    }
    param_1[0x7a] = param_1[0x62];
  }
                    // WARNING: Could not recover jumptable at 0x10299c62. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x3f8))();
  return;
}



int __thiscall FUN_10299c70(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint3 uVar2;
  int unaff_ESI;
  int *local_4;
  
  local_4 = param_1;
  (**(code **)(*param_1 + 0x414))(param_2,&param_2,&local_4);
  iVar1 = FUN_1027bff0();
  iVar1 = iVar1 + -1;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 < 1) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,iVar1 <= unaff_ESI);
}



void __fastcall FUN_10299cc0(int *param_1)

{
  code *pcVar1;
  
  (**(code **)(*param_1 + 0x424))(0);
  pcVar1 = *(code **)(*param_1 + 0x3f8);
  param_1[0x62] = 0;
  *(undefined1 *)((int)param_1 + 0x18d) = 0;
  param_1[0x7a] = 0;
  (*pcVar1)();
  (**(code **)(*param_1 + 0x3fc))();
                    // WARNING: Could not recover jumptable at 0x10299d0a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_10299d10(int *param_1,short *param_2)

{
  short *psVar1;
  short sVar2;
  
  (**(code **)(*param_1 + 0x3b4))();
  sVar2 = *param_2;
  while (sVar2 != 0) {
    (**(code **)(*param_1 + 0x368))(sVar2);
    psVar1 = param_2 + 1;
    param_2 = param_2 + 1;
    sVar2 = *psVar1;
  }
  if ((char)param_1[0x71] != '\0') {
    (**(code **)(*param_1 + 0x40c))();
  }
  return;
}



void __fastcall FUN_10299e50(int *param_1)

{
  char cVar1;
  uint uVar2;
  int iStack_50;
  int iStack_4c;
  char *pcStack_48;
  uint uStack_44;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined1 local_18 [8];
  undefined1 auStack_10 [4];
  undefined1 local_c [12];
  
  puStack_2c = local_18;
  puStack_30 = local_c;
  puStack_34 = (undefined1 *)0x10299e6e;
  (**(code **)(*DAT_105c5e38 + 0x20))();
  puStack_34 = auStack_10;
  puStack_38 = local_c;
  uStack_3c = 0x10299e84;
  cVar1 = (**(code **)(*param_1 + 0x410))();
  if (cVar1 == '\0') {
    uStack_3c = 0;
    puStack_40 = &DAT_1046fa94;
    uStack_44 = 0x10299eac;
    (**(code **)(*(int *)param_1[0x7e] + 0x3a4))();
  }
  else {
    uStack_3c = 1;
    puStack_40 = &DAT_1046fa94;
    uStack_44 = 0x10299e9f;
    (**(code **)(*(int *)param_1[0x7e] + 0x3a4))();
  }
  uStack_44 = (uint)(cVar1 != '\0');
  pcStack_48 = "C&opy";
  iStack_4c = 0x10299ec3;
  (**(code **)(*(int *)param_1[0x7e] + 0x3a4))();
  iStack_4c = 1;
  iStack_50 = 0x10299ed5;
  (**(code **)(*(int *)param_1[0x7e] + 0x80))();
  iStack_50 = 0;
  (**(code **)(*(int *)param_1[0x7e] + 0x30))();
  (**(code **)(*(int *)param_1[0x7e] + 0xf8))();
  FUN_1027af50(&puStack_40,&iStack_4c);
  (**(code **)(*DAT_105c5e3c + 0x94))(&uStack_44,&iStack_50);
  uVar2 = uStack_44;
  if (iStack_4c - (int)pcStack_48 <= (int)uStack_44) {
    uVar2 = uStack_44 - (int)pcStack_48;
  }
  FUN_1027aec0(uVar2,iStack_50);
  (**(code **)(*(int *)param_1[0x7e] + 0x30))(0);
  return;
}



void __fastcall FUN_10299f90(int *param_1)

{
  (**(code **)(*param_1 + 0x388))();
  (**(code **)(*param_1 + 0x3ac))();
  (**(code **)(*param_1 + 0x30))(0);
  if ((char)param_1[0x71] == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x10299fc8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x40c))();
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __fastcall FUN_10299fd0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  uStack_14 = 0x10299fe2;
  iVar3 = (**(code **)(*param_1 + 0x338))();
  uStack_14 = 0x10299ff2;
  iVar2 = -(iVar3 + 0x10U & 0xfffffff0);
  pcVar1 = *(code **)(*param_1 + 0x334);
  *(int *)(auStack_18 + iVar2 + 4) = iVar3 + 1;
  *(undefined1 **)(auStack_18 + iVar2) = auStack_18 + iVar2 + 8;
  puVar4 = auStack_18 + iVar2 + -4;
  *(undefined4 *)(auStack_18 + iVar2 + -4) = 0x1029a002;
  (*pcVar1)();
  *(undefined1 **)(puVar4 + -4) = auStack_18 + iVar2 + 8;
  *(undefined4 *)(puVar4 + -8) = 0x1029a008;
  FUN_102da520();
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __fastcall FUN_1029a020(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  uStack_14 = 0x1029a032;
  iVar3 = (**(code **)(*param_1 + 0x338))();
  uStack_14 = 0x1029a042;
  iVar2 = -(iVar3 + 0x10U & 0xfffffff0);
  pcVar1 = *(code **)(*param_1 + 0x334);
  *(int *)(auStack_18 + iVar2 + 4) = iVar3 + 1;
  *(undefined1 **)(auStack_18 + iVar2) = auStack_18 + iVar2 + 8;
  puVar4 = auStack_18 + iVar2 + -4;
  *(undefined4 *)(auStack_18 + iVar2 + -4) = 0x1029a052;
  (*pcVar1)();
  *(undefined1 **)(puVar4 + -4) = auStack_18 + iVar2 + 8;
  *(undefined4 *)(puVar4 + -8) = 0x1029a058;
  FUN_102da460();
  return;
}



void __thiscall FUN_1029a0c0(int *param_1,int param_2)

{
  param_1[0x6f] = param_2;
  (**(code **)(*param_1 + 0xf8))(0,0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_1029a0f0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x1029a0f5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_1029a2e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x1a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  return;
}



void __thiscall FUN_1029a300(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 500) = param_2;
  return;
}



void __thiscall FUN_1029a310(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x203) = param_2;
  return;
}



void __thiscall FUN_1029a320(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x202) = param_2;
  return;
}



void __fastcall FUN_1029a330(int param_1)

{
  if (*(char *)(param_1 + 0x203) == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1029a344. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105c5e38 + 100))();
  return;
}



void __fastcall FUN_1029a670(int param_1)

{
  if (*(int **)(param_1 + 0x408) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x408) + 0x80))(0);
  }
  if (*(int **)(param_1 + 0x408) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x408) + 0x7c))(1);
  }
  *(undefined4 *)(param_1 + 0x408) = 0;
  return;
}



void __fastcall FUN_1029a8a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_105c5e38 + 0x68))();
  iVar2 = (**(code **)(*DAT_105c5e38 + 0x6c))();
  if (iVar1 == iVar2) {
    (**(code **)(*DAT_105c5e38 + 0x84))(*(undefined4 *)(param_1 + 0x40c));
    return;
  }
  *(int *)(param_1 + 0x40c) = iVar1;
  (**(code **)(*DAT_105c5e38 + 0x84))(iVar2);
  return;
}



void __thiscall FUN_1029a900(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x410) = param_2;
  return;
}



undefined4 __thiscall FUN_1029a910(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x348))("replace","#TextEntry_ReplaceText","replace",param_1,0);
  (**(code **)(*param_2 + 0x348))("append","#TextEntry_AppendText","append",param_1,0);
  (**(code **)(*param_2 + 0x348))("prepend","#TextEntry_PrependText","prepend",param_1,0);
  return 1;
}



bool __fastcall FUN_1029a980(int *param_1)

{
  int iVar1;
  
  if (param_1[0x6a] == 0) {
    iVar1 = (**(code **)(*param_1 + 0x338))();
    return param_1[0x6b] == iVar1;
  }
  return false;
}



void __thiscall FUN_1029a9b0(int param_1,byte param_2,undefined4 param_3)

{
  *(byte *)(param_1 + 0x418) =
       *(byte *)(param_1 + 0x418) ^ (*(byte *)(param_1 + 0x418) ^ param_2) & 1;
  *(undefined4 *)(param_1 + 0x41c) = param_3;
  return;
}



void __thiscall FUN_1029aa30(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int ***pppiStack_6c;
  char *pcStack_68;
  undefined4 uStack_64;
  int *piStack_60;
  char ***pppcStack_5c;
  undefined4 *puStack_58;
  char *pcStack_54;
  int *piStack_50;
  int **ppiStack_4c;
  char *pcStack_48;
  int *piStack_44;
  char **ppcStack_40;
  char *pcStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  char *pcStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  char *pcStack_1c;
  int *piStack_18;
  undefined1 auStack_2 [2];
  
  piVar1 = param_2;
  piStack_18 = param_2;
  pcStack_1c = (char *)0x1029aa41;
  FUN_10287510();
  iVar5 = *param_1;
  piStack_18 = piVar1;
  pcStack_1c = "TextEntry.TextColor";
  puStack_20 = &param_2;
  uStack_24 = 0x1029aa58;
  puVar2 = (undefined4 *)(**(code **)(iVar5 + 0x14c))();
  uStack_24 = *puVar2;
  piStack_28 = (int *)0x1029aa65;
  (**(code **)(iVar5 + 0xe0))();
  iVar5 = *param_1;
  piStack_28 = piVar1;
  pcStack_2c = "TextEntry.BgColor";
  puStack_30 = auStack_2 + -10;
  uStack_34 = 0x1029aa7c;
  puVar2 = (undefined4 *)(**(code **)(iVar5 + 0x14c))();
  uStack_34 = *puVar2;
  piStack_38 = (int *)0x1029aa89;
  (**(code **)(iVar5 + 0xdc))();
  piStack_38 = piVar1;
  pcStack_3c = "TextEntry.CursorColor";
  ppcStack_40 = &pcStack_1c;
  piStack_44 = (int *)0x1029aaa0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x14c))();
  piStack_44 = piVar1;
  param_1[0x73] = *piVar3;
  pcStack_48 = "TextEntry.DisabledTextColor";
  ppiStack_4c = &piStack_28;
  piStack_50 = (int *)0x1029aabf;
  piVar3 = (int *)(**(code **)(*param_1 + 0x14c))();
  piStack_50 = piVar1;
  param_1[0x74] = *piVar3;
  pcStack_54 = "TextEntry.DisabledBgColor";
  puStack_58 = &uStack_34;
  pppcStack_5c = (char ***)0x1029aade;
  piVar3 = (int *)(**(code **)(*param_1 + 0x14c))();
  param_1[0x75] = *piVar3;
  iVar5 = *param_1;
  pppcStack_5c = &ppcStack_40;
  piStack_60 = (int *)0x1029aaf7;
  puVar2 = (undefined4 *)(**(code **)(iVar5 + 0xe8))();
  uStack_64 = *puVar2;
  piStack_60 = piVar1;
  pcStack_68 = "TextEntry.SelectedTextColor";
  pppiStack_6c = &ppiStack_4c;
  piVar3 = (int *)(**(code **)(iVar5 + 0x148))();
  param_1[0x77] = *piVar3;
  piVar3 = (int *)(**(code **)(*param_1 + 0x14c))(&pcStack_54,"TextEntry.SelectedBgColor",piVar1);
  param_1[0x76] = *piVar3;
  piVar3 = (int *)(**(code **)(*param_1 + 0x14c))
                            (&piStack_60,"TextEntry.OutOfFocusSelectedBgColor",piVar1);
  param_1[0x78] = *piVar3;
  pppiStack_6c = (int ***)0x0;
  puVar2 = (undefined4 *)
           (**(code **)(*param_1 + 0x148))(&pppiStack_6c,"TextEntry.FocusEdgeColor",0,piVar1);
  *(undefined4 *)((int)param_1 + 0x1ed) = *puVar2;
  iVar5 = *param_1;
  uVar4 = (**(code **)(*piVar1 + 8))("ButtonDepressedBorder");
  (**(code **)(iVar5 + 0x100))(uVar4);
  if (param_1[0x6f] == 0) {
    iVar5 = *piVar1;
    uVar4 = (**(code **)(*param_1 + 0x54))();
    iVar5 = (**(code **)(iVar5 + 0xc))("Default",uVar4);
    param_1[0x6f] = iVar5;
  }
  if (param_1[0x70] == 0) {
    iVar5 = *piVar1;
    uVar4 = (**(code **)(*param_1 + 0x54))();
    iVar5 = (**(code **)(iVar5 + 0xc))("DefaultVerySmall",uVar4);
    param_1[0x70] = iVar5;
  }
  (**(code **)(*param_1 + 0x3b8))(param_1[0x6f]);
  return;
}



void __fastcall FUN_1029ac10(int *param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 uStack_10;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  uStack_10 = local_8;
  if (*(char *)((int)param_1 + 0x197) != '\0') {
    (**(code **)(*DAT_105c5e38 + 0x20))(local_4);
    FUN_1027ba90(local_8 + -4,&uStack_10);
    iVar1 = (**(code **)(*param_1 + 0x418))(unaff_ESI,uStack_10);
    param_1[0x62] = iVar1;
    if (iVar1 == 0) {
      *(undefined1 *)((int)param_1 + 0x18d) = 0;
    }
    if (iVar1 == param_1[0x7a]) {
      if (0 < iVar1) {
        param_1[0x62] = iVar1 + -1;
      }
      FUN_10299c20();
      param_1[0x62] = param_1[0x7a];
    }
    if (param_1[0x62] != param_1[0x6b]) {
      param_1[0x6b] = param_1[0x62];
      (**(code **)(*param_1 + 0x10))();
    }
  }
  return;
}



void __thiscall FUN_1029acc0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x1c8) == 0) {
    FUN_102bdfb0(param_2);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x1c8) + 0x32c))();
                    // WARNING: Could not recover jumptable at 0x1029acf8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x1c8) + 0x328))();
  return;
}



void __fastcall FUN_1029ad10(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int local_8;
  undefined1 local_4 [4];
  
  if ((*(char *)((int)param_1 + 0x1c5) != '\0') || ((char)param_1[0x7b] == '\0')) {
    return;
  }
  iVar3 = param_1[0x7a];
  if (0 < iVar3) {
    while( true ) {
      iVar1 = iVar3 + -1;
      pcVar2 = *(code **)(*param_1 + 0x414);
      param_1[0x7a] = iVar1;
      (*pcVar2)(param_1[0x62],&local_8,local_4);
      iVar3 = FUN_1027bff0();
      if ((0 < iVar3 + -1) && (iVar3 + -1 <= local_8)) break;
      iVar3 = param_1[0x7a];
      if ((iVar1 != iVar3) || (iVar3 < 1)) goto LAB_1029ad8a;
    }
    param_1[0x7a] = param_1[0x7a] + 1;
  }
LAB_1029ad8a:
                    // WARNING: Could not recover jumptable at 0x1029ad98. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x3f8))();
  return;
}



void __fastcall FUN_1029ada0(int *param_1)

{
  char cVar1;
  
  if ((char)param_1[0x7b] == '\0') {
    return;
  }
  if (*(char *)((int)param_1 + 0x1c5) == '\0') {
    cVar1 = FUN_10299c70(param_1[0x62]);
    if (cVar1 != '\0') {
      param_1[0x7a] = param_1[0x7a] + 1;
      FUN_1029ada0();
    }
  }
                    // WARNING: Could not recover jumptable at 0x1029adde. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x3f8))();
  return;
}



void __fastcall FUN_1029adf0(int *param_1)

{
  char cVar1;
  
  (**(code **)(*param_1 + 0x424))(0);
  param_1[0x62] = param_1[0x56];
  *(undefined1 *)((int)param_1 + 0x18d) = 1;
  if ((char)param_1[0x7b] != '\0') {
    if (*(char *)((int)param_1 + 0x1c5) == '\0') {
      cVar1 = FUN_10299c70(param_1[0x56]);
      if (cVar1 != '\0') {
        param_1[0x7a] = param_1[0x7a] + 1;
        FUN_1029ada0();
      }
    }
    (**(code **)(*param_1 + 0x3f8))();
  }
  (**(code **)(*param_1 + 0x3f8))();
  (**(code **)(*param_1 + 0x3fc))();
                    // WARNING: Could not recover jumptable at 0x1029ae6a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_1029ae70(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_10287ba0(param_2);
  iVar3 = *param_1;
  iVar1 = FUN_102dea20("textHidden",0);
  (**(code **)(iVar3 + 0x3bc))(iVar1 != 0);
  iVar3 = *param_1;
  iVar1 = FUN_102dea20("editable",1);
  (**(code **)(iVar3 + 0x3c0))(iVar1 != 0);
  iVar3 = *param_1;
  uVar2 = FUN_102dea20("maxchars",0xffffffff);
  (**(code **)(iVar3 + 0x3e4))(uVar2);
  iVar3 = FUN_102dea20("NumericInputOnly",0);
  *(bool *)((int)param_1 + 0x202) = iVar3 != 0;
  iVar3 = FUN_102dea20("unicode",0);
  *(bool *)((int)param_1 + 0x203) = iVar3 != 0;
  return;
}



undefined4 __fastcall FUN_1029af20(int param_1)

{
  return *(undefined4 *)(param_1 + 0x180);
}



void __fastcall FUN_1029af30(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined1 auStack_4 [4];
  
  (**(code **)(*param_1 + 0x1fc))();
  FUN_1027af50(auStack_4,&uStack_8);
  iVar1 = param_1[0x60];
  iVar2 = (**(code **)(*DAT_105c5e3c + 0x10c))(param_1[0x6f]);
  FUN_1027af20(uStack_8,(iVar2 + 1) * iVar1 + 3);
  (**(code **)(*param_1 + 0x1fc))();
  return;
}



void __thiscall FUN_1029afa0(int param_1,char param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x158);
  *(uint *)(param_1 + 0x1a8) = (iVar1 != 0) - 1;
  *(int *)(param_1 + 0x1ac) = iVar1;
  if (param_2 != '\0') {
    *(int *)(param_1 + 0x188) = iVar1;
  }
  return;
}



void __fastcall FUN_1029afd0(int *param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  
  bVar1 = *(byte *)(param_1 + 0x80);
  if ((bVar1 & 1) == 0) {
    cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x43);
    if (cVar3 == '\0') {
      cVar3 = (**(code **)(*DAT_105c5e38 + 0x48))(0x43);
      if (cVar3 == '\0') goto LAB_1029b051;
    }
    (**(code **)(*param_1 + 0x364))();
    (**(code **)(*param_1 + 0x37c))();
  }
  else {
    iVar2 = param_1[0x56];
    param_1[0x6b] = iVar2;
    param_1[0x62] = iVar2;
    param_1[0x6a] = (0 < iVar2) - 1;
    if ((bVar1 & 2) == 0) {
      *(byte *)(param_1 + 0x80) = bVar1 & 0xfe;
      FUN_1029a0f0();
      return;
    }
  }
LAB_1029b051:
  FUN_1029a0f0();
  return;
}



void __thiscall FUN_1029b060(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_1[3] - param_2) - param_3;
  if ((0 < iVar1) && (0 < param_3)) {
    FUN_102dafa0(*param_1 + param_2 * 2,*param_1 + (param_2 + param_3) * 2,iVar1 * 2);
  }
  param_1[3] = param_1[3] - param_3;
  return;
}



void __thiscall FUN_1029b0a0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  wint_t _C;
  int unaff_ESI;
  int unaff_retaddr;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int aiStack_8 [2];
  
  iStack_10 = (**(code **)(*param_1 + 0x420))();
  param_1[0x6c] = 0;
  iStack_14 = 0;
  iStack_18 = 3;
  iVar1 = (**(code **)(*param_1 + 0x430))(&iStack_14);
  if (iVar1 < param_1[0x56]) {
    do {
      _C = *(wint_t *)(param_1[0x53] + iVar1 * 2);
      if (*(char *)((int)param_1 + 0x195) != '\0') {
        _C = 0x2a;
      }
      if (unaff_retaddr == iVar1) break;
      if (((param_1[0x60] != 0) && (iStack_18 < param_1[0x60])) &&
         (*(int *)(param_1[0x5d] + iStack_18 * 4) == iVar1)) {
        (**(code **)(*param_1 + 0x41c))(aiStack_8 + -5,&iStack_14);
        iStack_18 = iStack_18 + 1;
      }
      iVar3 = param_1[0x6f];
      iVar2 = _iswcntrl(_C);
      if (iVar2 == 0) {
        (**(code **)(*DAT_105c5e3c + 0x118))(iVar3,_C,&iStack_c,aiStack_8,&iStack_10);
        iVar3 = iStack_10 + iStack_c + aiStack_8[0];
      }
      else {
        iVar3 = 0;
      }
      unaff_ESI = unaff_ESI + iVar3;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[0x56]);
  }
  if ((char)param_1[0x104] == '\0') {
    *param_2 = unaff_ESI;
    *param_3 = iStack_14;
    return;
  }
  *param_2 = unaff_ESI + param_1[0x105];
  *param_3 = iStack_14;
  return;
}



int __fastcall FUN_1029b1f0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint3 unaff_EBX;
  wint_t _C;
  undefined4 unaff_EBP;
  int unaff_retaddr;
  uint uVar4;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int local_18;
  int local_14;
  int iStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  FUN_1027af50(&local_18,&local_14);
  *(undefined1 *)((int)param_1 + 0x18d) = 0;
  local_14 = (**(code **)(*DAT_105c5e3c + 0x10c))(param_1[0x6f]);
  iVar1 = (**(code **)(*param_1 + 0x420))();
  param_1[0x6c] = 0;
  iStack_2c = 0;
  uVar4 = (uint)unaff_EBX;
  iStack_30 = 3;
  iStack_28 = iVar1;
  iStack_24 = iVar1;
  iVar2 = (**(code **)(*param_1 + 0x430))(&iStack_2c);
  if (param_1[0x56] <= iVar2) {
    return iVar2;
  }
  do {
    _C = *(wint_t *)(param_1[0x53] + iVar2 * 2);
    if (*(char *)((int)param_1 + 0x195) != '\0') {
      _C = 0x2a;
    }
    if (*(int *)(param_1[0x5d] + iStack_30 * 4) == iVar2) {
      (**(code **)(*param_1 + 0x41c))(aiStack_c + -10,&iStack_2c);
      iStack_30 = iStack_30 + 1;
      if ((char)((uint)unaff_EBP >> 0x18) != '\0') {
        *(undefined1 *)((int)param_1 + 0x18d) = 1;
        return iVar2;
      }
    }
    if (unaff_retaddr < iVar1) {
      *(undefined1 *)((int)param_1 + 0x18d) = 1;
LAB_1029b336:
      unaff_EBP = 0x1000000;
    }
    else if ((iStack_2c <= unaff_retaddr) && (unaff_retaddr < iStack_2c + 1 + local_18))
    goto LAB_1029b336;
    iVar1 = param_1[0x6f];
    iVar3 = _iswcntrl(_C);
    if (iVar3 == 0) {
      (**(code **)(*DAT_105c5e3c + 0x118))(iVar1,_C,&iStack_10,&local_14,aiStack_c);
      iVar1 = iStack_10 + local_14 + aiStack_c[0];
    }
    else {
      iVar1 = 0;
    }
    iStack_24 = iVar1;
    if ((char)((uint)unaff_EBP >> 0x18) != '\0') {
      iVar3 = FUN_1027bff0();
      if (iStack_4 <= iVar3) {
        if (iStack_4 < param_1[0x6c] + 3) {
          return iVar2;
        }
        if (unaff_retaddr < iStack_28) {
          return iVar2;
        }
      }
      if (((int)uVar4 <= iStack_4) && (iStack_4 < (int)(iVar1 + uVar4))) {
        if ((double)iStack_4 < (double)iStack_24 * 0.5 + (double)(int)uVar4) {
          return iVar2;
        }
        return iVar2 + 1;
      }
    }
    uVar4 = uVar4 + iVar1;
    iVar2 = iVar2 + 1;
    if (param_1[0x56] <= iVar2) {
      return iVar2;
    }
    iVar1 = iStack_28;
  } while( true );
}



uint __thiscall FUN_1029b430(int param_1,undefined4 param_2,int *param_3)

{
  wint_t _C;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_c;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  *param_3 = -1;
  iVar4 = 3;
  piVar2 = param_3;
  if (0 < *(int *)(param_1 + 0x158)) {
    do {
      _C = *(wint_t *)(*(int *)(param_1 + 0x14c) + iVar3 * 2);
      iVar1 = _iswcntrl(_C);
      if (iVar1 == 0) {
        (**(code **)(*DAT_105c5e3c + 0x118))(param_2,_C,&local_8,&local_c,&local_4);
        piVar2 = (int *)(local_c + local_8 + local_4);
      }
      else {
        piVar2 = (int *)0x0;
      }
      iVar4 = iVar4 + (int)piVar2;
      if (*(int *)(param_1 + 500) < iVar4) {
        *param_3 = iVar3;
        return CONCAT31((int3)((uint)piVar2 >> 8),1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x158));
  }
  return (uint)piVar2 & 0xffffff00;
}



void __thiscall FUN_1029b530(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0x6b) {
    (**(code **)(*param_1 + 400))(0x6b);
    (**(code **)(*param_1 + 0x354))();
    iVar1 = param_1[0x62];
    (**(code **)(*param_1 + 0x350))();
    iVar3 = param_1[0x62];
    if (0 < iVar3) {
      iVar2 = _iswspace(*(wint_t *)(param_1[0x53] + -2 + iVar3 * 2));
      if (iVar2 != 0) {
        iVar3 = iVar3 + -1;
        param_1[0x62] = param_1[0x62] + -1;
      }
      param_1[0x6a] = iVar1;
      param_1[0x6b] = iVar3;
      *(undefined1 *)((int)param_1 + 0x197) = 1;
    }
  }
  return;
}



void __fastcall FUN_1029b5b0(int *param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_EBX;
  undefined4 unaff_EDI;
  undefined1 auStack_6 [6];
  
  *(undefined1 *)(param_1 + 99) = *(undefined1 *)((int)param_1 + 0x18d);
  *(undefined1 *)((int)param_1 + 0x18d) = 0;
  cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x4f);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x50);
    unaff_EBX = CONCAT13((char)((uint)unaff_EBX >> 0x18),(uint3)(ushort)unaff_EBX);
    if (cVar3 != '\0') goto LAB_1029b5f7;
  }
  else {
LAB_1029b5f7:
    unaff_EBX = CONCAT13((char)((uint)unaff_EBX >> 0x18),CONCAT12(1,(short)unaff_EBX));
  }
  cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x53);
  if (cVar3 == '\0') {
    (**(code **)(*DAT_105c5e38 + 0x40))(0x54);
  }
  cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x51);
  if ((cVar3 == '\0') && (cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x52), cVar3 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x55);
  if (cVar3 == '\0') {
    (**(code **)(*DAT_105c5e38 + 0x40))(0x56);
  }
  bVar2 = false;
  if ((char)((uint)unaff_EDI >> 0x18) == '\0') {
    if (bVar1) goto LAB_1029b807;
    cVar3 = (char)((uint)unaff_EDI >> 0x10);
    switch(unaff_EBX) {
    case 0x40:
      if ((*(char *)((int)param_1 + 0x1c5) == '\0') || (*(char *)((int)param_1 + 0x1f1) == '\0')) {
        bVar2 = true;
      }
      else {
        (**(code **)(*param_1 + 0x3ac))();
        (**(code **)(*param_1 + 0x3b4))();
        (**(code **)(*param_1 + 0x368))(10);
      }
      if (*(char *)((int)param_1 + 499) != '\0') {
        iVar4 = FUN_102de0e0(0x24);
        if (iVar4 == 0) goto LAB_1029ba10;
        uVar5 = FUN_102de100("TextNewLine");
        (**(code **)(*param_1 + 0xb8))(uVar5);
      }
      break;
    default:
      goto switchD_1029b877_caseD_41;
    case 0x42:
      cVar3 = (**(code **)(*param_1 + 0x410))(auStack_6 + -0xe,auStack_6 + -6);
      if (cVar3 == '\0') {
        (**(code **)(*param_1 + 0x374))();
      }
      else {
        (**(code **)(*param_1 + 0x3ac))();
      }
      break;
    case 0x43:
    case 0x46:
    case 0x4f:
    case 0x50:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x5f:
    case 0x60:
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x65:
    case 0x66:
    case 0x67:
      goto switchD_1029b6a9_caseD_c;
    case 0x48:
      if (cVar3 == '\0') goto switchD_1029b6a9_caseD_c;
      (**(code **)(*param_1 + 0x3ac))();
      (**(code **)(*param_1 + 0x38c))();
      break;
    case 0x49:
      if (cVar3 == '\0') {
        (**(code **)(*param_1 + 0x378))();
      }
      else {
        (**(code **)(*param_1 + 0x388))();
        (**(code **)(*param_1 + 0x3ac))();
      }
      break;
    case 0x4a:
      iVar4 = *param_1;
      if (*(char *)((int)param_1 + 0x1c5) == '\0') goto LAB_1029b7c3;
      (**(code **)(iVar4 + 0x358))();
      break;
    case 0x4b:
      (**(code **)(*param_1 + 0x35c))();
      break;
    case 0x4c:
      iVar4 = 0;
      if ((*(char *)((int)param_1 + 0x1c5) != '\0') || (bVar2 = true, param_1[0x72] != 0)) {
        bVar2 = false;
      }
      if ((int *)param_1[0x72] != (int *)0x0) {
        iVar4 = (**(code **)(*(int *)param_1[0x72] + 0x32c))();
      }
      if (*(char *)((int)param_1 + 0x1c5) != '\0') {
        iVar6 = (**(code **)(*DAT_105c5e3c + 0x10c))(param_1[0x6f]);
        iVar7 = FUN_1027c020();
        iVar7 = iVar7 / (iVar6 + 1);
        if (0 < iVar7) {
          do {
            (**(code **)(*param_1 + 0x348))();
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
      }
      if ((int *)param_1[0x72] != (int *)0x0) {
        iVar6 = (**(code **)(*(int *)param_1[0x72] + 0x33c))();
        iVar7 = (**(code **)(*(int *)param_1[0x72] + 0x32c))();
        (**(code **)(*(int *)param_1[0x72] + 0x328))(((iVar4 * 2 - iVar6) - iVar7) + -1);
      }
      break;
    case 0x4d:
      iVar4 = 0;
      if ((*(char *)((int)param_1 + 0x1c5) != '\0') || (bVar2 = true, param_1[0x72] != 0)) {
        bVar2 = false;
      }
      if ((int *)param_1[0x72] != (int *)0x0) {
        iVar4 = (**(code **)(*(int *)param_1[0x72] + 0x32c))();
      }
      if (*(char *)((int)param_1 + 0x1c5) != '\0') {
        iVar6 = (**(code **)(*DAT_105c5e3c + 0x10c))(param_1[0x6f]);
        iVar7 = FUN_1027c020();
        iVar7 = iVar7 / (iVar6 + 1);
        if (0 < iVar7) {
          do {
            (**(code **)(*param_1 + 0x34c))();
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
      }
      if ((int *)param_1[0x72] != (int *)0x0) {
        iVar6 = (**(code **)(*(int *)param_1[0x72] + 0x33c))();
        iVar7 = (**(code **)(*(int *)param_1[0x72] + 0x32c))();
        (**(code **)(*(int *)param_1[0x72] + 0x328))(((iVar6 + iVar4 * 2) - iVar7) + 1);
      }
      break;
    case 0x58:
      if (*(char *)((int)param_1 + 0x1c5) == '\0') goto switchD_1029b6a9_caseD_c;
      (**(code **)(*param_1 + 0x348))();
      break;
    case 0x59:
      (**(code **)(*param_1 + 0x340))();
      break;
    case 0x5a:
      if (*(char *)((int)param_1 + 0x1c5) == '\0') goto switchD_1029b6a9_caseD_c;
      (**(code **)(*param_1 + 0x34c))();
      break;
    case 0x5b:
      (**(code **)(*param_1 + 0x344))();
    }
  }
  else if (bVar1) {
LAB_1029b807:
    if ((*(char *)((int)param_1 + 0x203) == '\0') || (unaff_EBX != 0x39))
    goto switchD_1029b6a9_caseD_c;
  }
  else {
    switch(unaff_EBX) {
    case 0xb:
      iVar4 = param_1[0x56];
      param_1[0x6a] = (iVar4 != 0) - 1;
      param_1[0x6b] = iVar4;
      param_1[0x62] = iVar4;
      break;
    default:
switchD_1029b6a9_caseD_c:
      bVar2 = true;
      break;
    case 0xd:
    case 0x48:
      (**(code **)(*param_1 + 0x388))();
      break;
    case 0x20:
      (**(code **)(*param_1 + 0x3ac))();
      (**(code **)(*param_1 + 0x38c))();
      break;
    case 0x22:
      (**(code **)(*param_1 + 0x388))();
      (**(code **)(*param_1 + 0x3ac))();
      break;
    case 0x24:
      (**(code **)(*param_1 + 0x3b0))();
      break;
    case 0x40:
      if (*(char *)((int)param_1 + 0x1c5) != '\0') {
        (**(code **)(*param_1 + 0x3ac))();
        (**(code **)(*param_1 + 0x3b4))();
        (**(code **)(*param_1 + 0x368))(10);
      }
      if (*(char *)((int)param_1 + 499) != '\0') {
        iVar4 = FUN_102de0e0(0x24);
        if (iVar4 == 0) {
LAB_1029ba10:
          (**(code **)(*param_1 + 0xb8))(0);
        }
        else {
          uVar5 = FUN_102de100("TextNewLine");
          (**(code **)(*param_1 + 0xb8))(uVar5);
        }
      }
      break;
    case 0x4a:
      iVar4 = *param_1;
LAB_1029b7c3:
      (**(code **)(iVar4 + 0x360))();
      break;
    case 0x4b:
      (**(code **)(*param_1 + 0x364))();
      break;
    case 0x4c:
      FUN_1029a330(1);
      break;
    case 0x4d:
      FUN_1029a330(0);
      break;
    case 0x58:
    case 0x5a:
      if (*(char *)((int)param_1 + 0x203) == '\0') goto switchD_1029b6a9_caseD_c;
      FUN_1029a8a0();
      break;
    case 0x59:
      (**(code **)(*param_1 + 0x354))();
      break;
    case 0x5b:
      (**(code **)(*param_1 + 0x350))();
    }
  }
  param_1[0x6b] = param_1[0x62];
  if ((char)param_1[0x71] != '\0') {
    (**(code **)(*param_1 + 0x40c))();
  }
  if (bVar2) {
    *(char *)((int)param_1 + 0x18d) = (char)param_1[99];
    FUN_1027ee80(unaff_EBX);
  }
switchD_1029b877_caseD_41:
  return;
}



uint __thiscall FUN_1029bca0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < *(int *)(param_1 + 0x180)) {
    piVar2 = *(int **)(param_1 + 0x174);
    do {
      if (param_2 == *piVar2) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < *(int *)(param_1 + 0x180));
  }
  return uVar1 & 0xffffff00;
}



void __fastcall FUN_1029bce0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(*param_1 + 0x424))(0);
  iVar1 = 0;
  if (0 < param_1[0x60]) {
    piVar2 = (int *)param_1[0x5d];
    do {
      if (param_1[0x62] == *piVar2) {
        if ((char)param_1[99] == '\0') {
          *(undefined1 *)((int)param_1 + 0x18d) = 1;
        }
        break;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < param_1[0x60]);
  }
  if ((*(char *)((int)param_1 + 0x18d) == '\0') && (0 < param_1[0x62])) {
    param_1[0x62] = param_1[0x62] + -1;
  }
  if ((*(char *)((int)param_1 + 0x1c5) == '\0') && ((char)param_1[0x7b] != '\0')) {
    if (param_1[0x62] < param_1[0x7a]) {
      if (param_1[0x62] < 0) {
        param_1[0x62] = 0;
      }
      param_1[0x7a] = param_1[0x62];
    }
    (**(code **)(*param_1 + 0x3f8))();
  }
  (**(code **)(*param_1 + 0x3fc))();
                    // WARNING: Could not recover jumptable at 0x1029bd9f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_1029bdb0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  (**(code **)(*param_1 + 0x424))(0);
  iVar3 = 0;
  if (0 < param_1[0x60]) {
    iVar1 = param_1[0x62];
    piVar4 = (int *)param_1[0x5d];
    do {
      if (iVar1 == *piVar4) {
        if ((char)param_1[99] == '\0') {
          if (iVar1 < param_1[0x56]) {
            param_1[0x62] = iVar1 + 1;
          }
        }
        else {
          *(undefined1 *)((int)param_1 + 0x18d) = 0;
        }
        goto LAB_1029be24;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < param_1[0x60]);
  }
  if (param_1[0x62] < param_1[0x56]) {
    param_1[0x62] = param_1[0x62] + 1;
  }
  cVar2 = FUN_1029bca0(param_1[0x62]);
  if ((cVar2 != '\0') && ((char)param_1[99] == '\0')) {
    *(undefined1 *)((int)param_1 + 0x18d) = 1;
  }
LAB_1029be24:
  if ((char)param_1[0x7b] != '\0') {
    if (*(char *)((int)param_1 + 0x1c5) == '\0') {
      cVar2 = FUN_10299c70(param_1[0x62]);
      if (cVar2 != '\0') {
        param_1[0x7a] = param_1[0x7a] + 1;
        FUN_1029ada0();
      }
    }
    (**(code **)(*param_1 + 0x3f8))();
  }
  (**(code **)(*param_1 + 0x3fc))();
                    // WARNING: Could not recover jumptable at 0x1029be76. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



int __fastcall FUN_1029bea0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x180)) {
    piVar2 = *(int **)(param_1 + 0x174);
    do {
      if (*(int *)(param_1 + 0x188) < *piVar2) break;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x180));
  }
  if ((*(char *)(param_1 + 0x18d) != '\0') &&
     (*(int *)(param_1 + 0x188) != *(int *)(param_1 + 0x158))) {
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}



void __fastcall FUN_1029bef0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_8 [2];
  undefined1 auStack_6 [6];
  
  (**(code **)(*param_1 + 0x424))(0);
  if ((char)param_1[99] != '\0') {
    iVar1 = FUN_1029bea0();
    if (iVar1 == 1) {
      *(undefined1 *)((int)param_1 + 0x18d) = 1;
      return;
    }
    param_1[0x62] = param_1[0x62] + -1;
  }
  puVar3 = auStack_8;
  (**(code **)(*param_1 + 0x414))(param_1[0x62],auStack_8 + -4,puVar3);
  iVar1 = *param_1;
  iVar2 = FUN_1029bea0(puVar3);
  (**(code **)(iVar1 + 0x3c8))(iVar2 + -1);
  return;
}



void __fastcall FUN_1029bf70(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_8 [2];
  undefined1 auStack_6 [6];
  
  (**(code **)(*param_1 + 0x424))(0);
  if ((char)param_1[99] != '\0') {
    piVar1 = param_1 + 0x62;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      param_1[0x62] = 0;
    }
  }
  puVar4 = auStack_8;
  (**(code **)(*param_1 + 0x414))(param_1[0x62],auStack_8 + -4,puVar4);
  iVar2 = *param_1;
  iVar3 = FUN_1029bea0(puVar4);
  (**(code **)(iVar2 + 0x3c8))(iVar3 + 1);
  if ((*(char *)((int)param_1 + 0x18d) == '\0') && ((char)param_1[99] != '\0')) {
    param_1[0x62] = param_1[0x62] + 1;
    if (param_1[0x56] < param_1[0x62]) {
      param_1[0x62] = param_1[0x56];
    }
  }
  (**(code **)(*param_1 + 0x3f8))();
  return;
}



void __thiscall FUN_1029c020(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  wint_t _C;
  bool bVar4;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar3 = 0;
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (param_1[0x60] <= param_2) {
    param_2 = param_1[0x60] + -1;
  }
  uStack_10 = (**(code **)(*param_1 + 0x420))();
  bVar4 = param_1[0x56] == 0;
  iStack_18 = 3;
  iStack_14 = 0;
  param_1[0x6c] = 0;
  if (0 < param_1[0x56]) {
    do {
      iVar2 = iStack_14;
      _C = *(wint_t *)(param_1[0x53] + iVar3 * 2);
      if (*(char *)((int)param_1 + 0x195) != '\0') {
        _C = 0x2a;
      }
      if (*(int *)(param_1[0x5d] + iStack_14 * 4) == iVar3) {
        if (iStack_14 != param_2) {
          (**(code **)(*param_1 + 0x41c))(&iStack_18,&uStack_10);
          iStack_14 = iVar2 + 1;
          goto LAB_1029c0ce;
        }
        *(undefined1 *)((int)param_1 + 0x18d) = 1;
LAB_1029c14e:
        param_1[0x62] = iVar3;
        break;
      }
LAB_1029c0ce:
      iVar2 = param_1[0x6f];
      iVar1 = _iswcntrl(_C);
      if (iVar1 == 0) {
        (**(code **)(*DAT_105c5e3c + 0x118))(iVar2,_C,&iStack_8,&iStack_c,&iStack_4);
        iVar2 = iStack_c + iStack_8 + iStack_4;
      }
      else {
        iVar2 = 0;
      }
      if ((param_2 == iStack_14) && (param_3 < iVar2 / 2 + iStack_18)) goto LAB_1029c14e;
      iStack_18 = iStack_18 + iVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[0x56]);
    bVar4 = iVar3 == param_1[0x56];
  }
  if (bVar4) {
    (**(code **)(*param_1 + 0x364))();
  }
  (**(code **)(*param_1 + 0x3f8))();
  (**(code **)(*param_1 + 0x3fc))();
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_1029c1a0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x424))(0);
  param_1[0x62] = param_1[0x62] + 1;
  if (param_1[0x62] < param_1[0x56]) {
    do {
      iVar2 = _iswspace(*(wint_t *)(param_1[0x53] + param_1[0x62] * 2));
      if (iVar2 != 0) break;
      param_1[0x62] = param_1[0x62] + 1;
    } while (param_1[0x62] < param_1[0x56]);
  }
  param_1[0x62] = param_1[0x62] + 1;
  if (param_1[0x62] < param_1[0x56]) {
    do {
      iVar2 = _iswspace(*(wint_t *)(param_1[0x53] + param_1[0x62] * 2));
      if (iVar2 == 0) break;
      param_1[0x62] = param_1[0x62] + 1;
    } while (param_1[0x62] < param_1[0x56]);
  }
  if (param_1[0x56] < param_1[0x62]) {
    param_1[0x62] = param_1[0x56];
  }
  if ((char)param_1[0x7b] != '\0') {
    if ((*(char *)((int)param_1 + 0x1c5) == '\0') &&
       (cVar1 = FUN_10299c70(param_1[0x62]), cVar1 != '\0')) {
      param_1[0x7a] = param_1[0x7a] + 1;
      FUN_1029ada0();
    }
    (**(code **)(*param_1 + 0x3f8))();
  }
  (**(code **)(*param_1 + 0x3f8))();
  (**(code **)(*param_1 + 0x3fc))();
                    // WARNING: Could not recover jumptable at 0x1029c2c6. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_1029c2d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x424))(0);
  if (param_1[0x62] < 1) {
    return;
  }
  iVar2 = param_1[0x62] + -1;
  param_1[0x62] = iVar2;
  while ((-1 < iVar2 &&
         (iVar2 = _iswspace(*(wint_t *)(param_1[0x53] + param_1[0x62] * 2)), iVar2 != 0))) {
    piVar1 = param_1 + 0x62;
    *piVar1 = *piVar1 + -1;
    iVar2 = *piVar1;
  }
  piVar1 = param_1 + 0x62;
  *piVar1 = *piVar1 + -1;
  iVar2 = *piVar1;
  while ((-1 < iVar2 &&
         (iVar2 = _iswspace(*(wint_t *)(param_1[0x53] + param_1[0x62] * 2)), iVar2 == 0))) {
    piVar1 = param_1 + 0x62;
    *piVar1 = *piVar1 + -1;
    iVar2 = *piVar1;
  }
  param_1[0x62] = param_1[0x62] + 1;
  FUN_10299c20();
  (**(code **)(*param_1 + 0x3f8))();
  (**(code **)(*param_1 + 0x3fc))();
                    // WARNING: Could not recover jumptable at 0x1029c387. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



int __fastcall FUN_1029c390(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  
  if (*(char *)(param_1 + 0x1c5) == '\0') {
    return *(int *)(param_1 + 0x1e8);
  }
  iVar1 = *(int *)(param_1 + 0x188);
  cVar3 = FUN_1029bca0(iVar1);
  iVar2 = *(int *)(param_1 + 0x180);
  if (cVar3 == '\0') {
    iVar4 = 0;
    if (0 < iVar2) {
      piVar5 = *(int **)(param_1 + 0x174);
      do {
        if (iVar1 < *piVar5) {
          if (iVar4 == 0) {
            return 0;
          }
          return (*(int **)(param_1 + 0x174))[iVar4 + -1];
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar4 < iVar2);
    }
    return 0;
  }
  iVar4 = 0;
  if (0 < iVar2) {
    piVar5 = *(int **)(param_1 + 0x174);
    do {
      if (iVar1 == *piVar5) break;
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < iVar2);
  }
  if (*(char *)(param_1 + 0x18c) == '\0') {
    return iVar1;
  }
  if (iVar4 < 1) {
    return **(int **)(param_1 + 0x174);
  }
  return *(int *)(*(int *)(param_1 + 0x174) + -4 + iVar4 * 4);
}



int __fastcall FUN_1029c430(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = *(int *)(param_1 + 0x180);
  iVar3 = 0;
  if (0 < iVar1) {
    piVar4 = *(int **)(param_1 + 0x174);
    iVar2 = *(int *)(param_1 + 0x188);
    piVar5 = piVar4;
    do {
      if (iVar2 == *piVar5) {
        iVar3 = 0;
        if (iVar1 + -1 < 1) goto LAB_1029c4ae;
        piVar5 = piVar4;
        goto LAB_1029c4a0;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < iVar1);
  }
  goto LAB_1029c45e;
  while( true ) {
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 1;
    if (iVar1 + -1 <= iVar3) break;
LAB_1029c4a0:
    if (iVar2 == *piVar5) break;
  }
LAB_1029c4ae:
  if (*(char *)(param_1 + 0x18c) != '\0') {
    return iVar2;
  }
  if (iVar3 != iVar1 + -2) {
    return piVar4[iVar3 + 1];
  }
LAB_1029c45e:
  iVar3 = 0;
  if (0 < iVar1 + -1) {
    piVar4 = *(int **)(param_1 + 0x174);
    do {
      if (*(int *)(param_1 + 0x188) < *piVar4) {
        return (*(int **)(param_1 + 0x174))[iVar3];
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1 + -1);
  }
  return *(int *)(param_1 + 0x158);
}



void __fastcall FUN_1029c4d0(int param_1)

{
  if (*(int *)(param_1 + 0x188) == *(int *)(param_1 + 0x158)) {
    *(int *)(param_1 + 0x1fc) = *(int *)(param_1 + 0x180) + -2;
    return;
  }
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  if (**(int **)(param_1 + 0x174) < *(int *)(param_1 + 0x188)) {
    do {
      *(int *)(param_1 + 0x1fc) = *(int *)(param_1 + 0x1fc) + 1;
    } while (*(int *)(*(int *)(param_1 + 0x174) + *(int *)(param_1 + 0x1fc) * 4) <
             *(int *)(param_1 + 0x188));
  }
  *(int *)(param_1 + 0x1fc) = *(int *)(param_1 + 0x1fc) + -1;
  return;
}



undefined4 __thiscall FUN_1029c540(int param_1,int *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int local_8;
  undefined4 local_4;
  
  piVar7 = *(int **)(param_1 + 0x1c8);
  iVar6 = *(int *)(param_1 + 0x180);
  local_4 = 0;
  local_8 = 0;
  if ((piVar7 == (int *)0x0) || (*(char *)(param_1 + 0x198) != '\0')) {
    uVar1 = *(undefined4 *)(param_1 + 0x1bc);
    iVar4 = (**(code **)(*DAT_105c5e3c + 0x10c))(uVar1);
    iVar5 = FUN_1027c020();
    iVar5 = iVar5 / (iVar4 + 1);
    if (iVar5 < 1) {
      iVar5 = 1;
    }
    if (iVar6 <= iVar5) {
      if (*(char *)(param_1 + 0x1c5) == '\0') {
        do {
          iVar6 = *(int *)(param_1 + 0x1e8);
          bVar2 = true;
          iVar4 = 3;
          if (iVar6 < *(int *)(param_1 + 0x158)) {
            bVar2 = false;
            do {
              uVar3 = *(undefined2 *)(*(int *)(param_1 + 0x14c) + iVar6 * 2);
              if (*(char *)(param_1 + 0x195) != '\0') {
                uVar3 = 0x2a;
              }
              if (*(int *)(param_1 + 0x188) == iVar6) break;
              iVar5 = FUN_10298be0(uVar1,uVar3);
              iVar6 = iVar6 + 1;
              iVar4 = iVar4 + iVar5;
            } while (iVar6 < *(int *)(param_1 + 0x158));
          }
          iVar6 = FUN_1027bff0();
          if (iVar4 < iVar6) {
            if ((iVar4 < 1) && (0 < *(int *)(param_1 + 0x1e8))) {
              *(int *)(param_1 + 0x1e8) = *(int *)(param_1 + 0x1e8) + -1;
            }
            break;
          }
          *(int *)(param_1 + 0x1e8) = *(int *)(param_1 + 0x1e8) + 1;
        } while (!bVar2);
      }
      goto LAB_1029c606;
    }
    iVar6 = FUN_1029bea0();
    local_8 = *(int *)(param_1 + 0x1e4);
    if (iVar6 < local_8) {
      local_8 = iVar6;
      if (*(int *)(param_1 + 0x1c8) != 0) {
        FUN_102998a0(1);
        piVar7 = *(int **)(param_1 + 0x1c8);
        goto LAB_1029c5d4;
      }
    }
    else if ((local_8 + -1 + iVar5 < iVar6) &&
            (local_8 = (iVar6 - iVar5) + 1, *(int *)(param_1 + 0x1c8) != 0)) {
      FUN_102998a0(0xffffffff);
      local_8 = (**(code **)(**(int **)(param_1 + 0x1c8) + 0x32c))();
    }
  }
  else {
LAB_1029c5d4:
    local_8 = (**(code **)(*piVar7 + 0x32c))();
  }
  if ((0 < local_8) && (*param_2 = local_8, local_8 < *(int *)(param_1 + 0x180))) {
    local_4 = *(undefined4 *)(*(int *)(param_1 + 0x174) + -4 + local_8 * 4);
  }
LAB_1029c606:
  if (*(char *)(param_1 + 0x1ec) == '\0') {
    return 0;
  }
  *(int *)(param_1 + 0x1e4) = local_8;
  if (*(char *)(param_1 + 0x1c5) == '\0') {
    local_4 = *(undefined4 *)(param_1 + 0x1e8);
  }
  return local_4;
}



void __fastcall FUN_1029c850(int *param_1)

{
  wint_t _C;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  if (*(char *)((int)param_1 + 0x1c5) != '\0') {
    return;
  }
  (**(code **)(*param_1 + 0x1fc))();
  iVar3 = 0;
  if (0 < param_1[0x56]) {
    do {
      _C = *(wint_t *)(param_1[0x53] + iVar3 * 2);
      iVar1 = param_1[0x6f];
      iVar2 = _iswcntrl(_C);
      if (iVar2 == 0) {
        (**(code **)(*DAT_105c5e3c + 0x118))(iVar1,_C,auStack_8,auStack_c,auStack_4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[0x56]);
  }
  iVar3 = (**(code **)(*DAT_105c5e3c + 0x10c))(param_1[0x6f]);
  FUN_1027af20(unaff_ESI,iVar3 + 4);
                    // WARNING: Could not recover jumptable at 0x1029c92a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1fc))();
  return;
}



undefined4 __thiscall FUN_1029c940(int *param_1,int param_2)

{
  char cVar1;
  short *psVar2;
  
  if (*(int *)(param_2 + 0xc) == 1) {
    cVar1 = (**(code **)(*param_1 + 0xd0))();
    if (cVar1 != '\0') {
      psVar2 = (short *)FUN_102df890(&DAT_103f366c,&DAT_103c6910);
      if ((psVar2 != (short *)0x0) && (*psVar2 != 0)) {
        return 1;
      }
    }
  }
  return 0;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_1029c990(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  short *psVar5;
  undefined4 uVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  undefined4 uStack_34;
  int aiStack_30 [3];
  short *psStack_24;
  char *pcStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_2 + 0xc) == 1) {
    uStack_1c = (char *)&DAT_103c6910;
    pcStack_20 = "text";
    psStack_24 = (short *)0x1029c9bd;
    psVar5 = (short *)FUN_102df890();
    if ((psVar5 != (short *)0x0) && (*psVar5 != 0)) {
      uStack_1c = &DAT_103b65cf;
      pcStack_20 = "command";
      psStack_24 = (short *)0x1029c9e5;
      uVar6 = FUN_102df740();
      uStack_1c = "replace";
      psStack_24 = (short *)0x1029c9f2;
      pcStack_20 = (char *)uVar6;
      iVar7 = FUN_102da170();
      psVar8 = psVar5;
      if (iVar7 != 0) {
        uStack_1c = "default";
        psStack_24 = (short *)0x1029ca08;
        pcStack_20 = (char *)uVar6;
        iVar7 = FUN_102da170();
        if (iVar7 != 0) {
          uStack_1c = "append";
          psStack_24 = (short *)0x1029ca1e;
          pcStack_20 = (char *)uVar6;
          iVar7 = FUN_102da170();
          if (iVar7 == 0) {
            do {
              sVar1 = *psVar8;
              psVar8 = psVar8 + 1;
            } while (sVar1 != 0);
            iVar7 = param_1[0x56];
            iVar10 = (iVar7 + ((int)psVar8 - (int)(psVar5 + 1) >> 1)) * 2;
            uStack_1c = (char *)0x1029ca5d;
            iVar3 = -(iVar10 + 0x11U & 0xfffffff0);
            psVar8 = (short *)((int)aiStack_30 + iVar3 + 0x18);
            *(int *)((int)&uStack_1c + iVar3) = iVar10 + 2;
            *(undefined4 *)((int)aiStack_30 + iVar3 + 0x10) = 0;
            *(int *)((int)&psStack_24 + iVar3) = (int)aiStack_30 + iVar3 + 0x18;
            *(undefined4 *)((int)aiStack_30 + iVar3 + 8) = 0x1029ca6b;
            FUN_102daf40();
            iVar2 = param_1[0x53];
            *(int *)((int)aiStack_30 + iVar3 + 8) = iVar7;
            *(int *)((int)aiStack_30 + iVar3 + 4) = iVar2;
            *(int *)((int)aiStack_30 + iVar3) = (int)aiStack_30 + iVar3 + 0x18;
            *(undefined4 *)((int)aiStack_30 + iVar3 + -4) = 0x1029ca7c;
            _wcsncpy(*(wchar_t **)((int)aiStack_30 + iVar3),
                     *(wchar_t **)((int)aiStack_30 + iVar3 + 4),
                     *(size_t *)((int)aiStack_30 + iVar3 + 8));
            psVar9 = psVar5;
            do {
              sVar1 = *psVar9;
              psVar9 = psVar9 + 1;
            } while (sVar1 != 0);
            *(int *)((int)&uStack_1c + iVar3) = (int)psVar9 - (int)(psVar5 + 1) >> 1;
            *(short **)((int)aiStack_30 + iVar3 + 0x10) = psVar5;
            *(int *)((int)&psStack_24 + iVar3) = (int)aiStack_30 + iVar3 + 0x18;
            *(undefined4 *)((int)aiStack_30 + iVar3 + 8) = 0x1029ca9f;
            _wcsncat(*(wchar_t **)((int)&psStack_24 + iVar3),
                     *(wchar_t **)((int)aiStack_30 + iVar3 + 0x10),
                     *(size_t *)((int)&uStack_1c + iVar3));
          }
          else {
            uStack_1c = "prepend";
            psStack_24 = (short *)0x1029cab2;
            pcStack_20 = (char *)uVar6;
            iVar7 = FUN_102da170();
            if (iVar7 != 0) {
              return;
            }
            do {
              sVar1 = *psVar8;
              psVar8 = psVar8 + 1;
            } while (sVar1 != 0);
            iVar7 = param_1[0x56];
            iVar10 = (iVar7 + ((int)psVar8 - (int)(psVar5 + 1) >> 1)) * 2;
            uStack_1c = (char *)0x1029caef;
            iVar2 = -(iVar10 + 0x11U & 0xfffffff0);
            psVar8 = (short *)((int)aiStack_30 + iVar2 + 0x18);
            *(int *)((int)&uStack_1c + iVar2) = iVar10 + 2;
            *(undefined4 *)((int)aiStack_30 + iVar2 + 0x10) = 0;
            *(int *)((int)&psStack_24 + iVar2) = (int)aiStack_30 + iVar2 + 0x18;
            *(undefined4 *)((int)aiStack_30 + iVar2 + 8) = 0x1029cafd;
            FUN_102daf40();
            psVar9 = psVar5;
            do {
              sVar1 = *psVar9;
              psVar9 = psVar9 + 1;
            } while (sVar1 != 0);
            *(int *)((int)&uStack_1c + iVar2) = (int)psVar9 - (int)(psVar5 + 1) >> 1;
            *(short **)((int)aiStack_30 + iVar2 + 0x10) = psVar5;
            *(int *)((int)&psStack_24 + iVar2) = (int)aiStack_30 + iVar2 + 0x18;
            *(undefined4 *)((int)aiStack_30 + iVar2 + 8) = 0x1029cb20;
            _wcsncpy(*(wchar_t **)((int)&psStack_24 + iVar2),
                     *(wchar_t **)((int)aiStack_30 + iVar2 + 0x10),
                     *(size_t *)((int)&uStack_1c + iVar2));
            iVar3 = param_1[0x53];
            *(int *)((int)aiStack_30 + iVar2 + 8) = iVar7;
            *(int *)((int)aiStack_30 + iVar2 + 4) = iVar3;
            *(int *)((int)aiStack_30 + iVar2) = (int)aiStack_30 + iVar2 + 0x18;
            *(undefined4 *)((int)aiStack_30 + iVar2 + -4) = 0x1029cb31;
            _wcsncat(*(wchar_t **)((int)aiStack_30 + iVar2),
                     *(wchar_t **)((int)aiStack_30 + iVar2 + 4),
                     *(size_t *)((int)aiStack_30 + iVar2 + 8));
          }
          *(undefined2 *)(iVar10 + (int)psVar8) = 0;
        }
      }
      pcStack_20 = (char *)0x1029cb47;
      uStack_1c = (char *)psVar8;
      (**(code **)(*param_1 + 0x32c))();
      pcVar4 = *(code **)(*param_1 + 0x40c);
      *(undefined1 *)(param_1 + 0x71) = 1;
      pcStack_20 = (char *)0x1029cb5a;
      (*pcVar4)();
    }
  }
  return;
}



void __thiscall FUN_1029cb70(int *param_1,int param_2)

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
    iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_2 * 2);
    *param_1 = iVar1;
    param_1[4] = iVar1;
    return;
  }
  iVar1 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(iVar1,param_2 * 2);
  *param_1 = iVar1;
  param_1[4] = iVar1;
  return;
}



void __fastcall FUN_1029cbe0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 uVar5;
  undefined1 *puVar6;
  int local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (param_1[0x72] != 0) {
    FUN_1027af50(&local_18,local_14);
    puVar6 = local_8;
    (**(code **)(*param_1 + 0x18))(local_4,local_10,local_c);
    iVar2 = (int)puVar6 - unaff_EBX;
    uVar5 = 0;
    iVar1 = FUN_1027bff0(0);
    FUN_1027aec0(iVar2 - iVar1,uVar5);
    iVar1 = (unaff_EDI - unaff_ESI) - local_18;
    uVar5 = FUN_1027bff0(iVar1);
    FUN_1027af20(uVar5,iVar1);
    iVar1 = (**(code **)(*DAT_105c5e3c + 0x10c))(param_1[0x6f]);
    iVar2 = iVar2 / (iVar1 + 1);
    iVar1 = param_1[0x60];
    if (iVar1 <= iVar2) {
      (**(code **)(*(int *)param_1[0x72] + 0xcc))(0);
      (**(code **)(*(int *)param_1[0x72] + 0x330))(0,iVar1);
      (**(code **)(*(int *)param_1[0x72] + 0x338))(iVar1);
      (**(code **)(*(int *)param_1[0x72] + 0x328))(0);
      return;
    }
    (**(code **)(*(int *)param_1[0x72] + 0x330))(0,iVar1);
    (**(code **)(*(int *)param_1[0x72] + 0x338))(iVar2);
    (**(code **)(*(int *)param_1[0x72] + 0xcc))(1);
    (**(code **)(*(int *)param_1[0x72] + 0x358))(1);
    iVar3 = (**(code **)(*(int *)param_1[0x72] + 0x32c))();
    iVar1 = (**(code **)(*(int *)param_1[0x72] + 0x32c))();
    iVar1 = iVar1 + iVar2;
    iVar4 = FUN_1029bea0();
    if (iVar4 < iVar3) {
      iVar2 = FUN_1029bea0();
      if (iVar2 < iVar3) {
        iVar3 = iVar2;
      }
    }
    else {
      iVar4 = FUN_1029bea0();
      if (iVar1 <= iVar4) {
        iVar3 = FUN_1029bea0();
        if (iVar1 <= iVar3) {
          iVar1 = iVar3 + 1;
        }
        iVar3 = iVar1 - iVar2;
      }
    }
    (**(code **)(*(int *)param_1[0x72] + 0x328))(iVar3);
    (**(code **)(*(int *)param_1[0x72] + 0xf8))(0,0);
    (**(code **)(*(int *)param_1[0x72] + 0x10))();
  }
  return;
}



void __fastcall FUN_1029cdd0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x424))(0);
  iVar2 = FUN_1029c390();
  param_1[0x62] = iVar2;
  param_1[0x7a] = iVar2;
  pcVar1 = *(code **)(*param_1 + 0x3f8);
  *(undefined1 *)((int)param_1 + 0x18d) = 0;
  (*pcVar1)();
  (**(code **)(*param_1 + 0x3fc))();
                    // WARNING: Could not recover jumptable at 0x1029ce19. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_1029ce20(int *param_1)

{
  char cVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x424))(0);
  iVar2 = FUN_1029c430();
  param_1[0x62] = iVar2;
  *(undefined1 *)((int)param_1 + 0x18d) = 1;
  if ((char)param_1[0x7b] != '\0') {
    if (*(char *)((int)param_1 + 0x1c5) == '\0') {
      cVar1 = FUN_10299c70(iVar2);
      if (cVar1 != '\0') {
        param_1[0x7a] = param_1[0x7a] + 1;
        FUN_1029ada0();
      }
    }
    (**(code **)(*param_1 + 0x3f8))();
  }
  (**(code **)(*param_1 + 0x3f8))();
  (**(code **)(*param_1 + 0x3fc))();
                    // WARNING: Could not recover jumptable at 0x1029ce99. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_1029cea0(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  short unaff_BX;
  ushort _C;
  
  _C = (ushort)param_2;
  if ((_C != 0xd) && (((*(char *)((int)param_1 + 0x1c5) != '\0' || (_C != 10)) && (_C != 9)))) {
    if (((*(char *)((int)param_1 + 0x202) != '\0') && (iVar2 = _iswdigit(_C), iVar2 == 0)) &&
       ((char)param_2 != '.')) {
                    // WARNING: Could not recover jumptable at 0x1029cf02. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*DAT_105c5e3c + 300))();
      return;
    }
    if ((*(char *)((int)param_1 + 0x203) != '\0') || (_C < 0x80)) {
      iVar2 = param_1[0x6e];
      if ((-1 < iVar2) && (iVar2 <= param_1[0x56])) {
        if (((iVar2 < 1) || (*(char *)((int)param_1 + 0x1c5) == '\0')) ||
           (*(char *)((int)param_1 + 0x1f2) == '\0')) {
                    // WARNING: Could not recover jumptable at 0x1029d0ca. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*DAT_105c5e3c + 300))();
          return;
        }
        if (iVar2 < param_1[0x56]) {
          do {
            if (param_1[0x7f] == 0) {
              (**(code **)(*param_1 + 0x3f4))();
            }
            if (param_1[0x56] < *(int *)param_1[0x5d]) {
              pcVar1 = *(code **)(*param_1 + 0x3f4);
              param_1[0x7f] = -1;
              (*pcVar1)();
            }
            if (*(int *)param_1[0x5d] + 1 < param_1[0x56]) {
              FUN_1029b060(0,*(int *)param_1[0x5d]);
              iVar2 = param_1[0x56];
              if (iVar2 < param_1[0x62]) {
                param_1[0x62] = iVar2;
              }
              else {
                iVar3 = (param_1[0x62] - *(int *)param_1[0x5d]) + -1;
                param_1[0x62] = iVar3;
                if (iVar3 < 0) {
                  param_1[0x62] = 0;
                }
              }
              if (-1 < param_1[0x6a]) {
                iVar3 = (param_1[0x6a] - *(int *)param_1[0x5d]) + -1;
                param_1[0x6a] = iVar3;
                if (iVar3 < 1) {
                  param_1[0x6a] = -1;
                }
                param_1[0x6b] = param_1[0x6b] + (-1 - *(int *)param_1[0x5d]);
                if (param_1[0x6b] < 1) {
                  param_1[0x6b] = -1;
                }
              }
              while (iVar3 = iVar2 + -1, -1 < iVar3) {
                (**(code **)(*param_1 + 0x408))(*(undefined2 *)(param_1[0x53] + iVar3 * 2),iVar2);
                iVar2 = iVar3;
              }
              pcVar1 = *(code **)(*param_1 + 0x3f4);
              param_1[0x7f] = -1;
              (*pcVar1)();
            }
          } while (param_1[0x6e] < param_1[0x56]);
        }
      }
      if (*(char *)((int)param_1 + 0x1f2) == '\0') {
        iVar2 = param_1[0x56] + -1;
        if (param_1[0x62] <= iVar2) {
          do {
            (**(code **)(*param_1 + 0x408))(*(undefined2 *)(param_1[0x53] + iVar2 * 2),iVar2 + 1);
            iVar2 = iVar2 + -1;
          } while (param_1[0x62] <= iVar2);
        }
        (**(code **)(*param_1 + 0x408))(param_2,param_1[0x62]);
        param_1[0x62] = param_1[0x62] + 1;
      }
      else {
        (**(code **)(*param_1 + 0x408))(param_2,param_1[0x56]);
        param_1[0x62] = param_1[0x56];
      }
      if (unaff_BX == 10) {
        (**(code **)(*param_1 + 0x3f4))();
      }
      if (((char)param_1[0x81] != '\0') && (param_1[0x56] == param_1[0x6e])) {
        (**(code **)(*param_1 + 0x38))(0);
      }
      FUN_1029ada0();
      *(undefined1 *)(param_1 + 0x71) = 1;
      FUN_1029c4d0();
      (**(code **)(*param_1 + 0x3f8))();
      (**(code **)(*param_1 + 0x3fc))();
      (**(code **)(*param_1 + 0x10))();
    }
  }
  return;
}



void __fastcall FUN_1029d1a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1046fccc;
  if ((int *)param_1[0x7e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7e] + 0x7c))(1);
  }
  if ((int *)param_1[0x102] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x102] + 0x7c))(1);
  }
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_10286790();
  return;
}



// WARNING: Removing unreachable block (ram,0x1029d688)
// WARNING: Removing unreachable block (ram,0x1029d86c)

void __fastcall FUN_1029d200(int *param_1)

{
  short *psVar1;
  wchar_t wVar2;
  short sVar3;
  code *pcVar4;
  uint uVar5;
  char cVar6;
  undefined1 uVar7;
  char cVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  wchar_t *pwVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined4 **ppuVar20;
  bool bVar21;
  undefined4 **ppuVar22;
  undefined4 uVar23;
  undefined4 uStack_84;
  undefined1 auStack_76 [2];
  undefined4 uStack_74;
  int **ppiStack_70;
  int **ppiStack_6c;
  undefined4 **ppuStack_68;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 **ppuStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 **appuStack_3c [2];
  int iStack_34;
  undefined4 **ppuStack_30;
  int iStack_2c;
  wchar_t wStack_20;
  undefined1 auStack_1e [14];
  undefined1 auStack_10 [16];
  
  ppuStack_68 = (undefined4 **)0x1029d213;
  cVar6 = (**(code **)(*param_1 + 0xd0))();
  if (cVar6 == '\0') {
    ppuStack_68 = (undefined4 **)param_1[0x75];
  }
  else {
    ppuStack_68 = (undefined4 **)auStack_10;
    ppiStack_6c = (undefined4 **)0x1029d228;
    piVar9 = (int *)(**(code **)(*param_1 + 0xe4))();
    ppuStack_68 = (undefined4 **)*piVar9;
  }
  ppiStack_6c = (undefined4 **)0x1029d244;
  appuStack_3c[0] = ppuStack_68;
  (**(code **)(*DAT_105c5e3c + 0x28))();
  ppiStack_6c = (int **)&ppuStack_48;
  ppiStack_70 = (int **)appuStack_3c;
  FUN_1027af50();
  ppiStack_6c = ppuStack_48;
  ppiStack_70 = appuStack_3c[0];
  (**(code **)(*DAT_105c5e3c + 0x30))();
  uVar10 = (**(code **)(*param_1 + 0x420))();
  param_1[0x105] = 0;
  iStack_2c = 0;
  wStack_20 = L'\0';
  if (((*(char *)((int)param_1 + 0x203) != '\0') &&
      ((**(code **)(*DAT_105c5e38 + 0x74))(), wStack_20 != L'\0')) &&
     (iVar11 = __wcsicmp(&wStack_20,L"EN"), iVar11 != 0)) {
    pwVar12 = &wStack_20;
    param_1[0x105] = 0;
    do {
      wVar2 = *pwVar12;
      pwVar12 = pwVar12 + 1;
    } while (wVar2 != L'\0');
    iVar11 = (int)pwVar12 - (int)auStack_1e >> 1;
    iVar19 = 0;
    iStack_2c = iVar11;
    if (0 < iVar11) {
      do {
        iVar13 = FUN_10298be0();
        param_1[0x105] = param_1[0x105] + iVar13;
        iVar19 = iVar19 + 1;
      } while (iVar19 < iVar11);
    }
    param_1[0x105] = param_1[0x105] + 4;
    iStack_4c = iStack_4c - param_1[0x105];
  }
  iVar11 = param_1[0x6f];
  iVar19 = iVar11;
  (**(code **)(*DAT_105c5e3c + 0x44))();
  cVar6 = (**(code **)(*param_1 + 0xd0))();
  if (cVar6 == '\0') {
    iVar13 = param_1[0x74];
  }
  else {
    piVar9 = (int *)(**(code **)(*param_1 + 0xe8))();
    iVar13 = *piVar9;
  }
  (**(code **)(*DAT_105c5e3c + 0x48))();
  pcVar4 = *(code **)(*param_1 + 0x430);
  uStack_84 = (int **)&ppuStack_48;
  param_1[0x6c] = 0;
  ppuStack_48 = (undefined4 **)0x0;
  uStack_40 = (*pcVar4)();
  iStack_34 = param_1[0x56];
  appuStack_3c[0] = (undefined4 **)param_1[0x62];
  ppuStack_30 = ppiStack_6c;
  ppuStack_48 = (undefined4 **)0xffffffff;
  iStack_44 = -1;
  if (*(char *)((int)param_1 + 0x203) == '\0') {
LAB_1029d416:
    uStack_74 = 0;
  }
  else {
    psVar14 = (short *)((int)param_1 + 0x206);
    do {
      sVar3 = *psVar14;
      psVar14 = psVar14 + 1;
    } while (sVar3 != 0);
    uStack_74 = 0x10000;
    if ((int)psVar14 - (int)(param_1 + 0x82) >> 1 == 0) goto LAB_1029d416;
  }
  uVar7 = (**(code **)(*DAT_105c5e38 + 200))();
  bVar21 = uStack_74._2_1_ != '\0';
  uStack_74 = CONCAT13(uVar7,(undefined3)uStack_74);
  if (bVar21) {
    ppuStack_48 = (undefined4 **)param_1[0x62];
    psVar14 = (short *)((int)param_1 + 0x206);
    if (*(short *)((int)param_1 + 0x206) != 0) {
      do {
        iVar16 = param_1[0x62];
        if (param_1[0x54] < param_1[0x56] + 1) {
          FUN_102cd340((param_1[0x56] - param_1[0x54]) + 1);
        }
        param_1[0x56] = param_1[0x56] + 1;
        iVar17 = param_1[0x53];
        iVar15 = (param_1[0x56] - iVar16) + -1;
        param_1[0x57] = iVar17;
        if (0 < iVar15) {
          iVar17 = iVar17 + iVar16 * 2;
          FUN_102dafa0(iVar17 + 2,iVar17,iVar15 * 2);
        }
        psVar1 = (short *)(param_1[0x53] + iVar16 * 2);
        if (psVar1 != (short *)0x0) {
          *psVar1 = *psVar14;
        }
        param_1[0x62] = param_1[0x62] + 1;
        psVar14 = psVar14 + 1;
      } while (*psVar14 != 0);
    }
    iStack_44 = param_1[0x62];
    if (ppuStack_48 != (undefined4 **)0xffffffff) {
      uStack_74 = CONCAT22(uStack_74._2_2_,0x100);
      if (iStack_44 != -1) goto LAB_1029d4e8;
    }
  }
  uStack_74 = uStack_74 & 0xffff0000;
LAB_1029d4e8:
  if ((*(char *)((int)param_1 + 0x1c5) == '\0') && ((char)param_1[0x7b] == '\0')) {
    iVar16 = param_1[0x56];
    iStack_50 = iVar16;
    cVar6 = (**(code **)(*param_1 + 0xf4))();
    if (((cVar6 == '\0') && (cVar6 = (**(code **)(*param_1 + 0x3c4))(), cVar6 != '\0')) ||
       (cVar6 = (**(code **)(*param_1 + 0x3c4))(), cVar6 == '\0')) {
      ppuVar20 = ppuStack_68;
      uStack_54 = 0xffffffff;
      cVar6 = FUN_1029b430(ppuStack_68,&uStack_54);
      if (cVar6 != '\0') {
        cVar8 = (**(code **)(*param_1 + 0x3c4))();
        if (((cVar8 == '\0') && ((*(byte *)(param_1 + 0x106) & 1) != 0)) &&
           (ppuVar22 = (undefined4 **)param_1[0x107], ppuVar22 != (undefined4 **)0x0)) {
          ppuStack_68 = ppuVar22;
          (**(code **)(*DAT_105c5e3c + 0x44))(ppuVar22);
          cVar6 = FUN_1029b430(ppuVar22,&uStack_54);
          ppuVar20 = ppuVar22;
        }
        if (cVar6 != '\0') {
          iVar16 = FUN_10298be0(ppuVar20,0x2e);
          iVar16 = iVar16 * 3;
          for (uVar18 = uStack_54; (0 < iVar16 && (-1 < (int)uVar18)); uVar18 = uVar18 - 1) {
            iVar17 = FUN_10298be0(ppuStack_68,*(undefined2 *)(param_1[0x53] + uVar18 * 2));
            iVar16 = iVar16 - iVar17;
          }
          iVar16 = uVar18 + 1;
          iStack_50 = iVar16;
        }
      }
      iVar17 = param_1[0x56] - iVar16;
      if ((iVar17 < 3) && (0 < iVar17)) {
        iVar16 = param_1[0x56] + -3;
        iStack_50 = iVar16;
      }
    }
    uVar18 = uStack_40;
    if ((int)uStack_40 < iVar16) {
      do {
        uStack_54 = (uint)*(ushort *)(param_1[0x53] + uVar18 * 2);
        if (*(char *)((int)param_1 + 0x195) != '\0') {
          uStack_54 = 0x2a;
        }
        uVar5 = uStack_54;
        if (((uStack_74._1_1_ != '\0') && ((int)ppuStack_48 <= (int)uVar18)) &&
           ((int)uVar18 < iStack_44)) {
          (**(code **)(*DAT_105c5e3c + 0x28))(uVar10);
          iVar16 = FUN_10298be0(ppiStack_6c,uVar5);
          (**(code **)(*DAT_105c5e3c + 0x30))
                    (uStack_74,(int)ppuStack_68 + -2,iVar16 + uStack_74,(int)ppuStack_68 + -1);
        }
        iVar16 = (**(code **)(*param_1 + 0x400))(uVar5,ppuStack_68,uVar18,ppiStack_70,ppiStack_6c);
        uStack_84 = (int **)((int)uStack_84 + iVar16);
        (**(code **)(*DAT_105c5e3c + 0x48))(uStack_74);
        uVar18 = uVar18 + 1;
      } while ((int)uVar18 < iStack_50);
    }
    ppuVar20 = ppuStack_68;
    if (iStack_50 < param_1[0x56]) {
      iVar17 = 0x2e;
      ppuVar22 = ppuStack_68;
      iVar16 = (**(code **)(*param_1 + 0x400))(0x2e,ppuStack_68,uVar18,ppiStack_70,ppiStack_6c);
      uStack_84 = (int **)((int)uStack_84 + iVar16);
      iVar16 = (**(code **)(*param_1 + 0x400))(0x2e,ppuVar20,uVar18 + 1,uStack_84,iVar13);
      iVar16 = (**(code **)(*param_1 + 0x400))(0x2e,ppuVar20,uVar18 + 2,iVar17 + iVar16,ppuVar22);
      ppiStack_70 = (int **)((int)ppiStack_70 + iVar16);
    }
  }
  else {
    uVar18 = uStack_40;
    if ((int)uStack_40 < param_1[0x56]) {
      do {
        uStack_40 = (uint)*(ushort *)(param_1[0x53] + uVar18 * 2);
        if (*(char *)((int)param_1 + 0x195) != '\0') {
          uStack_40 = 0x2a;
        }
        uVar5 = uStack_40;
        if ((*(char *)((int)param_1 + 0x1c5) != '\0') &&
           (*(uint *)(param_1[0x5d] + iStack_4c * 4) == uVar18)) {
          (**(code **)(*param_1 + 0x41c))(&ppiStack_70,&ppiStack_6c);
          iStack_4c = iStack_4c + 1;
        }
        if (((uStack_74._1_1_ != '\0') && ((int)ppuStack_48 <= (int)uVar18)) &&
           ((int)uVar18 < iStack_44)) {
          (**(code **)(*DAT_105c5e3c + 0x28))(uVar10);
          iVar16 = FUN_10298be0(ppiStack_6c,uVar5);
          (**(code **)(*DAT_105c5e3c + 0x30))
                    (uStack_74,(int)ppuStack_68 + -2,iVar16 + uStack_74,(int)ppuStack_68 + -1);
        }
        iVar16 = (**(code **)(*param_1 + 0x400))(uVar5,ppuStack_68,uVar18,ppiStack_70,ppiStack_6c);
        uStack_84 = (int **)((int)uStack_84 + iVar16);
        (**(code **)(*DAT_105c5e3c + 0x48))(uStack_74);
        uVar18 = uVar18 + 1;
      } while ((int)uVar18 < param_1[0x56]);
    }
  }
  uVar23 = 0x32;
  uVar10 = 0x32;
  (**(code **)(*DAT_105c5e3c + 0x2c))(0x32,0x32,0x32,0xff);
  cVar6 = (**(code **)(*param_1 + 0xd0))();
  if (((cVar6 != '\0') && (cVar6 = (**(code **)(*param_1 + 0x3c4))(), cVar6 != '\0')) &&
     (cVar6 = (**(code **)(*param_1 + 0xf4))(), cVar6 != '\0')) {
    (**(code **)(*DAT_105c5e3c + 0x2c))(0,0,0,0xff);
    (**(code **)(*param_1 + 0x404))(uVar10,uVar23);
    if (uStack_84._2_1_ != '\0') {
      FUN_1027ba40(auStack_76 + -10,auStack_76 + -6);
      (**(code **)(*DAT_105c5e38 + 0xc4))(iVar13,iVar19);
    }
  }
  iVar19 = iStack_4c;
  iVar13 = param_1[0x56] - iStack_44;
  if (0 < iVar13) {
    iVar16 = (param_1[0x56] - iVar13) - iStack_4c;
    if (0 < iVar16) {
      FUN_102dafa0(param_1[0x53] + iStack_4c * 2,param_1[0x53] + (iVar13 + iStack_4c) * 2,iVar16 * 2
                  );
    }
    param_1[0x56] = param_1[0x56] - iVar13;
  }
  pcVar4 = *(code **)(*param_1 + 0xf4);
  param_1[0x62] = iVar19;
  cVar6 = (*pcVar4)();
  ppuVar20 = ppuStack_48;
  if (((cVar6 != '\0') && (*(char *)((int)param_1 + 0x203) != '\0')) && (0 < (int)ppuStack_48)) {
    ppuStack_68 = (undefined4 **)((int)ppuStack_68 + param_1[0x105]);
    if ((char)param_1[0x104] == '\0') {
      iVar19 = (int)ppuStack_68 - param_1[0x105];
    }
    else {
      iVar19 = 0;
    }
    (**(code **)(*DAT_105c5e3c + 0x28))(ppiStack_70);
    iVar13 = -2;
    (**(code **)(*DAT_105c5e3c + 0x30))(uStack_84,2,param_1[0x105] + -2 + (int)uStack_84,0xfffffffe)
    ;
    (**(code **)(*DAT_105c5e3c + 0x48))(CONCAT13(0xff,(int3)iVar19));
    (**(code **)(*DAT_105c5e3c + 0x44))(param_1[0x70]);
    iVar19 = 0;
    if (0 < (int)ppuVar20) {
      do {
        iVar16 = (**(code **)(*param_1 + 0x400))
                           (*(undefined2 *)((int)appuStack_3c + iVar19 * 2 + -0x1c),param_1[0x70],
                            iVar19,iVar13,iVar11);
        iVar13 = iVar13 + iVar16;
        iVar19 = iVar19 + 1;
      } while (iVar19 < (int)ppuVar20);
    }
  }
  return;
}



void FUN_1029db20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 local_50 [4];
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
  
  iVar1 = FUN_10288960("TextEntry");
  local_50[0] = param_1;
  local_3c = param_3;
  local_40 = param_2;
  local_34 = param_5;
  local_38 = param_4;
  local_2c = param_7;
  local_30 = param_6;
  local_24 = param_9;
  local_28 = param_8;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_20 = param_10;
  FUN_10353590(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_1029dba0(undefined4 param_1)

{
  if (DAT_105c2d2e == '\0') {
    DAT_105c2d2e = '\x01';
    FUN_1029db20("DoLanguageChanged",&LAB_1029aa20,0,0,0,1,2,"handle",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_1029dbf0(undefined4 param_1)

{
  if (DAT_105c2d2f == '\0') {
    DAT_105c2d2f = '\x01';
    FUN_1029db20("DoConversionModeChanged",&LAB_1029a9e0,0,0,0,1,2,"handle",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_1029dc40(undefined4 param_1)

{
  if (DAT_105c2d30 == '\0') {
    DAT_105c2d30 = '\x01';
    FUN_1029db20("DoSentenceModeChanged",&LAB_102486c0,0,0,0,1,2,"handle",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_1029dc90(undefined4 param_1)

{
  if (DAT_105c2d31 == '\0') {
    DAT_105c2d31 = '\x01';
    FUN_1029db20("DoCompositionString",&LAB_1029aa10,0,0,0,1,7,"string",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_1029dce0(undefined4 param_1)

{
  if (DAT_105c2d35 == '\0') {
    DAT_105c2d35 = '\x01';
    FUN_1029db20("SetText",&LAB_102982c0,0,0,0,1,7,&DAT_103f366c,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_1029dd30(undefined4 param_1)

{
  if (DAT_105c2d37 == '\0') {
    DAT_105c2d37 = '\x01';
    FUN_1029db20("SetState",&LAB_102cf4f0,0,0,0,1,2,"state",0,0);
  }
  return param_1;
}



void __thiscall FUN_1029dd80(int *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined1 uStack00000000;
  
  FUN_1027b2d0(param_2,param_3);
  param_1[0x7f] = 0;
  param_1[0x60] = 0;
  FUN_10231af0(param_1[0x60],&uStack00000000);
  if (param_1[0x7d] < param_2) {
    FUN_1029ad10();
  }
  pcVar1 = *(code **)(*param_1 + 0xf8);
  param_1[0x7d] = param_2;
  (*pcVar1)(0,0);
  return;
}



void __thiscall FUN_1029ddf0(int *param_1,short *param_2)

{
  short sVar1;
  undefined4 *puVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  iVar5 = 0;
  if (param_2 == (short *)0x0) {
    param_2 = &DAT_103c6910;
  }
  psVar3 = param_2;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  iVar4 = (int)psVar3 - (int)(param_2 + 1) >> 1;
  param_1[0x56] = 0;
  FUN_1029cb70(iVar4);
  local_8 = 0;
  if (0 < iVar4) {
    do {
      if (*param_2 == 0xd) {
        local_8 = local_8 + 1;
      }
      else {
        FUN_1022fe30(param_1[0x56],param_2);
        (**(code **)(*param_1 + 0x408))(*param_2,iVar5 - local_8);
      }
      iVar5 = iVar5 + 1;
      param_2 = param_2 + 1;
    } while (iVar5 < iVar4);
  }
  (**(code **)(*param_1 + 0x360))();
  (**(code **)(*param_1 + 0x37c))();
  *(undefined1 *)(param_1 + 0x71) = 0;
  param_1[0x7f] = 0;
  param_1[0x60] = 0;
  if (param_1[0x5e] < 1) {
    FUN_1016cb60(1 - param_1[0x5e]);
  }
  param_1[0x60] = param_1[0x60] + 1;
  iVar5 = param_1[0x5d];
  param_1[0x61] = iVar5;
  if (0 < param_1[0x60] + -1) {
    FUN_102dafa0(iVar5 + 4,iVar5,(param_1[0x60] + -1) * 4);
  }
  puVar2 = (undefined4 *)param_1[0x5d];
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 999999;
  }
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __fastcall FUN_1029dfb0(int *param_1)

{
  short sVar1;
  wint_t _C;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (((*(char *)((int)param_1 + 0x1c5) != '\0') && (*(char *)((int)param_1 + 0x195) == '\0')) &&
     (0 < param_1[0x56])) {
    local_14 = param_1[0x6f];
    iVar5 = FUN_1027bff0();
    iVar5 = iVar5 + -2;
    local_18 = iVar5;
    if (param_1[0x72] != 0) {
      local_18 = FUN_1027bff0();
      local_18 = iVar5 - local_18;
    }
    local_24 = 3;
    local_4 = 1;
    local_20 = 0;
    bVar2 = false;
    bVar4 = true;
    bVar3 = true;
    if (param_1[0x7f] < 1) {
      param_1[0x60] = 0;
      local_1c = 0;
    }
    else {
      iVar5 = param_1[0x7f] + 1;
      iVar6 = param_1[0x60];
      while (iVar5 < iVar6) {
        iVar6 = (param_1[0x60] - iVar5) + -1;
        if (0 < iVar6) {
          iVar7 = param_1[0x5d] + iVar5 * 4;
          FUN_102dafa0(iVar7,iVar7 + 4,iVar6 * 4);
        }
        param_1[0x60] = param_1[0x60] + -1;
        iVar6 = param_1[0x60];
      }
      local_1c = *(int *)(param_1[0x5d] + param_1[0x7f] * 4);
    }
    sVar1 = *(short *)(param_1[0x53] + local_1c * 2);
    if ((sVar1 == 0xd) || (sVar1 == 10)) {
      local_1c = local_1c + 1;
    }
    if (local_1c < param_1[0x56]) {
      do {
        iVar5 = local_1c;
        _C = *(wint_t *)(param_1[0x53] + local_1c * 2);
        iVar6 = _iswspace(_C);
        if (iVar6 == 0) {
          if (!bVar2) {
            bVar2 = true;
            local_20 = iVar5;
            bVar3 = bVar4;
          }
        }
        else {
          bVar2 = false;
        }
        iVar6 = _iswcntrl(_C);
        if (iVar6 == 0) {
          (**(code **)(*DAT_105c5e3c + 0x118))(local_14,_C,&local_c,&local_8,&local_10);
          iVar6 = local_c + local_10 + local_8;
        }
        else {
          iVar6 = 0;
        }
        iVar7 = _iswcntrl(_C);
        if (iVar7 == 0) {
          bVar4 = false;
        }
        if (((local_18 <= local_24 + iVar6) || (_C == 0xd)) || (_C == 10)) {
          (**(code **)(*param_1 + 0x41c))(&local_24,&local_4);
          bVar4 = true;
          bVar2 = false;
          if ((_C == 0xd) || (_C == 10)) {
            iVar7 = param_1[0x60];
          }
          else {
            iVar7 = param_1[0x60];
            if (!bVar3) {
              FUN_10231af0(iVar7,&local_20);
              iVar5 = local_20;
              goto LAB_1029e1de;
            }
          }
          FUN_10231af0(iVar7,&local_1c);
        }
LAB_1029e1de:
        local_24 = local_24 + iVar6;
        local_1c = iVar5 + 1;
      } while (local_1c < param_1[0x56]);
    }
    param_1[0x6d] = local_1c + -1;
    local_8 = 999999;
    FUN_10231af0(param_1[0x60],&local_8);
    (**(code **)(*param_1 + 0x3f8))();
  }
  return;
}



void __fastcall FUN_1029e370(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  undefined4 uStack_c;
  undefined1 auStack_8 [8];
  
  cVar2 = (**(code **)(*param_1 + 0x3c4))();
  if ((cVar2 != '\0') && (param_1[0x56] != 0)) {
    cVar2 = (**(code **)(*param_1 + 0x410))(&uStack_c);
    if (cVar2 != '\0') {
      (**(code **)(*param_1 + 0x3b4))();
      iVar3 = unaff_ESI - (int)auStack_8;
      if (0 < iVar3) {
        do {
          iVar4 = (param_1[0x56] - (int)auStack_8) + -1;
          if (0 < iVar4) {
            iVar1 = param_1[0x53] + (int)auStack_8 * 2;
            FUN_102dafa0(iVar1,iVar1 + 2,iVar4 * 2);
          }
          param_1[0x56] = param_1[0x56] + -1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      (**(code **)(*param_1 + 0x37c))();
      (**(code **)(*param_1 + 0x3fc))();
      param_1[0x62] = (int)auStack_8;
      *(undefined1 *)(param_1 + 0x71) = 1;
      param_1[0x7f] = 0;
      param_1[0x60] = 0;
      uStack_c = 999999;
      FUN_10231af0(param_1[0x60],&uStack_c);
      FUN_1029c4d0();
      (**(code **)(*param_1 + 0x3f8))();
    }
  }
  return;
}



void __fastcall FUN_1029e480(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 *unaff_ESI;
  undefined1 *puStack_14;
  undefined4 uStack_c;
  undefined1 auStack_8 [8];
  
  cVar2 = (**(code **)(*param_1 + 0x3c4))();
  if ((cVar2 != '\0') && (param_1[0x56] != 0)) {
    puStack_14 = auStack_8;
    cVar2 = (**(code **)(*param_1 + 0x410))(&uStack_c);
    if (cVar2 == '\0') {
      puStack_14 = (undefined1 *)param_1[0x62];
      unaff_ESI = puStack_14 + 1;
      if (param_1[0x56] <= (int)puStack_14) {
        return;
      }
    }
    (**(code **)(*param_1 + 0x3b4))();
    iVar3 = (int)unaff_ESI - (int)puStack_14;
    if (0 < iVar3) {
      do {
        iVar4 = (param_1[0x56] - (int)puStack_14) + -1;
        if (0 < iVar4) {
          iVar1 = param_1[0x53] + (int)puStack_14 * 2;
          FUN_102dafa0(iVar1,iVar1 + 2,iVar4 * 2);
        }
        param_1[0x56] = param_1[0x56] + -1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    (**(code **)(*param_1 + 0x3fc))();
    (**(code **)(*param_1 + 0x37c))();
    param_1[0x62] = (int)puStack_14;
    *(undefined1 *)(param_1 + 0x71) = 1;
    param_1[0x7f] = 0;
    param_1[0x60] = 0;
    uStack_c = 999999;
    FUN_10231af0(param_1[0x60],&uStack_c);
    FUN_1029c4d0();
    (**(code **)(*param_1 + 0x3f8))();
  }
  return;
}



void __fastcall FUN_1029e5b0(int *param_1)

{
  char cVar1;
  int unaff_EBX;
  int unaff_EBP;
  int iVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(char *)((int)param_1 + 0x195) == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x410))(&local_1c,&local_20);
    if (cVar1 != '\0') {
      local_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_c = 0;
      for (iVar2 = unaff_EBX; iVar2 < unaff_EBP; iVar2 = iVar2 + 1) {
        if (*(short *)(iVar2 * 2 + param_1[0x53]) == 10) {
          local_20 = 0xd;
          FUN_1022fe30(uStack_10,&local_20);
        }
        FUN_1022fe30(uStack_10,param_1[0x53] + iVar2 * 2);
      }
      local_20 = 0;
      FUN_1022fe30(uStack_10,&local_20);
      (**(code **)(*DAT_105c5e50 + 0x20))(local_1c,unaff_EBP - unaff_EBX);
      FUN_100918b0();
    }
    (**(code **)(*param_1 + 0x30))(0);
    if ((char)param_1[0x71] != '\0') {
      (**(code **)(*param_1 + 0x40c))();
    }
  }
  return;
}



void __fastcall FUN_1029e6c0(int *param_1)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_EBP;
  int iVar7;
  int iStack_20;
  int iStack_14;
  
  if ((*(char *)((int)param_1 + 0x195) == '\0') &&
     (cVar3 = (**(code **)(*param_1 + 0x3c4))(), cVar3 != '\0')) {
    iVar7 = 0;
    iStack_14 = 0;
    iStack_20 = (**(code **)(*DAT_105c5e50 + 0x1c))();
    if ((char)param_1[0x81] == '\0') {
      if (param_1[0x6e] < 1) {
        iStack_20 = (**(code **)(*DAT_105c5e50 + 0x1c))();
      }
      else {
        iStack_20 = param_1[0x6e] + 1;
      }
    }
    FUN_1022fea0(0,iStack_20,0);
    iVar4 = (**(code **)(*DAT_105c5e50 + 0x28))(0,0,iStack_20 * 2);
    if (0 < iVar4) {
      (**(code **)(*param_1 + 0x3b4))();
      bVar2 = false;
      if (0 < iVar4) {
        while (*(short *)(iVar7 * 2) != 0) {
          if (((char)param_1[0x81] != '\0') && (param_1[0x56] == param_1[0x6e])) {
            (**(code **)(*param_1 + 0x38))(0);
            (**(code **)(*DAT_105c5e50 + 0x20))(iVar7 * 2,(iVar4 - iVar7) + -1);
            iVar7 = (**(code **)(*param_1 + 0x98))();
            if (iVar7 != 0) {
              iVar7 = *DAT_105c5e40;
              uVar5 = (**(code **)(*param_1 + 0x98))();
              iVar7 = (**(code **)(iVar7 + 0xcc))(uVar5);
              iVar4 = (**(code **)*param_1)();
              if (iVar7 != iVar4) {
                bVar2 = true;
                iVar7 = FUN_102de0e0(0x24);
                if (iVar7 == 0) {
                  uVar5 = 0;
                }
                else {
                  uVar5 = FUN_102de100("DoPaste");
                }
                iVar7 = *DAT_105c5e40;
                iVar4 = *DAT_105c5e40;
                uVar6 = (**(code **)*param_1)();
                uVar5 = (**(code **)(*param_1 + 0x98))(uVar5,uVar6);
                uVar5 = (**(code **)(iVar4 + 0xcc))(uVar5);
                (**(code **)(iVar7 + 0x98))(uVar5);
                iStack_14 = iStack_20;
              }
            }
            break;
          }
          (**(code **)(*param_1 + 0x368))(*(short *)(iVar7 * 2));
          iVar7 = iVar7 + 1;
          if (iVar4 <= iVar7) break;
        }
      }
      if ((char)param_1[0x81] != '\0') {
        (**(code **)(*DAT_105c5e50 + 0x20))(iStack_14,unaff_EBP);
      }
      pcVar1 = *(code **)(*param_1 + 0x40c);
      *(undefined1 *)(param_1 + 0x71) = 1;
      (*pcVar1)();
      if (!bVar2) {
        (**(code **)(*param_1 + 0x30))(0);
      }
    }
    FUN_100918b0();
  }
  return;
}



int * __thiscall FUN_1029e970(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack00000000;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = (int)&PTR_FUN_1046fccc;
  if (DAT_105c2d28 == '\0') {
    DAT_105c2d28 = '\x01';
    iVar2 = FUN_10288960("TextEntry");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_100f6720;
    uVar3 = FUN_10288960("Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105c2d29 == '\0') {
    DAT_105c2d29 = '\x01';
    iVar2 = FUN_1028eae0("TextEntry");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_100f6720;
    uVar3 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105c2d2a == '\0') {
    DAT_105c2d2a = '\x01';
    iVar2 = FUN_102889a0("TextEntry");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_100f6720;
    uVar3 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105c2d2b == '\0') {
    DAT_105c2d2b = '\x01';
    FUN_1029db20("DoCutSelected",&LAB_10292c30,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c2d2c == '\0') {
    DAT_105c2d2c = '\x01';
    FUN_1029db20("DoCopySelected",&LAB_1029aa00,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c2d2d == '\0') {
    DAT_105c2d2d = '\x01';
    FUN_1029db20("DoPaste",&LAB_1022d6a0,0,0,0,0,0,0,0,0);
  }
  FUN_1029dba0();
  FUN_1029dbf0();
  FUN_1029dc40();
  FUN_1029dc90();
  if (DAT_105c2d32 == '\0') {
    DAT_105c2d32 = '\x01';
    FUN_1029db20("DoShowIMECandidates",&LAB_1029a9d0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c2d33 == '\0') {
    DAT_105c2d33 = '\x01';
    FUN_1029db20("DoHideIMECandidates",&LAB_1029a9f0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c2d34 == '\0') {
    DAT_105c2d34 = '\x01';
    FUN_1029db20("DoUpdateIMECandidates",&LAB_10290810,0,0,0,0,0,0,0,0);
  }
  FUN_1029dce0();
  if (DAT_105c2d36 == '\0') {
    DAT_105c2d36 = '\x01';
    FUN_1029db20("ScrollBarSliderMoved",&LAB_10296100,0,0,0,0,0,0,0,0);
  }
  FUN_1029dd30();
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  *(undefined4 *)((int)param_1 + 0x1ed) = 0;
  FUN_1027ec40(1);
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  *(undefined2 *)((int)param_1 + 0x206) = 0;
  *(undefined1 *)((int)param_1 + 0x202) = 0;
  *(undefined1 *)((int)param_1 + 0x203) = 0;
  *(undefined1 *)((int)param_1 + 0x195) = 0;
  *(undefined1 *)((int)param_1 + 0x196) = 0;
  *(undefined1 *)((int)param_1 + 0x1c6) = 0;
  param_1[0x62] = 0;
  param_1[0x7a] = 0;
  *(undefined1 *)(param_1 + 0x7b) = 1;
  *(undefined1 *)(param_1 + 99) = 0;
  *(undefined1 *)((int)param_1 + 0x18d) = 0;
  *(undefined1 *)((int)param_1 + 0x1c5) = 0;
  param_1[0x69] = 400;
  *(undefined1 *)((int)param_1 + 0x197) = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  param_1[0x72] = 0;
  *(undefined1 *)((int)param_1 + 0x1f1) = 0;
  param_1[0x6e] = -1;
  param_1[0x6d] = 0;
  *(undefined1 *)((int)param_1 + 0x1f2) = 0;
  *(undefined1 *)((int)param_1 + 499) = 0;
  param_1[0x7d] = 0;
  *(undefined1 *)(param_1 + 0x81) = 0;
  param_1[0x102] = 0;
  iVar2 = (**(code **)(*DAT_105c5e38 + 0x6c))();
  *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) & 0xfe;
  param_1[0x103] = iVar2;
  param_1[0x6a] = -1;
  param_1[0x6b] = -1;
  *(undefined1 *)(param_1 + 0x104) = 0;
  param_1[0x105] = 0;
  param_1[0x107] = 0;
  param_1[0x7e] = 0;
  *(undefined1 *)(param_1 + 0x65) = 0;
  iVar2 = (**(code **)(*DAT_105c5e50 + 0x18))();
  param_1[0x68] = iVar2 + param_1[0x69];
  FUN_1035ad70(3);
  (**(code **)(*param_1 + 0x248))(1,0x3f800000);
  *(undefined1 *)((int)param_1 + 0x196) = 1;
  FUN_10231af0(param_1[0x60],&uStack00000000);
  *(byte *)(param_1 + 0x80) = *(byte *)(param_1 + 0x80) & 0xfc;
  param_1[0x7f] = 0;
  FUN_1029adf0();
  FUN_1027ec70(0);
  piVar1 = param_1 + 0x1e;
  iVar2 = FUN_10250ad0(param_1[0x21]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar1) = "disabledFgColor_override";
  *(int **)(iVar2 + 4 + *piVar1) = param_1 + 0x74;
  *(undefined1 *)(iVar2 + 0xe + *piVar1) = 0;
  iVar2 = FUN_10250ad0(param_1[0x21]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar1) = "disabledBgColor_override";
  *(int **)(iVar2 + 4 + *piVar1) = param_1 + 0x75;
  *(undefined1 *)(iVar2 + 0xe + *piVar1) = 0;
  iVar2 = FUN_10250ad0(param_1[0x21]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar1) = "selectionColor_override";
  *(int **)(iVar2 + 4 + *piVar1) = param_1 + 0x76;
  *(undefined1 *)(iVar2 + 0xe + *piVar1) = 0;
  iVar2 = FUN_10250ad0(param_1[0x21]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar1) = "selectionTextColor_override";
  *(int **)(iVar2 + 4 + *piVar1) = param_1 + 0x77;
  *(undefined1 *)(iVar2 + 0xe + *piVar1) = 0;
  iVar2 = FUN_10250ad0(param_1[0x21]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar1) = "defaultSelectionBG2Color_override";
  *(int **)(iVar2 + 4 + *piVar1) = param_1 + 0x78;
  *(undefined1 *)(iVar2 + 0xe + *piVar1) = 0;
  return param_1;
}



void __thiscall FUN_1029eed0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  param_1[3] = 0;
  FUN_1022fea0(0,param_3,0);
  iVar1 = 0;
  if (0 < param_3) {
    do {
      *(undefined2 *)(*param_1 + iVar1 * 2) = *(undefined2 *)(param_2 + iVar1 * 2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return;
}



void __fastcall FUN_1029ef30(int *param_1)

{
  param_1[0x62] = param_1[100];
  FUN_1029eed0(param_1[0x58],param_1[0x5b]);
  (**(code **)(*param_1 + 0xf8))(0,0);
  (**(code **)(*param_1 + 0x10))();
                    // WARNING: Could not recover jumptable at 0x1029ef7c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x37c))();
  return;
}



undefined4 __fastcall FUN_1029f090(int param_1)

{
  return *(undefined4 *)(param_1 + 0x168);
}



void __fastcall FUN_1029f0a0(int *param_1)

{
  FUN_10119b00();
  (**(code **)(*param_1 + 0x378))();
  if (param_1[0x5f] != 0) {
    FUN_102c80f0();
  }
  if (param_1[0x60] == 0) {
    return;
  }
  FUN_102c80f0();
  return;
}



void __fastcall FUN_1029f0e0(int *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 local_14 [4];
  undefined1 local_10 [8];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0x374))(local_10,local_4,local_14,local_8);
  iVar1 = FUN_10362b70();
  param_1[0x50] = iVar1;
  iVar2 = FUN_10362b70();
  iVar1 = unaff_ESI + unaff_EDI;
  param_1[0x51] = iVar2;
  if (iVar1 < iVar2) {
    iVar2 = FUN_10362b70();
    param_1[0x50] = iVar1 - iVar2;
    param_1[0x51] = iVar1;
  }
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_1029f200(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x350))(param_1[0x50],0);
  (**(code **)(*param_1 + 0x328))(uVar1,1);
  return;
}



void __fastcall FUN_1029f230(int *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_10 [4];
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar2 = local_10;
  puVar1 = local_4;
  (**(code **)(*param_1 + 0x374))(&local_c,puVar1,puVar2,local_8);
  if ((float)(int)puVar1 - (float)param_1[0x5e] != 0.0) {
    local_c = local_c - (int)puVar2;
  }
  FUN_10362b70();
  return;
}



void __thiscall FUN_1029f5e0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_10287ba0(param_2);
  uVar1 = FUN_102df740("leftText",0);
  uVar2 = FUN_102df740("rightText",0);
  iVar3 = FUN_102dea20("thumbwidth",0);
  if (iVar3 != 0) {
    (**(code **)(*param_1 + 0x34c))(iVar3);
  }
  (**(code **)(*param_1 + 0x340))(uVar1,uVar2);
  return;
}



void __thiscall FUN_1029f680(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  undefined1 local_8 [4];
  undefined4 *local_4;
  
  (**(code **)(*param_1 + 0x11c))(local_8);
  *local_4 = 0;
  *unaff_retaddr = 8;
  iVar1 = FUN_10362b70();
  *param_2 = (int)(local_8 + (4 - iVar1));
  *param_3 = 4;
  return;
}



void __fastcall FUN_1029f6e0(int *param_1)

{
  (**(code **)(*param_1 + 0x36c))();
  (**(code **)(*param_1 + 0x370))();
                    // WARNING: Could not recover jumptable at 0x1029f704. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x368))();
  return;
}



void __fastcall FUN_1029f710(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_1c [16];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar5 = local_8;
  puVar4 = local_c;
  (**(code **)(*param_1 + 0x374))(local_4,local_1c,puVar4,puVar5);
  FUN_10362b70();
  cVar1 = (**(code **)(*param_1 + 0xd0))();
  if (cVar1 == '\0') {
    (**(code **)(*DAT_105c5e3c + 0x28))(param_1[99]);
    iVar3 = 0;
    if (-1 < param_1[0x65]) {
      do {
        iVar2 = FUN_10362b70();
        (**(code **)(*DAT_105c5e3c + 0x30))(iVar2 + 1,puVar5 + 1,iVar2 + 2,puVar5 + 6);
        iVar3 = iVar3 + 1;
      } while (iVar3 <= param_1[0x65]);
    }
    (**(code **)(*DAT_105c5e3c + 0x28))(param_1[100]);
    iVar3 = 0;
    if (-1 < param_1[0x65]) {
      do {
        iVar2 = FUN_10362b70();
        (**(code **)(*DAT_105c5e3c + 0x30))(iVar2,puVar4,iVar2 + 1,puVar4 + 5);
        iVar3 = iVar3 + 1;
      } while (iVar3 <= param_1[0x65]);
    }
  }
  else {
    (**(code **)(*DAT_105c5e3c + 0x28))(param_1[0x61]);
    iVar3 = 0;
    if (-1 < param_1[0x65]) {
      do {
        iVar2 = FUN_10362b70();
        (**(code **)(*DAT_105c5e3c + 0x30))(iVar2,puVar5,iVar2 + 1,puVar5 + 5);
        iVar3 = iVar3 + 1;
      } while (iVar3 <= param_1[0x65]);
      return;
    }
  }
  return;
}



void __fastcall FUN_1029f8b0(int *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puStack_24;
  undefined1 *puStack_20;
  undefined1 local_18 [4];
  undefined1 local_14 [8];
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  puStack_20 = local_c;
  puStack_24 = local_14;
  puVar2 = local_18;
  puVar4 = local_8;
  (**(code **)(*param_1 + 0x374))(puVar4,puVar2);
  cVar1 = (**(code **)(*param_1 + 0xd0))(puVar4,puVar2 + 0xc);
  if (cVar1 == '\0') {
    iVar3 = param_1[99];
    (**(code **)(*DAT_105c5e3c + 0x48))(iVar3);
  }
  else {
    iVar3 = param_1[0x61];
    (**(code **)(*DAT_105c5e3c + 0x48))(iVar3);
  }
  if (param_1[0x5f] != 0) {
    (**(code **)(*(int *)param_1[0x5f] + 4))(0,puVar4);
    cVar1 = (**(code **)(*param_1 + 0xd0))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x5f] + 0x14))(param_1[99]);
    }
    else {
      (**(code **)(*(int *)param_1[0x5f] + 0x14))(param_1[0x61]);
    }
    (*(code *)**(undefined4 **)param_1[0x5f])();
  }
  if (param_1[0x60] != 0) {
    puVar2 = local_18;
    (**(code **)(*(int *)param_1[0x60] + 0xc))(&puStack_24,puVar2);
    (**(code **)(*(int *)param_1[0x60] + 4))(iVar3 - (int)puVar4,puVar2);
    cVar1 = (**(code **)(*param_1 + 0xd0))();
    if (cVar1 != '\0') {
      (**(code **)(*(int *)param_1[0x60] + 0x14))(param_1[0x61]);
      (*(code *)**(undefined4 **)param_1[0x60])();
      return;
    }
    (**(code **)(*(int *)param_1[0x60] + 0x14))(param_1[99]);
    (*(code *)**(undefined4 **)param_1[0x60])();
  }
  return;
}



void __thiscall FUN_1029fb60(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    if ((int *)param_1[0x5f] == (int *)0x0) {
      iVar1 = FUN_10001090(0x88);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_102c84b0(param_2);
      }
      param_1[0x5f] = iVar1;
    }
    else {
      (**(code **)(*(int *)param_1[0x5f] + 0x7c))(param_2,0);
    }
  }
  if (param_3 != 0) {
    if ((int *)param_1[0x60] == (int *)0x0) {
      iVar1 = FUN_10001090(0x88);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_102c84b0(param_3);
      }
      param_1[0x60] = iVar1;
    }
    else {
      (**(code **)(*(int *)param_1[0x60] + 0x7c))(param_3,0);
    }
  }
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __fastcall FUN_1029fc00(int *param_1)

{
  undefined1 *puVar1;
  int unaff_ESI;
  int unaff_EDI;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_1027e730();
  puVar1 = local_c;
  puVar5 = local_4;
  puVar4 = local_10;
  puVar3 = local_8;
  (**(code **)(*param_1 + 0x374))(puVar3,puVar4,puVar5,puVar1);
  iVar2 = param_1[0x62];
  (**(code **)(*DAT_105c5e3c + 0x28))(iVar2);
  puVar1 = puVar1 + (int)puVar5;
  (**(code **)(*DAT_105c5e3c + 0x30))(unaff_EDI,puVar5,unaff_ESI + unaff_EDI,puVar1);
  if (param_1[0x5d] != 0) {
    (**(code **)(*(int *)param_1[0x5d] + 4))(puVar3,puVar1,puVar4 + (int)puVar3,puVar1 + iVar2);
  }
  return;
}



void __thiscall FUN_1029fd50(int *param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int unaff_ESI;
  undefined1 uStack00000000;
  undefined1 *puVar5;
  undefined1 auStack_10 [2];
  undefined1 auStack_e [2];
  undefined1 auStack_c [8];
  undefined1 auStack_4 [4];
  
  if (*(char *)((int)param_1 + 0x13f) != '\0') {
    (**(code **)(*DAT_105c5e38 + 0x58))(&param_2,&param_3);
    FUN_1027ba90(auStack_4,&uStack00000000);
    puVar3 = auStack_10;
    puVar5 = auStack_10 + -4;
    (**(code **)(*param_1 + 0x374))(auStack_10 + -8,auStack_c);
    iVar1 = (param_1[0x53] - param_1[0x54]) + unaff_ESI;
    iVar4 = (param_1[0x52] - param_1[0x54]) + unaff_ESI;
    puVar3 = puVar3 + (int)puVar5;
    param_1[0x50] = iVar4;
    param_1[0x51] = iVar1;
    if ((int)puVar3 < iVar1) {
      param_1[0x50] = (int)(puVar3 + (iVar4 - iVar1));
      param_1[0x51] = (int)puVar3;
    }
    if (param_1[0x50] < (int)puVar5) {
      param_1[0x51] = param_1[0x51] + (param_1[0x50] - (int)puVar5);
      param_1[0x50] = 0;
    }
    uVar2 = (**(code **)(*param_1 + 0x350))(iVar4,0);
    (**(code **)(*param_1 + 0x328))(uVar2,1);
    (**(code **)(*param_1 + 0x10))();
    (**(code **)(*param_1 + 0x380))();
  }
  return;
}



void __fastcall FUN_1029fe90(int *param_1)

{
  code *pcVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int unaff_EBX;
  uint3 unaff_EDI;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  float fVar8;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [3];
  undefined1 uStack_19;
  undefined1 auStack_18 [24];
  
  cVar3 = (**(code **)(*param_1 + 0xd0))();
  if (cVar3 == '\0') {
    return;
  }
  (**(code **)(*DAT_105c5e38 + 0x58))(auStack_24);
  FUN_1027ba90(auStack_24 + -8,auStack_20);
  iVar7 = 0;
  (**(code **)(*param_1 + 0x30))();
  fVar8 = (float)(uint)unaff_EDI;
  if ((unaff_EBX < param_1[0x50]) || (param_1[0x51] <= unaff_EBX)) {
    puVar6 = &uStack_28;
    puVar5 = auStack_24 + -8;
    (**(code **)(*param_1 + 0x334))();
    if ((*(byte *)(param_1 + 0x66) & 2) != 0) {
      unaff_EBX = param_1[0x59];
    }
    (**(code **)(*param_1 + 0x374))(auStack_20,auStack_18,&uStack_28,auStack_1c);
    if ((int)auStack_18 < 1) {
      return;
    }
    fVar2 = (float)((int)puVar5 - unaff_EBX) / (float)(int)&uStack_19;
    fVar8 = 1.0;
    if ((fVar2 <= 1.0) && (fVar8 = fVar2, fVar2 < 0.0)) {
      fVar8 = 0.0;
    }
    fVar8 = fVar8 * (float)(iVar7 - (int)puVar6) + (float)(int)puVar6;
    cVar3 = (**(code **)(*param_1 + 0x35c))();
    if (cVar3 != '\0') {
      pcVar1 = *(code **)(*param_1 + 900);
      *(undefined1 *)((int)param_1 + 0x13f) = 1;
      (*pcVar1)();
    }
    iVar7 = *param_1;
    uVar4 = FUN_10362b70(1);
    (**(code **)(iVar7 + 0x328))(uVar4);
    if (cVar3 == '\0') {
      return;
    }
    cVar3 = (char)((uint)fVar8 >> 0x18);
  }
  else {
    cVar3 = '\x01';
  }
  pcVar1 = *(code **)*param_1;
  *(undefined1 *)((int)param_1 + 0x13f) = 1;
  iVar7 = *DAT_105c5e38;
  uVar4 = (*pcVar1)();
  (**(code **)(iVar7 + 8))(uVar4);
  param_1[0x52] = param_1[0x50];
  param_1[0x53] = param_1[0x51];
  param_1[0x54] = (int)fVar8;
  param_1[0x55] = uStack_28;
  if (cVar3 != '\0') {
    (**(code **)(*param_1 + 900))();
  }
  return;
}



void __thiscall FUN_102a0070(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  switch(param_2) {
  case 0x4a:
    (**(code **)(*param_1 + 0x334))(&param_2,&local_4);
    (**(code **)(*param_1 + 0x328))(local_4,1);
    return;
  case 0x4b:
    (**(code **)(*param_1 + 0x334))(&local_4,&param_2);
    (**(code **)(*param_1 + 0x328))(local_4,1);
    return;
  case 0x4c:
    (**(code **)(*param_1 + 0x334))(&local_4,&param_2);
    iVar2 = (**(code **)(*param_1 + 0x32c))();
    iVar1 = *param_1;
    iVar3 = FUN_10362b70(1);
    (**(code **)(iVar1 + 0x328))(iVar3 + iVar2);
    return;
  case 0x4d:
    (**(code **)(*param_1 + 0x334))(local_8,&param_2);
    iVar2 = (**(code **)(*param_1 + 0x32c))();
    iVar1 = *param_1;
    iVar3 = FUN_10362b70(1);
    (**(code **)(iVar1 + 0x328))(iVar2 - iVar3);
    return;
  default:
    FUN_1027ee80(param_2);
    return;
  case 0x58:
  case 0x5b:
    iVar1 = (**(code **)(*param_1 + 0x32c))();
    (**(code **)(*param_1 + 0x328))(iVar1 + 1,1);
    return;
  case 0x59:
  case 0x5a:
    iVar1 = (**(code **)(*param_1 + 0x32c))();
    (**(code **)(*param_1 + 0x328))(iVar1 + -1,1);
    return;
  }
}



void __fastcall FUN_102a0240(int *param_1)

{
  if (*(char *)((int)param_1 + 0x13f) != '\0') {
    *(undefined1 *)((int)param_1 + 0x13f) = 0;
    (**(code **)(*DAT_105c5e38 + 8))(0);
    (**(code **)(*param_1 + 0x388))();
  }
  return;
}



void __thiscall FUN_102a02a0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x16c) = param_2;
  return;
}



undefined4 * __thiscall FUN_102a02d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_10470304;
  if (DAT_105c3168 == '\0') {
    DAT_105c3168 = '\x01';
    iVar1 = FUN_10288960("Slider");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1029efb0;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c3169 == '\0') {
    DAT_105c3169 = '\x01';
    iVar1 = FUN_1028eae0("Slider");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1029efb0;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c316a == '\0') {
    DAT_105c316a = '\x01';
    iVar1 = FUN_102889a0("Slider");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1029efb0;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x5e] = 0x41000000;
  *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xfe;
  *(undefined1 *)((int)param_1 + 0x13f) = 0;
  param_1[0x5a] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x65] = 10;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  FUN_1029f0e0();
  FUN_10287320(param_1);
  FUN_1027dd30(1);
  *(byte *)(param_1 + 0x66) = *(byte *)(param_1 + 0x66) & 0xf9;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  return param_1;
}



void __thiscall FUN_102a04c0(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x24) =
       *(byte *)(param_1 + 0x24) ^ (param_2 * '\b' ^ *(byte *)(param_1 + 0x24)) & 8;
  return;
}



void __fastcall FUN_102a04e0(int param_1)

{
  int iVar1;
  
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 4;
  iVar1 = (**(code **)(*DAT_105c5e50 + 0x18))();
  *(int *)(param_1 + 0x1c) = iVar1 + *(int *)(param_1 + 0x20);
  return;
}



void __thiscall FUN_102a0500(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}



void __fastcall FUN_102a0510(int param_1)

{
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 6;
  return;
}



void __fastcall FUN_102a0590(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_ESI;
  undefined4 *puVar6;
  undefined4 uStack_18;
  int iStack_10;
  double dStack_c;
  
  uStack_18 = 0x102a05a0;
  iVar2 = FUN_1027c860();
  if (iVar2 == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x24) & 2) != 0) {
    uStack_18 = 0x102a05b8;
    piVar3 = (int *)FUN_1027c860();
    uStack_18 = 0;
    (**(code **)(*piVar3 + 0x3d0))();
    FUN_1027c860();
    FUN_1029c850();
    return;
  }
  uStack_18 = 0x102a05e0;
  piVar3 = (int *)FUN_1027c860();
  uStack_18 = 0;
  (**(code **)(*piVar3 + 0x3d0))();
  FUN_1027c860();
  FUN_1029c850();
  piVar3 = &iStack_10;
  iVar2 = (int)register0x00000010 + -0x14;
  FUN_1027c860(iVar2,piVar3);
  FUN_1027af50(iVar2,piVar3);
  dStack_c = SQRT((double)unaff_ESI * (double)iStack_10 + (double)unaff_ESI * (double)iStack_10);
  piVar3 = (int *)FUN_1027c860();
  (**(code **)(*piVar3 + 0x3d0))(1);
  uVar4 = FUN_10362b70();
  uVar5 = FUN_10362b70(uVar4);
  FUN_1027c860(uVar5);
  FUN_1027af20(uVar5,uVar4);
  FUN_1027c860();
  FUN_1029af30();
  iVar2 = (int)register0x00000010 + -0x14;
  puVar6 = &uStack_18;
  FUN_1027c860(puVar6,iVar2);
  FUN_1027af50(puVar6,iVar2);
  if (uStack_18 < 100) {
    FUN_1027c860();
    iVar2 = FUN_1029af20();
    if (iVar2 == 2) {
      piVar3 = (int *)FUN_1027c860();
      (**(code **)(*piVar3 + 0x3d0))(0);
      FUN_1027c860();
      FUN_1029c850();
      goto LAB_102a0753;
    }
  }
  fVar1 = (float)uStack_18 / (float)unaff_ESI;
  while (fVar1 < 2.0) {
    FUN_1027c860();
    FUN_1027af20(uStack_18 + 1,unaff_ESI);
    FUN_1027c860();
    FUN_1029af30();
    iVar2 = (int)register0x00000010 + -0x14;
    puVar6 = &uStack_18;
    FUN_1027c860(puVar6,iVar2);
    FUN_1027af50(puVar6,iVar2);
    fVar1 = (float)uStack_18 / (float)unaff_ESI;
  }
LAB_102a0753:
  iVar2 = (int)register0x00000010 + -0x14;
  puVar6 = &uStack_18;
  FUN_1027c860(puVar6,iVar2);
  FUN_1027af50(puVar6,iVar2);
  return;
}



void __fastcall FUN_102a0780(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_1027c860();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_1027c860();
    (**(code **)(*piVar2 + 0x80))(0);
  }
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfe | 4;
  return;
}



void __fastcall FUN_102a07c0(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  char **ppcVar10;
  char **ppcVar11;
  char *pcStack_7c;
  undefined4 uStack_78;
  int *piStack_74;
  undefined1 *puStack_70;
  int iStack_6c;
  undefined1 *puStack_68;
  char *pcStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined1 auStack_2a [10];
  undefined1 auStack_20 [16];
  int local_10;
  
  if ((*(byte *)(param_1 + 0x24) & 1) != 0) {
    local_10 = param_1;
    iVar3 = (**(code **)(*DAT_105c5e50 + 0x18))();
    if (*(int *)(param_1 + 0x1c) <= iVar3) {
      iVar3 = FUN_1027c860();
      if ((iVar3 != 0) && ((*(byte *)(param_1 + 0x24) & 4) != 0)) {
        *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfb;
        uStack_40 = 0x102a0819;
        piVar4 = (int *)FUN_1027c860();
        uStack_40 = 1;
        piStack_44 = (int *)0x102a0827;
        (**(code **)(*piVar4 + 0x80))();
        piStack_44 = (int *)0x1;
        piStack_48 = (int *)0x0;
        uStack_4c = 0x102a0835;
        FUN_1027c860();
        uStack_4c = 0x102a083c;
        FUN_1027bb30();
        piStack_44 = (int *)0x102a0846;
        piVar4 = (int *)FUN_1027c860();
        piStack_44 = (int *)0x0;
        piStack_48 = (int *)0x102a0854;
        (**(code **)(*piVar4 + 0x20c))();
        piStack_48 = (int *)0x102a085e;
        piVar4 = (int *)FUN_1027c860();
        piStack_48 = (int *)0x0;
        uStack_4c = 0x102a086c;
        (**(code **)(*piVar4 + 0x208))();
        uStack_4c = 0x102a0876;
        puVar5 = (undefined4 *)FUN_1027c860();
        iVar3 = *DAT_105c5e3c;
        uStack_4c = 1;
        uStack_50 = 0x102a0888;
        uStack_50 = (**(code **)*puVar5)();
        uStack_54 = 0x102a0893;
        (**(code **)(iVar3 + 0x150))();
        uStack_54 = 0x102a089d;
        piVar4 = (int *)FUN_1027c860();
        iVar3 = *DAT_105c5e4c;
        uStack_54 = 0x102a08ae;
        uStack_54 = (**(code **)(*piVar4 + 0x50))();
        puStack_58 = (undefined1 *)0x102a08b6;
        piVar4 = (int *)(**(code **)(iVar3 + 0x20))();
        puStack_58 = (undefined1 *)0x102a08c2;
        piVar6 = (int *)FUN_1027c860();
        puStack_58 = (undefined1 *)0x102a08ce;
        piVar7 = (int *)FUN_1027c860();
        puStack_58 = (undefined1 *)0x102a08de;
        piVar8 = (int *)FUN_1027c860();
        iVar3 = *piVar8;
        iVar2 = *piVar7;
        puStack_58 = auStack_20;
        piStack_5c = (int *)0x102a0904;
        puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0xe4))();
        uStack_60 = *puVar5;
        pcStack_64 = "Tooltip.BgColor";
        puStack_68 = auStack_20;
        iStack_6c = 0x102a091a;
        piStack_5c = piVar4;
        piVar6 = (int *)(**(code **)(iVar2 + 0x148))();
        iStack_6c = *piVar6;
        puStack_70 = (undefined1 *)0x102a0925;
        (**(code **)(iVar3 + 0xdc))();
        puStack_70 = (undefined1 *)0x102a092f;
        piVar6 = (int *)FUN_1027c860();
        puStack_70 = (undefined1 *)0x102a093b;
        piVar7 = (int *)FUN_1027c860();
        puStack_70 = (undefined1 *)0x102a094b;
        piStack_44 = piVar7;
        piStack_48 = (int *)FUN_1027c860();
        iVar3 = *piStack_48;
        iVar2 = *piVar7;
        puStack_70 = auStack_2a + -10;
        piStack_74 = (int *)0x102a0971;
        puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0xe8))();
        uStack_78 = *puVar5;
        pcStack_7c = "Tooltip.TextColor";
        puVar1 = auStack_2a + -0x12;
        piStack_74 = piVar4;
        piVar6 = (int *)(**(code **)(iVar2 + 0x148))();
        iVar2 = *piVar6;
        (**(code **)(iVar3 + 0xe0))();
        piVar6 = (int *)FUN_1027c860();
        iVar3 = *piVar6;
        iVar9 = (**(code **)(*piVar4 + 8))();
        (**(code **)(iVar3 + 0x100))();
        ppcVar11 = &pcStack_7c;
        (**(code **)(*DAT_105c5e38 + 0x20))(&uStack_78,ppcVar11);
        FUN_102a0590();
        ppcVar10 = &pcStack_7c;
        puVar5 = &uStack_78;
        FUN_1027c860(puVar5,ppcVar10);
        FUN_1027af50(puVar5,ppcVar10);
        (**(code **)(*DAT_105c5e3c + 0x94))(&pcStack_64,&piStack_74);
        if (0x10470690 < iStack_6c - (int)puVar1) {
          iVar9 = iVar9 + 0x14;
          if (iVar9 < (int)pcStack_7c - iVar2) {
            FUN_1027c860();
            FUN_1027aec0("ToolTipBorder",iVar9);
            return;
          }
          FUN_1027c860(ppcVar11,iVar9);
          FUN_1027aec0("ToolTipBorder",(iVar9 - iVar2) + -0x14);
          return;
        }
        if (iVar9 < (int)pcStack_7c - iVar2) {
          FUN_1027c860();
          FUN_1027aec0((int)"ToolTipBorder" - (int)puVar1,iVar9);
          return;
        }
        FUN_1027c860();
        FUN_1027aec0((int)"ToolTipBorder" - (int)puVar1,(iVar9 - iVar2) + -0x14);
      }
    }
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void __thiscall FUN_102a0ae0(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined1 uStack00000000;
  
  iVar3 = FUN_1027c860();
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_1027c860();
    iVar3 = (**(code **)(*piVar4 + 0x338))();
    if (iVar3 < 1) {
      *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfe;
      return;
    }
    piVar4 = (int *)FUN_1027c860();
    (**(code **)(*piVar4 + 0x334))(&uStack00000000,iVar3 + 1);
    piVar4 = (int *)FUN_1027c860();
    iVar3 = (**(code **)(*piVar4 + 0x94))();
    bVar1 = *(byte *)(param_1 + 0x24);
    if (((bVar1 & 4) == 0) && (iVar3 == param_2)) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
    *(byte *)(param_1 + 0x24) = (cVar2 * '\x04' ^ bVar1) & 4 ^ bVar1;
    piVar4 = (int *)FUN_1027c860();
    (**(code **)(*piVar4 + 0x328))(*(undefined4 *)(param_1 + 8));
    piVar4 = (int *)FUN_1027c860();
    (**(code **)(*piVar4 + 0xa0))(param_2);
  }
  bVar1 = *(byte *)(param_1 + 0x24);
  *(byte *)(param_1 + 0x24) = (bVar1 >> 3 ^ bVar1) & 1 ^ bVar1;
  FUN_102a07c0();
  return;
}



void __fastcall FUN_102a0be0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  DAT_105c317c = DAT_105c317c + -1;
  *param_1 = &PTR_LAB_104706c8;
  if (DAT_105c317c < 1) {
    iVar1 = FUN_1027c860();
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_1027c860();
      (**(code **)(*piVar2 + 0x130))();
    }
    FUN_1027c8a0(0);
  }
  FUN_100918b0();
  return;
}



void __thiscall FUN_102a0c40(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 4;
  uVar8 = 0;
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  if (0 < *(int *)(param_1 + 0x14)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (pcVar2 != param_2 + 1) {
    do {
      iVar5 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0xc) < iVar5 + 1) {
        FUN_10026350((iVar5 - *(int *)(param_1 + 0xc)) + 1);
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      iVar7 = *(int *)(param_1 + 8);
      iVar3 = (*(int *)(param_1 + 0x14) - iVar5) + -1;
      *(int *)(param_1 + 0x18) = iVar7;
      if (0 < iVar3) {
        iVar7 = iVar7 + iVar5;
        FUN_102dafa0(iVar7 + 1,iVar7,iVar3);
      }
      pcVar2 = (char *)(*(int *)(param_1 + 8) + iVar5);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = param_2[uVar8];
      }
      uVar8 = uVar8 + 1;
      pcVar2 = param_2;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    } while (uVar8 < (uint)((int)pcVar2 - (int)(param_2 + 1)));
  }
  iVar5 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0xc) < iVar5 + 1) {
    FUN_10026350((iVar5 - *(int *)(param_1 + 0xc)) + 1);
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  iVar7 = *(int *)(param_1 + 8);
  iVar3 = (*(int *)(param_1 + 0x14) - iVar5) + -1;
  *(int *)(param_1 + 0x18) = iVar7;
  if (0 < iVar3) {
    iVar7 = iVar7 + iVar5;
    FUN_102dafa0(iVar7 + 1,iVar7,iVar3);
  }
  puVar4 = (undefined1 *)(*(int *)(param_1 + 8) + iVar5);
  if (puVar4 != (undefined1 *)0x0) {
    *puVar4 = 0;
  }
  iVar5 = FUN_1027c860();
  if (iVar5 != 0) {
    piVar6 = (int *)FUN_1027c860();
    iVar5 = (**(code **)(*piVar6 + 0x94))();
    if (*(int *)(param_1 + 4) == iVar5) {
      piVar6 = (int *)FUN_1027c860();
                    // WARNING: Could not recover jumptable at 0x102a0d82. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar6 + 0x328))();
      return;
    }
  }
  return;
}



undefined4 * __thiscall FUN_102a0d90(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_retaddr;
  undefined4 uVar4;
  
  *param_1 = &PTR_LAB_104706c8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[1] = param_2;
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    iVar1 = FUN_10001090(0x420);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_1029e970(0,"tooltip");
    }
    FUN_1027c8a0(uVar2);
  }
  DAT_105c317c = DAT_105c317c + 1;
  uVar4 = 1;
  uVar2 = 0;
  FUN_1027c860(0,1);
  FUN_1027bb30(uVar2,uVar4);
  piVar3 = (int *)FUN_1027c860();
  (**(code **)(*piVar3 + 0x20c))(0);
  piVar3 = (int *)FUN_1027c860();
  (**(code **)(*piVar3 + 0x208))(0);
  FUN_102a0c40(unaff_retaddr);
  piVar3 = (int *)FUN_1027c860();
  iVar1 = (**(code **)(*piVar3 + 0x94))();
  if (iVar1 == 0) {
    piVar3 = (int *)FUN_1027c860();
    (**(code **)(*piVar3 + 0x328))(param_1[2]);
    piVar3 = (int *)FUN_1027c860();
    (**(code **)(*piVar3 + 0x3c0))(0);
    piVar3 = (int *)FUN_1027c860();
    (**(code **)(*piVar3 + 0x3d0))(1);
    piVar3 = (int *)FUN_1027c860();
    (**(code **)(*piVar3 + 0x80))(0);
  }
  param_1[7] = 0;
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xf8 | 8;
  param_1[8] = 500;
  return param_1;
}



void __fastcall FUN_102a0fa0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x328))(0);
  return;
}



void __thiscall FUN_102a0fc0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x188) = param_2;
  return;
}



void __fastcall FUN_102a0fd0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x32c))();
                    // WARNING: Could not recover jumptable at 0x102a1005. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x328))();
  return;
}



int __fastcall FUN_102a1020(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_10;
  int local_c;
  int local_8;
  undefined1 local_4 [4];
  
  iVar3 = 0;
  iVar2 = 0;
  local_c = 0;
  local_10 = 0;
  if (0 < *(int *)(param_1 + 0x174)) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x168) + iVar2 * 4) * 0x10 +
                  *(int *)(param_1 + 0x140)) != 0) {
        iVar1 = local_c % *(int *)(param_1 + 0x18c);
        FUN_1027af50(local_4,&local_8);
        if (iVar3 < local_8) {
          iVar3 = local_8;
        }
        if (iVar1 == 0) {
          local_10 = local_10 + *(int *)(param_1 + 0x194);
        }
        if (*(int *)(param_1 + 0x18c) + -1 <= iVar1) {
          local_10 = local_10 + iVar3;
          iVar3 = 0;
        }
        local_c = local_c + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x174));
  }
  return *(int *)(param_1 + 0x194) + local_10 + iVar3;
}



void __fastcall FUN_102a11a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_EBP;
  int iVar8;
  int unaff_ESI;
  int unaff_EDI;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int local_1c;
  int local_18 [6];
  
  FUN_1027af50(local_18,&local_1c);
  uVar2 = FUN_102a1020();
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x80))(1);
  iVar8 = 0;
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x330))(0,uVar2);
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x338))(unaff_EBP);
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x358))
            ((int)(unaff_ESI + (unaff_ESI >> 0x1f & 3U)) >> 2);
  uVar10 = 0;
  iVar3 = FUN_1027bff0(0);
  FUN_1027aec0((unaff_ESI - iVar3) + -2,uVar10);
  iVar3 = unaff_EDI + -2;
  uVar10 = FUN_1027bff0(iVar3);
  FUN_1027af20(uVar10,iVar3);
  iVar3 = (**(code **)(**(int **)(param_1 + 0x17c) + 0x32c))();
  FUN_1027aec0(1,-iVar3);
  iVar3 = FUN_1027bff0(uVar2);
  FUN_1027af20((unaff_ESI - iVar3) + -2,uVar2);
  local_1c = (**(code **)(**(int **)(param_1 + 0x17c) + 0x32c))();
  iVar7 = *(int *)(param_1 + 0x194) + *(int *)(param_1 + 0x188);
  iVar9 = *(int *)(param_1 + 0x18c);
  iVar11 = 0;
  iVar3 = 0;
  iVar4 = FUN_1027bff0();
  local_18[0] = (((unaff_ESI - iVar7) - iVar4) + -0xc) / iVar9;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x174)) {
    do {
      iVar6 = iVar4 % iVar9;
      if (iVar6 == 0) {
        iVar8 = iVar8 + *(int *)(param_1 + 0x194);
      }
      iVar9 = *(int *)(*(int *)(param_1 + 0x168) + iVar4 * 4);
      iVar1 = *(int *)(param_1 + 0x140);
      iVar5 = FUN_1027c020();
      if (iVar11 < iVar5) {
        iVar11 = FUN_1027c020();
      }
      if (local_1c <= iVar3) {
        if (*(int *)(iVar9 * 0x10 + iVar1 + 4) != 0) {
          uVar2 = FUN_1027c020();
          FUN_1027af80(0,iVar8,*(undefined4 *)(param_1 + 0x188),uVar2);
        }
        uVar2 = FUN_1027c020();
        FUN_1027af80(iVar6 * local_18[0] + iVar7,iVar8,local_18[0],uVar2);
      }
      iVar9 = *(int *)(param_1 + 0x18c);
      if (iVar9 + -1 <= iVar6) {
        iVar8 = iVar8 + iVar11;
        iVar3 = iVar3 + iVar11;
        iVar11 = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x174));
  }
  return;
}



int __thiscall FUN_102a13d0(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[5];
  if (iVar1 == -1) {
    iVar1 = param_1[8];
    if (((iVar1 == 0) || (0 < iVar1)) && (iVar2 = param_1[1], iVar1 < iVar2)) {
      iVar1 = iVar1 + 1;
      if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
        iVar1 = -1;
      }
    }
    else {
      iVar2 = param_1[1];
      iVar1 = (0 < iVar2) - 1;
    }
    if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
      FUN_10250a40(1);
      param_1[9] = *param_1;
      iVar1 = param_1[8];
      if (((iVar1 == 0) || (0 < iVar1)) && (iVar2 = param_1[1], iVar1 < iVar2)) {
        iVar1 = iVar1 + 1;
        if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
          iVar1 = -1;
        }
      }
      else {
        iVar2 = param_1[1];
        iVar1 = (0 < iVar2) - 1;
      }
      if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
        if (DAT_105c31a0 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_105c31a0 = DAT_105c31a0 + 1;
        }
        return -1;
      }
    }
    if (iVar1 == -1) {
      if (DAT_105c319c < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_105c319c = DAT_105c319c + 1;
      }
      return -1;
    }
    param_1[7] = param_1[7] + 1;
    param_1[8] = iVar1;
  }
  else {
    param_1[5] = *(int *)(iVar1 * 0x10 + 0xc + *param_1);
  }
  iVar2 = iVar1 * 0x10;
  if (param_2 == '\0') {
    *(int *)(iVar2 + 0xc + *param_1) = iVar1;
    *(int *)(iVar2 + 8 + *param_1) = iVar1;
    return iVar1;
  }
  *(undefined4 *)(iVar2 + 0xc + *param_1) = 0xffffffff;
  *(undefined4 *)(iVar2 + 8 + *param_1) = 0xffffffff;
  return iVar1;
}



void __fastcall FUN_102a1510(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  for (iVar1 = param_1[0x53]; iVar1 != -1; iVar1 = *(int *)(iVar1 * 0x10 + 0xc + param_1[0x50])) {
    piVar2 = *(int **)(iVar1 * 0x10 + param_1[0x50]);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))(1);
    }
  }
  FUN_101d1a40();
  param_1[0x5d] = 0;
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __fastcall FUN_102a1580(int *param_1)

{
  FUN_101d1a40();
  param_1[0x5d] = 0;
  (**(code **)(*(int *)param_1[0x5f] + 0x328))(0);
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void FUN_102a15c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 local_50 [4];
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
  
  iVar1 = FUN_10288960("PanelListPanel");
  local_50[0] = param_1;
  local_3c = param_3;
  local_40 = param_2;
  local_34 = param_5;
  local_38 = param_4;
  local_2c = param_7;
  local_30 = param_6;
  local_24 = param_9;
  local_28 = param_8;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_20 = param_10;
  FUN_10353590(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_102a1640(undefined4 param_1)

{
  if (DAT_105c31a4 == '\0') {
    DAT_105c31a4 = '\x01';
    FUN_102a15c0("ScrollBarSliderMoved",&LAB_102a1010,0,0,0,1,2,"position",0,0);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102a1690(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_1047072c;
  if (DAT_105c3198 == '\0') {
    DAT_105c3198 = '\x01';
    iVar1 = FUN_10288960("PanelListPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102a0ee0;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c3199 == '\0') {
    DAT_105c3199 = '\x01';
    iVar1 = FUN_1028eae0("PanelListPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102a0ee0;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c319a == '\0') {
    DAT_105c319a = '\x01';
    iVar1 = FUN_102889a0("PanelListPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102a0ee0;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102a1640();
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x58] = 0xffffffff;
  param_1[0x53] = 0xffffffff;
  param_1[0x54] = 0xffffffff;
  param_1[0x55] = 0xffffffff;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x59] = param_1[0x50];
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x61] = 0xffffffff;
  FUN_1027af80(0,0,100,100);
  iVar1 = FUN_10001090(0x168);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102bdbb0(param_1,"PanelListPanelVScroll",1);
  }
  param_1[0x5f] = piVar3;
  (**(code **)(*piVar3 + 0x80))(0);
  (**(code **)(*(int *)param_1[0x5f] + 0xb0))(param_1);
  iVar1 = FUN_10001090(0x16c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10292f60(param_1,"PanelListEmbedded");
  }
  param_1[0x60] = uVar2;
  FUN_1027af80(0,0,0x14,0x14);
  (**(code **)(*(int *)param_1[0x60] + 0x10c))(0);
  (**(code **)(*(int *)param_1[0x60] + 0x108))(0);
  param_1[0x62] = 100;
  param_1[99] = 1;
  if ((*(ushort *)(param_1 + 0x18) >> 0xc & 1) == 0) {
    param_1[100] = 0x18;
    param_1[0x65] = 5;
    return param_1;
  }
  iVar1 = *DAT_105c5e4c;
  uVar2 = FUN_1027b500(0x18);
  uVar2 = (**(code **)(iVar1 + 0x34))(uVar2);
  param_1[100] = uVar2;
  iVar1 = *DAT_105c5e4c;
  uVar2 = FUN_1027b500(5);
  uVar2 = (**(code **)(iVar1 + 0x34))(uVar2);
  param_1[0x65] = uVar2;
  return param_1;
}



void __fastcall FUN_102a1960(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_1047072c;
  FUN_102a1510();
  FUN_100918b0();
  FUN_101d1a40();
  if (-1 < (int)param_1[0x52]) {
    iVar1 = param_1[0x50];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x50] = 0;
    }
    param_1[0x51] = 0;
  }
  FUN_10286790();
  return;
}



undefined4 __thiscall FUN_102a19c0(undefined4 param_1,byte param_2)

{
  FUN_102a1960();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int __fastcall FUN_102a1a90(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_102a13d0(0);
  if (iVar2 == -1) {
    return -1;
  }
  FUN_101d20b0(iVar2);
  iVar3 = iVar2 * 0x10 + *param_1;
  *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
  iVar1 = param_1[4];
  *(int *)(iVar3 + 8) = iVar1;
  param_1[4] = iVar2;
  if (iVar1 == -1) {
    param_1[6] = param_1[6] + 1;
    param_1[3] = iVar2;
    return iVar2;
  }
  *(int *)(iVar1 * 0x10 + 0xc + *param_1) = iVar2;
  param_1[6] = param_1[6] + 1;
  return iVar2;
}



int __thiscall FUN_102a1af0(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_retaddr;
  
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0xa0))(param_1[0x60]);
  }
  piVar1 = param_3;
  (**(code **)(*param_3 + 0xa0))(param_1[0x60]);
  iVar2 = FUN_102a1a90();
  puVar3 = (undefined4 *)(iVar2 * 0x10 + param_1[0x50]);
  puVar3[1] = unaff_retaddr;
  *puVar3 = piVar1;
  param_2 = (int *)iVar2;
  FUN_10231af0(param_1[0x5d],&param_2);
  (**(code **)(*param_1 + 0xf8))(0,0);
  return iVar2;
}



uint FUN_102a1b80(undefined4 param_1)

{
  undefined4 *puVar1;
  uint in_EAX;
  
  puVar1 = DAT_105c31d0;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return in_EAX & 0xffffff00;
    }
    in_EAX = FUN_102da170(param_1,puVar1[3]);
    if (in_EAX == 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return 1;
}



undefined4 FUN_102a1bc0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = DAT_105c31d0;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    iVar2 = FUN_102da170(param_1,puVar1[3]);
    if (iVar2 == 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  if ((code *)puVar1[2] == (code *)0x0) {
    return 0;
  }
  uVar3 = (*(code *)puVar1[2])();
  return uVar3;
}



undefined4 * __thiscall FUN_102a1c00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_102a1b80(param_2);
  if (cVar1 != '\0') {
    Error("CBuildFactoryHelper:  Factory for \'%s\' already exists!!!!\n",param_2);
  }
  *param_1 = DAT_105c31d0;
  DAT_105c31d0 = param_1;
  param_1[3] = param_2;
  param_1[2] = param_3;
  return param_1;
}



void FUN_102a1c50(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  param_1[3] = 0;
  if (DAT_105c31d0 != (int *)0x0) {
    piVar6 = DAT_105c31d0;
    do {
      iVar3 = param_1[3];
      iVar4 = piVar6[3];
      if (param_1[1] < iVar3 + 1) {
        FUN_1016cb60((iVar3 - param_1[1]) + 1);
      }
      param_1[3] = param_1[3] + 1;
      iVar5 = (param_1[3] - iVar3) + -1;
      param_1[4] = *param_1;
      if (0 < iVar5) {
        iVar1 = *param_1 + iVar3 * 4;
        FUN_102dafa0(iVar1 + 4,iVar1,iVar5 * 4);
      }
      piVar2 = (int *)(*param_1 + iVar3 * 4);
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar4;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
  }
  return;
}



void __thiscall FUN_102a1d10(int *param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  char *pcVar7;
  long lVar8;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  char *pcStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  char *pcStack_28;
  int *piStack_24;
  char *pcStack_20;
  undefined4 uStack_1c;
  char *pcStack_18;
