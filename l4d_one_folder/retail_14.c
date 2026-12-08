      local_2004 = (undefined1)(int)ROUND(fVar1 * (float)bVar4);
      FUN_102a4310(CONCAT13(bVar10,CONCAT12(local_2004,
                                            CONCAT11(local_2008,
                                                     (char)(int)ROUND((float)bVar2 * fVar1)))));
    }
  }
  else {
    fcos((float10)8.0 * (fVar11 - (float10)(float)param_1[0x90]) * (float10)0.2 *
         (float10)6.283185307179586);
    uVar7 = FUN_10362b70();
    sVar8 = FUN_10362b70();
    local_200c[2] = FUN_10362b70();
    FUN_102a30d0(0,local_2000,0x2000);
    FUN_102a52a0(&DAT_103b65cf);
    local_200c._0_2_ = sVar8 << 8;
    _local_200c = CONCAT13(0xff,(int3)CONCAT31((uint3)local_200c >> 8,uVar7));
    FUN_102a4310(_local_200c);
  }
  FUN_102a5120(local_2000);
                    // WARNING: Could not recover jumptable at 0x100f8f5a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x180))();
  return;
}



void __thiscall FUN_100f8f60(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_20;
  char *pcStack_1c;
  int *piStack_18;
  undefined1 auStack_2 [2];
  
  piStack_18 = param_2;
  pcStack_1c = (char *)0x100f8f71;
  FUN_10287510();
  piStack_18 = (int *)0x0;
  pcStack_1c = "ChatFont";
  uStack_20 = 0x100f8f81;
  uVar3 = (**(code **)(*param_2 + 0xc))();
  uStack_20 = uVar3;
  (**(code **)(*(int *)param_1[0x4f] + 0x35c))();
  (**(code **)(*(int *)param_1[0x50] + 0x3b8))(uVar3);
  iVar1 = *param_2;
  iVar2 = *(int *)param_1[0x50];
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0x14))(auStack_2 + -10,"Panel.FgColor",0xffffffff);
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0x14))(&uStack_20,"Chat.TypingText",*puVar4);
  (**(code **)(iVar2 + 0xe0))(*puVar4);
  (**(code **)(*param_1 + 0x10c))(1);
  (**(code **)(*(int *)param_1[0x4f] + 0x10c))(1);
  (**(code **)(*(int *)param_1[0x4f] + 0x33c))(3);
  (**(code **)(*(int *)param_1[0x4f] + 0x340))(2,0);
  (**(code **)(*(int *)param_1[0x50] + 0x208))(1);
  (**(code **)(*param_1 + 0xdc))(0);
  return;
}



void __fastcall FUN_100f9090(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_EBX;
  undefined1 *puStack_2c;
  char *pcStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_6 [6];
  
  uStack_1c = 0;
  iStack_20 = 0;
  uStack_24 = 0;
  pcStack_28 = "resource/UI/ChatFilters.res";
  puStack_2c = (undefined1 *)0x100f90ae;
  (**(code **)(*param_1 + 0x328))();
  FUN_10287510();
  iVar1 = *unaff_EBX;
  puStack_2c = auStack_6 + -6;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xe4))();
  (**(code **)(iVar1 + 0x14))(&uStack_1c,"DullWhite",*puVar3);
  uStack_1c = CONCAT13(0x7f,(int3)pcStack_28);
  (**(code **)(*param_1 + 0xdc))(uStack_1c);
  iVar1 = *param_1;
  iVar2 = *unaff_EBX;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0xe8))(&iStack_20);
  puVar3 = (undefined4 *)(**(code **)(iVar2 + 0x14))(&puStack_2c,"Blank",*puVar3);
  (**(code **)(iVar1 + 0xe0))(*puVar3);
  return;
}



void FUN_100f9150(void)

{
  char cVar1;
  
  FUN_102a3a20();
  if (*(int *)(DAT_1056ca24 + 0x30) != 0) {
    cVar1 = FUN_102a2320();
    if (cVar1 != '\0') {
      cVar1 = FUN_102a2770();
      if (cVar1 != '\0') {
        FUN_102a52a0(&DAT_103b65cf);
      }
    }
  }
  return;
}



void __fastcall FUN_100f92a0(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 unaff_BL;
  undefined1 unaff_DI;
  uint uVar7;
  undefined1 uVar8;
  uint auStack_18 [2];
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [8];
  
  uVar4 = FUN_10362b70();
  if ((int)uVar4 < 0x80) {
    uVar4 = ((int)uVar4 < 0) - 1 & uVar4;
    if ((int)uVar4 < 0) {
      return;
    }
  }
  else {
    uVar4 = 0x7f;
  }
  if (*(int *)(param_1 + 0x1bc) != 0) {
    piVar1 = (int *)(param_1 + 0x38);
    cVar3 = (**(code **)(*(int *)(param_1 + 0x38) + 0x210))();
    if (cVar3 != '\0') {
      FUN_1027b320(0xff);
      auStack_18[0] = (uint)(byte)(0x7f - (char)uVar4) << 0x18;
      uVar7 = auStack_18[0];
      (**(code **)(**(int **)(param_1 + 0x1bc) + 0xdc))(auStack_18[0]);
      uVar8 = (undefined1)(uVar7 >> 0x18);
      iVar5 = (**(code **)(*piVar1 + 0xe4))(auStack_10);
      auStack_18[0] = (uint)*(byte *)(iVar5 + 2);
      iVar5 = (**(code **)(*piVar1 + 0xe4))(auStack_10);
      uVar2 = *(undefined1 *)(iVar5 + 1);
      puVar6 = (undefined1 *)(**(code **)(*piVar1 + 0xe4))(auStack_10);
      (**(code **)(*piVar1 + 0xdc))(CONCAT13(uVar8,CONCAT12(uVar2,CONCAT11(unaff_DI,*puVar6))));
      iVar5 = 0xfe - uVar4;
      FUN_1027b320(iVar5);
      FUN_1027b320(iVar5);
      FUN_1027b320(iVar5);
      return;
    }
    auStack_18[0] = uVar4 << 0x18;
    (**(code **)(**(int **)(param_1 + 0x1bc) + 0xdc))(auStack_18[0]);
    (**(code **)(*piVar1 + 0xe4))(auStack_8);
    (**(code **)(*piVar1 + 0xe4))(auStack_10);
    puVar6 = (undefined1 *)(**(code **)(*piVar1 + 0xe4))(auStack_18);
    (**(code **)(*piVar1 + 0xdc))
              (CONCAT13((char)uVar4,CONCAT12(unaff_DI,CONCAT11(unaff_BL,*puVar6))));
    FUN_1027b320(uVar4);
    FUN_1027b320(uVar4);
    FUN_1027b320(uVar4);
  }
  return;
}



void __thiscall FUN_100f94d0(int *param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *local_4;
  
  local_4 = param_1;
  if (param_3 == 3) {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x74))(&local_4,param_4);
LAB_100f955b:
    uVar2 = *puVar4;
  }
  else {
    if (param_3 == 4) {
      uVar2 = DAT_1050838c;
      goto LAB_100f955d;
    }
    if (param_3 == 5) {
      iVar1 = *DAT_105c5e4c;
      uVar2 = (**(code **)(*DAT_105c5e4c + 0x14))("SourceScheme");
      piVar3 = (int *)(**(code **)(iVar1 + 0x20))(uVar2);
      if (piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        puVar4 = (undefined4 *)(**(code **)(param_1[0xe] + 0xe4))(&param_3);
        puVar4 = (undefined4 *)(**(code **)(iVar1 + 0x14))(&param_3,"SteamLightGreen",*puVar4);
        goto LAB_100f955b;
      }
    }
    uVar2 = DAT_10508390;
  }
LAB_100f955d:
  *param_2 = (char)uVar2;
  param_2[1] = (char)((uint)uVar2 >> 8);
  param_2[2] = (char)((uint)uVar2 >> 0x10);
  param_2[3] = 0xff;
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_100f9580(int *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t _Count;
  undefined4 uStack_2004;
  wchar_t awStack_2000 [4094];
  undefined4 uStack_4;
  
  uStack_4 = 0x100f958a;
  FUN_102a52a0(&DAT_103b65cf);
  iVar4 = 0;
  uVar1 = (**(code **)(*param_1 + 0x94))(0,&PTR_PTR_104fb0bc,&PTR_PTR_105083b8,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x1bc) != 0)) {
    FUN_102a5510(&DAT_103b6a94);
  }
  iVar2 = 0;
  uStack_2004 = 0;
  if (0 < param_1[0x8c]) {
    do {
      iVar3 = *(int *)(param_1[0x89] + iVar4);
      iVar5 = *(int *)(param_1[0x89] + 4 + iVar4) - iVar3;
      _Count = iVar5 + 1;
      if (1 < (int)_Count) {
        _wcsncpy(awStack_2000,(wchar_t *)(param_1[0x8e] + iVar3 * 2),_Count);
        iVar3 = param_1[0x89];
        awStack_2000[iVar5] = L'\0';
        uStack_2004 = CONCAT13(param_2,(int3)*(undefined4 *)(iVar3 + 8 + iVar4));
        FUN_102a4310(uStack_2004);
        FUN_102a5120(awStack_2000);
        ConColorMsg((Color *)&uStack_2004,"%ls",awStack_2000);
        uVar1 = (**(code **)(*param_1 + 0x94))(0,&PTR_PTR_104fb0bc,&PTR_PTR_105083b8,0);
        iVar3 = ___RTDynamicCast(uVar1);
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0x1bc) != 0)) {
          FUN_102a4310(uStack_2004);
          FUN_102a5120(awStack_2000);
          FUN_102a43a0(*(undefined4 *)(DAT_1056c904 + 0x2c),0x40200000);
          if (iVar2 == param_1[0x8c] + -1) {
            FUN_102a43a0(0xbf800000,0xbf800000);
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar2 < param_1[0x8c]);
  }
  Msg(&DAT_103b6a94);
  (**(code **)(*param_1 + 0xf8))(1,0);
  return;
}



uint __thiscall FUN_100f9750(int *param_1,char param_2)

{
  ushort *puVar1;
  ushort uVar2;
  undefined2 uVar5;
  ushort *puVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar4;
  int iVar6;
  ushort local_2;
  
  uVar2 = *(ushort *)(param_1 + 4);
  if (uVar2 == 0xffff) {
    puVar1 = (ushort *)((int)param_1 + 0x16);
    iVar6 = param_1[1];
    if ((int)(uint)*(ushort *)((int)param_1 + 0x16) < iVar6) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar6) {
        uVar2 = *puVar1 + 1;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    else {
      iVar6 = param_1[1];
      uVar2 = (0 < iVar6) - 1;
    }
    uVar5 = (undefined2)((uint)&local_2 >> 0x10);
    if (iVar6 <= (int)(uint)uVar2) {
      FUN_100d6160(1);
      param_1[6] = *param_1;
      iVar6 = param_1[1];
      if ((int)(uint)*puVar1 < iVar6) {
        puVar3 = (ushort *)FUN_101b2c00(&local_2,puVar1);
      }
      else {
        iVar6 = param_1[1];
        puVar3 = &local_2;
      }
      uVar2 = *puVar3;
      uVar5 = (undefined2)((uint)puVar3 >> 0x10);
      if (iVar6 <= (int)(uint)uVar2) {
        if (DAT_1056cac8 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_1056cac8 = DAT_1056cac8 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_1056cac4 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_1056cac4 = DAT_1056cac4 + 1;
        uVar5 = extraout_var_00;
      }
      return CONCAT22(uVar5,0xffff);
    }
    *(short *)(param_1 + 5) = (short)param_1[5] + 1;
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 6 + (uint)uVar2 * 8);
  }
  uVar4 = (uint)uVar2;
  iVar6 = uVar4 * 8;
  if (param_2 == '\0') {
    *(ushort *)(iVar6 + 6 + *param_1) = uVar2;
    *(ushort *)(iVar6 + 4 + *param_1) = uVar2;
    return uVar4;
  }
  *(undefined2 *)(iVar6 + 6 + *param_1) = 0xffff;
  *(undefined2 *)(iVar6 + 4 + *param_1) = 0xffff;
  return uVar4;
}



void __fastcall FUN_100f98f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  if (*(int *)(param_1 + 0x17c) != 0) {
    iVar1 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(*(int *)(param_1 + 0x17c) + 0x214))
    ;
    *(int *)(param_1 + 0x180) = iVar1 + 2;
    FUN_1027afd0(auStack_c,auStack_10,auStack_14,auStack_34);
    FUN_1027afd0(&uStack_24,auStack_4,&uStack_2c,auStack_8);
    uVar3 = *(undefined4 *)(param_1 + 0x180);
    uStack_28 = uVar3;
    uVar2 = FUN_10362b70(uStack_2c,uVar3);
    FUN_1027af80(uStack_24,uVar2,uStack_2c,uVar3);
    FUN_1027afd0(&uStack_18,&uStack_30,&uStack_1c,&uStack_20);
    uStack_20 = FUN_10362b70();
    FUN_1027af80(uStack_18,uStack_30,uStack_1c,uStack_20);
  }
  FUN_100f92a0();
  return;
}



int __thiscall FUN_100f9a00(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102b4b20((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 0xc;
    FUN_102dafa0(iVar1 + 0xc,iVar1,iVar3 * 0xc);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 0xc);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_3;
    puVar2[1] = param_3[1];
    puVar2[2] = param_3[2];
  }
  return param_2;
}



undefined4 * __thiscall FUN_100f9a80(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102a4920(param_2,param_3);
  *param_1 = &PTR_FUN_103f59dc;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x88] = 0;
  param_1[0x90] = 0;
  param_1[0x92] = 0;
  param_1[0x85] = 0;
  param_1[0x84] = 0;
  param_1[0x8e] = 0;
  FUN_1027f080(1);
  FUN_102a4f20(0);
  return param_1;
}



void __fastcall FUN_100f9b90(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103f59dc;
  if (param_1[0x8e] != 0) {
    FUN_10046ec0(param_1[0x8e]);
    param_1[0x8e] = 0;
  }
  FUN_100918b0();
  FUN_102a3680();
  return;
}



void __fastcall FUN_100f9bd0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001090(0x24c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else if (param_1 == 0) {
    piVar2 = (int *)FUN_100f9a80(0,"ChatLine1");
  }
  else {
    piVar2 = (int *)FUN_100f9a80(param_1 + 0x38,"ChatLine1");
  }
  *(int **)(param_1 + 0x1b4) = piVar2;
  (**(code **)(*piVar2 + 0x80))(0);
  return;
}



void __thiscall FUN_100f9c30(int *param_1,ushort param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  
  uVar3 = (ushort)param_3;
  if ((((int)(param_3 & 0xffff) < param_1[1]) && (uVar3 <= *(ushort *)((int)param_1 + 0x16))) &&
     (*(ushort *)(*param_1 + 4 + (param_3 & 0xffff) * 8) != uVar3)) {
    FUN_1021eef0(param_3);
  }
  iVar1 = *param_1 + (param_3 & 0xffff) * 8;
  *(ushort *)(iVar1 + 4) = param_2;
  if (param_2 == 0xffff) {
    *(short *)(iVar1 + 6) = (short)param_1[3];
    *(ushort *)(param_1 + 3) = uVar3;
  }
  else {
    iVar2 = *param_1 + (uint)param_2 * 8;
    *(undefined2 *)(iVar1 + 6) = *(undefined2 *)(iVar2 + 6);
    *(ushort *)(iVar2 + 6) = uVar3;
  }
  if (*(ushort *)(iVar1 + 6) == 0xffff) {
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
    *(ushort *)((int)param_1 + 0xe) = uVar3;
    return;
  }
  *(ushort *)(*param_1 + 4 + (uint)*(ushort *)(iVar1 + 6) * 8) = uVar3;
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  return;
}



void FUN_100f9cd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("CHudChatFilterPanel");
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



undefined4 __fastcall FUN_100f9d50(undefined4 param_1)

{
  if (DAT_1056cadc == '\0') {
    DAT_1056cadc = '\x01';
    FUN_100f9cd0("CheckButtonChecked",&LAB_1022d6a0,0,0,0,1,4,"panel",0,0);
  }
  return param_1;
}



undefined4 * __thiscall FUN_100f9da0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103f59dc;
  if (param_1[0x8e] != 0) {
    FUN_10046ec0(param_1[0x8e]);
    param_1[0x8e] = 0;
  }
  FUN_100918b0();
  FUN_102a3680();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_100f9df0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10292f60(param_2,param_3);
  *param_1 = &PTR_FUN_103f5ddc;
  if (DAT_1056ca90 == '\0') {
    DAT_1056ca90 = '\x01';
    iVar1 = FUN_10288960("CHudChatFilterPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100f6750;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056ca91 == '\0') {
    DAT_1056ca91 = '\x01';
    iVar1 = FUN_1028eae0("CHudChatFilterPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100f6750;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056ca92 == '\0') {
    DAT_1056ca92 = '\x01';
    iVar1 = FUN_102889a0("CHudChatFilterPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100f6750;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_100f9d50();
  FUN_1027b290(param_2);
  iVar1 = FUN_10001090(0x210);
  if (iVar1 != 0) {
    FUN_100f7070(param_1,"joinleave_button","Sky is blue?",1);
  }
  iVar1 = FUN_10001090(0x210);
  if (iVar1 != 0) {
    FUN_100f7070(param_1,"namechange_button","Sky is blue?",2);
  }
  iVar1 = FUN_10001090(0x210);
  if (iVar1 != 0) {
    FUN_100f7070(param_1,"publicchat_button","Sky is blue?",4);
  }
  iVar1 = FUN_10001090(0x210);
  if (iVar1 != 0) {
    FUN_100f7070(param_1,"servermsg_button","Sky is blue?",8);
  }
  iVar1 = FUN_10001090(0x210);
  if (iVar1 != 0) {
    FUN_100f7070(param_1,"teamchange_button","Sky is blue?",0x10);
  }
  return param_1;
}



undefined4 __fastcall FUN_100f9ff0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c4) == 0) {
    iVar1 = FUN_10001090(0x170);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_100f9df0(param_1 + 0x38,"HudChatFilterPanel");
    }
    *(int *)(param_1 + 0x1c4) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *DAT_105c5e4c;
    uVar2 = FUN_101e2f50("resource/ChatScheme.res","ChatScheme");
    uVar2 = (**(code **)(iVar1 + 0x30))(uVar2);
    (**(code **)(**(int **)(param_1 + 0x1c4) + 0x140))(uVar2);
    (**(code **)(**(int **)(param_1 + 0x1c4) + 0xf8))(1,1);
    (**(code **)(**(int **)(param_1 + 0x1c4) + 0x208))(1);
    (**(code **)(**(int **)(param_1 + 0x1c4) + 0x118))(2);
    (**(code **)(**(int **)(param_1 + 0x1c4) + 0x108))(1);
    (**(code **)(**(int **)(param_1 + 0x1c4) + 0x80))(0);
  }
  return *(undefined4 *)(param_1 + 0x1c4);
}



void __thiscall FUN_100fa0d0(int *param_1,ushort *param_2,undefined4 param_3)

{
  ushort uVar1;
  short sVar2;
  code *pcVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  ushort *puVar9;
  undefined4 *puVar10;
  short *psVar11;
  short *psVar12;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  if (param_1[0x8e] != 0) {
    FUN_10046ec0(param_1[0x8e]);
    param_1[0x8e] = 0;
  }
  uVar7 = param_2;
  param_1[0x8c] = 0;
  iVar5 = FUN_102da0c0(param_2);
  lVar4 = (ulonglong)(iVar5 + 1) * 2;
  iVar5 = FUN_10001090(-(uint)((int)((ulonglong)lVar4 >> 0x20) != 0) | (uint)lVar4);
  iVar6 = FUN_102da0c0(uVar7);
  FUN_102db050(iVar5,uVar7,iVar6 * 2 + 2);
  pcVar3 = *(code **)(*param_1 + 0x94);
  param_1[0x8e] = iVar5;
  uVar7 = (*pcVar3)(0,&PTR_PTR_104fb0bc,&PTR_PTR_105083b8,0);
  piVar8 = (int *)___RTDynamicCast(uVar7);
  if (piVar8 != (int *)0x0) {
    param_2 = (ushort *)param_1[0x8e];
    puVar9 = param_2;
    do {
      uVar1 = *puVar9;
      puVar9 = puVar9 + 1;
    } while (uVar1 != 0);
    uStack_14 = (int)puVar9 - (int)(param_2 + 1) >> 1;
    uVar1 = *param_2;
    if ((((uVar1 == 3) || (uVar1 == 4)) || (uVar1 == 1)) || (uVar1 == 5)) {
      for (; (param_2 != (ushort *)0x0 && (uVar1 = *param_2, uVar1 != 0)); param_2 = param_2 + 1) {
        uStack_4 = 0;
        if ((uVar1 == 1) || ((2 < uVar1 && (uVar1 < 6)))) {
          iVar5 = (int)param_2 - param_1[0x8e] >> 1;
          iStack_c = iVar5 + 1;
          puVar10 = (undefined4 *)(**(code **)(*piVar8 + 0x70))(&uStack_10,uVar1,param_3);
          uStack_4 = *puVar10;
          iStack_8 = uStack_14;
          if (param_1[0x8c] != 0) {
            *(int *)(param_1[0x89] + -8 + param_1[0x8c] * 0xc) = iVar5;
          }
          FUN_100f9a00(param_1[0x8c],&iStack_c);
        }
      }
    }
    if (param_1[0x8c] == 0) {
      if ((0 < param_1[0x84]) && (*(short *)param_1[0x8e] == 2)) {
        iStack_8 = param_1[0x8f];
        iStack_c = 0;
        puVar10 = (undefined4 *)(**(code **)(*piVar8 + 0x70))(&param_2,1,param_3);
        uStack_10 = *puVar10;
        FUN_100f9a00(param_1[0x8c],(int)register0x00000010 + -0x18);
        uStack_14 = param_1[0x84] + param_1[0x8f];
        (**(code **)(*piVar8 + 0x70))(&iStack_8,3,uStack_4);
        FUN_100f9a00(param_1[0x8c],(int)register0x00000010 + -0x24);
        psVar11 = (short *)param_1[0x8e];
        do {
          sVar2 = *psVar11;
          psVar11 = psVar11 + 1;
        } while (sVar2 != 0);
        puVar10 = (undefined4 *)(**(code **)(*piVar8 + 0x70))(&uStack_14,1,uStack_10);
        uStack_4 = *puVar10;
        FUN_100f9a00(param_1[0x8c],&iStack_c);
      }
      if (param_1[0x8c] == 0) {
        psVar12 = (short *)param_1[0x8e];
        iStack_c = 0;
        psVar11 = psVar12 + 1;
        do {
          sVar2 = *psVar12;
          psVar12 = psVar12 + 1;
        } while (sVar2 != 0);
        iStack_8 = (int)psVar12 - (int)psVar11 >> 1;
        puVar10 = (undefined4 *)(**(code **)(*piVar8 + 0x70))(&param_3,1,param_3);
        uStack_4 = *puVar10;
        FUN_100f9a00(param_1[0x8c],&iStack_c);
      }
    }
    iVar5 = 0;
    if (0 < param_1[0x8c]) {
      iVar6 = 0;
      do {
        piVar8 = (int *)(iVar6 + param_1[0x89]);
        uVar1 = *(ushort *)(param_1[0x8e] + *piVar8 * 2);
        if ((uVar1 != 0) && (uVar1 < 8)) {
          *piVar8 = *piVar8 + 1;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0xc;
      } while (iVar5 < param_1[0x8c]);
    }
    (**(code **)(*param_1 + 0x354))(0xff);
  }
  return;
}



void __fastcall FUN_100fa410(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  FUN_102a5770();
  uVar2 = (**(code **)(*param_1 + 0x94))(0,&PTR_PTR_104fb0bc,&PTR_PTR_105083b8,0);
  iVar3 = ___RTDynamicCast(uVar2);
  if (iVar3 != 0) {
    (**(code **)(**(int **)(iVar3 + 0x1b0) + 0x30))(0);
    iVar3 = FUN_100f9ff0();
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_100f9ff0();
      cVar1 = (**(code **)(*piVar4 + 0x84))();
      if (cVar1 != '\0') {
        piVar4 = (int *)FUN_100f9ff0();
        (**(code **)(*piVar4 + 0x80))(0);
        return;
      }
      piVar4 = (int *)FUN_100f9ff0();
      (**(code **)(*piVar4 + 0x80))(1);
      uVar5 = 0;
      uVar2 = 1;
      FUN_100f9ff0(1,0);
      FUN_1027bb30(uVar2,uVar5);
      piVar4 = (int *)FUN_100f9ff0();
      (**(code **)(*piVar4 + 0x208))(1);
    }
  }
  return;
}



undefined4 * __thiscall FUN_100fa4d0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_100f2370(param_2);
  puVar1 = param_1 + 0xe;
  FUN_10292f60(0,"HudChat");
  *param_1 = &PTR_FUN_103f4b5c;
  *puVar1 = &PTR_FUN_103f47cc;
  if (DAT_1056ca79 == '\0') {
    DAT_1056ca79 = '\x01';
    iVar2 = FUN_10288960("CBaseHudChat");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_100f6710;
    uVar3 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_1056ca84 == '\0') {
    DAT_1056ca84 = '\x01';
    iVar2 = FUN_1028eae0("CBaseHudChat");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_100f6710;
    uVar3 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_1056ca85 == '\0') {
    DAT_1056ca85 = '\x01';
    iVar2 = FUN_102889a0("CBaseHudChat");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_100f6710;
    uVar3 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  DAT_1056c8e0 = param_1;
  piVar4 = (int *)FUN_101d53c0();
  uVar3 = (**(code **)(*piVar4 + 0x2c))();
  FUN_1027b290(uVar3);
  uVar3 = (**(code **)(*DAT_105c5e4c + 0x30))(0,"resource/ChatScheme.res","ChatScheme");
  FUN_1027b5b0(uVar3);
  (**(code **)*DAT_105c5e48)("resource/chat_%language%.txt",0,0);
  param_1[0x72] = 0;
  FUN_102dc590(0);
  (**(code **)(*DAT_105c5e44 + 0x48))(param_1[0x20],0);
  FUN_1027bb30(1,0);
  FUN_1027b2f0(0xffffffe2);
  FUN_100f1000(0x80);
  iVar2 = FUN_10001090(0x1e8);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_100f6f20(puVar1,"ChatFiltersButton","#chat_filterbutton");
  }
  param_1[0x70] = piVar4;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x140))(uVar3);
    (**(code **)(*(int *)param_1[0x70] + 0x80))(1);
    (**(code **)(*(int *)param_1[0x70] + 0xcc))(1);
    (**(code **)(*(int *)param_1[0x70] + 0x208))(1);
    (**(code **)(*(int *)param_1[0x70] + 0x20c))(0);
  }
  iVar2 = FUN_10001090(0x214);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_100f7350(puVar1,"HudChatHistory");
  }
  param_1[0x6f] = uVar3;
  FUN_100f9bd0();
  FUN_100f7510();
  FUN_100f9ff0();
  param_1[0x74] = *(undefined4 *)(DAT_1056c9dc + 0x30);
  return param_1;
}



ushort __thiscall FUN_100fa710(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_100f9750(0);
  if (uVar2 == 0xffff) {
    return 0xffff;
  }
  FUN_1021eef0(uVar2);
  iVar3 = *param_1 + (uint)uVar2 * 8;
  *(undefined2 *)(iVar3 + 6) = 0xffff;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar3 + 4) = uVar1;
  *(ushort *)((int)param_1 + 0xe) = uVar2;
  if (uVar1 == 0xffff) {
    *(ushort *)(param_1 + 3) = uVar2;
  }
  else {
    *(ushort *)(*param_1 + 6 + (uint)uVar1 * 8) = uVar2;
  }
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  puVar4 = (undefined4 *)(*param_1 + (uint)uVar2 * 8);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
  }
  return uVar2;
}



int * FUN_100fa790(int *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  ushort uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined **ppuVar9;
  undefined *puVar10;
  char *local_8;
  undefined *local_4;
  
  pcVar3 = (char *)param_1;
  param_1 = (int *)FUN_10001090(0x1c);
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    *(undefined2 *)((int)param_1 + 0x16) = 0xffff;
    *(undefined2 *)(param_1 + 3) = 0xffff;
    *(undefined2 *)((int)param_1 + 0xe) = 0xffff;
    *(undefined2 *)(param_1 + 4) = 0xffff;
    *(undefined2 *)((int)param_1 + 0x12) = 0;
    *(undefined2 *)(param_1 + 5) = 0;
    param_1[6] = *param_1;
  }
  uVar4 = FUN_100f9750(0);
  if (uVar4 != 0xffff) {
    FUN_100f9c30(0xffff,uVar4);
    puVar1 = (undefined4 *)(*param_1 + (uint)uVar4 * 8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &DAT_103f3f38;
    }
  }
  uVar4 = FUN_100f9750(0);
  if (uVar4 != 0xffff) {
    FUN_100f9c30(0xffff,uVar4);
    puVar1 = (undefined4 *)(*param_1 + (uint)uVar4 * 8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &DAT_103f61d8;
    }
  }
  uVar4 = FUN_100f9750(0);
  if (uVar4 != 0xffff) {
    FUN_100f9c30(0xffff,uVar4);
    puVar1 = (undefined4 *)(*param_1 + (uint)uVar4 * 8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = "triage";
    }
  }
  iVar5 = FUN_102da090(pcVar3);
  pcVar6 = pcVar3 + iVar5 + -1;
  do {
    if (pcVar6 < pcVar3) {
      return param_1;
    }
    if (*pcVar6 == ')') {
      pcVar8 = (char *)0x0;
      pcVar2 = pcVar6;
      do {
        pcVar2 = pcVar2 + -1;
        pcVar7 = pcVar6;
        if (pcVar2 < pcVar3) goto joined_r0x100fa8c3;
      } while (*pcVar2 == ' ');
      if (pcVar3 <= pcVar2) {
        pcVar6 = pcVar2 + 1;
        *pcVar6 = '\0';
        pcVar7 = pcVar6;
      }
joined_r0x100fa8c3:
      for (; (pcVar3 < pcVar6 && (*pcVar6 != '(')); pcVar6 = pcVar6 + -1) {
      }
      if (pcVar3 <= pcVar6) {
        *pcVar6 = '\0';
        pcVar8 = pcVar6 + 1;
      }
      if ((pcVar3 <= pcVar8) && (pcVar8 != pcVar7)) {
        ppuVar9 = &PTR_DAT_10508330;
        puVar10 = PTR_DAT_10508330;
        while (puVar10 != (undefined *)0x0) {
          iVar5 = FUN_102da170(*ppuVar9,pcVar8);
          if (iVar5 == 0) {
            local_8 = ppuVar9[1];
            goto LAB_100fa90b;
          }
          ppuVar9 = ppuVar9 + 2;
          puVar10 = *ppuVar9;
        }
        local_8 = pcVar8;
LAB_100fa90b:
        ppuVar9 = &PTR_s_TODAY_10508320;
        puVar10 = PTR_s_TODAY_10508320;
        while (puVar10 != (undefined *)0x0) {
          iVar5 = FUN_102da170(*ppuVar9,pcVar8);
          if (iVar5 == 0) {
            puVar10 = *ppuVar9;
            goto LAB_100fa93a;
          }
          ppuVar9 = ppuVar9 + 1;
          puVar10 = *ppuVar9;
        }
        puVar10 = (undefined *)0x0;
LAB_100fa93a:
        local_4 = puVar10;
        FUN_100fa710(&local_8);
        if (puVar10 != (undefined *)0x0) {
          FUN_100fa710(&local_4);
        }
      }
    }
    else {
      if (*pcVar6 != ' ') {
        return param_1;
      }
      *pcVar6 = '\0';
    }
    pcVar6 = pcVar6 + -1;
  } while( true );
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __fastcall FUN_100fa980(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uStack_1814;
  undefined1 *puStack_1810;
  undefined4 uStack_180c;
  undefined1 auStack_1414 [1020];
  undefined1 auStack_1018 [4];
  undefined1 auStack_1014 [1024];
  undefined1 auStack_c14 [12];
  undefined1 auStack_c08 [1024];
  undefined1 auStack_808 [8];
  undefined1 local_800 [2044];
  undefined4 uStack_4;
  
  uStack_4 = 0x100fa98a;
  uStack_180c = 0x800;
  puStack_1810 = local_800;
  uStack_1814 = 0x100fa9b1;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x1b0) + 0x140) + 0x330))();
  uStack_1814 = 0x400;
  (**(code **)(*DAT_105c5e48 + 0x14))(auStack_808,auStack_c08);
  FUN_102dba50(auStack_c14,&DAT_103f6214,&DAT_103f6218,&uStack_1814,0x400,0);
  iVar1 = FUN_102da090(&uStack_1814);
  iVar2 = FUN_102da3c0(&uStack_1814,&DAT_103f620c,4);
  if ((iVar2 == 0) || (iVar2 = FUN_102da3c0(&uStack_1814,&DAT_103f6204,4), iVar2 == 0)) {
    FUN_102db010(auStack_1414,&puStack_1810,0x400);
    piVar3 = (int *)FUN_100fa790(auStack_1414);
    iVar2 = FUN_102da090(auStack_1414);
    if (iVar2 == 0) {
      FUN_102db010(auStack_1014,&DAT_103f61e8,0x400);
    }
    else {
      FUN_102db0e0(auStack_1014,0x400,"bug -auto -title \"%s\"",auStack_1414);
    }
    uVar4 = (uint)*(ushort *)(piVar3 + 3);
    if (uVar4 != 0xffff) {
      iVar2 = *piVar3;
      do {
        FUN_102db0e0(auStack_1014,0x400,"%s \"%s\"",auStack_1014,*(undefined4 *)(iVar2 + uVar4 * 8))
        ;
        iVar2 = *piVar3;
        uVar4 = (uint)*(ushort *)(iVar2 + 6 + uVar4 * 8);
      } while (uVar4 != 0xffff);
    }
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piVar3);
    (**(code **)(*DAT_1054ca0c + 0x1a4))(auStack_1018);
  }
  if (0 < iVar1) {
    if (*(char *)((int)register0x00000010 + iVar1 + -0x1815) == '\n') {
      *(undefined1 *)((int)register0x00000010 + iVar1 + -0x1815) = 0;
    }
    pcVar5 = "say";
    if (*(int *)(param_1 + 0x1c8) != 1) {
      pcVar5 = "say_team";
    }
    FUN_102db0e0(auStack_1414,0x400,"%s \"%s\"",pcVar5,&uStack_1814);
    (**(code **)(*DAT_1054ca0c + 0x1a4))(auStack_1414);
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 0x1b0) + 0x140) + 0x32c))(&DAT_103c6910);
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  FUN_102dc590(0);
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_100fac20(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int aiStack_3c [3];
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  undefined4 *local_8;
  
  aiStack_1c[1] = param_2;
  aiStack_1c[0] = 0x100fac32;
  local_8 = param_1;
  iVar2 = FUN_102da090();
  aiStack_1c[1] = 0x100fac42;
  iVar1 = -(iVar2 + 0x10U & 0xfffffff0);
  *(int *)((int)aiStack_1c + iVar1 + 4) = iVar2 + 1;
  *(undefined4 *)((int)aiStack_1c + iVar1) = param_2;
  *(int *)(auStack_20 + iVar1) = (int)aiStack_1c + iVar1 + 8;
  *(undefined4 *)((int)aiStack_2c + iVar1 + 8) = 0x100fac52;
  FUN_102db010();
  *(int *)((int)aiStack_2c + iVar1 + 8) = (int)aiStack_1c + iVar1 + 8;
  *(undefined4 *)((int)aiStack_2c + iVar1 + 4) = 0x100fac58;
  FUN_102da240();
  *(undefined4 ***)((int)aiStack_2c + iVar1 + 4) = &local_8;
  *(undefined4 *)((int)aiStack_2c + iVar1) = 0x100fac61;
  FUN_102e3fe0();
  *(int *)((int)aiStack_2c + iVar1) = iVar2;
  *(int *)(auStack_30 + iVar1) = (int)aiStack_1c + iVar1 + 8;
  *(undefined4 ***)((int)aiStack_3c + iVar1 + 8) = &local_8;
  *(undefined4 *)((int)aiStack_3c + iVar1 + 4) = 0x100fac6c;
  FUN_102e4000();
  *(undefined4 ***)((int)aiStack_3c + iVar1 + 4) = &local_8;
  *(undefined4 *)((int)aiStack_3c + iVar1) = 0x100fac75;
  FUN_102e3ff0();
  *param_1 = local_8;
  return;
}



void __thiscall FUN_100fad90(int param_1,wchar_t *param_2)

{
  longlong lVar1;
  size_t _Count;
  wchar_t *_Dest;
  
  FUN_10046ec0(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
  _Count = _wcsnlen(param_2,0x27d7);
  lVar1 = (ulonglong)(_Count + 1) * 2;
  _Dest = (wchar_t *)FUN_10001090(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  *(wchar_t **)(param_1 + 0x18) = _Dest;
  _wcsncpy(_Dest,param_2,_Count);
  *(undefined2 *)(*(int *)(param_1 + 0x18) + _Count * 2) = 0;
  return;
}



float10 __thiscall FUN_100fadf0(int param_1,float param_2,float param_3,float param_4)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar2 = (float10)*(float *)(param_1 + 0x4fb8) - (float10)*(float *)(param_1 + 0x4fb4);
  fVar3 = (float10)param_2;
  fVar4 = (float10)param_3;
  fVar5 = (float10)0.001;
  if ((fVar3 + fVar4 <= fVar5) || (fVar3 + fVar4 <= fVar2)) {
    fVar4 = (float10)param_4;
    if ((fVar4 <= fVar5) || (fVar4 <= (float10)*(float *)(param_1 + 0x4fb4))) {
      return (float10)1;
    }
    fVar4 = (float10)*(float *)(param_1 + 0x4fb4) / fVar4;
    if ((float10)1 < fVar4) {
      return (float10)1;
    }
  }
  else {
    if (fVar2 < fVar3) {
      return (float10)0;
    }
    fVar1 = (float10)1;
    if (fVar4 <= fVar5) {
      return fVar1;
    }
    fVar4 = (fVar2 - fVar3) / fVar4;
    if (fVar1 < fVar4) {
      return fVar1;
    }
  }
  if ((float10)0 <= fVar4) {
    return fVar4;
  }
  return (float10)0;
}



undefined4 * FUN_100faec0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_10001090(0x18);
  puVar3 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    *(byte *)(puVar1 + 4) = *(byte *)(puVar1 + 4) & 0xfc;
    puVar1[1] = 0;
    puVar1[3] = 0;
    puVar1[5] = 0;
    *puVar1 = 0xffffffff;
    puVar1[2] = 0xffffffff;
    puVar3 = puVar1;
  }
  *puVar3 = *(undefined4 *)(param_1 + 8);
  puVar3[2] = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  puVar3[3] = uVar2;
  uVar2 = FUN_10001090(uVar2);
  puVar3[1] = uVar2;
  return puVar3;
}



