  int *piStack_14;
  
  piStack_14 = param_2;
  pcStack_18 = (char *)0x102a1d20;
  FUN_10287510();
  iVar2 = *param_2;
  piStack_14 = (int *)0x102a1d2b;
  piStack_14 = (int *)(**(code **)(*param_1 + 0x54))();
  pcStack_18 = "Default";
  uStack_1c = 0x102a1d38;
  iVar2 = (**(code **)(iVar2 + 0xc))();
  param_1[0x6c] = iVar2;
  iVar2 = *param_2;
  uStack_1c = 0x102a1d49;
  uStack_1c = (**(code **)(*param_1 + 0x54))();
  pcStack_20 = "DefaultUnderline";
  piStack_24 = (int *)0x102a1d56;
  iVar3 = (**(code **)(iVar2 + 0xc))();
  iVar2 = *param_1;
  pcVar1 = *(code **)(iVar2 + 0x14c);
  piStack_24 = param_2;
  param_1[0x6d] = iVar3;
  pcStack_28 = "RichText.TextColor";
  piStack_2c = (int *)((int)register0x00000010 + -0xc);
  uStack_30 = 0x102a1d73;
  puVar4 = (undefined4 *)(*pcVar1)();
  uStack_30 = *puVar4;
  piStack_34 = (int *)0x102a1d80;
  (**(code **)(iVar2 + 0xe0))();
  iVar2 = *param_1;
  piStack_34 = param_2;
  pcStack_38 = "RichText.BgColor";
  puStack_3c = &uStack_1c;
  uStack_40 = 0x102a1d97;
  puVar4 = (undefined4 *)(**(code **)(iVar2 + 0x14c))();
  uStack_40 = *puVar4;
  (**(code **)(iVar2 + 0xdc))();
  iVar2 = *param_1;
  puVar4 = (undefined4 *)(**(code **)(iVar2 + 0xe8))(&piStack_2c);
  piVar5 = (int *)(**(code **)(iVar2 + 0x148))
                            (&pcStack_38,"RichText.SelectedTextColor",*puVar4,param_2);
  param_1[0x6f] = *piVar5;
  piVar5 = (int *)(**(code **)(*param_1 + 0x14c))(&uStack_40,"RichText.SelectedBgColor",param_2);
  param_1[0x6e] = *piVar5;
  uVar6 = (**(code **)(*param_2 + 4))("RichText.InsetX");
  iVar2 = FUN_102da090(uVar6);
  if (iVar2 != 0) {
    iVar2 = *param_1;
    pcVar7 = (char *)(**(code **)(*param_2 + 4))("RichText.InsetY");
    lVar8 = _atol(pcVar7);
    pcVar7 = (char *)(**(code **)(*param_2 + 4))("RichText.InsetX",lVar8);
    lVar8 = _atol(pcVar7);
    (**(code **)(iVar2 + 0x330))(lVar8);
  }
  return;
}



wchar_t * FUN_102a1e60(wchar_t *param_1,wchar_t *param_2,undefined4 param_3)

{
  int iVar1;
  wchar_t *_Source;
  
  if ((char)*param_1 == '#') {
    iVar1 = (**(code **)(*DAT_105c5e48 + 0x18))((int)param_1 + 1);
    if (iVar1 != -1) {
      _Source = (wchar_t *)(**(code **)(*DAT_105c5e48 + 0x2c))(iVar1);
      _wcsncpy(param_1,_Source,(uint)param_2 >> 1);
      return param_1;
    }
  }
  FUN_102db370(param_1,param_2,param_3);
  return param_2;
}



void __fastcall FUN_102a1ed0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int **)(param_1 + 0x1ec) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1ec) + 0x7c))(1);
  }
  iVar1 = FUN_10001090(0x410);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102b7290(param_1,"EditMenu");
  }
  *(undefined4 *)(param_1 + 0x1ec) = uVar2;
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100("DoCopySelected");
  }
  (**(code **)(**(int **)(param_1 + 0x1ec) + 0x334))("C&opy",uVar2,param_1,0);
  (**(code **)(**(int **)(param_1 + 0x1ec) + 0x80))(0);
  (**(code **)(**(int **)(param_1 + 0x1ec) + 0xa0))(param_1);
  (**(code **)(**(int **)(param_1 + 0x1ec) + 0xb0))(param_1);
  return;
}



void __thiscall FUN_102a2010(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x144) + 0x84))();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x144) + 0x32c))();
    (**(code **)(**(int **)(param_1 + 0x144) + 0x328))(iVar2 - param_2);
    *(undefined1 *)(param_1 + 500) = 1;
  }
  return;
}



void __thiscall FUN_102a2060(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1ac) = param_2;
  return;
}



void __fastcall FUN_102a2070(int *param_1)

{
  param_1[0x66] = 0;
  *(undefined1 *)(param_1 + 0x65) = 1;
  (**(code **)(*(int *)param_1[0x51] + 0x328))(0);
                    // WARNING: Could not recover jumptable at 0x102a209e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102a20a0(int param_1)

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
  uStack_2c = 0x102a20be;
  (**(code **)(*DAT_105c5e38 + 0x20))();
  bVar3 = *(int *)(param_1 + 0x1a0) == -1;
  pcVar1 = *(code **)(**(int **)(param_1 + 0x1ec) + 0x3a4);
  if (bVar3) {
    uStack_2c = 0;
    puStack_30 = &DAT_1046fa94;
    uStack_34 = 0x102a20eb;
    (*pcVar1)();
  }
  else {
    uStack_2c = 1;
    puStack_30 = &DAT_1046fa94;
    uStack_34 = 0x102a20de;
    (*pcVar1)();
  }
  uStack_34 = (uint)!bVar3;
  pcStack_38 = "C&opy";
  iStack_3c = 0x102a2102;
  (**(code **)(**(int **)(param_1 + 0x1ec) + 0x3a4))();
  iStack_3c = 1;
  iStack_40 = 0x102a2114;
  (**(code **)(**(int **)(param_1 + 0x1ec) + 0x80))();
  iStack_40 = 0;
  (**(code **)(**(int **)(param_1 + 0x1ec) + 0x30))();
  (**(code **)(**(int **)(param_1 + 0x1ec) + 0xf8))();
  FUN_1027af50(&puStack_30,&iStack_3c);
  (**(code **)(*DAT_105c5e3c + 0x94))(&uStack_34,&iStack_40);
  uVar2 = uStack_34;
  if (iStack_3c - (int)pcStack_38 <= (int)uStack_34) {
    uVar2 = uStack_34 - (int)pcStack_38;
  }
  FUN_1027aec0(uVar2,iStack_40);
  (**(code **)(**(int **)(param_1 + 0x1ec) + 0x30))(0);
  return;
}



void __fastcall FUN_102a21d0(int *param_1)

{
  (**(code **)(*param_1 + 0x32c))();
  (**(code **)(*param_1 + 0x30))(0);
  return;
}



void __thiscall FUN_102a21f0(int *param_1,int param_2)

{
  code *pcVar1;
  
  param_1[0x6c] = param_2;
  (**(code **)(*param_1 + 0xf8))(0,0);
  pcVar1 = *(code **)(*param_1 + 0x10);
  *(undefined1 *)(param_1 + 99) = 1;
  (*pcVar1)();
  return;
}



void __fastcall FUN_102a22c0(int param_1)

{
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  return;
}



undefined1 __fastcall FUN_102a2320(int param_1)

{
  return *(undefined1 *)(param_1 + 0x14d);
}



undefined4 * __thiscall FUN_102a2390(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10289110();
  *param_1 = &PTR_FUN_10470b9c;
  if (DAT_105c360b == '\0') {
    DAT_105c360b = '\x01';
    iVar1 = FUN_10288960("ClickPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102a1cd0;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c360c == '\0') {
    DAT_105c360c = '\x01';
    iVar1 = FUN_1028eae0("ClickPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102a1cd0;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c360d == '\0') {
    DAT_105c360d = '\x01';
    iVar1 = FUN_102889a0("ClickPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102a1cd0;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x50] = 0;
  FUN_1027b290(param_2);
  FUN_10287320(param_2);
  FUN_1035ad70(0xe);
  FUN_1027f080(0);
  FUN_1027f0a0(0);
  return param_1;
}



undefined4 * __thiscall FUN_102a2550(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_10470ecc;
  if (DAT_105c3620 == '\0') {
    DAT_105c3620 = '\x01';
    iVar1 = FUN_10288960("RichTextInterior");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102a1ce0;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c3621 == '\0') {
    DAT_105c3621 = '\x01';
    iVar1 = FUN_1028eae0("RichTextInterior");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102a1ce0;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c3622 == '\0') {
    DAT_105c3622 = '\x01';
    iVar1 = FUN_102889a0("RichTextInterior");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102a1ce0;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1027c930(0);
  FUN_1027ca40(0);
  FUN_1027f080(0);
  FUN_1027f0a0(0);
  param_1[0x50] = param_2;
  return param_1;
}



void __fastcall FUN_102a26c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(undefined1 *)(param_1 + 0x19c) = 0;
  (**(code **)(*DAT_105c5e38 + 8))(0);
  iVar3 = *(int *)(param_1 + 0x1a0);
  if (iVar3 != -1) {
    iVar1 = *(int *)(param_1 + 0x1a4);
    iVar2 = iVar1;
    if (iVar1 < iVar3) {
      iVar2 = iVar3;
      iVar3 = iVar1;
    }
    if (iVar2 == iVar3) {
      *(undefined4 *)(param_1 + 0x1a0) = 0xffffffff;
    }
  }
  return;
}



void __fastcall FUN_102a2710(int *param_1)

{
  undefined1 *puVar1;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar1 = local_8;
  param_1[0x66] = param_1[0x57];
  *(undefined1 *)(param_1 + 0x65) = 1;
  (**(code **)(*(int *)param_1[0x51] + 0x334))(local_4,local_8);
  (**(code **)(*(int *)param_1[0x51] + 0x328))(puVar1);
  (**(code **)(*param_1 + 0x10))();
  return;
}



bool __fastcall FUN_102a2770(int param_1)

{
  return *(int *)(param_1 + 0x15c) != 0;
}



void __thiscall FUN_102a2780(int *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = param_2;
  if ((param_1[0x61] == 1) &&
     ((piVar1 = (int *)param_1[0x5e], *piVar1 == param_1[0x77] ||
      (piVar3 = (int *)(**(code **)(*param_1 + 0xe8))(&param_2), *piVar1 == *piVar3)))) {
    *(undefined4 *)param_1[0x5e] = uVar2;
  }
  FUN_1027c0c0(uVar2);
  return;
}



void __thiscall
FUN_102a27d0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float unaff_EBP;
  int iVar6;
  int unaff_retaddr;
  
  (**(code **)(*DAT_105c5e3c + 0x10c))(param_5);
  puVar2 = param_2;
  for (iVar6 = unaff_retaddr; iVar6 <= (int)param_2; iVar6 = iVar6 + 1) {
    puVar2 = (undefined4 *)
             (**(code **)(*DAT_105c5e3c + 0x11c))
                       (param_5,*(undefined2 *)(*(int *)(param_1 + 0x150) + iVar6 * 2));
  }
  iVar6 = *(int *)(param_1 + 0x1a0);
  iVar3 = -1;
  iVar5 = -1;
  if ((iVar6 != -1) && (iVar5 = *(int *)(param_1 + 0x1a4), iVar3 = iVar6, iVar5 < iVar6)) {
    iVar3 = iVar5;
    iVar5 = iVar6;
  }
  if ((unaff_retaddr < iVar3) || (iVar5 <= unaff_retaddr)) {
    iVar6 = 0x102a28f6;
    (**(code **)(*DAT_105c5e3c + 0x48))(param_3[2]);
  }
  else {
    (**(code **)(*DAT_105c5e3c + 0x28))(*(undefined4 *)(param_1 + 0x1b8));
    uVar1 = *puVar2;
    iVar5 = *DAT_105c5e3c;
    iVar6 = puVar2[1] + 1 + (int)unaff_EBP;
    uVar4 = FUN_10362b70(iVar6);
    (**(code **)(iVar5 + 0x30))(uVar1,puVar2[1],uVar4);
    (**(code **)(*DAT_105c5e3c + 0x48))(*(undefined4 *)(param_1 + 0x1bc));
    *(undefined1 *)(param_1 + 0x14d) = 0;
    param_3 = puVar2;
  }
  if (*(char *)((int)param_3 + 0xb) != '\0') {
    *(undefined1 *)(param_1 + 0x14d) = 0;
    (**(code **)(*DAT_105c5e3c + 0x50))(*param_3,param_3[1]);
    (**(code **)(*DAT_105c5e3c + 0x58))
              (*(int *)(param_1 + 0x150) + iVar6 * 2,(int)param_2 + (1 - iVar6),0);
  }
  FUN_103643b0((double)unaff_EBP);
  FUN_10362b70();
  return;
}



void __thiscall FUN_102a2960(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  int unaff_retaddr;
  int local_8;
  undefined1 local_4 [4];
  
  iVar2 = *(int *)(param_1 + 0x1d8);
  if (((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 0x1d0))) &&
     (piVar1 = *(int **)(*(int *)(param_1 + 0x1c4) + iVar2 * 4), piVar1 != (int *)0x0)) {
    FUN_1027aef0(&local_8,local_4);
    iVar2 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x1b0));
    iVar3 = unaff_retaddr - unaff_EDI;
    if (iVar3 < 7) {
      iVar3 = 6;
    }
    FUN_1027af20(iVar3,(iVar2 - local_8) + param_2);
    (**(code **)(*piVar1 + 0x80))(1);
    if (unaff_retaddr - unaff_ESI < 1) {
      *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x1d8) + -1;
      (**(code **)(*piVar1 + 0x80))(0);
    }
  }
  return;
}



void __thiscall FUN_102a2a10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  iVar1 = *(int *)(param_2 + 0x14);
  if ((((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x184))) && (*(char *)(param_1 + 0x14a) == '\0')
      ) && (*(float *)(iVar1 * 0x20 + 0x10 + *(int *)(param_1 + 0x178)) != -1.0)) {
    (**(code **)(*DAT_105c5e50 + 0x14))();
    iVar1 = *(int *)(*(int *)(param_2 + 0x14) * 0x20 + 0x18 + *(int *)(param_1 + 0x178));
    iVar2 = FUN_10362b70();
    if (iVar1 < iVar2) {
      bVar3 = (byte)*(undefined4 *)
                     (*(int *)(param_2 + 0x14) * 0x20 + 0x18 + *(int *)(param_1 + 0x178));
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



int __thiscall FUN_102a2af0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x1d0)) {
    piVar2 = *(int **)(param_1 + 0x1c4);
    do {
      if (param_2 < *(int *)(*piVar2 + 0x140)) {
        return iVar1 + -1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x1d0));
  }
  return -1;
}



uint __thiscall FUN_102a2b40(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)param_3[5];
  if ((((int)piVar3 < 0) || (*(int *)(param_1 + 0x184) <= (int)piVar3)) ||
     (iVar2 = (int)piVar3 * 0x20, piVar3 = (int *)(iVar2 + *(int *)(param_1 + 0x178)),
     *(int *)(iVar2 + 0x1c + *(int *)(param_1 + 0x178)) != param_2)) {
    return (uint)piVar3 & 0xffffff00;
  }
  param_3[2] = *piVar3;
  *(undefined1 *)(param_3 + 4) = *(undefined1 *)(param_3[5] * 0x20 + 8 + *(int *)(param_1 + 0x178));
  FUN_102a2a10(param_3);
  iVar2 = *(int *)(param_3[5] * 0x20 + 4 + *(int *)(param_1 + 0x178));
  iVar1 = param_3[3];
  param_3[3] = iVar2;
  if (iVar2 != iVar1) {
    *param_3 = *(int *)(param_1 + 0x1e0) + iVar2;
  }
  *(int *)(param_1 + 0x1a8) = iVar2;
  param_3[5] = param_3[5] + 1;
  return 1;
}



int __thiscall FUN_102a2bd0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  for (iVar2 = 0;
      ((-1 < iVar2 && (iVar1 < *(int *)(param_1 + 0x184))) &&
      (*(int *)(*(int *)(param_1 + 0x178) + 0x1c + iVar2) <= param_2)); iVar2 = iVar2 + 0x20) {
    iVar1 = iVar1 + 1;
  }
  iVar1 = iVar1 + -1;
  if ((iVar1 < 0) || (*(int *)(param_1 + 0x184) <= iVar1)) {
    iVar1 = 0;
  }
  return iVar1;
}



void __thiscall FUN_102a2c20(int param_1,char param_2,char param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  int local_14;
  
  *(char *)(param_1 + 0x14a) = param_2;
  if ((param_2 == '\0') && (local_14 = 1, 1 < *(int *)(param_1 + 0x184))) {
    iVar3 = 0x20;
    do {
      if (param_3 == '\x01') {
        fVar1 = *(float *)(*(int *)(param_1 + 0x178) + 0xc + iVar3);
        fVar4 = (float10)(**(code **)(*DAT_105c5e50 + 0x14))();
        fVar5 = (float10)fVar1;
        if ((NAN(fVar4) || NAN(fVar5)) || fVar4 < fVar5 == (fVar4 == fVar5)) goto LAB_102a2c81;
      }
      else {
LAB_102a2c81:
        if (param_4 == -1.0) {
          param_4 = *(float *)(*(int *)(param_1 + 0x178) + 0x14 + iVar3);
        }
        iVar2 = *(int *)(param_1 + 0x178);
        fVar5 = (float10)(**(code **)(*DAT_105c5e50 + 0x14))();
        *(float *)(iVar2 + iVar3 + 0xc) = (float)(fVar5 + (float10)param_4);
      }
      local_14 = local_14 + 1;
      iVar3 = iVar3 + 0x20;
    } while (local_14 < *(int *)(param_1 + 0x184));
  }
  return;
}



void __fastcall FUN_102a2f70(int *param_1)

{
  int iVar1;
  
  param_1[0x66] = param_1[0x66] + 1;
  if (param_1[0x66] < param_1[0x57]) {
    do {
      iVar1 = _iswspace(*(wint_t *)(param_1[0x54] + param_1[0x66] * 2));
      if (iVar1 != 0) break;
      param_1[0x66] = param_1[0x66] + 1;
    } while (param_1[0x66] < param_1[0x57]);
  }
  param_1[0x66] = param_1[0x66] + 1;
  if (param_1[0x66] < param_1[0x57]) {
    do {
      iVar1 = _iswspace(*(wint_t *)(param_1[0x54] + param_1[0x66] * 2));
      if (iVar1 == 0) break;
      param_1[0x66] = param_1[0x66] + 1;
    } while (param_1[0x66] < param_1[0x57]);
  }
  if (param_1[0x57] < param_1[0x66]) {
    param_1[0x66] = param_1[0x57];
  }
                    // WARNING: Could not recover jumptable at 0x102a3031. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102a3040(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1[0x66] < 1) {
    return;
  }
  iVar2 = param_1[0x66] + -1;
  param_1[0x66] = iVar2;
  while ((-1 < iVar2 &&
         (iVar2 = _iswspace(*(wint_t *)(param_1[0x54] + param_1[0x66] * 2)), iVar2 != 0))) {
    piVar1 = param_1 + 0x66;
    *piVar1 = *piVar1 + -1;
    iVar2 = *piVar1;
  }
  piVar1 = param_1 + 0x66;
  *piVar1 = *piVar1 + -1;
  iVar2 = *piVar1;
  while ((-1 < iVar2 &&
         (iVar2 = _iswspace(*(wint_t *)(param_1[0x54] + param_1[0x66] * 2)), iVar2 == 0))) {
    piVar1 = param_1 + 0x66;
    *piVar1 = *piVar1 + -1;
    iVar2 = *piVar1;
  }
  param_1[0x66] = param_1[0x66] + 1;
                    // WARNING: Could not recover jumptable at 0x102a30c8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102a30d0(int param_1,int param_2,undefined2 *param_3,uint param_4)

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
        if (*(int *)(param_1 + 0x15c) <= iVar2) break;
        *puVar3 = *(undefined2 *)(*(int *)(param_1 + 0x150) + iVar2 * 2);
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 < iVar1);
    }
    param_3[iVar2 - param_2] = 0;
    param_3[(param_4 >> 1) - 1] = 0;
  }
  return;
}



void __thiscall FUN_102a32f0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_1[3] - param_2) - param_3;
  if ((0 < iVar1) && (0 < param_3)) {
    FUN_102dafa0(param_2 * 0x20 + *param_1,(param_2 + param_3) * 0x20 + *param_1,iVar1 * 0x20);
  }
  param_1[3] = param_1[3] - param_3;
  return;
}



void __thiscall FUN_102a3340(int param_1,int *param_2,int *param_3,int *param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iStack_8;
  
  iVar6 = *(int *)(param_1 + 0x1e4);
  piVar5 = (int *)0x0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  iVar7 = *(int *)(param_1 + 0x1e0);
  iStack_8 = (**(code **)(**(int **)(param_1 + 0x144) + 0x32c))();
  iVar3 = *(int *)(param_1 + 0x170);
  if (iVar3 <= iStack_8) {
    iStack_8 = iVar3 + -1;
  }
  if ((iStack_8 != 0) && (iStack_8 < iVar3)) {
    piVar5 = *(int **)(*(int *)(param_1 + 0x164) + -4 + iStack_8 * 4);
  }
  if (*(int *)(param_1 + 0x15c) <= (int)piVar5) {
    *param_3 = iVar7;
    *param_4 = iVar6;
    return;
  }
  do {
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x150) + (int)piVar5 * 2);
    if (param_2 == piVar5) {
      if (*(int **)(*(int *)(param_1 + 0x164) + iStack_8 * 4) == piVar5) {
        iVar7 = *(int *)(param_1 + 0x1a8);
        iVar3 = *(int *)(param_1 + 0x1e0);
        iVar4 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x1b0));
        iVar2 = *(int *)(param_1 + 0x1e4);
        *param_2 = iVar7 + iVar3;
        *param_3 = iVar6 + iVar4 + iVar2;
        return;
      }
      *param_3 = iVar7;
      *param_4 = iVar6;
      return;
    }
    if (*(int **)(*(int *)(param_1 + 0x164) + iStack_8 * 4) == piVar5) {
      iVar7 = *(int *)(param_1 + 0x1a8) + *(int *)(param_1 + 0x1e0);
      iVar3 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x1b0));
      iVar6 = iVar6 + iVar3 + *(int *)(param_1 + 0x1e4);
      iStack_8 = iStack_8 + 1;
    }
    iVar3 = (**(code **)(*DAT_105c5e3c + 0x11c))(*(undefined4 *)(param_1 + 0x1b0),uVar1);
    piVar5 = (int *)((int)piVar5 + 1);
    iVar7 = iVar7 + iVar3;
  } while ((int)piVar5 < *(int *)(param_1 + 0x15c));
  *param_3 = iVar7;
  *param_4 = iVar6;
  return;
}



void __fastcall FUN_102a34a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  int *local_4;
  
  if (param_1[0x57] != 0) {
    local_4 = param_1;
    piVar1 = (int *)(**(code **)(*param_1 + 0xe8))(&local_4);
    param_1[0x80] = *piVar1;
    param_1[0x6a] = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
    iVar2 = FUN_102a2af0(unaff_retaddr);
    param_1[0x76] = iVar2;
    iVar2 = FUN_102a2bd0(unaff_retaddr);
    param_1[0x83] = iVar2;
    param_1[0x80] = *(int *)(iVar2 * 0x20 + param_1[0x5e]);
    param_1[0x81] = *(int *)(param_1[0x5e] + 4 + param_1[0x83] * 0x20);
    *(undefined1 *)(param_1 + 0x82) = *(undefined1 *)(param_1[0x5e] + 8 + param_1[0x83] * 0x20);
    *(undefined1 *)(param_1 + 0x7d) = 0;
  }
  return;
}



void __thiscall FUN_102a3550(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((*(char *)((int)param_1 + 0x14b) != '\0') && (param_2 == 0x6b)) {
    (**(code **)(*param_1 + 400))(0x6b);
    FUN_102a3040();
    iVar1 = param_1[0x66];
    FUN_102a2f70();
    iVar3 = param_1[0x66];
    if ((0 < iVar3) &&
       ((iVar3 + -1 < param_1[0x57] &&
        (iVar2 = _iswspace(*(wint_t *)(param_1[0x54] + -2 + iVar3 * 2)), iVar2 != 0)))) {
      param_1[0x66] = param_1[0x66] + -1;
      iVar3 = iVar3 + -1;
    }
    param_1[0x69] = iVar3;
    param_1[0x68] = iVar1;
    *(undefined1 *)(param_1 + 0x67) = 1;
  }
  return;
}



int __thiscall FUN_102a35e0(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_100cc710((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    iVar3 = *param_1 + param_2 * 0x20;
    FUN_102dafa0(iVar3 + 0x20,iVar3,iVar1 * 0x20);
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



void __fastcall FUN_102a3680(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10471204;
  FUN_10046ec0(param_1[0x7c]);
  if ((int *)param_1[0x7b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7b] + 0x7c))(1);
  }
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_10286790();
  return;
}



int __thiscall FUN_102a37f0(int param_1,int param_2)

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
  
  iVar5 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x1b0));
  iVar9 = *(int *)(param_1 + 0x1e0);
  iVar2 = *(int *)(param_1 + 0x1e4);
  iVar8 = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  iStack_30 = (**(code **)(**(int **)(param_1 + 0x144) + 0x32c))();
  iVar6 = *(int *)(param_1 + 0x170);
  if (iVar6 <= iStack_30) {
    iStack_30 = iVar6 + -1;
  }
  if ((iStack_30 != 0) && (iStack_30 < iVar6)) {
    iVar8 = *(int *)(*(int *)(param_1 + 0x164) + -4 + iStack_30 * 4);
  }
  if (*(char *)(param_1 + 500) != '\0') {
    FUN_102a34a0(iVar8);
  }
  *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_1 + 0x204);
  uStack_18 = *(undefined4 *)(param_1 + 0x1fc);
  *(undefined1 *)(param_1 + 0x1c0) = *(undefined1 *)(param_1 + 0x208);
  uStack_14 = *(undefined4 *)(param_1 + 0x200);
  iStack_10 = *(int *)(param_1 + 0x204);
  uStack_c = *(undefined4 *)(param_1 + 0x208);
  uStack_8 = *(undefined4 *)(param_1 + 0x20c);
  bVar3 = false;
  if (*(int *)(param_1 + 0x15c) <= iVar8) {
    return iVar8;
  }
  iStack_30 = iStack_30 * 4;
  iStack_2c = iVar2;
  do {
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x150) + iVar8 * 2);
    iStack_1c = iVar9;
    cVar4 = FUN_102a2b40(iVar8,&iStack_1c);
    if (cVar4 != '\0') {
      iVar9 = iStack_1c;
    }
    if (*(int *)(iStack_30 + *(int *)(param_1 + 0x164)) == iVar8) {
      iVar9 = *(int *)(param_1 + 0x1e0) + *(int *)(param_1 + 0x1a8);
      iVar6 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x1b0));
      iStack_30 = iStack_30 + 4;
      iStack_2c = iStack_2c + iVar6 + *(int *)(param_1 + 0x1e4);
      if (bVar3) {
        return iVar8;
      }
    }
    if ((param_2 < iVar2) ||
       ((iStack_2c <= param_2 && (param_2 < iStack_2c + iVar5 + *(int *)(param_1 + 0x1e4))))) {
      bVar3 = true;
    }
    iVar6 = (**(code **)(*DAT_105c5e3c + 0x11c))(*(undefined4 *)(param_1 + 0x1b0),uVar1);
    if (bVar3) {
      iVar7 = FUN_1027bff0();
      if (unaff_retaddr <= iVar7) {
        if (unaff_retaddr < *(int *)(param_1 + 0x1e0) + iStack_10) {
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
    if (*(int *)(param_1 + 0x15c) <= iVar8) {
      return iVar8;
    }
  } while( true );
}



void __fastcall FUN_102a3a20(int param_1)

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
  int iStack_4;
  
  iVar6 = 0;
  *(undefined1 *)(param_1 + 0x14d) = 1;
  if (0 < *(int *)(param_1 + 0x1d0)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c4) + iVar6 * 4) + 0x80))(0);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x1d0));
  }
  if (*(int *)(param_1 + 0x15c) != 0) {
    FUN_1027af50(&local_1c,local_20);
    iVar7 = 0;
    iStack_28 = (**(code **)(**(int **)(param_1 + 0x144) + 0x32c))();
    iVar6 = *(int *)(param_1 + 0x170);
    if (iVar6 <= iStack_28) {
      iStack_28 = iVar6 + -1;
    }
    if ((iStack_28 != 0) && (iStack_28 < iVar6)) {
      iVar7 = *(int *)(*(int *)(param_1 + 0x164) + -4 + iStack_28 * 4);
    }
    iVar6 = 0;
    *(undefined1 *)(param_1 + 0x1c0) = 0;
    if (0 < *(int *)(param_1 + 0x1d0)) {
      piVar3 = *(int **)(param_1 + 0x1c4);
      do {
        if (iVar7 < *(int *)(*piVar3 + 0x140)) {
          iVar6 = iVar6 + -1;
          goto LAB_102a3aef;
        }
        iVar6 = iVar6 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar6 < *(int *)(param_1 + 0x1d0));
    }
    iVar6 = -1;
LAB_102a3aef:
    *(int *)(param_1 + 0x1d8) = iVar6;
    if (*(char *)(param_1 + 500) != '\0') {
      FUN_102a34a0(iVar7);
    }
    iStack_18 = *(int *)(param_1 + 0x1f8);
    uStack_14 = *(undefined4 *)(param_1 + 0x1fc);
    uStack_c = *(undefined4 *)(param_1 + 0x204);
    iStack_8 = *(int *)(param_1 + 0x208);
    iStack_4 = *(int *)(param_1 + 0x20c);
    *(char *)(param_1 + 0x1c0) = (char)iStack_8;
    *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_1 + 0x204);
    uStack_10 = *(undefined4 *)(iStack_4 * 0x20 + *(int *)(param_1 + 0x178));
    FUN_102a2a10(&iStack_18);
    iStack_4 = iStack_4 + 1;
    if (*(char *)(param_1 + 0x1c0) != '\0') {
      *(int *)(param_1 + 0x1d8) = iVar7;
    }
    uStack_14 = *(undefined4 *)(param_1 + 0x1e4);
    iVar4 = *(int *)(param_1 + 0x1e0) + *(int *)(param_1 + 0x1a8);
    iVar6 = *(int *)(param_1 + 0x1a0);
    iStack_2c = -1;
    if (iVar6 != -1) {
      iStack_2c = iVar6;
      if (*(int *)(param_1 + 0x1a4) < iVar6) {
        iStack_2c = *(int *)(param_1 + 0x1a4);
      }
    }
    iStack_18 = iVar4;
    (**(code **)(*DAT_105c5e3c + 0x44))(*(undefined4 *)(param_1 + 0x1b0));
    if (iVar7 < *(int *)(param_1 + 0x15c)) {
      iStack_28 = iStack_28 * 4;
      do {
        if (iStack_24 <= iStack_18) break;
        cVar1 = FUN_102a2b40(iVar7,&local_1c);
        iVar6 = local_1c;
        if ((cVar1 != '\0') && ((char)uStack_c != *(char *)(param_1 + 0x1c0))) {
          if ((char)uStack_c == '\0') {
            FUN_102a2960(iVar4,iStack_18);
            (**(code **)(*DAT_105c5e3c + 0x44))(*(undefined4 *)(param_1 + 0x1b0));
          }
          else {
            *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x1d8) + 1;
            (**(code **)(*DAT_105c5e3c + 0x44))(*(undefined4 *)(param_1 + 0x1b4));
            iVar4 = *(int *)(param_1 + 0x1d8);
            if (((-1 < iVar4) && (iVar4 < *(int *)(param_1 + 0x1d0))) &&
               (*(int *)(*(int *)(param_1 + 0x1c4) + iVar4 * 4) != 0)) {
              FUN_1027aec0(iVar6,iStack_18);
            }
          }
          *(char *)(param_1 + 0x1c0) = (char)uStack_c;
        }
        iVar4 = iVar6;
        if (*(int *)(*(int *)(param_1 + 0x164) + iStack_28) == iVar7) {
          if (*(char *)(param_1 + 0x1c0) != '\0') {
            FUN_102a2960(iVar6,iStack_18);
          }
          iVar4 = *(int *)(param_1 + 0x1e0) + *(int *)(param_1 + 0x1a8);
          local_1c = iVar4;
          iVar6 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x1b0));
          iStack_28 = iStack_28 + 4;
          iStack_18 = iStack_18 + iVar6 + *(int *)(param_1 + 0x1e4);
          if ((char)uStack_c != '\0') {
            piVar3 = (int *)(param_1 + 0x1d8);
            *piVar3 = *piVar3 + 1;
            if (((-1 < *piVar3) && (*(int *)(param_1 + 0x1d8) < *(int *)(param_1 + 0x1d0))) &&
               (*(int *)(*(int *)(param_1 + 0x1c4) + *(int *)(param_1 + 0x1d8) * 4) != 0)) {
              FUN_1027aec0(iVar4,iStack_18);
            }
          }
        }
        iVar5 = *(int *)(*(int *)(param_1 + 0x164) + iStack_28);
        iVar6 = *(int *)(param_1 + 0x15c) + -1;
        if (iVar5 <= iVar6) {
          iVar6 = iVar5 + -1;
        }
        if (((-1 < iStack_8) && (iStack_8 < *(int *)(param_1 + 0x184))) &&
           (iVar5 = *(int *)(iStack_8 * 0x20 + 0x1c + *(int *)(param_1 + 0x178)), iVar5 <= iVar6)) {
          iVar6 = iVar5 + -1;
        }
        iVar5 = iStack_30;
        if (((iVar7 < iStack_30) || (iVar5 = iStack_2c, iVar7 < iStack_2c)) && (iVar5 <= iVar6)) {
          iVar6 = iVar5 + -1;
        }
        iVar5 = iVar7;
        if (iVar6 < iVar7) {
LAB_102a3dec:
          if (*(short *)(*(int *)(param_1 + 0x150) + iVar7 * 2) == 9) {
            iVar6 = (**(code **)(*DAT_105c5e3c + 0x11c))(*(undefined4 *)(param_1 + 0x1b0),0x20);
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
            iVar2 = _iswcntrl(*(wint_t *)(*(int *)(param_1 + 0x150) + iVar5 * 2));
            if (iVar2 != 0) {
              iVar6 = iVar5 + -1;
              break;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 <= iVar6);
          if (iVar6 < iVar7) goto LAB_102a3dec;
          iVar7 = FUN_102a27d0(iVar7,iVar6,&local_1c,*(undefined4 *)(param_1 + 0x1b0));
          iVar4 = iVar4 + iVar7;
          local_1c = iVar4;
        }
        iVar7 = iVar6 + 1;
      } while (iVar7 < *(int *)(param_1 + 0x15c));
    }
    if ((char)uStack_c != '\0') {
      FUN_102a2960(iVar4,iStack_18);
    }
  }
  return;
}



void __fastcall FUN_102a3ea0(int *param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 uStack_10;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  uStack_10 = local_8;
  if ((char)param_1[0x67] != '\0') {
    (**(code **)(*DAT_105c5e38 + 0x20))(local_4);
    FUN_1027ba90(local_8 + -4,&uStack_10);
    iVar1 = FUN_102a37f0(unaff_ESI,uStack_10);
    param_1[0x66] = iVar1;
    if (iVar1 != param_1[0x69]) {
      param_1[0x69] = iVar1;
      (**(code **)(*param_1 + 0x10))();
    }
  }
  return;
}



void __thiscall FUN_102a3f10(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puStack_c;
  int *piStack_4;
  
  piStack_4 = param_1;
  if (param_2 != 0x6b) {
    if ((param_2 == 0x6c) && (*(char *)((int)param_1 + 0x14b) != '\0')) {
      puStack_c = (undefined4 *)0x102a3fea;
      FUN_102a1ed0();
      puStack_c = (undefined4 *)0x102a3ff1;
      FUN_102a20a0();
    }
    return;
  }
  pcVar1 = *(code **)(*param_1 + 0x10);
  param_1[0x68] = -1;
  puStack_c = (undefined4 *)0x102a3f32;
  (*pcVar1)();
  puStack_c = &param_2;
  (**(code **)(*DAT_105c5e38 + 0x20))(&piStack_4);
  FUN_1027ba90(&puStack_c,&piStack_4);
  iVar2 = FUN_102a37f0(puStack_c,piStack_4);
  param_1[0x66] = iVar2;
  if (*(char *)((int)param_1 + 0x14b) != '\0') {
    iVar2 = *DAT_105c5e38;
    uVar3 = (**(code **)*param_1)();
    (**(code **)(iVar2 + 8))(uVar3);
    *(undefined1 *)(param_1 + 0x67) = 1;
    if (param_1[0x68] < 0) {
      param_1[0x68] = param_1[0x66];
    }
    param_1[0x69] = param_1[0x66];
  }
  (**(code **)(*param_1 + 0x30))(0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102a4000(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  iVar5 = param_1[0x68];
  if (iVar5 != -1) {
    iVar3 = param_1[0x69];
    iVar4 = iVar5;
    if (iVar3 < iVar5) {
      iVar4 = iVar3;
      iVar3 = iVar5;
    }
    iVar5 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    for (; iVar4 < iVar3; iVar4 = iVar4 + 1) {
      if ((-1 < iVar4) && (iVar4 < param_1[0x57])) {
        if (*(short *)(iVar4 * 2 + param_1[0x54]) == 10) {
          local_18 = 0xd;
          FUN_1022fe30(iVar5,&local_18);
          iVar5 = local_8;
        }
        FUN_1022fe30(iVar5,param_1[0x54] + iVar4 * 2);
        iVar5 = local_8;
      }
    }
    iVar3 = iVar5;
    if (local_10 < iVar5 + 1) {
      FUN_102cd340((iVar5 - local_10) + 1);
      iVar3 = local_8;
    }
    iVar4 = local_14;
    if (0 < iVar3 - iVar5) {
      iVar1 = local_14 + iVar5 * 2;
      FUN_102dafa0(iVar1 + 2,iVar1,(iVar3 - iVar5) * 2);
    }
    puVar2 = (undefined2 *)(iVar4 + iVar5 * 2);
    if (puVar2 != (undefined2 *)0x0) {
      *puVar2 = 0;
    }
    (**(code **)(*DAT_105c5e50 + 0x20))(iVar4,iVar3);
    if ((-1 < local_c) && (iVar4 != 0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar4);
    }
  }
  (**(code **)(*param_1 + 0x30))(0);
  return;
}



void FUN_102a4150(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("RichText");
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



undefined4 __fastcall FUN_102a41d0(undefined4 param_1)

{
  if (DAT_105c3636 == '\0') {
    DAT_105c3636 = '\x01';
    FUN_102a4150("SetText",&LAB_102a2330,0,0,0,1,7,&DAT_103f366c,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102a4220(undefined4 param_1)

{
  if (DAT_105c3638 == '\0') {
    DAT_105c3638 = '\x01';
    FUN_102a4150("ClickPanel",&LAB_102a2380,0,0,0,1,2,"index",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102a4270(undefined4 param_1)

{
  if (DAT_105c3639 == '\0') {
    DAT_105c3639 = '\x01';
    FUN_102a4150("MoveScrollBar",&LAB_102a2340,0,0,0,1,2,"delta",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102a42c0(undefined4 param_1)

{
  if (DAT_105c363a == '\0') {
    DAT_105c363a = '\x01';
    FUN_102a4150("MoveScrollBarDirect",&LAB_102a2360,0,0,0,1,2,"delta",0,0);
  }
  return param_1;
}



void __thiscall FUN_102a4310(int param_1,int param_2)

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
  
  iVar2 = *(int *)(param_1 + 0x184) * 0x20;
  piVar1 = (int *)(iVar2 + -0x20 + *(int *)(param_1 + 0x178));
  if (*(int *)(iVar2 + -0x20 + *(int *)(param_1 + 0x178)) != param_2) {
    local_4 = *(int *)(param_1 + 0x15c);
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
    FUN_102a35e0(*(undefined4 *)(param_1 + 0x184),&local_20);
  }
  return;
}



void __thiscall FUN_102a43a0(int param_1,float param_2,undefined4 param_3)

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
  
  iVar2 = *(int *)(param_1 + 0x184) * 0x20;
  puVar1 = (undefined4 *)(iVar2 + -0x20 + *(int *)(param_1 + 0x178));
  if (*(int *)(iVar2 + -4 + *(int *)(param_1 + 0x178)) == *(int *)(param_1 + 0x15c)) {
    fVar3 = (float10)(**(code **)(*DAT_105c5e50 + 0x14))();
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
  fVar3 = (float10)(**(code **)(*DAT_105c5e50 + 0x14))();
  puVar1[6] = (uint)*(byte *)((int)puVar1 + 3);
  puVar1[3] = (float)((float10)param_2 + fVar3);
  puVar1[4] = param_3;
  puVar1[5] = param_2;
  uStack_4 = *(undefined4 *)(param_1 + 0x15c);
  FUN_102a35e0(*(undefined4 *)(param_1 + 0x184),&local_20);
  return;
}



void __fastcall FUN_102a4490(int param_1)

{
  int *piVar1;
  int iVar2;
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
  *(undefined1 *)(param_1 + 0x18c) = 0;
  *(undefined1 *)(param_1 + 500) = 1;
  if (*(int *)(param_1 + 0x15c) != 0) {
    local_1c = *(undefined4 *)(param_1 + 0x1b0);
    local_2c = FUN_1027bff0();
    cVar9 = (**(code **)(**(int **)(param_1 + 0x144) + 0x84))();
    if (cVar9 != '\0') {
      iVar10 = FUN_1027bff0();
      local_2c = local_2c - iVar10;
    }
    iStack_38 = *(int *)(param_1 + 0x1e0);
    iStack_28 = 0;
    bVar6 = false;
    bVar8 = true;
    bVar7 = true;
    if (*(int *)(param_1 + 400) < 1) {
      *(undefined4 *)(param_1 + 0x170) = 0;
    }
    else {
      iVar12 = *(int *)(param_1 + 400) + 1;
      iVar10 = *(int *)(param_1 + 0x170);
      while (iVar12 < iVar10) {
        iVar10 = (*(int *)(param_1 + 0x170) - iVar12) + -1;
        if (0 < iVar10) {
          iVar11 = *(int *)(param_1 + 0x164) + iVar12 * 4;
          FUN_102dafa0(iVar11,iVar11 + 4,iVar10 * 4);
        }
        *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + -1;
        iVar10 = *(int *)(param_1 + 0x170);
      }
      iVar12 = *(int *)(*(int *)(param_1 + 0x164) + *(int *)(param_1 + 400) * 4);
    }
    piVar13 = (int *)(param_1 + 0x164);
    sVar4 = *(short *)(*(int *)(param_1 + 0x150) + iVar12 * 2);
    if ((sVar4 == 0xd) || (sVar4 == 10)) {
      iVar12 = iVar12 + 1;
    }
    iStack_3c = FUN_102a2af0(iVar12);
    iStack_3c = iStack_3c + 1;
    iStack_4 = FUN_102a2bd0(iVar12);
    uStack_10 = *(undefined4 *)(iStack_4 * 0x20 + *(int *)(param_1 + 0x178));
    iVar10 = iStack_4 * 0x20 + *(int *)(param_1 + 0x178);
    uStack_c = *(undefined4 *)(iVar10 + 4);
    cStack_8 = *(char *)(iVar10 + 8);
    *(undefined1 *)(param_1 + 0x1c0) = 0;
    iStack_30 = iVar12;
    if (iVar12 < *(int *)(param_1 + 0x15c)) {
      iStack_34 = iStack_3c * 4;
      do {
        iVar12 = iStack_30;
        _C = *(wint_t *)(*(int *)(param_1 + 0x150) + iStack_30 * 2);
        aiStack_18[0] = iStack_38;
        cVar9 = FUN_102a2b40(iStack_30,aiStack_18);
        if ((cVar9 != '\0') && (iStack_38 = aiStack_18[0], cStack_8 != *(char *)(param_1 + 0x1c0)))
        {
          if (cStack_8 != '\0') {
            if (*(int *)(param_1 + 0x1d0) <= iStack_3c) {
              iVar10 = FUN_10001090(0x144);
              if (iVar10 == 0) {
                uStack_24 = 0;
              }
              else {
                uStack_24 = FUN_102a2390(param_1);
              }
              FUN_10231af0(*(undefined4 *)(param_1 + 0x1d0),&uStack_24);
            }
            iStack_3c = iStack_3c + 1;
            *(int *)(*(int *)(*(int *)(param_1 + 0x1c4) + iStack_34) + 0x140) = iVar12;
            iStack_34 = iStack_34 + 4;
          }
          *(char *)(param_1 + 0x1c0) = cStack_8;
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
        iStack_20 = (**(code **)(*DAT_105c5e3c + 0x11c))(local_1c,_C);
        iVar10 = _iswcntrl(_C);
        if (iVar10 == 0) {
          bVar8 = false;
        }
        if (((local_2c <= iStack_20 + iStack_38) || (_C == 0xd)) || (_C == 10)) {
          iStack_38 = *(int *)(param_1 + 0x1a8) + *(int *)(param_1 + 0x1e0);
          (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x1b0));
          bVar8 = true;
          bVar6 = false;
          if ((_C == 0xd) || (_C == 10)) {
            iVar10 = *(int *)(param_1 + 0x170);
            if (*(int *)(param_1 + 0x168) < iVar10 + 1) {
              FUN_1016cb60((iVar10 - *(int *)(param_1 + 0x168)) + 1);
            }
            *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + 1;
            iVar11 = (*(int *)(param_1 + 0x170) - iVar10) + -1;
            *(int *)(param_1 + 0x174) = *piVar13;
            if (0 < iVar11) {
              iVar2 = *piVar13 + iVar10 * 4;
              FUN_102dafa0(iVar2 + 4,iVar2,iVar11 * 4);
            }
            piVar1 = (int *)(*piVar13 + iVar10 * 4);
            if (piVar1 != (int *)0x0) {
              *piVar1 = iVar12;
            }
          }
          else if ((bVar7) || (iVar10 = _iswspace(_C), iVar10 != 0)) {
            FUN_10231af0(*(undefined4 *)(param_1 + 0x170),&iStack_30);
            if (cStack_8 != '\0') {
              uVar5 = *(undefined4 *)(*(int *)(iStack_34 + -4 + *(int *)(param_1 + 0x1c4)) + 0x140);
              if (*(int *)(param_1 + 0x1d0) <= iStack_3c) {
                iVar12 = FUN_10001090(0x144);
                if (iVar12 == 0) {
                  uStack_24 = 0;
                }
                else {
                  uStack_24 = FUN_102a2390(param_1);
                }
                FUN_10231af0(*(undefined4 *)(param_1 + 0x1d0),&uStack_24);
              }
              iStack_3c = iStack_3c + 1;
              piVar1 = (int *)(iStack_34 + *(int *)(param_1 + 0x1c4));
              iStack_34 = iStack_34 + 4;
              *(undefined4 *)(*piVar1 + 0x140) = uVar5;
              iVar12 = iStack_30;
            }
          }
          else {
            FUN_10231af0(*(undefined4 *)(param_1 + 0x170),&iStack_28);
            iVar12 = iStack_28;
          }
        }
        iStack_38 = iStack_38 + iStack_20;
        iStack_30 = iVar12 + 1;
      } while (iStack_30 < *(int *)(param_1 + 0x15c));
    }
    iVar12 = *(int *)(param_1 + 0x170);
    if (*(int *)(param_1 + 0x168) < iVar12 + 1) {
      FUN_1016cb60((iVar12 - *(int *)(param_1 + 0x168)) + 1);
    }
    *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + 1;
    iVar10 = (*(int *)(param_1 + 0x170) - iVar12) + -1;
    *(int *)(param_1 + 0x174) = *piVar13;
    if (0 < iVar10) {
      iVar11 = *piVar13 + iVar12 * 4;
      FUN_102dafa0(iVar11 + 4,iVar11,iVar10 * 4);
    }
    puVar3 = (undefined4 *)(*piVar13 + iVar12 * 4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 999999;
    }
    *(undefined1 *)(param_1 + 0x194) = 1;
  }
  return;
}



undefined4 * __thiscall FUN_102a4920(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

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
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_10471204;
  if (DAT_105c3608 == '\0') {
    DAT_105c3608 = '\x01';
    iVar1 = FUN_10288960("RichText");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100f9b10;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c3609 == '\0') {
    DAT_105c3609 = '\x01';
    iVar1 = FUN_1028eae0("RichText");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100f9b10;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c360a == '\0') {
    DAT_105c360a = '\x01';
    iVar1 = FUN_102889a0("RichText");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100f9b10;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c3634 == '\0') {
    DAT_105c3634 = '\x01';
    FUN_102a4150("DoCutSelected",&LAB_102a2350,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c3635 == '\0') {
    DAT_105c3635 = '\x01';
    FUN_102a4150("DoCopySelected",&LAB_102a2370,0,0,0,0,0,0,0,0);
  }
  FUN_102a41d0();
  if (DAT_105c3637 == '\0') {
    DAT_105c3637 = '\x01';
    FUN_102a4150("ScrollBarSliderMoved",&LAB_102be810,0,0,0,0,0,0,0,0);
  }
  FUN_102a4220();
  FUN_102a4270();
  FUN_102a42c0();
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
  param_1[0x62] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x77] = 0;
  param_1[0x80] = 0;
  *(undefined1 *)((int)param_1 + 0x14d) = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  *(undefined1 *)(param_1 + 99) = 1;
  param_1[0x7c] = 0;
  param_1[0x66] = 0;
  *(undefined1 *)(param_1 + 0x67) = 0;
  *(undefined1 *)((int)param_1 + 0x19d) = 0;
  iVar1 = FUN_10001090(0x168);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102bdbb0(param_1,"ScrollBar",1);
  }
  param_1[0x51] = piVar3;
  (**(code **)(*piVar3 + 0xb0))(param_1);
  *(undefined1 *)(param_1 + 0x7d) = 1;
  param_1[0x6b] = 0x10000;
  FUN_10287320(param_1);
  iVar1 = FUN_10001090(0x144);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102a2550(param_1,0);
  }
  param_1[0x7a] = uVar2;
  param_1[0x68] = 0xffffffff;
  param_1[0x69] = 0xffffffff;
  param_1[0x7b] = 0;
  FUN_1035ad70(3);
  FUN_102a2710();
  param_1[0x77] = 0;
  param_1[0x5c] = 0;
  param_2 = 999999;
  FUN_10231af0(0,&param_2);
  param_1[100] = 0;
  *(undefined1 *)(param_1 + 99) = 1;
  if ((*(ushort *)(param_1 + 0x18) >> 0xc & 1) == 0) {
    param_1[0x78] = 3;
    param_1[0x79] = 1;
  }
  else {
    (**(code **)(*DAT_105c5e3c + 0x164))(&uStack00000000,auStack_26 + -6);
    (**(code **)(*DAT_105c5e3c + 0x94))(auStack_4,auStack_26 + -10);
    uVar2 = FUN_10362b70();
    param_1[0x78] = uVar2;
    uVar2 = FUN_10362b70();
    param_1[0x79] = uVar2;
  }
  uStack_24 = param_1[0x77];
  uStack_18 = 0;
  uStack_14 = 0xbf800000;
  uStack_1a = 0xffff;
  uStack_20 = 0;
  uStack_8 = 0;
  uStack_1c = 0;
  FUN_102a35e0(param_1[0x61],&uStack_24);
  *(undefined1 *)((int)param_1 + 0x14a) = 0;
  *(undefined1 *)(param_1 + 0x53) = 0;
  *(undefined1 *)((int)param_1 + 0x14b) = 1;
  return param_1;
}



void __thiscall FUN_102a4d30(int *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined1 uStack00000000;
  
  FUN_1027b2d0(param_2,param_3);
  *(undefined1 *)(param_1 + 0x65) = 1;
  param_1[0x5c] = 0;
  FUN_10231af0(param_1[0x5c],&uStack00000000);
  pcVar1 = *(code **)(*param_1 + 0xf8);
  param_1[100] = 0;
  *(undefined1 *)(param_1 + 99) = 1;
  (*pcVar1)(0,0);
  cVar2 = (**(code **)(*(int *)param_1[0x51] + 0x84))();
  if (cVar2 != '\0') {
    FUN_102808e0();
    iVar3 = FUN_1027bff0(param_3);
    param_2 = param_2 - iVar3;
  }
  FUN_1027af80(0,0,param_2,param_3);
  return;
}



void __fastcall FUN_102a4de0(int *param_1)

{
  short sVar1;
  code *pcVar2;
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
  undefined4 uStack_4;
  
  param_1[0x61] = 0;
  uStack_18 = CONCAT22(0xffff,(undefined2)uStack_18);
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xe8))(&local_24);
  uStack_14 = 0xbf800000;
  local_24 = *puVar3;
  uStack_18 = 0;
  uStack_20 = 0;
  uStack_8 = 0;
  uStack_1c = 0;
  FUN_102a35e0(param_1[0x61],&local_24);
  param_1[0x57] = 0;
  if ((unaff_retaddr != (short *)0x0) && (*unaff_retaddr != 0)) {
    psVar4 = unaff_retaddr;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    iVar5 = ((int)psVar4 - (int)(unaff_retaddr + 1) >> 1) + 1;
    FUN_1029cb70(iVar5);
    if (0 < iVar5) {
      do {
        FUN_1022fe30(param_1[0x57],unaff_retaddr);
        unaff_retaddr = unaff_retaddr + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  param_1[0x66] = 0;
  *(undefined1 *)(param_1 + 0x65) = 1;
  (**(code **)(*(int *)param_1[0x51] + 0x328))(0);
  (**(code **)(*param_1 + 0x10))();
  pcVar2 = *(code **)(*param_1 + 0x10);
  param_1[0x68] = -1;
  (*pcVar2)();
  param_1[0x5c] = 0;
  uStack_4 = 999999;
  FUN_10231af0(0,&uStack_4);
  pcVar2 = *(code **)(*param_1 + 0xf8);
  param_1[100] = 0;
  *(undefined1 *)(param_1 + 99) = 1;
  (*pcVar2)(0,0);
  return;
}



void __thiscall FUN_102a4f20(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined1 uStack00000000;
  
  cVar2 = (**(code **)(*(int *)param_1[0x51] + 0x84))();
  if (cVar2 != (char)param_2) {
    (**(code **)(*(int *)param_1[0x51] + 0x80))(param_2);
    param_1[0x5c] = 0;
    FUN_10231af0(param_1[0x5c],&uStack00000000);
    pcVar1 = *(code **)(*param_1 + 0xf8);
    param_1[100] = 0;
    *(undefined1 *)(param_1 + 99) = 1;
    (*pcVar1)(0,0);
  }
  return;
}



void __fastcall FUN_102a4fa0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (0 < param_1[0x6b]) {
    iVar6 = param_1[0x6b] / 2;
    if ((0 < param_1[0x57] - iVar6) && (0 < iVar6)) {
      FUN_102dafa0(param_1[0x54],param_1[0x54] + iVar6 * 2,(param_1[0x57] - iVar6) * 2);
    }
    param_1[0x57] = param_1[0x57] - iVar6;
    iVar4 = FUN_102a2bd0(iVar6);
    if (0 < iVar4) {
      puVar2 = (undefined4 *)param_1[0x5e];
      *puVar2 = puVar2[iVar4 * 8];
      puVar2[1] = puVar2[iVar4 * 8 + 1];
      *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(puVar2 + iVar4 * 8 + 2);
      *(undefined2 *)((int)puVar2 + 10) = *(undefined2 *)((int)puVar2 + iVar4 * 0x20 + 10);
      puVar2[3] = puVar2[iVar4 * 8 + 3];
      puVar2[4] = puVar2[iVar4 * 8 + 4];
      puVar2[5] = puVar2[iVar4 * 8 + 5];
      puVar2[6] = puVar2[iVar4 * 8 + 6];
      puVar2[7] = puVar2[iVar4 * 8 + 7];
      *(undefined4 *)(param_1[0x5e] + 0x1c) = 0;
      FUN_102a32f0(1,iVar4);
    }
    iVar4 = 1;
    if (1 < param_1[0x61]) {
      iVar5 = 0x20;
      do {
        piVar1 = (int *)(iVar5 + 0x1c + param_1[0x5e]);
        *piVar1 = *piVar1 - iVar6;
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x20;
      } while (iVar4 < param_1[0x61]);
    }
    param_1[0x5c] = 0;
    iVar6 = param_1[0x5c];
    if (param_1[0x5a] < iVar6 + 1) {
      FUN_1016cb60((iVar6 - param_1[0x5a]) + 1);
    }
    param_1[0x5c] = param_1[0x5c] + 1;
    iVar4 = param_1[0x59];
    iVar5 = (param_1[0x5c] - iVar6) + -1;
    param_1[0x5d] = iVar4;
    if (0 < iVar5) {
      iVar4 = iVar4 + iVar6 * 4;
      FUN_102dafa0(iVar4 + 4,iVar4,iVar5 * 4);
    }
    puVar2 = (undefined4 *)(param_1[0x59] + iVar6 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 999999;
    }
    pcVar3 = *(code **)(*param_1 + 0xf8);
    param_1[100] = 0;
    *(undefined1 *)(param_1 + 99) = 1;
    (*pcVar3)(0,0);
    *(undefined1 *)(param_1 + 0x65) = 1;
  }
  return;
}



void __thiscall FUN_102a5120(int *param_1,short *param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  
  sVar2 = *param_2;
  while (sVar2 != 0) {
    sVar2 = *param_2;
    if (sVar2 != 0xd) {
      if ((0 < param_1[0x6b]) && (param_1[0x6b] < param_1[0x57])) {
        FUN_102a4fa0();
      }
      iVar3 = param_1[0x57];
      if (param_1[0x55] < iVar3 + 1) {
        FUN_102cd340((iVar3 - param_1[0x55]) + 1);
      }
      param_1[0x57] = param_1[0x57] + 1;
      iVar4 = param_1[0x54];
      iVar6 = (param_1[0x57] - iVar3) + -1;
      param_1[0x58] = iVar4;
      if (0 < iVar6) {
        iVar4 = iVar4 + iVar3 * 2;
        FUN_102dafa0(iVar4 + 2,iVar4,iVar6 * 2);
      }
      psVar1 = (short *)(param_1[0x54] + iVar3 * 2);
      if (psVar1 != (short *)0x0) {
        *psVar1 = sVar2;
      }
      param_1[100] = param_1[0x5c] + -2;
      (**(code **)(*param_1 + 0x10))();
    }
    param_2 = param_2 + 1;
    sVar2 = *param_2;
  }
  (**(code **)(*param_1 + 0xf8))(0,0);
  pcVar5 = *(code **)(*param_1 + 0x10);
  *(undefined1 *)(param_1 + 99) = 1;
  (*pcVar5)();
  return;
}



void __fastcall FUN_102a5250(int *param_1)

{
  (**(code **)(*param_1 + 0x330))(0,0);
  (**(code **)(*param_1 + 0x10c))(0);
  (**(code **)(*param_1 + 0x114))(0);
  (**(code **)(*(int *)param_1[0x7a] + 0x80))(0);
  FUN_102a4f20(0);
  return;
}



void FUN_102a52a0(char *param_1)

{
  undefined1 local_800 [2048];
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    FUN_102a4de0(0);
    return;
  }
  if (*param_1 == '#') {
    FUN_102a1e60(param_1,local_800,0x800);
    FUN_102a4de0(local_800);
    return;
  }
  FUN_102db370(param_1,local_800,0x800);
  FUN_102a4de0(local_800);
  return;
}



void __fastcall FUN_102a5320(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 uVar4;
  undefined4 uStack_10;
  int iStack_c;
  undefined1 auStack_8 [8];
  
  *(undefined1 *)(param_1 + 0x194) = 0;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x144) + 0x32c))();
  bVar1 = false;
  (**(code **)(**(int **)(param_1 + 0x144) + 0x334))(auStack_8,&uStack_10);
  if (unaff_EBP != 0) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x144) + 0x33c))();
    if (iVar3 + uStack_10 + iVar2 == unaff_EBP) {
      bVar1 = true;
    }
  }
  FUN_1027af50(&iStack_c,auStack_8 + -0xc);
  uVar4 = 0;
  iVar2 = FUN_1027bff0(0);
  FUN_1027aec0(iStack_c - iVar2,uVar4);
  uVar4 = FUN_1027bff0(unaff_EBX);
  FUN_1027af20(uVar4,unaff_EBX);
  iVar2 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x1b0));
  iVar3 = unaff_EBP / (iVar2 + *(int *)(param_1 + 0x1e4));
  iVar2 = *(int *)(param_1 + 0x170);
  if (iVar3 < iVar2) {
    if (*(char *)(param_1 + 0x14c) != '\0') {
      FUN_102a4f20(1);
    }
    (**(code **)(**(int **)(param_1 + 0x144) + 0x330))(0,iVar2);
    (**(code **)(**(int **)(param_1 + 0x144) + 0x338))(iVar3);
    (**(code **)(**(int **)(param_1 + 0x144) + 0xcc))(1);
    (**(code **)(**(int **)(param_1 + 0x144) + 0x358))(1);
    if (bVar1) {
      (**(code **)(**(int **)(param_1 + 0x144) + 0x328))(iVar2 - iVar3);
    }
    (**(code **)(**(int **)(param_1 + 0x144) + 0xf8))(0,0);
    (**(code **)(**(int **)(param_1 + 0x144) + 0x10))();
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x144) + 0xcc))(0);
    (**(code **)(**(int **)(param_1 + 0x144) + 0x330))(0,iVar2);
    (**(code **)(**(int **)(param_1 + 0x144) + 0x338))(iVar2);
    (**(code **)(**(int **)(param_1 + 0x144) + 0x328))(0);
    if (*(char *)(param_1 + 0x14c) != '\0') {
      FUN_102a4f20(0);
      return;
    }
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_102a5510(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *apcStack_824 [2];
  undefined1 *puStack_81c;
  undefined4 uStack_818;
  undefined1 local_808 [2052];
  
  if (*param_1 == '#') {
    uStack_818 = (undefined1 *)0x800;
    puStack_81c = local_808;
    apcStack_824[1] = param_1;
    apcStack_824[0] = (char *)0x102a553b;
    FUN_102a1e60();
    uStack_818 = local_808;
    puStack_81c = (undefined1 *)0x102a5549;
    FUN_102a5120();
    return;
  }
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uStack_818 = (undefined1 *)0x102a5579;
  iVar2 = -(((int)pcVar3 - (int)(param_1 + 1)) * 2 + 0x11U & 0xfffffff0);
  *(int *)((int)apcStack_824 + iVar2 + 0xc) = ((int)pcVar3 - (int)(param_1 + 1)) * 2 + 2;
  *(int *)((int)apcStack_824 + iVar2 + 8) = (int)apcStack_824 + iVar2 + 0x10;
  *(char **)((int)apcStack_824 + iVar2 + 4) = param_1;
  *(undefined4 *)((int)apcStack_824 + iVar2) = 0x102a5587;
  FUN_102db370();
  *(int *)((int)apcStack_824 + iVar2 + 0xc) = (int)apcStack_824 + iVar2 + 0x10;
  *(undefined4 *)((int)apcStack_824 + iVar2 + 8) = 0x102a5593;
  FUN_102a5120();
  return;
}



void __thiscall FUN_102a55b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  FUN_10287ba0(param_2);
  uVar1 = FUN_102dea20("maxchars",0xffffffff);
  *(undefined4 *)(param_1 + 0x1ac) = uVar1;
  iVar2 = FUN_102dea20("scrollbar",1);
  FUN_102a4f20(iVar2 != 0);
  pcVar3 = (char *)FUN_102df740(&DAT_103f366c,&DAT_103b65cf);
  if (*pcVar3 != '\0') {
    FUN_10046ec0(*(undefined4 *)(param_1 + 0x1f0));
    iVar2 = FUN_102da090(pcVar3);
    uVar1 = FUN_10001090(iVar2 + 1);
    *(undefined4 *)(param_1 + 0x1f0) = uVar1;
    FUN_102db010(uVar1,pcVar3,iVar2 + 1);
    FUN_102a52a0(pcVar3);
    return;
  }
  iVar2 = FUN_102df740("textfile",0);
  if (iVar2 != 0) {
    iVar4 = (**(code **)(*(int *)(DAT_105c5e90 + 4) + 8))(iVar2,&DAT_1046c84c,0);
    if (iVar4 == 0) {
      Warning("RichText: textfile parameter \'%s\' not found.\n",iVar2);
      return;
    }
    iVar2 = (**(code **)(*(int *)(DAT_105c5e90 + 4) + 0x1c))(iVar4);
    FUN_10046ec0(*(undefined4 *)(param_1 + 0x1f0));
    uVar1 = FUN_10001090(iVar2 + 1);
    *(undefined4 *)(param_1 + 0x1f0) = uVar1;
    (*(code *)**(undefined4 **)(DAT_105c5e90 + 4))(uVar1,iVar2,iVar4);
    *(undefined1 *)(*(int *)(param_1 + 0x1f0) + -1 + iVar2) = 0;
    FUN_102a52a0(*(undefined4 *)(param_1 + 0x1f0));
    (**(code **)(*(int *)(DAT_105c5e90 + 4) + 0xc))(iVar4);
  }
  return;
}



void __fastcall FUN_102a5710(int param_1)

{
  if (*(char *)(param_1 + 0x18c) != '\0') {
    *(undefined1 *)(param_1 + 500) = 1;
    FUN_102a4490();
    if (*(char *)(param_1 + 0x194) != '\0') {
      FUN_102a5320();
      return;
    }
  }
  return;
}



void __fastcall FUN_102a5740(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_104715b4;
  if (param_1[0x69] != 0) {
    FUN_102df1f0();
  }
  FUN_10291890();
  return;
}



void __thiscall FUN_102a5760(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1a8) = param_2;
  return;
}



void __fastcall FUN_102a5770(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0x3d0))(1);
  (**(code **)(*param_1 + 0x3fc))();
  piVar1 = DAT_105c5e3c;
  if (*(short *)((int)param_1 + 0x1de) != -1) {
    uVar2 = FUN_102e11e0(*(short *)((int)param_1 + 0x1de));
    (**(code **)(*piVar1 + 300))(uVar2);
  }
  (**(code **)(*param_1 + 0x3d0))(0);
  return;
}



void __fastcall FUN_102a57d0(int *param_1)

{
  FUN_1027e0c0();
  (**(code **)(*param_1 + 0x3bc))(1);
  return;
}



void __fastcall FUN_102a57f0(int *param_1)

{
  FUN_1027e110();
  (**(code **)(*param_1 + 0x3bc))(0);
  (**(code **)(*param_1 + 0x1dc))(0x72);
  return;
}



void __thiscall FUN_102a59a0(int param_1,char param_2,char param_3)

{
  uint uVar1;
  
  uVar1 = 1 << (param_2 + 1U & 0x1f);
  if (param_3 == '\0') {
    *(uint *)(param_1 + 0x1a0) = *(uint *)(param_1 + 0x1a0) & ~uVar1;
    return;
  }
  *(uint *)(param_1 + 0x1a0) = *(uint *)(param_1 + 0x1a0) | uVar1;
  return;
}



void __thiscall FUN_102a59f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x434))(0);
    return;
  }
  uVar2 = FUN_102df3e0("Command","command",param_2);
  (**(code **)(*param_1 + 0x434))(uVar2);
  return;
}



void __thiscall FUN_102a5a40(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x1a4) == 0) {
    *(undefined4 *)(param_1 + 0x1a4) = param_2;
    return;
  }
  FUN_102df1f0();
  *(undefined4 *)(param_1 + 0x1a4) = param_2;
  return;
}



void __fastcall FUN_102a5a80(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 uVar6;
  char *_SubStr;
  
  if (param_1[0x69] != 0) {
    uVar1 = FUN_102ddbb0("command");
    iVar2 = FUN_102da170(uVar1);
    if (iVar2 == 0) {
      uVar6 = 4;
      puVar5 = &DAT_10471a0c;
      uVar1 = FUN_102df740("command",&DAT_103b65cf);
      iVar2 = FUN_102da310(uVar1,puVar5,uVar6);
      if (iVar2 == 0) {
        _SubStr = "://";
        pcVar3 = (char *)FUN_102df740("command",&DAT_103b65cf);
        pcVar3 = _strstr(pcVar3,_SubStr);
        if (pcVar3 != (char *)0x0) {
          iVar2 = *DAT_105c5e50;
          iVar4 = FUN_102df740("command","      ");
          (**(code **)(iVar2 + 0xc))(&DAT_103cf384,iVar4 + 4);
        }
      }
    }
    iVar2 = *param_1;
    uVar1 = FUN_102defc0();
    (**(code **)(iVar2 + 0xb8))(uVar1);
  }
  return;
}



void __thiscall FUN_102a5c30(int *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  FUN_10290870(param_2);
  pcVar2 = (char *)FUN_102df740("command",&DAT_103b65cf);
  if (*pcVar2 != '\0') {
    (**(code **)(*param_1 + 0x438))(pcVar2);
  }
  iVar3 = FUN_102dea20("default",0);
  if (iVar3 != 0) {
    cVar1 = (**(code **)(*param_1 + 0x400))();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x404))(1);
    }
  }
  iVar3 = FUN_102dea20("selected",0xffffffff);
  if (iVar3 != -1) {
    (**(code **)(*param_1 + 0x3d0))(iVar3 != 0);
    *(undefined1 *)(param_1 + 0x78) = 1;
  }
  return;
}



undefined * FUN_102a5cd0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10290780();
  FUN_102db0e0(&DAT_105c36a0,0x400,"%s, string command, int default",uVar1);
  return &DAT_105c36a0;
}



void __fastcall FUN_102a5d30(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0xd0))();
  if (cVar1 == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x102a5d4c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x2b4))();
  return;
}



void __thiscall FUN_102a5d50(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  
  cVar3 = (**(code **)(*param_1 + 0xd0))();
  if (cVar3 != '\0') {
    cVar3 = (**(code **)(*param_1 + 0x3f4))(param_2);
    piVar2 = DAT_105c5e3c;
    if (cVar3 != '\0') {
      if (param_1[0x6a] == 1) {
        cVar3 = (**(code **)(*param_1 + 0x214))();
        if (cVar3 != '\0') {
          (**(code **)(*param_1 + 0x30))(0);
        }
        (**(code **)(*param_1 + 1000))();
        return;
      }
      if ((short)param_1[0x77] != -1) {
        uVar4 = FUN_102e11e0((short)param_1[0x77]);
        (**(code **)(*piVar2 + 300))(uVar4);
      }
      cVar3 = (**(code **)(*param_1 + 0x3e4))();
      if ((cVar3 != '\0') && (param_1[0x6a] == 0)) {
        cVar3 = (**(code **)(*param_1 + 0x214))();
        if (cVar3 != '\0') {
          (**(code **)(*param_1 + 0x30))(0);
        }
        (**(code **)(*param_1 + 0x3d0))(1);
        (**(code **)(*param_1 + 0x10))();
        iVar1 = *DAT_105c5e38;
        uVar4 = (**(code **)*param_1)();
        (**(code **)(iVar1 + 8))(uVar4);
      }
    }
  }
  return;
}



void __thiscall FUN_102a5e60(int *param_1,int param_2,int param_3)

{
  undefined4 unaff_ESI;
  int unaff_retaddr;
  int iVar1;
  int iVar2;
  
  (**(code **)(*DAT_105c5e3c + 0x28))(param_1[0x74]);
  iVar2 = param_3;
  (**(code **)(*param_1 + 0x3ac))(unaff_retaddr,param_2,param_3,param_2 + 1,1,1);
  iVar1 = unaff_retaddr + 1;
  (**(code **)(*param_1 + 0x3ac))(unaff_retaddr,param_2,iVar1,unaff_ESI,1,1);
  (**(code **)(*param_1 + 0x3ac))(unaff_retaddr,iVar2 + -1,param_3,iVar2,1,1);
  (**(code **)(*param_1 + 0x3ac))(param_3 + -1,param_2,param_3,iVar1,1,1);
  return;
}



void __fastcall FUN_102a5f00(int *param_1)

{
  int unaff_ESI;
  undefined1 *puVar1;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar1 = local_8;
  (**(code **)(*param_1 + 0x338))(local_4,local_8);
  FUN_1027af20(unaff_ESI + 8,puVar1 + 8);
  return;
}



undefined4 * __thiscall FUN_102a5f80(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104715b4;
  if (param_1[0x69] != 0) {
    FUN_102df1f0();
  }
  FUN_10291890();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102a6010(int *param_1,byte param_2)

{
  if (*(byte *)(param_1 + 0x67) >> 7 != param_2) {
    if (param_2 == 0) {
      *(ushort *)(param_1 + 0x67) = *(ushort *)(param_1 + 0x67) & 0xff7f;
    }
    else {
      *(ushort *)(param_1 + 0x67) = *(ushort *)(param_1 + 0x67) | 0x80;
    }
    (**(code **)(*param_1 + 0x3cc))();
    (**(code **)(*param_1 + 0xf8))(0,0);
  }
  return;
}



void __thiscall FUN_102a60c0(int *param_1,byte param_2)

{
  if ((*(byte *)(param_1 + 0x67) >> 2 & 1) != param_2) {
    if (param_2 == 0) {
      *(ushort *)(param_1 + 0x67) = *(ushort *)(param_1 + 0x67) & 0xfffb;
    }
    else {
      *(ushort *)(param_1 + 0x67) = *(ushort *)(param_1 + 0x67) | 4;
    }
    (**(code **)(*param_1 + 0x3cc))();
    (**(code **)(*param_1 + 0xf8))(0,0);
  }
  return;
}



void __fastcall FUN_102a6110(int *param_1)

{
  bool bVar1;
  char cVar2;
  
  cVar2 = (**(code **)(*param_1 + 0xd0))();
  if (cVar2 != '\0') {
    if (((byte)param_1[0x67] >> 2 & 1) != 0) {
      bVar1 = true;
      goto LAB_102a614c;
    }
    if (((*(byte *)(param_1 + 0x67) & 1) != 0) && ((char)(byte)param_1[0x67] < '\0')) {
      bVar1 = true;
      goto LAB_102a614c;
    }
  }
  bVar1 = false;
LAB_102a614c:
  if (bVar1) {
    *(ushort *)(param_1 + 0x67) = *(ushort *)(param_1 + 0x67) | 2;
    return;
  }
  *(ushort *)(param_1 + 0x67) = *(ushort *)(param_1 + 0x67) & 0xfffd;
  return;
}



void __thiscall FUN_102a6170(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0x19c) = *(ushort *)(param_1 + 0x19c) & 0xffef;
    return;
  }
  *(ushort *)(param_1 + 0x19c) = *(ushort *)(param_1 + 0x19c) | 0x10;
  return;
}



void __thiscall FUN_102a61a0(int *param_1,byte param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 0x67) & 1) != param_2) {
    if (param_2 == 0) {
      *(ushort *)(param_1 + 0x67) = *(ushort *)(param_1 + 0x67) & 0xfffe;
    }
    else {
      *(ushort *)(param_1 + 0x67) = *(ushort *)(param_1 + 0x67) | 1;
    }
    (**(code **)(*param_1 + 0x3cc))();
    (**(code **)(*param_1 + 0xf8))(0,0);
    piVar1 = DAT_105c5e3c;
    if (param_2 != 0) {
      if (*(short *)((int)param_1 + 0x1da) != -1) {
        uVar2 = FUN_102e11e0(*(short *)((int)param_1 + 0x1da));
        (**(code **)(*piVar1 + 300))(uVar2);
      }
    }
  }
  return;
}



void __fastcall FUN_102a6260(int *param_1)

{
  char cVar1;
  int iStack_8;
  int iStack_4;
  
  if ((char)param_1[0x76] != '\0') {
    FUN_10290fe0();
    cVar1 = (**(code **)(*param_1 + 0xf4))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0xd0))();
      if ((cVar1 != '\0') && ((*(byte *)((int)param_1 + 0x19d) & 1) != 0)) {
        FUN_1027af50(&iStack_4,&iStack_8);
        (**(code **)(*param_1 + 0x440))(3,3,iStack_4 + -4,iStack_8 + -2);
      }
    }
  }
  return;
}



void __fastcall FUN_102a62e0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_c;
  uint local_8;
  uint local_4;
  
  iVar1 = *param_1;
  local_c = CONCAT31(local_c._1_3_,(byte)param_1[0x67] >> 7);
  local_4 = CONCAT31(local_4._1_3_,(byte)param_1[0x67] >> 1) & 0xffffff01;
  local_8 = CONCAT31(local_8._1_3_,(char)param_1[0x67]) & 0xffffff01;
  uStack_18 = 0x102a631b;
  uStack_18 = (**(code **)(iVar1 + 0xf4))();
  uStack_1c = local_c;
  uStack_20 = local_8;
  uVar2 = (**(code **)(iVar1 + 0x444))(local_4);
  (**(code **)(iVar1 + 0x100))(uVar2);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x420))(&uStack_18);
  (**(code **)(iVar1 + 0xe0))(*puVar3);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x424))(&uStack_20);
  (**(code **)(iVar1 + 0xdc))(*puVar3);
  FUN_102916c0();
  return;
}



void __thiscall FUN_102a6390(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 local_8;
  undefined1 uStack_4;
  
  bVar4 = (byte)*(ushort *)(param_1 + 0x19c) >> 1;
  if ((*(ushort *)(param_1 + 0x19c) >> 9 & 1) != 0) {
    if ((bVar4 & 1) == 0) {
      if ((*(byte *)(param_1 + 0x19c) & 1) == 0) {
        local_8 = *(uint *)(param_1 + 0x1b8);
      }
      else {
        local_8 = *(uint *)(param_1 + 0x1c0);
      }
    }
    else {
      local_8 = *(uint *)(param_1 + 0x1c8);
    }
    uVar2 = local_8;
    iVar5 = (**(code **)(*DAT_105c5e50 + 0x18))();
    fVar6 = (float10)fsin((float10)iVar5 * (float10)0.01);
    fVar6 = (fVar6 + (float10)1) * (float10)0.5;
    if ((*(ushort *)(param_1 + 0x19c) >> 9 & 1) == 0) {
      *param_2 = local_8;
      return;
    }
    fVar7 = (float10)1 - fVar6;
    uStack_4 = (undefined1)
               (int)ROUND((float10)(local_8 & 0xff) * fVar6 +
                          (float10)*(byte *)(param_1 + 0x1d4) * fVar7);
    uVar3 = uStack_4;
    uVar1 = local_8 >> 0x10;
    uStack_4 = (undefined1)
               (int)ROUND((float10)(local_8 >> 8 & 0xff) * fVar6 +
                          (float10)*(byte *)(param_1 + 0x1d5) * fVar7);
    local_8._0_2_ = CONCAT11(uStack_4,uVar3);
    uStack_4 = (undefined1)
               (int)ROUND((float10)(uVar1 & 0xff) * fVar6 +
                          (float10)*(byte *)(param_1 + 0x1d6) * fVar7);
    local_8._0_3_ = CONCAT12(uStack_4,(undefined2)local_8);
    uStack_4 = (undefined1)
               (int)ROUND(fVar6 * (float10)(uVar2 >> 0x18) +
                          (float10)*(byte *)(param_1 + 0x1d7) * fVar7);
    local_8 = CONCAT13(uStack_4,(undefined3)local_8);
    *param_2 = local_8;
    return;
  }
  if ((bVar4 & 1) != 0) {
    *param_2 = *(uint *)(param_1 + 0x1c8);
    return;
  }
  if ((*(byte *)(param_1 + 0x19c) & 1) == 0) {
    *param_2 = *(uint *)(param_1 + 0x1b8);
    return;
  }
  *param_2 = *(uint *)(param_1 + 0x1c0);
  return;
}



void __thiscall FUN_102a65a0(int param_1,undefined4 *param_2)

{
  if ((*(byte *)(param_1 + 0x19c) >> 1 & 1) != 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x1cc);
    return;
  }
  if ((*(byte *)(param_1 + 0x19c) & 1) == 0) {
    *param_2 = *(undefined4 *)(param_1 + 0x1bc);
    return;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x1c4);
  return;
}



void __thiscall FUN_102a65f0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 ***pppuStack_78;
  char *pcStack_74;
  int iStack_70;
  int *piStack_6c;
  int ***pppiStack_68;
  char *pcStack_64;
  int iStack_60;
  int *piStack_5c;
  char ***pppcStack_58;
  char *pcStack_54;
  int iStack_50;
  int *piStack_4c;
  int **ppiStack_48;
  char *pcStack_44;
  int iStack_40;
  int *piStack_3c;
  char **ppcStack_38;
  char *pcStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  int *piStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  char *pcStack_18;
  char *pcStack_14;
  int *piStack_10;
  
  piStack_10 = param_2;
  pcStack_14 = (char *)0x102a65ff;
  FUN_10291490();
  piStack_10 = (int *)0x1041bdd8;
  pcStack_14 = (char *)0x102a660d;
  iVar1 = (**(code **)(*param_2 + 8))();
  param_1[0x6b] = iVar1;
  pcStack_14 = "ButtonDepressedBorder";
  pcStack_18 = (char *)0x102a6621;
  iVar1 = (**(code **)(*param_2 + 8))();
  param_1[0x6c] = iVar1;
  pcStack_18 = "ButtonKeyFocusBorder";
  piStack_1c = (int *)0x102a6635;
  iVar1 = (**(code **)(*param_2 + 8))();
  piStack_1c = param_2;
  uStack_20 = 0xffffffff;
  param_1[0x6d] = iVar1;
  pcStack_24 = "Button.TextColor";
  piStack_28 = (int *)((int)register0x00000010 + -8);
  piStack_2c = (int *)0x102a6669;
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))();
  piStack_2c = param_2;
  pcStack_18 = (char *)0xff000000;
  param_1[0x6e] = *piVar2;
  uStack_30 = 0xff000000;
  pcStack_34 = "Button.BgColor";
  ppcStack_38 = &pcStack_18;
  piStack_3c = (int *)0x102a66a0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))();
  param_1[0x6f] = *piVar2;
  iStack_40 = param_1[0x6e];
  piStack_3c = param_2;
  pcStack_44 = "Button.ArmedTextColor";
  ppiStack_48 = &piStack_28;
  piStack_4c = (int *)0x102a66c6;
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))();
  param_1[0x70] = *piVar2;
  iStack_50 = param_1[0x6f];
  piStack_4c = param_2;
  pcStack_54 = "Button.ArmedBgColor";
  pppcStack_58 = &ppcStack_38;
  piStack_5c = (int *)0x102a66ec;
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))();
  param_1[0x71] = *piVar2;
  iStack_60 = param_1[0x6e];
  piStack_5c = param_2;
  pcStack_64 = "Button.DepressedTextColor";
  pppiStack_68 = &ppiStack_48;
  piStack_6c = (int *)0x102a6712;
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))();
  param_1[0x72] = *piVar2;
  iStack_70 = param_1[0x6f];
  piStack_6c = param_2;
  pcStack_74 = "Button.DepressedBgColor";
  pppuStack_78 = &pppcStack_58;
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))();
  param_1[0x73] = *piVar2;
  pppiStack_68 = (int ***)0xff000000;
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))
                            (&pppiStack_68,"Button.FocusBorderColor",0xff000000,param_2);
  param_1[0x74] = *piVar2;
  pppuStack_78 = (undefined4 ***)0xff009bff;
  piVar2 = (int *)(**(code **)(*param_1 + 0x148))
                            (&pppuStack_78,"Button.BlinkColor",0xff009bff,param_2);
  param_1[0x75] = *piVar2;
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



int __thiscall
FUN_102a67d0(int *param_1,char param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  char cVar1;
  
  if ((*(byte *)(param_1 + 0x67) >> 3 & 1) == 0) {
    if (param_2 == '\0') {
LAB_102a6825:
      return param_1[0x6b];
    }
  }
  else if (param_2 == '\0') {
    if (param_5 == '\0') {
      cVar1 = (**(code **)(*param_1 + 0xd0))();
      if ((cVar1 == '\0') || ((*(byte *)(param_1 + 0x67) >> 6 & 1) == 0)) goto LAB_102a6825;
    }
    return param_1[0x6d];
  }
  return param_1[0x6c];
}



void __thiscall FUN_102a69d0(int *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  FUN_10290530(param_2);
  if (param_1[0x69] != 0) {
    uVar2 = FUN_102df740("command",&DAT_103b65cf);
    FUN_102dee10("command",uVar2);
  }
  FUN_102def10("default",*(byte *)(param_1 + 0x67) >> 6 & 1);
  if ((char)param_1[0x78] != '\0') {
    uVar1 = (**(code **)(*param_1 + 0x3d4))();
    FUN_102def10("selected",uVar1);
  }
  return;
}



void __fastcall FUN_102a6a50(int *param_1)

{
  if ((*(byte *)(param_1 + 0x67) >> 5 & 1) == 0) {
                    // WARNING: Could not recover jumptable at 0x102a6a65. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x2b8))();
    return;
  }
  return;
}



void __thiscall FUN_102a6a70(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x3e4))();
  if (cVar1 != '\0') {
    (**(code **)(*DAT_105c5e38 + 8))(0);
  }
  if (param_1[0x6a] != 1) {
    cVar1 = (**(code **)(*param_1 + 0x3f4))(param_2);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x3d4))();
      if ((cVar1 != '\0') || (param_1[0x6a] != 0)) {
        cVar1 = (**(code **)(*param_1 + 0xd0))();
        if (cVar1 != '\0') {
          iVar2 = (**(code **)(*DAT_105c5e38 + 0x18))();
          iVar3 = (**(code **)*param_1)();
          if ((iVar3 == iVar2) || ((*(byte *)(param_1 + 0x67) >> 5 & 1) != 0)) {
            (**(code **)(*param_1 + 1000))();
            (**(code **)(*param_1 + 0x10))();
            return;
          }
        }
        (**(code **)(*param_1 + 0x3d0))(0);
        (**(code **)(*param_1 + 0x10))();
      }
    }
  }
  return;
}



void __thiscall FUN_102a6c10(int *param_1,undefined4 param_2)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = FUN_100b4520(param_2);
  bVar2 = *(byte *)(param_1 + 0x67) >> 5 & 1;
  if ((bVar2 == 0) || ((iVar1 != 0x72 && (iVar1 != 0x79)))) {
    if ((bVar2 == 0) || ((iVar1 != 0x41 && (iVar1 != 0x40)))) {
      FUN_1027b910(param_2);
    }
    else {
      (**(code **)(*param_1 + 0x3bc))(1);
      (**(code **)(*param_1 + 0x198))(0x6b);
    }
  }
  else {
    (**(code **)(*param_1 + 0x3bc))(1);
    if (param_1[0x6a] != 1) {
      (**(code **)(*param_1 + 1000))();
    }
  }
  *(ushort *)(param_1 + 0x67) = *(ushort *)(param_1 + 0x67) & 0xffdf;
  (**(code **)(*param_1 + 0x3bc))(0);
  return;
}



void FUN_102a6cb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("Button");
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



undefined4 __fastcall FUN_102a6d30(undefined4 param_1)

{
  if (DAT_105c3aa5 == '\0') {
    DAT_105c3aa5 = '\x01';
    FUN_102a6cb0("SetAsDefaultButton",&LAB_102a5f40,0,0,0,1,2,"state",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102a6d80(undefined4 param_1)

{
  if (DAT_105c3aa6 == '\0') {
    DAT_105c3aa6 = '\x01';
    FUN_102a6cb0("SetAsCurrentDefaultButton",&LAB_102a5f60,0,0,0,1,2,"state",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102a6dd0(undefined4 param_1)

{
  if (DAT_105c3aa7 == '\0') {
    DAT_105c3aa7 = '\x01';
    FUN_102a6cb0("SetState",&LAB_102cf550,0,0,0,1,2,"state",0,0);
  }
  return param_1;
}



void __fastcall FUN_102a6e20(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  
  *(ushort *)(param_1 + 0x67) = *(ushort *)(param_1 + 0x67) | 0x18;
  *(undefined2 *)((int)param_1 + 0x1da) = 0xffff;
  *(undefined2 *)(param_1 + 0x77) = 0xffff;
  *(undefined2 *)((int)param_1 + 0x1de) = 0xffff;
  pcVar2 = *(code **)(*param_1 + 0x340);
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  (*pcVar2)(6,0);
  (**(code **)(*param_1 + 0x3f0))(0x6b,1);
  (**(code **)(*param_1 + 0x3f8))(0);
  (**(code **)(*param_1 + 0x10c))(1);
  piVar1 = param_1 + 0x1e;
  *(undefined1 *)(param_1 + 0x76) = 1;
  iVar3 = FUN_10250ad0(param_1[0x21]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "defaultFgColor_override";
  *(int **)(*piVar1 + 4 + iVar3) = param_1 + 0x6e;
  *(undefined1 *)(*piVar1 + 0xe + iVar3) = 0;
  iVar3 = FUN_10250ad0(param_1[0x21]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "defaultBgColor_override";
  *(int **)(*piVar1 + 4 + iVar3) = param_1 + 0x6f;
  *(undefined1 *)(*piVar1 + 0xe + iVar3) = 0;
  iVar3 = FUN_10250ad0(param_1[0x21]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "armedFgColor_override";
  *(int **)(*piVar1 + 4 + iVar3) = param_1 + 0x70;
  *(undefined1 *)(*piVar1 + 0xe + iVar3) = 0;
  iVar3 = FUN_10250ad0(param_1[0x21]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "armedBgColor_override";
  *(int **)(*piVar1 + 4 + iVar3) = param_1 + 0x71;
  *(undefined1 *)(*piVar1 + 0xe + iVar3) = 0;
  iVar3 = FUN_10250ad0(param_1[0x21]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "depressedFgColor_override";
  *(int **)(*piVar1 + 4 + iVar3) = param_1 + 0x72;
  *(undefined1 *)(*piVar1 + 0xe + iVar3) = 0;
  iVar3 = FUN_10250ad0(param_1[0x21]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "depressedBgColor_override";
  *(int **)(*piVar1 + 4 + iVar3) = param_1 + 0x73;
  *(undefined1 *)(*piVar1 + 0xe + iVar3) = 0;
  iVar3 = FUN_10250ad0(param_1[0x21]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "keyboardFocusColor_override";
  *(int **)(*piVar1 + 4 + iVar3) = param_1 + 0x74;
  *(undefined1 *)(*piVar1 + 0xe + iVar3) = 0;
  iVar3 = FUN_10250ad0(param_1[0x21]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "blinkFgColor_override";
  *(int **)(*piVar1 + 4 + iVar3) = param_1 + 0x75;
  *(undefined1 *)(*piVar1 + 0xe + iVar3) = 0;
  return;
}



undefined4 * __thiscall
FUN_102a7000(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10291a20(param_2,param_3,param_4);
  *param_1 = &PTR_FUN_104715b4;
  if (DAT_105c3aa0 == '\0') {
    DAT_105c3aa0 = '\x01';
    iVar1 = FUN_10288960("Button");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1016ed00;
    uVar2 = FUN_10288960("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c3aa1 == '\0') {
    DAT_105c3aa1 = '\x01';
    iVar1 = FUN_1028eae0("Button");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1016ed00;
    uVar2 = FUN_1028eae0("Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c3aa2 == '\0') {
    DAT_105c3aa2 = '\x01';
    iVar1 = FUN_102889a0("Button");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1016ed00;
    uVar2 = FUN_102889a0("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c3aa3 == '\0') {
    DAT_105c3aa3 = '\x01';
    FUN_102a6cb0("PressButton",&LAB_102a5f50,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c3aa4 == '\0') {
    DAT_105c3aa4 = '\x01';
    FUN_102a6cb0("Hotkey",&LAB_102a5f70,0,0,0,0,0,0,0,0);
  }
  FUN_102a6d30();
  FUN_102a6d80();
  FUN_102a6dd0();
  *(undefined2 *)(param_1 + 0x67) = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  FUN_102a6e20();
  if ((param_5 != 0) && (param_6 != 0)) {
    FUN_10287320(param_5);
    FUN_102a59f0(param_6);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_102a71c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10291c40(param_2,param_3,param_4);
  *param_1 = &PTR_FUN_104715b4;
  if (DAT_105c3aa0 == '\0') {
    DAT_105c3aa0 = '\x01';
    iVar1 = FUN_10288960("Button");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1016ed00;
    uVar2 = FUN_10288960("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c3aa1 == '\0') {
    DAT_105c3aa1 = '\x01';
    iVar1 = FUN_1028eae0("Button");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1016ed00;
    uVar2 = FUN_1028eae0("Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c3aa2 == '\0') {
    DAT_105c3aa2 = '\x01';
    iVar1 = FUN_102889a0("Button");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1016ed00;
    uVar2 = FUN_102889a0("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c3aa3 == '\0') {
    DAT_105c3aa3 = '\x01';
    FUN_102a6cb0("PressButton",&LAB_102a5f50,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c3aa4 == '\0') {
    DAT_105c3aa4 = '\x01';
    FUN_102a6cb0("Hotkey",&LAB_102a5f70,0,0,0,0,0,0,0,0);
  }
  FUN_102a6d30();
  FUN_102a6d80();
  FUN_102a6dd0();
  *(undefined2 *)(param_1 + 0x67) = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  FUN_102a6e20();
  if ((param_5 != 0) && (param_6 != 0)) {
    FUN_10287320(param_5);
    FUN_102a59f0(param_6);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102a73c0(undefined4 *param_1,undefined4 param_2)

{
  FUN_102c8720(&DAT_1040c280);
  *param_1 = &PTR_FUN_10471c5c;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = param_2;
  param_1[0x26] = 0;
  FUN_102c80c0(0x14,0xd);
  return param_1;
}



void __fastcall FUN_102a7410(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int unaff_EBP;
  int unaff_EDI;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 auStack_10 [2];
  undefined1 auStack_e [14];
  
  iVar8 = *param_1;
  iVar2 = (**(code **)(iVar8 + 0x98))();
  (**(code **)(iVar8 + 0x54))(iVar2);
  if (param_1[0x26] != 0) {
    puVar9 = auStack_10;
    puVar10 = auStack_10 + -4;
    (**(code **)(*param_1 + 0x30))(puVar10,puVar9);
    puVar3 = auStack_10;
    puVar4 = auStack_10 + -4;
    (**(code **)(*param_1 + 8))(puVar4,puVar3);
    puVar10 = puVar10 + 1;
    puVar9 = puVar9 + 1;
    cVar1 = (**(code **)(*(int *)param_1[0x27] + 0xd0))
                      (puVar4,puVar3,puVar10,puVar9,iVar2 + -2,unaff_EDI + -2);
    if (cVar1 == '\0') {
LAB_102a7567:
      (**(code **)(*DAT_105c5e3c + 0x28))(*(undefined4 *)(param_1[0x27] + 0x200));
      (**(code **)(*DAT_105c5e3c + 0x48))(*(undefined4 *)(param_1[0x27] + 0x200));
    }
    else {
      cVar1 = (**(code **)(*(int *)param_1[0x27] + 0x450))();
      if (cVar1 == '\0') goto LAB_102a7567;
      (**(code **)(*DAT_105c5e3c + 0x28))(param_1[0x25]);
      (**(code **)(*DAT_105c5e3c + 0x48))(param_1[0x25]);
    }
    puVar9 = puVar9 + -1 + (int)puVar3;
    puVar10 = puVar4 + -1 + (int)puVar10;
    puVar3 = puVar3 + 1;
    (**(code **)(*DAT_105c5e3c + 0x30))(puVar4 + 1,puVar3,puVar10,puVar9);
    iVar2 = param_1[0x22];
    (**(code **)(*DAT_105c5e3c + 0x28))(iVar2);
    iVar7 = param_1[0x22];
    (**(code **)(*DAT_105c5e3c + 0x48))(iVar7);
    puVar4 = puVar10 + 1;
    (**(code **)(*DAT_105c5e3c + 0x30))(puVar4,puVar9,puVar10 + unaff_EBP + -1,puVar9 + 1);
    puVar3 = puVar3 + iVar2 + -1;
    iVar8 = iVar7 + 1;
    iVar2 = iVar2 + 1;
    (**(code **)(*DAT_105c5e3c + 0x30))(iVar7,iVar2,iVar8,puVar3);
    iVar6 = param_1[0x23];
    (**(code **)(*DAT_105c5e3c + 0x28))(iVar6);
    iVar5 = param_1[0x23];
    (**(code **)(*DAT_105c5e3c + 0x48))(iVar5);
    (**(code **)(*DAT_105c5e3c + 0x30))
              (iVar8 + 1,puVar9 + (int)puVar3 + -1,puVar4 + iVar8 + -1,puVar9 + (int)puVar3);
    (**(code **)(*DAT_105c5e3c + 0x30))
              (iVar5 + iVar7 + -1,iVar6 + 1,iVar5 + iVar7,iVar6 + -1 + iVar2);
    goto LAB_102a76c6;
  }
  cVar1 = (**(code **)(*(int *)param_1[0x27] + 0xd0))();
  if (cVar1 == '\0') {
LAB_102a7475:
    (**(code **)(*param_1 + 0x5c))(*(undefined4 *)(param_1[0x27] + 0x200));
  }
  else {
    cVar1 = (**(code **)(*(int *)param_1[0x27] + 0x450))();
    if (cVar1 == '\0') goto LAB_102a7475;
    (**(code **)(*param_1 + 0x5c))(param_1[0x25]);
  }
  (**(code **)(*param_1 + 0x6c))(0,1,0x67);
  (**(code **)(*param_1 + 0x5c))(param_1[0x22]);
  (**(code **)(*param_1 + 0x6c))(0,1,0x65);
  (**(code **)(*param_1 + 0x5c))(param_1[0x23]);
  (**(code **)(*param_1 + 0x6c))(0,1,0x66);
LAB_102a76c6:
  cVar1 = (**(code **)(*(int *)param_1[0x27] + 0x3d4))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)param_1[0x27] + 0xd0))();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x5c))(*(undefined4 *)(param_1[0x27] + 0x1fc));
      (**(code **)(*param_1 + 0x6c))(0,2,0x62);
      return;
    }
    (**(code **)(*param_1 + 0x5c))(param_1[0x24]);
    (**(code **)(*param_1 + 0x6c))(0,2,0x62);
  }
  return;
}



void __fastcall FUN_102a7740(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10471d04;
  if ((int *)param_1[0x7d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7d] + 0x18))(1);
  }
  FUN_102a5740();
  return;
}



void __thiscall FUN_102a7770(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((char)param_1[0x7c] != '\0') {
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102df4a0("CheckButtonChecked","state",param_2 & 0xff);
    }
    (**(code **)(*param_1 + 0xb8))(uVar2);
    FUN_102a6010(param_2);
  }
  return;
}



int * __thiscall FUN_102a77f0(int *param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x3c0))();
  if (cVar1 != '\0') {
    *param_2 = param_1[0x81];
    return param_2;
  }
  cVar1 = (**(code **)(*param_1 + 0x3d4))();
  if (cVar1 == '\0') {
    FUN_102a7f00(param_2);
    return param_2;
  }
  *param_2 = param_1[0x7e];
  return param_2;
}



undefined4 __thiscall FUN_102a78c0(undefined4 param_1,byte param_2)

{
  FUN_102c8550();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102a78e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10471d04;
  if ((int *)param_1[0x7d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7d] + 0x18))(1);
  }
  FUN_102a5740();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102a7920(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piStack_c8;
  char ***pppcStack_c4;
  char ***pppcStack_c0;
  char *pcStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  int ****ppppiStack_b0;
  char *pcStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  char **ppcStack_a0;
  char *pcStack_9c;
  undefined4 uStack_98;
  int *piStack_94;
  int **ppiStack_90;
  char *pcStack_8c;
  undefined4 uStack_88;
  int *piStack_84;
  int ***pppiStack_80;
  char *pcStack_7c;
  int *piStack_78;
  undefined1 **ppuStack_74;
  char *pcStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  undefined4 *puStack_64;
  char *pcStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  int **ppiStack_54;
  char *pcStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  undefined1 *puStack_44;
  char *pcStack_40;
  undefined4 uStack_3c;
  int *piStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  char *pcStack_28;
  int *piStack_24;
  int *piStack_20;
  undefined1 auStack_a [2];
  undefined1 auStack_8 [8];
  
  piVar3 = param_2;
  piStack_20 = param_2;
  piStack_24 = (int *)0x102a7933;
  FUN_102a7ff0();
  iVar1 = *param_1;
  piStack_20 = (int *)&param_2;
  piStack_24 = (int *)0x102a7944;
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0xe4))();
  piStack_24 = piVar3;
  pcStack_28 = "CheckButton.TextColor";
  puStack_2c = auStack_8;
  uStack_30 = 0x102a795d;
  puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x14c))();
  uStack_30 = *puVar4;
  uStack_34 = *puVar5;
  piStack_38 = (int *)0x102a796e;
  (**(code **)(iVar1 + 0x410))();
  piStack_38 = piVar3;
  uStack_3c = 0xff37463e;
  pcStack_40 = "CheckButton.BgColor";
  puStack_44 = auStack_a + -10;
  piStack_48 = (int *)0x102a799f;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x148))();
  *(undefined4 *)(param_1[0x7d] + 0x94) = *puVar4;
  piStack_48 = piVar3;
  piStack_24 = (int *)0xff141414;
  uStack_4c = 0xff141414;
  pcStack_50 = "CheckButton.Border1";
  ppiStack_54 = &piStack_24;
  piStack_58 = (int *)0x102a79dc;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x148))();
  *(undefined4 *)(param_1[0x7d] + 0x88) = *puVar4;
  piStack_58 = piVar3;
  uStack_34 = 0xff5a5a5a;
  uStack_5c = 0xff5a5a5a;
  pcStack_60 = "CheckButton.Border2";
  puStack_64 = &uStack_34;
  piStack_68 = (int *)0x102a7a18;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x148))();
  *(undefined4 *)(param_1[0x7d] + 0x8c) = *puVar4;
  piStack_68 = piVar3;
  puStack_44 = (undefined1 *)0xff141414;
  uStack_6c = 0xff141414;
  pcStack_70 = "CheckButton.Check";
  ppuStack_74 = &puStack_44;
  piStack_78 = (int *)0x102a7a55;
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x148))();
  *(undefined4 *)(param_1[0x7d] + 0x90) = *puVar4;
  iVar1 = *param_1;
  piStack_78 = piVar3;
  pcStack_7c = "ControlText";
  pppiStack_80 = &ppiStack_54;
  piStack_84 = (int *)0x102a7a7a;
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0x14c))();
  uStack_88 = *puVar4;
  piStack_84 = piVar3;
  pcStack_8c = "CheckButton.SelectedTextColor";
  ppiStack_90 = &piStack_68;
  piStack_94 = (int *)0x102a7a92;
  piVar6 = (int *)(**(code **)(iVar1 + 0x148))();
  param_1[0x7e] = *piVar6;
  piStack_94 = piVar3;
  pcStack_70 = (char *)0xff828282;
  uStack_98 = 0xff828282;
  pcStack_9c = "CheckButton.DisabledFgColor";
  ppcStack_a0 = &pcStack_70;
  piStack_a4 = (int *)0x102a7ac8;
  piVar6 = (int *)(**(code **)(*param_1 + 0x148))();
  param_1[0x7f] = *piVar6;
  piStack_a4 = piVar3;
  pppiStack_80 = (int ***)0xff37463e;
  uStack_a8 = 0xff37463e;
  pcStack_ac = "CheckButton.DisabledBgColor";
  ppppiStack_b0 = &pppiStack_80;
  piStack_b4 = (int *)0x102a7aff;
  piVar6 = (int *)(**(code **)(*param_1 + 0x148))();
  param_1[0x80] = *piVar6;
  ppiStack_90 = (int **)0xff37463e;
  piStack_b4 = piVar3;
  uStack_b8 = 0xff37463e;
  pcStack_bc = "CheckButton.ArmedBgColor";
  pppcStack_c0 = &ppcStack_a0;
  pppcStack_c4 = (char ***)0x102a7b36;
  (**(code **)(*param_1 + 0x148))();
  iVar1 = *param_1;
  pppcStack_c4 = &ppcStack_a0;
  piStack_c8 = (int *)0x102a7b47;
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0xe8))();
  uVar7 = *puVar4;
  piStack_c8 = piStack_b4;
  (**(code **)(iVar1 + 0x414))(uVar7);
  pcStack_ac = (char *)0xff37463e;
  (**(code **)(*param_1 + 0x148))(&uStack_b8,"CheckButton.DepressedBgColor",0xff37463e,piVar3);
  iVar1 = *param_1;
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0xe8))(&pcStack_bc);
  (**(code **)(iVar1 + 0x418))(*puVar4,uVar7);
  piStack_c8 = (int *)0xff37463e;
  piVar6 = (int *)(**(code **)(*param_1 + 0x148))
                            (&piStack_c8,"CheckButton.HighlightFgColor",0xff37463e,piVar3);
  param_1[0x81] = *piVar6;
  (**(code **)(*param_1 + 0x33c))(3);
  iVar1 = *(int *)param_1[0x7d];
  iVar2 = *piVar3;
  uVar7 = (**(code **)(*param_1 + 0x54))();
  uVar7 = (**(code **)(iVar2 + 0xc))("Marlett",uVar7);
  (**(code **)(iVar1 + 0x94))(uVar7);
  FUN_102c80f0();
  (**(code **)(*param_1 + 0x374))(0,param_1[0x7d],6);
  (**(code **)(*param_1 + 0x10c))(0);
  return;
}



void FUN_102a7c60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("CheckButton");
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



undefined4 __fastcall FUN_102a7ce0(undefined4 param_1)

{
  if (DAT_105c3aec == '\0') {
    DAT_105c3aec = '\x01';
    FUN_102a7c60("CheckButtonChecked",&LAB_102cf530,0,0,0,1,4,"panel",0,0);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_102a7d30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102a8050(param_2,param_3,param_4);
  *param_1 = &PTR_FUN_10471d04;
  if (DAT_105c3ad4 == '\0') {
    DAT_105c3ad4 = '\x01';
    iVar1 = FUN_10288960("CheckButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102a73b0;
    uVar2 = FUN_10288960("ToggleButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c3ae0 == '\0') {
    DAT_105c3ae0 = '\x01';
    iVar1 = FUN_1028eae0("CheckButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102a73b0;
    uVar2 = FUN_1028eae0("ToggleButton");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c3ae1 == '\0') {
    DAT_105c3ae1 = '\x01';
    iVar1 = FUN_102889a0("CheckButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102a73b0;
    uVar2 = FUN_102889a0("ToggleButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102a7ce0();
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  FUN_10290210(3);
  *(undefined1 *)(param_1 + 0x7c) = 1;
  iVar1 = FUN_10001090(0xa0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102a73c0(param_1);
  }
  param_1[0x7d] = uVar2;
  FUN_102913b0(1);
  FUN_10291320(0,param_1[0x7d],6);
  param_1[0x7e] = 0xff50b5c4;
  param_1[0x7f] = 0xff828282;
  param_1[0x80] = 0xff37463e;
  return param_1;
}



undefined4 * __thiscall FUN_102a7f00(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x3d4))();
  if (cVar1 == '\0') {
    FUN_102a6390(param_2);
    return param_2;
  }
  *param_2 = *(undefined4 *)((int)param_1 + 0x1e7);
  return param_2;
}



void __fastcall FUN_102a7f40(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  cVar1 = (**(code **)(*param_1 + 0x3d4))();
  iVar3 = *param_1;
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(iVar3 + 0x3d4))();
    if (cVar1 != '\0') goto LAB_102a7f74;
    iVar3 = *param_1;
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  (**(code **)(iVar3 + 0x3c8))(uVar4);
LAB_102a7f74:
  iVar3 = *param_1;
  cVar1 = (**(code **)(iVar3 + 0x3d4))();
  (**(code **)(iVar3 + 0x3d0))(cVar1 == '\0');
  (**(code **)(*param_1 + 0x3fc))();
  iVar3 = FUN_102de0e0(0x24);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102de100("ButtonToggled");
  }
  uVar2 = (**(code **)(*param_1 + 0x3d4))();
  FUN_102def10("state",uVar2);
  (**(code **)(*param_1 + 0xb8))(uVar4);
                    // WARNING: Could not recover jumptable at 0x102a7fee. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102a7ff0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = param_2;
  FUN_102a65f0(param_2);
  puVar2 = (undefined4 *)
           (**(code **)(*param_1 + 0x14c))(&param_2,"ToggleButton.SelectedTextColor",uVar1);
  *(undefined4 *)((int)param_1 + 0x1e7) = *puVar2;
  return;
}



undefined4 * __thiscall
FUN_102a8050(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102a7000(param_2,param_3,param_4,0,0);
  *param_1 = &PTR_FUN_104722bc;
  if (DAT_105c3b1c == '\0') {
    DAT_105c3b1c = '\x01';
    iVar1 = FUN_10288960("ToggleButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102a7ef0;
    uVar2 = FUN_10288960("Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c3b1d == '\0') {
    DAT_105c3b1d = '\x01';
    iVar1 = FUN_1028eae0("ToggleButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102a7ef0;
    uVar2 = FUN_1028eae0("Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c3b1e == '\0') {
    DAT_105c3b1e = '\x01';
    iVar1 = FUN_102889a0("ToggleButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102a7ef0;
    uVar2 = FUN_102889a0("Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined4 *)((int)param_1 + 0x1e7) = 0;
  FUN_102a5760(1);
  return param_1;
}



void __fastcall FUN_102a81d0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_104080cc;
  return;
}



void __thiscall FUN_102a8250(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}



void __thiscall FUN_102a8380(int param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (0 < param_4) {
    piVar2 = param_3;
    iVar3 = param_4;
    do {
      piVar1 = (int *)((param_2 - (int)param_3) + (int)piVar2);
      *piVar1 = *piVar1 + *(int *)(param_1 + 4);
      *piVar2 = *piVar2 + *(int *)(param_1 + 8);
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  (**(code **)(*DAT_105c5e3c + 0x40))(param_2,param_3,param_4);
  return;
}



void FUN_102a83e0(uint param_1)

{
  (**(code **)(*DAT_105c5e3c + 0x4c))
            (param_1 & 0xff,param_1 >> 8 & 0xff,param_1 >> 0x10 & 0xff,param_1 >> 0x18);
  return;
}



int * __fastcall FUN_102a8570(int *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = (int)&PTR_LAB_1047270c;
  param_1[5] = -1;
  (**(code **)(*param_1 + 0x5c))(0xffffffff);
  return param_1;
}



void __fastcall FUN_102a85c0(int *param_1)

{
  FUN_10119b00();
                    // WARNING: Could not recover jumptable at 0x102a85d0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102a8610(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_10287ba0(param_2);
  iVar1 = FUN_102df740("image",0);
  if (iVar1 != 0) {
    iVar2 = FUN_102dea20("scaleImage",0);
    *(bool *)((int)param_1 + 0x166) = iVar2 == 1;
    FUN_10046ec0(param_1[0x58]);
    iVar2 = FUN_102da090(iVar1);
    iVar3 = FUN_10001090(iVar2 + 1);
    param_1[0x58] = iVar3;
    FUN_102db010(iVar3,iVar1,iVar2 + 1);
    iVar1 = *param_1;
    uVar4 = FUN_102dea20("frames",0);
    (**(code **)(iVar1 + 0x32c))(param_1[0x58],uVar4);
  }
  iVar1 = FUN_102dea20("anim_framerate",100);
  param_1[0x52] = iVar1;
  return;
}



void __fastcall FUN_102a8710(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((char)param_1[0x59] != '\0') {
    iVar2 = (**(code **)(*DAT_105c5e50 + 0x18))();
    if (param_1[0x51] <= iVar2) {
      iVar2 = (**(code **)(*DAT_105c5e50 + 0x18))();
      piVar1 = param_1 + 0x50;
      *piVar1 = *piVar1 + 1;
      param_1[0x51] = iVar2 + param_1[0x52];
      if ((*piVar1 < 0) || (param_1[0x56] <= param_1[0x50])) {
        param_1[0x50] = 0;
      }
                    // WARNING: Could not recover jumptable at 0x102a8773. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x10))();
      return;
    }
  }
  return;
}



void __fastcall FUN_102a87c0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = *(int *)(param_1 + 0x140);
  if (((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x158))) &&
     (*(int *)(*(int *)(param_1 + 0x14c) + iVar1 * 4) != 0)) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x14c) + iVar1 * 4);
    uStack_24 = 0xff;
    uStack_28 = 0xff;
    uStack_2c = 0xff;
    uStack_30 = 0xff;
    (**(code **)(*DAT_105c5e3c + 0x2c))();
    uVar3 = 0;
    (**(code **)(*piVar2 + 4))(0,0);
    if (*(char *)(param_1 + 0x166) == '\0') {
                    // WARNING: Could not recover jumptable at 0x102a88a4. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)*piVar2)();
      return;
    }
    (*(code *)((undefined4 *)*piVar2)[3])
              ((int)register0x00000010 + -0x1c,(int)register0x00000010 + -0x20);
    FUN_1027af50(&uStack_2c,&uStack_30);
    (**(code **)(*piVar2 + 0x10))(uStack_2c,uStack_30);
    (**(code **)(*piVar2 + 0x14))(0xffffffff);
    (**(code **)*piVar2)();
    (**(code **)(*piVar2 + 0x10))(uStack_30,uVar3);
  }
  return;
}



undefined4 * __thiscall FUN_102a8940(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_104727d4;
  if (DAT_105c3f68 == '\0') {
    DAT_105c3f68 = '\x01';
    iVar1 = FUN_10288960("AnimatingImagePanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102a85b0;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c3f69 == '\0') {
    DAT_105c3f69 = '\x01';
    iVar1 = FUN_1028eae0("AnimatingImagePanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102a85b0;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c3f6a == '\0') {
    DAT_105c3f6a = '\x01';
    iVar1 = FUN_102889a0("AnimatingImagePanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102a85b0;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x50] = 0;
  param_1[0x52] = 100;
  param_1[0x51] = 0;
  param_1[0x58] = 0;
  *(undefined1 *)((int)param_1 + 0x165) = 0;
  *(undefined1 *)((int)param_1 + 0x166) = 0;
  *(undefined1 *)(param_1 + 0x59) = 0;
  (**(code **)(*DAT_105c5e44 + 0x48))(param_1[0x12],0);
  return param_1;
}



undefined4 __thiscall FUN_102a8af0(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_102a8b80(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *unaff_EDI;
  
  pcVar2 = unaff_EDI;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = FUN_10001090(pcVar2 + (1 - (int)(unaff_EDI + 1)));
  iVar3 = iVar3 - (int)unaff_EDI;
  do {
    cVar1 = *unaff_EDI;
    unaff_EDI[iVar3] = cVar1;
    unaff_EDI = unaff_EDI + 1;
  } while (cVar1 != '\0');
  return;
}



void __thiscall
FUN_102a8bc0(int param_1,int *param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  int unaff_EBX;
  int unaff_EBP;
  int *unaff_retaddr;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  int *local_4;
  
  if (*(int *)(param_1 + 0x144) == 0) {
    *param_5 = 0;
    *param_4 = 0;
    *param_3 = 0;
    *param_2 = 0;
    return;
  }
  if (*(char *)(param_1 + 0x140) == '\0') {
    *param_3 = 0;
    *param_2 = 0;
    FUN_1027af50(param_4,param_5);
    return;
  }
  FUN_1027af50(&local_c,&local_4);
  (**(code **)(**(int **)(param_1 + 0x144) + 0xc))(&local_10,local_8);
  if ((((unaff_EBP < 1) || (local_c < 1)) || (unaff_EBX < 1)) || (local_10 < 1)) {
    *unaff_retaddr = 0;
    *local_4 = 0;
    *param_2 = unaff_EBP;
    *param_3 = local_c;
    return;
  }
  iVar1 = FUN_10362b70();
  *param_2 = iVar1;
  iVar1 = FUN_10362b70();
  *param_3 = iVar1;
  switch(*(undefined4 *)(param_1 + 0x13c)) {
  case 0:
    *unaff_retaddr = 0;
    *local_4 = 0;
    return;
  case 1:
    *local_4 = (unaff_EBP - *param_2) / 2;
    *unaff_retaddr = 0;
    return;
  case 2:
    *local_4 = unaff_EBP - *param_2;
    *unaff_retaddr = 0;
    return;
  case 3:
    *local_4 = 0;
    *unaff_retaddr = (local_c - *param_3) / 2;
    return;
  case 4:
    *local_4 = (unaff_EBP - *param_2) / 2;
    *unaff_retaddr = (local_c - *param_3) / 2;
    return;
  case 5:
  case 7:
    *local_4 = unaff_EBP - *param_2;
    *unaff_retaddr = (local_c - *param_3) / 2;
    return;
  case 6:
    *local_4 = unaff_EBP - *param_2;
    *unaff_retaddr = 0;
    return;
  case 8:
    *local_4 = unaff_EBP - *param_2;
    *unaff_retaddr = local_c - *param_3;
    return;
  default:
    *unaff_retaddr = 0;
    *local_4 = 0;
    return;
  }
}



void __fastcall FUN_102a8e50(int *param_1)

{
  undefined4 *puVar1;
  int unaff_ESI;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar4 = local_c;
  puVar3 = local_4;
  puVar2 = local_10;
  (**(code **)(*param_1 + 0x330))(local_8,puVar2,puVar3,puVar4);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x104))();
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar4,puVar2,puVar4 + unaff_ESI,puVar3 + (int)puVar2,0xffffffff,0,0);
  }
  return;
}



void __fastcall FUN_102a8ec0(int *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (param_1[0x51] != 0) {
    puVar2 = local_4;
    puVar1 = local_10;
    (**(code **)(*param_1 + 0x330))(local_c,puVar1,puVar2,local_8);
    (**(code **)(*(int *)param_1[0x51] + 4))(puVar2,puVar1);
    (**(code **)(*(int *)param_1[0x51] + 0x10))(puVar2,puVar1);
    (**(code **)(*(int *)param_1[0x51] + 0x14))(param_1[0x52]);
    (**(code **)(*DAT_105c5e3c + 0x28))(param_1[0x52]);
    (*(code *)**(undefined4 **)param_1[0x51])();
  }
  return;
}



undefined4 * __thiscall
FUN_102a9380(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  undefined4 uVar1;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_10472bac;
  param_1[0x52] = 0;
  param_1[0x51] = 0;
  FUN_1027af80(0,0,100,100);
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  *(undefined1 *)((int)param_1 + 0x141) = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  param_1[0x4f] = 4;
  if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
    uVar1 = (**(code **)(*DAT_105c5e4c + 0x18))(param_4,0);
    param_1[0x51] = uVar1;
    uVar1 = FUN_102a8b80();
    param_1[0x53] = uVar1;
  }
  param_1[0x52] = 0xffffffff;
  return param_1;
}



void FUN_102a9480(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("CvarToggleCheckButton");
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



int * __thiscall
FUN_102a9500(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 *param_5,undefined1 param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  bool bVar5;
  
  FUN_102a7d30(param_2,param_3,param_4);
  *param_1 = (int)&PTR_FUN_10472f34;
  uVar4 = 1;
  if (DAT_105c43d4 == '\0') {
    DAT_105c43d4 = '\x01';
    iVar2 = FUN_10288960("CvarToggleCheckButton");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_102a9460;
    uVar3 = FUN_10288960("CheckButton");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105c43d5 == '\0') {
    DAT_105c43d5 = '\x01';
    iVar2 = FUN_1028eae0("CvarToggleCheckButton");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_102a9460;
    uVar3 = FUN_1028eae0("CheckButton");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105c43d6 == '\0') {
    DAT_105c43d6 = '\x01';
    iVar2 = FUN_102889a0("CvarToggleCheckButton");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_102a9460;
    uVar3 = FUN_102889a0("CheckButton");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105c43d7 == '\0') {
    DAT_105c43d7 = '\x01';
    FUN_102a9480("ApplyChanges",&LAB_102d4160,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c43d8 == '\0') {
    DAT_105c43d8 = '\x01';
    FUN_102a9480("CheckButtonChecked",&LAB_102a9470,0,0,0,0,0,0,0,0);
  }
  if (param_5 == (undefined1 *)0x0) {
    param_5 = &DAT_103b65cf;
  }
  else {
    uVar4 = param_6;
  }
  FUN_102dcbc0(param_5,uVar4);
  *(undefined1 *)((int)param_1 + 0x219) = param_6;
  cVar1 = FUN_102dc640();
  if (cVar1 != '\0') {
    cVar1 = FUN_102dc640();
    if (cVar1 != '\0') {
      bVar5 = *(int *)(param_1[0x85] + 0x30) != 0;
      *(bool *)(param_1 + 0x86) = bVar5;
      (**(code **)(*param_1 + 0x3d0))(bVar5);
    }
  }
  FUN_10287320(param_1);
  return param_1;
}



void thunk_FUN_102a7770(void)

{
  FUN_102a7770();
  return;
}



undefined4 * __thiscall FUN_102a96b0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10472f34;
  FUN_102a7740();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102a97b0(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_102a5c30(param_2);
  uVar2 = FUN_102df740("cvar_name",&DAT_103b65cf);
  uVar3 = FUN_102df740("cvar_value",&DAT_103b65cf);
  iVar4 = FUN_102da170(uVar2,&DAT_103b65cf);
  if (iVar4 != 0) {
    iVar4 = FUN_102da170(uVar3,&DAT_103c5804);
    *(bool *)(param_1 + 0x86) = iVar4 == 0;
    FUN_102dca30(uVar2,*(undefined1 *)((int)param_1 + 0x219));
    cVar1 = FUN_102dc640();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x3d0))(*(int *)(param_1[0x85] + 0x30) != 0);
    }
  }
  return;
}



void __fastcall FUN_102a9860(int *param_1)

{
  char cVar1;
  
  cVar1 = FUN_102dc640();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3d4))();
    *(char *)(param_1 + 0x86) = cVar1;
    (*(code *)**(undefined4 **)param_1[0x84])(cVar1 != '\0');
  }
  return;
}



void __fastcall FUN_102a98a0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = (**(code **)(*param_1 + 0x3d4))();
  if (cVar1 != (char)param_1[0x86]) {
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 != 0) {
      uVar3 = FUN_102de100("ControlModified");
      (**(code **)(*param_1 + 0xb8))(uVar3);
      return;
    }
    (**(code **)(*param_1 + 0xb8))(0);
  }
  return;
}



void __thiscall FUN_102a9930(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(*param_2 + 8))("ButtonDepressedBorder");
  (**(code **)(iVar1 + 0x100))(uVar2);
  FUN_10287510(param_2);
  return;
}



undefined4 * __thiscall FUN_102a99e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_104733cc;
  if (DAT_105c4418 == '\0') {
    DAT_105c4418 = '\x01';
    iVar1 = FUN_10288960("Divider");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102a9920;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c4424 == '\0') {
    DAT_105c4424 = '\x01';
    iVar1 = FUN_1028eae0("Divider");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102a9920;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c4425 == '\0') {
    DAT_105c4425 = '\x01';
    iVar1 = FUN_102889a0("Divider");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102a9920;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1027af20(0x80,2);
  return param_1;
}



undefined4 * __thiscall FUN_102a9ab0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104733cc;
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102a9b10(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = param_2;
  FUN_102a7ff0(param_2);
  piVar2 = (int *)(**(code **)(*param_1 + 0x14c))(&param_2,"ExpandButton.Color",piVar1);
  param_1[0x7e] = *piVar2;
  iVar4 = *piVar1;
  uVar3 = (**(code **)(*param_1 + 0x54))();
  iVar4 = (**(code **)(iVar4 + 0xc))("Marlett",uVar3);
  param_1[0x7d] = iVar4;
  (**(code **)(*param_1 + 0x10c))(0);
  return;
}



void __thiscall FUN_102a9b70(int *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((char)param_1[0x7c] != '\0') &&
     (cVar1 = (**(code **)(*param_1 + 0x3d4))(), (char)param_2 != cVar1)) {
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_102df4a0("Expanded","state",param_2 & 0xff);
    }
    (**(code **)(*param_1 + 0xb8))(uVar3);
    FUN_102a6010(param_2);
  }
  return;
}



void __fastcall FUN_102a9bd0(int *param_1)

{
  char cVar1;
  int unaff_EDI;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_14 [2];
  undefined1 auStack_12 [2];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [8];
  
  iVar4 = param_1[0x7d];
  (**(code **)(*DAT_105c5e3c + 0x44))(iVar4);
  cVar1 = (**(code **)(*param_1 + 0x3d4))();
  FUN_1027af50(auStack_c,auStack_14);
  puVar3 = auStack_10;
  puVar2 = auStack_8;
  (**(code **)(*DAT_105c5e3c + 0x120))(param_1[0x7d],auStack_14 + -4,puVar2,puVar3);
  (**(code **)(*DAT_105c5e3c + 0x48))(param_1[0x7e]);
  (**(code **)(*DAT_105c5e3c + 0x50))((iVar4 - unaff_EDI) / 2,((int)puVar2 - (int)puVar3) / 2);
  (**(code **)(*DAT_105c5e3c + 0x5c))((-(cVar1 != '\0') & 2U) + 0x34,0);
  return;
}



undefined4 * __thiscall FUN_102a9d10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1047370c;
  FUN_102a5740();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_102a9d40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("ExpandButton");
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



undefined4 __fastcall FUN_102a9dc0(undefined4 param_1)

{
  if (DAT_105c4474 == '\0') {
    DAT_105c4474 = '\x01';
    FUN_102a9d40("Expanded",&LAB_102b9210,0,0,0,1,4,"panel",0,0);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102a9e10(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102a8050(param_2,param_3,&DAT_103b65cf);
  *param_1 = &PTR_FUN_1047370c;
  if (DAT_105c445c == '\0') {
    DAT_105c445c = '\x01';
    iVar1 = FUN_10288960("ExpandButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102a9b00;
    uVar2 = FUN_10288960("ToggleButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c4468 == '\0') {
    DAT_105c4468 = '\x01';
    iVar1 = FUN_1028eae0("ExpandButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102a9b00;
    uVar2 = FUN_1028eae0("ToggleButton");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c4469 == '\0') {
    DAT_105c4469 = '\x01';
    iVar1 = FUN_102889a0("ExpandButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102a9b00;
    uVar2 = FUN_102889a0("ToggleButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102a9dc0();
  param_1[0x7e] = 0;
  param_1[0x7d] = 0;
  *(undefined1 *)(param_1 + 0x7c) = 1;
  return param_1;
}



void __thiscall FUN_102a9f20(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStackY_b4 [128];
  
  piVar2 = param_2;
  FUN_10287510(param_2);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x14c))(&param_2,"GraphPanel.FgColor",piVar2);
  (**(code **)(iVar1 + 0xe0))(*puVar3);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)
           (**(code **)(iVar1 + 0x14c))(auStackY_b4 + 0xa8,"GraphPanel.BgColor",piVar2);
  (**(code **)(iVar1 + 0xdc))(*puVar3);
  iVar1 = *param_1;
  uVar4 = (**(code **)(*piVar2 + 8))("ButtonDepressedBorder");
  (**(code **)(iVar1 + 0x100))(uVar4);
  return;
}



void __fastcall FUN_102a9fa0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fStack_1c;
  undefined1 auStack_4 [4];
  
  if (param_1[0x56] == 0) {
    return;
  }
  iVar12 = param_1[0x54];
  FUN_1027bff0();
  iVar7 = FUN_1027bff0();
  iVar4 = param_1[0x67];
  iVar5 = param_1[0x66];
  fVar1 = (float)param_1[0x5a];
  fVar2 = *(float *)(iVar12 * 0x10 + param_1[0x50]);
  fVar15 = (float10)FUN_1036361a();
  iVar8 = FUN_1027c020();
  iVar6 = *DAT_105c5e3c;
  puVar9 = (undefined4 *)(**(code **)(*param_1 + 0xe8))(auStack_4);
  (**(code **)(iVar6 + 0x28))(*puVar9);
  fVar17 = *(float *)(param_1[0x53] * 0x10 + 4 + param_1[0x50]);
  fVar16 = *(float *)(param_1[0x53] * 0x10 + 4 + param_1[0x50]);
  if (0 < iVar8) {
    do {
      if ((((iVar12 != 0) && (iVar12 < 1)) || (param_1[0x51] <= iVar12)) || (param_1[0x58] < iVar12)
         ) break;
      iVar6 = param_1[0x50];
      if (*(int *)(iVar6 + 8 + iVar12 * 0x10) == iVar12) break;
      fVar3 = 0.0;
      iVar8 = iVar8 - (param_1[0x67] + param_1[0x66]);
      iVar14 = *(int *)(iVar12 * 0x10 + 8 + iVar6);
      while( true ) {
        iVar11 = iVar14;
        if (((iVar11 != 0) && (iVar11 < 1)) ||
           ((param_1[0x51] <= iVar11 ||
            ((param_1[0x58] < iVar11 ||
             (iVar14 = iVar11 * 0x10, *(int *)(iVar14 + 8 + iVar6) == iVar11))))))
        goto LAB_102aa1e7;
        pfVar13 = (float *)(iVar12 * 0x10 + 4 + iVar6);
        if (*(float *)(iVar12 * 0x10 + 4 + iVar6) < fVar17) {
          fVar17 = *pfVar13;
        }
        if (fVar16 < *pfVar13) {
          fVar16 = *pfVar13;
        }
        if (fVar3 < *pfVar13) {
          fVar3 = *pfVar13;
        }
        if (*(float *)(iVar14 + iVar6) <= fStack_1c) break;
        iVar14 = *(int *)(iVar14 + 8 + iVar6);
        iVar12 = iVar11;
      }
      fStack_1c = fStack_1c -
                  (float)((float10)(fVar2 - fVar1 / (float)(iVar7 / (iVar4 + iVar5))) - fVar15);
LAB_102aa1e7:
      iVar6 = *DAT_105c5e3c;
      uVar10 = FUN_1027c020();
      iVar14 = FUN_1027c020(param_1[0x66] + iVar8,uVar10);
      iVar11 = FUN_10362b70();
      (**(code **)(iVar6 + 0x30))(iVar8,iVar14 - iVar11);
    } while (0 < iVar8);
  }
  if ((char)param_1[0x60] == '\0') {
    return;
  }
  iVar12 = 0;
  if (0 < param_1[100]) {
    pfVar13 = (float *)param_1[0x61];
    while (*pfVar13 <= fVar16) {
      iVar12 = iVar12 + 1;
      pfVar13 = pfVar13 + 1;
      if (param_1[100] <= iVar12) {
        param_1[0x5e] = 0;
        param_1[0x5f] = (int)fVar16;
        return;
      }
    }
    fVar16 = ((float *)param_1[0x61])[iVar12];
  }
  param_1[0x5e] = 0;
  param_1[0x5f] = (int)fVar16;
  return;
}



undefined4 * __thiscall FUN_102aa270(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_10473bb4;
  if (DAT_105c44a4 == '\0') {
    DAT_105c44a4 = '\x01';
    iVar1 = FUN_10288960("GraphPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102a9f10;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c44a5 == '\0') {
    DAT_105c44a5 = '\x01';
    iVar1 = FUN_1028eae0("GraphPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102a9f10;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c44a6 == '\0') {
    DAT_105c44a6 = '\x01';
    iVar1 = FUN_102889a0("GraphPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102a9f10;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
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
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x5a] = 0x42c80000;
  param_1[0x5e] = 0;
  param_1[0x66] = 2;
  param_1[0x67] = 2;
  param_1[0x5f] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  *(undefined1 *)(param_1 + 0x60) = 1;
  param_1[0x5c] = 0;
  param_1[0x5b] = 0;
  return param_1;
}



void __fastcall FUN_102aa450(int param_1)

{
  int iVar1;
  
  FUN_100918b0();
  FUN_101d1a40();
  if (-1 < *(int *)(param_1 + 0x148)) {
    iVar1 = *(int *)(param_1 + 0x140);
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(int *)(param_1 + 0x140) = 0;
    }
    *(undefined4 *)(param_1 + 0x144) = 0;
  }
  FUN_10286790();
  return;
}



undefined4 __thiscall FUN_102aa4c0(undefined4 param_1,byte param_2)

{
  FUN_102aa450();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102aa4f0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_102a65f0(param_2);
  (**(code **)(*param_1 + 0x33c))(3);
  iVar1 = *param_1;
  iVar2 = *param_2;
  uVar3 = (**(code **)(iVar1 + 0x54))();
  uVar3 = (**(code **)(iVar2 + 0xc))("DefaultSmall",uVar3);
  (**(code **)(iVar1 + 0x35c))(uVar3);
  return;
}



undefined4 * __thiscall FUN_102aa540(undefined4 *param_1,undefined4 param_2)

{
  FUN_10289110();
  *param_1 = &PTR_FUN_10474354;
  param_1[0x4f] = param_2;
  FUN_1027f080(0);
  FUN_1027f0a0(0);
  FUN_1027f060(0);
  FUN_1035ad70(10);
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x52) = 1;
  param_1[0x51] = 0;
  FUN_1027dd30(1);
  return param_1;
}



void __fastcall FUN_102aa5b0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  undefined1 auStack_8 [2];
  undefined1 auStack_6 [6];
  
  if (*(char *)(param_1 + 0x52) != '\0') {
    iVar1 = *DAT_105c5e38;
    uVar2 = (**(code **)*param_1)();
    (**(code **)(iVar1 + 8))(uVar2);
    (**(code **)(*DAT_105c5e38 + 0x20))(auStack_8 + -4,auStack_8);
    param_1[0x51] = unaff_EDI;
    *(undefined1 *)(param_1 + 0x50) = 1;
  }
  return;
}



void __fastcall FUN_102aa610(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((char)param_1[0x52] != '\0') {
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102df4a0("ResizeColumnToContents","column",param_1[0x4f]);
    }
    iVar1 = *param_1;
    uVar2 = (**(code **)(iVar1 + 0x94))(uVar2,0);
    (**(code **)(iVar1 + 0x88))(uVar2);
  }
  return;
}



void __fastcall FUN_102aa670(int param_1)

{
  if (*(char *)(param_1 + 0x148) != '\0') {
    (**(code **)(*DAT_105c5e38 + 8))(0);
    *(undefined1 *)(param_1 + 0x140) = 0;
  }
  return;
}



void __thiscall FUN_102aa6a0(int *param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_ESI;
  
  if ((char)param_1[0x50] != '\0') {
    (**(code **)(*DAT_105c5e38 + 0x20))(&param_2,&param_3);
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102de100("ColumnResized");
    }
    FUN_102def10("column",param_1[0x4f]);
    FUN_102def10("delta",unaff_ESI - param_1[0x51]);
    param_1[0x51] = unaff_ESI;
    iVar1 = (**(code **)(*param_1 + 0x98))();
    if (iVar1 != 0) {
      iVar1 = *DAT_105c5e44;
      uVar3 = (**(code **)*param_1)(0);
      uVar2 = (**(code **)(*param_1 + 0x98))(uVar2,uVar3);
      (**(code **)(iVar1 + 0x50))(uVar2);
    }
  }
  return;
}



void __thiscall FUN_102aa9c0(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x228);
  if ((iVar1 != 0) && ((*(byte *)(param_1 + 0x1ec) & 0x80) != 0)) {
    FUN_102c41a0();
    FUN_10046ec0(iVar1);
  }
  *(byte *)(param_1 + 0x1ec) = *(byte *)(param_1 + 0x1ec) & 0x7f | param_3 << 7;
  *(undefined4 *)(param_1 + 0x228) = param_2;
  return;
}



void __thiscall FUN_102aaa70(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x3dc))();
  (**(code **)(*param_1 + 0x3e4))(param_2);
  return;
}



void __fastcall thunk_FUN_1027e730(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_18;
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [16];
  
  iVar3 = *DAT_105c5e40;
  puStack_2c = &uStack_18;
  puStack_30 = auStack_14;
  uStack_34 = 0x1027e753;
  uStack_34 = (**(code **)*param_1)();
  (**(code **)(iVar3 + 0x14))();
  if (param_1[0xe] == -1) goto LAB_1027e90a;
  iVar3 = (**(code **)(*DAT_105c5e44 + 0x40))(param_1[0xe]);
  if (iVar3 == 0) goto LAB_1027e90a;
  uStack_18 = *DAT_105c5e40;
  uVar4 = FUN_102c4140();
  iVar3 = (**(code **)(uStack_18 + 0xdc))(iVar3,uVar4);
  if (iVar3 == 0) goto LAB_1027e90a;
  if (param_1[0xe] == -1) {
LAB_1027e7e9:
    piVar5 = (int *)0x0;
  }
  else {
    iVar3 = (**(code **)(*DAT_105c5e44 + 0x40))(param_1[0xe]);
    if (iVar3 == 0) goto LAB_1027e7e9;
    uStack_18 = *DAT_105c5e40;
    uVar4 = FUN_102c4140();
    piVar5 = (int *)(**(code **)(uStack_18 + 0xdc))(iVar3,uVar4);
  }
  cVar2 = (**(code **)(*piVar5 + 0x84))();
  if (cVar2 != '\0') {
    iVar3 = (**(code **)(*param_1 + 0x298))();
    if (iVar3 == 2) {
      puVar6 = &uStack_18;
      (**(code **)(*param_1 + 0x29c))(puVar6,auStack_14 + -8);
      puVar9 = auStack_14 + -8;
      (**(code **)(*param_1 + 0xe4))(puVar9);
      iVar3 = 0x3f800000;
      puVar7 = puStack_30;
      (**(code **)(*param_1 + 0x224))(0,0,puStack_2c,puStack_30,unaff_EBP,0x3f800000);
      iVar1 = *param_1;
      iVar3 = iVar3 + (int)puVar6 * -2;
      iVar8 = unaff_EBP + (int)puVar9 * -2;
      puVar6 = (undefined4 *)(**(code **)(iVar1 + 0xe4))(&uStack_34);
      uVar4 = FUN_1027c860();
      (**(code **)(iVar1 + 0x294))(*puVar6,puVar9,iVar3,iVar8,puVar7,uVar4);
      return;
    }
    iVar3 = *param_1;
    puVar6 = (undefined4 *)(**(code **)(iVar3 + 0xe4))(auStack_10);
    uVar4 = FUN_1027c860();
    (**(code **)(iVar3 + 0x294))(*puVar6,0,0,unaff_ESI,unaff_EDI,uVar4);
    return;
  }
LAB_1027e90a:
  (**(code **)(*param_1 + 0xe4))(auStack_14 + -8);
  iVar3 = param_1[0x46];
  if (iVar3 == 1) {
    (**(code **)(*param_1 + 0x218))(0,0,unaff_ESI,unaff_EDI,unaff_EBP,0x3f800000);
    return;
  }
  if (iVar3 == 2) {
    (**(code **)(*param_1 + 0x21c))(0,0,unaff_ESI,unaff_EDI,unaff_EBP,0x3f800000,0);
    return;
  }
  if (iVar3 == 3) {
    (**(code **)(*param_1 + 0x220))(0,0,unaff_ESI,unaff_EDI,unaff_EBP,0x3f800000,0xff,0,1,0);
    return;
  }
  (**(code **)(*DAT_105c5e3c + 0x28))(unaff_EBP);
  (**(code **)(*DAT_105c5e3c + 0x30))(0,0,unaff_EDI,puStack_2c);
  return;
}



void __thiscall FUN_102aaab0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0x1e4) + 0x32c))();
                    // WARNING: Could not recover jumptable at 0x102aab2c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x1e4) + 0x328))();
    return;
  }
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    FUN_1027b4a0(0);
    return;
  }
  uVar2 = FUN_102df4a0("MouseWheeled","delta",param_2);
  FUN_1027b4a0(uVar2);
  return;
}



void __fastcall FUN_102aab80(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int *unaff_EBX;
  char *pcStack_68;
  int iStack_64;
  undefined4 uStack_60;
  char **ppcStack_5c;
  char *pcStack_58;
  int iStack_54;
  undefined4 uStack_50;
  char **ppcStack_4c;
  char *pcStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  char *pcStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  uStack_18 = 1;
  uStack_1c = 0x102aab9a;
  (**(code **)(*(int *)param_1[0x77] + 0xf8))();
  pcStack_20 = (char *)0x102aaba6;
  FUN_10287510();
  iVar1 = *param_1;
  pcStack_20 = "ListPanel.BgColor";
  iStack_24 = (int)register0x00000010 + -4;
  uStack_28 = 0x102aabbd;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x14c))();
  uStack_28 = *puVar3;
  pcStack_2c = (char *)0x102aabca;
  (**(code **)(iVar1 + 0xdc))();
  iVar1 = *param_1;
  pcStack_2c = "ButtonDepressedBorder";
  uStack_30 = 0x102aabda;
  uStack_30 = (**(code **)(*unaff_EBX + 8))();
  uStack_34 = 0x102aabe5;
  (**(code **)(iVar1 + 0x100))();
  iVar1 = *(int *)param_1[0x77];
  pcStack_38 = "ListPanel.BgColor";
  puStack_3c = &uStack_1c;
  uStack_40 = 0x102aac04;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x14c))();
  uStack_40 = *puVar3;
  uStack_44 = 0x102aac15;
  (**(code **)(iVar1 + 0xdc))();
  pcStack_48 = "ListPanel.TextColor";
  ppcStack_4c = &pcStack_2c;
  uStack_50 = 0x102aac2c;
  piVar4 = (int *)(**(code **)(*param_1 + 0x14c))();
  iStack_54 = *piVar4;
  param_1[0x86] = iStack_54;
  pcStack_58 = "ListPanel.DisabledTextColor";
  ppcStack_5c = &pcStack_38;
  uStack_60 = 0x102aac4c;
  piVar4 = (int *)(**(code **)(*param_1 + 0x148))();
  param_1[0x87] = *piVar4;
  iStack_64 = param_1[0x86];
  pcStack_68 = "ListPanel.SelectedTextColor";
  piVar4 = (int *)(**(code **)(*param_1 + 0x148))(&pcStack_48);
  param_1[0x88] = *piVar4;
  piVar4 = (int *)(**(code **)(*param_1 + 0x148))
                            (&pcStack_58,"ListPanel.DisabledSelectedTextColor",param_1[0x86],
                             unaff_EBX);
  param_1[0x89] = *piVar4;
  iVar1 = *(int *)param_1[0x8b];
  puVar3 = (undefined4 *)
           (**(code **)(*param_1 + 0x14c))(&pcStack_68,"ListPanel.EmptyListInfoTextColor",unaff_EBX)
  ;
  (**(code **)(iVar1 + 0x14))(*puVar3);
  iVar1 = *param_1;
  iVar2 = *unaff_EBX;
  uVar5 = (**(code **)(iVar1 + 0x54))();
  uVar5 = (**(code **)(iVar2 + 0xc))("Default",uVar5);
  (**(code **)(iVar1 + 0x3cc))(uVar5);
  iVar1 = *(int *)param_1[0x8b];
  iVar2 = *unaff_EBX;
  uVar5 = (**(code **)(*param_1 + 0x54))();
  uVar5 = (**(code **)(iVar2 + 0xc))("Default",uVar5);
  (**(code **)(iVar1 + 0x94))(uVar5);
  return;
}



undefined4 __fastcall FUN_102aad40(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1cc);
}



void __thiscall FUN_102aadc0(int *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  
  if (param_1[0x73] == param_2) {
    bVar1 = *(byte *)(param_1 + 0x7b);
    bVar2 = (~(bVar1 >> 1) * '\x02' ^ bVar1) & 2;
  }
  else {
    param_1[0x74] = param_1[0x73];
    bVar1 = *(byte *)(param_1 + 0x7b);
    bVar2 = (bVar1 * '\x02' ^ bVar1) & 4;
  }
  *(byte *)(param_1 + 0x7b) = bVar2 ^ bVar1;
  (**(code **)(*param_1 + 0x35c))(param_2);
  (**(code **)(*param_1 + 0x360))();
  return;
}



void __thiscall FUN_102aae60(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x1ec) =
       *(byte *)(param_1 + 0x1ec) ^ (param_2 << 5 ^ *(byte *)(param_1 + 0x1ec)) & 0x20;
  return;
}



void __thiscall FUN_102aaf00(int *param_1,int param_2,int param_3,int *param_4)

{
  FUN_1027c8a0(param_4);
  param_1[0x8d] = param_2;
  param_1[0x8e] = param_3;
  (**(code **)(*param_4 + 0xa0))(param_1);
  (**(code **)(*param_4 + 0x80))(1);
  (**(code **)(*param_4 + 0x30))(0);
  (**(code **)(*param_4 + 0xd8))();
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __thiscall FUN_102ab010(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = (**(code **)(*param_1 + 0xd0))();
  if (cVar1 != '\0') {
    if (param_2 == 0x6c) {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        FUN_1027b4a0(0);
        return;
      }
      uVar3 = FUN_102de100("OpenColumnChoiceMenu");
      FUN_1027b4a0(uVar3);
      return;
    }
    cVar1 = (**(code **)(*param_1 + 0x3f4))(param_2);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x3e4))();
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x3d0))(1);
        (**(code **)(*param_1 + 0x10))();
        iVar2 = *DAT_105c5e38;
        uVar3 = (**(code **)*param_1)();
        (**(code **)(iVar2 + 8))(uVar3);
      }
    }
  }
  return;
}



void __thiscall FUN_102ab130(int param_1,char *param_2,char *param_3)

{
  byte bVar1;
  
  bVar1 = *param_3 + 1;
  if (((bVar1 == 0) || (bVar1 != 0)) && ((int)(uint)bVar1 < *(int *)(param_1 + 4))) {
    *param_2 = *param_3 + '\x01';
    return;
  }
  *param_2 = -1;
  return;
}



undefined4 __thiscall FUN_102ab170(int param_1,int param_2)

{
  if ((DAT_105c450c & 1) == 0) {
    DAT_105c450c = DAT_105c450c | 1;
    DAT_105c44fc = 0xffffffff;
    DAT_105c4500 = 0xffffffff;
    DAT_105c4504 = 0xffffffff;
    DAT_105c4508 = 1;
  }
  if (param_2 == -1) {
    return DAT_105c4508;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 0xc);
}



undefined4 __thiscall FUN_102ab1c0(int param_1,int param_2)

{
  int iVar1;
  
  if ((DAT_105c450c & 1) == 0) {
    DAT_105c450c = DAT_105c450c | 1;
    DAT_105c44fc = 0xffffffff;
    DAT_105c4500 = 0xffffffff;
    DAT_105c4504 = 0xffffffff;
    DAT_105c4508 = 1;
  }
  if (param_2 == -1) {
    return CONCAT31(0x105c44,DAT_105c4508 == 1);
  }
  iVar1 = *(int *)(param_1 + 4) + param_2 * 0x18;
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(iVar1 + 0xc) == 1);
}



void __thiscall FUN_102ab230(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[2];
  if (-1 < iVar2) {
    uVar1 = param_1[1];
    uVar3 = param_2 + uVar1;
    if (iVar2 == 0) {
      if (uVar1 == 0) {
        uVar1 = 1;
      }
      for (; (int)uVar1 < (int)uVar3; uVar1 = uVar1 * 2) {
      }
    }
    else {
      uVar1 = ((int)(uVar3 - 1) / iVar2 + 1) * iVar2;
    }
    if ((int)(uVar1 & 0xff) < (int)uVar3) {
      if (((char)uVar1 == '\0') && ((int)uVar3 < 0x100)) {
        uVar1 = uVar1 - 1;
      }
      else {
        if ((uVar3 & 0xff) != uVar3) {
          return;
        }
        do {
          uVar1 = (int)(uVar1 + uVar3) / 2;
        } while ((int)(uVar1 & 0xff) < (int)uVar3);
      }
    }
    param_1[1] = uVar1;
    if (*param_1 != 0) {
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar1 * 0x48);
    *param_1 = iVar2;
  }
  return;
}



void __fastcall FUN_102ab2e0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x180)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x148) +
                        (uint)*(byte *)(iVar4 + *(int *)(param_1 + 0x174)) * 0x48);
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102df4a0("SetSortColumn","column",iVar4);
      }
      (**(code **)(*piVar1 + 0x434))(uVar3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x180));
  }
  return;
}



void __thiscall FUN_102ab3e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  (**(code **)(**(int **)(*(int *)(param_1 + 0x148) +
                         (uint)*(byte *)(param_2 + *(int *)(param_1 + 0x174)) * 0x48) + 0x394))
            (0xffffffff);
  iVar1 = **(int **)(*(int *)(param_1 + 0x148) +
                    (uint)*(byte *)(param_2 + *(int *)(param_1 + 0x174)) * 0x48);
  uVar3 = 0;
  uVar2 = FUN_102c4190(param_2);
  (**(code **)(iVar1 + 0x374))(0,uVar2,uVar3);
  return;
}



void FUN_102ab450(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_1027fc20(param_2);
  FUN_102a0c40(param_2);
  FUN_1027fc20();
  FUN_102a0510();
  uVar1 = 0;
  FUN_1027fc20(0);
  FUN_102a0500(uVar1);
  return;
}



int __thiscall FUN_102ab620(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x180)) {
    do {
      uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x148) +
                                     (uint)*(byte *)(iVar3 + *(int *)(param_1 + 0x174)) * 0x48) +
                          0x48))();
      iVar2 = FUN_102da170(param_2,uVar1);
      if (iVar2 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x180));
  }
  return -1;
}



void __thiscall FUN_102ab730(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x3d4))();
  if (iVar1 != 0) {
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = (**(code **)(*param_1 + 0x3d8))(iVar4);
        if (*(int *)(*(int *)(param_1[100] + iVar2 * 0xc) + 8) != 0) {
          uVar3 = FUN_102defc0();
          FUN_102de9f0(uVar3);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
    iVar1 = (**(code **)(*param_1 + 0x3d8))(iVar1 + -1);
    if (*(int *)(*(int *)(param_1[100] + iVar1 * 0xc) + 8) != 0) {
      FUN_102ddf80(param_2);
    }
  }
  return;
}



void __fastcall FUN_102ab900(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[0x81];
  param_1[0x81] = 0;
  if (0 < iVar1) {
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102de100("ItemDeselected");
    }
    (**(code **)(*param_1 + 0xb8))(uVar2);
  }
  param_1[0x7a] = -1;
  param_1[0x83] = -1;
  return;
}



void __thiscall FUN_102ab960(int *param_1,int param_2,int param_3)

{
  if ((*(byte *)(param_1 + 0x7b) & 8) == 0) {
    (**(code **)(*param_1 + 1000))(param_2);
    return;
  }
  if (((((param_2 == 0) || (0 < param_2)) && (param_2 < param_1[0x65])) &&
      ((param_2 <= param_1[0x6c] &&
       ((*(int *)(param_1[100] + 4 + param_2 * 0xc) != param_2 ||
        (*(int *)(param_1[100] + param_2 * 0xc + 8) == param_2)))))) &&
     ((-1 < param_3 && (param_3 < param_1[0x60])))) {
    (**(code **)(*param_1 + 1000))(param_2);
    param_1[0x7a] = param_3;
  }
  return;
}



void __thiscall
FUN_102ab9e0(int *param_1,int param_2,undefined4 param_3,wchar_t *param_4,uint param_5)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  wchar_t *_Source;
  
  if ((param_4 != (wchar_t *)0x0) && (param_5 != 0)) {
    psVar2 = &DAT_103c6910;
    do {
      sVar1 = *psVar2;
      *(short *)((int)(param_4 + -0x81e3488) + (int)psVar2) = sVar1;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    iVar3 = (**(code **)(*param_1 + 0x378))(param_2);
    if (((((iVar3 != 0) && (-1 < param_2)) && (param_2 < param_1[0x60])) &&
        ((pcVar4 = (char *)(**(code **)(**(int **)(param_1[0x52] +
                                                  (uint)*(byte *)(param_1[0x5d] + param_2) * 0x48) +
                                       0x48))(), pcVar4 != (char *)0x0 && (*pcVar4 != '\0')))) &&
       ((pcVar5 = (char *)FUN_102df740(pcVar4,&DAT_103b65cf), pcVar5 != (char *)0x0 &&
        (*pcVar4 != '\0')))) {
      if (((*pcVar5 != '#') ||
          (iVar3 = (**(code **)(*DAT_105c5e48 + 0x18))(pcVar5 + 1), iVar3 == -1)) ||
         (_Source = (wchar_t *)(**(code **)(*DAT_105c5e48 + 0x2c))(iVar3), _Source == (wchar_t *)0x0
         )) {
        _Source = (wchar_t *)FUN_102df890(pcVar4,&DAT_103c6910);
      }
      _wcsncpy(param_4,_Source,param_5 >> 1);
      param_4[(param_5 >> 1) - 1] = L'\0';
    }
  }
  return;
}



undefined4 __thiscall FUN_102abae0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  iVar2 = (**(code **)(*param_1 + 0x378))(param_2);
  if (((iVar2 != 0) && (-1 < param_2)) && (param_2 < param_1[0x60])) {
    pcVar3 = (char *)(**(code **)(**(int **)(param_1[0x52] +
                                            (uint)*(byte *)(param_1[0x5d] + param_2) * 0x48) + 0x48)
                     )();
    if (((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) && (param_1[0x8a] != 0)) {
      iVar2 = FUN_102dea20(pcVar3,0);
      cVar1 = FUN_102c4170(iVar2);
      if ((cVar1 != '\0') && (0 < iVar2)) {
        uVar4 = FUN_102c4190(iVar2);
        return uVar4;
      }
    }
  }
  return 0;
}



void __fastcall FUN_102abb80(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int unaff_ESI;
  int iVar14;
  int iVar15;
  int iStack_30;
  int aiStack_2c [2];
  undefined4 uStack_24;
  int aiStack_20 [8];
  
  if (param_1[0x60] == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x7b) & 1) != 0) {
    (**(code **)(*param_1 + 0x360))();
  }
  (**(code **)(*param_1 + 0x430))();
  uVar5 = FUN_10362b70();
  (**(code **)(*(int *)param_1[0x79] + 0x80))(1);
  (**(code **)(*(int *)param_1[0x79] + 0xcc))(0);
  (**(code **)(*(int *)param_1[0x79] + 0x338))(uVar5);
  (**(code **)(*(int *)param_1[0x79] + 0x330))(0);
  (**(code **)(*(int *)param_1[0x79] + 0x358))(1);
  FUN_1027af50(aiStack_2c,aiStack_20);
  uVar5 = 0;
  iVar6 = FUN_1027bff0(0);
  FUN_1027aec0((aiStack_2c[0] - iVar6) + -2,uVar5);
  iVar6 = aiStack_20[0] + -2;
  uVar5 = FUN_1027bff0(iVar6);
  FUN_1027af20(uVar5,iVar6);
  (**(code **)(*(int *)param_1[0x79] + 0xf8))(0,0);
  iVar6 = FUN_1027bff0();
  iVar13 = param_1[0x60];
  iVar12 = (unaff_ESI - iVar6) + -2;
  iVar6 = 0;
  if (param_1[0x62] == -1) {
    iVar15 = 0;
    if (0 < iVar13) {
      do {
        if ((*(char *)(param_1[0x52] + 0xc + (uint)*(byte *)(param_1[0x5d] + iVar15) * 0x48) != '\0'
            ) && (*(char *)(param_1[0x52] + (uint)*(byte *)(param_1[0x5d] + iVar15) * 0x48 + 0x19)
                  == '\0')) {
          iVar6 = iVar6 + 1;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar13);
    }
  }
  else {
    iVar6 = 1;
  }
  iVar15 = iVar13 + -1;
  iStack_30 = 0;
  uStack_24 = 0;
  iVar10 = iVar13;
  if (-1 < iVar15) {
    iVar14 = iVar15;
    do {
      if (*(char *)(param_1[0x52] + 0x19 + (uint)*(byte *)(param_1[0x5d] + iVar14) * 0x48) == '\0')
      {
        FUN_1027aef0(&iStack_30,&uStack_24);
        iVar15 = iVar14;
        break;
      }
      iVar14 = iVar14 + -1;
    } while (-1 < iVar14);
  }
  iVar14 = 0;
  bVar3 = false;
  if (iVar6 == 0) {
    iVar6 = 0;
    if (0 < iVar13) {
      do {
        if (*(char *)(param_1[0x52] + 0x19 + (uint)*(byte *)(param_1[0x5d] + iVar6) * 0x48) == '\0')
        {
          iVar14 = iVar14 + *(int *)(param_1[0x52] + (uint)*(byte *)(param_1[0x5d] + iVar6) * 0x48 +
                                    4);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar13);
    }
    if (iVar12 < iVar14) {
      aiStack_2c[0] = iVar12 - iVar14;
      iVar6 = FUN_10362b70();
      bVar3 = true;
    }
    else {
      iVar6 = 0;
    }
  }
  else {
    if (iStack_30 == 0) {
      iVar6 = 0;
      if (0 < iVar13) {
        do {
          if (*(char *)(param_1[0x52] + 0x19 + (uint)*(byte *)(param_1[0x5d] + iVar14) * 0x48) ==
              '\0') {
            iVar7 = FUN_1027bff0();
            iVar6 = iVar6 + iVar7;
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar13);
      }
    }
    else {
      iVar6 = param_1[99];
    }
    aiStack_2c[0] = iVar12 - iVar6;
    iVar6 = FUN_10362b70();
  }
  iVar13 = 0;
  param_1[99] = iVar12;
  if (0 < iVar10) {
    do {
      iVar14 = *(int *)(param_1[0x52] + 4 + (uint)*(byte *)(param_1[0x5d] + iVar13) * 0x48);
      iVar7 = FUN_1027bff0();
      if (iVar7 < iVar14) {
        FUN_1027f0e0(iVar14);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar10);
  }
  aiStack_2c[0] = 0;
  do {
    iVar14 = 0;
    iVar13 = -1;
    iVar7 = iVar10;
    if (0 < iVar10) {
      iVar14 = 0;
      do {
        uVar8 = (uint)*(byte *)(param_1[0x5d] + iVar14);
        iVar11 = param_1[0x52];
        piVar1 = *(int **)(iVar11 + uVar8 * 0x48);
        iVar10 = iVar11 + uVar8 * 0x48;
        if (*(char *)(iVar11 + 0x19 + uVar8 * 0x48) == '\0') {
          iVar11 = iVar14;
          FUN_1027aec0(iVar13,0);
          (**(code **)(*piVar1 + 0x80))(1);
          if ((iVar12 <= *(int *)(iVar10 + 4) + iVar13) && (!bVar3)) break;
          iVar14 = FUN_1027bff0();
          if (iVar11 == iVar15) {
            iVar14 = iVar12 - iVar13;
          }
          else if ((iVar11 == param_1[0x62]) ||
                  ((param_1[0x62] == -1 && ((*(char *)(iVar10 + 0xc) != '\0' || (bVar3)))))) {
            iVar14 = iVar14 + iVar6;
          }
          iVar9 = *(int *)(iVar10 + 4);
          if ((iVar9 <= iVar14) || (bVar3)) {
            iVar9 = *(int *)(iVar10 + 8);
            if (iVar9 < iVar14) goto LAB_102abf59;
          }
          else {
LAB_102abf59:
            iVar14 = iVar9;
          }
          uVar5 = FUN_1027bff0();
          FUN_1027af20(iVar14,uVar5);
          iVar13 = iVar13 + iVar14;
          piVar1 = *(int **)(iVar10 + 0x10);
          (**(code **)(*piVar1 + 0x80))(iVar11 != iVar15);
          (**(code **)(*piVar1 + 0xd8))();
          FUN_1027aec0(iVar13 + -4,0);
          uVar5 = FUN_1027bff0();
          iVar14 = iVar11;
          FUN_1027af20(8,uVar5);
        }
        else {
          (**(code **)(*piVar1 + 0x80))();
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar7);
    }
    if (iVar14 == iVar7) break;
    iVar13 = 0;
    iVar14 = 0;
    iVar10 = iVar7;
    if (0 < iVar7) {
      do {
        if (*(char *)(param_1[0x52] + 0x19 + (uint)*(byte *)(param_1[0x5d] + iVar14) * 0x48) == '\0'
           ) {
          iVar7 = iVar10;
          iVar10 = FUN_1027bff0();
          iVar13 = iVar13 + iVar10;
          iVar10 = iVar7;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar7);
    }
    iVar7 = iVar7 + -1;
    if (-1 < iVar7) {
      do {
        iVar14 = param_1[0x52] + (uint)*(byte *)(param_1[0x5d] + iVar7) * 0x48;
        if (*(char *)(param_1[0x52] + 0x19 + (uint)*(byte *)(param_1[0x5d] + iVar7) * 0x48) == '\0')
        {
          iVar11 = FUN_1027bff0();
          iVar11 = iVar13 - iVar11;
          iVar13 = *(int *)(iVar14 + 4) + iVar11;
          if (iVar13 <= iVar12) {
            uVar5 = FUN_1027bff0();
            FUN_1027af20(iVar12 - iVar11,uVar5);
            break;
          }
          uVar5 = FUN_1027bff0();
          FUN_1027af20(*(undefined4 *)(iVar14 + 4),uVar5);
        }
        iVar7 = iVar7 + -1;
      } while (-1 < iVar7);
    }
    iVar6 = iVar6 + -5;
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    if ((iVar7 == -1) || (aiStack_2c[0] = aiStack_2c[0] + 1, 999 < aiStack_2c[0])) break;
  } while( true );
  iVar6 = FUN_1027c860();
  if (iVar6 != 0) {
    iVar6 = param_1[0x71];
    pcVar2 = *(code **)(*param_1 + 0x430);
    param_1[0x85] = param_1[0x7c] + 1;
    iVar15 = 0;
    param_1[0x84] = 0;
    iVar13 = iVar6;
    (*pcVar2)();
    iVar12 = FUN_10362b70();
    if (iVar12 <= iVar6) {
      iVar15 = (**(code **)(*(int *)param_1[0x79] + 0x32c))();
    }
    bVar3 = false;
    iVar12 = 0;
    aiStack_2c[0] = iVar15;
    if (iVar15 < iVar6) {
      do {
        if (bVar3) break;
        iVar15 = 0;
        if ((-1 < aiStack_2c[0]) && (aiStack_2c[0] < param_1[0x71])) {
          iVar10 = *(int *)(param_1[0x6e] + aiStack_2c[0] * 4);
          iVar14 = 0;
          iVar6 = iVar13;
          if (0 < param_1[0x60]) {
            do {
              cVar4 = (**(code **)(**(int **)(param_1[0x52] +
                                             (uint)*(byte *)(param_1[0x5d] + iVar14) * 0x48) + 0x84)
                      )();
              if (cVar4 != '\0') {
                iVar13 = FUN_1027bff0();
                if ((iVar10 == param_1[0x8d]) && (iVar14 == param_1[0x8e])) {
                  FUN_1027c860();
                  FUN_1027aec0(param_1[0x84] + 2 + iVar15,param_1[0x7d] * iVar12 + param_1[0x85]);
                  FUN_1027c860();
                  FUN_1027af20(iVar13,param_1[0x7d] + -1);
                  bVar3 = true;
                }
                iVar15 = iVar15 + iVar13;
              }
              iVar14 = iVar14 + 1;
            } while (iVar14 < param_1[0x60]);
          }
          iVar12 = iVar12 + 1;
          iVar13 = iVar6;
        }
        aiStack_2c[0] = aiStack_2c[0] + 1;
      } while (aiStack_2c[0] < iVar6);
    }
  }
  (**(code **)(*param_1 + 0x10))();
  param_1[0x62] = -1;
  return;
}



void __fastcall FUN_102ac280(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_28;
  int local_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined1 local_c [12];
  
  if ((*(byte *)(param_1 + 0x7b) & 1) != 0) {
    (**(code **)(*param_1 + 0x360))();
  }
  FUN_1027af50(&local_24,local_c);
  iVar7 = param_1[0x71];
  param_1[0x85] = param_1[0x7c] + 1;
  pcVar1 = *(code **)(*param_1 + 0x430);
  param_1[0x84] = 0;
  iStack_30 = 0;
  iStack_10 = iVar7;
  (*pcVar1)();
  iVar5 = FUN_10362b70();
  if (iVar5 <= iVar7) {
    iStack_30 = (**(code **)(*(int *)param_1[0x79] + 0x32c))();
  }
  cVar4 = (**(code **)(*(int *)param_1[0x79] + 0x84))();
  if (cVar4 == '\0') {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_1027bff0();
  }
  iStack_1c = (local_24 - iVar5) + -8;
  bVar3 = false;
  iStack_34 = 0;
  if (iStack_30 < iVar7) {
    do {
      if (bVar3) break;
      iStack_38 = 0;
      if ((-1 < iStack_30) && (iStack_30 < param_1[0x71])) {
        uStack_20 = *(undefined4 *)(param_1[0x6e] + iStack_30 * 4);
        iStack_28 = 0;
        if (0 < param_1[0x60]) {
          do {
            piVar2 = *(int **)(param_1[0x52] + (uint)*(byte *)(iStack_28 + param_1[0x5d]) * 0x48);
            piVar6 = (int *)(**(code **)(*param_1 + 0x418))(uStack_20,iStack_28);
            cVar4 = (**(code **)(*piVar2 + 0x84))();
            if (cVar4 != '\0') {
              iVar7 = FUN_1027bff0();
              if (piVar6 != (int *)0x0) {
                iVar5 = (**(code **)*param_1)();
                iVar8 = (**(code **)(*piVar6 + 0x98))();
                if (iVar8 != iVar5) {
                  iVar5 = *piVar6;
                  uVar9 = (**(code **)*param_1)();
                  (**(code **)(iVar5 + 0x9c))(uVar9);
                }
                cVar4 = (**(code **)(*piVar6 + 0x84))();
                if (cVar4 == '\0') {
                  (**(code **)(*piVar6 + 0x80))(1);
                }
                iVar5 = param_1[0x84] + 2 + iStack_38;
                FUN_1027aec0(iVar5,param_1[0x7d] * iStack_34 + param_1[0x85]);
                iVar8 = iVar7 + iVar5;
                if (iStack_1c <= iVar7 + iVar5) {
                  iVar8 = iStack_1c;
                }
                FUN_1027af20(iVar8 - iVar5,param_1[0x7d] + -1);
                (**(code **)(*piVar6 + 0x10))();
                iVar5 = *DAT_105c5e3c;
                uVar9 = (**(code **)*piVar6)(0);
                (**(code **)(iVar5 + 0x150))(uVar9);
                (**(code **)(*piVar6 + 0x1c))(local_c,&iStack_1c,&iStack_10,&uStack_20);
                if (iStack_18 - iStack_14 < param_1[0x7d] + -3) {
                  bVar3 = true;
                  break;
                }
                iVar5 = *DAT_105c5e3c;
                uVar9 = (**(code **)*piVar6)();
                (**(code **)(iVar5 + 0x154))(uVar9);
              }
              iStack_38 = iStack_38 + iVar7;
            }
            iStack_28 = iStack_28 + 1;
          } while (iStack_28 < param_1[0x60]);
        }
        iStack_34 = iStack_34 + 1;
        iVar7 = iStack_10;
      }
      iStack_30 = iStack_30 + 1;
    } while (iStack_30 < iVar7);
  }
  (**(code **)(*(int *)param_1[0x77] + 0x80))(0);
  if ((param_1[0x71] < 1) && ((int *)param_1[0x8b] != (int *)0x0)) {
    (**(code **)(*(int *)param_1[0x8b] + 4))(param_1[0x84] + 8,param_1[0x85] + 4);
    (**(code **)(*(int *)param_1[0x8b] + 0x10))(iStack_30 + -8,param_1[0x7d]);
    (*(code *)**(undefined4 **)param_1[0x8b])();
  }
  return;
}



undefined4 __thiscall
FUN_102ac5b0(int *param_1,int param_2,int param_3,int *param_4,int *param_5,undefined4 *param_6,
            int *param_7)

{
  float10 fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  if ((param_3 < 0) || (param_1[0x60] <= param_3)) {
    return 0;
  }
  if ((param_2 < 0) || (param_1[0x71] <= param_2)) {
    return 0;
  }
  iVar2 = (**(code **)(*param_1 + 0x434))();
  if (iVar2 <= param_2) {
    fVar5 = (float10)(**(code **)(*param_1 + 0x430))();
    fVar5 = fVar5 + (float10)iVar2;
    fVar1 = (float10)param_2;
    if ((NAN(fVar5) || NAN(fVar1)) || fVar5 < fVar1 == (fVar5 == fVar1)) {
      iVar3 = param_1[0x85];
      *param_5 = iVar3;
      *param_5 = (param_2 - iVar2) * param_1[0x7d] + iVar3;
      *param_7 = param_1[0x7d];
      iVar2 = 0;
      *param_4 = param_1[0x84];
      if (0 < param_3) {
        do {
          iVar3 = FUN_1027bff0();
          *param_4 = *param_4 + iVar3;
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_3);
      }
      uVar4 = FUN_1027bff0();
      *param_6 = uVar4;
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_102ac7d0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_18;
  int *local_14;
  int local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar2 = param_2;
  param_1[0x62] = param_2;
  piVar3 = *(int **)(param_1[0x52] + (uint)*(byte *)(param_1[0x5d] + param_2) * 0x48);
  iVar4 = param_1[0x52] + (uint)*(byte *)(param_1[0x5d] + param_2) * 0x48;
  local_14 = piVar3;
  FUN_1027af50(&param_2,&local_c);
  param_2 = param_2 + param_3;
  iVar1 = *(int *)(iVar4 + 4);
  if (param_2 < iVar1) {
    param_2 = iVar1;
  }
  iVar4 = *(int *)(iVar4 + 8);
  if (iVar4 < param_2) {
    param_2 = iVar4;
  }
  FUN_1027af50(&local_18,local_8);
  FUN_1027aef0(&local_10,local_4);
  iVar2 = iVar2 + 1;
  iVar4 = 0;
  if (iVar2 < param_1[0x60]) {
    do {
      iVar4 = iVar4 + *(int *)(param_1[0x52] + 4 + (uint)*(byte *)(iVar2 + param_1[0x5d]) * 0x48);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[0x60]);
    piVar3 = local_14;
  }
  iVar2 = FUN_1027bff0();
  local_18 = local_18 + (((-2 - iVar4) - local_10) - iVar2);
  if (local_18 < param_2) {
    param_2 = local_18;
  }
  FUN_1027af20(param_2,local_c);
  (**(code **)(*piVar3 + 0xf8))(0,0);
  (**(code **)(*param_1 + 0xf8))(0,0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102acc20(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char local_40 [64];
  
  iVar1 = FUN_102dea20("lastBarWidth",0);
  iVar2 = 0;
  param_1[99] = iVar1;
  if (0 < param_1[0x60]) {
    do {
      __snprintf(local_40,0x40,"%d_hidden",iVar2);
      iVar1 = FUN_102dea20(local_40,0xffffffff);
      if (iVar1 == 0) {
        uVar3 = 1;
LAB_102acc82:
        (**(code **)(*param_1 + 0x368))(iVar2,uVar3);
      }
      else if (iVar1 == 1) {
        uVar3 = 0;
        goto LAB_102acc82;
      }
      __snprintf(local_40,0x40,"%d_width",iVar2);
      iVar1 = FUN_102dea20(local_40,0xffffffff);
      if (-1 < iVar1) {
        FUN_1027f0e0(iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[0x60]);
  }
  return;
}



void __fastcall FUN_102accf0(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char local_40 [64];
  
  FUN_102def10("lastBarWidth",*(undefined4 *)(param_1 + 0x18c));
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x180)) {
    do {
      bVar1 = *(byte *)(*(int *)(param_1 + 0x174) + iVar4);
      iVar2 = *(int *)(param_1 + 0x148);
      __snprintf(local_40,0x40,"%d_hidden",iVar4);
      FUN_102def10(local_40,*(char *)(iVar2 + (uint)bVar1 * 0x48 + 0x19) != '\0');
      __snprintf(local_40,0x40,"%d_width",iVar4);
      uVar3 = FUN_1027bff0();
      FUN_102def10(local_40,uVar3);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x180));
  }
  return;
}



undefined4 __thiscall FUN_102acda0(int param_1,int param_2)

{
  if ((DAT_105c450c & 1) == 0) {
    DAT_105c450c = DAT_105c450c | 1;
    DAT_105c44fc = 0xffffffff;
    DAT_105c4500 = 0xffffffff;
    DAT_105c4504 = 0xffffffff;
    DAT_105c4508 = 1;
  }
  if (param_2 == -1) {
    return DAT_105c4504;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



undefined4 __thiscall FUN_102acdf0(int param_1,int param_2)

{
  if ((DAT_105c450c & 1) == 0) {
    DAT_105c450c = DAT_105c450c | 1;
    DAT_105c44fc = 0xffffffff;
    DAT_105c4500 = 0xffffffff;
    DAT_105c4504 = 0xffffffff;
    DAT_105c4508 = 1;
  }
  if (param_2 == -1) {
    return DAT_105c44fc;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_102ace40(int param_1,int param_2)

{
  if ((DAT_105c450c & 1) == 0) {
    DAT_105c450c = DAT_105c450c | 1;
    DAT_105c44fc = 0xffffffff;
    DAT_105c4500 = 0xffffffff;
    DAT_105c4504 = 0xffffffff;
    DAT_105c4508 = 1;
  }
  if (param_2 == -1) {
    return DAT_105c4500;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_102ace90(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_105c450c & 1) == 0) {
        DAT_105c450c = DAT_105c450c | 1;
        DAT_105c44fc = -1;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105c44fc;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105c450c & 1) == 0) {
        DAT_105c450c = DAT_105c450c | 1;
        DAT_105c44fc = -1;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105c44fc;
        iVar1 = DAT_105c44fc;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_102acf80(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_102acda0(param_2);
  if ((DAT_105c450c & 1) == 0) {
    DAT_105c450c = DAT_105c450c | 1;
    DAT_105c44fc = -1;
    DAT_105c4500 = 0xffffffff;
    DAT_105c4504 = 0xffffffff;
    DAT_105c4508 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105c44,DAT_105c44fc == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



byte __thiscall FUN_102acff0(int *param_1,char param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte local_1;
  
  bVar2 = *(byte *)((int)param_1 + 0xe);
  if (bVar2 == 0xff) {
    pbVar1 = (byte *)((int)param_1 + 0x11);
    iVar4 = param_1[1];
    if ((int)(uint)*(byte *)((int)param_1 + 0x11) < iVar4) {
      bVar2 = *pbVar1 + 1;
      if (((bVar2 == 0) || (bVar2 != 0)) && ((int)(uint)bVar2 < iVar4)) {
        bVar2 = *pbVar1 + 1;
      }
      else {
        bVar2 = 0xff;
      }
    }
    else {
      iVar4 = param_1[1];
      bVar2 = (0 < iVar4) - 1;
    }
    if (iVar4 <= (int)(uint)bVar2) {
      FUN_102ab230(1);
      param_1[5] = *param_1;
      iVar4 = param_1[1];
      if ((int)(uint)*pbVar1 < iVar4) {
        pbVar3 = (byte *)FUN_102ab130(&local_1,pbVar1);
      }
      else {
        iVar4 = param_1[1];
        pbVar3 = &local_1;
      }
      bVar2 = *pbVar3;
      if (iVar4 <= (int)(uint)bVar2) {
        if (DAT_105c4514 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_105c4514 = DAT_105c4514 + 1;
        }
        return 0xff;
      }
    }
    if (bVar2 == 0xff) {
      if (DAT_105c4510 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_105c4510 = DAT_105c4510 + 1;
      }
      return 0xff;
    }
    *(char *)(param_1 + 4) = (char)param_1[4] + '\x01';
    *pbVar1 = bVar2;
  }
  else {
    *(undefined1 *)((int)param_1 + 0xe) = *(undefined1 *)(*param_1 + 0x45 + (uint)bVar2 * 0x48);
  }
  iVar4 = (uint)bVar2 * 0x48;
  if (param_2 == '\0') {
    *(byte *)(iVar4 + 0x45 + *param_1) = bVar2;
    *(byte *)(iVar4 + 0x44 + *param_1) = bVar2;
    return bVar2;
  }
  *(undefined1 *)(iVar4 + 0x45 + *param_1) = 0xff;
  *(undefined1 *)(iVar4 + 0x44 + *param_1) = 0xff;
  return bVar2;
}



int __thiscall FUN_102ad170(int *param_1,char param_2)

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
      FUN_102b4b20(1);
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
        if (DAT_105c451c < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_105c451c = DAT_105c451c + 1;
        }
        return -1;
      }
    }
    if (iVar1 == -1) {
      if (DAT_105c4518 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_105c4518 = DAT_105c4518 + 1;
      }
      return -1;
    }
    param_1[7] = param_1[7] + 1;
    param_1[8] = iVar1;
  }
  else {
    param_1[5] = *(int *)(*param_1 + 8 + iVar1 * 0xc);
  }
  iVar2 = iVar1 * 0xc;
  if (param_2 == '\0') {
    *(int *)(iVar2 + 8 + *param_1) = iVar1;
    *(int *)(iVar2 + 4 + *param_1) = iVar1;
    return iVar1;
  }
  *(undefined4 *)(iVar2 + 8 + *param_1) = 0xffffffff;
  *(undefined4 *)(iVar2 + 4 + *param_1) = 0xffffffff;
  return iVar1;
}



void __thiscall FUN_102ad2b0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_102ace40(param_2);
  if ((DAT_105c450c & 1) == 0) {
    DAT_105c450c = DAT_105c450c | 1;
    DAT_105c44fc = 0xffffffff;
    DAT_105c4500 = 0xffffffff;
    DAT_105c4504 = 0xffffffff;
    DAT_105c4508 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_105c44fc;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_105c450c & 1) == 0) {
    DAT_105c450c = DAT_105c450c | 1;
    DAT_105c44fc = 0xffffffff;
    DAT_105c4500 = 0xffffffff;
    DAT_105c4504 = 0xffffffff;
    DAT_105c4508 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_105c44fc;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_102acdf0(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_102acda0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_102acf80(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_102acda0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_102acda0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_102ad3e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_105c450c & 1) == 0) {
    DAT_105c450c = DAT_105c450c | 1;
    DAT_105c44fc = 0xffffffff;
    DAT_105c4500 = 0xffffffff;
    DAT_105c4504 = 0xffffffff;
    DAT_105c4508 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_105c44fc;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_102ace40(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_102ace40(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_102ace40(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_102acda0(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_102acda0(param_2);
    iVar4 = FUN_102ace40(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_102acda0(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_102acda0(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



void __thiscall FUN_102ad4e0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_105c450c & 1) == 0) {
        DAT_105c450c = DAT_105c450c | 1;
        DAT_105c44fc = 0xffffffff;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105c44fc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_105c450c & 1) == 0) {
        DAT_105c450c = DAT_105c450c | 1;
        DAT_105c44fc = 0xffffffff;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_105c44fc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105c450c & 1) == 0) {
        DAT_105c450c = DAT_105c450c | 1;
        DAT_105c44fc = 0xffffffff;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105c44fc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_105c450c & 1) == 0) {
        DAT_105c450c = DAT_105c450c | 1;
        DAT_105c44fc = 0xffffffff;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105c44fc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_105c450c & 1) == 0) {
        DAT_105c450c = DAT_105c450c | 1;
        DAT_105c44fc = 0xffffffff;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105c44fc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_105c450c & 1) == 0) {
        DAT_105c450c = DAT_105c450c | 1;
        DAT_105c44fc = 0xffffffff;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_105c44fc;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105c44fc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105c44fc;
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
          if ((DAT_105c450c & 1) == 0) {
            DAT_105c450c = DAT_105c450c | 1;
            DAT_105c44fc = 0xffffffff;
            DAT_105c4500 = 0xffffffff;
            DAT_105c4504 = 0xffffffff;
            DAT_105c4508 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105c44fc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_105c450c & 1) == 0) {
            DAT_105c450c = DAT_105c450c | 1;
            DAT_105c44fc = 0xffffffff;
            DAT_105c4500 = 0xffffffff;
            DAT_105c4504 = 0xffffffff;
            DAT_105c4508 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_105c44fc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_102ad2b0(iVar1);
            if ((DAT_105c450c & 1) == 0) {
              DAT_105c450c = DAT_105c450c | 1;
              DAT_105c44fc = 0xffffffff;
              DAT_105c4500 = 0xffffffff;
              DAT_105c4504 = 0xffffffff;
              DAT_105c4508 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105c44fc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105c450c & 1) == 0) {
              DAT_105c450c = DAT_105c450c | 1;
              DAT_105c44fc = 0xffffffff;
              DAT_105c4500 = 0xffffffff;
              DAT_105c4504 = 0xffffffff;
              DAT_105c4508 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105c44fc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_102ad3e0(iVar5);
        }
      }
      else {
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_105c44fc;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105c44fc;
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
          cVar2 = FUN_102acf80(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_102ad3e0(iVar1);
            if ((DAT_105c450c & 1) == 0) {
              DAT_105c450c = DAT_105c450c | 1;
              DAT_105c44fc = 0xffffffff;
              DAT_105c4500 = 0xffffffff;
              DAT_105c4504 = 0xffffffff;
              DAT_105c4508 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105c44fc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105c450c & 1) == 0) {
              DAT_105c450c = DAT_105c450c | 1;
              DAT_105c44fc = 0xffffffff;
              DAT_105c4500 = 0xffffffff;
              DAT_105c4504 = 0xffffffff;
              DAT_105c4508 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105c44fc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_102ad2b0(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



int __thiscall FUN_102ada70(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x19c);
  while( true ) {
    if (iVar1 == -1) {
      return -1;
    }
    uVar2 = FUN_102ddbb0(param_2);
    iVar3 = FUN_102da170(uVar2);
    if (iVar3 == 0) break;
    iVar1 = *(int *)(iVar1 * 0xc + 8 + *(int *)(param_1 + 400));
  }
  return iVar1;
}



void __thiscall FUN_102ae0c0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (param_1[0x83] == -1) {
    iVar3 = param_3;
  }
  else {
    iVar3 = 0;
    if (0 < param_1[0x71]) {
      piVar5 = (int *)param_1[0x6e];
      do {
        if (*piVar5 == param_1[0x83]) goto LAB_102ae0fc;
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar3 < param_1[0x71]);
    }
    iVar3 = -1;
  }
LAB_102ae0fc:
  if (param_3 < iVar3) {
    iVar6 = iVar3;
    iVar3 = param_3;
  }
  else {
    iVar6 = param_3;
  }
  cVar2 = (**(code **)(*DAT_105c5e38 + 0x40))(0x53);
  if ((cVar2 == '\0') && (cVar2 = (**(code **)(*DAT_105c5e38 + 0x40))(0x54), cVar2 == '\0')) {
    (**(code **)(*param_1 + 0x3dc))();
  }
  do {
    if (iVar6 < iVar3) {
      return;
    }
    iVar1 = *(int *)(param_1[0x6e] + iVar3 * 4);
    iVar4 = 0;
    if (0 < param_1[0x81]) {
      piVar5 = (int *)param_1[0x7e];
      do {
        if (*piVar5 == iVar1) {
          if (-1 < iVar4) goto LAB_102ae191;
          break;
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar4 < param_1[0x81]);
    }
    (**(code **)(*param_1 + 0x3e4))(iVar1);
LAB_102ae191:
    iVar3 = iVar3 + 1;
  } while( true );
}



void __thiscall FUN_102ae1a0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = param_2;
  iVar2 = 0;
  if (0 < param_1[0x81]) {
    piVar4 = (int *)param_1[0x7e];
    do {
      if (*piVar4 == param_2) {
        if (-1 < iVar2) {
          FUN_1004af20(&param_2);
          iVar2 = FUN_102de0e0(0x24);
          if (iVar2 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = FUN_102de100("ItemDeselected");
          }
          (**(code **)(*param_1 + 0xb8))(uVar3);
          param_1[0x83] = iVar1;
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar2 < param_1[0x81]);
  }
  (**(code **)(*param_1 + 0x3e4))(param_2);
  return;
}



void __thiscall
FUN_102ae230(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  int iVar1;
  int iVar2;
  char cVar3;
  
  iVar2 = param_5;
  if ((param_5 < 0) || (param_1[0x71] <= param_5)) {
    (**(code **)(*param_1 + 0x3dc))();
    return;
  }
  iVar1 = *(int *)(param_1[0x6e] + param_5 * 4);
  param_5 = iVar1;
  if ((param_2 == 0x6c) && (cVar3 = FUN_101eb260(&param_5), cVar3 != '\0')) {
    return;
  }
  if ((*(byte *)(param_1 + 0x7b) & 8) != 0) {
    cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x53);
    if ((cVar3 == '\0') && (cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x54), cVar3 == '\0')) {
      (**(code **)(*param_1 + 0x3f4))(iVar1,param_5);
      return;
    }
    if (((param_1[0x83] == iVar1) && (param_1[0x7a] == param_5)) && (param_1[0x81] == 1)) {
      (**(code **)(*param_1 + 0x3dc))();
      return;
    }
    (**(code **)(*param_1 + 0x3f4))(iVar1,param_5);
    return;
  }
  if ((*(byte *)(param_1 + 0x7b) & 0x20) != 0) {
    cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x4f);
    if ((cVar3 != '\0') || (cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x50), cVar3 != '\0')) {
      FUN_102ae0c0(iVar1,iVar2,param_5);
      return;
    }
    cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x53);
    if ((cVar3 != '\0') || (cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x54), cVar3 != '\0')) {
      FUN_102ae1a0(iVar1,iVar2,param_6);
      return;
    }
  }
  (**(code **)(*param_1 + 1000))(iVar1);
  return;
}



void __thiscall FUN_102ae3a0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = param_2;
  if ((param_2 != 0x6b) && (param_2 != 0x6c)) {
    return;
  }
  if (0 < param_1[0x71]) {
    (**(code **)(*DAT_105c5e38 + 0x20))(&local_c,&param_2);
    (**(code **)(*param_1 + 0x3f8))(unaff_EDI,uStack_4,&local_c,(int)register0x00000010 + -0x10);
    FUN_102ae230(iVar1,local_c,param_2,uStack_4,uStack_8);
  }
  (**(code **)(*param_1 + 0x30))(0);
  if (iVar1 != 0x6c) {
    return;
  }
  if (param_1[0x81] < 1) {
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 != 0) {
      uVar2 = 0xffffffff;
      goto LAB_102ae455;
    }
  }
  else {
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)param_1[0x7e];
LAB_102ae455:
      uVar2 = FUN_102df4a0("OpenContextMenu","itemID",uVar2);
      goto LAB_102ae46a;
    }
  }
  uVar2 = 0;
LAB_102ae46a:
  (**(code **)(*param_1 + 0xb8))(uVar2);
  return;
}



void __fastcall FUN_102ae720(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if (iVar2 != -1) {
    iVar1 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar1 != -1) {
      if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 8))) &&
         ((iVar1 <= iVar2 && (iVar2 = FUN_102acdf0(iVar1), iVar2 != iVar1)))) {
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



void __fastcall FUN_102ae7b0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_105c450c;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105c44fc = -1;
      DAT_105c4500 = 0xffffffff;
      DAT_105c4504 = 0xffffffff;
      DAT_105c4508 = 1;
      DAT_105c450c = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_105c44fc;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105c44fc = -1;
      DAT_105c4500 = 0xffffffff;
      DAT_105c4504 = 0xffffffff;
      DAT_105c4508 = 1;
      DAT_105c450c = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_105c44fc;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



void __thiscall FUN_102ae850(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_102ace40(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_102acda0(param_2);
    uVar5 = DAT_105c450c;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c44fc = -1;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
        DAT_105c450c = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_105c44fc;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c44fc = -1;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
        DAT_105c450c = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_105c44fc;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c44fc = -1;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
        DAT_105c450c = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_102ace40(param_2);
    uVar5 = DAT_105c450c;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c44fc = -1;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
        DAT_105c450c = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_105c44fc;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c44fc = -1;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
        DAT_105c450c = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_105c44fc;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __fastcall FUN_102ae9e0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_105c450c;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105c44fc = 0xffffffff;
      DAT_105c4500 = -1;
      DAT_105c4504 = 0xffffffff;
      DAT_105c4508 = 1;
      DAT_105c450c = uVar3;
    }
    if (iVar1 == -1) {
      puVar2 = &DAT_105c44fc;
    }
    else {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (puVar2[1] == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105c44fc = 0xffffffff;
      DAT_105c4500 = -1;
      DAT_105c4504 = 0xffffffff;
      DAT_105c4508 = 1;
      DAT_105c450c = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_105c4500;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18 + 4);
    }
  }
  return;
}



void __thiscall FUN_102aea80(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_105c450c & 1) == 0) {
        DAT_105c450c = DAT_105c450c | 1;
        DAT_105c44fc = 0xffffffff;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105c44fc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if (puVar3[3] != 1) break;
      if ((DAT_105c450c & 1) == 0) {
        DAT_105c450c = DAT_105c450c | 1;
        DAT_105c44fc = 0xffffffff;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105c44fc;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar4 = puVar3[2];
      if ((DAT_105c450c & 1) == 0) {
        DAT_105c450c = DAT_105c450c | 1;
        DAT_105c44fc = 0xffffffff;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
      }
      if (iVar4 == -1) {
        piVar2 = &DAT_105c44fc;
      }
      else {
        piVar2 = (int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
      }
      if (param_2 == *piVar2) {
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (iVar4 == -1) {
          puVar3 = &DAT_105c44fc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
        }
        iVar5 = puVar3[1];
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105c44fc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar4 * 0x18) = 0;
          FUN_102ad2b0(iVar4);
          if ((DAT_105c450c & 1) == 0) {
            DAT_105c450c = DAT_105c450c | 1;
            DAT_105c44fc = 0xffffffff;
            DAT_105c4500 = 0xffffffff;
            DAT_105c4504 = 0xffffffff;
            DAT_105c4508 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105c44fc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          iVar4 = puVar3[2];
          if ((DAT_105c450c & 1) == 0) {
            DAT_105c450c = DAT_105c450c | 1;
            DAT_105c44fc = 0xffffffff;
            DAT_105c4500 = 0xffffffff;
            DAT_105c4504 = 0xffffffff;
            DAT_105c4508 = 1;
          }
          if (iVar4 == -1) {
            puVar3 = &DAT_105c44fc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
          }
          iVar5 = puVar3[1];
        }
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (iVar5 == -1) {
          piVar2 = &DAT_105c44fc;
        }
        else {
          piVar2 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (*piVar2 == -1) {
          puVar3 = &DAT_105c44fc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + *piVar2 * 0x18);
        }
        if (puVar3[3] != 1) {
LAB_102aed6c:
          if ((DAT_105c450c & 1) == 0) {
            DAT_105c450c = DAT_105c450c | 1;
            DAT_105c44fc = 0xffffffff;
            DAT_105c4500 = 0xffffffff;
            DAT_105c4504 = 0xffffffff;
            DAT_105c4508 = 1;
          }
          if (iVar5 == -1) {
            puVar3 = &DAT_105c44fc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
          }
          if ((DAT_105c450c & 1) == 0) {
            DAT_105c450c = DAT_105c450c | 1;
            DAT_105c44fc = 0xffffffff;
            DAT_105c4500 = 0xffffffff;
            DAT_105c4504 = 0xffffffff;
            DAT_105c4508 = 1;
          }
          if (puVar3[1] == -1) {
            puVar3 = &DAT_105c44fc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[1] * 0x18);
          }
          if (puVar3[3] == 1) {
            if ((DAT_105c450c & 1) == 0) {
              DAT_105c450c = DAT_105c450c | 1;
              DAT_105c44fc = 0xffffffff;
              DAT_105c4500 = 0xffffffff;
              DAT_105c4504 = 0xffffffff;
              DAT_105c4508 = 1;
            }
            if (iVar5 == -1) {
              piVar2 = &DAT_105c44fc;
            }
            else {
              piVar2 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
            }
            *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *piVar2 * 0x18) = 1;
            *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
            FUN_102ad3e0(iVar5);
            if ((DAT_105c450c & 1) == 0) {
              DAT_105c450c = DAT_105c450c | 1;
              DAT_105c44fc = 0xffffffff;
              DAT_105c4500 = 0xffffffff;
              DAT_105c4504 = 0xffffffff;
              DAT_105c4508 = 1;
            }
            if (param_2 == -1) {
              puVar3 = &DAT_105c44fc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
            }
            iVar4 = puVar3[2];
            if ((DAT_105c450c & 1) == 0) {
              DAT_105c450c = DAT_105c450c | 1;
              DAT_105c44fc = 0xffffffff;
              DAT_105c4500 = 0xffffffff;
              DAT_105c4504 = 0xffffffff;
              DAT_105c4508 = 1;
            }
            if (iVar4 == -1) {
              puVar3 = &DAT_105c44fc;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
            }
            iVar5 = puVar3[1];
          }
          if ((DAT_105c450c & 1) == 0) {
            DAT_105c450c = DAT_105c450c | 1;
            DAT_105c44fc = 0xffffffff;
            DAT_105c4500 = 0xffffffff;
            DAT_105c4504 = 0xffffffff;
            DAT_105c4508 = 1;
          }
          if (iVar4 == -1) {
            puVar3 = &DAT_105c44fc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
          }
          *(undefined4 *)(iVar5 * 0x18 + 0xc + *(int *)(param_1 + 4)) = puVar3[3];
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar4 * 0x18) = 1;
          if ((DAT_105c450c & 1) == 0) {
            DAT_105c450c = DAT_105c450c | 1;
            DAT_105c44fc = 0xffffffff;
            DAT_105c4500 = 0xffffffff;
            DAT_105c4504 = 0xffffffff;
            DAT_105c4508 = 1;
          }
          if (iVar5 == -1) {
            puVar3 = &DAT_105c44fc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + puVar3[1] * 0x18) = 1;
          FUN_102ad2b0(iVar4);
          goto LAB_102af3c6;
        }
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105c44fc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        cVar1 = FUN_102ab1c0(puVar3[1]);
        if (cVar1 == '\0') goto LAB_102aed6c;
LAB_102af18a:
        if (iVar5 != -1) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
        }
        param_2 = iVar4;
      }
      else {
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (iVar4 == -1) {
          piVar2 = &DAT_105c44fc;
        }
        else {
          piVar2 = (int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
        }
        iVar5 = *piVar2;
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105c44fc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        if (puVar3[3] == 0) {
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar4 * 0x18) = 0;
          FUN_102ad3e0(iVar4);
          if ((DAT_105c450c & 1) == 0) {
            DAT_105c450c = DAT_105c450c | 1;
            DAT_105c44fc = 0xffffffff;
            DAT_105c4500 = 0xffffffff;
            DAT_105c4504 = 0xffffffff;
            DAT_105c4508 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105c44fc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          iVar4 = puVar3[2];
          if ((DAT_105c450c & 1) == 0) {
            DAT_105c450c = DAT_105c450c | 1;
            DAT_105c44fc = 0xffffffff;
            DAT_105c4500 = 0xffffffff;
            DAT_105c4504 = 0xffffffff;
            DAT_105c4508 = 1;
          }
          if (iVar4 == -1) {
            piVar2 = &DAT_105c44fc;
          }
          else {
            piVar2 = (int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
          }
          iVar5 = *piVar2;
        }
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105c44fc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (puVar3[1] == -1) {
          puVar3 = &DAT_105c44fc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[1] * 0x18);
        }
        if (puVar3[3] == 1) {
          if ((DAT_105c450c & 1) == 0) {
            DAT_105c450c = DAT_105c450c | 1;
            DAT_105c44fc = 0xffffffff;
            DAT_105c4500 = 0xffffffff;
            DAT_105c4504 = 0xffffffff;
            DAT_105c4508 = 1;
          }
          if (iVar5 == -1) {
            puVar3 = &DAT_105c44fc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
          }
          cVar1 = FUN_102ab1c0(*puVar3);
          if (cVar1 != '\0') goto LAB_102af18a;
        }
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (iVar5 == -1) {
          piVar2 = &DAT_105c44fc;
        }
        else {
          piVar2 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (*piVar2 == -1) {
          puVar3 = &DAT_105c44fc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + *piVar2 * 0x18);
        }
        if (puVar3[3] == 1) {
          if ((DAT_105c450c & 1) == 0) {
            DAT_105c450c = DAT_105c450c | 1;
            DAT_105c44fc = 0xffffffff;
            DAT_105c4500 = 0xffffffff;
            DAT_105c4504 = 0xffffffff;
            DAT_105c4508 = 1;
          }
          if (iVar5 == -1) {
            puVar3 = &DAT_105c44fc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + puVar3[1] * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_102ad2b0(iVar5);
          if ((DAT_105c450c & 1) == 0) {
            DAT_105c450c = DAT_105c450c | 1;
            DAT_105c44fc = 0xffffffff;
            DAT_105c4500 = 0xffffffff;
            DAT_105c4504 = 0xffffffff;
            DAT_105c4508 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105c44fc;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          iVar4 = puVar3[2];
          if ((DAT_105c450c & 1) == 0) {
            DAT_105c450c = DAT_105c450c | 1;
            DAT_105c44fc = 0xffffffff;
            DAT_105c4500 = 0xffffffff;
            DAT_105c4504 = 0xffffffff;
            DAT_105c4508 = 1;
          }
          if (iVar4 == -1) {
            piVar2 = &DAT_105c44fc;
          }
          else {
            piVar2 = (int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
          }
          iVar5 = *piVar2;
        }
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (iVar4 == -1) {
          puVar3 = &DAT_105c44fc;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
        }
        *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = puVar3[3];
        *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar4 * 0x18) = 1;
        if ((DAT_105c450c & 1) == 0) {
          DAT_105c450c = DAT_105c450c | 1;
          DAT_105c44fc = 0xffffffff;
          DAT_105c4500 = 0xffffffff;
          DAT_105c4504 = 0xffffffff;
          DAT_105c4508 = 1;
        }
        if (iVar5 == -1) {
          piVar2 = &DAT_105c44fc;
        }
        else {
          piVar2 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *piVar2 * 0x18) = 1;
        FUN_102ad3e0(iVar4);
LAB_102af3c6:
        param_2 = *(int *)(param_1 + 0x10);
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + param_2 * 0x18) = 1;
  return;
}



void __thiscall FUN_102af400(int *param_1,byte param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = (uint)param_2;
  if (((int)uVar5 < param_1[1]) && (param_2 <= *(byte *)((int)param_1 + 0x11))) {
    iVar4 = *param_1;
    iVar1 = iVar4 + uVar5 * 0x48;
    if (*(byte *)(iVar4 + 0x44 + uVar5 * 0x48) != param_2) {
      bVar2 = *(byte *)(iVar1 + 0x44);
      bVar3 = *(byte *)(iVar1 + 0x45);
      if (bVar2 == 0xff) {
        *(byte *)(param_1 + 3) = bVar3;
      }
      else {
        *(byte *)(iVar4 + 0x45 + (uint)bVar2 * 0x48) = bVar3;
      }
      if (bVar3 != 0xff) {
        *(byte *)(*param_1 + 0x44 + (uint)bVar3 * 0x48) = bVar2;
        *(char *)((int)param_1 + 0xf) = *(char *)((int)param_1 + 0xf) + -1;
        *(byte *)(iVar1 + 0x45) = param_2;
        *(byte *)(iVar1 + 0x44) = param_2;
        return;
      }
      *(char *)((int)param_1 + 0xf) = *(char *)((int)param_1 + 0xf) + -1;
      *(byte *)((int)param_1 + 0xd) = bVar2;
      *(byte *)(iVar1 + 0x45) = param_2;
      *(byte *)(iVar1 + 0x44) = param_2;
    }
  }
  return;
}



void __fastcall FUN_102af4a0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iStack_c;
  int iStack_8;
  
  *(byte *)(param_1 + 0x7b) = *(byte *)(param_1 + 0x7b) & 0xfe;
  if (param_1[0x71] < 2) {
    return;
  }
  iVar4 = (**(code **)(*param_1 + 0x434))();
  (**(code **)(*param_1 + 0x430))();
  iVar5 = FUN_10362b70();
  iStack_8 = -1;
  if ((param_1[0x83] != -1) && (0 < param_1[0x81])) {
    iVar6 = FUN_102c5770(param_1 + 0x83);
    if ((iVar4 <= iVar6) && (iVar6 <= iVar5 + iVar4)) {
      iStack_8 = iVar6 - iVar4;
    }
  }
  DAT_1051f2a9 = *(byte *)(param_1 + 0x7b) >> 2 & 1;
  iVar4 = param_1[0x73];
  DAT_1051f2a8 = *(byte *)(param_1 + 0x7b) >> 1 & 1;
  DAT_105c44c4 = &LAB_102aa900;
  DAT_105c44c8 = &LAB_102aa900;
  DAT_105c44b8 = param_1;
  if ((-1 < iVar4) && (iVar4 < param_1[0x60])) {
    iVar4 = param_1[0x52] + 0x1c + (uint)*(byte *)(param_1[0x5d] + iVar4) * 0x48;
    iVar6 = FUN_102ae7b0();
    iVar7 = FUN_102ae9e0();
    iVar5 = 0;
    iStack_c = 1;
    while( true ) {
      iVar1 = iVar6 * 0x18 + *(int *)(iVar4 + 4);
      iVar2 = *(int *)(iVar1 + 0x10);
      if (*(char *)(iVar2 + 0x30) != '\0') {
        if ((iVar5 == 0) || (iVar5 != *(int *)(iVar1 + 0x14))) {
          iStack_c = iStack_c + 1;
        }
        *(int *)(iVar2 + 0x34) = iStack_c;
        iVar5 = *(int *)(iVar6 * 0x18 + 0x14 + *(int *)(iVar4 + 4));
      }
      if (iVar6 == iVar7) break;
      iVar6 = FUN_102ae850(iVar6);
    }
  }
  iVar4 = param_1[0x74];
  if ((-1 < iVar4) && (iVar4 < param_1[0x60])) {
    iVar4 = param_1[0x52] + 0x1c + (uint)*(byte *)(param_1[0x5d] + iVar4) * 0x48;
    iVar6 = FUN_102ae7b0();
    iVar7 = FUN_102ae9e0();
    iStack_c = 1;
    iVar5 = 0;
    while( true ) {
      iVar1 = *(int *)(iVar4 + 4);
      iVar3 = iVar6 * 0x18;
      iVar2 = *(int *)(iVar1 + 0x10 + iVar3);
      if (*(char *)(iVar2 + 0x30) != '\0') {
        if ((iVar5 == 0) || (iVar5 != *(int *)(iVar1 + iVar3 + 0x14))) {
          iStack_c = iStack_c + 1;
        }
        *(int *)(iVar2 + 0x38) = iStack_c;
        iVar5 = *(int *)(*(int *)(iVar4 + 4) + 0x14 + iVar3);
      }
      if (iVar6 == iVar7) break;
      iVar6 = FUN_102ae850(iVar6);
    }
  }
  _qsort((void *)param_1[0x6e],param_1[0x71],4,(_PtFuncCompare *)&LAB_102aa7b0);
  if (iStack_8 != -1) {
    iVar4 = 0;
    if (0 < param_1[0x71]) {
      piVar8 = (int *)param_1[0x6e];
      do {
        if (*piVar8 == param_1[0x83]) goto LAB_102af6c1;
        iVar4 = iVar4 + 1;
        piVar8 = piVar8 + 1;
      } while (iVar4 < param_1[0x71]);
    }
    iVar4 = -1;
LAB_102af6c1:
    if (iStack_8 < iVar4) {
      iVar4 = iVar4 - iStack_8;
    }
    else {
      iVar4 = 0;
    }
    (**(code **)(*(int *)param_1[0x79] + 0x328))(iVar4);
  }
  (**(code **)(*param_1 + 0xf8))(0,0);
                    // WARNING: Could not recover jumptable at 0x102af6f9. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102af700(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  
  iVar2 = param_2;
  if (param_2 == -1) {
    return;
  }
  iVar4 = FUN_102acdf0(param_2);
  if ((iVar4 == -1) || (iVar4 = FUN_102ace40(param_2), iVar4 == -1)) {
    iVar4 = param_2;
  }
  else {
    iVar4 = FUN_102ace40(param_2);
    uVar9 = DAT_105c450c;
    while( true ) {
      if ((uVar9 & 1) == 0) {
        uVar9 = uVar9 | 1;
        DAT_105c44fc = -1;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
        DAT_105c450c = uVar9;
      }
      if (iVar4 == -1) {
        piVar5 = &DAT_105c44fc;
      }
      else {
        piVar5 = (int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
      }
      if (*piVar5 == -1) break;
      if ((uVar9 & 1) == 0) {
        uVar9 = uVar9 | 1;
        DAT_105c44fc = -1;
        DAT_105c4500 = 0xffffffff;
        DAT_105c4504 = 0xffffffff;
        DAT_105c4508 = 1;
        DAT_105c450c = uVar9;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_105c44fc;
      }
      else {
        iVar4 = *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18);
      }
    }
  }
  iVar6 = FUN_102acdf0(iVar4);
  if (iVar6 == -1) {
    param_2 = FUN_102ace40(iVar4);
  }
  else {
    param_2 = FUN_102acdf0(iVar4);
  }
  if (param_2 != -1) {
    uVar7 = FUN_102acda0(iVar4);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = uVar7;
  }
  if (iVar4 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = param_2;
  }
  else {
    cVar3 = FUN_102acf80(iVar4);
    if (cVar3 == '\0') {
      iVar6 = FUN_102acda0(iVar4);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar6 * 0x18) = param_2;
    }
    else {
      iVar6 = FUN_102acda0(iVar4);
      *(int *)(*(int *)(param_1 + 4) + iVar6 * 0x18) = param_2;
    }
  }
  iVar6 = FUN_102ab170(iVar4);
  if (iVar4 != iVar2) {
    uVar7 = FUN_102acda0(iVar2);
    iVar1 = iVar4 * 0x18;
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1) = uVar7;
    uVar7 = FUN_102ace40(iVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar1) = uVar7;
    uVar7 = FUN_102acdf0(iVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar1) = uVar7;
    if (iVar2 == *(int *)(param_1 + 0x10)) {
      *(int *)(param_1 + 0x10) = iVar4;
    }
    else {
      cVar3 = FUN_102acf80(iVar2);
      if (cVar3 == '\0') {
        iVar8 = FUN_102acda0(iVar2);
        *(int *)(*(int *)(param_1 + 4) + 4 + iVar8 * 0x18) = iVar4;
      }
      else {
        iVar8 = FUN_102acda0(iVar2);
        *(int *)(*(int *)(param_1 + 4) + iVar8 * 0x18) = iVar4;
      }
    }
    iVar8 = FUN_102acdf0(iVar4);
    if (iVar8 != -1) {
      iVar8 = FUN_102acdf0(iVar4);
      *(int *)(*(int *)(param_1 + 4) + 8 + iVar8 * 0x18) = iVar4;
    }
    iVar8 = FUN_102ace40(iVar4);
    if (iVar8 != -1) {
      iVar8 = FUN_102ace40(iVar4);
      *(int *)(*(int *)(param_1 + 4) + 8 + iVar8 * 0x18) = iVar4;
    }
    uVar7 = FUN_102ab170(iVar2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar1) = uVar7;
  }
  if ((param_2 != -1) && (iVar6 == 1)) {
    FUN_102aea80(param_2);
  }
  return;
}



void __fastcall FUN_102af940(int param_1)

{
  FUN_102ae720();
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



void __thiscall FUN_102af9a0(int *param_1,byte param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined1 uVar4;
  
  FUN_102af400(param_3);
  iVar2 = *param_1;
  iVar1 = iVar2 + (param_3 & 0xff) * 0x48;
  *(byte *)(iVar1 + 0x45) = param_2;
  uVar4 = (undefined1)param_3;
  if (param_2 == 0xff) {
    bVar3 = *(byte *)((int)param_1 + 0xd);
    *(undefined1 *)((int)param_1 + 0xd) = uVar4;
  }
  else {
    bVar3 = *(byte *)(iVar2 + 0x44 + (uint)param_2 * 0x48);
    *(undefined1 *)(iVar2 + (uint)param_2 * 0x48 + 0x44) = uVar4;
  }
  *(byte *)(iVar1 + 0x44) = bVar3;
  if (bVar3 == 0xff) {
    *(char *)((int)param_1 + 0xf) = *(char *)((int)param_1 + 0xf) + '\x01';
    *(undefined1 *)(param_1 + 3) = uVar4;
    return;
  }
  *(undefined1 *)(iVar2 + 0x45 + (uint)bVar3 * 0x48) = uVar4;
  *(char *)((int)param_1 + 0xf) = *(char *)((int)param_1 + 0xf) + '\x01';
  return;
}



void FUN_102afa10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("ListPanel");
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



undefined4 __fastcall FUN_102afa90(undefined4 param_1)

{
  if (DAT_105c4520 == '\0') {
    DAT_105c4520 = '\x01';
    FUN_102afa10("ResizeColumnToContents",&LAB_102ab000,0,0,0,1,2,"column",0,0);
  }
  return param_1;
}



void FUN_102afae0(void)

{
  if (DAT_105c4522 == '\0') {
    DAT_105c4522 = '\x01';
    FUN_102afa10("ColumnResized",&LAB_102aaff0,0,0,0,2,2,"column",2,"delta");
  }
  return;
}



undefined4 __fastcall FUN_102afb30(undefined4 param_1)

{
  if (DAT_105c4523 == '\0') {
    DAT_105c4523 = '\x01';
    FUN_102afa10("SetSortColumn",&LAB_10296120,0,0,0,1,2,"column",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102afb80(undefined4 param_1)

{
  if (DAT_105c4525 == '\0') {
    DAT_105c4525 = '\x01';
    FUN_102afa10("ToggleColumnVisible",&LAB_10296100,0,0,0,1,2,&DAT_10474794,0,0);
  }
  return param_1;
}



void __thiscall FUN_102afd60(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar2 = *(byte *)(param_2 + *(int *)(param_1 + 0x174));
  local_18 = 0;
  if (0 < *(int *)(param_1 + 0x16c)) {
    do {
      if (*(byte *)(*(int *)(param_1 + 0x160) + local_18) == bVar2) goto LAB_102afd9f;
      local_18 = local_18 + 1;
    } while (local_18 < *(int *)(param_1 + 0x16c));
  }
  local_18 = -1;
LAB_102afd9f:
  iVar1 = *(int *)(param_1 + 0x148) + (uint)bVar2 * 0x48;
  FUN_102ae720();
  DAT_105c44c0 = *(undefined1 *)(iVar1 + 0x18);
  DAT_105c44c4 = *(undefined1 **)(iVar1 + 0x14);
  if (DAT_105c44c4 == (undefined1 *)0x0) {
    DAT_105c44c4 = &LAB_102aa840;
  }
  local_c = *(int *)(param_1 + 0x19c);
  DAT_1051f2a8 = 1;
  DAT_105c44c8 = 0;
  DAT_105c44b8 = param_1;
  for (; local_c != -1; local_c = *(int *)(local_c + 8 + *(int *)(param_1 + 400))) {
    local_c = local_c * 0xc;
    local_8 = *(undefined4 *)(local_c + *(int *)(param_1 + 400));
    local_4 = 0;
    iVar4 = *(int *)(local_c + *(int *)(param_1 + 400));
    iVar6 = *(int *)(param_1 + 0x16c) + -1;
    local_10 = iVar4;
    if ((*(int *)(iVar4 + 0x28) == iVar6) && (local_18 == iVar6)) {
      iVar6 = *(int *)(iVar4 + 0x28);
      if (*(int *)(iVar4 + 0x20) < iVar6 + 1) {
        FUN_1016cb60((iVar6 - *(int *)(iVar4 + 0x20)) + 1);
      }
      *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) + 1;
      iVar3 = (*(int *)(iVar4 + 0x28) - iVar6) + -1;
      *(int *)(iVar4 + 0x2c) = *(int *)(iVar4 + 0x1c);
      if (0 < iVar3) {
        iVar4 = *(int *)(iVar4 + 0x1c) + iVar6 * 4;
        FUN_102dafa0(iVar4 + 4,iVar4,iVar3 * 4);
      }
    }
    FUN_102ace90(&local_8,&local_14,&param_2);
    iVar4 = FUN_102826e0();
    puVar5 = (undefined4 *)(*(int *)(iVar1 + 0x20) + iVar4 * 0x18);
    puVar5[2] = local_14;
    puVar5[1] = 0xffffffff;
    *puVar5 = 0xffffffff;
    puVar5[3] = 0;
    if (local_14 == -1) {
      *(int *)(iVar1 + 0x2c) = iVar4;
    }
    else if ((char)param_2 == '\0') {
      *(int *)(*(int *)(iVar1 + 0x20) + 4 + local_14 * 0x18) = iVar4;
    }
    else {
      *(int *)(*(int *)(iVar1 + 0x20) + local_14 * 0x18) = iVar4;
    }
    FUN_102ad4e0(iVar4);
    *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
    puVar5 = (undefined4 *)(*(int *)(iVar1 + 0x20) + 0x10 + iVar4 * 0x18);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = local_8;
      puVar5[1] = local_4;
    }
    *(int *)(*(int *)(local_10 + 0x1c) + local_18 * 4) = iVar4;
  }
  return;
}



void __thiscall FUN_102aff60(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_10;
  int iStack_c;
  int local_8;
  int local_4;
  
  iVar5 = *(int *)(*(int *)(param_1 + 400) + param_2 * 0xc);
  param_2 = *(int *)(param_1 + 0x16c);
  if (*(int *)(iVar5 + 0x28) <= *(int *)(param_1 + 0x16c)) {
    param_2 = *(int *)(iVar5 + 0x28);
  }
  iVar9 = 0;
  if (0 < param_2) {
    do {
      iVar2 = *(int *)(param_1 + 0x148) + 0x1c +
              (uint)*(byte *)(*(int *)(param_1 + 0x160) + iVar9) * 0x48;
      iVar6 = *(int *)(*(int *)(iVar5 + 0x1c) + iVar9 * 4);
      if (iVar6 != -1) {
        FUN_102af700(iVar6);
        *(int *)(iVar6 * 0x18 + *(int *)(iVar2 + 4)) = iVar6;
        *(undefined4 *)(iVar6 * 0x18 + 4 + *(int *)(iVar2 + 4)) = *(undefined4 *)(iVar2 + 0x18);
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
        *(int *)(iVar2 + 0x18) = iVar6;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_2);
  }
  *(undefined4 *)(iVar5 + 0x28) = 0;
  iVar9 = *(int *)(param_1 + 0x16c);
  iVar2 = *(int *)(iVar5 + 0x28);
  if (iVar9 != 0) {
    param_2 = iVar9 + iVar2;
    if (*(int *)(iVar5 + 0x20) < param_2) {
      FUN_1016cb60((iVar2 - *(int *)(iVar5 + 0x20)) + iVar9);
    }
    *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + iVar9;
    iVar6 = *(int *)(iVar5 + 0x1c);
    iVar7 = (*(int *)(iVar5 + 0x28) - iVar2) - iVar9;
    *(int *)(iVar5 + 0x2c) = iVar6;
    if ((0 < iVar7) && (0 < iVar9)) {
      FUN_102dafa0(iVar6 + param_2 * 4,iVar6 + iVar2 * 4,iVar7 * 4);
    }
  }
  local_10 = 0;
  DAT_105c44b8 = param_1;
  if (0 < *(int *)(param_1 + 0x16c)) {
    do {
      bVar4 = *(byte *)(local_10 + *(int *)(param_1 + 0x160));
      if (bVar4 != 0xff) {
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x148) + (uint)bVar4 * 0x48);
        local_4 = 0;
        DAT_105c44b8 = param_1;
        local_8 = iVar5;
        DAT_105c44bc = (**(code **)(*(int *)*puVar1 + 0x48))();
        DAT_105c44c0 = *(undefined1 *)(puVar1 + 6);
        DAT_105c44c4 = (undefined1 *)puVar1[5];
        if (DAT_105c44c4 == (undefined1 *)0x0) {
          DAT_105c44c4 = &LAB_102aa840;
        }
        DAT_1051f2a8 = 1;
        DAT_105c44c8 = 0;
        FUN_102ace90(&local_8,&iStack_c,&param_2);
        iVar9 = FUN_102826e0();
        puVar8 = (undefined4 *)(puVar1[8] + iVar9 * 0x18);
        puVar8[2] = iStack_c;
        puVar8[1] = 0xffffffff;
        *puVar8 = 0xffffffff;
        puVar8[3] = 0;
        if (iStack_c == -1) {
          puVar1[0xb] = iVar9;
        }
        else if ((char)param_2 == '\0') {
          *(int *)(puVar1[8] + 4 + iStack_c * 0x18) = iVar9;
        }
        else {
          *(int *)(puVar1[8] + iStack_c * 0x18) = iVar9;
        }
        FUN_102ad4e0(iVar9);
        puVar1[0xc] = puVar1[0xc] + 1;
        piVar3 = (int *)(puVar1[8] + 0x10 + iVar9 * 0x18);
        if (piVar3 != (int *)0x0) {
          *piVar3 = local_8;
          piVar3[1] = local_4;
        }
        *(int *)(*(int *)(iVar5 + 0x1c) + local_10 * 4) = iVar9;
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(param_1 + 0x16c));
  }
  return;
}



void __thiscall FUN_102b01b0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uStack00000000;
  
  piVar1 = *(int **)(param_2 * 0xc + param_1[100]);
  if (piVar1 != (int *)0x0) {
    iVar5 = 0;
    if (0 < param_1[0x5b]) {
      do {
        if (*(byte *)(param_1[0x58] + iVar5) != 0xff) {
          iVar2 = *(int *)(piVar1[7] + iVar5 * 4);
          iVar3 = param_1[0x52] + 0x1c + (uint)*(byte *)(param_1[0x58] + iVar5) * 0x48;
          if (iVar2 != -1) {
            FUN_102af700(iVar2);
            *(int *)(iVar2 * 0x18 + *(int *)(iVar3 + 4)) = iVar2;
            *(undefined4 *)(*(int *)(iVar3 + 4) + 4 + iVar2 * 0x18) = *(undefined4 *)(iVar3 + 0x18);
            *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
            *(int *)(iVar3 + 0x18) = iVar2;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_1[0x5b]);
    }
    iVar5 = param_2;
    FUN_1004af20(&param_2);
    iVar3 = FUN_102de0e0(0x24);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_102de100("ItemDeselected");
    }
    (**(code **)(*param_1 + 0xb8))(uVar4);
    FUN_1004af20(&uStack00000000);
    FUN_102b2450(iVar5);
    *(int *)(param_1[100] + 8 + (int)piVar1) = param_1[0x69];
    param_1[0x69] = _uStack00000000;
    if (*piVar1 != 0) {
      FUN_102df1f0();
    }
    if (piVar1[2] != 0) {
      FUN_102df1f0();
    }
    FUN_100918b0();
    FUN_10046ec0(piVar1);
    (**(code **)(*param_1 + 0xf8))(0,0);
  }
  return;
}



void __fastcall FUN_102b0310(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_1[0x5b]) {
    do {
      FUN_102ae720();
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1[0x5b]);
  }
  for (iVar3 = param_1[0x67]; iVar3 != -1; iVar3 = *(int *)(param_1[100] + 8 + iVar3 * 0xc)) {
    piVar1 = *(int **)(iVar3 * 0xc + param_1[100]);
    if (piVar1 != (int *)0x0) {
      if (*piVar1 != 0) {
        FUN_102df1f0();
      }
      if (piVar1[2] != 0) {
        FUN_102df1f0();
      }
      piVar1[10] = 0;
      if (-1 < piVar1[9]) {
        if (piVar1[7] != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piVar1[7]);
          piVar1[7] = 0;
        }
        piVar1[8] = 0;
      }
      iVar2 = piVar1[7];
      piVar1[0xb] = iVar2;
      if (-1 < piVar1[9]) {
        if (iVar2 != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
          piVar1[7] = 0;
        }
        piVar1[8] = 0;
      }
      FUN_10046ec0(piVar1);
    }
  }
  FUN_102c6430();
  param_1[0x71] = 0;
  (**(code **)(*param_1 + 0x3dc))();
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __thiscall FUN_102b0440(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_2 + *(int *)(param_1 + 0x174)) * 0x48;
  if ((*(char *)(iVar1 + 0x18 + *(int *)(param_1 + 0x148)) == '\0') && (param_3 != 0)) {
    (**(code **)(**(int **)(iVar1 + *(int *)(param_1 + 0x148)) + 0x3f0))(0x6b,1);
  }
  *(int *)(iVar1 + 0x14 + *(int *)(param_1 + 0x148)) = param_3;
  FUN_102afd60(param_2);
  return;
}



int __thiscall FUN_102b04a0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_102ad170(0);
  if (iVar2 == -1) {
    return -1;
  }
  FUN_102b2450(iVar2);
  iVar3 = *param_1 + iVar2 * 0xc;
  *(undefined4 *)(iVar3 + 8) = 0xffffffff;
  iVar1 = param_1[4];
  *(int *)(iVar3 + 4) = iVar1;
  param_1[4] = iVar2;
  if (iVar1 == -1) {
    param_1[3] = iVar2;
  }
  else {
    *(int *)(*param_1 + 8 + iVar1 * 0xc) = iVar2;
  }
  param_1[6] = param_1[6] + 1;
  puVar4 = (undefined4 *)(*param_1 + iVar2 * 0xc);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
  }
  return iVar2;
}



uint __thiscall FUN_102b0510(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint local_4;
  
  uVar2 = FUN_102acff0(0);
  local_4 = uVar2 & 0xff;
  if ((char)uVar2 == -1) {
    return uVar2;
  }
  FUN_102af9a0(param_2,local_4);
  iVar1 = *param_1 + (uVar2 & 0xff) * 0x48;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x34) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x38) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar1 + 0x20);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),(char)uVar2);
}



void __thiscall
FUN_102b06d0(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 *puVar4;
  int unaff_retaddr;
  int *piVar5;
  byte local_5;
  int local_4;
  
  bVar1 = FUN_102b0510(0xff);
  local_5 = bVar1;
  FUN_100bddd0(param_1[0x5b],&local_5);
  FUN_100bddd0(param_2,&local_5);
  local_4 = (uint)bVar1 * 0x48;
  puVar4 = (undefined4 *)(param_1[0x52] + local_4);
  piVar2 = (int *)FUN_10001090(0x1e4);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_102a7000(param_1,param_3,param_4,0,0);
    *piVar2 = (int)&PTR_FUN_10473eec;
    FUN_1027dd30(1);
  }
  FUN_102808e0();
  FUN_1027af20(param_5,0x18);
  piVar5 = param_1;
  (**(code **)(*piVar2 + 0xb0))();
  (**(code **)(*piVar2 + 0x33c))(3);
  (**(code **)(*piVar2 + 0x340))(5,0);
  puVar4[1] = param_2;
  puVar4[2] = param_3;
  *puVar4 = piVar2;
  *(byte *)(puVar4 + 3) = (byte)(param_4 >> 1) & 1;
  *(byte *)(puVar4 + 6) = ~(byte)(param_4 >> 2) & 1;
  *(undefined1 *)((int)puVar4 + 0x19) = 0;
  *(byte *)((int)puVar4 + 0x1a) = (byte)(param_4 >> 4) & 1;
  puVar4[0x10] = 3;
  iVar3 = FUN_10001090(0x14c);
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_102aa540(unaff_EBX);
  }
  (**(code **)(*piVar2 + 0xa0))(param_1);
  (**(code **)(*piVar2 + 0xb0))(param_1);
  (**(code **)(*piVar2 + 0xd8))();
  if ((local_4 == unaff_retaddr) || ((param_4 & 1) != 0)) {
    (**(code **)(*piVar2 + 0x328))(0);
  }
  puVar4[4] = piVar2;
  puVar4[5] = 0;
  if (*(int *)((int)piVar5 + param_1[0x52] + 0x1c) == 0) {
    *(undefined1 **)((int)piVar5 + param_1[0x52] + 0x1c) = &LAB_102aa940;
  }
  FUN_102ab2e0();
  FUN_102afd60(unaff_ESI);
  (**(code **)(*(int *)param_1[0x79] + 0xd8))();
  (**(code **)(*param_1 + 0x368))
            (unaff_ESI,CONCAT31((uint3)(param_4 >> 0xb),~(byte)(param_4 >> 3)) & 0xffffff01);
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __fastcall FUN_102b08e0(int *param_1)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  
  if (*(char *)((int)param_1 + 0x11) != -1) {
    bVar3 = *(byte *)(param_1 + 3);
    while (bVar3 != 0xff) {
      bVar2 = *(byte *)(*param_1 + 0x45 + (uint)bVar3 * 0x48);
      iVar1 = *param_1 + (uint)bVar3 * 0x48;
      FUN_102af940();
      *(byte *)(iVar1 + 0x44) = bVar3;
      if (bVar2 == 0xff) {
        bVar3 = *(byte *)((int)param_1 + 0xe);
      }
      else {
        bVar3 = bVar2;
      }
      *(byte *)(iVar1 + 0x45) = bVar3;
      bVar3 = bVar2;
    }
    if ((char)param_1[3] != -1) {
      *(char *)((int)param_1 + 0xe) = (char)param_1[3];
    }
    *(undefined1 *)(param_1 + 3) = 0xff;
    *(undefined1 *)((int)param_1 + 0xd) = 0xff;
    *(undefined1 *)((int)param_1 + 0xf) = 0;
  }
  return;
}



undefined4 * __thiscall FUN_102b0960(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_10474874;
  if (DAT_105c44f8 == '\0') {
    DAT_105c44f8 = '\x01';
    iVar1 = FUN_10288960("ListPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102aa4e0;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c44f9 == '\0') {
    DAT_105c44f9 = '\x01';
    iVar1 = FUN_1028eae0("ListPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102aa4e0;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c44fa == '\0') {
    DAT_105c44fa = '\x01';
    iVar1 = FUN_102889a0("ListPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102aa4e0;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102afa90();
  if (DAT_105c4521 == '\0') {
    DAT_105c4521 = '\x01';
    FUN_102afa10("ScrollBarSliderMoved",&LAB_102aafe0,0,0,0,0,0,0,0,0);
  }
  FUN_102afae0();
  FUN_102afb30();
  if (DAT_105c4524 == '\0') {
    DAT_105c4524 = '\x01';
    FUN_102afa10("OpenColumnChoiceMenu",&LAB_102982c0,0,0,0,0,0,0,0,0);
  }
  FUN_102afb80();
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  *(undefined1 *)((int)param_1 + 0x159) = 0xff;
  *(undefined1 *)(param_1 + 0x55) = 0xff;
  *(undefined1 *)((int)param_1 + 0x155) = 0xff;
  *(undefined1 *)((int)param_1 + 0x156) = 0xff;
  *(undefined1 *)((int)param_1 + 0x157) = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  param_1[0x57] = param_1[0x52];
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
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x6c] = 0xffffffff;
  param_1[0x6d] = param_1[100];
  param_1[0x67] = 0xffffffff;
  param_1[0x68] = 0xffffffff;
  param_1[0x69] = 0xffffffff;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8c] = 0xffffffff;
  *(byte *)((int)param_1 + 0x1ed) = *(byte *)((int)param_1 + 0x1ed) & 0xfe;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x7c] = 0x14;
  param_1[0x7d] = 0x14;
  param_1[0x7a] = 0xffffffff;
  *(byte *)(param_1 + 0x7b) = *(byte *)(param_1 + 0x7b) & 0xb7 | 0x20;
  iVar1 = FUN_10001090(0x168);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102bdbb0(param_1,"HorizScrollBar",0);
  }
  param_1[0x78] = piVar3;
  (**(code **)(*piVar3 + 0xb0))(param_1);
  (**(code **)(*(int *)param_1[0x78] + 0x80))(0);
  iVar1 = FUN_10001090(0x168);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102bdbb0(param_1,"VertScrollBar",1);
  }
  param_1[0x79] = piVar3;
  (**(code **)(*piVar3 + 0x80))(0);
  (**(code **)(*(int *)param_1[0x79] + 0xb0))(param_1);
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10291a20(param_1,0,&DAT_103b65cf);
  }
  param_1[0x77] = piVar3;
  (**(code **)(*piVar3 + 0x80))(0);
  (**(code **)(*(int *)param_1[0x77] + 0x10c))(0);
  (**(code **)(*(int *)param_1[0x77] + 0x33c))(3);
  iVar1 = FUN_10001090(0x88);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c8720(&DAT_103b65cf);
  }
  param_1[0x75] = uVar2;
  iVar1 = FUN_10001090(0x16c);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_1028fb40(0,"ListImage");
  }
  param_1[0x76] = piVar3;
  (**(code **)(*piVar3 + 0xa8))(0);
  param_1[0x73] = 0xffffffff;
  param_1[0x74] = 0xffffffff;
  param_1[99] = 0;
  param_1[0x62] = 0xffffffff;
  param_1[0x83] = 0xffffffff;
  param_1[0x8a] = 0;
  *(byte *)(param_1 + 0x7b) = *(byte *)(param_1 + 0x7b) & 0x78 | 6;
  iVar1 = FUN_10001090(0x88);
  if (iVar1 == 0) {
    param_1[0x8b] = 0;
    return param_1;
  }
  uVar2 = FUN_102c8720(&DAT_103b65cf);
  param_1[0x8b] = uVar2;
  return param_1;
}



void __fastcall FUN_102b0e30(undefined4 *param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_10474874;
  FUN_102b0310();
  bVar2 = *(byte *)(param_1 + 0x55);
  if (bVar2 != 0xff) {
    iVar3 = param_1[0x52];
    do {
      iVar1 = (uint)bVar2 * 0x48;
      (**(code **)(**(int **)(iVar3 + iVar1) + 0x130))();
      (**(code **)(**(int **)(param_1[0x52] + 0x10 + iVar1) + 0x130))();
      iVar3 = param_1[0x52];
      bVar2 = *(byte *)(iVar3 + 0x45 + iVar1);
    } while (bVar2 != 0xff);
  }
  FUN_102b08e0();
  if ((int *)param_1[0x75] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x75] + 0x18))(1);
  }
  if ((int *)param_1[0x76] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x76] + 0x7c))(1);
  }
  if ((int *)param_1[0x79] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x79] + 0x7c))(1);
  }
  if (((*(byte *)(param_1 + 0x7b) & 0x80) != 0) && (iVar3 = param_1[0x8a], iVar3 != 0)) {
    FUN_102c41a0();
    FUN_10046ec0(iVar3);
  }
  if ((int *)param_1[0x8b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8b] + 0x18))(1);
  }
  param_1[0x81] = 0;
  if (-1 < (int)param_1[0x80]) {
    if (param_1[0x7e] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x7e]);
      param_1[0x7e] = 0;
    }
    param_1[0x7f] = 0;
  }
  iVar3 = param_1[0x7e];
  param_1[0x82] = iVar3;
  if (-1 < (int)param_1[0x80]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x7e] = 0;
    }
    param_1[0x7f] = 0;
  }
  param_1[0x71] = 0;
  if (-1 < (int)param_1[0x70]) {
    if (param_1[0x6e] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x6e]);
      param_1[0x6e] = 0;
    }
    param_1[0x6f] = 0;
  }
  iVar3 = param_1[0x6e];
  param_1[0x72] = iVar3;
  if (-1 < (int)param_1[0x70]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x6e] = 0;
    }
    param_1[0x6f] = 0;
  }
  FUN_102c6430();
  if (-1 < (int)param_1[0x66]) {
    iVar3 = param_1[100];
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[100] = 0;
    }
    param_1[0x65] = 0;
  }
  param_1[0x60] = 0;
  if (-1 < (int)param_1[0x5f]) {
    if (param_1[0x5d] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x5d]);
      param_1[0x5d] = 0;
    }
    param_1[0x5e] = 0;
  }
  iVar3 = param_1[0x5d];
  param_1[0x61] = iVar3;
  if (-1 < (int)param_1[0x5f]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x5d] = 0;
    }
    param_1[0x5e] = 0;
  }
  param_1[0x5b] = 0;
  if (-1 < (int)param_1[0x5a]) {
    if (param_1[0x58] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x58]);
      param_1[0x58] = 0;
    }
    param_1[0x59] = 0;
  }
  iVar3 = param_1[0x58];
  param_1[0x5c] = iVar3;
  if (-1 < (int)param_1[0x5a]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x58] = 0;
    }
    param_1[0x59] = 0;
  }
  FUN_102b08e0();
  if (-1 < (int)param_1[0x54]) {
    iVar3 = param_1[0x52];
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x52] = 0;
    }
    param_1[0x53] = 0;
  }
  FUN_10286790();
  return;
}



undefined4 __thiscall FUN_102b12b0(undefined4 param_1,byte param_2)

{
  FUN_102b0e30();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102b12f0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1[0x6d] + 0x1b4) == 0) {
    return;
  }
  if (((char)param_1[0x6e] == '\0') || (iVar3 = FUN_102dea20("imageSelected",0), iVar3 == 0)) {
    iVar3 = FUN_102dea20("image",0);
  }
  cVar2 = FUN_102c4170(iVar3);
  if (cVar2 == '\0') {
    iVar3 = *param_1;
    uVar5 = 0;
    uVar4 = FUN_102c4190(1);
    (**(code **)(iVar3 + 0x374))(0,uVar4,uVar5);
  }
  else {
    iVar1 = *param_1;
    uVar5 = 0;
    uVar4 = FUN_102c4190(iVar3);
    (**(code **)(iVar1 + 0x374))(0,uVar4,uVar5);
  }
  (**(code **)(*param_1 + 0x398))();
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __thiscall FUN_102b1420(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x368))();
  (**(code **)(*param_1 + 0x36c))(param_2);
  return;
}



void __fastcall FUN_102b1450(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x140) + 0x32c))();
                    // WARNING: Could not recover jumptable at 0x102b147a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x140) + 0x328))();
  return;
}



void __thiscall FUN_102b1480(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  char *pcStack_14;
  int *piStack_10;
  
  piVar1 = param_2;
  piStack_10 = param_2;
  pcStack_14 = (char *)0x102b148f;
  FUN_10287510();
  iVar5 = *param_1;
  piStack_10 = piVar1;
  pcStack_14 = "ListPanel.BgColor";
  puStack_18 = &param_2;
  uStack_1c = 0x102b14a6;
  puVar2 = (undefined4 *)(**(code **)(iVar5 + 0x14c))();
  uStack_1c = *puVar2;
  pcStack_20 = (char *)0x102b14b3;
  (**(code **)(iVar5 + 0xdc))();
  iVar5 = *param_1;
  pcStack_20 = "ButtonDepressedBorder";
  uVar3 = (**(code **)(*piVar1 + 8))();
  (**(code **)(iVar5 + 0x100))(uVar3);
  piVar4 = (int *)(**(code **)(*param_1 + 0x14c))(&pcStack_14,"ListPanel.TextColor",piVar1);
  iVar5 = *piVar4;
  param_1[99] = iVar5;
  piVar4 = (int *)(**(code **)(*param_1 + 0x148))
                            (&pcStack_20,"ListPanel.SelectedTextColor",iVar5,piVar1);
  param_1[100] = *piVar4;
  iVar5 = *piVar1;
  uVar3 = (**(code **)(*param_1 + 0x54))();
  iVar5 = (**(code **)(iVar5 + 0xc))("Default",uVar3);
  param_1[0x62] = iVar5;
  (**(code **)(*param_1 + 0x35c))(iVar5);
  return;
}



int __fastcall FUN_102b15c0(int param_1)

{
  char cVar1;
  int iVar2;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_1027af50(local_4,&local_8);
  cVar1 = (**(code **)(**(int **)(param_1 + 0x140) + 0x84))();
  if (cVar1 != '\0') {
    iVar2 = FUN_1027c020();
    local_8 = local_8 - iVar2;
  }
  return local_8 / *(int *)(param_1 + 0x184);
}



undefined4 * __thiscall FUN_102b1620(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10291a20(param_2,0,&DAT_103b65cf);
  *param_1 = &PTR_FUN_10474cd4;
  if (DAT_105c4567 == '\0') {
    DAT_105c4567 = '\x01';
    iVar1 = FUN_10288960("ListViewItem");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102b12e0;
    uVar2 = FUN_10288960("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c4568 == '\0') {
    DAT_105c4568 = '\x01';
    iVar1 = FUN_1028eae0("ListViewItem");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102b12e0;
    uVar2 = FUN_1028eae0("Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c4569 == '\0') {
    DAT_105c4569 = '\x01';
    iVar1 = FUN_102889a0("ListViewItem");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102b12e0;
    uVar2 = FUN_102889a0("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined4 *)((int)param_1 + 0x197) = 0;
  *(undefined4 *)((int)param_1 + 0x19b) = 0;
  *(undefined4 *)((int)param_1 + 0x19f) = 0;
  *(undefined4 *)((int)param_1 + 0x1a3) = 0;
  *(undefined4 *)((int)param_1 + 0x1a7) = 0;
  *(undefined4 *)((int)param_1 + 0x1ab) = 0;
  param_1[0x6d] = param_2;
  param_1[0x6c] = 0;
  *(undefined1 *)(param_1 + 0x6e) = 0;
  FUN_1027f080(1);
  return param_1;
}



void __fastcall FUN_102b17e0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined4 unaff_EBX;
  undefined4 local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_1027af50(local_8,&local_c);
  if ((char)param_1[0x6e] == '\0') {
    iVar3 = *DAT_105c5e3c;
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(local_4);
    uVar4 = *puVar5;
    pcVar6 = *(code **)(iVar3 + 0x28);
  }
  else {
    iVar3 = (**(code **)(*DAT_105c5e38 + 0x10))();
    cVar2 = (**(code **)(*param_1 + 0xf4))();
    if (cVar2 == '\0') {
      if (iVar3 != 0) {
        iVar1 = *DAT_105c5e40;
        uVar4 = (**(code **)(*param_1 + 0x98))();
        cVar2 = (**(code **)(iVar1 + 0x5c))(iVar3,uVar4);
        if (cVar2 != '\0') goto LAB_102b185e;
      }
      (**(code **)(*DAT_105c5e3c + 0x28))(*(undefined4 *)((int)param_1 + 0x1ab));
      goto LAB_102b1894;
    }
LAB_102b185e:
    uVar4 = *(undefined4 *)((int)param_1 + 0x1a7);
    pcVar6 = *(code **)(*DAT_105c5e3c + 0x28);
  }
  (*pcVar6)(uVar4);
LAB_102b1894:
  (**(code **)(*DAT_105c5e3c + 0x30))(0,0,local_c,unaff_EBX);
  return;
}



undefined4 * __thiscall FUN_102b18c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10474cd4;
  if (param_1[0x6c] != 0) {
    FUN_102df1f0();
    param_1[0x6c] = 0;
  }
  FUN_10291890();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int __thiscall FUN_102b1ca0(int *param_1,char param_2)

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
      FUN_102b4b20(1);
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
        if (DAT_105c4580 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_105c4580 = DAT_105c4580 + 1;
        }
        return -1;
      }
    }
    if (iVar1 == -1) {
      if (DAT_105c457c < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_105c457c = DAT_105c457c + 1;
      }
      return -1;
    }
    param_1[7] = param_1[7] + 1;
    param_1[8] = iVar1;
  }
  else {
    param_1[5] = *(int *)(*param_1 + 8 + iVar1 * 0xc);
  }
  iVar2 = iVar1 * 0xc;
  if (param_2 == '\0') {
    *(int *)(iVar2 + 8 + *param_1) = iVar1;
    *(int *)(iVar2 + 4 + *param_1) = iVar1;
    return iVar1;
  }
  *(undefined4 *)(iVar2 + 8 + *param_1) = 0xffffffff;
  *(undefined4 *)(iVar2 + 4 + *param_1) = 0xffffffff;
  return iVar1;
}



void __thiscall FUN_102b1de0(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1b4);
  if ((iVar1 != 0) && (*(char *)(param_1 + 0x1b1) != '\0')) {
    FUN_102c41a0();
    FUN_10046ec0(iVar1);
    *(undefined4 *)(param_1 + 0x1b4) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x150);
  *(undefined1 *)(param_1 + 0x1b1) = param_3;
  *(undefined4 *)(param_1 + 0x1b4) = param_2;
  for (; iVar1 != -1; iVar1 = *(int *)(*(int *)(param_1 + 0x144) + 8 + iVar1 * 0xc)) {
    FUN_102b12f0();
  }
  return;
}



int __fastcall FUN_102b1fa0(int param_1)

{
  int iVar1;
  int iVar2;
  int local_8;
  undefined1 local_4 [4];
  
  iVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 0x150); iVar1 != -1;
      iVar1 = *(int *)(iVar1 * 0xc + 8 + *(int *)(param_1 + 0x144))) {
    FUN_1027af50(&local_8,local_4);
    if (iVar2 < local_8) {
      iVar2 = local_8 + 0x19;
    }
  }
  return iVar2;
}



void __fastcall FUN_102b2010(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_EBP;
  int iVar8;
  int unaff_ESI;
  int in_stack_ffffffc4;
  int local_c;
  undefined1 local_8 [8];
  
  if ((char)param_1[0x6c] != '\0') {
    (**(code **)(*param_1 + 0x354))();
  }
  if (param_1[0x57] != 0) {
    FUN_1027af50(&local_c,local_8);
    iVar1 = FUN_102b1fa0();
    if (iVar1 < 0x18) {
      iVar1 = 0x18;
    }
    iVar1 = local_c / iVar1;
    (**(code **)(*(int *)param_1[0x50] + 0x80))(0);
    iVar2 = (**(code **)(*param_1 + 0x378))();
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    iVar3 = (**(code **)(*param_1 + 0x32c))();
    if (iVar1 < (iVar3 + -1 + iVar2) / iVar2) {
      (**(code **)(*(int *)param_1[0x50] + 0x80))(1);
      iVar2 = (**(code **)(*param_1 + 0x378))();
      iVar6 = iVar2;
      if (iVar2 < 1) {
        iVar6 = 1;
      }
      iVar4 = (**(code **)(*param_1 + 0x32c))();
      iVar3 = 0;
      (**(code **)(*(int *)param_1[0x50] + 0xcc))(0);
      (**(code **)(*(int *)param_1[0x50] + 0x338))(iVar1);
      (**(code **)(*(int *)param_1[0x50] + 0x330))(0,(iVar4 + -1 + iVar2) / iVar6);
      (**(code **)(*(int *)param_1[0x50] + 0x358))(1);
      iVar6 = FUN_1027c020();
      FUN_1027aec0(0,(unaff_ESI - iVar6) + -2);
      uVar5 = FUN_1027c020();
      FUN_1027af20(unaff_EBP + -4,uVar5);
      (**(code **)(*(int *)param_1[0x50] + 0xf8))(0,0);
      in_stack_ffffffc4 = (**(code **)(*(int *)param_1[0x50] + 0x32c))();
      in_stack_ffffffc4 = in_stack_ffffffc4 * iVar2;
    }
    else {
      iVar3 = 0x102b21bd;
      (**(code **)(*(int *)param_1[0x50] + 0x80))(0);
    }
    iVar7 = 0;
    iVar1 = in_stack_ffffffc4 + -1 + (iVar1 + 1) * iVar2;
    iVar8 = 0;
    iVar6 = 0;
    iVar4 = 0;
    if (0 < param_1[0x5e]) {
      do {
        if ((iVar7 < in_stack_ffffffc4) || (iVar1 < iVar7)) {
          (**(code **)(**(int **)(param_1[0x51] + *(int *)(param_1[0x5b] + iVar7 * 4) * 0xc) + 0x80)
          )(0);
        }
        else {
          (**(code **)(**(int **)(param_1[0x51] + *(int *)(param_1[0x5b] + iVar7 * 4) * 0xc) + 0x80)
          )(1);
          FUN_1027aec0(iVar6,iVar4);
          iVar8 = iVar8 + 1;
          if (iVar8 == iVar2) {
            iVar8 = 0;
            iVar6 = iVar6 + iVar3;
            iVar4 = 0;
          }
          else {
            iVar4 = iVar4 + param_1[0x61];
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < param_1[0x5e]);
    }
  }
  return;
}



void __thiscall FUN_102b2450(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((((param_2 == 0) || (0 < param_2)) && (param_2 < param_1[1])) && (param_2 <= param_1[8])) {
    iVar2 = *param_1;
    iVar1 = iVar2 + param_2 * 0xc;
    if (*(int *)(iVar2 + 4 + param_2 * 0xc) != param_2) {
      iVar3 = *(int *)(iVar1 + 8);
      iVar4 = *(int *)(iVar1 + 4);
      if (iVar4 == -1) {
        param_1[3] = iVar3;
      }
      else {
        *(int *)(iVar2 + 8 + iVar4 * 0xc) = iVar3;
      }
      if (iVar3 != -1) {
        *(int *)(*param_1 + 4 + iVar3 * 0xc) = iVar4;
        param_1[6] = param_1[6] + -1;
        *(int *)(iVar1 + 8) = param_2;
        *(int *)(iVar1 + 4) = param_2;
        return;
      }
      param_1[6] = param_1[6] + -1;
      param_1[4] = iVar4;
      *(int *)(iVar1 + 8) = param_2;
      *(int *)(iVar1 + 4) = param_2;
    }
  }
  return;
}



void __thiscall FUN_102b24d0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iStack_c;
  int iStack_8;
  undefined1 auStack_4 [4];
  
  cVar1 = (**(code **)(*(int *)param_1[0x50] + 0x84))();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*(int *)param_1[0x50] + 0x32c))();
    FUN_1027af50(&iStack_c,auStack_4);
    iStack_8 = FUN_102b1fa0();
    iStack_8 = iStack_c / iStack_8;
    iVar3 = (**(code **)(*param_1 + 0x378))();
    iVar4 = 0;
    if (0 < param_1[0x5e]) {
      piVar5 = (int *)param_1[0x5b];
      do {
        if (*piVar5 == param_2) goto LAB_102b2561;
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar4 < param_1[0x5e]);
    }
    iVar4 = -1;
LAB_102b2561:
    iVar4 = iVar4 / iVar3;
    if ((iVar4 < iVar2) || (iStack_8 + iVar2 <= iVar4)) {
      (**(code **)(*(int *)param_1[0x50] + 0x328))(iVar4);
    }
    (**(code **)(*param_1 + 0xf8))(0,0);
  }
  return;
}



void __fastcall FUN_102b25a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x150);
  if (iVar2 != -1) {
    iVar1 = *(int *)(param_1 + 0x144);
    do {
      (**(code **)(**(int **)(iVar1 + iVar2 * 0xc) + 0x130))();
      iVar1 = *(int *)(param_1 + 0x144);
      iVar2 = *(int *)(iVar1 + 8 + iVar2 * 0xc);
    } while (iVar2 != -1);
  }
  FUN_102c6430();
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  return;
}



void FUN_102b2600(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("ListViewPanel");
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



undefined4 * __thiscall FUN_102b2680(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_104750ac;
  if (DAT_105c4564 == '\0') {
    DAT_105c4564 = '\x01';
    iVar1 = FUN_10288960("ListViewPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102b12d0;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c4565 == '\0') {
    DAT_105c4565 = '\x01';
    iVar1 = FUN_1028eae0("ListViewPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102b12d0;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c4566 == '\0') {
    DAT_105c4566 = '\x01';
    iVar1 = FUN_102889a0("ListViewPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102b12d0;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c4584 == '\0') {
    DAT_105c4584 = '\x01';
    FUN_102b2600("ScrollBarSliderMoved",&LAB_102b1610,0,0,0,0,0,0,0,0);
  }
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x59] = 0xffffffff;
  param_1[0x54] = 0xffffffff;
  param_1[0x55] = 0xffffffff;
  param_1[0x56] = 0xffffffff;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x5a] = param_1[0x51];
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x61] = 0x14;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  param_1[0x62] = 0;
  param_1[0x6d] = 0;
  *(undefined1 *)((int)param_1 + 0x1b1) = 0;
  param_1[0x60] = &LAB_102b13c0;
  param_1[0x6b] = 0xffffffff;
  iVar1 = FUN_10001090(0x168);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102bdbb0(param_1,"HorizScrollBar",0);
  }
  param_1[0x50] = piVar3;
  (**(code **)(*piVar3 + 0xb0))(param_1);
  (**(code **)(*(int *)param_1[0x50] + 0x80))(0);
  return param_1;
}



void __fastcall FUN_102b28f0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_104750ac;
  FUN_102b25a0();
  if ((int *)param_1[0x50] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x50] + 0x7c))(1);
  }
  if (*(char *)((int)param_1 + 0x1b1) != '\0') {
    iVar1 = param_1[0x6d];
    if (iVar1 != 0) {
      FUN_102c41a0();
      FUN_10046ec0(iVar1);
    }
    param_1[0x6d] = 0;
  }
  FUN_100918b0();
  FUN_100918b0();
  FUN_102c6430();
  if (-1 < (int)param_1[0x53]) {
    iVar1 = param_1[0x51];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x51] = 0;
    }
    param_1[0x52] = 0;
  }
  FUN_10286790();
  return;
}



void __thiscall FUN_102b2b10(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  iVar2 = param_2;
  iVar4 = param_1[0x68];
  iVar3 = 0;
  if (0 < iVar4) {
    piVar6 = (int *)param_1[0x65];
    do {
      if (*piVar6 == param_2) {
        if (iVar3 != -1) {
          return;
        }
        break;
      }
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar3 < iVar4);
  }
  FUN_10231af0(iVar4,&param_2);
  piVar6 = *(int **)(param_1[0x51] + iVar2 * 0xc);
  if ((char)piVar6[0x6e] != '\x01') {
    pcVar1 = *(code **)(*piVar6 + 0x30);
    *(undefined1 *)(piVar6 + 0x6e) = 1;
    (*pcVar1)(0);
    FUN_102b12f0();
    (**(code **)(*piVar6 + 0xf8))(0,0);
    (**(code **)(*piVar6 + 0x10))();
  }
  param_1[0x6a] = iVar2;
  param_1[0x6b] = iVar2;
  iVar4 = FUN_102de0e0(0x24);
  if (iVar4 == 0) {
    (**(code **)(*param_1 + 0xb8))(0);
    return;
  }
  uVar5 = FUN_102de100("ListViewItemSelected");
  (**(code **)(*param_1 + 0xb8))(uVar5);
  return;
}



void __thiscall FUN_102b2bf0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int unaff_EBX;
  int unaff_retaddr;
  int local_c;
  
  iVar8 = param_1[0x6b];
  if (((((iVar8 != 0) && (iVar8 < 1)) || (param_1[0x52] <= iVar8)) || (param_1[0x59] < iVar8)) ||
     ((*(int *)(param_1[0x51] + 4 + iVar8 * 0xc) == iVar8 &&
      (*(int *)(param_1[0x51] + iVar8 * 0xc + 8) != iVar8)))) {
    param_1[0x6b] = param_1[0x54];
  }
  iVar8 = 0;
  local_c = -1;
  if (0 < param_1[0x5e]) {
    piVar7 = (int *)param_1[0x5b];
    do {
      if (*piVar7 == param_2) {
        iVar5 = 0;
        local_c = iVar8;
        if (0 < param_1[0x5e]) {
          piVar7 = (int *)param_1[0x5b];
          goto LAB_102b2c90;
        }
        break;
      }
      if (*piVar7 == param_1[0x6b]) {
        local_c = 0;
        if (param_1[0x5e] < 1) goto LAB_102b2cd4;
        piVar7 = (int *)param_1[0x5b];
        goto LAB_102b2cc2;
      }
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar8 < param_1[0x5e]);
  }
  goto LAB_102b2cda;
  while( true ) {
    iVar5 = iVar5 + 1;
    piVar7 = piVar7 + 1;
    if (param_1[0x5e] <= iVar5) break;
LAB_102b2c90:
    if (*piVar7 == param_1[0x6b]) break;
  }
  goto LAB_102b2cda;
  while( true ) {
    local_c = local_c + 1;
    piVar7 = piVar7 + 1;
    if (param_1[0x5e] <= local_c) break;
LAB_102b2cc2:
    if (*piVar7 == param_1[0x6b]) goto LAB_102b2cda;
  }
LAB_102b2cd4:
  local_c = -1;
LAB_102b2cda:
  cVar4 = (**(code **)(*DAT_105c5e38 + 0x40))(0x53);
  if ((cVar4 == '\0') && (cVar4 = (**(code **)(*DAT_105c5e38 + 0x40))(0x54), cVar4 == '\0')) {
    (**(code **)(*param_1 + 0x368))();
  }
  if (local_c <= unaff_EBX) {
    do {
      piVar7 = *(int **)(param_1[0x51] + *(int *)(local_c * 4 + param_1[0x5b]) * 0xc);
      if ((char)piVar7[0x6e] != '\x01') {
        pcVar2 = *(code **)(*piVar7 + 0x30);
        *(undefined1 *)(piVar7 + 0x6e) = 1;
        (*pcVar2)(0);
        FUN_102b12f0();
        (**(code **)(*piVar7 + 0xf8))(0,0);
        (**(code **)(*piVar7 + 0x10))();
      }
      iVar8 = param_1[0x68];
      iVar5 = param_1[0x5b];
      if (param_1[0x66] < iVar8 + 1) {
        FUN_1016cb60((iVar8 - param_1[0x66]) + 1);
      }
      param_1[0x68] = param_1[0x68] + 1;
      iVar3 = param_1[0x65];
      iVar6 = (param_1[0x68] - iVar8) + -1;
      param_1[0x69] = iVar3;
      if (0 < iVar6) {
        iVar3 = iVar3 + iVar8 * 4;
        FUN_102dafa0(iVar3 + 4,iVar3,iVar6 * 4);
      }
      puVar1 = (undefined4 *)(param_1[0x65] + iVar8 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar5 + local_c * 4);
      }
      param_1[0x6a] = unaff_retaddr;
      local_c = local_c + 1;
    } while (local_c <= unaff_EBX);
  }
  return;
}



void __thiscall FUN_102b2e10(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_2 [2];
  
  piVar6 = (int *)param_1[0x54];
  if (piVar6 != (int *)0xffffffff) {
    do {
      if (*(int *)(param_1[0x51] + (int)piVar6 * 0xc) == param_2) goto LAB_102b2e40;
      piVar6 = *(int **)(param_1[0x51] + (int)piVar6 * 0xc + 8);
    } while (piVar6 != (int *)0xffffffff);
  }
  piVar6 = (int *)0xffffffff;
LAB_102b2e40:
  if ((((piVar6 == (int *)0x0) || (0 < (int)piVar6)) && ((int)piVar6 < param_1[0x52])) &&
     ((int)piVar6 <= param_1[0x59])) {
    iVar2 = (int)piVar6 * 0xc;
    if ((*(int **)(iVar2 + 4 + param_1[0x51]) != piVar6) ||
       (*(int **)(iVar2 + param_1[0x51] + 8) == piVar6)) {
      if (param_3 == 0x6c) {
        iVar2 = 0;
        if (0 < param_1[0x68]) {
          piVar5 = (int *)param_1[0x65];
          do {
            if ((int *)*piVar5 == piVar6) {
              if (iVar2 != -1) goto LAB_102b2ed5;
              break;
            }
            iVar2 = iVar2 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar2 < param_1[0x68]);
        }
        (**(code **)(*param_1 + 0x368))();
        (**(code **)(*param_1 + 0x36c))(piVar6);
LAB_102b2ed5:
        iVar2 = FUN_102de0e0(0x24);
        if (iVar2 == 0) {
          (**(code **)(*param_1 + 0xb8))(0);
          return;
        }
        uVar3 = FUN_102df4a0("OpenContextMenu","itemID",piVar6);
        (**(code **)(*param_1 + 0xb8))(uVar3);
        return;
      }
      cVar1 = (**(code **)(*DAT_105c5e38 + 0x40))(0x4f);
      if ((cVar1 != '\0') || (cVar1 = (**(code **)(*DAT_105c5e38 + 0x40))(0x50), cVar1 != '\0')) {
        FUN_102b2bf0(piVar6);
        return;
      }
      cVar1 = (**(code **)(*DAT_105c5e38 + 0x40))(0x53);
      if ((cVar1 == '\0') && (cVar1 = (**(code **)(*DAT_105c5e38 + 0x40))(0x54), cVar1 == '\0')) {
        (**(code **)(*param_1 + 0x368))();
        (**(code **)(*param_1 + 0x36c))(piVar6);
        return;
      }
      iVar4 = FUN_102c5770(auStack_2 + -10);
      if (iVar4 == -1) {
        (**(code **)(*param_1 + 0x36c))(piVar6);
        return;
      }
      FUN_1004af20(auStack_2 + -10);
      if ((char)piVar6[0x6e] != '\0') {
        *(undefined1 *)(piVar6 + 0x6e) = 0;
        FUN_102b12f0();
        (**(code **)(*piVar6 + 0xf8))(0,0);
        (**(code **)(*piVar6 + 0x10))();
      }
      param_1[0x6b] = (int)piVar6;
      param_1[0x6a] = (int)piVar6;
      (**(code **)(**(int **)(iVar2 + param_1[0x51]) + 0x30))(0);
    }
  }
  return;
}



void __fastcall FUN_102b3040(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  
  cVar2 = (**(code **)(*DAT_105c5e38 + 0x40))(0x4f);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*DAT_105c5e38 + 0x40))(0x50);
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*DAT_105c5e38 + 0x40))(0x53);
      if (cVar2 == '\0') {
        cVar2 = (**(code **)(*DAT_105c5e38 + 0x40))(0x54);
        if (cVar2 == '\0') {
          (**(code **)(*param_1 + 0x370))(unaff_ESI);
          (**(code **)(*param_1 + 0x34c))(unaff_ESI);
          return;
        }
      }
      (**(code **)(**(int **)(param_1[0x51] + unaff_ESI * 0xc) + 0x30))(0);
      pcVar1 = *(code **)(*param_1 + 0x34c);
      param_1[0x6a] = unaff_ESI;
      (*pcVar1)(unaff_ESI);
      return;
    }
  }
  FUN_102b2bf0(unaff_retaddr);
  (**(code **)(*param_1 + 0x34c))(unaff_retaddr);
  return;
}



undefined4 __thiscall FUN_102b33d0(undefined4 param_1,byte param_2)

{
  FUN_102b28f0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int __thiscall FUN_102b3480(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_102b1ca0(0);
  if (iVar2 == -1) {
    return -1;
  }
  FUN_102b2450(iVar2);
  iVar3 = *param_1 + iVar2 * 0xc;
  *(undefined4 *)(iVar3 + 8) = 0xffffffff;
  iVar1 = param_1[4];
  *(int *)(iVar3 + 4) = iVar1;
  param_1[4] = iVar2;
  if (iVar1 == -1) {
    param_1[3] = iVar2;
  }
  else {
    *(int *)(*param_1 + 8 + iVar1 * 0xc) = iVar2;
  }
  param_1[6] = param_1[6] + 1;
  puVar4 = (undefined4 *)(*param_1 + iVar2 * 0xc);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
  }
  return iVar2;
}



undefined4 __fastcall FUN_102b3db0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x144);
}



void __fastcall FUN_102b3dc0(int *param_1)

{
  undefined1 *puVar1;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  int *piStack_8;
  
  (**(code **)(*param_1 + 0x18))(&local_c,local_10,local_18,local_14);
  puVar1 = local_18;
  (**(code **)(*DAT_105c5e3c + 0x15c))(local_14,puVar1,local_c,piStack_8);
  *piStack_8 = *piStack_8 + ((-0x14 - (int)puVar1) - local_c);
  return;
}



void FUN_102b3e20(int *param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_20;
  int local_1c;
  int local_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int *local_4;
  
  piVar2 = param_1;
  FUN_1027afd0(&param_1,&local_20,&local_18,&local_1c);
  FUN_1027ba40(&param_1,&local_20);
  iVar3 = param_2;
  if (param_2 == 4) {
    (**(code **)(*DAT_105c5e38 + 0x20))(&param_1,&local_20);
    local_1c = 0;
    local_18 = 0;
  }
  else {
    if (param_2 == 5) {
      iVar1 = (**(code **)(*piVar2 + 0x98))();
      if (iVar1 != 0) {
        param_1 = (int *)0x0;
        local_20 = 0;
        FUN_1027bae0(&param_1,&local_20);
        param_1 = (int *)((int)param_1 + -1);
        local_20 = local_20 + local_1c + param_3;
        local_1c = 0;
        local_18 = 0;
        goto LAB_102b3ef1;
      }
    }
    param_1 = (int *)0x0;
    local_20 = 0;
    FUN_1027ba40(&param_1,&local_20);
  }
LAB_102b3ef1:
  FUN_102b3dc0(&iStack_10,&iStack_8);
  FUN_1027af50(&iStack_14,&iStack_c);
  piVar2 = param_1;
  if (iVar3 == 2) {
    iVar3 = local_20 - iStack_c;
    if (local_20 - iStack_c < 0) {
      param_2 = local_1c + 1 + local_20;
      if (iStack_c < iStack_8 - param_2) {
        iVar3 = param_2;
      }
      else {
        piVar2 = (int *)(local_18 + (int)param_1);
        iVar3 = iStack_8 - iStack_c;
        if (iStack_10 < iStack_14 + local_18 + (int)param_1) {
          piVar2 = (int *)((int)param_1 - iStack_14);
        }
      }
    }
  }
  else {
    iVar3 = local_1c + 1 + local_20;
    if (iStack_8 <= iVar3 + iStack_c) {
      if (local_20 <= iStack_c) {
        piVar2 = (int *)(local_18 + (int)param_1);
        iVar3 = iStack_8 - iStack_c;
        if (iStack_10 < iStack_14 + local_18 + (int)param_1) {
          piVar2 = (int *)((int)param_1 - iStack_14);
        }
        goto LAB_102b3f6e;
      }
      iVar3 = local_20 - iStack_c;
    }
  }
LAB_102b3f6e:
  if (iStack_10 < iStack_14 + (int)piVar2) {
    piVar2 = (int *)(iStack_10 - iStack_14);
  }
  else if ((int)piVar2 < 0) {
    piVar2 = (int *)0x0;
  }
  FUN_1027aec0(piVar2,iVar3);
  if (param_4 != '\0') {
    (**(code **)(*local_4 + 0x80))(1);
  }
  return;
}



void __fastcall FUN_102b4000(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 local_20 [28];
  undefined1 local_4 [4];
  
  iVar1 = *DAT_105c5e40;
  uStack_44 = local_4;
  puStack_48 = local_20;
  iVar2 = (**(code **)(*param_1 + 0x98))();
  (**(code **)(iVar1 + 0x14))();
  iVar1 = *DAT_105c5e40;
  uVar3 = (**(code **)(*param_1 + 0x98))(auStack_2c + -0x10);
  (**(code **)(iVar1 + 0xc))(uVar3);
  puStack_48 = puStack_48 + unaff_EBP;
  uStack_44 = (undefined1 *)0x0;
  FUN_1027bae0(&puStack_48,&uStack_44);
  FUN_1027aec0(puStack_48,uStack_44);
  FUN_1027afd0(auStack_2c + -0x14,auStack_2c + -0x10,auStack_28,auStack_2c + -8);
  (**(code **)(*DAT_105c5e3c + 0x15c))(auStack_2c,auStack_24,&uStack_30,local_20);
  if (unaff_ESI + unaff_EDI < (int)(auStack_2c + unaff_EBP + -0xc)) {
    puVar4 = auStack_2c + (-(int)puStack_48 - unaff_EBP) + -0xe;
  }
  else {
    puVar4 = auStack_2c + -0xb;
  }
  if (unaff_EBX + uStack_30 < (int)uStack_44 + iVar2) {
    uStack_30 = (unaff_EBX - (int)uStack_44) + -2 + uStack_30;
  }
  else {
    uStack_30 = iVar2 + -1;
  }
  FUN_1027aec0(puVar4,uStack_30);
  (**(code **)(*param_1 + 0xd8))();
  return;
}



void __fastcall FUN_102b4140(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *DAT_105c5e4c;
  uVar1 = (**(code **)(*param_1 + 0x50))();
  piVar2 = (int *)(**(code **)(iVar3 + 0x20))(uVar1);
  iVar3 = (**(code **)(*piVar2 + 8))("MenuBorder");
  if (iVar3 != 0) {
    (**(code **)(*param_1 + 0x100))(iVar3);
  }
  return;
}



void __thiscall FUN_102b42e0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*(int *)param_1[0x55] + 0x84))();
  if (cVar1 != '\0') {
    iVar2 = (**(code **)(*(int *)param_1[0x55] + 0x32c))();
    (**(code **)(*(int *)param_1[0x55] + 0x328))(iVar2 - param_2);
    (**(code **)(*param_1 + 0xf8))(0,0);
  }
  return;
}



undefined4 FUN_102b4330(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  
  iVar2 = (**(code **)(*param_1 + 0x14))(param_2,param_3,1);
  if (iVar2 != 0) {
    iVar3 = (**(code **)*param_1)();
    if (iVar2 == iVar3) {
      return 1;
    }
    iVar3 = *DAT_105c5e40;
    uVar4 = (**(code **)*param_1)();
    cVar1 = (**(code **)(iVar3 + 0x5c))(iVar2,uVar4);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x94))();
  if (iVar2 != 0) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x94))();
    iVar2 = (**(code **)(*piVar5 + 0x14))(unaff_EBP,param_3,1);
    if ((iVar2 != 0) && (iVar3 = (**(code **)*piVar5)(), iVar2 == iVar3)) {
      return 1;
    }
  }
  return 0;
}



void __fastcall FUN_102b43f0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x94))(0,&PTR_PTR_104fb0bc,&PTR_PTR_1051f378,0);
  ___RTDynamicCast(uVar1);
  return;
}



undefined4 __fastcall FUN_102b4420(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1f0);
}



void __fastcall FUN_102b4430(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x154) + 0x80))(1);
  *(byte *)(param_1 + 0x1d0) = *(byte *)(param_1 + 0x1d0) | 1;
  return;
}



void __fastcall FUN_102b4450(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x154) + 0x80))(0);
  *(byte *)(param_1 + 0x1d0) = *(byte *)(param_1 + 0x1d0) & 0xfe;
  return;
}



void __thiscall FUN_102b4470(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1[0x77] = 0;
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102df580("OnCursorMoved",&DAT_103f380c,param_2,&DAT_103f3808,param_3);
  }
  FUN_1027b4a0(uVar2);
  (**(code **)(*param_1 + 0x30))(0);
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __fastcall FUN_102b44e0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  pcVar1 = *(code **)(*param_1 + 0x98);
  param_1[0x77] = 1;
  iVar2 = (*pcVar1)();
  if (iVar2 != 0) {
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_102de100("KeyModeSet");
    }
    iVar2 = *DAT_105c5e44;
    uVar4 = (**(code **)*param_1)(0);
    uVar3 = (**(code **)(*param_1 + 0x98))(uVar3,uVar4);
    (**(code **)(iVar2 + 0x50))(uVar3);
  }
  return;
}



undefined4 __fastcall FUN_102b4560(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1d8);
}



undefined4 __fastcall FUN_102b45b0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1dc);
}



void FUN_102b4610(int param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined1 auStack_12 [2];
  undefined1 auStack_10 [16];
  
  if ((param_2 != (int *)0x0) && (param_1 != 0)) {
    uStack_20 = 0;
    iStack_24 = 0x102b463b;
    (**(code **)(*param_2 + 0x80))();
    iStack_24 = param_1;
    iStack_28 = 0x102b4648;
    (**(code **)(*param_2 + 0xa0))();
    iStack_28 = param_1;
    puStack_2c = (undefined1 *)0x102b4655;
    (**(code **)(*param_2 + 0xb0))();
    puStack_2c = auStack_12 + -10;
    puStack_30 = auStack_10;
    iStack_34 = 0x102b466c;
    (**(code **)(*DAT_105c5e38 + 0x20))();
    iStack_34 = 1;
    (**(code **)(*param_2 + 0x80))();
    uStack_38 = 0;
    (**(code **)(*param_2 + 0xf8))();
    FUN_1027af50(&iStack_28,&iStack_34);
    (**(code **)(*DAT_105c5e3c + 0x94))(&puStack_2c,auStack_12 + -6);
    if ((int)puStack_2c < iStack_34 - (int)puStack_30) {
      puVar1 = puStack_2c;
      if (uStack_20 + -1 < 1) {
        uStack_38 = 0xffffffff;
      }
    }
    else {
      if (uStack_20 + -1 < 1) {
        uStack_38 = 0xffffffff;
      }
      puVar1 = puStack_2c + -(int)puStack_30;
    }
    FUN_1027aec0(puVar1,uStack_38);
    (**(code **)(*param_2 + 0x30))(0);
  }
  return;
}



void __thiscall FUN_102b4710(int param_1,char param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x1f8) = param_3;
  *(byte *)(param_1 + 0x1d0) =
       *(byte *)(param_1 + 0x1d0) ^ (param_2 * '\x02' ^ *(byte *)(param_1 + 0x1d0)) & 2;
  return;
}



undefined4 * __thiscall FUN_102b4760(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_1047546c;
  if (DAT_105c45db == '\0') {
    DAT_105c45db = '\x01';
    iVar1 = FUN_10288960("MenuSeparator");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102b35e0;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c45dc == '\0') {
    DAT_105c45dc = '\x01';
    iVar1 = FUN_1028eae0("MenuSeparator");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102b35e0;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c45dd == '\0') {
    DAT_105c45dd = '\x01';
    iVar1 = FUN_102889a0("MenuSeparator");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102b35e0;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1027f0a0(1);
  FUN_1027f080(1);
  FUN_1027f060(0);
  return param_1;
}



void __fastcall FUN_102b4840(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_1027af50(local_c,local_8);
  iVar1 = *DAT_105c5e3c;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe8))(local_4);
  (**(code **)(iVar1 + 0x28))(*puVar2);
  (**(code **)(*DAT_105c5e3c + 0x30))(4,1,unaff_ESI + -1,2);
  return;
}



void __thiscall FUN_102b4910(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 auStackY_b0 [128];
  
  piVar2 = param_2;
  FUN_10287510(param_2);
  iVar1 = *param_1;
  param_2 = (int *)0xff8e8e8e;
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))(&param_2,"Menu.SeparatorColor",0xff8e8e8e);
  (**(code **)(iVar1 + 0xe0))(*puVar3);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))(auStackY_b0 + 0xa4,"Menu.BgColor",0xff000000)
  ;
  (**(code **)(iVar1 + 0xdc))(*puVar3);
  return;
}



undefined4 __thiscall FUN_102b49a0(undefined4 param_1,byte param_2)

{
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102b49c0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = (**(code **)(*DAT_105c5e38 + 0x10))();
  piVar4 = DAT_105c5e38;
  if (iVar2 != 0) {
    iVar2 = *DAT_105c5e40;
    uVar3 = (**(code **)*param_1)();
    uVar3 = (**(code **)(*piVar4 + 0x10))(uVar3);
    cVar1 = (**(code **)(iVar2 + 0x5c))(uVar3);
    if (cVar1 != '\0') {
      return;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x214))();
  if ((cVar1 == '\0') && (iVar2 = (**(code **)(*DAT_105c5e38 + 0x10))(), iVar2 == 0)) {
    return;
  }
  uVar3 = (**(code **)(*param_1 + 0x94))(0,&PTR_PTR_104fb0bc,&PTR_PTR_1051f378,0);
  piVar4 = (int *)___RTDynamicCast(uVar3);
  if (piVar4 != (int *)0x0) {
    iVar2 = (**(code **)(*DAT_105c5e38 + 0x10))();
    iVar5 = (**(code **)(*piVar4 + 0x98))();
    if ((iVar2 == iVar5) && (param_1[0x77] == 0)) {
                    // WARNING: Could not recover jumptable at 0x102b4a8b. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0xd8))();
      return;
    }
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102de100("MenuClose");
  }
  (**(code **)(*param_1 + 0xb8))(uVar3);
  (**(code **)(*param_1 + 0x80))(0);
  return;
}



uint __thiscall FUN_102b4ae0(int *param_1,uint param_2)

{
  if ((((param_2 != 0) && ((int)param_2 < 1)) || (param_1[1] <= (int)param_2)) ||
     (param_1[8] < (int)param_2)) {
    return param_2 & 0xffffff00;
  }
  if ((*(uint *)(*param_1 + 4 + param_2 * 0xc) == param_2) &&
     (*(uint *)(*param_1 + param_2 * 0xc + 8) != param_2)) {
    return 0;
  }
  return 1;
}



void __thiscall FUN_102b4b20(int *param_1,int param_2)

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
      iVar1 = 3;
    }
    if ((int)uVar3 <= iVar1) goto LAB_102b4b7b;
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
LAB_102b4b7b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0xc);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



int __fastcall FUN_102b4ce0(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x1a0);
  iVar3 = 0;
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      cVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x158) +
                                     *(int *)(*(int *)(param_1 + 0x194) + iVar4 * 4) * 0xc) + 0x84))
                        ();
      if (cVar2 != '\0') {
        iVar3 = iVar3 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return iVar3;
}



void __fastcall FUN_102b4d40(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iStack_2c;
  int aiStack_28 [2];
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [22];
  
  aiStack_28[1] = 0;
  aiStack_28[0] = 0x102b4d59;
  (**(code **)(*(int *)param_1[0x55] + 0xcc))();
  aiStack_28[0] = param_1[99];
  iStack_2c = 0x102b4d70;
  (**(code **)(*(int *)param_1[0x55] + 0x338))();
  iVar2 = *(int *)param_1[0x55];
  iStack_2c = 0x102b4d7f;
  iStack_2c = FUN_102b4ce0();
  iVar9 = 0;
  (**(code **)(iVar2 + 0x330))(0);
  iVar8 = 1;
  (**(code **)(*(int *)param_1[0x55] + 0x358))(1);
  FUN_1027af50(&iStack_2c,aiStack_28 + 1);
  puVar7 = auStack_18 + -4;
  piVar6 = aiStack_28 + 2;
  piVar5 = aiStack_28;
  puVar4 = auStack_18;
  (**(code **)(*param_1 + 0x18))(puVar4,piVar5,piVar6,puVar7);
  iVar2 = (int)piVar6 - (int)puVar7;
  uVar3 = 1;
  iVar1 = FUN_1027bff0(1,puVar4,piVar5,iVar2);
  FUN_1027aec0(iVar2 - iVar1,uVar3);
  iVar2 = (iVar8 - iVar9) - iStack_2c;
  uVar3 = FUN_1027bff0(iVar2);
  FUN_1027af20(uVar3,iVar2);
  return;
}



undefined4 __thiscall FUN_102b4e30(int param_1,int param_2)

{
  int iVar1;
  
  if ((((param_2 == 0) || (0 < param_2)) && (param_2 < *(int *)(param_1 + 0x15c))) &&
     (param_2 <= *(int *)(param_1 + 0x178))) {
    iVar1 = *(int *)(param_1 + 0x158) + param_2 * 0xc;
    if ((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) {
      return *(undefined4 *)(param_2 * 0xc + *(int *)(param_1 + 0x158));
    }
  }
  return 0;
}



undefined4 __thiscall FUN_102b4ec0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((((param_2 == 0) || (0 < param_2)) && (param_2 < *(int *)(param_1 + 0x15c))) &&
     (param_2 <= *(int *)(param_1 + 0x178))) {
    iVar4 = *(int *)(param_1 + 0x158) + param_2 * 0xc;
    if (((*(int *)(iVar4 + 4) != param_2) || (*(int *)(iVar4 + 8) == param_2)) &&
       (piVar1 = *(int **)(param_2 * 0xc + *(int *)(param_1 + 0x158)), piVar1 != (int *)0x0)) {
      cVar2 = (**(code **)(*piVar1 + 0xd0))();
      if (cVar2 != '\0') {
        uVar3 = FUN_102b8fe0();
        return uVar3;
      }
    }
  }
  return 0;
}



void __thiscall FUN_102b4f30(int param_1,int param_2,undefined2 *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if ((((param_2 == 0) || (0 < param_2)) && (param_2 < *(int *)(param_1 + 0x15c))) &&
     (param_2 <= *(int *)(param_1 + 0x178))) {
    iVar2 = *(int *)(param_1 + 0x158) + param_2 * 0xc;
    if (((*(int *)(iVar2 + 4) != param_2) || (*(int *)(iVar2 + 8) == param_2)) &&
       (piVar1 = *(int **)(param_2 * 0xc + *(int *)(param_1 + 0x158)), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x330))(param_3,param_4);
      return;
    }
  }
  *param_3 = 0;
  return;
}



void __fastcall FUN_102b5110(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1d8);
  if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(param_1 + 0x15c))) &&
     (iVar1 <= *(int *)(param_1 + 0x178))) {
    iVar2 = *(int *)(param_1 + 0x158);
    if ((*(int *)(iVar2 + 4 + iVar1 * 0xc) != iVar1) || (*(int *)(iVar2 + iVar1 * 0xc + 8) == iVar1)
       ) {
      (**(code **)(**(int **)(iVar2 + iVar1 * 0xc) + 0x450))();
    }
  }
  *(undefined4 *)(param_1 + 0x1d8) = 0xffffffff;
  return;
}



void __thiscall FUN_102b5170(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_1[0x76];
  if (param_2 != iVar2) {
    if ((((iVar2 == 0) || (0 < iVar2)) && (iVar2 < param_1[0x57])) && (iVar2 <= param_1[0x5e])) {
      iVar1 = param_1[0x56];
      if ((*(int *)(iVar1 + 4 + iVar2 * 0xc) != iVar2) ||
         (*(int *)(iVar1 + iVar2 * 0xc + 8) == iVar2)) {
        (**(code **)(**(int **)(iVar1 + iVar2 * 0xc) + 0x450))();
      }
    }
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_102df4a0("MenuItemHighlight","itemID",param_2);
    }
    (**(code **)(*param_1 + 0xb8))(uVar3);
    param_1[0x76] = param_2;
  }
  return;
}



void FUN_102b5200(undefined4 param_1,undefined4 param_2)

{
  FUN_102b8fc0(param_2);
  return;
}



int __thiscall FUN_102b5220(int *param_1,char param_2)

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
      FUN_102b4b20(1);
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
        if (DAT_105c45f4 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_105c45f4 = DAT_105c45f4 + 1;
        }
        return -1;
      }
    }
    if (iVar1 == -1) {
      if (DAT_105c45f0 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_105c45f0 = DAT_105c45f0 + 1;
      }
      return -1;
    }
    param_1[7] = param_1[7] + 1;
    param_1[8] = iVar1;
  }
  else {
    param_1[5] = *(int *)(*param_1 + 8 + iVar1 * 0xc);
  }
  iVar2 = iVar1 * 0xc;
  if (param_2 == '\0') {
    *(int *)(iVar2 + 8 + *param_1) = iVar1;
    *(int *)(iVar2 + 4 + *param_1) = iVar1;
    return iVar1;
  }
  *(undefined4 *)(iVar2 + 8 + *param_1) = 0xffffffff;
  *(undefined4 *)(iVar2 + 4 + *param_1) = 0xffffffff;
  return iVar1;
}



undefined1 * __fastcall FUN_102b5360(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  int unaff_ESI;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0x18))(local_4,local_8,local_c);
  iVar6 = 0;
  puVar5 = local_10 + unaff_ESI;
  if (0 < param_1[0x68]) {
    do {
      iVar1 = *(int *)(param_1[0x65] + iVar6 * 4);
      piVar4 = *(int **)(param_1[0x56] + iVar1 * 0xc);
      if ((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x84))(), cVar2 != '\0')) {
        puVar5 = puVar5 + param_1[0x51];
        iVar3 = 0;
        if (0 < param_1[0x6d]) {
          piVar4 = (int *)param_1[0x6a];
          do {
            if (*piVar4 == iVar1) {
              if (iVar3 != -1) {
                puVar5 = puVar5 + 3;
              }
              break;
            }
            iVar3 = iVar3 + 1;
            piVar4 = piVar4 + 1;
          } while (iVar3 < param_1[0x6d]);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < param_1[0x68]);
  }
  return puVar5;
}



void __fastcall FUN_102b5410(int param_1)

{
  int iVar1;
  int local_8;
  undefined1 local_4 [4];
  
  if ((*(byte *)(param_1 + 0x1d0) & 4) != 0) {
    *(undefined4 *)(param_1 + 0x1d4) = 0;
    if (*(int *)(param_1 + 0x148) == 0) {
      for (iVar1 = *(int *)(param_1 + 0x164); iVar1 != -1;
          iVar1 = *(int *)(iVar1 * 0xc + 8 + *(int *)(param_1 + 0x158))) {
        (**(code **)(**(int **)(iVar1 * 0xc + *(int *)(param_1 + 0x158)) + 0x338))(&local_8,local_4)
        ;
        if (*(int *)(param_1 + 0x1d4) + -8 < local_8) {
          *(int *)(param_1 + 0x1d4) = local_8 + 8;
        }
      }
    }
    if (*(int *)(param_1 + 0x1d4) < *(int *)(param_1 + 0x14c)) {
      *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x14c);
    }
    *(byte *)(param_1 + 0x1d0) = *(byte *)(param_1 + 0x1d0) & 0xfb;
  }
  return;
}



void __fastcall FUN_102b54b0(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar3 = local_8;
  puVar2 = local_4;
  (**(code **)(*param_1 + 0x18))(local_10,local_c,puVar2,puVar3);
  for (iVar1 = param_1[0x59]; iVar1 != -1; iVar1 = *(int *)(param_1[0x56] + 8 + iVar1 * 0xc)) {
    if (*(int *)(iVar1 * 0xc + param_1[0x56]) != 0) {
      FUN_1027f0e0((param_1[0x75] - (int)puVar2) - (int)puVar3);
    }
  }
  return;
}



void __thiscall FUN_102b5520(int param_1,int param_2)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x164); iVar1 != -1;
      iVar1 = *(int *)(iVar1 * 0xc + 8 + *(int *)(param_1 + 0x158))) {
    if (*(int *)(*(int *)(param_1 + 0x158) + iVar1 * 0xc) != param_2) {
      FUN_102b89a0();
    }
  }
  return;
}



void __thiscall FUN_102b5640(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 != 0) && (iVar2 = param_1[3] + -1, -1 < iVar2)) {
    while (iVar1 = FUN_1027c860(), iVar1 != param_2) {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return;
      }
    }
    iVar1 = (param_1[3] - iVar2) + -1;
    if (0 < iVar1) {
      iVar2 = *param_1 + iVar2 * 4;
      FUN_102dafa0(iVar2,iVar2 + 4,iVar1 * 4);
    }
    param_1[3] = param_1[3] + -1;
  }
  return;
}



void __fastcall FUN_102b56a0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1[3];
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = (int *)FUN_1027c860();
    if (piVar2 != (int *)0x0) {
      iVar3 = (param_1[3] - iVar1) + -1;
      if (0 < iVar3) {
        iVar4 = iVar1 * 4 + *param_1;
        FUN_102dafa0(iVar4,iVar4 + 4,iVar3 * 4);
      }
      param_1[3] = param_1[3] + -1;
      (**(code **)(*piVar2 + 0x80))(0);
    }
  }
  param_1[3] = 0;
  return;
}



void __thiscall FUN_102b5830(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  FUN_1027c0b0(param_2);
  for (iVar1 = *(int *)(param_1 + 0x164); iVar1 != -1;
      iVar1 = *(int *)(iVar1 * 0xc + 8 + *(int *)(param_1 + 0x158))) {
    cVar2 = FUN_102b8c60();
    if (cVar2 != '\0') {
      piVar3 = (int *)FUN_102b8f50();
      (**(code **)(*piVar3 + 0xdc))(param_2);
    }
  }
  return;
}



void __thiscall FUN_102b58a0(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  
  FUN_1027c0c0(param_2);
  for (iVar1 = *(int *)(param_1 + 0x164); iVar1 != -1;
      iVar1 = *(int *)(iVar1 * 0xc + 8 + *(int *)(param_1 + 0x158))) {
    cVar2 = FUN_102b8c60();
    if (cVar2 != '\0') {
      piVar3 = (int *)FUN_102b8f50();
      (**(code **)(*piVar3 + 0xe0))(param_2);
    }
  }
  return;
}



void __thiscall FUN_102b5aa0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x164);
  if (iVar3 != -1) {
    do {
      iVar3 = iVar3 * 0xc;
      uVar1 = (**(code **)(**(int **)(iVar3 + *(int *)(param_1 + 0x158)) + 0x48))();
      iVar2 = FUN_102da170(param_2,uVar1);
      if (iVar2 == 0) {
        (**(code **)(**(int **)(iVar3 + *(int *)(param_1 + 0x158)) + 0xcc))(param_3);
      }
      iVar3 = *(int *)(iVar3 + 8 + *(int *)(param_1 + 0x158));
    } while (iVar3 != -1);
  }
  return;
}



void __thiscall FUN_102b5b10(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1[0x59];
  if (iVar3 != -1) {
    do {
      iVar3 = iVar3 * 0xc;
      uVar1 = (**(code **)(**(int **)(iVar3 + param_1[0x56]) + 0x48))();
      iVar2 = FUN_102da170(param_2,uVar1);
      if (iVar2 == 0) {
        (**(code **)(**(int **)(iVar3 + param_1[0x56]) + 0x80))(param_3);
        (**(code **)(*param_1 + 0xf8))(0,0);
      }
      iVar3 = *(int *)(iVar3 + 8 + param_1[0x56]);
    } while (iVar3 != -1);
  }
  return;
}



void __thiscall FUN_102b5bc0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x164);
  iVar2 = -1;
  if (iVar1 != -1) {
    while (*(int *)(*(int *)(param_1 + 0x158) + iVar1 * 0xc) != param_2) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x158) + iVar1 * 0xc + 8);
      if (iVar1 == -1) {
        FUN_102b5170(0xffffffff);
        return;
      }
    }
    iVar2 = iVar1;
  }
  FUN_102b5170(iVar2);
  return;
}



void __thiscall FUN_102b5c10(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_102b5170(param_2);
  iVar4 = 0;
  if (*(int *)(param_1 + 0x1a0) < 1) {
    return;
  }
  piVar3 = *(int **)(param_1 + 0x194);
  while (*piVar3 != param_2) {
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
    if (*(int *)(param_1 + 0x1a0) <= iVar4) {
      return;
    }
  }
  if (iVar4 == -1) {
    return;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x154) + 0x84))();
  if ((cVar1 != '\0') &&
     ((iVar2 = (**(code **)(**(int **)(param_1 + 0x154) + 0x32c))(),
      iVar2 + -1 + *(int *)(param_1 + 0x150) < iVar4 ||
      (iVar2 = (**(code **)(**(int **)(param_1 + 0x154) + 0x32c))(), iVar4 < iVar2)))) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x154) + 0x84))();
    if (cVar1 == '\0') {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x154) + 0x328))(iVar4);
  }
  iVar4 = *(int *)(param_1 + 0x1d8);
  if ((((iVar4 == 0) || (0 < iVar4)) && (iVar4 < *(int *)(param_1 + 0x15c))) &&
     (iVar4 <= *(int *)(param_1 + 0x178))) {
    iVar2 = *(int *)(param_1 + 0x158);
    if (((*(int *)(iVar2 + 4 + iVar4 * 0xc) != iVar4) ||
        (*(int *)(iVar2 + iVar4 * 0xc + 8) == iVar4)) &&
       (cVar1 = (**(code **)(**(int **)(iVar2 + iVar4 * 0xc) + 0x3c0))(), cVar1 == '\0')) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x158) + *(int *)(param_1 + 0x1d8) * 0xc) + 0x44c))
                ();
    }
  }
  return;
}



void __thiscall FUN_102b5d80(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  short unaff_DI;
  int iVar4;
  undefined1 auStack_200 [512];
  
  if (param_1[0x5c] < 1) {
    return;
  }
  iVar2 = param_1[0x68];
  iVar4 = 0;
  if (0 < iVar2) {
    piVar3 = (int *)param_1[0x65];
    do {
      if (*piVar3 == param_1[0x76]) goto LAB_102b5dc1;
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < iVar2);
  }
  iVar4 = -1;
LAB_102b5dc1:
  iVar4 = iVar4 + param_2;
  if (iVar2 + -1 < iVar4) {
    cVar1 = (**(code **)(*(int *)param_1[0x55] + 0x84))();
    if (cVar1 == '\0') {
      iVar4 = 0;
    }
    else {
LAB_102b5e16:
      iVar4 = param_1[0x68] + -1;
    }
  }
  else if (iVar4 < 0) {
    cVar1 = (**(code **)(*(int *)param_1[0x55] + 0x84))();
    if (cVar1 == '\0') goto LAB_102b5e16;
    iVar4 = (**(code **)(*(int *)param_1[0x55] + 0x32c))();
  }
  cVar1 = (**(code **)(*(int *)param_1[0x55] + 0x84))();
  if (cVar1 == '\0') goto LAB_102b5eeb;
  iVar2 = (**(code **)(*(int *)param_1[0x55] + 0x32c))();
  if (iVar2 + -1 + param_1[0x54] < iVar4) {
    iVar2 = (**(code **)(*(int *)param_1[0x55] + 0x32c))();
LAB_102b5e85:
    (**(code **)(*(int *)param_1[0x55] + 0x328))(iVar2 + param_2);
    (**(code **)(*param_1 + 0xf8))(0,0);
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1[0x55] + 0x32c))();
    if (iVar4 < iVar2) {
      iVar2 = (**(code **)(*(int *)param_1[0x55] + 0x32c))();
      goto LAB_102b5e85;
    }
  }
  iVar2 = (**(code **)(*(int *)param_1[0x55] + 0x32c))();
  if ((iVar2 + -1 + param_1[0x54] < iVar4) ||
     (iVar2 = (**(code **)(*(int *)param_1[0x55] + 0x32c))(), iVar4 < iVar2)) {
    (**(code **)(*(int *)param_1[0x55] + 0x328))(iVar4);
  }
LAB_102b5eeb:
  if ((-1 < iVar4) && (iVar4 < param_1[0x68])) {
    FUN_102b5170(*(undefined4 *)(param_1[0x65] + iVar4 * 4));
  }
  if ((param_3 < param_1[0x5c]) &&
     (((**(code **)(**(int **)(param_1[0x56] + param_1[0x76] * 0xc) + 0x330))(auStack_200,0xff),
      unaff_DI == 0 ||
      (cVar1 = (**(code **)(**(int **)(param_1[0x56] + param_1[0x76] * 0xc) + 0x84))(),
      cVar1 == '\0')))) {
    FUN_102b5d80(param_2,param_3 + 1);
  }
  return;
}



void __fastcall FUN_102b5f80(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x59];
  if (iVar1 != -1) {
    iVar2 = param_1[0x56];
    do {
      (**(code **)(**(int **)(iVar2 + iVar1 * 0xc) + 0x130))();
      iVar2 = param_1[0x56];
      iVar1 = *(int *)(iVar2 + 8 + iVar1 * 0xc);
    } while (iVar1 != -1);
  }
  FUN_102c6430();
  param_1[0x68] = 0;
  param_1[99] = 0;
  param_1[0x6d] = 0;
  iVar1 = param_1[0x72];
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      (**(code **)(**(int **)(param_1[0x6f] + iVar2 * 4) + 0x130))();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  param_1[0x72] = 0;
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __fastcall FUN_102b6030(int *param_1)

{
  *(byte *)(param_1 + 0x74) = *(byte *)(param_1 + 0x74) | 4;
  FUN_102b5410();
                    // WARNING: Could not recover jumptable at 0x102b604a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1fc))();
  return;
}



void __thiscall FUN_102b6050(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar2 = FUN_100b4520(param_2);
  cVar1 = (**(code **)(*param_1 + 0xd0))();
  if (cVar1 == '\0') {
    return;
  }
  cVar1 = (**(code **)(*DAT_105c5e38 + 0x40))(0x51);
  if (((cVar1 != '\0') || (cVar1 = (**(code **)(*DAT_105c5e38 + 0x40))(0x52), cVar1 != '\0')) &&
     (FUN_1027ee80(param_2), param_1[0x7f] != 2)) {
    iVar3 = FUN_102de0e0(0x24);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_102de100("MenuClose");
    }
    (**(code **)(*param_1 + 0xb8))(uVar4);
  }
  switch(uVar2) {
  case 0x40:
  case 0x72:
    iVar3 = param_1[0x76];
    cVar1 = FUN_102b4ae0(iVar3);
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x3c8))(iVar3);
      return;
    }
    goto LAB_102b61f8;
  case 0x46:
  case 0x73:
    (**(code **)(*param_1 + 0x80))(0);
    return;
  case 0x4a:
    FUN_102b5d80(-param_1[0x76],0);
    iVar3 = param_1[0x76];
    cVar1 = FUN_102b4ae0(iVar3);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1[0x56] + iVar3 * 0xc) + 0x44c))();
      return;
    }
    break;
  case 0x4b:
    uVar2 = 0;
    iVar3 = (**(code **)(*param_1 + 0x3d4))(0);
    FUN_102b5d80((iVar3 - param_1[0x76]) + -1,uVar2);
    iVar3 = param_1[0x76];
    cVar1 = FUN_102b4ae0(iVar3);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1[0x56] + iVar3 * 0xc) + 0x44c))();
      return;
    }
    break;
  case 0x4c:
    iVar3 = param_1[0x54];
    if (iVar3 < 2) goto LAB_102b610c;
    if (param_1[0x76] < iVar3) {
      iVar3 = -param_1[0x76];
    }
    else {
      iVar3 = -1 - iVar3;
    }
    goto LAB_102b610e;
  case 0x4d:
    if (param_1[0x54] < 2) {
      uVar2 = 0;
      iVar3 = 1;
    }
    else {
      iVar3 = param_1[0x54];
      iVar5 = (**(code **)(*param_1 + 0x3d4))();
      uVar2 = 0;
      if (param_1[0x76] + iVar3 < iVar5) {
        iVar3 = iVar3 + -1;
      }
      else {
        iVar3 = (**(code **)(*param_1 + 0x3d4))(0);
        iVar3 = (iVar3 - param_1[0x76]) + -1;
      }
    }
    FUN_102b5d80(iVar3,uVar2);
    iVar3 = param_1[0x76];
    cVar1 = FUN_102b4ae0(iVar3);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1[0x56] + iVar3 * 0xc) + 0x44c))();
      return;
    }
    break;
  case 0x58:
  case 0xf2:
  case 0x105:
LAB_102b610c:
    iVar3 = -1;
LAB_102b610e:
    FUN_102b5d80(iVar3,0);
    iVar3 = param_1[0x76];
    cVar1 = FUN_102b4ae0(iVar3);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1[0x56] + iVar3 * 0xc) + 0x44c))();
      return;
    }
    break;
  case 0x59:
  case 0xf5:
  case 0x103:
    iVar3 = FUN_102b43f0();
    if (iVar3 != 0) {
      (**(code **)(*param_1 + 0x80))(0);
      return;
    }
LAB_102b61f8:
    FUN_1027ee80(param_2);
    return;
  case 0x5a:
  case 0xf4:
  case 0x104:
    FUN_102b5d80(1,0);
    iVar3 = param_1[0x76];
    cVar1 = FUN_102b4ae0(iVar3);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1[0x56] + iVar3 * 0xc) + 0x44c))();
      return;
    }
    break;
  case 0x5b:
  case 0xf3:
  case 0x102:
    cVar1 = FUN_102b4ae0(param_1[0x76]);
    if ((cVar1 == '\0') || (cVar1 = FUN_102b8c60(), cVar1 == '\0')) {
      FUN_1027ee80(param_2);
      return;
    }
    (**(code **)(*param_1 + 0x3c8))(param_1[0x76]);
  }
  return;
}



void __fastcall FUN_102b6690(int *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar5 = param_1[3];
  if (iVar5 != 0) {
    (**(code **)(*DAT_105c5e38 + 0x20))(local_4,local_8);
    iVar5 = iVar5 + -1;
    bVar1 = false;
    if (-1 < iVar5) {
      do {
        iVar3 = FUN_1027c860();
        if (iVar3 == 0) {
          iVar3 = (param_1[3] - iVar5) + -1;
          if (0 < iVar3) {
            iVar4 = *param_1 + iVar5 * 4;
            FUN_102dafa0(iVar4,iVar4 + 4,iVar3 * 4);
          }
          param_1[3] = param_1[3] + -1;
        }
        else {
          cVar2 = FUN_102b4330(iVar3,unaff_ESI,unaff_EDI);
          if (cVar2 != '\0') {
            bVar1 = true;
          }
        }
        iVar5 = iVar5 + -1;
      } while (-1 < iVar5);
      if (bVar1) {
        return;
      }
    }
    FUN_102b56a0();
  }
  return;
}



void FUN_102b6740(undefined4 param_1,undefined4 param_2)

{
  FUN_102b6690(param_1,param_2);
  return;
}



void FUN_102b6850(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960(&DAT_1041aed0);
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



undefined4 __fastcall FUN_102b68d0(undefined4 param_1)

{
  if (DAT_105c45f8 == '\0') {
    DAT_105c45f8 = '\x01';
    FUN_102b6850("MenuItemSelected",&LAB_102b4740,0,0,0,1,4,"panel",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102b6920(undefined4 param_1)

{
  if (DAT_105c45fb == '\0') {
    DAT_105c45fb = '\x01';
    FUN_102b6850("CursorEnteredMenuItem",&LAB_102a5f40,0,0,0,1,2,"VPanel",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102b6970(undefined4 param_1)

{
  if (DAT_105c45fc == '\0') {
    DAT_105c45fc = '\x01';
    FUN_102b6850("CursorExitedMenuItem",&LAB_102a5f60,0,0,0,1,2,"VPanel",0,0);
  }
  return param_1;
}



void __fastcall FUN_102b69c0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_10475824;
  if ((int *)param_1[0x55] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x55] + 0x7c))(1);
  }
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_102c6430();
  if (-1 < (int)param_1[0x58]) {
    iVar1 = param_1[0x56];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x56] = 0;
    }
    param_1[0x57] = 0;
  }
  FUN_10286790();
  return;
}



void __fastcall FUN_102b6ac0(int *param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int unaff_EBX;
  int unaff_EBP;
  int iVar9;
  undefined4 unaff_EDI;
  undefined1 *puVar10;
  undefined1 uVar12;
  int iVar11;
  int iVar13;
  undefined4 uStack_28;
  int iStack_24;
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [8];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  uVar4 = (**(code **)(*param_1 + 0x94))(0,&PTR_PTR_104fb0bc,&PTR_PTR_1051f378,0);
  iVar5 = ___RTDynamicCast(uVar4);
  puVar10 = auStack_14;
  uStack_28 = CONCAT13(iVar5 != 0,(undefined3)uStack_28);
  (**(code **)(*param_1 + 0x18))(auStack_4,auStack_8,puVar10,auStack_10);
  FUN_102b3dc0(auStack_1c,auStack_1c + -0x14);
  iVar5 = FUN_102b5360();
  uVar12 = (undefined1)((uint)unaff_EDI >> 0x18);
  iVar11 = CONCAT13(uVar12,CONCAT12(unaff_EBP <= iVar5,(short)unaff_EDI));
  iVar6 = FUN_102b4ce0();
  if ((param_1[0x54] < 1) || (iVar6 <= param_1[0x54])) {
    if (unaff_EBP > iVar5) {
      (**(code **)(*param_1 + 1000))();
      param_1[99] = 0;
      iVar5 = param_1[0x68];
      iVar6 = 0;
      if (0 < iVar5) {
        do {
          piVar8 = *(int **)(param_1[0x56] + *(int *)(param_1[0x65] + iVar6 * 4) * 0xc);
          if ((piVar8 != (int *)0x0) && (cVar3 = (**(code **)(*piVar8 + 0x84))(), cVar3 != '\0')) {
            FUN_10231af0(param_1[99],auStack_1c + -0x14);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      iVar5 = param_1[0x72];
      if (0 < iVar5) {
        iVar6 = 0;
        do {
          if (*(int *)(param_1[0x6f] + iVar6 * 4) != 0) {
            (**(code **)(**(int **)(param_1[0x6f] + iVar6 * 4) + 0x80))(0);
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
      goto LAB_102b6c26;
    }
  }
  else {
    iVar11 = CONCAT13(uVar12,CONCAT12(1,(short)unaff_EDI));
  }
  (**(code **)(*param_1 + 0x3e4))();
  if (unaff_EBP <= iVar5) {
    iVar5 = unaff_EBP;
  }
  (**(code **)(*param_1 + 0x3f4))(param_1[0x54],iVar5);
LAB_102b6c26:
  (**(code **)(*param_1 + 0x3f0))();
  iVar5 = FUN_1027bff0();
  if ((char)((uint)puVar10 >> 0x10) != '\0') {
    iVar6 = FUN_1027bff0();
    iVar5 = iVar5 - iVar6;
  }
  cVar3 = (char)((uint)puVar10 >> 0x18);
  iVar6 = unaff_EBX + uStack_28;
  iVar9 = 0;
  iVar13 = 0;
  if (0 < param_1[99]) {
    do {
      iVar1 = *(int *)(param_1[0x60] + iVar13 * 4);
      piVar8 = *(int **)(param_1[0x56] + iVar1 * 0xc);
      if (piVar8 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar8 + 0x84))();
        cVar3 = (char)((uint)puVar10 >> 0x18);
        if (cVar2 != '\0') {
          if (iVar11 <= iVar6) break;
          if (param_1[0x7d] != 0) {
            (**(code **)(*piVar8 + 0x35c))(param_1[0x7d]);
          }
          FUN_1027aec0(0,iVar9);
          FUN_1027c050(param_1[0x51]);
          iVar6 = iVar6 + param_1[0x51];
          iVar9 = iVar9 + param_1[0x51];
          cVar3 = FUN_100f7150();
          if ((cVar3 == '\0') && (iVar7 = param_1[0x78], 0 < iVar7)) {
LAB_102b6d23:
            (**(code **)(*piVar8 + 0x340))(iVar7,0);
          }
          else {
            cVar3 = FUN_100f7150();
            if (cVar3 != '\0') {
              iVar7 = 0;
              goto LAB_102b6d23;
            }
          }
          iVar7 = 0;
          if (0 < param_1[0x6d]) {
            piVar8 = (int *)param_1[0x6a];
            do {
              if (*piVar8 == iVar1) {
                if (iVar7 != -1) {
                  (**(code **)(**(int **)(param_1[0x6f] + iVar7 * 4) + 0x80))(1);
                  FUN_1027af80(0,iVar9,iVar5,3);
                  iVar9 = iVar9 + 3;
                  iVar6 = iVar6 + 3;
                }
                break;
              }
              iVar7 = iVar7 + 1;
              piVar8 = piVar8 + 1;
            } while (iVar7 < param_1[0x6d]);
          }
        }
      }
      cVar3 = (char)((uint)puVar10 >> 0x18);
      iVar13 = iVar13 + 1;
    } while (iVar13 < param_1[99]);
  }
  if (param_1[0x52] == 0) {
    *(byte *)(param_1 + 0x74) = *(byte *)(param_1 + 0x74) | 4;
    FUN_102b5410();
  }
  else {
    param_1[0x75] = param_1[0x52];
    if ((*(byte *)(param_1 + 0x74) & 1) != 0) {
      iVar5 = FUN_1027bff0();
      param_1[0x75] = param_1[0x75] - iVar5;
    }
  }
  FUN_102b54b0();
  iVar5 = 0;
  if ((*(byte *)(param_1 + 0x74) & 1) != 0) {
    iVar5 = FUN_1027bff0();
  }
  iVar6 = param_1[0x75] + iVar5;
  if (iStack_24 < param_1[0x75] + iVar5) {
    iVar6 = iStack_24;
  }
  uStack_28 = unaff_EBX + iVar9 + uStack_28;
  if (iVar11 < uStack_28) {
    uStack_28 = iVar11;
  }
  FUN_1027af20(iVar6,uStack_28);
  if (cVar3 != '\0') {
    FUN_102b4000();
  }
  cVar3 = (**(code **)(*(int *)param_1[0x55] + 0x84))();
  if (cVar3 != '\0') {
    FUN_102b4d40();
  }
  iVar5 = param_1[0x59];
  if (iVar5 != -1) {
    iVar6 = param_1[0x56];
    do {
      (**(code **)(**(int **)(iVar5 * 0xc + iVar6) + 0xf8))(0,0);
      iVar6 = param_1[0x56];
      iVar5 = *(int *)(iVar5 * 0xc + 8 + iVar6);
    } while (iVar5 != -1);
  }
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102b6ea0(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iStack_8;
  int local_4;
  
  iVar5 = *(int *)(param_1 + 0x164);
  if (iVar5 != -1) {
    do {
      FUN_1027af80(0,0,0,0);
      iVar5 = *(int *)(*(int *)(param_1 + 0x158) + 8 + iVar5 * 0xc);
    } while (iVar5 != -1);
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x1c8)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1bc) + iVar5 * 4) + 0x80))(0);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x1c8));
  }
  *(undefined4 *)(param_1 + 0x18c) = 0;
  local_4 = 0;
  iStack_8 = (**(code **)(**(int **)(param_1 + 0x154) + 0x32c))();
  if (iStack_8 < *(int *)(param_1 + 0x1a0)) {
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x194) + iStack_8 * 4);
      cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x158) + iVar5 * 0xc) + 0x84))();
      if (cVar1 != '\0') {
        iVar6 = *(int *)(param_1 + 0x144);
        iVar2 = 0;
        if (0 < *(int *)(param_1 + 0x1b4)) {
          piVar4 = *(int **)(param_1 + 0x1a8);
          do {
            if (*piVar4 == iVar5) {
              if (iVar2 != -1) {
                iVar6 = iVar6 + 3;
              }
              break;
            }
            iVar2 = iVar2 + 1;
            piVar4 = piVar4 + 1;
          } while (iVar2 < *(int *)(param_1 + 0x1b4));
        }
        local_4 = iVar6 + local_4;
        if (param_3 < local_4) {
          return;
        }
        if ((0 < param_2) && (param_2 <= *(int *)(param_1 + 0x18c))) {
          return;
        }
        iVar6 = *(int *)(param_1 + 0x18c);
        if (*(int *)(param_1 + 0x184) < iVar6 + 1) {
          FUN_1016cb60((iVar6 - *(int *)(param_1 + 0x184)) + 1);
        }
        *(int *)(param_1 + 0x18c) = *(int *)(param_1 + 0x18c) + 1;
        iVar2 = *(int *)(param_1 + 0x180);
        iVar3 = (*(int *)(param_1 + 0x18c) - iVar6) + -1;
        *(int *)(param_1 + 400) = iVar2;
        if (0 < iVar3) {
          iVar2 = iVar2 + iVar6 * 4;
          FUN_102dafa0(iVar2 + 4,iVar2,iVar3 * 4);
        }
        piVar4 = (int *)(*(int *)(param_1 + 0x180) + iVar6 * 4);
        if (piVar4 != (int *)0x0) {
          *piVar4 = iVar5;
        }
      }
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < *(int *)(param_1 + 0x1a0));
  }
  return;
}



void __thiscall FUN_102b7040(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != 0) {
    iVar2 = param_1[3];
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        iVar3 = FUN_1027c860();
        if (iVar3 == param_2) {
          return;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
    FUN_1027c8a0(param_2);
    iVar2 = param_1[3];
    if (param_1[1] < iVar2 + 1) {
      FUN_1016cb60((iVar2 - param_1[1]) + 1);
    }
    param_1[3] = param_1[3] + 1;
    iVar4 = (param_1[3] - iVar2) + -1;
    param_1[4] = *param_1;
    if (0 < iVar4) {
      iVar3 = *param_1 + iVar2 * 4;
      FUN_102dafa0(iVar3 + 4,iVar3,iVar4 * 4);
    }
    puVar1 = (undefined4 *)(*param_1 + iVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0xffffffff;
    }
  }
  return;
}



void __thiscall FUN_102b70f0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  
  cVar1 = (**(code **)(*param_1 + 0x84))();
  cVar4 = (char)param_2;
  if (cVar4 != cVar1) {
    if (cVar4 == '\0') {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("MenuClose");
      }
      (**(code **)(*param_1 + 0xb8))(uVar3);
      FUN_102b5520(0);
      FUN_102b5170(0xffffffff);
      FUN_102b5640(param_1);
      FUN_1027b090(param_2);
      *(byte *)(param_1 + 0x74) = *(byte *)(param_1 + 0x74) & 0xfe;
      return;
    }
    if (cVar4 == '\x01') {
      (**(code **)(*param_1 + 0xd8))();
      (**(code **)(*param_1 + 0x30))(0);
      FUN_102b7040(param_1);
    }
    FUN_1027b090(param_2);
    *(byte *)(param_1 + 0x74) = *(byte *)(param_1 + 0x74) & 0xfe;
  }
  return;
}



void __thiscall FUN_102b7220(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_10231af0(*(undefined4 *)(param_1 + 0x1b4),&param_2);
  iVar1 = FUN_10001090(0x140);
  if (iVar1 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = FUN_102b4760(param_1,"MenuSeparator");
  }
  FUN_10231af0(*(undefined4 *)(param_1 + 0x1c8),&param_2);
  return;
}



undefined4 * __thiscall FUN_102b7290(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_10475824;
  if (DAT_105c45d8 == '\0') {
    DAT_105c45d8 = '\x01';
    iVar1 = FUN_10288960(&DAT_1041aed0);
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102b35d0;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c45d9 == '\0') {
    DAT_105c45d9 = '\x01';
    iVar1 = FUN_1028eae0(&DAT_1041aed0);
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102b35d0;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c45da == '\0') {
    DAT_105c45da = '\x01';
    iVar1 = FUN_102889a0(&DAT_1041aed0);
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102b35d0;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102b68d0();
  if (DAT_105c45f9 == '\0') {
    DAT_105c45f9 = '\x01';
    FUN_102b6850("ScrollBarSliderMoved",&LAB_102a5f70,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c45fa == '\0') {
    DAT_105c45fa = '\x01';
    FUN_102b6850("KeyModeSet",&LAB_102b4750,0,0,0,0,0,0,0,0);
  }
  FUN_102b6920();
  FUN_102b6970();
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x5e] = 0xffffffff;
  param_1[0x59] = 0xffffffff;
  param_1[0x5a] = 0xffffffff;
  param_1[0x5b] = 0xffffffff;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = param_1[0x56];
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x7b] = 0;
  param_1[0x7a] = 3;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0xffffffff;
  param_1[0x76] = 0xffffffff;
  iVar1 = FUN_10001090(0x168);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102bdbb0(param_1,"MenuScrollBar",1);
  }
  param_1[0x55] = piVar3;
  (**(code **)(*piVar3 + 0x80))(0);
  (**(code **)(*(int *)param_1[0x55] + 0xb0))(param_1);
  *(byte *)(param_1 + 0x74) = *(byte *)(param_1 + 0x74) & 0xfe;
  FUN_1027b2f0(1);
  FUN_102b70f0(0);
  FUN_1027bb30(0,0);
  FUN_1027b290(unaff_EBX);
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x7c] = 0;
  *(byte *)(param_1 + 0x74) = *(byte *)(param_1 + 0x74) & 0xfd | 4;
  param_1[0x7e] = 0;
  if ((*(ushort *)(param_1 + 0x18) >> 0xc & 1) == 0) {
    param_1[0x51] = 0x16;
  }
  else {
    iVar1 = *DAT_105c5e4c;
    uVar2 = FUN_1027b500(0x16);
    uVar2 = (**(code **)(iVar1 + 0x34))(uVar2);
    param_1[0x51] = uVar2;
  }
  param_1[0x7d] = 0;
  *(undefined8 *)(param_1 + 0x102) = 0;
  param_1[0x7f] = 0;
  *(undefined2 *)(param_1 + 0x80) = 0;
  param_1[0x100] = 0;
  return param_1;
}



undefined4 __thiscall FUN_102b75c0(undefined4 param_1,byte param_2)

{
  FUN_102b69c0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int __thiscall FUN_102b75e0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_102b5220(0);
  if (iVar2 == -1) {
    return -1;
  }
  FUN_102b2450(iVar2);
  iVar3 = *param_1 + iVar2 * 0xc;
  *(undefined4 *)(iVar3 + 8) = 0xffffffff;
  iVar1 = param_1[4];
  *(int *)(iVar3 + 4) = iVar1;
  param_1[4] = iVar2;
  if (iVar1 == -1) {
    param_1[3] = iVar2;
  }
  else {
    *(int *)(*param_1 + 8 + iVar1 * 0xc) = iVar2;
  }
  param_1[6] = param_1[6] + 1;
  puVar4 = (undefined4 *)(*param_1 + iVar2 * 0xc);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
  }
  return iVar2;
}



undefined4 __thiscall FUN_102b7670(int *param_1,int *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uStack00000000;
  
  (**(code **)(*param_2 + 0xa0))(param_1);
  uVar2 = FUN_102b75e0(&uStack00000000);
  FUN_10231af0(param_1[0x68],&uStack00000000);
  (**(code **)(*param_1 + 0xf8))(0,0);
  *(byte *)(param_1 + 0x74) = *(byte *)(param_1 + 0x74) | 4;
  (**(code **)(*param_2 + 0x33c))(param_1[0x7a]);
  if (param_1[0x7d] != 0) {
    (**(code **)(*param_2 + 0x35c))(param_1[0x7d]);
  }
  if (((*(byte *)(param_1 + 0x74) & 2) != 0) && (param_1[0x7e] != 0)) {
    iVar3 = (**(code **)(*param_2 + 0x390))();
    if (iVar3 != 0) {
      FUN_102c83d0(*(byte *)(param_1 + 0x74) >> 1 & 1,param_1[0x7e]);
    }
  }
  sVar1 = (**(code **)(*param_2 + 0x368))();
  if (sVar1 != 0) {
    (**(code **)(*param_1 + 0x3c0))(1);
  }
  return uVar2;
}



void __fastcall FUN_102b7a90(int param_1)

{
  int iVar1;
  int iVar2;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_1027af50(local_8,&local_c);
  iVar2 = 0;
  iVar1 = 4;
  if (0 < *(int *)(param_1 + 0x150)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x144) + iVar2 * 4) + 0x338))(&local_10,local_4);
      FUN_1027aec0(iVar1,4);
      FUN_1027af20(local_10 + 8,local_c + -8);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 4 + local_10;
    } while (iVar2 < *(int *)(param_1 + 0x150));
  }
  *(int *)(param_1 + 0x158) = iVar1;
  return;
}



void FUN_102b7c60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("MenuBar");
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



undefined4 __fastcall FUN_102b7ce0(undefined4 param_1)

{
  if (DAT_105c4651 == '\0') {
    DAT_105c4651 = '\x01';
    FUN_102b7c60("CursorEnteredMenuButton",&LAB_102be810,0,0,0,1,2,"VPanel",0,0);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102b7d30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_10475c5c;
  if (DAT_105c463c == '\0') {
    DAT_105c463c = '\x01';
    iVar1 = FUN_10288960("MenuBar");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102b7760;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c463d == '\0') {
    DAT_105c463d = '\x01';
    iVar1 = FUN_1028eae0("MenuBar");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102b7760;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c463e == '\0') {
    DAT_105c463e = '\x01';
    iVar1 = FUN_102889a0("MenuBar");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102b7760;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c4650 == '\0') {
    DAT_105c4650 = '\x01';
    FUN_102b7c60("MenuClose",&LAB_102a2330,0,0,0,0,0,0,0,0);
  }
  FUN_102b7ce0();
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_102b7e60(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10475c5c;
  FUN_100918b0();
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102b7f10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10475fb4;
  if ((int *)param_1[0x7f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7f] + 0x18))(1);
  }
  FUN_102a5740();
  return;
}



void __thiscall FUN_102b7f40(int param_1,int *param_2)

{
  *(int **)(param_1 + 0x1ec) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x80))(0);
    (**(code **)(**(int **)(param_1 + 0x1ec) + 0xb0))(param_1);
    (**(code **)(**(int **)(param_1 + 0x1ec) + 0xa0))(param_1);
  }
  return;
}



void __thiscall FUN_102b7f90(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1f0) = param_2;
  return;
}



void __fastcall FUN_102b7fa0(int *param_1)

{
  if (param_1[0x7b] != 0) {
    (**(code **)(*(int *)param_1[0x7b] + 0x80))(0);
    FUN_102a60c0(0);
    (**(code **)(*param_1 + 0x10))();
    (**(code **)(*param_1 + 0x450))(param_1[0x7b]);
  }
  return;
}



void __fastcall FUN_102b8050(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0x45c))();
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xb8))(0);
    return;
  }
  uVar2 = FUN_102de100("MenuClose");
  (**(code **)(*param_1 + 0xb8))(uVar2);
  return;
}



void __fastcall FUN_102b80a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_102a5d30();
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100("CursorEnteredMenuButton");
  }
  uVar3 = (**(code **)*param_1)();
  FUN_102def10("VPanel",uVar3);
  iVar1 = *DAT_105c5e44;
  uVar2 = (**(code **)(*param_1 + 0x98))(uVar2,0,0);
  (**(code **)(iVar1 + 0x50))(uVar2);
  return;
}



void __thiscall FUN_102b8110(int *param_1,undefined4 param_2)

{
  FUN_102a65f0(param_2);
  if (param_1[0x7f] != 0) {
    (**(code **)(*param_1 + 0x374))(1,param_1[0x7f],0);
  }
  return;
}



void __fastcall FUN_102b8140(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  undefined1 **ppuVar7;
  undefined1 *puVar8;
  undefined1 *puStack_18;
  undefined1 local_10 [4];
  undefined1 local_c [12];
  
  puStack_18 = (undefined1 *)0x102b814b;
  FUN_102a6260();
  if ((*(byte *)(param_1 + 0x7e) & 1) != 0) {
    puStack_18 = local_c;
    (**(code **)(*(int *)param_1[0x7f] + 8))(local_10);
    cVar2 = (**(code **)(*param_1 + 0xd0))();
    if (cVar2 == '\0') {
      pcVar6 = *(code **)(*param_1 + 0x350);
      puVar8 = local_c;
    }
    else {
      pcVar6 = *(code **)(*param_1 + 0x420);
      puVar8 = local_10;
    }
    puVar3 = (undefined4 *)(*pcVar6)(puVar8);
    (**(code **)(*(int *)param_1[0x7f] + 0x14))(*puVar3);
    iVar4 = FUN_1027bff0();
    iVar4 = iVar4 + (-2 - (int)puVar8);
    cVar2 = (**(code **)(*param_1 + 0xd0))();
    if (cVar2 == '\0') {
      pcVar6 = *(code **)(*param_1 + 0x350);
      ppuVar7 = &puStack_18;
    }
    else {
      pcVar6 = *(code **)(*param_1 + 0x420);
      ppuVar7 = (undefined1 **)(local_10 + -4);
    }
    puVar3 = (undefined4 *)(*pcVar6)(ppuVar7);
    (**(code **)(*DAT_105c5e3c + 0x28))(*puVar3);
    iVar1 = *DAT_105c5e3c;
    iVar5 = FUN_1027c020();
    (**(code **)(iVar1 + 0x30))(iVar4,3,iVar4 + 1,iVar5 + -3);
  }
  return;
}



undefined4 * __thiscall FUN_102b8350(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10475fb4;
  if ((int *)param_1[0x7f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7f] + 0x18))(1);
  }
  FUN_102a5740();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102b8390(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_18;
  int local_10;
  undefined1 local_c [4];
  int iStack_8;
  
  if (((*(byte *)(param_1 + 0x7e) & 1) != 0) && (param_1[0x7f] != 0)) {
    uStack_18 = local_c;
    (**(code **)(*DAT_105c5e38 + 0x20))(&local_10);
    FUN_1027ba90(&uStack_18,local_c + -8);
    (**(code **)(*(int *)param_1[0x7f] + 8))(&local_10,local_c);
    uStack_18 = (undefined1 *)0x102b83ee;
    iVar2 = FUN_1027bff0();
    if (iVar2 + (-2 - iStack_8) < local_10) {
      uStack_18 = (undefined1 *)0x102b840b;
      iVar2 = (**(code **)(*param_1 + 0x454))();
      if (iVar2 != 0) goto LAB_102b841b;
    }
    uStack_18 = (undefined1 *)0x102b8416;
    FUN_102a5770();
    return;
  }
LAB_102b841b:
  if (param_1[0x7b] != 0) {
    uStack_18 = (undefined1 *)0x102b8438;
    cVar1 = (**(code **)(*(int *)param_1[0x7b] + 0x84))();
    if (cVar1 != '\0') {
                    // WARNING: Could not recover jumptable at 0x102b844a. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x45c))();
      return;
    }
    uStack_18 = (undefined1 *)0x102b845c;
    cVar1 = (**(code **)(*(int *)param_1[0x7b] + 0xd0))();
    if (cVar1 != '\0') {
      uStack_18 = (undefined1 *)0x102b8470;
      (**(code **)(*(int *)param_1[0x7b] + 0x1fc))();
      uStack_18 = (undefined1 *)0x0;
      (**(code **)(*(int *)param_1[0x7b] + 0x328))(param_1,param_1[0x7c],param_1[0x7d]);
