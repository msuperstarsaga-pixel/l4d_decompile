  local_14 = 0;
  local_20 = param_10;
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_102e6920(undefined4 param_1)

{
  if (DAT_105852ab == '\0') {
    DAT_105852ab = '\x01';
    FUN_102e68a0("DefaultButtonSet",&LAB_102e6690,0,0,0,1,9,"button",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102e6970(undefined4 param_1)

{
  if (DAT_105852ac == '\0') {
    DAT_105852ac = '\x01';
    FUN_102e68a0("CurrentDefaultButtonSet",&LAB_102e66a0,0,0,0,1,9,"button",0,0);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102e69c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::EditablePanel::vftable;
  if (DAT_105852a8 == '\0') {
    DAT_105852a8 = '\x01';
    iVar1 = FUN_102dc8c0("EditablePanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10094820;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105852a9 == '\0') {
    DAT_105852a9 = '\x01';
    iVar1 = FUN_102e28e0("EditablePanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10094820;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105852aa == '\0') {
    DAT_105852aa = '\x01';
    iVar1 = FUN_102dc900("EditablePanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10094820;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102e6920();
  FUN_102e6970();
  if (DAT_105852ad == '\0') {
    DAT_105852ad = '\x01';
    FUN_102e68a0("FindDefaultButton",&LAB_102e66b0,0,0,0,0,0,0,0,0);
  }
  FUN_10321ce0(param_1);
  iVar1 = FUN_10001310(0xd8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1031e7f0(param_1,param_1);
  }
  param_1[0x35] = uVar2;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3c] = 0;
  FUN_102db730(uVar2);
  return param_1;
}



undefined4 * __thiscall
FUN_102e6b20(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102ddc60(param_2,param_3,param_4);
  *param_1 = vgui::EditablePanel::vftable;
  if (DAT_105852a8 == '\0') {
    DAT_105852a8 = '\x01';
    iVar1 = FUN_102dc8c0("EditablePanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10094820;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105852a9 == '\0') {
    DAT_105852a9 = '\x01';
    iVar1 = FUN_102e28e0("EditablePanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10094820;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105852aa == '\0') {
    DAT_105852aa = '\x01';
    iVar1 = FUN_102dc900("EditablePanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10094820;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102e6920();
  FUN_102e6970();
  if (DAT_105852ad == '\0') {
    DAT_105852ad = '\x01';
    FUN_102e68a0("FindDefaultButton",&LAB_102e66b0,0,0,0,0,0,0,0,0);
  }
  FUN_10321ce0(param_1);
  iVar1 = FUN_10001310(0xd8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1031e7f0(param_1,param_1);
  }
  param_1[0x35] = uVar2;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3c] = 0;
  FUN_102db730(uVar2);
  return param_1;
}



void __thiscall FUN_102e6cc0(int param_1,int param_2,int param_3)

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
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0xcc) + 0x390))();
  if (cVar1 != '\0') {
    iStack_10 = *(int *)(param_1 + 0xe8);
    iVar4 = *(int *)(param_1 + 0xe0);
    iVar3 = *(int *)(param_1 + 0xe4);
    iVar5 = *(int *)(param_1 + 0xdc);
    FUN_102d0e70(&iStack_14,&iStack_c);
    iStack_4 = iVar3 + *(int *)(param_1 + 0xd0) * param_2;
    if (*(int *)(param_1 + 0xd0) == -1) {
      iVar3 = param_2;
      if (iStack_4 < iStack_14) {
        iVar3 = *(int *)(param_1 + 0xe4) - iStack_14;
      }
      iVar5 = iVar5 + iVar3;
    }
    iVar3 = iStack_10 + *(int *)(param_1 + 0xd4) * param_3;
    if (*(int *)(param_1 + 0xd4) == -1) {
      iVar2 = param_3;
      if (iVar3 < iStack_c) {
        iVar2 = *(int *)(param_1 + 0xe8) - iStack_c;
      }
      iVar4 = iVar4 + iVar2;
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0xcc) + 0x3c4))();
    if (cVar1 != '\0') {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      (**(code **)(*DAT_105831a8 + 0x94))(&param_3,&iStack_8);
      FUN_102d0100(&param_2,&iStack_10);
      if (param_3 < param_2 + iVar5) {
        iVar5 = param_3 - param_2;
      }
      if (iStack_8 < iStack_10 + iVar4) {
        iVar4 = iStack_8 - iStack_10;
      }
    }
    FUN_102d0070(iVar5,iVar4);
    FUN_102d00d0(iStack_4,iVar3);
    (**(code **)(**(int **)(param_1 + 0xcc) + 0xf4))(0,0);
    (**(code **)(**(int **)(param_1 + 0xcc) + 0x10))();
  }
  return;
}



void __thiscall FUN_102e6e30(int *param_1,undefined1 param_2)

{
  char cVar1;
  int unaff_ESI;
  undefined1 uStack00000000;
  int iVar2;
  
  if ((char)param_1[0x36] != '\0') {
    iVar2 = 0x6b;
    cVar1 = (**(code **)(*DAT_105831a4 + 0x28))(0x6b);
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x198))(0x6b);
      return;
    }
    (**(code **)(*DAT_105831a4 + 0x1c))(&uStack00000000,&param_2);
    (**(code **)(*param_1 + 0x300))(iVar2 - param_1[0x3b],unaff_ESI - param_1[0x3c]);
    (**(code **)(*(int *)param_1[0x33] + 0x10))();
  }
  return;
}



void __thiscall FUN_102e6eb0(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int unaff_EDI;
  int *local_4;
  
  iVar4 = param_2;
  local_4 = param_1;
  if (param_2 != 0x6b) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x90))();
    (**(code **)(*piVar5 + 400))(iVar4);
    return;
  }
  *(undefined1 *)(param_1 + 0x36) = 1;
  (**(code **)(*DAT_105831a4 + 0x1c))(&param_2,&local_4);
  param_1[0x3b] = (int)local_4;
  param_1[0x3c] = unaff_EDI;
  FUN_102d00a0(param_1 + 0x37,param_1 + 0x38);
  FUN_102d0100(param_1 + 0x39,param_1 + 0x3a);
  iVar4 = *DAT_105831a4;
  uVar3 = (**(code **)*param_1)();
  (**(code **)(iVar4 + 8))(uVar3);
  iVar4 = (**(code **)(*DAT_105831a4 + 0x10))();
  if (iVar4 != 0) {
    iVar1 = *DAT_105831ac;
    uVar3 = (*(code *)**(undefined4 **)param_1[0x33])();
    cVar2 = (**(code **)(iVar1 + 0x58))(iVar4,uVar3);
    if (cVar2 != '\0') goto LAB_102e6f84;
  }
  (**(code **)(*(int *)param_1[0x33] + 0x30))(0);
LAB_102e6f84:
  (**(code **)(*(int *)param_1[0x33] + 0x10))();
  return;
}



void __fastcall FUN_102e6fc0(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x90))();
                    // WARNING: Could not recover jumptable at 0x102e6fd4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x194))();
  return;
}



void __fastcall FUN_102e6fe0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_2 [2];
  
  (**(code **)(*DAT_105831a8 + 0x44))(param_1[0x3e]);
  (**(code **)(*DAT_105831a8 + 0x50))(0,0);
  iVar1 = *DAT_105831a8;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(auStack_2 + -0xe);
  (**(code **)(iVar1 + 0x48))(*puVar2);
  (**(code **)(*DAT_105831a8 + 0x5c))(0x70,0);
  return;
}



void __fastcall FUN_102e7050(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_2 [2];
  
  (**(code **)(*DAT_105831a8 + 0x44))(param_1[0x3e]);
  (**(code **)(*DAT_105831a8 + 0x50))(0,0);
  iVar1 = *DAT_105831a8;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe0))(auStack_2 + -0xe);
  (**(code **)(iVar1 + 0x48))(*puVar2);
  (**(code **)(*DAT_105831a8 + 0x5c))(0x6f,0);
  return;
}



void __fastcall FUN_102e70c0(int param_1)

{
  undefined4 uStack00000004;
  
  *(undefined1 *)(param_1 + 0xd8) = 0;
  uStack00000004 = 0;
                    // WARNING: Could not recover jumptable at 0x102e70da. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105831a4 + 8))();
  return;
}



void __fastcall FUN_102e70e0(int param_1)

{
  FUN_102d1100();
  *(undefined1 *)(param_1 + 0xd8) = 0;
  return;
}



void __thiscall FUN_102e7100(int *param_1,int *param_2)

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
  FUN_102db850();
  uStack_14 = (int *)0x102e711c;
  piVar4 = (int *)(**(code **)(*param_1 + 0x90))();
  uStack_14 = (int *)0x102e7128;
  cVar3 = (**(code **)(*piVar4 + 0x3cc))();
  pcVar8 = "MarlettSmall";
  if (cVar3 == '\0') {
    pcVar8 = "Marlett";
  }
  iVar1 = *param_2;
  uStack_14 = (int *)0x102e7141;
  uStack_14 = (int *)(**(code **)(*param_1 + 0x54))();
  iVar5 = (**(code **)(iVar1 + 0xc))(pcVar8);
  iVar1 = *param_1;
  pcVar2 = *(code **)(iVar1 + 0x148);
  param_1[0x3e] = iVar5;
  puVar6 = (undefined4 *)(*pcVar2)((int)register0x00000010 + -4,"FrameGrip.Color1",param_2);
  (**(code **)(iVar1 + 0xdc))(*puVar6);
  iVar1 = *param_1;
  puVar6 = (undefined4 *)(**(code **)(iVar1 + 0x148))(&uStack_14,"FrameGrip.Color2",param_2);
  (**(code **)(iVar1 + 0xd8))(*puVar6);
  pcVar8 = (char *)(**(code **)(*param_2 + 4))("Frame.AutoSnapRange");
  if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) {
    lVar7 = _atol(pcVar8);
    param_1[0x3d] = lVar7;
  }
  return;
}



undefined4 * __thiscall FUN_102e71d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102dd810(param_2,param_3);
  *param_1 = _anon_2DF1095A::GripPanel::vftable;
  param_1[0x33] = param_2;
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  FUN_102d3ef0(0);
  FUN_102d3ed0(0);
  FUN_102d3eb0(0);
  param_1[0x3d] = 10;
  FUN_102d2f40(1);
  *param_1 = _anon_2DF1095A::CaptionGripPanel::vftable;
  return param_1;
}



undefined4 __thiscall
FUN_102e7250(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int *param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_9;
  int local_8;
  int local_4;
  
  FUN_102d0100(&local_8,&local_4);
  uVar3 = *param_6 - param_2;
  local_9 = 0;
  if (*(int *)(param_1 + 0xf4) <= (int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f))) {
    uVar3 = (uVar3 - param_4) + local_8;
    uVar2 = (int)uVar3 >> 0x1f;
    if (*(int *)(param_1 + 0xf4) <= (int)((uVar3 ^ uVar2) - uVar2)) goto LAB_102e72b2;
    param_2 = (param_2 - local_8) + param_4;
  }
  local_9 = 1;
  *param_6 = param_2;
LAB_102e72b2:
  uVar3 = *param_7 - param_3;
  iVar1 = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
  if (*(int *)(param_1 + 0xf4) <= iVar1) {
    uVar3 = (uVar3 - param_5) + local_4;
    uVar2 = (int)uVar3 >> 0x1f;
    iVar1 = (uVar3 ^ uVar2) - uVar2;
    if (*(int *)(param_1 + 0xf4) <= iVar1) {
      return CONCAT31((int3)((uint)iVar1 >> 8),local_9);
    }
    param_3 = (param_3 - local_4) + param_5;
  }
  *param_7 = param_3;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



uint __thiscall
FUN_102e7310(int param_1,int param_2,int param_3,int param_4,int param_5,uint *param_6,int *param_7)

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
  FUN_102d0100(&param_5,&local_4);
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
  iVar8 = *(int *)(param_1 + 0xf4);
  if (((int)(iVar8 + uVar1) < (int)uVar3) || ((int)uVar3 < (int)(uVar1 - iVar8))) {
    if ((((int)(uVar3 + param_5) < param_2 - iVar8) || (iVar8 + param_2 < (int)(uVar3 + param_5)))
       || (!bVar4)) goto LAB_102e740d;
    *param_6 = param_2 - param_5;
  }
  else {
    if (!bVar4) goto LAB_102e740d;
    *param_6 = uVar1;
  }
  local_5 = 1;
LAB_102e740d:
  iVar8 = *(int *)(param_1 + 0xf4);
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
FUN_102e7480(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  
  FUN_102fa5c0(param_2,param_3,param_4,0,0);
  *param_1 = vgui::FrameButton::vftable;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  cVar1 = (**(code **)(*param_2 + 0x3cc))();
  cVar2 = (**(code **)(*param_2 + 0x3cc))();
  FUN_102d00d0((-(uint)(cVar2 != '\0') & 0xfffffffa) + 0x12,
               (-(uint)(cVar1 != '\0') & 0xfffffffa) + 0x12);
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  *(undefined1 *)(param_1 + 0x62) = 1;
  FUN_102e3f20(0);
  FUN_102e3df0(2,1);
  FUN_102d2f40(1);
  return param_1;
}



void __thiscall FUN_102e7540(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piStack_20;
  char *pcStack_1c;
  int *piStack_18;
  undefined4 *puStack_14;
  char *pcStack_10;
  int *piStack_c;
  
  piVar2 = param_2;
  piStack_c = param_2;
  pcStack_10 = (char *)0x102e754e;
  FUN_102f9c50();
  piStack_c = piVar2;
  pcStack_10 = "FrameTitleButton.FgColor";
  puStack_14 = &param_2;
  piStack_18 = (int *)0x102e7565;
  piVar3 = (int *)(**(code **)(*param_1 + 0x148))();
  piStack_18 = piVar2;
  param_1[0x5e] = *piVar3;
  pcStack_1c = "FrameTitleButton.BgColor";
  piStack_20 = (int *)((int)register0x00000010 + -8);
  piVar3 = (int *)(**(code **)(*param_1 + 0x148))();
  param_1[0x5f] = *piVar3;
  piVar3 = (int *)(**(code **)(*param_1 + 0x148))
                            (&puStack_14,"FrameTitleButton.DisabledFgColor",piVar2);
  param_1[0x60] = *piVar3;
  piVar3 = (int *)(**(code **)(*param_1 + 0x148))
                            (&piStack_20,"FrameTitleButton.DisabledBgColor",piVar2);
  param_1[0x61] = *piVar3;
  iVar4 = (**(code **)(*piVar2 + 8))("TitleButtonBorder");
  param_1[0x5b] = iVar4;
  iVar4 = (**(code **)(*piVar2 + 8))("TitleButtonDepressedBorder");
  param_1[0x5c] = iVar4;
  iVar4 = (**(code **)(*piVar2 + 8))("TitleButtonDisabledBorder");
  pcVar1 = *(code **)(*param_1 + 0x420);
  param_1[0x5d] = iVar4;
  (*pcVar1)((char)param_1[0x62]);
  return;
}



undefined4 __thiscall FUN_102e7620(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0x188) != '\0') {
    return *(undefined4 *)(param_1 + 0x174);
  }
  if (param_2 == '\0') {
    return *(undefined4 *)(param_1 + 0x16c);
  }
  return *(undefined4 *)(param_1 + 0x170);
}



void __thiscall FUN_102e7650(int *param_1,char param_2)

{
  *(char *)(param_1 + 0x62) = param_2;
  if (param_2 == '\0') {
    (**(code **)(*param_1 + 0x3e4))(param_1[0x5e],param_1[0x5f]);
    (**(code **)(*param_1 + 1000))(param_1[0x5e],param_1[0x5f]);
    (**(code **)(*param_1 + 0x3ec))(param_1[0x5e],param_1[0x5f]);
    return;
  }
  (**(code **)(*param_1 + 0x3e4))(param_1[0x60],param_1[0x61]);
  (**(code **)(*param_1 + 1000))(param_1[0x60],param_1[0x61]);
  (**(code **)(*param_1 + 0x3ec))(param_1[0x60],param_1[0x61]);
  return;
}



void __fastcall FUN_102e7710(int *param_1)

{
  FUN_102f9940();
                    // WARNING: Could not recover jumptable at 0x102e7720. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102e7730(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = (**(code **)(*param_1 + 0xcc))();
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_1 + 0x3c8))(param_2);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*param_1 + 0x3b8))();
      if (cVar2 != '\0') {
        (**(code **)(*param_1 + 0x3a4))(1);
        (**(code **)(*param_1 + 0x10))();
        iVar1 = *DAT_105831a4;
        uVar3 = (**(code **)*param_1)();
        (**(code **)(iVar1 + 8))(uVar3);
      }
    }
  }
  return;
}



void __thiscall FUN_102e77b0(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_3;
  piVar1 = param_2;
  *param_3 = 0;
  *param_2 = 0;
  param_3 = (int *)0x0;
  param_2 = (int *)0x0;
  if (*(int *)(param_1 + 400) != 0) {
    (**(code **)(**(int **)(param_1 + 400) + 0xc))(piVar1,piVar2);
  }
  if (*(int *)(param_1 + 0x194) != 0) {
    (**(code **)(**(int **)(param_1 + 0x194) + 0xc))(&param_3,&param_2);
  }
  if (*piVar1 < (int)param_3) {
    *piVar1 = (int)param_3;
  }
  if (*piVar2 < (int)param_2) {
    *piVar2 = (int)param_2;
  }
  return;
}



void __thiscall FUN_102e7830(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  thunk_FUN_102d0290(param_2);
  cVar1 = (**(code **)(*param_1 + 0xcc))();
  if (cVar1 == '\0') {
    if (param_1[0x65] != 0) {
      (**(code **)(*param_1 + 0x348))(0,param_1[0x65],0);
    }
    (**(code **)(*param_1 + 0xd8))(param_1[0x67]);
    (**(code **)(*param_1 + 0x3e4))(param_1[0x67],param_1[0x67]);
    (**(code **)(*param_1 + 1000))(param_1[0x67],param_1[0x67]);
    (**(code **)(*param_1 + 0x3ec))(param_1[0x67],param_1[0x67]);
    return;
  }
  if (param_1[100] != 0) {
    (**(code **)(*param_1 + 0x348))(0,param_1[100],0);
  }
  (**(code **)(*param_1 + 0xd8))(param_1[0x66]);
  (**(code **)(*param_1 + 0x3e4))(param_1[0x66],param_1[0x66]);
  (**(code **)(*param_1 + 1000))(param_1[0x66],param_1[0x66]);
  (**(code **)(*param_1 + 0x3ec))(param_1[0x66],param_1[0x66]);
  return;
}



void __fastcall FUN_102e7940(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  *param_1 = vgui::Frame::vftable;
  iVar1 = param_1[0x11];
  iVar2 = (**(code **)(*DAT_105831a4 + 0x48))();
  if (iVar2 == iVar1) {
    (**(code **)(*DAT_105831a4 + 0x50))();
    if (param_1[0x5e] != 0) {
      (**(code **)(*DAT_105831a4 + 0x4c))(param_1[0x5e]);
      param_1[0x5e] = 0;
    }
  }
  if ((int *)param_1[0x49] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x49] + 0x78))(1);
  }
  if ((int *)param_1[0x4a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a] + 0x78))(1);
  }
  if ((int *)param_1[0x4b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4b] + 0x78))(1);
  }
  if ((int *)param_1[0x4c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4c] + 0x78))(1);
  }
  if ((int *)param_1[0x4d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4d] + 0x78))(1);
  }
  if ((int *)param_1[0x4e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4e] + 0x78))(1);
  }
  if ((int *)param_1[0x4f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4f] + 0x78))(1);
  }
  if ((int *)param_1[0x50] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x50] + 0x78))(1);
  }
  if ((int *)param_1[0x51] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x51] + 0x78))(1);
  }
  if ((int *)param_1[0x52] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x52] + 0x78))(1);
  }
  if ((int *)param_1[0x53] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x53] + 0x78))(1);
  }
  if ((int *)param_1[0x55] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x55] + 0x78))(1);
  }
  if ((int *)param_1[0x56] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56] + 0x78))(1);
  }
  if ((int *)param_1[0x54] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x54] + 0x78))(1);
  }
  if ((int *)param_1[0x48] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x48] + 0x18))(1);
  }
  FUN_102e66c0();
  return;
}



void __fastcall FUN_102e7ac0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x390))();
  if (cVar1 == '\0') {
    (**(code **)(*(int *)param_1[0x49] + 0xe8))(2);
    (**(code **)(*(int *)param_1[0x4a] + 0xe8))(2);
    (**(code **)(*(int *)param_1[0x4b] + 0xe8))(2);
    (**(code **)(*(int *)param_1[0x4c] + 0xe8))(2);
    (**(code **)(*(int *)param_1[0x4d] + 0xe8))(2);
    (**(code **)(*(int *)param_1[0x4e] + 0xe8))(2);
    (**(code **)(*(int *)param_1[0x4f] + 0xe8))(2);
    (**(code **)(*(int *)param_1[0x50] + 0xe8))(2);
    (**(code **)(*(int *)param_1[0x50] + 0x10c))(0);
    (**(code **)(*(int *)param_1[0x50] + 0x108))(0);
    return;
  }
  (**(code **)(*(int *)param_1[0x49] + 0xe8))(0xb);
  (**(code **)(*(int *)param_1[0x4a] + 0xe8))(0xb);
  (**(code **)(*(int *)param_1[0x4b] + 0xe8))(10);
  (**(code **)(*(int *)param_1[0x4c] + 0xe8))(10);
  (**(code **)(*(int *)param_1[0x4d] + 0xe8))(8);
  (**(code **)(*(int *)param_1[0x4e] + 0xe8))(9);
  (**(code **)(*(int *)param_1[0x4f] + 0xe8))(9);
  (**(code **)(*(int *)param_1[0x50] + 0xe8))(8);
  (**(code **)(*(int *)param_1[0x50] + 0x10c))(1);
  (**(code **)(*(int *)param_1[0x50] + 0x108))(1);
  return;
}



void __fastcall FUN_102e7c40(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  (**(code **)(*param_1 + 0xd4))();
  cVar2 = (**(code **)(*param_1 + 0x214))();
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x30))(0);
  }
  (**(code **)(*param_1 + 0x7c))(1);
  (**(code **)(*param_1 + 200))(1);
  if ((char)*(byte *)(param_1 + 0x60) < '\0') {
    *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) & 0x3f;
  }
  iVar1 = *DAT_105831a8;
  uVar3 = (**(code **)*param_1)(0);
  (**(code **)(iVar1 + 0xa8))(uVar3);
  return;
}



void __fastcall FUN_102e7cc0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0x380))();
  (**(code **)(*param_1 + 0xf4))(0,0);
  (**(code **)(*param_1 + 0x36c))();
  iVar1 = (**(code **)(*DAT_105831a4 + 0x48))();
  param_1[0x5e] = iVar1;
  iVar1 = *DAT_105831a4;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x4c))(uVar2);
  return;
}



void __fastcall FUN_102e7d20(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*DAT_105831a4 + 0x50))();
  if (param_1[0x5e] != 0) {
    (**(code **)(*DAT_105831a4 + 0x4c))(param_1[0x5e]);
    param_1[0x5e] = 0;
  }
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c7020("Close");
  }
  (**(code **)(*param_1 + 0x84))(param_1,uVar2,0);
  return;
}



void __fastcall FUN_102e7d90(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = (**(code **)(*param_1 + 0x80))();
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*param_1 + 0x3a8))();
    if (cVar2 == '\0') goto LAB_102e7dc7;
  }
  cVar2 = (**(code **)(*DAT_105831a8 + 0xdc))(5);
  if (cVar2 != '\0') {
    iVar1 = *DAT_105831ac;
    uVar3 = (**(code **)*param_1)();
    (**(code **)(iVar1 + 0x54))(uVar3);
    iVar1 = *DAT_105831a8;
    uVar3 = (**(code **)*param_1)(1);
    (**(code **)(iVar1 + 0xa8))(uVar3);
    (**(code **)(*param_1 + 0x7c))(1);
    (**(code **)(*param_1 + 200))(1);
    if ((char)*(byte *)(param_1 + 0x60) < '\0') {
      *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) & 0x3f;
    }
                    // WARNING: Could not recover jumptable at 0x102e7e43. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x3ac))();
    return;
  }
LAB_102e7dc7:
                    // WARNING: Could not recover jumptable at 0x102e7dd2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x36c))();
  return;
}



void __fastcall FUN_102e7e50(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831a8;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0xac))(uVar2);
  return;
}



void FUN_102e7e70(void)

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
  (**(code **)(*DAT_105831a8 + 0x15c))(local_4,puVar3,puVar4,local_10);
  iVar1 = FUN_102d12f0();
  iVar1 = ((int)puVar3 - iVar1) / 2;
  iVar2 = FUN_102d12c0(iVar1);
  FUN_102d0070(((int)puVar4 - iVar2) / 2,iVar1);
  return;
}



void __thiscall FUN_102e7ed0(int *param_1,int *param_2)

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
    (**(code **)(*DAT_105831a8 + 0x94))(aiStack_8,&local_10);
    (**(code **)(*DAT_105831a8 + 0x164))(&iStack_c,aiStack_8 + -3);
    local_10 = (float)(int)local_10 / (float)iStack_c;
  }
  cVar2 = (**(code **)(*param_1 + 0x3cc))();
  iStack_c = (-(uint)(cVar2 != '\0') & 0xfffffffa) + 0x12;
  cVar2 = (**(code **)(*param_1 + 0x3cc))();
  aiStack_8[0] = (-(uint)(cVar2 != '\0') & 0xfffffffa) + 0x12;
  uVar3 = FUN_10323720();
  uVar4 = FUN_10323720();
  FUN_102d00d0(uVar4,uVar3);
  FUN_10325540((double)local_10);
  FUN_10325540((double)(local_10 + local_10));
  iVar1 = *param_2;
  FUN_10323720();
  uVar3 = FUN_10323720();
  (**(code **)(iVar1 + 0x318))(uVar3);
  return;
}



void __thiscall FUN_102e7fd0(int *param_1,char param_2)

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
  (**(code **)(*(int *)param_1[0x52] + 0x420))();
  (**(code **)(*(int *)param_1[0x53] + 0x420))(bVar1);
  (**(code **)(*(int *)param_1[0x55] + 0x420))(bVar1);
  (**(code **)(*(int *)param_1[0x54] + 0x420))(bVar1);
  (**(code **)(*(int *)param_1[0x56] + 200))(bVar1);
  (**(code **)(*(int *)param_1[0x52] + 0xf4))(0,0);
  (**(code **)(*(int *)param_1[0x53] + 0xf4))(0,0);
  (**(code **)(*(int *)param_1[0x54] + 0xf4))(0,0);
  (**(code **)(*(int *)param_1[0x55] + 0xf4))(0,0);
  (**(code **)(*(int *)param_1[0x56] + 0xf4))(0,0);
  if (bVar1) {
    (**(code **)(*(int *)param_1[0x48] + 0x14))(*(undefined4 *)((int)param_1 + 0x10e));
    if (((float)param_1[0x59] == 0.0) || ((*(byte *)((int)param_1 + 0x181) & 2) != 0)) {
      (**(code **)(*param_1 + 0xd8))(*(undefined4 *)((int)param_1 + 0x116));
    }
    else {
      iVar6 = param_1[0x58];
      uVar4 = *(undefined4 *)((int)param_1 + 0x116);
      uVar8 = 0;
      uVar7 = 0;
      uVar5 = 0;
      pcVar3 = "BgColor";
      piVar2 = param_1;
      FUN_102e2e40(param_1,"BgColor",uVar4,0,iVar6,0,0);
      FUN_102e1490(piVar2,pcVar3,uVar4,uVar5,iVar6,uVar7,uVar8);
    }
    if ((*(byte *)(param_1 + 0x60) & 8) != 0) {
      (**(code **)(*param_1 + 0x3b0))();
    }
    return;
  }
  (**(code **)(*(int *)param_1[0x48] + 0x14))(*(undefined4 *)((int)param_1 + 0x112));
  if (((float)param_1[0x59] == 0.0) || ((*(byte *)((int)param_1 + 0x181) & 2) != 0)) {
    (**(code **)(*param_1 + 0xd8))(*(undefined4 *)((int)param_1 + 0x11a));
    return;
  }
  iVar6 = param_1[0x58];
  uVar4 = *(undefined4 *)((int)param_1 + 0x11a);
  uVar8 = 0;
  uVar7 = 0;
  uVar5 = 0;
  pcVar3 = "BgColor";
  FUN_102e2e40(param_1,"BgColor",uVar4,0,iVar6,0,0);
  FUN_102e1490(param_1,pcVar3,uVar4,uVar5,iVar6,uVar7,uVar8);
  return;
}



int __fastcall FUN_102e81b0(int param_1)

{
  return (-(uint)((*(byte *)(param_1 + 0x181) & 8) != 0) & 0xfffffffe) + 5;
}



int __fastcall FUN_102e81d0(int param_1)

{
  return (-(uint)((*(byte *)(param_1 + 0x181) & 8) != 0) & 0xfffffffe) + 8;
}



int __fastcall FUN_102e81f0(int param_1)

{
  return (-(uint)((*(byte *)(param_1 + 0x181) & 8) != 0) & 0xfffffffa) + 0x12;
}



int __fastcall FUN_102e8210(int param_1)

{
  return (-(uint)((*(byte *)(param_1 + 0x181) & 8) != 0) & 0xfffffff5) + 0x17;
}



void __fastcall FUN_102e8230(int *param_1)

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
  
  FUN_10245e20();
  FUN_102d0100(&local_18,&local_14);
  iVar2 = (**(code **)(*param_1 + 0x3d0))();
  iVar3 = (**(code **)(*param_1 + 0x3d4))();
  iVar4 = (**(code **)(*param_1 + 0x3d8))();
  FUN_102d0130(iVar3,0,local_18 + iVar3 * -2,iVar2);
  FUN_102d0130(0,iVar3,iVar2,local_14 + iVar3 * -2);
  FUN_102d0130(0,0,iVar3,iVar3);
  FUN_102d0130(local_18 - iVar3,0,iVar3,iVar3);
  FUN_102d0130(0,local_14 - iVar3,iVar3,iVar3);
  FUN_102d0130(iVar3,local_14 - iVar2,(local_18 - iVar4) - iVar3,iVar2);
  FUN_102d0130(local_18 - iVar2,iVar3,iVar2,(local_14 - iVar4) - iVar3);
  FUN_102d0130(local_18 - iVar4,local_14 - iVar4,iVar4,iVar4);
  uVar5 = (**(code **)(*param_1 + 0x3dc))();
  FUN_102d00d0(local_18 + -10,uVar5);
  (**(code **)(*(int *)param_1[0x49] + 0xd4))();
  (**(code **)(*(int *)param_1[0x4a] + 0xd4))();
  (**(code **)(*(int *)param_1[0x4b] + 0xd4))();
  (**(code **)(*(int *)param_1[0x4c] + 0xd4))();
  (**(code **)(*(int *)param_1[0x4d] + 0xd4))();
  (**(code **)(*(int *)param_1[0x4e] + 0xd4))();
  (**(code **)(*(int *)param_1[0x4f] + 0xd4))();
  (**(code **)(*(int *)param_1[0x50] + 0xd4))();
  (**(code **)(*(int *)param_1[0x53] + 0xd4))();
  (**(code **)(*(int *)param_1[0x56] + 0xd4))();
  (**(code **)(*(int *)param_1[0x52] + 0xd4))();
  (**(code **)(*(int *)param_1[0x54] + 0xd4))();
  iVar2 = (**(code **)(*param_1 + 0x3dc))();
  iVar2 = iVar2 + -5;
  iVar3 = (**(code **)(*param_1 + 0x3dc))(iVar2);
  FUN_102d0130(7,8,iVar3 + -5,iVar2);
  aiStack_10[1] = 0x3f800000;
  cVar1 = (**(code **)(*param_1 + 0x54))();
  if (cVar1 != '\0') {
    (**(code **)(*DAT_105831a8 + 0x94))(auStack_8,aiStack_10);
    (**(code **)(*DAT_105831a8 + 0x164))(aiStack_10 + 1,&local_14);
  }
  iVar2 = FUN_10323720();
  uVar5 = FUN_10323720();
  if ((*(byte *)((int)param_1 + 0x181) & 8) != 0) {
    uVar5 = FUN_10323720();
  }
  aiStack_10[0] = FUN_10323720();
  cVar1 = (**(code **)(*(int *)param_1[0x55] + 0x80))();
  iVar3 = iVar2;
  if (cVar1 != '\0') {
    FUN_102d0070((local_18 - aiStack_10[0]) - iVar2,uVar5);
    iVar3 = iVar2 * 2;
    FUN_102e7ed0(param_1[0x55]);
  }
  cVar1 = (**(code **)(*(int *)param_1[0x54] + 0x80))();
  if (cVar1 != '\0') {
    FUN_102d0070((local_18 - aiStack_10[0]) - iVar3,uVar5);
    iVar3 = iVar3 + iVar2;
    FUN_102e7ed0(param_1[0x54]);
  }
  cVar1 = (**(code **)(*(int *)param_1[0x53] + 0x80))();
  if (cVar1 != '\0') {
    FUN_102d0070((local_18 - aiStack_10[0]) - iVar3,uVar5);
    iVar3 = iVar3 + iVar2;
    FUN_102e7ed0(param_1[0x53]);
  }
  cVar1 = (**(code **)(*(int *)param_1[0x52] + 0x80))();
  if (cVar1 != '\0') {
    FUN_102d0070((local_18 - aiStack_10[0]) - iVar3,uVar5);
    FUN_102e7ed0(param_1[0x52]);
  }
  return;
}



void __thiscall FUN_102e85e0(int *param_1,char *param_2)

{
  int iVar1;
  wchar_t *_Source;
  undefined4 uVar2;
  char unaff_retaddr;
  size_t _Count;
  wchar_t awStack_fe [127];
  
  if (param_1[0x48] == 0) {
    iVar1 = FUN_10001310(100);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_1031a2c0(&DAT_10372001);
    }
    param_1[0x48] = iVar1;
  }
  (**(code **)(*(int *)param_1[0x48] + 0x6c))(param_2);
  if (*param_2 == '#') {
    iVar1 = (**(code **)(*DAT_105831b4 + 0x14))(param_2 + 1);
    if (iVar1 != -1) {
      _Count = 0x80;
      _Source = (wchar_t *)(**(code **)(*DAT_105831b4 + 0x28))(iVar1);
      _wcsncpy(awStack_fe + -5,_Source,_Count);
    }
  }
  else {
    (**(code **)(*DAT_105831b4 + 0xc))(param_2,awStack_fe + -3,0x100);
  }
  if (unaff_retaddr != '\0') {
    iVar1 = *DAT_105831a8;
    uVar2 = (**(code **)*param_1)(awStack_fe + -5);
    (**(code **)(iVar1 + 0xb4))(uVar2);
  }
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102e86d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char unaff_retaddr;
  
  if (param_1[0x48] == 0) {
    iVar1 = FUN_10001310(100);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_1031a2c0(&DAT_10372001);
    }
    param_1[0x48] = iVar1;
  }
  (**(code **)(*(int *)param_1[0x48] + 0x68))(param_2,0);
  if (unaff_retaddr != '\0') {
    iVar1 = *DAT_105831a8;
    uVar2 = (**(code **)*param_1)(param_2);
    (**(code **)(iVar1 + 0xb4))(uVar2);
  }
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102e8750(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x368))(param_2,1);
  return;
}



void __thiscall FUN_102e8770(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x180) =
       *(byte *)(param_1 + 0x180) ^ (param_2 * '\x02' ^ *(byte *)(param_1 + 0x180)) & 2;
  return;
}



void __thiscall FUN_102e8790(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x180) =
       *(byte *)(param_1 + 0x180) ^ (*(byte *)(param_1 + 0x180) ^ param_2) & 1;
  FUN_102e7ac0();
  return;
}



void __thiscall FUN_102e87b0(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x181) =
       *(byte *)(param_1 + 0x181) ^ (param_2 * '\x04' ^ *(byte *)(param_1 + 0x181)) & 4;
  return;
}



byte __fastcall FUN_102e87d0(int param_1)

{
  return *(byte *)(param_1 + 0x181) >> 2 & 1;
}



byte __fastcall FUN_102e87e0(int param_1)

{
  return *(byte *)(param_1 + 0x180) >> 1 & 1;
}



byte __fastcall FUN_102e87f0(int param_1)

{
  return *(byte *)(param_1 + 0x180) & 1;
}



void __thiscall FUN_102e8800(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  
  *param_2 = *(int *)(param_1 + 0x168);
  FUN_102d0100(param_4,param_5);
  if ((*(byte *)(param_1 + 0x180) & 0x20) != 0) {
    iVar2 = *DAT_105831a8;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x120) + 0x84))();
    iVar2 = (**(code **)(iVar2 + 0x10c))(uVar1);
    bVar3 = *(byte *)(param_1 + 0x181) >> 3 & 1;
    if (bVar3 == 0) {
      iVar4 = *(int *)(param_1 + 0x16c);
    }
    else {
      iVar4 = 0;
    }
    iVar4 = iVar4 + *(int *)(param_1 + 0x18c);
    iVar2 = (-(uint)(bVar3 != 0) & 0xfffffff9) + iVar4 + 8 + iVar2;
    *param_3 = iVar2;
    *param_5 = *param_5 - (iVar2 + iVar4);
  }
  if ((*(byte *)(param_1 + 0x181) & 8) != 0) {
    *param_5 = *param_5 + -5;
  }
  *param_4 = *param_4 - (*param_2 + *(int *)(param_1 + 0x168));
  return;
}



void __fastcall FUN_102e88c0(int *param_1)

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
  
  (**(code **)(*DAT_105831a8 + 0x15c))(&local_14,local_4,local_10,&local_18);
  FUN_102d0180(local_10 + -0x20,local_10 + -0x1c,local_10 + -0x28,local_10 + -0x24);
  bVar3 = false;
  if ((*(byte *)(param_1 + 0x60) & 2) != 0) {
    iVar2 = FUN_102c7970(&DAT_103c0ec4,0);
    bVar3 = iVar2 == 0;
    unaff_EBP = FUN_102c7ae0(&DAT_103c0ec4,unaff_EBP);
    unaff_EBX = FUN_102c7ae0(&DAT_103c0ecc,unaff_EBX);
  }
  if ((*(byte *)(param_1 + 0x60) & 1) != 0) {
    unaff_EDI = FUN_102c7ae0(&DAT_10465468,unaff_EDI);
    unaff_ESI = FUN_102c7ae0(&DAT_10465460,unaff_ESI);
    if (iStack_20 < unaff_EDI) {
      unaff_EDI = iStack_20;
    }
    if (uStack_28 < unaff_ESI) {
      unaff_ESI = uStack_28;
    }
  }
  if ((bVar3) &&
     (cVar1 = (**(code **)(*param_1 + 0x3f4))
                        (local_10 + -0x20,local_10 + -0x1c,local_10 + -0x28,local_10 + -0x24),
     cVar1 != '\0')) {
    bVar3 = false;
  }
  FUN_102d0e70(&iStack_1c,&local_18);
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
  FUN_102d0130(unaff_EBP,unaff_EBX,unaff_EDI,unaff_ESI);
  if (bVar3) {
    (**(code **)(*param_1 + 0x380))();
  }
  FUN_102e5e70(uStack_c);
  return;
}



void __thiscall FUN_102e8a90(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_4;
  
  uVar1 = param_2;
  local_4 = param_1;
  if ((*(byte *)(param_1 + 0x180) & 2) != 0) {
    FUN_102d00a0(&param_2,&local_4);
    FUN_102c7fa0(&DAT_103c0ec4,param_2);
    FUN_102c7fa0(&DAT_103c0ecc,local_4);
  }
  if ((*(byte *)(param_1 + 0x180) & 1) != 0) {
    FUN_102d0100(&param_2,&local_4);
    FUN_102c7fa0(&DAT_10465468,param_2);
    FUN_102c7fa0(&DAT_10465460,local_4);
  }
  FUN_102e5ee0(uVar1);
  return;
}



void __fastcall FUN_102e8b20(int param_1)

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
  
  thunk_FUN_102d3740();
  if ((*(byte *)(param_1 + 0x180) & 0x20) != 0) {
    uStack_20 = 0x102e8b61;
    iVar3 = FUN_102d12c0();
    iVar6 = *DAT_105831a8;
    uStack_20 = 0x102e8b7b;
    uStack_20 = (**(code **)(**(int **)(param_1 + 0x120) + 0x84))();
    iStack_24 = 0x102e8b86;
    (**(code **)(iVar6 + 0x10c))();
    iStack_24 = unaff_ESI;
    (**(code **)(*DAT_105831a8 + 0x28))();
    bVar1 = *(byte *)(param_1 + 0x181) >> 3 & 1;
    iVar6 = (uint)(bVar1 == 0) * 2 + 3;
    iVar4 = (-(uint)(bVar1 != 0) & 0xfffffff2) + 0x1c;
    (**(code **)(*DAT_105831a8 + 0x30))(iVar6,iVar6,iVar3 - iVar6,iVar4);
    if (*(int *)(param_1 + 0x120) != 0) {
      iVar6 = *(int *)(param_1 + 0x184);
      if (iVar6 == 0) {
        iVar6 = *(int *)(param_1 + 0x170);
      }
      iVar3 = iVar3 + -0x48;
      if ((*(int *)(param_1 + 0x158) != 0) &&
         (cVar2 = (**(code **)(**(int **)(param_1 + 0x158) + 0x80))(), cVar2 != '\0')) {
        FUN_102e77b0(&iStack_24,(int)register0x00000010 + -0x1c);
        iVar6 = iVar6 + iStack_24;
        iVar3 = iVar3 - iStack_24;
      }
      iVar5 = *(int *)(param_1 + 0x18c);
      if (iVar5 == 0) {
        iVar5 = (-(uint)((*(byte *)(param_1 + 0x181) & 8) != 0) & 0xfffffff9) + 9;
      }
      (**(code **)(**(int **)(param_1 + 0x120) + 4))(iVar6,iVar5);
      (**(code **)(**(int **)(param_1 + 0x120) + 0x10))(iVar3,iVar4);
                    // WARNING: Could not recover jumptable at 0x102e8c7b. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)**(undefined4 **)(param_1 + 0x120))();
      return;
    }
  }
  return;
}



void __thiscall FUN_102e8c90(int *param_1,int *param_2)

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
  pcStack_1c = (char *)0x102e8ca1;
  FUN_102db850();
  uStack_18 = piVar3;
  pcStack_1c = "FrameTitleBar.TextColor";
  puStack_20 = &param_2;
  piStack_24 = (int *)0x102e8cb8;
  piStack_24 = (int *)(**(code **)(*param_1 + 0x148))();
  pcStack_28 = (char *)((int)param_1 + 0x10e);
  puStack_2c = (undefined1 *)0x102e8cc7;
  FUN_102d5950();
  piStack_24 = piVar3;
  pcStack_28 = "FrameTitleBar.BgColor";
  puStack_2c = auStack_2 + -6;
  piStack_30 = (int *)0x102e8cde;
  piStack_30 = (int *)(**(code **)(*param_1 + 0x148))();
  pcStack_34 = (char *)((int)param_1 + 0x106);
  puStack_38 = (undefined1 *)0x102e8ced;
  FUN_102d5950();
  piStack_30 = piVar3;
  pcStack_34 = "FrameTitleBar.DisabledTextColor";
  puStack_38 = auStack_2 + -0x12;
  piStack_3c = (int *)0x102e8d04;
  piStack_3c = (int *)(**(code **)(*param_1 + 0x148))();
  pcStack_40 = (char *)((int)param_1 + 0x112);
  ppuStack_44 = (undefined4 **)0x102e8d13;
  FUN_102d5950();
  piStack_3c = piVar3;
  pcStack_40 = "FrameTitleBar.DisabledBgColor";
  ppuStack_44 = &puStack_20;
  pcStack_48 = (char *)0x102e8d2a;
  pcStack_48 = (char *)(**(code **)(*param_1 + 0x148))();
  iStack_4c = (int)param_1 + 0x10a;
  pcStack_50 = (char *)0x102e8d39;
  FUN_102d5950();
  if ((*(byte *)((int)param_1 + 0x181) & 8) == 0) {
    pcStack_48 = "FrameTitleBar.Font";
  }
  else {
    pcStack_48 = "FrameTitleBar.SmallFont";
  }
  iStack_4c = 0x102e8d57;
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))();
  iStack_4c = param_1[0x5f];
  if (iStack_4c == 0) {
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      pcVar4 = "Default";
    }
    iVar2 = *piVar3;
    iStack_4c = 0x102e8d80;
    iStack_4c = (**(code **)(*param_1 + 0x54))();
    pcStack_54 = (char *)0x102e8d89;
    pcStack_50 = pcVar4;
    iStack_4c = (**(code **)(iVar2 + 0xc))();
  }
  pcStack_50 = (char *)0x102e8d9a;
  (**(code **)(*(int *)param_1[0x48] + 0x80))();
  pcStack_50 = (char *)0x102e8da5;
  FUN_10319fd0();
  iVar2 = *piVar3;
  if ((*(byte *)((int)param_1 + 0x181) & 8) == 0) {
    pcStack_50 = (char *)0x102e8dcf;
    pcStack_50 = (char *)(**(code **)(*param_1 + 0x54))();
    pcStack_54 = "Marlett";
    uStack_58 = 0x102e8ddc;
    uVar5 = (**(code **)(iVar2 + 0xc))();
  }
  else {
    pcStack_50 = (char *)0x102e8db9;
    pcStack_50 = (char *)(**(code **)(*param_1 + 0x54))();
    pcStack_54 = "MarlettSmall";
    uStack_58 = 0x102e8dc6;
    uVar5 = (**(code **)(iVar2 + 0xc))();
  }
  uStack_5c = 0x102e8def;
  uStack_58 = uVar5;
  (**(code **)(*(int *)param_1[0x52] + 0x330))();
  uStack_60 = 0x102e8e00;
  uStack_5c = uVar5;
  (**(code **)(*(int *)param_1[0x53] + 0x330))();
  uStack_64 = 0x102e8e11;
  uStack_60 = uVar5;
  (**(code **)(*(int *)param_1[0x54] + 0x330))();
  uStack_64 = uVar5;
  (**(code **)(*(int *)param_1[0x55] + 0x330))();
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))("Frame.TransitionEffectTime");
  dVar8 = _atof(pcVar4);
  param_1[0x58] = (int)(float)dVar8;
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))("Frame.FocusTransitionEffectTime");
  dVar8 = _atof(pcVar4);
  param_1[0x59] = (int)(float)dVar8;
  iVar2 = *piVar3;
  puVar6 = (undefined4 *)(**(code **)(*param_1 + 0xe0))(&pcStack_54);
  puVar1 = (undefined4 *)((int)param_1 + 0x116);
  uVar5 = (**(code **)(iVar2 + 0x14))(&uStack_60,"Frame.BgColor",*puVar6);
  FUN_102d5950(puVar1,uVar5);
  uVar5 = (**(code **)(*piVar3 + 0x14))(&uStack_64,"Frame.OutOfFocusBgColor",*puVar1);
  FUN_102d5950((int)param_1 + 0x11a,uVar5);
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))("Frame.ClientInsetX");
  if (pcVar4 != (char *)0x0) {
    lVar7 = _atol(pcVar4);
    param_1[0x5a] = lVar7;
  }
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))("Frame.ClientInsetY");
  if (pcVar4 != (char *)0x0) {
    lVar7 = _atol(pcVar4);
    param_1[0x5b] = lVar7;
  }
  pcVar4 = (char *)(**(code **)(*piVar3 + 4))("Frame.TitleTextInsetX");
  if (pcVar4 != (char *)0x0) {
    lVar7 = _atol(pcVar4);
    param_1[0x5c] = lVar7;
  }
  (**(code **)(*param_1 + 0xd8))(*puVar1);
  iVar2 = *param_1;
  uVar5 = (**(code **)(*piVar3 + 8))("FrameBorder");
  (**(code **)(iVar2 + 0xfc))(uVar5);
  FUN_102e7fd0(*(byte *)(param_1 + 0x60) >> 2 & 1);
  return;
}



void __thiscall FUN_102e8f70(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_102c7fa0("visible",0xffffffff);
  FUN_102e60f0(param_2);
  iVar1 = FUN_102c7ae0("settitlebarvisible",1);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x3bc))(0);
  }
  pcVar2 = (char *)FUN_102c87e0("title",&DAT_10372001);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    (**(code **)(*param_1 + 0x368))(pcVar2,1);
  }
  pcVar2 = (char *)FUN_102c87e0("title_font",&DAT_10372001);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar1 = *DAT_105831b8;
    uVar3 = (**(code **)(*param_1 + 0x50))();
    piVar4 = (int *)(**(code **)(iVar1 + 0x20))(uVar3);
    if (piVar4 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar4 + 0xc))(pcVar2,0);
      param_1[0x5f] = iVar1;
    }
  }
  return;
}



void __thiscall FUN_102e9030(int param_1,undefined4 param_2)

{
  char unaff_DI;
  undefined1 local_100 [2];
  undefined1 auStack_fe [254];
  
  FUN_102d5580(param_2);
  FUN_102c7fa0("settitlebarvisible",*(byte *)(param_1 + 0x180) >> 5 & 1);
  if (*(int *)(param_1 + 0x120) != 0) {
    (**(code **)(**(int **)(param_1 + 0x120) + 0x78))(local_100,0xff);
    if (unaff_DI != '\0') {
      FUN_102c7ea0("title",local_100 + -8);
    }
  }
  return;
}



undefined * FUN_102e90b0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102d1840();
  FUN_102c5470(&DAT_105852b0,0x200,"%s, string title",uVar1);
  return &DAT_105852b0;
}



void __fastcall FUN_102e90e0(int *param_1)

{
  (**(code **)(*param_1 + 0x168))("Close");
  return;
}



void __thiscall FUN_102e90f0(int *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"Close");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x374))();
    return;
  }
  iVar1 = __stricmp(param_2,"CloseModal");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x378))();
    return;
  }
  iVar1 = __stricmp(param_2,"Minimize");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 1000))();
    return;
  }
  iVar1 = __stricmp(param_2,"MinimizeToSysTray");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x3ec))();
    return;
  }
  FUN_102d1410(param_2);
  return;
}



undefined4 __fastcall FUN_102e9190(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x15c) != 0) {
    return *(undefined4 *)(param_1 + 0x15c);
  }
  iVar1 = FUN_10001310(0x398);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_1030a280(param_1,0);
  }
  *(int **)(param_1 + 0x15c) = piVar2;
  (**(code **)(*piVar2 + 0x7c))(0);
  (**(code **)(**(int **)(param_1 + 0x15c) + 0xac))(param_1);
  (**(code **)(**(int **)(param_1 + 0x15c) + 800))
            ("Minimize","#SysMenu_Minimize","Minimize",param_1,0);
  (**(code **)(**(int **)(param_1 + 0x15c) + 800))
            ("Maximize","#SysMenu_Maximize","Maximize",param_1,0);
  (**(code **)(**(int **)(param_1 + 0x15c) + 800))("Close","#SysMenu_Close","Close",param_1,0);
  piVar2 = (int *)FUN_102d3b10("Minimize",0);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x148) + 0x80))();
    (**(code **)(iVar1 + 200))(uVar3);
  }
  piVar2 = (int *)FUN_102d3b10("Maximize",0);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x14c) + 0x80))();
    (**(code **)(iVar1 + 200))(uVar3);
  }
  piVar2 = (int *)FUN_102d3b10("Close",0);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    uVar3 = (**(code **)(**(int **)(param_1 + 0x154) + 0x80))();
    (**(code **)(iVar1 + 200))(uVar3);
  }
  return *(undefined4 *)(param_1 + 0x15c);
}



void __thiscall FUN_102e9300(int param_1,int *param_2)

{
  if (param_2 != *(int **)(param_1 + 0x15c)) {
    (**(code **)(**(int **)(param_1 + 0x15c) + 300))();
    *(int **)(param_1 + 0x15c) = param_2;
    (**(code **)(**(int **)(param_1 + 0x158) + 0x42c))(param_2);
  }
  return;
}



void __fastcall FUN_102e9340(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x102e9348. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x360))();
  return;
}



void __fastcall FUN_102e9350(int *param_1)

{
  (**(code **)(*param_1 + 0x7c))(0);
  *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) & 0x3f;
  if ((*(byte *)((int)param_1 + 0x181) & 1) != 0) {
    (**(code **)(*param_1 + 300))();
  }
                    // WARNING: Could not recover jumptable at 0x102e9383. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x3e4))();
  return;
}



void __fastcall FUN_102e9390(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831a8;
  uVar2 = (**(code **)*param_1)(1);
  (**(code **)(iVar1 + 0xa8))(uVar2);
  return;
}



void __thiscall FUN_102e93b0(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  cVar2 = (**(code **)(*param_1 + 0x120))();
  if (cVar2 == '\0') {
    iVar3 = (**(code **)(*DAT_105831a4 + 0x10))();
    if (iVar3 != 0) {
      iVar1 = *DAT_105831ac;
      uVar4 = (**(code **)*param_1)();
      cVar2 = (**(code **)(iVar1 + 0x58))(iVar3,uVar4);
      if (cVar2 != '\0') goto LAB_102e9402;
    }
    (**(code **)(*param_1 + 0x30))(0);
  }
LAB_102e9402:
  FUN_102d0a60(param_2);
  return;
}



void __fastcall FUN_102e9420(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102e942b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x158) + 0x7c))();
  return;
}



void __thiscall FUN_102e9430(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x158) + 0x1a0) = param_2;
  return;
}



void __fastcall FUN_102e9450(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102e945b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x148) + 0x7c))();
  return;
}



void __fastcall FUN_102e9460(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102e946b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x14c) + 0x7c))();
  return;
}



void __fastcall FUN_102e9470(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102e947b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x150) + 0x7c))();
  return;
}



void __fastcall FUN_102e9480(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102e948b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x154) + 0x7c))();
  return;
}



void __fastcall FUN_102e9490(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 0x60) & 8) != 0) {
    *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) | 0x10;
    iVar3 = *DAT_105831a8;
    uVar2 = (**(code **)*param_1)(1);
    (**(code **)(iVar3 + 0xb0))(uVar2);
    bVar1 = *(byte *)(param_1 + 0x60);
    *(byte *)(param_1 + 0x60) = (~(bVar1 >> 4) << 4 ^ bVar1) & 0x10 ^ bVar1;
    iVar3 = FUN_102c7000(0x20);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c7020("FlashWindow");
    }
    (**(code **)(*param_1 + 0x84))(param_1,uVar2,0x3fe66666);
  }
  return;
}



void __thiscall thunk_FUN_102e5950(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102d0a60(param_2);
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)(*param_1 + 0x68))();
  piVar3 = (int *)(**(code **)(iVar1 + 0xd8))(param_2,uVar2);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x11c))(param_1[0x35]);
    (**(code **)(*piVar3 + 0xac))(param_1);
  }
  return;
}



void __fastcall FUN_102e9540(int *param_1)

{
  *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) | 0x18;
                    // WARNING: Could not recover jumptable at 0x102e954f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x400))();
  return;
}



void __fastcall FUN_102e9560(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831a8;
  uVar2 = (**(code **)*param_1)(0);
  (**(code **)(iVar1 + 0xb0))(uVar2);
  *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) & 0xf7;
  return;
}



void __thiscall FUN_102e9590(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  
  FUN_102e6720(param_2,param_3,param_4);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x350))();
  piVar2 = (int *)(**(code **)*puVar1)();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x30))(0);
  }
  return;
}



void __fastcall FUN_102e95d0(int *param_1)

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
  
  cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x4f);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x50);
    unaff_EBX = unaff_EBX & 0xffffff;
    if (cVar3 != '\0') goto LAB_102e9601;
  }
  else {
LAB_102e9601:
    unaff_EBX = CONCAT13(1,(int3)unaff_EBX);
  }
  cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
  if ((cVar3 == '\0') && (cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54), cVar3 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x51);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x52);
    bVar2 = false;
    if (cVar3 != '\0') goto LAB_102e9658;
  }
  else {
LAB_102e9658:
    bVar2 = true;
  }
  if ((bVar1) && ((char)((uint)unaff_EDI >> 0x18) != '\0')) {
    if (!bVar2) goto LAB_102e973a;
    if (unaff_EBX == 0xc) {
      (**(code **)(*param_1 + 0x310))();
      return;
    }
    if (unaff_EBX == 0x1c) {
      iVar4 = (**(code **)(*DAT_105831a8 + 0x18))();
      if (iVar4 == 0) {
        return;
      }
      (**(code **)(*DAT_105831b8 + 8))();
      iVar7 = *DAT_105831ac;
      uVar5 = (**(code **)(*param_1 + 0x68))();
      piVar6 = (int *)(**(code **)(iVar7 + 0xd8))(iVar4,uVar5);
      if (piVar6 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar6 + 0xf4))(0,1);
      return;
    }
  }
  if ((bVar2) && (unaff_EBX == 0x5f)) {
    iVar4 = FUN_102c7000(0x20);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_102c7020("CloseFrameButtonPressed");
    }
    (**(code **)(*param_1 + 0x84))(param_1,uVar5,0);
    return;
  }
LAB_102e973a:
  if (unaff_EBX == 0x40) {
    piVar6 = (int *)(**(code **)(*param_1 + 0x350))();
    iVar4 = (**(code **)(*piVar6 + 0xc))();
    if (((iVar4 == 0) || (cVar3 = (**(code **)(*DAT_105831ac + 0x3c))(iVar4), cVar3 == '\0')) ||
       (cVar3 = (**(code **)(*DAT_105831ac + 0xdc))(iVar4), cVar3 == '\0')) {
      return;
    }
    iVar7 = FUN_102c7000(0x20);
    if (iVar7 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_102c7020("Hotkey");
    }
    (**(code **)(*param_1 + 0x88))(iVar4,uVar5,0);
    return;
  }
  if ((unaff_EBX == 0x46) && (cVar3 = (**(code **)(*DAT_105831a8 + 0xdc))(3), cVar3 != '\0')) {
    iVar4 = (**(code **)(*DAT_105831a4 + 0x48))();
    iVar7 = (**(code **)*param_1)();
    if (iVar4 == iVar7) {
      (**(code **)(*param_1 + 0x378))();
      return;
    }
  }
  if ((*(byte *)((int)param_1 + 0x181) & 0x10) == 0) {
    (**(code **)(*DAT_105831a4 + 0xdc))(unaff_EBX);
    return;
  }
  FUN_102e59b0(unaff_EBX);
  return;
}



void __thiscall FUN_102e9840(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x350))();
  iVar2 = (**(code **)(*piVar1 + 0x10))(param_2);
  if (iVar2 != 0) {
    iVar3 = FUN_102c7000(0x20);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_102c7020("Hotkey");
    }
    (**(code **)(*param_1 + 0x84))(iVar2,uVar4,0);
  }
  return;
}



void __thiscall FUN_102e98a0(int *param_1,undefined4 param_2)

{
  *(byte *)(param_1 + 0x60) =
       *(byte *)(param_1 + 0x60) ^ ((char)param_2 << 5 ^ *(byte *)(param_1 + 0x60)) & 0x20;
  (**(code **)(*param_1 + 0x394))(param_2);
  (**(code **)(*param_1 + 0x398))(param_2);
  (**(code **)(*param_1 + 0x39c))(param_2);
  (**(code **)(*param_1 + 0x3a4))(param_2);
  return;
}



void __thiscall FUN_102e9900(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x181) =
       *(byte *)(param_1 + 0x181) ^ (*(byte *)(param_1 + 0x181) ^ param_2) & 1;
  return;
}



void __thiscall FUN_102e9920(int *param_1,undefined4 param_2)

{
  int iStack_810;
  undefined4 uStack_80c;
  undefined1 auStack_800 [2048];
  
  iStack_810 = (**(code **)(*(int *)param_1[0x48] + 0x7c))();
  if (iStack_810 != -1) {
    uStack_80c = param_2;
    (**(code **)(*DAT_105831b4 + 0x18))(auStack_800,0x800);
    (**(code **)(*param_1 + 0x364))(&iStack_810,1);
  }
  return;
}



void __thiscall FUN_102e9980(int *param_1,undefined4 param_2)

{
  char cVar1;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 uStack00000000;
  int iStack_10;
  int aiStack_c [2];
  uint uStack_4;
  
  FUN_102d3580(param_2);
  cVar1 = (**(code **)(*param_1 + 0x54))();
  if (cVar1 == '\0') {
    (**(code **)(*DAT_105831a8 + 0x94))(aiStack_c,&uStack_4);
    FUN_102d0180(&uStack00000000,&uStack_4,aiStack_c + -3,&iStack_10);
    if (unaff_ESI < (int)(_uStack00000000 + unaff_EDI)) {
      _uStack00000000 = unaff_ESI - unaff_EDI;
    }
    if (aiStack_c[0] < (int)(uStack_4 + iStack_10)) {
      uStack_4 = aiStack_c[0] - iStack_10;
    }
    uStack_4 = uStack_4 & ((int)uStack_4 < 0) - 1;
    FUN_102d0070(_uStack00000000 & ((int)_uStack00000000 < 0) - 1,uStack_4);
  }
  return;
}



void __thiscall FUN_102e9a40(int *param_1,char param_2)

{
  *(byte *)((int)param_1 + 0x181) =
       *(byte *)((int)param_1 + 0x181) ^ (param_2 * '\b' ^ *(byte *)((int)param_1 + 0x181)) & 8;
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



byte __fastcall FUN_102e9a70(int param_1)

{
  return *(byte *)(param_1 + 0x181) >> 3 & 1;
}



void __fastcall FUN_102e9a80(int *param_1)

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
  (**(code **)(*DAT_105831a4 + 0x1c))();
  (**(code **)(*param_1 + 0xf4))(1,0);
  FUN_102d0100(auStack_30 + 8,auStack_18 + -8);
  (**(code **)(*DAT_105831a8 + 0x94))(auStack_18,auStack_16 + 2);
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
  FUN_102d0070(puVar3,iVar2);
  return;
}



void __thiscall FUN_102e9b80(int param_1,int param_2,undefined4 param_3)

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
  
  iVar2 = (**(code **)**(undefined4 **)(param_1 + 0xcc))();
  if (param_2 != iVar2) {
    iStack_20 = param_2;
    cVar1 = (**(code **)(*DAT_105831ac + 0x3c))();
    if ((cVar1 != '\0') && (cVar1 = (**(code **)(*DAT_105831ac + 0x5c))(param_2), cVar1 != '\0')) {
      (**(code **)(*DAT_105831ac + 0x28))(param_2,auStack_8,&uStack_c);
      (**(code **)(*DAT_105831ac + 0x14))(param_2,auStack_8 + -5,&iStack_20);
      cVar1 = FUN_102e7310(auStack_8[0],uStack_c,uStack_10,unaff_EBX,param_2,param_3);
      if (cVar1 != '\0') {
        return;
      }
    }
    iVar4 = 0;
    iVar2 = (**(code **)(*DAT_105831ac + 0x44))(param_2);
    if (0 < iVar2) {
      do {
        uVar3 = (**(code **)(*DAT_105831ac + 0x48))(param_2,iVar4);
        FUN_102e9b80(uVar3,auStack_8[0],param_3);
        iVar4 = iVar4 + 1;
        iVar2 = (**(code **)(*DAT_105831ac + 0x44))(param_2);
      } while (iVar4 < iVar2);
    }
  }
  return;
}



void __fastcall FUN_102e9c70(int *param_1)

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
  
  FUN_102d8cb0();
  cVar2 = (**(code **)(*param_1 + 0x80))();
  if (((cVar2 != '\0') && (0.0 < (float)param_1[0x58])) &&
     ((*(byte *)((int)param_1 + 0x181) & 2) == 0)) {
    bVar7 = *(byte *)(param_1 + 0x60);
    if ((char)bVar7 < '\0') {
      iVar4 = FUN_102d04e0();
      if (iVar4 < 1) {
        FUN_102e9350();
      }
    }
    else if ((bVar7 & 0x40) == 0) {
      *(byte *)(param_1 + 0x60) = bVar7 | 0x40;
      FUN_102d04d0(0);
      uVar12 = 0;
      iVar4 = param_1[0x58];
      uVar11 = 0;
      uVar10 = 0;
      uVar5 = 0x437f0000;
      pcVar9 = "alpha";
      piVar8 = param_1;
      FUN_102e2e40(param_1,"alpha",0x437f0000,0,iVar4,0,0);
      FUN_102e1400(piVar8,pcVar9,uVar5,uVar10,iVar4,uVar11,uVar12);
    }
  }
  bVar7 = 0;
  iVar4 = (**(code **)(*DAT_105831a4 + 0x10))();
  if (iVar4 != 0) {
    iVar6 = *DAT_105831ac;
    uVar5 = (**(code **)*param_1)();
    cVar2 = (**(code **)(iVar6 + 0x58))(iVar4,uVar5);
    bVar7 = 0;
    if (cVar2 != '\0') {
      iVar4 = (**(code **)(*DAT_105831a4 + 0x48))();
      if (iVar4 != 0) {
        iVar4 = (**(code **)(*DAT_105831a4 + 0x48))();
        iVar6 = (**(code **)*param_1)();
        if (iVar4 != iVar6) goto LAB_102e9d79;
      }
      bVar7 = 1;
    }
  }
LAB_102e9d79:
  bVar3 = *(byte *)(param_1 + 0x60);
  if (bVar7 == (bVar3 >> 2 & 1)) {
    *(byte *)((int)param_1 + 0x181) = *(byte *)((int)param_1 + 0x181) & 0xdf;
    return;
  }
  bVar1 = *(byte *)((int)param_1 + 0x181);
  if ((bVar1 & 0x20) == 0) {
    *(byte *)((int)param_1 + 0x181) = bVar1 | 0x20;
    return;
  }
  *(byte *)((int)param_1 + 0x181) = bVar1 & 0xdf;
  bVar3 = (bVar7 * '\x04' ^ bVar3) & 4 ^ bVar3;
  *(byte *)(param_1 + 0x60) = bVar3;
  FUN_102e7fd0(bVar3 >> 2 & 1);
  return;
}



void __fastcall FUN_102e9de0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar1 = (**(code **)(*DAT_105831a4 + 0x48))();
  iVar2 = (**(code **)*param_1)();
  if (iVar1 == iVar2) {
    (**(code **)(*DAT_105831a4 + 0x50))();
    if (param_1[0x5e] != 0) {
      (**(code **)(*DAT_105831a4 + 0x4c))(param_1[0x5e]);
      param_1[0x5e] = 0;
    }
  }
  FUN_102e5f50();
  if (((float)param_1[0x58] != 0.0) && ((*(byte *)((int)param_1 + 0x181) & 2) == 0)) {
    uVar8 = 0;
    uVar7 = 0;
    iVar1 = param_1[0x58];
    uVar6 = 0;
    uVar5 = 0;
    pcVar4 = "alpha";
    piVar3 = param_1;
    FUN_102e2e40(param_1,"alpha",0,0,iVar1,0,0);
    FUN_102e1400(piVar3,pcVar4,uVar5,uVar6,iVar1,uVar7,uVar8);
    *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) | 0x80;
    iVar1 = *DAT_105831a8;
    uVar5 = (**(code **)*param_1)();
    (**(code **)(iVar1 + 0x14c))(uVar5);
    return;
  }
  (**(code **)(*param_1 + 0x7c))(0);
  *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) & 0x3f;
  if ((*(byte *)((int)param_1 + 0x181) & 1) != 0) {
    (**(code **)(*param_1 + 300))();
  }
                    // WARNING: Could not recover jumptable at 0x102e9ed5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x3e4))();
  return;
}



void __thiscall FUN_102e9ee0(int param_1,int param_2,undefined4 param_3)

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
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0xcc) + 0x388))();
  if (cVar1 != '\0') {
    iVar2 = *(int *)(param_1 + 0xdc) + param_2;
    if (*(int *)(param_1 + 0xf4) != 0) {
      uStack_20 = &param_2;
      (**(code **)(*DAT_105831a8 + 0x15c))(&iStack_4,&iStack_8,&param_3);
      FUN_102e7250(unaff_EBX,unaff_ESI,iStack_8,iVar2,auStack_e + -0xe,&uStack_20);
      uVar3 = (**(code **)(*DAT_105831a8 + 0x18))();
      puVar5 = (undefined4 *)0x0;
      iVar2 = (**(code **)(*DAT_105831ac + 0x44))(uVar3);
      if (0 < iVar2) {
        do {
          uStack_20 = puVar5;
          uVar4 = (**(code **)(*DAT_105831ac + 0x48))(uVar3);
          FUN_102e9b80(uVar4,auStack_e + -6,auStack_e + -10);
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          iVar2 = (**(code **)(*DAT_105831ac + 0x44))(uVar3);
        } while ((int)puVar5 < iVar2);
      }
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0xcc) + 0x3c4))();
    if (cVar1 != '\0') {
      uStack_20 = (undefined4 *)0x102ea01d;
      (**(code **)(*DAT_105831a8 + 0x94))();
      uStack_20 = (undefined4 *)0x102ea032;
      FUN_102d0100();
    }
    uStack_20 = (undefined4 *)0x102ea079;
    FUN_102d0070();
  }
  return;
}



void FUN_102ea080(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("Frame");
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_102ea100(undefined4 param_1)

{
  if (DAT_105854ba == '\0') {
    DAT_105854ba = '\x01';
    FUN_102ea080("SetTitle",&LAB_102fe540,0,0,0,1,1,&DAT_103ac2e0,0,0);
  }
  return param_1;
}



void FUN_102ea150(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105854bd == '\0') {
    DAT_105854bd = '\x01';
    iVar1 = FUN_102e28e0("Frame");
    local_18 = "titletextinsetX";
    local_14 = "m_iTitleTextInsetXOverride";
    local_10 = "proportional_int";
    local_c = &DAT_103729cc;
    local_4 = &LAB_102e6ca0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102ea1b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105854be == '\0') {
    DAT_105854be = '\x01';
    iVar1 = FUN_102e28e0("Frame");
    local_18 = "titletextinsetY";
    local_14 = "m_iTitleTextInsetYOverride";
    local_10 = &DAT_1038a070;
    local_c = &DAT_103729cc;
    local_4 = &LAB_102e6cb0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_102ea210(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1030b630(param_2,param_3,&DAT_10372001);
  *param_1 = vgui::FrameSystemButton::vftable;
  if (DAT_105854b3 == '\0') {
    DAT_105854b3 = '\x01';
    iVar1 = FUN_102dc8c0("FrameSystemButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102e77a0;
    uVar2 = FUN_102dc8c0("MenuButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105854b4 == '\0') {
    DAT_105854b4 = '\x01';
    iVar1 = FUN_102e28e0("FrameSystemButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102e77a0;
    uVar2 = FUN_102e28e0("MenuButton");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105854b5 == '\0') {
    DAT_105854b5 = '\x01';
    iVar1 = FUN_102dc900("FrameSystemButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102e77a0;
    uVar2 = FUN_102dc900("MenuButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  FUN_102ca400();
  FUN_102ca400();
  param_1[100] = 0;
  param_1[0x65] = 0;
  *(undefined1 *)(param_1 + 0x68) = 1;
  FUN_102e7830(0);
  FUN_102f9010(0x6c,1);
  FUN_102d2f40(1);
  return param_1;
}



void __thiscall FUN_102ea330(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStackY_c4 [128];
  
  piVar1 = param_2;
  FUN_1030b080(param_2);
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))(&param_2,"FrameSystemButton.FgColor",piVar1);
  param_1[0x66] = *piVar2;
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))
                            (auStackY_c4 + 0xbc,"FrameSystemButton.BgColor",piVar1);
  param_1[0x67] = *piVar2;
  iVar3 = FUN_102c9f20();
  if (iVar3 == 0) {
    uVar4 = (**(code **)(*piVar1 + 4))("FrameSystemButton.Icon");
  }
  else {
    uVar4 = FUN_102ca060();
  }
  iVar3 = FUN_102c9f20();
  if (iVar3 == 0) {
    uVar5 = (**(code **)(*piVar1 + 4))("FrameSystemButton.DisabledIcon");
  }
  else {
    uVar5 = FUN_102ca060();
  }
  iVar3 = (**(code **)(*DAT_105831b8 + 0x18))(uVar4,0);
  param_1[100] = iVar3;
  iVar3 = (**(code **)(*DAT_105831b8 + 0x18))(uVar5,0);
  param_1[0x65] = iVar3;
  (**(code **)(*param_1 + 0x318))(0,0);
  iVar3 = *param_1;
  uVar4 = (**(code **)(iVar3 + 0xcc))();
  (**(code **)(iVar3 + 200))(uVar4);
  return;
}



void __fastcall FUN_102ea430(int param_1)

{
  if (*(char *)(param_1 + 0x1a0) == '\0') {
    return;
  }
  FUN_102f93c0();
  return;
}



void __thiscall FUN_102ea450(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((char)param_1[0x68] != '\0') && (param_2 == 0x6b)) {
    iVar1 = FUN_102fdf90();
    if (iVar1 != 0) {
      iVar1 = FUN_102d3b10("Close",0);
      if (iVar1 != 0) {
        iVar1 = FUN_102c7000(0x20);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_102c7020("CloseFrameButtonPressed");
        }
        iVar1 = *param_1;
        uVar2 = (**(code **)(iVar1 + 0x94))(uVar2,0);
        (**(code **)(iVar1 + 0x88))(uVar2);
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102ea4c0(void)

{
  if ((_DAT_105854c4 & 1) == 0) {
    _DAT_105854c4 = _DAT_105854c4 | 1;
    DAT_105854c0 = FUN_102dc8c0("FrameSystemButton");
    return DAT_105854c0;
  }
  return DAT_105854c0;
}



void FUN_102ea4f0(void)

{
  FUN_102e28e0("FrameSystemButton");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102ea500(void)

{
  if ((_DAT_105854cc & 1) == 0) {
    _DAT_105854cc = _DAT_105854cc | 1;
    DAT_105854c8 = FUN_102dc900("FrameSystemButton");
    return DAT_105854c8;
  }
  return DAT_105854c8;
}



void __fastcall FUN_102ea530(int param_1)

{
  if (-1 < *(int *)(param_1 + 0x1bc)) {
    if (*(int *)(param_1 + 0x1b4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x1b4));
      *(undefined4 *)(param_1 + 0x1b4) = 0;
    }
    *(undefined4 *)(param_1 + 0x1b8) = 0;
  }
  if (-1 < *(int *)(param_1 + 0x1ac)) {
    if (*(int *)(param_1 + 0x1a4) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x1a4));
      *(undefined4 *)(param_1 + 0x1a4) = 0;
    }
    *(undefined4 *)(param_1 + 0x1a8) = 0;
  }
  FUN_1030ae80();
  return;
}



undefined4 __thiscall FUN_102ea5a0(undefined4 param_1,byte param_2)

{
  FUN_102ea530();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_102ea5c0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 auStackY_c0 [128];
  int iVar6;
  
  FUN_102e69c0(param_2,param_3);
  *param_1 = vgui::Frame::vftable;
  if (DAT_105854b0 == '\0') {
    DAT_105854b0 = '\x01';
    iVar2 = FUN_102dc8c0("Frame");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_101b2f60;
    uVar3 = FUN_102dc8c0("EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105854b1 == '\0') {
    DAT_105854b1 = '\x01';
    iVar2 = FUN_102e28e0("Frame");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_101b2f60;
    uVar3 = FUN_102e28e0("EditablePanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105854b2 == '\0') {
    DAT_105854b2 = '\x01';
    iVar2 = FUN_102dc900("Frame");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_101b2f60;
    uVar3 = FUN_102dc900("EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105854b6 == '\0') {
    DAT_105854b6 = '\x01';
    FUN_102ea080("Close",&LAB_102e9b50,0,0,0,0,0,0,0,0);
  }
  if (DAT_105854b7 == '\0') {
    DAT_105854b7 = '\x01';
    FUN_102ea080("CloseModal",&LAB_102ee2f0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105854b8 == '\0') {
    DAT_105854b8 = '\x01';
    FUN_102ea080("Minimize",&LAB_102e9b70,0,0,0,0,0,0,0,0);
  }
  if (DAT_105854b9 == '\0') {
    DAT_105854b9 = '\x01';
    FUN_102ea080("CloseFrameButtonPressed",&LAB_102e9b40,0,0,0,0,0,0,0,0);
  }
  FUN_102ea100();
  if (DAT_105854bb == '\0') {
    DAT_105854bb = '\x01';
    FUN_102ea080("FlashWindow",&LAB_102ebcd0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105854bc == '\0') {
    DAT_105854bc = '\x01';
    FUN_102ea080("DialogVariables",&LAB_102e9b60,0,0,0,1,6,0,0,0);
  }
  *(undefined4 *)((int)param_1 + 0x106) = 0;
  *(undefined4 *)((int)param_1 + 0x10a) = 0;
  *(undefined4 *)((int)param_1 + 0x10e) = 0;
  *(undefined4 *)((int)param_1 + 0x112) = 0;
  *(undefined4 *)((int)param_1 + 0x116) = 0;
  *(undefined4 *)((int)param_1 + 0x11a) = 0;
  FUN_102ea150();
  FUN_102ea1b0();
  FUN_102d0240(0);
  FUN_102d0df0(param_4,0);
  param_1[0x58] = 0;
  *(byte *)((int)param_1 + 0x181) = *(byte *)((int)param_1 + 0x181) & 0xc0;
  param_1[0x59] = 0;
  *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) & 0x10 | 0x23;
  param_1[0x5e] = 0;
  param_1[0x48] = 0;
  param_1[0x5a] = 5;
  param_1[0x5b] = 5;
  param_1[0x5c] = 0x1c;
  param_1[0x5f] = 0;
  FUN_102e85e0("#Frame_Untitled",param_2 == 0);
  uVar3 = FUN_10024cc0();
  FUN_102db730(uVar3);
  FUN_102d0e40(0x80,0x42);
  piVar4 = (int *)FUN_102e6020();
  (**(code **)(*piVar4 + 0x24))(1);
  param_1[0x57] = 0;
  puVar5 = (undefined4 *)FUN_10001310(0xfc);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_102dd810(param_1,"frame_topGrip");
    *puVar5 = _anon_2DF1095A::GripPanel::vftable;
    puVar5[0x33] = param_1;
    *(undefined1 *)(puVar5 + 0x36) = 0;
    puVar5[0x34] = 0;
    puVar5[0x35] = 0xffffffff;
    FUN_102d3ef0(0);
    FUN_102d3ed0(0);
    FUN_102d3eb0(0);
    puVar5[0x3d] = 10;
    FUN_102d2f40(1);
  }
  param_1[0x49] = puVar5;
  puVar5 = (undefined4 *)FUN_10001310(0xfc);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_102dd810(param_1,"frame_bottomGrip");
    *puVar5 = _anon_2DF1095A::GripPanel::vftable;
    puVar5[0x33] = param_1;
    *(undefined1 *)(puVar5 + 0x36) = 0;
    puVar5[0x34] = 0;
    puVar5[0x35] = 1;
    FUN_102d3ef0(0);
    FUN_102d3ed0(0);
    FUN_102d3eb0(0);
    puVar5[0x3d] = 10;
    FUN_102d2f40(1);
  }
  param_1[0x4a] = puVar5;
  puVar5 = (undefined4 *)FUN_10001310(0xfc);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_102dd810(param_1,"frame_leftGrip");
    *puVar5 = _anon_2DF1095A::GripPanel::vftable;
    puVar5[0x33] = param_1;
    *(undefined1 *)(puVar5 + 0x36) = 0;
    puVar5[0x34] = 0xffffffff;
    puVar5[0x35] = 0;
    FUN_102d3ef0(0);
    FUN_102d3ed0(0);
    FUN_102d3eb0(0);
    puVar5[0x3d] = 10;
    FUN_102d2f40(1);
  }
  param_1[0x4b] = puVar5;
  puVar5 = (undefined4 *)FUN_10001310(0xfc);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_102dd810(param_1,"frame_rightGrip");
    *puVar5 = _anon_2DF1095A::GripPanel::vftable;
    puVar5[0x33] = param_1;
    *(undefined1 *)(puVar5 + 0x36) = 0;
    puVar5[0x34] = 1;
    puVar5[0x35] = 0;
    FUN_102d3ef0(0);
    FUN_102d3ed0(0);
    FUN_102d3eb0(0);
    puVar5[0x3d] = 10;
    FUN_102d2f40(1);
  }
  param_1[0x4c] = puVar5;
  puVar5 = (undefined4 *)FUN_10001310(0xfc);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_102dd810(param_1,"frame_tlGrip");
    *puVar5 = _anon_2DF1095A::GripPanel::vftable;
    puVar5[0x33] = param_1;
    *(undefined1 *)(puVar5 + 0x36) = 0;
    puVar5[0x34] = 0xffffffff;
    puVar5[0x35] = 0xffffffff;
    FUN_102d3ef0(0);
    FUN_102d3ed0(0);
    FUN_102d3eb0(0);
    puVar5[0x3d] = 10;
    FUN_102d2f40(1);
  }
  param_1[0x4d] = puVar5;
  puVar5 = (undefined4 *)FUN_10001310(0xfc);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_102dd810(param_1,"frame_trGrip");
    *puVar5 = _anon_2DF1095A::GripPanel::vftable;
    puVar5[0x33] = param_1;
    *(undefined1 *)(puVar5 + 0x36) = 0;
    puVar5[0x34] = 1;
    puVar5[0x35] = 0xffffffff;
    FUN_102d3ef0(0);
    FUN_102d3ed0(0);
    FUN_102d3eb0(0);
    puVar5[0x3d] = 10;
    FUN_102d2f40(1);
  }
  param_1[0x4e] = puVar5;
  puVar5 = (undefined4 *)FUN_10001310(0xfc);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_102dd810(param_1,"frame_blGrip");
    *puVar5 = _anon_2DF1095A::GripPanel::vftable;
    puVar5[0x33] = param_1;
    *(undefined1 *)(puVar5 + 0x36) = 0;
    puVar5[0x34] = 0xffffffff;
    puVar5[0x35] = 1;
    FUN_102d3ef0(0);
    FUN_102d3ed0(0);
    FUN_102d3eb0(0);
    puVar5[0x3d] = 10;
    FUN_102d2f40(1);
  }
  param_1[0x4f] = puVar5;
  puVar5 = (undefined4 *)FUN_10001310(0xfc);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_102dd810(param_1,"frame_brGrip");
    *puVar5 = _anon_2DF1095A::GripPanel::vftable;
    puVar5[0x33] = param_1;
    *(undefined1 *)(puVar5 + 0x36) = 0;
    puVar5[0x34] = 1;
    puVar5[0x35] = 1;
    FUN_102d3ef0(0);
    FUN_102d3ed0(0);
    FUN_102d3eb0(0);
    puVar5[0x3d] = 10;
    FUN_102d3ef0(1);
    FUN_102d3ed0(1);
    FUN_102d2f40(1);
  }
  param_1[0x50] = puVar5;
  iVar2 = FUN_10001310(0xfc);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_102e71d0(param_1,"frame_caption");
  }
  param_1[0x51] = piVar4;
  (**(code **)(*piVar4 + 0xe8))(2);
  iVar2 = FUN_10001310(0x18c);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_102e7480(param_1,"frame_minimize",&DAT_103729cc);
  }
  param_1[0x52] = piVar4;
  (**(code **)(*piVar4 + 0xac))(param_1);
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020("Minimize");
  }
  (**(code **)(*(int *)param_1[0x52] + 0x408))(uVar3);
  iVar2 = FUN_10001310(0x18c);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_102e7480(param_1,"frame_maximize",&DAT_1038158c);
  }
  param_1[0x53] = piVar4;
  iVar6 = 0;
  (**(code **)(*piVar4 + 0x7c))();
  iVar2 = FUN_10001310(0x18c);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_102e7480(param_1,"frame_mintosystray",auStackY_c0 + 0xb4);
  }
  param_1[0x54] = piVar4;
  (**(code **)(*piVar4 + 0x40c))("MinimizeToSysTray");
  (**(code **)(*(int *)param_1[0x54] + 0x7c))(0);
  iVar2 = FUN_10001310(0x18c);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_102e7480(param_1,"frame_close",&DAT_103c4478);
  }
  param_1[0x55] = piVar4;
  (**(code **)(*piVar4 + 0xac))(param_1);
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020("CloseFrameButtonPressed");
  }
  (**(code **)(*(int *)param_1[0x55] + 0x408))(uVar3);
  cVar1 = (**(code **)(*DAT_105831a8 + 0xdc))(5);
  if (cVar1 == '\0') {
    (**(code **)(*(int *)param_1[0x52] + 0x7c))(0);
    (**(code **)(*(int *)param_1[0x53] + 0x7c))(0);
  }
  if (iVar6 != 0) {
    (**(code **)(*(int *)param_1[0x52] + 0x7c))(0);
    (**(code **)(*(int *)param_1[0x53] + 0x7c))(0);
  }
  iVar2 = FUN_10001310(0x1c4);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_102ea210(param_1,"frame_menu");
  }
  param_1[0x56] = piVar4;
  iVar2 = *piVar4;
  uVar3 = FUN_102e9190();
  (**(code **)(iVar2 + 0x42c))(uVar3);
  FUN_102e7ac0();
  piVar4 = param_1 + 0x1a;
  iVar2 = FUN_102d71b0(param_1[0x1d]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar4) = "infocus_bgcolor_override";
  *(int *)(*piVar4 + 4 + iVar2) = (int)param_1 + 0x116;
  *(undefined1 *)(*piVar4 + 0xc + iVar2) = 0;
  iVar2 = FUN_102d71b0(param_1[0x1d]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar4) = "outoffocus_bgcolor_override";
  *(int *)(*piVar4 + 4 + iVar2) = (int)param_1 + 0x11a;
  *(undefined1 *)(*piVar4 + 0xc + iVar2) = 0;
  iVar2 = FUN_102d71b0(param_1[0x1d]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar4) = "titlebarbgcolor_override";
  *(int *)(iVar2 + 4 + *piVar4) = (int)param_1 + 0x106;
  *(undefined1 *)(iVar2 + 0xc + *piVar4) = 0;
  iVar2 = FUN_102d71b0(param_1[0x1d]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar4) = "titlebardisabledbgcolor_override";
  *(int *)(iVar2 + 4 + *piVar4) = (int)param_1 + 0x10a;
  *(undefined1 *)(iVar2 + 0xc + *piVar4) = 0;
  iVar2 = FUN_102d71b0(param_1[0x1d]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar4) = "titlebarfgcolor_override";
  *(int *)(iVar2 + 4 + *piVar4) = (int)param_1 + 0x10e;
  *(undefined1 *)(iVar2 + 0xc + *piVar4) = 0;
  iVar2 = FUN_102d71b0(param_1[0x1d]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar4) = "titlebardisabledfgcolor_override";
  *(int *)(iVar2 + 4 + *piVar4) = (int)param_1 + 0x112;
  *(undefined1 *)(iVar2 + 0xc + *piVar4) = 0;
  return param_1;
}



int * __thiscall FUN_102eafb0(int *param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0xcc))();
  if (cVar1 == '\0') {
    *param_2 = param_1[0x5b];
    return param_2;
  }
  FUN_102f9c00(param_2);
  return param_2;
}



void __thiscall FUN_102eaff0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  char *pcStack_7c;
  int *piStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  char *pcStack_68;
  int *piStack_64;
  char **ppcStack_60;
  char *pcStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  char **ppcStack_4c;
  char *pcStack_48;
  int *piStack_44;
  char **ppcStack_40;
  char *pcStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  int *piStack_18;
  
  piStack_18 = param_2;
  pcStack_1c = (char *)0x102eb001;
  FUN_102f9c50();
  iVar1 = *param_1;
  iVar2 = *param_2;
  piStack_18 = (int *)0x102eb00c;
  piStack_18 = (int *)(**(code **)(iVar1 + 0x54))();
  pcStack_1c = "Marlett";
  uStack_20 = 0x102eb019;
  uStack_20 = (**(code **)(iVar2 + 0xc))();
  uStack_24 = 0x102eb024;
  (**(code **)(iVar1 + 0x330))();
  uStack_24 = 3;
  uStack_28 = 0x102eb032;
  (**(code **)(*param_1 + 0x314))();
  uStack_28 = 0;
  uStack_2c = 3;
  pcStack_30 = (char *)0x102eb042;
  (**(code **)(*param_1 + 0x318))();
  iVar1 = *param_1;
  pcStack_30 = "ScrollBarButtonBorder";
  uStack_34 = 0x102eb052;
  uStack_34 = (**(code **)(*param_2 + 8))();
  piStack_38 = (int *)0x102eb05d;
  (**(code **)(iVar1 + 0x3fc))();
  iVar1 = *param_1;
  piStack_38 = param_2;
  pcStack_3c = "ComboBoxButton.BgColor";
  ppcStack_40 = &pcStack_1c;
  piStack_44 = (int *)0x102eb074;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x148))();
  piStack_44 = param_2;
  pcStack_48 = "ComboBoxButton.ArrowColor";
  ppcStack_4c = &pcStack_30;
  uStack_50 = 0x102eb08d;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x148))();
  uStack_50 = *puVar3;
  uStack_54 = *puVar4;
  piStack_58 = (int *)0x102eb09e;
  (**(code **)(iVar1 + 0x3e4))();
  iVar1 = *param_1;
  piStack_58 = param_2;
  pcStack_5c = "ComboBoxButton.BgColor";
  ppcStack_60 = &pcStack_3c;
  piStack_64 = (int *)0x102eb0b5;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x148))();
  piStack_64 = param_2;
  pcStack_68 = "ComboBoxButton.ArmedArrowColor";
  puStack_6c = &uStack_50;
  uStack_70 = 0x102eb0ce;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x148))();
  uStack_70 = *puVar3;
  uStack_74 = *puVar4;
  piStack_78 = (int *)0x102eb0df;
  (**(code **)(iVar1 + 1000))();
  iVar1 = *param_1;
  piStack_78 = param_2;
  pcStack_7c = "ComboBoxButton.BgColor";
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x148))(&pcStack_5c);
  puVar4 = (undefined4 *)
           (**(code **)(*param_1 + 0x148))(&uStack_70,"ComboBoxButton.ArmedArrowColor",param_2);
  (**(code **)(iVar1 + 0x3ec))(*puVar4,*puVar3);
  piVar5 = (int *)(**(code **)(*param_1 + 0x148))
                            (&pcStack_7c,"ComboBoxButton.DisabledBgColor",param_2);
  param_1[0x5b] = *piVar5;
  return;
}



void FUN_102eb150(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    FUN_102d0640(0);
    return;
  }
  uVar2 = FUN_102c7020("CursorExited");
  FUN_102d0640(uVar2);
  return;
}



void __fastcall FUN_102eb190(undefined4 *param_1)

{
  *param_1 = vgui::ComboBox::vftable;
  (**(code **)(*(int *)param_1[0xee] + 0x5c))();
  (**(code **)(*(int *)param_1[0xef] + 0x5c))();
  FUN_102f0a60();
  return;
}



undefined4 __fastcall FUN_102eb1c0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3b8);
}



void __fastcall FUN_102eb1d0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102eb1de. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x3b8) + 0x394))();
  return;
}



void __thiscall FUN_102eb1e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c8490("SetText",&DAT_103ac2e0,param_2);
  }
  (**(code **)(**(int **)(param_1 + 0x3b8) + 0x30c))(param_2,uVar2,param_1,param_3);
  return;
}



void __thiscall FUN_102eb230(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_80 [2];
  undefined1 auStack_7e [122];
  undefined4 uStack_4;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c7020("SetText");
  }
  FUN_102c7f10(&DAT_103ac2e0,param_2);
  (**(code **)(*DAT_105831b4 + 0x10))(param_2,local_80,0x80);
  (**(code **)(**(int **)(param_1 + 0x3b8) + 0x30c))(local_80 + -0xc,uVar2,param_1,uStack_4);
  return;
}



undefined1 __thiscall FUN_102eb2c0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = (**(code **)(*(int *)param_1[0xee] + 0x370))(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c8490("SetText",&DAT_103ac2e0,param_2);
  }
  (**(code **)(*(int *)param_1[0xee] + 0x368))(param_2,param_2,uVar3,param_3);
  (**(code **)(*param_1 + 0xf4))(0,0);
  return 1;
}



undefined1 __thiscall FUN_102eb340(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = (**(code **)(*(int *)param_1[0xee] + 0x370))(param_2);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020("SetText");
  }
  FUN_102c7f10(&DAT_103ac2e0,param_2);
  (**(code **)(*(int *)param_1[0xee] + 0x364))(param_2,param_2,uVar3,param_3);
  (**(code **)(*param_1 + 0xf4))(0,0);
  return 1;
}



void __fastcall FUN_102eb3d0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102eb3de. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x3b8) + 0x370))();
  return;
}



void __fastcall FUN_102eb3e0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102eb3ee. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x3b8) + 0x37c))();
  return;
}



void __fastcall FUN_102eb3f0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102eb3fe. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x3b8) + 0x378))();
  return;
}



void FUN_102eb400(void)

{
  FUN_10308f80();
  return;
}



void __fastcall FUN_102eb410(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102eb41e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x3b8) + 0x3ac))();
  return;
}



void __fastcall FUN_102eb420(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102eb42e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x3b8) + 0x3a0))();
  return;
}



void __fastcall FUN_102eb430(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102eb43e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x3b8) + 0x3a4))();
  return;
}



void __thiscall FUN_102eb440(int param_1,int *param_2)

{
  if (*(int **)(param_1 + 0x3b8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3b8) + 300))();
  }
  *(int **)(param_1 + 0x3b8) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x9c))(param_1);
  }
  return;
}



void __fastcall FUN_102eb480(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(**(int **)(param_1 + 0x3b8) + 0x300))
            (param_1,*(undefined4 *)(param_1 + 0x3c4),*(undefined4 *)(param_1 + 0x3c8),0);
  iVar1 = **(int **)(param_1 + 0x3b8);
  uVar2 = FUN_102d12c0();
  (**(code **)(iVar1 + 0x388))(uVar2);
  FUN_10309030();
  return;
}



void __fastcall FUN_102eb4d0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x3b8) + 0x3a8))();
  FUN_10308020(uVar1);
  return;
}



void FUN_102eb500(void)

{
  FUN_10308020();
  return;
}



void __fastcall FUN_102eb510(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102eb51e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x3b8) + 0x80))();
  return;
}



void __thiscall FUN_102eb520(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102ee330(param_2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(*param_2 + 8))("ComboBoxBorder");
  (**(code **)(iVar1 + 0xfc))(uVar2);
  return;
}



void __fastcall FUN_102eb550(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102eb55b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x3bc) + 0x7c))();
  return;
}



void __thiscall FUN_102eb560(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1[0xee] != 0) {
    cVar1 = (**(code **)(*param_1 + 0xcc))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x128))();
      if (cVar1 == '\0') {
        (**(code **)(*param_1 + 0x468))();
        return;
      }
      cVar1 = (**(code **)(*param_1 + 0x39c))();
      if (cVar1 != '\0') {
        FUN_102ed000(param_2);
        (**(code **)(*param_1 + 0x468))();
        return;
      }
      (**(code **)(*param_1 + 0x30))(0);
      (**(code **)(*param_1 + 0x470))();
    }
  }
  return;
}



void __thiscall FUN_102eb5e0(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x39c))();
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 400))(param_2);
    return;
  }
  FUN_102eee10(param_2);
  return;
}



void __thiscall FUN_102eb610(int *param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = __stricmp(param_2,"ButtonClicked");
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x470))();
  }
  FUN_102d1410(param_2);
  return;
}



void __thiscall FUN_102eb650(int *param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  ushort *puVar5;
  bool bVar6;
  undefined1 local_300 [2];
  undefined1 auStack_2fe [246];
  ushort auStack_208 [4];
  undefined1 local_200 [512];
  
  if (*param_2 == 0x23) {
    (**(code **)(*DAT_105831b4 + 0x10))(param_2,local_300,0xff);
    iVar2 = (**(code **)(*DAT_105831b4 + 0x14))(local_300 + -0xb);
    if (iVar2 != -1) {
      param_2 = (ushort *)(**(code **)(*DAT_105831b4 + 0x28))(iVar2);
    }
  }
  (**(code **)(*param_1 + 0x308))(local_200,0xfe);
  puVar3 = auStack_208;
  puVar5 = param_2;
  do {
    uVar1 = *puVar3;
    bVar6 = uVar1 < *puVar5;
    if (uVar1 != *puVar5) {
LAB_102eb6f6:
      iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_102eb6fb;
    }
    if (uVar1 == 0) break;
    uVar1 = puVar3[1];
    bVar6 = uVar1 < puVar5[1];
    if (uVar1 != puVar5[1]) goto LAB_102eb6f6;
    puVar3 = puVar3 + 2;
    puVar5 = puVar5 + 2;
  } while (uVar1 != 0);
  iVar2 = 0;
LAB_102eb6fb:
  if (iVar2 != 0) {
    (**(code **)(*param_1 + 0x304))(param_2);
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_102c84f0("TextChanged",&DAT_103ac2e0,param_2);
    }
    (**(code **)(*param_1 + 0xb4))(uVar4);
    (**(code **)(*param_1 + 0x10))();
  }
  (**(code **)(*param_1 + 0x468))();
  return;
}



void __fastcall FUN_102eb760(int *param_1)

{
  if (param_1[0xee] != 0) {
    (**(code **)(*(int *)param_1[0xee] + 0x7c))(0);
    (**(code **)(*param_1 + 0x10))();
    (**(code **)(*param_1 + 0x424))(param_1[0xee]);
  }
  return;
}



void __fastcall FUN_102eb7a0(int *param_1)

{
  if (param_1[0xee] == 0) {
    return;
  }
  (**(code **)(*(int *)param_1[0xee] + 0x7c))(0);
                    // WARNING: Could not recover jumptable at 0x102eb7c6. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x470))();
  return;
}



void __fastcall thunk_FUN_102edc30(int param_1)

{
  *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  return;
}



void __fastcall FUN_102eb7e0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  
  (**(code **)(*param_1 + 0x468))();
  cVar2 = (**(code **)(*param_1 + 0xf0))();
  if (cVar2 != '\0') {
    FUN_102ee880(0);
    return;
  }
  if (*(char *)((int)param_1 + 0x3c1) != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x30);
    *(undefined1 *)((int)param_1 + 0x3c1) = 0;
    (*pcVar1)(0);
    return;
  }
  cVar2 = (**(code **)(*param_1 + 0x128))();
  if (cVar2 == '\0') {
    (**(code **)(*(int *)param_1[0xef] + 0x390))(0);
    return;
  }
  FUN_102ee880(0);
  (**(code **)(*param_1 + 0x188))();
  (**(code **)(*param_1 + 0x30))(0);
  return;
}



void __fastcall FUN_102eb870(int *param_1)

{
  ushort uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  ushort *puVar6;
  ushort *puVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_400 [2];
  ushort auStack_3fe [249];
  undefined1 auStack_20c [4];
  ushort auStack_208 [260];
  
  cVar2 = (**(code **)(*(int *)param_1[0xee] + 0x80))();
  if (cVar2 != '\0') {
    (**(code **)(*param_1 + 0x468))();
    return;
  }
  cVar2 = (**(code **)(*(int *)param_1[0xee] + 0xcc))();
  if (cVar2 != '\0') {
    (**(code **)(*(int *)param_1[0xee] + 0x1fc))();
    (**(code **)(*param_1 + 0x308))(auStack_400,0xff);
    iVar8 = 0;
    iVar3 = (**(code **)(*(int *)param_1[0xee] + 0x3ac))();
    if (0 < iVar3) {
      do {
        uVar4 = (**(code **)(*(int *)param_1[0xee] + 0x3b0))(iVar8);
        piVar5 = (int *)FUN_10307fc0(uVar4);
        (**(code **)(*piVar5 + 0x308))(auStack_20c,0xff);
        puVar7 = (ushort *)(auStack_400 + -8);
        puVar6 = auStack_208;
        do {
          uVar1 = *puVar6;
          bVar9 = uVar1 < *puVar7;
          if (uVar1 != *puVar7) {
LAB_102eb967:
            iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_102eb96c;
          }
          if (uVar1 == 0) break;
          uVar1 = puVar6[1];
          bVar9 = uVar1 < puVar7[1];
          if (uVar1 != puVar7[1]) goto LAB_102eb967;
          puVar6 = puVar6 + 2;
          puVar7 = puVar7 + 2;
        } while (uVar1 != 0);
        iVar3 = 0;
LAB_102eb96c:
        if (iVar3 == 0) {
          if (-1 < iVar8) {
            uVar4 = (**(code **)(*(int *)param_1[0xee] + 0x3b0))(iVar8);
            FUN_10308c20(uVar4);
          }
          break;
        }
        iVar8 = iVar8 + 1;
        iVar3 = (**(code **)(*(int *)param_1[0xee] + 0x3ac))();
      } while (iVar8 < iVar3);
    }
    (**(code **)(*(int *)param_1[0xee] + 0x300))(param_1,param_1[0xf1],param_1[0xf2],0);
    iVar3 = *(int *)param_1[0xee];
    uVar4 = FUN_102d12c0();
    (**(code **)(iVar3 + 0x388))(uVar4);
    FUN_10309030();
    (**(code **)(*param_1 + 0xd4))();
    (**(code **)(*param_1 + 0x420))(param_1[0xee]);
    (**(code **)(*(int *)param_1[0xee] + 0x7c))(1);
    (**(code **)(*(int *)param_1[0xee] + 0x30))(0);
    FUN_102edc30();
    (**(code **)(*(int *)param_1[0xef] + 0x390))(1);
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



void __fastcall FUN_102eba70(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x3bc) + 0x188))();
  FUN_102ecfd0();
  return;
}



void __fastcall FUN_102eba90(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x3b8) + 0x80))();
  if (cVar1 == '\0') {
    (**(code **)(**(int **)(param_1 + 0x3bc) + 0x390))(0);
    FUN_102ecfe0();
    return;
  }
  return;
}



void __fastcall FUN_102ebad0(int *param_1)

{
  int iVar1;
  undefined1 auStack_200 [512];
  
  *(undefined1 *)((int)param_1 + 0x3c1) = 1;
  if ((char)param_1[0xf0] != '\0') {
    iVar1 = (**(code **)(*(int *)param_1[0xee] + 0x3a8))();
    if (-1 < iVar1) {
      FUN_10308080(iVar1,auStack_200,0x200);
      (**(code **)(*param_1 + 0x400))(auStack_200);
    }
  }
                    // WARNING: Could not recover jumptable at 0x102ebb32. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102ebb40(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2;
  FUN_102f1ac0(param_2,param_3);
  (**(code **)(*param_1 + 0x1fc))();
  FUN_102d0100(&param_3,&param_2);
  FUN_1030e8e0(iVar1 - param_3);
  return;
}



void __fastcall FUN_102ebb90(int *param_1)

{
  FUN_102ee8b0();
  (**(code **)(*param_1 + 0x33c))();
  FUN_102ee880(0);
  return;
}



void __thiscall FUN_102ebbb0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iStack_20c;
  undefined1 auStack_1fe [510];
  
  if (-1 < param_2) {
    iStack_20c = 0x102ebbd5;
    iVar1 = (**(code **)(*(int *)param_1[0xee] + 0x3ac))();
    if (param_2 < iVar1) {
      iStack_20c = param_2;
      uVar2 = (**(code **)(*(int *)param_1[0xee] + 0x3b0))();
      piVar3 = (int *)FUN_10307fc0(uVar2);
      (**(code **)(*piVar3 + 0x308))(auStack_1fe + -6,0xfe);
      (**(code **)(*param_1 + 0x400))(&iStack_20c);
      FUN_102ee880(0);
    }
  }
  return;
}



void __thiscall FUN_102ebc40(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3c4) = param_2;
  return;
}



void __thiscall FUN_102ebc50(int param_1,undefined4 param_2)

{
  FUN_102eda20(param_2);
  (**(code **)(**(int **)(param_1 + 0x3b8) + 0x3b4))(param_2);
  return;
}



void FUN_102ebc80(undefined4 param_1,undefined4 param_2)

{
  FUN_102ee2d0(param_1,param_2);
  FUN_10307960(param_1,param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102ebcf0(void)

{
  if ((_DAT_105854fc & 1) == 0) {
    _DAT_105854fc = _DAT_105854fc | 1;
    DAT_105854f8 = FUN_102dc8c0("ComboBox");
    return DAT_105854f8;
  }
  return DAT_105854f8;
}



void FUN_102ebd20(void)

{
  FUN_102e28e0("ComboBox");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102ebd30(void)

{
  if ((_DAT_10585508 & 1) == 0) {
    _DAT_10585508 = _DAT_10585508 | 1;
    DAT_10585504 = FUN_102dc900("ComboBox");
    return DAT_10585504;
  }
  return DAT_10585504;
}



undefined4 * __thiscall FUN_102ebd60(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::ComboBox::vftable;
  (**(code **)(*(int *)param_1[0xee] + 0x5c))();
  (**(code **)(*(int *)param_1[0xef] + 0x5c))();
  FUN_102f0a60();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102ebda0(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int unaff_EDI;
  undefined1 local_8 [2];
  undefined1 auStack_6 [6];
  
  (**(code **)(*param_1 + 0x118))(auStack_6 + 2);
  FUN_102ec870();
  uVar3 = (**(code **)(*(int *)param_1[0xef] + 0x334))();
  puVar4 = (undefined1 *)(**(code **)(*DAT_105831a8 + 0x10c))(uVar3);
  if ((int)local_8 < (int)puVar4) {
    puVar4 = local_8;
  }
  FUN_102d0130((unaff_EDI - (int)puVar4) + -4,(int)(local_8 + (-1 - (int)puVar4)) / 2,puVar4,puVar4)
  ;
  cVar2 = (**(code **)(*param_1 + 0x39c))();
  if (cVar2 == '\0') {
    uVar3 = 2;
  }
  else {
    uVar3 = 3;
  }
  (**(code **)(*param_1 + 0xe8))(uVar3);
  iVar1 = *(int *)param_1[0xef];
  uVar3 = (**(code **)(*param_1 + 0xcc))();
  (**(code **)(iVar1 + 200))(uVar3);
  FUN_102eb480();
  return;
}



void __fastcall FUN_102ebe70(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_retaddr;
  
  cVar1 = (**(code **)(*DAT_105831a4 + 0x3c))(0x51);
  if ((cVar1 == '\0') && (cVar1 = (**(code **)(*DAT_105831a4 + 0x3c))(0x52), cVar1 == '\0')) {
    switch(unaff_retaddr) {
    case 0x40:
      FUN_103077b0();
                    // WARNING: Could not recover jumptable at 0x102ebf3b. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)param_1[0xee] + 0x3a0))();
      return;
    default:
      FUN_102eee90(unaff_retaddr);
      break;
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x58:
    case 0x5a:
      iVar2 = FUN_103077b0();
      (**(code **)(*(int *)param_1[0xee] + 0x1d4))(unaff_retaddr);
      iVar3 = FUN_103077b0();
      if (iVar3 != iVar2) {
        FUN_102ebbb0(iVar3);
        return;
      }
    }
    return;
  }
  if ((unaff_retaddr == 0x58) || (unaff_retaddr == 0x5a)) {
    (**(code **)(*param_1 + 0x470))();
    return;
  }
  FUN_102eee90(unaff_retaddr);
  return;
}



void __thiscall FUN_102ebf80(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x39c))();
  if ((cVar1 == '\0') && ((short)param_2 != 9)) {
    iVar2 = FUN_103077b0();
    (**(code **)(*(int *)param_1[0xee] + 0x1d8))(param_2);
    iVar3 = FUN_103077b0();
    if (iVar3 != iVar2) {
      FUN_102ebbb0(iVar3);
      return;
    }
  }
  FUN_102ed180(param_2);
  return;
}



void FUN_102ebff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("ComboBox");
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_102ec070(undefined4 param_1)

{
  if (DAT_1058550c == '\0') {
    DAT_1058550c = '\x01';
    FUN_102ebff0("ActivateItem",&LAB_102ebce0,0,0,0,1,2,"itemID",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102ec0c0(undefined4 param_1)

{
  if (DAT_1058550f == '\0') {
    DAT_1058550f = '\x01';
    FUN_102ebff0("SetText",&LAB_102ebcd0,0,0,0,1,7,&DAT_103ac2e0,0,0);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_102ec110(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  
  FUN_102f1640(param_2,param_3);
  *param_1 = vgui::ComboBox::vftable;
  if (DAT_105854f4 == '\0') {
    DAT_105854f4 = '\x01';
    iVar1 = FUN_102dc8c0("ComboBox");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102eafa0;
    uVar2 = FUN_102dc8c0("TextEntry");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10585500 == '\0') {
    DAT_10585500 = '\x01';
    iVar1 = FUN_102e28e0("ComboBox");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102eafa0;
    uVar2 = FUN_102e28e0("TextEntry");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10585501 == '\0') {
    DAT_10585501 = '\x01';
    iVar1 = FUN_102dc900("ComboBox");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102eafa0;
    uVar2 = FUN_102dc900("TextEntry");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102ec070();
  if (DAT_1058550d == '\0') {
    DAT_1058550d = '\x01';
    FUN_102ebff0("MenuClose",&LAB_102ebcb0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058550e == '\0') {
    DAT_1058550e = '\x01';
    FUN_102ebff0("MenuItemSelected",&LAB_102ebcc0,0,0,0,0,0,0,0,0);
  }
  FUN_102ec0c0();
  FUN_102ec9c0(param_5);
  FUN_102ed590(0);
  iVar1 = FUN_10001310(0x398);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_1030a280(param_1,0);
  }
  param_1[0xee] = piVar3;
  (**(code **)(*piVar3 + 0xac))(param_1);
  (**(code **)(*(int *)param_1[0xee] + 0x398))(2);
  piVar3 = (int *)FUN_10001310(0x170);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_102fa5c0(param_1,0,&DAT_10469268,0,0);
    *piVar3 = (int)vgui::ComboBoxButton::vftable;
    piVar3[0x5b] = 0;
    FUN_102aaf40(1);
  }
  param_1[0xef] = piVar3;
  (**(code **)(*piVar3 + 0x40c))("ButtonClicked");
  (**(code **)(*(int *)param_1[0xef] + 0xac))(param_1);
  (**(code **)(*(int *)param_1[0xee] + 0x394))(unaff_EBX);
  param_1[0xf2] = 0;
  *(undefined1 *)((int)param_1 + 0x3c1) = 0;
  param_1[0xf1] = 3;
  return param_1;
}



void __thiscall FUN_102ec370(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x16c) = *param_2;
  return;
}



void __thiscall FUN_102ec380(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x168) = *param_2;
  return;
}



void __thiscall FUN_102ec390(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x170) = *param_2;
  return;
}



void __fastcall FUN_102ec3a0(int *param_1)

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
  
  pcVar1 = *(code **)(*param_1 + 0x37c);
  *(undefined2 *)((int)param_1 + 0x196) = 0;
  (*pcVar1)();
  if ((char)param_1[0x55] != '\0') {
    (**(code **)(*param_1 + 0x3e4))();
    *(undefined1 *)(param_1 + 0x55) = 0;
  }
  cVar2 = (**(code **)(*DAT_105831a4 + 0x20))();
  uVar3 = (**(code **)(*DAT_105831a4 + 0x34))(0x6c);
  cVar4 = (**(code **)(*DAT_105831a4 + 0x28))(0x6c);
  if ((cVar2 != '\0') || (cVar4 != '\0')) {
    (**(code **)(*DAT_105831a4 + 0x1c))(auStack_18 + 8,auStack_18 + 4);
    cVar2 = FUN_102d0ca0(unaff_ESI,CONCAT13(uVar3,unaff_EBX));
    if (cVar2 != '\0') {
      return;
    }
  }
  (**(code **)(*param_1 + 0x354))();
  iVar5 = FUN_102c7000(0x20);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_102c7020("TextKillFocus");
  }
  (**(code **)(*param_1 + 0xb4))(uVar6);
  FUN_102d1460();
  return;
}



void __thiscall FUN_102ec490(int *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_800 [2];
  undefined1 auStack_7fe [2046];
  
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  else if (*param_2 == '#') {
    iVar3 = (**(code **)(*DAT_105831b4 + 8))();
    if (iVar3 != 0) {
      (**(code **)(*param_1 + 0x304))();
      return;
    }
  }
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar2 - (int)(param_2 + 1)) < 0x3ff) {
    (**(code **)(*DAT_105831b4 + 0xc))(param_2,local_800);
    (**(code **)(*param_1 + 0x304))(local_800 + -0xc);
    return;
  }
  iVar3 = ((int)pcVar2 - (int)(param_2 + 1)) * 2 + 4;
  uVar4 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar3);
  (**(code **)(*DAT_105831b4 + 0xc))(param_2,uVar4,iVar3);
  (**(code **)(*param_1 + 0x304))(uVar4);
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(uVar4);
  return;
}



void __fastcall FUN_102ec580(int param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x124) = 0;
  iVar1 = (**(code **)(*DAT_105831bc + 0x18))();
  *(int *)(param_1 + 0x130) = iVar1 + *(int *)(param_1 + 0x134);
  return;
}



void __thiscall FUN_102ec5b0(int *param_1,undefined1 param_2)

{
  *(undefined1 *)((int)param_1 + 0x125) = param_2;
  (**(code **)(*param_1 + 0x10))();
  return;
}



int FUN_102ec5d0(undefined4 param_1,ushort param_2)

{
  int iVar1;
  undefined1 uStack00000000;
  
  iVar1 = _iswcntrl(param_2);
  if (iVar1 == 0) {
    (**(code **)(*DAT_105831a8 + 0x118))(param_1);
    return (int)&uStack00000000 * 2 + (uint)param_2 + -0x14;
  }
  return 0;
}



undefined4 __thiscall FUN_102ec630(int *param_1,int param_2,undefined4 param_3)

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
  
  local_8 = FUN_102ec5d0(param_3,param_2);
  local_8 = (**(code **)(*DAT_105831a8 + 0x10c))(param_3);
  iVar5 = _iswcntrl((wint_t)param_2);
  if (iVar5 != 0) {
    return 0;
  }
  uStack_10 = 0xffffffff;
  (**(code **)(*param_1 + 1000))(&uStack_10,(int)register0x00000010 + -0x14);
  if ((unaff_retaddr < unaff_ESI) || (unaff_EDI <= unaff_retaddr)) goto LAB_102ec76b;
  iVar5 = (**(code **)(*DAT_105831a4 + 0x10))();
  uVar3 = (**(code **)(*param_1 + 0xf0))();
  iStack_4 = CONCAT31(iStack_4._1_3_,uVar3);
  if (iVar5 == 0) {
LAB_102ec707:
    bVar2 = false;
  }
  else {
    iVar1 = *DAT_105831ac;
    uVar6 = (**(code **)*param_1)();
    cVar4 = (**(code **)(iVar1 + 0x58))(iVar5,uVar6);
    if (cVar4 == '\0') goto LAB_102ec707;
    bVar2 = true;
  }
  if (((char)iStack_4 != '\0') || (bVar2)) {
    iVar5 = param_1[0x5a];
  }
  else {
    iVar5 = param_1[0x5c];
  }
  (**(code **)(*DAT_105831a8 + 0x28))(iVar5);
  (**(code **)(*DAT_105831a8 + 0x30))(param_2,param_3,unaff_ESI + param_2,param_3);
  (**(code **)(*DAT_105831a8 + 0x48))(param_1[0x5b]);
LAB_102ec76b:
  if (unaff_retaddr == unaff_EDI) {
    puVar7 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(&iStack_4);
    (**(code **)(iStack_4 + 0x48))(*puVar7);
  }
  (**(code **)(*DAT_105831a8 + 0x50))(param_2,param_3);
  (**(code **)(*DAT_105831a8 + 0x5c))(uStack_10,0);
  return unaff_EBP;
}



undefined4 __fastcall FUN_102ec7e0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if ((char)param_1[0x49] == '\0') {
    iVar2 = param_1[0x46];
    puVar3 = local_4;
    (**(code **)(*param_1 + 0x3ec))(iVar2,puVar3,local_8);
    (**(code **)(*DAT_105831a8 + 0x28))(param_1[0x57]);
    iVar1 = (**(code **)(*DAT_105831a8 + 0x10c))(param_1[0x53]);
    (**(code **)(*DAT_105831a8 + 0x30))(puVar3,iVar2,puVar3 + 1,iVar1 + iVar2);
    return 1;
  }
  return 0;
}



void __fastcall FUN_102ec870(int *param_1)

{
  FUN_10245e20();
  (**(code **)(*param_1 + 0x3cc))();
  if (*(char *)((int)param_1 + 0x156) != '\0') {
    (**(code **)(*param_1 + 0x3d0))();
  }
                    // WARNING: Could not recover jumptable at 0x102ec8a1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102ec8b0(int param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = *(int *)(param_1 + 0x140) + 3;
  iVar1 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x14c));
  *param_2 = *param_2 + iVar1 + 1;
  return;
}



void __thiscall FUN_102ec8f0(int *param_1,undefined4 param_2)

{
  FUN_102d0290(param_2);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102ec910(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x155) = param_2;
  return;
}



undefined1 __fastcall FUN_102ec920(int param_1)

{
  return *(undefined1 *)(param_1 + 0x155);
}



void __thiscall FUN_102ec930(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  *(char *)((int)param_1 + 0x156) = param_2;
  if (param_2 == '\0') {
    piVar2 = (int *)param_1[0x56];
    if (piVar2 == (int *)0x0) goto LAB_102ec99e;
    uVar3 = 0;
  }
  else {
    if (param_1[0x56] == 0) {
      iVar1 = FUN_10001310(0xe8);
      if (iVar1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_10310210(param_1,"ScrollBar",1);
      }
      param_1[0x56] = (int)piVar2;
      (**(code **)(*piVar2 + 0xac))(param_1);
    }
    piVar2 = (int *)param_1[0x56];
    uVar3 = 1;
  }
  (**(code **)(*piVar2 + 0x7c))(uVar3);
LAB_102ec99e:
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_102ec9c0(int *param_1,char param_2)

{
  if (param_2 == '\0') {
    (**(code **)(*param_1 + 0x244))(0,0);
    *(undefined1 *)((int)param_1 + 0x126) = 0;
    return;
  }
  (**(code **)(*param_1 + 0x244))(1,0x3f800000);
  *(char *)((int)param_1 + 0x126) = param_2;
  return;
}



short * FUN_102eca00(short *param_1)

{
  undefined1 local_200 [512];
  
  if (param_1 == (short *)0x0) {
    return &DAT_103823f8;
  }
  if (*param_1 == 0x23) {
    (**(code **)(*DAT_105831b4 + 0x10))(param_1 + 1,local_200,0x200);
    param_1 = (short *)(**(code **)(*DAT_105831b4 + 8))(local_200);
  }
  return param_1;
}



void __fastcall FUN_102eca60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  short *psVar7;
  char *pcVar8;
  int unaff_EBP;
  short *psStack_224;
  undefined4 uStack_220;
  undefined4 uStack_20c;
  undefined1 auStack_208 [4];
  short *psStack_204;
  
  if (*(int **)(param_1 + 0x188) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x188) + 0x78))();
  }
  iVar1 = FUN_10001310();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1030a280();
  }
  *(undefined4 *)(param_1 + 0x188) = uVar2;
  if (*(char *)(param_1 + 0x126) != '\0') {
    if (*(char *)(param_1 + 0x125) != '\0') goto LAB_102ecb2d;
    iVar1 = FUN_102c7000();
    if (iVar1 != 0) {
      FUN_102c7020();
    }
    uStack_220 = "#TextEntry_Cut";
    psStack_224 = (short *)0x102ecaed;
    (**(code **)(**(int **)(param_1 + 0x188) + 0x30c))();
  }
  if (*(char *)(param_1 + 0x125) == '\0') {
    iVar1 = FUN_102c7000();
    if (iVar1 != 0) {
      FUN_102c7020();
    }
    uStack_220 = "#TextEntry_Copy";
    psStack_224 = (short *)0x102ecb2d;
    (**(code **)(**(int **)(param_1 + 0x188) + 0x30c))();
  }
LAB_102ecb2d:
  if (*(char *)(param_1 + 0x126) != '\0') {
    iVar1 = FUN_102c7000();
    if (iVar1 != 0) {
      FUN_102c7020();
    }
    uStack_220 = "#TextEntry_Paste";
    psStack_224 = (short *)0x102ecb6d;
    (**(code **)(**(int **)(param_1 + 0x188) + 0x30c))();
  }
  if (*(char *)(param_1 + 0x193) != '\0') {
    uStack_220 = (char *)0x0;
    psStack_224 = (short *)0x0;
    uVar3 = (**(code **)(*DAT_105831a4 + 0x74))();
    if (0 < (int)uVar3) {
      iVar1 = FUN_10001310(-(uint)((int)((ulonglong)uVar3 * 0x110 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 0x110));
      (**(code **)(*DAT_105831a4 + 0x74))(iVar1,uVar3);
      iVar4 = FUN_10001310(0x398);
      if (iVar4 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_1030a280(param_1,"LanguageMenu");
      }
      if (0 < (int)uVar3) {
        iVar1 = iVar1 + 8;
        do {
          iVar4 = FUN_102c7000(0x20);
          if (iVar4 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = FUN_102c8550("DoLanguageChanged","handle",*(undefined4 *)(iVar1 + 0x100));
          }
          iVar4 = *piVar5;
          uVar2 = FUN_102eca00(iVar1,uVar2,param_1,0);
          uVar2 = (**(code **)(iVar4 + 0x330))("Language",uVar2);
          if (*(char *)(iVar1 + 0x104) != '\0') {
            FUN_10308350(uVar2,1);
          }
          iVar1 = iVar1 + 0x110;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
        iVar1 = unaff_EBP;
      }
      (**(code **)(**(int **)(param_1 + 0x188) + 0x358))
                ("Language","#TextEntry_Language",&DAT_10372001,param_1,piVar5,0);
      FUN_100012f0(iVar1);
    }
    uVar3 = (**(code **)(*DAT_105831a4 + 0x78))(0,0);
    if (0 < (int)uVar3) {
      psVar6 = (short *)FUN_10001310(-(uint)((int)((ulonglong)uVar3 * 0x108 >> 0x20) != 0) |
                                     (uint)((ulonglong)uVar3 * 0x108));
      (**(code **)(*DAT_105831a4 + 0x78))(psVar6,uVar3);
      iVar1 = FUN_10001310(0x398);
      if (iVar1 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_1030a280(param_1,"ConversionModeMenu");
      }
      if (0 < (int)uVar3) {
        uStack_220 = (char *)uVar3;
        do {
          iVar1 = FUN_102c7000(0x20);
          if (iVar1 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = FUN_102c8550("DoConversionModeChanged","handle",*(undefined4 *)(psVar6 + 0x80));
          }
          if (psVar6 == (short *)0x0) {
            psVar7 = &DAT_103823f8;
          }
          else if (*psVar6 == 0x23) {
            (**(code **)(*DAT_105831b4 + 0x10))(psVar6 + 1,auStack_208 + -0x10,0x200);
            psVar7 = (short *)(**(code **)(*DAT_105831b4 + 8))(&psStack_224);
          }
          else {
            psVar7 = psVar6;
          }
          uVar2 = (**(code **)(*piVar5 + 0x330))("ConversionMode",psVar7,uVar2,param_1,0);
          if ((char)psVar6[0x82] != '\0') {
            FUN_10308350(uVar2,1);
          }
          psVar6 = psVar6 + 0x84;
          uStack_220 = (char *)((int)uStack_220 - 1);
        } while (uStack_220 != (char *)0x0);
        uStack_220 = (char *)0x0;
        psVar6 = psStack_224;
      }
      (**(code **)(**(int **)(param_1 + 0x188) + 0x358))
                ("ConversionMode","#TextEntry_ConversionMode",&DAT_10372001,param_1,piVar5,0);
      FUN_100012f0(psVar6);
    }
    uVar3 = (**(code **)(*DAT_105831a4 + 0x7c))(0,0);
    if (0 < (int)uVar3) {
      uStack_220 = (char *)(-(uint)((int)((ulonglong)uVar3 * 0x108 >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 0x108));
      psStack_224 = (short *)0x102ece1b;
      psVar6 = (short *)FUN_10001310();
      psStack_224 = psVar6;
      uStack_220 = (char *)uVar3;
      psStack_204 = psVar6;
      (**(code **)(*DAT_105831a4 + 0x7c))();
      iVar1 = FUN_10001310(0x398);
      if (iVar1 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_1030a280(param_1,"SentenceModeMenu");
      }
      if (0 < (int)uVar3) {
        pcVar8 = (char *)0x104;
        do {
          iVar1 = FUN_102c7000(0x20);
          if (iVar1 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = FUN_102c8550("DoConversionModeChanged","handle",*(undefined4 *)(pcVar8 + -4));
          }
          if (psVar6 == (short *)0x0) {
            psVar7 = &DAT_103823f8;
          }
          else {
            psVar7 = psVar6;
            if (*psVar6 == 0x23) {
              (**(code **)(*DAT_105831b4 + 0x10))(psVar6 + 1,auStack_208,0x200);
              psVar7 = (short *)(**(code **)(*DAT_105831b4 + 8))(auStack_208 + -0xc);
            }
          }
          uVar2 = (**(code **)(*piVar5 + 0x330))("SentenceMode",psVar7,uVar2,param_1,0);
          if (*pcVar8 != '\0') {
            FUN_10308350(uVar2,1);
          }
          psVar6 = psVar6 + 0x84;
          pcVar8 = pcVar8 + 0x108;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
        psVar6 = uStack_20c;
      }
      (**(code **)(**(int **)(param_1 + 0x188) + 0x358))
                ("SentenceMode","#TextEntry_SentenceMode",&DAT_10372001,param_1,piVar5,0);
      psStack_224 = (short *)0x102ecf4c;
      uStack_220 = (char *)psVar6;
      FUN_100012f0();
    }
  }
  (**(code **)(**(int **)(param_1 + 0x188) + 0x7c))();
  (**(code **)(**(int **)(param_1 + 0x188) + 0x9c))();
  uStack_220 = (char *)0x102ecf83;
  (**(code **)(**(int **)(param_1 + 0x188) + 0xac))();
  return;
}



undefined4 __fastcall FUN_102ecf90(int *param_1)

{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x126) != '\0') {
    cVar1 = (**(code **)(*param_1 + 0xcc))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



void __fastcall FUN_102ecfb0(int *param_1)

{
  if ((char)param_1[0x4a] != '\0') {
    (**(code **)(*param_1 + 0x184))(0,0);
  }
  return;
}



void __fastcall FUN_102ecfd0(int param_1)

{
  *(undefined1 *)(param_1 + 0x128) = 0;
  return;
}



void __fastcall FUN_102ecfe0(int param_1)

{
  if (*(char *)(param_1 + 0x127) != '\0') {
    *(undefined1 *)(param_1 + 0x128) = 1;
  }
  return;
}



void __thiscall FUN_102ed000(int *param_1,int param_2)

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
      FUN_102eca60();
      (**(code **)(*param_1 + 0x358))();
    }
    return;
  }
  cVar2 = (**(code **)(*param_1 + 0x3fc))();
  if (cVar2 == '\0') {
    FUN_102d0a60();
    return;
  }
  (**(code **)(*DAT_105831a4 + 0x1c))(auStack_a + 2);
  FUN_102d0d50(auStack_a + -6,auStack_a + 2);
  pcVar1 = *(code **)(*param_1 + 0x3f0);
  *(undefined1 *)(param_1 + 0x47) = *(undefined1 *)((int)param_1 + 0x11d);
  iVar3 = (*pcVar1)(&uStack00000000,unaff_ESI);
  param_1[0x46] = iVar3;
  if (iVar3 == 0) {
    *(undefined1 *)((int)param_1 + 0x11d) = 0;
  }
  iVar3 = *DAT_105831a4;
  uVar4 = (**(code **)*param_1)();
  (**(code **)(iVar3 + 8))(uVar4);
  *(undefined1 *)((int)param_1 + 0x127) = 1;
  if (param_1[0x4e] < 0) {
    param_1[0x4e] = param_1[0x46];
  }
  param_1[0x4f] = param_1[0x46];
  (**(code **)(*param_1 + 0x3d4))();
  (**(code **)(*param_1 + 0x30))(0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102ed110(int *param_1)

{
  char cVar1;
  undefined1 uStack00000000;
  undefined1 auStack_8 [8];
  
  *(undefined1 *)((int)param_1 + 0x127) = 0;
  (**(code **)(*DAT_105831a4 + 8))();
  cVar1 = (**(code **)(*param_1 + 1000))(auStack_8);
  if ((cVar1 != '\0') && (&uStack00000000 == (undefined1 *)0xc)) {
    param_1[0x4e] = -1;
  }
  return;
}



void __fastcall FUN_102ed170(int param_1)

{
  *(undefined1 *)(param_1 + 0x127) = 0;
  return;
}



void __thiscall FUN_102ed180(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  wint_t _C;
  
  *(undefined1 *)(param_1 + 0x47) = *(undefined1 *)((int)param_1 + 0x11d);
  *(undefined1 *)((int)param_1 + 0x11d) = 0;
  _C = (wint_t)param_2;
  iVar2 = _iswcntrl(_C);
  if ((iVar2 == 0) && (_C != 9)) {
    cVar1 = (**(code **)(*param_1 + 0x39c))();
    if (cVar1 == '\0') {
      FUN_102d0b80(param_2);
      return;
    }
    if (_C != 0) {
      (**(code **)(*param_1 + 900))();
      (**(code **)(*param_1 + 0x38c))();
      (**(code **)(*param_1 + 0x340))(param_2);
    }
    param_1[0x4f] = param_1[0x46];
    if ((char)param_1[0x55] != '\0') {
      (**(code **)(*param_1 + 0x3e4))();
    }
  }
  return;
}



void __fastcall FUN_102ed220(int param_1)

{
  if (*(int *)(param_1 + 0x158) == 0) {
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x158) + 0x304))();
                    // WARNING: Could not recover jumptable at 0x102ed258. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x158) + 0x300))();
  return;
}



void __fastcall FUN_102ed260(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_105831bc + 0x18))();
  if (param_1[0x4c] < iVar1) {
    *(bool *)(param_1 + 0x49) = (char)param_1[0x49] == '\0';
    param_1[0x4c] = param_1[0x4d] + iVar1;
                    // WARNING: Could not recover jumptable at 0x102ed29e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x10))();
    return;
  }
  return;
}



undefined4 __fastcall FUN_102ed2b0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EDI;
  undefined1 auStack_24 [8];
  undefined4 uStack_18;
  undefined1 auStack_10 [16];
  
  uStack_18 = 0x6b;
  cVar1 = (**(code **)(*DAT_105831a4 + 0x28))();
  if (cVar1 == '\0') {
    uVar3 = FUN_102d3010();
    return uVar3;
  }
  (**(code **)(*DAT_105831a4 + 0x1c))();
  FUN_102d0d50(&uStack_18,auStack_24 + 8);
  iVar2 = (**(code **)(*param_1 + 0x3f0))(uStack_18,unaff_EDI);
  cVar1 = (**(code **)(*param_1 + 1000))(auStack_24 + 8,&uStack_18);
  if (((cVar1 == '\0') || (iVar2 < (int)auStack_10)) || ((int)(auStack_10 + -4) <= iVar2)) {
    return 0;
  }
  uVar3 = FUN_102d3010();
  return uVar3;
}



void __thiscall FUN_102ed350(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStackY_510 [484];
  undefined1 *puVar3;
  undefined1 auStack_306 [6];
  undefined1 local_300 [240];
  undefined1 auStack_210 [528];
  
  FUN_102d0a60(param_2);
  puVar3 = (undefined1 *)0x100;
  (**(code **)(*param_1 + 0x30c))();
  cVar1 = (**(code **)(*param_1 + 1000))(auStack_306 + -6,auStack_306 + -10);
  if (cVar1 != '\0') {
    if (((puVar3 != local_300) && (iVar2 = (int)local_300 + -(int)puVar3, 0 < iVar2)) &&
       ((int)puVar3 < 0x400)) {
      FUN_102c53f0(auStack_210,puVar3 + (int)(auStack_306 + -10),local_300 + -(int)puVar3 + 1);
      auStack_210[iVar2] = 0;
      FUN_102c7ea0(&DAT_103ac2e0,auStack_210);
    }
  }
  return;
}



undefined4 __thiscall FUN_102ed3f0(int *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined4 unaff_ESI;
  undefined1 auStack_20 [4];
  undefined1 *puVar3;
  undefined1 auStack_c [2];
  undefined1 auStack_a [6];
  undefined4 uStack_4;
  
  cVar1 = (**(code **)(*param_1 + 0xf0))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*DAT_105831a4 + 0x3c))();
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*DAT_105831a4 + 0x3c))(0x50);
      if (cVar1 == '\0') goto LAB_102ed44c;
    }
    if (param_1[0x4e] == -1) {
      param_1[0x4e] = param_1[0x46];
    }
    return 1;
  }
LAB_102ed44c:
  if (param_2 != '\0') {
    iVar2 = (**(code **)(*param_1 + 0x280))();
    if (iVar2 != 0) {
      puVar3 = &param_2;
      (**(code **)(*DAT_105831a4 + 0x1c))();
      FUN_102d0d50(auStack_c + -8,&uStack_4);
      iVar2 = (**(code **)(*param_1 + 0x3f0))(unaff_ESI,uStack_4);
      cVar1 = (**(code **)(*param_1 + 1000))(auStack_20 + 8,auStack_c + -8);
      if (((cVar1 != '\0') && ((int)auStack_c <= iVar2)) && (iVar2 < (int)puVar3)) {
        return 0;
      }
    }
  }
  param_1[0x4e] = -1;
  return 1;
}



void __thiscall FUN_102ed4f0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x148) = param_2;
  return;
}



undefined4 __fastcall FUN_102ed500(int param_1)

{
  return *(undefined4 *)(param_1 + 0x148);
}



void __thiscall FUN_102ed510(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x194) = param_2;
  return;
}



void __thiscall FUN_102ed520(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x182) = param_2;
  return;
}



void __thiscall FUN_102ed530(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x183) = param_2;
  return;
}



int __fastcall FUN_102ed540(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x155) == '\0') {
    iVar1 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x14c));
    iVar2 = FUN_102d12f0();
    return iVar2 / 2 - iVar1 / 2;
  }
  return 1;
}



void __thiscall FUN_102ed590(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x17c) = param_2;
  return;
}



void __fastcall FUN_102ed5a0(int *param_1)

{
  if ((*(char *)((int)param_1 + 0x155) != '\0') || ((char)param_1[0x5f] == '\0')) {
    return;
  }
  if (param_1[0x46] < param_1[0x5e]) {
    if (param_1[0x46] < 0) {
      param_1[0x46] = 0;
    }
    param_1[0x5e] = param_1[0x46];
  }
                    // WARNING: Could not recover jumptable at 0x102ed5e2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x3d0))();
  return;
}



int __thiscall FUN_102ed5f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint3 uVar2;
  int unaff_ESI;
  int *local_4;
  
  local_4 = param_1;
  (**(code **)(*param_1 + 0x3ec))(param_2,&param_2,&local_4);
  iVar1 = FUN_102d12c0();
  iVar1 = iVar1 + -1;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 < 1) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,iVar1 <= unaff_ESI);
}



void __fastcall FUN_102ed640(int *param_1)

{
  code *pcVar1;
  
  (**(code **)(*param_1 + 0x3fc))(0);
  pcVar1 = *(code **)(*param_1 + 0x3d0);
  param_1[0x46] = 0;
  *(undefined1 *)((int)param_1 + 0x11d) = 0;
  param_1[0x5e] = 0;
  (*pcVar1)();
  (**(code **)(*param_1 + 0x3d4))();
                    // WARNING: Could not recover jumptable at 0x102ed68a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102ed690(int *param_1,short *param_2)

{
  short *psVar1;
  short sVar2;
  
  (**(code **)(*param_1 + 0x38c))();
  sVar2 = *param_2;
  while (sVar2 != 0) {
    (**(code **)(*param_1 + 0x340))(sVar2);
    psVar1 = param_2 + 1;
    param_2 = param_2 + 1;
    sVar2 = *psVar1;
  }
  if ((char)param_1[0x55] != '\0') {
    (**(code **)(*param_1 + 0x3e4))();
  }
  return;
}



void __thiscall FUN_102ed6f0(int *param_1,char *param_2)

{
  char *pcStack_80c;
  undefined1 local_800 [2048];
  
  if (*param_2 == '#') {
    pcStack_80c = param_2;
    pcStack_80c = (char *)(**(code **)(*DAT_105831b4 + 8))();
    if (pcStack_80c != (char *)0x0) {
      (**(code **)(*param_1 + 0x344))();
      return;
    }
  }
  pcStack_80c = (char *)0x800;
  (**(code **)(*DAT_105831b4 + 0xc))(param_2,local_800);
  (**(code **)(*param_1 + 0x344))(&pcStack_80c);
  return;
}



void __fastcall FUN_102ed770(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x10);
  param_1[0x4e] = -1;
                    // WARNING: Could not recover jumptable at 0x102ed77f. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



undefined4 __thiscall FUN_102ed790(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x138) == -1) {
    return 0xffffff00;
  }
  *param_2 = *(int *)(param_1 + 0x138);
  iVar1 = *(int *)(param_1 + 0x13c);
  *param_3 = iVar1;
  iVar2 = *param_2;
  if (iVar1 < iVar2) {
    *param_2 = iVar1;
    *param_3 = iVar2;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



void __fastcall FUN_102ed7d0(int *param_1)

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
  puStack_34 = (undefined1 *)0x102ed7ee;
  (**(code **)(*DAT_105831a4 + 0x1c))();
  puStack_34 = auStack_10;
  puStack_38 = local_c;
  uStack_3c = 0x102ed804;
  cVar1 = (**(code **)(*param_1 + 1000))();
  if (cVar1 == '\0') {
    uStack_3c = 0;
    puStack_40 = &DAT_104693d8;
    uStack_44 = 0x102ed82c;
    (**(code **)(*(int *)param_1[0x62] + 0x37c))();
  }
  else {
    uStack_3c = 1;
    puStack_40 = &DAT_104693d8;
    uStack_44 = 0x102ed81f;
    (**(code **)(*(int *)param_1[0x62] + 0x37c))();
  }
  uStack_44 = (uint)(cVar1 != '\0');
  pcStack_48 = "C&opy";
  iStack_4c = 0x102ed843;
  (**(code **)(*(int *)param_1[0x62] + 0x37c))();
  iStack_4c = 1;
  iStack_50 = 0x102ed852;
  (**(code **)(*(int *)param_1[0x62] + 0x7c))();
  iStack_50 = 0;
  (**(code **)(*(int *)param_1[0x62] + 0x30))();
  (**(code **)(*(int *)param_1[0x62] + 0xf4))();
  FUN_102d0100(&puStack_40,&iStack_4c);
  (**(code **)(*DAT_105831a8 + 0x94))(&uStack_44,&iStack_50);
  uVar2 = uStack_44;
  if (iStack_4c - (int)pcStack_48 <= (int)uStack_44) {
    uVar2 = uStack_44 - (int)pcStack_48;
  }
  FUN_102d0070(uVar2,iStack_50);
  (**(code **)(*(int *)param_1[0x62] + 0x30))(0);
  return;
}



void __fastcall FUN_102ed910(int *param_1)

{
  (**(code **)(*param_1 + 0x360))();
  (**(code **)(*param_1 + 900))();
  (**(code **)(*param_1 + 0x30))(0);
  if ((char)param_1[0x55] == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x102ed948. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x3e4))();
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __fastcall FUN_102ed950(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  uStack_14 = 0x102ed962;
  iVar3 = (**(code **)(*param_1 + 0x310))();
  uStack_14 = 0x102ed96e;
  iVar2 = -(iVar3 + 1);
  pcVar1 = *(code **)(*param_1 + 0x30c);
  *(int *)(auStack_18 + iVar2 + 4) = iVar3 + 1;
  *(undefined1 **)(auStack_18 + iVar2) = auStack_18 + iVar2 + 8;
  puVar4 = auStack_18 + iVar2 + -4;
  *(undefined4 *)(auStack_18 + iVar2 + -4) = 0x102ed97e;
  (*pcVar1)();
  *(undefined1 **)(puVar4 + -4) = auStack_18 + iVar2 + 8;
  *(undefined4 *)(puVar4 + -8) = 0x102ed984;
  FUN_102c4d10();
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __fastcall FUN_102ed990(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  uStack_14 = 0x102ed9a2;
  iVar3 = (**(code **)(*param_1 + 0x310))();
  uStack_14 = 0x102ed9ae;
  iVar2 = -(iVar3 + 1);
  pcVar1 = *(code **)(*param_1 + 0x30c);
  *(int *)(auStack_18 + iVar2 + 4) = iVar3 + 1;
  *(undefined1 **)(auStack_18 + iVar2) = auStack_18 + iVar2 + 8;
  puVar4 = auStack_18 + iVar2 + -4;
  *(undefined4 *)(auStack_18 + iVar2 + -4) = 0x102ed9be;
  (*pcVar1)();
  *(undefined1 **)(puVar4 + -4) = auStack_18 + iVar2 + 8;
  *(undefined4 *)(puVar4 + -8) = 0x102ed9c4;
  FUN_102c4c50();
  return;
}



void __fastcall FUN_102ed9d0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_102c7000(0x20);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c7020("TextChanged");
  }
  (**(code **)(*param_1 + 0xb4))(uVar3);
  pcVar1 = *(code **)(*param_1 + 0xf4);
  *(undefined1 *)(param_1 + 0x55) = 0;
  (*pcVar1)(0,0);
  return;
}



void __thiscall FUN_102eda20(int *param_1,int param_2)

{
  param_1[0x53] = param_2;
  (**(code **)(*param_1 + 0xf4))(0,0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



undefined4 __thiscall FUN_102eda50(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 local_280 [2];
  undefined1 auStack_27e [118];
  undefined1 auStack_208 [8];
  undefined1 local_200 [512];
  
  pcVar4 = "GetText";
  pcVar1 = (char *)FUN_102c6cb0();
  iVar2 = __stricmp(pcVar1,pcVar4);
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x308))(local_200,0xff);
    FUN_102c7f10(&DAT_103ac2e0,auStack_208);
    return 1;
  }
  pcVar4 = "GetState";
  pcVar1 = (char *)FUN_102c6cb0();
  iVar2 = __stricmp(pcVar1,pcVar4);
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x308))(local_280,0x80);
    uVar3 = thunk_FUN_10327e82(local_280 + -8);
    FUN_102c7fa0("state",uVar3);
    return 1;
  }
  uVar3 = FUN_102dc450(param_2);
  return uVar3;
}



void __fastcall FUN_102edb20(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x102edb28. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x304))();
  return;
}



void __thiscall FUN_102edb30(int *param_1,undefined4 param_2)

{
  undefined1 local_40 [64];
  
  FUN_102c5470(local_40,0x40,&DAT_1038254c,param_2);
  (**(code **)(*param_1 + 0x300))(local_40);
  return;
}



void __thiscall FUN_102edb70(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  FUN_102d5580(param_2);
  FUN_102c7fa0("textHidden",*(undefined1 *)((int)param_1 + 0x125));
  uVar1 = (**(code **)(*param_1 + 0x39c))();
  FUN_102c7fa0("editable",uVar1);
  uVar2 = (**(code **)(*param_1 + 0x3c0))();
  FUN_102c7fa0("maxchars",uVar2);
  FUN_102c7fa0("NumericInputOnly",*(undefined1 *)((int)param_1 + 0x192));
  FUN_102c7fa0("unicode",*(undefined1 *)((int)param_1 + 0x193));
  return;
}



undefined * FUN_102edc00(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102d1840();
  FUN_102c5470(&DAT_10585530,0x400,
               "%s, bool textHidden, bool editable, bool unicode, bool NumericInputOnly, int maxchars"
               ,uVar1);
  return &DAT_10585530;
}



void __fastcall FUN_102edc30(int param_1)

{
  *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  return;
}



void __thiscall FUN_102edc50(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x193) = param_2;
  return;
}



void __thiscall FUN_102edc60(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x192) = param_2;
  return;
}



void __fastcall FUN_102edc70(int param_1)

{
  if (*(char *)(param_1 + 0x193) == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x102edc84. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105831a4 + 0x60))();
  return;
}



void FUN_102edc90(void)

{
                    // WARNING: Could not recover jumptable at 0x102edc9e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105831a4 + 0x80))();
  return;
}



void FUN_102edca0(void)

{
                    // WARNING: Could not recover jumptable at 0x102edcae. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105831a4 + 0x84))();
  return;
}



void FUN_102edcb0(void)

{
                    // WARNING: Could not recover jumptable at 0x102edcbe. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105831a4 + 0x88))();
  return;
}



void __thiscall FUN_102edcc0(int param_1,wchar_t *param_2)

{
  _wcsncpy((wchar_t *)(param_1 + 0x196),param_2,0xff);
  *(undefined2 *)(param_1 + 0x394) = 0;
  return;
}



void __fastcall FUN_102edcf0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piStack_100;
  int *piStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_cc [4];
  int iStack_c8;
  int iStack_c4;
  int aiStack_c0 [13];
  undefined1 auStack_8c [126];
  undefined2 uStack_e;
  
  (**(code **)(*param_1 + 0x37c))();
  iStack_c8 = (**(code **)(*DAT_105831a4 + 0xac))();
  if (iStack_c8 == 0) {
    return;
  }
  iVar2 = FUN_10001310();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_1030a280();
  }
  param_1[0xe6] = iVar2;
  uStack_f8 = (int *)0x102edd5a;
  piVar3 = (int *)(**(code **)(*DAT_105831a4 + 0xbc))();
  uStack_f8 = (int *)0x102edd6c;
  iVar2 = (**(code **)(*DAT_105831a4 + 0xb8))();
  uStack_f8 = (int *)0x102edd7e;
  piVar4 = (int *)(**(code **)(*DAT_105831a4 + 0xb4))();
  uStack_f8 = (int *)0x102edd90;
  cVar1 = (**(code **)(*DAT_105831a4 + 200))();
  if (((int)piVar4 < (int)piVar3) || ((int)piVar3 + iVar2 <= (int)piVar4)) {
    piVar3 = (int *)(((int)piVar4 / iVar2) * iVar2);
    piStack_fc = (int *)0x102eddc0;
    uStack_f8 = piVar3;
    (**(code **)(*DAT_105831a4 + 0xcc))();
  }
  iStack_c4 = iVar2 + (int)piVar3;
  if ((int)piVar3 < iStack_c4) {
    iVar2 = (uint)(cVar1 != '\0') - (int)piVar3;
    do {
      if ((int)piVar3 < iStack_c8) {
        uStack_f8 = (int *)0x40;
        piStack_fc = aiStack_c0;
        piStack_100 = piVar3;
        (**(code **)(*DAT_105831a4 + 0xb0))();
        FUN_103251d8(auStack_8c,0x3f,L"%i %s",(int)piVar3 + iVar2,auStack_cc);
        uStack_e = 0;
        uStack_f8 = (int *)(**(code **)(*(int *)param_1[0xe6] + 0x314))
                                     ("Candidate",auStack_8c,0,param_1,0);
        if (piVar3 == piVar4) {
          piStack_fc = (int *)0x102ede4e;
          FUN_10308c20();
        }
      }
      piVar3 = (int *)((int)piVar3 + 1);
    } while ((int)piVar3 < iStack_c4);
  }
  uStack_f8 = (int *)0x1;
  piStack_fc = (int *)0x102ede6a;
  (**(code **)(*(int *)param_1[0xe6] + 0x7c))();
  piStack_100 = (int *)0x102ede7b;
  piStack_fc = param_1;
  (**(code **)(*(int *)param_1[0xe6] + 0x9c))();
  piStack_100 = param_1;
  (**(code **)(*(int *)param_1[0xe6] + 0xac))();
  iVar7 = 0;
  (**(code **)(*(int *)param_1[0xe6] + 0x20c))();
  puVar6 = auStack_cc + -0x28;
  iVar2 = param_1[0x46];
  puVar5 = auStack_cc + -0x24;
  (**(code **)(*param_1 + 0x3ec))();
  piStack_100 = (int *)FUN_102d12f0();
  FUN_102d0d00(&piStack_fc,&piStack_100);
  (**(code **)(*(int *)param_1[0xe6] + 0xf4))(1,0);
  FUN_102d0100(&uStack_f8,&piStack_100);
  (**(code **)(*DAT_105831a8 + 0x94))(auStack_cc + -0x24,&piStack_fc);
  if ((int)puVar5 < (int)uStack_f8 - (int)piStack_100) {
    if (iVar7 - (int)puVar6 <= iVar2) {
      iVar7 = FUN_102d12f0();
      iVar2 = (iVar2 - (int)puVar6) - iVar7;
    }
  }
  else if (iVar2 < iVar7 - (int)puVar6) {
    puVar5 = puVar5 + -(int)piStack_100;
  }
  else {
    iVar7 = FUN_102d12f0();
    iVar2 = (iVar2 - (int)puVar6) - iVar7;
    puVar5 = puVar5 + -(int)piStack_100;
  }
  FUN_102d0070(puVar5,iVar2);
  return;
}



void __fastcall FUN_102edfa0(int param_1)

{
  if (*(int **)(param_1 + 0x398) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x398) + 0x7c))(0);
  }
  if (*(int **)(param_1 + 0x398) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x398) + 0x78))(1);
  }
  *(undefined4 *)(param_1 + 0x398) = 0;
  return;
}



void __fastcall FUN_102edfe0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int unaff_ESI;
  undefined4 uStack_d0;
  int iStack_cc;
  uint uStack_c8;
  int aiStack_c4 [13];
  undefined1 auStack_90 [126];
  undefined2 uStack_12;
  
  if (param_1[0xe6] != 0) {
    aiStack_c4[0] = (**(code **)(*DAT_105831a4 + 0xac))();
    if (aiStack_c4[0] == 0) {
                    // WARNING: Could not recover jumptable at 0x102ee023. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x37c))();
      return;
    }
    iVar2 = (**(code **)(*(int *)param_1[0xe6] + 0x3ac))();
    iVar3 = (**(code **)(*DAT_105831a4 + 0xb8))();
    if (iVar2 != iVar3) {
                    // WARNING: Could not recover jumptable at 0x102ee05e. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x378))();
      return;
    }
    iVar2 = (**(code **)(*DAT_105831a4 + 0xb8))();
    iVar3 = (**(code **)(*DAT_105831a4 + 0xb4))();
    iVar4 = (**(code **)(*DAT_105831a4 + 0xbc))();
    if ((iVar3 < iVar4) || (iVar4 + iVar2 <= iVar3)) {
      iVar4 = (iVar3 / iVar2) * iVar2;
      (**(code **)(*DAT_105831a4 + 0xcc))(iVar4);
    }
    cVar1 = (**(code **)(*DAT_105831a4 + 200))();
    uStack_c8 = (uint)(cVar1 != '\0');
    iStack_cc = iVar2 + iVar4;
    if (iVar4 < iStack_cc) {
      iVar2 = 0;
      do {
        uStack_d0 = (**(code **)(*(int *)param_1[0xe6] + 0x3b0))(iVar2);
        piVar5 = (int *)FUN_10307fc0(uStack_d0);
        if (piVar5 != (int *)0x0) {
          if (iVar4 < aiStack_c4[0]) {
            (**(code **)(*piVar5 + 0x7c))(1);
            (**(code **)(*DAT_105831a4 + 0xb0))(iVar4,aiStack_c4,0x40);
            FUN_103251d8(auStack_90,0x3f,L"%i %s",iVar2 + unaff_ESI,&uStack_d0);
            uStack_12 = 0;
            (**(code **)(*piVar5 + 0x300))(auStack_90,0);
            if (iVar4 == iVar3) {
              FUN_10308c20(uStack_d0);
            }
          }
          else {
            (**(code **)(*piVar5 + 0x7c))(0);
          }
        }
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + 1;
      } while (iVar4 < iStack_cc);
    }
  }
  return;
}



void __fastcall FUN_102ee1c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*DAT_105831a4 + 100))();
  iVar2 = (**(code **)(*DAT_105831a4 + 0x68))();
  if (iVar1 == iVar2) {
    (**(code **)(*DAT_105831a4 + 0x80))(*(undefined4 *)(param_1 + 0x39c));
    return;
  }
  *(int *)(param_1 + 0x39c) = iVar1;
  (**(code **)(*DAT_105831a4 + 0x80))(iVar2);
  return;
}



void __thiscall FUN_102ee220(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x3a0) = param_2;
  return;
}



undefined4 __thiscall FUN_102ee230(undefined4 param_1,int *param_2)

{
  (**(code **)(*param_2 + 800))("replace","#TextEntry_ReplaceText","replace",param_1,0);
  (**(code **)(*param_2 + 800))("append","#TextEntry_AppendText","append",param_1,0);
  (**(code **)(*param_2 + 800))("prepend","#TextEntry_PrependText","prepend",param_1,0);
  return 1;
}



bool __fastcall FUN_102ee2a0(int *param_1)

{
  int iVar1;
  
  if (param_1[0x4e] == 0) {
    iVar1 = (**(code **)(*param_1 + 0x310))();
    return param_1[0x4f] == iVar1;
  }
  return false;
}



void __thiscall FUN_102ee2d0(int param_1,byte param_2,undefined4 param_3)

{
  *(byte *)(param_1 + 0x3a8) =
       *(byte *)(param_1 + 0x3a8) ^ (*(byte *)(param_1 + 0x3a8) ^ param_2) & 1;
  *(undefined4 *)(param_1 + 0x3ac) = param_3;
  return;
}



void __thiscall FUN_102ee330(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piStack_6c;
  int **ppiStack_68;
  char *pcStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  int **ppiStack_58;
  int **ppiStack_54;
  char *pcStack_50;
  int *piStack_4c;
  char **ppcStack_48;
  char *pcStack_44;
  int *piStack_40;
  undefined4 **ppuStack_3c;
  char *pcStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  char *pcStack_28;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  char *pcStack_18;
  undefined4 uStack_14;
  
  piVar1 = param_2;
  uStack_14 = param_2;
  pcStack_18 = (char *)0x102ee340;
  FUN_102db850();
  iVar5 = *param_1;
  uStack_14 = piVar1;
  pcStack_18 = "TextEntry.TextColor";
  puStack_1c = &param_2;
  uStack_20 = 0x102ee357;
  puVar2 = (undefined4 *)(**(code **)(iVar5 + 0x148))();
  uStack_20 = *puVar2;
  piStack_24 = (int *)0x102ee364;
  (**(code **)(iVar5 + 0xdc))();
  iVar5 = *param_1;
  piStack_24 = piVar1;
  pcStack_28 = "TextEntry.BgColor";
  iStack_2c = (int)register0x00000010 + -0xc;
  uStack_30 = 0x102ee37b;
  puVar2 = (undefined4 *)(**(code **)(iVar5 + 0x148))();
  uStack_30 = *puVar2;
  piStack_34 = (int *)0x102ee388;
  (**(code **)(iVar5 + 0xd8))();
  piStack_34 = piVar1;
  pcStack_38 = "TextEntry.CursorColor";
  ppuStack_3c = &puStack_1c;
  piStack_40 = (int *)0x102ee39f;
  piVar3 = (int *)(**(code **)(*param_1 + 0x148))();
  piStack_40 = piVar1;
  param_1[0x57] = *piVar3;
  pcStack_44 = "TextEntry.DisabledTextColor";
  ppcStack_48 = &pcStack_28;
  piStack_4c = (int *)0x102ee3be;
  piVar3 = (int *)(**(code **)(*param_1 + 0x148))();
  piStack_4c = piVar1;
  param_1[0x58] = *piVar3;
  pcStack_50 = "TextEntry.DisabledBgColor";
  ppiStack_54 = &piStack_34;
  ppiStack_58 = (int **)0x102ee3dd;
  piVar3 = (int *)(**(code **)(*param_1 + 0x148))();
  param_1[0x59] = *piVar3;
  iVar5 = *param_1;
  ppiStack_58 = &piStack_40;
  piStack_5c = (int *)0x102ee3f6;
  puVar2 = (undefined4 *)(**(code **)(iVar5 + 0xe4))();
  uStack_60 = *puVar2;
  piStack_5c = piVar1;
  pcStack_64 = "TextEntry.SelectedTextColor";
  ppiStack_68 = &piStack_4c;
  piStack_6c = (int *)0x102ee40e;
  piVar3 = (int *)(**(code **)(iVar5 + 0x144))();
  param_1[0x5b] = *piVar3;
  piStack_6c = piVar1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x148))(&ppiStack_54,"TextEntry.SelectedBgColor");
  param_1[0x5a] = *piVar3;
  piVar3 = (int *)(**(code **)(*param_1 + 0x148))
                            (&uStack_60,"TextEntry.OutOfFocusSelectedBgColor",piVar1);
  param_1[0x5c] = *piVar3;
  piStack_6c = (int *)0x0;
  puVar2 = (undefined4 *)
           (**(code **)(*param_1 + 0x144))(&piStack_6c,"TextEntry.FocusEdgeColor",0,piVar1);
  *(undefined4 *)((int)param_1 + 0x17d) = *puVar2;
  iVar5 = *param_1;
  uVar4 = (**(code **)(*piVar1 + 8))("ButtonDepressedBorder");
  (**(code **)(iVar5 + 0xfc))(uVar4);
  iVar5 = *piVar1;
  uVar4 = (**(code **)(*param_1 + 0x54))();
  iVar5 = (**(code **)(iVar5 + 0xc))("Default",uVar4);
  param_1[0x53] = iVar5;
  iVar5 = *piVar1;
  uVar4 = (**(code **)(*param_1 + 0x54))();
  iVar5 = (**(code **)(iVar5 + 0xc))("DefaultVerySmall",uVar4);
  param_1[0x54] = iVar5;
  (**(code **)(*param_1 + 0x390))(param_1[0x53]);
  return;
}



void __fastcall FUN_102ee500(int *param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 uStack_10;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  uStack_10 = local_8;
  if (*(char *)((int)param_1 + 0x127) != '\0') {
    (**(code **)(*DAT_105831a4 + 0x1c))(local_4);
    FUN_102d0d50(local_8 + -4,&uStack_10);
    iVar1 = (**(code **)(*param_1 + 0x3f0))(unaff_ESI,uStack_10);
    param_1[0x46] = iVar1;
    if (iVar1 == 0) {
      *(undefined1 *)((int)param_1 + 0x11d) = 0;
    }
    if (iVar1 == param_1[0x5e]) {
      if (0 < iVar1) {
        param_1[0x46] = iVar1 + -1;
      }
      FUN_102ed5a0();
      param_1[0x46] = param_1[0x5e];
    }
    if (param_1[0x46] != param_1[0x4f]) {
      param_1[0x4f] = param_1[0x46];
      (**(code **)(*param_1 + 0x10))();
    }
  }
  return;
}



void __thiscall FUN_102ee5b0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x158) == 0) {
    FUN_10310640(param_2);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x158) + 0x304))();
                    // WARNING: Could not recover jumptable at 0x102ee5e8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x158) + 0x300))();
  return;
}



void __fastcall FUN_102ee600(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int local_8;
  undefined1 local_4 [4];
  
  if ((*(char *)((int)param_1 + 0x155) != '\0') || ((char)param_1[0x5f] == '\0')) {
    return;
  }
  iVar3 = param_1[0x5e];
  if (0 < iVar3) {
    while( true ) {
      iVar1 = iVar3 + -1;
      pcVar2 = *(code **)(*param_1 + 0x3ec);
      param_1[0x5e] = iVar1;
      (*pcVar2)(param_1[0x46],&local_8,local_4);
      iVar3 = FUN_102d12c0();
      if ((0 < iVar3 + -1) && (iVar3 + -1 <= local_8)) break;
      iVar3 = param_1[0x5e];
      if ((iVar1 != iVar3) || (iVar3 < 1)) goto LAB_102ee67a;
    }
    param_1[0x5e] = param_1[0x5e] + 1;
  }
LAB_102ee67a:
                    // WARNING: Could not recover jumptable at 0x102ee688. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x3d0))();
  return;
}



void __fastcall FUN_102ee690(int *param_1)

{
  char cVar1;
  
  if ((char)param_1[0x5f] == '\0') {
    return;
  }
  if (*(char *)((int)param_1 + 0x155) == '\0') {
    cVar1 = FUN_102ed5f0(param_1[0x46]);
    if (cVar1 != '\0') {
      param_1[0x5e] = param_1[0x5e] + 1;
      FUN_102ee690();
    }
  }
                    // WARNING: Could not recover jumptable at 0x102ee6ce. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x3d0))();
  return;
}



void __fastcall FUN_102ee6e0(int *param_1)

{
  char cVar1;
  
  (**(code **)(*param_1 + 0x3fc))(0);
  param_1[0x46] = param_1[0x3a];
  *(undefined1 *)((int)param_1 + 0x11d) = 1;
  if ((char)param_1[0x5f] != '\0') {
    if (*(char *)((int)param_1 + 0x155) == '\0') {
      cVar1 = FUN_102ed5f0(param_1[0x3a]);
      if (cVar1 != '\0') {
        param_1[0x5e] = param_1[0x5e] + 1;
        FUN_102ee690();
      }
    }
    (**(code **)(*param_1 + 0x3d0))();
  }
  (**(code **)(*param_1 + 0x3d0))();
  (**(code **)(*param_1 + 0x3d4))();
                    // WARNING: Could not recover jumptable at 0x102ee75a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102ee760(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_102dbec0(param_2);
  iVar3 = *param_1;
  iVar1 = FUN_102c7ae0("textHidden",0);
  (**(code **)(iVar3 + 0x394))(iVar1 != 0);
  iVar3 = *param_1;
  iVar1 = FUN_102c7ae0("editable",1);
  (**(code **)(iVar3 + 0x398))(iVar1 != 0);
  iVar3 = *param_1;
  uVar2 = FUN_102c7ae0("maxchars",0xffffffff);
  (**(code **)(iVar3 + 0x3bc))(uVar2);
  iVar3 = FUN_102c7ae0("NumericInputOnly",0);
  *(bool *)((int)param_1 + 0x192) = iVar3 != 0;
  iVar3 = FUN_102c7ae0("unicode",0);
  *(bool *)((int)param_1 + 0x193) = iVar3 != 0;
  return;
}



void __fastcall FUN_102ee810(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_8;
  undefined1 auStack_4 [4];
  
  (**(code **)(*param_1 + 0x1fc))();
  FUN_102d0100(auStack_4,&uStack_8);
  iVar1 = param_1[0x44];
  iVar2 = (**(code **)(*DAT_105831a8 + 0x10c))(param_1[0x53]);
  FUN_102d00d0(uStack_8,(iVar2 + 1) * iVar1 + 3);
  (**(code **)(*param_1 + 0x1fc))();
  return;
}



void __thiscall FUN_102ee880(int param_1,char param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xe8);
  *(uint *)(param_1 + 0x138) = (iVar1 != 0) - 1;
  *(int *)(param_1 + 0x13c) = iVar1;
  if (param_2 != '\0') {
    *(int *)(param_1 + 0x118) = iVar1;
  }
  return;
}



void __fastcall FUN_102ee8b0(int *param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  
  bVar1 = *(byte *)(param_1 + 100);
  if ((bVar1 & 1) == 0) {
    cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))(0x43);
    if (cVar3 == '\0') {
      cVar3 = (**(code **)(*DAT_105831a4 + 0x44))(0x43);
      if (cVar3 == '\0') goto LAB_102ee931;
    }
    (**(code **)(*param_1 + 0x33c))();
    (**(code **)(*param_1 + 0x354))();
  }
  else {
    iVar2 = param_1[0x3a];
    param_1[0x4f] = iVar2;
    param_1[0x46] = iVar2;
    param_1[0x4e] = (0 < iVar2) - 1;
    if ((bVar1 & 2) == 0) {
      *(byte *)(param_1 + 100) = bVar1 & 0xfe;
      FUN_102d1460();
      return;
    }
  }
LAB_102ee931:
  FUN_102d1460();
  return;
}



void __thiscall FUN_102ee940(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_1[3] - param_2) - param_3;
  if ((0 < iVar1) && (0 < param_3)) {
    _memmove((void *)(*param_1 + param_2 * 2),(void *)(*param_1 + (param_2 + param_3) * 2),iVar1 * 2
            );
  }
  param_1[3] = param_1[3] - param_3;
  return;
}



void __thiscall FUN_102ee980(int *param_1,int *param_2,int *param_3)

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
  
  iStack_10 = (**(code **)(*param_1 + 0x3f8))();
  param_1[0x50] = 0;
  iStack_14 = 0;
  iStack_18 = 3;
  iVar1 = (**(code **)(*param_1 + 0x408))(&iStack_14);
  if (iVar1 < param_1[0x3a]) {
    do {
      _C = *(wint_t *)(param_1[0x37] + iVar1 * 2);
      if (*(char *)((int)param_1 + 0x125) != '\0') {
        _C = 0x2a;
      }
      if (unaff_retaddr == iVar1) break;
      if (((param_1[0x44] != 0) && (iStack_18 < param_1[0x44])) &&
         (*(int *)(param_1[0x41] + iStack_18 * 4) == iVar1)) {
        (**(code **)(*param_1 + 0x3f4))(aiStack_8 + -5,&iStack_14);
        iStack_18 = iStack_18 + 1;
      }
      iVar3 = param_1[0x53];
      iVar2 = _iswcntrl(_C);
      if (iVar2 == 0) {
        (**(code **)(*DAT_105831a8 + 0x118))(iVar3,_C,&iStack_c,aiStack_8,&iStack_10);
        iVar3 = iStack_10 + iStack_c + aiStack_8[0];
      }
      else {
        iVar3 = 0;
      }
      unaff_ESI = unaff_ESI + iVar3;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_1[0x3a]);
  }
  if ((char)param_1[0xe8] == '\0') {
    *param_2 = unaff_ESI;
    *param_3 = iStack_14;
    return;
  }
  *param_2 = unaff_ESI + param_1[0xe9];
  *param_3 = iStack_14;
  return;
}



int __fastcall FUN_102eead0(int *param_1)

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
  
  FUN_102d0100(&local_18,&local_14);
  *(undefined1 *)((int)param_1 + 0x11d) = 0;
  local_14 = (**(code **)(*DAT_105831a8 + 0x10c))(param_1[0x53]);
  iVar1 = (**(code **)(*param_1 + 0x3f8))();
  param_1[0x50] = 0;
  iStack_2c = 0;
  uVar4 = (uint)unaff_EBX;
  iStack_30 = 3;
  iStack_28 = iVar1;
  iStack_24 = iVar1;
  iVar2 = (**(code **)(*param_1 + 0x408))(&iStack_2c);
  if (param_1[0x3a] <= iVar2) {
    return iVar2;
  }
  do {
    _C = *(wint_t *)(param_1[0x37] + iVar2 * 2);
    if (*(char *)((int)param_1 + 0x125) != '\0') {
      _C = 0x2a;
    }
    if (*(int *)(param_1[0x41] + iStack_30 * 4) == iVar2) {
      (**(code **)(*param_1 + 0x3f4))(aiStack_c + -10,&iStack_2c);
      iStack_30 = iStack_30 + 1;
      if ((char)((uint)unaff_EBP >> 0x18) != '\0') {
        *(undefined1 *)((int)param_1 + 0x11d) = 1;
        return iVar2;
      }
    }
    if (unaff_retaddr < iVar1) {
      *(undefined1 *)((int)param_1 + 0x11d) = 1;
LAB_102eec16:
      unaff_EBP = 0x1000000;
    }
    else if ((iStack_2c <= unaff_retaddr) && (unaff_retaddr < iStack_2c + 1 + local_18))
    goto LAB_102eec16;
    iVar1 = param_1[0x53];
    iVar3 = _iswcntrl(_C);
    if (iVar3 == 0) {
      (**(code **)(*DAT_105831a8 + 0x118))(iVar1,_C,&iStack_10,&local_14,aiStack_c);
      iVar1 = iStack_10 + local_14 + aiStack_c[0];
    }
    else {
      iVar1 = 0;
    }
    iStack_24 = iVar1;
    if ((char)((uint)unaff_EBP >> 0x18) != '\0') {
      iVar3 = FUN_102d12c0();
      if (iStack_4 <= iVar3) {
        if (iStack_4 < param_1[0x50] + 3) {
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
    if (param_1[0x3a] <= iVar2) {
      return iVar2;
    }
    iVar1 = iStack_28;
  } while( true );
}



uint __thiscall FUN_102eed10(int param_1,undefined4 param_2,int *param_3)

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
  if (0 < *(int *)(param_1 + 0xe8)) {
    do {
      _C = *(wint_t *)(*(int *)(param_1 + 0xdc) + iVar3 * 2);
      iVar1 = _iswcntrl(_C);
      if (iVar1 == 0) {
        (**(code **)(*DAT_105831a8 + 0x118))(param_2,_C,&local_8,&local_c,&local_4);
        piVar2 = (int *)(local_c + local_8 + local_4);
      }
      else {
        piVar2 = (int *)0x0;
      }
      iVar4 = iVar4 + (int)piVar2;
      if (*(int *)(param_1 + 0x184) < iVar4) {
        *param_3 = iVar3;
        return CONCAT31((int3)((uint)piVar2 >> 8),1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0xe8));
  }
  return (uint)piVar2 & 0xffffff00;
}



void __thiscall FUN_102eedc0(int *param_1,int param_2)

{
  FUN_102d0a60(param_2);
  if (param_2 == 0x6b) {
    (**(code **)(*param_1 + 0x33c))();
    param_1[0x4e] = (param_1[0x3a] != 0) - 1;
    param_1[0x4f] = param_1[0x3a];
  }
  return;
}



void __thiscall FUN_102eee10(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0x6b) {
    (**(code **)(*param_1 + 400))(0x6b);
    (**(code **)(*param_1 + 0x32c))();
    iVar1 = param_1[0x46];
    (**(code **)(*param_1 + 0x328))();
    iVar3 = param_1[0x46];
    if (0 < iVar3) {
      iVar2 = _iswspace(*(wint_t *)(param_1[0x37] + -2 + iVar3 * 2));
      if (iVar2 != 0) {
        iVar3 = iVar3 + -1;
        param_1[0x46] = param_1[0x46] + -1;
      }
      param_1[0x4e] = iVar1;
      param_1[0x4f] = iVar3;
      *(undefined1 *)((int)param_1 + 0x127) = 1;
    }
  }
  return;
}



void __fastcall FUN_102eee90(int *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_ESI;
  undefined4 uStack_8;
  
  *(undefined1 *)(param_1 + 0x47) = *(undefined1 *)((int)param_1 + 0x11d);
  *(undefined1 *)((int)param_1 + 0x11d) = 0;
  cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x4f);
  if (cVar4 == '\0') {
    (**(code **)(*DAT_105831a4 + 0x3c))(0x50);
  }
  cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
  if ((cVar4 == '\0') && (cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54), cVar4 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x51);
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x52);
    bVar2 = false;
    if (cVar4 != '\0') goto LAB_102eef2e;
  }
  else {
LAB_102eef2e:
    bVar2 = true;
  }
  cVar4 = (char)((uint)unaff_ESI >> 0x18);
  bVar3 = false;
  if (bVar1) {
    switch(uStack_8) {
    case 0xb:
      iVar5 = param_1[0x3a];
      param_1[0x4e] = (iVar5 != 0) - 1;
      param_1[0x4f] = iVar5;
      param_1[0x46] = iVar5;
      break;
    default:
switchD_102eef54_caseD_c:
      bVar3 = true;
      break;
    case 0xd:
    case 0x48:
      (**(code **)(*param_1 + 0x360))();
      break;
    case 0x20:
      (**(code **)(*param_1 + 900))();
      (**(code **)(*param_1 + 0x364))();
      break;
    case 0x22:
      (**(code **)(*param_1 + 0x360))();
      (**(code **)(*param_1 + 900))();
      break;
    case 0x24:
      (**(code **)(*param_1 + 0x388))();
      break;
    case 0x40:
      if (*(char *)((int)param_1 + 0x155) != '\0') {
        (**(code **)(*param_1 + 900))();
        (**(code **)(*param_1 + 0x38c))();
        (**(code **)(*param_1 + 0x340))(10);
      }
      if (*(char *)((int)param_1 + 0x183) != '\0') {
        iVar5 = FUN_102c7000(0x20);
        if (iVar5 == 0) {
LAB_102ef2b0:
          (**(code **)(*param_1 + 0xb4))(0);
        }
        else {
          uVar6 = FUN_102c7020("TextNewLine");
          (**(code **)(*param_1 + 0xb4))(uVar6);
        }
      }
      break;
    case 0x4a:
      iVar5 = *param_1;
LAB_102ef06e:
      (**(code **)(iVar5 + 0x338))();
      break;
    case 0x4b:
      (**(code **)(*param_1 + 0x33c))();
      break;
    case 0x4c:
      FUN_102edc70(1);
      break;
    case 0x4d:
      FUN_102edc70(0);
      break;
    case 0x58:
    case 0x5a:
      if (*(char *)((int)param_1 + 0x193) == '\0') goto switchD_102eef54_caseD_c;
      FUN_102ee1c0();
      break;
    case 0x59:
      (**(code **)(*param_1 + 0x32c))();
      break;
    case 0x5b:
      (**(code **)(*param_1 + 0x328))();
    }
  }
  else if (bVar2) {
    if ((*(char *)((int)param_1 + 0x193) == '\0') || (uStack_8 != 0x39))
    goto switchD_102eef54_caseD_c;
  }
  else {
    switch(uStack_8) {
    case 0x40:
      if ((*(char *)((int)param_1 + 0x155) == '\0') || (*(char *)((int)param_1 + 0x181) == '\0')) {
        bVar3 = true;
      }
      else {
        (**(code **)(*param_1 + 900))();
        (**(code **)(*param_1 + 0x38c))();
        (**(code **)(*param_1 + 0x340))(10);
      }
      if (*(char *)((int)param_1 + 0x183) != '\0') {
        iVar5 = FUN_102c7000(0x20);
        if (iVar5 == 0) goto LAB_102ef2b0;
        uVar6 = FUN_102c7020("TextNewLine");
        (**(code **)(*param_1 + 0xb4))(uVar6);
      }
      break;
    default:
      goto switchD_102ef11a_caseD_41;
    case 0x42:
      cVar4 = (**(code **)(*param_1 + 1000))((int)register0x00000010 + -0x10,&uStack_8);
      if (cVar4 == '\0') {
        (**(code **)(*param_1 + 0x34c))();
      }
      else {
        (**(code **)(*param_1 + 900))();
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
      goto switchD_102eef54_caseD_c;
    case 0x48:
      if (cVar4 == '\0') goto switchD_102eef54_caseD_c;
      (**(code **)(*param_1 + 900))();
      (**(code **)(*param_1 + 0x364))();
      break;
    case 0x49:
      if (cVar4 == '\0') {
        (**(code **)(*param_1 + 0x350))();
      }
      else {
        (**(code **)(*param_1 + 0x360))();
        (**(code **)(*param_1 + 900))();
      }
      break;
    case 0x4a:
      iVar5 = *param_1;
      if (*(char *)((int)param_1 + 0x155) == '\0') goto LAB_102ef06e;
      (**(code **)(iVar5 + 0x330))();
      break;
    case 0x4b:
      (**(code **)(*param_1 + 0x334))();
      break;
    case 0x4c:
      iVar5 = 0;
      if ((*(char *)((int)param_1 + 0x155) != '\0') || (bVar3 = true, param_1[0x56] != 0)) {
        bVar3 = false;
      }
      if ((int *)param_1[0x56] != (int *)0x0) {
        iVar5 = (**(code **)(*(int *)param_1[0x56] + 0x304))();
      }
      if (*(char *)((int)param_1 + 0x155) != '\0') {
        iVar7 = (**(code **)(*DAT_105831a8 + 0x10c))(param_1[0x53]);
        iVar8 = FUN_102d12f0();
        iVar8 = iVar8 / (iVar7 + 1);
        if (0 < iVar8) {
          do {
            (**(code **)(*param_1 + 800))();
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
      if ((int *)param_1[0x56] != (int *)0x0) {
        iVar7 = (**(code **)(*(int *)param_1[0x56] + 0x314))();
        iVar8 = (**(code **)(*(int *)param_1[0x56] + 0x304))();
        (**(code **)(*(int *)param_1[0x56] + 0x300))(((iVar5 * 2 - iVar7) - iVar8) + -1);
      }
      break;
    case 0x4d:
      iVar5 = 0;
      if ((*(char *)((int)param_1 + 0x155) != '\0') || (bVar3 = true, param_1[0x56] != 0)) {
        bVar3 = false;
      }
      if ((int *)param_1[0x56] != (int *)0x0) {
        iVar5 = (**(code **)(*(int *)param_1[0x56] + 0x304))();
      }
      if (*(char *)((int)param_1 + 0x155) != '\0') {
        iVar7 = (**(code **)(*DAT_105831a8 + 0x10c))(param_1[0x53]);
        iVar8 = FUN_102d12f0();
        iVar8 = iVar8 / (iVar7 + 1);
        if (0 < iVar8) {
          do {
            (**(code **)(*param_1 + 0x324))();
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
      if ((int *)param_1[0x56] != (int *)0x0) {
        iVar7 = (**(code **)(*(int *)param_1[0x56] + 0x314))();
        iVar8 = (**(code **)(*(int *)param_1[0x56] + 0x304))();
        (**(code **)(*(int *)param_1[0x56] + 0x300))(((iVar7 + iVar5 * 2) - iVar8) + 1);
      }
      break;
    case 0x58:
      if (*(char *)((int)param_1 + 0x155) == '\0') goto switchD_102eef54_caseD_c;
      (**(code **)(*param_1 + 800))();
      break;
    case 0x59:
      (**(code **)(*param_1 + 0x318))();
      break;
    case 0x5a:
      if (*(char *)((int)param_1 + 0x155) == '\0') goto switchD_102eef54_caseD_c;
      (**(code **)(*param_1 + 0x324))();
      break;
    case 0x5b:
      (**(code **)(*param_1 + 0x31c))();
    }
  }
  param_1[0x4f] = param_1[0x46];
  if ((char)param_1[0x55] != '\0') {
    (**(code **)(*param_1 + 0x3e4))();
  }
  if (bVar3) {
    *(char *)((int)param_1 + 0x11d) = (char)param_1[0x47];
    FUN_102d0ac0(uStack_8);
  }
switchD_102ef11a_caseD_41:
  return;
}



uint __thiscall FUN_102ef540(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < *(int *)(param_1 + 0x110)) {
    piVar2 = *(int **)(param_1 + 0x104);
    do {
      if (param_2 == *piVar2) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < *(int *)(param_1 + 0x110));
  }
  return uVar1 & 0xffffff00;
}



void __fastcall FUN_102ef580(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(*param_1 + 0x3fc))(0);
  iVar1 = 0;
  if (0 < param_1[0x44]) {
    piVar2 = (int *)param_1[0x41];
    do {
      if (param_1[0x46] == *piVar2) {
        if ((char)param_1[0x47] == '\0') {
          *(undefined1 *)((int)param_1 + 0x11d) = 1;
        }
        break;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < param_1[0x44]);
  }
  if ((*(char *)((int)param_1 + 0x11d) == '\0') && (0 < param_1[0x46])) {
    param_1[0x46] = param_1[0x46] + -1;
  }
  if ((*(char *)((int)param_1 + 0x155) == '\0') && ((char)param_1[0x5f] != '\0')) {
    if (param_1[0x46] < param_1[0x5e]) {
      if (param_1[0x46] < 0) {
        param_1[0x46] = 0;
      }
      param_1[0x5e] = param_1[0x46];
    }
    (**(code **)(*param_1 + 0x3d0))();
  }
  (**(code **)(*param_1 + 0x3d4))();
                    // WARNING: Could not recover jumptable at 0x102ef63f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102ef650(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  (**(code **)(*param_1 + 0x3fc))(0);
  iVar3 = 0;
  if (0 < param_1[0x44]) {
    iVar1 = param_1[0x46];
    piVar4 = (int *)param_1[0x41];
    do {
      if (iVar1 == *piVar4) {
        if ((char)param_1[0x47] == '\0') {
          if (iVar1 < param_1[0x3a]) {
            param_1[0x46] = iVar1 + 1;
          }
        }
        else {
          *(undefined1 *)((int)param_1 + 0x11d) = 0;
        }
        goto LAB_102ef6c4;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < param_1[0x44]);
  }
  if (param_1[0x46] < param_1[0x3a]) {
    param_1[0x46] = param_1[0x46] + 1;
  }
  cVar2 = FUN_102ef540(param_1[0x46]);
  if ((cVar2 != '\0') && ((char)param_1[0x47] == '\0')) {
    *(undefined1 *)((int)param_1 + 0x11d) = 1;
  }
LAB_102ef6c4:
  if ((char)param_1[0x5f] != '\0') {
    if (*(char *)((int)param_1 + 0x155) == '\0') {
      cVar2 = FUN_102ed5f0(param_1[0x46]);
      if (cVar2 != '\0') {
        param_1[0x5e] = param_1[0x5e] + 1;
        FUN_102ee690();
      }
    }
    (**(code **)(*param_1 + 0x3d0))();
  }
  (**(code **)(*param_1 + 0x3d4))();
                    // WARNING: Could not recover jumptable at 0x102ef716. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



int __fastcall FUN_102ef740(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x110)) {
    piVar2 = *(int **)(param_1 + 0x104);
    do {
      if (*(int *)(param_1 + 0x118) < *piVar2) break;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x110));
  }
  if ((*(char *)(param_1 + 0x11d) != '\0') &&
     (*(int *)(param_1 + 0x118) != *(int *)(param_1 + 0xe8))) {
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}



void __fastcall FUN_102ef790(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_8 [2];
  undefined1 auStack_6 [6];
  
  (**(code **)(*param_1 + 0x3fc))(0);
  if ((char)param_1[0x47] != '\0') {
    iVar1 = FUN_102ef740();
    if (iVar1 == 1) {
      *(undefined1 *)((int)param_1 + 0x11d) = 1;
      return;
    }
    param_1[0x46] = param_1[0x46] + -1;
  }
  puVar3 = auStack_8;
  (**(code **)(*param_1 + 0x3ec))(param_1[0x46],auStack_8 + -4,puVar3);
  iVar1 = *param_1;
  iVar2 = FUN_102ef740(puVar3);
  (**(code **)(iVar1 + 0x3a0))(iVar2 + -1);
  return;
}



void __fastcall FUN_102ef810(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_8 [2];
  undefined1 auStack_6 [6];
  
  (**(code **)(*param_1 + 0x3fc))(0);
  if ((char)param_1[0x47] != '\0') {
    piVar1 = param_1 + 0x46;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      param_1[0x46] = 0;
    }
  }
  puVar4 = auStack_8;
  (**(code **)(*param_1 + 0x3ec))(param_1[0x46],auStack_8 + -4,puVar4);
  iVar2 = *param_1;
  iVar3 = FUN_102ef740(puVar4);
  (**(code **)(iVar2 + 0x3a0))(iVar3 + 1);
  if ((*(char *)((int)param_1 + 0x11d) == '\0') && ((char)param_1[0x47] != '\0')) {
    param_1[0x46] = param_1[0x46] + 1;
    if (param_1[0x3a] < param_1[0x46]) {
      param_1[0x46] = param_1[0x3a];
    }
  }
  (**(code **)(*param_1 + 0x3d0))();
  return;
}



void __thiscall FUN_102ef8c0(int *param_1,int param_2,int param_3)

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
  if (param_1[0x44] <= param_2) {
    param_2 = param_1[0x44] + -1;
  }
  uStack_10 = (**(code **)(*param_1 + 0x3f8))();
  bVar4 = param_1[0x3a] == 0;
  iStack_18 = 3;
  iStack_14 = 0;
  param_1[0x50] = 0;
  if (0 < param_1[0x3a]) {
    do {
      iVar2 = iStack_14;
      _C = *(wint_t *)(param_1[0x37] + iVar3 * 2);
      if (*(char *)((int)param_1 + 0x125) != '\0') {
        _C = 0x2a;
      }
      if (*(int *)(param_1[0x41] + iStack_14 * 4) == iVar3) {
        if (iStack_14 != param_2) {
          (**(code **)(*param_1 + 0x3f4))(&iStack_18,&uStack_10);
          iStack_14 = iVar2 + 1;
          goto LAB_102ef96e;
        }
        *(undefined1 *)((int)param_1 + 0x11d) = 1;
LAB_102ef9ee:
        param_1[0x46] = iVar3;
        break;
      }
LAB_102ef96e:
      iVar2 = param_1[0x53];
      iVar1 = _iswcntrl(_C);
      if (iVar1 == 0) {
        (**(code **)(*DAT_105831a8 + 0x118))(iVar2,_C,&iStack_8,&iStack_c,&iStack_4);
        iVar2 = iStack_c + iStack_8 + iStack_4;
      }
      else {
        iVar2 = 0;
      }
      if ((param_2 == iStack_14) && (param_3 < iVar2 / 2 + iStack_18)) goto LAB_102ef9ee;
      iStack_18 = iStack_18 + iVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[0x3a]);
    bVar4 = iVar3 == param_1[0x3a];
  }
  if (bVar4) {
    (**(code **)(*param_1 + 0x33c))();
  }
  (**(code **)(*param_1 + 0x3d0))();
  (**(code **)(*param_1 + 0x3d4))();
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102efa40(int *param_1)

{
  char cVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x3fc))(0);
  param_1[0x46] = param_1[0x46] + 1;
  if (param_1[0x46] < param_1[0x3a]) {
    do {
      iVar2 = _iswspace(*(wint_t *)(param_1[0x37] + param_1[0x46] * 2));
      if (iVar2 != 0) break;
      param_1[0x46] = param_1[0x46] + 1;
    } while (param_1[0x46] < param_1[0x3a]);
  }
  param_1[0x46] = param_1[0x46] + 1;
  if (param_1[0x46] < param_1[0x3a]) {
    do {
      iVar2 = _iswspace(*(wint_t *)(param_1[0x37] + param_1[0x46] * 2));
      if (iVar2 == 0) break;
      param_1[0x46] = param_1[0x46] + 1;
    } while (param_1[0x46] < param_1[0x3a]);
  }
  if (param_1[0x3a] < param_1[0x46]) {
    param_1[0x46] = param_1[0x3a];
  }
  if ((char)param_1[0x5f] != '\0') {
    if ((*(char *)((int)param_1 + 0x155) == '\0') &&
       (cVar1 = FUN_102ed5f0(param_1[0x46]), cVar1 != '\0')) {
      param_1[0x5e] = param_1[0x5e] + 1;
      FUN_102ee690();
    }
    (**(code **)(*param_1 + 0x3d0))();
  }
  (**(code **)(*param_1 + 0x3d0))();
  (**(code **)(*param_1 + 0x3d4))();
                    // WARNING: Could not recover jumptable at 0x102efb66. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102efb70(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x3fc))(0);
  if (param_1[0x46] < 1) {
    return;
  }
  iVar2 = param_1[0x46] + -1;
  param_1[0x46] = iVar2;
  while ((-1 < iVar2 &&
         (iVar2 = _iswspace(*(wint_t *)(param_1[0x37] + param_1[0x46] * 2)), iVar2 != 0))) {
    piVar1 = param_1 + 0x46;
    *piVar1 = *piVar1 + -1;
    iVar2 = *piVar1;
  }
  piVar1 = param_1 + 0x46;
  *piVar1 = *piVar1 + -1;
  iVar2 = *piVar1;
  while ((-1 < iVar2 &&
         (iVar2 = _iswspace(*(wint_t *)(param_1[0x37] + param_1[0x46] * 2)), iVar2 == 0))) {
    piVar1 = param_1 + 0x46;
    *piVar1 = *piVar1 + -1;
    iVar2 = *piVar1;
  }
  param_1[0x46] = param_1[0x46] + 1;
  FUN_102ed5a0();
  (**(code **)(*param_1 + 0x3d0))();
  (**(code **)(*param_1 + 0x3d4))();
                    // WARNING: Could not recover jumptable at 0x102efc27. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



int __fastcall FUN_102efc30(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  
  if (*(char *)(param_1 + 0x155) == '\0') {
    return *(int *)(param_1 + 0x178);
  }
  iVar1 = *(int *)(param_1 + 0x118);
  cVar3 = FUN_102ef540(iVar1);
  iVar2 = *(int *)(param_1 + 0x110);
  if (cVar3 == '\0') {
    iVar4 = 0;
    if (0 < iVar2) {
      piVar5 = *(int **)(param_1 + 0x104);
      do {
        if (iVar1 < *piVar5) {
          if (iVar4 == 0) {
            return 0;
          }
          return (*(int **)(param_1 + 0x104))[iVar4 + -1];
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar4 < iVar2);
    }
    return 0;
  }
  iVar4 = 0;
  if (0 < iVar2) {
    piVar5 = *(int **)(param_1 + 0x104);
    do {
      if (iVar1 == *piVar5) break;
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < iVar2);
  }
  if (*(char *)(param_1 + 0x11c) == '\0') {
    return iVar1;
  }
  if (iVar4 < 1) {
    return **(int **)(param_1 + 0x104);
  }
  return *(int *)(*(int *)(param_1 + 0x104) + -4 + iVar4 * 4);
}



int __fastcall FUN_102efcd0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = *(int *)(param_1 + 0x110);
  iVar3 = 0;
  if (0 < iVar1) {
    piVar4 = *(int **)(param_1 + 0x104);
    iVar2 = *(int *)(param_1 + 0x118);
    piVar5 = piVar4;
    do {
      if (iVar2 == *piVar5) {
        iVar3 = 0;
        if (iVar1 + -1 < 1) goto LAB_102efd4e;
        piVar5 = piVar4;
        goto LAB_102efd40;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < iVar1);
  }
  goto LAB_102efcfe;
  while( true ) {
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 1;
    if (iVar1 + -1 <= iVar3) break;
LAB_102efd40:
    if (iVar2 == *piVar5) break;
  }
LAB_102efd4e:
  if (*(char *)(param_1 + 0x11c) != '\0') {
    return iVar2;
  }
  if (iVar3 != iVar1 + -2) {
    return piVar4[iVar3 + 1];
  }
LAB_102efcfe:
  iVar3 = 0;
  if (0 < iVar1 + -1) {
    piVar4 = *(int **)(param_1 + 0x104);
    do {
      if (*(int *)(param_1 + 0x118) < *piVar4) {
        return (*(int **)(param_1 + 0x104))[iVar3];
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1 + -1);
  }
  return *(int *)(param_1 + 0xe8);
}



void __fastcall FUN_102efd70(int param_1)

{
  if (*(int *)(param_1 + 0x118) == *(int *)(param_1 + 0xe8)) {
    *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x110) + -2;
    return;
  }
  *(undefined4 *)(param_1 + 0x18c) = 0;
  if (**(int **)(param_1 + 0x104) < *(int *)(param_1 + 0x118)) {
    do {
      *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
    } while (*(int *)(*(int *)(param_1 + 0x104) + *(int *)(param_1 + 0x18c) * 4) <
             *(int *)(param_1 + 0x118));
  }
  *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + -1;
  return;
}



undefined4 __thiscall FUN_102efde0(int param_1,int *param_2)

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
  
  piVar7 = *(int **)(param_1 + 0x158);
  iVar6 = *(int *)(param_1 + 0x110);
  local_4 = 0;
  local_8 = 0;
  if ((piVar7 == (int *)0x0) || (*(char *)(param_1 + 0x128) != '\0')) {
    uVar1 = *(undefined4 *)(param_1 + 0x14c);
    iVar4 = (**(code **)(*DAT_105831a8 + 0x10c))(uVar1);
    iVar5 = FUN_102d12f0();
    iVar5 = iVar5 / (iVar4 + 1);
    if (iVar5 < 1) {
      iVar5 = 1;
    }
    if (iVar6 <= iVar5) {
      if (*(char *)(param_1 + 0x155) == '\0') {
        do {
          iVar6 = *(int *)(param_1 + 0x178);
          bVar2 = true;
          iVar4 = 3;
          if (iVar6 < *(int *)(param_1 + 0xe8)) {
            bVar2 = false;
            do {
              uVar3 = *(undefined2 *)(*(int *)(param_1 + 0xdc) + iVar6 * 2);
              if (*(char *)(param_1 + 0x125) != '\0') {
                uVar3 = 0x2a;
              }
              if (*(int *)(param_1 + 0x118) == iVar6) break;
              iVar5 = FUN_102ec5d0(uVar1,uVar3);
              iVar6 = iVar6 + 1;
              iVar4 = iVar4 + iVar5;
            } while (iVar6 < *(int *)(param_1 + 0xe8));
          }
          iVar6 = FUN_102d12c0();
          if (iVar4 < iVar6) {
            if ((iVar4 < 1) && (0 < *(int *)(param_1 + 0x178))) {
              *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + -1;
            }
            break;
          }
          *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
        } while (!bVar2);
      }
      goto LAB_102efea6;
    }
    iVar6 = FUN_102ef740();
    local_8 = *(int *)(param_1 + 0x174);
    if (iVar6 < local_8) {
      local_8 = iVar6;
      if (*(int *)(param_1 + 0x158) != 0) {
        FUN_102ed220(1);
        piVar7 = *(int **)(param_1 + 0x158);
        goto LAB_102efe74;
      }
    }
    else if ((local_8 + -1 + iVar5 < iVar6) &&
            (local_8 = (iVar6 - iVar5) + 1, *(int *)(param_1 + 0x158) != 0)) {
      FUN_102ed220(0xffffffff);
      local_8 = (**(code **)(**(int **)(param_1 + 0x158) + 0x304))();
    }
  }
  else {
LAB_102efe74:
    local_8 = (**(code **)(*piVar7 + 0x304))();
  }
  if ((0 < local_8) && (*param_2 = local_8, local_8 < *(int *)(param_1 + 0x110))) {
    local_4 = *(undefined4 *)(*(int *)(param_1 + 0x104) + -4 + local_8 * 4);
  }
LAB_102efea6:
  if (*(char *)(param_1 + 0x17c) == '\0') {
    return 0;
  }
  *(int *)(param_1 + 0x174) = local_8;
  if (*(char *)(param_1 + 0x155) == '\0') {
    local_4 = *(undefined4 *)(param_1 + 0x178);
  }
  return local_4;
}



void __thiscall FUN_102effc0(int param_1,wchar_t *param_2,int param_3)

{
  size_t sVar1;
  size_t _Count;
  
  _Count = *(size_t *)(param_1 + 0xe8);
  if (_Count == 0) {
    *param_2 = L'\0';
    return;
  }
  sVar1 = param_3 / 2 - 1;
  if ((int)sVar1 <= (int)_Count) {
    _Count = sVar1;
  }
  _wcsncpy(param_2,*(wchar_t **)(param_1 + 0xdc),_Count);
  param_2[_Count] = L'\0';
  return;
}



void __thiscall FUN_102f0010(int param_1,wchar_t *param_2,int param_3,size_t param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  
  iVar3 = *(int *)(param_1 + 0xe8);
  sVar1 = iVar3 - param_3;
  sVar4 = param_4;
  if ((int)sVar1 <= (int)param_4) {
    sVar4 = sVar1;
  }
  if ((int)sVar4 < 0) {
    param_4 = 0;
  }
  else if ((int)sVar1 <= (int)param_4) {
    param_4 = sVar1;
  }
  iVar2 = iVar3;
  if (param_3 <= iVar3) {
    iVar2 = param_3;
  }
  if (iVar2 < 0) {
    iVar3 = 0;
  }
  else if (param_3 <= iVar3) {
    iVar3 = param_3;
  }
  _wcsncpy(param_2,(wchar_t *)(*(int *)(param_1 + 0xdc) + iVar3 * 2),param_4);
  param_2[param_4] = L'\0';
  return;
}



void __thiscall FUN_102f0080(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xe8);
  iVar1 = iVar3 - param_3;
  iVar2 = param_4;
  if (iVar1 <= param_4) {
    iVar2 = iVar1;
  }
  if (iVar2 < 0) {
    param_4 = 0;
  }
  else if (iVar1 <= param_4) {
    param_4 = iVar1;
  }
  iVar2 = iVar3;
  if (param_3 <= iVar3) {
    iVar2 = param_3;
  }
  if (iVar2 < 0) {
    iVar3 = 0;
  }
  else if (param_3 <= iVar3) {
    iVar3 = param_3;
  }
  (**(code **)(*DAT_105831b4 + 0x10))(*(int *)(param_1 + 0xdc) + iVar3 * 2,param_2,param_4 + 1);
  *(undefined1 *)(param_4 + param_2) = 0;
  return;
}



void __fastcall FUN_102f00f0(int *param_1)

{
  wint_t _C;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  if (*(char *)((int)param_1 + 0x155) != '\0') {
    return;
  }
  (**(code **)(*param_1 + 0x1fc))();
  iVar3 = 0;
  if (0 < param_1[0x3a]) {
    do {
      _C = *(wint_t *)(param_1[0x37] + iVar3 * 2);
      iVar1 = param_1[0x53];
      iVar2 = _iswcntrl(_C);
      if (iVar2 == 0) {
        (**(code **)(*DAT_105831a8 + 0x118))(iVar1,_C,auStack_8,auStack_c,auStack_4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[0x3a]);
  }
  iVar3 = (**(code **)(*DAT_105831a8 + 0x10c))(param_1[0x53]);
  FUN_102d00d0(unaff_ESI,iVar3 + 4);
                    // WARNING: Could not recover jumptable at 0x102f01ca. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1fc))();
  return;
}



undefined4 __thiscall FUN_102f01e0(int *param_1,int param_2)

{
  char cVar1;
  short *psVar2;
  
  if (*(int *)(param_2 + 0xc) == 1) {
    cVar1 = (**(code **)(*param_1 + 0xcc))();
    if (cVar1 != '\0') {
      psVar2 = (short *)FUN_102c8940(&DAT_103ac2e0,&DAT_103823f8);
      if ((psVar2 != (short *)0x0) && (*psVar2 != 0)) {
        return 1;
      }
    }
  }
  return 0;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_102f0230(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  short *psVar5;
  char *_Str1;
  int iVar6;
  short *psVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 uStackY_34;
  int aiStackY_30 [3];
  undefined4 uStackY_24;
  
  if (*(int *)(param_2 + 0xc) == 1) {
    uStackY_24 = 0x102f025d;
    psVar5 = (short *)FUN_102c8940();
    if ((psVar5 != (short *)0x0) && (*psVar5 != 0)) {
      uStackY_24 = 0x102f0285;
      _Str1 = (char *)FUN_102c87e0();
      uStackY_24 = 0x102f0292;
      iVar6 = __stricmp(_Str1,"replace");
      if (iVar6 != 0) {
        uStackY_24 = 0x102f02a8;
        iVar6 = __stricmp(_Str1,"default");
        if (iVar6 != 0) {
          uStackY_24 = 0x102f02be;
          iVar6 = __stricmp(_Str1,"append");
          if (iVar6 == 0) {
            psVar7 = psVar5;
            do {
              sVar1 = *psVar7;
              psVar7 = psVar7 + 1;
            } while (sVar1 != 0);
            iVar6 = param_1[0x3a];
            iVar8 = (iVar6 + ((int)psVar7 - (int)(psVar5 + 1) >> 1)) * 2;
            iVar3 = -(iVar8 + 2);
            puVar9 = (undefined1 *)((int)aiStackY_30 + iVar3 + 0x18);
            *(int *)((int)aiStackY_30 + iVar3 + 0x14) = iVar8 + 2;
            *(undefined4 *)((int)aiStackY_30 + iVar3 + 0x10) = 0;
            *(int *)((int)aiStackY_30 + iVar3 + 0xc) = (int)aiStackY_30 + iVar3 + 0x18;
            *(undefined4 *)((int)aiStackY_30 + iVar3 + 8) = 0x102f0305;
            _memset(*(void **)((int)aiStackY_30 + iVar3 + 0xc),
                    *(int *)((int)aiStackY_30 + iVar3 + 0x10),
                    *(size_t *)((int)aiStackY_30 + iVar3 + 0x14));
            iVar2 = param_1[0x37];
            *(int *)((int)aiStackY_30 + iVar3 + 8) = iVar6;
            *(int *)((int)aiStackY_30 + iVar3 + 4) = iVar2;
            *(int *)((int)aiStackY_30 + iVar3) = (int)aiStackY_30 + iVar3 + 0x18;
            *(undefined4 *)((int)aiStackY_30 + iVar3 + -4) = 0x102f0316;
            _wcsncpy(*(wchar_t **)((int)aiStackY_30 + iVar3),
                     *(wchar_t **)((int)aiStackY_30 + iVar3 + 4),
                     *(size_t *)((int)aiStackY_30 + iVar3 + 8));
            psVar7 = psVar5;
            do {
              sVar1 = *psVar7;
              psVar7 = psVar7 + 1;
            } while (sVar1 != 0);
            *(int *)((int)aiStackY_30 + iVar3 + 0x14) = (int)psVar7 - (int)(psVar5 + 1) >> 1;
            *(short **)((int)aiStackY_30 + iVar3 + 0x10) = psVar5;
            *(int *)((int)aiStackY_30 + iVar3 + 0xc) = (int)aiStackY_30 + iVar3 + 0x18;
            *(undefined4 *)((int)aiStackY_30 + iVar3 + 8) = 0x102f033a;
            _wcsncat(*(wchar_t **)((int)aiStackY_30 + iVar3 + 0xc),
                     *(wchar_t **)((int)aiStackY_30 + iVar3 + 0x10),
                     *(size_t *)((int)aiStackY_30 + iVar3 + 0x14));
          }
          else {
            uStackY_24 = 0x102f034d;
            iVar6 = __stricmp(_Str1,"prepend");
            if (iVar6 != 0) {
              return;
            }
            psVar7 = psVar5;
            do {
              sVar1 = *psVar7;
              psVar7 = psVar7 + 1;
            } while (sVar1 != 0);
            iVar6 = param_1[0x3a];
            iVar8 = (iVar6 + ((int)psVar7 - (int)(psVar5 + 1) >> 1)) * 2;
            iVar2 = -(iVar8 + 2);
            puVar9 = (undefined1 *)((int)aiStackY_30 + iVar2 + 0x18);
            *(int *)((int)aiStackY_30 + iVar2 + 0x14) = iVar8 + 2;
            *(undefined4 *)((int)aiStackY_30 + iVar2 + 0x10) = 0;
            *(int *)((int)aiStackY_30 + iVar2 + 0xc) = (int)aiStackY_30 + iVar2 + 0x18;
            *(undefined4 *)((int)aiStackY_30 + iVar2 + 8) = 0x102f0395;
            _memset(*(void **)((int)aiStackY_30 + iVar2 + 0xc),
                    *(int *)((int)aiStackY_30 + iVar2 + 0x10),
                    *(size_t *)((int)aiStackY_30 + iVar2 + 0x14));
            psVar7 = psVar5;
            do {
              sVar1 = *psVar7;
              psVar7 = psVar7 + 1;
            } while (sVar1 != 0);
            *(int *)((int)aiStackY_30 + iVar2 + 0x14) = (int)psVar7 - (int)(psVar5 + 1) >> 1;
            *(short **)((int)aiStackY_30 + iVar2 + 0x10) = psVar5;
            *(int *)((int)aiStackY_30 + iVar2 + 0xc) = (int)aiStackY_30 + iVar2 + 0x18;
            *(undefined4 *)((int)aiStackY_30 + iVar2 + 8) = 0x102f03ba;
            _wcsncpy(*(wchar_t **)((int)aiStackY_30 + iVar2 + 0xc),
                     *(wchar_t **)((int)aiStackY_30 + iVar2 + 0x10),
                     *(size_t *)((int)aiStackY_30 + iVar2 + 0x14));
            iVar3 = param_1[0x37];
            *(int *)((int)aiStackY_30 + iVar2 + 8) = iVar6;
            *(int *)((int)aiStackY_30 + iVar2 + 4) = iVar3;
            *(int *)((int)aiStackY_30 + iVar2) = (int)aiStackY_30 + iVar2 + 0x18;
            *(undefined4 *)((int)aiStackY_30 + iVar2 + -4) = 0x102f03cb;
            _wcsncat(*(wchar_t **)((int)aiStackY_30 + iVar2),
                     *(wchar_t **)((int)aiStackY_30 + iVar2 + 4),
                     *(size_t *)((int)aiStackY_30 + iVar2 + 8));
          }
          *(undefined2 *)(puVar9 + iVar8) = 0;
        }
      }
      (**(code **)(*param_1 + 0x304))();
      pcVar4 = *(code **)(*param_1 + 0x3e4);
      *(undefined1 *)(param_1 + 0x55) = 1;
      (*pcVar4)();
    }
  }
  return;
}



void __fastcall FUN_102f0400(int *param_1)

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
  
  if (param_1[0x56] != 0) {
    FUN_102d0100(&local_18,local_14);
    puVar6 = local_8;
    (**(code **)(*param_1 + 0x18))(local_4,local_10,local_c);
    iVar2 = (int)puVar6 - unaff_EBX;
    uVar5 = 0;
    iVar1 = FUN_102d12c0(0);
    FUN_102d0070(iVar2 - iVar1,uVar5);
    iVar1 = (unaff_EDI - unaff_ESI) - local_18;
    uVar5 = FUN_102d12c0(iVar1);
    FUN_102d00d0(uVar5,iVar1);
    iVar1 = (**(code **)(*DAT_105831a8 + 0x10c))(param_1[0x53]);
    iVar2 = iVar2 / (iVar1 + 1);
    iVar1 = param_1[0x44];
    if (iVar1 <= iVar2) {
      (**(code **)(*(int *)param_1[0x56] + 200))(0);
      (**(code **)(*(int *)param_1[0x56] + 0x308))(0,iVar1);
      (**(code **)(*(int *)param_1[0x56] + 0x310))(iVar1);
      (**(code **)(*(int *)param_1[0x56] + 0x300))(0);
      return;
    }
    (**(code **)(*(int *)param_1[0x56] + 0x308))(0,iVar1);
    (**(code **)(*(int *)param_1[0x56] + 0x310))(iVar2);
    (**(code **)(*(int *)param_1[0x56] + 200))(1);
    (**(code **)(*(int *)param_1[0x56] + 0x330))(1);
    iVar3 = (**(code **)(*(int *)param_1[0x56] + 0x304))();
    iVar1 = (**(code **)(*(int *)param_1[0x56] + 0x304))();
    iVar1 = iVar1 + iVar2;
    iVar4 = FUN_102ef740();
    if (iVar4 < iVar3) {
      iVar2 = FUN_102ef740();
      if (iVar2 < iVar3) {
        iVar3 = iVar2;
      }
    }
    else {
      iVar4 = FUN_102ef740();
      if (iVar1 <= iVar4) {
        iVar3 = FUN_102ef740();
        if (iVar1 <= iVar3) {
          iVar1 = iVar3 + 1;
        }
        iVar3 = iVar1 - iVar2;
      }
    }
    (**(code **)(*(int *)param_1[0x56] + 0x300))(iVar3);
    (**(code **)(*(int *)param_1[0x56] + 0xf4))(0,0);
    (**(code **)(*(int *)param_1[0x56] + 0x10))();
  }
  return;
}



void __fastcall FUN_102f05f0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x3fc))(0);
  iVar2 = FUN_102efc30();
  param_1[0x46] = iVar2;
  param_1[0x5e] = iVar2;
  pcVar1 = *(code **)(*param_1 + 0x3d0);
  *(undefined1 *)((int)param_1 + 0x11d) = 0;
  (*pcVar1)();
  (**(code **)(*param_1 + 0x3d4))();
                    // WARNING: Could not recover jumptable at 0x102f0639. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102f0640(int *param_1)

{
  char cVar1;
  int iVar2;
  
  (**(code **)(*param_1 + 0x3fc))(0);
  iVar2 = FUN_102efcd0();
  param_1[0x46] = iVar2;
  *(undefined1 *)((int)param_1 + 0x11d) = 1;
  if ((char)param_1[0x5f] != '\0') {
    if (*(char *)((int)param_1 + 0x155) == '\0') {
      cVar1 = FUN_102ed5f0(iVar2);
      if (cVar1 != '\0') {
        param_1[0x5e] = param_1[0x5e] + 1;
        FUN_102ee690();
      }
    }
    (**(code **)(*param_1 + 0x3d0))();
  }
  (**(code **)(*param_1 + 0x3d0))();
  (**(code **)(*param_1 + 0x3d4))();
                    // WARNING: Could not recover jumptable at 0x102f06b9. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102f06c0(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  short unaff_BX;
  ushort _C;
  
  _C = (ushort)param_2;
  if ((_C != 0xd) && (((*(char *)((int)param_1 + 0x155) != '\0' || (_C != 10)) && (_C != 9)))) {
    if (((*(char *)((int)param_1 + 0x192) != '\0') && (iVar2 = _iswdigit(_C), iVar2 == 0)) &&
       ((char)param_2 != '.')) {
                    // WARNING: Could not recover jumptable at 0x102f0722. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*DAT_105831a8 + 300))();
      return;
    }
    if ((*(char *)((int)param_1 + 0x193) != '\0') || (_C < 0x80)) {
      iVar2 = param_1[0x52];
      if ((-1 < iVar2) && (iVar2 <= param_1[0x3a])) {
        if (((iVar2 < 1) || (*(char *)((int)param_1 + 0x155) == '\0')) ||
           (*(char *)((int)param_1 + 0x182) == '\0')) {
                    // WARNING: Could not recover jumptable at 0x102f08ea. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*DAT_105831a8 + 300))();
          return;
        }
        if (iVar2 < param_1[0x3a]) {
          do {
            if (param_1[99] == 0) {
              (**(code **)(*param_1 + 0x3cc))();
            }
            if (param_1[0x3a] < *(int *)param_1[0x41]) {
              pcVar1 = *(code **)(*param_1 + 0x3cc);
              param_1[99] = -1;
              (*pcVar1)();
            }
            if (*(int *)param_1[0x41] + 1 < param_1[0x3a]) {
              FUN_102ee940(0,*(int *)param_1[0x41]);
              iVar2 = param_1[0x3a];
              if (iVar2 < param_1[0x46]) {
                param_1[0x46] = iVar2;
              }
              else {
                iVar3 = (param_1[0x46] - *(int *)param_1[0x41]) + -1;
                param_1[0x46] = iVar3;
                if (iVar3 < 0) {
                  param_1[0x46] = 0;
                }
              }
              if (-1 < param_1[0x4e]) {
                iVar3 = (param_1[0x4e] - *(int *)param_1[0x41]) + -1;
                param_1[0x4e] = iVar3;
                if (iVar3 < 1) {
                  param_1[0x4e] = -1;
                }
                param_1[0x4f] = param_1[0x4f] + (-1 - *(int *)param_1[0x41]);
                if (param_1[0x4f] < 1) {
                  param_1[0x4f] = -1;
                }
              }
              while (iVar3 = iVar2 + -1, -1 < iVar3) {
                (**(code **)(*param_1 + 0x3e0))(*(undefined2 *)(param_1[0x37] + iVar3 * 2),iVar2);
                iVar2 = iVar3;
              }
              pcVar1 = *(code **)(*param_1 + 0x3cc);
              param_1[99] = -1;
              (*pcVar1)();
            }
          } while (param_1[0x52] < param_1[0x3a]);
        }
      }
      if (*(char *)((int)param_1 + 0x182) == '\0') {
        iVar2 = param_1[0x3a] + -1;
        if (param_1[0x46] <= iVar2) {
          do {
            (**(code **)(*param_1 + 0x3e0))(*(undefined2 *)(param_1[0x37] + iVar2 * 2),iVar2 + 1);
            iVar2 = iVar2 + -1;
          } while (param_1[0x46] <= iVar2);
        }
        (**(code **)(*param_1 + 0x3e0))(param_2,param_1[0x46]);
        param_1[0x46] = param_1[0x46] + 1;
      }
      else {
        (**(code **)(*param_1 + 0x3e0))(param_2,param_1[0x3a]);
        param_1[0x46] = param_1[0x3a];
      }
      if (unaff_BX == 10) {
        (**(code **)(*param_1 + 0x3cc))();
      }
      if (((char)param_1[0x65] != '\0') && (param_1[0x3a] == param_1[0x52])) {
        (**(code **)(*param_1 + 0x38))(0);
      }
      FUN_102ee690();
      *(undefined1 *)(param_1 + 0x55) = 1;
      FUN_102efd70();
      (**(code **)(*param_1 + 0x3d0))();
      (**(code **)(*param_1 + 0x3d4))();
      (**(code **)(*param_1 + 0x10))();
    }
  }
  return;
}



int __thiscall FUN_102f09c0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_1031d140((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar2 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar2;
  if ((0 < iVar1) && (0 < param_3)) {
    _memmove((void *)(iVar2 + (param_2 + param_3) * 2),(void *)(iVar2 + param_2 * 2),iVar1 * 2);
  }
  if ((param_4 != 0) && (iVar2 = 0, 0 < param_3)) {
    iVar1 = param_2 * 2;
    do {
      *(undefined2 *)(iVar1 + *param_1) = *(undefined2 *)(param_4 + iVar2 * 2);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 2;
    } while (iVar2 < param_3);
  }
  return param_2;
}



void __fastcall FUN_102f0a60(undefined4 *param_1)

{
  *param_1 = vgui::TextEntry::vftable;
  if ((int *)param_1[0x62] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x62] + 0x78))(1);
  }
  if ((int *)param_1[0xe6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe6] + 0x78))(1);
  }
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_102da780();
  return;
}



// WARNING: Removing unreachable block (ram,0x102f0f48)
// WARNING: Removing unreachable block (ram,0x102f112c)

void __fastcall FUN_102f0ac0(int *param_1)

{
  void *_Src;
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
  
  ppuStack_68 = (undefined4 **)0x102f0ad3;
  cVar6 = (**(code **)(*param_1 + 0xcc))();
  if (cVar6 == '\0') {
    ppuStack_68 = (undefined4 **)param_1[0x59];
  }
  else {
    ppuStack_68 = (undefined4 **)auStack_10;
    ppiStack_6c = (undefined4 **)0x102f0ae8;
    piVar9 = (int *)(**(code **)(*param_1 + 0xe0))();
    ppuStack_68 = (undefined4 **)*piVar9;
  }
  ppiStack_6c = (undefined4 **)0x102f0b04;
  appuStack_3c[0] = ppuStack_68;
  (**(code **)(*DAT_105831a8 + 0x28))();
  ppiStack_6c = (int **)&ppuStack_48;
  ppiStack_70 = (int **)appuStack_3c;
  FUN_102d0100();
  ppiStack_6c = ppuStack_48;
  ppiStack_70 = appuStack_3c[0];
  (**(code **)(*DAT_105831a8 + 0x30))();
  uVar10 = (**(code **)(*param_1 + 0x3f8))();
  param_1[0xe9] = 0;
  iStack_2c = 0;
  wStack_20 = L'\0';
  if (((*(char *)((int)param_1 + 0x193) != '\0') &&
      ((**(code **)(*DAT_105831a4 + 0x70))(), wStack_20 != L'\0')) &&
     (iVar11 = __wcsicmp(&wStack_20,L"EN"), iVar11 != 0)) {
    pwVar12 = &wStack_20;
    param_1[0xe9] = 0;
    do {
      wVar2 = *pwVar12;
      pwVar12 = pwVar12 + 1;
    } while (wVar2 != L'\0');
    iVar11 = (int)pwVar12 - (int)auStack_1e >> 1;
    iVar19 = 0;
    iStack_2c = iVar11;
    if (0 < iVar11) {
      do {
        iVar13 = FUN_102ec5d0();
        param_1[0xe9] = param_1[0xe9] + iVar13;
        iVar19 = iVar19 + 1;
      } while (iVar19 < iVar11);
    }
    param_1[0xe9] = param_1[0xe9] + 4;
    iStack_4c = iStack_4c - param_1[0xe9];
  }
  iVar11 = param_1[0x53];
  iVar19 = iVar11;
  (**(code **)(*DAT_105831a8 + 0x44))();
  cVar6 = (**(code **)(*param_1 + 0xcc))();
  if (cVar6 == '\0') {
    iVar13 = param_1[0x58];
  }
  else {
    piVar9 = (int *)(**(code **)(*param_1 + 0xe4))();
    iVar13 = *piVar9;
  }
  (**(code **)(*DAT_105831a8 + 0x48))();
  pcVar4 = *(code **)(*param_1 + 0x408);
  uStack_84 = (int **)&ppuStack_48;
  param_1[0x50] = 0;
  ppuStack_48 = (undefined4 **)0x0;
  uStack_40 = (*pcVar4)();
  iStack_34 = param_1[0x3a];
  appuStack_3c[0] = (undefined4 **)param_1[0x46];
  ppuStack_30 = ppiStack_6c;
  ppuStack_48 = (undefined4 **)0xffffffff;
  iStack_44 = -1;
  if (*(char *)((int)param_1 + 0x193) == '\0') {
LAB_102f0cd6:
    uStack_74 = 0;
  }
  else {
    psVar14 = (short *)((int)param_1 + 0x196);
    do {
      sVar3 = *psVar14;
      psVar14 = psVar14 + 1;
    } while (sVar3 != 0);
    uStack_74 = 0x10000;
    if ((int)psVar14 - (int)(param_1 + 0x66) >> 1 == 0) goto LAB_102f0cd6;
  }
  uVar7 = (**(code **)(*DAT_105831a4 + 0xc4))();
  bVar21 = uStack_74._2_1_ != '\0';
  uStack_74 = CONCAT13(uVar7,(undefined3)uStack_74);
  if (bVar21) {
    ppuStack_48 = (undefined4 **)param_1[0x46];
    psVar14 = (short *)((int)param_1 + 0x196);
    if (*(short *)((int)param_1 + 0x196) != 0) {
      do {
        iVar16 = param_1[0x46];
        if (param_1[0x38] < param_1[0x3a] + 1) {
          FUN_1031d140((param_1[0x3a] - param_1[0x38]) + 1);
        }
        param_1[0x3a] = param_1[0x3a] + 1;
        iVar17 = param_1[0x37];
        iVar15 = (param_1[0x3a] - iVar16) + -1;
        param_1[0x3b] = iVar17;
        if (0 < iVar15) {
          _Src = (void *)(iVar17 + iVar16 * 2);
          _memmove((void *)((int)_Src + 2),_Src,iVar15 * 2);
        }
        psVar1 = (short *)(param_1[0x37] + iVar16 * 2);
        if (psVar1 != (short *)0x0) {
          *psVar1 = *psVar14;
        }
        param_1[0x46] = param_1[0x46] + 1;
        psVar14 = psVar14 + 1;
      } while (*psVar14 != 0);
    }
    iStack_44 = param_1[0x46];
    if (ppuStack_48 != (undefined4 **)0xffffffff) {
      uStack_74 = CONCAT22(uStack_74._2_2_,0x100);
      if (iStack_44 != -1) goto LAB_102f0da8;
    }
  }
  uStack_74 = uStack_74 & 0xffff0000;
LAB_102f0da8:
  if ((*(char *)((int)param_1 + 0x155) == '\0') && ((char)param_1[0x5f] == '\0')) {
    iVar16 = param_1[0x3a];
    iStack_50 = iVar16;
    cVar6 = (**(code **)(*param_1 + 0xf0))();
    if (((cVar6 == '\0') && (cVar6 = (**(code **)(*param_1 + 0x39c))(), cVar6 != '\0')) ||
       (cVar6 = (**(code **)(*param_1 + 0x39c))(), cVar6 == '\0')) {
      ppuVar20 = ppuStack_68;
      uStack_54 = 0xffffffff;
      cVar6 = FUN_102eed10(ppuStack_68,&uStack_54);
      if (cVar6 != '\0') {
        cVar8 = (**(code **)(*param_1 + 0x39c))();
        if (((cVar8 == '\0') && ((*(byte *)(param_1 + 0xea) & 1) != 0)) &&
           (ppuVar22 = (undefined4 **)param_1[0xeb], ppuVar22 != (undefined4 **)0x0)) {
          ppuStack_68 = ppuVar22;
          (**(code **)(*DAT_105831a8 + 0x44))(ppuVar22);
          cVar6 = FUN_102eed10(ppuVar22,&uStack_54);
          ppuVar20 = ppuVar22;
        }
        if (cVar6 != '\0') {
          iVar16 = FUN_102ec5d0(ppuVar20,0x2e);
          iVar16 = iVar16 * 3;
          for (uVar18 = uStack_54; (0 < iVar16 && (-1 < (int)uVar18)); uVar18 = uVar18 - 1) {
            iVar17 = FUN_102ec5d0(ppuStack_68,*(undefined2 *)(param_1[0x37] + uVar18 * 2));
            iVar16 = iVar16 - iVar17;
          }
          iVar16 = uVar18 + 1;
          iStack_50 = iVar16;
        }
      }
      iVar17 = param_1[0x3a] - iVar16;
      if ((iVar17 < 3) && (0 < iVar17)) {
        iVar16 = param_1[0x3a] + -3;
        iStack_50 = iVar16;
      }
    }
    uVar18 = uStack_40;
    if ((int)uStack_40 < iVar16) {
      do {
        uStack_54 = (uint)*(ushort *)(param_1[0x37] + uVar18 * 2);
        if (*(char *)((int)param_1 + 0x125) != '\0') {
          uStack_54 = 0x2a;
        }
        uVar5 = uStack_54;
        if (((uStack_74._1_1_ != '\0') && ((int)ppuStack_48 <= (int)uVar18)) &&
           ((int)uVar18 < iStack_44)) {
          (**(code **)(*DAT_105831a8 + 0x28))(uVar10);
          iVar16 = FUN_102ec5d0(ppiStack_6c,uVar5);
          (**(code **)(*DAT_105831a8 + 0x30))
                    (uStack_74,(int)ppuStack_68 + -2,iVar16 + uStack_74,(int)ppuStack_68 + -1);
        }
        iVar16 = (**(code **)(*param_1 + 0x3d8))(uVar5,ppuStack_68,uVar18,ppiStack_70,ppiStack_6c);
        uStack_84 = (int **)((int)uStack_84 + iVar16);
        (**(code **)(*DAT_105831a8 + 0x48))(uStack_74);
        uVar18 = uVar18 + 1;
      } while ((int)uVar18 < iStack_50);
    }
    ppuVar20 = ppuStack_68;
    if (iStack_50 < param_1[0x3a]) {
      iVar17 = 0x2e;
      ppuVar22 = ppuStack_68;
      iVar16 = (**(code **)(*param_1 + 0x3d8))(0x2e,ppuStack_68,uVar18,ppiStack_70,ppiStack_6c);
      uStack_84 = (int **)((int)uStack_84 + iVar16);
      iVar16 = (**(code **)(*param_1 + 0x3d8))(0x2e,ppuVar20,uVar18 + 1,uStack_84,iVar13);
      iVar16 = (**(code **)(*param_1 + 0x3d8))(0x2e,ppuVar20,uVar18 + 2,iVar17 + iVar16,ppuVar22);
      ppiStack_70 = (int **)((int)ppiStack_70 + iVar16);
    }
  }
  else {
    uVar18 = uStack_40;
    if ((int)uStack_40 < param_1[0x3a]) {
      do {
        uStack_40 = (uint)*(ushort *)(param_1[0x37] + uVar18 * 2);
        if (*(char *)((int)param_1 + 0x125) != '\0') {
          uStack_40 = 0x2a;
        }
        uVar5 = uStack_40;
        if ((*(char *)((int)param_1 + 0x155) != '\0') &&
           (*(uint *)(param_1[0x41] + iStack_4c * 4) == uVar18)) {
          (**(code **)(*param_1 + 0x3f4))(&ppiStack_70,&ppiStack_6c);
          iStack_4c = iStack_4c + 1;
        }
        if (((uStack_74._1_1_ != '\0') && ((int)ppuStack_48 <= (int)uVar18)) &&
           ((int)uVar18 < iStack_44)) {
          (**(code **)(*DAT_105831a8 + 0x28))(uVar10);
          iVar16 = FUN_102ec5d0(ppiStack_6c,uVar5);
          (**(code **)(*DAT_105831a8 + 0x30))
                    (uStack_74,(int)ppuStack_68 + -2,iVar16 + uStack_74,(int)ppuStack_68 + -1);
        }
        iVar16 = (**(code **)(*param_1 + 0x3d8))(uVar5,ppuStack_68,uVar18,ppiStack_70,ppiStack_6c);
        uStack_84 = (int **)((int)uStack_84 + iVar16);
        (**(code **)(*DAT_105831a8 + 0x48))(uStack_74);
        uVar18 = uVar18 + 1;
      } while ((int)uVar18 < param_1[0x3a]);
    }
  }
  uVar23 = 0x32;
  uVar10 = 0x32;
  (**(code **)(*DAT_105831a8 + 0x2c))(0x32,0x32,0x32,0xff);
  cVar6 = (**(code **)(*param_1 + 0xcc))();
  if (((cVar6 != '\0') && (cVar6 = (**(code **)(*param_1 + 0x39c))(), cVar6 != '\0')) &&
     (cVar6 = (**(code **)(*param_1 + 0xf0))(), cVar6 != '\0')) {
    (**(code **)(*DAT_105831a8 + 0x2c))(0,0,0,0xff);
    (**(code **)(*param_1 + 0x3dc))(uVar10,uVar23);
    if (uStack_84._2_1_ != '\0') {
      FUN_102d0d00(auStack_76 + -10,auStack_76 + -6);
      (**(code **)(*DAT_105831a4 + 0xc0))(iVar13,iVar19);
    }
  }
  iVar19 = iStack_4c;
  iVar13 = param_1[0x3a] - iStack_44;
  if (0 < iVar13) {
    iVar16 = (param_1[0x3a] - iVar13) - iStack_4c;
    if (0 < iVar16) {
      _memmove((void *)(param_1[0x37] + iStack_4c * 2),
               (void *)(param_1[0x37] + (iVar13 + iStack_4c) * 2),iVar16 * 2);
    }
    param_1[0x3a] = param_1[0x3a] - iVar13;
  }
  pcVar4 = *(code **)(*param_1 + 0xf0);
  param_1[0x46] = iVar19;
  cVar6 = (*pcVar4)();
  ppuVar20 = ppuStack_48;
  if (((cVar6 != '\0') && (*(char *)((int)param_1 + 0x193) != '\0')) && (0 < (int)ppuStack_48)) {
    ppuStack_68 = (undefined4 **)((int)ppuStack_68 + param_1[0xe9]);
    if ((char)param_1[0xe8] == '\0') {
      iVar19 = (int)ppuStack_68 - param_1[0xe9];
    }
    else {
      iVar19 = 0;
    }
    (**(code **)(*DAT_105831a8 + 0x28))(ppiStack_70);
    iVar13 = -2;
    (**(code **)(*DAT_105831a8 + 0x30))(uStack_84,2,param_1[0xe9] + -2 + (int)uStack_84,0xfffffffe);
    (**(code **)(*DAT_105831a8 + 0x48))(CONCAT13(0xff,(int3)iVar19));
    (**(code **)(*DAT_105831a8 + 0x44))(param_1[0x54]);
    iVar19 = 0;
    if (0 < (int)ppuVar20) {
      do {
        iVar16 = (**(code **)(*param_1 + 0x3d8))
                           (*(undefined2 *)((int)appuStack_3c + iVar19 * 2 + -0x1c),param_1[0x54],
                            iVar19,iVar13,iVar11);
        iVar13 = iVar13 + iVar16;
        iVar19 = iVar19 + 1;
      } while (iVar19 < (int)ppuVar20);
    }
  }
  return;
}



void FUN_102f13e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("TextEntry");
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_102f1460(undefined4 param_1)

{
  if (DAT_10585936 == '\0') {
    DAT_10585936 = '\x01';
    FUN_102f13e0("DoLanguageChanged",&LAB_1022d0e0,0,0,0,1,2,"handle",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102f14b0(undefined4 param_1)

{
  if (DAT_10585937 == '\0') {
    DAT_10585937 = '\x01';
    FUN_102f13e0("DoConversionModeChanged",&LAB_1021e7c0,0,0,0,1,2,"handle",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102f1500(undefined4 param_1)

{
  if (DAT_10585938 == '\0') {
    DAT_10585938 = '\x01';
    FUN_102f13e0("DoSentenceModeChanged",&LAB_1021c9f0,0,0,0,1,2,"handle",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102f1550(undefined4 param_1)

{
  if (DAT_10585939 == '\0') {
    DAT_10585939 = '\x01';
    FUN_102f13e0("DoCompositionString",&LAB_102e9b50,0,0,0,1,7,"string",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102f15a0(undefined4 param_1)

{
  if (DAT_1058593d == '\0') {
    DAT_1058593d = '\x01';
    FUN_102f13e0("SetText",&LAB_102ebcd0,0,0,0,1,7,&DAT_103ac2e0,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102f15f0(undefined4 param_1)

{
  if (DAT_1058593f == '\0') {
    DAT_1058593f = '\x01';
    FUN_102f13e0("SetState",&LAB_102ee300,0,0,0,1,2,"state",0,0);
  }
  return param_1;
}



int * __thiscall FUN_102f1640(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack00000000;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = (int)vgui::TextEntry::vftable;
  if (DAT_10585930 == '\0') {
    DAT_10585930 = '\x01';
    iVar1 = FUN_102dc8c0("TextEntry");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100e60d0;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10585931 == '\0') {
    DAT_10585931 = '\x01';
    iVar1 = FUN_102e28e0("TextEntry");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100e60d0;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10585932 == '\0') {
    DAT_10585932 = '\x01';
    iVar1 = FUN_102dc900("TextEntry");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100e60d0;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10585933 == '\0') {
    DAT_10585933 = '\x01';
    FUN_102f13e0("DoCutSelected",&LAB_102e66b0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10585934 == '\0') {
    DAT_10585934 = '\x01';
    FUN_102f13e0("DoCopySelected",&LAB_102ee310,0,0,0,0,0,0,0,0);
  }
  if (DAT_10585935 == '\0') {
    DAT_10585935 = '\x01';
    FUN_102f13e0("DoPaste",&LAB_100e6790,0,0,0,0,0,0,0,0);
  }
  FUN_102f1460();
  FUN_102f14b0();
  FUN_102f1500();
  FUN_102f1550();
  if (DAT_1058593a == '\0') {
    DAT_1058593a = '\x01';
    FUN_102f13e0("DoShowIMECandidates",&LAB_102ee2f0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058593b == '\0') {
    DAT_1058593b = '\x01';
    FUN_102f13e0("DoHideIMECandidates",&LAB_101b0bf0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058593c == '\0') {
    DAT_1058593c = '\x01';
    FUN_102f13e0("DoUpdateIMECandidates",&LAB_102ee320,0,0,0,0,0,0,0,0);
  }
  FUN_102f15a0();
  if (DAT_1058593e == '\0') {
    DAT_1058593e = '\x01';
    FUN_102f13e0("ScrollBarSliderMoved",&LAB_102e9b60,0,0,0,0,0,0,0,0);
  }
  FUN_102f15f0();
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  *(undefined4 *)((int)param_1 + 0x17d) = 0;
  FUN_102d3c50(1);
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  *(undefined2 *)((int)param_1 + 0x196) = 0;
  *(undefined1 *)((int)param_1 + 0x192) = 0;
  *(undefined1 *)((int)param_1 + 0x193) = 0;
  *(undefined1 *)((int)param_1 + 0x125) = 0;
  *(undefined1 *)((int)param_1 + 0x126) = 0;
  *(undefined1 *)((int)param_1 + 0x156) = 0;
  param_1[0x46] = 0;
  param_1[0x5e] = 0;
  *(undefined1 *)(param_1 + 0x5f) = 1;
  *(undefined1 *)(param_1 + 0x47) = 0;
  *(undefined1 *)((int)param_1 + 0x11d) = 0;
  *(undefined1 *)((int)param_1 + 0x155) = 0;
  param_1[0x4d] = 400;
  *(undefined1 *)((int)param_1 + 0x127) = 0;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  param_1[0x56] = 0;
  *(undefined1 *)((int)param_1 + 0x181) = 0;
  param_1[0x52] = -1;
  param_1[0x51] = 0;
  *(undefined1 *)((int)param_1 + 0x182) = 0;
  *(undefined1 *)((int)param_1 + 0x183) = 0;
  param_1[0x61] = 0;
  *(undefined1 *)(param_1 + 0x65) = 0;
  param_1[0xe6] = 0;
  iVar1 = (**(code **)(*DAT_105831a4 + 0x68))();
  *(byte *)(param_1 + 0xea) = *(byte *)(param_1 + 0xea) & 0xfe;
  param_1[0xe7] = iVar1;
  *(undefined1 *)(param_1 + 0xe8) = 0;
  param_1[0xe9] = 0;
  param_1[0xeb] = 0;
  param_1[0x4e] = -1;
  param_1[0x4f] = -1;
  param_1[0x62] = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  iVar1 = (**(code **)(*DAT_105831bc + 0x18))();
  param_1[0x4c] = iVar1 + param_1[0x4d];
  FUN_102d0e20(3);
  (**(code **)(*param_1 + 0x244))(1,0x3f800000);
  *(undefined1 *)((int)param_1 + 0x126) = 1;
  FUN_100608e0(param_1[0x44],&uStack00000000);
  *(byte *)(param_1 + 100) = *(byte *)(param_1 + 100) & 0xfc;
  param_1[99] = 0;
  FUN_102ee6e0();
  FUN_102d3c80(0);
  return param_1;
}



void __thiscall FUN_102f1ac0(int *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined1 uStack00000000;
  
  FUN_102d0480(param_2,param_3);
  param_1[99] = 0;
  param_1[0x44] = 0;
  FUN_100608e0(param_1[0x44],&uStack00000000);
  if (param_1[0x61] < param_2) {
    FUN_102ee600();
  }
  pcVar1 = *(code **)(*param_1 + 0xf4);
  param_1[0x61] = param_2;
  (*pcVar1)(0,0);
  return;
}



void __thiscall FUN_102f1b30(int *param_1,short *param_2)

{
  short sVar1;
  void *_Src;
  undefined4 *puVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  iVar5 = 0;
  if (param_2 == (short *)0x0) {
    param_2 = &DAT_103823f8;
  }
  psVar3 = param_2;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  iVar4 = (int)psVar3 - (int)(param_2 + 1) >> 1;
  param_1[0x3a] = 0;
  FUN_100a5250(iVar4);
  local_8 = 0;
  if (0 < iVar4) {
    do {
      if (*param_2 == 0xd) {
        local_8 = local_8 + 1;
      }
      else {
        FUN_1031db10(param_1[0x3a],param_2);
        (**(code **)(*param_1 + 0x3e0))(*param_2,iVar5 - local_8);
      }
      iVar5 = iVar5 + 1;
      param_2 = param_2 + 1;
    } while (iVar5 < iVar4);
  }
  (**(code **)(*param_1 + 0x338))();
  (**(code **)(*param_1 + 0x354))();
  *(undefined1 *)(param_1 + 0x55) = 0;
  param_1[99] = 0;
  param_1[0x44] = 0;
  if (param_1[0x42] < 1) {
    FUN_10227a50(1 - param_1[0x42]);
  }
  param_1[0x44] = param_1[0x44] + 1;
  _Src = (void *)param_1[0x41];
  param_1[0x45] = (int)_Src;
  if (0 < param_1[0x44] + -1) {
    _memmove((void *)((int)_Src + 4),_Src,(param_1[0x44] + -1) * 4);
  }
  puVar2 = (undefined4 *)param_1[0x41];
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 999999;
  }
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_102f1c60(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  
  sVar1 = (short)param_2;
  if (((short)param_2 == 10) || ((short)param_2 == 0)) {
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(undefined4 *)(param_1 + 0x110) = 0;
    param_2 = 999999;
    FUN_100608e0(*(undefined4 *)(param_1 + 0x110),&param_2);
  }
  iVar2 = param_3;
  if (-1 < param_3) {
    if (*(int *)(param_1 + 0xe8) <= param_3) {
      FUN_102f09c0(*(undefined4 *)(param_1 + 0xe8),(param_3 - *(int *)(param_1 + 0xe8)) + 1,0);
    }
    *(short *)(*(int *)(param_1 + 0xdc) + iVar2 * 2) = sVar1;
    *(undefined1 *)(param_1 + 0x154) = 1;
  }
  return;
}



void __fastcall FUN_102f1cf0(int *param_1)

{
  void *_Dst;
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
  
  if (((*(char *)((int)param_1 + 0x155) != '\0') && (*(char *)((int)param_1 + 0x125) == '\0')) &&
     (0 < param_1[0x3a])) {
    local_14 = param_1[0x53];
    iVar5 = FUN_102d12c0();
    iVar5 = iVar5 + -2;
    local_18 = iVar5;
    if (param_1[0x56] != 0) {
      local_18 = FUN_102d12c0();
      local_18 = iVar5 - local_18;
    }
    local_24 = 3;
    local_4 = 1;
    local_20 = 0;
    bVar2 = false;
    bVar4 = true;
    bVar3 = true;
    if (param_1[99] < 1) {
      param_1[0x44] = 0;
      local_1c = 0;
    }
    else {
      iVar5 = param_1[99] + 1;
      iVar6 = param_1[0x44];
      while (iVar5 < iVar6) {
        iVar6 = (param_1[0x44] - iVar5) + -1;
        if (0 < iVar6) {
          _Dst = (void *)(param_1[0x41] + iVar5 * 4);
          _memmove(_Dst,(void *)((int)_Dst + 4),iVar6 * 4);
        }
        param_1[0x44] = param_1[0x44] + -1;
        iVar6 = param_1[0x44];
      }
      local_1c = *(int *)(param_1[0x41] + param_1[99] * 4);
    }
    sVar1 = *(short *)(param_1[0x37] + local_1c * 2);
    if ((sVar1 == 0xd) || (sVar1 == 10)) {
      local_1c = local_1c + 1;
    }
    if (local_1c < param_1[0x3a]) {
      do {
        iVar5 = local_1c;
        _C = *(wint_t *)(param_1[0x37] + local_1c * 2);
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
          (**(code **)(*DAT_105831a8 + 0x118))(local_14,_C,&local_c,&local_8,&local_10);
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
          (**(code **)(*param_1 + 0x3f4))(&local_24,&local_4);
          bVar4 = true;
          bVar2 = false;
          if ((_C == 0xd) || (_C == 10)) {
            iVar7 = param_1[0x44];
          }
          else {
            iVar7 = param_1[0x44];
            if (!bVar3) {
              FUN_100608e0(iVar7,&local_20);
              iVar5 = local_20;
              goto LAB_102f1f1e;
            }
          }
          FUN_100608e0(iVar7,&local_1c);
        }
LAB_102f1f1e:
        local_24 = local_24 + iVar6;
        local_1c = iVar5 + 1;
      } while (local_1c < param_1[0x3a]);
    }
    param_1[0x51] = local_1c + -1;
    local_8 = 999999;
    FUN_100608e0(param_1[0x44],&local_8);
    (**(code **)(*param_1 + 0x3d0))();
  }
  return;
}



void __fastcall FUN_102f1f70(int *param_1)

{
  void *_Dst;
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piStack_4;
  
  piStack_4 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x39c))();
  if (((cVar1 == '\0') || (param_1[0x46] == 0)) || (param_1[0x3a] == 0)) {
    return;
  }
  (**(code **)(*param_1 + 0x38c))();
  iVar3 = param_1[0x46];
  if (iVar3 < param_1[0x3a]) {
    do {
      (**(code **)(*param_1 + 0x3e0))(*(undefined2 *)(param_1[0x37] + iVar3 * 2),iVar3 + -1);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[0x3a]);
  }
  iVar3 = (param_1[0x3a] - (param_1[0x3a] + -1)) + -1;
  if (0 < iVar3) {
    _Dst = (void *)(param_1[0x37] + (param_1[0x3a] + -1) * 2);
    _memmove(_Dst,(void *)((int)_Dst + 2),iVar3 * 2);
  }
  param_1[0x3a] = param_1[0x3a] + -1;
  if (param_1[0x46] == param_1[0x5e]) {
    uVar2 = param_1[0x5e] - 6;
    param_1[0x5e] = ((int)uVar2 < 0) - 1 & uVar2;
  }
  param_1[0x46] = param_1[0x46] + -1;
  *(undefined1 *)(param_1 + 0x55) = 1;
  param_1[99] = 0;
  param_1[0x44] = 0;
  piStack_4 = (int *)0xf423f;
  FUN_100608e0(param_1[0x44],&piStack_4);
  (**(code **)(*param_1 + 0x3d0))();
  (**(code **)(*param_1 + 0x3d4))();
                    // WARNING: Could not recover jumptable at 0x102f20a4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102f20b0(int *param_1)

{
  void *_Dst;
  char cVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  undefined4 uStack_c;
  undefined1 auStack_8 [8];
  
  cVar1 = (**(code **)(*param_1 + 0x39c))();
  if ((cVar1 != '\0') && (param_1[0x3a] != 0)) {
    cVar1 = (**(code **)(*param_1 + 1000))(&uStack_c);
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x38c))();
      iVar2 = unaff_ESI - (int)auStack_8;
      if (0 < iVar2) {
        do {
          iVar3 = (param_1[0x3a] - (int)auStack_8) + -1;
          if (0 < iVar3) {
            _Dst = (void *)(param_1[0x37] + (int)auStack_8 * 2);
            _memmove(_Dst,(void *)((int)_Dst + 2),iVar3 * 2);
          }
          param_1[0x3a] = param_1[0x3a] + -1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      (**(code **)(*param_1 + 0x354))();
      (**(code **)(*param_1 + 0x3d4))();
      param_1[0x46] = (int)auStack_8;
      *(undefined1 *)(param_1 + 0x55) = 1;
      param_1[99] = 0;
      param_1[0x44] = 0;
      uStack_c = 999999;
      FUN_100608e0(param_1[0x44],&uStack_c);
      FUN_102efd70();
      (**(code **)(*param_1 + 0x3d0))();
    }
  }
  return;
}



void __fastcall FUN_102f21c0(int *param_1)

{
  void *_Dst;
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *unaff_ESI;
  undefined1 *puStack_14;
  undefined4 uStack_c;
  undefined1 auStack_8 [8];
  
  cVar1 = (**(code **)(*param_1 + 0x39c))();
  if ((cVar1 != '\0') && (param_1[0x3a] != 0)) {
    puStack_14 = auStack_8;
    cVar1 = (**(code **)(*param_1 + 1000))(&uStack_c);
    if (cVar1 == '\0') {
      puStack_14 = (undefined1 *)param_1[0x46];
      unaff_ESI = puStack_14 + 1;
      if (param_1[0x3a] <= (int)puStack_14) {
        return;
      }
    }
    (**(code **)(*param_1 + 0x38c))();
    iVar2 = (int)unaff_ESI - (int)puStack_14;
    if (0 < iVar2) {
      do {
        iVar3 = (param_1[0x3a] - (int)puStack_14) + -1;
        if (0 < iVar3) {
          _Dst = (void *)(param_1[0x37] + (int)puStack_14 * 2);
          _memmove(_Dst,(void *)((int)_Dst + 2),iVar3 * 2);
        }
        param_1[0x3a] = param_1[0x3a] + -1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    (**(code **)(*param_1 + 0x3d4))();
    (**(code **)(*param_1 + 0x354))();
    param_1[0x46] = (int)puStack_14;
    *(undefined1 *)(param_1 + 0x55) = 1;
    param_1[99] = 0;
    param_1[0x44] = 0;
    uStack_c = 999999;
    FUN_100608e0(param_1[0x44],&uStack_c);
    FUN_102efd70();
    (**(code **)(*param_1 + 0x3d0))();
  }
  return;
}



void __fastcall FUN_102f22f0(int *param_1)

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
  
  if (*(char *)((int)param_1 + 0x125) == '\0') {
    cVar1 = (**(code **)(*param_1 + 1000))(&local_1c,&local_20);
    if (cVar1 != '\0') {
      local_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_c = 0;
      for (iVar2 = unaff_EBX; iVar2 < unaff_EBP; iVar2 = iVar2 + 1) {
        if (*(short *)(iVar2 * 2 + param_1[0x37]) == 10) {
          local_20 = 0xd;
          FUN_1031db10(uStack_10,&local_20);
        }
        FUN_1031db10(uStack_10,param_1[0x37] + iVar2 * 2);
      }
      local_20 = 0;
      FUN_1031db10(uStack_10,&local_20);
      (**(code **)(*DAT_105831bc + 0x20))(local_1c,unaff_EBP - unaff_EBX);
      FUN_101499e0();
    }
    (**(code **)(*param_1 + 0x30))(0);
    if ((char)param_1[0x55] != '\0') {
      (**(code **)(*param_1 + 0x3e4))();
    }
  }
  return;
}



void __fastcall FUN_102f2400(int *param_1)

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
  
  if ((*(char *)((int)param_1 + 0x125) == '\0') &&
     (cVar3 = (**(code **)(*param_1 + 0x39c))(), cVar3 != '\0')) {
    iVar7 = 0;
    iStack_14 = 0;
    iStack_20 = (**(code **)(*DAT_105831bc + 0x1c))();
    if ((char)param_1[0x65] == '\0') {
      if (param_1[0x52] < 1) {
        iStack_20 = (**(code **)(*DAT_105831bc + 0x1c))();
      }
      else {
        iStack_20 = param_1[0x52] + 1;
      }
    }
    FUN_102f09c0(0,iStack_20,0);
    iVar4 = (**(code **)(*DAT_105831bc + 0x28))(0,0,iStack_20 * 2);
    if (0 < iVar4) {
      (**(code **)(*param_1 + 0x38c))();
      bVar2 = false;
      if (0 < iVar4) {
        while (*(short *)(iVar7 * 2) != 0) {
          if (((char)param_1[0x65] != '\0') && (param_1[0x3a] == param_1[0x52])) {
            (**(code **)(*param_1 + 0x38))(0);
            (**(code **)(*DAT_105831bc + 0x20))(iVar7 * 2,(iVar4 - iVar7) + -1);
            iVar7 = (**(code **)(*param_1 + 0x94))();
            if (iVar7 != 0) {
              iVar7 = *DAT_105831ac;
              uVar5 = (**(code **)(*param_1 + 0x94))();
              iVar7 = (**(code **)(iVar7 + 200))(uVar5);
              iVar4 = (**(code **)*param_1)();
              if (iVar7 != iVar4) {
                bVar2 = true;
                iVar7 = FUN_102c7000(0x20);
                if (iVar7 == 0) {
                  uVar5 = 0;
                }
                else {
                  uVar5 = FUN_102c7020("DoPaste");
                }
                iVar7 = *DAT_105831ac;
                iVar4 = *DAT_105831ac;
                uVar6 = (**(code **)*param_1)();
                uVar5 = (**(code **)(*param_1 + 0x94))(uVar5,uVar6);
                uVar5 = (**(code **)(iVar4 + 200))(uVar5);
                (**(code **)(iVar7 + 0x94))(uVar5);
                iStack_14 = iStack_20;
              }
            }
            break;
          }
          (**(code **)(*param_1 + 0x340))(*(short *)(iVar7 * 2));
          iVar7 = iVar7 + 1;
          if (iVar4 <= iVar7) break;
        }
      }
      if ((char)param_1[0x65] != '\0') {
        (**(code **)(*DAT_105831bc + 0x20))(iStack_14,unaff_EBP);
      }
      pcVar1 = *(code **)(*param_1 + 0x3e4);
      *(undefined1 *)(param_1 + 0x55) = 1;
      (*pcVar1)();
      if (!bVar2) {
        (**(code **)(*param_1 + 0x30))(0);
      }
    }
    FUN_101499e0();
  }
  return;
}



void __thiscall FUN_102f2630(int param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0xe8) == 0) {
    *param_2 = 0;
    return;
  }
  local_4 = 0;
  iVar2 = FUN_1031db10(*(undefined4 *)(param_1 + 0xe8),&local_4);
  (**(code **)(*DAT_105831b4 + 0x10))(*(int *)(param_1 + 0xdc),param_2,param_3);
  if (0 < *(int *)(param_1 + 0xe8)) {
    iVar1 = *(int *)(param_1 + 0xdc);
    *(undefined2 *)(iVar1 + iVar2 * 2) = *(undefined2 *)(iVar1 + -2 + *(int *)(param_1 + 0xe8) * 2);
    *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + -1;
  }
  return;
}



void __thiscall FUN_102f26c0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  param_1[3] = 0;
  FUN_102f09c0(0,param_3,0);
  iVar1 = 0;
  if (0 < param_3) {
    do {
      *(undefined2 *)(*param_1 + iVar1 * 2) = *(undefined2 *)(param_2 + iVar1 * 2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_3);
  }
  return;
}



void __fastcall FUN_102f2700(int *param_1)

{
  param_1[0x46] = param_1[0x48];
  FUN_102f26c0(param_1[0x3c],param_1[0x3f]);
  (**(code **)(*param_1 + 0xf4))(0,0);
  (**(code **)(*param_1 + 0x10))();
                    // WARNING: Could not recover jumptable at 0x102f274c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x354))();
  return;
}



void __fastcall FUN_102f2750(int param_1)

{
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x118);
  FUN_102f26c0(*(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xe8));
  return;
}



void __thiscall FUN_102f2790(int param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0xf0) = param_3;
  *(byte *)(param_1 + 0x128) =
       *(byte *)(param_1 + 0x128) ^ (param_2 * '\x02' ^ *(byte *)(param_1 + 0x128)) & 2;
  *(undefined4 *)(param_1 + 0xf4) = param_4;
  return;
}



void __thiscall FUN_102f27c0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102d0480(param_2,param_3);
  (**(code **)(*param_1 + 0x350))();
  return;
}



void __thiscall FUN_102f27f0(int *param_1,int param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1[0x3a];
  iVar2 = param_1[0x3b];
  iVar3 = param_1[0x3e];
  if (iVar1 < iVar2) {
    if (param_2 < iVar1) {
      param_2 = iVar1;
    }
    if (iVar2 < param_2) {
      param_2 = iVar2;
    }
  }
  else {
    if (param_2 < iVar2) {
      param_2 = iVar2;
    }
    if (iVar1 < param_2) {
      param_2 = iVar1;
    }
  }
  param_1[0x3e] = param_2;
  (**(code **)(*param_1 + 0x350))();
  if ((param_1[0x3e] != iVar3) && (param_3 != '\0')) {
    (**(code **)(*param_1 + 0x358))();
  }
  return;
}



void __fastcall FUN_102f2860(int *param_1)

{
  FUN_10245e20();
  (**(code **)(*param_1 + 0x350))();
  if (param_1[0x43] != 0) {
    FUN_10319fd0();
  }
  if (param_1[0x44] == 0) {
    return;
  }
  FUN_10319fd0();
  return;
}



void __fastcall FUN_102f28a0(int *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 local_14 [4];
  undefined1 local_10 [8];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0x34c))(local_10,local_4,local_14,local_8);
  iVar1 = FUN_10323720();
  param_1[0x34] = iVar1;
  iVar2 = FUN_10323720();
  iVar1 = unaff_ESI + unaff_EDI;
  param_1[0x35] = iVar2;
  if (iVar1 < iVar2) {
    iVar2 = FUN_10323720();
    param_1[0x34] = iVar1 - iVar2;
    param_1[0x35] = iVar1;
  }
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102f29c0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x328))(param_1[0x34],0);
  (**(code **)(*param_1 + 0x300))(uVar1,1);
  return;
}



void __fastcall FUN_102f29f0(int *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_10 [4];
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar2 = local_10;
  puVar1 = local_4;
  (**(code **)(*param_1 + 0x34c))(&local_c,puVar1,puVar2,local_8);
  if ((float)(int)puVar1 - (float)param_1[0x42] != 0.0) {
    local_c = local_c - (int)puVar2;
  }
  FUN_10323720();
  return;
}



void __thiscall FUN_102f2a70(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x128) =
       *(byte *)(param_1 + 0x128) ^ (param_2 * '\x04' ^ *(byte *)(param_1 + 0x128)) & 4;
  return;
}



void __fastcall FUN_102f2a90(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xb4))(0);
    return;
  }
  uVar2 = FUN_102c8550("SliderMoved","position",param_1[0x3e]);
  (**(code **)(*param_1 + 0xb4))(uVar2);
  return;
}



void __fastcall FUN_102f2ae0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xb4))(0);
    return;
  }
  uVar2 = FUN_102c8550("SliderDragStart","position",param_1[0x3e]);
  (**(code **)(*param_1 + 0xb4))(uVar2);
  return;
}



void __fastcall FUN_102f2b30(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xb4))(0);
    return;
  }
  uVar2 = FUN_102c8550("SliderDragEnd","position",param_1[0x3e]);
  (**(code **)(*param_1 + 0xb4))(uVar2);
  return;
}



void __thiscall FUN_102f2b80(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puStack_48;
  undefined1 **ppuStack_44;
  char *pcStack_40;
  undefined4 uStack_3c;
  char **ppcStack_38;
  int **ppiStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  char *pcStack_1c;
  int *piStack_18;
  undefined1 auStack_2 [2];
  
  piVar2 = param_2;
  piStack_18 = param_2;
  pcStack_1c = (char *)0x102f2b91;
  FUN_102db850();
  iVar5 = *param_1;
  piStack_18 = piVar2;
  pcStack_1c = "Slider.NobColor";
  puStack_20 = &param_2;
  uStack_24 = 0x102f2ba8;
  puVar3 = (undefined4 *)(**(code **)(iVar5 + 0x148))();
  uStack_24 = *puVar3;
  puStack_28 = (undefined1 *)0x102f2bb5;
  (**(code **)(iVar5 + 0xdc))();
  iVar5 = *piVar2;
  puStack_28 = auStack_2 + -10;
  uStack_2c = 0x102f2bc8;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xe4))();
  uStack_2c = *puVar3;
  pcStack_30 = "Slider.TextColor";
  ppiStack_34 = &piStack_18;
  ppcStack_38 = (char **)0x102f2bdc;
  piVar4 = (int *)(**(code **)(iVar5 + 0x14))();
  param_1[0x45] = *piVar4;
  iVar5 = *piVar2;
  ppcStack_38 = &pcStack_1c;
  uStack_3c = 0x102f2bf7;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xe4))();
  uStack_3c = *puVar3;
  pcStack_40 = "Slider.TrackColor";
  ppuStack_44 = &puStack_28;
  puStack_48 = (undefined4 *)0x102f2c0b;
  piVar4 = (int *)(**(code **)(iVar5 + 0x14))();
  param_1[0x46] = *piVar4;
  iVar5 = *piVar2;
  puStack_48 = &uStack_2c;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xe4))();
  piVar4 = (int *)(**(code **)(iVar5 + 0x14))(&ppcStack_38,"Slider.DisabledTextColor1",*puVar3);
  param_1[0x47] = *piVar4;
  iVar5 = *piVar2;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(&uStack_3c);
  piVar4 = (int *)(**(code **)(iVar5 + 0x14))(&puStack_48,"Slider.DisabledTextColor2",*puVar3);
  param_1[0x48] = *piVar4;
  iVar5 = (**(code **)(*piVar2 + 8))("ButtonBorder");
  param_1[0x40] = iVar5;
  iVar5 = (**(code **)(*piVar2 + 8))("ButtonDepressedBorder");
  param_1[0x41] = iVar5;
  if ((int *)param_1[0x43] != (int *)0x0) {
    iVar5 = *(int *)param_1[0x43];
    iVar1 = *piVar2;
    uVar6 = (**(code **)(*param_1 + 0x54))();
    uVar6 = (**(code **)(iVar1 + 0xc))("DefaultVerySmall",uVar6);
    (**(code **)(iVar5 + 0x80))(uVar6);
  }
  if ((int *)param_1[0x44] != (int *)0x0) {
    iVar5 = *(int *)param_1[0x44];
    iVar1 = *piVar2;
    uVar6 = (**(code **)(*param_1 + 0x54))();
    uVar6 = (**(code **)(iVar1 + 0xc))("DefaultVerySmall",uVar6);
    (**(code **)(iVar5 + 0x80))(uVar6);
  }
  return;
}



void __thiscall FUN_102f2d10(int param_1,undefined4 param_2)

{
  undefined1 local_100 [2];
  undefined1 auStack_fe [254];
  
  FUN_102d5580(param_2);
  if (*(int *)(param_1 + 0x10c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10c) + 0x78))(local_100,0x100);
    FUN_102c7ea0("leftText",local_100);
  }
  if (*(int *)(param_1 + 0x110) != 0) {
    (**(code **)(**(int **)(param_1 + 0x110) + 0x78))(local_100,0x100);
    FUN_102c7ea0("rightText",local_100 + -8);
  }
  return;
}



void __thiscall FUN_102f2da0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_102dbec0(param_2);
  uVar1 = FUN_102c87e0("leftText",0);
  uVar2 = FUN_102c87e0("rightText",0);
  iVar3 = FUN_102c7ae0("thumbwidth",0);
  if (iVar3 != 0) {
    (**(code **)(*param_1 + 0x324))(iVar3);
  }
  (**(code **)(*param_1 + 0x318))(uVar1,uVar2);
  return;
}



undefined * FUN_102f2e10(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102d1840();
  FUN_102c5470(&DAT_10585940,0x400,"%s, string leftText, string rightText",uVar1);
  return &DAT_10585940;
}



void __thiscall FUN_102f2e40(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  undefined1 local_8 [4];
  undefined4 *local_4;
  
  (**(code **)(*param_1 + 0x118))(local_8);
  *local_4 = 0;
  *unaff_retaddr = 8;
  iVar1 = FUN_10323720();
  *param_2 = (int)(local_8 + (4 - iVar1));
  *param_3 = 4;
  return;
}



void __fastcall FUN_102f2ea0(int *param_1)

{
  (**(code **)(*param_1 + 0x344))();
  (**(code **)(*param_1 + 0x348))();
                    // WARNING: Could not recover jumptable at 0x102f2ec4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x340))();
  return;
}



void __fastcall FUN_102f2ed0(int *param_1)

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
  (**(code **)(*param_1 + 0x34c))(local_4,local_1c,puVar4,puVar5);
  FUN_10323720();
  cVar1 = (**(code **)(*param_1 + 0xcc))();
  if (cVar1 == '\0') {
    (**(code **)(*DAT_105831a8 + 0x28))(param_1[0x47]);
    iVar3 = 0;
    if (-1 < param_1[0x49]) {
      do {
        iVar2 = FUN_10323720();
        (**(code **)(*DAT_105831a8 + 0x30))(iVar2 + 1,puVar5 + 1,iVar2 + 2,puVar5 + 6);
        iVar3 = iVar3 + 1;
      } while (iVar3 <= param_1[0x49]);
    }
    (**(code **)(*DAT_105831a8 + 0x28))(param_1[0x48]);
    iVar3 = 0;
    if (-1 < param_1[0x49]) {
      do {
        iVar2 = FUN_10323720();
        (**(code **)(*DAT_105831a8 + 0x30))(iVar2,puVar4,iVar2 + 1,puVar4 + 5);
        iVar3 = iVar3 + 1;
      } while (iVar3 <= param_1[0x49]);
    }
  }
  else {
    (**(code **)(*DAT_105831a8 + 0x28))(param_1[0x45]);
    iVar3 = 0;
    if (-1 < param_1[0x49]) {
      do {
        iVar2 = FUN_10323720();
        (**(code **)(*DAT_105831a8 + 0x30))(iVar2,puVar5,iVar2 + 1,puVar5 + 5);
        iVar3 = iVar3 + 1;
      } while (iVar3 <= param_1[0x49]);
      return;
    }
  }
  return;
}



void __fastcall FUN_102f3070(int *param_1)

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
  (**(code **)(*param_1 + 0x34c))(puVar4,puVar2);
  cVar1 = (**(code **)(*param_1 + 0xcc))(puVar4,puVar2 + 0xc);
  if (cVar1 == '\0') {
    iVar3 = param_1[0x47];
    (**(code **)(*DAT_105831a8 + 0x48))(iVar3);
  }
  else {
    iVar3 = param_1[0x45];
    (**(code **)(*DAT_105831a8 + 0x48))(iVar3);
  }
  if (param_1[0x43] != 0) {
    (**(code **)(*(int *)param_1[0x43] + 4))(0,puVar4);
    cVar1 = (**(code **)(*param_1 + 0xcc))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x43] + 0x14))(param_1[0x47]);
    }
    else {
      (**(code **)(*(int *)param_1[0x43] + 0x14))(param_1[0x45]);
    }
    (*(code *)**(undefined4 **)param_1[0x43])();
  }
  if (param_1[0x44] != 0) {
    puVar2 = local_18;
    (**(code **)(*(int *)param_1[0x44] + 0xc))(&puStack_24,puVar2);
    (**(code **)(*(int *)param_1[0x44] + 4))(iVar3 - (int)puVar4,puVar2);
    cVar1 = (**(code **)(*param_1 + 0xcc))();
    if (cVar1 != '\0') {
      (**(code **)(*(int *)param_1[0x44] + 0x14))(param_1[0x45]);
      (*(code *)**(undefined4 **)param_1[0x44])();
      return;
    }
    (**(code **)(*(int *)param_1[0x44] + 0x14))(param_1[0x47]);
    (*(code *)**(undefined4 **)param_1[0x44])();
  }
  return;
}



void __fastcall FUN_102f31c0(int *param_1)

{
  int unaff_EDI;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 local_14 [2];
  undefined1 auStack_12 [2];
  undefined1 local_10 [8];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar3 = local_8;
  puVar2 = local_10;
  (**(code **)(*param_1 + 0x34c))(local_4,puVar2,puVar3,local_14);
  (**(code **)(*param_1 + 0xe4))(local_14 + -8);
  (**(code **)(*DAT_105831a8 + 0x28))(unaff_EDI);
  puVar1 = puVar3 + (int)puVar2 / 2 + 8;
  (**(code **)(*DAT_105831a8 + 0x30))
            (param_1[0x34],puVar3 + (int)puVar2 / 2 + -8,param_1[0x35],puVar1);
  if (param_1[0x40] != 0) {
    (**(code **)(*(int *)param_1[0x40] + 4))
              (param_1[0x34],(int)puVar1 / 2 + -8 + unaff_EDI,param_1[0x35],
               (int)puVar1 / 2 + 8 + unaff_EDI);
  }
  return;
}



void __thiscall FUN_102f3280(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    if ((int *)param_1[0x43] == (int *)0x0) {
      iVar1 = FUN_10001310(100);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_1031a2c0(param_2);
      }
      param_1[0x43] = iVar1;
    }
    else {
      (**(code **)(*(int *)param_1[0x43] + 0x6c))(param_2);
    }
  }
  if (param_3 != 0) {
    if ((int *)param_1[0x44] == (int *)0x0) {
      iVar1 = FUN_10001310(100);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_1031a2c0(param_3);
      }
      param_1[0x44] = iVar1;
    }
    else {
      (**(code **)(*(int *)param_1[0x44] + 0x6c))(param_3);
    }
  }
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_102f3320(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    if ((int *)param_1[0x43] == (int *)0x0) {
      iVar1 = FUN_10001310(100);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_1031a330(param_2);
      }
      param_1[0x43] = iVar1;
    }
    else {
      (**(code **)(*(int *)param_1[0x43] + 0x68))(param_2,0);
    }
  }
  if (param_3 != 0) {
    if ((int *)param_1[0x44] == (int *)0x0) {
      iVar1 = FUN_10001310(100);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_1031a330(param_3);
      }
      param_1[0x44] = iVar1;
    }
    else {
      (**(code **)(*(int *)param_1[0x44] + 0x68))(param_3,0);
    }
  }
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_102f33c0(int *param_1)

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
  
  FUN_102d3740();
  puVar1 = local_c;
  puVar5 = local_4;
  puVar4 = local_10;
  puVar3 = local_8;
  (**(code **)(*param_1 + 0x34c))(puVar3,puVar4,puVar5,puVar1);
  iVar2 = param_1[0x46];
  (**(code **)(*DAT_105831a8 + 0x28))(iVar2);
  puVar1 = puVar1 + (int)puVar5;
  (**(code **)(*DAT_105831a8 + 0x30))(unaff_EDI,puVar5,unaff_ESI + unaff_EDI,puVar1);
  if (param_1[0x41] != 0) {
    (**(code **)(*(int *)param_1[0x41] + 4))(puVar3,puVar1,puVar4 + (int)puVar3,puVar1 + iVar2);
  }
  return;
}



void __thiscall FUN_102f3460(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1[0x3e];
  param_1[0x3a] = param_2;
  param_1[0x3b] = param_3;
  if (param_2 < param_3) {
    if (iVar1 < param_2) {
                    // WARNING: Could not recover jumptable at 0x102f3498. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x300))();
      return;
    }
    if (param_3 < iVar1) {
                    // WARNING: Could not recover jumptable at 0x102f34b3. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x300))();
      return;
    }
  }
  else {
    if (iVar1 < param_3) {
                    // WARNING: Could not recover jumptable at 0x102f34ce. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x300))();
      return;
    }
    if (param_2 < iVar1) {
                    // WARNING: Could not recover jumptable at 0x102f34e9. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x300))();
      return;
    }
  }
  return;
}



void __thiscall FUN_102f34f0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0xe8);
  *param_3 = *(undefined4 *)(param_1 + 0xec);
  return;
}



void __thiscall FUN_102f3510(int *param_1,undefined1 param_2,undefined1 param_3)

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
  
  if (*(char *)((int)param_1 + 0xcf) != '\0') {
    (**(code **)(*DAT_105831a4 + 0x54))(&param_2,&param_3);
    FUN_102d0d50(auStack_4,&uStack00000000);
    puVar3 = auStack_10;
    puVar5 = auStack_10 + -4;
    (**(code **)(*param_1 + 0x34c))(auStack_10 + -8,auStack_c);
    iVar1 = (param_1[0x37] - param_1[0x38]) + unaff_ESI;
    iVar4 = (param_1[0x36] - param_1[0x38]) + unaff_ESI;
    puVar3 = puVar3 + (int)puVar5;
    param_1[0x34] = iVar4;
    param_1[0x35] = iVar1;
    if ((int)puVar3 < iVar1) {
      param_1[0x34] = (int)(puVar3 + (iVar4 - iVar1));
      param_1[0x35] = (int)puVar3;
    }
    if (param_1[0x34] < (int)puVar5) {
      param_1[0x35] = param_1[0x35] + (param_1[0x34] - (int)puVar5);
      param_1[0x34] = 0;
    }
    uVar2 = (**(code **)(*param_1 + 0x328))(iVar4,0);
    (**(code **)(*param_1 + 0x300))(uVar2,1);
    (**(code **)(*param_1 + 0x10))();
    (**(code **)(*param_1 + 0x358))();
  }
  return;
}



void __thiscall FUN_102f3610(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x128) =
       *(byte *)(param_1 + 0x128) ^ (*(byte *)(param_1 + 0x128) ^ param_2) & 1;
  return;
}



byte __fastcall FUN_102f3630(int param_1)

{
  return *(byte *)(param_1 + 0x128) & 1;
}



undefined1 __fastcall FUN_102f3640(int param_1)

{
  return *(undefined1 *)(param_1 + 0xcf);
}



void __fastcall FUN_102f3650(int *param_1)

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
  
  cVar3 = (**(code **)(*param_1 + 0xcc))();
  if (cVar3 == '\0') {
    return;
  }
  (**(code **)(*DAT_105831a4 + 0x54))(auStack_24);
  FUN_102d0d50(auStack_24 + -8,auStack_20);
  iVar7 = 0;
  (**(code **)(*param_1 + 0x30))();
  fVar8 = (float)(uint)unaff_EDI;
  if ((unaff_EBX < param_1[0x34]) || (param_1[0x35] <= unaff_EBX)) {
    puVar6 = &uStack_28;
    puVar5 = auStack_24 + -8;
    (**(code **)(*param_1 + 0x30c))();
    if ((*(byte *)(param_1 + 0x4a) & 2) != 0) {
      unaff_EBX = param_1[0x3d];
    }
    (**(code **)(*param_1 + 0x34c))(auStack_20,auStack_18,&uStack_28,auStack_1c);
    if ((int)auStack_18 < 1) {
      return;
    }
    fVar2 = (float)((int)puVar5 - unaff_EBX) / (float)(int)&uStack_19;
    fVar8 = 1.0;
    if ((fVar2 <= 1.0) && (fVar8 = fVar2, fVar2 < 0.0)) {
      fVar8 = 0.0;
    }
    fVar8 = fVar8 * (float)(iVar7 - (int)puVar6) + (float)(int)puVar6;
    cVar3 = (**(code **)(*param_1 + 0x334))();
    if (cVar3 != '\0') {
      pcVar1 = *(code **)(*param_1 + 0x35c);
      *(undefined1 *)((int)param_1 + 0xcf) = 1;
      (*pcVar1)();
    }
    iVar7 = *param_1;
    uVar4 = FUN_10323720(1);
    (**(code **)(iVar7 + 0x300))(uVar4);
    if (cVar3 == '\0') {
      return;
    }
    cVar3 = (char)((uint)fVar8 >> 0x18);
  }
  else {
    cVar3 = '\x01';
  }
  pcVar1 = *(code **)*param_1;
  *(undefined1 *)((int)param_1 + 0xcf) = 1;
  iVar7 = *DAT_105831a4;
  uVar4 = (*pcVar1)();
  (**(code **)(iVar7 + 8))(uVar4);
  param_1[0x36] = param_1[0x34];
  param_1[0x37] = param_1[0x35];
  param_1[0x38] = (int)fVar8;
  param_1[0x39] = uStack_28;
  if (cVar3 != '\0') {
    (**(code **)(*param_1 + 0x35c))();
  }
  return;
}



void __thiscall FUN_102f3830(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  switch(param_2) {
  case 0x4a:
    (**(code **)(*param_1 + 0x30c))(&param_2,&local_4);
    (**(code **)(*param_1 + 0x300))(local_4,1);
    return;
  case 0x4b:
    (**(code **)(*param_1 + 0x30c))(&local_4,&param_2);
    (**(code **)(*param_1 + 0x300))(local_4,1);
    return;
  case 0x4c:
    (**(code **)(*param_1 + 0x30c))(&local_4,&param_2);
    iVar2 = (**(code **)(*param_1 + 0x304))();
    iVar1 = *param_1;
    iVar3 = FUN_10323720(1);
    (**(code **)(iVar1 + 0x300))(iVar3 + iVar2);
    return;
  case 0x4d:
    (**(code **)(*param_1 + 0x30c))(local_8,&param_2);
    iVar2 = (**(code **)(*param_1 + 0x304))();
    iVar1 = *param_1;
    iVar3 = FUN_10323720(1);
    (**(code **)(iVar1 + 0x300))(iVar2 - iVar3);
    return;
  default:
    FUN_102d0ac0(param_2);
    return;
  case 0x58:
  case 0x5b:
    iVar1 = (**(code **)(*param_1 + 0x304))();
    (**(code **)(*param_1 + 0x300))(iVar1 + 1,1);
    return;
  case 0x59:
  case 0x5a:
    iVar1 = (**(code **)(*param_1 + 0x304))();
    (**(code **)(*param_1 + 0x300))(iVar1 + -1,1);
    return;
  }
}



void __fastcall FUN_102f3a00(int *param_1)

{
  if (*(char *)((int)param_1 + 0xcf) != '\0') {
    *(undefined1 *)((int)param_1 + 0xcf) = 0;
    (**(code **)(*DAT_105831a4 + 8))(0);
    (**(code **)(*param_1 + 0x360))();
  }
  return;
}



void __thiscall FUN_102f3a40(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = *(undefined4 *)(param_1 + 0xd0);
  *param_3 = *(undefined4 *)(param_1 + 0xd4);
  return;
}



void __thiscall FUN_102f3a60(int param_1,int param_2)

{
  *(float *)(param_1 + 0x108) = (float)param_2;
  return;
}



void __thiscall FUN_102f3a70(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x124) = param_2;
  return;
}



undefined4 * __thiscall FUN_102f3a80(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::Slider::vftable;
  if (DAT_10585d40 == '\0') {
    DAT_10585d40 = '\x01';
    iVar1 = FUN_102dc8c0("Slider");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102f2780;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10585d41 == '\0') {
    DAT_10585d41 = '\x01';
    iVar1 = FUN_102e28e0("Slider");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102f2780;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10585d42 == '\0') {
    DAT_10585d42 = '\x01';
    iVar1 = FUN_102dc900("Slider");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102f2780;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x42] = 0x41000000;
  *(byte *)(param_1 + 0x4a) = *(byte *)(param_1 + 0x4a) & 0xfe;
  *(undefined1 *)((int)param_1 + 0xcf) = 0;
  param_1[0x3e] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x49] = 10;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  FUN_102f28a0();
  FUN_102db660(param_1);
  FUN_102d2f40(1);
  *(byte *)(param_1 + 0x4a) = *(byte *)(param_1 + 0x4a) & 0xf9;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102f3be0(void)

{
  if ((_DAT_10585d48 & 1) == 0) {
    _DAT_10585d48 = _DAT_10585d48 | 1;
    DAT_10585d44 = FUN_102dc8c0("Slider");
    return DAT_10585d44;
  }
  return DAT_10585d44;
}



void FUN_102f3c10(void)

{
  FUN_102e28e0("Slider");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102f3c20(void)

{
  if ((_DAT_10585d50 & 1) == 0) {
    _DAT_10585d50 = _DAT_10585d50 | 1;
    DAT_10585d4c = FUN_102dc900("Slider");
    return DAT_10585d4c;
  }
  return DAT_10585d4c;
}



void __fastcall FUN_102f3c50(int param_1)

{
  int iVar1;
  
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 4;
  iVar1 = (**(code **)(*DAT_105831bc + 0x18))();
  *(int *)(param_1 + 0x1c) = iVar1 + *(int *)(param_1 + 0x20);
  return;
}



void __thiscall FUN_102f3c70(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}



void __fastcall FUN_102f3c80(int param_1)

{
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 6;
  return;
}



void FUN_102f3c90(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar2 = FUN_102d1a90();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_102d1a90();
    piVar4 = (int *)FUN_102d1a90();
    iVar2 = *param_1;
    iVar1 = *piVar4;
    uVar5 = (**(code **)(*piVar3 + 0x54))();
    uVar5 = (**(code **)(iVar2 + 0xc))("DefaultSmall",uVar5);
    (**(code **)(iVar1 + 0x390))(uVar5);
  }
  return;
}



void __fastcall FUN_102f3d00(int param_1)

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
  
  uStack_18 = 0x102f3d10;
  iVar2 = FUN_102d1a90();
  if (iVar2 == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x24) & 2) != 0) {
    uStack_18 = 0x102f3d28;
    piVar3 = (int *)FUN_102d1a90();
    uStack_18 = 0;
    (**(code **)(*piVar3 + 0x3a8))();
    FUN_102d1a90();
    FUN_102f00f0();
    return;
  }
  uStack_18 = 0x102f3d50;
  piVar3 = (int *)FUN_102d1a90();
  uStack_18 = 0;
  (**(code **)(*piVar3 + 0x3a8))();
  FUN_102d1a90();
  FUN_102f00f0();
  piVar3 = &iStack_10;
  iVar2 = (int)register0x00000010 + -0x14;
  FUN_102d1a90(iVar2,piVar3);
  FUN_102d0100(iVar2,piVar3);
  dStack_c = SQRT((double)unaff_ESI * (double)iStack_10 + (double)unaff_ESI * (double)iStack_10);
  piVar3 = (int *)FUN_102d1a90();
  (**(code **)(*piVar3 + 0x3a8))(1);
  uVar4 = FUN_10323720();
  uVar5 = FUN_10323720(uVar4);
  FUN_102d1a90(uVar5);
  FUN_102d00d0(uVar5,uVar4);
  FUN_102d1a90();
  FUN_102ee810();
  iVar2 = (int)register0x00000010 + -0x14;
  puVar6 = &uStack_18;
  FUN_102d1a90(puVar6,iVar2);
  FUN_102d0100(puVar6,iVar2);
  if (uStack_18 < 100) {
    FUN_102d1a90();
    iVar2 = FUN_10310b50();
    if (iVar2 == 2) {
      piVar3 = (int *)FUN_102d1a90();
      (**(code **)(*piVar3 + 0x3a8))(0);
      FUN_102d1a90();
      FUN_102f00f0();
      goto LAB_102f3ec3;
    }
  }
  fVar1 = (float)uStack_18 / (float)unaff_ESI;
  while (fVar1 < 2.0) {
    FUN_102d1a90();
    FUN_102d00d0(uStack_18 + 1,unaff_ESI);
    FUN_102d1a90();
    FUN_102ee810();
    iVar2 = (int)register0x00000010 + -0x14;
    puVar6 = &uStack_18;
    FUN_102d1a90(puVar6,iVar2);
    FUN_102d0100(puVar6,iVar2);
    fVar1 = (float)uStack_18 / (float)unaff_ESI;
  }
LAB_102f3ec3:
  iVar2 = (int)register0x00000010 + -0x14;
  puVar6 = &uStack_18;
  FUN_102d1a90(puVar6,iVar2);
  FUN_102d0100(puVar6,iVar2);
  return;
}



void __fastcall FUN_102f3ef0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_102d1a90();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_102d1a90();
    (**(code **)(*piVar2 + 0x7c))(0);
  }
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfe | 4;
  return;
}



void __fastcall FUN_102f3f30(int param_1)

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
    iVar3 = (**(code **)(*DAT_105831bc + 0x18))();
    if (*(int *)(param_1 + 0x1c) <= iVar3) {
      iVar3 = FUN_102d1a90();
      if ((iVar3 != 0) && ((*(byte *)(param_1 + 0x24) & 4) != 0)) {
        *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0xfb;
        uStack_40 = 0x102f3f89;
        piVar4 = (int *)FUN_102d1a90();
        uStack_40 = 1;
        piStack_44 = (int *)0x102f3f94;
        (**(code **)(*piVar4 + 0x7c))();
        piStack_44 = (int *)0x1;
        piStack_48 = (int *)0x0;
        uStack_4c = 0x102f3fa2;
        FUN_102d1a90();
        uStack_4c = 0x102f3fa9;
        FUN_102d0df0();
        piStack_44 = (int *)0x102f3fb3;
        piVar4 = (int *)FUN_102d1a90();
        piStack_44 = (int *)0x0;
        piStack_48 = (int *)0x102f3fc1;
        (**(code **)(*piVar4 + 0x20c))();
        piStack_48 = (int *)0x102f3fcb;
        piVar4 = (int *)FUN_102d1a90();
        piStack_48 = (int *)0x0;
        uStack_4c = 0x102f3fd9;
        (**(code **)(*piVar4 + 0x208))();
        uStack_4c = 0x102f3fe3;
        puVar5 = (undefined4 *)FUN_102d1a90();
        iVar3 = *DAT_105831a8;
        uStack_4c = 1;
        uStack_50 = 0x102f3ff5;
        uStack_50 = (**(code **)*puVar5)();
        uStack_54 = 0x102f4000;
        (**(code **)(iVar3 + 0x150))();
        uStack_54 = 0x102f400a;
        piVar4 = (int *)FUN_102d1a90();
        iVar3 = *DAT_105831b8;
        uStack_54 = 0x102f401b;
        uStack_54 = (**(code **)(*piVar4 + 0x50))();
        puStack_58 = (undefined1 *)0x102f4023;
        piVar4 = (int *)(**(code **)(iVar3 + 0x20))();
        puStack_58 = (undefined1 *)0x102f402f;
        piVar6 = (int *)FUN_102d1a90();
        puStack_58 = (undefined1 *)0x102f403b;
        piVar7 = (int *)FUN_102d1a90();
        puStack_58 = (undefined1 *)0x102f404b;
        piVar8 = (int *)FUN_102d1a90();
        iVar3 = *piVar8;
        iVar2 = *piVar7;
        puStack_58 = auStack_20;
        piStack_5c = (int *)0x102f4071;
        puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0xe0))();
        uStack_60 = *puVar5;
        pcStack_64 = "Tooltip.BgColor";
        puStack_68 = auStack_20;
        iStack_6c = 0x102f4087;
        piStack_5c = piVar4;
        piVar6 = (int *)(**(code **)(iVar2 + 0x144))();
        iStack_6c = *piVar6;
        puStack_70 = (undefined1 *)0x102f4092;
        (**(code **)(iVar3 + 0xd8))();
        puStack_70 = (undefined1 *)0x102f409c;
        piVar6 = (int *)FUN_102d1a90();
        puStack_70 = (undefined1 *)0x102f40a8;
        piVar7 = (int *)FUN_102d1a90();
        puStack_70 = (undefined1 *)0x102f40b8;
        piStack_44 = piVar7;
        piStack_48 = (int *)FUN_102d1a90();
        iVar3 = *piStack_48;
        iVar2 = *piVar7;
        puStack_70 = auStack_2a + -10;
        piStack_74 = (int *)0x102f40de;
        puVar5 = (undefined4 *)(**(code **)(*piVar6 + 0xe4))();
        uStack_78 = *puVar5;
        pcStack_7c = "Tooltip.TextColor";
        puVar1 = auStack_2a + -0x12;
        piStack_74 = piVar4;
        piVar6 = (int *)(**(code **)(iVar2 + 0x144))();
        iVar2 = *piVar6;
        (**(code **)(iVar3 + 0xdc))();
        piVar6 = (int *)FUN_102d1a90();
        iVar3 = *piVar6;
        iVar9 = (**(code **)(*piVar4 + 8))();
        (**(code **)(iVar3 + 0xfc))();
        ppcVar11 = &pcStack_7c;
        (**(code **)(*DAT_105831a4 + 0x1c))(&uStack_78,ppcVar11);
        FUN_102f3d00();
        ppcVar10 = &pcStack_7c;
        puVar5 = &uStack_78;
        FUN_102d1a90(puVar5,ppcVar10);
        FUN_102d0100(puVar5,ppcVar10);
        (**(code **)(*DAT_105831a8 + 0x94))(&pcStack_64,&piStack_74);
        if (0x10469ef0 < iStack_6c - (int)puVar1) {
          iVar9 = iVar9 + 0x14;
          if (iVar9 < (int)pcStack_7c - iVar2) {
            FUN_102d1a90();
            FUN_102d0070("ToolTipBorder",iVar9);
            return;
          }
          FUN_102d1a90(ppcVar11,iVar9);
          FUN_102d0070("ToolTipBorder",(iVar9 - iVar2) + -0x14);
          return;
        }
        if (iVar9 < (int)pcStack_7c - iVar2) {
          FUN_102d1a90();
          FUN_102d0070((int)"ToolTipBorder" - (int)puVar1,iVar9);
          return;
        }
        FUN_102d1a90();
        FUN_102d0070((int)"ToolTipBorder" - (int)puVar1,(iVar9 - iVar2) + -0x14);
      }
    }
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe

void __thiscall FUN_102f4240(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined1 uStack00000000;
  
  iVar3 = FUN_102d1a90();
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_102d1a90();
    iVar3 = (**(code **)(*piVar4 + 0x310))();
    piVar4 = (int *)FUN_102d1a90();
    (**(code **)(*piVar4 + 0x30c))(&uStack00000000,iVar3 + 1);
    piVar4 = (int *)FUN_102d1a90();
    iVar3 = (**(code **)(*piVar4 + 0x90))();
    bVar1 = *(byte *)(param_1 + 0x24);
    if (((bVar1 & 4) == 0) && (iVar3 == param_2)) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
    *(byte *)(param_1 + 0x24) = (cVar2 * '\x04' ^ bVar1) & 4 ^ bVar1;
    piVar4 = (int *)FUN_102d1a90();
    (**(code **)(*piVar4 + 0x300))(*(undefined4 *)(param_1 + 8));
    piVar4 = (int *)FUN_102d1a90();
    (**(code **)(*piVar4 + 0x9c))(param_2);
  }
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 1;
  FUN_102f3f30();
  return;
}



void __fastcall FUN_102f4320(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  DAT_10585d5c = DAT_10585d5c + -1;
  *param_1 = vgui::Tooltip::vftable;
  if (DAT_10585d5c < 1) {
    iVar1 = FUN_102d1a90();
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_102d1a90();
      (**(code **)(*piVar2 + 300))();
    }
    FUN_102d3330(0);
  }
  FUN_101499e0();
  return;
}



void __thiscall FUN_102f4380(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  void *pvVar8;
  uint uVar9;
  
  *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 4;
  uVar9 = 0;
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  if (0 < *(int *)(param_1 + 0x14)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (pcVar3 != param_2 + 1) {
    do {
      iVar6 = *(int *)(param_1 + 0x14);
      if (*(int *)(param_1 + 0xc) < iVar6 + 1) {
        FUN_10022390((iVar6 - *(int *)(param_1 + 0xc)) + 1);
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      iVar2 = *(int *)(param_1 + 8);
      sVar4 = (*(int *)(param_1 + 0x14) - iVar6) - 1;
      *(int *)(param_1 + 0x18) = iVar2;
      if (0 < (int)sVar4) {
        pvVar8 = (void *)(iVar2 + iVar6);
        _memmove((void *)((int)pvVar8 + 1),pvVar8,sVar4);
      }
      pcVar3 = (char *)(*(int *)(param_1 + 8) + iVar6);
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = param_2[uVar9];
      }
      uVar9 = uVar9 + 1;
      pcVar3 = param_2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    } while (uVar9 < (uint)((int)pcVar3 - (int)(param_2 + 1)));
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0xc) < iVar6 + 1) {
    FUN_10022390((iVar6 - *(int *)(param_1 + 0xc)) + 1);
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  iVar2 = *(int *)(param_1 + 8);
  sVar4 = (*(int *)(param_1 + 0x14) - iVar6) - 1;
  *(int *)(param_1 + 0x18) = iVar2;
  if (0 < (int)sVar4) {
    pvVar8 = (void *)(iVar2 + iVar6);
    _memmove((void *)((int)pvVar8 + 1),pvVar8,sVar4);
  }
  puVar5 = (undefined1 *)(*(int *)(param_1 + 8) + iVar6);
  if (puVar5 != (undefined1 *)0x0) {
    *puVar5 = 0;
  }
  iVar6 = FUN_102d1a90();
  if (iVar6 != 0) {
    piVar7 = (int *)FUN_102d1a90();
    iVar6 = (**(code **)(*piVar7 + 0x90))();
    if (*(int *)(param_1 + 4) == iVar6) {
      piVar7 = (int *)FUN_102d1a90();
                    // WARNING: Could not recover jumptable at 0x102f44c2. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar7 + 0x300))();
      return;
    }
  }
  return;
}



undefined4 * __thiscall FUN_102f44d0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_retaddr;
  undefined4 uVar4;
  
  *param_1 = vgui::Tooltip::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[1] = param_2;
  iVar1 = FUN_102d1a90();
  if (iVar1 == 0) {
    iVar1 = FUN_10001310(0x3b0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102f1640(0,"tooltip");
    }
    FUN_102d3330(uVar2);
  }
  DAT_10585d5c = DAT_10585d5c + 1;
  uVar4 = 1;
  uVar2 = 0;
  FUN_102d1a90(0,1);
  FUN_102d0df0(uVar2,uVar4);
  piVar3 = (int *)FUN_102d1a90();
  (**(code **)(*piVar3 + 0x20c))(0);
  piVar3 = (int *)FUN_102d1a90();
  (**(code **)(*piVar3 + 0x208))(0);
  FUN_102f4380(unaff_retaddr);
  piVar3 = (int *)FUN_102d1a90();
  iVar1 = (**(code **)(*piVar3 + 0x90))();
  if (iVar1 == 0) {
    piVar3 = (int *)FUN_102d1a90();
    (**(code **)(*piVar3 + 0x300))(param_1[2]);
    piVar3 = (int *)FUN_102d1a90();
    (**(code **)(*piVar3 + 0x398))(0);
    piVar3 = (int *)FUN_102d1a90();
    (**(code **)(*piVar3 + 0x3a8))(1);
    piVar3 = (int *)FUN_102d1a90();
    (**(code **)(*piVar3 + 0x7c))(0);
  }
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xf8;
  param_1[7] = 0;
  param_1[8] = 500;
  return param_1;
}



void __thiscall FUN_102f4620(int *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102d0480(param_2,param_3);
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_102f4650(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  FUN_102db850(param_2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(*param_2 + 8))("ButtonDepressedBorder");
  (**(code **)(iVar1 + 0xfc))(uVar2);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0xe0))(&uStack_4);
  puVar3 = (undefined4 *)
           (**(code **)(iVar1 + 0x144))
                     ((int)register0x00000010 + -0x10,"ListPanel.BgColor",*puVar3,param_2);
  (**(code **)(iVar1 + 0xd8))(*puVar3);
  return;
}



void __fastcall FUN_102f46c0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x108) + 0x300))(0);
  return;
}



void __thiscall FUN_102f46e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x114) = param_2;
  return;
}



void __fastcall FUN_102f46f0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x108) + 0x304))();
                    // WARNING: Could not recover jumptable at 0x102f4725. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x108) + 0x300))();
  return;
}



void __thiscall FUN_102f4740(int *param_1,int param_2)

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
        iVar1 = 2;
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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] << 4);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] << 4);
    *param_1 = iVar2;
  }
  return;
}



int __fastcall FUN_102f47f0(int param_1)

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
  if (0 < *(int *)(param_1 + 0x100)) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xf4) + iVar2 * 4) * 0x10 + *(int *)(param_1 + 0xd0))
          != 0) {
        iVar1 = local_c % *(int *)(param_1 + 0x118);
        FUN_102d0100(local_4,&local_8);
        if (iVar3 < local_8) {
          iVar3 = local_8;
        }
        if (iVar1 == 0) {
          local_10 = local_10 + *(int *)(param_1 + 0x120);
        }
        if (*(int *)(param_1 + 0x118) + -1 <= iVar1) {
          local_10 = local_10 + iVar3;
          iVar3 = 0;
        }
        local_c = local_c + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x100));
  }
  return *(int *)(param_1 + 0x120) + local_10 + iVar3;
}



undefined4 __thiscall FUN_102f48a0(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x100) <= param_2)) {
    return 0;
  }
  return *(undefined4 *)
          (*(int *)(*(int *)(param_1 + 0xf4) + param_2 * 4) * 0x10 + *(int *)(param_1 + 0xd0));
}



undefined4 __thiscall FUN_102f48d0(int param_1,int param_2)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xd4))) &&
     (param_2 <= *(int *)(param_1 + 0xec))) {
    iVar1 = *(int *)(param_1 + 0xd0) + param_2 * 0x10;
    if ((*(int *)(iVar1 + 8) != param_2) || (*(int *)(iVar1 + 0xc) == param_2)) {
      return *(undefined4 *)(param_2 * 0x10 + 4 + *(int *)(param_1 + 0xd0));
    }
  }
  return 0;
}



undefined4 __thiscall FUN_102f4920(int param_1,int param_2)

{
  int iVar1;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xd4))) &&
     (param_2 <= *(int *)(param_1 + 0xec))) {
    iVar1 = *(int *)(param_1 + 0xd0) + param_2 * 0x10;
    if ((*(int *)(iVar1 + 8) != param_2) || (*(int *)(iVar1 + 0xc) == param_2)) {
      return *(undefined4 *)(param_2 * 0x10 + *(int *)(param_1 + 0xd0));
    }
  }
  return 0;
}



void __fastcall FUN_102f4970(int param_1)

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
  
  FUN_102d0100(local_18,&local_1c);
  uVar2 = FUN_102f47f0();
  (**(code **)(**(int **)(param_1 + 0x108) + 0x7c))(1);
  iVar8 = 0;
  (**(code **)(**(int **)(param_1 + 0x108) + 0x308))(0,uVar2);
  (**(code **)(**(int **)(param_1 + 0x108) + 0x310))(unaff_EBP);
  (**(code **)(**(int **)(param_1 + 0x108) + 0x330))
            ((int)(unaff_ESI + (unaff_ESI >> 0x1f & 3U)) >> 2);
  uVar10 = 0;
  iVar3 = FUN_102d12c0(0);
  FUN_102d0070((unaff_ESI - iVar3) + -2,uVar10);
  iVar3 = unaff_EDI + -2;
  uVar10 = FUN_102d12c0(iVar3);
  FUN_102d00d0(uVar10,iVar3);
  iVar3 = (**(code **)(**(int **)(param_1 + 0x108) + 0x304))();
  FUN_102d0070(1,-iVar3);
  iVar3 = FUN_102d12c0(uVar2);
  FUN_102d00d0((unaff_ESI - iVar3) + -2,uVar2);
  local_1c = (**(code **)(**(int **)(param_1 + 0x108) + 0x304))();
  iVar7 = *(int *)(param_1 + 0x120) + *(int *)(param_1 + 0x114);
  iVar9 = *(int *)(param_1 + 0x118);
  iVar11 = 0;
  iVar3 = 0;
  iVar4 = FUN_102d12c0();
  local_18[0] = (((unaff_ESI - iVar7) - iVar4) + -0xc) / iVar9;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x100)) {
    do {
      iVar6 = iVar4 % iVar9;
      if (iVar6 == 0) {
        iVar8 = iVar8 + *(int *)(param_1 + 0x120);
      }
      iVar9 = *(int *)(*(int *)(param_1 + 0xf4) + iVar4 * 4);
      iVar1 = *(int *)(param_1 + 0xd0);
      iVar5 = FUN_102d12f0();
      if (iVar11 < iVar5) {
        iVar11 = FUN_102d12f0();
      }
      if (local_1c <= iVar3) {
        if (*(int *)(iVar9 * 0x10 + iVar1 + 4) != 0) {
          uVar2 = FUN_102d12f0();
          FUN_102d0130(0,iVar8,*(undefined4 *)(param_1 + 0x114),uVar2);
        }
        uVar2 = FUN_102d12f0();
        FUN_102d0130(iVar6 * local_18[0] + iVar7,iVar8,local_18[0],uVar2);
      }
      iVar9 = *(int *)(param_1 + 0x118);
      if (iVar9 + -1 <= iVar6) {
        iVar8 = iVar8 + iVar11;
        iVar3 = iVar3 + iVar11;
        iVar11 = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x100));
  }
  return;
}



void __thiscall FUN_102f4ba0(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[5];
  if (iVar1 == -1) {
    iVar1 = param_1[7];
    if ((iVar1 < 0) || (iVar2 = param_1[1], iVar2 <= iVar1)) {
      iVar2 = param_1[1];
      iVar1 = (0 < iVar2) - 1;
    }
    else {
      iVar1 = iVar1 + 1;
      if ((iVar1 < 0) || (iVar2 <= iVar1)) {
        iVar1 = -1;
      }
    }
    if ((iVar1 < 0) || (iVar2 <= iVar1)) {
      FUN_102f4740(1);
      iVar1 = param_1[7];
      if ((iVar1 < 0) || (iVar2 = param_1[1], iVar2 <= iVar1)) {
        iVar2 = param_1[1];
        iVar1 = (0 < iVar2) - 1;
      }
      else {
        iVar1 = iVar1 + 1;
        if ((iVar1 < 0) || (iVar2 <= iVar1)) {
          iVar1 = -1;
        }
      }
      if ((iVar1 < 0) || (iVar2 <= iVar1)) {
        Error("CUtlLinkedList overflow!\n");
      }
    }
    param_1[7] = iVar1;
  }
  else {
    param_1[5] = *(int *)(iVar1 * 0x10 + 0xc + *param_1);
  }
  iVar2 = iVar1 * 0x10;
  if (param_2 == '\0') {
    *(int *)(iVar2 + 0xc + *param_1) = iVar1;
    *(int *)(iVar2 + 8 + *param_1) = iVar1;
    param_1[8] = *param_1;
    return;
  }
  *(undefined4 *)(iVar2 + 0xc + *param_1) = 0xffffffff;
  *(undefined4 *)(iVar2 + 8 + *param_1) = 0xffffffff;
  param_1[8] = *param_1;
  return;
}



void __fastcall FUN_102f4ca0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[7] != -1) {
    iVar2 = param_1[3];
    while (iVar2 != -1) {
      iVar3 = *param_1 + iVar2 * 0x10;
      iVar1 = *(int *)(iVar3 + 0xc);
      *(int *)(iVar3 + 8) = iVar2;
      if (iVar1 == -1) {
        iVar2 = param_1[5];
      }
      else {
        iVar2 = iVar1;
      }
      *(int *)(iVar3 + 0xc) = iVar2;
      iVar2 = iVar1;
    }
    if (param_1[3] != -1) {
      param_1[5] = param_1[3];
    }
    param_1[3] = -1;
    param_1[4] = -1;
    param_1[6] = 0;
  }
  return;
}



void __fastcall FUN_102f4d00(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  for (iVar1 = param_1[0x37]; iVar1 != -1; iVar1 = *(int *)(iVar1 * 0x10 + 0xc + param_1[0x34])) {
    piVar2 = *(int **)(iVar1 * 0x10 + param_1[0x34]);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x78))(1);
    }
  }
  FUN_102f4ca0();
  param_1[0x40] = 0;
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __fastcall FUN_102f4d70(int *param_1)

{
  FUN_102f4ca0();
  param_1[0x40] = 0;
  (**(code **)(*(int *)param_1[0x42] + 0x300))(0);
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void FUN_102f4db0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("PanelListPanel");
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_102f4e30(undefined4 param_1)

{
  if (DAT_10585d6b == '\0') {
    DAT_10585d6b = '\x01';
    FUN_102f4db0("ScrollBarSliderMoved",&LAB_102f4730,0,0,0,1,2,"position",0,0);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102f4e80(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::PanelListPanel::vftable;
  if (DAT_10585d68 == '\0') {
    DAT_10585d68 = '\x01';
    iVar1 = FUN_102dc8c0("PanelListPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102f4610;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10585d69 == '\0') {
    DAT_10585d69 = '\x01';
    iVar1 = FUN_102e28e0("PanelListPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102f4610;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10585d6a == '\0') {
    DAT_10585d6a = '\x01';
    iVar1 = FUN_102dc900("PanelListPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102f4610;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102f4e30();
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x3b] = 0xffffffff;
  param_1[0x37] = 0xffffffff;
  param_1[0x38] = 0xffffffff;
  param_1[0x39] = 0xffffffff;
  param_1[0x3a] = 0;
  param_1[0x3c] = param_1[0x34];
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x44] = 0xffffffff;
  FUN_102d0130(0,0,100,100);
  iVar1 = FUN_10001310(0xe8);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10310210(param_1,"PanelListPanelVScroll",1);
  }
  param_1[0x42] = piVar3;
  (**(code **)(*piVar3 + 0x7c))(0);
  (**(code **)(*(int *)param_1[0x42] + 0xac))(param_1);
  iVar1 = FUN_10001310(0xfc);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e69c0(param_1,"PanelListEmbedded");
  }
  param_1[0x43] = uVar2;
  FUN_102d0130(0,0,0x14,0x14);
  (**(code **)(*(int *)param_1[0x43] + 0x108))(0);
  (**(code **)(*(int *)param_1[0x43] + 0x104))(0);
  param_1[0x45] = 100;
  param_1[0x46] = 1;
  if ((*(ushort *)(param_1 + 0x14) >> 0xc & 1) == 0) {
    param_1[0x47] = 0x18;
    param_1[0x48] = 5;
    return param_1;
  }
  iVar1 = *DAT_105831b8;
  uVar2 = FUN_102d06a0(0x18);
  uVar2 = (**(code **)(iVar1 + 0x34))(uVar2);
  param_1[0x47] = uVar2;
  iVar1 = *DAT_105831b8;
  uVar2 = FUN_102d06a0(5);
  uVar2 = (**(code **)(iVar1 + 0x34))(uVar2);
  param_1[0x48] = uVar2;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102f50d0(void)

{
  if ((_DAT_10585d70 & 1) == 0) {
    _DAT_10585d70 = _DAT_10585d70 | 1;
    DAT_10585d6c = FUN_102dc8c0("PanelListPanel");
    return DAT_10585d6c;
  }
  return DAT_10585d6c;
}



void FUN_102f5100(void)

{
  FUN_102e28e0("PanelListPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102f5110(void)

{
  if ((_DAT_10585d78 & 1) == 0) {
    _DAT_10585d78 = _DAT_10585d78 | 1;
    DAT_10585d74 = FUN_102dc900("PanelListPanel");
    return DAT_10585d74;
  }
  return DAT_10585d74;
}



void __fastcall FUN_102f5140(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = vgui::PanelListPanel::vftable;
  FUN_102f4d00();
  FUN_101499e0();
  FUN_102f4ca0();
  if (-1 < (int)param_1[0x36]) {
    iVar1 = param_1[0x34];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x34] = 0;
    }
    param_1[0x35] = 0;
  }
  FUN_102da780();
  return;
}



undefined4 __thiscall FUN_102f51a0(undefined4 param_1,byte param_2)

{
  FUN_102f5140();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102f51c0(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_2;
  piVar1 = param_1 + 0x34;
  if (((-1 < param_2) && (param_2 < param_1[0x35])) && (param_2 <= param_1[0x3b])) {
    iVar4 = param_2 * 0x10;
    if ((*(int *)(*piVar1 + iVar4 + 8) != param_2) || (*(int *)(*piVar1 + iVar4 + 0xc) == param_2))
    {
      piVar2 = *(int **)(*piVar1 + iVar4);
      iVar5 = *piVar1 + iVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 300))();
      }
      if (*(int *)(iVar5 + 4) != 0) {
        (**(code **)(**(int **)(iVar5 + 4) + 300))();
      }
      FUN_101be670(iVar3);
      *(int *)(*piVar1 + 0xc + iVar4) = param_1[0x39];
      param_1[0x39] = iVar3;
      FUN_101dafa0(&param_2);
      (**(code **)(*param_1 + 0xf4))(0,0);
    }
  }
  return;
}



int __fastcall FUN_102f5260(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_102f4ba0(0);
  FUN_101be670(iVar2);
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



int __thiscall FUN_102f52b0(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_retaddr;
  
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x9c))(param_1[0x43]);
  }
  piVar1 = param_3;
  (**(code **)(*param_3 + 0x9c))(param_1[0x43]);
  iVar2 = FUN_102f5260();
  puVar3 = (undefined4 *)(iVar2 * 0x10 + param_1[0x34]);
  puVar3[1] = unaff_retaddr;
  *puVar3 = piVar1;
  param_2 = (int *)iVar2;
  FUN_100608e0(param_1[0x40],&param_2);
  (**(code **)(*param_1 + 0xf4))(0,0);
  return iVar2;
}



undefined4 FUN_102f5340(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = DAT_10585d84;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    iVar2 = __stricmp(param_1,(char *)puVar1[3]);
    if (iVar2 == 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return 1;
}



undefined4 FUN_102f5380(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = DAT_10585d84;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    iVar2 = __stricmp(param_1,(char *)puVar1[3]);
    if (iVar2 == 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  if ((code *)puVar1[2] == (code *)0x0) {
    return 0;
  }
  uVar3 = (*(code *)puVar1[2])();
  return uVar3;
}



undefined4 * __thiscall FUN_102f53c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_102f5340(param_2);
  if (cVar1 != '\0') {
    Error("CBuildFactoryHelper:  Factory for \'%s\' already exists!!!!\n",param_2);
  }
  *param_1 = DAT_10585d84;
  DAT_10585d84 = param_1;
  param_1[3] = param_2;
  param_1[2] = param_3;
  return param_1;
}



void FUN_102f5410(int *param_1)

{
  void *_Src;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  param_1[3] = 0;
  if (DAT_10585d84 != (int *)0x0) {
    piVar5 = DAT_10585d84;
    do {
      iVar2 = param_1[3];
      iVar3 = piVar5[3];
      if (param_1[1] < iVar2 + 1) {
        FUN_10227a50((iVar2 - param_1[1]) + 1);
      }
      param_1[3] = param_1[3] + 1;
      iVar4 = (param_1[3] - iVar2) + -1;
      param_1[4] = *param_1;
      if (0 < iVar4) {
        _Src = (void *)(*param_1 + iVar2 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar4 * 4);
      }
      piVar1 = (int *)(*param_1 + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        *piVar1 = iVar3;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
  return;
}



void __thiscall FUN_102f54b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x170) = param_2;
  *(undefined4 *)(param_1 + 0x174) = param_3;
  return;
}



void __thiscall FUN_102f54d0(int *param_1,int *param_2)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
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
  int *piStack_14;
  
  piStack_14 = param_2;
  pcStack_18 = (char *)0x102f54e0;
  FUN_102db850();
  iVar3 = *param_2;
  piStack_14 = (int *)0x102f54eb;
  piStack_14 = (int *)(**(code **)(*param_1 + 0x54))();
  pcStack_18 = "Default";
  uStack_1c = 0x102f54f8;
  iVar3 = (**(code **)(iVar3 + 0xc))();
  param_1[0x50] = iVar3;
  iVar3 = *param_2;
  uStack_1c = 0x102f5509;
  uStack_1c = (**(code **)(*param_1 + 0x54))();
  pcStack_20 = "DefaultUnderline";
  piStack_24 = (int *)0x102f5516;
  iVar4 = (**(code **)(iVar3 + 0xc))();
  iVar3 = *param_1;
  pcVar2 = *(code **)(iVar3 + 0x148);
  piStack_24 = param_2;
  param_1[0x51] = iVar4;
  pcStack_28 = "RichText.TextColor";
  piStack_2c = (int *)((int)register0x00000010 + -0xc);
  uStack_30 = 0x102f5533;
  puVar5 = (undefined4 *)(*pcVar2)();
  uStack_30 = *puVar5;
  piStack_34 = (int *)0x102f5540;
  (**(code **)(iVar3 + 0xdc))();
  iVar3 = *param_1;
  piStack_34 = param_2;
  pcStack_38 = "RichText.BgColor";
  puStack_3c = &uStack_1c;
  uStack_40 = 0x102f5557;
  puVar5 = (undefined4 *)(**(code **)(iVar3 + 0x148))();
  uStack_40 = *puVar5;
  (**(code **)(iVar3 + 0xd8))();
  iVar3 = *param_1;
  puVar5 = (undefined4 *)(**(code **)(iVar3 + 0xe4))(&piStack_2c);
  piVar6 = (int *)(**(code **)(iVar3 + 0x144))
                            (&pcStack_38,"RichText.SelectedTextColor",*puVar5,param_2);
  param_1[0x53] = *piVar6;
  piVar6 = (int *)(**(code **)(*param_1 + 0x148))(&uStack_40,"RichText.SelectedBgColor",param_2);
  param_1[0x52] = *piVar6;
  pcVar7 = (char *)(**(code **)(*param_2 + 4))("RichText.InsetX");
  pcVar8 = pcVar7 + 1;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  if (pcVar7 != pcVar8) {
    iVar3 = *param_1;
    pcVar8 = (char *)(**(code **)(*param_2 + 4))("RichText.InsetY");
    lVar9 = _atol(pcVar8);
    pcVar8 = (char *)(**(code **)(*param_2 + 4))("RichText.InsetX",lVar9);
    lVar9 = _atol(pcVar8);
    (**(code **)(iVar3 + 0x308))(lVar9);
  }
  return;
}



wchar_t * FUN_102f5620(wchar_t *param_1,wchar_t *param_2,undefined4 param_3)

{
  int iVar1;
  wchar_t *_Source;
  
  if ((char)*param_1 == '#') {
    iVar1 = (**(code **)(*DAT_105831b4 + 0x14))((int)param_1 + 1);
    if (iVar1 != -1) {
      _Source = (wchar_t *)(**(code **)(*DAT_105831b4 + 0x28))(iVar1);
      _wcsncpy(param_1,_Source,(uint)param_2 >> 1);
      return param_1;
    }
  }
  FUN_102c56a0(param_1,param_2,param_3);
  return param_2;
}



void __fastcall FUN_102f5690(int *param_1)

{
  FUN_10245e20();
                    // WARNING: Could not recover jumptable at 0x102f56a0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102f56b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int **)(param_1 + 0x17c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x17c) + 0x78))(1);
  }
  iVar1 = FUN_10001310(0x398);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1030a280(param_1,"EditMenu");
  }
  *(undefined4 *)(param_1 + 0x17c) = uVar2;
  iVar1 = FUN_102c7000(0x20);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c7020("DoCopySelected");
  }
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x30c))("C&opy",uVar2,param_1,0);
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x7c))(0);
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x9c))(param_1);
  (**(code **)(**(int **)(param_1 + 0x17c) + 0xac))(param_1);
  return;
}



void __fastcall FUN_102f5760(int *param_1)

{
  if (*(char *)((int)param_1 + 0x12d) != '\0') {
    (**(code **)(*param_1 + 0x184))(0,0);
  }
  return;
}



void __fastcall FUN_102f5780(int param_1)

{
  *(undefined1 *)(param_1 + 0x12d) = 0;
  return;
}



void __fastcall FUN_102f5790(int param_1)

{
  if (*(char *)(param_1 + 300) != '\0') {
    *(undefined1 *)(param_1 + 0x12d) = 1;
  }
  return;
}



void __fastcall FUN_102f57b0(int param_1)

{
  *(undefined1 *)(param_1 + 300) = 0;
  return;
}



void __fastcall FUN_102f57c0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x102f57c8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x31c))();
  return;
}



void __fastcall FUN_102f57d0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x102f57e3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 800))();
  return;
}



void __thiscall FUN_102f57f0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0xd4) + 0x80))();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(**(int **)(param_1 + 0xd4) + 0x304))();
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x300))(iVar2 - param_2);
    *(undefined1 *)(param_1 + 0x184) = 1;
  }
  return;
}



void __thiscall FUN_102f5840(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x13c) = param_2;
  return;
}



void __fastcall FUN_102f5850(int *param_1)

{
  param_1[0x4a] = 0;
  *(undefined1 *)(param_1 + 0x49) = 1;
  (**(code **)(*(int *)param_1[0x35] + 0x300))(0);
                    // WARNING: Could not recover jumptable at 0x102f587e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102f5880(int param_1)

{
  code *pcVar1;
  uint uVar2;
  bool bVar3;
  int iStack_40;
  int iStack_3c;
  char *pcStack_38;
  uint uStack_34;
  undefined *puStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 *puStack_24;
  undefined1 local_10 [12];
  undefined1 local_4 [4];
  
  puStack_24 = local_10;
  puStack_28 = local_4;
  uStack_2c = 0x102f589e;
  (**(code **)(*DAT_105831a4 + 0x1c))();
  bVar3 = *(int *)(param_1 + 0x130) == -1;
  pcVar1 = *(code **)(**(int **)(param_1 + 0x17c) + 0x37c);
  if (bVar3) {
    uStack_2c = 0;
    puStack_30 = &DAT_104693d8;
    uStack_34 = 0x102f58cb;
    (*pcVar1)();
  }
  else {
    uStack_2c = 1;
    puStack_30 = &DAT_104693d8;
    uStack_34 = 0x102f58be;
    (*pcVar1)();
  }
  uStack_34 = (uint)!bVar3;
  pcStack_38 = "C&opy";
  iStack_3c = 0x102f58e2;
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x37c))();
  iStack_3c = 1;
  iStack_40 = 0x102f58f1;
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x7c))();
  iStack_40 = 0;
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x30))();
  (**(code **)(**(int **)(param_1 + 0x17c) + 0xf4))();
  FUN_102d0100(&puStack_30,&iStack_3c);
  (**(code **)(*DAT_105831a8 + 0x94))(&uStack_34,&iStack_40);
  uVar2 = uStack_34;
  if (iStack_3c - (int)pcStack_38 <= (int)uStack_34) {
    uVar2 = uStack_34 - (int)pcStack_38;
  }
  FUN_102d0070(uVar2,iStack_40);
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x30))(0);
  return;
}



void __fastcall FUN_102f59b0(int *param_1)

{
  (**(code **)(*param_1 + 0x304))();
  (**(code **)(*param_1 + 0x30))(0);
  return;
}



void __thiscall FUN_102f59d0(int *param_1,int param_2)

{
  code *pcVar1;
  
  param_1[0x50] = param_2;
  (**(code **)(*param_1 + 0xf4))(0,0);
  pcVar1 = *(code **)(*param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x47) = 1;
  (*pcVar1)();
  return;
}



void __fastcall FUN_102f5a00(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x61) = 1;
                    // WARNING: Could not recover jumptable at 0x102f5a0c. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



void __thiscall FUN_102f5a10(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  FUN_102d5580(param_2);
  FUN_102c7fa0("maxchars",*(undefined4 *)(param_1 + 0x13c));
  uVar1 = (**(code **)(**(int **)(param_1 + 0xd4) + 0x80))();
  FUN_102c7fa0("scrollbar",uVar1);
  if (*(int *)(param_1 + 0x180) != 0) {
    FUN_102c7ea0(&DAT_103ac2e0,*(int *)(param_1 + 0x180));
  }
  return;
}



undefined * FUN_102f5a70(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102d1840();
  FUN_102c5470(&DAT_10585db0,0x400,"%s, string text, bool scrollbar",uVar1);
  return &DAT_10585db0;
}



void __fastcall FUN_102f5aa0(int param_1)

{
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  return;
}



void __fastcall thunk_FUN_102d1460(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x102d1465. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void FUN_102f5ac0(undefined4 param_1)

{
  undefined1 local_200 [512];
  
  FUN_102c56f0(param_1,local_200,0x200);
  (**(code **)(*DAT_105831bc + 0xc))(&DAT_1038abc8,local_200);
  return;
}



undefined4 * __thiscall FUN_102f5b70(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dcfd0();
  *param_1 = vgui::ClickPanel::vftable;
  if (DAT_105861b3 == '\0') {
    DAT_105861b3 = '\x01';
    iVar1 = FUN_102dc8c0("ClickPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102f5490;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105861b4 == '\0') {
    DAT_105861b4 = '\x01';
    iVar1 = FUN_102e28e0("ClickPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102f5490;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105861b5 == '\0') {
    DAT_105861b5 = '\x01';
    iVar1 = FUN_102dc900("ClickPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102f5490;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x34] = 0;
  FUN_102d0440(param_2);
  FUN_102db660(param_2);
  FUN_102d0e20(0xe);
  FUN_102d3ed0(0);
  FUN_102d3ef0(0);
  return param_1;
}



void __thiscall FUN_102f5c60(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x6b) {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 != 0) {
      uVar2 = FUN_102c8550("ClickPanel","index",param_1[0x34]);
      (**(code **)(*param_1 + 0xb4))(uVar2);
      return;
    }
    (**(code **)(*param_1 + 0xb4))(0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102f5cc0(void)

{
  if ((_DAT_105861bc & 1) == 0) {
    _DAT_105861bc = _DAT_105861bc | 1;
    DAT_105861b8 = FUN_102dc8c0("ClickPanel");
    return DAT_105861b8;
  }
  return DAT_105861b8;
}



void FUN_102f5cf0(void)

{
  FUN_102e28e0("ClickPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102f5d00(void)

{
  if ((_DAT_105861c4 & 1) == 0) {
    _DAT_105861c4 = _DAT_105861c4 | 1;
    DAT_105861c0 = FUN_102dc900("ClickPanel");
    return DAT_105861c0;
  }
  return DAT_105861c0;
}



undefined4 * __thiscall FUN_102f5d30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::RichTextInterior::vftable;
  if (DAT_105861c8 == '\0') {
    DAT_105861c8 = '\x01';
    iVar1 = FUN_102dc8c0("RichTextInterior");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102f54a0;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105861c9 == '\0') {
    DAT_105861c9 = '\x01';
    iVar1 = FUN_102e28e0("RichTextInterior");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102f54a0;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105861ca == '\0') {
    DAT_105861ca = '\x01';
    iVar1 = FUN_102dc900("RichTextInterior");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102f54a0;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102d1b50(0);
  FUN_102d1c60(0);
  FUN_102d3ed0(0);
  FUN_102d3ef0(0);
  param_1[0x34] = param_2;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102f5e20(void)

{
  if ((_DAT_105861d0 & 1) == 0) {
    _DAT_105861d0 = _DAT_105861d0 | 1;
    DAT_105861cc = FUN_102dc8c0("RichTextInterior");
    return DAT_105861cc;
  }
  return DAT_105861cc;
}



void FUN_102f5e50(void)

{
  FUN_102e28e0("RichTextInterior");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102f5e60(void)

{
  if ((_DAT_105861d8 & 1) == 0) {
    _DAT_105861d8 = _DAT_105861d8 | 1;
    DAT_105861d4 = FUN_102dc900("RichTextInterior");
    return DAT_105861d4;
  }
  return DAT_105861d4;
}



void __fastcall FUN_102f5e90(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(undefined1 *)(param_1 + 300) = 0;
  (**(code **)(*DAT_105831a4 + 8))(0);
  iVar3 = *(int *)(param_1 + 0x130);
  if (iVar3 != -1) {
    iVar1 = *(int *)(param_1 + 0x134);
    iVar2 = iVar1;
    if (iVar1 < iVar3) {
      iVar2 = iVar3;
      iVar3 = iVar1;
    }
    if (iVar2 == iVar3) {
      *(undefined4 *)(param_1 + 0x130) = 0xffffffff;
    }
  }
  return;
}



void __fastcall FUN_102f5ee0(int *param_1)

{
  undefined1 *puVar1;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar1 = local_8;
  param_1[0x4a] = param_1[0x3b];
  *(undefined1 *)(param_1 + 0x49) = 1;
  (**(code **)(*(int *)param_1[0x35] + 0x30c))(local_4,local_8);
  (**(code **)(*(int *)param_1[0x35] + 0x300))(puVar1);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102f5f40(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = param_2;
  if ((param_1[0x45] == 1) &&
     ((piVar1 = (int *)param_1[0x42], *piVar1 == param_1[0x5b] ||
      (piVar3 = (int *)(**(code **)(*param_1 + 0xe4))(&param_2), *piVar1 == *piVar3)))) {
    *(undefined4 *)param_1[0x42] = uVar2;
  }
  FUN_102d1390(uVar2);
  return;
}



int __thiscall
FUN_102f5f90(int param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  
  (**(code **)(*DAT_105831a8 + 0x10c))(param_5);
  iVar3 = 0;
  for (iVar4 = unaff_retaddr; iVar4 <= (int)param_2; iVar4 = iVar4 + 1) {
    iVar1 = (**(code **)(*DAT_105831a8 + 0x11c))
                      (param_4,*(undefined2 *)(*(int *)(param_1 + 0xe0) + iVar4 * 2));
    iVar3 = iVar3 + iVar1;
  }
  iVar4 = *(int *)(param_1 + 0x130);
  iVar2 = -1;
  iVar1 = -1;
  if ((iVar4 != -1) && (iVar1 = *(int *)(param_1 + 0x134), iVar2 = iVar4, iVar1 < iVar4)) {
    iVar2 = iVar1;
    iVar1 = iVar4;
  }
  if ((unaff_retaddr < iVar2) || (iVar1 <= unaff_retaddr)) {
    iVar4 = 0x102f6083;
    (**(code **)(*DAT_105831a8 + 0x48))(param_3[2]);
  }
  else {
    (**(code **)(*DAT_105831a8 + 0x28))(*(undefined4 *)(param_1 + 0x148));
    iVar4 = param_2[1] + 1 + unaff_EBP;
    (**(code **)(*DAT_105831a8 + 0x30))(*param_2,param_2[1],*param_2 + iVar3,iVar4);
    (**(code **)(*DAT_105831a8 + 0x48))(*(undefined4 *)(param_1 + 0x14c));
    param_3 = param_2;
  }
  if (*(char *)((int)param_3 + 0xb) != '\0') {
    (**(code **)(*DAT_105831a8 + 0x50))(*param_3,param_3[1]);
    (**(code **)(*DAT_105831a8 + 0x58))
              (*(int *)(param_1 + 0xe0) + iVar4 * 2,(int)param_2 + (1 - iVar4),0);
  }
  return iVar3;
}



void __thiscall FUN_102f60d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  int unaff_retaddr;
  int local_8;
  undefined1 local_4 [4];
  
  iVar2 = *(int *)(param_1 + 0x168);
  if (((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 0x160))) &&
     (piVar1 = *(int **)(*(int *)(param_1 + 0x154) + iVar2 * 4), piVar1 != (int *)0x0)) {
    FUN_102d00a0(&local_8,local_4);
    iVar2 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x140));
    iVar3 = unaff_retaddr - unaff_EDI;
    if (iVar3 < 7) {
      iVar3 = 6;
    }
    FUN_102d00d0(iVar3,(iVar2 - local_8) + param_2);
    (**(code **)(*piVar1 + 0x7c))(1);
    if (unaff_retaddr - unaff_ESI < 1) {
      *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + -1;
      (**(code **)(*piVar1 + 0x7c))(0);
    }
  }
  return;
}



void __thiscall FUN_102f6180(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  iVar1 = *(int *)(param_2 + 0x14);
  if ((((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x114))) && (*(char *)(param_1 + 0xda) == '\0'))
     && (*(float *)(iVar1 * 0x20 + 0x10 + *(int *)(param_1 + 0x108)) != -1.0)) {
    (**(code **)(*DAT_105831bc + 0x14))();
    iVar1 = *(int *)(*(int *)(param_2 + 0x14) * 0x20 + 0x18 + *(int *)(param_1 + 0x108));
    iVar2 = FUN_10323720();
    if (iVar1 < iVar2) {
      bVar3 = (byte)*(undefined4 *)
                     (*(int *)(param_2 + 0x14) * 0x20 + 0x18 + *(int *)(param_1 + 0x108));
    }
    else {
      bVar3 = (iVar2 < 0) - 1U & (byte)iVar2;
    }
    *(undefined1 *)(param_2 + 8) = *(undefined1 *)(param_2 + 8);
    *(undefined1 *)(param_2 + 9) = *(undefined1 *)(param_2 + 9);
    *(undefined1 *)(param_2 + 10) = *(undefined1 *)(param_2 + 10);
    *(byte *)(param_2 + 0xb) = bVar3;
  }
  return;
}



int __thiscall FUN_102f6260(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x160)) {
    piVar2 = *(int **)(param_1 + 0x154);
    do {
      if (param_2 < *(int *)(*piVar2 + 0xd0)) {
        return iVar1 + -1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x160));
  }
  return -1;
}



uint __thiscall FUN_102f62b0(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)param_3[5];
  if ((((int)piVar3 < 0) || (*(int *)(param_1 + 0x114) <= (int)piVar3)) ||
     (iVar2 = (int)piVar3 * 0x20, piVar3 = (int *)(iVar2 + *(int *)(param_1 + 0x108)),
     *(int *)(iVar2 + 0x1c + *(int *)(param_1 + 0x108)) != param_2)) {
    return (uint)piVar3 & 0xffffff00;
  }
  param_3[2] = *piVar3;
  *(undefined1 *)(param_3 + 4) = *(undefined1 *)(param_3[5] * 0x20 + 8 + *(int *)(param_1 + 0x108));
  FUN_102f6180(param_3);
  iVar2 = *(int *)(param_3[5] * 0x20 + 4 + *(int *)(param_1 + 0x108));
  iVar1 = param_3[3];
  param_3[3] = iVar2;
  if (iVar2 != iVar1) {
    *param_3 = *(int *)(param_1 + 0x170) + iVar2;
  }
  *(int *)(param_1 + 0x138) = iVar2;
  param_3[5] = param_3[5] + 1;
  return 1;
}



int __thiscall FUN_102f6340(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  for (iVar2 = 0;
      ((-1 < iVar2 && (iVar1 < *(int *)(param_1 + 0x114))) &&
      (*(int *)(*(int *)(param_1 + 0x108) + 0x1c + iVar2) <= param_2)); iVar2 = iVar2 + 0x20) {
    iVar1 = iVar1 + 1;
  }
  iVar1 = iVar1 + -1;
  if ((iVar1 < 0) || (*(int *)(param_1 + 0x114) <= iVar1)) {
    iVar1 = 0;
  }
  return iVar1;
}



void __thiscall FUN_102f6390(int param_1,char param_2,char param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  int local_14;
  
  *(char *)(param_1 + 0xda) = param_2;
  if ((param_2 == '\0') && (local_14 = 1, 1 < *(int *)(param_1 + 0x114))) {
    iVar3 = 0x20;
    do {
      if (param_3 == '\x01') {
        fVar1 = *(float *)(*(int *)(param_1 + 0x108) + 0xc + iVar3);
        fVar4 = (float10)(**(code **)(*DAT_105831bc + 0x14))();
        fVar5 = (float10)fVar1;
        if ((NAN(fVar4) || NAN(fVar5)) || fVar4 < fVar5 == (fVar4 == fVar5)) goto LAB_102f63f1;
      }
      else {
LAB_102f63f1:
        if (param_4 == -1.0) {
          param_4 = *(float *)(*(int *)(param_1 + 0x108) + 0x14 + iVar3);
        }
        iVar2 = *(int *)(param_1 + 0x108);
        fVar5 = (float10)(**(code **)(*DAT_105831bc + 0x14))();
        *(float *)(iVar2 + iVar3 + 0xc) = (float)(fVar5 + (float10)param_4);
      }
      local_14 = local_14 + 1;
      iVar3 = iVar3 + 0x20;
    } while (local_14 < *(int *)(param_1 + 0x114));
  }
  return;
}



void __fastcall FUN_102f6450(int *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint unaff_EBX;
  undefined4 unaff_EDI;
  
  cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x4f);
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x50);
    unaff_EBX = unaff_EBX & 0xffffff;
    if (cVar4 != '\0') goto LAB_102f6481;
  }
  else {
LAB_102f6481:
    unaff_EBX = CONCAT13(1,(int3)unaff_EBX);
  }
  cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
  if ((cVar4 == '\0') && (cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54), cVar4 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x51);
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(*DAT_105831a4 + 0x3c))(0x52);
    bVar2 = false;
    if (cVar4 != '\0') goto LAB_102f64d8;
  }
  else {
LAB_102f64d8:
    bVar2 = true;
  }
  bVar3 = false;
  if (bVar1) {
    switch(unaff_EBX) {
    case 0xd:
    case 0x22:
    case 0x48:
switchD_102f64f6_caseD_d:
      (**(code **)(*param_1 + 0x304))();
      break;
    default:
switchD_102f64f6_caseD_e:
      bVar3 = true;
      break;
    case 0x4a:
    case 0x4c:
switchD_102f64f6_caseD_4a:
      FUN_102f5850();
      break;
    case 0x4b:
    case 0x4d:
switchD_102f64f6_caseD_4b:
      FUN_102f5ee0();
    }
  }
  else if (bVar2) {
    bVar3 = true;
  }
  else {
    switch(unaff_EBX) {
    case 0x40:
    case 0x43:
    case 0x46:
    case 0x4f:
    case 0x50:
      goto switchD_102f64f6_caseD_e;
    default:
      goto switchD_102f652a_caseD_41;
    case 0x49:
      if ((char)((uint)unaff_EDI >> 0x18) != '\0') goto switchD_102f64f6_caseD_d;
      break;
    case 0x4a:
      goto switchD_102f64f6_caseD_4a;
    case 0x4b:
      goto switchD_102f64f6_caseD_4b;
    case 0x4c:
      cVar4 = (**(code **)(*(int *)param_1[0x35] + 0x80))();
      if (cVar4 != '\0') {
        iVar5 = (**(code **)(*(int *)param_1[0x35] + 0x314))();
        iVar6 = (**(code **)(*(int *)param_1[0x35] + 0x304))();
        (**(code **)(*(int *)param_1[0x35] + 0x300))((iVar6 - iVar5) + -1);
      }
      break;
    case 0x4d:
      cVar4 = (**(code **)(*(int *)param_1[0x35] + 0x80))();
      if (cVar4 != '\0') {
        iVar5 = (**(code **)(*(int *)param_1[0x35] + 0x314))();
        iVar6 = (**(code **)(*(int *)param_1[0x35] + 0x304))();
        (**(code **)(*(int *)param_1[0x35] + 0x300))(iVar6 + 1 + iVar5);
      }
    }
  }
  param_1[0x4d] = param_1[0x4a];
  if (bVar3) {
    FUN_102d0ac0(unaff_EBX);
  }
switchD_102f652a_caseD_41:
  return;
}



void __fastcall FUN_102f66b0(int *param_1)

{
  int iVar1;
  
  param_1[0x4a] = param_1[0x4a] + 1;
  if (param_1[0x4a] < param_1[0x3b]) {
    do {
      iVar1 = _iswspace(*(wint_t *)(param_1[0x38] + param_1[0x4a] * 2));
      if (iVar1 != 0) break;
      param_1[0x4a] = param_1[0x4a] + 1;
    } while (param_1[0x4a] < param_1[0x3b]);
  }
  param_1[0x4a] = param_1[0x4a] + 1;
  if (param_1[0x4a] < param_1[0x3b]) {
    do {
      iVar1 = _iswspace(*(wint_t *)(param_1[0x38] + param_1[0x4a] * 2));
      if (iVar1 == 0) break;
      param_1[0x4a] = param_1[0x4a] + 1;
    } while (param_1[0x4a] < param_1[0x3b]);
  }
  if (param_1[0x3b] < param_1[0x4a]) {
    param_1[0x4a] = param_1[0x3b];
  }
                    // WARNING: Could not recover jumptable at 0x102f6771. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102f6780(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1[0x4a] < 1) {
    return;
  }
  iVar2 = param_1[0x4a] + -1;
  param_1[0x4a] = iVar2;
  while ((-1 < iVar2 &&
         (iVar2 = _iswspace(*(wint_t *)(param_1[0x38] + param_1[0x4a] * 2)), iVar2 != 0))) {
    piVar1 = param_1 + 0x4a;
    *piVar1 = *piVar1 + -1;
    iVar2 = *piVar1;
  }
  piVar1 = param_1 + 0x4a;
  *piVar1 = *piVar1 + -1;
  iVar2 = *piVar1;
  while ((-1 < iVar2 &&
         (iVar2 = _iswspace(*(wint_t *)(param_1[0x38] + param_1[0x4a] * 2)), iVar2 == 0))) {
    piVar1 = param_1 + 0x4a;
    *piVar1 = *piVar1 + -1;
    iVar2 = *piVar1;
  }
  param_1[0x4a] = param_1[0x4a] + 1;
                    // WARNING: Could not recover jumptable at 0x102f6808. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102f6810(int param_1,int param_2,undefined2 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  
  if (param_3 != (undefined2 *)0x0) {
    iVar1 = ((param_4 >> 1) - 1) + param_2;
    iVar2 = param_2;
    puVar3 = param_3;
    if (param_2 < iVar1) {
      do {
        if (*(int *)(param_1 + 0xec) <= iVar2) break;
        *puVar3 = *(undefined2 *)(*(int *)(param_1 + 0xe0) + iVar2 * 2);
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 < iVar1);
    }
    param_3[iVar2 - param_2] = 0;
    param_3[(param_4 >> 1) - 1] = 0;
  }
  return;
}



undefined4 FUN_102f6870(undefined4 param_1)

{
  char *_Str1;
  int iVar1;
  undefined4 uVar2;
  char *_Str2;
  undefined1 local_400 [1024];
  
  _Str2 = "GetText";
  _Str1 = (char *)FUN_102c6cb0();
  iVar1 = __stricmp(_Str1,_Str2);
  if (iVar1 == 0) {
    FUN_102f6810(0,local_400,0x400);
    FUN_102c7f10(&DAT_103ac2e0,local_400);
    return 1;
  }
  uVar2 = FUN_102dc450(param_1);
  return uVar2;
}



void __thiscall FUN_102f68e0(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_418 [8];
  undefined4 local_410;
  undefined4 local_40c;
  char local_408;
  int local_404;
  undefined2 local_400 [512];
  
  iVar3 = 0;
  *(undefined1 *)(param_1 + 0x54) = 1;
  local_404 = FUN_102f6340(param_2);
  local_410 = *(undefined4 *)(local_404 * 0x20 + param_1[0x42]);
  iVar1 = local_404 * 0x20 + param_1[0x42];
  local_40c = *(undefined4 *)(iVar1 + 4);
  local_408 = *(char *)(iVar1 + 8);
  uVar4 = param_2;
  while (((uVar4 < 0x3ff && ((int)uVar4 < param_1[0x3b])) &&
         (FUN_102f62b0(uVar4,local_418), local_408 != '\0'))) {
    local_400[iVar3] = *(undefined2 *)(param_1[0x38] + uVar4 * 2);
    uVar4 = uVar4 + 1;
    iVar3 = iVar3 + 1;
  }
  iVar1 = 0;
  local_400[iVar3] = 0;
  for (iVar3 = 0;
      ((-1 < iVar3 && (iVar1 < param_1[0x45])) &&
      (*(int *)(param_1[0x42] + 0x1c + iVar3) <= (int)param_2)); iVar3 = iVar3 + 0x20) {
    iVar1 = iVar1 + 1;
  }
  iVar1 = iVar1 + -1;
  if ((iVar1 < 0) || (param_1[0x45] <= iVar1)) {
    iVar1 = 0;
  }
  if (*(short *)(iVar1 * 0x20 + param_1[0x42] + 10) != 0) {
    uVar2 = FUN_102cb670(local_400,0x400);
    FUN_102c56a0(uVar2);
  }
  iVar3 = FUN_102c7000(0x20);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c84f0("TextClicked",&DAT_103ac2e0,local_400);
  }
  (**(code **)(*param_1 + 0xb4))(uVar2);
  (**(code **)(*param_1 + 0x318))(&local_404);
  return;
}



void __thiscall FUN_102f6a30(int param_1,int *param_2,int *param_3,int *param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iStack_8;
  
  iVar6 = *(int *)(param_1 + 0x174);
  piVar5 = (int *)0x0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  iVar7 = *(int *)(param_1 + 0x170);
  iStack_8 = (**(code **)(**(int **)(param_1 + 0xd4) + 0x304))();
  iVar3 = *(int *)(param_1 + 0x100);
  if (iVar3 <= iStack_8) {
    iStack_8 = iVar3 + -1;
  }
  if ((iStack_8 != 0) && (iStack_8 < iVar3)) {
    piVar5 = *(int **)(*(int *)(param_1 + 0xf4) + -4 + iStack_8 * 4);
  }
  if (*(int *)(param_1 + 0xec) <= (int)piVar5) {
    *param_3 = iVar7;
    *param_4 = iVar6;
    return;
  }
  do {
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0xe0) + (int)piVar5 * 2);
    if (param_2 == piVar5) {
      if (*(int **)(*(int *)(param_1 + 0xf4) + iStack_8 * 4) == piVar5) {
        iVar7 = *(int *)(param_1 + 0x138);
        iVar3 = *(int *)(param_1 + 0x170);
        iVar4 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x140));
        iVar2 = *(int *)(param_1 + 0x174);
        *param_2 = iVar7 + iVar3;
        *param_3 = iVar6 + iVar4 + iVar2;
        return;
      }
      *param_3 = iVar7;
      *param_4 = iVar6;
      return;
    }
    if (*(int **)(*(int *)(param_1 + 0xf4) + iStack_8 * 4) == piVar5) {
      iVar7 = *(int *)(param_1 + 0x138) + *(int *)(param_1 + 0x170);
      iVar3 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x140));
      iVar6 = iVar6 + iVar3 + *(int *)(param_1 + 0x174);
      iStack_8 = iStack_8 + 1;
    }
    iVar3 = (**(code **)(*DAT_105831a8 + 0x11c))(*(undefined4 *)(param_1 + 0x140),uVar1);
    piVar5 = (int *)((int)piVar5 + 1);
    iVar7 = iVar7 + iVar3;
  } while ((int)piVar5 < *(int *)(param_1 + 0xec));
  *param_3 = iVar7;
  *param_4 = iVar6;
  return;
}



void __fastcall FUN_102f6b90(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  int *local_4;
  
  if (param_1[0x3b] != 0) {
    local_4 = param_1;
    piVar1 = (int *)(**(code **)(*param_1 + 0xe4))(&local_4);
    param_1[100] = *piVar1;
    param_1[0x4e] = 0;
    *(undefined1 *)(param_1 + 0x54) = 0;
    iVar2 = FUN_102f6260(unaff_retaddr);
    param_1[0x5a] = iVar2;
    iVar2 = FUN_102f6340(unaff_retaddr);
    param_1[0x67] = iVar2;
    param_1[100] = *(int *)(iVar2 * 0x20 + param_1[0x42]);
    param_1[0x65] = *(int *)(param_1[0x67] * 0x20 + 4 + param_1[0x42]);
    *(undefined1 *)(param_1 + 0x66) = *(undefined1 *)(param_1[0x67] * 0x20 + 8 + param_1[0x42]);
    *(undefined1 *)(param_1 + 0x61) = 0;
  }
  return;
}



void __thiscall FUN_102f6c40(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((*(char *)((int)param_1 + 0xdb) != '\0') && (param_2 == 0x6b)) {
    (**(code **)(*param_1 + 400))(0x6b);
    FUN_102f6780();
    iVar1 = param_1[0x4a];
    FUN_102f66b0();
    iVar3 = param_1[0x4a];
    if ((0 < iVar3) &&
       ((iVar3 + -1 < param_1[0x3b] &&
        (iVar2 = _iswspace(*(wint_t *)(param_1[0x38] + -2 + iVar3 * 2)), iVar2 != 0)))) {
      param_1[0x4a] = param_1[0x4a] + -1;
      iVar3 = iVar3 + -1;
    }
    param_1[0x4d] = iVar3;
    param_1[0x4c] = iVar1;
    *(undefined1 *)(param_1 + 0x4b) = 1;
  }
  return;
}



int __thiscall FUN_102f6cd0(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  void *_Src;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10015dc0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x20);
    _memmove((void *)((int)_Src + 0x20),_Src,iVar1 * 0x20);
  }
  puVar2 = (undefined4 *)(param_2 * 0x20 + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_3;
    puVar2[1] = param_3[1];
    *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(param_3 + 2);
    *(undefined2 *)((int)puVar2 + 10) = *(undefined2 *)((int)param_3 + 10);
    puVar2[3] = param_3[3];
    puVar2[4] = param_3[4];
    puVar2[5] = param_3[5];
    puVar2[6] = param_3[6];
    puVar2[7] = param_3[7];
  }
  return param_2;
}



void __fastcall FUN_102f6d70(undefined4 *param_1)

{
  *param_1 = vgui::RichText::vftable;
  FUN_100012f0(param_1[0x60]);
  if ((int *)param_1[0x5f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5f] + 0x78))(1);
  }
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_102da780();
  return;
}



void __fastcall FUN_102f6dd0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined3 unaff_ESI;
  int iVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_18;
  int iStack_14;
  undefined1 auStack_10 [16];
  
  uStack_24 = 0x6c;
  uStack_28 = 0x102f6de6;
  cVar2 = (**(code **)(*DAT_105831a4 + 0x20))();
  uStack_28 = 0x6c;
  uVar3 = (**(code **)(*DAT_105831a4 + 0x34))();
  cVar4 = (**(code **)(*DAT_105831a4 + 0x28))(0x6c);
  if ((((cVar2 != '\0') || (cVar4 != '\0')) || (uStack_24._3_1_ != '\0')) &&
     (iVar6 = param_1[0x4c], iVar6 != -1)) {
    iVar7 = param_1[0x4d];
    iVar5 = iVar6;
    if (iVar7 < iVar6) {
      iVar5 = iVar7;
      iVar7 = iVar6;
    }
    FUN_102f6a30(iVar5,&uStack_18,&iStack_14);
    FUN_102f6a30(iVar7,auStack_10,&uStack_18);
    (**(code **)(*DAT_105831a4 + 0x1c))(auStack_10 + -0xc,auStack_10 + -0x10);
    FUN_102d0d50(&uStack_24,&uStack_28);
    iVar6 = (**(code **)(*DAT_105831a8 + 0x10c))(param_1[0x50]);
    if ((iStack_14 < CONCAT13(uVar3,unaff_ESI)) && (CONCAT13(uVar3,unaff_ESI) < uStack_18 + iVar6))
    {
      return;
    }
  }
  pcVar1 = *(code **)(*param_1 + 0x10);
  param_1[0x4c] = -1;
  (*pcVar1)();
  FUN_102d1460();
  return;
}



int __thiscall FUN_102f6ee0(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int unaff_retaddr;
  int iStack_30;
  int iStack_2c;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar5 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x140));
  iVar9 = *(int *)(param_1 + 0x170);
  iVar2 = *(int *)(param_1 + 0x174);
  iVar8 = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  iStack_30 = (**(code **)(**(int **)(param_1 + 0xd4) + 0x304))();
  iVar6 = *(int *)(param_1 + 0x100);
  if (iVar6 <= iStack_30) {
    iStack_30 = iVar6 + -1;
  }
  if ((iStack_30 != 0) && (iStack_30 < iVar6)) {
    iVar8 = *(int *)(*(int *)(param_1 + 0xf4) + -4 + iStack_30 * 4);
  }
  if (*(char *)(param_1 + 0x184) != '\0') {
    FUN_102f6b90(iVar8);
  }
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x194);
  uStack_18 = *(undefined4 *)(param_1 + 0x18c);
  *(undefined1 *)(param_1 + 0x150) = *(undefined1 *)(param_1 + 0x198);
  uStack_14 = *(undefined4 *)(param_1 + 400);
  iStack_10 = *(int *)(param_1 + 0x194);
  uStack_c = *(undefined4 *)(param_1 + 0x198);
  uStack_8 = *(undefined4 *)(param_1 + 0x19c);
  bVar3 = false;
  if (*(int *)(param_1 + 0xec) <= iVar8) {
    return iVar8;
  }
  iStack_30 = iStack_30 * 4;
  iStack_2c = iVar2;
  do {
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0xe0) + iVar8 * 2);
    iStack_1c = iVar9;
    cVar4 = FUN_102f62b0(iVar8,&iStack_1c);
    if (cVar4 != '\0') {
      iVar9 = iStack_1c;
    }
    if (*(int *)(iStack_30 + *(int *)(param_1 + 0xf4)) == iVar8) {
      iVar9 = *(int *)(param_1 + 0x170) + *(int *)(param_1 + 0x138);
      iVar6 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x140));
      iStack_30 = iStack_30 + 4;
      iStack_2c = iStack_2c + iVar6 + *(int *)(param_1 + 0x174);
      if (bVar3) {
        return iVar8;
      }
    }
    if ((param_2 < iVar2) ||
       ((iStack_2c <= param_2 && (param_2 < iStack_2c + iVar5 + *(int *)(param_1 + 0x174))))) {
      bVar3 = true;
    }
    iVar6 = (**(code **)(*DAT_105831a8 + 0x11c))(*(undefined4 *)(param_1 + 0x140),uVar1);
    if (bVar3) {
      iVar7 = FUN_102d12c0();
      if (unaff_retaddr <= iVar7) {
        if (unaff_retaddr < *(int *)(param_1 + 0x170) + iStack_10) {
          return iVar8;
        }
        if (param_2 < iVar2) {
          return iVar8;
        }
      }
      if ((iVar9 <= unaff_retaddr) && (unaff_retaddr < iVar9 + iVar6)) {
        if ((double)unaff_retaddr < (double)iVar6 * 0.5 + (double)iVar9) {
          return iVar8;
        }
        return iVar8 + 1;
      }
    }
    iVar8 = iVar8 + 1;
    iVar9 = iVar9 + iVar6;
    if (*(int *)(param_1 + 0xec) <= iVar8) {
      return iVar8;
    }
  } while( true );
}



void __fastcall FUN_102f7110(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 local_20 [4];
  int local_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  FUN_102d0100(&local_1c,local_20);
  (**(code **)(*DAT_105831a8 + 0x44))(*(undefined4 *)(param_1 + 0x140));
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x160)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x154) + iVar6 * 4) + 0x7c))(0);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x160));
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    iVar7 = 0;
    iStack_28 = (**(code **)(**(int **)(param_1 + 0xd4) + 0x304))();
    iVar6 = *(int *)(param_1 + 0x100);
    if (iVar6 <= iStack_28) {
      iStack_28 = iVar6 + -1;
    }
    if ((iStack_28 != 0) && (iStack_28 < iVar6)) {
      iVar7 = *(int *)(*(int *)(param_1 + 0xf4) + -4 + iStack_28 * 4);
    }
    iVar6 = 0;
    *(undefined1 *)(param_1 + 0x150) = 0;
    if (0 < *(int *)(param_1 + 0x160)) {
      piVar3 = *(int **)(param_1 + 0x154);
      do {
        if (iVar7 < *(int *)(*piVar3 + 0xd0)) {
          iVar6 = iVar6 + -1;
          goto LAB_102f71ef;
        }
        iVar6 = iVar6 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar6 < *(int *)(param_1 + 0x160));
    }
    iVar6 = -1;
LAB_102f71ef:
    *(int *)(param_1 + 0x168) = iVar6;
    if (*(char *)(param_1 + 0x184) != '\0') {
      FUN_102f6b90(iVar7);
    }
    local_1c = *(int *)(param_1 + 0x188);
    iStack_18 = *(undefined4 *)(param_1 + 0x18c);
    uStack_10 = *(undefined4 *)(param_1 + 0x194);
    uStack_c = *(undefined4 *)(param_1 + 0x198);
    iStack_8 = *(int *)(param_1 + 0x19c);
    *(char *)(param_1 + 0x150) = (char)uStack_c;
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x194);
    uStack_14 = *(undefined4 *)(iStack_8 * 0x20 + *(int *)(param_1 + 0x108));
    FUN_102f6180(&local_1c);
    iStack_8 = iStack_8 + 1;
    if (*(char *)(param_1 + 0x150) != '\0') {
      *(int *)(param_1 + 0x168) = iVar7;
    }
    iStack_18 = *(int *)(param_1 + 0x174);
    iVar4 = *(int *)(param_1 + 0x170) + *(int *)(param_1 + 0x138);
    iVar6 = *(int *)(param_1 + 0x130);
    iStack_30 = -1;
    iStack_2c = -1;
    if (iVar6 != -1) {
      iStack_2c = *(int *)(param_1 + 0x134);
      iStack_30 = iVar6;
      if (iStack_2c < iVar6) {
        iStack_30 = iStack_2c;
        iStack_2c = iVar6;
      }
    }
    local_1c = iVar4;
    if (iVar7 < *(int *)(param_1 + 0xec)) {
      iStack_28 = iStack_28 * 4;
      do {
        if (iStack_24 <= iStack_18) break;
        cVar1 = FUN_102f62b0(iVar7,&local_1c);
        iVar6 = local_1c;
        if ((cVar1 != '\0') && ((char)uStack_c != *(char *)(param_1 + 0x150))) {
          if ((char)uStack_c == '\0') {
            FUN_102f60d0(iVar4,iStack_18);
            (**(code **)(*DAT_105831a8 + 0x44))(*(undefined4 *)(param_1 + 0x140));
          }
          else {
            *(int *)(param_1 + 0x168) = *(int *)(param_1 + 0x168) + 1;
            (**(code **)(*DAT_105831a8 + 0x44))(*(undefined4 *)(param_1 + 0x144));
            iVar4 = *(int *)(param_1 + 0x168);
            if (((-1 < iVar4) && (iVar4 < *(int *)(param_1 + 0x160))) &&
               (*(int *)(*(int *)(param_1 + 0x154) + iVar4 * 4) != 0)) {
              FUN_102d0070(iVar6,iStack_18);
            }
          }
          *(char *)(param_1 + 0x150) = (char)uStack_c;
        }
        iVar4 = iVar6;
        if (*(int *)(*(int *)(param_1 + 0xf4) + iStack_28) == iVar7) {
          if (*(char *)(param_1 + 0x150) != '\0') {
            FUN_102f60d0(iVar6,iStack_18);
          }
          iVar4 = *(int *)(param_1 + 0x170) + *(int *)(param_1 + 0x138);
          local_1c = iVar4;
          iVar6 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x140));
          iStack_28 = iStack_28 + 4;
          iStack_18 = iStack_18 + iVar6 + *(int *)(param_1 + 0x174);
          if ((char)uStack_c != '\0') {
            piVar3 = (int *)(param_1 + 0x168);
            *piVar3 = *piVar3 + 1;
            if (((-1 < *piVar3) && (*(int *)(param_1 + 0x168) < *(int *)(param_1 + 0x160))) &&
               (*(int *)(*(int *)(param_1 + 0x154) + *(int *)(param_1 + 0x168) * 4) != 0)) {
              FUN_102d0070(iVar4,iStack_18);
            }
          }
        }
        iVar5 = *(int *)(*(int *)(param_1 + 0xf4) + iStack_28);
        iVar6 = *(int *)(param_1 + 0xec) + -1;
        if (iVar5 <= iVar6) {
          iVar6 = iVar5 + -1;
        }
        if (((-1 < iStack_8) && (iStack_8 < *(int *)(param_1 + 0x114))) &&
           (iVar5 = *(int *)(iStack_8 * 0x20 + 0x1c + *(int *)(param_1 + 0x108)), iVar5 <= iVar6)) {
          iVar6 = iVar5 + -1;
        }
        iVar5 = iStack_30;
        if (((iVar7 < iStack_30) || (iVar5 = iStack_2c, iVar7 < iStack_2c)) && (iVar5 <= iVar6)) {
          iVar6 = iVar5 + -1;
        }
        iVar5 = iVar7;
        if (iVar6 < iVar7) {
LAB_102f74dc:
          if (*(short *)(*(int *)(param_1 + 0xe0) + iVar7 * 2) == 9) {
            iVar6 = (**(code **)(*DAT_105831a8 + 0x11c))(*(undefined4 *)(param_1 + 0x140),0x20);
            iVar6 = iVar6 * 8;
            if (iVar6 < 1) {
              iVar6 = 1;
            }
            iVar4 = (iVar4 / iVar6 + 1) * iVar6;
            local_1c = iVar4;
          }
          iVar6 = iVar7;
        }
        else {
          do {
            iVar2 = _iswcntrl(*(wint_t *)(*(int *)(param_1 + 0xe0) + iVar5 * 2));
            if (iVar2 != 0) {
              iVar6 = iVar5 + -1;
              break;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 <= iVar6);
          if (iVar6 < iVar7) goto LAB_102f74dc;
          iVar7 = FUN_102f5f90(iVar7,iVar6,&local_1c,*(undefined4 *)(param_1 + 0x140));
          iVar4 = iVar4 + iVar7;
          local_1c = iVar4;
        }
        iVar7 = iVar6 + 1;
      } while (iVar7 < *(int *)(param_1 + 0xec));
    }
    if ((char)uStack_c != '\0') {
      FUN_102f60d0(iVar4,iStack_18);
    }
  }
  return;
}



void __fastcall FUN_102f7590(int *param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 uStack_10;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  uStack_10 = local_8;
  if ((char)param_1[0x4b] != '\0') {
    (**(code **)(*DAT_105831a4 + 0x1c))(local_4);
    FUN_102d0d50(local_8 + -4,&uStack_10);
    iVar1 = FUN_102f6ee0(unaff_ESI,uStack_10);
    param_1[0x4a] = iVar1;
    if (iVar1 != param_1[0x4d]) {
      param_1[0x4d] = iVar1;
      (**(code **)(*param_1 + 0x10))();
    }
  }
  return;
}



void __thiscall FUN_102f7600(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puStack_c;
  int *piStack_4;
  
  piStack_4 = param_1;
  if (param_2 != 0x6b) {
    if ((param_2 == 0x6c) && (*(char *)((int)param_1 + 0xdb) != '\0')) {
      puStack_c = (undefined4 *)0x102f76da;
      FUN_102f56b0();
      puStack_c = (undefined4 *)0x102f76e1;
      FUN_102f5880();
    }
    return;
  }
  pcVar1 = *(code **)(*param_1 + 0x10);
  param_1[0x4c] = -1;
  puStack_c = (undefined4 *)0x102f7622;
  (*pcVar1)();
  puStack_c = &param_2;
  (**(code **)(*DAT_105831a4 + 0x1c))(&piStack_4);
  FUN_102d0d50(&puStack_c,&piStack_4);
  iVar2 = FUN_102f6ee0(puStack_c,piStack_4);
  param_1[0x4a] = iVar2;
  if (*(char *)((int)param_1 + 0xdb) != '\0') {
    iVar2 = *DAT_105831a4;
    uVar3 = (**(code **)*param_1)();
    (**(code **)(iVar2 + 8))(uVar3);
    *(undefined1 *)(param_1 + 0x4b) = 1;
    if (param_1[0x4c] < 0) {
      param_1[0x4c] = param_1[0x4a];
    }
    param_1[0x4d] = param_1[0x4a];
  }
  (**(code **)(*param_1 + 0x30))(0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102f76f0(int *param_1)

{
  void *_Src;
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  iVar4 = param_1[0x4c];
  if (iVar4 != -1) {
    iVar2 = param_1[0x4d];
    iVar3 = iVar4;
    if (iVar2 < iVar4) {
      iVar3 = iVar2;
      iVar2 = iVar4;
    }
    iVar4 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    for (; iVar3 <= iVar2; iVar3 = iVar3 + 1) {
      if ((-1 < iVar3) && (iVar3 < param_1[0x3b])) {
        if (*(short *)(iVar3 * 2 + param_1[0x38]) == 10) {
          local_18 = 0xd;
          FUN_1031db10(iVar4,&local_18);
          iVar4 = local_8;
        }
        FUN_1031db10(iVar4,param_1[0x38] + iVar3 * 2);
        iVar4 = local_8;
      }
    }
    iVar2 = iVar4;
    if (local_10 < iVar4 + 1) {
      FUN_1031d140((iVar4 - local_10) + 1);
      iVar2 = local_8;
    }
    iVar3 = local_14;
    if (0 < iVar2 - iVar4) {
      _Src = (void *)(local_14 + iVar4 * 2);
      _memmove((void *)((int)_Src + 2),_Src,(iVar2 - iVar4) * 2);
    }
    puVar1 = (undefined2 *)(iVar3 + iVar4 * 2);
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = 0;
    }
    (**(code **)(*DAT_105831bc + 0x20))(iVar3,iVar2);
    if ((-1 < local_c) && (iVar3 != 0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
    }
  }
  (**(code **)(*param_1 + 0x30))(0);
  return;
}



void FUN_102f7840(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("RichText");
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
  FUN_1008c690(*(undefined4 *)(iVar1 + 0xc),local_50);
  return;
}



undefined4 __fastcall FUN_102f78c0(undefined4 param_1)

{
  if (DAT_105861de == '\0') {
    DAT_105861de = '\x01';
    FUN_102f7840("SetText",&LAB_102f5b00,0,0,0,1,7,&DAT_103ac2e0,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102f7910(undefined4 param_1)

{
  if (DAT_105861e0 == '\0') {
    DAT_105861e0 = '\x01';
    FUN_102f7840("ClickPanel",&LAB_102f5b60,0,0,0,1,2,"index",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102f7960(undefined4 param_1)

{
  if (DAT_105861e1 == '\0') {
    DAT_105861e1 = '\x01';
    FUN_102f7840("MoveScrollBar",&LAB_102f5b10,0,0,0,1,2,"delta",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102f79b0(undefined4 param_1)

{
  if (DAT_105861e2 == '\0') {
    DAT_105861e2 = '\x01';
    FUN_102f7840("MoveScrollBarDirect",&LAB_102f5b40,0,0,0,1,2,"delta",0,0);
  }
  return param_1;
}



void __thiscall FUN_102f7a00(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int local_20;
  int local_1c;
  undefined1 local_18;
  undefined2 local_16;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 0x114) * 0x20;
  piVar1 = (int *)(iVar2 + -0x20 + *(int *)(param_1 + 0x108));
  if (*(int *)(iVar2 + -0x20 + *(int *)(param_1 + 0x108)) != param_2) {
    local_4 = *(int *)(param_1 + 0xec);
    if (piVar1[7] == local_4) {
      *piVar1 = param_2;
      return;
    }
    local_1c = piVar1[1];
    local_18 = (undefined1)piVar1[2];
    local_16 = *(undefined2 *)((int)piVar1 + 10);
    local_14 = piVar1[3];
    local_10 = piVar1[4];
    local_c = piVar1[5];
    local_8 = piVar1[6];
    local_20 = param_2;
    FUN_102f6cd0(*(undefined4 *)(param_1 + 0x114),&local_20);
  }
  return;
}



void __thiscall FUN_102f7a90(int param_1,float param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  iVar2 = *(int *)(param_1 + 0x114) * 0x20;
  puVar1 = (undefined4 *)(iVar2 + -0x20 + *(int *)(param_1 + 0x108));
  if (*(int *)(iVar2 + -4 + *(int *)(param_1 + 0x108)) == *(int *)(param_1 + 0xec)) {
    fVar3 = (float10)(**(code **)(*DAT_105831bc + 0x14))();
    puVar1[6] = (uint)*(byte *)((int)puVar1 + 3);
    puVar1[3] = (float)((float10)param_2 + fVar3);
    puVar1[5] = param_2;
    puVar1[4] = param_3;
    return;
  }
  local_20 = *puVar1;
  local_1c = puVar1[1];
  local_18 = *(undefined1 *)(puVar1 + 2);
  local_16 = *(undefined2 *)((int)puVar1 + 10);
  local_14 = puVar1[3];
  local_c = puVar1[5];
  local_10 = puVar1[4];
  local_8 = puVar1[6];
  fVar3 = (float10)(**(code **)(*DAT_105831bc + 0x14))();
  puVar1[6] = (uint)*(byte *)((int)puVar1 + 3);
  puVar1[3] = (float)((float10)param_2 + fVar3);
  puVar1[4] = param_3;
  puVar1[5] = param_2;
  uStack_4 = *(undefined4 *)(param_1 + 0xec);
  FUN_102f6cd0(*(undefined4 *)(param_1 + 0x114),&local_20);
  return;
}



void __fastcall FUN_102f7b80(int param_1)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  short sVar4;
  wint_t _C;
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int local_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined4 local_1c;
  int aiStack_18 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_8;
  int iStack_4;
  
  iVar12 = 0;
  *(undefined1 *)(param_1 + 0x11c) = 0;
  *(undefined1 *)(param_1 + 0x184) = 1;
  if (*(int *)(param_1 + 0xec) != 0) {
    local_1c = *(undefined4 *)(param_1 + 0x140);
    local_2c = FUN_102d12c0();
    cVar9 = (**(code **)(**(int **)(param_1 + 0xd4) + 0x80))();
    if (cVar9 != '\0') {
      iVar10 = FUN_102d12c0();
      local_2c = local_2c - iVar10;
    }
    iStack_38 = *(int *)(param_1 + 0x170);
    iStack_28 = 0;
    bVar6 = false;
    bVar8 = true;
    bVar7 = true;
    if (*(int *)(param_1 + 0x120) < 1) {
      *(undefined4 *)(param_1 + 0x100) = 0;
    }
    else {
      iVar12 = *(int *)(param_1 + 0x120) + 1;
      iVar10 = *(int *)(param_1 + 0x100);
      while (iVar12 < iVar10) {
        iVar10 = (*(int *)(param_1 + 0x100) - iVar12) + -1;
        if (0 < iVar10) {
          pvVar2 = (void *)(*(int *)(param_1 + 0xf4) + iVar12 * 4);
          _memmove(pvVar2,(void *)((int)pvVar2 + 4),iVar10 * 4);
        }
        *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + -1;
        iVar10 = *(int *)(param_1 + 0x100);
      }
      iVar12 = *(int *)(*(int *)(param_1 + 0xf4) + *(int *)(param_1 + 0x120) * 4);
    }
    piVar13 = (int *)(param_1 + 0xf4);
    sVar4 = *(short *)(*(int *)(param_1 + 0xe0) + iVar12 * 2);
    if ((sVar4 == 0xd) || (sVar4 == 10)) {
      iVar12 = iVar12 + 1;
    }
    iStack_3c = FUN_102f6260(iVar12);
    iStack_3c = iStack_3c + 1;
    iStack_4 = FUN_102f6340(iVar12);
    uStack_10 = *(undefined4 *)(iStack_4 * 0x20 + *(int *)(param_1 + 0x108));
    iVar10 = iStack_4 * 0x20 + *(int *)(param_1 + 0x108);
    uStack_c = *(undefined4 *)(iVar10 + 4);
    cStack_8 = *(char *)(iVar10 + 8);
    *(undefined1 *)(param_1 + 0x150) = 0;
    iStack_30 = iVar12;
    if (iVar12 < *(int *)(param_1 + 0xec)) {
      iStack_34 = iStack_3c * 4;
      do {
        iVar12 = iStack_30;
        _C = *(wint_t *)(*(int *)(param_1 + 0xe0) + iStack_30 * 2);
        aiStack_18[0] = iStack_38;
        cVar9 = FUN_102f62b0(iStack_30,aiStack_18);
        if ((cVar9 != '\0') && (iStack_38 = aiStack_18[0], cStack_8 != *(char *)(param_1 + 0x150)))
        {
          if (cStack_8 != '\0') {
            if (*(int *)(param_1 + 0x160) <= iStack_3c) {
              iVar10 = FUN_10001310(0xd4);
              if (iVar10 == 0) {
                uStack_24 = 0;
              }
              else {
                uStack_24 = FUN_102f5b70(param_1);
              }
              FUN_100608e0(*(undefined4 *)(param_1 + 0x160),&uStack_24);
            }
            iStack_3c = iStack_3c + 1;
            *(int *)(*(int *)(*(int *)(param_1 + 0x154) + iStack_34) + 0xd0) = iVar12;
            iStack_34 = iStack_34 + 4;
          }
          *(char *)(param_1 + 0x150) = cStack_8;
        }
        iVar10 = _iswspace(_C);
        if (iVar10 == 0) {
          if (!bVar6) {
            bVar6 = true;
            iStack_28 = iVar12;
            bVar7 = bVar8;
          }
        }
        else {
          bVar6 = false;
        }
        iStack_20 = (**(code **)(*DAT_105831a8 + 0x11c))(local_1c,_C);
        iVar10 = _iswcntrl(_C);
        if (iVar10 == 0) {
          bVar8 = false;
        }
        if (((local_2c <= iStack_20 + iStack_38) || (_C == 0xd)) || (_C == 10)) {
          iStack_38 = *(int *)(param_1 + 0x138) + *(int *)(param_1 + 0x170);
          (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x140));
          bVar8 = true;
          bVar6 = false;
          if ((_C == 0xd) || (_C == 10)) {
            iVar10 = *(int *)(param_1 + 0x100);
            if (*(int *)(param_1 + 0xf8) < iVar10 + 1) {
              FUN_10227a50((iVar10 - *(int *)(param_1 + 0xf8)) + 1);
            }
            *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
            iVar11 = (*(int *)(param_1 + 0x100) - iVar10) + -1;
            *(int *)(param_1 + 0x104) = *piVar13;
            if (0 < iVar11) {
              pvVar2 = (void *)(*piVar13 + iVar10 * 4);
              _memmove((void *)((int)pvVar2 + 4),pvVar2,iVar11 * 4);
            }
            piVar1 = (int *)(*piVar13 + iVar10 * 4);
            if (piVar1 != (int *)0x0) {
              *piVar1 = iVar12;
            }
          }
          else if ((bVar7) || (iVar10 = _iswspace(_C), iVar10 != 0)) {
            FUN_100608e0(*(undefined4 *)(param_1 + 0x100),&iStack_30);
            if (cStack_8 != '\0') {
              uVar5 = *(undefined4 *)(*(int *)(iStack_34 + -4 + *(int *)(param_1 + 0x154)) + 0xd0);
              if (*(int *)(param_1 + 0x160) <= iStack_3c) {
                iVar12 = FUN_10001310(0xd4);
                if (iVar12 == 0) {
                  uStack_24 = 0;
                }
                else {
                  uStack_24 = FUN_102f5b70(param_1);
                }
                FUN_100608e0(*(undefined4 *)(param_1 + 0x160),&uStack_24);
              }
              iStack_3c = iStack_3c + 1;
              piVar1 = (int *)(iStack_34 + *(int *)(param_1 + 0x154));
              iStack_34 = iStack_34 + 4;
              *(undefined4 *)(*piVar1 + 0xd0) = uVar5;
              iVar12 = iStack_30;
            }
          }
          else {
            FUN_100608e0(*(undefined4 *)(param_1 + 0x100),&iStack_28);
            iVar12 = iStack_28;
          }
        }
        iStack_38 = iStack_38 + iStack_20;
        iStack_30 = iVar12 + 1;
      } while (iStack_30 < *(int *)(param_1 + 0xec));
    }
    iVar12 = *(int *)(param_1 + 0x100);
    if (*(int *)(param_1 + 0xf8) < iVar12 + 1) {
      FUN_10227a50((iVar12 - *(int *)(param_1 + 0xf8)) + 1);
    }
    *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
    iVar10 = (*(int *)(param_1 + 0x100) - iVar12) + -1;
    *(int *)(param_1 + 0x104) = *piVar13;
    if (0 < iVar10) {
      pvVar2 = (void *)(*piVar13 + iVar12 * 4);
      _memmove((void *)((int)pvVar2 + 4),pvVar2,iVar10 * 4);
    }
    puVar3 = (undefined4 *)(*piVar13 + iVar12 * 4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 999999;
    }
    *(undefined1 *)(param_1 + 0x124) = 1;
  }
  return;
}



undefined4 * __thiscall FUN_102f8010(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 uStack00000000;
  undefined1 auStack_26 [2];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_8;
  undefined1 auStack_4 [4];
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::RichText::vftable;
  if (DAT_105861b0 == '\0') {
    DAT_105861b0 = '\x01';
    iVar1 = FUN_102dc8c0("RichText");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100e9290;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105861b1 == '\0') {
    DAT_105861b1 = '\x01';
    iVar1 = FUN_102e28e0("RichText");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100e9290;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105861b2 == '\0') {
    DAT_105861b2 = '\x01';
    iVar1 = FUN_102dc900("RichText");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100e9290;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105861dc == '\0') {
    DAT_105861dc = '\x01';
    FUN_102f7840("DoCutSelected",&LAB_102f5b20,0,0,0,0,0,0,0,0);
  }
  if (DAT_105861dd == '\0') {
    DAT_105861dd = '\x01';
    FUN_102f7840("DoCopySelected",&LAB_102f5b50,0,0,0,0,0,0,0,0);
  }
  FUN_102f78c0();
  if (DAT_105861df == '\0') {
    DAT_105861df = '\x01';
    FUN_102f7840("ScrollBarSliderMoved",&LAB_102f5b30,0,0,0,0,0,0,0,0);
  }
  FUN_102f7910();
  FUN_102f7960();
  FUN_102f79b0();
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5b] = 0;
  param_1[100] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  *(undefined1 *)(param_1 + 0x47) = 1;
  param_1[0x60] = 0;
  param_1[0x4a] = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  *(undefined1 *)((int)param_1 + 0x12d) = 0;
  iVar1 = FUN_10001310(0xe8);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10310210(param_1,"ScrollBar",1);
  }
  param_1[0x35] = piVar3;
  (**(code **)(*piVar3 + 0xac))(param_1);
  *(undefined1 *)(param_1 + 0x61) = 1;
  param_1[0x4f] = 0x10000;
  FUN_102db660(param_1);
  iVar1 = FUN_10001310(0xd4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102f5d30(param_1,0);
  }
  param_1[0x5e] = uVar2;
  param_1[0x4c] = 0xffffffff;
  param_1[0x4d] = 0xffffffff;
  param_1[0x5f] = 0;
  FUN_102d0e20(3);
  FUN_102f5ee0();
  param_1[0x5b] = 0;
  param_1[0x40] = 0;
  param_2 = 999999;
  FUN_100608e0(0,&param_2);
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x47) = 1;
  if ((*(ushort *)(param_1 + 0x14) >> 0xc & 1) == 0) {
    param_1[0x5c] = 3;
    param_1[0x5d] = 1;
  }
  else {
    (**(code **)(*DAT_105831a8 + 0x164))(&uStack00000000,auStack_26 + -6);
    (**(code **)(*DAT_105831a8 + 0x94))(auStack_4,auStack_26 + -10);
    uVar2 = FUN_10323720();
    param_1[0x5c] = uVar2;
    uVar2 = FUN_10323720();
    param_1[0x5d] = uVar2;
  }
  uStack_24 = param_1[0x5b];
  uStack_18 = 0;
  uStack_14 = 0xbf800000;
  uStack_1a = 0xffff;
  uStack_20 = 0;
  uStack_8 = 0;
  uStack_1c = 0;
  FUN_102f6cd0(param_1[0x45],&uStack_24);
  *(undefined1 *)((int)param_1 + 0xda) = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(undefined1 *)((int)param_1 + 0xdb) = 1;
  return param_1;
}



void __thiscall FUN_102f8420(int *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined1 uStack00000000;
  
  FUN_102d0480(param_2,param_3);
  *(undefined1 *)(param_1 + 0x49) = 1;
  param_1[0x40] = 0;
  FUN_100608e0(param_1[0x40],&uStack00000000);
  pcVar1 = *(code **)(*param_1 + 0xf4);
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x47) = 1;
  (*pcVar1)(0,0);
  cVar2 = (**(code **)(*(int *)param_1[0x35] + 0x80))();
  if (cVar2 != '\0') {
    FUN_102cff80();
    iVar3 = FUN_102d12c0(param_3);
    param_2 = param_2 - iVar3;
  }
  FUN_102d0130(0,0,param_2,param_3);
  return;
}



void __fastcall FUN_102f84d0(int *param_1)

{
  short sVar1;
  code *pcVar2;
  void *_Src;
  undefined4 *puVar3;
  short *psVar4;
  int iVar5;
  short *unaff_retaddr;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_8;
  
  param_1[0x45] = 0;
  uStack_18 = CONCAT22(0xffff,(undefined2)uStack_18);
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(&local_24);
  uStack_14 = 0xbf800000;
  local_24 = *puVar3;
  uStack_18 = 0;
  uStack_20 = 0;
  uStack_8 = 0;
  uStack_1c = 0;
  FUN_102f6cd0(param_1[0x45],&local_24);
  param_1[0x3b] = 0;
  if (unaff_retaddr != (short *)0x0) {
    psVar4 = unaff_retaddr;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    iVar5 = ((int)psVar4 - (int)(unaff_retaddr + 1) >> 1) + 1;
    FUN_100a5250(iVar5);
    if (0 < iVar5) {
      do {
        FUN_1031db10(param_1[0x3b],unaff_retaddr);
        unaff_retaddr = unaff_retaddr + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  param_1[0x4a] = 0;
  *(undefined1 *)(param_1 + 0x49) = 1;
  (**(code **)(*(int *)param_1[0x35] + 0x300))(0);
  (**(code **)(*param_1 + 0x10))();
  pcVar2 = *(code **)(*param_1 + 0x10);
  param_1[0x4c] = -1;
  (*pcVar2)();