undefined4 FUN_100faf30(int *param_1,ushort *param_2,int param_3,ushort *param_4,int param_5)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  psVar1 = (short *)*param_1;
  if (*psVar1 != 0x3c) {
    return 0;
  }
  *param_4 = 0;
  puVar5 = (ushort *)(psVar1 + 1);
  *param_2 = 0;
  uVar2 = *puVar5;
  puVar4 = param_2;
  if (uVar2 != 0) {
    do {
      if ((uVar2 == 0x3a) || (uVar2 == 0x3e)) break;
      iVar3 = _isspace((uint)uVar2);
      if (iVar3 != 0) break;
      if ((2 - (int)param_2) + (int)puVar4 >> 1 == param_3) {
        *param_4 = 0;
        *param_2 = 0;
        return 0;
      }
      uVar2 = *puVar5;
      puVar5 = puVar5 + 1;
      *puVar4 = uVar2;
      uVar2 = *puVar5;
      puVar4 = puVar4 + 1;
    } while (uVar2 != 0);
  }
  *puVar4 = 0;
  if (*puVar5 == 0x3a) {
    uVar2 = puVar5[1];
    puVar5 = puVar5 + 1;
    puVar4 = param_4;
    if (uVar2 != 0) {
      do {
        if (uVar2 == 0x3e) break;
        if ((2 - (int)param_4) + (int)puVar4 >> 1 == param_5) {
          *param_4 = 0;
          *param_2 = 0;
          return 0;
        }
        puVar5 = puVar5 + 1;
        *puVar4 = uVar2;
        uVar2 = *puVar5;
        puVar4 = puVar4 + 1;
      } while (uVar2 != 0);
    }
    *puVar4 = 0;
  }
  *param_1 = *param_1 + ((int)puVar5 - (int)psVar1 >> 1) * 2;
  return 1;
}



undefined4 FUN_100fb040(short *param_1,ushort *param_2,float *param_3)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  bool bVar6;
  float10 extraout_ST0;
  short *local_404;
  ushort local_400 [256];
  undefined1 local_200 [512];
  
  local_404 = param_1;
  do {
    if ((local_404 == (short *)0x0) || (*local_404 == 0)) {
      return 0;
    }
    cVar2 = FUN_100faf30(&local_404,local_400,0x100,local_200,0x100);
    if (cVar2 != '\0') {
      puVar3 = local_400;
      puVar5 = param_2;
      do {
        uVar1 = *puVar3;
        bVar6 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_100fb0bd:
          iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_100fb0c2;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar6 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_100fb0bd;
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_100fb0c2:
      if (iVar4 == 0) {
        FUN_10365378(local_200,0);
        *param_3 = (float)extraout_ST0;
        return 1;
      }
    }
    local_404 = local_404 + 1;
  } while( true );
}



undefined4 FUN_100fb110(void)

{
  wint_t wVar1;
  wint_t *in_EAX;
  int iVar2;
  
  wVar1 = *in_EAX;
  while( true ) {
    if (wVar1 == 0) {
      return 1;
    }
    iVar2 = _iswspace(*in_EAX);
    if (iVar2 == 0) break;
    in_EAX = in_EAX + 1;
    wVar1 = *in_EAX;
  }
  return 0;
}



uint FUN_100fb150(short *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  bool bVar4;
  short *local_404;
  ushort local_400 [256];
  undefined1 local_200 [512];
  
  local_404 = param_1;
  do {
    if ((local_404 == (short *)0x0) || (param_1 = local_404, *local_404 == 0)) {
      return (uint)param_1 & 0xffffff00;
    }
    param_1 = (short *)FUN_100faf30(&local_404,local_400,0x100,local_200,0x100);
    if ((char)param_1 != '\0') {
      puVar2 = local_400;
      puVar3 = param_2;
      do {
        uVar1 = *puVar2;
        bVar4 = uVar1 < *puVar3;
        if (uVar1 != *puVar3) {
LAB_100fb1cd:
          param_1 = (short *)((1 - (uint)bVar4) - (uint)(bVar4 != 0));
          goto LAB_100fb1d2;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar4 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_100fb1cd;
        puVar2 = puVar2 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      param_1 = (short *)0x0;
LAB_100fb1d2:
      if (param_1 == (short *)0x0) {
        return 1;
      }
    }
    local_404 = local_404 + 1;
  } while( true );
}



void __fastcall FUN_100fb200(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *DAT_105c5e4c;
  uVar1 = (**(code **)(*(int *)(param_1 + 0x38) + 0x50))();
  piVar2 = (int *)(**(code **)(iVar3 + 0x20))(uVar1);
  uVar1 = (**(code **)(*piVar2 + 0xc))("CloseCaption_Normal",0);
  *(undefined4 *)(param_1 + 0x1cc) = uVar1;
  uVar1 = (**(code **)(*piVar2 + 0xc))("CloseCaption_Bold",0);
  *(undefined4 *)(param_1 + 0x1d4) = uVar1;
  uVar1 = (**(code **)(*piVar2 + 0xc))("CloseCaption_Italic",0);
  *(undefined4 *)(param_1 + 0x1d0) = uVar1;
  uVar1 = (**(code **)(*piVar2 + 0xc))("CloseCaption_BoldItalic",0);
  *(undefined4 *)(param_1 + 0x1d8) = uVar1;
  iVar3 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x1cc));
  if (iVar3 < 6) {
    *(undefined4 *)(param_1 + 0x1e0) = 6;
    return;
  }
  uVar1 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x1cc));
  *(undefined4 *)(param_1 + 0x1e0) = uVar1;
  return;
}



void __thiscall FUN_100fb2d0(int param_1,int param_2)

{
  FUN_102daf40(param_1,0,0x4fb0);
  *(int *)(param_1 + 0x4fb4) = *(int *)(param_1 + 0x4fb4) + *(int *)(param_1 + 0x4fbc);
  *(int *)(param_1 + 0x4fb0) = param_1;
  *(undefined4 *)(param_1 + 0x4fbc) = 0;
  if (*(char *)(param_1 + 0x4fc6) != '\0') {
    *(int *)(param_1 + 0x4fb8) = *(int *)(param_1 + 0x4fb8) + param_2;
    *(undefined1 *)(param_1 + 0x4fc6) = 0;
    *(undefined4 *)(param_1 + 0x4fb4) = 0;
  }
  return;
}



undefined4 FUN_100fb330(short *param_1,float *param_2)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  bool bVar6;
  float10 extraout_ST0;
  short *local_404;
  ushort local_400 [256];
  undefined1 local_200 [512];
  
  *param_2 = 0.0;
  local_404 = param_1;
  do {
    if ((local_404 == (short *)0x0) || (*local_404 == 0)) {
      return 0;
    }
    cVar2 = FUN_100faf30(&local_404,local_400,0x100,local_200,0x100);
    if (cVar2 != '\0') {
      puVar5 = &DAT_103f63d4;
      puVar3 = local_400;
      do {
        uVar1 = *puVar3;
        bVar6 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_100fb3b6:
          iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_100fb3bb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar6 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_100fb3b6;
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_100fb3bb:
      if (iVar4 == 0) {
        FUN_10365378(local_200,0);
        *param_2 = (float)extraout_ST0;
        return 1;
      }
    }
    local_404 = local_404 + 1;
  } while( true );
}



void __fastcall FUN_100fb400(int param_1)

{
  *(undefined1 *)(param_1 + 0x240) = 1;
  return;
}



undefined4 FUN_100fb410(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  
  pcVar8 = (char *)0x0;
  if (DAT_105c5e48 == (int *)0x0) {
    return 0;
  }
  iVar3 = FUN_102da1f0(param_1,"cc_emit");
  if (iVar3 != 0) {
    pcVar4 = param_1;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar2 = "cc_emit";
    do {
      pcVar5 = pcVar2;
      pcVar2 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    if (pcVar5 + -0x103f63e7 < pcVar4 + -(int)(param_1 + 1)) {
      pcVar8 = "cc_emit";
      do {
        pcVar4 = pcVar8;
        pcVar8 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      pcVar8 = pcVar4 + -0x103f63e7 + (int)param_1;
      pcVar4 = pcVar8;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
    }
  }
  iVar3 = (**(code **)(*DAT_105c5e48 + 0x30))();
  if (iVar3 != -1) {
    do {
      iVar6 = (**(code **)(*DAT_105c5e48 + 0x28))(iVar3);
      if ((iVar6 != 0) &&
         ((pcVar8 == (char *)0x0 || (iVar7 = FUN_102da310(iVar6,pcVar8,0), iVar7 == 0)))) {
        FUN_102db0e0(param_2,0x40,"%s %s","cc_emit",iVar6);
        param_2 = param_2 + 0x40;
      }
      iVar3 = (**(code **)(*DAT_105c5e48 + 0x34))(iVar3);
    } while (iVar3 != -1);
  }
  return 0;
}



undefined4 __thiscall FUN_100fb570(int param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_retaddr;
  undefined1 auStackY_a4 [128];
  
  (**(code **)(**(int **)(param_1 + 4) + 0x14))(*(int *)(param_2 + 0x10) + 0x18,1);
  iVar1 = FUN_100faec0(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x74))
            (iVar1,iVar1,*(int *)(iVar1 + 0xc) + 0x18,unaff_retaddr,auStackY_a4 + 0xa0);
  return unaff_retaddr;
}



void __thiscall FUN_100fb5d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 *local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined *local_10;
  undefined4 local_8;
  
  _memset(&local_30,0,0x30);
  local_2c = *(undefined4 *)(param_1 + 4);
  local_24 = *(undefined4 *)(param_1 + 0xc);
  local_30 = param_2;
  local_28 = param_3;
  local_8 = 0xffff;
  local_20 = &LAB_100faf20;
  local_14 = 0;
  local_18 = 0xffffffff;
  local_10 = &DAT_103cd9f0;
  local_1c = param_1;
  (**(code **)(*DAT_1054ca38 + 0x9c))(&local_30,1,param_1 + 0x14);
  return;
}



void __fastcall FUN_100fb690(int param_1)

{
  if (((*(byte *)(param_1 + 0x10) & 1) != 0) && ((*(byte *)(param_1 + 0x10) & 2) == 0)) {
    (**(code **)(*DAT_1054ca38 + 0xc4))(*(undefined4 *)(param_1 + 0x14),1);
  }
  (**(code **)(*DAT_1054ca38 + 0xdc))(*(undefined4 *)(param_1 + 0x14));
  FUN_10046ec0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_10046ec0(param_1);
  return;
}



undefined2 * __thiscall FUN_100fb710(int param_1,ushort param_2)

{
  if ((DAT_1056cafc & 1) == 0) {
    DAT_1056cafc = DAT_1056cafc | 1;
    DAT_1056caf4 = 0xffff;
    DAT_1056caf6 = 0xffff;
    DAT_1056caf8 = 0xffff;
    DAT_1056cafa = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_1056caf4;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
}



undefined4 __thiscall FUN_100fb770(int param_1,int param_2)

{
  if ((DAT_1056cb10 & 1) == 0) {
    DAT_1056cb10 = DAT_1056cb10 | 1;
    DAT_1056cb00 = 0xffffffff;
    DAT_1056cb04 = 0xffffffff;
    DAT_1056cb08 = 0xffffffff;
    DAT_1056cb0c = 1;
  }
  if (param_2 == -1) {
    return DAT_1056cb08;
  }
  return *(undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4) + 8);
}



int __fastcall FUN_100fb7c0(int param_1)

{
  *(undefined4 *)(param_1 + 0x4fc2) = 0;
  FUN_102daf40(param_1,0,0x4fb0);
  *(undefined4 *)(param_1 + 0x4fb4) = 0;
  *(undefined4 *)(param_1 + 0x4fb8) = 0;
  *(undefined4 *)(param_1 + 0x4fbc) = 0;
  *(undefined1 *)(param_1 + 0x4fc1) = 0;
  *(undefined1 *)(param_1 + 0x4fc0) = 0;
  *(int *)(param_1 + 0x4fb0) = param_1;
  *(undefined4 *)(param_1 + 0x4fc2) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4fc6) = 0;
  *(undefined4 *)(param_1 + 0x4fc8) = 0;
  return param_1;
}



void __thiscall
FUN_100fb830(int param_1,int *param_2,int param_3,int param_4,int param_5,float param_6)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  wchar_t *_Src;
  size_t sVar9;
  undefined2 *puVar10;
  int iVar11;
  undefined2 in_FPUControlWord;
  undefined2 uVar12;
  float10 fVar13;
  undefined4 local_2c;
  int local_24;
  undefined1 local_20;
  
  iVar2 = *(int *)(param_4 + 0x4fdc);
  fVar13 = (float10)FUN_100fadf0(*(undefined4 *)(param_1 + 0x210),*(undefined4 *)(param_1 + 0x218),
                                 *(undefined4 *)(param_1 + 0x220));
  fVar1 = (float)fVar13;
  local_24 = 0;
  if (0 < iVar2) {
    do {
      piVar3 = *(int **)(*(int *)(param_4 + 0x4fd0) + local_24 * 4);
      iVar4 = piVar3[7];
      iVar5 = *piVar3;
      iVar6 = piVar3[2];
      iVar7 = piVar3[3];
      iVar8 = *param_2;
      iVar11 = piVar3[1] + param_2[2];
      if (local_24 == param_5) {
        fVar13 = fVar13 * (float10)param_6;
LAB_100fb8e6:
        uVar12 = in_FPUControlWord;
        if (*(char *)(param_4 + 0x4fc0) == '\0') {
          local_20 = (undefined1)(int)ROUND(fVar13 * (float10)255.0);
          local_2c = CONCAT13(local_20,0x286464);
          (**(code **)(*DAT_105c5e3c + 0x28))(local_2c);
          (**(code **)(*DAT_105c5e3c + 0x30))(iVar2,iVar11,iVar6 + iVar8 + iVar5 + 5,iVar7 + iVar11)
          ;
        }
        (**(code **)(*DAT_105c5e3c + 0x44))(iVar4);
        (**(code **)(*DAT_105c5e3c + 0x50))(iVar2,iVar11);
        (**(code **)(*DAT_105c5e3c + 0x48))(in_FPUControlWord);
        _Src = (wchar_t *)piVar3[6];
        if (_Src == (wchar_t *)0x0) {
          _Src = L"";
        }
        sVar9 = _wcsnlen(_Src,0x27d8);
        puVar10 = (undefined2 *)piVar3[6];
        if (puVar10 == (undefined2 *)0x0) {
          puVar10 = &DAT_103c6910;
        }
        (**(code **)(*DAT_105c5e3c + 0x58))(puVar10,sVar9,0);
        fVar13 = (float10)fVar1;
        in_FPUControlWord = uVar12;
      }
      else if (((*(int *)(param_3 + 8) <= iVar11) && (iVar11 <= *(int *)(param_3 + 0xc))) &&
              (iVar7 + iVar11 <= *(int *)(param_3 + 0xc))) goto LAB_100fb8e6;
      local_24 = local_24 + 1;
    } while (local_24 < iVar2);
  }
  return;
}



void __thiscall FUN_100fba50(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *_Dst;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar6 = 0;
  if (0 < iVar3) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 8) + iVar6 * 4);
      if ((((iVar4 != 0) && (*(int *)(iVar4 + 0x10) == 0)) && (*(int *)(iVar4 + 0xc) == param_3)) &&
         (iVar1 = *(int *)(param_3 * 0x54 + 0x1c + *param_2) + *(int *)(iVar4 + 8) * 0xc,
         *(int *)(iVar1 + 4) == param_4)) {
        uVar2 = *(ushort *)(iVar1 + 8);
        iVar5 = *(int *)(param_5 + 4);
        _Dst = (void *)FUN_10001090(*(ushort *)(iVar1 + 10) & 0xfffe);
        *(void **)(iVar4 + 0x10) = _Dst;
        _memcpy(_Dst,(void *)((uint)uVar2 + iVar5),(uint)*(ushort *)(iVar1 + 10));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  return;
}



uint __thiscall FUN_100fbb00(int param_1,undefined2 *param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  size_t sVar6;
  short *psVar7;
  int *piVar8;
  int iVar9;
  short *psVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  *param_2 = 0;
  iVar2 = *(int *)(param_1 + 0x14);
  uVar5 = 0;
  if (0 < iVar2) {
    piVar8 = *(int **)(param_1 + 8);
    do {
      if ((*piVar8 == 0) || (*(int *)(*piVar8 + 0x10) == 0)) {
        return uVar5 & 0xffffff00;
      }
      uVar5 = uVar5 + 1;
      piVar8 = piVar8 + 1;
    } while ((int)uVar5 < iVar2);
  }
  param_3 = param_3 >> 1;
  uVar11 = 0;
  iVar9 = 0;
  uVar5 = param_3;
  if (0 < iVar2) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 8) + iVar9 * 4);
      sVar6 = _wcsnlen(*(wchar_t **)(iVar3 + 0x10),param_3);
      uVar5 = sVar6 + 1;
      uVar11 = uVar5 + uVar11;
      if (param_3 <= uVar11) break;
      psVar4 = *(short **)(iVar3 + 0x10);
      psVar7 = psVar4;
      do {
        sVar1 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar1 != 0);
      puVar12 = (undefined4 *)(param_2 + -1);
      do {
        psVar10 = (short *)((int)puVar12 + 2);
        puVar12 = (undefined4 *)((int)puVar12 + 2);
      } while (*psVar10 != 0);
      psVar10 = psVar4;
      for (uVar5 = (uint)((int)psVar7 - (int)psVar4) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar12 = *(undefined4 *)psVar10;
        psVar10 = psVar10 + 2;
        puVar12 = puVar12 + 1;
      }
      for (uVar5 = (int)psVar7 - (int)psVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(char *)puVar12 = (char)*psVar10;
        psVar10 = (short *)((int)psVar10 + 1);
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      uVar5 = iVar2 - 1;
      if (iVar9 < (int)uVar5) {
        puVar12 = (undefined4 *)(param_2 + -1);
        do {
          psVar4 = (short *)((int)puVar12 + 2);
          uVar5 = CONCAT22((short)(uVar5 >> 0x10),*psVar4);
          puVar12 = (undefined4 *)((int)puVar12 + 2);
        } while (*psVar4 != 0);
        *puVar12 = 0x20;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar2);
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}



void __thiscall FUN_100fbc00(int param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  *param_2 = 0;
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_102da8e0(param_2,**(undefined4 **)(*(int *)(param_1 + 8) + iVar2 * 4),param_3,0xffffffff);
      if (iVar2 != iVar1 + -1) {
        FUN_102da8e0(param_2,&DAT_103cf294,param_3,0xffffffff);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}



void __thiscall FUN_100fbc70(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  int *piVar7;
  int iVar8;
  undefined *puVar9;
  int local_d24;
  int local_d20;
  int local_d1c;
  int local_d18;
  int local_d14;
  undefined1 local_d00 [256];
  undefined1 auStack_c00 [1023];
  undefined1 uStack_801;
  undefined1 local_800 [2048];
  
  local_d1c = 0;
  if (0 < *(int *)(param_1 + 0x238)) {
    local_d20 = 0;
    do {
      iVar8 = *(int *)(param_1 + 0x22c) + local_d20;
      iVar2 = FUN_10001090(*(undefined4 *)(iVar8 + 0x44));
      local_d18 = -1;
      FUN_102daf40(iVar2,0,*(undefined4 *)(iVar8 + 0x44));
      local_d14 = 0;
      if (0 < *(int *)(iVar8 + 0x28)) {
        local_d24 = 0;
        do {
          piVar7 = (int *)(*(int *)(iVar8 + 0x1c) + local_d24);
          iVar4 = piVar7[1];
          uVar3 = FUN_102e1ea0();
          FUN_102db010(local_d00,uVar3,0x100);
          FUN_102da9c0(local_d00,0x5c);
          FUN_102da240(local_d00);
          iVar5 = *(int *)(iVar8 + 0x44);
          iVar1 = *(int *)(iVar8 + 0x4c);
          if (iVar4 != local_d18) {
            puVar9 = &DAT_103ea2d4;
            uVar3 = (**(code **)(*(int *)(DAT_1054ca38 + 4) + 8))(local_d00,&DAT_103ea2d4,0);
            (**(code **)(*(int *)(DAT_1054ca38 + 4) + 0x10))(uVar3,iVar5 * iVar4 + iVar1,1);
            (*(code *)**(undefined4 **)(DAT_1054ca38 + 4))
                      (puVar9,*(undefined4 *)(iVar8 + 0x44),uVar3);
            (**(code **)(*(int *)(DAT_1054ca38 + 4) + 0xc))(uVar3);
            local_d18 = iVar4;
          }
          uVar6 = *(ushort *)((int)piVar7 + 10);
          if (0x7ff < uVar6) {
            uVar6 = 0x800;
          }
          FUN_102daf70(local_800,(uint)*(ushort *)(piVar7 + 2) + iVar2,uVar6);
          (**(code **)(*DAT_105c5e48 + 0x14))(local_800,auStack_c00,0x400);
          uStack_801 = 0;
          iVar4 = FUN_102da780(auStack_c00,param_2);
          if (iVar4 != 0) {
            Msg("found \'%s\' in %s\n",auStack_c00,local_d00);
            iVar4 = (**(code **)(*DAT_1054ca5c + 0x4c))();
            iVar5 = (**(code **)(*DAT_1054ca5c + 0x54))();
            if (iVar4 != iVar5) {
              do {
                uVar3 = (**(code **)(*DAT_1054ca5c + 0x28))(iVar4);
                FUN_100fac20(uVar3);
                if (param_1 == *piVar7) {
                  Msg("    \'%s\' matches\n",uVar3);
                }
                iVar4 = (**(code **)(*DAT_1054ca5c + 0x50))(iVar4);
                iVar5 = (**(code **)(*DAT_1054ca5c + 0x54))();
              } while (iVar4 != iVar5);
            }
            for (iVar4 = (**(code **)(*DAT_105c5e48 + 0x30))(); iVar4 != -1;
                iVar4 = (**(code **)(*DAT_105c5e48 + 0x34))(iVar4)) {
              uVar3 = (**(code **)(*DAT_105c5e48 + 0x28))(iVar4);
              FUN_100fac20(uVar3);
              if (param_1 == *piVar7) {
                Msg("    \'%s\' localization matches\n",uVar3);
              }
            }
          }
          local_d24 = local_d24 + 0xc;
          local_d14 = local_d14 + 1;
        } while (local_d14 < *(int *)(iVar8 + 0x28));
      }
      FUN_10046ec0(iVar2);
      local_d20 = local_d20 + 0x54;
      local_d1c = local_d1c + 1;
    } while (local_d1c < *(int *)(param_1 + 0x238));
  }
  return;
}



int __thiscall FUN_100fbf50(int *param_1,uint *param_2)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((char)param_1[6] != '\0') {
    _SpewInfo(2,"c:\\buildworker\\l4d_rel_win32\\build\\src\\public\\tier1/UtlSortVector.h",0xd5);
    iVar4 = _SpewMessage(&DAT_103c53c8,"Assertion Failed: !m_bNeedsSort");
    if (iVar4 == 0) {
      cVar3 = ShouldUseNewAssertDialog();
      if ((cVar3 == '\0') ||
         (cVar3 = DoNewAssertDialog("c:\\buildworker\\l4d_rel_win32\\build\\src\\public\\tier1/UtlSortVector.h"
                                    ,0xd5,"Assertion Failed: !m_bNeedsSort"), cVar3 != '\0')) {
        pcVar2 = (code *)swi(3);
        iVar4 = (*pcVar2)();
        return iVar4;
      }
      _ExitOnFatalAssert("c:\\buildworker\\l4d_rel_win32\\build\\src\\public\\tier1/UtlSortVector.h"
                         ,0xd5);
    }
  }
  iVar4 = 0;
  iVar6 = param_1[3] + -1;
  if (-1 < iVar6) {
    do {
      iVar5 = iVar6 + iVar4 >> 1;
      uVar1 = *(uint *)(*param_1 + iVar5 * 0xc);
      if (uVar1 < *param_2) {
        iVar4 = iVar5 + 1;
      }
      else {
        if (uVar1 <= *param_2) {
          return iVar5;
        }
        iVar6 = iVar5 + -1;
      }
    } while (iVar4 <= iVar6);
  }
  return -1;
}



ushort * __thiscall
FUN_100fc000(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
    iVar2 = (uint)uVar1 * 0x14;
    cVar3 = (*(code *)*param_1)(param_2,iVar2 + 8 + param_1[1]);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_1056cafc & 1) == 0) {
        DAT_1056cafc = DAT_1056cafc | 1;
        DAT_1056caf4 = 0xffff;
        DAT_1056caf6 = 0xffff;
        DAT_1056caf8 = 0xffff;
        DAT_1056cafa = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1056caf4;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1056cafc & 1) == 0) {
        DAT_1056cafc = DAT_1056cafc | 1;
        DAT_1056caf4 = 0xffff;
        DAT_1056caf6 = 0xffff;
        DAT_1056caf8 = 0xffff;
        DAT_1056cafa = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1056caf4;
        uVar1 = DAT_1056caf4;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



undefined4 __thiscall FUN_100fc110(int param_1,int param_2)

{
  if ((DAT_1056cb10 & 1) == 0) {
    DAT_1056cb10 = DAT_1056cb10 | 1;
    DAT_1056cb00 = 0xffffffff;
    DAT_1056cb04 = 0xffffffff;
    DAT_1056cb08 = 0xffffffff;
    DAT_1056cb0c = 1;
  }
  if (param_2 == -1) {
    return DAT_1056cb00;
  }
  return *(undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4));
}



undefined4 __thiscall FUN_100fc160(int param_1,int param_2)

{
  if ((DAT_1056cb10 & 1) == 0) {
    DAT_1056cb10 = DAT_1056cb10 | 1;
    DAT_1056cb00 = 0xffffffff;
    DAT_1056cb04 = 0xffffffff;
    DAT_1056cb08 = 0xffffffff;
    DAT_1056cb0c = 1;
  }
  if (param_2 == -1) {
    return DAT_1056cb04;
  }
  return *(undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4) + 4);
}



int * __thiscall
FUN_100fc1b0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
    iVar4 = iVar1 * 0x20;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar4);
    if (cVar2 == '\0') {
      *param_4 = 0;
      if ((DAT_1056cb10 & 1) == 0) {
        DAT_1056cb10 = DAT_1056cb10 | 1;
        DAT_1056cb00 = -1;
        DAT_1056cb04 = 0xffffffff;
        DAT_1056cb08 = 0xffffffff;
        DAT_1056cb0c = 1;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_1056cb00;
      }
      else {
        piVar3 = (int *)(param_1[1] + iVar4);
      }
      iVar1 = piVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1056cb10 & 1) == 0) {
        DAT_1056cb10 = DAT_1056cb10 | 1;
        DAT_1056cb00 = -1;
        DAT_1056cb04 = 0xffffffff;
        DAT_1056cb08 = 0xffffffff;
        DAT_1056cb0c = 1;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_1056cb00;
        iVar1 = DAT_1056cb00;
      }
      else {
        piVar3 = (int *)(param_1[1] + iVar4);
        iVar1 = *(int *)(param_1[1] + iVar4);
      }
    }
  }
  return piVar3;
}



ushort __fastcall FUN_100fc2a0(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  ushort local_2;
  
  uVar2 = *(ushort *)(param_1 + 0x14);
  if (uVar2 != 0xffff) {
    *(undefined2 *)(param_1 + 0x14) =
         *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)uVar2 * 0x14);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 4);
    return uVar2;
  }
  puVar1 = (ushort *)(param_1 + 0x16);
  iVar4 = *(int *)(param_1 + 8);
  if ((int)(uint)*(ushort *)(param_1 + 0x16) < iVar4) {
    if ((int)(uint)(ushort)(*puVar1 + 1) < iVar4) {
      uVar2 = *puVar1 + 1;
    }
    else {
      uVar2 = 0xffff;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
    uVar2 = (0 < iVar4) - 1;
  }
  if (iVar4 <= (int)(uint)uVar2) {
    FUN_10121620(1);
    iVar4 = *(int *)(param_1 + 8);
    if ((int)(uint)*puVar1 < iVar4) {
      puVar3 = (ushort *)FUN_101b2c00(&local_2,puVar1);
    }
    else {
      iVar4 = *(int *)(param_1 + 8);
      puVar3 = &local_2;
    }
    uVar2 = *puVar3;
    if (iVar4 <= (int)(uint)uVar2) {
      Error("CUtlRBTree overflow!\n");
    }
  }
  *puVar1 = uVar2;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  return uVar2;
}



uint __thiscall FUN_100fc3c0(int *param_1,char param_2)

{
  ushort *puVar1;
  ushort uVar2;
  undefined2 uVar5;
  ushort *puVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar4;
  int iVar6;
  ushort local_2;
  
  uVar2 = *(ushort *)(param_1 + 4);
  if (uVar2 == 0xffff) {
    puVar1 = (ushort *)((int)param_1 + 0x16);
    iVar6 = param_1[1];
    if ((int)(uint)*(ushort *)((int)param_1 + 0x16) < iVar6) {
      if ((int)(uint)(ushort)(*puVar1 + 1) < iVar6) {
        uVar2 = *puVar1 + 1;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    else {
      iVar6 = param_1[1];
      uVar2 = (0 < iVar6) - 1;
    }
    uVar5 = (undefined2)((uint)&local_2 >> 0x10);
    if (iVar6 <= (int)(uint)uVar2) {
      FUN_100d6160(1);
      param_1[6] = *param_1;
      iVar6 = param_1[1];
      if ((int)(uint)*puVar1 < iVar6) {
        puVar3 = (ushort *)FUN_101b2c00(&local_2,puVar1);
      }
      else {
        iVar6 = param_1[1];
        puVar3 = &local_2;
      }
      uVar2 = *puVar3;
      uVar5 = (undefined2)((uint)puVar3 >> 0x10);
      if (iVar6 <= (int)(uint)uVar2) {
        if (DAT_1056cb18 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_1056cb18 = DAT_1056cb18 + 1;
          uVar5 = extraout_var;
        }
        return CONCAT22(uVar5,0xffff);
      }
    }
    if (uVar2 == 0xffff) {
      if (DAT_1056cb14 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_1056cb14 = DAT_1056cb14 + 1;
        uVar5 = extraout_var_00;
      }
      return CONCAT22(uVar5,0xffff);
    }
    *(short *)(param_1 + 5) = (short)param_1[5] + 1;
    *puVar1 = uVar2;
  }
  else {
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 6 + (uint)uVar2 * 8);
  }
  uVar4 = (uint)uVar2;
  iVar6 = uVar4 * 8;
  if (param_2 == '\0') {
    *(ushort *)(iVar6 + 6 + *param_1) = uVar2;
    *(ushort *)(iVar6 + 4 + *param_1) = uVar2;
    return uVar4;
  }
  *(undefined2 *)(iVar6 + 6 + *param_1) = 0xffff;
  *(undefined2 *)(iVar6 + 4 + *param_1) = 0xffff;
  return uVar4;
}



void __fastcall FUN_100fc560(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == -1) {
    iVar2 = *(int *)(param_1 + 0x1c);
    if (((iVar2 == 0) || (0 < iVar2)) && (iVar3 = *(int *)(param_1 + 8), iVar2 < iVar3)) {
      iVar2 = iVar2 + 1;
      if (((iVar2 != 0) && (iVar2 < 1)) || (iVar3 <= iVar2)) {
        iVar2 = -1;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 8);
      iVar2 = (0 < iVar3) - 1;
    }
    if (((iVar2 != 0) && (iVar2 < 1)) || (iVar3 <= iVar2)) {
      FUN_100cc710(1);
      iVar2 = *(int *)(param_1 + 0x1c);
      if (((iVar2 == 0) || (0 < iVar2)) && (iVar3 = *(int *)(param_1 + 8), iVar2 < iVar3)) {
        iVar2 = iVar2 + 1;
        if (((iVar2 != 0) && (iVar2 < 1)) || (iVar3 <= iVar2)) {
          iVar2 = -1;
        }
      }
      else {
        iVar3 = *(int *)(param_1 + 8);
        iVar2 = (0 < iVar3) - 1;
      }
      if (((iVar2 != 0) && (iVar2 < 1)) || (iVar3 <= iVar2)) {
        Error("CUtlRBTree overflow!\n");
      }
    }
    *(int *)(param_1 + 0x1c) = iVar2;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar2 * 0x20 + 4 + *(int *)(param_1 + 4));
  }
  puVar1 = (undefined4 *)(iVar2 * 0x20 + 0x10 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[1] = 0;
    puVar1[3] = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 4);
  return;
}



void __thiscall FUN_100fc660(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_100fb710(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_100fb710(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x14;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_100fb710(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_100fb710(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0x14) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_100fb710(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x14) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_100fb710(param_2);
    psVar4 = (short *)FUN_100fb710(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_100fb710(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0x14) = uVar1;
    }
    else {
      iVar6 = FUN_100fb710(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0x14) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_100fc760(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_100fb710(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_100fb710(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x14;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_100fb710(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_100fb710(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0x14) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_100fb710(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x14) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_100fb710(param_2);
    iVar4 = FUN_100fb710(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_100fb710(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0x14) = uVar1;
    }
    else {
      iVar4 = FUN_100fb710(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0x14) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0x14) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



undefined4 __thiscall FUN_100fc860(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if ((DAT_1056cb10 & 1) == 0) {
    DAT_1056cb10 = DAT_1056cb10 | 1;
    DAT_1056cb00 = -1;
    DAT_1056cb04 = 0xffffffff;
    DAT_1056cb08 = 0xffffffff;
    DAT_1056cb0c = 1;
  }
  if (param_2 == -1) {
    puVar1 = &DAT_1056cb00;
  }
  else {
    puVar1 = (undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4));
  }
  if ((DAT_1056cb10 & 1) == 0) {
    DAT_1056cb10 = DAT_1056cb10 | 1;
    DAT_1056cb00 = -1;
    DAT_1056cb04 = 0xffffffff;
    DAT_1056cb08 = 0xffffffff;
    DAT_1056cb0c = 1;
  }
  if (puVar1[2] == -1) {
    return CONCAT31(0x1056cb,DAT_1056cb00 == param_2);
  }
  piVar2 = (int *)(puVar1[2] * 0x20 + *(int *)(param_1 + 4));
  return CONCAT31((int3)((uint)piVar2 >> 8),*piVar2 == param_2);
}



undefined4 __thiscall FUN_100fc910(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_1056cb10 & 1) == 0) {
    DAT_1056cb10 = DAT_1056cb10 | 1;
    DAT_1056cb00 = 0xffffffff;
    DAT_1056cb04 = -1;
    DAT_1056cb08 = 0xffffffff;
    DAT_1056cb0c = 1;
  }
  if (param_2 == -1) {
    puVar1 = &DAT_1056cb00;
  }
  else {
    puVar1 = (undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4));
  }
  if ((DAT_1056cb10 & 1) == 0) {
    DAT_1056cb10 = DAT_1056cb10 | 1;
    DAT_1056cb00 = 0xffffffff;
    DAT_1056cb04 = -1;
    DAT_1056cb08 = 0xffffffff;
    DAT_1056cb0c = 1;
  }
  if (puVar1[2] == -1) {
    return CONCAT31(0x1056cb,DAT_1056cb04 == param_2);
  }
  iVar2 = puVar1[2] * 0x20 + *(int *)(param_1 + 4);
  return CONCAT31((int3)((uint)iVar2 >> 8),*(int *)(iVar2 + 4) == param_2);
}



void __thiscall FUN_100fc9c0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((DAT_1056cb10 & 1) == 0) {
    DAT_1056cb10 = DAT_1056cb10 | 1;
    DAT_1056cb00 = 0xffffffff;
    DAT_1056cb04 = 0xffffffff;
    DAT_1056cb08 = 0xffffffff;
    DAT_1056cb0c = 1;
  }
  if (param_2 == -1) {
    puVar3 = &DAT_1056cb00;
  }
  else {
    puVar3 = (undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4));
  }
  iVar1 = puVar3[1];
  if ((DAT_1056cb10 & 1) == 0) {
    DAT_1056cb10 = DAT_1056cb10 | 1;
    DAT_1056cb00 = 0xffffffff;
    DAT_1056cb04 = 0xffffffff;
    DAT_1056cb08 = 0xffffffff;
    DAT_1056cb0c = 1;
  }
  if (iVar1 == -1) {
    puVar3 = &DAT_1056cb00;
  }
  else {
    puVar3 = (undefined4 *)(iVar1 * 0x20 + *(int *)(param_1 + 4));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x20) = *puVar3;
  if ((DAT_1056cb10 & 1) == 0) {
    DAT_1056cb10 = DAT_1056cb10 | 1;
    DAT_1056cb00 = 0xffffffff;
    DAT_1056cb04 = 0xffffffff;
    DAT_1056cb08 = 0xffffffff;
    DAT_1056cb0c = 1;
  }
  if (iVar1 == -1) {
    piVar4 = &DAT_1056cb00;
  }
  else {
    piVar4 = (int *)(iVar1 * 0x20 + *(int *)(param_1 + 4));
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_100fc110(iVar1);
    *(int *)(iVar5 * 0x20 + 8 + *(int *)(param_1 + 4)) = param_2;
  }
  if (iVar1 != -1) {
    uVar6 = FUN_100fb770(param_2);
    *(undefined4 *)(iVar1 * 0x20 + 8 + *(int *)(param_1 + 4)) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    cVar2 = FUN_100fc860(param_2);
    if (cVar2 == '\0') {
      iVar5 = FUN_100fb770(param_2);
      *(int *)(iVar5 * 0x20 + 4 + *(int *)(param_1 + 4)) = iVar1;
    }
    else {
      iVar5 = FUN_100fb770(param_2);
      *(int *)(iVar5 * 0x20 + *(int *)(param_1 + 4)) = iVar1;
    }
  }
  *(int *)(iVar1 * 0x20 + *(int *)(param_1 + 4)) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x20) = iVar1;
  }
  return;
}



void __thiscall FUN_100fcb30(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((DAT_1056cb10 & 1) == 0) {
    DAT_1056cb10 = DAT_1056cb10 | 1;
    DAT_1056cb00 = 0xffffffff;
    DAT_1056cb04 = 0xffffffff;
    DAT_1056cb08 = 0xffffffff;
    DAT_1056cb0c = 1;
  }
  if (param_2 == -1) {
    piVar3 = &DAT_1056cb00;
  }
  else {
    piVar3 = (int *)(param_2 * 0x20 + *(int *)(param_1 + 4));
  }
  iVar1 = *piVar3;
  if ((DAT_1056cb10 & 1) == 0) {
    DAT_1056cb10 = DAT_1056cb10 | 1;
    DAT_1056cb00 = 0xffffffff;
    DAT_1056cb04 = 0xffffffff;
    DAT_1056cb08 = 0xffffffff;
    DAT_1056cb0c = 1;
  }
  if (iVar1 == -1) {
    puVar4 = &DAT_1056cb00;
  }
  else {
    puVar4 = (undefined4 *)(iVar1 * 0x20 + *(int *)(param_1 + 4));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x20) = puVar4[1];
  if ((DAT_1056cb10 & 1) == 0) {
    DAT_1056cb10 = DAT_1056cb10 | 1;
    DAT_1056cb00 = 0xffffffff;
    DAT_1056cb04 = 0xffffffff;
    DAT_1056cb08 = 0xffffffff;
    DAT_1056cb0c = 1;
  }
  if (iVar1 == -1) {
    puVar4 = &DAT_1056cb00;
  }
  else {
    puVar4 = (undefined4 *)(iVar1 * 0x20 + *(int *)(param_1 + 4));
  }
  if (puVar4[1] != -1) {
    iVar5 = FUN_100fc160(iVar1);
    *(int *)(iVar5 * 0x20 + 8 + *(int *)(param_1 + 4)) = param_2;
  }
  if (iVar1 != -1) {
    uVar6 = FUN_100fb770(param_2);
    *(undefined4 *)(iVar1 * 0x20 + 8 + *(int *)(param_1 + 4)) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    cVar2 = FUN_100fc910(param_2);
    if (cVar2 == '\0') {
      iVar5 = FUN_100fb770(param_2);
      *(int *)(iVar5 * 0x20 + *(int *)(param_1 + 4)) = iVar1;
    }
    else {
      iVar5 = FUN_100fb770(param_2);
      *(int *)(iVar5 * 0x20 + 4 + *(int *)(param_1 + 4)) = iVar1;
    }
  }
  *(int *)(iVar1 * 0x20 + 4 + *(int *)(param_1 + 4)) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x20) = iVar1;
  }
  return;
}



void __thiscall FUN_100fccb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  
  uVar1 = *(ushort *)(param_1 + 0x184);
  while (uVar1 != 0xffff) {
    iVar2 = (uint)uVar1 * 8;
    if (*(int *)(iVar2 + *(int *)(param_1 + 0x178)) != 0) {
      FUN_100fba50(param_1 + 0x22c,param_2,param_3,param_4);
    }
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x178) + 6 + iVar2);
  }
  return;
}



void FUN_100fcd20(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  
  if (*param_1 != 2) {
                    // WARNING: Could not recover jumptable at 0x100fcd33. Too many branches
                    // WARNING: Treating indirect jump as call
    Msg();
    return;
  }
  pcVar3 = "CHudCloseCaption";
  FUN_100f1010(0,"CHudCloseCaption");
  iVar1 = FUN_100f1bb0(pcVar3);
  if (iVar1 != 0) {
    puVar2 = &DAT_103b65cf;
    if (1 < *param_1) {
      puVar2 = (undefined1 *)param_1[0x103];
    }
    FUN_100fbc70(puVar2);
  }
  return;
}



ushort __thiscall FUN_100fcd70(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined2 *puVar3;
  ushort uVar4;
  
  uVar4 = *(ushort *)(param_1 + 4);
  if (uVar4 == 0xffff) {
    return 0xffff;
  }
  do {
    iVar1 = (uint)uVar4 * 0x14;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 8 + iVar1,param_2);
      if (cVar2 == '\0') {
        return uVar4;
      }
      if ((DAT_1056cafc & 1) == 0) {
        DAT_1056cafc = DAT_1056cafc | 1;
        DAT_1056caf4 = 0xffff;
        DAT_1056caf6 = 0xffff;
        DAT_1056caf8 = 0xffff;
        DAT_1056cafa = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_1056caf4;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_1056cafc & 1) == 0) {
        DAT_1056cafc = DAT_1056cafc | 1;
        DAT_1056caf4 = 0xffff;
        DAT_1056caf6 = 0xffff;
        DAT_1056caf8 = 0xffff;
        DAT_1056cafa = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_1056caf4;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_100fce80(int param_1)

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
         (puVar4 = (ushort *)FUN_100fb710(uVar3), *puVar4 != uVar3)) {
        iVar2 = (uint)uVar3 * 0x14;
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



void __fastcall FUN_100fcf50(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_1056cafc;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1056caf4 = 0xffff;
      DAT_1056caf6 = 0xffff;
      DAT_1056caf8 = 0xffff;
      DAT_1056cafa = 1;
      DAT_1056cafc = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_1056caf4;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1056caf4 = 0xffff;
      DAT_1056caf6 = 0xffff;
      DAT_1056caf8 = 0xffff;
      DAT_1056cafa = 1;
      DAT_1056cafc = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_1056caf4;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
    }
  }
  return;
}



void __thiscall FUN_100fd010(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_100fb710(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_100fb710(param_2);
    uVar5 = DAT_1056cafc;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056caf4 = 0xffff;
        DAT_1056caf6 = 0xffff;
        DAT_1056caf8 = 0xffff;
        DAT_1056cafa = 1;
        DAT_1056cafc = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_1056caf4;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056caf4 = 0xffff;
        DAT_1056caf6 = 0xffff;
        DAT_1056caf8 = 0xffff;
        DAT_1056cafa = 1;
        DAT_1056cafc = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1056caf4;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056caf4 = 0xffff;
        DAT_1056caf6 = 0xffff;
        DAT_1056caf8 = 0xffff;
        DAT_1056cafa = 1;
        DAT_1056cafc = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 0x14;
    }
  }
  else {
    iVar2 = FUN_100fb710(param_2);
    uVar5 = DAT_1056cafc;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056caf4 = 0xffff;
        DAT_1056caf6 = 0xffff;
        DAT_1056caf8 = 0xffff;
        DAT_1056cafa = 1;
        DAT_1056cafc = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_1056caf4;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056caf4 = 0xffff;
        DAT_1056caf6 = 0xffff;
        DAT_1056caf8 = 0xffff;
        DAT_1056cafa = 1;
        DAT_1056cafc = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_1056caf4;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
    }
  }
  return;
}



int __thiscall FUN_100fd1d0(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[4];
  if (iVar3 == -1) {
    return -1;
  }
  do {
    iVar4 = iVar3 * 0x20;
    cVar1 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar4);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar4,param_2);
      if (cVar1 == '\0') {
        return iVar3;
      }
      if ((DAT_1056cb10 & 1) == 0) {
        DAT_1056cb10 = DAT_1056cb10 | 1;
        DAT_1056cb00 = -1;
        DAT_1056cb04 = 0xffffffff;
        DAT_1056cb08 = 0xffffffff;
        DAT_1056cb0c = 1;
      }
      if (iVar3 == -1) {
        puVar2 = &DAT_1056cb00;
      }
      else {
        puVar2 = (undefined4 *)(param_1[1] + iVar4);
      }
      iVar3 = puVar2[1];
    }
    else {
      if ((DAT_1056cb10 & 1) == 0) {
        DAT_1056cb10 = DAT_1056cb10 | 1;
        DAT_1056cb00 = -1;
        DAT_1056cb04 = 0xffffffff;
        DAT_1056cb08 = 0xffffffff;
        DAT_1056cb0c = 1;
      }
      if (iVar3 == -1) {
        iVar3 = DAT_1056cb00;
      }
      else {
        iVar3 = *(int *)(param_1[1] + iVar4);
      }
    }
  } while (iVar3 != -1);
  return -1;
}



void __fastcall FUN_100fd2c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != -1) {
    iVar1 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar1 != -1) {
      if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 8))) &&
         ((iVar1 <= iVar2 && (iVar2 = FUN_100fc110(iVar1), iVar2 != iVar1)))) {
        *(undefined4 *)(iVar1 * 0x20 + 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar1 * 0x20 + *(int *)(param_1 + 4)) = iVar1;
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



void __thiscall FUN_100fd350(int param_1,ushort param_2)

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
      if ((DAT_1056cafc & 1) == 0) {
        DAT_1056cafc = DAT_1056cafc | 1;
        DAT_1056caf4 = 0xffff;
        DAT_1056caf6 = 0xffff;
        DAT_1056caf8 = 0xffff;
        DAT_1056cafa = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_1056caf4;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
      }
      if ((DAT_1056cafc & 1) == 0) {
        DAT_1056cafc = DAT_1056cafc | 1;
        DAT_1056caf4 = 0xffff;
        DAT_1056caf6 = 0xffff;
        DAT_1056caf8 = 0xffff;
        DAT_1056cafa = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_1056caf4;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_1056cafc & 1) == 0) {
        DAT_1056cafc = DAT_1056cafc | 1;
        DAT_1056caf4 = 0xffff;
        DAT_1056caf6 = 0xffff;
        DAT_1056caf8 = 0xffff;
        DAT_1056cafa = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_1056caf4;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_1056cafc & 1) == 0) {
        DAT_1056cafc = DAT_1056cafc | 1;
        DAT_1056caf4 = 0xffff;
        DAT_1056caf6 = 0xffff;
        DAT_1056caf8 = 0xffff;
        DAT_1056cafa = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1056caf4;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_1056cafc & 1) == 0) {
        DAT_1056cafc = DAT_1056cafc | 1;
        DAT_1056caf4 = 0xffff;
        DAT_1056caf6 = 0xffff;
        DAT_1056caf8 = 0xffff;
        DAT_1056cafa = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_1056caf4;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      if ((DAT_1056cafc & 1) == 0) {
        DAT_1056cafc = DAT_1056cafc | 1;
        DAT_1056caf4 = 0xffff;
        DAT_1056caf6 = 0xffff;
        DAT_1056caf8 = 0xffff;
        DAT_1056cafa = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_1056caf4;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_1056cafc & 1) == 0) {
          DAT_1056cafc = DAT_1056cafc | 1;
          DAT_1056caf4 = 0xffff;
          DAT_1056caf6 = 0xffff;
          DAT_1056caf8 = 0xffff;
          DAT_1056cafa = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_1056caf4;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x14);
        }
        uVar3 = puVar4[1];
        if ((DAT_1056cafc & 1) == 0) {
          DAT_1056cafc = DAT_1056cafc | 1;
          DAT_1056caf4 = 0xffff;
          DAT_1056caf6 = 0xffff;
          DAT_1056caf8 = 0xffff;
          DAT_1056cafa = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_1056caf4;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0x14);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_1056cafc & 1) == 0) {
            DAT_1056cafc = DAT_1056cafc | 1;
            DAT_1056caf4 = 0xffff;
            DAT_1056caf6 = 0xffff;
            DAT_1056caf8 = 0xffff;
            DAT_1056cafa = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_1056caf4;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
          }
          if ((DAT_1056cafc & 1) == 0) {
            DAT_1056cafc = DAT_1056cafc | 1;
            DAT_1056caf4 = 0xffff;
            DAT_1056caf6 = 0xffff;
            DAT_1056caf8 = 0xffff;
            DAT_1056cafa = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_1056caf4;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
          }
          if (puVar4[1] == param_2) {
            FUN_100fc660(uVar8);
            iVar5 = FUN_100fb710(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_100fb710(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          FUN_100fc760(uVar7);
        }
      }
      else {
        if ((DAT_1056cafc & 1) == 0) {
          DAT_1056cafc = DAT_1056cafc | 1;
          DAT_1056caf4 = 0xffff;
          DAT_1056caf6 = 0xffff;
          DAT_1056caf8 = 0xffff;
          DAT_1056cafa = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_1056caf4;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x14);
        }
        uVar3 = *puVar6;
        if ((DAT_1056cafc & 1) == 0) {
          DAT_1056cafc = DAT_1056cafc | 1;
          DAT_1056caf4 = 0xffff;
          DAT_1056caf6 = 0xffff;
          DAT_1056caf8 = 0xffff;
          DAT_1056cafa = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_1056caf4;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar3 * 0x14);
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar1 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar3 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)uVar2 * 0x14) = 0;
          param_2 = uVar2;
        }
        else {
          if ((DAT_1056cafc & 1) == 0) {
            DAT_1056cafc = DAT_1056cafc | 1;
            DAT_1056caf4 = 0xffff;
            DAT_1056caf6 = 0xffff;
            DAT_1056caf8 = 0xffff;
            DAT_1056cafa = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_1056caf4;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
          }
          if ((DAT_1056cafc & 1) == 0) {
            DAT_1056cafc = DAT_1056cafc | 1;
            DAT_1056caf4 = 0xffff;
            DAT_1056caf6 = 0xffff;
            DAT_1056caf8 = 0xffff;
            DAT_1056cafa = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_1056caf4;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
          }
          if (*puVar6 == param_2) {
            FUN_100fc760(uVar8);
            iVar5 = FUN_100fb710(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_100fb710(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          FUN_100fc660(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0x14) = 1;
  return;
}



void __thiscall FUN_100fd8c0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_1056cb10 & 1) == 0) {
        DAT_1056cb10 = DAT_1056cb10 | 1;
        DAT_1056cb00 = 0xffffffff;
        DAT_1056cb04 = 0xffffffff;
        DAT_1056cb08 = 0xffffffff;
        DAT_1056cb0c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1056cb00;
      }
      else {
        puVar3 = (undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4));
      }
      if ((DAT_1056cb10 & 1) == 0) {
        DAT_1056cb10 = DAT_1056cb10 | 1;
        DAT_1056cb00 = 0xffffffff;
        DAT_1056cb04 = 0xffffffff;
        DAT_1056cb08 = 0xffffffff;
        DAT_1056cb0c = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_1056cb00;
      }
      else {
        puVar3 = (undefined4 *)(puVar3[2] * 0x20 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1056cb10 & 1) == 0) {
        DAT_1056cb10 = DAT_1056cb10 | 1;
        DAT_1056cb00 = 0xffffffff;
        DAT_1056cb04 = 0xffffffff;
        DAT_1056cb08 = 0xffffffff;
        DAT_1056cb0c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1056cb00;
      }
      else {
        puVar3 = (undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4));
      }
      iVar1 = puVar3[2];
      if ((DAT_1056cb10 & 1) == 0) {
        DAT_1056cb10 = DAT_1056cb10 | 1;
        DAT_1056cb00 = 0xffffffff;
        DAT_1056cb04 = 0xffffffff;
        DAT_1056cb08 = 0xffffffff;
        DAT_1056cb0c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1056cb00;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 * 0x20 + *(int *)(param_1 + 4));
      }
      iVar5 = puVar3[2];
      cVar2 = FUN_100fc860(iVar1);
      if (cVar2 == '\0') {
        if ((DAT_1056cb10 & 1) == 0) {
          DAT_1056cb10 = DAT_1056cb10 | 1;
          DAT_1056cb00 = 0xffffffff;
          DAT_1056cb04 = 0xffffffff;
          DAT_1056cb08 = 0xffffffff;
          DAT_1056cb0c = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_1056cb00;
        }
        else {
          piVar4 = (int *)(iVar5 * 0x20 + *(int *)(param_1 + 4));
        }
        iVar6 = *piVar4;
        if ((DAT_1056cb10 & 1) == 0) {
          DAT_1056cb10 = DAT_1056cb10 | 1;
          DAT_1056cb00 = 0xffffffff;
          DAT_1056cb04 = 0xffffffff;
          DAT_1056cb08 = 0xffffffff;
          DAT_1056cb0c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1056cb00;
        }
        else {
          puVar3 = (undefined4 *)(iVar6 * 0x20 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(iVar1 * 0x20 + 0xc + *(int *)(param_1 + 4)) = 1;
          *(undefined4 *)(iVar6 * 0x20 + 0xc + *(int *)(param_1 + 4)) = 1;
          *(undefined4 *)(iVar5 * 0x20 + 0xc + *(int *)(param_1 + 4)) = 0;
          param_2 = iVar5;
        }
        else {
          cVar2 = FUN_100fc860(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_100fcb30(iVar1);
            if ((DAT_1056cb10 & 1) == 0) {
              DAT_1056cb10 = DAT_1056cb10 | 1;
              DAT_1056cb00 = 0xffffffff;
              DAT_1056cb04 = 0xffffffff;
              DAT_1056cb08 = 0xffffffff;
              DAT_1056cb0c = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1056cb00;
            }
            else {
              puVar3 = (undefined4 *)(iVar1 * 0x20 + *(int *)(param_1 + 4));
            }
            iVar6 = puVar3[2];
            if ((DAT_1056cb10 & 1) == 0) {
              DAT_1056cb10 = DAT_1056cb10 | 1;
              DAT_1056cb00 = 0xffffffff;
              DAT_1056cb04 = 0xffffffff;
              DAT_1056cb08 = 0xffffffff;
              DAT_1056cb0c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1056cb00;
            }
            else {
              puVar3 = (undefined4 *)(iVar6 * 0x20 + *(int *)(param_1 + 4));
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(iVar6 * 0x20 + 0xc + *(int *)(param_1 + 4)) = 1;
          *(undefined4 *)(iVar5 * 0x20 + 0xc + *(int *)(param_1 + 4)) = 0;
          FUN_100fc9c0(iVar5);
        }
      }
      else {
        if ((DAT_1056cb10 & 1) == 0) {
          DAT_1056cb10 = DAT_1056cb10 | 1;
          DAT_1056cb00 = 0xffffffff;
          DAT_1056cb04 = 0xffffffff;
          DAT_1056cb08 = 0xffffffff;
          DAT_1056cb0c = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1056cb00;
        }
        else {
          puVar3 = (undefined4 *)(iVar5 * 0x20 + *(int *)(param_1 + 4));
        }
        iVar6 = puVar3[1];
        if ((DAT_1056cb10 & 1) == 0) {
          DAT_1056cb10 = DAT_1056cb10 | 1;
          DAT_1056cb00 = 0xffffffff;
          DAT_1056cb04 = 0xffffffff;
          DAT_1056cb08 = 0xffffffff;
          DAT_1056cb0c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1056cb00;
        }
        else {
          puVar3 = (undefined4 *)(iVar6 * 0x20 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(iVar1 * 0x20 + 0xc + *(int *)(param_1 + 4)) = 1;
          *(undefined4 *)(iVar6 * 0x20 + 0xc + *(int *)(param_1 + 4)) = 1;
          *(undefined4 *)(iVar5 * 0x20 + 0xc + *(int *)(param_1 + 4)) = 0;
          param_2 = iVar5;
        }
        else {
          cVar2 = FUN_100fc910(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_100fc9c0(iVar1);
            if ((DAT_1056cb10 & 1) == 0) {
              DAT_1056cb10 = DAT_1056cb10 | 1;
              DAT_1056cb00 = 0xffffffff;
              DAT_1056cb04 = 0xffffffff;
              DAT_1056cb08 = 0xffffffff;
              DAT_1056cb0c = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1056cb00;
            }
            else {
              puVar3 = (undefined4 *)(iVar1 * 0x20 + *(int *)(param_1 + 4));
            }
            iVar6 = puVar3[2];
            if ((DAT_1056cb10 & 1) == 0) {
              DAT_1056cb10 = DAT_1056cb10 | 1;
              DAT_1056cb00 = 0xffffffff;
              DAT_1056cb04 = 0xffffffff;
              DAT_1056cb08 = 0xffffffff;
              DAT_1056cb0c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1056cb00;
            }
            else {
              puVar3 = (undefined4 *)(iVar6 * 0x20 + *(int *)(param_1 + 4));
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(iVar6 * 0x20 + 0xc + *(int *)(param_1 + 4)) = 1;
          *(undefined4 *)(iVar5 * 0x20 + 0xc + *(int *)(param_1 + 4)) = 0;
          FUN_100fcb30(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) * 0x20 + 0xc + *(int *)(param_1 + 4)) = 1;
  return;
}



wchar_t * __thiscall
FUN_100fdcf0(wchar_t *param_1,wchar_t *param_2,undefined4 param_3,undefined4 param_4,float param_5,
            undefined1 param_6,undefined1 param_7)

{
  float fVar1;
  
  param_1[0x27da] = L'\0';
  param_1[0x27db] = L'\0';
  *(undefined1 *)(param_1 + 0x27e0) = 0;
  *(undefined4 *)(param_1 + 0x27de) = param_4;
  param_1[0x27e2] = L'\0';
  param_1[0x27e3] = L'\0';
  param_1[0x27e4] = L'\0';
  param_1[0x27e5] = L'\0';
  *(undefined1 *)(param_1 + 0x27e6) = 0;
  *(undefined1 *)((int)param_1 + 0x4fcd) = param_7;
  param_1[0x27e8] = L'\0';
  param_1[0x27e9] = L'\0';
  param_1[0x27ea] = L'\0';
  param_1[0x27eb] = L'\0';
  param_1[0x27ec] = L'\0';
  param_1[0x27ed] = L'\0';
  param_1[0x27ee] = L'\0';
  param_1[0x27ef] = L'\0';
  param_1[0x27f0] = L'\0';
  param_1[0x27f1] = L'\0';
  _wcsncpy(param_1,param_2,0x27d8);
  *(undefined4 *)(param_1 + 0x27da) = param_3;
  *(undefined4 *)(param_1 + 0x27dc) = param_3;
  fVar1 = *(float *)(DAT_1056cbe4 + 0x2c);
  *(undefined1 *)(param_1 + 0x27e0) = param_6;
  *(float *)(param_1 + 0x27d8) = fVar1 + param_5;
  return param_1;
}



void __fastcall FUN_100fdd90(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x4fdc);
  while (0 < iVar1) {
    iVar1 = **(int **)(param_1 + 0x4fd0);
    iVar2 = *(int *)(param_1 + 0x4fdc) + -1;
    if (0 < iVar2) {
      FUN_102dafa0(*(int *)(param_1 + 0x4fd0),*(int *)(param_1 + 0x4fd0) + 4,iVar2 * 4);
    }
    *(int *)(param_1 + 0x4fdc) = *(int *)(param_1 + 0x4fdc) + -1;
    if (iVar1 != 0) {
      FUN_10046ec0(*(undefined4 *)(iVar1 + 0x18));
      *(undefined4 *)(iVar1 + 0x18) = 0;
      FUN_10046ec0(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x4fdc);
  }
  FUN_100918b0();
  return;
}



void __thiscall
FUN_100fde10(int param_1,int param_2,undefined4 param_3,undefined1 *param_4,undefined1 *param_5,
            undefined1 *param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int local_c;
  undefined4 local_8;
  
  local_c = param_2;
  *param_5 = 0;
  *param_6 = 0;
  iVar3 = *(int *)(param_1 + 0x14);
  local_8 = param_3;
  uVar2 = FUN_100fcd70(&local_c);
  if ((uVar2 & 0xffff) == 0xffff) {
    *param_4 = 0;
    return;
  }
  *param_4 = 1;
  uVar1 = *(undefined4 *)(*(int *)(param_2 * 0x54 + iVar3 + 4) + 0x10 + (uVar2 & 0xffff) * 0x14);
  iVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(uVar1);
  if (iVar3 != 0) {
    if ((*(byte *)(iVar3 + 0x10) & 1) == 0) {
      if ((*(byte *)(iVar3 + 0x10) & 2) != 0) {
        *param_6 = 1;
      }
    }
    else {
      *param_5 = 1;
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))(uVar1);
  }
  return;
}



void __fastcall FUN_100fdec0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    local_c = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x14) + local_c;
      uVar2 = 0;
      uVar1 = (uint)*(ushort *)(iVar3 + 0x12);
      if (uVar1 != 0) {
        do {
          (**(code **)(**(int **)(param_1 + 0x10) + 0x20))
                    (*(undefined4 *)(*(int *)(iVar3 + 4) + 0x10 + (uVar2 & 0xffff) * 0x14),0,0,1);
          uVar2 = uVar2 + 1;
        } while ((int)uVar2 < (int)uVar1);
      }
      FUN_100fce80();
      local_c = local_c + 0x54;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_1 + 0x20));
  }
  return;
}



void __fastcall FUN_100fdf40(int param_1)

{
  FUN_100fce80();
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



void __fastcall FUN_100fdfa0(int param_1)

{
  FUN_100fd2c0();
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



void __thiscall FUN_100fe000(int param_1,uint param_2,ushort param_3,char param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
  puVar1[2] = param_3;
  puVar1[1] = 0xffff;
  *puVar1 = 0xffff;
  puVar1[3] = 0;
  uVar2 = (undefined2)param_2;
  if (param_3 == 0xffff) {
    *(undefined2 *)(param_1 + 0x10) = uVar2;
    FUN_100fd350(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0x14) = uVar2;
    FUN_100fd350(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0x14) = uVar2;
  FUN_100fd350(param_2);
  return;
}



void __thiscall FUN_100fe070(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4));
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_100fd8c0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(param_3 * 0x20 + 4 + *(int *)(param_1 + 4)) = param_2;
    FUN_100fd8c0(param_2);
    return;
  }
  *(int *)(param_3 * 0x20 + *(int *)(param_1 + 4)) = param_2;
  FUN_100fd8c0(param_2);
  return;
}



void FUN_100fe0e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cb1c == '\0') {
    DAT_1056cb1c = '\x01';
    iVar1 = FUN_1028eae0("CHudCloseCaption");
    local_18 = "BgAlpha";
    local_14 = "m_flBackgroundAlpha";
    local_10 = "float";
    local_c = &DAT_103eec28;
    local_4 = &LAB_100facd0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fe140(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cb1d == '\0') {
    DAT_1056cb1d = '\x01';
    iVar1 = FUN_1028eae0("CHudCloseCaption");
    local_18 = "GrowTime";
    local_14 = "m_flGrowTime";
    local_10 = "float";
    local_c = &DAT_103f2fcc;
    local_4 = &LAB_100facf0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fe1a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cb1e == '\0') {
    DAT_1056cb1e = '\x01';
    iVar1 = FUN_1028eae0("CHudCloseCaption");
    local_18 = "ItemHiddenTime";
    local_14 = "m_flItemHiddenTime";
    local_10 = "float";
    local_c = &DAT_103cdb80;
    local_4 = &LAB_100fad10;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fe200(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cb1f == '\0') {
    DAT_1056cb1f = '\x01';
    iVar1 = FUN_1028eae0("CHudCloseCaption");
    local_18 = "ItemFadeInTime";
    local_14 = "m_flItemFadeInTime";
    local_10 = "float";
    local_c = &DAT_103f64c8;
    local_4 = &LAB_100fad30;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fe260(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cb20 == '\0') {
    DAT_1056cb20 = '\x01';
    iVar1 = FUN_1028eae0("CHudCloseCaption");
    local_18 = "ItemFadeOutTime";
    local_14 = "m_flItemFadeOutTime";
    local_10 = "float";
    local_c = &DAT_103e2e04;
    local_4 = &LAB_100fad50;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100fe2c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cb21 == '\0') {
    DAT_1056cb21 = '\x01';
    iVar1 = FUN_1028eae0("CHudCloseCaption");
    local_18 = "topoffset";
    local_14 = "m_nTopOffset";
    local_10 = &DAT_103cdf38;
    local_c = &DAT_103f6518;
    local_4 = &LAB_100fad70;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall
FUN_100fe320(int param_1,wchar_t *param_2,float param_3,undefined4 param_4,char param_5)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  char cVar3;
  int iVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  float fVar7;
  wchar_t *pwVar8;
  bool bVar9;
  float10 fVar10;
  wchar_t *local_53c8;
  float local_53c4;
  undefined4 local_53c0;
  float local_53bc;
  uint local_53b8;
  float local_53b4;
  undefined1 local_53b0 [512];
  wchar_t local_51b0 [256];
  wchar_t local_4fb0 [10198];
  undefined4 uStack_4;
  
  uStack_4 = 0x100fe32a;
  if (param_5 == '\0') {
    if (*(int *)(DAT_1056cb54 + 0x30) == 0) {
      return;
    }
    if (*(char *)(param_1 + 0x240) != '\0') {
      return;
    }
  }
  cVar3 = FUN_100fb110();
  if (cVar3 != '\0') {
    return;
  }
  if ((*(int *)(DAT_1056cc74 + 0x30) != 0) &&
     (cVar3 = FUN_100fb150(param_2,&DAT_103f6578), cVar3 != '\0')) {
    return;
  }
  local_53b8 = CONCAT31(local_53b8._1_3_,1);
  iVar4 = _wcsncmp(param_2,L"!!!",3);
  if (iVar4 == 0) {
    local_53b8 = local_53b8 & 0xffffff00;
  }
  iVar4 = _wcsncmp(param_2,L"-->",3);
  if (iVar4 == 0) {
    local_53b8 = local_53b8 & 0xffffff00;
    if (*(int *)(DAT_1056cc2c + 0x30) < 2) {
      if (*(int *)(DAT_1056cc2c + 0x30) == 1) {
        Msg("Missing caption for \'%S\'\n",param_2);
        return;
      }
      return;
    }
  }
  local_53c4 = *(float *)(DAT_1056cb9c + 0x2c) + param_3;
  local_53b4 = 0.0;
  if (0 < *(int *)(param_1 + 0x1c4)) {
    fVar7 = *(float *)(*(int *)(*(int *)(param_1 + 0x1b8) + -4 + *(int *)(param_1 + 0x1c4) * 4) +
                      0x4fb4);
    if (local_53c4 < fVar7) {
      local_53b4 = fVar7 - local_53c4;
    }
    if (local_53c4 <= fVar7) {
      local_53c4 = fVar7;
    }
  }
  local_53bc = 0.0;
  local_53c0 = 0;
  pwVar6 = local_4fb0;
  do {
    local_53c8 = param_2;
    if ((param_2 == (wchar_t *)0x0) || (*param_2 == L'\0')) {
      *pwVar6 = L'\0';
      if (local_4fb0[0] != L'\0') {
        iVar4 = FUN_10001090(0x4fe4);
        if (iVar4 == 0) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = (float)FUN_100fdcf0(local_4fb0,local_53c4,local_53b4,local_53bc,local_53b8,param_4
                                     );
        }
        local_53c4 = fVar7;
        FUN_10231af0(*(undefined4 *)(param_1 + 0x1c4),&local_53c4);
        cVar3 = FUN_100fb150(local_4fb0,&DAT_103f6578);
        if (cVar3 != '\0') {
          *(undefined4 *)((int)fVar7 + 0x4fb0) = 0;
        }
        cVar3 = FUN_100fb040(local_4fb0,&DAT_103f6538,&local_53c0);
        if (cVar3 != '\0') {
          *(undefined4 *)((int)fVar7 + 0x4fb4) = local_53c0;
          *(undefined4 *)((int)fVar7 + 0x4fb8) = local_53c0;
        }
      }
      return;
    }
    cVar3 = FUN_100faf30(&local_53c8,local_51b0,0x100,local_53b0,0x100);
    pwVar2 = local_53c8;
    if (cVar3 == '\0') {
LAB_100fe607:
      *pwVar6 = *local_53c8;
      pwVar6 = pwVar6 + 1;
    }
    else {
      pwVar8 = L"delay";
      pwVar5 = local_51b0;
      do {
        wVar1 = *pwVar5;
        bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
        if (wVar1 != *pwVar8) {
LAB_100fe4de:
          iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_100fe4e3;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar5[1];
        bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
        if (wVar1 != pwVar8[1]) goto LAB_100fe4de;
        pwVar5 = pwVar5 + 2;
        pwVar8 = pwVar8 + 2;
      } while (wVar1 != L'\0');
      iVar4 = 0;
LAB_100fe4e3:
      if (iVar4 != 0) {
        iVar4 = (int)local_53c8 - (int)param_2 >> 1;
        while (iVar4 = iVar4 + -1, -1 < iVar4) {
          *pwVar6 = *param_2;
          pwVar6 = pwVar6 + 1;
          param_2 = param_2 + 1;
        }
        goto LAB_100fe607;
      }
      *pwVar6 = L'\0';
      if (local_4fb0[0] != L'\0') {
        iVar4 = FUN_10001090(0x4fe4);
        if (iVar4 == 0) {
          pwVar6 = (wchar_t *)0x0;
        }
        else {
          pwVar6 = (wchar_t *)
                   FUN_100fdcf0(local_4fb0,local_53c4,local_53b4,local_53bc,local_53b8,param_4);
        }
        local_53c8 = pwVar6;
        FUN_10231af0(*(undefined4 *)(param_1 + 0x1c4),&local_53c8);
        cVar3 = FUN_100fb150(local_4fb0,&DAT_103f6578);
        if (cVar3 != '\0') {
          pwVar6[0x27d8] = L'\0';
          pwVar6[0x27d9] = L'\0';
        }
        cVar3 = FUN_100fb040(local_4fb0,&DAT_103f6538,&local_53c0);
        if (cVar3 != '\0') {
          *(undefined4 *)(pwVar6 + 0x27da) = local_53c0;
        }
      }
      pwVar6 = local_4fb0;
      fVar10 = (float10)FUN_10365378(local_53b0,0);
      if ((float10)0 <= fVar10) {
        fVar10 = (float10)FUN_10365378(local_53b0,0);
        local_53bc = (float)fVar10;
      }
      else {
        local_53bc = (float)(float10)0;
      }
    }
    param_2 = pwVar2 + 1;
  } while( true );
}



void FUN_100fe700(undefined4 param_1,short *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBX;
  undefined1 uStack00000000;
  
  (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_2 + 0x27e4));
  **(undefined2 **)(param_2 + 0x27d8) = 0;
  if (*param_2 != 0) {
    puVar1 = (undefined4 *)FUN_10001090(0x24);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1[4] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      *(undefined1 *)(puVar1 + 5) = 0;
      *(undefined1 *)((int)puVar1 + 0x15) = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      *(undefined1 *)(puVar1 + 8) = 0xff;
      *(undefined1 *)((int)puVar1 + 0x21) = 0xff;
      *(undefined1 *)((int)puVar1 + 0x22) = 0xff;
      *(undefined1 *)((int)puVar1 + 0x23) = 0xff;
    }
    FUN_100fad90(param_2);
    puVar1[8] = *(undefined4 *)(param_2 + 0x27e1);
    *(char *)(puVar1 + 5) = (char)param_2[0x27e0];
    *(undefined1 *)((int)puVar1 + 0x15) = *(undefined1 *)((int)param_2 + 0x4fc1);
    puVar1[2] = *(undefined4 *)(param_2 + 0x27de);
    iVar2 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_2 + 0x27e4));
    puVar1[3] = iVar2;
    uVar3 = *(undefined4 *)(param_2 + 0x27da);
    puVar1[1] = *(undefined4 *)(param_2 + 0x27dc);
    *puVar1 = uVar3;
    uVar3 = *(undefined4 *)(param_2 + 0x27e4);
    puVar1[4] = 0;
    puVar1[7] = uVar3;
    iVar4 = *(int *)(unaff_EBX + 0x4fc8);
    if (iVar4 <= *(int *)(param_2 + 0x27dc) + iVar2) {
      iVar4 = *(int *)(param_2 + 0x27dc) + iVar2;
    }
    iVar2 = *(int *)(unaff_EBX + 0x4fc4);
    if (*(int *)(unaff_EBX + 0x4fc4) <= *(int *)(param_2 + 0x27de) + *(int *)(param_2 + 0x27da)) {
      iVar2 = *(int *)(param_2 + 0x27de) + *(int *)(param_2 + 0x27da);
    }
    *(int *)(unaff_EBX + 0x4fc8) = iVar4;
    *(int *)(unaff_EBX + 0x4fc4) = iVar2;
    FUN_10231af0(*(undefined4 *)(unaff_EBX + 0x4fdc),&uStack00000000);
    uVar3 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_2 + 0x27e4));
    FUN_100fb2d0(uVar3);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_100fe860(int param_1,int param_2,wchar_t *param_3)

{
  wchar_t wVar1;
  undefined4 uVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  uint *puVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  int iVar9;
  wchar_t *pwVar10;
  uint uVar11;
  size_t _Count;
  bool bVar12;
  wchar_t *local_5434;
  wchar_t *local_5430;
  undefined1 local_542c;
  undefined1 uStack_542b;
  undefined1 uStack_542a;
  undefined1 uStack_5429;
  undefined4 local_5428;
  undefined1 local_5424;
  undefined1 local_5423;
  undefined1 local_5422;
  undefined1 local_5421;
  int local_5420;
  undefined4 local_541c;
  int local_5418;
  int local_5414;
  undefined4 local_5410;
  int local_540c;
  wchar_t local_5408;
  undefined2 local_5406;
  int local_5404;
  int local_5400;
  undefined1 local_53fc [4];
  undefined1 local_53f8 [4];
  int iStack_53f4;
  undefined1 local_53f0 [4];
  undefined1 local_53ec [4];
  undefined1 local_53e8 [4];
  undefined1 local_53e4 [4];
  undefined1 local_53e0 [4];
  undefined1 local_53dc [4];
  undefined1 local_53d8 [4];
  undefined1 local_53d4 [4];
  undefined1 auStack_53d0 [4];
  wchar_t local_53cc [256];
  wchar_t local_51cc [256];
  undefined1 local_4fcc [20400];
  wchar_t *pwStack_1c;
  int iStack_18;
  int iStack_10;
  char local_c;
  char local_b;
  undefined4 local_a;
  undefined1 local_6;
  undefined4 local_4;
  
  local_4 = 0x100fe86a;
  local_5400 = param_1;
  FUN_100fb7c0();
  iVar9 = 0;
  pwVar10 = (wchar_t *)0x0;
  local_5420 = 0;
  local_541c = 0;
  local_5418 = 0;
  local_5414 = 0;
  local_5410 = 0;
  local_540c = -1;
  local_5434 = param_3;
  do {
    if ((local_5434 == (wchar_t *)0x0) || (*local_5434 == L'\0')) {
      local_6 = 1;
      FUN_100fe700(param_3,local_4fcc);
      *(undefined1 *)(param_3 + 0x27e6) = 1;
      if ((-1 < local_5418) && (local_5420 != 0)) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_5420);
      }
      return;
    }
    cVar4 = FUN_100faf30(&local_5434,local_53cc,0x100,local_51cc,0x100);
    if (cVar4 == '\0') {
      if (local_c == '\0') {
        if (local_b == '\0') {
          iVar9 = 0;
        }
        else {
          iVar9 = 1;
        }
      }
      else {
        iVar9 = (local_b != '\0') + 2;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x1cc + iVar9 * 4);
      local_5408 = *local_5434;
      local_5406 = 0;
      local_4 = uVar2;
      (**(code **)(*DAT_105c5e3c + 0x120))(uVar2,&local_5408,&local_5404,local_53d4);
      if (param_2 < iStack_10 + iStack_18 + local_5404) {
        if ((pwVar10 == (wchar_t *)0x0) || (local_5430 = pwVar10 + 1, local_5434 < local_5430)) {
          local_6 = 1;
          FUN_100fe700(param_3,local_4fcc);
        }
        else {
          uVar11 = (int)local_5434 - (int)pwVar10 >> 1;
          _Count = uVar11 - 1;
          pwStack_1c = pwStack_1c + (-1 - _Count);
          iStack_10 = local_540c;
          lVar3 = (ulonglong)uVar11 * 2;
          pwVar10 = (wchar_t *)
                    FUN_10001090(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3);
          _wcsncpy(pwVar10,local_5430,_Count);
          pwVar10[_Count] = L'\0';
          local_6 = 1;
          FUN_100fe700(param_3,local_4fcc);
          _wcsncpy(pwStack_1c,pwVar10,_Count);
          pwStack_1c = pwStack_1c + _Count;
          (**(code **)(*DAT_105c5e3c + 0x120))(uVar2,pwVar10,&iStack_53f4,auStack_53d0);
          iStack_10 = iStack_53f4;
          FUN_10046ec0(pwVar10);
          pwVar10 = (wchar_t *)0x0;
          local_540c = -1;
          param_1 = local_5400;
        }
      }
      pwVar7 = local_5434;
      *pwStack_1c = *local_5434;
      pwStack_1c = pwStack_1c + 1;
      iStack_10 = iStack_10 + local_5404;
      iVar9 = _iswspace(*local_5434);
      if (iVar9 != 0) {
        local_540c = iStack_10;
        pwVar10 = pwVar7;
      }
      iVar9 = local_5414;
    }
    else {
      pwVar8 = L"cr";
      pwVar7 = local_53cc;
      do {
        wVar1 = *pwVar7;
        bVar12 = (ushort)wVar1 < (ushort)*pwVar8;
        if (wVar1 != *pwVar8) {
LAB_100fe92a:
          iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
          goto LAB_100fe92f;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar7[1];
        bVar12 = (ushort)wVar1 < (ushort)pwVar8[1];
        if (wVar1 != pwVar8[1]) goto LAB_100fe92a;
        pwVar7 = pwVar7 + 2;
        pwVar8 = pwVar8 + 2;
      } while (wVar1 != L'\0');
      iVar5 = 0;
LAB_100fe92f:
      if (iVar5 == 0) {
        local_6 = 1;
        FUN_100fe700(param_3,local_4fcc);
      }
      else {
        pwVar8 = L"clr";
        pwVar7 = local_53cc;
        do {
          wVar1 = *pwVar7;
          bVar12 = (ushort)wVar1 < (ushort)*pwVar8;
          if (wVar1 != *pwVar8) {
LAB_100fe986:
            iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
            goto LAB_100fe98b;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar7[1];
          bVar12 = (ushort)wVar1 < (ushort)pwVar8[1];
          if (wVar1 != pwVar8[1]) goto LAB_100fe986;
          pwVar7 = pwVar7 + 2;
          pwVar8 = pwVar8 + 2;
        } while (wVar1 != L'\0');
        iVar5 = 0;
LAB_100fe98b:
        if (iVar5 == 0) {
          FUN_100fe700(param_3,local_4fcc);
          if ((local_51cc[0] == L'\0') && (1 < iVar9)) {
            FUN_102bffc0(iVar9 + -1);
            goto LAB_100feb60;
          }
          iVar5 = FID_conflict__swscanf(local_51cc,L"%i,%i,%i",local_53e8,local_53f0,local_53dc);
          if (iVar5 == 3) {
            local_5428 = (wchar_t *)
                         CONCAT13(0xff,CONCAT21(CONCAT11(local_53dc[0],local_53f0[0]),local_53e8[0])
                                 );
            local_5430 = local_5428;
            FUN_10231af0(iVar9,&local_5430);
            local_a = *(undefined4 *)(local_5420 + -4 + local_5414 * 4);
            iVar9 = local_5414;
          }
        }
        else {
          pwVar7 = local_53cc;
          pwVar8 = L"playerclr";
          do {
            wVar1 = *pwVar7;
            bVar12 = (ushort)wVar1 < (ushort)*pwVar8;
            if (wVar1 != *pwVar8) {
LAB_100fea76:
              iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_100fea7b;
            }
            if (wVar1 == L'\0') break;
            wVar1 = pwVar7[1];
            bVar12 = (ushort)wVar1 < (ushort)pwVar8[1];
            if (wVar1 != pwVar8[1]) goto LAB_100fea76;
            pwVar7 = pwVar7 + 2;
            pwVar8 = pwVar8 + 2;
          } while (wVar1 != L'\0');
          iVar5 = 0;
LAB_100fea7b:
          if (iVar5 == 0) {
            FUN_100fe700(param_3,local_4fcc);
            if ((local_51cc[0] == L'\0') && (1 < iVar9)) {
              FUN_102bffc0(iVar9 + -1);
            }
            else {
              iVar5 = FID_conflict__swscanf
                                (local_51cc,L"%i,%i,%i:%i,%i,%i",local_53fc,local_53e0,local_53d8,
                                 local_53e4,local_53ec,local_53f8);
              if (iVar5 != 6) goto LAB_100fee26;
              if (*(char *)((int)param_3 + 0x4fcd) == '\0') {
                local_5424 = local_53e4[0];
                local_5423 = local_53ec[0];
                local_5422 = local_53f8[0];
                local_5421 = 0xff;
                puVar6 = (uint *)&local_5424;
              }
              else {
                local_542c = local_53fc[0];
                uStack_542b = local_53e0[0];
                uStack_542a = local_53d8[0];
                uStack_5429 = 0xff;
                puVar6 = (uint *)&local_542c;
              }
              local_5430 = (wchar_t *)*puVar6;
              FUN_10231af0(iVar9,&local_5430);
            }
LAB_100feb60:
            local_a = *(undefined4 *)(local_5420 + -4 + local_5414 * 4);
            iVar9 = local_5414;
          }
          else {
            pwVar8 = L"I";
            pwVar7 = local_53cc;
            do {
              wVar1 = *pwVar7;
              bVar12 = (ushort)wVar1 < (ushort)*pwVar8;
              if (wVar1 != *pwVar8) {
LAB_100feba7:
                iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                goto LAB_100febac;
              }
              if (wVar1 == L'\0') break;
              wVar1 = pwVar7[1];
              bVar12 = (ushort)wVar1 < (ushort)pwVar8[1];
              if (wVar1 != pwVar8[1]) goto LAB_100feba7;
              pwVar7 = pwVar7 + 2;
              pwVar8 = pwVar8 + 2;
            } while (wVar1 != L'\0');
            iVar5 = 0;
LAB_100febac:
            if (iVar5 == 0) {
              FUN_100fe700(param_3,local_4fcc);
              local_b = local_b == '\0';
            }
            else {
              pwVar8 = L"B";
              pwVar7 = local_53cc;
              do {
                wVar1 = *pwVar7;
                bVar12 = (ushort)wVar1 < (ushort)*pwVar8;
                if (wVar1 != *pwVar8) {
LAB_100fec0d:
                  iVar5 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                  goto LAB_100fec12;
                }
                if (wVar1 == L'\0') break;
                wVar1 = pwVar7[1];
                bVar12 = (ushort)wVar1 < (ushort)pwVar8[1];
                if (wVar1 != pwVar8[1]) goto LAB_100fec0d;
                pwVar7 = pwVar7 + 2;
                pwVar8 = pwVar8 + 2;
              } while (wVar1 != L'\0');
              iVar5 = 0;
LAB_100fec12:
              if (iVar5 == 0) {
                FUN_100fe700(param_3,local_4fcc);
                local_c = local_c == '\0';
              }
            }
          }
        }
      }
    }
LAB_100fee26:
    local_5434 = local_5434 + 1;
  } while( true );
}



void __fastcall FUN_100fee90(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 8) + iVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*puVar2);
        FUN_10046ec0(puVar2[4]);
        FUN_10046ec0(puVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (-1 < *(int *)(param_1 + 0x10)) {
    if (*(int *)(param_1 + 8) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (-1 < *(int *)(param_1 + 0x10)) {
    if (*(int *)(param_1 + 8) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 0x18) = iVar1;
  if (-1 < *(int *)(param_1 + 0x10)) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(undefined4 *)(param_1 + 8) = 0;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



void __thiscall FUN_100fef70(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uStack_2c;
  undefined1 auStack_20 [32];
  
  piVar1 = param_2;
  iVar2 = RandomInt(0,param_2[3] + -1);
  uVar3 = RandomInt(0,*(int *)(iVar2 * 0x54 + 0x28 + *piVar1) + -1);
  puVar4 = (undefined4 *)FUN_10001090(0x14);
  puVar6 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[4] = 0;
    puVar4[2] = 0xffffffff;
    puVar4[3] = 0xffffffff;
    puVar6 = puVar4;
  }
  param_2 = puVar6;
  FUN_102db0e0(auStack_20,0x20,&DAT_103c6ab4,uVar3);
  uVar5 = FUN_10004bd0(auStack_20);
  *puVar6 = uVar5;
  FUN_100fac20(auStack_20);
  puVar6[1] = uStack_2c;
  puVar6[2] = uVar3;
  puVar6[4] = 0;
  puVar6[3] = iVar2;
  FUN_10231af0(*(undefined4 *)(param_1 + 0x14),&param_2);
  return;
}



undefined4 __thiscall FUN_100ff030(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint local_c [3];
  
  iVar1 = *(int *)((int)param_2 + 0xc);
  iVar5 = 0;
  local_c[0] = param_3;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_100fbf50(local_c);
      if (iVar2 != -1) {
        if (iVar1 <= iVar5) {
          return 0;
        }
        puVar3 = (undefined4 *)FUN_10001090(0x14);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0xffffffff;
          puVar3[3] = 0xffffffff;
          puVar3[4] = 0;
        }
        param_2 = puVar3;
        uVar4 = FUN_10004bd0(param_4);
        *puVar3 = uVar4;
        puVar3[1] = param_3;
        puVar3[2] = iVar2;
        puVar3[4] = 0;
        puVar3[3] = iVar5;
        FUN_10231af0(*(undefined4 *)(param_1 + 0x14),&param_2);
        return 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  return 0;
}



void __fastcall FUN_100ff100(int param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(ushort *)(param_1 + 0x184);
  while (uVar2 != 0xffff) {
    iVar4 = (uint)uVar2 * 8;
    iVar3 = *(int *)(iVar4 + *(int *)(param_1 + 0x178));
    if (iVar3 != 0) {
      FUN_100fee90();
      FUN_10046ec0(iVar3);
    }
    uVar2 = *(ushort *)(*(int *)(param_1 + 0x178) + 6 + iVar4);
  }
  piVar1 = (int *)(param_1 + 0x178);
  FUN_10017220();
  if (-1 < *(int *)(param_1 + 0x180)) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    *(undefined4 *)(param_1 + 0x17c) = 0;
  }
  *(undefined2 *)(param_1 + 0x188) = 0xffff;
  *(undefined2 *)(param_1 + 0x18c) = 0;
  *(undefined2 *)(param_1 + 0x18e) = 0xffff;
  *(int *)(param_1 + 400) = *piVar1;
  return;
}



undefined4 * __fastcall FUN_100ff1a0(undefined4 *param_1)

{
  *param_1 = &LAB_100fac90;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined2 *)(param_1 + 5) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x16) = 0xffff;
  param_1[6] = param_1[1];
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0xffff;
  FUN_102daf40(param_1 + 0xe,0,0x18);
  return param_1;
}



void FUN_100ff200(void)

{
  FUN_100fb200();
  FUN_100fd2c0();
  FUN_100ff100();
  return;
}



void __fastcall FUN_100ff220(int *param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined2 in_FPUControlWord;
  float10 fVar9;
  float10 extraout_ST0;
  float10 fVar10;
  float10 extraout_ST0_00;
  float10 fVar11;
  float10 extraout_ST1;
  char cStack_e1;
  int iStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  char local_a9;
  float local_a8;
  int local_a4;
  int local_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int local_80;
  int *local_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [4];
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int local_60 [3];
  int local_54 [3];
  int *local_48;
  int iStack_44;
  
  iVar6 = 0;
  if (*(int *)(DAT_105b9eec + 0x30) != 0) {
    return;
  }
  FUN_1027af50(local_54,local_60);
  if ((*(char *)((int)param_1 + 0x20a) != '\0') && (local_b4 = 0, 0 < param_1[0x80])) {
    local_b0 = 0;
    do {
      local_c0 = *(int *)(local_b0 + 0x40 + param_1[0x7d]);
      iVar5 = 0;
      iVar7 = 0x32;
      if (0 < local_c0) {
        do {
          FUN_100fde10(local_b4,iVar5,(int)&uStack_c4 + 3,&local_a9,&local_b8);
          if (uStack_c4._3_1_ == '\0') {
            local_a0 = 0x7f000000;
            (**(code **)(*DAT_105c5e3c + 0x28))(0x7f000000);
          }
          else {
            if (local_a9 == '\0') {
              if ((char)local_b8 != '\0') {
                local_a8 = 1.7146522e+38;
                (**(code **)(*DAT_105c5e3c + 0x28))(0x7f00ff00);
                goto LAB_100ff365;
              }
              local_bc = 0x7f00ffff;
              uVar2 = 0x7f00ffff;
            }
            else {
              local_a4 = 0x7fff0000;
              uVar2 = 0x7fff0000;
            }
            (**(code **)(*DAT_105c5e3c + 0x28))(uVar2);
          }
LAB_100ff365:
          (**(code **)(*DAT_105c5e3c + 0x30))(iVar7,iVar6,iVar7 + 8,iVar6 + 8);
          iVar7 = iVar7 + 9;
          if (399 < iVar7) {
            iVar7 = 0x32;
            iVar6 = iVar6 + 9;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_c0);
      }
      local_b0 = local_b0 + 0x54;
      local_b4 = local_b4 + 1;
      iVar6 = iVar6 + 9;
    } while (local_b4 < param_1[0x80]);
  }
  local_7c = (int *)param_1[0x7c];
  local_b0 = (local_60[0] - (int)local_7c) + -0x18;
  local_bc = param_1[99];
  local_54[2] = local_54[0];
  local_80 = local_54[0];
  local_c0 = local_54[0] + -0x18;
  iVar6 = 0;
  local_54[1] = 0;
  iStack_44 = local_60[0];
  iStack_84 = 0;
  uStack_78 = (float)local_60[0];
  piStack_9c = (int *)0x0;
  uStack_98 = 0;
  uStack_94 = 0;
  iStack_90 = 0;
  iStack_8c = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_48 = local_7c;
  if (local_bc < 1) {
LAB_100ff542:
    fVar1 = 0.0;
  }
  else {
    do {
      iVar5 = *(int *)(param_1[0x60] + local_b8 * 4);
      if (*(float *)(iVar5 + 0x4fb0) <= 0.0) {
        if (*(char *)(iVar5 + 0x4fcc) == '\0') {
          FUN_100fe860(local_c0,iVar5);
        }
        iVar7 = *(int *)(iVar5 + 0x4fc8);
        iStack_6c = *(int *)(iVar5 + 0x4fc4);
        iVar6 = iVar6 + iVar7;
        if (local_b4 < iStack_6c) {
          local_b4 = iStack_6c;
        }
        iStack_70 = iVar7;
        iStack_68 = iVar5;
        FUN_100f9a00(iStack_90,&iStack_70);
        piVar4 = piStack_9c;
        if (iVar7 <= local_b0) {
          iVar5 = iStack_90;
          while ((local_b0 < iVar6 && (*(int *)(DAT_1056cd3c + 0x30) < iVar5))) {
            iVar6 = iVar6 - *piVar4;
            iVar5 = iVar5 + -1;
            *(undefined4 *)(piVar4[2] + 0x4fb4) = 0;
            if (0 < iVar5) {
              FUN_102dafa0(piVar4,piVar4 + 3,iVar5 * 0xc);
            }
          }
          iStack_90 = iVar5;
        }
      }
      local_b8 = local_b8 + 1;
    } while (local_b8 < local_bc);
    fVar1 = 1.0;
    if (iStack_90 < 1) goto LAB_100ff542;
  }
  iVar5 = iStack_90;
  uVar8 = (uint)uStack_c4;
  fVar11 = (float10)1;
  if (iVar6 <= param_1[0x6a]) {
    iVar6 = param_1[0x6a];
  }
  if (iVar6 != param_1[0x6b]) {
    param_1[0x6b] = iVar6;
    param_1[0x6f] = *(int *)(PTR_DAT_10503500 + 0xc);
    param_1[0x70] = (int)(*(float *)(PTR_DAT_10503500 + 0xc) + (float)param_1[0x74]);
  }
  if ((float)param_1[0x6d] != fVar1) {
    param_1[0x6d] = (int)fVar1;
    param_1[0x6f] = *(int *)(PTR_DAT_10503500 + 0xc);
    param_1[0x70] = (int)(*(float *)(PTR_DAT_10503500 + 0xc) + (float)param_1[0x74]);
  }
  if (((iStack_90 == 0) && (param_1[0x6b] == param_1[0x6c])) &&
     ((float)param_1[0x6e] == (float)param_1[0x6d])) {
    param_1[0x6f] = 0;
    param_1[0x70] = 0;
    FUN_100918b0();
    return;
  }
  uStack_c4 = (int *)((uint)uStack_c4 & 0xffffff);
  if ((((float)param_1[0x70] == 0.0) || ((float)param_1[0x6f] == 0.0)) ||
     ((float)param_1[0x70] <= (float)param_1[0x6f])) {
    param_1[0x6c] = param_1[0x6b];
    fVar11 = (float10)(float)param_1[0x6d];
  }
  else {
    iVar7 = param_1[0x6c];
    local_c0 = param_1[0x6b] - iVar7;
    uStack_c4 = (int *)CONCAT13(1,(int3)uVar8);
    fVar9 = (float10)(float)param_1[0x6d] - (float10)(float)param_1[0x6e];
    if (0.0 <= (float)local_c0) {
      uStack_c4 = (int *)(uVar8 & 0xffffff);
    }
    iVar3 = FUN_10362b70();
    param_1[0x6c] = iVar3 + iVar7;
    fVar10 = extraout_ST0 * extraout_ST1 + (float10)(float)param_1[0x6e];
    if (fVar10 <= fVar9) {
      if (fVar10 < fVar11) goto LAB_100ff70d;
    }
    else {
      fVar10 = fVar9;
    }
    fVar11 = fVar10;
  }
LAB_100ff70d:
  param_1[0x6e] = (int)(float)fVar11;
  uVar8 = (iStack_44 - param_1[0x6c]) - 0x18;
  (**(code **)(*param_1 + 0xe4))(auStack_74);
  piVar4 = local_7c;
  local_bc = CONCAT22(local_bc._2_2_,in_FPUControlWord);
  uStack_c4 = (int *)(int)ROUND((float)param_1[0x72]);
  uStack_78 = (float)CONCAT13((undefined1)uStack_c4,(undefined3)uStack_78);
  uVar8 = ((int)uVar8 < 1) - 1 & uVar8;
  (**(code **)(*param_1 + 0x21c))
            (iStack_88,uVar8,iStack_84 - iStack_88,(int)local_7c - uVar8,uStack_78,param_1[0x6e],0);
  if (iVar5 != 0) {
    local_a4 = local_a4 + 0xc;
    local_a0 = local_a0 + -0xc;
    iVar7 = param_1[0x6c];
    if (cStack_e1 != '\0') {
      iVar7 = iVar6;
    }
    iStack_d8 = 0;
    if (0 < iVar5) {
      local_7c = param_1 + -0xe;
      iStack_dc = (int)piVar4 + (-0xc - iVar7);
      do {
        uStack_c4 = (int *)(local_bc + iStack_d8 * 0xc);
        if ((iStack_d8 == 0) && (0.0 < *(float *)(uStack_c4[2] + 0x4fbc))) {
          fVar1 = *(float *)(uStack_c4[2] + 0x4fb4) - *(float *)(uStack_c4[2] + 0x4fbc);
          if (fVar1 < 0.0) {
            fVar1 = 0.0;
          }
          *(float *)(uStack_c4[2] + 0x4fb4) = fVar1;
          *(undefined4 *)(uStack_c4[2] + 0x4fbc) = 0;
        }
        fVar11 = (float10)1;
        iVar6 = *uStack_c4;
        iVar5 = uStack_c4[2];
        iStack_d4 = -1;
        local_c0 = iVar6;
        if (iStack_d0 < iVar6) {
          iStack_dc = *(int *)(iVar5 + 0x4fdc);
          iVar7 = iVar6 - iStack_d0;
          if (0 < iStack_dc) {
            piVar4 = *(int **)(iVar5 + 0x4fd0);
            iVar3 = 0;
            do {
              iVar7 = iVar7 - *(int *)(*piVar4 + 0xc);
              if (iVar7 < 1) {
                iStack_dc = iVar3 + 2;
                break;
              }
              iVar3 = iVar3 + 1;
              piVar4 = piVar4 + 1;
            } while (iVar3 < iStack_dc);
          }
          uStack_78 = (float)iStack_dc;
          iStack_dc = 0;
          uStack_78 = *(float *)(iVar5 + 0x4fb8) / uStack_78;
          local_a8 = *(float *)(iVar5 + 0x4fb8) - *(float *)(iVar5 + 0x4fb4);
          FUN_103639d0((double)(local_a8 / uStack_78));
          iVar3 = FUN_10362b70();
          iVar7 = 0;
          if (iVar3 == 0) {
LAB_100ffa48:
            iStack_dc = iVar7;
            fVar11 = (float10)(float)fVar11;
          }
          else {
            iVar7 = 0;
            if (0 < iVar3) {
              piVar4 = *(int **)(iVar5 + 0x4fd0);
              iVar6 = iVar3;
              do {
                iStack_dc = iVar7;
                iVar7 = iStack_dc + *(int *)(*piVar4 + 0xc);
                piVar4 = piVar4 + 1;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
              iVar6 = local_c0;
            }
            fVar9 = (float10)local_a8 - (float10)iVar3 * (float10)uStack_78;
            if ((float10)0.5 <= fVar9) {
              if ((float10)1 <= fVar9) {
                goto LAB_100ffa48;
              }
              fVar11 = (fVar9 - (float10)0.5) * (float10)4.0;
              if (fVar11 <= (float10)1) {
                if (fVar11 < extraout_ST0_00) {
                  fVar11 = (float10)0;
                }
              }
              else {
                fVar11 = (float10)1;
              }
              local_a8 = (float)(iVar7 - iStack_dc);
              FUN_103643b0((double)(fVar11 * (float10)(int)local_a8));
              iStack_dc = FUN_10362b70();
              fVar11 = (float10)0;
              iStack_d4 = iVar3 + -1;
            }
            else {
              iVar7 = *(int *)(*(int *)(iVar5 + 0x4fd0) + -4 + iVar3 * 4);
              iStack_d4 = iVar3 + -1;
              if (extraout_ST0_00 == (float10)*(float *)(iVar7 + 0x10)) {
                *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
              }
              fVar11 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) -
                       (float10)*(float *)(iVar7 + 0x10);
              fVar11 = (float10)1 - (fVar11 + fVar11);
              if (fVar11 <= (float10)1) {
                if (fVar11 < extraout_ST0_00) {
                  fVar11 = (float10)0;
                }
              }
              else {
                fVar11 = (float10)1;
              }
            }
          }
          iStack_dc = 2 - iStack_dc;
        }
        iVar6 = iStack_dc + iVar6;
        iStack_90 = local_a4;
        iStack_8c = uStack_c4[1] + 6 + local_a4;
        iStack_88 = iStack_dc;
        iStack_84 = iVar6;
        FUN_100fb830(&iStack_90,&iStack_70,iVar5,iStack_d4,(float)fVar11);
        if (iStack_64 <= iVar6) break;
        iStack_d8 = iStack_d8 + 1;
        iStack_dc = iVar6;
      } while (iStack_d8 < local_b0);
    }
  }
  if ((-1 < local_b4) && (local_bc != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
  }
  return;
}



void __fastcall FUN_100ffb00(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c4);
  while (0 < iVar1) {
    iVar1 = **(int **)(param_1 + 0x1b8);
    if (iVar1 != 0) {
      FUN_100fdd90();
      FUN_10046ec0(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x1c4) + -1;
    if (0 < iVar1) {
      FUN_102dafa0(*(int *)(param_1 + 0x1b8),*(int *)(param_1 + 0x1b8) + 4,iVar1 * 4);
    }
    *(int *)(param_1 + 0x1c4) = *(int *)(param_1 + 0x1c4) + -1;
    iVar1 = *(int *)(param_1 + 0x1c4);
  }
  FUN_100ff100();
  *(undefined1 *)(param_1 + 0x240) = 0;
  return;
}



undefined4 __thiscall FUN_100ffb80(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100fc000(param_2,&local_4,&param_2);
  uVar3 = FUN_100fc2a0();
  FUN_100fe000((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar3 * 0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



ushort __thiscall FUN_100ffbf0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = FUN_100fc3c0(0);
  if (uVar2 == 0xffff) {
    return 0xffff;
  }
  FUN_1021eef0(uVar2);
  iVar3 = *param_1 + (uint)uVar2 * 8;
  *(undefined2 *)(iVar3 + 6) = 0xffff;
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  *(ushort *)(iVar3 + 4) = uVar1;
  *(ushort *)((int)param_1 + 0xe) = uVar2;
  if (uVar1 == 0xffff) {
    *(ushort *)(param_1 + 3) = uVar2;
  }
  else {
    *(ushort *)(*param_1 + 6 + (uint)uVar1 * 8) = uVar2;
  }
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  puVar4 = (undefined4 *)(*param_1 + (uint)uVar2 * 8);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
  }
  return uVar2;
}



int __thiscall FUN_100ffc70(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100fc1b0(param_2,&local_4,&param_2);
  iVar3 = FUN_100fc560();
  FUN_100fe070(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(iVar3 * 0x20 + 0x10 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    puVar1[3] = puVar2[3];
  }
  return iVar3;
}



uint __thiscall FUN_100ffce0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint unaff_EBX;
  int iVar4;
  int local_12c;
  int local_128;
  undefined4 local_124;
  undefined1 *local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  undefined1 local_100 [256];
  
  iVar4 = param_2 * 0x54;
  uVar2 = FUN_102e1ea0();
  iVar1 = *(int *)(param_1 + 0x14);
  local_108 = param_3;
  local_10c = param_2;
  uVar3 = FUN_100fcd70(&local_10c);
  if ((uVar3 & 0xffff) == 0xffff) {
    FUN_102db010(local_100,uVar2,0x100);
    FUN_102da9c0(local_100,0x5c);
    FUN_102da240(local_100);
    local_110 = *(int *)(iVar4 + 0x44 + *(int *)(param_1 + 0x14));
    local_120 = local_100;
    local_114 = local_110 * param_3 + *(int *)(iVar4 + *(int *)(param_1 + 0x14) + 0x4c);
    local_118 = param_3;
    local_11c = param_2;
    local_124 = FUN_100fb570(&local_120,0);
    local_12c = param_2;
    local_128 = param_3;
    uVar3 = FUN_100ffb80(&local_12c);
    return uVar3 & 0xffff;
  }
  (**(code **)(**(int **)(param_1 + 0x10) + 0x54))
            (*(undefined4 *)(*(int *)(iVar1 + iVar4 + 4) + 0x10 + (uVar3 & 0xffff) * 0x14));
  return unaff_EBX;
}



void __thiscall
FUN_100ffe00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0;
  cVar2 = FUN_100fb330(param_2,&local_14);
  local_8 = 0;
  local_4 = 0;
  local_10 = param_3;
  local_c = 0;
  iVar3 = FUN_100fd1d0(&local_10);
  if (iVar3 == -1) {
    local_8 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    local_c = *(undefined4 *)(PTR_DAT_10503500 + 0x18);
    local_4 = local_14;
    FUN_100ffc70(&local_10);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x198) + 0x10 + iVar3 * 0x20;
    if (0.0 < *(float *)(*(int *)(param_1 + 0x198) + 0x1c + iVar3 * 0x20)) {
      if ((cVar2 != '\0') &&
         (*(float *)(PTR_DAT_10503500 + 0xc) < *(float *)(iVar1 + 8) + *(float *)(iVar1 + 0xc))) {
        return;
      }
    }
    else if (*(int *)(PTR_DAT_10503500 + 0x18) <= *(int *)(iVar1 + 4)) {
      return;
    }
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(PTR_DAT_10503500 + 0x18);
  }
  FUN_100fe320(param_2,param_4,param_5,param_6);
  return;
}



int __thiscall FUN_100ffef0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102cfe60((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x54;
    FUN_102dafa0(iVar2 + 0x54,iVar2,iVar1 * 0x54);
  }
  if (param_2 * 0x54 + *param_1 != 0) {
    FUN_100ff1a0();
  }
  return param_2;
}



void __thiscall FUN_100fff60(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_EBX;
  int iVar7;
  undefined1 *puVar8;
  int unaff_retaddr;
  undefined1 *local_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  undefined1 auStack_104 [260];
  
  iVar7 = param_3 * 0x54;
  iVar3 = FUN_102e1ea0();
  puVar8 = (undefined1 *)(*(int *)(param_1 + 0x14) + iVar7);
  local_118 = puVar8;
  uVar4 = FUN_100ffce0(param_3,param_4);
  if (uVar4 != 0xffff) {
    iVar6 = (uVar4 & 0xffff) * 0x14;
    uVar2 = *(undefined4 *)(iVar6 + 0x10 + *(int *)(puVar8 + 4));
    iVar5 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(uVar2);
    if (iVar5 == 0) {
      FUN_102db010(auStack_104,uVar2,0x100);
      FUN_102da9c0(auStack_104,0x5c);
      FUN_102da240(auStack_104);
      iVar5 = iVar7 + *(int *)(param_1 + 0x14);
      iStack_108 = *(int *)(iVar5 + 0x44);
      local_118 = auStack_104;
      iStack_10c = iStack_108 * param_3 + *(int *)(iVar5 + 0x4c);
      iStack_110 = param_3;
      iVar5 = *(int *)(iVar3 + 4);
      uStack_114 = param_2;
      unaff_EBX = FUN_100fb570(&local_118,0);
      *(undefined4 *)(iVar6 + 0x10 + iVar5) = unaff_EBX;
      iVar5 = (**(code **)(**(int **)(param_1 + 0x10) + 0x28))(unaff_EBX);
      if (iVar5 == 0) {
        return;
      }
    }
    bVar1 = *(byte *)(iVar5 + 0x10);
    if ((bVar1 & 2) != 0) {
      *(byte *)(iVar5 + 0x10) = bVar1 & 0xfe;
      if (unaff_retaddr != 0) {
        iVar6 = *(int *)(iVar3 + 4) + iVar6;
        FUN_100fccb0(*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc),iVar5);
      }
      (**(code **)(**(int **)(param_1 + 0x10) + 0x50))(unaff_EBX);
      return;
    }
    if ((bVar1 & 1) != 0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))(unaff_EBX);
      return;
    }
    *(byte *)(iVar5 + 0x10) = bVar1 | 1;
    FUN_100fb5d0(uVar2,*(int *)(*(int *)(param_1 + 0x14) + 0x44 + iVar7) * param_3 +
                       *(int *)(*(int *)(param_1 + 0x14) + 0x4c + iVar7));
  }
  return;
}



void __thiscall FUN_10100120(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar4 * 4);
      iVar3 = *(int *)(iVar2 + 0xc);
      FUN_100fff60(param_2,iVar3,
                   *(undefined4 *)
                    (*(int *)(iVar3 * 0x54 + 0x1c + *param_3) + 4 + *(int *)(iVar2 + 8) * 0xc));
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}



void __thiscall FUN_10100180(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + iVar3 * 4);
      if (*(int *)(iVar2 + 0x10) == 0) {
        FUN_100fff60(param_2,*(int *)(iVar2 + 0xc),
                     *(undefined4 *)
                      (*(int *)(*(int *)(iVar2 + 0xc) * 0x54 + 0x1c + *param_3) + 4 +
                      *(int *)(iVar2 + 8) * 0xc));
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

int __fastcall FUN_101001f0(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_51b0 [512];
  short local_4fb0 [10198];
  undefined4 uStack_4;
  
  uStack_4 = 0x101001fa;
  uVar1 = *(ushort *)(param_1 + 0x184);
  while (uVar1 != 0xffff) {
    iVar4 = (uint)uVar1 * 8;
    if (*(int *)(iVar4 + *(int *)(param_1 + 0x178)) != 0) {
      FUN_10100180(param_1,param_1 + 0x22c);
    }
    uVar1 = *(ushort *)(*(int *)(param_1 + 0x178) + 6 + iVar4);
  }
  iVar4 = 0xffff;
  if (*(ushort *)(param_1 + 0x184) != 0xffff) {
    uVar7 = (uint)*(ushort *)(param_1 + 0x184);
    do {
      iVar4 = *(int *)(param_1 + 0x178);
      iVar3 = uVar7 * 8;
      uVar6 = (uint)*(ushort *)(iVar4 + 6 + iVar3);
      puVar2 = *(undefined4 **)(iVar4 + iVar3);
      if (puVar2 == (undefined4 *)0x0) {
        return iVar4 + iVar3;
      }
      iVar4 = FUN_100fbb00(local_4fb0,0x4fb0);
      if ((char)iVar4 == '\0') {
        return iVar4;
      }
      if (local_4fb0[0] != 0) {
        FUN_100fbc00(local_51b0,0x200);
        if ((*(byte *)(puVar2 + 1) & 1) == 0) {
          if (puVar2[5] == 0) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(undefined4 *)(*(int *)puVar2[2] + 4);
          }
          FUN_100ffe00(local_4fb0,uVar5,*puVar2,*(byte *)(puVar2 + 1) >> 1 & 1,
                       *(byte *)(puVar2 + 1) >> 2 & 1);
        }
        else if (local_4fb0[0] != 0) {
          FUN_100fe320(local_4fb0,(float)(puVar2[5] + 1) * 0.75,0,0);
        }
      }
      FUN_1021eef0(uVar7);
      *(undefined2 *)(*(int *)(param_1 + 0x178) + 6 + iVar3) = *(undefined2 *)(param_1 + 0x188);
      *(short *)(param_1 + 0x188) = (short)uVar7;
      FUN_100fee90();
      iVar4 = FUN_10046ec0(puVar2);
      uVar7 = uVar6;
    } while (uVar6 != 0xffff);
  }
  return iVar4;
}



void __fastcall FUN_10100390(float *param_1)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  float *local_4;
  
  if (*(int *)(DAT_1056cb54 + 0x30) != 0) {
    local_4 = param_1;
    pfVar1 = (float *)FUN_10001090(0x1c);
    if (pfVar1 == (float *)0x0) {
      pfVar1 = (float *)0x0;
    }
    else {
      *(byte *)(pfVar1 + 1) = *(byte *)(pfVar1 + 1) & 0xfc;
      *pfVar1 = 0.0;
      pfVar1[2] = 0.0;
      pfVar1[3] = 0.0;
      pfVar1[4] = 0.0;
      pfVar1[5] = 0.0;
      pfVar1[6] = 0.0;
    }
    *(byte *)(pfVar1 + 1) = *(byte *)(pfVar1 + 1) & 0xfe;
    local_4 = pfVar1;
    FUN_100fef70(param_1 + 0x8b);
    fVar3 = (float10)RandomFloat(0x3f800000,0x40400000);
    *pfVar1 = (float)fVar3;
    iVar2 = RandomInt(0,1);
    *(byte *)(pfVar1 + 1) =
         *(byte *)(pfVar1 + 1) ^ ((iVar2 == 0) * '\x02' ^ *(byte *)(pfVar1 + 1)) & 2;
    FUN_10100120(param_1,param_1 + 0x8b);
    FUN_100ffbf0(&local_4);
  }
  return;
}



undefined1 __thiscall
FUN_10100440(int param_1,undefined4 param_2,byte param_3,undefined4 param_4,char param_5,
            char param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_211;
  undefined4 *local_210;
  undefined4 local_20c;
  undefined1 local_200 [512];
  
  if ((*(int *)(DAT_1056cb54 + 0x30) == 0) && (param_6 == '\0')) {
    return 0;
  }
  local_211 = 1;
  puVar1 = (undefined4 *)FUN_10001090(0x1c);
  puVar4 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    *(byte *)(puVar1 + 1) = *(byte *)(puVar1 + 1) & 0xfc;
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar4 = puVar1;
  }
  *(byte *)(puVar4 + 1) = *(byte *)(puVar4 + 1) ^ (*(byte *)(puVar4 + 1) ^ param_3) & 1;
  *(byte *)(puVar4 + 1) = *(byte *)(puVar4 + 1) ^ (param_6 * '\x04' ^ *(byte *)(puVar4 + 1)) & 4;
  local_210 = puVar4;
  if (param_3 == 0) {
    FUN_100fac20(param_2);
    local_211 = FUN_100ff030(param_1 + 0x22c,local_20c,param_2);
  }
  else {
    local_200[0] = 0;
    iVar2 = FUN_102daed0(local_200,0x200,param_2,0x20);
    while ((iVar2 != 0 && (iVar3 = FUN_102da090(local_200), 0 < iVar3))) {
      iVar2 = FUN_102daed0(local_200,0x200,iVar2,0x20);
      iVar3 = FUN_102da090(local_200);
      if (iVar3 == 0) break;
      FUN_100fac20(local_200);
      FUN_100ff030(param_1 + 0x22c,local_20c,local_200);
    }
  }
  FUN_100ffbf0(&local_210);
  *puVar4 = param_4;
  *(byte *)(puVar4 + 1) = *(byte *)(puVar4 + 1) ^ (param_5 * '\x02' ^ *(byte *)(puVar4 + 1)) & 2;
  FUN_10100120(param_1,param_1 + 0x22c);
  return local_211;
}



undefined1 __thiscall
FUN_101005d0(int param_1,undefined4 param_2,undefined4 param_3,char param_4,undefined4 *param_5)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  cVar1 = (char)param_5;
  if ((*(int *)(DAT_1056cb54 + 0x30) == 0) && ((char)param_5 == '\0')) {
    return 0;
  }
  puVar3 = (undefined4 *)FUN_10001090(0x1c);
  puVar4 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    *(byte *)(puVar3 + 1) = *(byte *)(puVar3 + 1) & 0xfc;
    *puVar3 = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar4 = puVar3;
  }
  *(byte *)(puVar4 + 1) = *(byte *)(puVar4 + 1) & 0xfe;
  *(byte *)(puVar4 + 1) = *(byte *)(puVar4 + 1) ^ (cVar1 * '\x04' ^ *(byte *)(puVar4 + 1)) & 4;
  param_5 = puVar4;
  uVar2 = FUN_100ff030(param_1 + 0x22c,param_2,&DAT_103b65cf);
  FUN_100ffbf0(&param_5);
  *puVar4 = param_3;
  *(byte *)(puVar4 + 1) = *(byte *)(puVar4 + 1) ^ (param_4 * '\x02' ^ *(byte *)(puVar4 + 1)) & 2;
  FUN_10100120(param_1,param_1 + 0x22c);
  return uVar2;
}



void FUN_101008e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_10100440(param_1,0,param_2,param_3,param_4);
  return;
}



void FUN_10100910(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  float *local_c;
  int local_8;
  float local_4;
  
  iVar5 = param_1;
  iVar7 = *(int *)(param_1 + 0x14);
  if (iVar7 < 0x20) {
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    uVar8 = *(uint *)(param_1 + 0x10);
    iVar7 = 0x20 - iVar7;
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_101009cb:
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else {
      if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar2;
        goto LAB_101009cb;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar4 = *(uint *)(param_1 + 0x10);
      uVar1 = *(uint *)(&DAT_10480290 + iVar7 * 4);
      uVar3 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar7;
      *(uint *)(param_1 + 0x10) = uVar4 >> ((byte)iVar7 & 0x1f);
      param_1 = uVar8 | (uVar1 & uVar4) << ((byte)uVar3 & 0x1f);
    }
    else {
      param_1 = 0;
    }
  }
  else {
    uVar8 = *(uint *)(param_1 + 0x10);
    *(int *)(param_1 + 0x14) = iVar7 + -0x20;
    if (iVar7 + -0x20 == 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
        param_1 = uVar8;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        param_1 = uVar8;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar2;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
        param_1 = uVar8;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      param_1 = uVar8;
    }
  }
  iVar7 = *(int *)(iVar5 + 0x14);
  if (iVar7 < 0xf) {
    uVar8 = *(uint *)(iVar5 + 0x10);
    iVar7 = 0xf - iVar7;
    puVar2 = *(undefined4 **)(iVar5 + 0x18);
    if (puVar2 == *(undefined4 **)(iVar5 + 0x1c)) {
      *(undefined4 *)(iVar5 + 0x14) = 1;
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined1 *)(iVar5 + 4) = 1;
LAB_10100aa2:
      *(undefined4 **)(iVar5 + 0x18) = puVar2 + 1;
    }
    else {
      if (puVar2 <= *(undefined4 **)(iVar5 + 0x1c)) {
        *(undefined4 *)(iVar5 + 0x10) = *puVar2;
        goto LAB_10100aa2;
      }
      *(undefined1 *)(iVar5 + 4) = 1;
      *(undefined4 *)(iVar5 + 0x10) = 0;
    }
    if (*(char *)(iVar5 + 4) == '\0') {
      uVar4 = *(uint *)(&DAT_10480290 + iVar7 * 4);
      uVar3 = *(undefined4 *)(iVar5 + 0x14);
      *(int *)(iVar5 + 0x14) = 0x20 - iVar7;
      uVar8 = uVar8 | (uVar4 & *(uint *)(iVar5 + 0x10)) << ((byte)uVar3 & 0x1f);
      *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) >> ((byte)iVar7 & 0x1f);
    }
    else {
      uVar8 = 0;
    }
  }
  else {
    uVar8 = *(uint *)(iVar5 + 0x10) & 0x7fff;
    *(int *)(iVar5 + 0x14) = iVar7 + -0xf;
    if (iVar7 + -0xf == 0) {
      puVar2 = *(undefined4 **)(iVar5 + 0x18);
      *(undefined4 *)(iVar5 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(iVar5 + 0x1c)) {
        *(undefined4 **)(iVar5 + 0x18) = puVar2 + 1;
        *(undefined4 *)(iVar5 + 0x14) = 1;
        *(undefined4 *)(iVar5 + 0x10) = 0;
      }
      else if (*(undefined4 **)(iVar5 + 0x1c) < puVar2) {
        *(undefined1 *)(iVar5 + 4) = 1;
        *(undefined4 *)(iVar5 + 0x10) = 0;
      }
      else {
        uVar3 = *puVar2;
        *(undefined4 **)(iVar5 + 0x18) = puVar2 + 1;
        *(undefined4 *)(iVar5 + 0x10) = uVar3;
      }
    }
    else {
      *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) >> 0xf;
    }
  }
  local_4 = (float)(int)uVar8;
  if ((int)uVar8 < 0) {
    local_4 = local_4 + 4.2949673e+09;
  }
  local_4 = local_4 * 0.1;
  iVar7 = *(int *)(iVar5 + 0x14);
  if (0 < iVar7) {
    uVar8 = *(uint *)(iVar5 + 0x10) & 1;
    *(int *)(iVar5 + 0x14) = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      puVar2 = *(undefined4 **)(iVar5 + 0x18);
      *(undefined4 *)(iVar5 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(iVar5 + 0x1c)) {
        *(undefined4 *)(iVar5 + 0x14) = 1;
        *(undefined4 *)(iVar5 + 0x10) = 0;
        *(undefined4 **)(iVar5 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(iVar5 + 0x1c) < puVar2) {
        *(undefined1 *)(iVar5 + 4) = 1;
        *(undefined4 *)(iVar5 + 0x10) = 0;
      }
      else {
        uVar3 = *puVar2;
        *(undefined4 **)(iVar5 + 0x18) = puVar2 + 1;
        *(undefined4 *)(iVar5 + 0x10) = uVar3;
      }
    }
    else {
      *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) >> 1;
    }
    goto LAB_10100bbe;
  }
  uVar8 = *(uint *)(iVar5 + 0x10);
  iVar7 = 1 - iVar7;
  puVar2 = *(undefined4 **)(iVar5 + 0x18);
  if (puVar2 == *(undefined4 **)(iVar5 + 0x1c)) {
    *(undefined4 *)(iVar5 + 0x14) = 1;
    *(undefined4 *)(iVar5 + 0x10) = 0;
    *(undefined1 *)(iVar5 + 4) = 1;
LAB_10100b88:
    *(undefined4 **)(iVar5 + 0x18) = puVar2 + 1;
  }
  else {
    if (puVar2 <= *(undefined4 **)(iVar5 + 0x1c)) {
      *(undefined4 *)(iVar5 + 0x10) = *puVar2;
      goto LAB_10100b88;
    }
    *(undefined1 *)(iVar5 + 4) = 1;
    *(undefined4 *)(iVar5 + 0x10) = 0;
  }
  if (*(char *)(iVar5 + 4) == '\0') {
    uVar4 = *(uint *)(&DAT_10480290 + iVar7 * 4);
    uVar3 = *(undefined4 *)(iVar5 + 0x14);
    *(int *)(iVar5 + 0x14) = 0x20 - iVar7;
    uVar8 = uVar8 | (uVar4 & *(uint *)(iVar5 + 0x10)) << ((byte)uVar3 & 0x1f);
    *(uint *)(iVar5 + 0x10) = *(uint *)(iVar5 + 0x10) >> ((byte)iVar7 & 0x1f);
  }
  else {
    uVar8 = 0;
  }
LAB_10100bbe:
  if (*(int *)(DAT_1056cb54 + 0x30) != 0) {
    pfVar6 = (float *)FUN_10001090(0x1c);
    if (pfVar6 == (float *)0x0) {
      pfVar6 = (float *)0x0;
    }
    else {
      *(byte *)(pfVar6 + 1) = *(byte *)(pfVar6 + 1) & 0xfc;
      *pfVar6 = 0.0;
      pfVar6[2] = 0.0;
      pfVar6[3] = 0.0;
      pfVar6[4] = 0.0;
      pfVar6[5] = 0.0;
      pfVar6[6] = 0.0;
    }
    *(byte *)(pfVar6 + 1) = *(byte *)(pfVar6 + 1) & 0xfa;
    local_c = pfVar6;
    FUN_100ff030(local_8 + 0x22c,param_1,&DAT_103b65cf);
    FUN_100ffbf0(&local_c);
    *pfVar6 = local_4;
    *(byte *)(pfVar6 + 1) =
         *(byte *)(pfVar6 + 1) ^ ((uVar8 != 0) * '\x02' ^ *(byte *)(pfVar6 + 1)) & 2;
    FUN_10100120(local_8,local_8 + 0x22c);
  }
  return;
}



void __thiscall FUN_10100c60(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  
  iVar7 = param_2;
  iVar8 = *(int *)(param_2 + 0x14);
  if (iVar8 < 0x20) {
    puVar3 = *(undefined4 **)(param_2 + 0x18);
    uVar10 = *(uint *)(param_2 + 0x10);
    iVar8 = 0x20 - iVar8;
    if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_10100d1b:
      *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar3;
        goto LAB_10100d1b;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar4 = *(uint *)(param_2 + 0x10);
      uVar1 = *(uint *)(&DAT_10480290 + iVar8 * 4);
      uVar5 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar8;
      *(uint *)(param_2 + 0x10) = uVar4 >> ((byte)iVar8 & 0x1f);
      param_2 = uVar10 | (uVar1 & uVar4) << ((byte)uVar5 & 0x1f);
    }
    else {
      param_2 = 0;
    }
  }
  else {
    uVar10 = *(uint *)(param_2 + 0x10);
    *(int *)(param_2 + 0x14) = iVar8 + -0x20;
    if (iVar8 + -0x20 == 0) {
      puVar3 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
        param_2 = uVar10;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar3) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        param_2 = uVar10;
      }
      else {
        *(undefined4 *)(param_2 + 0x10) = *puVar3;
        *(undefined4 **)(param_2 + 0x18) = puVar3 + 1;
        param_2 = uVar10;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x10) = 0;
      param_2 = uVar10;
    }
  }
  iVar8 = *(int *)(iVar7 + 0x14);
  if (iVar8 < 0xf) {
    uVar10 = *(uint *)(iVar7 + 0x10);
    iVar8 = 0xf - iVar8;
    puVar3 = *(undefined4 **)(iVar7 + 0x18);
    if (puVar3 == *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x14) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
      *(undefined1 *)(iVar7 + 4) = 1;
LAB_10100df2:
      *(undefined4 **)(iVar7 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 *)(iVar7 + 0x10) = *puVar3;
        goto LAB_10100df2;
      }
      *(undefined1 *)(iVar7 + 4) = 1;
      *(undefined4 *)(iVar7 + 0x10) = 0;
    }
    if (*(char *)(iVar7 + 4) == '\0') {
      uVar4 = *(uint *)(&DAT_10480290 + iVar8 * 4);
      uVar5 = *(undefined4 *)(iVar7 + 0x14);
      *(int *)(iVar7 + 0x14) = 0x20 - iVar8;
      uVar10 = uVar10 | (uVar4 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar5 & 0x1f);
      *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)iVar8 & 0x1f);
    }
    else {
      uVar10 = 0;
    }
  }
  else {
    uVar10 = *(uint *)(iVar7 + 0x10) & 0x7fff;
    *(int *)(iVar7 + 0x14) = iVar8 + -0xf;
    if (iVar8 + -0xf == 0) {
      puVar3 = *(undefined4 **)(iVar7 + 0x18);
      *(undefined4 *)(iVar7 + 0x14) = 0x20;
      if (puVar3 == *(undefined4 **)(iVar7 + 0x1c)) {
        *(undefined4 **)(iVar7 + 0x18) = puVar3 + 1;
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      else if (*(undefined4 **)(iVar7 + 0x1c) < puVar3) {
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      else {
        uVar5 = *puVar3;
        *(undefined4 **)(iVar7 + 0x18) = puVar3 + 1;
        *(undefined4 *)(iVar7 + 0x10) = uVar5;
      }
    }
    else {
      *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> 0xf;
    }
  }
  fVar6 = (float)(int)uVar10;
  if ((int)uVar10 < 0) {
    fVar6 = fVar6 + 4.2949673e+09;
  }
  iVar8 = *(int *)(iVar7 + 0x14);
  if (0 < iVar8) {
    uVar10 = *(uint *)(iVar7 + 0x10) & 1;
    *(int *)(iVar7 + 0x14) = iVar8 + -1;
    if (iVar8 + -1 == 0) {
      puVar2 = *(uint **)(iVar7 + 0x18);
      puVar9 = *(uint **)(iVar7 + 0x1c);
      *(undefined4 *)(iVar7 + 0x14) = 0x20;
      if (puVar2 == puVar9) {
        *(undefined4 *)(iVar7 + 0x14) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
        *(uint **)(iVar7 + 0x18) = puVar2 + 1;
      }
      else if (puVar9 < puVar2) {
        *(undefined1 *)(iVar7 + 4) = 1;
        *(undefined4 *)(iVar7 + 0x10) = 0;
      }
      else {
        puVar9 = (uint *)*puVar2;
        *(uint **)(iVar7 + 0x18) = puVar2 + 1;
        *(uint **)(iVar7 + 0x10) = puVar9;
      }
    }
    else {
      puVar9 = (uint *)(*(uint *)(iVar7 + 0x10) >> 1);
      *(uint **)(iVar7 + 0x10) = puVar9;
    }
    goto LAB_10100f09;
  }
  uVar10 = *(uint *)(iVar7 + 0x10);
  puVar9 = (uint *)(1 - iVar8);
  puVar3 = *(undefined4 **)(iVar7 + 0x18);
  if (puVar3 == *(undefined4 **)(iVar7 + 0x1c)) {
    *(undefined4 *)(iVar7 + 0x14) = 1;
    *(undefined4 *)(iVar7 + 0x10) = 0;
    *(undefined1 *)(iVar7 + 4) = 1;
LAB_10100ed1:
    *(undefined4 **)(iVar7 + 0x18) = puVar3 + 1;
  }
  else {
    if (puVar3 <= *(undefined4 **)(iVar7 + 0x1c)) {
      *(undefined4 *)(iVar7 + 0x10) = *puVar3;
      goto LAB_10100ed1;
    }
    *(undefined1 *)(iVar7 + 4) = 1;
    *(undefined4 *)(iVar7 + 0x10) = 0;
  }
  if (*(char *)(iVar7 + 4) == '\0') {
    uVar4 = *(uint *)(&DAT_10480290 + (int)puVar9 * 4);
    uVar5 = *(undefined4 *)(iVar7 + 0x14);
    *(int *)(iVar7 + 0x14) = 0x20 - (int)puVar9;
    uVar10 = uVar10 | (uVar4 & *(uint *)(iVar7 + 0x10)) << ((byte)uVar5 & 0x1f);
    *(uint *)(iVar7 + 0x10) = *(uint *)(iVar7 + 0x10) >> ((byte)puVar9 & 0x1f);
  }
  else {
    uVar10 = 0;
  }
LAB_10100f09:
  *(undefined1 *)(param_1 + 0x241) = 1;
  FUN_101005d0(param_2,fVar6 * 0.1,CONCAT31((int3)((uint)puVar9 >> 8),uVar10 != 0),1);
  return;
}



void FUN_10100f40(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 local_c;
  
  piVar1 = param_1;
  if (*param_1 != 2) {
    param_1 = (int *)0x103f65e8;
                    // WARNING: Could not recover jumptable at 0x10100f59. Too many branches
                    // WARNING: Treating indirect jump as call
    Msg();
    return;
  }
  pcVar6 = "CHudCloseCaption";
  FUN_100f1010(0,"CHudCloseCaption");
  iVar2 = FUN_100f1bb0(pcVar6);
  if (iVar2 != 0) {
    puVar4 = &DAT_103b65cf;
    if (1 < *piVar1) {
      puVar4 = (undefined1 *)piVar1[0x103];
    }
    if (*(int *)(DAT_1056cb54 + 0x30) != 0) {
      puVar3 = (undefined4 *)FUN_10001090(0x1c);
      puVar5 = (undefined4 *)0x0;
      if (puVar3 != (undefined4 *)0x0) {
        *(byte *)(puVar3 + 1) = *(byte *)(puVar3 + 1) & 0xfc;
        *puVar3 = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
        puVar3[4] = 0;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar5 = puVar3;
      }
      *(byte *)(puVar5 + 1) = *(byte *)(puVar5 + 1) & 0xfa;
      param_1 = puVar5;
      FUN_100fac20(puVar4);
      FUN_100ff030(iVar2 + 0x22c,local_c,puVar4);
      FUN_100ffbf0(&param_1);
      *puVar5 = 0x40a00000;
      *(byte *)(puVar5 + 1) = *(byte *)(puVar5 + 1) & 0xfd;
      FUN_10100120(iVar2,iVar2 + 0x22c);
    }
  }
  return;
}



void __fastcall FUN_10101090(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[3] + -1;
  if (iVar2 < 0) {
    param_1[3] = 0;
    return;
  }
  iVar3 = iVar2 * 0x54;
  do {
    iVar4 = *param_1 + iVar3;
    *(undefined4 *)(iVar4 + 0x28) = 0;
    if (-1 < *(int *)(iVar4 + 0x24)) {
      if (*(int *)(iVar4 + 0x1c) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(iVar4 + 0x1c));
        *(undefined4 *)(iVar4 + 0x1c) = 0;
      }
      *(undefined4 *)(iVar4 + 0x20) = 0;
    }
    iVar1 = *(int *)(iVar4 + 0x1c);
    *(int *)(iVar4 + 0x2c) = iVar1;
    if (-1 < *(int *)(iVar4 + 0x24)) {
      if (iVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
        *(undefined4 *)(iVar4 + 0x1c) = 0;
      }
      *(undefined4 *)(iVar4 + 0x20) = 0;
    }
    FUN_100fce80();
    *(undefined2 *)(iVar4 + 0x14) = 0xffff;
    if (-1 < *(int *)(iVar4 + 0xc)) {
      if (*(int *)(iVar4 + 4) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(iVar4 + 4));
        *(undefined4 *)(iVar4 + 4) = 0;
      }
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    *(undefined2 *)(iVar4 + 0x16) = 0xffff;
    if (-1 < *(int *)(iVar4 + 0xc)) {
      if (*(int *)(iVar4 + 4) != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(iVar4 + 4));
        *(undefined4 *)(iVar4 + 4) = 0;
      }
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    iVar2 = iVar2 + -1;
    iVar3 = iVar3 + -0x54;
  } while (-1 < iVar2);
  param_1[3] = 0;
  return;
}



int __thiscall FUN_10101180(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 != param_2) {
    FUN_10091fb0(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
    *(undefined1 *)(param_1 + 0x34) = *(undefined1 *)(param_2 + 0x34);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
    *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_2 + 0x50);
    for (uVar1 = FUN_100fcf50(); uVar1 = uVar1 & 0xffff, uVar1 != 0xffff;
        uVar1 = FUN_100fd010(uVar1)) {
      FUN_100ffb80(*(int *)(param_2 + 4) + 8 + uVar1 * 0x14);
    }
  }
  return param_1;
}



void __fastcall FUN_10101290(int *param_1)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fStack_8;
  
  FUN_101001f0();
  iVar6 = param_1[99];
  if (*(char *)((int)param_1 + 0x209) == '\0') {
    (**(code **)(*param_1 + 0x80))(*(int *)(DAT_1056cb54 + 0x30) != 0);
  }
  else {
    (**(code **)(*param_1 + 0x80))(1);
    if ((iVar6 == 0) && (*(short *)((int)param_1 + 0x152) == 0)) {
      *(undefined1 *)((int)param_1 + 0x209) = 0;
    }
  }
  iVar5 = 0;
  if (0 < iVar6) {
    do {
      iVar4 = *(int *)(param_1[0x60] + iVar5 * 4);
      if (*(float *)(iVar4 + 0x4fb0) <= 0.0) {
        fVar2 = *(float *)(iVar4 + 0x4fb4) - fStack_8;
        if (fVar2 < 0.0) {
          fVar2 = 0.0;
        }
        *(float *)(iVar4 + 0x4fb4) = fVar2;
      }
      else {
        fVar2 = *(float *)(iVar4 + 0x4fb0) - fStack_8;
        if (fVar2 < 0.0) {
          fVar2 = 0.0;
        }
        *(float *)(iVar4 + 0x4fb0) = fVar2;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  iVar5 = 0;
  bVar3 = false;
  if (0 < iVar6) {
    do {
      iVar4 = *(int *)(param_1[0x60] + iVar5 * 4);
      if (*(float *)(iVar4 + 0x4fb0) <= 0.0) {
        if (*(float *)(iVar4 + 0x4fb4) <= 0.0) {
          if (!bVar3) {
            FUN_100fdd90();
            FUN_10046ec0(iVar4);
            iVar4 = (param_1[99] - iVar5) + -1;
            if (0 < iVar4) {
              iVar1 = param_1[0x60] + iVar5 * 4;
              FUN_102dafa0(iVar1,iVar1 + 4,iVar4 * 4);
            }
            param_1[99] = param_1[99] + -1;
            iVar5 = iVar5 + -1;
            iVar6 = iVar6 + -1;
          }
        }
        else {
          bVar3 = true;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  return;
}



void __thiscall FUN_10101400(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_200 [512];
  
  *(undefined1 *)(param_1 + 0x241) = 1;
  FUN_102db010(local_200,param_2,0x200);
  iVar1 = FUN_102da1f0(local_200,&DAT_103cd24c);
  if (iVar1 != 0) {
    FUN_1015d720(local_200);
  }
  FUN_10100440(local_200,0,param_3,param_4,1);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __fastcall FUN_10101480(int param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_1114;
  undefined1 *puStack_1110;
  undefined4 uStack_110c;
  char acStack_1010 [16];
  undefined1 local_1000 [4084];
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  uStack_4 = 0x1010148a;
  uStack_110c = 0x1000;
  puStack_1110 = local_1000;
  uStack_1114 = 1;
  uVar2 = (**(code **)(*DAT_1054ca38 + 0x34))(&DAT_103cd9f0);
  if (0xfff < uVar2) {
    Warning("Close captioned buffer for GetSearchPath is too small.\n");
  }
  pcVar3 = _strtok(acStack_1010,";");
  if (pcVar3 != (char *)0x0) {
    do {
      FUN_102db0e0(&uStack_1114,0x104,&DAT_103f6604,pcVar3,uStack_c);
      FUN_102da9c0(&uStack_1114,0x5c);
      FUN_102da240(&uStack_1114);
      iVar4 = FUN_100ffef0(*(undefined4 *)(param_1 + 0x238));
      cVar1 = FUN_100c41c0(&uStack_1114);
      if (cVar1 == '\0') {
        FUN_100918b0();
        FUN_100fdf40();
        iVar5 = (*(int *)(param_1 + 0x238) - iVar4) + -1;
        if (0 < iVar5) {
          iVar4 = *(int *)(param_1 + 0x22c) + iVar4 * 0x54;
          FUN_102dafa0(iVar4,iVar4 + 0x54,iVar5 * 0x54);
        }
        *(int *)(param_1 + 0x238) = *(int *)(param_1 + 0x238) + -1;
      }
      pcVar3 = _strtok((char *)0x0,";");
    } while (pcVar3 != (char *)0x0);
  }
  return;
}



int __thiscall FUN_101015b0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_3;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_102cfe60((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar3 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar3;
  if (0 < iVar1) {
    if (param_3 < 1) goto LAB_1010163a;
    FUN_102dafa0((param_2 + param_3) * 0x54 + iVar3,param_2 * 0x54 + iVar3,iVar1 * 0x54);
  }
  if (0 < param_3) {
    iVar3 = param_2 * 0x54;
    do {
      if (*param_1 + iVar3 != 0) {
        FUN_100ff1a0();
      }
      iVar3 = iVar3 + 0x54;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
LAB_1010163a:
  if ((param_4 != 0) && (0 < iVar2)) {
    do {
      FUN_10101180(param_4);
      param_4 = param_4 + 0x54;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return param_2;
}



void __fastcall FUN_10101680(int *param_1)

{
  int iVar1;
  
  FUN_10101090();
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



void __fastcall FUN_10101780(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  FUN_10101680();
  if (param_1 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(param_1 + 0xc);
  }
  piVar1 = (int *)puVar5[1];
  *puVar5 = &PTR_LAB_103f63f4;
  if (piVar1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)*piVar1)();
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar3;
      uVar4 = (**(code **)(*piVar1 + 4))(1);
      (**(code **)(iVar2 + 0x28))(uVar4);
    }
    puVar5[1] = 0;
  }
  FUN_1010d390();
  return;
}



void __fastcall FUN_101017f0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_103f69f4;
  param_1[0xe] = &PTR_FUN_103f66c4;
  FUN_100fd2c0();
  FUN_100ff100();
  FUN_10101680();
  FUN_100918b0();
  FUN_100fdfa0();
  FUN_10017220();
  if (-1 < (int)param_1[0x60]) {
    iVar1 = param_1[0x5e];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x5e] = 0;
    }
    param_1[0x5f] = 0;
  }
  FUN_10286790();
  FUN_100f41f0();
  return;
}



undefined4 __thiscall FUN_10101910(undefined4 param_1,byte param_2)

{
  FUN_10101780();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_10101930(undefined4 param_1,byte param_2)

{
  FUN_101017f0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



int __thiscall FUN_10101960(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2[3];
  FUN_10101090();
  FUN_101015b0(*(undefined4 *)(param_1 + 0xc),iVar1,0);
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      FUN_10101180(*param_2 + iVar2);
      iVar2 = iVar2 + 0x54;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return param_1;
}



void __thiscall FUN_101019b0(int param_1,int param_2,undefined2 param_3)

{
  int *piVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  if (((char)param_3 == '\0') && (*(short *)(param_1 + 0x244) != -1)) {
    uVar3 = FUN_102e1ea0();
    iVar4 = FUN_102da170(uVar3);
    if (iVar4 == 0) {
      return;
    }
  }
  if (((param_2 == 0) && ((char)param_3 != '\0')) && (*(short *)(param_1 + 0x244) != -1)) {
    param_2 = FUN_102e1ea0();
  }
  else {
    FUN_102e1e50();
    *(undefined2 *)(param_1 + 0x244) = param_3;
  }
  fVar5 = (float10)Plat_FloatTime();
  sVar2 = *(short *)(param_1 + 0x18a);
  do {
    if (sVar2 == 0) {
LAB_10101a84:
      piVar1 = (int *)(param_1 + 0x22c);
      FUN_10101090();
      if (-1 < *(int *)(param_1 + 0x234)) {
        if (*piVar1 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
          *piVar1 = 0;
        }
        *(undefined4 *)(param_1 + 0x230) = 0;
      }
      *(int *)(param_1 + 0x23c) = *piVar1;
      FUN_100fdec0();
      uVar3 = FUN_100a85f0("resource/closecaption_%s.dat",param_2);
      FUN_10101480(uVar3);
      uVar3 = FUN_100a85f0("resource/subtitles_%s.dat",param_2);
      FUN_10101480(uVar3);
      FUN_10101960(piVar1);
      return;
    }
    FUN_101001f0();
    fVar6 = (float10)Plat_FloatTime();
    fVar6 = fVar6 - (float10)(float)fVar5;
    fVar7 = (float10)0.5;
    if ((!NAN(fVar7) && !NAN(fVar6)) && fVar7 < fVar6 != (fVar7 == fVar6)) {
      DevWarning("Could not finish async caption work after %f seconds of processing before caption dictionary init!\n"
                 ,(double)fVar7);
      FUN_10017220();
      goto LAB_10101a84;
    }
    sVar2 = *(short *)(param_1 + 0x18a);
  } while( true );
}



undefined4 * __thiscall FUN_10101ca0(undefined4 *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined *puStack_60;
  undefined4 uStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  
  pcStack_54 = param_2;
  pcStack_58 = (char *)0x10101cb3;
  FUN_100f2370();
  pcStack_54 = "HudCloseCaption";
  pcStack_58 = (char *)0x0;
  uStack_5c = 0x10101cc5;
  FUN_102899c0();
  *param_1 = &PTR_FUN_103f69f4;
  param_1[0xe] = &PTR_FUN_103f66c4;
  if (DAT_1056caf0 == '\0') {
    pcStack_54 = "CHudCloseCaption";
    DAT_1056caf0 = '\x01';
    pcStack_58 = (char *)0x10101cea;
    iVar1 = FUN_10288960();
    pcStack_58 = "vgui::Panel";
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100facc0;
    uStack_5c = 0x10101cfd;
    uVar2 = FUN_10288960();
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056caf1 == '\0') {
    pcStack_54 = "CHudCloseCaption";
    DAT_1056caf1 = '\x01';
    pcStack_58 = (char *)0x10101d1c;
    iVar1 = FUN_1028eae0();
    pcStack_58 = "vgui::Panel";
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100facc0;
    uStack_5c = 0x10101d2f;
    uVar2 = FUN_1028eae0();
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056caf2 == '\0') {
    pcStack_54 = "CHudCloseCaption";
    DAT_1056caf2 = '\x01';
    pcStack_58 = (char *)0x10101d4e;
    iVar1 = FUN_102889a0();
    pcStack_58 = "vgui::Panel";
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100facc0;
    uStack_5c = 0x10101d61;
    uVar2 = FUN_102889a0();
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  *(undefined2 *)((int)param_1 + 0x18e) = 0xffff;
  *(undefined2 *)(param_1 + 0x61) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x186) = 0xffff;
  *(undefined2 *)(param_1 + 0x62) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x18a) = 0;
  *(undefined2 *)(param_1 + 99) = 0;
  param_1[100] = param_1[0x5e];
  param_1[0x65] = &LAB_103231a0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x6a] = 0;
  param_1[0x69] = 0xffffffff;
  param_1[0x6b] = 0xffffffff;
  param_1[0x6c] = 0xffffffff;
  param_1[0x6d] = param_1[0x66];
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  pcStack_54 = (char *)0x10101e1a;
  FUN_100fe0e0();
  pcStack_54 = (char *)0x10101e1f;
  FUN_100fe140();
  pcStack_54 = (char *)0x10101e24;
  FUN_100fe1a0();
  pcStack_54 = (char *)0x10101e29;
  FUN_100fe200();
  pcStack_54 = (char *)0x10101e2e;
  FUN_100fe260();
  pcStack_54 = (char *)0x10101e33;
  FUN_100fe2c0();
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  *(undefined1 *)((int)param_1 + 0x242) = 0;
  *(undefined2 *)(param_1 + 0x91) = 0xffff;
  pcStack_54 = (char *)0x10101e63;
  piVar3 = (int *)FUN_101d53c0();
  pcStack_54 = (char *)0x10101e6c;
  pcStack_54 = (char *)(**(code **)(*piVar3 + 0x2c))();
  pcStack_58 = (char *)0x10101e74;
  FUN_1027b290();
  param_1[0x7b] = 0x3f800000;
  pcStack_54 = (char *)0x0;
  param_1[0x7c] = 0x3f800000;
  param_1[0x79] = 0;
  param_1[0x7d] = 0;
  param_1[0x7a] = 0;
  param_1[0x7e] = 0;
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined1 *)((int)param_1 + 0x241) = 0;
  pcStack_58 = (char *)0x10101eb0;
  FUN_1027f060();
  pcStack_54 = (char *)0x0;
  pcStack_58 = (char *)0x10101eb8;
  FUN_1027f080();
  pcStack_58 = (char *)param_1[0x20];
  pcStack_54 = (char *)0x0;
  uStack_5c = 0x10101ecd;
  (**(code **)(*DAT_105c5e44 + 0x48))();
  uStack_5c = 1;
  puStack_60 = &DAT_103cd9f0;
  (**(code **)*DAT_105c5e48)("resource/closecaption_%language%.txt");
  FUN_1016c580("CloseCaption",&LAB_10101230);
  FUN_1016c580("CloseCaptionDirect",&LAB_10101260);
  (**(code **)(*DAT_1054ca0c + 0x170))(&pcStack_54,0x40);
  iVar1 = FUN_102da170(&uStack_5c,"english");
  FUN_102dc590(iVar1 == 0);
  FUN_101019b0(&puStack_60,0);
  return param_1;
}



void __thiscall FUN_10101fe0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  FUN_10287510(param_2);
  pcVar4 = "crosshair_default";
  FUN_100f14c0("crosshair_default");
  iVar1 = FUN_100f4990(pcVar4);
  param_1[0x51] = iVar1;
  (**(code **)(*param_1 + 0x10c))(0);
  uVar2 = FUN_100a86f0();
  uVar3 = FUN_100a8710(uVar2);
  FUN_1027af20(uVar3,uVar2);
  return;
}



void __thiscall FUN_10102030(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x184) = *param_2;
  *(undefined4 *)(param_1 + 0x188) = param_2[1];
  *(undefined4 *)(param_1 + 0x18c) = param_2[2];
  return;
}



void __thiscall FUN_10102060(int param_1,undefined4 param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + 0x178) = param_2;
  *(undefined4 *)(param_1 + 0x180) = *param_3;
  return;
}



uint __fastcall FUN_10102080(int param_1)

{
  char cVar1;
  uint in_EAX;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x1a9) != '\0') {
    return in_EAX & 0xffffff00;
  }
  piVar2 = (int *)FUN_1005dfb0(0xffffffff);
  uVar4 = 0;
  if ((piVar2 == (int *)0x0) ||
     ((piVar3 = (int *)(**(code **)(*piVar2 + 0x390))(), piVar3 != (int *)0x0 &&
      (uVar4 = (**(code **)(*piVar3 + 0x530))(), (char)uVar4 == '\0')))) {
    return uVar4 & 0xffffff00;
  }
  if ((((*(int *)(param_1 + 0x178) != 0) && (*(int *)(DAT_1056cedc + 0x30) != 0)) &&
      (cVar1 = (**(code **)(*DAT_1054ca0c + 0x70))(), cVar1 == '\0')) &&
     (cVar1 = (**(code **)(*DAT_1054ca0c + 0x158))(), cVar1 == '\0')) {
    piVar3 = (int *)FUN_101d53a0();
    cVar1 = (**(code **)(*piVar3 + 0x74))();
    if (((cVar1 != '\0') && ((*(byte *)(piVar2 + 0x32) & 0x20) == 0)) &&
       ((cVar1 = FUN_100475f0(), cVar1 != '\0' && (cVar1 = FUN_1005e860(), cVar1 == '\0')))) {
      if ((*(char *)((int)piVar2 + 0x11f) != '\0') &&
         (iVar5 = (**(code **)(*piVar2 + 0x3e4))(), iVar5 != 4)) {
        if (*(int *)(DAT_1056cf24 + 0x30) == 0) {
          return 0;
        }
        iVar5 = (**(code **)(*piVar2 + 0x3e4))();
        if (iVar5 != 6) {
          return 0;
        }
      }
      cVar1 = FUN_100f4aa0();
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



void __fastcall FUN_10102190(int param_1)

{
  *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(param_1 + 0x17c);
  *(undefined4 *)(param_1 + 0x180) = 0xffffffff;
  return;
}



void FUN_10102520(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056ceaf == '\0') {
    DAT_1056ceaf = '\x01';
    iVar1 = FUN_1028eae0("CHudCrosshair");
    local_18 = "never_draw";
    local_14 = "m_bHideCrosshair";
    local_10 = &DAT_103cdf18;
    local_c = "false";
    local_4 = &LAB_10101fc0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10102580(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"HudCrosshair");
  *param_1 = &PTR_FUN_103f725c;
  param_1[0xe] = &PTR_FUN_103f6f2c;
  if (DAT_1056ceac == '\0') {
    DAT_1056ceac = '\x01';
    iVar1 = FUN_10288960("CHudCrosshair");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10101fb0;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056cead == '\0') {
    DAT_1056cead = '\x01';
    iVar1 = FUN_1028eae0("CHudCrosshair");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10101fb0;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056ceae == '\0') {
    DAT_1056ceae = '\x01';
    iVar1 = FUN_102889a0("CHudCrosshair");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10101fb0;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x60] = 0;
  FUN_10102520();
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  param_1[0x5e] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  FUN_100f1000(0x110);
  return param_1;
}



void __thiscall FUN_10102720(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((DAT_1056cf50 == (undefined4 *)0x0) || ((int)DAT_1056cf50[2] <= param_3)) {
    *param_1 = DAT_1056cf50;
    DAT_1056cf50 = param_1;
    param_1[2] = param_3;
    param_1[3] = param_4;
    param_1[1] = param_2;
    return;
  }
  puVar3 = (undefined4 *)*DAT_1056cf50;
  puVar2 = DAT_1056cf50;
  while ((puVar1 = puVar3, puVar1 != (undefined4 *)0x0 && (param_3 < (int)puVar1[2]))) {
    puVar2 = puVar1;
    puVar3 = (undefined4 *)*puVar1;
  }
  *puVar2 = param_1;
  *param_1 = puVar1;
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[1] = param_2;
  return;
}



void FUN_10102790(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (puVar1 = DAT_1056cf50; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
    if ((((*(byte *)(puVar1 + 3) & 1) == 0) ||
        (iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(), iVar2 == 0)) &&
       (iVar2 = (*(code *)puVar1[1])(), iVar2 != 0)) {
      FUN_100f1010(0xffffffff,iVar2);
      FUN_100f4330(iVar2);
    }
  }
  return;
}



void __fastcall FUN_10102940(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  short *psVar5;
  undefined4 uVar6;
  short *psVar7;
  undefined4 unaff_EDI;
  char *pcVar8;
  short *psStack_88;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 local_18;
  undefined1 local_14 [12];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_1027afd0(local_4,local_8,&local_18,local_14);
  iVar9 = *(int *)(param_1 + 0x341);
  (**(code **)(*DAT_105c5e3c + 0x28))(iVar9);
  iVar12 = 0;
  (**(code **)(*DAT_105c5e3c + 0x30))(0,0,*(undefined4 *)(param_1 + 0x34c),local_18);
  iVar2 = iVar9 - *(int *)(param_1 + 0x354);
  iVar11 = 0;
  (**(code **)(*DAT_105c5e3c + 0x30))(iVar2,0,iVar9,unaff_EDI);
  iVar9 = *(int *)(param_1 + 0x34c);
  iVar10 = 0;
  (**(code **)(*DAT_105c5e3c + 0x30))
            (iVar9,0,iVar12 - *(int *)(param_1 + 0x354),*(undefined4 *)(param_1 + 0x35c));
  (**(code **)(*DAT_105c5e3c + 0x30))
            (*(undefined4 *)(param_1 + 0x34c),iVar11 - *(int *)(param_1 + 0x364),
             iVar2 - *(int *)(param_1 + 0x354),iVar11);
  (**(code **)(*DAT_105c5e3c + 0x30))
            ((iVar9 - *(int *)(param_1 + 0x36c)) / 2,*(undefined4 *)(param_1 + 0x35c),
             (*(int *)(param_1 + 0x36c) + iVar9) / 2,iVar10 - *(int *)(param_1 + 0x364));
  uVar3 = (**(code **)(*DAT_105c5e4c + 0x14))("ClientScheme");
  piVar4 = (int *)(**(code **)(*DAT_105c5e4c + 0x20))(uVar3);
  psStack_88 = (short *)0x0;
  pcVar8 = "MenuTitle";
  uVar3 = (**(code **)(*piVar4 + 0xc))("MenuTitle");
  (**(code **)(*DAT_105c5e3c + 0x44))(uVar3);
  (**(code **)(*DAT_105c5e3c + 0x48))(*(undefined4 *)(param_1 + 0x346));
  psVar5 = (short *)(**(code **)(*DAT_105c5e48 + 8))(param_1 + 0x140);
  if (psVar5 != (short *)0x0) {
    sVar1 = *psVar5;
    if (sVar1 != 0) {
      psVar7 = psVar5;
      do {
        (**(code **)(*DAT_105c5e3c + 0x11c))(uVar3,sVar1);
        sVar1 = psVar7[1];
        psVar7 = psVar7 + 1;
      } while (sVar1 != 0);
    }
    iVar9 = *DAT_105c5e3c;
    FUN_103639d0(0,0,*(undefined4 *)(param_1 + 0x374));
    uVar6 = FUN_10362b70();
    (**(code **)(iVar9 + 0x50))(uVar6);
    psVar7 = psVar5;
    do {
      sVar1 = *psVar7;
      psVar7 = psVar7 + 1;
    } while (sVar1 != 0);
    (**(code **)(*DAT_105c5e3c + 0x58))(psVar5,(int)psVar7 - (int)(psVar5 + 1) >> 1,0);
  }
  psVar5 = (short *)(**(code **)(*DAT_105c5e48 + 8))(param_1 + 0x240);
  if (psVar5 != (short *)0x0) {
    sVar1 = *psVar5;
    if (sVar1 != 0) {
      do {
        (**(code **)(*DAT_105c5e3c + 0x11c))(uVar3,sVar1);
        psVar5 = psVar5 + 1;
        sVar1 = *psVar5;
      } while (sVar1 != 0);
    }
    iVar9 = *DAT_105c5e3c;
    FUN_103643b0((double)(int)pcVar8 * 0.75,*(undefined4 *)(param_1 + 0x37c));
    uVar3 = FUN_10362b70();
    (**(code **)(iVar9 + 0x50))(uVar3);
    do {
      psVar5 = psStack_88;
      psStack_88 = psVar5 + 1;
    } while (*psVar5 != 0);
    (**(code **)(*DAT_105c5e3c + 0x58))(0,(int)psVar5 >> 1,0);
  }
  return;
}



void FUN_10102c50(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf57 == '\0') {
    DAT_1056cf57 = '\x01';
    iVar1 = FUN_1028eae0("CHudFilmDemo");
    local_18 = "BorderColor";
    local_14 = "m_BorderColor";
    local_10 = "Color";
    local_c = "0 0 0 255";
    local_4 = &LAB_101027f0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10102cb0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf58 == '\0') {
    DAT_1056cf58 = '\x01';
    iVar1 = FUN_1028eae0("CHudFilmDemo");
    local_18 = "TextColor";
    local_14 = "m_TextColor";
    local_10 = "Color";
    local_c = "255 255 255 255";
    local_4 = &LAB_10102810;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10102d10(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf59 == '\0') {
    DAT_1056cf59 = '\x01';
    iVar1 = FUN_1028eae0("CHudFilmDemo");
    local_18 = "BorderLeft";
    local_14 = "m_iBorderLeft";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10102830;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10102d70(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf5a == '\0') {
    DAT_1056cf5a = '\x01';
    iVar1 = FUN_1028eae0("CHudFilmDemo");
    local_18 = "BorderRight";
    local_14 = "m_iBorderRight";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10102850;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10102dd0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf5b == '\0') {
    DAT_1056cf5b = '\x01';
    iVar1 = FUN_1028eae0("CHudFilmDemo");
    local_18 = "BorderTop";
    local_14 = "m_iBorderTop";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10102870;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10102e30(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf5c == '\0') {
    DAT_1056cf5c = '\x01';
    iVar1 = FUN_1028eae0("CHudFilmDemo");
    local_18 = "BorderBottom";
    local_14 = "m_iBorderBottom";
    local_10 = "proportional_int";
    local_c = &DAT_103f7390;
    local_4 = &LAB_10102890;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10102e90(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf5d == '\0') {
    DAT_1056cf5d = '\x01';
    iVar1 = FUN_1028eae0("CHudFilmDemo");
    local_18 = "BorderCenter";
    local_14 = "m_iBorderCenter";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_101028b0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10102ef0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf5e == '\0') {
    DAT_1056cf5e = '\x01';
    iVar1 = FUN_1028eae0("CHudFilmDemo");
    local_18 = "LeftTitleY";
    local_14 = "m_iLeftY";
    local_10 = "proportional_int";
    local_c = &DAT_103ee858;
    local_4 = &LAB_101028d0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10102f50(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf5f == '\0') {
    DAT_1056cf5f = '\x01';
    iVar1 = FUN_1028eae0("CHudFilmDemo");
    local_18 = "RightTitleY";
    local_14 = "m_iRightY";
    local_10 = "proportional_int";
    local_c = &DAT_103ee858;
    local_4 = &LAB_101028f0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10102fb0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"HudHDRDemo");
  *param_1 = &PTR_FUN_103f773c;
  param_1[0xe] = &PTR_FUN_103f740c;
  if (DAT_1056cf54 == '\0') {
    DAT_1056cf54 = '\x01';
    iVar1 = FUN_10288960("CHudFilmDemo");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101027e0;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056cf55 == '\0') {
    DAT_1056cf55 = '\x01';
    iVar1 = FUN_1028eae0("CHudFilmDemo");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101027e0;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056cf56 == '\0') {
    DAT_1056cf56 = '\x01';
    iVar1 = FUN_102889a0("CHudFilmDemo");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101027e0;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10102c50();
  *(undefined4 *)((int)param_1 + 0x379) = 0;
  FUN_10102cb0();
  *(undefined4 *)((int)param_1 + 0x37e) = 0;
  FUN_10102d10();
  FUN_10102d70();
  FUN_10102dd0();
  FUN_10102e30();
  FUN_10102e90();
  FUN_10102ef0();
  FUN_10102f50();
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_1027f060(0);
  FUN_1027f080(0);
  *(undefined1 *)((int)param_1 + 0x177) = 0;
  return param_1;
}



void __fastcall FUN_101032c0(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  short *psVar5;
  undefined4 uVar6;
  short *psVar7;
  undefined4 unaff_EDI;
  char *pcVar8;
  short *psStack_88;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 local_18;
  undefined1 local_14 [12];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_1027afd0(local_4,local_8,&local_18,local_14);
  iVar9 = *(int *)(param_1 + 0x141);
  (**(code **)(*DAT_105c5e3c + 0x28))(iVar9);
  iVar12 = 0;
  (**(code **)(*DAT_105c5e3c + 0x30))(0,0,*(undefined4 *)(param_1 + 0x14c),local_18);
  iVar2 = iVar9 - *(int *)(param_1 + 0x154);
  iVar11 = 0;
  (**(code **)(*DAT_105c5e3c + 0x30))(iVar2,0,iVar9,unaff_EDI);
  iVar9 = *(int *)(param_1 + 0x14c);
  iVar10 = 0;
  (**(code **)(*DAT_105c5e3c + 0x30))
            (iVar9,0,iVar12 - *(int *)(param_1 + 0x154),*(undefined4 *)(param_1 + 0x15c));
  (**(code **)(*DAT_105c5e3c + 0x30))
            (*(undefined4 *)(param_1 + 0x14c),iVar11 - *(int *)(param_1 + 0x164),
             iVar2 - *(int *)(param_1 + 0x154),iVar11);
  (**(code **)(*DAT_105c5e3c + 0x30))
            ((iVar9 - *(int *)(param_1 + 0x16c)) / 2,*(undefined4 *)(param_1 + 0x15c),
             (*(int *)(param_1 + 0x16c) + iVar9) / 2,iVar10 - *(int *)(param_1 + 0x164));
  uVar3 = (**(code **)(*DAT_105c5e4c + 0x14))("ClientScheme");
  piVar4 = (int *)(**(code **)(*DAT_105c5e4c + 0x20))(uVar3);
  psStack_88 = (short *)0x0;
  pcVar8 = "HDRDemoText";
  uVar3 = (**(code **)(*piVar4 + 0xc))("HDRDemoText");
  (**(code **)(*DAT_105c5e3c + 0x44))(uVar3);
  (**(code **)(*DAT_105c5e3c + 0x48))(*(undefined4 *)(param_1 + 0x146));
  psVar5 = (short *)(**(code **)(*DAT_105c5e48 + 8))("#Valve_HDRDEMO_LeftTitle");
  if (psVar5 != (short *)0x0) {
    sVar1 = *psVar5;
    if (sVar1 != 0) {
      psVar7 = psVar5;
      do {
        (**(code **)(*DAT_105c5e3c + 0x11c))(uVar3,sVar1);
        sVar1 = psVar7[1];
        psVar7 = psVar7 + 1;
      } while (sVar1 != 0);
    }
    iVar9 = *DAT_105c5e3c;
    FUN_103639d0(0,0,*(undefined4 *)(param_1 + 0x174));
    uVar6 = FUN_10362b70();
    (**(code **)(iVar9 + 0x50))(uVar6);
    psVar7 = psVar5;
    do {
      sVar1 = *psVar7;
      psVar7 = psVar7 + 1;
    } while (sVar1 != 0);
    (**(code **)(*DAT_105c5e3c + 0x58))(psVar5,(int)psVar7 - (int)(psVar5 + 1) >> 1,0);
  }
  psVar5 = (short *)(**(code **)(*DAT_105c5e48 + 8))("#Valve_HDRDEMO_RightTitle");
  if (psVar5 != (short *)0x0) {
    sVar1 = *psVar5;
    if (sVar1 != 0) {
      do {
        (**(code **)(*DAT_105c5e3c + 0x11c))(uVar3,sVar1);
        psVar5 = psVar5 + 1;
        sVar1 = *psVar5;
      } while (sVar1 != 0);
    }
    iVar9 = *DAT_105c5e3c;
    FUN_103643b0((double)(int)pcVar8 * 0.75,*(undefined4 *)(param_1 + 0x17c));
    uVar3 = FUN_10362b70();
    (**(code **)(iVar9 + 0x50))(uVar3);
    do {
      psVar5 = psStack_88;
      psStack_88 = psVar5 + 1;
    } while (*psVar5 != 0);
    (**(code **)(*DAT_105c5e3c + 0x58))(0,(int)psVar5 >> 1,0);
  }
  return;
}



undefined4 __fastcall FUN_101035b0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_105c5ea4 + 0x8c))();
  if ((iVar1 == 0) || (*(char *)(param_1 + 0x177) == '\0')) {
    return 0;
  }
  return 1;
}



void __thiscall FUN_101035e0(int param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 *local_8;
  
  if (param_2 == '\0') {
    if (*(char *)(param_1 + 0x177) == '\0') goto LAB_1010362d;
    FUN_102dcba0("hidehud");
    uVar1 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x177) != '\0') goto LAB_1010362d;
    FUN_102dcba0("hidehud");
    uVar1 = 0xf;
  }
  (**(code **)*local_8)(uVar1);
LAB_1010362d:
  *(char *)(param_1 + 0x177) = param_2;
  return;
}



void FUN_10103640(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  int local_4;
  
  pcVar2 = "CHudHDRDemo";
  FUN_100f1010(0xffffffff,"CHudHDRDemo");
  iVar1 = FUN_100f1bb0(pcVar2);
  if (iVar1 != 0) {
    FUN_102dc610(param_1);
    FUN_101035e0(*(int *)(local_4 + 0x30) != 0);
  }
  return;
}



void FUN_10103690(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf83 == '\0') {
    DAT_1056cf83 = '\x01';
    iVar1 = FUN_1028eae0("CHudHDRDemo");
    local_18 = "BorderColor";
    local_14 = "m_BorderColor";
    local_10 = "Color";
    local_c = "0 0 0 255";
    local_4 = &LAB_101031a0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101036f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf84 == '\0') {
    DAT_1056cf84 = '\x01';
    iVar1 = FUN_1028eae0("CHudHDRDemo");
    local_18 = "TextColor";
    local_14 = "m_TextColor";
    local_10 = "Color";
    local_c = "255 255 255 255";
    local_4 = &LAB_101031c0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10103750(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf85 == '\0') {
    DAT_1056cf85 = '\x01';
    iVar1 = FUN_1028eae0("CHudHDRDemo");
    local_18 = "BorderLeft";
    local_14 = "m_iBorderLeft";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_101031e0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101037b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf86 == '\0') {
    DAT_1056cf86 = '\x01';
    iVar1 = FUN_1028eae0("CHudHDRDemo");
    local_18 = "BorderRight";
    local_14 = "m_iBorderRight";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10103200;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10103810(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf87 == '\0') {
    DAT_1056cf87 = '\x01';
    iVar1 = FUN_1028eae0("CHudHDRDemo");
    local_18 = "BorderTop";
    local_14 = "m_iBorderTop";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10103220;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10103870(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf88 == '\0') {
    DAT_1056cf88 = '\x01';
    iVar1 = FUN_1028eae0("CHudHDRDemo");
    local_18 = "BorderBottom";
    local_14 = "m_iBorderBottom";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10103240;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101038d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf89 == '\0') {
    DAT_1056cf89 = '\x01';
    iVar1 = FUN_1028eae0("CHudHDRDemo");
    local_18 = "BorderCenter";
    local_14 = "m_iBorderCenter";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10103260;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10103930(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf8a == '\0') {
    DAT_1056cf8a = '\x01';
    iVar1 = FUN_1028eae0("CHudHDRDemo");
    local_18 = "LeftTitleY";
    local_14 = "m_iLeftY";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10103280;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10103990(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cf8b == '\0') {
    DAT_1056cf8b = '\x01';
    iVar1 = FUN_1028eae0("CHudHDRDemo");
    local_18 = "RightTitleY";
    local_14 = "m_iRightY";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_101032a0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_101039f0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"HudHDRDemo");
  *param_1 = &PTR_FUN_103f7b1c;
  param_1[0xe] = &PTR_FUN_103f77ec;
  if (DAT_1056cf80 == '\0') {
    DAT_1056cf80 = '\x01';
    iVar1 = FUN_10288960("CHudHDRDemo");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10103190;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056cf81 == '\0') {
    DAT_1056cf81 = '\x01';
    iVar1 = FUN_1028eae0("CHudHDRDemo");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10103190;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056cf82 == '\0') {
    DAT_1056cf82 = '\x01';
    iVar1 = FUN_102889a0("CHudHDRDemo");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10103190;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10103690();
  *(undefined4 *)((int)param_1 + 0x179) = 0;
  FUN_101036f0();
  *(undefined4 *)((int)param_1 + 0x17e) = 0;
  FUN_10103750();
  FUN_101037b0();
  FUN_10103810();
  FUN_10103870();
  FUN_101038d0();
  FUN_10103930();
  FUN_10103990();
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_1027f060(0);
  FUN_1027f080(0);
  *(undefined1 *)((int)param_1 + 0x177) = 0;
  return param_1;
}



void __thiscall FUN_10103c20(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcStack_14;
  int *piStack_10;
  
  piVar2 = param_2;
  piStack_10 = param_2;
  pcStack_14 = (char *)0x10103c2f;
  FUN_10287510();
  iVar4 = *param_1;
  piStack_10 = piVar2;
  pcStack_14 = "HintMessageFg";
  puVar3 = (undefined4 *)(**(code **)(iVar4 + 0x14c))(&param_2);
  (**(code **)(iVar4 + 0xe0))(*puVar3);
  iVar4 = (**(code **)(*piVar2 + 0xc))("HudHintText",1);
  pcVar1 = *(code **)(*param_1 + 0x14c);
  param_1[0x5e] = iVar4;
  iVar4 = *(int *)param_1[0x60];
  puVar3 = (undefined4 *)(*pcVar1)(&pcStack_14,"HintMessageBg",piVar2);
  (**(code **)(iVar4 + 0xdc))(*puVar3);
  (**(code **)(*(int *)param_1[0x60] + 0x118))(2);
  uVar5 = FUN_1027c020();
  FUN_1027af20(0,uVar5);
  return;
}



void __thiscall FUN_10103d30(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0xc))("HudHintTextSmall",1);
  *(undefined4 *)(param_1 + 0x18c) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0xc))("HudHintTextLarge",1);
  *(undefined4 *)(param_1 + 400) = uVar1;
  FUN_10287510(param_2);
  return;
}



undefined4 FUN_10103d80(void)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_1027b330();
  if (0 < iVar2) {
    cVar1 = FUN_100f4aa0();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



void __fastcall FUN_10103db0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_EBX;
  int iVar4;
  int local_14;
  int local_10;
  uint uStack_c;
  int iStack_8;
  
  FUN_10119b00();
  FUN_1027af50(&local_10,&local_14);
  local_10 = 0;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 400)) {
    do {
      iVar1 = FUN_1027bff0();
      if (local_10 <= iVar1) {
        local_10 = FUN_1027bff0();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 400));
  }
  iStack_8 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x178));
  iVar4 = *(int *)(param_1 + 400) * iStack_8 + *(int *)(param_1 + 0x1a4) * 2;
  local_10 = local_10 + *(int *)(param_1 + 0x19c) * 2;
  iVar1 = FUN_10362b70();
  if (*(int *)(param_1 + 0x1ac) < 0) {
    uVar3 = 0;
  }
  else if (*(int *)(param_1 + 0x1ac) < 1) {
    uVar3 = (local_14 - iVar1) / 2;
  }
  else {
    uVar3 = local_14 - iVar1;
  }
  if (*(int *)(param_1 + 0x1b4) < 1) {
    if (*(int *)(param_1 + 0x1b4) < 0) {
      uStack_c = unaff_EBX - iVar4;
    }
    else {
      uStack_c = (unaff_EBX - iVar4) / 2;
    }
  }
  else {
    uStack_c = 0;
  }
  uStack_c = uStack_c & ((int)uStack_c < 1) - 1;
  if (local_14 <= iVar1) {
    iVar1 = local_14;
  }
  FUN_1027af80(uVar3 & ((int)uVar3 < 1) - 1,uStack_c,iVar1,iVar4);
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 400)) {
    iVar1 = 0;
    do {
      local_10 = FUN_1027bff0();
      local_10 = local_14 - local_10;
      uVar2 = FUN_10362b70();
      FUN_1027aec0(uVar2,*(int *)(param_1 + 0x1a4) + iVar1 + uStack_c);
      iVar1 = iVar1 + iStack_8;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 400));
  }
  return;
}



void __fastcall FUN_10104030(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar4 = 0;
  if (0 < param_1[0x61]) {
    do {
      iVar1 = **(int **)(param_1[0x5e] + iVar4 * 4);
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe8))(local_8);
      (**(code **)(iVar1 + 0xe0))(*puVar2);
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[0x61]);
  }
  FUN_1027aef0(&local_c,local_4);
  uVar3 = FUN_10362b70();
  FUN_1027aec0(local_c,uVar3);
  return;
}



void FUN_101040c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cffe == '\0') {
    DAT_1056cffe = '\x01';
    iVar1 = FUN_1028eae0("CHudHintDisplay");
    local_18 = "text_xpos";
    local_14 = "m_iTextX";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10103be0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10104120(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056cfff == '\0') {
    DAT_1056cfff = '\x01';
    iVar1 = FUN_1028eae0("CHudHintDisplay");
    local_18 = "text_ypos";
    local_14 = "m_iTextY";
    local_10 = "proportional_int";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10229c10;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10104180(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d000 == '\0') {
    DAT_1056d000 = '\x01';
    iVar1 = FUN_1028eae0("CHudHintDisplay");
    local_18 = "center_x";
    local_14 = "m_iCenterX";
    local_10 = "proportional_int";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10103bf0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101041e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d001 == '\0') {
    DAT_1056d001 = '\x01';
    iVar1 = FUN_1028eae0("CHudHintDisplay");
    local_18 = "center_y";
    local_14 = "m_iCenterY";
    local_10 = "proportional_int";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10103c00;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10104240(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d002 == '\0') {
    DAT_1056d002 = '\x01';
    iVar1 = FUN_1028eae0("CHudHintDisplay");
    local_18 = "HintSize";
    local_14 = "m_flLabelSizePercentage";
    local_10 = "float";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10103c10;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_101042a0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102899c0(0,"HudHintDisplay");
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_103f7cf4;
  param_1[0x4f] = &PTR_LAB_103f7ca4;
  if (DAT_1056cff8 == '\0') {
    DAT_1056cff8 = '\x01';
    iVar1 = FUN_10288960("CHudHintDisplay");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10103bd0;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056cff9 == '\0') {
    DAT_1056cff9 = '\x01';
    iVar1 = FUN_1028eae0("CHudHintDisplay");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10103bd0;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056cffa == '\0') {
    DAT_1056cffa = '\x01';
    iVar1 = FUN_102889a0("CHudHintDisplay");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10103bd0;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5f] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  FUN_101040c0();
  FUN_10104120();
  FUN_10104180();
  FUN_101041e0();
  FUN_10104240();
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_1027b090(0);
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"HudHintDisplayLabel",&DAT_103b65cf);
  }
  param_1[0x60] = uVar2;
  FUN_100f1000(0x40);
  return param_1;
}



undefined4 __thiscall FUN_10104490(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_100f41f0();
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_101044e0(int *param_1,wchar_t *param_2)

{
  int iVar1;
  wchar_t *pwVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_408;
  undefined1 auStack_400 [1024];
  
  iVar6 = 0;
  if (0 < param_1[100]) {
    do {
      (**(code **)(**(int **)(param_1[0x61] + iVar6 * 4) + 0x130))();
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_1[100]);
  }
  param_1[100] = 0;
  if (param_2 != (wchar_t *)0x0) {
    while( true ) {
      pwVar2 = _wcschr(param_2,L'\n');
      iVar6 = 0;
      if (pwVar2 == (wchar_t *)0x0) {
        uStack_408 = (wchar_t *)0x0;
      }
      else {
        uStack_408 = pwVar2 + 1;
        iVar6 = ((int)pwVar2 - (int)param_2 >> 1) * 2;
      }
      FUN_100a8940(param_2,iVar6,auStack_400,0x400);
      iVar6 = FUN_10001090(0x194);
      if (iVar6 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_10291c40(param_1,0,auStack_400);
      }
      FUN_102808e0();
      (**(code **)(*piVar3 + 0x35c))(param_1[0x5e]);
      (**(code **)(*piVar3 + 0x10c))(0);
      (**(code **)(*piVar3 + 0x108))(0);
      (**(code **)(*piVar3 + 0x398))();
      (**(code **)(*piVar3 + 0x33c))(3);
      iVar6 = *piVar3;
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0xe8))(auStack_400 + -0x14);
      (**(code **)(iVar6 + 0xe0))(*puVar4);
      FUN_102808e0();
      iVar6 = param_1[100];
      if (param_1[0x62] < iVar6 + 1) {
        FUN_1016cb60((iVar6 - param_1[0x62]) + 1);
      }
      param_1[100] = param_1[100] + 1;
      iVar1 = param_1[0x61];
      iVar5 = (param_1[100] - iVar6) + -1;
      param_1[0x65] = iVar1;
      if (0 < iVar5) {
        iVar1 = iVar1 + iVar6 * 4;
        FUN_102dafa0(iVar1 + 4,iVar1,iVar5 * 4);
      }
      puVar4 = (undefined4 *)(param_1[0x61] + iVar6 * 4);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = piVar3;
      }
      if (uStack_408 == (wchar_t *)0x0) break;
      param_2 = uStack_408;
    }
  }
  (**(code **)(*param_1 + 0xf8))(1,0);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10104690(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  
  _DAT_1056d018 = 0;
  _DAT_1056d014 = &DAT_1056d018;
  if (param_2 == 0) {
    param_2 = param_3;
  }
  _DAT_1056d014 = (undefined *)(**(code **)(*DAT_105c5e48 + 8))(param_2);
  if (_DAT_1056d014 == (undefined *)0x0) {
    (**(code **)(*DAT_105c5e48 + 0x10))(param_3,&DAT_1056d018,0x100);
    _DAT_1056d014 = &DAT_1056d018;
  }
  cVar1 = FUN_101044e0(_DAT_1056d014);
  if (cVar1 == '\0') {
    piVar2 = (int *)FUN_101d53a0();
    pcVar4 = "HintMessageHide";
    (**(code **)(*piVar2 + 0x30))("HintMessageHide");
    FUN_1028f2a0(pcVar4);
  }
  else {
    (**(code **)(*param_1 + 0x80))(1);
    piVar2 = (int *)FUN_101d53a0();
    pcVar4 = "HintMessageShow";
    (**(code **)(*piVar2 + 0x30))("HintMessageShow");
    FUN_1028f2a0(pcVar4);
    piVar2 = (int *)FUN_1005dfb0(0xffffffff);
    if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x4ac))(), iVar3 != 0)) {
      (**(code **)(*piVar2 + 0x4ac))();
      FUN_100ee5d0();
      return;
    }
  }
  return;
}



void FUN_10104780(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d118 == '\0') {
    DAT_1056d118 = '\x01';
    iVar1 = FUN_1028eae0("CHudHintKeyDisplay");
    local_18 = "text_xpos";
    local_14 = "m_iTextX";
    local_10 = "proportional_float";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10103ce0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101047e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d119 == '\0') {
    DAT_1056d119 = '\x01';
    iVar1 = FUN_1028eae0("CHudHintKeyDisplay");
    local_18 = "text_ypos";
    local_14 = "m_iTextY";
    local_10 = "proportional_float";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10103cf0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10104840(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d11a == '\0') {
    DAT_1056d11a = '\x01';
    iVar1 = FUN_1028eae0("CHudHintKeyDisplay");
    local_18 = "text_xgap";
    local_14 = "m_iTextGapX";
    local_10 = "proportional_float";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10103d00;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101048a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d11b == '\0') {
    DAT_1056d11b = '\x01';
    iVar1 = FUN_1028eae0("CHudHintKeyDisplay");
    local_18 = "text_ygap";
    local_14 = "m_iTextGapY";
    local_10 = "proportional_float";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10103d10;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10104900(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1056d11c == '\0') {
    DAT_1056d11c = '\x01';
    iVar1 = FUN_1028eae0("CHudHintKeyDisplay");
    local_18 = "YOffset";
    local_14 = "m_iYOffset";
    local_10 = "proportional_float";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10103d20;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10104960(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102899c0(0,"HudHintKeyDisplay");
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_103f80e4;
  param_1[0x4f] = &PTR_LAB_103f8094;
  if (DAT_1056cffb == '\0') {
    DAT_1056cffb = '\x01';
    iVar1 = FUN_10288960("CHudHintKeyDisplay");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10103cd0;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1056cffc == '\0') {
    DAT_1056cffc = '\x01';
    iVar1 = FUN_1028eae0("CHudHintKeyDisplay");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10103cd0;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1056cffd == '\0') {
    DAT_1056cffd = '\x01';
    iVar1 = FUN_102889a0("CHudHintKeyDisplay");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10103cd0;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  FUN_10104780();
  FUN_101047e0();
  FUN_10104840();
  FUN_101048a0();
  FUN_10104900();
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_1027b090(0);
  *(undefined1 *)(param_1 + 0x65) = 0;
  FUN_1027b320(0);
  FUN_100f1000(0x40);
  return param_1;
}



undefined4 __thiscall FUN_10104b20(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_100f41f0();
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_10104b70(int param_1,char *param_2)

{
  wchar_t wVar1;
  short sVar2;
  bool bVar3;
  char cVar4;
  char *pcVar5;
  wchar_t *_Str;
  wchar_t *pwVar6;
  int iVar7;
  int *piVar8;
  short *psVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  undefined4 uVar14;
  code *pcVar15;
  int *unaff_EBX;
  int *piVar16;
  uint uVar17;
  int iVar18;
  size_t _Count;
  bool bVar19;
  int iStack_120;
  int local_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  undefined1 auStack_103 [47];
  char cStack_d4;
  char acStack_d3 [11];
  undefined1 auStack_c8 [64];
  undefined1 auStack_88 [4];
  wchar_t wStack_84;
  undefined1 auStack_82 [130];
  
  iVar18 = 0;
  local_11c = param_1;
  if (0 < *(int *)(param_1 + 0x184)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x178) + iVar18 * 4) + 0x130))();
      iVar18 = iVar18 + 1;
    } while (iVar18 < *(int *)(param_1 + 0x184));
  }
  *(undefined4 *)(param_1 + 0x184) = 0;
  if (param_2 == (char *)0x0) {
    *(undefined1 *)(param_1 + 0x194) = 0;
    return 0;
  }
  pcVar5 = param_2;
  do {
    cVar4 = *pcVar5;
    pcVar5[(param_1 - (int)param_2) + 0x194] = cVar4;
    pcVar5 = pcVar5 + 1;
  } while (cVar4 != '\0');
  _Str = (wchar_t *)(**(code **)(*DAT_105c5e48 + 8))(param_2);
  if (_Str == (wchar_t *)0x0) {
    return 0;
  }
  pwVar6 = _Str;
  do {
    wVar1 = *pwVar6;
    pwVar6 = pwVar6 + 1;
  } while (wVar1 != L'\0');
  if ((int)pwVar6 - (int)(_Str + 1) >> 1 == 0) {
    return 0;
  }
  wVar1 = *_Str;
  while (wVar1 != L'\0') {
    bVar19 = *_Str == L'%';
    if (bVar19) {
      _Str = _Str + 1;
    }
    pwVar6 = _wcschr(_Str,L'%');
    if (pwVar6 == (wchar_t *)0x0) {
      pwVar6 = _Str;
      do {
        wVar1 = *pwVar6;
        *(wchar_t *)((int)pwVar6 + (int)(auStack_88 + (4 - (int)_Str))) = wVar1;
        pwVar6 = pwVar6 + 1;
      } while (wVar1 != L'\0');
    }
    else {
      _Count = (int)pwVar6 - (int)_Str >> 1;
      _wcsncpy(&wStack_84,_Str,_Count);
      *(undefined2 *)(auStack_88 + _Count * 2 + 4) = 0;
    }
    pwVar6 = &wStack_84;
    do {
      wVar1 = *pwVar6;
      pwVar6 = pwVar6 + 1;
    } while (wVar1 != L'\0');
    _Str = _Str + ((int)pwVar6 - (int)auStack_82 >> 1);
    if (bVar19) {
      _Str = _Str + 1;
    }
    iVar7 = FUN_10001090(0x194);
    iVar18 = iStack_120;
    if (iVar7 == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)FUN_10291c40(iStack_120,0,&wStack_84);
    }
    FUN_102808e0();
    pcVar15 = *(code **)(*piVar8 + 0x35c);
    bVar3 = false;
    if (bVar19) {
      (*pcVar15)(*(undefined4 *)(iVar18 + 400));
      (**(code **)(*DAT_105c5e48 + 0x14))(auStack_88,auStack_c8,0x40);
      pcVar5 = acStack_d3;
      if (cStack_d4 != '+') {
        pcVar5 = &cStack_d4;
      }
      pcVar5 = (char *)(**(code **)(*DAT_1054ca0c + 0x58))(pcVar5);
      if (pcVar5 == (char *)0x0) {
        pcVar5 = "< not bound >";
      }
      FUN_102db0e0(&iStack_118,0x40,&DAT_103f8420,pcVar5);
      FUN_102da220(&iStack_118);
      psVar9 = (short *)(**(code **)(*DAT_105c5e48 + 8))(&iStack_118);
      if (psVar9 == (short *)0x0) {
LAB_10104db4:
        pcVar15 = *(code **)(*piVar8 + 0x32c);
        cVar4 = (char)((uint)auStack_103 >> 0x18);
        goto LAB_10104dca;
      }
      psVar13 = psVar9;
      do {
        sVar2 = *psVar13;
        psVar13 = psVar13 + 1;
      } while (sVar2 != 0);
      if ((int)psVar13 - (int)(psVar9 + 1) >> 1 == 0) goto LAB_10104db4;
      cVar4 = '\0';
      bVar3 = true;
      (**(code **)(*piVar8 + 0x328))(psVar9);
    }
    else {
      cVar4 = (char)((uint)*(undefined4 *)(iVar18 + 0x18c) >> 0x18);
LAB_10104dca:
      (*pcVar15)();
    }
    (**(code **)(*piVar8 + 0x10c))(0);
    (**(code **)(*piVar8 + 0x108))(0);
    (**(code **)(*piVar8 + 0x398))();
    (**(code **)(*piVar8 + 0x33c))(3);
    if ((bVar3) && (cVar4 != '\0')) {
      pcVar15 = *(code **)(*piVar8 + 0xe0);
      uVar14 = 0xffffffff;
    }
    else {
      iVar18 = *piVar8;
      puVar10 = (undefined4 *)(**(code **)(*unaff_EBX + 0xe8))(&iStack_120);
      uVar14 = *puVar10;
      pcVar15 = *(code **)(iVar18 + 0xe0);
    }
    (*pcVar15)(uVar14);
    FUN_102808e0();
    iVar7 = iStack_120;
    iVar18 = *(int *)(iStack_120 + 0x184);
    piVar16 = (int *)(iStack_120 + 0x178);
    if (*(int *)(iStack_120 + 0x17c) < iVar18 + 1) {
      FUN_1016cb60((iVar18 - *(int *)(iStack_120 + 0x17c)) + 1);
    }
    *(int *)(iVar7 + 0x184) = *(int *)(iVar7 + 0x184) + 1;
    iVar12 = *piVar16;
    iVar11 = (*(int *)(iVar7 + 0x184) - iVar18) + -1;
    *(int *)(iVar7 + 0x188) = iVar12;
    if (0 < iVar11) {
      iVar12 = iVar12 + iVar18 * 4;
      FUN_102dafa0(iVar12 + 4,iVar12,iVar11 * 4);
    }
    puVar10 = (undefined4 *)(*piVar16 + iVar18 * 4);
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = piVar8;
    }
    wVar1 = *_Str;
  }
  iVar7 = 0;
  iVar18 = 0;
  uVar17 = 0;
  local_11c = 0;
  iStack_10c = 0;
  if (0 < *(int *)(iStack_120 + 0x184)) {
    do {
      iVar12 = FUN_1027bff0();
      if ((uVar17 & 1) == 0) {
        if (iVar7 < iVar12) {
          iVar7 = FUN_1027bff0();
        }
      }
      else if (iVar18 < iVar12) {
        iVar18 = FUN_1027bff0();
      }
      uVar17 = uVar17 + 1;
    } while ((int)uVar17 < *(int *)(iStack_120 + 0x184));
    local_11c = iVar7;
    iStack_10c = iVar18;
  }
  uVar17 = 0;
  iVar7 = 0;
  iVar18 = 0;
  if (0 < *(int *)(iStack_120 + 0x184)) {
    do {
      iVar12 = FUN_1027c020();
      if ((uVar17 & 1) == 0) {
        if (iVar7 < iVar12) {
          iVar7 = FUN_1027c020();
        }
      }
      else if (iVar18 < iVar12) {
        iVar18 = FUN_1027c020();
      }
      uVar17 = uVar17 + 1;
    } while ((int)uVar17 < *(int *)(iStack_120 + 0x184));
    iStack_108 = iVar7;
    if (iVar18 < iVar7) goto LAB_10104f92;
  }
  iStack_108 = iVar18;
LAB_10104f92:
  iStack_118 = FUN_10362b70();
  local_11c = FUN_10362b70();
  iVar11 = FUN_10362b70();
  iVar12 = iStack_120;
  iVar18 = (iVar7 - iVar18) / 2;
  if (iVar18 < 0) {
    iVar11 = iVar11 - iVar18;
  }
  uVar17 = 0;
  if (0 < *(int *)(iStack_120 + 0x184)) {
    do {
      if ((uVar17 & 1) == 0) {
        FUN_1027aec0(iStack_118,iVar11);
      }
      else {
        FUN_1027aec0(local_11c,iVar18 + iVar11);
        iStack_120 = iVar11 + iStack_108;
        iVar11 = FUN_10362b70();
      }
      uVar17 = uVar17 + 1;
    } while ((int)uVar17 < *(int *)(iVar12 + 0x184));
  }
  iStack_118 = local_11c + iStack_10c;
  iVar18 = FUN_10362b70();
  FUN_1027aef0(&iStack_110,&iStack_114);
  cVar4 = FUN_1027b270();
  if (cVar4 != '\0') {
    iVar7 = FUN_1027bff0();
    iStack_110 = iStack_110 - (iVar18 - iVar7);
  }
  cVar4 = FUN_1027b280();
  if (cVar4 != '\0') {
    iVar7 = FUN_1027c020();
    iStack_114 = iStack_114 - (iVar11 - iVar7);
  }
  FUN_1027aec0(iStack_110,iStack_114);
  FUN_1027af20(iVar18,iVar11);
  *(int *)(iVar12 + 0x214) = iStack_114;
  return 1;
}



void __thiscall FUN_101050f0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 local_800 [2048];
  
  iVar6 = *(int *)(param_2 + 0x14);
  if (iVar6 < 8) {
    uVar7 = *(uint *)(param_2 + 0x10);
    iVar6 = 8 - iVar6;
    puVar1 = *(undefined4 **)(param_2 + 0x18);
    if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_101051a5:
      *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        goto LAB_101051a5;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) != '\0') goto LAB_101051df;
    uVar3 = *(uint *)(&DAT_10480290 + iVar6 * 4);
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = 0x20 - iVar6;
    uVar7 = uVar7 | (uVar3 & *(uint *)(param_2 + 0x10)) << ((byte)uVar2 & 0x1f);
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar6 & 0x1f);
  }
  else {
    uVar7 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar1 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar1) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        uVar2 = *puVar1;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
        *(undefined4 *)(param_2 + 0x10) = uVar2;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
    }
  }
  if (uVar7 == 1) {
    FUN_102dcce0(local_800,0x800,0,0);
    cVar4 = FUN_10104b70(local_800);
    if (cVar4 == '\0') {
      piVar5 = (int *)FUN_101d53a0();
      pcVar8 = "KeyHintMessageHide";
    }
    else {
      (**(code **)(*param_1 + 0x80))(1);
      piVar5 = (int *)FUN_101d53a0();
      pcVar8 = "KeyHintMessageShow";
    }
    (**(code **)(*piVar5 + 0x30))(pcVar8);
    FUN_1028f2a0(pcVar8);
    return;
  }
LAB_101051df:
  DevMsg("CHudHintKeyDisplay::MsgFunc_KeyHintText: string count != 1.\n");
  return;
}



void __fastcall FUN_101052b0(int param_1)

{
  int *piVar1;
  char *pcVar2;
  
  FUN_101044e0(0);
  piVar1 = (int *)FUN_101d53a0();
  pcVar2 = "HintMessageHide";
  (**(code **)(*piVar1 + 0x30))("HintMessageHide");
  FUN_1028f2a0(pcVar2);
  *(undefined4 *)(param_1 + 0x7c) = 0xbf800000;
  return;
}



void FUN_101052f0(void)

{
  undefined4 uVar1;
  undefined4 uStack_108;
  undefined1 local_100 [256];
  
  uStack_108 = 0;
  FUN_102dcce0(local_100,0xff,0);
  uStack_108 = 0;
  uVar1 = (**(code **)(*(int *)PTR_PTR_1050e79c + 8))(local_100);
  FUN_10104690(uVar1,&uStack_108);
  return;
}



void FUN_10105340(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x24))("hintmessage",&DAT_103b65cf);
  uVar2 = (**(code **)(*(int *)PTR_PTR_1050e79c + 8))(uVar1,0);
  FUN_10104690(uVar2,uVar1);
  return;
}



void __thiscall FUN_101054b0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x14))
                    (*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x18),
                     *(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  (**(code **)(*param_2 + 0x20))
            (uVar1,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  (**(code **)(*param_2 + 0x24))(*(undefined4 *)(param_1 + 0xc),0);
  return;
}



void __thiscall FUN_10105500(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*param_2 + 0x10))
                    (1,*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50),
                     *(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  (**(code **)(*param_2 + 0x20))
            (uVar2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  iVar1 = *param_2;
  uVar2 = FUN_102e06e0();
  (**(code **)(iVar1 + 0x1c))(*(undefined4 *)(param_1 + 0xc),uVar2);
  (**(code **)(*param_2 + 0x24))(*(undefined4 *)(param_1 + 0xc),0);
  return;
}



int FUN_10105560(undefined4 param_1)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (in_EAX != (int *)0x0) {
    do {
      iVar4 = 0;
      if (0 < in_EAX[1]) {
        iVar3 = 0;
        do {
          iVar1 = *in_EAX;
          iVar2 = *(int *)(iVar1 + 4 + iVar3);
          if ((iVar2 != 0) && (iVar2 = FUN_102da170(iVar2,param_1), iVar2 == 0)) {
            return iVar1 + iVar3;
          }
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + 0x3c;
        } while (iVar4 < in_EAX[1]);
      }
      in_EAX = (int *)in_EAX[3];
    } while (in_EAX != (int *)0x0);
  }
  return 0;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_101055c0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5)

{
  undefined *puVar1;
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x101055ca;
  puVar1 = *(undefined **)(param_3 + 4);
  if (puVar1 == (undefined *)0x0) {
    puVar1 = &DAT_103cedd8;
  }
  FUN_102db130(local_1000,0x1000,param_4,&param_5);
  Msg("%s::%s%s",*(undefined4 *)(param_2 + 8),puVar1,local_1000);
  return;
}



void __thiscall
FUN_10105630(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_5) {
    do {
      if (param_5 == 1) {
        FUN_101055c0(param_1,param_2,param_3," short (%i)\n",(int)*(short *)(param_4 + iVar1 * 2));
      }
      else {
        FUN_101055c0(param_1,param_2,param_3,"[%i] short (%i)\n",iVar1,
                     (int)*(short *)(param_4 + iVar1 * 2));
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_5);
  }
  return;
}



void __thiscall
FUN_101056a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_5) {
    do {
      if (param_5 == 1) {
        FUN_101055c0(param_1,param_2,param_3," integer (%i)\n",*(undefined4 *)(param_4 + iVar1 * 4))
        ;
      }
      else {
        FUN_101055c0(param_1,param_2,param_3,"[%i] integer (%i)\n",iVar1,
                     *(undefined4 *)(param_4 + iVar1 * 4));
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_5);
  }
  return;
}



void __thiscall
FUN_10105700(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_5) {
    do {
      if (param_5 == 1) {
        pcVar1 = "true";
        if (*(char *)(iVar2 + param_4) == '\0') {
          pcVar1 = "false";
        }
        FUN_101055c0(param_1,param_2,param_3," bool (%s)\n",pcVar1);
      }
      else {
        pcVar1 = "true";
        if (*(char *)(iVar2 + param_4) == '\0') {
          pcVar1 = "false";
        }
        FUN_101055c0(param_1,param_2,param_3,"[%i] bool (%s)\n",iVar2,pcVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_5);
  }
  return;
}



void __thiscall
FUN_10105780(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_5) {
    do {
      if (param_5 == 1) {
        FUN_101055c0(param_1,param_2,param_3," float (%f)\n");
      }
      else {
        FUN_101055c0(param_1,param_2,param_3,"[%i] float (%f)\n",iVar1,
                     (double)*(float *)(param_4 + iVar1 * 4));
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_5);
  }
  return;
}



void __thiscall
FUN_101057f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_5) {
    do {
      if (param_5 == 1) {
        puVar1 = *(undefined1 **)(param_4 + iVar2 * 4);
        if (puVar1 == (undefined1 *)0x0) {
          puVar1 = &DAT_103b65cf;
        }
        FUN_101055c0(param_1,param_2,param_3," string (%s)\n",puVar1);
      }
      else {
        puVar1 = *(undefined1 **)(param_4 + iVar2 * 4);
        if (puVar1 == (undefined1 *)0x0) {
          puVar1 = &DAT_103b65cf;
        }
        FUN_101055c0(param_1,param_2,param_3,"[%i] string (%s)\n",iVar2,puVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_5);
  }
  return;
}



void __thiscall
FUN_10105870(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_5) {
    puVar1 = (undefined1 *)(param_4 + 2);
    do {
      if (param_5 == 1) {
        FUN_101055c0(param_1,param_2,param_3," color (%i %i %i %i)\n");
      }
      else {
        FUN_101055c0(param_1,param_2,param_3,"[%i] color (%i %i %i %i)\n",iVar2,puVar1[-2],
                     puVar1[-1],*puVar1,puVar1[1]);
      }
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 4;
    } while (iVar2 < param_5);
  }
  return;
}



void __thiscall
FUN_101058f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_5) {
    pfVar1 = (float *)(param_4 + 4);
    do {
      if (param_5 == 1) {
        FUN_101055c0(param_1,param_2,param_3," vector (%f %f %f)\n");
      }
      else {
        FUN_101055c0(param_1,param_2,param_3,"[%i] vector (%f %f %f)\n",iVar2,(double)pfVar1[-1],
                     (double)*pfVar1,(double)pfVar1[1]);
      }
      iVar2 = iVar2 + 1;
      pfVar1 = pfVar1 + 3;
    } while (iVar2 < param_5);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

undefined4 FUN_10105970(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_1020 [32];
  undefined1 local_1000 [2048];
  undefined1 local_800 [2044];
  undefined4 uStack_4;
  
  uStack_4 = 0x1010597a;
  *param_3 = 0;
  FUN_102db010(local_1000,param_1,0x800);
  iVar1 = FUN_102da1f0(local_1000,&DAT_103f85dc);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_102da1f0(local_1000,&DAT_103f85d8);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_102db010(local_1020,iVar1 + 1,iVar2 - iVar1);
  uVar3 = FUN_102da460(local_1020);
  *param_3 = uVar3;
  FUN_102db010(local_800,local_1000,(iVar1 - (int)local_1000) + 1);
  FUN_102da8e0(local_800,iVar2 + 1,0x800,0xffffffff);
  FUN_102db010(param_1,local_800,param_2);
  return 1;
}



void FUN_10105a70(char *param_1)

{
  char *pcVar1;
  char cVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  float *pfVar8;
  char *pcVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_700 [256];
  char local_600 [512];
  char local_400 [1024];
  
  FUN_102e0870(&DAT_103b65cf);
  piVar4 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar4 == (int *)0x0) {
    return;
  }
  piVar10 = (int *)0x0;
  pcVar9 = local_400;
  cVar2 = *param_1;
  while (cVar2 != '\0') {
    if (*param_1 == '(') {
      pcVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      pcVar7 = local_600;
      cVar2 = *pcVar1;
      while (cVar2 != '\0') {
        if (cVar2 == ')') {
          if (*param_1 != '\0') {
            param_1 = param_1 + 1;
          }
          break;
        }
        param_1 = param_1 + 1;
        *pcVar7 = cVar2;
        pcVar7 = pcVar7 + 1;
        cVar2 = *param_1;
      }
      *pcVar7 = '\0';
      iVar5 = FUN_102da170(CONCAT44("localplayer",local_600));
      if (iVar5 == 0) {
        piVar10 = piVar4;
      }
      else {
        iVar5 = FUN_102da170(local_600);
        if (iVar5 == 0) {
          piVar10 = (int *)(**(code **)(*piVar4 + 300))();
        }
        else {
          iVar5 = FUN_102da170(local_600);
          if (iVar5 == 0) {
            piVar10 = (int *)(**(code **)(*piVar4 + 0x390))();
          }
          else {
            iVar5 = FUN_102da170(local_600);
            if (iVar5 == 0) {
              piVar10 = DAT_10548328;
            }
          }
        }
      }
    }
    else {
      *pcVar9 = *param_1;
      pcVar9 = pcVar9 + 1;
      param_1 = param_1 + 1;
    }
    cVar2 = *param_1;
  }
  *pcVar9 = '\0';
  if (piVar10 == (int *)0x0) {
    return;
  }
  FUN_10105970();
  (**(code **)(*piVar10 + 0x44))();
  iVar5 = FUN_102da1f0(local_400,&DAT_103f84bc);
  if (iVar5 != 0) {
    return;
  }
  puVar6 = (undefined4 *)FUN_10105560();
  if (puVar6 == (undefined4 *)0x0) {
    return;
  }
  if ((*(ushort *)((int)puVar6 + 0xe) & 0x8000) != 0) {
    return;
  }
  auStack_700[0] = 0;
  pfVar8 = (float *)(puVar6[2] + (int)piVar10);
  switch(*puVar6) {
  case 1:
    FUN_102db0e0();
    goto switchD_10105c36_caseD_4;
  case 2:
    if (pfVar8 == (float *)0x0) {
      pfVar8 = (float *)&DAT_103b65cf;
    }
    else {
      pfVar8 = (float *)*pfVar8;
    }
    goto LAB_10105d74;
  case 3:
    FUN_102db0e0(auStack_700,0x100,"%.2f %.2f %.2f",(double)*pfVar8,(double)pfVar8[1],
                 (double)pfVar8[2]);
  default:
    goto switchD_10105c36_caseD_4;
  case 5:
    uVar12 = CONCAT44(*pfVar8,&DAT_103d0e40);
    uVar11 = CONCAT44(0x100,auStack_700);
    break;
  case 6:
    pcVar9 = "true";
    if (*(char *)pfVar8 == '\0') {
      pcVar9 = "false";
    }
    uVar12 = CONCAT44(pcVar9,&DAT_103c53c8);
    uVar11 = CONCAT44(0x100,auStack_700);
    break;
  case 7:
    uVar12 = CONCAT44((int)*(short *)pfVar8,&DAT_103d0e40);
    uVar11 = CONCAT44(0x100,auStack_700);
    break;
  case 8:
LAB_10105d74:
    uVar12 = CONCAT44(pfVar8,&DAT_103c53c8);
    uVar11 = CONCAT44(0x100,auStack_700);
    break;
  case 9:
    fVar3 = *pfVar8;
    FUN_102db0e0(auStack_700,0x100,"%d %d %d %d",(uint)fVar3 & 0xff,(uint)fVar3 >> 8 & 0xff,
                 (uint)fVar3 >> 0x10 & 0xff,(uint)fVar3 >> 0x18);
    goto switchD_10105c36_caseD_4;
  }
  FUN_102db0e0(uVar11,uVar12);
switchD_10105c36_caseD_4:
  FUN_102e0870();
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

undefined1 FUN_10105dd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1801;
  undefined1 local_1800 [2048];
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x10105dda;
  local_1801 = 0;
  uVar1 = FUN_102e06e0();
  iVar2 = FUN_102da1f0(uVar1,param_2);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_102e06e0(0x800);
  FUN_102db010(local_1800,uVar1);
  iVar2 = FUN_102da090(param_2);
  iVar3 = FUN_102da1f0(local_1800,param_2);
  if (iVar3 != 0) {
    local_1801 = 1;
    do {
      iVar3 = (iVar3 - (int)local_1800) + 1;
      FUN_102db010(local_1000,local_1800,iVar3);
      FUN_102da8e0(local_1000,param_3,0x1000,0xffffffff);
      FUN_102da8e0(local_1000,local_1800 + iVar3 + iVar2 + -1,0x1000,0xffffffff);
      FUN_102db010(local_1800,local_1000,0x800);
      iVar3 = FUN_102da1f0(local_1800,param_2);
    } while (iVar3 != 0);
  }
  FUN_102e0870(local_1800);
  return local_1801;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_10105ef0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_1800 [2048];
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x10105efa;
  uVar1 = FUN_102e06e0(0x800);
  FUN_102db010(local_1800,uVar1);
  iVar2 = FUN_102da1f0(local_1800,&DAT_103f8624);
  while ((iVar2 != 0 && (iVar3 = FUN_102da1f0(iVar2,&DAT_103f8620), iVar3 != 0))) {
    FUN_102db010(local_1000,local_1800,(iVar2 - (int)local_1800) + 1);
    FUN_102da8e0(local_1000,iVar3 + 1,0x1000,0xffffffff);
    FUN_102db010(local_1800,local_1000,0x800);
    iVar2 = FUN_102da1f0(local_1800,&DAT_103f8624);
  }
  FUN_102e0870(local_1800);
  return;
}



void __fastcall FUN_10105fc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_102dde40();
  while (iVar1 != 0) {
    uVar2 = FUN_102ddbb0();
    uVar3 = FUN_102df740(0,&DAT_103b65cf);
    (**(code **)*param_1)(uVar2,uVar3);
    iVar1 = FUN_102dde50();
  }
  return;
}



undefined4 __thiscall FUN_10106010(int param_1,int param_2)

{
  if ((DAT_1056d160 & 1) == 0) {
    DAT_1056d160 = DAT_1056d160 | 1;
    DAT_1056d150 = 0xffffffff;
    DAT_1056d154 = 0xffffffff;
    DAT_1056d158 = 0xffffffff;
    DAT_1056d15c = 1;
  }
  if (param_2 == -1) {
    return DAT_1056d158;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



void __thiscall FUN_10106060(int *param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int *piVar5;
  
  iVar2 = param_2;
  piVar5 = (int *)(param_3 * 0x30 + *(int *)(param_2 + 0x14));
  param_2 = piVar5[3];
  if (0 < param_2) {
    param_3 = 0;
    do {
      puVar3 = (undefined4 *)(*piVar5 + param_3);
      if ((*(ushort *)((int)puVar3 + 0xe) & 0x8000) == 0) {
        puVar4 = (undefined1 *)(puVar3[0xc] + *param_1);
        uVar1 = *(undefined2 *)(puVar3 + 3);
        switch(*puVar3) {
        case 1:
          FUN_10105780(iVar2,puVar3,puVar4,uVar1);
          break;
        case 2:
          FUN_101057f0(iVar2,puVar3,puVar4,uVar1);
          break;
        case 3:
          FUN_101058f0(iVar2,puVar3,puVar4,uVar1);
          break;
        case 5:
          FUN_101056a0(iVar2,puVar3,puVar4,uVar1);
          break;
        case 6:
          FUN_10105700(iVar2,puVar3,puVar4,uVar1);
          break;
        case 7:
          FUN_10105630(iVar2,puVar3,puVar4,uVar1);
          break;
        case 8:
          if (puVar4 == (undefined1 *)0x0) {
            puVar4 = &DAT_103b65cf;
          }
          FUN_101055c0(param_1,iVar2,puVar3,&DAT_103c53cc,puVar4);
          break;
        case 9:
          FUN_10105870(iVar2,puVar3,puVar4,uVar1);
          break;
        case 10:
          Error("FIELD_EMBEDDED in flattened field list!");
        }
      }
      param_3 = param_3 + 0x3c;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}



void FUN_10106190(undefined4 param_1)

{
  int iVar1;
  
  FUN_1014b280(param_1);
  iVar1 = 0;
  do {
    FUN_10106060(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}



void __fastcall FUN_101061c0(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined1 local_20 [32];
  
  iVar3 = 0;
  if (0 < (int)param_1[0xf]) {
    do {
      iVar1 = iVar3 + 1;
      FUN_102db0e0(local_20,0x20,"chat_%d",iVar1);
      if (iVar3 < (int)param_1[0x38]) {
        puVar2 = (undefined *)FUN_102e06e0();
      }
      else {
        puVar2 = &DAT_103cf294;
      }
      (**(code **)*param_1)(local_20,puVar2);
      iVar3 = iVar1;
    } while (iVar1 < (int)param_1[0xf]);
  }
  return;
}



void FUN_10106230(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float afStack_4c [18];
  
  if (*param_1 == 2) {
    uVar3 = FUN_102da460(param_1[0x103]);
    piVar4 = (int *)FUN_100489d0(uVar3);
    if (piVar4 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar4 + 0x220))();
      if (cVar1 != '\0') {
        (**(code **)(piVar4[1] + 0x48))(afStack_4c,&fStack_58);
        Msg("Effects: %x\n",piVar4[0x2e]);
        uVar2 = (**(code **)(piVar4[2] + 0x20))();
        Msg("Dormant: %d\n",uVar2);
        Msg("Worldspace Render Bounds: [%.2f %.2f %.2f] -> [%.2f %.2f %.2f]\n",(double)fStack_54,
            (double)fStack_50,(double)afStack_4c[0],(double)fStack_60,(double)fStack_5c,
            (double)fStack_58);
        (**(code **)(*piVar4 + 0x44))();
        FUN_10106190();
      }
    }
  }
  return;
}



undefined4 __thiscall FUN_10106320(int param_1,int param_2)

{
  if ((DAT_1056d160 & 1) == 0) {
    DAT_1056d160 = DAT_1056d160 | 1;
    DAT_1056d150 = 0xffffffff;
    DAT_1056d154 = 0xffffffff;
    DAT_1056d158 = 0xffffffff;
    DAT_1056d15c = 1;
  }
  if (param_2 == -1) {
    return DAT_1056d150;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_10106370(int param_1,int param_2)

{
  if ((DAT_1056d160 & 1) == 0) {
    DAT_1056d160 = DAT_1056d160 | 1;
    DAT_1056d150 = 0xffffffff;
    DAT_1056d154 = 0xffffffff;
    DAT_1056d158 = 0xffffffff;
    DAT_1056d15c = 1;
  }
  if (param_2 == -1) {
    return DAT_1056d154;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_101063c0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_1056d160 & 1) == 0) {
        DAT_1056d160 = DAT_1056d160 | 1;
        DAT_1056d150 = -1;
        DAT_1056d154 = 0xffffffff;
        DAT_1056d158 = 0xffffffff;
        DAT_1056d15c = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1056d150;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1056d160 & 1) == 0) {
        DAT_1056d160 = DAT_1056d160 | 1;
        DAT_1056d150 = -1;
        DAT_1056d154 = 0xffffffff;
        DAT_1056d158 = 0xffffffff;
        DAT_1056d15c = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1056d150;
        iVar1 = DAT_1056d150;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_101064b0(int param_1,int param_2)

{
  if ((DAT_1056d174 & 1) == 0) {
    DAT_1056d174 = DAT_1056d174 | 1;
    DAT_1056d164 = 0xffffffff;
    DAT_1056d168 = 0xffffffff;
    DAT_1056d16c = 0xffffffff;
    DAT_1056d170 = 1;
  }
  if (param_2 == -1) {
    return DAT_1056d16c;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24 + 8);
}



undefined4 __thiscall FUN_10106500(int param_1,int param_2)

{
  if ((DAT_1056d174 & 1) == 0) {
    DAT_1056d174 = DAT_1056d174 | 1;
    DAT_1056d164 = 0xffffffff;
    DAT_1056d168 = 0xffffffff;
    DAT_1056d16c = 0xffffffff;
    DAT_1056d170 = 1;
  }
  if (param_2 == -1) {
    return DAT_1056d164;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24);
}



undefined4 __thiscall FUN_10106550(int param_1,int param_2)

{
  if ((DAT_1056d174 & 1) == 0) {
    DAT_1056d174 = DAT_1056d174 | 1;
    DAT_1056d164 = 0xffffffff;
    DAT_1056d168 = 0xffffffff;
    DAT_1056d16c = 0xffffffff;
    DAT_1056d170 = 1;
  }
  if (param_2 == -1) {
    return DAT_1056d168;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24 + 4);
}



int * __thiscall
FUN_101065a0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
    iVar2 = iVar1 * 0x24;
    cVar3 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar2);
    if (cVar3 == '\0') {
      *param_4 = 0;
      if ((DAT_1056d174 & 1) == 0) {
        DAT_1056d174 = DAT_1056d174 | 1;
        DAT_1056d164 = -1;
        DAT_1056d168 = 0xffffffff;
        DAT_1056d16c = 0xffffffff;
        DAT_1056d170 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1056d164;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_1056d174 & 1) == 0) {
        DAT_1056d174 = DAT_1056d174 | 1;
        DAT_1056d164 = -1;
        DAT_1056d168 = 0xffffffff;
        DAT_1056d16c = 0xffffffff;
        DAT_1056d170 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_1056d164;
        iVar1 = DAT_1056d164;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



void __fastcall FUN_10106690(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_1056d160;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1056d150 = -1;
      DAT_1056d154 = 0xffffffff;
      DAT_1056d158 = 0xffffffff;
      DAT_1056d15c = 1;
      DAT_1056d160 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_1056d150;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1056d150 = -1;
      DAT_1056d154 = 0xffffffff;
      DAT_1056d158 = 0xffffffff;
      DAT_1056d15c = 1;
      DAT_1056d160 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_1056d150;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



undefined4 __thiscall FUN_10106730(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_10106010(param_2);
  if ((DAT_1056d160 & 1) == 0) {
    DAT_1056d160 = DAT_1056d160 | 1;
    DAT_1056d150 = -1;
    DAT_1056d154 = 0xffffffff;
    DAT_1056d158 = 0xffffffff;
    DAT_1056d15c = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x1056d1,DAT_1056d150 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_101067a0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_10106370(param_2);
  if ((DAT_1056d160 & 1) == 0) {
    DAT_1056d160 = DAT_1056d160 | 1;
    DAT_1056d150 = 0xffffffff;
    DAT_1056d154 = 0xffffffff;
    DAT_1056d158 = 0xffffffff;
    DAT_1056d15c = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_1056d150;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_1056d160 & 1) == 0) {
    DAT_1056d160 = DAT_1056d160 | 1;
    DAT_1056d150 = 0xffffffff;
    DAT_1056d154 = 0xffffffff;
    DAT_1056d158 = 0xffffffff;
    DAT_1056d15c = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_1056d150;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_10106320(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_10106010(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_10106730(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_10106010(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_10106010(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_101068d0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_1056d160 & 1) == 0) {
    DAT_1056d160 = DAT_1056d160 | 1;
    DAT_1056d150 = 0xffffffff;
    DAT_1056d154 = 0xffffffff;
    DAT_1056d158 = 0xffffffff;
    DAT_1056d15c = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_1056d150;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_10106370(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_10106370(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_10106370(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_10106010(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_10106010(param_2);
    iVar4 = FUN_10106370(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_10106010(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_10106010(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



undefined4 __thiscall FUN_101069d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_101064b0(param_2);
  if ((DAT_1056d174 & 1) == 0) {
    DAT_1056d174 = DAT_1056d174 | 1;
    DAT_1056d164 = -1;
    DAT_1056d168 = 0xffffffff;
    DAT_1056d16c = 0xffffffff;
    DAT_1056d170 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x1056d1,DAT_1056d164 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x24);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_10106a40(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_10106550(param_2);
  if ((DAT_1056d174 & 1) == 0) {
    DAT_1056d174 = DAT_1056d174 | 1;
    DAT_1056d164 = 0xffffffff;
    DAT_1056d168 = 0xffffffff;
    DAT_1056d16c = 0xffffffff;
    DAT_1056d170 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_1056d164;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x24);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x24) = *puVar3;
  if ((DAT_1056d174 & 1) == 0) {
    DAT_1056d174 = DAT_1056d174 | 1;
    DAT_1056d164 = 0xffffffff;
    DAT_1056d168 = 0xffffffff;
    DAT_1056d16c = 0xffffffff;
    DAT_1056d170 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_1056d164;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x24);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_10106500(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x24) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_101064b0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x24) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_101069d0(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_101064b0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x24) = iVar2;
    }
    else {
      iVar5 = FUN_101064b0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x24) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x24) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x24) = iVar2;
  }
  return;
}



void __thiscall FUN_10106b70(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_1056d174 & 1) == 0) {
    DAT_1056d174 = DAT_1056d174 | 1;
    DAT_1056d164 = 0xffffffff;
    DAT_1056d168 = 0xffffffff;
    DAT_1056d16c = 0xffffffff;
    DAT_1056d170 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_1056d164;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x24);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_10106550(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24) = uVar3;
  iVar4 = FUN_10106550(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_10106550(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x24) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_101064b0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x24) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_101064b0(param_2);
    iVar4 = FUN_10106550(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_101064b0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x24) = iVar1;
    }
    else {
      iVar4 = FUN_101064b0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x24) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x24) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x24) = iVar1;
  }
  return;
}



int __thiscall FUN_10106c70(int *param_1,int param_2,undefined4 param_3)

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
    FUN_102e0a20(param_3);
  }
  return param_2;
}



int __thiscall FUN_10106ce0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  if (iVar4 == -1) {
    return -1;
  }
  do {
    iVar1 = iVar4 * 0x18;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar1,param_2);
      if (cVar2 == '\0') {
        return iVar4;
      }
      if ((DAT_1056d160 & 1) == 0) {
        DAT_1056d160 = DAT_1056d160 | 1;
        DAT_1056d150 = -1;
        DAT_1056d154 = 0xffffffff;
        DAT_1056d158 = 0xffffffff;
        DAT_1056d15c = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_1056d150;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_1056d160 & 1) == 0) {
        DAT_1056d160 = DAT_1056d160 | 1;
        DAT_1056d150 = -1;
        DAT_1056d154 = 0xffffffff;
        DAT_1056d158 = 0xffffffff;
        DAT_1056d15c = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_1056d150;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



int __thiscall FUN_10106dd0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = param_1[4];
  if (iVar4 == -1) {
    return -1;
  }
  do {
    iVar1 = iVar4 * 0x24;
    cVar2 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar1);
    if (cVar2 == '\0') {
      cVar2 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar1,param_2);
      if (cVar2 == '\0') {
        return iVar4;
      }
      if ((DAT_1056d174 & 1) == 0) {
        DAT_1056d174 = DAT_1056d174 | 1;
        DAT_1056d164 = -1;
        DAT_1056d168 = 0xffffffff;
        DAT_1056d16c = 0xffffffff;
        DAT_1056d170 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_1056d164;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_1056d174 & 1) == 0) {
        DAT_1056d174 = DAT_1056d174 | 1;
        DAT_1056d164 = -1;
        DAT_1056d168 = 0xffffffff;
        DAT_1056d16c = 0xffffffff;
        DAT_1056d170 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_1056d164;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_10106ec0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_1056d174;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1056d164 = -1;
      DAT_1056d168 = 0xffffffff;
      DAT_1056d16c = 0xffffffff;
      DAT_1056d170 = 1;
      DAT_1056d174 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_1056d164;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x24);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_1056d164 = -1;
      DAT_1056d168 = 0xffffffff;
      DAT_1056d16c = 0xffffffff;
      DAT_1056d170 = 1;
      DAT_1056d174 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_1056d164;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x24);
    }
  }
  return;
}



void __thiscall FUN_10106f60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_10106550(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_101064b0(param_2);
    uVar5 = DAT_1056d174;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056d164 = -1;
        DAT_1056d168 = 0xffffffff;
        DAT_1056d16c = 0xffffffff;
        DAT_1056d170 = 1;
        DAT_1056d174 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_1056d164;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056d164 = -1;
        DAT_1056d168 = 0xffffffff;
        DAT_1056d16c = 0xffffffff;
        DAT_1056d170 = 1;
        DAT_1056d174 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_1056d164;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x24);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056d164 = -1;
        DAT_1056d168 = 0xffffffff;
        DAT_1056d16c = 0xffffffff;
        DAT_1056d170 = 1;
        DAT_1056d174 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x24 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_10106550(param_2);
    uVar5 = DAT_1056d174;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056d164 = -1;
        DAT_1056d168 = 0xffffffff;
        DAT_1056d16c = 0xffffffff;
        DAT_1056d170 = 1;
        DAT_1056d174 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_1056d164;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x24);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056d164 = -1;
        DAT_1056d168 = 0xffffffff;
        DAT_1056d16c = 0xffffffff;
        DAT_1056d170 = 1;
        DAT_1056d174 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_1056d164;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x24);
      }
    }
  }
  return;
}



void __fastcall FUN_101070f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != -1) {
    iVar1 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar1 != -1) {
      if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 8))) &&
         ((iVar1 <= iVar2 && (iVar2 = FUN_10106320(iVar1), iVar2 != iVar1)))) {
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



void __thiscall FUN_10107180(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_10106370(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_10106010(param_2);
    uVar5 = DAT_1056d160;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056d150 = -1;
        DAT_1056d154 = 0xffffffff;
        DAT_1056d158 = 0xffffffff;
        DAT_1056d15c = 1;
        DAT_1056d160 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_1056d150;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056d150 = -1;
        DAT_1056d154 = 0xffffffff;
        DAT_1056d158 = 0xffffffff;
        DAT_1056d15c = 1;
        DAT_1056d160 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_1056d150;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056d150 = -1;
        DAT_1056d154 = 0xffffffff;
        DAT_1056d158 = 0xffffffff;
        DAT_1056d15c = 1;
        DAT_1056d160 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_10106370(param_2);
    uVar5 = DAT_1056d160;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056d150 = -1;
        DAT_1056d154 = 0xffffffff;
        DAT_1056d158 = 0xffffffff;
        DAT_1056d15c = 1;
        DAT_1056d160 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_1056d150;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_1056d150 = -1;
        DAT_1056d154 = 0xffffffff;
        DAT_1056d158 = 0xffffffff;
        DAT_1056d15c = 1;
        DAT_1056d160 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_1056d150;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __thiscall FUN_10107310(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_1056d160 & 1) == 0) {
        DAT_1056d160 = DAT_1056d160 | 1;
        DAT_1056d150 = 0xffffffff;
        DAT_1056d154 = 0xffffffff;
        DAT_1056d158 = 0xffffffff;
        DAT_1056d15c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1056d150;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_1056d160 & 1) == 0) {
        DAT_1056d160 = DAT_1056d160 | 1;
        DAT_1056d150 = 0xffffffff;
        DAT_1056d154 = 0xffffffff;
        DAT_1056d158 = 0xffffffff;
        DAT_1056d15c = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_1056d150;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1056d160 & 1) == 0) {
        DAT_1056d160 = DAT_1056d160 | 1;
        DAT_1056d150 = 0xffffffff;
        DAT_1056d154 = 0xffffffff;
        DAT_1056d158 = 0xffffffff;
        DAT_1056d15c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1056d150;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_1056d160 & 1) == 0) {
        DAT_1056d160 = DAT_1056d160 | 1;
        DAT_1056d150 = 0xffffffff;
        DAT_1056d154 = 0xffffffff;
        DAT_1056d158 = 0xffffffff;
        DAT_1056d15c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1056d150;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_1056d160 & 1) == 0) {
        DAT_1056d160 = DAT_1056d160 | 1;
        DAT_1056d150 = 0xffffffff;
        DAT_1056d154 = 0xffffffff;
        DAT_1056d158 = 0xffffffff;
        DAT_1056d15c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1056d150;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_1056d160 & 1) == 0) {
        DAT_1056d160 = DAT_1056d160 | 1;
        DAT_1056d150 = 0xffffffff;
        DAT_1056d154 = 0xffffffff;
        DAT_1056d158 = 0xffffffff;
        DAT_1056d15c = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_1056d150;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_1056d160 & 1) == 0) {
          DAT_1056d160 = DAT_1056d160 | 1;
          DAT_1056d150 = 0xffffffff;
          DAT_1056d154 = 0xffffffff;
          DAT_1056d158 = 0xffffffff;
          DAT_1056d15c = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1056d150;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_1056d160 & 1) == 0) {
          DAT_1056d160 = DAT_1056d160 | 1;
          DAT_1056d150 = 0xffffffff;
          DAT_1056d154 = 0xffffffff;
          DAT_1056d158 = 0xffffffff;
          DAT_1056d15c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1056d150;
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
          if ((DAT_1056d160 & 1) == 0) {
            DAT_1056d160 = DAT_1056d160 | 1;
            DAT_1056d150 = 0xffffffff;
            DAT_1056d154 = 0xffffffff;
            DAT_1056d158 = 0xffffffff;
            DAT_1056d15c = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_1056d150;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_1056d160 & 1) == 0) {
            DAT_1056d160 = DAT_1056d160 | 1;
            DAT_1056d150 = 0xffffffff;
            DAT_1056d154 = 0xffffffff;
            DAT_1056d158 = 0xffffffff;
            DAT_1056d15c = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_1056d150;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_101067a0(iVar1);
            if ((DAT_1056d160 & 1) == 0) {
              DAT_1056d160 = DAT_1056d160 | 1;
              DAT_1056d150 = 0xffffffff;
              DAT_1056d154 = 0xffffffff;
              DAT_1056d158 = 0xffffffff;
              DAT_1056d15c = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1056d150;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_1056d160 & 1) == 0) {
              DAT_1056d160 = DAT_1056d160 | 1;
              DAT_1056d150 = 0xffffffff;
              DAT_1056d154 = 0xffffffff;
              DAT_1056d158 = 0xffffffff;
              DAT_1056d15c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1056d150;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_101068d0(iVar5);
        }
      }
      else {
        if ((DAT_1056d160 & 1) == 0) {
          DAT_1056d160 = DAT_1056d160 | 1;
          DAT_1056d150 = 0xffffffff;
          DAT_1056d154 = 0xffffffff;
          DAT_1056d158 = 0xffffffff;
          DAT_1056d15c = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_1056d150;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_1056d160 & 1) == 0) {
          DAT_1056d160 = DAT_1056d160 | 1;
          DAT_1056d150 = 0xffffffff;
          DAT_1056d154 = 0xffffffff;
          DAT_1056d158 = 0xffffffff;
          DAT_1056d15c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1056d150;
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
          cVar2 = FUN_10106730(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_101068d0(iVar1);
            if ((DAT_1056d160 & 1) == 0) {
              DAT_1056d160 = DAT_1056d160 | 1;
              DAT_1056d150 = 0xffffffff;
              DAT_1056d154 = 0xffffffff;
              DAT_1056d158 = 0xffffffff;
              DAT_1056d15c = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1056d150;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_1056d160 & 1) == 0) {
              DAT_1056d160 = DAT_1056d160 | 1;
              DAT_1056d150 = 0xffffffff;
              DAT_1056d154 = 0xffffffff;
              DAT_1056d158 = 0xffffffff;
              DAT_1056d15c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1056d150;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_101067a0(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __thiscall FUN_10107850(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_1056d174 & 1) == 0) {
        DAT_1056d174 = DAT_1056d174 | 1;
        DAT_1056d164 = 0xffffffff;
        DAT_1056d168 = 0xffffffff;
        DAT_1056d16c = 0xffffffff;
        DAT_1056d170 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1056d164;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24);
      }
      if ((DAT_1056d174 & 1) == 0) {
        DAT_1056d174 = DAT_1056d174 | 1;
        DAT_1056d164 = 0xffffffff;
        DAT_1056d168 = 0xffffffff;
        DAT_1056d16c = 0xffffffff;
        DAT_1056d170 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_1056d164;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x24);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_1056d174 & 1) == 0) {
        DAT_1056d174 = DAT_1056d174 | 1;
        DAT_1056d164 = 0xffffffff;
        DAT_1056d168 = 0xffffffff;
        DAT_1056d16c = 0xffffffff;
        DAT_1056d170 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_1056d164;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24);
      }
      iVar1 = puVar3[2];
      if ((DAT_1056d174 & 1) == 0) {
        DAT_1056d174 = DAT_1056d174 | 1;
        DAT_1056d164 = 0xffffffff;
        DAT_1056d168 = 0xffffffff;
        DAT_1056d16c = 0xffffffff;
        DAT_1056d170 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1056d164;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x24);
      }
      iVar5 = puVar3[2];
      if ((DAT_1056d174 & 1) == 0) {
        DAT_1056d174 = DAT_1056d174 | 1;
        DAT_1056d164 = 0xffffffff;
        DAT_1056d168 = 0xffffffff;
        DAT_1056d16c = 0xffffffff;
        DAT_1056d170 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_1056d164;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x24);
      }
      if ((DAT_1056d174 & 1) == 0) {
        DAT_1056d174 = DAT_1056d174 | 1;
        DAT_1056d164 = 0xffffffff;
        DAT_1056d168 = 0xffffffff;
        DAT_1056d16c = 0xffffffff;
        DAT_1056d170 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_1056d164;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x24);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_1056d174 & 1) == 0) {
          DAT_1056d174 = DAT_1056d174 | 1;
          DAT_1056d164 = 0xffffffff;
          DAT_1056d168 = 0xffffffff;
          DAT_1056d16c = 0xffffffff;
          DAT_1056d170 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_1056d164;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x24);
        }
        iVar6 = puVar3[1];
        if ((DAT_1056d174 & 1) == 0) {
          DAT_1056d174 = DAT_1056d174 | 1;
          DAT_1056d164 = 0xffffffff;
          DAT_1056d168 = 0xffffffff;
          DAT_1056d16c = 0xffffffff;
          DAT_1056d170 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1056d164;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x24);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x24) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x24) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x24) = 0;
          param_2 = iVar5;
        }
        else {
          if ((DAT_1056d174 & 1) == 0) {
            DAT_1056d174 = DAT_1056d174 | 1;
            DAT_1056d164 = 0xffffffff;
            DAT_1056d168 = 0xffffffff;
            DAT_1056d16c = 0xffffffff;
            DAT_1056d170 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_1056d164;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24);
          }
          if ((DAT_1056d174 & 1) == 0) {
            DAT_1056d174 = DAT_1056d174 | 1;
            DAT_1056d164 = 0xffffffff;
            DAT_1056d168 = 0xffffffff;
            DAT_1056d16c = 0xffffffff;
            DAT_1056d170 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_1056d164;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x24);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_10106a40(iVar1);
            if ((DAT_1056d174 & 1) == 0) {
              DAT_1056d174 = DAT_1056d174 | 1;
              DAT_1056d164 = 0xffffffff;
              DAT_1056d168 = 0xffffffff;
              DAT_1056d16c = 0xffffffff;
              DAT_1056d170 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1056d164;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x24);
            }
            iVar6 = puVar3[2];
            if ((DAT_1056d174 & 1) == 0) {
              DAT_1056d174 = DAT_1056d174 | 1;
              DAT_1056d164 = 0xffffffff;
              DAT_1056d168 = 0xffffffff;
              DAT_1056d16c = 0xffffffff;
              DAT_1056d170 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1056d164;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x24);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x24) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x24) = 0;
          FUN_10106b70(iVar5);
        }
      }
      else {
        if ((DAT_1056d174 & 1) == 0) {
          DAT_1056d174 = DAT_1056d174 | 1;
          DAT_1056d164 = 0xffffffff;
          DAT_1056d168 = 0xffffffff;
          DAT_1056d16c = 0xffffffff;
          DAT_1056d170 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_1056d164;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x24);
        }
        iVar6 = *piVar4;
        if ((DAT_1056d174 & 1) == 0) {
          DAT_1056d174 = DAT_1056d174 | 1;
          DAT_1056d164 = 0xffffffff;
          DAT_1056d168 = 0xffffffff;
          DAT_1056d16c = 0xffffffff;
          DAT_1056d170 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_1056d164;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x24);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1 * 0x24) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x24) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x24) = 0;
          param_2 = iVar5;
        }
        else {
          cVar2 = FUN_101069d0(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_10106b70(iVar1);
            if ((DAT_1056d174 & 1) == 0) {
              DAT_1056d174 = DAT_1056d174 | 1;
              DAT_1056d164 = 0xffffffff;
              DAT_1056d168 = 0xffffffff;
              DAT_1056d16c = 0xffffffff;
              DAT_1056d170 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_1056d164;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x24);
            }
            iVar6 = puVar3[2];
            if ((DAT_1056d174 & 1) == 0) {
              DAT_1056d174 = DAT_1056d174 | 1;
              DAT_1056d164 = 0xffffffff;
              DAT_1056d168 = 0xffffffff;
              DAT_1056d16c = 0xffffffff;
              DAT_1056d170 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_1056d164;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x24);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x24) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x24) = 0;
          FUN_10106a40(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x24) = 1;
  return;
}



void __thiscall FUN_10107d90(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + iVar3 * 4) + 0xc);
      if (iVar1 != 0) {
        (**(code **)(*param_2 + 0x18))(iVar1);
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + iVar3 * 4) + 8))(param_2);
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x24) + iVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (*(int *)(param_1 + 0x2c) < 0) {
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x24);
    return;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x24);
  return;
}



void __thiscall FUN_10107e30(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_10107d90(param_2);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x50)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + iVar2 * 4) + 8))(param_2);
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x44) + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x50));
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (*(int *)(param_1 + 0x4c) < 0) {
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x44);
    return;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x44);
  return;
}



void FUN_10107ec0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int local_610;
  undefined4 local_60c;
  int local_608;
  char local_600 [512];
  char local_400 [1024];
  
  cVar1 = *param_1;
  pcVar4 = local_400;
  do {
    if (cVar1 == '\0') {
      *pcVar4 = '\0';
      FUN_102e0870(local_400);
      return;
    }
    if (*param_1 == '%') {
      pcVar2 = param_1 + 1;
      param_1 = param_1 + 1;
      pcVar3 = local_600;
      cVar1 = *pcVar2;
      while (cVar1 != '\0') {
        if (cVar1 == '%') {
          if (*param_1 != '\0') {
            param_1 = param_1 + 1;
          }
          break;
        }
        param_1 = param_1 + 1;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
        cVar1 = *param_1;
      }
      *pcVar3 = '\0';
      FUN_102e0a70();
      FUN_10105a70(local_600,&local_610);
      pcVar2 = (char *)FUN_102e06e0();
      cVar1 = *pcVar2;
      while (cVar1 != '\0') {
        pcVar2 = pcVar2 + 1;
        *pcVar4 = cVar1;
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar2;
      }
      if (-1 < local_608) {
        if (local_610 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_610);
          local_610 = 0;
        }
        local_60c = 0;
      }
    }
    else {
      *pcVar4 = *param_1;
      pcVar4 = pcVar4 + 1;
      param_1 = param_1 + 1;
    }
    cVar1 = *param_1;
  } while( true );
}



void __thiscall FUN_10107fb0(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x24);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_10107850(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x24) = param_2;
    FUN_10107850(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x24) = param_2;
  FUN_10107850(param_2);
  return;
}



undefined4 * __fastcall FUN_10108020(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 1;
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
  *param_1 = &PTR_FUN_103f86cc;
  FUN_102e0a70();
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[2] = 2;
  return param_1;
}



undefined4 * __fastcall FUN_10108080(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 1;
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
  *param_1 = &PTR_FUN_103f86dc;
  FUN_102e0a70();
  param_1[0x12] = 0;
  param_1[2] = 3;
  return param_1;
}



void __fastcall FUN_101080d0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 1;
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
  *param_1 = &PTR_FUN_103f86ec;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[2] = 4;
  return;
}



undefined4 * __thiscall FUN_10108120(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_103f86bc;
  FUN_100918b0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 FUN_10108150(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 local_14;
  int local_10;
  int local_8;
  
  FUN_102e0a70();
  local_14 = *param_1;
  uVar1 = FUN_10106dd0(&local_14);
  if ((-1 < local_8) && (local_10 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_10);
  }
  return uVar1;
}



void FUN_101081a0(int *param_1)

{
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void __fastcall FUN_101081d0(int param_1)

{
  FUN_101070f0();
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



void __fastcall FUN_10108230(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10106690();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_10107180(iVar1);
    } while (iVar1 != -1);
  }
  FUN_101070f0();
  return;
}



int __fastcall FUN_10108280(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == -1) {
    iVar1 = *(int *)(param_1 + 0x1c);
    if (((iVar1 == 0) || (0 < iVar1)) && (iVar2 = *(int *)(param_1 + 8), iVar1 < iVar2)) {
      iVar1 = iVar1 + 1;
      if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
        iVar1 = -1;
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 8);
      iVar1 = (0 < iVar2) - 1;
    }
    if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
      FUN_10035560(1);
      iVar1 = *(int *)(param_1 + 0x1c);
      if (((iVar1 == 0) || (0 < iVar1)) && (iVar2 = *(int *)(param_1 + 8), iVar1 < iVar2)) {
        iVar1 = iVar1 + 1;
        if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
          iVar1 = -1;
        }
      }
      else {
        iVar2 = *(int *)(param_1 + 8);
        iVar1 = (0 < iVar2) - 1;
      }
      if (((iVar1 != 0) && (iVar1 < 1)) || (iVar2 <= iVar1)) {
        Error("CUtlRBTree overflow!\n");
      }
    }
    *(int *)(param_1 + 0x1c) = iVar1;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x24);
  }
  if (*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x24 != 0) {
    FUN_102e0a70();
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 4);
  return iVar1;
}



undefined4 * __thiscall FUN_10108370(undefined4 *param_1,byte param_2)

{
  if (-1 < (int)param_1[0x10]) {
    if (param_1[0xe] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0xe]);
      param_1[0xe] = 0;
    }
    param_1[0xf] = 0;
  }
  *param_1 = &PTR_FUN_103f86bc;
  FUN_100918b0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_101083d0(undefined4 *param_1,byte param_2)

{
  FUN_100918b0();
  *param_1 = &PTR_FUN_103f86bc;
  FUN_100918b0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int * __thiscall FUN_10108400(int param_1,int param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_8 [2];
  
  iVar1 = FUN_10001090(0x4c);
  if ((iVar1 == 0) || (piVar2 = (int *)FUN_10108080(), piVar2 == (int *)0x0)) {
    piVar2 = (int *)0x0;
  }
  uVar3 = FUN_102df740(&DAT_103ca170,&DAT_103b65cf);
  FUN_102e0870(uVar3);
  iVar1 = FUN_102dea20("header",0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 0x3c) + -1;
  }
  else {
    iVar1 = -1;
  }
  piVar2[8] = iVar1;
  iVar1 = FUN_102dea20(&DAT_103f8708,0x18);
  piVar2[6] = iVar1;
  iVar1 = FUN_102dea20(&DAT_103ea3c4,0x18);
  piVar2[7] = iVar1;
  iVar1 = FUN_102dea20(&DAT_103f380c,0);
  piVar2[4] = iVar1;
  iVar1 = FUN_102dea20(&DAT_103f3808,0);
  piVar2[5] = iVar1;
  iVar1 = FUN_102e06e0();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    local_8[0] = iVar1;
    iVar1 = FUN_10106ce0(local_8);
  }
  piVar2[0x12] = 0;
  if (iVar1 != -1) {
    piVar2[0x12] = *(int *)(*(int *)(param_1 + 0x8c) + 0x14 + iVar1 * 0x18);
  }
  if (param_3 != '\0') {
    (**(code **)(*piVar2 + 4))(*(undefined4 *)(param_1 + 4));
  }
  return piVar2;
}



int * __thiscall FUN_10108510(int param_1,int param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_8 [2];
  
  iVar1 = FUN_10001090(0x54);
  if ((iVar1 == 0) || (piVar2 = (int *)FUN_10108020(), piVar2 == (int *)0x0)) {
    piVar2 = (int *)0x0;
  }
  uVar3 = FUN_102df740(&DAT_103f366c,&DAT_103b65cf);
  iVar1 = FUN_102da1f0(uVar3,&DAT_103f872c);
  *(bool *)(piVar2 + 0x12) = iVar1 != 0;
  iVar1 = FUN_102dea20("header",0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 0x3c) + -1;
  }
  else {
    iVar1 = -1;
  }
  piVar2[8] = iVar1;
  iVar1 = FUN_102dea20(&DAT_103f8708,0x96);
  piVar2[6] = iVar1;
  iVar1 = FUN_102dea20(&DAT_103f380c,0);
  piVar2[4] = iVar1;
  iVar1 = FUN_102dea20(&DAT_103f3808,0);
  piVar2[5] = iVar1;
  iVar1 = FUN_102df740(&DAT_103f3a78,"small");
  piVar2[0x13] = 0;
  if (iVar1 != 0) {
    local_8[0] = iVar1;
    iVar1 = FUN_10010e30(local_8);
    if (iVar1 != -1) {
      piVar2[0x13] = *(int *)(*(int *)(param_1 + 0x44) + 0x14 + iVar1 * 0x18);
    }
  }
  iVar1 = FUN_102df740("align",&DAT_103f871c);
  piVar2[0x14] = 0;
  if (iVar1 != 0) {
    local_8[0] = iVar1;
    iVar1 = FUN_10010e30(local_8);
    if (iVar1 != -1) {
      piVar2[0x14] = *(int *)(*(int *)(param_1 + 0x68) + 0x14 + iVar1 * 0x18);
    }
  }
  FUN_102e0870(uVar3);
  if (param_3 != '\0') {
    (**(code **)(*piVar2 + 4))(*(undefined4 *)(param_1 + 4));
  }
  return piVar2;
}



void FUN_10108670(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar4 = FUN_102dde40();
  piVar3 = param_4;
  do {
    if (iVar4 == 0) {
      return;
    }
    uVar5 = FUN_102ddbb0();
    iVar6 = FUN_102da170(uVar5,"iterate_players");
    if ((iVar6 == 0) || (iVar6 = FUN_102da170(uVar5,"iterate_team"), iVar6 == 0)) {
      uVar8 = 0;
      iVar6 = FUN_102da170(uVar5,"iterate_players");
      if (iVar6 == 0) {
        uVar8 = 1;
      }
      else {
        iVar6 = FUN_102da170(uVar5,"iterate_team");
        if (iVar6 == 0) {
          uVar8 = 2;
        }
      }
      iVar6 = FUN_10001090(0x58);
      if ((iVar6 == 0) || (iVar6 = FUN_101080d0(), iVar6 == 0)) {
        iVar6 = 0;
      }
      *(undefined4 *)(iVar6 + 0x3c) = uVar8;
      uVar5 = FUN_102dea20(&DAT_103f380c,0);
      *(undefined4 *)(iVar6 + 0x10) = uVar5;
      uVar5 = FUN_102dea20(&DAT_103f3808,0);
      *(undefined4 *)(iVar6 + 0x14) = uVar5;
      uVar5 = FUN_102dea20("y_increment",10);
      *(undefined4 *)(iVar6 + 0x40) = uVar5;
      FUN_10108670(param_1,0,iVar4,(int *)(iVar6 + 0x44));
      iVar4 = 0;
      if (0 < *(int *)(iVar6 + 0x50)) {
        do {
          iVar7 = iVar4 * 4;
          iVar4 = iVar4 + 1;
          *(undefined1 *)(*(int *)(*(int *)(iVar6 + 0x44) + iVar7) + 4) = 0;
        } while (iVar4 < *(int *)(iVar6 + 0x50));
      }
      iVar4 = piVar3[3];
      if (piVar3[1] < iVar4 + 1) {
        FUN_1016cb60((iVar4 - piVar3[1]) + 1);
      }
      piVar3[3] = piVar3[3] + 1;
      iVar7 = (piVar3[3] - iVar4) + -1;
      piVar3[4] = *piVar3;
      if (0 < iVar7) {
        iVar1 = *piVar3 + iVar4 * 4;
        FUN_102dafa0(iVar1 + 4,iVar1,iVar7 * 4);
      }
      piVar2 = (int *)(*piVar3 + iVar4 * 4);
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar6;
      }
    }
    else {
      iVar6 = FUN_102da170(uVar5,"static_icon");
      if (iVar6 == 0) {
        param_3 = FUN_10108400(param_1,1,iVar4);
      }
      else {
        iVar6 = FUN_102da170(uVar5,"static_text");
        if (iVar6 != 0) {
          iVar4 = FUN_102da170(uVar5,"newsubpage");
          if (iVar4 == 0) {
            *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
          }
          goto LAB_10108852;
        }
        param_3 = FUN_10108510(param_1,1,iVar4);
      }
      FUN_10231af0(piVar3[3],&param_3);
    }
LAB_10108852:
    iVar4 = FUN_102dde50();
  } while( true );
}



void __thiscall FUN_10108870(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  puVar1 = (undefined4 *)FUN_10001090(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(puVar1 + 1) = 1;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    *puVar1 = &PTR_FUN_103f86fc;
    *(undefined1 *)(puVar1 + 0xe) = 0;
    *(undefined1 *)((int)puVar1 + 0x39) = 0;
    *(undefined1 *)((int)puVar1 + 0x3a) = 0;
    puVar1[0xf] = 1;
    puVar1[2] = 1;
  }
  local_4 = puVar1;
  FUN_10231af0(param_1[0xb],&local_4);
  iVar2 = FUN_102dea20("titlepage",0);
  *(bool *)((int)puVar1 + 0x39) = iVar2 != 0;
  iVar2 = FUN_102dea20("requiresplayer",0);
  *(bool *)((int)puVar1 + 0x3a) = iVar2 != 0;
  FUN_10108670(puVar1,1,param_2,puVar1 + 9);
  return;
}



void __thiscall FUN_10108ac0(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int local_204;
  char local_200 [512];
  
  local_204 = 0x10;
  while( true ) {
    bVar1 = false;
    iVar3 = FUN_10106ec0();
    if (iVar3 == -1) {
      return;
    }
    do {
      pcVar4 = (char *)FUN_102e06e0();
      local_200[0] = '\0';
      if ((*pcVar4 == '#') && (iVar5 = (**(code **)(*DAT_105c5e48 + 8))(pcVar4), iVar5 != 0)) {
        pcVar4 = local_200;
        (**(code **)(*DAT_105c5e48 + 0x14))(iVar5,pcVar4,0x200);
      }
      cVar2 = FUN_10105dd0(param_2,*(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x10 + iVar3 * 0x24),
                           pcVar4);
      if (cVar2 != '\0') {
        bVar1 = true;
      }
      iVar3 = FUN_10106f60(iVar3);
    } while (iVar3 != -1);
    if (!bVar1) break;
    local_204 = local_204 + -1;
    if (local_204 < 0) {
      return;
    }
  }
  return;
}



void __fastcall FUN_10108bb0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1[3] + -1;
  if (-1 < iVar3) {
    iVar1 = iVar3 * 0x10;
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
      iVar1 = iVar1 + -0x10;
    } while (-1 < iVar3);
  }
  param_1[3] = 0;
  return;
}



int * __thiscall FUN_10108c10(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2[3];
  param_1[3] = 0;
  FUN_10084190(0,iVar1,0);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      *(undefined4 *)(*param_1 + iVar2 * 4) = *(undefined4 *)(*param_2 + iVar2 * 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return param_1;
}



void __fastcall FUN_10108c50(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != -1) {
    iVar3 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar3 != -1) {
      if ((((iVar3 == 0) || (0 < iVar3)) && (iVar3 < *(int *)(param_1 + 8))) &&
         ((iVar3 <= iVar2 && (iVar2 = FUN_10106500(iVar3), iVar2 != iVar3)))) {
        iVar2 = iVar3 * 0x24;
        piVar1 = (int *)(*(int *)(param_1 + 4) + 0x14 + iVar2);
        if (-1 < *(int *)(*(int *)(param_1 + 4) + 0x1c + iVar2)) {
          if (*piVar1 != 0) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
            *piVar1 = 0;
          }
          piVar1[1] = 0;
        }
        *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(*(int *)(param_1 + 4) + iVar2) = iVar3;
        *(int *)(param_1 + 0x18) = iVar3;
      }
      iVar2 = *(int *)(param_1 + 0x1c);
      if (iVar3 == iVar2) break;
      iVar3 = iVar3 + 1;
      if (((iVar3 != 0) && (iVar3 < 1)) || (*(int *)(param_1 + 8) <= iVar3)) {
        iVar3 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __fastcall FUN_10108e30(int param_1)

{
  FUN_10108c50();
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



int __thiscall FUN_10108e90(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_101065a0(param_2,&local_4,&param_2);
  iVar3 = FUN_10108280();
  FUN_10107fb0(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    FUN_102e0a20(puVar2 + 1);
  }
  return iVar3;
}



int __thiscall FUN_10108f00(int param_1,int param_2)

{
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  FUN_10108c10(param_2 + 0x24);
  FUN_102e0850(param_2 + 0x38);
  *(undefined1 *)(param_1 + 0x48) = *(undefined1 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  return param_1;
}



void __fastcall FUN_10108f70(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10106ec0();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x24));
      iVar1 = FUN_10106f60(iVar1);
    } while (iVar1 != -1);
  }
  FUN_10108c50();
  return;
}



void __thiscall FUN_10108fc0(int param_1,int param_2,uint param_3,int *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  code *pcVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int local_6b4;
  int *local_6b0;
  int local_6ac;
  int local_6a8;
  int local_6a4;
  int local_6a0;
  int local_69c;
  uint local_698;
  int local_694;
  undefined4 local_690;
  int local_68c;
  int local_688;
  undefined4 local_684;
  int local_680;
  int aiStack_67c [4];
  int aiStack_66c [4];
  int aiStack_65c [4];
  int local_64c;
  int iStack_648;
  undefined4 uStack_644;
  int iStack_640;
  int iStack_638;
  undefined4 uStack_634;
  int iStack_630;
  int aiStack_628 [2];
  undefined1 auStack_620 [32];
  undefined1 local_600 [256];
  undefined1 local_500 [256];
  undefined1 auStack_400 [512];
  undefined1 auStack_200 [512];
  
  iVar8 = param_4[3];
  local_698 = 0;
  if (0 < iVar8) {
    local_680 = param_1;
    local_64c = iVar8;
    do {
      piVar4 = *(int **)(*param_4 + local_698 * 4);
      if ((char)piVar4[1] != '\0') {
        uVar9 = local_698;
        local_6b0 = piVar4;
        if ((char)param_5 == '\0') {
LAB_101097dc:
          uVar9 = uVar9 & 0xffffff00;
        }
        else {
          iVar8 = piVar4[2];
          if (iVar8 == 2) {
            FUN_102e0a70();
            FUN_102e0a20(piVar4 + 0xe);
            piVar11 = aiStack_66c;
            uVar7 = FUN_102e06e0(piVar11);
            FUN_10107ec0(uVar7,piVar11);
            FUN_10108ac0(aiStack_66c);
            FUN_10105ef0(aiStack_66c);
            uVar7 = FUN_102e06e0();
            (**(code **)(**(int **)(param_1 + 4) + 0x1c))(piVar4[3],uVar7);
            if (-1 < iStack_630) {
              if (iStack_638 != 0) {
                (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_638);
                iStack_638 = 0;
              }
              uStack_634 = 0;
            }
            if (-1 < aiStack_66c[2]) {
              if (aiStack_66c[0] != 0) {
                (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(aiStack_66c[0]);
                aiStack_66c[0] = 0;
              }
              aiStack_66c[1] = 0;
            }
          }
          else if (iVar8 == 3) {
            FUN_102e0a70();
            FUN_102e0a20(piVar4 + 0xe);
            piVar11 = aiStack_65c;
            uVar7 = FUN_102e06e0(piVar11);
            FUN_10107ec0(uVar7,piVar11);
            FUN_10108ac0(aiStack_65c);
            FUN_10105ef0(aiStack_65c);
            iVar8 = FUN_102e06e0();
            if (iVar8 != 0) {
              aiStack_628[0] = iVar8;
              iVar8 = FUN_10106ce0(aiStack_628);
              if (iVar8 != -1) {
                piVar4[0x12] = *(int *)(*(int *)(param_1 + 0x8c) + 0x14 + iVar8 * 0x18);
              }
            }
            if (piVar4[3] != 0) {
              (**(code **)(**(int **)(param_1 + 4) + 0x18))(piVar4[3]);
              piVar4[3] = 0;
            }
            (**(code **)(*piVar4 + 4))(*(undefined4 *)(param_1 + 4));
            if (-1 < iStack_640) {
              if (iStack_648 != 0) {
                (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_648);
                iStack_648 = 0;
              }
              uStack_644 = 0;
            }
            if (-1 < aiStack_65c[2]) {
              if (aiStack_65c[0] != 0) {
                (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(aiStack_65c[0]);
                aiStack_65c[0] = 0;
              }
              aiStack_65c[1] = 0;
            }
          }
          else if ((iVar8 == 4) && ((uint)piVar4[0xe] <= param_3)) {
            piVar4[0xe] = param_3 + 1000;
            FUN_10107d90(*(undefined4 *)(param_1 + 4));
            local_69c = piVar4[4];
            local_6a8 = piVar4[5];
            local_694 = 0;
            local_690 = 0;
            local_68c = 0;
            local_688 = 0;
            local_684 = 0;
            local_500[0] = 0;
            local_600[0] = 0;
            if (piVar4[0xf] == 1) {
              local_6b4 = 1;
              if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
                do {
                  iVar8 = local_6b4;
                  if ((DAT_10548328 != 0) &&
                     (cVar3 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(local_6b4),
                     cVar3 != '\0')) {
                    FUN_10231af0(local_688,&local_6b4);
                  }
                  local_6b4 = iVar8 + 1;
                } while (local_6b4 <= *(int *)(PTR_DAT_10503500 + 0x14));
              }
LAB_101091a4:
              FUN_102db010(local_500,"(playerindex)",0x100);
              FUN_102db010(local_600,"(playerindexplusone)",0x100);
            }
            else if (piVar4[0xf] == 2) {
              piVar4 = (int *)FUN_1005dfb0(0xffffffff);
              if ((piVar4 != (int *)0x0) && (local_6b4 = 1, 0 < *(int *)(PTR_DAT_10503500 + 0x14)))
              {
                do {
                  iVar8 = local_6b4;
                  if ((DAT_10548328 != 0) &&
                     (cVar3 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(local_6b4),
                     cVar3 != '\0')) {
                    iVar5 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x34))(iVar8);
                    iVar6 = (**(code **)(*piVar4 + 0x130))();
                    if (iVar6 == iVar5) {
                      FUN_10231af0(local_688,&local_6b4);
                    }
                  }
                  local_6b4 = iVar8 + 1;
                } while (local_6b4 <= *(int *)(PTR_DAT_10503500 + 0x14));
              }
              goto LAB_101091a4;
            }
            local_6ac = 0;
            local_6a4 = 0;
            local_6a0 = 0;
            if (local_688 < 1) {
LAB_101095bb:
              *(int *)(param_2 + 0x3c) = local_6ac;
            }
            else {
              do {
                iVar8 = *(int *)(local_694 + local_6a0 * 4);
                FUN_102db0e0(auStack_400,0x200,&DAT_103c6ab4,iVar8);
                FUN_102db0e0(auStack_200,0x200,&DAT_103c6ab4,iVar8 + 1);
                local_6b4 = 0;
                if (0 < local_6b0[0x14]) {
                  do {
                    iVar8 = *(int *)(local_6b0[0x11] + local_6b4 * 4);
                    if (*(int *)(iVar8 + 8) == 2) {
                      FUN_102e0a70();
                      FUN_102e0850(iVar8 + 0x38);
                      FUN_10105dd0(aiStack_67c,local_500,auStack_400);
                      FUN_10105dd0(aiStack_67c,local_600,auStack_200);
                      FUN_102db0e0(auStack_620,0x20,&DAT_103c6ab4,local_6a0 + 1);
                      FUN_10105dd0(aiStack_67c,"(itemnumber)",auStack_620);
                      FUN_10108ac0(aiStack_67c);
                      iVar5 = *(int *)(iVar8 + 8);
                      if (iVar5 == 2) {
                        iVar5 = FUN_10001090(0x54);
                        if (iVar5 != 0) {
                          piVar4 = (int *)FUN_10108020();
                          goto LAB_10109461;
                        }
LAB_10109469:
                        piVar4 = (int *)0x0;
                      }
                      else {
                        if (iVar5 == 3) {
                          iVar5 = FUN_10001090(0x4c);
                          if (iVar5 != 0) {
                            piVar4 = (int *)FUN_10108080();
                            goto LAB_10109461;
                          }
                          goto LAB_10109469;
                        }
                        if ((iVar5 != 4) || (iVar5 = FUN_10001090(0x58), iVar5 == 0))
                        goto LAB_10109469;
                        piVar4 = (int *)FUN_101080d0();
LAB_10109461:
                        if (piVar4 == (int *)0x0) goto LAB_10109469;
                      }
                      FUN_10108f00(iVar8);
                      *(undefined1 *)(piVar4 + 1) = 1;
                      FUN_102e0850(aiStack_67c);
                      (**(code **)(*piVar4 + 4))(*(undefined4 *)(param_1 + 4));
                      (**(code **)(**(int **)(param_1 + 4) + 0x20))
                                (piVar4[3],piVar4[4] + local_6a0,piVar4[5] + local_6ac);
                      if (-1 < aiStack_67c[2]) {
                        if (aiStack_67c[0] != 0) {
                          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(aiStack_67c[0]);
                          aiStack_67c[0] = 0;
                        }
                        aiStack_67c[1] = 0;
                      }
LAB_101094de:
                      piVar11 = local_6b0;
                      if (piVar4 != (int *)0x0) {
                        local_6a4 = local_6a4 + 1;
                        piVar10 = local_6b0 + 9;
                        piVar4[8] = local_6ac;
                        iVar8 = local_6b0[0xc];
                        if (local_6b0[10] < iVar8 + 1) {
                          FUN_1016cb60((iVar8 - local_6b0[10]) + 1);
                        }
                        piVar11[0xc] = piVar11[0xc] + 1;
                        iVar5 = *piVar10;
                        iVar6 = (piVar11[0xc] - iVar8) + -1;
                        piVar11[0xd] = iVar5;
                        if (0 < iVar6) {
                          iVar5 = iVar5 + iVar8 * 4;
                          FUN_102dafa0(iVar5 + 4,iVar5,iVar6 * 4);
                        }
                        puVar1 = (undefined4 *)(*piVar10 + iVar8 * 4);
                        if (puVar1 != (undefined4 *)0x0) {
                          *puVar1 = piVar4;
                        }
                      }
                    }
                    else if (*(int *)(iVar8 + 8) == 3) {
                      iVar5 = FUN_10001090(0x4c);
                      if ((iVar5 == 0) || (piVar4 = (int *)FUN_10108080(), piVar4 == (int *)0x0)) {
                        piVar4 = (int *)0x0;
                      }
                      *(undefined1 *)(piVar4 + 1) = *(undefined1 *)(iVar8 + 4);
                      piVar4[2] = *(int *)(iVar8 + 8);
                      piVar4[3] = *(int *)(iVar8 + 0xc);
                      piVar4[4] = *(int *)(iVar8 + 0x10);
                      piVar4[5] = *(int *)(iVar8 + 0x14);
                      piVar4[6] = *(int *)(iVar8 + 0x18);
                      piVar4[7] = *(int *)(iVar8 + 0x1c);
                      piVar4[8] = *(int *)(iVar8 + 0x20);
                      iVar5 = *(int *)(iVar8 + 0x30);
                      piVar4[0xc] = 0;
                      if (iVar5 != 0) {
                        if (piVar4[10] < iVar5) {
                          FUN_1016cb60(iVar5 - piVar4[10]);
                        }
                        piVar4[0xc] = piVar4[0xc] + iVar5;
                        iVar6 = piVar4[9];
                        piVar4[0xd] = iVar6;
                        if ((0 < piVar4[0xc] - iVar5) && (0 < iVar5)) {
                          FUN_102dafa0(iVar6 + iVar5 * 4,iVar6,(piVar4[0xc] - iVar5) * 4);
                        }
                      }
                      iVar6 = 0;
                      if (0 < iVar5) {
                        do {
                          *(undefined4 *)(piVar4[9] + iVar6 * 4) =
                               *(undefined4 *)(*(int *)(iVar8 + 0x24) + iVar6 * 4);
                          iVar6 = iVar6 + 1;
                        } while (iVar6 < iVar5);
                      }
                      FUN_102e0850(iVar8 + 0x38);
                      iVar5 = local_680;
                      pcVar2 = *(code **)(*piVar4 + 4);
                      piVar4[0x12] = *(int *)(iVar8 + 0x48);
                      *(undefined1 *)(piVar4 + 1) = 1;
                      (*pcVar2)(*(undefined4 *)(local_680 + 4));
                      (**(code **)(**(int **)(iVar5 + 4) + 0x20))
                                (piVar4[3],piVar4[4] + local_6a0,piVar4[5] + local_6ac);
                      param_1 = local_680;
                      goto LAB_101094de;
                    }
                    local_6b4 = local_6b4 + 1;
                  } while (local_6b4 < local_6b0[0x14]);
                }
                local_6a8 = local_6a8 + local_6b0[0x10];
                if (*(int *)(param_1 + 0x1c) < local_6a8 + 10) {
                  local_6a8 = local_6b0[5];
                  local_6ac = local_6ac + 1;
                  local_6a4 = 0;
                }
                local_6a0 = local_6a0 + 1;
              } while (local_6a0 < local_688);
              if (local_6a4 < 1) goto LAB_101095bb;
              *(int *)(param_2 + 0x3c) = local_6ac + 1;
            }
            if ((-1 < local_68c) && (local_694 != 0)) {
              (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_694);
            }
          }
          uVar9 = local_6b0[8];
          if ((uVar9 != 0xffffffff) && (uVar9 != *(uint *)(param_1 + 0x38))) goto LAB_101097dc;
          uVar9 = CONCAT31((int3)(uVar9 >> 8),1);
        }
        piVar4 = local_6b0;
        (**(code **)(**(int **)(param_1 + 4) + 0x24))(local_6b0[3],uVar9);
        FUN_10108fc0(param_2,param_3,piVar4 + 9,param_5);
        iVar8 = local_64c;
      }
      local_698 = local_698 + 1;
    } while ((int)local_698 < iVar8);
  }
  return;
}



void __thiscall FUN_10109830(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x20) + iVar3 * 4);
      FUN_10108fc0(iVar2,param_2,iVar2 + 0x24,iVar3 == *(int *)(param_1 + 0x34));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}



void __fastcall FUN_10109870(int param_1)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  undefined4 uVar4;
  HANDLE pvVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined *puVar9;
  CHAR *pCVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char cStack_211;
  int local_210;
  int iStack_20c;
  HANDLE pvStack_208;
  int iStack_204;
  CHAR local_200 [512];
  
  local_210 = FUN_102dde40();
  do {
    if (local_210 == 0) {
      return;
    }
    pcVar3 = (char *)FUN_102ddbb0();
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0x200;
    pCVar10 = local_200;
    puVar9 = &DAT_103cd9f0;
    iVar8 = *DAT_1054ca38;
    uVar4 = FUN_102df740(0,&DAT_103b65cf);
    (**(code **)(iVar8 + 0x30))(uVar4,puVar9,pCVar10,uVar11,uVar12,uVar13);
    pvVar5 = LoadImageA((HINSTANCE)0x0,local_200,1,0x20,0x20,0x10);
    if (pcVar3 == (char *)0x0) {
LAB_1010993e:
      iStack_20c = 0;
    }
    else {
      pcVar6 = pcVar3;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      iStack_20c = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(pcVar6 + (1 - (int)(pcVar3 + 1)));
      if (iStack_20c == 0) goto LAB_1010993e;
      iVar8 = iStack_20c - (int)pcVar3;
      do {
        cVar2 = *pcVar3;
        pcVar3[iVar8] = cVar2;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
    }
    pvStack_208 = pvVar5;
    FUN_101063c0(&iStack_20c,&iStack_204,&cStack_211);
    iVar8 = FUN_102826e0();
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x8c) + iVar8 * 0x18);
    puVar7[2] = iStack_204;
    puVar7[1] = 0xffffffff;
    *puVar7 = 0xffffffff;
    puVar7[3] = 0;
    if (iStack_204 == -1) {
      *(int *)(param_1 + 0x98) = iVar8;
    }
    else if (cStack_211 == '\0') {
      *(int *)(*(int *)(param_1 + 0x8c) + 4 + iStack_204 * 0x18) = iVar8;
    }
    else {
      *(int *)(*(int *)(param_1 + 0x8c) + iStack_204 * 0x18) = iVar8;
    }
    FUN_10107310(iVar8);
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
    piVar1 = (int *)(iVar8 * 0x18 + 0x10 + *(int *)(param_1 + 0x8c));
    if (piVar1 != (int *)0x0) {
      *piVar1 = iStack_20c;
      piVar1[1] = (int)pvStack_208;
    }
    local_210 = FUN_102dde50();
  } while( true );
}



undefined4 FUN_10109a00(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_14;
  int local_10;
  int local_8;
  
  uVar1 = FUN_10004bd0(param_1);
  FUN_102e0a70();
  local_14 = uVar1;
  uVar1 = FUN_10108e90(&local_14);
  if ((-1 < local_8) && (local_10 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_10);
  }
  return uVar1;
}



void __fastcall FUN_10109a60(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x2c)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x20) + iVar2 * 4);
      (**(code **)(*piVar1 + 8))(*(undefined4 *)(param_1 + 4));
      (**(code **)*piVar1)(1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x2c));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (-1 < *(int *)(param_1 + 0x28)) {
    if (*(int *)(param_1 + 0x20) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x20));
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x20);
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 8))();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  FUN_10011990();
  FUN_10011990();
  FUN_10108f70();
  *(undefined4 *)(param_1 + 0xf0) = 0;
  if (*(int *)(param_1 + 0xec) != 0) {
    FUN_102e46a0(*(int *)(param_1 + 0xec));
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  return;
}



void __fastcall FUN_10109b10(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  uint local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar5 = FUN_1005dfb0(0xffffffff);
    iVar1 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x34);
    bVar8 = iVar5 != 0;
    cVar4 = *(char *)(param_1 + 0xac);
    *(bool *)(param_1 + 0xac) = bVar8;
    if (iVar1 < 1) {
      *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    else {
      bVar3 = false;
      if ((bVar8 != (bool)cVar4) && (bVar8)) {
        bVar3 = true;
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined4 *)(param_1 + 0x38) = 0;
      }
      iVar7 = *(int *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x34) * 4);
      if (((*(char *)(iVar7 + 0x39) != '\0') && (iVar5 != 0)) ||
         ((*(char *)(iVar7 + 0x3a) != '\0' && (iVar5 == 0)))) {
        bVar3 = true;
      }
      cVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x28))(0);
      if ((cVar4 != '\0') || (bVar3)) {
        iVar7 = 0;
        *(undefined4 *)(param_1 + 0x38) = 0;
        if (0 < iVar1) {
          do {
            iVar6 = (*(int *)(param_1 + 0x34) + 1) % iVar1;
            *(int *)(param_1 + 0x34) = iVar6;
            iVar6 = *(int *)(*(int *)(param_1 + 0x20) + iVar6 * 4);
            if (((*(char *)(iVar6 + 0x39) == '\0') || (iVar5 == 0)) &&
               ((*(char *)(iVar6 + 0x3a) == '\0' || (iVar5 != 0)))) break;
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar1);
        }
      }
      cVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x28))(1);
      if (cVar4 != '\0') {
        *(int *)(param_1 + 0x38) =
             (*(int *)(param_1 + 0x38) + 1) %
             *(int *)(*(int *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x34) * 4) + 0x3c);
      }
    }
    iVar1 = *(int *)(param_1 + 0x34);
    local_8 = (uint)(longlong)ROUND(*(float *)PTR_DAT_10503500 * 1000.0);
    cVar4 = (**(code **)(**(int **)(param_1 + 4) + 0xc))();
    if ((cVar4 != '\0') && ((*(uint *)(param_1 + 0xe8) <= local_8 || (iVar2 != iVar1)))) {
      *(uint *)(param_1 + 0xe8) = *(int *)(DAT_1056d1ac + 0x30) + local_8;
      FUN_10109830(local_8);
    }
    (**(code **)(**(int **)(param_1 + 4) + 0x2c))(local_8);
  }
  return;
}



void __thiscall FUN_10109c90(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if ((param_2 == 0) || (iVar2 = FUN_10108150(&param_2), iVar2 == -1)) {
    FUN_10109a00(iVar1);
  }
  FUN_102e0870(param_3);
  return;
}



undefined4 * __fastcall FUN_10109cf0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_103f889c;
  param_1[1] = 0;
  FUN_102e0a70();
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 4;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0xffffffff;
  param_1[0x18] = param_1[0x11];
  if (param_1[0x10] == 0) {
    param_1[0x10] = &LAB_10004c90;
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0xffffffff;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0xffffffff;
  param_1[0x20] = 0xffffffff;
  param_1[0x21] = param_1[0x1a];
  if (param_1[0x19] == 0) {
    param_1[0x19] = &LAB_10004c90;
  }
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0xffffffff;
  param_1[0x27] = 0;
  param_1[0x28] = 0xffffffff;
  param_1[0x29] = 0xffffffff;
  param_1[0x2a] = param_1[0x23];
  if (param_1[0x22] == 0) {
    param_1[0x22] = &LAB_10004c90;
  }
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0xffffffff;
  param_1[0x32] = 0xffffffff;
  param_1[0x31] = 0;
  param_1[0x33] = 0xffffffff;
  param_1[0x34] = param_1[0x2d];
  if (param_1[0x2c] == 0) {
    param_1[0x2c] = &LAB_10004c90;
  }
