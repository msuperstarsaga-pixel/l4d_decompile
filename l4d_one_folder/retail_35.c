      (**(code **)(*param_1 + 0xd8))();
      (**(code **)(*param_1 + 0x44c))(param_1[0x7b]);
      FUN_102a60c0(1);
      (**(code **)(*(int *)param_1[0x7b] + 0x80))(1);
      (**(code **)(*(int *)param_1[0x7b] + 0x30))(0);
    }
  }
  return;
}



void __fastcall FUN_102b85b0(int *param_1)

{
  int unaff_ESI;
  undefined1 *puVar1;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102a62e0();
  if ((((*(byte *)(param_1 + 0x7e) & 1) != 0) && (-1 < param_1[0x80])) && (param_1[0x7f] != 0)) {
    FUN_1027af50(local_c,local_8);
    FUN_102c80f0();
    puVar1 = local_4;
    (**(code **)(*(int *)param_1[0x7f] + 8))(local_10,puVar1);
    (**(code **)(*param_1 + 0x38c))(param_1[0x80],(unaff_ESI - (int)puVar1) + -2,puVar1);
  }
  return;
}



void FUN_102b8630(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("MenuButton");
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



int * __thiscall FUN_102b86b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_102a7000(param_2,param_3,param_4,0,0);
  *param_1 = (int)&PTR_FUN_10475fb4;
  if (DAT_105c4680 == '\0') {
    DAT_105c4680 = '\x01';
    iVar2 = FUN_10288960("MenuButton");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_102b7f00;
    uVar3 = FUN_10288960("Button");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105c468c == '\0') {
    DAT_105c468c = '\x01';
    iVar2 = FUN_1028eae0("MenuButton");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_102b7f00;
    uVar3 = FUN_1028eae0("Button");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105c468d == '\0') {
    DAT_105c468d = '\x01';
    iVar2 = FUN_102889a0("MenuButton");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_102b7f00;
    uVar3 = FUN_102889a0("Button");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105c4698 == '\0') {
    DAT_105c4698 = '\x01';
    FUN_102b8630("MenuClose",&LAB_102d4130,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c4699 == '\0') {
    DAT_105c4699 = '\x01';
    FUN_102b8630("KillFocus",&LAB_102b82d0,0,0,0,1,6,0,0,0);
  }
  param_1[0x7b] = 0;
  param_1[0x7f] = 0;
  bVar1 = *(byte *)(param_1 + 0x7e);
  param_1[0x7c] = 3;
  param_1[0x80] = -1;
  *(byte *)(param_1 + 0x7e) = bVar1 & 0xfe;
  if ((bVar1 & 1) != 0) {
    (**(code **)(*param_1 + 0x388))();
    if ((int *)param_1[0x7f] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x7f] + 0x18))(1);
    }
    param_1[0x7f] = 0;
    param_1[0x80] = -1;
  }
  FUN_102a6170(0);
  FUN_102a5760(1);
  return param_1;
}



undefined4 * __thiscall FUN_102b88b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_102c8720(&DAT_1040c280);
  *param_1 = &PTR_LAB_10476444;
  param_1[0x22] = param_2;
  FUN_102c80c0(0x14,0xd);
  return param_1;
}



void __fastcall FUN_102b88e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_104764ec;
  if ((int *)param_1[0x7b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7b] + 0x7c))(1);
  }
  if ((int *)param_1[0x7d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7d] + 0x18))(1);
  }
  if ((int *)param_1[0x7e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7e] + 0x18))(1);
  }
  if (param_1[0x81] != 0) {
    FUN_102df1f0();
  }
  if ((int *)param_1[0x80] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x80] + 0x18))(1);
  }
  FUN_102a5740();
  return;
}



void __fastcall FUN_102b8950(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x102b8958. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x94))();
  return;
}



void __fastcall FUN_102b89a0(int *param_1)

{
  char cVar1;
  
  if (param_1[0x7b] != 0) {
    cVar1 = (**(code **)(*(int *)param_1[0x7b] + 0x84))();
    if (cVar1 != '\0') {
      (**(code **)(*(int *)param_1[0x7b] + 0x80))(0);
    }
    (**(code **)(*param_1 + 0x3bc))(0);
  }
  return;
}



void __thiscall FUN_102b89f0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0x94))();
  iVar1 = FUN_102b45b0();
  if (iVar1 == 1) {
    (**(code **)(*param_1 + 0x188))();
  }
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    FUN_1027b4a0(0);
    return;
  }
  uVar2 = FUN_102df580("OnCursorMoved",&DAT_103f380c,param_2,&DAT_103f3808,param_3);
  FUN_1027b4a0(uVar2);
  return;
}



void __fastcall FUN_102b8a60(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100("CursorEnteredMenuItem");
  }
  uVar3 = (**(code **)*param_1)();
  FUN_102def10("VPanel",uVar3);
  iVar1 = *DAT_105c5e44;
  uVar2 = (**(code **)(*param_1 + 0x98))(uVar2,0,0);
  (**(code **)(iVar1 + 0x50))(uVar2);
  return;
}



void __fastcall FUN_102b8ad0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100("CursorExitedMenuItem");
  }
  uVar3 = (**(code **)*param_1)();
  FUN_102def10("VPanel",uVar3);
  iVar1 = *DAT_105c5e44;
  uVar2 = (**(code **)(*param_1 + 0x98))(uVar2,0,0);
  (**(code **)(iVar1 + 0x50))(uVar2);
  return;
}



void __thiscall FUN_102b8b40(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x94))();
  iVar1 = FUN_102b45b0();
  if ((iVar1 != 1) || (param_1[0x7b] == 0)) {
    FUN_102a6c10(param_2);
  }
  return;
}



void __fastcall FUN_102b8b80(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1;
  (**(code **)(*param_1 + 0x94))(param_1);
  FUN_102b5520(piVar2);
  FUN_102a61a0(1);
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if (iVar1 != 0) {
    FUN_102b6030();
  }
                    // WARNING: Could not recover jumptable at 0x102b8bbd. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102b8bc0(int *param_1)

{
  int iVar1;
  
  if (param_1[0x7b] == 0) {
    FUN_102a6a50();
  }
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if (iVar1 != 0) {
    FUN_102b6030();
  }
                    // WARNING: Could not recover jumptable at 0x102b8bf0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102b8c20(int *param_1)

{
  if (param_1[0x7b] == 0) {
    return;
  }
  (**(code **)(*(int *)param_1[0x7b] + 0x1fc))();
  (**(code **)(*(int *)param_1[0x7b] + 0x80))(1);
                    // WARNING: Could not recover jumptable at 0x102b8c59. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x44c))();
  return;
}



bool __fastcall FUN_102b8c60(int param_1)

{
  return *(int *)(param_1 + 0x1ec) != 0;
}



void __thiscall FUN_102b8c70(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *_Str;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  int *piStack_88;
  int ***pppiStack_84;
  undefined4 uStack_80;
  undefined4 *puStack_7c;
  int **ppiStack_78;
  char *pcStack_74;
  undefined4 uStack_70;
  int *piStack_6c;
  undefined4 *puStack_68;
  int **ppiStack_64;
  char *pcStack_60;
  undefined4 uStack_5c;
  int *piStack_58;
  undefined4 **ppuStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  char *pcStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  int *piStack_24;
  undefined4 local_10 [4];
  
  piStack_24 = param_2;
  piStack_28 = (int *)0x102b8c83;
  FUN_102a65f0();
  iVar5 = *param_1;
  piStack_24 = local_10;
  piStack_28 = (int *)0x102b8c9a;
  puVar2 = (undefined4 *)(**(code **)(iVar5 + 0xe4))();
  uStack_2c = *puVar2;
  piStack_28 = param_2;
  pcStack_30 = "Menu.BgColor";
  puStack_34 = local_10;
  puStack_38 = (undefined4 *)0x102b8cb2;
  local_10[0] = (**(code **)(iVar5 + 0x148))();
  iVar1 = *param_1;
  puStack_38 = local_10 + -3;
  piStack_3c = (int *)0x102b8cc7;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0xe8))();
  uStack_40 = *puVar2;
  piStack_3c = param_2;
  pcStack_44 = "Menu.TextColor";
  puStack_48 = local_10 + -3;
  uStack_4c = 0x102b8cdf;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x148))();
  uStack_4c = *piStack_24;
  uStack_50 = *puVar2;
  ppuStack_54 = (undefined4 **)0x102b8cf0;
  (**(code **)(iVar5 + 0x410))();
  iVar5 = *param_1;
  ppuStack_54 = &puStack_34;
  piStack_58 = (int *)0x102b8d07;
  puVar2 = (undefined4 *)(**(code **)(iVar5 + 0xe4))();
  uStack_5c = *puVar2;
  piStack_58 = param_2;
  pcStack_60 = "Menu.ArmedBgColor";
  ppiStack_64 = &piStack_3c;
  puStack_68 = (undefined4 *)0x102b8d1f;
  uStack_40 = (**(code **)(iVar5 + 0x148))();
  iVar1 = *param_1;
  puStack_68 = &uStack_50;
  piStack_6c = (int *)0x102b8d34;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0xe8))();
  uStack_70 = *puVar2;
  piStack_6c = param_2;
  pcStack_74 = "Menu.ArmedTextColor";
  ppiStack_78 = &piStack_58;
  puStack_7c = (undefined4 *)0x102b8d4c;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x148))();
  puStack_7c = *ppuStack_54;
  uStack_80 = *puVar2;
  pppiStack_84 = (int ***)0x102b8d5d;
  (**(code **)(iVar5 + 0x414))();
  iVar5 = *param_1;
  pppiStack_84 = &ppiStack_64;
  piStack_88 = (int *)0x102b8d74;
  puVar2 = (undefined4 *)(**(code **)(iVar5 + 0xe4))();
  piStack_88 = param_2;
  uStack_70 = (**(code **)(iVar5 + 0x148))(&piStack_6c,"Menu.ArmedBgColor",*puVar2);
  iVar1 = *param_1;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0xe8))(&uStack_80);
  puVar2 = (undefined4 *)
           (**(code **)(iVar1 + 0x148))(&piStack_88,"Menu.ArmedTextColor",*puVar2,param_2);
  (**(code **)(iVar5 + 0x418))(*puVar2,*pppiStack_84);
  iVar5 = *param_1;
  _Str = (char *)(**(code **)(*param_2 + 4))("Menu.TextInset",0);
  lVar3 = _atol(_Str);
  (**(code **)(iVar5 + 0x340))(lVar3);
  if (param_1[0x7d] == 0) {
    if ((char)param_1[0x7c] != '\0') {
      iVar5 = *(int *)param_1[0x7e];
      iVar1 = *param_2;
      uVar4 = (**(code **)(*param_1 + 0x54))();
      uVar4 = (**(code **)(iVar1 + 0xc))("Marlett",uVar4);
      (**(code **)(iVar5 + 0x94))(uVar4);
      (**(code **)(*param_1 + 0x374))(0,param_1[0x7e],6);
      FUN_102c80f0();
    }
  }
  else {
    iVar5 = *(int *)param_1[0x7d];
    iVar1 = *param_2;
    uVar4 = (**(code **)(*param_1 + 0x54))();
    uVar4 = (**(code **)(iVar1 + 0xc))("Marlett",uVar4);
    (**(code **)(iVar5 + 0x94))(uVar4);
    FUN_102c80f0();
    (**(code **)(*param_1 + 0x370))(param_1[0x7d],0);
  }
  if (param_1[0x80] != 0) {
    iVar5 = *(int *)param_1[0x80];
    iVar1 = *param_2;
    uVar4 = (**(code **)(*param_1 + 0x54))();
    uVar4 = (**(code **)(iVar1 + 0xc))("Default",uVar4);
    (**(code **)(iVar5 + 0x94))(uVar4);
    FUN_102c80f0();
  }
  iVar5 = (**(code **)(*param_1 + 0x94))();
  if (iVar5 != 0) {
    FUN_102b6030();
  }
  return;
}



void __thiscall FUN_102b8f10(int param_1,int *param_2,undefined4 *param_3)

{
  *param_2 = 0;
  *param_3 = 0;
  if (*(int *)(param_1 + 0x1f8) != 0) {
    FUN_102c80f0();
    (**(code **)(**(int **)(param_1 + 0x1f8) + 0xc))(param_2,param_3);
    *param_2 = *param_2 + 6;
  }
  return;
}



undefined4 __fastcall FUN_102b8f50(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1ec);
}



void __fastcall FUN_102b8f60(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100("KeyModeSet");
  }
  iVar1 = *DAT_105c5e44;
  uVar3 = (**(code **)*param_1)(0);
  uVar2 = (**(code **)(*param_1 + 0x98))(uVar2,uVar3);
  (**(code **)(iVar1 + 0x50))(uVar2);
  return;
}



void __thiscall FUN_102b8fc0(int param_1,undefined1 param_2)

{
  if (*(char *)(param_1 + 0x1f0) != '\0') {
    *(undefined1 *)(param_1 + 0x1f1) = param_2;
  }
  return;
}



undefined4 __fastcall FUN_102b8fe0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x1ec) == 0) {
    return *(undefined4 *)(param_1 + 0x204);
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x1ec) + 0x3d0))();
  uVar1 = FUN_102b4ec0(uVar1);
  return uVar1;
}



void __thiscall FUN_102b9020(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x204) != 0) {
    FUN_102df1f0();
    *(undefined4 *)(param_1 + 0x204) = 0;
  }
  if (param_2 != 0) {
    uVar1 = FUN_102defc0();
    *(undefined4 *)(param_1 + 0x204) = uVar1;
  }
  return;
}



void __fastcall FUN_102b9060(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  int iVar4;
  int unaff_ESI;
  int iVar5;
  undefined1 *puStack_24;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  FUN_102a6260();
  if (param_1[0x80] != 0) {
    puStack_24 = local_c;
    FUN_1027af50(&local_14);
    puStack_24 = local_8;
    (**(code **)(*(int *)param_1[0x80] + 0xc))(&local_10);
    iVar5 = (unaff_EBX - unaff_ESI) + -5;
    iVar4 = (local_14 - local_10) / 2;
    cVar2 = (**(code **)(*param_1 + 0xd0))();
    if (cVar2 != '\0') {
      (**(code **)(*(int *)param_1[0x80] + 4))(iVar5,iVar4);
      iVar4 = *(int *)param_1[0x80];
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x420))(&local_14);
      (**(code **)(iVar4 + 0x14))(*puVar3);
      (*(code *)**(undefined4 **)param_1[0x80])();
      return;
    }
    (**(code **)(*(int *)param_1[0x80] + 4))((unaff_EBX - unaff_ESI) + -4,iVar4 + 1);
    iVar1 = *(int *)param_1[0x80];
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x350))(&local_14);
    (**(code **)(iVar1 + 0x14))(*puVar3);
    (*(code *)**(undefined4 **)param_1[0x80])();
    (**(code **)(*DAT_105c5e3c + 0x60))();
    (**(code **)(*(int *)param_1[0x80] + 4))(iVar5,iVar4);
    iVar4 = *(int *)param_1[0x80];
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x354))(&puStack_24);
    (**(code **)(iVar4 + 0x14))(*puVar3);
    (*(code *)**(undefined4 **)param_1[0x80])();
  }
  return;
}



void __thiscall FUN_102b91b0(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_retaddr;
  
  piVar2 = param_3;
  piVar1 = param_2;
  FUN_10290d20(param_2,param_3);
  if (*(int *)(param_1 + 0x200) != 0) {
    (**(code **)(**(int **)(param_1 + 0x200) + 0xc))(&param_3,&param_2);
    *piVar1 = *piVar1 + unaff_retaddr + 5;
    iVar3 = *piVar2;
    if (iVar3 <= unaff_EBX) {
      iVar3 = unaff_EBX;
    }
    *piVar2 = iVar3;
  }
  return;
}



undefined4 __thiscall FUN_102b9390(undefined4 param_1,byte param_2)

{
  FUN_102b88e0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102b93b0(int *param_1)

{
  int iVar1;
  
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  if ((int *)param_1[0x7b] == (int *)0x0) {
    if ((char)param_1[0x7c] != '\0') {
      (**(code **)(*param_1 + 0x394))(1);
      iVar1 = FUN_10001090(0x8c);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_102b88b0(param_1);
      }
      param_1[0x7e] = iVar1;
      (**(code **)(*param_1 + 0x374))(0,iVar1,6);
      if ((char)param_1[0x7c] != '\0') {
        *(undefined1 *)((int)param_1 + 0x1f1) = 0;
      }
    }
  }
  else {
    (**(code **)(*(int *)param_1[0x7b] + 0xa0))(param_1);
    iVar1 = FUN_10001090(0x88);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_102c8720(&DAT_103f6d90);
    }
    param_1[0x7d] = iVar1;
    (**(code **)(*(int *)param_1[0x7b] + 0xb0))(param_1);
  }
  (**(code **)(*param_1 + 0x40c))(0);
  (**(code **)(*param_1 + 0x3e0))(0);
  (**(code **)(*param_1 + 0x33c))(3);
  return;
}



void __fastcall FUN_102b94a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1[0x7b] == 0) {
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102de100("MenuItemSelected");
    }
    FUN_102defa0("panel",param_1);
    iVar1 = *DAT_105c5e44;
    uVar3 = (**(code **)*param_1)(0);
    uVar2 = (**(code **)(*param_1 + 0x98))(uVar2,uVar3);
    (**(code **)(iVar1 + 0x50))(uVar2);
    FUN_102a5a80();
    if ((char)param_1[0x7c] != '\0') {
      *(bool *)((int)param_1 + 0x1f1) = *(char *)((int)param_1 + 0x1f1) == '\0';
    }
  }
  else {
    (**(code **)(*param_1 + 0x94))();
    iVar1 = FUN_102b45b0();
    if (iVar1 == 1) {
      FUN_102b8c20();
      return;
    }
  }
  return;
}



void FUN_102b9550(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("MenuItem");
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



undefined4 * __thiscall
FUN_102b95d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102a7000(param_2,param_3,param_4,0,0);
  *param_1 = &PTR_FUN_104764ec;
  if (DAT_105c46c8 == '\0') {
    DAT_105c46c8 = '\x01';
    iVar1 = FUN_10288960("MenuItem");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102b88a0;
    uVar2 = FUN_10288960("Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c46d4 == '\0') {
    DAT_105c46d4 = '\x01';
    iVar1 = FUN_1028eae0("MenuItem");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102b88a0;
    uVar2 = FUN_1028eae0("Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c46d5 == '\0') {
    DAT_105c46d5 = '\x01';
    iVar1 = FUN_102889a0("MenuItem");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102b88a0;
    uVar2 = FUN_102889a0("Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c46e0 == '\0') {
    DAT_105c46e0 = '\x01';
    FUN_102b9550("MenuClose",&LAB_1027e400,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c46e1 == '\0') {
    DAT_105c46e1 = '\x01';
    FUN_102b9550("ArmItem",&LAB_102b9210,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c46e2 == '\0') {
    DAT_105c46e2 = '\x01';
    FUN_102b9550("DisarmItem",&LAB_102cf500,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c46e3 == '\0') {
    DAT_105c46e3 = '\x01';
    FUN_102b9550("KeyModeSet",&LAB_102cf530,0,0,0,0,0,0,0,0);
  }
  *(undefined1 *)(param_1 + 0x7c) = param_6;
  param_1[0x7b] = param_5;
  FUN_102a5760(2);
  param_1[0x81] = 0;
  param_1[0x80] = 0;
  FUN_102b93b0();
  return param_1;
}



undefined4 * __thiscall
FUN_102b97c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102a71c0(param_2,param_3,param_4,0,0);
  *param_1 = &PTR_FUN_104764ec;
  if (DAT_105c46c8 == '\0') {
    DAT_105c46c8 = '\x01';
    iVar1 = FUN_10288960("MenuItem");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102b88a0;
    uVar2 = FUN_10288960("Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c46d4 == '\0') {
    DAT_105c46d4 = '\x01';
    iVar1 = FUN_1028eae0("MenuItem");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102b88a0;
    uVar2 = FUN_1028eae0("Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c46d5 == '\0') {
    DAT_105c46d5 = '\x01';
    iVar1 = FUN_102889a0("MenuItem");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102b88a0;
    uVar2 = FUN_102889a0("Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c46e0 == '\0') {
    DAT_105c46e0 = '\x01';
    FUN_102b9550("MenuClose",&LAB_1027e400,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c46e1 == '\0') {
    DAT_105c46e1 = '\x01';
    FUN_102b9550("ArmItem",&LAB_102b9210,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c46e2 == '\0') {
    DAT_105c46e2 = '\x01';
    FUN_102b9550("DisarmItem",&LAB_102cf500,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c46e3 == '\0') {
    DAT_105c46e3 = '\x01';
    FUN_102b9550("KeyModeSet",&LAB_102cf530,0,0,0,0,0,0,0,0);
  }
  *(undefined1 *)(param_1 + 0x7c) = param_6;
  param_1[0x7b] = param_5;
  FUN_102a5760(2);
  param_1[0x81] = 0;
  param_1[0x80] = 0;
  FUN_102b93b0();
  return param_1;
}



void __fastcall FUN_102b99f0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(*param_1 + 0x3a4))(1);
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) & 0xfd;
  param_1[0x87] = 0;
  FUN_102959e0(0);
  (**(code **)(*param_1 + 0x3c0))(0);
  (**(code **)(*param_1 + 0x3cc))(0);
  (**(code **)(*param_1 + 0x3b4))(0);
  iVar1 = FUN_10001090(0x1e4);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_102a7000(param_1,0,"#MessageBox_OK",0,0);
  }
  param_1[0x81] = (int)piVar2;
  (**(code **)(*piVar2 + 0x438))(&DAT_104769c0);
  (**(code **)(*(int *)param_1[0x81] + 0xb0))(param_1);
  iVar1 = FUN_10001090(0x1e4);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_102a7000(param_1,0,"#MessageBox_Cancel",0,0);
  }
  param_1[0x82] = (int)piVar2;
  (**(code **)(*piVar2 + 0x438))("OnCancel");
  (**(code **)(*(int *)param_1[0x82] + 0xb0))(param_1);
  (**(code **)(*(int *)param_1[0x82] + 0x80))(0);
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) & 0xfe;
  param_1[0x86] = 0;
  param_1[0x85] = 0;
  return;
}



void __thiscall FUN_102b9b20(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*DAT_105c5e38 + 0x4c))();
  iVar2 = (**(code **)*param_1)();
  if (iVar1 == iVar2) {
    (**(code **)(*DAT_105c5e38 + 0x54))();
  }
  iVar1 = FUN_102da170(param_2,&DAT_104769c0);
  if (iVar1 == 0) {
    if (param_1[0x85] != 0) {
      iVar1 = *param_1;
      uVar3 = FUN_102defc0();
      (**(code **)(iVar1 + 0xb8))(uVar3);
    }
  }
  else {
    iVar1 = FUN_102da170(param_2,"OnCancel");
    if ((iVar1 == 0) && (param_1[0x86] != 0)) {
      iVar1 = *param_1;
      uVar3 = FUN_102defc0();
      (**(code **)(iVar1 + 0xb8))(uVar3);
    }
  }
  if ((*(byte *)(param_1 + 0x88) & 1) == 0) {
    (**(code **)(*param_1 + 0x450))();
  }
  return;
}



void __thiscall FUN_102b9bd0(int param_1,undefined4 param_2)

{
  int unaff_ESI;
  int *piVar1;
  undefined4 *puVar2;
  int local_14;
  int iStack_10;
  int aiStack_c [2];
  int iStack_4;
  
  FUN_10295240(param_2);
  puVar2 = &param_2;
  (**(code **)(**(int **)(param_1 + 0x20c) + 0x338))(&local_14,puVar2);
  FUN_1027af20(puVar2,iStack_4);
  iStack_4 = iStack_4 + 100;
  puVar2 = puVar2 + 0x19;
  FUN_1027af20(puVar2,iStack_4);
  if ((*(byte *)(param_1 + 0x220) & 2) != 0) {
    FUN_10296040();
    return;
  }
  if (*(int *)(param_1 + 0x21c) == 0) {
    piVar1 = aiStack_c;
    (**(code **)(*DAT_105c5e3c + 0x94))(&iStack_10,piVar1);
    FUN_1027aec0((unaff_ESI - (int)piVar1) / 2,(local_14 - aiStack_c[0]) / 2);
    return;
  }
  FUN_1027aef0(aiStack_c,&local_14);
  FUN_1027af50(&iStack_10,aiStack_c + -3);
  FUN_1027aec0((iStack_10 - (int)puVar2) / 2 + aiStack_c[0],(unaff_ESI - iStack_4) / 2 + local_14);
  return;
}



void __thiscall FUN_102b9cf0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*param_1 + 0x434))(param_2);
  iVar1 = *DAT_105c5e38;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x50))(uVar2);
  return;
}



void __fastcall FUN_102b9da0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int unaff_ESI;
  int *piVar5;
  int *piStack_44;
  undefined1 *puStack_40;
  int **ppiStack_3c;
  undefined4 uStack_38;
  int *local_30;
  int iStack_2c;
  int *local_28;
  int local_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  int iStack_14;
  undefined1 local_4 [4];
  
  uStack_38 = &local_28;
  ppiStack_3c = &local_30;
  puStack_40 = local_4;
  piStack_44 = &local_24;
  (**(code **)(*param_1 + 0x420))();
  puStack_40 = puStack_40 + unaff_ESI;
  uStack_38 = (int **)((int)uStack_38 + iStack_14);
  FUN_1027af50(&local_30,auStack_18);
  FUN_1027af50(&uStack_20,&iStack_1c);
  piVar5 = &local_24;
  (**(code **)(*(int *)param_1[0x81] + 0x338))(&local_28,piVar5);
  local_30 = (int *)((int)local_30 + 10);
  if ((int)local_30 < (int)local_28) {
    local_30 = local_28;
  }
  iStack_2c = iStack_2c + 10;
  if (iStack_2c < local_24) {
    iStack_2c = local_24;
  }
  FUN_1027af20(local_30,iStack_2c);
  piStack_44 = (int *)0x0;
  cVar1 = (**(code **)(*(int *)param_1[0x82] + 0x84))();
  if (cVar1 != '\0') {
    FUN_1027af50(&local_28,&local_24);
    (**(code **)(*(int *)param_1[0x82] + 0x338))(&piStack_44,auStack_18 + -0x1c);
    piStack_44 = (int *)((int)piStack_44 + 10);
    if ((int)piStack_44 < (int)local_28) {
      piStack_44 = local_28;
    }
    iVar2 = 10;
    if (10 < local_24) {
      iVar2 = local_24;
    }
    FUN_1027af20(piStack_44,iVar2);
  }
  iVar2 = FUN_1027bff0();
  if ((int)uStack_38 <= iVar2 + 100) {
    iVar2 = FUN_1027bff0();
    uStack_38 = (int **)(iVar2 + 100);
  }
  iVar2 = ((int)piStack_44 + (int)local_30) * 2 + 0x1e;
  if ((int)uStack_38 <= iVar2) {
    uStack_38 = (int **)iVar2;
  }
  FUN_1027af20(uStack_38,uStack_20);
  FUN_1027af50(&uStack_38,&uStack_20);
  iVar4 = iStack_1c + 5;
  iVar2 = FUN_1027bff0(iVar4);
  FUN_1027aec0(((int)piVar5 / 2 - iVar2 / 2) + (int)ppiStack_3c,iVar4);
  cVar1 = (**(code **)(*(int *)param_1[0x82] + 0x84))();
  if (cVar1 == '\0') {
    iVar2 = FUN_1027c020();
    puVar3 = puStack_40 + (-0xf - iVar2);
    iVar2 = FUN_1027bff0(puVar3);
    iVar2 = (int)piVar5 / 2 - iVar2 / 2;
  }
  else {
    iVar2 = FUN_1027c020();
    puVar3 = puStack_40 + (-0xf - iVar2);
    iVar2 = FUN_1027bff0(puVar3);
    FUN_1027aec0((((int)((int)piVar5 + ((int)piVar5 >> 0x1f & 3U)) >> 2) - iVar2 / 2) +
                 (int)ppiStack_3c,puVar3);
    iVar2 = FUN_1027c020();
    puVar3 = puStack_40 + (-0xf - iVar2);
    iVar2 = FUN_1027bff0(puVar3);
    iVar2 = ((int)((int)piVar5 * 3 + ((int)piVar5 * 3 >> 0x1f & 3U)) >> 2) - iVar2 / 2;
  }
  FUN_1027aec0(iVar2 + (int)ppiStack_3c,puVar3);
  FUN_102947d0();
  FUN_1027af50(&uStack_38,&uStack_20);
  return;
}



void __thiscall FUN_102ba060(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x214) != 0) {
    FUN_102df1f0();
  }
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x214) = 0;
    return;
  }
  uVar2 = FUN_102df3e0("Command","command",param_2);
  *(undefined4 *)(param_1 + 0x214) = uVar2;
  return;
}



void __thiscall FUN_102ba0b0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x214) == 0) {
    *(undefined4 *)(param_1 + 0x214) = param_2;
    return;
  }
  FUN_102df1f0();
  *(undefined4 *)(param_1 + 0x214) = param_2;
  return;
}



undefined4 * __thiscall FUN_102ba220(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104769dc;
  if (param_1[0x85] != 0) {
    FUN_102df1f0();
  }
  if (param_1[0x86] != 0) {
    FUN_102df1f0();
  }
  FUN_10293ee0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_102ba270(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("MessageBox");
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



undefined4 * __thiscall
FUN_102ba2f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10296b90(param_4,0,0,1);
  *param_1 = &PTR_FUN_104769dc;
  if (DAT_105c4710 == '\0') {
    DAT_105c4710 = '\x01';
    iVar1 = FUN_10288960("MessageBox");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102b99e0;
    uVar2 = FUN_10288960("Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c471c == '\0') {
    DAT_105c471c = '\x01';
    iVar1 = FUN_1028eae0("MessageBox");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102b99e0;
    uVar2 = FUN_1028eae0("Frame");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c471d == '\0') {
    DAT_105c471d = '\x01';
    iVar1 = FUN_102889a0("MessageBox");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102b99e0;
    uVar2 = FUN_102889a0("Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c4728 == '\0') {
    DAT_105c4728 = '\x01';
    FUN_102ba270("ShutdownRequest",&LAB_102cf500,0,0,0,0,0,0,0,0);
  }
  FUN_10294b80(param_2,1);
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,0,param_3);
  }
  param_1[0x83] = uVar2;
  FUN_102b99f0();
  return param_1;
}



void __fastcall FUN_102ba480(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10476e6c;
  FUN_10046ec0(param_1[0x58]);
  FUN_10286790();
  return;
}



void __fastcall FUN_102ba4c0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_1027af50(local_8,local_c);
  iVar1 = *DAT_105c5e3c;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(local_4);
  (**(code **)(iVar1 + 0x28))(*puVar2);
  (**(code **)(*DAT_105c5e3c + 0x30))(0,0,unaff_EBX,unaff_ESI);
  return;
}



void __thiscall FUN_102ba520(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  switch(*(undefined4 *)(param_1 + 0x144)) {
  case 0:
    *param_2 = *param_2 + *(int *)(param_1 + 0x150);
    iVar2 = *param_3;
    iVar1 = *param_2;
    param_4 = param_4 - iVar2;
    param_5 = *(int *)(param_1 + 0x154) + iVar1;
    param_3 = param_2;
    break;
  case 1:
    *param_2 = *param_2 - (*(int *)(param_1 + 0x150) + *(int *)(param_1 + 0x154));
    (**(code **)(*DAT_105c5e3c + 0x30))
              (*param_2,*param_3,*(int *)(param_1 + 0x154) + *param_2,param_4 - *param_3);
    return;
  case 2:
    *param_3 = *param_3 - (*(int *)(param_1 + 0x150) + *(int *)(param_1 + 0x154));
    (**(code **)(*DAT_105c5e3c + 0x30))
              (*param_2,*param_3,param_5 - *param_2,*(int *)(param_1 + 0x154) + *param_3);
    return;
  case 3:
    *param_3 = *param_3 + *(int *)(param_1 + 0x150);
    iVar2 = *param_3;
    iVar1 = *param_2;
    param_4 = *(int *)(param_1 + 0x154) + iVar2;
    param_5 = param_5 - iVar1;
    break;
  default:
    goto switchD_102ba535_default;
  }
  (**(code **)(*DAT_105c5e3c + 0x30))(iVar1,iVar2,param_5,param_4);
  *param_3 = *param_3 + *(int *)(param_1 + 0x154);
switchD_102ba535_default:
  return;
}



void __fastcall FUN_102ba640(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar3;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_1027af50(&local_14,&local_10);
  iVar3 = 0;
  local_8 = 0;
  local_c = 0;
  switch(param_1[0x51]) {
  case 0:
    local_8 = param_1[0x57];
    local_c = param_1[0x56];
    local_14 = local_14 + local_8 * -2;
    local_4 = local_14 / (param_1[0x55] + param_1[0x54]);
    break;
  case 1:
    local_14 = local_14 + param_1[0x57] * -2;
    local_8 = local_14 - param_1[0x57];
    local_c = param_1[0x56];
    local_4 = local_14 / (param_1[0x55] + param_1[0x54]);
    break;
  case 2:
    local_10 = local_10 + param_1[0x57] * -2;
    local_8 = param_1[0x56];
    local_c = local_10 - param_1[0x57];
    local_4 = local_10 / (param_1[0x55] + param_1[0x54]);
    break;
  case 3:
    local_c = param_1[0x57];
    local_10 = local_10 + local_c * -2;
    local_8 = param_1[0x56];
    local_4 = local_10 / (param_1[0x55] + param_1[0x54]);
    break;
  default:
    goto switchD_102ba671_default;
  }
  iVar3 = FUN_10362b70();
switchD_102ba671_default:
  iVar1 = *DAT_105c5e3c;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe8))(&local_4);
  (**(code **)(iVar1 + 0x28))(*puVar2);
  if (0 < iVar3) {
    do {
      FUN_102ba520(&local_10,&local_14,unaff_ESI,unaff_EDI);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



float10 __fastcall FUN_102ba850(int param_1)

{
  return (float10)*(float *)(param_1 + 0x148);
}



void __thiscall FUN_102ba860(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStackY_b4 [128];
  
  piVar2 = param_2;
  FUN_10287510(param_2);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)(**(code **)(iVar1 + 0x14c))(&param_2,"ProgressBar.FgColor",piVar2);
  (**(code **)(iVar1 + 0xe0))(*puVar3);
  iVar1 = *param_1;
  puVar3 = (undefined4 *)
           (**(code **)(iVar1 + 0x14c))(auStackY_b4 + 0xa8,"ProgressBar.BgColor",piVar2);
  (**(code **)(iVar1 + 0xdc))(*puVar3);
  iVar1 = *param_1;
  uVar4 = (**(code **)(*piVar2 + 8))("ButtonDepressedBorder");
  (**(code **)(iVar1 + 0x100))(uVar4);
  return;
}



void __thiscall FUN_102ba8e0(int param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  float10 fVar4;
  
  fVar4 = (float10)FUN_102deb90("progress",0);
  *(float *)(param_1 + 0x148) = (float)fVar4;
  pcVar2 = (char *)FUN_102df740("variable",&DAT_103b65cf);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    FUN_10046ec0(*(undefined4 *)(param_1 + 0x160));
    pcVar3 = pcVar2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = (char *)FUN_10001090(pcVar3 + (1 - (int)(pcVar2 + 1)));
    *(char **)(param_1 + 0x160) = pcVar3;
    do {
      cVar1 = *pcVar2;
      *pcVar3 = cVar1;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  FUN_10287ba0(param_2);
  return;
}



void __fastcall FUN_102ba9e0(int *param_1)

{
  float fVar1;
  int iVar2;
  
  if (param_1[0x58] != 0) {
    iVar2 = FUN_102dea20(param_1[0x58],0xffffffff);
    fVar1 = (float)iVar2;
    if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
      (**(code **)(*param_1 + 0x328))(fVar1 * 0.01);
      return;
    }
  }
  return;
}



void __fastcall FUN_102baa30(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_1027af50(local_8,local_c);
  iVar1 = *DAT_105c5e3c;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe8))(local_4);
  (**(code **)(iVar1 + 0x28))(*puVar2);
  switch(param_1[0x51]) {
  case 0:
    iVar1 = *DAT_105c5e3c;
    uVar3 = FUN_10362b70(unaff_ESI);
    (**(code **)(iVar1 + 0x30))(0,0,uVar3);
    return;
  case 1:
    iVar1 = *DAT_105c5e3c;
    uVar3 = FUN_10362b70(0,unaff_EBX,unaff_ESI);
    (**(code **)(iVar1 + 0x30))(uVar3);
    return;
  case 2:
    iVar1 = *DAT_105c5e3c;
    uVar3 = FUN_10362b70(unaff_EBX,unaff_ESI);
    (**(code **)(iVar1 + 0x30))(0,uVar3);
    return;
  case 3:
    iVar1 = *DAT_105c5e3c;
    uVar3 = FUN_10362b70();
    (**(code **)(iVar1 + 0x30))(0,0,unaff_EBX,uVar3);
  }
  return;
}



undefined4 * __thiscall FUN_102babe0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10476e6c;
  FUN_10046ec0(param_1[0x58]);
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_102bac20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("ProgressBar");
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



undefined4 __fastcall FUN_102baca0(undefined4 param_1)

{
  if (DAT_105c4b8b == '\0') {
    DAT_105c4b8b = '\x01';
    FUN_102bac20("SetProgress",&LAB_102a2350,0,0,0,1,3,"progress",0,0);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102bacf0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_10476e6c;
  if (DAT_105c4b70 == '\0') {
    DAT_105c4b70 = '\x01';
    iVar1 = FUN_10288960("ProgressBar");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102ba460;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c4b7c == '\0') {
    DAT_105c4b7c = '\x01';
    iVar1 = FUN_1028eae0("ProgressBar");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102ba460;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c4b7d == '\0') {
    DAT_105c4b7d = '\x01';
    iVar1 = FUN_102889a0("ProgressBar");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102ba460;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102baca0();
  if (DAT_105c4b8c == '\0') {
    DAT_105c4b8c = '\x01';
    FUN_102bac20("DialogVariables",&LAB_102bab60,0,0,0,1,6,0,0,0);
  }
  param_1[0x52] = 0;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x51] = 0;
  param_1[0x54] = 4;
  param_1[0x55] = 8;
  param_1[0x56] = 4;
  return param_1;
}



undefined4 * __thiscall FUN_102bae30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102bacf0(param_2,param_3);
  *param_1 = &PTR_FUN_104771f4;
  if (DAT_105c4b88 == '\0') {
    DAT_105c4b88 = '\x01';
    iVar1 = FUN_10288960("ContinuousProgressBar");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102ba470;
    uVar2 = FUN_10288960("ProgressBar");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c4b89 == '\0') {
    DAT_105c4b89 = '\x01';
    iVar1 = FUN_1028eae0("ContinuousProgressBar");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102ba470;
    uVar2 = FUN_1028eae0("ProgressBar");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c4b8a == '\0') {
    DAT_105c4b8a = '\x01';
    iVar1 = FUN_102889a0("ContinuousProgressBar");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102ba470;
    uVar2 = FUN_102889a0("ProgressBar");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



void __fastcall FUN_102bafb0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_10477544;
  param_1 = param_1 + 0x5f;
  iVar1 = 2;
  do {
    FUN_10046ec0(param_1[-2]);
    *param_1 = 0;
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_102ba480();
  return;
}



void __thiscall FUN_102baff0(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined1 auStackY_c0 [128];
  
  uVar3 = param_2;
  FUN_102ba860(param_2);
  iVar7 = *param_1;
  puVar4 = (undefined4 *)(**(code **)(iVar7 + 0x14c))(&param_2,"CircularProgressBar.FgColor",uVar3);
  (**(code **)(iVar7 + 0xe0))(*puVar4);
  iVar7 = *param_1;
  puVar4 = (undefined4 *)
           (**(code **)(iVar7 + 0x14c))(auStackY_c0 + 0xb4,"CircularProgressBar.BgColor",uVar3);
  (**(code **)(iVar7 + 0xdc))(*puVar4);
  (**(code **)(*param_1 + 0x100))(0);
  param_1 = param_1 + 0x5b;
  iVar7 = 2;
  do {
    pcVar5 = (char *)param_1[2];
    if (pcVar5 != (char *)0x0) {
      pcVar1 = pcVar5 + 1;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      if (pcVar5 != pcVar1) {
        if (*param_1 == -1) {
          iVar6 = (**(code **)(*DAT_105c5e3c + 0x90))(0);
          *param_1 = iVar6;
        }
        (**(code **)(*DAT_105c5e3c + 0x78))(*param_1,param_1[2],1,0);
      }
    }
    param_1 = param_1 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  return;
}



void __thiscall FUN_102bb0c0(int *param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = FUN_102da090(param_2);
  pcVar1 = "vgui/";
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  pcVar3 = pcVar3 + iVar2 + -0x104778af;
  if ((param_1[param_3 + 0x5d] != 0) && (param_1[param_3 + 0x5f] < (int)pcVar3)) {
    FUN_10046ec0(param_1[param_3 + 0x5d]);
    param_1[param_3 + 0x5d] = 0;
    param_1[param_3 + 0x5f] = 0;
  }
  if (param_1[param_3 + 0x5d] == 0) {
    iVar2 = FUN_10001090(pcVar3);
    param_1[param_3 + 0x5d] = iVar2;
    param_1[param_3 + 0x5f] = (int)pcVar3;
  }
  FUN_102db0e0(param_1[param_3 + 0x5d],pcVar3,&DAT_103f6604,&DAT_104778b0,param_2);
  (**(code **)(*param_1 + 0xf8))(0,1);
  return;
}



void __fastcall FUN_102bb180(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 auStack_a [2];
  undefined1 auStack_8 [8];
  
  iVar1 = param_1[0x5c];
  if (iVar1 == -1) {
    iVar1 = param_1[0x5b];
  }
  (**(code **)(*DAT_105c5e3c + 0x80))(iVar1);
  iVar1 = *DAT_105c5e3c;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(auStack_8);
  (**(code **)(iVar1 + 0x28))(*puVar2);
  FUN_1027af50(auStack_a + -10,auStack_a + -0xe);
  (**(code **)(*DAT_105c5e3c + 0x88))(0,0,unaff_ESI,unaff_EDI);
  return;
}



void __thiscall FUN_102bb210(int param_1,char param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float unaff_ESI;
  int *piVar7;
  float unaff_EDI;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float unaff_retaddr;
  float local_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (*(int *)(param_1 + 0x16c) != -1) {
    FUN_1027af50(&local_38,&local_34);
    fVar5 = local_34;
    fVar4 = local_38;
    fVar2 = (float)(int)local_38;
    fVar3 = (float)(int)local_34;
    (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(param_1 + 0x16c));
    (**(code **)(*DAT_105c5e3c + 0x28))(unaff_retaddr);
    fVar9 = (float10)unaff_retaddr * (float10)6.283185307179586;
    uVar8 = 0;
    piVar7 = &DAT_1051f4ec;
    fVar1 = (float)fVar9;
    if (param_2 == '\0') {
      do {
        fVar15 = (float10)0.7853981633974483;
        if (fVar9 < (float10)(float)piVar7[-5] + fVar15) {
          fVar10 = (float10)(int)fVar4;
          fVar11 = (float10)(int)fVar5;
          fVar12 = (float10)0.5;
          fStack_30 = (float)fVar12;
          fStack_2c = (float)fVar12;
          fVar9 = ((float10)(float)piVar7[-5] + fVar15) - fVar9;
          if (fVar15 <= fVar9) {
            fVar9 = ((float10)(float)piVar7[-4] - fVar12) * (float10)unaff_EDI + fVar10;
            fVar15 = ((float10)(float)piVar7[-3] - fVar12) * (float10)unaff_ESI + fVar11;
            fStack_20 = (float)piVar7[-4];
            fStack_1c = (float)piVar7[-3];
          }
          else {
            fVar9 = fVar15 - fVar9;
            uVar6 = uVar8 & 0x80000001;
            if ((int)uVar6 < 0) {
              uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
            }
            if (uVar6 == 1) {
              fVar9 = fVar15 - fVar9;
            }
            fVar9 = (float10)fptan(fVar9);
            if (uVar6 == 1) {
              fVar13 = (fVar10 - fVar9 * fVar11) * (float10)*piVar7;
              fVar14 = (fVar11 - fVar9 * fVar10) * (float10)piVar7[1];
            }
            else {
              fVar13 = (float10)*piVar7 * fVar9 * fVar11;
              fVar14 = (float10)piVar7[1] * fVar9 * fVar10;
            }
            fVar9 = (float10)(float)piVar7[-4] * (float10)unaff_EDI + fVar13;
            fVar15 = (float10)(float)piVar7[-3] * (float10)unaff_ESI + fVar14;
            fStack_20 = (float)((fVar13 / fVar10) * fVar12 + (float10)(float)piVar7[-4]);
            fStack_1c = (float)((fVar14 / fVar11) * fVar12 + (float10)(float)piVar7[-3]);
          }
          fStack_24 = (float)fVar15;
          fStack_28 = (float)fVar9;
          fStack_18 = (float)(((float10)(float)piVar7[-2] - fVar12) * (float10)unaff_EDI + fVar10);
          fStack_14 = (float)(((float10)(float)piVar7[-1] - fVar12) * (float10)unaff_ESI + fVar11);
          fStack_10 = (float)piVar7[-2];
          fStack_c = (float)piVar7[-1];
          local_38 = fVar2;
          local_34 = fVar3;
          (**(code **)(*DAT_105c5e3c + 0x18c))(3,&local_38,1);
          fVar9 = (float10)fVar1;
        }
        piVar7 = piVar7 + 7;
        uVar8 = uVar8 + 1;
      } while ((int)piVar7 < 0x1051f5cc);
      return;
    }
    do {
      if ((float10)(float)piVar7[-5] < fVar9) {
        fVar15 = (float10)(int)fVar4;
        fVar10 = (float10)(int)fVar5;
        fVar11 = (float10)0.5;
        fStack_30 = (float)fVar11;
        fStack_2c = (float)fVar11;
        fVar9 = fVar9 - (float10)(float)piVar7[-5];
        if ((float10)0.7853981633974483 <= fVar9) {
          fVar9 = ((float10)(float)piVar7[-2] - fVar11) * (float10)unaff_EDI + fVar15;
          fVar12 = ((float10)(float)piVar7[-1] - fVar11) * (float10)unaff_ESI + fVar10;
          fStack_10 = (float)piVar7[-2];
          fStack_c = (float)piVar7[-1];
        }
        else {
          uVar6 = uVar8 & 0x80000001;
          if ((int)uVar6 < 0) {
            uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
          }
          if (uVar6 == 1) {
            fVar9 = (float10)0.7853981633974483 - fVar9;
          }
          fVar9 = (float10)fptan(fVar9);
          if (uVar6 == 1) {
            fVar13 = (fVar15 - fVar9 * fVar10) * (float10)*piVar7;
            fVar14 = (fVar10 - fVar9 * fVar15) * (float10)piVar7[1];
          }
          else {
            fVar13 = (float10)*piVar7 * fVar9 * fVar10;
            fVar14 = (float10)piVar7[1] * fVar9 * fVar15;
          }
          fVar9 = (float10)(float)piVar7[-4] * (float10)unaff_EDI + fVar13;
          fVar12 = (float10)(float)piVar7[-3] * (float10)unaff_ESI + fVar14;
          fStack_10 = (float)((fVar13 / fVar15) * fVar11 + (float10)(float)piVar7[-4]);
          fStack_c = (float)((fVar14 / fVar10) * fVar11 + (float10)(float)piVar7[-3]);
        }
        fStack_14 = (float)fVar12;
        fStack_18 = (float)fVar9;
        fStack_28 = (float)(((float10)(float)piVar7[-4] - fVar11) * (float10)unaff_EDI + fVar15);
        fStack_24 = (float)(fVar10 + (float10)unaff_ESI * ((float10)(float)piVar7[-3] - fVar11));
        fStack_20 = (float)piVar7[-4];
        fStack_1c = (float)piVar7[-3];
        local_38 = fVar2;
        local_34 = fVar3;
        (**(code **)(*DAT_105c5e3c + 0x18c))(3,&local_38,1);
        fVar9 = (float10)fVar1;
      }
      piVar7 = piVar7 + 7;
      uVar8 = uVar8 + 1;
    } while ((int)piVar7 < 0x1051f5cc);
  }
  return;
}



undefined4 * __thiscall FUN_102bb600(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  FUN_102bacf0(param_2,param_3);
  *param_1 = &PTR_FUN_10477544;
  if (DAT_105c4bcc == '\0') {
    DAT_105c4bcc = '\x01';
    iVar1 = FUN_10288960("CircularProgressBar");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102bafa0;
    uVar2 = FUN_10288960("ProgressBar");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c4bd8 == '\0') {
    DAT_105c4bd8 = '\x01';
    iVar1 = FUN_1028eae0("CircularProgressBar");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102bafa0;
    uVar2 = FUN_1028eae0("ProgressBar");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c4bd9 == '\0') {
    DAT_105c4bd9 = '\x01';
    iVar1 = FUN_102889a0("CircularProgressBar");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102bafa0;
    uVar2 = FUN_102889a0("ProgressBar");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5a] = 1;
  puVar3 = param_1 + 0x5d;
  iVar1 = 2;
  do {
    puVar3[-2] = 0xffffffff;
    *puVar3 = 0;
    puVar3[2] = 0;
    puVar3 = puVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return param_1;
}



undefined4 __thiscall FUN_102bb6f0(undefined4 param_1,byte param_2)

{
  FUN_102bafb0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102bb7a0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_ESI;
  undefined1 local_4 [4];
  
  FUN_102ba850();
  iVar1 = param_1[0x5a];
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe8))(local_4);
  FUN_102bb210(*puVar2,unaff_ESI,iVar1 == 0);
  return;
}



void __thiscall FUN_102bba40(int *param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_EBX;
  int iVar6;
  int unaff_ESI;
  
  if (param_2 == '\x01') {
    cVar1 = (**(code **)(*param_1 + 0xd0))();
    if (cVar1 == '\0') {
      return;
    }
    (**(code **)(*param_1 + 0xfc))(param_1[0x7d]);
    iVar2 = FUN_102de0e0(0x24);
    iVar6 = 0;
    if (iVar2 == 0) {
      unaff_ESI = 0;
    }
    else {
      unaff_ESI = FUN_102de100("RadioButtonChecked");
    }
    FUN_102defa0("panel",param_1);
    FUN_102def10("tabposition",param_1[0x7d]);
    iVar2 = (**(code **)(*param_1 + 0x98))();
    if ((iVar2 != 0) && (iVar3 = (**(code **)(*DAT_105c5e40 + 0x44))(iVar2), 0 < iVar3)) {
      do {
        iVar3 = (**(code **)(*DAT_105c5e40 + 0x48))(iVar2,iVar6);
        iVar4 = (**(code **)*param_1)();
        if (iVar3 != iVar4) {
          iVar2 = *DAT_105c5e44;
          uVar5 = (**(code **)*param_1)(0);
          uVar5 = FUN_102defc0(uVar5);
          iVar6 = unaff_EBX;
          (**(code **)(iVar2 + 0x50))(iVar3,uVar5);
          iVar2 = unaff_ESI;
        }
        iVar6 = iVar6 + 1;
        unaff_EBX = iVar6;
        iVar3 = (**(code **)(*DAT_105c5e40 + 0x44))(iVar2);
      } while (iVar6 < iVar3);
    }
    (**(code **)(*param_1 + 0x30))(0);
    (**(code **)(*param_1 + 0xb8))(unaff_ESI);
  }
  else {
    iVar6 = (**(code **)(*param_1 + 0x44))();
    if (iVar6 != 0) {
      iVar6 = (**(code **)(*param_1 + 0x44))();
      param_1[0x7d] = iVar6;
    }
    (**(code **)(*param_1 + 0xfc))(0);
  }
  (**(code **)(*param_1 + 0xf8))(0,0);
  (**(code **)(*param_1 + 0x10))();
  FUN_102a6010(unaff_ESI);
  return;
}



int * __thiscall FUN_102bbd50(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined4 uVar8;
  int iStack_8;
  int local_4;
  
  piVar4 = (int *)0x0;
  local_4 = 0;
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if (iVar1 != 0) {
    iStack_8 = 0;
    iVar1 = FUN_1027bc60();
    if (0 < iVar1) {
      do {
        uVar8 = 0;
        ppuVar7 = &PTR_PTR_1051f5ec;
        ppuVar6 = &PTR_PTR_104fb0bc;
        uVar5 = 0;
        uVar2 = FUN_1027bc80(iStack_8);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,ppuVar6,ppuVar7,uVar8);
        if ((piVar3 == (int *)0x0) ||
           (iVar1 = (**(code **)(*piVar3 + 0x454))(), iVar1 != param_1[0x7d])) goto LAB_102bbe31;
        iVar1 = (**(code **)(*piVar3 + 0x44c))();
        if (iVar1 == param_1[0x7f] + param_2) {
          piVar4 = piVar3;
          break;
        }
        iVar1 = (**(code **)(*piVar3 + 0x44c))();
        if ((iVar1 == 0) && (param_2 == 1)) {
LAB_102bbe2f:
          piVar4 = piVar3;
        }
        else {
          iVar1 = (**(code **)(*piVar3 + 0x44c))();
          if ((local_4 < iVar1) && (param_2 == -1)) {
            local_4 = (**(code **)(*piVar3 + 0x44c))();
            piVar4 = piVar3;
          }
          else if (piVar4 == (int *)0x0) goto LAB_102bbe2f;
        }
LAB_102bbe31:
        iStack_8 = iStack_8 + 1;
        iVar1 = FUN_1027bc60();
      } while (iStack_8 < iVar1);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x30))(0);
      }
    }
    (**(code **)(*param_1 + 0xf8))(0,0);
    (**(code **)(*param_1 + 0x10))();
  }
  return piVar4;
}



undefined4 __thiscall FUN_102bc000(undefined4 param_1,byte param_2)

{
  FUN_102a81d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102bc020(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10477974;
  if ((int *)param_1[0x7c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7c] + 0x18))(1);
  }
  FUN_102a5740();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_102bc120(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("RadioButton");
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



undefined4 __fastcall FUN_102bc1a0(undefined4 param_1)

{
  if (DAT_105c5028 == '\0') {
    DAT_105c5028 = '\x01';
    FUN_102bc120("RadioButtonChecked",&LAB_102d4160,0,0,0,1,2,"tabposition",0,0);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_102bc1f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  FUN_102a8050(param_2,param_3,param_4);
  *param_1 = &PTR_FUN_10477974;
  if (DAT_105c5010 == '\0') {
    DAT_105c5010 = '\x01';
    iVar1 = FUN_10288960("RadioButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102bb810;
    uVar2 = FUN_10288960("ToggleButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c501c == '\0') {
    DAT_105c501c = '\x01';
    iVar1 = FUN_1028eae0("RadioButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102bb810;
    uVar2 = FUN_1028eae0("ToggleButton");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c501d == '\0') {
    DAT_105c501d = '\x01';
    iVar1 = FUN_102889a0("RadioButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102bb810;
    uVar2 = FUN_102889a0("ToggleButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102bc1a0();
  param_1[0x7e] = 0;
  FUN_10290210(3);
  puVar3 = (undefined4 *)FUN_10001090(0x30);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_102a8570();
    *puVar3 = &PTR_LAB_104778ec;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[6] = param_1;
    puVar3[0xb] = 0;
    FUN_102a8250(0x14,0xd);
  }
  param_1[0x7c] = puVar3;
  param_1[0x7d] = 0;
  param_1[0x7f] = 0;
  FUN_102913b0(1);
  FUN_10291320(0,param_1[0x7c],0);
  FUN_102a5760(1);
  return param_1;
}



void __thiscall FUN_102bc380(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_10046ec0(param_1[0x57]);
  param_1[0x57] = 0;
  if (*param_2 != '\0') {
    iVar1 = FUN_102da090(param_2);
    FUN_10046ec0(param_1[0x57]);
    iVar2 = FUN_10001090(iVar1 + 6);
    param_1[0x57] = iVar2;
    FUN_102db0e0(iVar2,iVar1 + 6,"vgui/%s",param_2);
    (**(code **)(*param_1 + 0xf8))(0,0);
  }
  return;
}



void __fastcall FUN_102bc3f0(int param_1)

{
  float fVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  float fVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  int iStack_7c;
  int iStack_74;
  float local_68 [2];
  float local_60 [2];
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  FUN_1027af50(local_60,local_68);
  uVar2 = *(undefined1 *)(param_1 + 0x165);
  uVar3 = *(undefined1 *)(param_1 + 0x164);
  uVar4 = *(undefined1 *)(param_1 + 0x166);
  iVar13 = *DAT_105c5e3c;
  uVar6 = FUN_1027b330();
  (**(code **)(iVar13 + 0x2c))(uVar3,uVar2,uVar4,uVar6);
  (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(param_1 + 0x150));
  fVar11 = 0.0;
  iVar13 = 0;
  iVar9 = 0;
  do {
    iVar12 = 0;
    if ((iVar9 == 0) || (iVar9 == 2)) {
      fVar10 = *(float *)(param_1 + 0x158);
      uVar7 = *(uint *)(param_1 + 0x148);
    }
    else {
      fVar10 = 1.0 - (*(float *)(param_1 + 0x158) + *(float *)(param_1 + 0x158));
      if (fVar10 <= 0.0) {
        fVar10 = 0.0;
      }
      uVar7 = iStack_7c + *(int *)(param_1 + 0x148) * -2;
      uVar7 = ((int)uVar7 < 0) - 1 & uVar7;
    }
    fVar5 = (float)iVar13;
    iVar13 = 0;
    fStack_4c = 0.0;
    local_60[0] = fVar5 + (float)(int)uVar7;
    while( true ) {
      if ((iVar13 == 0) || (iVar13 == 2)) {
        fVar1 = *(float *)(param_1 + 0x154);
        uVar8 = *(uint *)(param_1 + 0x14c);
      }
      else {
        fVar1 = 1.0 - (*(float *)(param_1 + 0x154) + *(float *)(param_1 + 0x154));
        if (fVar1 <= 0.0) {
          fVar1 = 0.0;
        }
        uVar8 = iStack_74 + *(int *)(param_1 + 0x14c) * -2;
        uVar8 = ((int)uVar8 < 0) - 1 & uVar8;
      }
      fVar1 = fVar1 + fStack_4c;
      local_68[0] = fVar10 + fVar11;
      fStack_54 = (float)iVar12;
      fStack_44 = fStack_54 + (float)(int)uVar8;
      fStack_20 = local_60[0];
      fStack_58 = local_68[0];
      fStack_50 = fVar5;
      fStack_48 = fVar11;
      fStack_40 = fVar5;
      fStack_3c = fVar1;
      fStack_38 = fVar11;
      fStack_34 = fStack_44;
      fStack_30 = fVar5 + (float)(int)uVar7;
      fStack_2c = fVar1;
      fStack_28 = local_68[0];
      fStack_24 = fStack_54;
      fStack_1c = fStack_4c;
      fStack_18 = local_68[0];
      (**(code **)(*DAT_105c5e3c + 0x18c))(4,&fStack_54,1);
      iVar12 = FUN_10362b70();
      iVar13 = iVar13 + 1;
      if (2 < iVar13) break;
      fStack_4c = fVar1;
    }
    iVar13 = FUN_10362b70();
    fVar11 = fVar10 + fVar11;
    iVar9 = iVar9 + 1;
  } while (iVar9 < 3);
  (**(code **)(*DAT_105c5e3c + 0x80))(0);
  return;
}



void __fastcall FUN_102bc710(int param_1)

{
  float fVar1;
  float fVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (*(int *)(param_1 + 0x15c) != 0) {
    (**(code **)(*DAT_105c5e3c + 0x78))
              (*(undefined4 *)(param_1 + 0x150),*(int *)(param_1 + 0x15c),1,0);
  }
  puVar4 = local_4;
  puVar3 = local_8;
  (**(code **)(*DAT_105c5e3c + 0x84))(*(undefined4 *)(param_1 + 0x150));
  fVar2 = 0.0;
  fVar1 = fVar2;
  if (0 < (int)puVar3) {
    fVar1 = (float)*(int *)(param_1 + 0x144) / (float)(int)puVar3;
  }
  *(float *)(param_1 + 0x154) = fVar1;
  if (0 < (int)puVar4) {
    fVar2 = (float)*(int *)(param_1 + 0x140) / (float)(int)puVar4;
  }
  *(float *)(param_1 + 0x158) = fVar2;
  return;
}



undefined4 * __thiscall FUN_102bc840(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_10477e94;
  if (DAT_105c5458 == '\0') {
    DAT_105c5458 = '\x01';
    iVar1 = FUN_10288960("ScalableImagePanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102bc370;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5464 == '\0') {
    DAT_105c5464 = '\x01';
    iVar1 = FUN_1028eae0("ScalableImagePanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102bc370;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c5465 == '\0') {
    DAT_105c5465 = '\x01';
    iVar1 = FUN_102889a0("ScalableImagePanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102bc370;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0xffffffff;
  uVar2 = (**(code **)(*DAT_105c5e3c + 0x90))(0);
  param_1[0x54] = uVar2;
  return param_1;
}



undefined4 * __thiscall FUN_102bc960(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10477e94;
  FUN_10046ec0(param_1[0x57]);
  FUN_10046ec0(param_1[0x58]);
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102bc9b0(int *param_1,undefined4 param_2)

{
  char cVar1;
  char *_Src;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 auStack_12 [2];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  FUN_10287ba0(param_2);
  FUN_10046ec0(param_1[0x58]);
  param_1[0x58] = 0;
  _Src = (char *)FUN_102df740("drawcolor",&DAT_103b65cf);
  if (*_Src != '\0') {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0xff;
    iVar2 = FUN_102da090(_Src);
    iVar3 = FUN_10001090(iVar2 + 1);
    param_1[0x58] = iVar3;
    FUN_102db010(iVar3,_Src,iVar2 + 1);
    iVar2 = FID_conflict__sscanf(_Src,"%d %d %d %d",&local_10,&local_c,&local_8,&local_4);
    if (iVar2 < 3) {
      iVar2 = *DAT_105c5e4c;
      uVar5 = (**(code **)(*param_1 + 0x50))();
      piVar4 = (int *)(**(code **)(iVar2 + 0x20))(uVar5);
      piVar4 = (int *)(**(code **)(*piVar4 + 0x14))(auStack_12 + -6,_Src,0);
      iVar2 = *piVar4;
    }
    else {
      iVar2 = CONCAT13((undefined1)local_4,
                       CONCAT12((undefined1)local_8,CONCAT11((undefined1)local_c,(char)local_10)));
    }
    param_1[0x59] = iVar2;
  }
  iVar2 = FUN_102dea20("src_corner_height",0);
  param_1[0x50] = iVar2;
  iVar2 = FUN_102dea20("src_corner_width",0);
  param_1[0x51] = iVar2;
  iVar2 = FUN_102dea20("draw_corner_height",0);
  param_1[0x52] = iVar2;
  iVar2 = FUN_102dea20("draw_corner_width",0);
  param_1[0x53] = iVar2;
  cVar1 = (**(code **)(*param_1 + 0x54))();
  if (cVar1 != '\0') {
    iVar2 = *DAT_105c5e4c;
    uVar5 = (**(code **)(*param_1 + 0x50))(param_1[0x52]);
    iVar2 = (**(code **)(iVar2 + 0x34))(uVar5);
    param_1[0x52] = iVar2;
    local_4 = *DAT_105c5e4c;
    uVar5 = (**(code **)(*param_1 + 0x50))(param_1[0x53]);
    iVar2 = (**(code **)(local_4 + 0x34))(uVar5);
    param_1[0x53] = iVar2;
  }
  uVar5 = FUN_102df740("image",&DAT_103b65cf);
  (**(code **)(*param_1 + 0x328))(uVar5);
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __thiscall FUN_102bcd80(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0xd0))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x3f4))(param_2);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x3e4))();
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x3d0))(0);
        (**(code **)(*param_1 + 0x10))();
                    // WARNING: Could not recover jumptable at 0x102bcde1. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*DAT_105c5e38 + 8))(0);
        return;
      }
    }
  }
  return;
}



void __fastcall FUN_102bcf00(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 local_10 [4];
  undefined4 local_c;
  
  if (param_1[0x52] != 0) {
    (**(code **)(*param_1 + 0x11c))(local_10);
    cVar1 = (**(code **)(*(int *)param_1[0x52] + 0x330))();
    if (cVar1 == '\0') {
      FUN_1027af80(unaff_ESI,0xffffffff,local_10 + (int)unaff_ESI * -2 + 5,(int)unaff_ESI + 1);
      FUN_1027af80(0,0,unaff_ESI,unaff_ESI);
      iVar3 = 0;
      iVar4 = (int)&local_c - (int)unaff_ESI;
      puVar5 = unaff_ESI;
      puVar6 = unaff_ESI;
    }
    else {
      FUN_1027af80(0,&local_c,&local_c,(int)unaff_ESI + (int)&local_c * -2 + 1);
      FUN_1027af80(0,0,local_10 + 3,&local_c);
      iVar3 = (int)unaff_ESI - (int)&local_c;
      iVar4 = 0;
      puVar5 = (undefined4 *)(local_10 + 3);
      puVar6 = &local_c;
    }
    FUN_1027af80(iVar4,iVar3,puVar5,puVar6);
    if (param_1[0x56] != 0) {
      FUN_1027afd0(&local_c,local_10,local_10 + -8,local_10 + -4);
      FUN_1027af80(local_c,local_10,&local_c,unaff_ESI);
    }
    if (param_1[0x58] != 0) {
      FUN_1027afd0(&local_c,local_10,local_10 + -8,local_10 + -4);
      FUN_1027af80(local_c,local_10,&local_c,unaff_ESI);
    }
    if (param_1[0x57] != 0) {
      FUN_1027afd0(&local_c,local_10,local_10 + -8,local_10 + -4);
      FUN_1027af80(local_c,local_10,&local_c,unaff_ESI);
    }
    if (param_1[0x59] != 0) {
      FUN_1027af80(0,&local_c,&local_c,&local_c);
    }
    (**(code **)(*(int *)param_1[0x52] + 0xf8))(0,0);
    (**(code **)(*param_1 + 0x374))();
  }
  if (*(char *)((int)param_1 + 0x156) != '\0') {
    iVar3 = *param_1;
    uVar2 = (**(code **)(*(int *)param_1[0x52] + 0x354))();
    (**(code **)(iVar3 + 0x360))(uVar2);
  }
  FUN_10119b00();
  return;
}



void __thiscall FUN_102bd1b0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x364))(param_2);
  (**(code **)(*param_1 + 0x374))();
  return;
}



void __thiscall FUN_102bd200(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((int *)param_1[param_3 + 0x50] != (int *)0x0) {
    (**(code **)(*(int *)param_1[param_3 + 0x50] + 0xa0))(0);
  }
  param_1[param_3 + 0x50] = (int)param_2;
  (**(code **)(*param_2 + 0xa0))(param_1);
  (**(code **)(*(int *)param_1[param_3 + 0x50] + 0xb0))(param_1);
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102df4a0("ScrollButtonPressed","index",param_3);
  }
  (**(code **)(*(int *)param_1[param_3 + 0x50] + 0x434))(uVar2);
  (**(code **)(*param_1 + 0x35c))();
  return;
}



void __thiscall FUN_102bd2a0(int *param_1,int *param_2)

{
  if ((int *)param_1[0x52] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x52] + 0xa0))(0);
  }
  param_1[0x52] = (int)param_2;
  (**(code **)(*param_2 + 0xb0))(param_1);
  (**(code **)(*(int *)param_1[0x52] + 0xa0))(param_1);
  (**(code **)(*param_1 + 0x35c))();
  return;
}



void __fastcall FUN_102bd300(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  cVar1 = (**(code **)(*(int *)param_1[0x50] + 0x3c4))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*(int *)param_1[0x51] + 0x3c4))();
    if (cVar1 == '\0') {
      iVar3 = (**(code **)(*DAT_105c5e50 + 0x18))();
      *(undefined1 *)(param_1 + 0x55) = 1;
      param_1[0x54] = iVar3 + 400;
      return;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0xffffffff;
  }
  (**(code **)(*param_1 + 0x36c))(uVar2);
  iVar3 = (**(code **)(*DAT_105c5e50 + 0x18))();
  if (param_1[0x54] < iVar3) {
    iVar3 = (**(code **)(*DAT_105c5e50 + 0x18))();
    *(undefined1 *)(param_1 + 0x55) = 1;
    param_1[0x54] = iVar3 + 0x32;
    return;
  }
  *(undefined1 *)(param_1 + 0x55) = 0;
  return;
}



void __thiscall FUN_102bd3a0(int *param_1,int param_2)

{
  int iVar1;
  
  if ((char)param_1[0x55] != '\0') {
    iVar1 = (**(code **)(*(int *)param_1[0x52] + 0x32c))();
    iVar1 = iVar1 + param_1[0x53] * param_2;
    (**(code **)(*(int *)param_1[0x52] + 0x328))(iVar1);
    (**(code **)(*param_1 + 0x364))(iVar1);
  }
  return;
}



void __fastcall FUN_102bd3f0(int *param_1)

{
  (**(code **)(*param_1 + 0xf8))(0,0);
                    // WARNING: Could not recover jumptable at 0x102bd420. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)param_1[0x52] + 0xf8))(0);
  return;
}



void __fastcall FUN_102bd450(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x148) != 0) {
    iVar5 = 0;
    piVar4 = (int *)(param_1 + 0x140);
    iVar3 = 2;
    do {
      if (*piVar4 != 0) {
        cVar1 = (**(code **)(*(int *)*piVar4 + 0x84))();
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(**(int **)(param_1 + 0x148) + 0x330))();
          if (cVar1 == '\0') {
            iVar2 = FUN_1027bff0();
          }
          else {
            iVar2 = FUN_1027c020();
          }
          iVar5 = iVar5 + iVar2;
        }
      }
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    (**(code **)(**(int **)(param_1 + 0x148) + 0x350))(iVar5);
  }
  return;
}



void __thiscall FUN_102bd4d0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x140);
  iVar2 = 2;
  do {
    if (*piVar1 != 0) {
      *(char *)(*piVar1 + 0x1d8) = (char)param_2;
      (**(code **)(*(int *)*piVar1 + 0xcc))(param_2);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



void __fastcall FUN_102bd510(int *param_1)

{
  if ((param_1[0x56] != 0) || (param_1[0x58] != 0)) {
    (**(code **)(*param_1 + 0x360))(0);
    (**(code **)(*(int *)param_1[0x50] + 0x108))(0);
    (**(code **)(*(int *)param_1[0x51] + 0x108))(0);
    *(undefined1 *)((int)param_1 + 0x156) = 0;
  }
  if ((param_1[0x57] != 0) || (param_1[0x59] != 0)) {
    (**(code **)(*param_1 + 0x10c))(0);
    (**(code **)(*param_1 + 0x108))(0);
    if ((int *)param_1[0x52] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x52] + 0x110))(0);
    }
  }
  return;
}



void __fastcall FUN_102bd5b0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int unaff_ESI;
  int unaff_EDI;
  int iStack_18;
  int local_14;
  int local_10;
  undefined4 uStack_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  if ((param_1[0x56] != 0) && (param_1[0x58] != 0)) {
    (**(code **)(*param_1 + 0x334))(&local_14,&local_10);
    iVar2 = (**(code **)(*param_1 + 0x32c))();
    iVar3 = (**(code **)(*param_1 + 0x33c))();
    iVar3 = local_10 - iVar3;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    FUN_1027b320(((0 < iVar2 - local_14) - 1 & 0xffffff5b) + 0xff);
    FUN_1027b320(((iVar2 < iVar3) - 1 & 0xffffff5b) + 0xff);
  }
  if ((param_1[0x57] != 0) && (param_1[0x59] != 0)) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x354))();
    if (piVar4 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar4 + 0x340))();
      if (0 < iVar2) {
        FUN_1027afd0(&local_10,auStack_8,&uStack_c,auStack_4);
        cVar1 = (**(code **)(*piVar4 + 0x134))();
        if (cVar1 != '\0') {
          (**(code **)(*piVar4 + 0xf8))(1,0);
        }
        (**(code **)(*piVar4 + 0x348))(&local_14,&iStack_18);
        cVar1 = (**(code **)(*param_1 + 0x340))();
        if (cVar1 != '\0') {
          FUN_1027af80(iStack_18,unaff_ESI + local_10,local_14,unaff_EDI - unaff_ESI);
          return;
        }
        FUN_1027af80(unaff_ESI + iStack_18,0,unaff_EDI - unaff_ESI,uStack_c);
      }
    }
  }
  return;
}



void __thiscall FUN_102bd760(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    if ((int *)param_1[0x56] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x56] + 0x5c))();
      param_1[0x56] = 0;
    }
  }
  else {
    if (param_1[0x56] == 0) {
      iVar2 = FUN_10001090(0x16c);
      if (iVar2 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_1028fb40(param_1,"UpArrow");
      }
      param_1[0x56] = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x328))(param_2);
        FUN_1028f730(1);
        (**(code **)(*(int *)param_1[0x56] + 0xe0))(0xffffffff);
        FUN_1027b320(0xff);
        FUN_1027b2f0(0xffffffff);
      }
    }
    (**(code **)(*(int *)param_1[0x56] + 0x328))(param_2);
    cVar1 = (**(code **)(*param_1 + 0x340))();
    *(uint *)(param_1[0x56] + 0x160) = (uint)(cVar1 == '\0');
  }
  if (param_3 == 0) {
    if ((int *)param_1[0x58] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x58] + 0x5c))();
      param_1[0x58] = 0;
    }
  }
  else {
    if (param_1[0x58] == 0) {
      iVar2 = FUN_10001090(0x16c);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_1028fb40(param_1,"DownArrow");
      }
      param_1[0x58] = iVar2;
      if (iVar2 != 0) {
        FUN_1028f730(1);
        (**(code **)(*(int *)param_1[0x58] + 0xe0))(0xffffffff);
        FUN_1027b320(0xff);
        FUN_1027b2f0(0xffffffff);
      }
    }
    (**(code **)(*(int *)param_1[0x58] + 0x328))(param_3);
    cVar1 = (**(code **)(*param_1 + 0x340))();
    *(uint *)(param_1[0x58] + 0x160) = (uint)(cVar1 == '\0');
  }
  if (param_4 == 0) {
    if ((int *)param_1[0x57] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x57] + 0x5c))();
      param_1[0x57] = 0;
    }
  }
  else {
    if (param_1[0x57] == 0) {
      iVar2 = FUN_10001090(0x16c);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_1028fb40(param_1,&DAT_103ec644);
      }
      param_1[0x57] = iVar2;
      if (iVar2 != 0) {
        FUN_1028f730(1);
        FUN_1027b2f0(0xffffffff);
      }
    }
    (**(code **)(*(int *)param_1[0x57] + 0x328))(param_4);
    cVar1 = (**(code **)(*param_1 + 0x340))();
    *(uint *)(param_1[0x57] + 0x160) = (uint)(cVar1 == '\0');
  }
  if (param_5 == 0) {
    if ((int *)param_1[0x59] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x59] + 0x5c))();
      param_1[0x59] = 0;
    }
  }
  else {
    if (param_1[0x59] == 0) {
      iVar2 = FUN_10001090(0x16c);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_1028fb40(param_1,&DAT_104787d4);
      }
      param_1[0x59] = iVar2;
      if (iVar2 != 0) {
        FUN_1028f730(1);
        FUN_1027b2f0(0xffffffff);
      }
    }
    (**(code **)(*(int *)param_1[0x59] + 0x328))(param_5);
    cVar1 = (**(code **)(*param_1 + 0x340))();
    *(uint *)(param_1[0x59] + 0x160) = (uint)(cVar1 == '\0');
  }
  (**(code **)(*param_1 + 0x370))();
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void FUN_102bda80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("ScrollBar");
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



undefined4 __fastcall FUN_102bdb00(undefined4 param_1)

{
  if (DAT_105c54c7 == '\0') {
    DAT_105c54c7 = '\x01';
    FUN_102bda80("ScrollBarSliderMoved",&LAB_102cad80,0,0,0,1,2,"position",0,0);
  }
  return param_1;
}



void FUN_102bdb50(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105c54c8 == '\0') {
    DAT_105c54c8 = '\x01';
    iVar1 = FUN_1028eae0("ScrollBar");
    local_18 = "autohide_buttons";
    local_14 = "m_bAutoHideButtons";
    local_10 = &DAT_103cdf18;
    local_c = &DAT_103b6c60;
    local_4 = &LAB_102bcbf0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall
FUN_102bdbb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_1047881c;
  if (DAT_105c54c4 == '\0') {
    DAT_105c54c4 = '\x01';
    iVar1 = FUN_10288960("ScrollBar");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102bcbe0;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c54c5 == '\0') {
    DAT_105c54c5 = '\x01';
    iVar1 = FUN_1028eae0("ScrollBar");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102bcbe0;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c54c6 == '\0') {
    DAT_105c54c6 = '\x01';
    iVar1 = FUN_102889a0("ScrollBar");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102bcbe0;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102bdb00();
  FUN_102bdb50();
  param_1[0x52] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x54] = 400;
  *(undefined1 *)(param_1 + 0x55) = 1;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  iVar1 = FUN_10001090(0x174);
  if (param_4 == '\0') {
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102d3180(0,0,0);
    }
    FUN_102bd2a0(uVar2);
    puVar3 = (undefined4 *)FUN_10001090(0x1e4);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_102a7000(0,0,&DAT_103f8708,0,0);
      *puVar3 = &PTR_FUN_1047828c;
      FUN_102a5760(1);
      FUN_10290210(4);
    }
    FUN_102bd200(puVar3,0);
    puVar3 = (undefined4 *)FUN_10001090(0x1e4);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_102a7000(0,0,&DAT_103f6d90,0,0);
      *puVar3 = &PTR_FUN_1047828c;
      FUN_102a5760(1);
      FUN_10290210(4);
    }
    FUN_102bd200(puVar3,1);
    (**(code **)(*(int *)param_1[0x50] + 0x340))(0,0);
    (**(code **)(*(int *)param_1[0x51] + 0x340))(0,0);
    uVar4 = 0x11;
    uVar2 = 0x40;
  }
  else {
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102d3180(0,0,1);
    }
    FUN_102bd2a0(uVar2);
    puVar3 = (undefined4 *)FUN_10001090(0x1e4);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_102a7000(0,0,&DAT_10478814,0,0);
      *puVar3 = &PTR_FUN_1047828c;
      FUN_102a5760(1);
      FUN_10290210(4);
    }
    FUN_102bd200(puVar3,0);
    puVar3 = (undefined4 *)FUN_10001090(0x1e4);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_102a7000(0,0,&DAT_1046f930,0,0);
      *puVar3 = &PTR_FUN_1047828c;
      FUN_102a5760(1);
      FUN_10290210(4);
    }
    FUN_102bd200(puVar3,1);
    (**(code **)(*(int *)param_1[0x50] + 0x340))(0,1);
    (**(code **)(*(int *)param_1[0x51] + 0x340))(0,0xffffffff);
    uVar4 = 0x40;
    uVar2 = 0x11;
  }
  FUN_1027af20(uVar2,uVar4);
  FUN_1027f060(1);
  FUN_1027f080(0);
  FUN_1027f0a0(1);
  param_1[0x53] = 0x14;
  FUN_1027dd30(1);
  FUN_102bd450();
  return param_1;
}



void FUN_102bdfb0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    FUN_1027b4a0(0);
    return;
  }
  uVar2 = FUN_102df4a0("MouseWheeled","delta",param_1);
  FUN_1027b4a0(uVar2);
  return;
}



void __thiscall FUN_102be120(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x3dc))
            (*(undefined4 *)(param_1 + 0x140),param_2,param_3);
  return;
}



void __thiscall FUN_102be150(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x3d4))(*(undefined4 *)(param_1 + 0x140),param_2);
  return;
}



void __thiscall FUN_102be180(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x3d8))(*(undefined4 *)(param_1 + 0x140),param_2);
  return;
}



void __thiscall FUN_102be1b0(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x3e0))(*(undefined4 *)(param_1 + 0x140),param_2);
  return;
}



void __fastcall FUN_102be220(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_102df740("original",&DAT_103b65cf);
  uVar3 = FUN_102df740("changed",&DAT_103b65cf);
  cVar1 = (**(code **)(**(int **)(param_1 + 0x17c) + 0x3c0))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x17c) + 0x3bc))(*(undefined4 *)(param_1 + 0x140),uVar2,uVar3)
    ;
  }
  return;
}



void __thiscall FUN_102be290(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0x52] != param_2) {
    if (param_1[0x52] != 0) {
      FUN_102df1f0();
    }
    iVar1 = FUN_102defc0();
    param_1[0x52] = iVar1;
  }
  iVar1 = *(int *)param_1[0x5b];
  uVar2 = FUN_102df740(&DAT_10479274,&DAT_103b65cf);
  (**(code **)(iVar1 + 0x328))(uVar2);
  iVar1 = FUN_102dea20("Expand",0);
  *(bool *)(param_1 + 0x5e) = iVar1 != 0;
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __fastcall FUN_102be310(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x368))(*(undefined4 *)(param_1 + 0x140));
  return;
}



void __fastcall FUN_102be330(int param_1)

{
  char cVar1;
  
  if (*(char *)(*(int *)(param_1 + 0x16c) + 0x424) == '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x17c) + 0x368))(*(undefined4 *)(param_1 + 0x140));
    if (cVar1 != '\0') {
      FUN_1029afa0(0);
      FUN_1027e730();
      return;
    }
    FUN_1029a2e0();
  }
  FUN_1027e730();
  return;
}



undefined4 __fastcall FUN_102be540(int param_1)

{
  return *(undefined4 *)(param_1 + 0x174);
}



void __fastcall FUN_102be5a0(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x170) + 0x84))();
  if (cVar1 == '\0') {
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x170) + 0x32c))();
                    // WARNING: Could not recover jumptable at 0x102be5e3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x170) + 0x328))();
  return;
}



void __thiscall FUN_102be5f0(int param_1,undefined4 *param_2,int *param_3,undefined1 *param_4)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_1027af50(local_4,&local_8);
  *param_3 = local_8 / *(int *)(param_1 + 0x174);
  cVar1 = (**(code **)(**(int **)(param_1 + 0x170) + 0x84))();
  if (cVar1 == '\0') {
    *param_2 = 0;
  }
  else {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x170) + 0x32c))();
    *param_2 = uVar3;
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x84))();
  *param_4 = uVar2;
  return;
}



void __fastcall FUN_102be760(int *param_1)

{
  (**(code **)(*param_1 + 0xf8))(0,0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void FUN_102be7e0(void)

{
  return;
}



void __fastcall FUN_102be830(int *param_1)

{
  code *pcVar1;
  undefined4 uStack_408;
  undefined1 local_400 [1024];
  
  if ((char)param_1[0x109] == '\0') {
    pcVar1 = *(code **)(*param_1 + 0x334);
    uStack_408 = 0x400;
    *(undefined1 *)(param_1 + 0x109) = 1;
    (*pcVar1)(local_400);
    FUN_102e0870(&uStack_408);
    (**(code **)(*param_1 + 0xec))(3);
    (**(code **)(*param_1 + 0x3c0))(1);
    (**(code **)(*param_1 + 0x37c))();
    (**(code **)(*param_1 + 0x364))();
    (**(code **)(*param_1 + 0x30))(0);
    FUN_1029afa0(0);
    *(byte *)(param_1[0x110] + 0x140) = *(byte *)(param_1[0x110] + 0x140) | 0x10;
  }
  return;
}



void __fastcall FUN_102be8d0(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if ((0 < *(int *)(param_1 + 0x158)) || (*(char *)(param_1 + 0x178) != '\0')) {
    (**(code **)**(undefined4 **)(param_1 + 0x170))();
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x17c) + 0x368))(*(undefined4 *)(param_1 + 0x140));
  if (cVar1 == '\0') {
    pcVar3 = "Image";
  }
  else {
    pcVar3 = "SelectedImage";
  }
  iVar2 = FUN_102dea20(pcVar3,0);
  if (iVar2 != 0) {
    iVar2 = FUN_102c4190(iVar2);
    if (iVar2 != 0) {
      (**(code **)(**(int **)(param_1 + 0x174) + 0x32c))(iVar2);
    }
    (**(code **)(**(int **)(param_1 + 0x174) + 0x1ec))();
  }
                    // WARNING: Could not recover jumptable at 0x102be96f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x16c) + 0x1ec))();
  return;
}



void __thiscall FUN_102be990(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x178);
  if (iVar1 != 0) {
    if ((*(byte *)(param_1 + 0x140) & 4) != 0) {
      FUN_102c41a0();
      FUN_10046ec0(iVar1);
    }
    *(undefined4 *)(param_1 + 0x178) = 0;
  }
  *(byte *)(param_1 + 0x140) =
       *(byte *)(param_1 + 0x140) ^ (param_3 * '\x04' ^ *(byte *)(param_1 + 0x140)) & 4;
  *(undefined4 *)(param_1 + 0x178) = param_2;
  return;
}



void __thiscall FUN_102bea00(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    (**(code **)(*(int *)param_1[0x5b] + 0x3b8))(param_2);
    (**(code **)(*(int *)param_1[0x5c] + 0x94))(param_2);
    (**(code **)(*param_1 + 0xf8))(0,0);
    iVar1 = 0;
    if (0 < param_1[0x56]) {
      do {
        FUN_102bea00(param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[0x56]);
    }
  }
  return;
}



undefined4 __fastcall FUN_102bea70(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x144);
  iVar2 = *(int *)(param_1 + 0x17c);
  if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(iVar2 + 0x148))) &&
     (iVar1 <= *(int *)(iVar2 + 0x164))) {
    if ((*(int *)(*(int *)(iVar2 + 0x144) + 4 + iVar1 * 0xc) != iVar1) ||
       (*(int *)(*(int *)(iVar2 + 0x144) + iVar1 * 0xc + 8) == iVar1)) {
      return *(undefined4 *)(*(int *)(iVar2 + 0x144) + iVar1 * 0xc);
    }
  }
  return 0;
}



int __thiscall FUN_102beac0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  if (*(int *)(*(int *)(param_1 + 0x17c) + 0x180) == 0) {
    return *(int *)(param_1 + 0x158) + -1;
  }
  iVar2 = *(int *)(param_1 + 0x158) + -1;
  local_4 = 0;
  if (-1 < iVar2) {
    do {
      iVar3 = local_4 + iVar2 >> 1;
      cVar1 = (**(code **)(*(int *)(param_1 + 0x17c) + 0x180))
                        (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14c) + iVar3 * 4) + 0x148),
                         *(undefined4 *)(param_2 + 0x148));
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*(int *)(param_1 + 0x17c) + 0x180))
                          (*(undefined4 *)(param_2 + 0x148),
                           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14c) + iVar3 * 4) + 0x148))
        ;
        if (cVar1 == '\0') {
          return iVar3;
        }
        iVar2 = iVar3 + -1;
      }
      else {
        local_4 = iVar3 + 1;
      }
    } while (local_4 <= iVar2);
  }
  return iVar2;
}



int __thiscall FUN_102beba0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_4;
  
  iVar2 = 0;
  if (*(int *)(*(int *)(param_1 + 0x17c) + 0x180) == 0) {
    if (0 < *(int *)(param_1 + 0x158)) {
      piVar3 = *(int **)(param_1 + 0x14c);
      do {
        if (*piVar3 == param_2) {
          return iVar2;
        }
        iVar2 = iVar2 + -1;
        piVar3 = piVar3 + -1;
      } while (iVar2 < *(int *)(param_1 + 0x158));
    }
    return -1;
  }
  iVar2 = *(int *)(param_1 + 0x158) + -1;
  local_4 = 0;
  if (-1 < iVar2) {
    do {
      iVar4 = iVar2 + local_4 >> 1;
      if (*(int *)(*(int *)(param_1 + 0x14c) + iVar4 * 4) == param_2) {
        return iVar4;
      }
      cVar1 = (**(code **)(*(int *)(param_1 + 0x17c) + 0x180))
                        (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14c) + iVar4 * 4) + 0x148),
                         *(undefined4 *)(param_2 + 0x148));
      if (cVar1 == '\0') {
        iVar2 = iVar4 + -1;
      }
      else {
        local_4 = iVar4 + 1;
      }
    } while (local_4 <= iVar2);
  }
  iVar4 = *(int *)(param_1 + 0x158);
  while( true ) {
    if (iVar4 <= iVar2) {
      return -1;
    }
    cVar1 = (**(code **)(*(int *)(param_1 + 0x17c) + 0x180))
                      (*(undefined4 *)(param_2 + 0x148),
                       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14c) + iVar2 * 4) + 0x148));
    if (cVar1 != '\0') break;
    if (*(int *)(iVar2 * 4 + *(int *)(param_1 + 0x14c)) == param_2) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  }
  return -1;
}



int __fastcall FUN_102becd0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 1;
  if (*(char *)(param_1 + 0x160) == '\0') {
    return 1;
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x158)) {
    do {
      iVar1 = FUN_102becd0();
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + iVar1;
    } while (iVar3 < *(int *)(param_1 + 0x158));
  }
  return iVar2;
}



uint __thiscall FUN_102bed20(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x144);
  iVar1 = *(int *)(param_1 + 0x17c);
  if ((((uVar2 == 0) || (0 < (int)uVar2)) && ((int)uVar2 < *(int *)(iVar1 + 0x148))) &&
     ((int)uVar2 <= *(int *)(iVar1 + 0x164))) {
    iVar1 = *(int *)(iVar1 + 0x144);
    if ((*(uint *)(iVar1 + 4 + uVar2 * 0xc) != uVar2) ||
       (*(uint *)(iVar1 + uVar2 * 0xc + 8) == uVar2)) {
      for (iVar1 = *(int *)(iVar1 + uVar2 * 0xc); uVar2 = uVar2 * 3, iVar1 != 0;
          iVar1 = *(int *)(iVar1 + uVar2 * 0xc)) {
        if (iVar1 == param_2) {
          return CONCAT31((int3)(uVar2 >> 8),1);
        }
        uVar2 = *(uint *)(iVar1 + 0x144);
        iVar1 = *(int *)(iVar1 + 0x17c);
        if (((uVar2 != 0) && ((int)uVar2 < 1)) ||
           ((*(int *)(iVar1 + 0x148) <= (int)uVar2 || (*(int *)(iVar1 + 0x164) < (int)uVar2))))
        break;
        iVar1 = *(int *)(iVar1 + 0x144);
        if ((*(uint *)(iVar1 + 4 + uVar2 * 0xc) == uVar2) &&
           (*(uint *)(iVar1 + uVar2 * 0xc + 8) != uVar2)) break;
      }
    }
  }
  return uVar2 & 0xffffff00;
}



void __thiscall FUN_102bedd0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_1027b090(param_2);
  if (((char)param_2 == '\0') || (param_2 = 1, *(char *)(param_1 + 0x160) == '\0')) {
    param_2 = 0;
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x158)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x14c) + iVar1 * 4) + 0x80))(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x158));
  }
  return;
}



undefined4 __thiscall FUN_102beec0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x158)) {
    piVar2 = *(int **)(param_1 + 0x14c);
    do {
      if (*piVar2 == param_2) {
        if (iVar1 < 1) {
          return 0xffffffff;
        }
        return *(undefined4 *)((*(int **)(param_1 + 0x14c))[iVar1 + -1] + 0x140);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x158));
  }
  return 0xffffffff;
}



undefined4 __thiscall FUN_102bef10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x158);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(param_1 + 0x14c);
    do {
      if (*piVar3 == param_2) {
        if (iVar2 < iVar1 + -1) {
          return *(undefined4 *)((*(int **)(param_1 + 0x14c))[iVar2 + 1] + 0x140);
        }
        return 0xffffffff;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  return 0xffffffff;
}



void __thiscall FUN_102bef60(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = *(int *)(param_1 + 0x158);
  iVar3 = 0;
  if (0 < iVar2) {
    piVar4 = *(int **)(param_1 + 0x14c);
    do {
      if (*piVar4 == param_2) break;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar2);
  }
  if (iVar3 != iVar2) {
    if (iVar3 == 0) {
      (**(code **)(**(int **)(param_1 + 0x17c) + 0x35c))(*(undefined4 *)(param_1 + 0x140),1,1,1);
      return;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x14c) + -4 + iVar3 * 4);
    cVar1 = *(char *)(iVar2 + 0x160);
    while ((cVar1 != '\0' && (0 < *(int *)(iVar2 + 0x158)))) {
      iVar2 = *(int *)(*(int *)(iVar2 + 0x14c) + -4 + *(int *)(iVar2 + 0x158) * 4);
      cVar1 = *(char *)(iVar2 + 0x160);
    }
    (**(code **)(**(int **)(param_1 + 0x17c) + 0x35c))(*(undefined4 *)(iVar2 + 0x140),1,1,1);
  }
  return;
}



void __thiscall FUN_102bf010(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  do {
    iVar1 = *(int *)(param_1 + 0x158);
    iVar3 = 0;
    if (0 < iVar1) {
      piVar4 = *(int **)(param_1 + 0x14c);
      do {
        if (*piVar4 == param_2) break;
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 < iVar1);
    }
    if (iVar3 == iVar1) {
      return;
    }
    if (iVar3 != iVar1 + -1) {
      (**(code **)(**(int **)(param_1 + 0x17c) + 0x35c))
                (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14c) + 4 + iVar3 * 4) + 0x140),1,1,1)
      ;
      return;
    }
    iVar1 = *(int *)(param_1 + 0x144);
    iVar3 = *(int *)(param_1 + 0x17c);
    if ((iVar1 != 0) && (iVar1 < 1)) {
      return;
    }
    if (*(int *)(iVar3 + 0x148) <= iVar1) {
      return;
    }
    if (*(int *)(iVar3 + 0x164) < iVar1) {
      return;
    }
    if ((*(int *)(*(int *)(iVar3 + 0x144) + 4 + iVar1 * 0xc) == iVar1) &&
       (*(int *)(*(int *)(iVar3 + 0x144) + iVar1 * 0xc + 8) != iVar1)) {
      return;
    }
    iVar2 = *(int *)(*(int *)(iVar3 + 0x144) + iVar1 * 0xc);
    if (iVar2 == 0) {
      return;
    }
    param_2 = param_1;
    if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(iVar3 + 0x148))) &&
       ((iVar1 <= *(int *)(iVar3 + 0x164) &&
        ((*(int *)(*(int *)(iVar3 + 0x144) + 4 + iVar1 * 0xc) != iVar1 ||
         (*(int *)(*(int *)(iVar3 + 0x144) + iVar1 * 0xc + 8) == iVar1)))))) {
      param_1 = iVar2;
    }
    else {
      param_1 = 0;
    }
  } while( true );
}



void __thiscall FUN_102bf120(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = param_1[0x51];
  iVar2 = param_1[0x5f];
  if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(iVar2 + 0x148))) &&
     (iVar1 <= *(int *)(iVar2 + 0x164))) {
    iVar2 = *(int *)(iVar2 + 0x144);
    if (((*(int *)(iVar2 + 4 + iVar1 * 0xc) != iVar1) ||
        (*(int *)(iVar2 + iVar1 * 0xc + 8) == iVar1)) &&
       (iVar1 = *(int *)(iVar2 + iVar1 * 0xc), iVar1 != 0)) {
      piVar3 = param_1;
      FUN_102bea70(param_1);
      FUN_102bf010(piVar3);
      if (param_2 != '\0') {
        (**(code **)(*param_1 + 0x328))(iVar1);
      }
    }
  }
  return;
}



void __thiscall FUN_102bf1a0(int param_1,int *param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  
  if (*param_2 == 0) {
    FUN_1027b090(1);
    FUN_1027aec0(param_4,*param_5);
    *param_5 = *param_5 + *(int *)(*(int *)(param_1 + 0x17c) + 0x174);
    *param_3 = *param_3 + -1;
  }
  else {
    *param_2 = *param_2 + -1;
    FUN_1027b090(0);
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x158)) {
    do {
      if ((*param_3 < 1) || (*(char *)(param_1 + 0x160) == '\0')) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x14c) + iVar1 * 4) + 0x80))(0);
      }
      else {
        FUN_102bf1a0(param_2,param_3,param_4 + 0x14,param_5);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x158));
  }
  return;
}



int __thiscall
FUN_102bf260(int param_1,int *param_2,int *param_3,int param_4,int *param_5,undefined4 param_6,
            int param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  piVar1 = param_3;
  local_4 = param_1;
  if (*param_2 == 0) {
    FUN_1027aef0(&local_4,&param_3);
    if (((int)param_3 <= param_7) &&
       (param_7 < *(int *)(*(int *)(param_1 + 0x17c) + 0x174) + (int)param_3)) {
      return param_1;
    }
    *param_5 = *param_5 + *(int *)(*(int *)(param_1 + 0x17c) + 0x174);
    *piVar1 = *piVar1 + -1;
  }
  else {
    *param_2 = *param_2 + -1;
  }
  iVar4 = 0;
  iVar3 = param_4 + 0x14;
  if (0 < *(int *)(param_1 + 0x158)) {
    do {
      if (((0 < *piVar1) && (*(char *)(param_1 + 0x160) != '\0')) &&
         (iVar2 = FUN_102bf260(param_2,piVar1,iVar3,param_5,param_6,param_7), iVar2 != 0)) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x158));
  }
  return 0;
}



int __fastcall FUN_102bf330(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_c;
  
  iVar2 = *(int *)(param_1 + 0x17c);
  iVar1 = *(int *)(param_1 + 0x144);
  local_c = 1;
  if ((((iVar1 == 0) || (0 < iVar1)) && (iVar1 < *(int *)(iVar2 + 0x148))) &&
     (iVar1 <= *(int *)(iVar2 + 0x164))) {
    iVar2 = *(int *)(iVar2 + 0x144);
    if (((*(int *)(iVar2 + 4 + iVar1 * 0xc) != iVar1) ||
        (*(int *)(iVar2 + iVar1 * 0xc + 8) == iVar1)) && (*(int *)(iVar2 + iVar1 * 0xc) != 0)) {
      iVar4 = 0;
      iVar2 = FUN_102bea70();
      iVar2 = *(int *)(iVar2 + 0x158);
      if (0 < iVar2) {
        do {
          iVar3 = FUN_102bea70();
          if (*(int *)(*(int *)(iVar3 + 0x14c) + iVar4 * 4) == param_1) break;
          FUN_102bea70();
          iVar3 = FUN_102becd0();
          local_c = local_c + iVar3;
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
      }
      if (((iVar1 == 0) || (0 < iVar1)) &&
         (((iVar2 = *(int *)(param_1 + 0x17c), iVar1 < *(int *)(iVar2 + 0x148) &&
           (iVar1 <= *(int *)(iVar2 + 0x164))) &&
          ((*(int *)(*(int *)(iVar2 + 0x144) + 4 + iVar1 * 0xc) != iVar1 ||
           (*(int *)(*(int *)(iVar2 + 0x144) + iVar1 * 0xc + 8) == iVar1)))))) {
        iVar2 = FUN_102bf330();
        return iVar2 + local_c;
      }
      iVar2 = FUN_102bf330();
      return iVar2 + local_c;
    }
  }
  return 1;
}



undefined4 __thiscall FUN_102bf510(int param_1,int param_2)

{
  int iVar1;
  
  if ((((param_2 == 0) || (0 < param_2)) && (param_2 < *(int *)(param_1 + 0x148))) &&
     (param_2 <= *(int *)(param_1 + 0x164))) {
    iVar1 = *(int *)(param_1 + 0x144) + param_2 * 0xc;
    if ((*(int *)(iVar1 + 4) != param_2) || (*(int *)(iVar1 + 8) == param_2)) {
      return *(undefined4 *)(param_2 * 0xc + *(int *)(param_1 + 0x144));
    }
  }
  return 0;
}



void __fastcall FUN_102bf800(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_EDI;
  int iVar5;
  undefined8 uVar6;
  int in_stack_ffffffac;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_34 [3];
  bool local_31;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uStack_48 = 0x102bf818;
  FUN_1027af50();
  if (param_1[0x5f] == 0) {
    uStack_48 = 0x102bf837;
    FUN_1027af20();
    return;
  }
  if (*(char *)((int)param_1 + 0x1a5) == '\0') {
    uStack_48 = 0x102bf865;
    FUN_1027af50();
  }
  else {
    local_30 = 0;
    local_c = 0;
  }
  if ((char)param_1[0x69] == '\0') {
    uStack_48 = 0x102bf88d;
    FUN_1027af50();
  }
  else {
    local_8 = 0;
    local_2c = 0;
  }
  iVar5 = param_1[0x5d];
  iVar4 = local_24 / iVar5;
  auStack_34 = (undefined1  [3])CONCAT12(0,auStack_34._0_2_);
  uStack_48 = 0x102bf8b2;
  uVar6 = FUN_102becd0();
  uVar2 = _auStack_34;
  local_1c = (int)uVar6;
  local_18 = *(int *)((int)((ulonglong)uVar6 >> 0x20) + 0x168) + 10;
  _auStack_34 = CONCAT13(iVar4 < local_1c,auStack_34);
  uVar3 = _auStack_34;
  auStack_34._0_2_ = SUB42(uVar2,0);
  if (iVar4 < local_1c) {
    bVar1 = (local_28 - local_2c) + -2 < local_18;
    auStack_34 = (undefined1  [3])CONCAT12(bVar1,auStack_34._0_2_);
    _auStack_34 = CONCAT13(1,auStack_34);
    uVar3 = _auStack_34;
    if (bVar1) {
      iVar4 = (local_24 - local_30) / iVar5;
    }
  }
  else if (local_28 < local_18) {
    auStack_34 = (undefined1  [3])CONCAT12(1,auStack_34._0_2_);
    iVar4 = (local_24 - local_30) / iVar5;
    _auStack_34 = CONCAT13(iVar4 < local_1c,auStack_34);
    uVar3 = _auStack_34;
  }
  _auStack_34 = uVar3;
  local_14 = local_28;
  local_20 = local_24;
  local_10 = 0;
  if (local_31 == false) {
    uStack_48 = 0;
    uStack_4c = 0x102bf9fa;
    (**(code **)(*(int *)param_1[0x5c] + 0x80))();
    uStack_4c = 0;
    iVar4 = 0x102bfa0b;
    (**(code **)(*(int *)param_1[0x5c] + 0x328))();
  }
  else {
    local_14 = (local_28 - local_2c) + -2;
    iVar5 = local_24;
    if (auStack_34[2] != '\0') {
      iVar5 = local_24 - local_30;
    }
    uStack_48 = 1;
    uStack_4c = 0x102bf955;
    (**(code **)(*(int *)param_1[0x5c] + 0x80))();
    uStack_4c = 0;
    (**(code **)(*(int *)param_1[0x5c] + 0xcc))();
    (**(code **)(*(int *)param_1[0x5c] + 0x338))(iVar4);
    (**(code **)(*(int *)param_1[0x5c] + 0x330))(0,local_28);
    (**(code **)(*(int *)param_1[0x5c] + 0x358))(1);
    in_stack_ffffffac = local_28;
    if ((char)param_1[0x69] == '\0') {
      FUN_1027aec0((unaff_EBX - unaff_EBP) + -2,0);
      FUN_1027af20(unaff_EBP,iVar5 + -2);
      in_stack_ffffffac = local_28;
    }
    local_28 = (**(code **)(*(int *)param_1[0x5c] + 0x32c))();
  }
  iVar5 = 0;
  if (uStack_4c._2_1_ == '\0') {
    (**(code **)(*(int *)param_1[0x5b] + 0x80))(0);
    (**(code **)(*(int *)param_1[0x5b] + 0x328))(0);
  }
  else {
    if (uStack_4c._3_1_ != '\0') {
      unaff_EBX = unaff_EBX - unaff_EBP;
    }
    iVar5 = 1;
    (**(code **)(*(int *)param_1[0x5b] + 0x80))(1);
    (**(code **)(*(int *)param_1[0x5b] + 0xcc))(0);
    (**(code **)(*(int *)param_1[0x5b] + 0x338))(unaff_EBX);
    (**(code **)(*(int *)param_1[0x5b] + 0x330))(0,unaff_EDI);
    (**(code **)(*(int *)param_1[0x5b] + 0x358))(10);
    if (*(char *)((int)param_1 + 0x1a5) == '\0') {
      FUN_1027aec0(0,(in_stack_ffffffac - iVar5) + -2);
      FUN_1027af20(unaff_EBX + -2,iVar5);
    }
    iVar5 = (**(code **)(*(int *)param_1[0x5b] + 0x32c))();
  }
  FUN_1027af20(unaff_EBP,iVar4);
  _auStack_34 = 0;
  FUN_102bf1a0(auStack_34 + -0xc,&uStack_4c,-iVar5,auStack_34);
  (**(code **)(*param_1 + 0x10))();
  return;
}



undefined4 __thiscall FUN_102bfb40(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  int iStack_4;
  
  iStack_4 = param_1;
  iVar2 = FUN_1027bff0();
  if (iVar2 + -1 < (int)param_2) {
    iVar2 = FUN_1027bff0();
    uVar3 = iVar2 - 1;
  }
  else {
    uVar3 = ((int)param_2 < 0) - 1 & param_2;
  }
  iVar2 = FUN_1027c020();
  if (iVar2 + -1 < (int)param_3) {
    iVar2 = FUN_1027c020();
    uVar4 = iVar2 - 1;
  }
  else {
    uVar4 = ((int)param_3 < 0) - 1 & param_3;
  }
  if (0x13 < (int)uVar3) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x170) + 0x84))();
    if (cVar1 == '\0') {
      param_2 = 0;
    }
    else {
      param_2 = (**(code **)(**(int **)(param_1 + 0x170) + 0x32c))();
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0x16c) + 0x84))();
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x16c) + 0x32c))();
    }
    uVar5 = FUN_102becd0();
    iStack_4 = (int)uVar5;
    param_3 = 0;
    iVar2 = FUN_102bf260(&param_2,&iStack_4,-(int)((ulonglong)uVar5 >> 0x20),&param_3,uVar3,uVar4);
    if (iVar2 != 0) {
      return *(undefined4 *)(iVar2 + 0x140);
    }
  }
  return 0xffffffff;
}



void __fastcall FUN_102bfc60(int *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint unaff_EBX;
  undefined4 unaff_EDI;
  undefined8 uVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 auStack_c [2];
  int iStack_4;
  
  cVar2 = (**(code **)(*DAT_105c5e38 + 0x40))(0x53);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*DAT_105c5e38 + 0x40))(0x54);
    unaff_EBX = unaff_EBX & 0xffffff;
    if (cVar2 == '\0') goto LAB_102bfc98;
  }
  unaff_EBX = CONCAT13(1,(int3)unaff_EBX);
LAB_102bfc98:
  cVar2 = (**(code **)(*DAT_105c5e38 + 0x40))(0x4f);
  if ((cVar2 == '\0') && (cVar2 = (**(code **)(*DAT_105c5e38 + 0x40))(0x50), cVar2 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((iStack_4 == 0x6b) && (param_1[0x5f] != 0)) {
    (**(code **)(*DAT_105c5e38 + 0x20))(auStack_c + -4,&uStack_18);
    FUN_1027ba90(auStack_c + -4,&uStack_18);
    if (0x13 < unaff_EBX) {
      cVar2 = (**(code **)(*(int *)param_1[0x5c] + 0x84))();
      if (cVar2 == '\0') {
        uStack_14 = 0;
      }
      else {
        uStack_14 = (**(code **)(*(int *)param_1[0x5c] + 0x32c))();
      }
      cVar2 = (**(code **)(*(int *)param_1[0x5b] + 0x84))();
      if (cVar2 != '\0') {
        (**(code **)(*(int *)param_1[0x5b] + 0x32c))();
      }
      uVar5 = FUN_102becd0();
      auStack_c[0] = (undefined4)uVar5;
      uStack_10 = 0;
      iVar3 = FUN_102bf260(&uStack_14,auStack_c,-(int)((ulonglong)uVar5 >> 0x20),&uStack_10,
                           unaff_EBX,uStack_18);
      if (iVar3 != 0) {
        cVar2 = (**(code **)(**(int **)(iVar3 + 0x17c) + 0x368))(*(undefined4 *)(iVar3 + 0x140));
        if (cVar2 != '\0') {
          return;
        }
        if (((char)((uint)unaff_EDI >> 0x18) != '\0') || (bVar1)) {
          uVar4 = 0;
        }
        else {
          uVar4 = 1;
        }
        (**(code **)(*param_1 + 0x35c))(*(undefined4 *)(iVar3 + 0x140),uVar4,1,1);
        return;
      }
      (**(code **)(*param_1 + 0x358))();
    }
  }
  FUN_10018ee0(iStack_4);
  return;
}



void __thiscall FUN_102bffc0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_1[3] - param_2) + -1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 4;
    FUN_102dafa0(iVar1,iVar1 + 4,iVar2 * 4);
  }
  param_1[3] = param_1[3] + -1;
  return;
}



int __thiscall FUN_102c0000(int *param_1,char param_2)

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
        if (DAT_105c5518 < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_105c5518 = DAT_105c5518 + 1;
        }
        return -1;
      }
    }
    if (iVar1 == -1) {
      if (DAT_105c5514 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_105c5514 = DAT_105c5514 + 1;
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



void __fastcall FUN_102c0140(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  while( true ) {
    if (*(char *)(param_1 + 0x160) == '\0') {
      iVar3 = *(int *)(param_1 + 0x164);
    }
    else {
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x158)) {
        piVar1 = *(int **)(param_1 + 0x14c);
        iVar3 = *(int *)(param_1 + 0x158);
        do {
          if (iVar2 < *(int *)(*piVar1 + 0x168)) {
            iVar2 = *(int *)(*piVar1 + 0x168);
          }
          piVar1 = piVar1 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar3 = iVar2 + 0x14;
      if (iVar2 + 0x14 <= *(int *)(param_1 + 0x164)) {
        iVar3 = *(int *)(param_1 + 0x164);
      }
    }
    if (iVar3 == *(int *)(param_1 + 0x168)) break;
    *(int *)(param_1 + 0x168) = iVar3;
    iVar3 = FUN_102bea70();
    if (iVar3 == 0) {
      (**(code **)(**(int **)(param_1 + 0x17c) + 0xf8))(0,0);
      return;
    }
    param_1 = FUN_102bea70();
  }
  return;
}



void __fastcall FUN_102c01d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x158);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (**(code **)(**(int **)(param_1 + 0x17c) + 0x340))
              (*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14c) + iVar1 * 4) + 0x140),0,1);
  }
  *(undefined4 *)(param_1 + 0x158) = 0;
  return;
}



void __fastcall FUN_102c0220(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1[0x65] = 0;
  param_1[0x68] = -1;
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0xb8))(0);
    return;
  }
  uVar2 = FUN_102de100("TreeViewItemSelectionCleared");
  (**(code **)(*param_1 + 0xb8))(uVar2);
  return;
}



void __fastcall FUN_102c04b0(int param_1)

{
  int iVar1;
  int iVar2;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_10119b00();
  iVar1 = FUN_102dea20("SelectedImage",0);
  if (iVar1 == 0) {
    iVar1 = FUN_102dea20("Image",0);
    iVar2 = 0x14;
    if (iVar1 == 0) goto LAB_102c04f1;
  }
  iVar2 = 0x28;
LAB_102c04f1:
  FUN_1027aec0(iVar2,0);
  FUN_1029c850();
  FUN_1027af50(&local_8,local_4);
  local_8 = local_8 + 10;
  FUN_1027af20(local_8,*(undefined4 *)(*(int *)(param_1 + 0x17c) + 0x174));
  iVar2 = iVar2 + local_8;
  FUN_1027af20(iVar2,*(undefined4 *)(*(int *)(param_1 + 0x17c) + 0x174));
  *(int *)(param_1 + 0x164) = iVar2;
  FUN_102c0140();
  return;
}



void __thiscall FUN_102c0570(int param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  *(char *)(param_1 + 0x160) = param_2;
  if (param_2 == '\0') {
    (**(code **)(**(int **)(param_1 + 0x170) + 0x80))(&DAT_1042e028);
    if ((*(char *)(param_1 + 0x178) != '\0') && (0 < *(int *)(param_1 + 0x158))) {
      (**(code **)(**(int **)(param_1 + 0x17c) + 0x3fc))(*(undefined4 *)(param_1 + 0x140));
    }
    iVar3 = (**(code **)(**(int **)(param_1 + 0x17c) + 0x378))();
    if (iVar3 != -1) {
      piVar1 = *(int **)(param_1 + 0x17c);
      cVar2 = FUN_102bed20(param_1);
      if (cVar2 != '\0') {
        (**(code **)(*piVar1 + 0x35c))(*(undefined4 *)(param_1 + 0x140),1,1,1);
      }
    }
  }
  else {
    if ((*(int *)(param_1 + 0x158) < 1) &&
       ((**(code **)(**(int **)(param_1 + 0x17c) + 0x3ec))(*(undefined4 *)(param_1 + 0x140)),
       *(int *)(param_1 + 0x158) < 1)) {
      *(undefined1 *)(param_1 + 0x160) = 0;
      *(undefined1 *)(param_1 + 0x178) = 0;
      (**(code **)(**(int **)(param_1 + 0x17c) + 0xf8))(0,0);
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x170) + 0x80))(&DAT_1046b070);
  }
  FUN_102c0140();
  (**(code **)(**(int **)(param_1 + 0x17c) + 0xf8))(0,0);
  return;
}



void __fastcall FUN_102c06a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  int unaff_retaddr;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x37c))(&local_14);
  if (local_c == 0) {
    FUN_100918b0();
    return;
  }
  FUN_102bf510(*unaff_ESI);
  iVar3 = FUN_102bea70();
  if (((unaff_retaddr != 0) && (iVar3 != 0)) &&
     (*(int *)(iVar3 + 0x140) < *(int *)(unaff_retaddr + 0x140))) {
    do {
      FUN_102c0570(0);
      iVar1 = *(int *)(unaff_retaddr + 0x144);
      iVar2 = *(int *)(unaff_retaddr + 0x17c);
      if (((iVar1 == 0) || (0 < iVar1)) &&
         ((iVar1 < *(int *)(iVar2 + 0x148) && (iVar1 <= *(int *)(iVar2 + 0x164))))) {
        iVar2 = *(int *)(iVar2 + 0x144);
        if ((*(int *)(iVar2 + 4 + iVar1 * 0xc) == iVar1) &&
           (*(int *)(iVar2 + iVar1 * 0xc + 8) != iVar1)) goto LAB_102c076b;
        unaff_retaddr = *(int *)(iVar2 + iVar1 * 0xc);
      }
      else {
LAB_102c076b:
        unaff_retaddr = 0;
      }
    } while (*(int *)(iVar3 + 0x140) < *(int *)(unaff_retaddr + 0x140));
  }
  FUN_100918b0();
  return;
}



void __thiscall FUN_102c0790(int *param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((char)param_1[0x58] == '\0') {
    FUN_102c0570(1);
  }
  if ((0 < param_1[0x56]) && ((char)param_1[0x58] != '\0')) {
    (**(code **)(*(int *)param_1[0x5f] + 0x35c))
              (*(undefined4 *)(*(int *)param_1[0x53] + 0x140),1,1,1);
    return;
  }
  iVar1 = FUN_102bea70();
  if (iVar1 != 0) {
    uVar2 = FUN_102bea70();
    FUN_102bf010(param_1);
    if (param_2 != '\0') {
      (**(code **)(*param_1 + 0x328))(uVar2);
    }
  }
  return;
}



void __thiscall FUN_102c08d0(int *param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char unaff_SI;
  
  switch(param_2) {
  case 0xb:
    cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x53);
    if ((cVar3 != '\0') || (cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x54), cVar3 != '\0')) {
      (**(code **)(*(int *)param_1[0x5f] + 0x364))();
      return;
    }
  default:
switchD_102c08ec_caseD_c:
    FUN_1027ee80(param_2);
    break;
  case 0x13:
    (**(code **)(*param_1 + 0x32c))(1);
    return;
  case 0x19:
    (**(code **)(*param_1 + 0x334))(1);
    return;
  case 0x1f:
    (**(code **)(*param_1 + 0x330))(1);
    return;
  case 0x41:
    cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x4f);
    if (cVar3 == '\0') {
      (**(code **)(*DAT_105c5e38 + 0x40))(0x50);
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
      if (cVar3 == '\0') goto LAB_102c0a9e;
    }
    bVar2 = true;
LAB_102c0a9e:
    if (unaff_SI != '\0') {
      (**(code **)(*param_1 + 0x330))(!bVar1);
      return;
    }
    if (bVar2) {
      (**(code **)(*param_1 + 0x334))(!bVar1);
      return;
    }
    (**(code **)(*param_1 + 0x32c))(!bVar1);
    return;
  case 0x46:
    iVar5 = (**(code **)(*(int *)param_1[0x5f] + 0x374))();
    if (0 < iVar5) {
      (**(code **)(*(int *)param_1[0x5f] + 0x358))();
      return;
    }
    goto switchD_102c08ec_caseD_c;
  case 0x58:
    iVar5 = FUN_102bea70();
    if (iVar5 != 0) {
      FUN_102bea70(param_1);
      FUN_102bef60(param_1);
      return;
    }
    break;
  case 0x59:
    if (((char)param_1[0x58] != '\0') && (0 < param_1[0x56])) {
      FUN_102c0570(0);
      return;
    }
    iVar5 = FUN_102bea70();
    if (iVar5 != 0) {
      iVar5 = *(int *)param_1[0x5f];
      iVar4 = FUN_102bea70(1,1,1);
      (**(code **)(iVar5 + 0x35c))(*(undefined4 *)(iVar4 + 0x140));
      return;
    }
    break;
  case 0x5a:
    if ((0 < param_1[0x56]) && ((char)param_1[0x58] != '\0')) {
      (**(code **)(*(int *)param_1[0x5f] + 0x35c))
                (*(undefined4 *)(*(int *)param_1[0x53] + 0x140),1,1,1);
      return;
    }
    iVar5 = FUN_102bea70();
    if (iVar5 != 0) {
      FUN_102bea70(param_1);
      FUN_102bf010(param_1);
      return;
    }
    break;
  case 0x5b:
    if ((char)param_1[0x58] == '\0') {
      FUN_102c0570(1);
      return;
    }
    if (0 < param_1[0x56]) {
      (**(code **)(*(int *)param_1[0x5f] + 0x35c))
                (*(undefined4 *)(*(int *)param_1[0x53] + 0x140),1,1,1);
      return;
    }
  }
  return;
}



void __fastcall FUN_102c0c20(int param_1)

{
  undefined4 uStack_10;
  undefined1 local_8 [4];
  int local_4;
  
  uStack_10 = &local_4;
  (**(code **)(*DAT_105c5e38 + 0x20))(local_8);
  if (local_4 == 0x6b) {
    FUN_1027ba90(&uStack_10,local_8 + -4);
    if (0x14 < (int)uStack_10) {
      FUN_102c0570(*(char *)(param_1 + 0x160) == '\0');
    }
  }
  return;
}



void __thiscall FUN_102c0c80(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  char unaff_BL;
  int unaff_EDI;
  undefined4 uVar5;
  undefined1 auStack_c [2];
  undefined1 auStack_a [10];
  
  FUN_10018ee0(param_2);
  uVar5 = 0x53;
  cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))();
  if (cVar3 == '\0') {
    (**(code **)(*DAT_105c5e38 + 0x40))(0x54);
  }
  cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x4f);
  if (cVar3 == '\0') {
    (**(code **)(*DAT_105c5e38 + 0x40))(0x50);
  }
  (**(code **)(*DAT_105c5e38 + 0x20))(auStack_c + -4,auStack_c);
  bVar1 = *(byte *)((int *)param_1[0x5f] + 0x50);
  if (param_2 == 0x6b) {
    FUN_1027ba90(auStack_c + -0xc,auStack_c + -8);
    cVar3 = (char)((uint)uVar5 >> 0x18);
    if (0x13 < unaff_EDI) {
      param_1[0x60] = param_1[0x50];
      if ((*(byte *)(param_1[0x5f] + 0x140) & 0x20) != 0) {
        iVar2 = *DAT_105c5e38;
        uVar5 = (**(code **)*param_1)();
        (**(code **)(iVar2 + 8))(uVar5);
      }
      if (cVar3 == '\0') {
        cVar3 = (**(code **)(*(int *)param_1[0x5f] + 0x368))(param_1[0x50]);
        if ((cVar3 == '\0') || (unaff_BL != '\0')) {
          cVar3 = (**(code **)(*(int *)param_1[0x5f] + 0x368))(param_1[0x50]);
          if ((cVar3 == '\0') || (unaff_BL == '\0')) {
            (**(code **)(*(int *)param_1[0x5f] + 0x35c))(param_1[0x50],unaff_BL == '\0',1,1);
          }
          else {
            (**(code **)(*(int *)param_1[0x5f] + 0x360))(param_1[0x50]);
          }
        }
        else {
          cVar3 = FUN_102be310();
          if ((cVar3 != '\0') && ((*(byte *)((int *)param_1[0x5f] + 0x50) & 0x20) != 0)) {
            (**(code **)(*(int *)param_1[0x5f] + 0x35c))(param_1[0x50],1,1,1);
          }
        }
      }
      else {
        (**(code **)(*(int *)param_1[0x5f] + 0x36c))(param_1[0x50]);
      }
      uVar4 = (**(code **)(*(int *)param_1[0x5f] + 0x368))(param_1[0x50]);
      *(undefined1 *)(param_1 + 0x61) = uVar4;
      return;
    }
    if ((bVar1 >> 3 & 1) != 0) {
      FUN_102c0570(*(char *)(param_1 + 0x58) == '\0');
      return;
    }
  }
  else if (param_2 == 0x6c) {
    (**(code **)(*(int *)param_1[0x5f] + 0x3f4))(param_1[0x50]);
    (**(code **)(*(int *)param_1[0x5f] + 0x3f0))(param_1[0x50],uVar5,unaff_EDI);
  }
  return;
}



void __fastcall FUN_102c0ed0(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[0x52]) {
    iVar1 = 0;
    do {
      if ((((iVar2 == 0) || (0 < iVar2)) && (iVar2 < param_1[0x52])) &&
         ((iVar2 <= param_1[0x59] &&
          ((*(int *)(param_1[0x51] + iVar1 + 4) != iVar2 ||
           (*(int *)(param_1[0x51] + iVar1 + 8) == iVar2)))))) {
        (**(code **)(**(int **)(iVar1 + param_1[0x51]) + 0x130))();
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (iVar2 < param_1[0x52]);
  }
  FUN_102c6430();
  UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x358);
  param_1[0x5f] = 0;
                    // WARNING: Could not recover jumptable at 0x102c0f4c. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



void FUN_102c1170(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("TreeView");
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



undefined4 __fastcall FUN_102c11f0(undefined4 param_1)

{
  if (DAT_105c552c == '\0') {
    DAT_105c552c = '\x01';
    FUN_102c1170("ScrollBarSliderMoved",&LAB_102be820,0,0,0,1,2,"position",0,0);
  }
  return param_1;
}



void FUN_102c1240(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("TreeNodeText");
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



void FUN_102c12c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("TreeNode");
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



undefined4 * __thiscall FUN_102c1340(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10479304;
  if ((int *)param_1[0x5c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5c] + 0x18))(1);
  }
  if (param_1[0x52] != 0) {
    FUN_102df1f0();
  }
  FUN_100918b0();
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall
FUN_102c13a0(int param_1,int param_2,char *param_3,char *param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_5;
  pcVar3 = param_3;
  iVar2 = param_2;
  if (*param_3 == '\0') {
    if (*param_4 == '\x01') {
      puVar1 = (undefined4 *)(param_2 + 0xc);
      param_2 = param_1;
      FUN_10231af0(*puVar1,&param_2);
      if ((*(int *)(param_1 + 0x140) == param_5) ||
         (iVar4 = param_5, *(int *)(param_1 + 0x140) == param_6)) {
        *pcVar3 = '\x01';
        return;
      }
    }
    else if ((*(int *)(param_1 + 0x140) == param_5) || (*(int *)(param_1 + 0x140) == param_6)) {
      *param_4 = '\x01';
      param_5 = param_1;
      FUN_10231af0(*(undefined4 *)(param_2 + 0xc),&param_5);
      if (iVar4 == param_6) {
        *pcVar3 = '\x01';
        return;
      }
    }
    if (*(char *)(param_1 + 0x160) != '\0') {
      param_5 = *(int *)(param_1 + 0x158);
      iVar5 = 0;
      if (0 < param_5) {
        do {
          FUN_102c13a0(iVar2,param_3,param_4,iVar4,param_6);
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_5);
      }
    }
  }
  return;
}



undefined4 * __thiscall FUN_102c1480(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_10479654;
  if (DAT_105c5508 == '\0') {
    DAT_105c5508 = '\x01';
    iVar1 = FUN_10288960("TreeView");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102bdf90;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5509 == '\0') {
    DAT_105c5509 = '\x01';
    iVar1 = FUN_1028eae0("TreeView");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102bdf90;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c550a == '\0') {
    DAT_105c550a = '\x01';
    iVar1 = FUN_102889a0("TreeView");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102bdf90;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102c11f0();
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
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  *(undefined1 *)((int)param_1 + 0x1a5) = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  param_1[0x5d] = 0x14;
  param_1[0x5f] = 0;
  param_1[0x5e] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  piVar3 = (int *)FUN_10001090(0x13c);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_10289550(param_1);
    *piVar3 = (int)&PTR_FUN_10478f24;
  }
  param_1[0x67] = piVar3;
  (**(code **)(*piVar3 + 0x80))(1);
  FUN_1027aec0(0,0);
  iVar1 = FUN_10001090(0x168);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102bdbb0(param_1,"HorizScrollBar",0);
  }
  param_1[0x5b] = piVar3;
  (**(code **)(*piVar3 + 0xb0))(param_1);
  (**(code **)(*(int *)param_1[0x5b] + 0x80))(0);
  iVar1 = FUN_10001090(0x168);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102bdbb0(param_1,"VertScrollBar",1);
  }
  param_1[0x5c] = piVar3;
  (**(code **)(*piVar3 + 0x80))(0);
  (**(code **)(*(int *)param_1[0x5c] + 0xb0))(param_1);
  param_1[0x68] = 0xffffffff;
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0x88 | 8;
  return param_1;
}



void __fastcall FUN_102c1730(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x5e];
  *param_1 = &PTR_FUN_10479654;
  if (iVar1 != 0) {
    if ((*(byte *)(param_1 + 0x50) & 4) != 0) {
      FUN_102c41a0();
      FUN_10046ec0(iVar1);
    }
    param_1[0x5e] = 0;
  }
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



undefined4 __thiscall FUN_102c17c0(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((((param_2 != 0) && ((int)param_2 < 1)) || (param_1[0x52] <= (int)param_2)) ||
     (param_1[0x59] < (int)param_2)) {
    return 0;
  }
  iVar5 = param_1[0x51] + param_2 * 0xc;
  if ((*(uint *)(iVar5 + 4) == param_2) && (*(uint *)(iVar5 + 8) != param_2)) {
    return 0;
  }
  uVar1 = *(uint *)(param_2 * 0xc + param_1[0x51]);
  iVar5 = FUN_102bea70();
  if (param_1[0x60] == 0) {
LAB_102c1829:
    param_2 = param_2 & 0xffffff00;
  }
  else {
    param_2 = CONCAT31(param_2._1_3_,1);
    if (iVar5 == 0) goto LAB_102c1829;
  }
  iVar6 = -1;
  if ((char)param_2 != '\0') {
    iVar6 = FUN_102beba0(uVar1);
  }
  FUN_102be290(param_3);
  if ((char)param_2 == '\0') goto LAB_102c1933;
  param_3 = *(int *)(iVar5 + 0x158);
  if (iVar6 < 1) {
LAB_102c1897:
    param_2 = param_2 & 0xffffff00;
  }
  else {
    cVar3 = (*(code *)param_1[0x60])
                      (*(undefined4 *)(uVar1 + 0x148),
                       *(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x14c) + -4 + iVar6 * 4) + 0x148));
    param_2 = CONCAT31(param_2._1_3_,1);
    if (cVar3 == '\0') goto LAB_102c1897;
  }
  if ((iVar6 < param_3 + -1) &&
     (cVar3 = (*(code *)param_1[0x60])
                        (*(undefined4 *)(*(int *)(*(int *)(iVar5 + 0x14c) + 4 + iVar6 * 4) + 0x148),
                         *(undefined4 *)(uVar1 + 0x148)), cVar3 != '\0')) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (((char)param_2 != '\0') || (bVar2)) {
    iVar4 = (*(int *)(iVar5 + 0x158) - iVar6) + -1;
    if (0 < iVar4) {
      iVar6 = *(int *)(iVar5 + 0x14c) + iVar6 * 4;
      FUN_102dafa0(iVar6,iVar6 + 4,iVar4 * 4);
    }
    *(int *)(iVar5 + 0x158) = *(int *)(iVar5 + 0x158) + -1;
    param_2 = uVar1;
    iVar5 = FUN_102beac0(uVar1);
    FUN_10231af0(iVar5 + 1,&param_2);
  }
LAB_102c1933:
  (**(code **)(*param_1 + 0xf8))(0,0);
  return 1;
}



void __thiscall FUN_102c1b30(int *param_1,int *param_2,char param_3,char param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  char unaff_retaddr;
  int local_8;
  int local_4;
  
  if (param_3 != '\0') {
    (**(code **)(*param_1 + 0x358))();
  }
  local_4 = param_2[3];
  iVar6 = 0;
  if (0 < local_4) {
    do {
      iVar1 = *(int *)(*param_2 + iVar6 * 4);
      local_8 = iVar1;
      if (iVar1 != 0) {
        iVar3 = param_1[0x65];
        iVar2 = 0;
        if (0 < iVar3) {
          piVar5 = (int *)param_1[0x62];
          do {
            if (*piVar5 == iVar1) {
              if (iVar2 != -1) {
                iVar3 = (iVar3 - iVar2) + -1;
                if (0 < iVar3) {
                  iVar2 = param_1[0x62] + iVar2 * 4;
                  FUN_102dafa0(iVar2,iVar2 + 4,iVar3 * 4);
                }
                param_1[0x65] = param_1[0x65] + -1;
                FUN_10231af0(0,&local_8);
                goto LAB_102c1c2b;
              }
              break;
            }
            iVar2 = iVar2 + 1;
            piVar5 = piVar5 + 1;
          } while (iVar2 < iVar3);
        }
        FUN_10231af0(0,&local_8);
        iVar3 = FUN_102de0e0(0x24);
        if (iVar3 == 0) {
          (**(code **)(*param_1 + 0xb8))(0);
        }
        else {
          uVar4 = FUN_102df4a0("TreeViewItemSelected","itemIndex",*(undefined4 *)(iVar1 + 0x140));
          (**(code **)(*param_1 + 0xb8))(uVar4);
        }
LAB_102c1c2b:
        if (param_5 != '\0') {
          (**(code **)(*param_1 + 0x3a8))(*(undefined4 *)(iVar1 + 0x140));
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_4);
  }
  if (param_4 != '\0') {
    if (*(int *)(param_1[0x62] + -4 + param_1[0x65] * 4) != 0) {
      (**(code **)(**(int **)(param_1[0x62] + -4 + param_1[0x65] * 4) + 0x30))(0);
    }
  }
  (**(code **)(*param_1 + 0xf8))(0,0);
  if (unaff_retaddr != '\0') {
    if (*(int *)(param_1[0x62] + -4 + param_1[0x65] * 4) != 0) {
      param_1[0x68] = *(int *)(*(int *)(param_1[0x62] + -4 + param_1[0x65] * 4) + 0x140);
    }
  }
  return;
}



undefined4 * __thiscall
FUN_102c1dd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1029e970(param_2,param_3);
  *param_1 = &PTR_FUN_10479a74;
  if (DAT_105c550b == '\0') {
    DAT_105c550b = '\x01';
    iVar1 = FUN_10288960("TreeNodeText");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102bdfa0;
    uVar2 = FUN_10288960("TextEntry");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c550c == '\0') {
    DAT_105c550c = '\x01';
    iVar1 = FUN_1028eae0("TreeNodeText");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102bdfa0;
    uVar2 = FUN_1028eae0("TextEntry");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c550d == '\0') {
    DAT_105c550d = '\x01';
    iVar1 = FUN_102889a0("TreeNodeText");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102bdfa0;
    uVar2 = FUN_102889a0("TextEntry");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c552d == '\0') {
    DAT_105c552d = '\x01';
    FUN_102c1240("TextChanged",&LAB_102cf550,0,0,0,0,0,0,0,0);
  }
  FUN_102e0a70();
  param_1[0x110] = param_4;
  *(undefined1 *)(param_1 + 0x109) = 0;
  *(undefined1 *)(param_1 + 0x10e) = 0;
  FUN_1027dcd0(0);
  FUN_1027dd70(0,0);
  FUN_10287320(param_1);
  *(undefined1 *)((int)param_1 + 0x439) = 0;
  *(undefined1 *)((int)param_1 + 0x43a) = 0;
  param_1[0x10f] = 0;
  FUN_1027ec70(1);
  return param_1;
}



void __fastcall FUN_102c1f70(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_1029d200();
  if (((char)param_1[0x10e] != '\0') && ((char)param_1[0x109] != '\0')) {
    FUN_1027af50(local_8,local_c);
    iVar1 = *DAT_105c5e3c;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe8))(local_4);
    (**(code **)(iVar1 + 0x28))(*puVar2);
    (**(code **)(*DAT_105c5e3c + 0x38))(0,0,unaff_ESI,unaff_EBX);
  }
  return;
}



void __thiscall FUN_102c2020(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((char)param_1[0x109] != '\0') {
    FUN_10299790(param_2);
    return;
  }
  if (*(char *)((int)param_1 + 0x43a) != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x288))();
    if (cVar1 == '\0') {
      *(undefined1 *)((int)param_1 + 0x43a) = 0;
      *(undefined1 *)((int)param_1 + 0x439) = 1;
      iVar2 = (**(code **)(*DAT_105c5e50 + 0x18))();
      param_1[0x10f] = iVar2;
      iVar2 = *DAT_105c5e44;
      uVar3 = (**(code **)*param_1)(0);
      (**(code **)(iVar2 + 0x48))(uVar3);
      goto LAB_102c2098;
    }
  }
  *(undefined1 *)((int)param_1 + 0x43a) = 0;
LAB_102c2098:
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    FUN_1027b4a0(0);
    return;
  }
  uVar3 = FUN_102df4a0("MouseReleased",&DAT_104084ec,param_2);
  FUN_1027b4a0(uVar3);
  return;
}



void __thiscall FUN_102c20e0(undefined4 *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x109) != '\0') {
    FUN_1029b530(param_2);
    return;
  }
  if (*(char *)((int)param_1 + 0x439) != '\0') {
    pcVar1 = *(code **)*param_1;
    *(undefined1 *)((int)param_1 + 0x439) = 0;
    *(undefined1 *)((int)param_1 + 0x43a) = 0;
    iVar3 = *DAT_105c5e44;
    uVar2 = (*pcVar1)();
    (**(code **)(iVar3 + 0x4c))(uVar2);
  }
  iVar3 = FUN_102de0e0(0x24);
  if (iVar3 == 0) {
    FUN_1027b4a0(0);
    return;
  }
  uVar2 = FUN_102df4a0("MouseDoublePressed",&DAT_104084ec,param_2);
  FUN_1027b4a0(uVar2);
  return;
}



void __thiscall FUN_102c2170(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x424) != '\0') {
    FUN_1029acc0(param_2);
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



void __fastcall FUN_102c2240(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  char cStack_c;
  
  if ((char)param_1[0x109] != '\0') {
    *(byte *)(param_1[0x110] + 0x140) = *(byte *)(param_1[0x110] + 0x140) & 0xef;
    uStack_40c = 0;
    uStack_410 = 0x102c2270;
    (**(code **)(*param_1 + 0x3c0))();
    uStack_410 = 2;
    (**(code **)(*param_1 + 0xec))();
    pcVar1 = *(code **)(*param_1 + 0x334);
    *(undefined1 *)(param_1 + 0x109) = 0;
    (*pcVar1)((int)register0x00000010 + -0x408,0x400);
    uVar2 = FUN_102e0810();
    iVar3 = FUN_102da0e0(&uStack_410,uVar2);
    if (iVar3 != 0) {
      if (cStack_c != '\0') {
        iVar3 = *param_1;
        uVar2 = FUN_102e0810();
        (**(code **)(iVar3 + 0x328))(uVar2);
        piVar4 = (int *)(**(code **)(*param_1 + 0x94))();
        (**(code **)(*piVar4 + 0xf8))(0,0);
        return;
      }
      iVar3 = FUN_102de0e0(0x24);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        puVar6 = &uStack_410;
        pcVar5 = "changed";
        uVar2 = FUN_102e0810("changed",puVar6);
        uVar2 = FUN_102df510("LabelChanged","original",uVar2,pcVar5,puVar6);
      }
      (**(code **)(*param_1 + 0xb8))(uVar2);
    }
  }
  return;
}



void FUN_102c2360(void)

{
  FUN_102989b0();
  FUN_102c2240(0);
  return;
}



void __thiscall FUN_102c2380(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x424) == '\0') {
    if ((param_2 == 0x40) && (*(char *)(param_1 + 0x438) != '\0')) {
      FUN_102be830();
      return;
    }
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      FUN_1027b4a0(0);
      return;
    }
    uVar2 = FUN_102df4a0("KeyCodeTyped",&DAT_104084ec,param_2);
    FUN_1027b4a0(uVar2);
    return;
  }
  if (param_2 == 0x40) {
    FUN_102c2240(0);
    return;
  }
  if (param_2 == 0x46) {
    FUN_102c2240(1);
    return;
  }
  FUN_1029b5b0(param_2);
  return;
}



void __fastcall FUN_102c2420(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_10119b00();
  if (*(char *)((int)param_1 + 0x439) != '\0') {
    iVar2 = (**(code **)(*DAT_105c5e50 + 0x18))();
    if (500 < iVar2 - param_1[0x10f]) {
      pcVar1 = *(code **)*param_1;
      *(undefined1 *)((int)param_1 + 0x439) = 0;
      *(undefined1 *)((int)param_1 + 0x43a) = 0;
      iVar2 = *DAT_105c5e44;
      uVar3 = (*pcVar1)();
      (**(code **)(iVar2 + 0x4c))(uVar3);
      FUN_102be830();
      return;
    }
  }
  return;
}



int __thiscall FUN_102c25d0(int param_1,byte param_2)

{
  if (-1 < *(int *)(param_1 + 0x430)) {
    if (*(int *)(param_1 + 0x428) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x428));
      *(undefined4 *)(param_1 + 0x428) = 0;
    }
    *(undefined4 *)(param_1 + 0x42c) = 0;
  }
  FUN_1029d1a0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_102c2630(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  FUN_102899c0(param_2,"TreeNode");
  *param_1 = &PTR_FUN_10479304;
  if (DAT_105c550e == '\0') {
    DAT_105c550e = '\x01';
    iVar1 = FUN_10288960("TreeNode");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102be110;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c550f == '\0') {
    DAT_105c550f = '\x01';
    iVar1 = FUN_1028eae0("TreeNode");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102be110;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c5510 == '\0') {
    DAT_105c5510 = '\x01';
    iVar1 = FUN_102889a0("TreeNode");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102be110;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c552e == '\0') {
    DAT_105c552e = '\x01';
    FUN_102c12c0("LabelChanged",&LAB_102be810,0,0,0,1,6,0,0,0);
  }
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x60] = 0;
  *(undefined1 *)(param_1 + 0x61) = 0;
  param_1[0x52] = 0;
  param_1[0x5f] = param_3;
  param_1[0x50] = 0xffffffff;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  iVar1 = FUN_10001090(0x88);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102c8720(&DAT_1042e028);
  }
  param_1[0x5c] = piVar3;
  (**(code **)(*piVar3 + 4))(3,1);
  puVar4 = (undefined4 *)FUN_10001090(0x16c);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_1028fb40(param_1,"TreeImage");
    *puVar4 = &PTR_FUN_10478be4;
    FUN_1027dd30(1);
  }
  param_1[0x5d] = puVar4;
  FUN_1027aec0(0x14,3);
  iVar1 = FUN_10001090(0x444);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102c1dd0(param_1,"TreeNodeText",param_3);
  }
  param_1[0x5b] = piVar3;
  (**(code **)(*piVar3 + 0x3d0))(0);
  (**(code **)(*(int *)param_1[0x5b] + 0x3c0))(0);
  FUN_1027aec0(0x28,0);
  (**(code **)(*(int *)param_1[0x5b] + 0xb0))(param_1);
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x5e) = 0;
  return param_1;
}



void __fastcall FUN_102c2860(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_retaddr;
  int iStack_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(**(int **)(param_1 + 0x17c) + 0x37c))(&local_14);
  iVar3 = local_c;
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    uVar5 = 0;
    iVar2 = *(int *)(iStack_18 + iVar3 * 4);
    if (iVar2 != *(int *)(param_1 + 0x140)) {
      iVar4 = *(int *)(param_1 + 0x17c);
      if ((((iVar2 == 0) || (0 < iVar2)) && (iVar2 < *(int *)(iVar4 + 0x148))) &&
         (iVar2 <= *(int *)(iVar4 + 0x164))) {
        iVar6 = *(int *)(iVar4 + 0x144) + iVar2 * 0xc;
        if ((*(int *)(iVar6 + 4) == iVar2) && (*(int *)(iVar6 + 8) != iVar2)) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined4 *)(iVar2 * 0xc + *(int *)(iVar4 + 0x144));
        }
      }
      iVar2 = unaff_retaddr[3];
      if (unaff_retaddr[1] < iVar2 + 1) {
        FUN_1016cb60((iVar2 - unaff_retaddr[1]) + 1);
      }
      unaff_retaddr[3] = unaff_retaddr[3] + 1;
      iVar4 = (unaff_retaddr[3] - iVar2) + -1;
      unaff_retaddr[4] = *unaff_retaddr;
      if (0 < iVar4) {
        iVar6 = *unaff_retaddr + iVar2 * 4;
        FUN_102dafa0(iVar6 + 4,iVar6,iVar4 * 4);
      }
      puVar1 = (undefined4 *)(*unaff_retaddr + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = uVar5;
      }
    }
  }
  local_c = 0;
  if (-1 < local_10) {
    if (iStack_18 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_18);
      iStack_18 = 0;
    }
    local_14 = 0;
  }
  local_8 = iStack_18;
  if ((-1 < local_10) && (iStack_18 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_18);
  }
  return;
}



undefined4 __thiscall FUN_102c29f0(undefined4 param_1,byte param_2)

{
  FUN_102c1730();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102c2a10(int *param_1,int param_2,char param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int local_8;
  int *local_4;
  
  if (param_2 < 0) {
    param_2 = -param_2;
    param_4 = '\x01';
  }
  piVar1 = param_1 + 0x51;
  if ((((param_2 == 0) || (0 < param_2)) && (param_2 < param_1[0x52])) && (param_2 <= param_1[0x59])
     ) {
    iVar4 = param_2 * 0xc;
    if ((*(int *)(*piVar1 + iVar4 + 4) != param_2) || (*(int *)(*piVar1 + iVar4 + 8) == param_2)) {
      piVar3 = *(int **)(iVar4 + *piVar1);
      local_4 = piVar3;
      local_8 = FUN_102bea70();
      if ((param_3 == '\0') || (local_8 == 0)) {
        if (param_4 == '\0') {
          iVar5 = 0;
          if (0 < piVar3[0x56]) {
            do {
              (**(code **)(*param_1 + 0x340))
                        (*(undefined4 *)(*(int *)(piVar3[0x53] + iVar5 * 4) + 0x140),0,0);
              iVar5 = iVar5 + 1;
            } while (iVar5 < piVar3[0x56]);
          }
        }
        else {
          iVar5 = piVar3[0x56];
          while (iVar5 != 0) {
            (**(code **)(*param_1 + 0x340))(-*(int *)(*(int *)piVar3[0x53] + 0x140),0,0);
            iVar5 = piVar3[0x56];
          }
        }
      }
      else {
        iVar5 = 0;
        if (0 < piVar3[0x56]) {
          do {
            iVar2 = iVar5 * 4;
            iVar5 = iVar5 + 1;
            *(undefined4 *)(*(int *)(piVar3[0x53] + iVar2) + 0x144) =
                 *(undefined4 *)(local_8 + 0x140);
          } while (iVar5 < piVar3[0x56]);
        }
      }
      if (local_8 != 0) {
        FUN_1004af20(&local_4);
      }
      FUN_102b2450(param_2);
      *(int *)(*piVar1 + 8 + iVar4) = param_1[0x56];
      param_1[0x56] = param_2;
      if (param_4 == '\0') {
        (**(code **)(*piVar3 + 0x130))();
      }
      else {
        (**(code **)(*piVar3 + 0x7c))(1);
      }
      FUN_1004af20(&local_8);
    }
  }
  return;
}



void __thiscall FUN_102c2c60(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_16;
  undefined1 uStack_15;
  int aiStack_14 [5];
  
  iVar1 = param_1[0x68];
  (**(code **)(*param_1 + 0x358))();
  param_1[0x68] = iVar1;
  if ((((iVar1 != 0) && (iVar1 < 1)) || (param_1[0x52] <= iVar1)) ||
     ((param_1[0x59] < iVar1 ||
      ((*(int *)(param_1[0x51] + 4 + iVar1 * 0xc) == iVar1 &&
       (*(int *)(param_1[0x51] + iVar1 * 0xc + 8) != iVar1)))))) {
    (**(code **)(*param_1 + 0x35c))(param_2,0,1,1);
    return;
  }
  if (param_1[0x5f] != 0) {
    aiStack_14[0] = 0;
    aiStack_14[1] = 0;
    aiStack_14[2] = 0;
    aiStack_14[4] = 0;
    aiStack_14[3] = 0;
    uStack_15 = 0;
    uStack_16 = 0;
    FUN_102c13a0(aiStack_14,&uStack_15,&uStack_16,iVar1,param_2);
    iVar1 = aiStack_14[3];
    iVar2 = 0;
    if (0 < aiStack_14[3]) {
      do {
        (**(code **)(*param_1 + 0x35c))
                  (*(undefined4 *)(*(int *)(aiStack_14[0] + iVar2 * 4) + 0x140),0,1,1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
    FUN_100918b0();
  }
  return;
}



void FUN_102c2d60(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 local_16;
  undefined1 local_15;
  int local_14 [5];
  
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[4] = 0;
  local_14[3] = 0;
  local_15 = 0;
  local_16 = 0;
  FUN_102c13a0(local_14,&local_15,&local_16,param_1,param_2);
  iVar5 = local_14[3];
  iVar7 = 0;
  if (0 < local_14[3]) {
    do {
      iVar3 = *(int *)(local_14[0] + iVar7 * 4);
      iVar4 = param_3[3];
      if (param_3[1] < iVar4 + 1) {
        FUN_1016cb60((iVar4 - param_3[1]) + 1);
      }
      param_3[3] = param_3[3] + 1;
      iVar6 = (param_3[3] - iVar4) + -1;
      param_3[4] = *param_3;
      if (0 < iVar6) {
        iVar1 = *param_3 + iVar4 * 4;
        FUN_102dafa0(iVar1 + 4,iVar1,iVar6 * 4);
      }
      puVar2 = (undefined4 *)(*param_3 + iVar4 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)(iVar3 + 0x140);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
  }
  local_14[3] = 0;
  if (-1 < local_14[2]) {
    if (local_14[0] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_14[0]);
      local_14[0] = 0;
    }
    local_14[1] = 0;
  }
  if ((-1 < local_14[2]) && (local_14[0] != 0)) {
    local_14[4] = local_14[0];
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_14[0]);
  }
  return;
}



int __thiscall FUN_102c2e90(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_102c0000(0);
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



void __thiscall FUN_102c2f00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_16;
  undefined1 uStack_15;
  int aiStack_14 [5];
  
  iVar1 = (**(code **)(*DAT_105c5e38 + 0xf8))();
  iVar2 = (**(code **)*param_1)();
  if (iVar1 == iVar2) {
    FUN_1027ba40(&param_2,&param_3);
    FUN_1027ba90(&param_2,&param_3);
    iVar1 = FUN_102bfb40(param_2,param_3);
    if (iVar1 != -1) {
      iVar2 = param_1[0x60];
      iVar3 = iVar1;
      if (iVar1 < iVar2) {
        iVar3 = iVar2;
        iVar2 = iVar1;
      }
      aiStack_14[0] = 0;
      aiStack_14[1] = 0;
      aiStack_14[2] = 0;
      aiStack_14[4] = 0;
      aiStack_14[3] = 0;
      uStack_15 = 0;
      uStack_16 = 0;
      FUN_102c13a0(aiStack_14,&uStack_15,&uStack_16,iVar2,iVar3);
      iVar1 = aiStack_14[3];
      if (*(char *)(param_1 + 0x61) != '\0') {
        FUN_102c1b30(aiStack_14,0,1,1);
        FUN_100918b0();
        return;
      }
      iVar2 = 0;
      if (0 < aiStack_14[3]) {
        do {
          (**(code **)(*(int *)param_1[0x5f] + 0x360))
                    (*(undefined4 *)(*(int *)(aiStack_14[0] + iVar2 * 4) + 0x140));
          iVar2 = iVar2 + 1;
        } while (iVar2 < iVar1);
      }
      FUN_100918b0();
    }
  }
  return;
}



void __thiscall FUN_102c31b0(int *param_1,int *param_2)

{
  param_1[0x50] = (int)param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0xa0))(param_1);
    (**(code **)(*(int *)param_1[0x50] + 0x10c))(0);
  }
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __fastcall FUN_102c3240(int *param_1)

{
  FUN_10119b00();
                    // WARNING: Could not recover jumptable at 0x102c3253. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x358))();
  return;
}



void __thiscall
FUN_102c3300(int param_1,int param_2,int param_3,undefined4 *param_4,int *param_5,
            undefined4 *param_6,int *param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iStack_4;
  
  puVar2 = param_6;
  puVar1 = param_4;
  *param_4 = *(undefined4 *)(param_2 * 0x14 + 8 + *(int *)(param_1 + 0x144));
  *param_6 = *(undefined4 *)(param_2 * 0x14 + 0xc + *(int *)(param_1 + 0x144));
  iStack_4 = param_1;
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x140) + 0x104))();
  iVar5 = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x10))(&iStack_4,&param_2,&param_6,&param_4);
    iVar5 = param_2;
  }
  if (param_3 == -1) {
    *param_5 = 1;
    *param_7 = *(int *)(param_1 + 0x15c) + -2;
    return;
  }
  if (*(int *)(param_1 + 0x140) == 0) {
    *param_7 = 0;
    *puVar2 = 0;
    *param_5 = 0;
    *puVar1 = 0;
    return;
  }
  FUN_1027aef0(&param_4,&param_2);
  iVar4 = FUN_102be540();
  piVar3 = param_5;
  *param_5 = iVar4 * param_3 + *(int *)(param_1 + 0x15c) + iVar5;
  iVar5 = FUN_102be540();
  *param_7 = iVar5 + *piVar3;
  return;
}



void __fastcall FUN_102c3410(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = (**(code **)(*param_1 + 0x354))();
  iVar3 = FUN_1027bff0();
  iVar1 = param_1[0x54];
  iVar5 = 0;
  iVar6 = 0;
  if (0 < iVar1) {
    iVar7 = 0;
    do {
      *(int *)(iVar7 + 8 + param_1[0x51]) = iVar5 + 1;
      iVar4 = *(int *)(iVar7 + 4 + param_1[0x51]);
      if (iVar6 == iVar1 + -1) {
        iVar4 = ((iVar3 - iVar2) - iVar5) + -3;
      }
      *(int *)(iVar7 + 0xc + param_1[0x51]) = iVar4 + -2 + iVar5;
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + iVar4;
      iVar7 = iVar7 + 0x14;
    } while (iVar6 < iVar1);
  }
  return;
}



void __fastcall FUN_102c34a0(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_10 [2];
  undefined1 auStack_e [2];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [8];
  
  FUN_10119b00();
  (**(code **)(*DAT_105c5e3c + 0x28))(param_1[0x5d]);
  if (0 < param_1[0x54]) {
    iVar2 = *(int *)(param_1[0x51] + -8 + param_1[0x54] * 0x14);
    puVar1 = (undefined1 *)0x0;
    iVar3 = 0;
    if (0 < param_1[0x5b]) {
      do {
        puVar1 = auStack_10;
        (**(code **)(*param_1 + 0x348))(0,iVar3,auStack_8,auStack_c,puVar1,auStack_10 + -4);
        (**(code **)(*DAT_105c5e3c + 0x3c))(0,puVar1,iVar2 + 1,puVar1);
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[0x5b]);
    }
    iVar2 = 0;
    iVar3 = 0;
    if (0 < param_1[0x54]) {
      iVar4 = 0;
      do {
        (**(code **)(*DAT_105c5e3c + 0x3c))(iVar3,0,iVar3,puVar1);
        iVar3 = iVar3 + *(int *)(iVar4 + 4 + param_1[0x51]);
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 0x14;
      } while (iVar2 < param_1[0x54]);
    }
    (**(code **)(*DAT_105c5e3c + 0x3c))(iVar3,0,iVar3,puVar1);
  }
  return;
}



int __thiscall FUN_102c37a0(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_101d1480((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar4 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar4;
  if (0 < iVar2) {
    if (param_3 < 1) goto LAB_102c383f;
    FUN_102dafa0(iVar4 + (param_2 + param_3) * 0x14,iVar4 + param_2 * 0x14,iVar2 * 0x14);
  }
  if (0 < param_3) {
    iVar4 = param_2 * 0x14;
    iVar2 = param_3;
    do {
      puVar3 = (undefined2 *)(*param_1 + iVar4);
      if (puVar3 != (undefined2 *)0x0) {
        *puVar3 = 0xffff;
        *(undefined4 *)(puVar3 + 8) = 0;
        *(undefined4 *)(puVar3 + 6) = 0;
        *(undefined4 *)(puVar3 + 4) = 0;
        *(undefined4 *)(puVar3 + 2) = 0;
      }
      iVar4 = iVar4 + 0x14;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
LAB_102c383f:
  if ((param_4 != 0) && (0 < param_3)) {
    iVar4 = param_2 * 0x14;
    puVar5 = (undefined4 *)(param_4 + 8);
    do {
      puVar3 = (undefined2 *)(*param_1 + iVar4);
      *puVar3 = *(undefined2 *)(puVar5 + -2);
      *(undefined4 *)(puVar3 + 2) = puVar5[-1];
      *(undefined4 *)(puVar3 + 4) = *puVar5;
      *(undefined4 *)(puVar3 + 6) = puVar5[1];
      puVar1 = puVar5 + 2;
      puVar5 = puVar5 + 5;
      iVar4 = iVar4 + 0x14;
      param_3 = param_3 + -1;
      *(undefined4 *)(puVar3 + 8) = *puVar1;
    } while (param_3 != 0);
  }
  return param_2;
}



undefined4 * __thiscall FUN_102c3890(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_10479f04;
  if (DAT_105c557c == '\0') {
    DAT_105c557c = '\x01';
    iVar1 = FUN_10288960("CTreeViewListControl");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102c31a0;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c557d == '\0') {
    DAT_105c557d = '\x01';
    iVar1 = FUN_1028eae0("CTreeViewListControl");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102c31a0;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c557e == '\0') {
    DAT_105c557e = '\x01';
    iVar1 = FUN_102889a0("CTreeViewListControl");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102c31a0;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x50] = 0;
  *(undefined1 *)(param_1 + 0x5d) = 0xff;
  *(undefined1 *)((int)param_1 + 0x175) = 0xff;
  *(undefined1 *)((int)param_1 + 0x176) = 0xff;
  *(undefined1 *)((int)param_1 + 0x177) = 0xff;
  param_1[0x56] = 0;
  param_1[0x57] = 0x14;
  FUN_1027f0c0(1);
  return param_1;
}



void __thiscall FUN_102c3a40(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_10231af0(*(undefined4 *)(param_1 + 0x16c),&param_2);
  uVar1 = param_2;
  cVar2 = (**(code **)(**(int **)(param_1 + 0x140) + 0x3a4))(param_2);
  if (cVar2 != '\0') {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x140) + 0x330))(uVar1);
    iVar5 = 0;
    if (0 < iVar3) {
      do {
        uVar4 = (**(code **)(**(int **)(param_1 + 0x140) + 0x334))(uVar1,iVar5);
        FUN_102c3a40(uVar4);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
  }
  return;
}



undefined4 __thiscall FUN_102c3ae0(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_100918b0();
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102c3b20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x16c) = 0;
  if (-1 < *(int *)(param_1 + 0x168)) {
    if (*(int *)(param_1 + 0x160) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x160));
      *(undefined4 *)(param_1 + 0x160) = 0;
    }
    *(undefined4 *)(param_1 + 0x164) = 0;
  }
  *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(param_1 + 0x160);
  if (*(int *)(param_1 + 0x140) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x140) + 0x32c))();
    if (iVar1 != -1) {
      uVar2 = (**(code **)(**(int **)(param_1 + 0x140) + 0x32c))();
      FUN_102c3a40(uVar2);
    }
  }
  return;
}



void __thiscall FUN_102c3bb0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = param_1 + 0x51;
  param_1[0x54] = 0;
  if (-1 < param_1[0x53]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[0x52] = 0;
  }
  param_1[0x55] = *piVar1;
  param_1[0x54] = 0;
  FUN_102c37a0(0,param_2,0);
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __fastcall FUN_102c3c20(int *param_1)

{
  int iVar1;
  int local_10;
  int local_c;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_102c3b20();
  FUN_102c3410();
  if ((param_1[0x50] != 0) && (0 < param_1[0x54])) {
    (**(code **)(*param_1 + 0x348))(0,0xffffffff,&local_8,&local_10,&local_c,local_4);
    local_10 = param_1[0x57];
    iVar1 = FUN_1027c020();
    FUN_1027af80(local_8,local_10,local_c - local_8,iVar1 - local_10);
  }
  FUN_10119b00();
  return;
}



void __thiscall FUN_102c3cc0(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(param_2 + 1);
  if ((*(int *)(param_1 + 0x19c) < iVar3) || (*(int *)(param_1 + 0x198) == 0)) {
    FUN_10046ec0(*(undefined4 *)(param_1 + 0x198));
    uVar4 = FUN_10001090(iVar3 + 1);
    *(undefined4 *)(param_1 + 0x198) = uVar4;
  }
  pcVar2 = *(char **)(param_1 + 0x198);
  do {
    cVar1 = *param_2;
    *pcVar2 = cVar1;
    param_2 = param_2 + 1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  *(int *)(param_1 + 0x19c) = iVar3;
  return;
}



void __thiscall FUN_102c3e50(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *param_2;
  iVar2 = *param_1;
  uVar3 = (**(code **)(iVar2 + 0x54))();
  uVar3 = (**(code **)(iVar1 + 0xc))("DefaultUnderline",uVar3);
  (**(code **)(iVar2 + 0x35c))(uVar3);
  FUN_10291490(param_2);
  (**(code **)(*param_1 + 0xec))(0xe);
  return;
}



undefined4 * __thiscall
FUN_102c3f10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  FUN_10291a20(param_2,param_3,param_4);
  *param_1 = &PTR_FUN_1047a274;
  if (DAT_105c59c0 == '\0') {
    DAT_105c59c0 = '\x01';
    iVar2 = FUN_10288960("URLLabel");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_102c3cb0;
    uVar3 = FUN_10288960("Label");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105c59cc == '\0') {
    DAT_105c59cc = '\x01';
    iVar2 = FUN_1028eae0("URLLabel");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_102c3cb0;
    uVar3 = FUN_1028eae0("Label");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105c59cd == '\0') {
    DAT_105c59cd = '\x01';
    iVar2 = FUN_102889a0("URLLabel");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_102c3cb0;
    uVar3 = FUN_102889a0("Label");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x66] = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  param_1[0x67] = 0;
  if (param_5 != (char *)0x0) {
    pcVar4 = param_5;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (pcVar4 != param_5 + 1) {
      FUN_102c3cc0(param_5);
    }
  }
  return param_1;
}



undefined4 * __thiscall FUN_102c4010(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1047a274;
  if (param_1[0x66] != 0) {
    FUN_10046ec0(param_1[0x66]);
  }
  FUN_10291890();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102c4080(char *param_1)

{
  int iVar1;
  
  _DAT_10594cb0 = 1;
  iVar1 = FUN_1026b9b0();
  if (iVar1 != 1) {
    Error("Must include memoverride.cpp in your project.");
  }
  _strncpy(&DAT_105c59d8,param_1,0x100);
  DAT_105c5ad7 = 0;
  _setlocale(2,"");
  _setlocale(5,"");
  _setlocale(1,"");
  _setlocale(3,"");
  if ((((DAT_105c5e44 == 0) || (DAT_105c5e38 == 0)) || (DAT_105c5e40 == 0)) ||
     (((DAT_105c5e3c == 0 || (DAT_105c5e4c == 0)) || (DAT_105c5e50 == 0)))) {
    Warning("vgui_controls is missing a required interface!\n");
    return 0;
  }
  return 1;
}



undefined * FUN_102c4140(void)

{
  return &DAT_105c59d8;
}



undefined4 __thiscall FUN_102c4170(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0xc) <= param_2)) {
    return 0;
  }
  return 1;
}



undefined4 __thiscall FUN_102c4190(int *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + param_2 * 4);
}



void __fastcall FUN_102c41a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (((char)param_1[5] != '\0') && (iVar2 = 1, 1 < param_1[3])) {
    do {
      piVar1 = *(int **)(*param_1 + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x18))(1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[3]);
  }
  param_1[3] = 0;
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  iVar2 = *param_1;
  param_1[4] = iVar2;
  if (-1 < param_1[2]) {
    if (iVar2 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void __thiscall FUN_102c4230(int param_1,undefined1 param_2)

{
  FUN_10231af0(*(undefined4 *)(param_1 + 0xc),&param_2);
  return;
}



undefined4 * __thiscall FUN_102c4250(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = param_2._0_1_;
  param_2 = (undefined4 *)FUN_10001090(4);
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    *param_2 = &PTR_FUN_1047a6b0;
  }
  FUN_10231af0(param_1[3],&param_2);
  return param_1;
}



void __thiscall FUN_102c42d0(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBP;
  int iVar4;
  int unaff_retaddr;
  undefined1 auStack_8 [2];
  undefined1 auStack_6 [6];
  
  *param_3 = 0;
  *param_4 = 0;
  iVar1 = (**(code **)(*(int *)param_1[0x66] + 0x36c))(param_1[0x68]);
  iVar4 = 0;
  if (iVar1 < 1) {
    return;
  }
  do {
    iVar2 = (**(code **)(*(int *)param_1[0x66] + 0x37c))(param_1[0x68],iVar4);
    piVar3 = (int *)(**(code **)(*param_1 + 0x37c))(iVar4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(auStack_8 + -4,auStack_8);
      if (-1 < iVar2) {
        unaff_EBP = iVar2;
      }
      if (iVar4 == unaff_retaddr) {
        *param_3 = unaff_EBP;
        return;
      }
      *param_2 = *param_2 + unaff_EBP;
    }
    iVar4 = iVar4 + 1;
    if (iVar1 <= iVar4) {
      return;
    }
  } while( true );
}



void __thiscall FUN_102c4390(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_retaddr;
  
  *param_3 = 0;
  *param_4 = 0;
  iVar1 = (**(code **)(**(int **)(param_1 + 0x198) + 0x36c))(*(undefined4 *)(param_1 + 0x1a0));
  iVar3 = 0;
  if (0 < iVar1) {
    while (iVar2 = (**(code **)(**(int **)(param_1 + 0x198) + 0x37c))
                             (*(undefined4 *)(param_1 + 0x1a0),iVar3), iVar3 != unaff_retaddr) {
      *param_3 = *param_3 + iVar2;
      iVar3 = iVar3 + 1;
      if (iVar1 <= iVar3) {
        return;
      }
    }
    *param_3 = iVar2;
  }
  return;
}



void __fastcall FUN_102c4580(int *param_1)

{
  (**(code **)(*param_1 + 0xf8))(0,0);
                    // WARNING: Could not recover jumptable at 0x102c4599. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102c45a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0x1d0) + 0x32c))();
                    // WARNING: Could not recover jumptable at 0x102c4624. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x1d0) + 0x328))();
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



void __thiscall FUN_102c46a0(int *param_1,int param_2,int param_3,int *param_4)

{
  FUN_1027c8a0(param_4);
  param_1[0x70] = param_2;
  param_1[0x71] = param_3;
  (**(code **)(*param_4 + 0xa0))(param_1);
  (**(code **)(*param_4 + 0x80))(1);
  (**(code **)(*param_4 + 0x30))(0);
  (**(code **)(*param_4 + 0xd8))();
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



void __fastcall FUN_102c4710(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_1027c860();
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x398))(param_1[0x70]);
    piVar2 = (int *)FUN_1027c860();
    (**(code **)(*piVar2 + 0x80))(0);
    piVar2 = (int *)FUN_1027c860();
    (**(code **)(*piVar2 + 0xa0))(0);
    FUN_1027c8a0(0);
  }
  return;
}



undefined4 * __thiscall
FUN_102c47c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10291a20(param_2,param_3,&DAT_103b65cf);
  *param_1 = &PTR_FUN_1047a724;
  if (DAT_105c5b2f == '\0') {
    DAT_105c5b2f = '\x01';
    iVar1 = FUN_10288960("CSectionHeader");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102c42b0;
    uVar2 = FUN_10288960("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5b30 == '\0') {
    DAT_105c5b30 = '\x01';
    iVar1 = FUN_1028eae0("CSectionHeader");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102c42b0;
    uVar2 = FUN_1028eae0("Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c5b31 == '\0') {
    DAT_105c5b31 = '\x01';
    iVar1 = FUN_102889a0("CSectionHeader");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102c42b0;
    uVar2 = FUN_102889a0("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x67] = 0;
  param_1[0x68] = param_2;
  param_1[0x66] = param_4;
  FUN_102913b0(0xffffffff);
  FUN_10291870();
  FUN_1027f080(0);
  return param_1;
}



void __fastcall FUN_102c48c0(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_10290fe0();
  FUN_1027afd0(local_4,&local_10,local_8,&local_c);
  local_10 = local_c + -2;
  (**(code **)(*DAT_105c5e3c + 0x28))(*(undefined4 *)(param_1 + 0x19c));
  iVar1 = *DAT_105c5e3c;
  iVar2 = FUN_1027bff0(unaff_EBX + 1);
  (**(code **)(iVar1 + 0x30))(1,unaff_EBX,iVar2 + -2);
  return;
}



void __fastcall FUN_102c4940(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int unaff_EBP;
  int iVar10;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  undefined1 auStack_1c [4];
  uint uStack_18;
  uint uStack_14;
  undefined1 auStack_8 [8];
  
  FUN_102916c0();
  iVar2 = (**(code **)(*(int *)param_1[0x68] + 0x36c))(param_1[0x66]);
  iStack_30 = iVar2;
  iVar3 = (**(code **)(*param_1 + 0x380))();
  if ((iVar2 != iVar3) && (iVar3 = 0, 0 < iVar2)) {
    do {
      uVar4 = (**(code **)(*(int *)param_1[0x68] + 0x378))(param_1[0x66],iVar3);
      if ((uVar4 & 1) == 0) {
        iVar2 = FUN_10001090(0x88);
        if (iVar2 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)FUN_102c8720(&DAT_103b65cf);
        }
        iVar2 = *piVar5;
        uVar9 = (**(code **)(*param_1 + 0x360))();
        (**(code **)(iVar2 + 0x94))(uVar9);
        iVar2 = (**(code **)(*(int *)param_1[0x68] + 0x380))(param_1[0x66],iVar3);
        if (iVar2 != 0) {
          FUN_102c83d0(1,iVar2);
        }
        iVar2 = *piVar5;
        puVar6 = (undefined4 *)(**(code **)(*param_1 + 0xe8))(&uStack_20);
        (**(code **)(iVar2 + 0x14))(*puVar6);
        iVar2 = unaff_EBP;
      }
      else {
        piVar5 = (int *)0x0;
      }
      (**(code **)(*param_1 + 0x374))(iVar3,piVar5,0);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  uStack_14 = 2;
  do {
    iVar10 = 0;
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        uStack_20 = (**(code **)(*(int *)param_1[0x68] + 0x378))(param_1[0x66],iVar10);
        iVar2 = (**(code **)(*(int *)param_1[0x68] + 0x37c))(param_1[0x66],iVar10);
        iStack_30 = iVar2;
        piVar5 = (int *)(**(code **)(*param_1 + 0x37c))(iVar10);
        if (piVar5 == (int *)0x0) {
          iVar3 = iVar3 + iVar2;
        }
        else {
          (**(code **)(*piVar5 + 8))(&iStack_28,auStack_8);
          uStack_14 = uStack_20 & 0x10;
          iStack_24 = iStack_30;
          iVar7 = iVar2;
          iVar1 = iVar10;
          if (uStack_14 == 0) {
            while( true ) {
              iVar7 = iStack_28;
              iVar1 = iVar1 + 1;
              iStack_28 = iVar7;
              if (unaff_EBP <= iVar1) break;
              iStack_2c = 0;
              uStack_18 = 0;
              iVar7 = (**(code **)(*param_1 + 0x37c))(iVar1);
              if (iVar7 != 0) {
                piVar8 = (int *)(**(code **)(*param_1 + 0x37c))(iVar1);
                (**(code **)(*piVar8 + 8))(&iStack_30,auStack_1c);
              }
              if (iStack_2c == 0) {
                iVar7 = (**(code **)(*(int *)param_1[0x68] + 0x37c))(param_1[0x66],iVar1);
                iVar3 = iVar3 + iVar7;
              }
            }
          }
          if (-1 < iVar3) {
            iStack_30 = iVar3;
          }
          if (uStack_14 == 0) {
            iVar1 = iStack_30;
          }
          else {
            iVar2 = (iStack_30 - iStack_24) + iVar2;
            iVar1 = iStack_24;
          }
          (**(code **)(*param_1 + 0x38c))(iVar10,iVar2,iVar1 + -2);
          iVar3 = iVar3 + iVar7;
          if ((uStack_18 & 1) == 0) {
            iVar2 = *piVar5;
            uVar9 = (**(code **)(*(int *)param_1[0x68] + 0x374))(param_1[0x66],iVar10,0);
            (**(code **)(iVar2 + 0x7c))(uVar9);
            FUN_102c8970(iStack_2c);
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iStack_30);
      iVar2 = iStack_30;
    }
    uStack_14 = uStack_14 - 1;
  } while (uStack_14 != 0);
  return;
}



undefined4 * __thiscall
FUN_102c4c80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10291a20(param_2,"SectionHeader",&DAT_103b65cf);
  *param_1 = &PTR_FUN_1047a724;
  if (DAT_105c5b2f == '\0') {
    DAT_105c5b2f = '\x01';
    iVar1 = FUN_10288960("CSectionHeader");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102c42b0;
    uVar2 = FUN_10288960("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5b30 == '\0') {
    DAT_105c5b30 = '\x01';
    iVar1 = FUN_1028eae0("CSectionHeader");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102c42b0;
    uVar2 = FUN_1028eae0("Label");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c5b31 == '\0') {
    DAT_105c5b31 = '\x01';
    iVar1 = FUN_102889a0("CSectionHeader");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102c42b0;
    uVar2 = FUN_102889a0("Label");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x67] = 0;
  FUN_1028ffe0(param_3,0);
  FUN_1027b090(0);
  param_1[0x68] = param_2;
  param_1[0x66] = param_4;
  FUN_102913b0(0xffffffff);
  FUN_10291870();
  return param_1;
}



void __thiscall FUN_102c4e80(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_1027c860();
  if (iVar2 != param_2) {
    iVar2 = FUN_1027c860();
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_1027c860();
      if ((char)piVar3[0x76] != '\0') {
        pcVar1 = *(code **)(*piVar3 + 0x10c);
        *(undefined1 *)(piVar3 + 0x76) = 0;
        (*pcVar1)(0);
        (**(code **)(*piVar3 + 0xf8))(0,0);
        (**(code **)(*piVar3 + 0x10))();
      }
    }
    FUN_1027c8a0(param_2);
    iVar2 = FUN_1027c860();
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_1027c860();
      if ((char)piVar3[0x76] != '\x01') {
        (**(code **)(*piVar3 + 0x30))(0);
        pcVar1 = *(code **)(*piVar3 + 0x10c);
        *(undefined1 *)(piVar3 + 0x76) = 1;
        (*pcVar1)(1);
        (**(code **)(*piVar3 + 0xf8))(0,0);
        (**(code **)(*piVar3 + 0x10))();
      }
    }
    (**(code **)(*param_1 + 0x10))();
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      iVar2 = FUN_1027c860();
      if (iVar2 == 0) {
        uVar4 = 0xffffffff;
      }
      else {
        iVar2 = FUN_1027c860();
        uVar4 = *(undefined4 *)(iVar2 + 0x19c);
      }
      uVar4 = FUN_102df4a0("ItemSelected","itemID",uVar4);
    }
    (**(code **)(*param_1 + 0xb8))(uVar4);
  }
  return;
}



void FUN_102c4ff0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    FUN_1029a0f0();
    return;
  }
  piVar2 = (int *)FUN_1027c860();
  (**(code **)(*piVar2 + 0x30))(0);
  return;
}



void __thiscall FUN_102c5030(int *param_1,int param_2)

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
      iVar1 = 1;
    }
    if ((int)uVar3 <= iVar1) goto LAB_102c508b;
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
LAB_102c508b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0xac);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void __fastcall FUN_102c5280(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = (**(code **)(*param_1 + 900))();
  if ((iVar2 != -1) && (iVar1 = param_1[0x6d], iVar1 != 0)) {
    iVar3 = 0;
    if (0 < iVar1) {
      piVar4 = (int *)param_1[0x6a];
      do {
        if (*(int *)(*piVar4 + 0x19c) == iVar2) break;
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 < iVar1);
    }
    if (iVar3 < iVar1 + -1) {
      iVar2 = *(int *)(*(int *)(param_1[0x6a] + 4 + iVar3 * 4) + 0x19c);
      FUN_102c4e80(*(undefined4 *)(param_1[0x56] + iVar2 * 0xc));
      (**(code **)(*param_1 + 0x3d4))(iVar2);
    }
  }
  return;
}



void __fastcall FUN_102c5300(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = (**(code **)(*param_1 + 900))();
  if (((iVar2 != -1) && (iVar1 = param_1[0x6d], iVar1 != 0)) && (0 < iVar1)) {
    iVar3 = 0;
    piVar4 = (int *)param_1[0x6a];
    do {
      if (*(int *)(*piVar4 + 0x19c) == iVar2) break;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar1);
    if ((iVar3 != 0) && (iVar3 < iVar1)) {
      iVar2 = *(int *)(((int *)param_1[0x6a])[iVar3 + -1] + 0x19c);
      FUN_102c4e80(*(undefined4 *)(param_1[0x56] + iVar2 * 0xc));
      (**(code **)(*param_1 + 0x3d4))(iVar2);
    }
  }
  return;
}



void __thiscall FUN_102c56b0(int *param_1,int param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x39c))(param_2);
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(param_2 * 0xc + param_1[0x56]) + 0xf8))(0,0);
    (**(code **)(**(int **)(param_2 * 0xc + param_1[0x56]) + 0x10))();
  }
  return;
}



int __thiscall FUN_102c5770(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < (int)param_1[3]) {
    piVar2 = (int *)*param_1;
    do {
      if (*piVar2 == *param_2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)param_1[3]);
  }
  return -1;
}



int __thiscall FUN_102c57a0(int *param_1,char param_2)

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
        if (DAT_105c5b4c < 10) {
          Warning("CUtlLinkedList overflow! (exhausted memory allocator)\n");
          DAT_105c5b4c = DAT_105c5b4c + 1;
        }
        return -1;
      }
    }
    if (iVar1 == -1) {
      if (DAT_105c5b48 < 10) {
        Warning("CUtlLinkedList overflow! (exhausted index range)\n");
        DAT_105c5b48 = DAT_105c5b48 + 1;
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



void __thiscall FUN_102c58e0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 != param_1[0x68]) {
    (**(code **)(*param_1 + 900))();
    iVar2 = 0;
    if (0 < param_1[0x74]) {
      do {
        piVar1 = *(int **)(param_1[0x71] + iVar2 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x18))(1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1[0x74]);
    }
    param_1[0x74] = 0;
    (**(code **)(*param_1 + 0xf8))(0,0);
  }
  param_1[0x68] = param_2;
  return;
}



void __thiscall FUN_102c5950(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_24;
  int iStack_20;
  int *piStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((*(int *)(param_1 + 0x150) == 0) ||
     (iVar3 = (**(code **)(**(int **)(*(int *)(param_1 + 0x144) + 8) + 0x360))(), iVar3 == 0)) {
    local_24 = 0x14;
  }
  else {
    local_24 = (**(code **)(*DAT_105c5e3c + 0x10c))(iVar3);
    local_24 = local_24 + 7;
  }
  iStack_18 = FUN_1027bff0();
  iStack_18 = iStack_18 + -10;
  iVar3 = 5;
  cVar2 = (**(code **)(**(int **)(param_1 + 0x1d0) + 0x84))();
  if (cVar2 != '\0') {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x1d0) + 0x32c))();
    iVar3 = 5 - iVar3;
    iVar4 = FUN_1027bff0();
    iStack_18 = iStack_18 - iVar4;
  }
  iStack_c = 0;
  if (0 < *(int *)(param_1 + 0x150)) {
    iStack_10 = 0;
    do {
      piVar1 = (int *)(iStack_10 + *(int *)(param_1 + 0x144));
      iVar5 = 0;
      iStack_20 = -1;
      iStack_14 = -1;
      iVar4 = -1;
      if (*(int *)(param_1 + 0x1b4) < 1) {
LAB_102c5a65:
        if ((char)piVar1[1] != '\0') goto LAB_102c5a82;
        (**(code **)(*(int *)piVar1[2] + 0x80))(0);
      }
      else {
        piStack_1c = *(int **)(param_1 + 0x1a8);
        do {
          if (*(int *)(*piStack_1c + 0x1a0) == *piVar1) {
            if (iStack_20 == -1) {
              iStack_20 = iVar5;
            }
            iStack_14 = iVar5;
          }
          piStack_1c = piStack_1c + 1;
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_1 + 0x1b4));
        iVar4 = iStack_20;
        if (iStack_20 == -1) goto LAB_102c5a65;
LAB_102c5a82:
        if (*(char *)(param_1 + 0x1dc) == '\0') {
          (**(code **)(*(int *)piVar1[2] + 0x80))(0);
        }
        else {
          FUN_1027af80(5,iVar3,iStack_18,local_24);
          (**(code **)(*(int *)piVar1[2] + 0x80))(1);
          iVar3 = iVar3 + local_24;
        }
        if ((iVar4 != -1) || ((char)piVar1[1] == '\0')) {
          for (; iVar4 <= iStack_14; iVar4 = iVar4 + 1) {
            iVar5 = *(int *)(*(int *)(param_1 + 0x1a8) + iVar4 * 4);
            FUN_1027af80(5,iVar3,iStack_18,*(undefined4 *)(param_1 + 0x1cc));
            iVar6 = FUN_1027c860();
            if ((iVar6 != 0) && (*(int *)(param_1 + 0x1c0) == *(int *)(iVar5 + 0x19c))) {
              FUN_102c42d0(1,&uStack_4,&uStack_8);
              FUN_1027c860();
              FUN_1027af80(uStack_4,iVar3,uStack_8,local_24);
            }
            iVar3 = iVar3 + *(int *)(param_1 + 0x1cc);
          }
        }
        iVar3 = iVar3 + 8;
      }
      iStack_10 = iStack_10 + 0x24;
      iStack_c = iStack_c + 1;
    } while (iStack_c < *(int *)(param_1 + 0x150));
  }
  *param_2 = iVar3;
  cVar2 = (**(code **)(**(int **)(param_1 + 0x1d0) + 0x84))();
  if (cVar2 != '\0') {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x1d0) + 0x32c))();
    *param_2 = *param_2 + iVar3;
  }
  return;
}



void __fastcall FUN_102c5bc0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  if (param_1[0x54] != 0) {
    iVar1 = (**(code **)(**(int **)(param_1[0x51] + 8) + 0x360))();
    if (iVar1 != 0) {
      iVar1 = (**(code **)(*DAT_105c5e3c + 0x10c))(iVar1);
      iVar1 = iVar1 + 7;
      goto LAB_102c5c05;
    }
  }
  iVar1 = 0x14;
LAB_102c5c05:
  iVar2 = (**(code **)(*(int *)param_1[0x74] + 0x32c))();
  FUN_1027aef0(auStack_10,&iStack_18);
  iStack_18 = iStack_18 + iVar2;
  FUN_1027afd0(auStack_4,auStack_8,auStack_c,&iStack_14);
  if (iStack_14 < param_1[0x72]) {
    if (iStack_18 < iVar2) {
      (**(code **)(*(int *)param_1[0x74] + 0x328))(iStack_18);
      (**(code **)(*param_1 + 0x10))();
      return;
    }
    if ((iStack_14 - iVar1) + iVar2 < iStack_18) {
      (**(code **)(*(int *)param_1[0x74] + 0x328))((iStack_18 - iStack_14) + iVar1);
      (**(code **)(*param_1 + 0x10))();
      return;
    }
  }
  else {
    (**(code **)(*(int *)param_1[0x74] + 0x328))(0);
  }
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102c5cf0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_1027fc60(param_2);
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x150)) {
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(iVar1 + 8 + *(int *)(param_1 + 0x144)) + 0x204))(param_2);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x24;
    } while (iVar2 < *(int *)(param_1 + 0x150));
  }
  iVar2 = *(int *)(param_1 + 0x164);
  if (iVar2 != -1) {
    iVar1 = *(int *)(param_1 + 0x158);
    do {
      (**(code **)(**(int **)(iVar1 + iVar2 * 0xc) + 0x204))(param_2);
      iVar1 = *(int *)(param_1 + 0x158);
      iVar2 = *(int *)(iVar1 + 8 + iVar2 * 0xc);
    } while (iVar2 != -1);
  }
  return;
}



void __thiscall FUN_102c6190(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_10;
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  iVar3 = FUN_1027c860();
  if (iVar3 != 0) {
    iVar3 = FUN_102de0e0(0x24);
    if (iVar3 == 0) {
      FUN_1027b4a0(0);
      return;
    }
    uVar4 = FUN_102df4a0("KeyCodeTyped",&DAT_104084ec,param_2);
    FUN_1027b4a0(uVar4);
    return;
  }
  if ((param_1[0x54] == 0) ||
     (iVar3 = (**(code **)(**(int **)(param_1[0x51] + 8) + 0x360))(), iVar3 == 0)) {
    iVar3 = 0x14;
  }
  else {
    iVar3 = (**(code **)(*DAT_105c5e3c + 0x10c))(iVar3);
    iVar3 = iVar3 + 7;
  }
  if (param_2 == 0x5a) {
    FUN_102c5280();
    return;
  }
  if (param_2 == 0x58) {
    FUN_102c5300();
    return;
  }
  if (param_2 == 0x4d) {
    FUN_1027afd0(auStack_4,auStack_8,auStack_c,&iStack_10);
    iVar5 = (**(code **)(*param_1 + 900))();
    piVar1 = (int *)(param_1[0x56] + iVar5 * 0xc);
    iVar9 = *(int *)(*piVar1 + 0x1a0);
    iVar6 = FUN_102c5770(piVar1);
    if (0 < iStack_10 / iVar3) {
      iVar7 = 0;
      do {
        iVar6 = iVar6 + 1;
        if ((iVar6 < 0) || (param_1[0x6d] <= iVar6)) break;
        iVar5 = *(int *)(*(int *)(param_1[0x6a] + iVar6 * 4) + 0x19c);
        iVar2 = *(int *)(*(int *)(param_1[0x56] + iVar5 * 0xc) + 0x1a0);
        iVar8 = iVar7 + 1;
        if (iVar2 != iVar9) {
          iVar8 = iVar7 + 2;
          iVar9 = iVar2;
        }
        iVar7 = iVar8;
      } while (iVar8 < iStack_10 / iVar3);
    }
  }
  else {
    if (param_2 != 0x4c) {
      if ((param_2 != 0x59) && (param_2 != 0x5b)) {
        FUN_1027ee80(param_2);
      }
      return;
    }
    FUN_1027afd0(auStack_c,auStack_8,auStack_4,&iStack_10);
    iVar5 = (**(code **)(*param_1 + 900))();
    piVar1 = (int *)(param_1[0x56] + iVar5 * 0xc);
    iVar9 = *(int *)(*piVar1 + 0x1a0);
    iVar7 = FUN_102c5770(piVar1);
    iVar6 = 0;
    if (0 < iStack_10 / iVar3) {
      do {
        iVar7 = iVar7 + -1;
        if ((iVar7 < 0) || (param_1[0x6d] <= iVar7)) {
          FUN_102c4e80(*(undefined4 *)(param_1[0x56] + iVar5 * 0xc));
          (**(code **)(*(int *)param_1[0x74] + 0x328))(0);
          return;
        }
        iVar5 = *(int *)(*(int *)(param_1[0x6a] + iVar7 * 4) + 0x19c);
        iVar2 = *(int *)(*(int *)(param_1[0x56] + iVar5 * 0xc) + 0x1a0);
        iVar8 = iVar6 + 1;
        if (iVar2 != iVar9) {
          iVar8 = iVar6 + 2;
          iVar9 = iVar2;
        }
        iVar6 = iVar8;
      } while (iVar8 < iStack_10 / iVar3);
    }
  }
  FUN_102c4e80(*(undefined4 *)(param_1[0x56] + iVar5 * 0xc));
  (**(code **)(*param_1 + 0x3d4))(iVar5);
  return;
}



void __fastcall FUN_102c6430(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[8] != -1) {
    iVar3 = param_1[3];
    while (iVar3 != -1) {
      iVar1 = *param_1 + iVar3 * 0xc;
      iVar2 = *(int *)(iVar1 + 8);
      *(int *)(iVar1 + 4) = iVar3;
      if (iVar2 == -1) {
        iVar3 = param_1[5];
      }
      else {
        iVar3 = iVar2;
      }
      *(int *)(iVar1 + 8) = iVar3;
      iVar3 = iVar2;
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



int * __thiscall FUN_102c6490(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_10291a20(param_2,0,"< item >");
  *param_1 = (int)&PTR_FUN_1047ab5c;
  if (DAT_105c5b44 == '\0') {
    DAT_105c5b44 = '\x01';
    iVar2 = FUN_10288960("CItemButton");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_102c42c0;
    uVar3 = FUN_10288960("Label");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105c5b45 == '\0') {
    DAT_105c5b45 = '\x01';
    iVar2 = FUN_1028eae0("CItemButton");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_102c42c0;
    uVar3 = FUN_1028eae0("Label");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105c5b46 == '\0') {
    DAT_105c5b46 = '\x01';
    iVar2 = FUN_102889a0("CItemButton");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_102c42c0;
    uVar3 = FUN_102889a0("Label");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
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
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x66] = param_2;
  param_1[0x67] = param_3;
  pcVar1 = *(code **)(*param_1 + 0x10c);
  param_1[0x69] = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  *(undefined1 *)((int)param_1 + 0x1d9) = 0;
  param_1[0x68] = -1;
  (*pcVar1)(0);
  (**(code **)(*param_1 + 0x394))(0xffffffff);
  (**(code **)(*param_1 + 900))();
  return param_1;
}



void __fastcall FUN_102c65f0(int *param_1)

{
  (**(code **)(*param_1 + 0xf8))(0,0);
  FUN_1029a0f0();
  return;
}



void __fastcall FUN_102c67f0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  undefined4 unaff_EBX;
  undefined4 local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_1027af50(local_8,&local_c);
  if ((char)param_1[0x76] == '\0') {
LAB_102c6899:
    iVar1 = *DAT_105c5e3c;
    piVar5 = (int *)(**(code **)(*param_1 + 0xe4))(local_4);
    iVar3 = *piVar5;
    pcVar6 = *(code **)(iVar1 + 0x28);
  }
  else {
    cVar2 = (**(code **)(*(int *)param_1[0x66] + 0x3c4))();
    if (cVar2 != '\0') goto LAB_102c6899;
    iVar3 = (**(code **)(*DAT_105c5e38 + 0x10))();
    cVar2 = (**(code **)(*param_1 + 0xf4))();
    if (cVar2 == '\0') {
      if (iVar3 != 0) {
        iVar1 = *DAT_105c5e40;
        uVar4 = (**(code **)(*param_1 + 0x98))();
        cVar2 = (**(code **)(iVar1 + 0x5c))(iVar3,uVar4);
        if (cVar2 != '\0') goto LAB_102c6886;
      }
      (**(code **)(*DAT_105c5e3c + 0x28))(param_1[0x70]);
      goto LAB_102c68bc;
    }
LAB_102c6886:
    iVar3 = param_1[0x6f];
    pcVar6 = *(code **)(*DAT_105c5e3c + 0x28);
  }
  (*pcVar6)(iVar3);
LAB_102c68bc:
  (**(code **)(*DAT_105c5e3c + 0x30))(0,0,local_c,unaff_EBX);
  return;
}



void __thiscall FUN_102c68e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x198) != 0) && (*(char *)(*(int *)(param_1 + 0x198) + 0x1db) != '\0')) {
    if (param_2 == 0x6b) {
      iVar1 = FUN_102de0e0(0x24);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_102df4a0("ItemLeftClick","itemID",*(undefined4 *)(param_1 + 0x19c));
      }
      (**(code **)(**(int **)(param_1 + 0x198) + 0xb8))(uVar2);
      FUN_102c4e80(param_1);
      return;
    }
    if (param_2 == 0x6c) {
      iVar1 = FUN_102de0e0(0x24);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_102df4a0("ItemContextMenu","itemID",*(undefined4 *)(param_1 + 0x19c));
      }
      FUN_102defa0("SubPanel",param_1);
      (**(code **)(**(int **)(param_1 + 0x198) + 0xb8))(uVar2);
    }
    FUN_102c4e80(param_1);
  }
  return;
}



void __thiscall FUN_102c69c0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1[0x66] != 0) && (*(char *)(param_1[0x66] + 0x1db) != '\0')) {
    if (param_2 == 0x6b) {
      iVar1 = FUN_102de0e0(0x24);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_102df4a0("ItemDoubleLeftClick","itemID",param_1[0x67]);
      }
      (**(code **)(*(int *)param_1[0x66] + 0xb8))(uVar2);
      FUN_102c4e80(param_1);
      (**(code **)(*(int *)param_1[0x66] + 0x1d4))(0x40);
      FUN_102c4e80(param_1);
      return;
    }
    (**(code **)(*param_1 + 400))(param_2);
    FUN_102c4e80(param_1);
  }
  return;
}



undefined4 * __thiscall FUN_102c6a70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1047ab5c;
  if (param_1[0x69] != 0) {
    FUN_102df1f0();
  }
  FUN_102c58e0(0xffffffff);
  FUN_100918b0();
  FUN_10291890();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int __thiscall FUN_102c6ac0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102c5030((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  param_1[4] = *param_1;
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0xac;
    FUN_102dafa0(iVar2 + 0xac,iVar2,iVar1 * 0xac);
  }
  return param_2;
}



void FUN_102c6b20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("SectionedListPanel");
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



void __fastcall FUN_102c6ba0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  code *pcVar12;
  uint uVar13;
  int iVar14;
  int *piStack_28;
  uint auStack_24 [3];
  int iStack_18;
  
  iVar14 = param_1[0x68];
  iVar3 = (**(code **)(*(int *)param_1[0x66] + 0x36c))(iVar14);
  iStack_18 = iVar3;
  if ((param_1[0x69] == 0) || (iVar3 < 1)) {
    (**(code **)(*param_1 + 0x32c))("< unset >");
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x380))();
    if (iVar3 != iVar4) {
      iVar4 = 0;
      if (0 < iVar3) {
        do {
          uVar5 = (**(code **)(*(int *)param_1[0x66] + 0x378))(param_1[0x68],iVar4);
          if ((uVar5 & 2) == 0) {
            iVar3 = FUN_10001090(0x88);
            if (iVar3 == 0) {
              piVar6 = (int *)0x0;
            }
            else {
              piVar6 = (int *)FUN_102c8720(&DAT_103b65cf);
            }
            piStack_28 = piVar6;
            FUN_10231af0(param_1[0x74],&piStack_28);
            iVar3 = *piVar6;
            uVar7 = (**(code **)(*param_1 + 0x360))();
            (**(code **)(iVar3 + 0x94))(uVar7);
            iVar3 = (**(code **)(*(int *)param_1[0x66] + 0x380))(param_1[0x68],iVar4);
            if (iVar3 != 0) {
              FUN_102c83d0(1,iVar3);
            }
            (**(code **)(*param_1 + 0x374))(iVar4,piVar6,0);
            iVar3 = iStack_18;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar3);
      }
      iVar4 = (**(code **)(*param_1 + 0x380))();
      if (iVar4 < iVar3) {
        iVar4 = iVar3 - iVar4;
        do {
          (**(code **)(*param_1 + 0x370))(0,0);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    uVar5 = 0;
    if (0 < iVar3) {
      do {
        uVar11 = param_1[0x68];
        uVar13 = uVar5;
        uVar7 = (**(code **)(*(int *)param_1[0x66] + 0x370))();
        uVar8 = (**(code **)(*(int *)param_1[0x66] + 0x378))(param_1[0x68],uVar5);
        iVar3 = (**(code **)(*(int *)param_1[0x66] + 0x37c))(param_1[0x68],uVar5);
        piVar6 = (int *)0x0;
        auStack_24[0] = uVar13 & 2;
        if (auStack_24[0] == 0) {
          uVar7 = (**(code **)(*param_1 + 0x37c))(uVar5,0,&PTR_PTR_1050ee10,&PTR_PTR_1051f104,0);
          piVar6 = (int *)___RTDynamicCast(uVar7);
          if (piVar6 != (int *)0x0) {
            iVar4 = *piVar6;
            uVar7 = FUN_102df740(iVar14,&DAT_103b65cf);
            (**(code **)(iVar4 + 0x80))(uVar7);
            FUN_102c8970(uVar8);
            uVar9 = (**(code **)(*DAT_105c5e38 + 0x10))();
            uVar13 = uVar9;
            if (*(char *)((int)param_1 + 0x1d9) == '\0') {
              if (((char)param_1[0x76] == '\0') ||
                 (cVar2 = (**(code **)(*(int *)param_1[0x66] + 0x3c4))(), cVar2 != '\0')) {
                pcVar12 = *(code **)(*piVar6 + 0x14);
                if ((uVar11 & 4) == 0) {
                  iVar4 = param_1[0x6a];
                }
                else {
                  iVar4 = param_1[0x6c];
                }
              }
              else {
                cVar2 = (**(code **)(*param_1 + 0xf4))();
                if (cVar2 != '\0') goto LAB_102c6f2b;
                if (uVar9 != 0) {
                  iVar4 = *DAT_105c5e40;
                  uVar7 = (**(code **)(*param_1 + 0x98))();
                  cVar2 = (**(code **)(iVar4 + 0x5c))(uVar13,uVar7);
                  if (cVar2 != '\0') goto LAB_102c6f2b;
                }
                iVar4 = param_1[0x6e];
                pcVar12 = *(code **)(*piVar6 + 0x14);
              }
            }
            else {
              if ((char)param_1[0x76] != '\0') {
                cVar2 = (**(code **)(*param_1 + 0xf4))();
                if (cVar2 != '\0') {
LAB_102c6f2b:
                  iVar4 = param_1[0x6d];
                  pcVar12 = *(code **)(*piVar6 + 0x14);
                  goto LAB_102c6f55;
                }
                if (uVar9 != 0) {
                  iVar4 = *DAT_105c5e40;
                  uVar7 = (**(code **)(*param_1 + 0x98))();
                  cVar2 = (**(code **)(iVar4 + 0x5c))(uVar13,uVar7);
                  if (cVar2 != '\0') goto LAB_102c6f2b;
                }
              }
              iVar1 = *piVar6;
              piVar10 = (int *)(**(code **)(*param_1 + 0xe8))(auStack_24);
              iVar4 = *piVar10;
              pcVar12 = *(code **)(iVar1 + 0x14);
            }
LAB_102c6f55:
            (*pcVar12)(iVar4);
          }
        }
        else if (*(int *)(param_1[0x66] + 0x1d4) != 0) {
          iVar4 = FUN_102dea20(uVar7,0);
          cVar2 = FUN_102c4170(iVar4);
          if ((cVar2 != '\0') && (0 < iVar4)) {
            piVar6 = (int *)FUN_102c4190(iVar4);
            (**(code **)(*param_1 + 0x374))(uVar5,piVar6,0);
          }
        }
        piStack_28 = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))(auStack_24 + -5,&piStack_28);
        }
        if (iVar3 < 0) {
          iVar3 = 0;
        }
        if ((uVar5 == 0) && (auStack_24[0] == 0)) {
          (**(code **)(*param_1 + 0x38c))(0,uVar11 + 6,iVar3 + -8);
        }
        else {
          if ((uVar13 & 8) == 0) {
            if ((uVar13 & 0x10) != 0) {
              (**(code **)(*param_1 + 0x38c))(uVar5,iVar3 + uVar11,iVar3 + -2);
              goto LAB_102c700e;
            }
          }
          else {
            iVar4 = iVar3 / 2;
            iVar3 = iVar3 - iVar4;
            uVar11 = iVar4 + uVar11;
          }
          (**(code **)(*param_1 + 0x38c))(uVar5,uVar11,iVar3 + -2);
        }
LAB_102c700e:
        uVar5 = uVar5 + 1;
        if (iStack_18 <= (int)uVar5) {
          FUN_102916c0();
          return;
        }
      } while( true );
    }
  }
  FUN_102916c0();
  return;
}



void __fastcall FUN_102c7050(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int local_14;
  int local_8;
  
  piVar1 = (int *)(param_1 + 0x1a8);
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x150)) {
    local_14 = 0;
    do {
      iVar10 = *(int *)(param_1 + 0x144) + local_14;
      iVar7 = *(int *)(param_1 + 0x1b4);
      iVar6 = *(int *)(param_1 + 0x164);
      while (iVar6 != -1) {
        iVar8 = iVar6 * 0xc;
        piVar2 = (int *)(*(int *)(param_1 + 0x158) + iVar8);
        if (*(int *)(*piVar2 + 0x1a0) == *(int *)(local_14 + *(int *)(param_1 + 0x144))) {
          if (*(int *)(iVar10 + 0x20) == 0) {
            iVar6 = *(int *)(param_1 + 0x1b4);
            if (*(int *)(param_1 + 0x1ac) < iVar6 + 1) {
              FUN_1016cb60((iVar6 - *(int *)(param_1 + 0x1ac)) + 1);
            }
            *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + 1;
            iVar12 = (*(int *)(param_1 + 0x1b4) - iVar6) + -1;
            *(int *)(param_1 + 0x1b8) = *piVar1;
            if (0 < iVar12) {
              iVar11 = *piVar1 + iVar6 * 4;
              FUN_102dafa0(iVar11 + 4,iVar11,iVar12 * 4);
            }
            piVar5 = (int *)(*piVar1 + iVar6 * 4);
            if (piVar5 != (int *)0x0) {
              *piVar5 = *piVar2;
            }
          }
          else {
            bVar13 = iVar7 == *(int *)(param_1 + 0x1b4);
            iVar12 = iVar7;
            if (iVar7 < *(int *)(param_1 + 0x1b4)) {
              do {
                cVar9 = (**(code **)(iVar10 + 0x20))
                                  (param_1,iVar6,
                                   *(undefined4 *)(*(int *)(*piVar1 + iVar12 * 4) + 0x19c));
                if (cVar9 != '\0') break;
                iVar12 = iVar12 + 1;
              } while (iVar12 < *(int *)(param_1 + 0x1b4));
              bVar13 = iVar12 == *(int *)(param_1 + 0x1b4);
            }
            iVar6 = *(int *)(param_1 + 0x158);
            if (bVar13) {
              iVar12 = *(int *)(param_1 + 0x1b4);
              if (*(int *)(param_1 + 0x1ac) < iVar12 + 1) {
                iVar11 = iVar12 - *(int *)(param_1 + 0x1ac);
LAB_102c7169:
                FUN_1016cb60(iVar11 + 1);
              }
            }
            else if (*(int *)(param_1 + 0x1ac) < *(int *)(param_1 + 0x1b4) + 1) {
              iVar11 = *(int *)(param_1 + 0x1b4) - *(int *)(param_1 + 0x1ac);
              goto LAB_102c7169;
            }
            *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + 1;
            iVar11 = (*(int *)(param_1 + 0x1b4) - iVar12) + -1;
            *(int *)(param_1 + 0x1b8) = *piVar1;
            if (0 < iVar11) {
              iVar3 = *piVar1 + iVar12 * 4;
              FUN_102dafa0(iVar3 + 4,iVar3,iVar11 * 4);
            }
            puVar4 = (undefined4 *)(*piVar1 + iVar12 * 4);
            if (puVar4 != (undefined4 *)0x0) {
              *puVar4 = *(undefined4 *)(iVar6 + iVar8);
            }
          }
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0x158) + 8 + iVar8);
      }
      local_14 = local_14 + 0x24;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_1 + 0x150));
  }
  return;
}



void __fastcall FUN_102c7240(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 uVar3;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (*(char *)(param_1 + 0x1d9) != '\0') {
    FUN_102c7050();
    *(undefined1 *)(param_1 + 0x1d9) = 0;
  }
  FUN_10119b00();
  piVar1 = (int *)(param_1 + 0x1c8);
  FUN_102c5950(piVar1);
  FUN_1027afd0(local_4,local_8,local_c,&local_10);
  if ((local_10 < *piVar1) && (*(char *)(param_1 + 0x1da) != '\0')) {
    (**(code **)(**(int **)(param_1 + 0x1d0) + 0x80))(1);
    (**(code **)(**(int **)(param_1 + 0x1d0) + 0xd8))();
    uVar3 = 0;
    iVar2 = FUN_1027bff0(0);
    FUN_1027aec0((local_10 - iVar2) + -2,uVar3);
    iVar2 = unaff_ESI + -2;
    uVar3 = FUN_1027bff0(iVar2);
    FUN_1027af20(uVar3,iVar2);
    (**(code **)(**(int **)(param_1 + 0x1d0) + 0x338))(unaff_ESI);
    (**(code **)(**(int **)(param_1 + 0x1d0) + 0x330))(0,*piVar1);
    (**(code **)(**(int **)(param_1 + 0x1d0) + 0xf8))(0,0);
    (**(code **)(**(int **)(param_1 + 0x1d0) + 0x10))();
    FUN_102c5950(piVar1);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x1d0) + 0x328))(0);
  (**(code **)(**(int **)(param_1 + 0x1d0) + 0x80))(0);
  return;
}



void __thiscall FUN_102c7390(int *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x134))();
  if (cVar1 != '\0') {
    if (*(char *)((int)param_1 + 0x1d9) != '\0') {
      FUN_102c7050();
      *(undefined1 *)((int)param_1 + 0x1d9) = 0;
    }
    FUN_102c5950(param_1 + 0x72);
  }
  uVar2 = FUN_1027bff0();
  *param_2 = uVar2;
  *param_3 = param_1[0x72];
  return;
}



undefined4 __thiscall FUN_102c74a0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 0x56;
  if ((((param_2 == 0) || (0 < param_2)) && (param_2 < param_1[0x57])) && (param_2 <= param_1[0x5e])
     ) {
    iVar2 = param_2 * 0xc;
    if ((*(int *)(*piVar1 + iVar2 + 4) != param_2) || (*(int *)(*piVar1 + iVar2 + 8) == param_2)) {
      FUN_1004af20(*piVar1 + iVar2);
      *(undefined1 *)((int)param_1 + 0x1d9) = 1;
      (**(code **)(**(int **)(iVar2 + *piVar1) + 0x130))();
      FUN_102b2450(param_2);
      *(int *)(*piVar1 + 8 + iVar2) = param_1[0x5b];
      param_1[0x5b] = param_2;
      (**(code **)(*param_1 + 0xf8))(0,0);
      return 1;
    }
  }
  return 0;
}



int __fastcall FUN_102c7540(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_102c57a0(0);
  if (iVar3 == -1) {
    return -1;
  }
  FUN_102b2450(iVar3);
  iVar1 = *param_1 + iVar3 * 0xc;
  *(undefined4 *)(iVar1 + 8) = 0xffffffff;
  iVar2 = param_1[4];
  *(int *)(iVar1 + 4) = iVar2;
  param_1[4] = iVar3;
  if (iVar2 == -1) {
    param_1[6] = param_1[6] + 1;
    param_1[3] = iVar3;
    return iVar3;
  }
  *(int *)(*param_1 + 8 + iVar2 * 0xc) = iVar3;
  param_1[6] = param_1[6] + 1;
  return iVar3;
}



int __thiscall FUN_102c75a0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10035560((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    iVar1 = *param_1 + param_2 * 0x24;
    FUN_102dafa0(iVar1 + 0x24,iVar1,iVar2 * 0x24);
  }
  iVar2 = *param_1 + param_2 * 0x24;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 0;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  return param_2;
}



void __fastcall FUN_102c7620(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = param_1[0x59];
  if (iVar7 != -1) {
    piVar1 = param_1 + 0x60;
    do {
      iVar7 = iVar7 * 0xc;
      (**(code **)(**(int **)(iVar7 + param_1[0x56]) + 0x80))(0);
      piVar3 = *(int **)(iVar7 + param_1[0x56]);
      pcVar4 = *(code **)(*piVar3 + 0x10c);
      *(undefined1 *)(piVar3 + 0x76) = 0;
      *(undefined1 *)((int)piVar3 + 0x1d9) = 0;
      piVar3[0x68] = -1;
      (*pcVar4)(0);
      (**(code **)(*piVar3 + 0x394))(0xffffffff);
      (**(code **)(*piVar3 + 900))();
      iVar6 = FUN_102c57a0(0);
      if (iVar6 != -1) {
        FUN_102b2450(iVar6);
        iVar2 = *piVar1 + iVar6 * 0xc;
        *(undefined4 *)(iVar2 + 8) = 0xffffffff;
        iVar5 = param_1[100];
        *(int *)(iVar2 + 4) = iVar5;
        param_1[100] = iVar6;
        if (iVar5 == -1) {
          param_1[99] = iVar6;
        }
        else {
          *(int *)(*piVar1 + 8 + iVar5 * 0xc) = iVar6;
        }
        param_1[0x66] = param_1[0x66] + 1;
      }
      *(undefined4 *)(*piVar1 + iVar6 * 0xc) = *(undefined4 *)(iVar7 + param_1[0x56]);
      iVar7 = *(int *)(iVar7 + 8 + param_1[0x56]);
    } while (iVar7 != -1);
  }
  FUN_102c6430();
  param_1[0x6d] = 0;
  FUN_1027c8a0(0);
  (**(code **)(*param_1 + 0xf8))(0,0);
  *(undefined1 *)((int)param_1 + 0x1d9) = 1;
  return;
}



int __fastcall FUN_102c7760(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_102c7540();
  if (*(int *)(param_1 + 0x198) != 0) {
    iVar2 = iVar1 * 0xc;
    *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x158)) =
         *(undefined4 *)(*(int *)(param_1 + 0x180) + *(int *)(param_1 + 0x18c) * 0xc);
    *(int *)(*(int *)(iVar2 + *(int *)(param_1 + 0x158)) + 0x19c) = iVar1;
    (**(code **)(**(int **)(iVar2 + *(int *)(param_1 + 0x158)) + 0x80))(1);
    iVar2 = *(int *)(param_1 + 0x18c);
    FUN_102b2450(iVar2);
    *(undefined4 *)(*(int *)(param_1 + 0x180) + 8 + iVar2 * 0xc) = *(undefined4 *)(param_1 + 0x194);
    *(int *)(param_1 + 0x194) = iVar2;
    return iVar1;
  }
  iVar2 = FUN_10001090(0x1dc);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102c6490(param_1,iVar1);
  }
  FUN_102808e0();
  *(undefined4 *)(*(int *)(param_1 + 0x158) + iVar1 * 0xc) = uVar3;
  return iVar1;
}



void __fastcall FUN_102c7830(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[3] + -1;
  if (iVar3 < 0) {
    param_1[3] = 0;
    return;
  }
  iVar4 = iVar3 * 0x24;
  do {
    iVar2 = *(int *)(*param_1 + 0x14 + iVar4);
    piVar1 = (int *)(*param_1 + 0xc + iVar4);
    piVar1[3] = 0;
    if (-1 < iVar2) {
      if (*piVar1 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
        *piVar1 = 0;
      }
      piVar1[1] = 0;
    }
    iVar2 = *piVar1;
    piVar1[4] = iVar2;
    if (-1 < piVar1[2]) {
      if (iVar2 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar2);
        *piVar1 = 0;
      }
      piVar1[1] = 0;
    }
    iVar3 = iVar3 + -1;
    iVar4 = iVar4 + -0x24;
  } while (-1 < iVar3);
  param_1[3] = 0;
  return;
}



void __fastcall FUN_102c78d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[0x54];
  iVar4 = 0;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      if ((-1 < iVar4) && (iVar4 < iVar2)) {
        (**(code **)(**(int **)(param_1[0x51] + 8 + iVar3) + 0x80))(0);
        (**(code **)(**(int **)(param_1[0x51] + 8 + iVar3) + 0x130))();
      }
      iVar2 = param_1[0x54];
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x24;
    } while (iVar4 < iVar2);
  }
  piVar1 = param_1 + 0x51;
  FUN_102c7830();
  FUN_102c7830();
  if (-1 < param_1[0x53]) {
    if (*piVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
      *piVar1 = 0;
    }
    param_1[0x52] = 0;
  }
  param_1[0x55] = *piVar1;
  param_1[0x6d] = 0;
  (**(code **)(*param_1 + 0xf8))(0,0);
  FUN_102c7050();
  return;
}



int __thiscall FUN_102c7990(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_102c7760();
  (**(code **)(*param_1 + 0x34c))(iVar1,param_2,param_3);
  FUN_10231af0(param_1[0x6d],param_1[0x56] + iVar1 * 0xc);
  *(undefined1 *)((int)param_1 + 0x1d9) = 1;
  return iVar1;
}



void __fastcall FUN_102c79e0(int *param_1)

{
  int iVar1;
  
  FUN_102c7830();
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



undefined4 * __thiscall FUN_102c7a40(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_1047b094;
  if (DAT_105c5b2c == '\0') {
    DAT_105c5b2c = '\x01';
    iVar1 = FUN_10288960("SectionedListPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102c42a0;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5b2d == '\0') {
    DAT_105c5b2d = '\x01';
    iVar1 = FUN_1028eae0("SectionedListPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102c42a0;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c5b2e == '\0') {
    DAT_105c5b2e = '\x01';
    iVar1 = FUN_102889a0("SectionedListPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102c42a0;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5b60 == '\0') {
    DAT_105c5b60 = '\x01';
    FUN_102c6b20("ScrollBarSliderMoved",&LAB_102c47b0,0,0,0,0,0,0,0,0);
  }
  param_1[0x50] = 0xffffffff;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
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
  param_1[0x68] = 0xffffffff;
  param_1[99] = 0xffffffff;
  param_1[100] = 0xffffffff;
  param_1[0x65] = 0xffffffff;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x69] = param_1[0x60];
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0xffffffff;
  iVar1 = FUN_10001090(0x168);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102bdbb0(param_1,"SectionedScrollBar",1);
  }
  param_1[0x74] = piVar3;
  (**(code **)(*piVar3 + 0x80))(0);
  (**(code **)(*(int *)param_1[0x74] + 0xb0))(param_1);
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  *(undefined1 *)((int)param_1 + 0x1d9) = 0;
  param_1[0x75] = 0;
  *(undefined1 *)(param_1 + 0x76) = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  *(undefined1 *)((int)param_1 + 0x1da) = 1;
  param_1[0x73] = 0x14;
  *(undefined1 *)((int)param_1 + 0x1db) = 1;
  *(undefined1 *)(param_1 + 0x77) = 1;
  return param_1;
}



void __fastcall FUN_102c7d20(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_1047b094;
  FUN_100918b0();
  FUN_102c6430();
  if (-1 < (int)param_1[0x62]) {
    iVar1 = param_1[0x60];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x60] = 0;
    }
    param_1[0x61] = 0;
  }
  FUN_102c6430();
  if (-1 < (int)param_1[0x58]) {
    iVar1 = param_1[0x56];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x56] = 0;
    }
    param_1[0x57] = 0;
  }
  FUN_102c79e0();
  FUN_10286790();
  return;
}



void __thiscall FUN_102c7dc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_10001090(0x1a4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c47c0(param_1,param_3,param_2);
  }
  FUN_102808e0();
  piVar3 = (int *)(param_1 + 0x144);
  iVar1 = FUN_102c75a0(*(undefined4 *)(param_1 + 0x150));
  iVar1 = iVar1 * 0x24;
  *(undefined4 *)(iVar1 + *piVar3) = param_2;
  *(undefined4 *)(*piVar3 + 8 + iVar1) = uVar2;
  *(undefined4 *)(*piVar3 + 0x20 + iVar1) = param_4;
  *(undefined1 *)(*piVar3 + 4 + iVar1) = 0;
  return;
}



void __thiscall FUN_102c7e40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_10001090(0x1a4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102c4c80(param_1,param_3,param_2);
  }
  FUN_102808e0();
  piVar3 = (int *)(param_1 + 0x144);
  iVar1 = FUN_102c75a0(*(undefined4 *)(param_1 + 0x150));
  iVar1 = iVar1 * 0x24;
  *(undefined4 *)(iVar1 + *piVar3) = param_2;
  *(undefined4 *)(*piVar3 + 8 + iVar1) = uVar2;
  *(undefined4 *)(*piVar3 + 0x20 + iVar1) = param_4;
  *(undefined1 *)(*piVar3 + 4 + iVar1) = 0;
  return;
}



undefined4 __thiscall FUN_102c7ee0(undefined4 param_1,byte param_2)

{
  FUN_102c7d20();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102c7f00(int *param_1,char *param_2)

{
  undefined4 uVar1;
  char *pcStack_80c;
  undefined1 local_800 [2048];
  
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  else if (*param_2 == '#') {
    pcStack_80c = param_2 + 1;
    pcStack_80c = (char *)(**(code **)(*DAT_105c5e48 + 0x18))();
    param_1[0xb] = (int)pcStack_80c;
    if (pcStack_80c != (char *)0xffffffff) {
      uVar1 = (**(code **)(*DAT_105c5e48 + 0x2c))();
      (**(code **)(*param_1 + 0x7c))(uVar1,0);
      return;
    }
  }
  pcStack_80c = (char *)0x800;
  (**(code **)(*DAT_105c5e48 + 0x10))(param_2,local_800);
  (**(code **)(*param_1 + 0x7c))(&pcStack_80c,0);
  return;
}



void __thiscall FUN_102c7f90(int param_1,undefined4 param_2)

{
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 1;
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



void __thiscall FUN_102c80c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102a8250(param_2,param_3);
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 1;
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



void __fastcall FUN_102c80f0(int *param_1)

{
  undefined4 unaff_ESI;
  undefined1 *puVar1;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar1 = local_8;
  (**(code **)(*param_1 + 8))(local_4,local_8);
  (**(code **)(*param_1 + 0x10))(unaff_ESI,puVar1);
  return;
}



void __fastcall FUN_102c8130(int *param_1)

{
  wint_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  wint_t *pwVar6;
  wint_t *pwVar7;
  int iStack_18;
  int iStack_14;
  int local_10;
  float local_4;
  
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xfe;
  param_1[0xc] = 0;
  if ((((*(byte *)(param_1 + 0xd) & 2) == 0) && ((char)param_1[0x13] == '\0')) &&
     (pwVar2 = _wcschr((wchar_t *)param_1[6],L'\n'), pwVar2 == (wchar_t *)0x0)) {
    if (param_1[10] == 0) {
      (**(code **)(*param_1 + 0xc))(param_1 + 10,&local_4);
    }
    local_10 = 0;
    if (((*(byte *)(param_1 + 0xd) & 4) != 0) != 0xffffffff) {
      do {
        iStack_18 = (**(code **)(*param_1 + 0x98))();
        if ((local_10 == 1) && (param_1[9] != 0)) {
          *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 8;
          param_1[0xc] = 0;
          iStack_18 = param_1[9];
        }
        iVar3 = (**(code **)(*DAT_105c5e3c + 0x11c))(iStack_18,0x2e);
        pwVar6 = (wint_t *)param_1[6];
        wVar1 = *pwVar6;
        iStack_14 = 0;
        while (wVar1 != 0) {
          if ((*(byte *)(param_1 + 0xd) & 0x10) != 0) {
            wVar1 = _towupper(wVar1);
          }
          if (wVar1 != 0xd) {
            if ((wVar1 == 0x26) && ((*(byte *)(param_1 + 0xd) & 0x20) == 0)) {
              if (pwVar6[1] == 0x26) {
LAB_102c8240:
                pwVar6 = pwVar6 + 1;
LAB_102c8243:
                iVar4 = (**(code **)(*DAT_105c5e3c + 0x11c))(iStack_18,wVar1);
                local_4 = (float)iVar4;
                if (pwVar6 != (wint_t *)param_1[6]) {
                  if ((float)param_1[10] < (float)(iVar3 * 3) + (float)iStack_14 + local_4) {
                    iVar4 = FUN_10362b70();
                    pwVar7 = pwVar6 + 1;
                    wVar1 = *pwVar7;
                    while (wVar1 != 0) {
                      iVar5 = (**(code **)(*DAT_105c5e3c + 0x11c))(iStack_18,wVar1);
                      pwVar7 = pwVar7 + 1;
                      iVar4 = iVar4 + iVar5;
                      wVar1 = *pwVar7;
                    }
                    if (param_1[10] < iVar4 + iStack_14) {
                      param_1[0xc] = (int)pwVar6;
                      break;
                    }
                  }
                  iStack_14 = FUN_10362b70();
                }
              }
            }
            else {
              if (((char)param_1[0x21] == '\0') || (wVar1 != 0x2a)) goto LAB_102c8243;
              if (pwVar6[1] == 0x2a) goto LAB_102c8240;
              wVar1 = pwVar6[1];
              while ((pwVar6 = pwVar6 + 1, wVar1 != 0 && (wVar1 != 0x2a))) {
                wVar1 = pwVar6[1];
              }
            }
          }
          pwVar7 = pwVar6 + 1;
          pwVar6 = pwVar6 + 1;
          wVar1 = *pwVar7;
        }
      } while ((param_1[0xc] != 0) &&
              (local_10 = local_10 + 1, local_10 < (int)(((*(byte *)(param_1 + 0xd) & 4) != 0) + 1))
              );
    }
  }
  return;
}



void __thiscall FUN_102c8380(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x34) =
       *(byte *)(param_1 + 0x34) ^ (param_2 * '\x02' ^ *(byte *)(param_1 + 0x34)) & 2;
  return;
}



void __thiscall FUN_102c83a0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x4c) = param_2;
  return;
}



void __thiscall FUN_102c83b0(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x34) =
       *(byte *)(param_1 + 0x34) ^ (param_2 << 5 ^ *(byte *)(param_1 + 0x34)) & 0x20;
  return;
}



void __thiscall FUN_102c83d0(int param_1,char param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x24) = param_3;
  *(byte *)(param_1 + 0x34) =
       *(byte *)(param_1 + 0x34) ^ (param_2 * '\x04' ^ *(byte *)(param_1 + 0x34)) & 4;
  return;
}



void __thiscall FUN_102c83f0(int param_1,char param_2)

{
  *(byte *)(param_1 + 0x34) =
       *(byte *)(param_1 + 0x34) ^ (param_2 << 4 ^ *(byte *)(param_1 + 0x34)) & 0x10;
  return;
}



void __thiscall FUN_102c8410(int param_1,short *param_2,char param_3)

{
  longlong lVar1;
  short sVar2;
  short *psVar3;
  undefined4 uVar4;
  
  if (param_3 != '\0') {
    *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  }
  if (param_2 == (short *)0x0) {
    param_2 = &DAT_103c6910;
  }
  psVar3 = param_2;
  do {
    sVar2 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar2 != 0);
  sVar2 = (short)((int)psVar3 - (int)(param_2 + 1) >> 1);
  *(short *)(param_1 + 0x1e) = sVar2;
  if (*(short *)(param_1 + 0x1c) <= sVar2) {
    FUN_10046ec0(*(undefined4 *)(param_1 + 0x18));
    sVar2 = *(short *)(param_1 + 0x1e) + 1;
    *(short *)(param_1 + 0x1c) = sVar2;
    lVar1 = (ulonglong)(uint)(int)sVar2 * 2;
    uVar4 = FUN_10001090(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *(undefined4 *)(param_1 + 0x18) = uVar4;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  psVar3 = *(short **)(param_1 + 0x18);
  do {
    sVar2 = *param_2;
    *psVar3 = sVar2;
    param_2 = param_2 + 1;
    psVar3 = psVar3 + 1;
  } while (sVar2 != 0);
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) | 1;
  return;
}



undefined4 * __thiscall FUN_102c84b0(undefined4 *param_1,undefined4 param_2)

{
  FUN_102a8570();
  *param_1 = &PTR_FUN_1047b474;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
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
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xdd;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0xb] = 0xffffffff;
  param_1[0x11] = 0;
  param_1[0x17] = 0;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xe3;
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)((int)param_1 + 0x82) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  FUN_102c8410(param_2,0);
  return param_1;
}



void __fastcall FUN_102c8550(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1047b474;
  FUN_10046ec0(param_1[6]);
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_102a81d0();
  return;
}



void __fastcall FUN_102c8590(int *param_1)

{
  int *piVar1;
  wint_t *pwVar2;
  wint_t _C;
  int iVar3;
  undefined4 uVar4;
  wint_t *pwVar5;
  int iStack_18;
  undefined4 uStack_14;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  piVar1 = param_1 + 0x14;
  param_1[0x17] = 0;
  if ((((char)param_1[0x13] != '\0') && (param_1[6] != 0)) &&
     (iVar3 = (**(code **)(*param_1 + 0x98))(), iVar3 != 0)) {
    (**(code **)(*param_1 + 0x98))();
    (**(code **)(*param_1 + 0x30))(auStack_4,auStack_8);
    pwVar5 = (wint_t *)param_1[6];
    _C = *pwVar5;
    iStack_18 = 0;
    while (_C != 0) {
      if ((*(byte *)(param_1 + 0xd) & 0x10) != 0) {
        _C = _towupper(_C);
      }
      if (_C != 0xd) {
        if (_C == 10) {
          iVar3 = FUN_100f2870(param_1[0x17]);
          uVar4 = FUN_10362b70();
          *(undefined4 *)(*piVar1 + iVar3 * 4) = uVar4;
        }
        else {
          if ((_C == 0x26) && ((*(byte *)(param_1 + 0xd) & 0x20) == 0)) {
            if (pwVar5[1] != 0x26) goto LAB_102c86dc;
            pwVar5 = pwVar5 + 1;
          }
          if ((iStack_18 != param_1[0x11]) && (pwVar5 == *(wint_t **)(param_1[0xe] + iStack_18 * 4))
             ) {
            iVar3 = FUN_100f2870(param_1[0x17]);
            uVar4 = FUN_10362b70();
            iStack_18 = iStack_18 + 1;
            *(undefined4 *)(*piVar1 + iVar3 * 4) = uVar4;
          }
          (**(code **)(*DAT_105c5e3c + 0x11c))(uStack_14,_C);
        }
      }
LAB_102c86dc:
      pwVar2 = pwVar5 + 1;
      pwVar5 = pwVar5 + 1;
      _C = *pwVar2;
    }
    iVar3 = FUN_100f2870(param_1[0x17]);
    uVar4 = FUN_10362b70();
    *(undefined4 *)(*piVar1 + iVar3 * 4) = uVar4;
  }
  return;
}



undefined4 * __thiscall FUN_102c8720(undefined4 *param_1,undefined4 param_2)

{
  FUN_102a8570();
  *param_1 = &PTR_FUN_1047b474;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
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
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xdd;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0xb] = 0xffffffff;
  param_1[0x11] = 0;
  param_1[0x17] = 0;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) & 0xe3;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)((int)param_1 + 0x82) = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  FUN_102c7f00(param_2);
  return param_1;
}



undefined4 * __thiscall FUN_102c87c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1047b474;
  FUN_10046ec0(param_1[6]);
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_102a81d0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102c8810(int *param_1)

{
  wint_t *pwVar1;
  short sVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  wint_t _C;
  int iVar7;
  wint_t *pwVar8;
  wint_t *pwStack_14;
  float fStack_10;
  wint_t *pwStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  uStack_8 = (**(code **)(*param_1 + 0x98))();
  fStack_10 = 0.0;
  pwStack_14 = (wint_t *)param_1[6];
  param_1[0x11] = 0;
  param_1[0x17] = 0;
  sVar2 = *(short *)param_1[6];
  bVar4 = false;
  iVar7 = 0;
  bVar6 = true;
  bVar5 = true;
  if ((sVar2 == 0xd) || (sVar2 == 10)) {
    iVar7 = 1;
  }
  pwVar8 = (wint_t *)((short *)param_1[6] + iVar7);
  _C = *pwVar8;
  while (pwStack_c = pwVar8, _C != 0) {
    if ((*(byte *)(param_1 + 0xd) & 0x10) != 0) {
      _C = _towupper(_C);
    }
    iVar7 = _iswspace(_C);
    if (iVar7 == 0) {
      if (!bVar4) {
        bVar4 = true;
        pwStack_14 = pwVar8;
        bVar5 = bVar6;
      }
    }
    else {
      bVar4 = false;
    }
    iVar7 = (**(code **)(*DAT_105c5e3c + 0x11c))(uStack_8,_C);
    fStack_4 = (float)iVar7;
    iVar7 = _iswcntrl(_C);
    if (iVar7 == 0) {
      bVar6 = false;
    }
    fVar3 = fStack_4 + fStack_10;
    if ((((float)param_1[10] < fVar3) || (_C == 0xd)) || (_C == 10)) {
      bVar4 = false;
      bVar6 = true;
      if ((_C != 0xd) && (_C != 10)) {
        if (bVar5) {
          FUN_10231af0(param_1[0x11],&pwStack_c);
        }
        else {
          FUN_10231af0(param_1[0x11],&pwStack_14);
          pwVar8 = pwStack_14 + -1;
        }
      }
      fVar3 = 0.0;
    }
    pwVar1 = pwVar8 + 1;
    pwVar8 = pwVar8 + 1;
    fStack_10 = fVar3;
    _C = *pwVar1;
  }
  FUN_102c8590();
  return;
}



void __thiscall FUN_102c8970(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int *local_4;
  
  param_1[10] = param_2;
  local_4 = param_1;
  if ((*(byte *)(param_1 + 0xd) & 1) != 0) {
    if (((*(byte *)(param_1 + 0xd) & 2) != 0) || ((char)param_1[0x13] != '\0')) {
      FUN_102c8810();
    }
    FUN_102c8130();
  }
  puVar1 = &param_2;
  (**(code **)(*param_1 + 8))(&local_4,puVar1);
  (**(code **)(*param_1 + 0x10))(puVar1,local_4);
  return;
}



void __fastcall FUN_102c89d0(int *param_1)

{
  wint_t _C;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  wint_t *pwVar5;
  undefined1 *puVar6;
  int iStack_44;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uStack_34;
  int iVar10;
  undefined1 auStack_14 [12];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  uStack_34 = local_8;
  (**(code **)(*param_1 + 0xc))(local_4);
  puVar6 = (undefined1 *)0x0;
  if ((param_1[6] != 0) && (iVar1 = (**(code **)(*param_1 + 0x98))(), iVar1 != 0)) {
    if ((*(byte *)(param_1 + 0xd) & 1) != 0) {
      if (((*(byte *)(param_1 + 0xd) & 2) != 0) || ((char)param_1[0x13] != '\0')) {
        FUN_102c8810();
      }
      FUN_102c8130();
    }
    iVar1 = *param_1;
    puVar7 = auStack_14;
    piVar2 = (int *)(**(code **)(iVar1 + 0x38))(puVar7);
    iStack_44 = *piVar2;
    (**(code **)(iVar1 + 0x5c))();
    uVar3 = (**(code **)(*param_1 + 0x98))();
    (**(code **)(*param_1 + 0x54))(uVar3);
    (**(code **)(*DAT_105c5e3c + 0x10c))(uVar3);
    iVar1 = 0;
    iVar9 = 0;
    iVar8 = 0;
    (**(code **)(*param_1 + 0x30))(auStack_14 + -0x1c,&uStack_34);
    iVar10 = 0;
    if (param_1[0x17] != 0) {
      iVar1 = *(int *)param_1[0x14];
    }
    pwVar5 = (wint_t *)param_1[6];
    _C = *pwVar5;
    if (_C != 0) {
      do {
        if ((*(byte *)(param_1 + 0xd) & 0x10) != 0) {
          _C = _towupper(_C);
        }
        if (_C != 0xd) {
          if (_C == 10) {
            iStack_44 = iStack_44 + 1;
            if (iStack_44 < param_1[0x17]) {
              puVar6 = puVar6 + (int)uStack_34;
              iVar1 = *(int *)(param_1[0x14] + iStack_44 * 4);
              puVar7 = puVar6;
            }
            else {
              iVar1 = 0;
              puVar6 = puVar6 + (int)uStack_34;
              puVar7 = puVar6;
            }
          }
          else {
            if ((_C == 0x26) && ((*(byte *)(param_1 + 0xd) & 0x20) == 0)) {
              if (pwVar5[1] != 0x26) {
                (**(code **)(*DAT_105c5e3c + 0x50))(iVar9 + iVar1,puVar6 + iVar8);
                (**(code **)(*DAT_105c5e3c + 0x5c))(0x5f,0);
                goto LAB_102c8be6;
              }
              pwVar5 = pwVar5 + 1;
            }
            if (pwVar5 == (wint_t *)param_1[0xc]) {
              iVar10 = 3;
              do {
                (**(code **)(*DAT_105c5e3c + 0x50))(iVar9 + iVar1,puVar6 + iVar8);
                (**(code **)(*DAT_105c5e3c + 0x5c))(0x2e,0);
                iVar4 = (**(code **)(*DAT_105c5e3c + 0x11c))(iVar8,0x2e);
                iVar1 = iVar1 + iVar4;
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
              return;
            }
            if ((iVar10 != param_1[0x11]) && (pwVar5 == *(wint_t **)(param_1[0xe] + iVar10 * 4))) {
              iStack_44 = iStack_44 + 1;
              if (iStack_44 < param_1[0x17]) {
                iVar1 = *(int *)(param_1[0x14] + iStack_44 * 4);
              }
              else {
                iVar1 = 0;
              }
              puVar6 = puVar6 + (int)uStack_34;
              iVar10 = iVar10 + 1;
              puVar7 = puVar6;
            }
            (**(code **)(*DAT_105c5e3c + 0x50))(iVar9 + iVar1,puVar6 + iVar8);
            iVar4 = (**(code **)(*DAT_105c5e3c + 0x11c))(uStack_34,_C);
            puVar6 = puVar7;
            (**(code **)(*DAT_105c5e3c + 0x5c))(_C,0);
            iVar1 = iVar1 + iVar4;
            puVar7 = puVar6;
          }
        }
LAB_102c8be6:
        _C = pwVar5[1];
        pwVar5 = pwVar5 + 1;
        if (_C == 0) {
          return;
        }
      } while( true );
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_102c8c70(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  wint_t wVar2;
  undefined4 uVar3;
  int iVar4;
  wint_t *pwVar5;
  int iVar6;
  int unaff_retaddr;
  wint_t *pwStack_18;
  int local_10;
  int iStack_c;
  int aiStack_8 [2];
  
  *param_2 = 0;
  *param_3 = 0;
  local_10 = param_1[8];
  iVar1 = param_1[6];
  if (local_10 != 0) {
    if (((*(byte *)(param_1 + 0xd) & 2) != 0) || ((char)param_1[0x13] != '\0')) {
      FUN_102c8810();
    }
    iVar4 = *DAT_105c5e3c;
    uVar3 = (**(code **)(*param_1 + 0x98))();
    iVar4 = (**(code **)(iVar4 + 0x10c))(uVar3);
    pwVar5 = pwStack_18;
    do {
      wVar2 = *pwVar5;
      pwVar5 = pwVar5 + 1;
    } while (wVar2 != 0);
    iVar6 = (int)pwVar5 - (int)(pwStack_18 + 1) >> 1;
    _DAT_00000000 = iVar4;
    if (0 < iVar6) {
      pwVar5 = pwStack_18;
      pwStack_18 = (wint_t *)iVar6;
      do {
        wVar2 = *pwVar5;
        if ((*(byte *)(param_1 + 0xd) & 0x10) != 0) {
          wVar2 = _towupper(wVar2);
        }
        if (((wVar2 != 0x26) || ((*(byte *)(param_1 + 0xd) & 0x20) != 0)) || (pwVar5[1] == 0)) {
          (**(code **)(*DAT_105c5e3c + 0x118))(iVar1,wVar2,&iStack_c,&local_10,aiStack_8);
          *param_2 = *param_2 + iStack_c + local_10 + aiStack_8[0];
          if (wVar2 == 10) {
            _DAT_00000000 = _DAT_00000000 + iVar4;
            if (unaff_retaddr < *param_2) {
              unaff_retaddr = *param_2;
            }
            *param_2 = 0;
          }
          if ((((*(byte *)(param_1 + 0xd) & 2) != 0) || ((char)param_1[0x13] != '\0')) &&
             (0 < param_1[0x11])) {
            iVar6 = 0;
            do {
              if (pwVar5 == *(wint_t **)(param_1[0xe] + iVar6 * 4)) {
                _DAT_00000000 = _DAT_00000000 + iVar4;
                if (unaff_retaddr < *param_2) {
                  unaff_retaddr = *param_2;
                }
                *param_2 = 0;
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < param_1[0x11]);
          }
        }
        pwVar5 = pwVar5 + 1;
        pwStack_18 = (wint_t *)((int)pwStack_18 + -1);
      } while (pwStack_18 != (wint_t *)0x0);
    }
    if (*param_2 < unaff_retaddr) {
      *param_2 = unaff_retaddr;
    }
  }
  return;
}



void __fastcall FUN_102c8ed0(int *param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined1 auStack_4 [4];
  
  CVProfile::EnterScope((CVProfile *)g_VProfCurrentProfile_exref,"HTML::Paint()",0,"VGUI",false,4);
  if ((char)param_1[0x73] != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x360);
    *(undefined1 *)(param_1 + 0x73) = 0;
    (*pcVar1)();
    FUN_1027af50(&iStack_c,&uStack_8);
    (**(code **)(*param_1 + 0x364))(iStack_c,uStack_8);
  }
  FUN_10119b00();
  if ((int *)param_1[0x51] == (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x102c8f50. Too many branches
                    // WARNING: Treating indirect jump as call
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return;
  }
  cVar2 = (**(code **)(*(int *)param_1[0x51] + 0xb0))();
  if ((cVar2 == '\0') || (cVar2 = (**(code **)(*DAT_105c5e3c + 0xdc))(7), cVar2 == '\0')) {
    if (param_1[0x51] != 0) {
      FUN_1027af50(&iStack_c,&uStack_8);
      cVar2 = (**(code **)(*(int *)param_1[0x51] + 0xb0))();
      if (cVar2 != '\0') {
        (**(code **)(*param_1 + 0x364))(iStack_c,uStack_8);
      }
      cVar2 = (**(code **)(*(int *)param_1[0x51] + 0xb0))();
      if (((cVar2 != '\0') || ((char)param_1[0x6a] != '\0')) && ((char)param_1[0x6c] == '\0')) {
        (**(code **)(*DAT_105c5e3c + 0x68))(param_1[0x51]);
      }
      cVar2 = (**(code **)(*(int *)param_1[0x51] + 0xb0))();
      if (cVar2 != '\0') {
        iVar3 = (**(code **)(*(int *)param_1[0x51] + 0x30))();
        param_1[0x53] = iVar3;
        if (iVar3 != 0) {
          iVar3 = *DAT_105c5e3c;
          puVar4 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(&iStack_10);
          (**(code **)(iVar3 + 0x28))(*puVar4);
          (**(code **)(*(int *)param_1[0x53] + 4))(0,0);
          (*(code *)**(undefined4 **)param_1[0x53])();
        }
      }
    }
    if ((0 < param_1[0x60]) || (0 < param_1[0x61])) {
      FUN_1027af50(&iStack_c,&iStack_10);
      piVar5 = (int *)(**(code **)(*param_1 + 0x104))();
      uStack_8 = 0;
      uStack_14 = 0;
      iStack_1c = 0;
      iStack_18 = 0;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x10))(&uStack_8,&uStack_14,&iStack_1c,&iStack_18);
      }
      iVar3 = *DAT_105c5e3c;
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(auStack_4);
      (**(code **)(iVar3 + 0x28))(*puVar4);
      if (param_1[0x60] != 0) {
        (**(code **)(*DAT_105c5e3c + 0x30))
                  ((iStack_c - param_1[0x60]) - iStack_1c,uStack_14,iStack_c,iStack_10 - iStack_18);
      }
      if (param_1[0x61] != 0) {
        (**(code **)(*DAT_105c5e3c + 0x30))
                  (uStack_8,(iStack_10 - param_1[0x61]) - iStack_18,
                   (iStack_c - param_1[0x60]) - iStack_1c,iStack_10);
      }
    }
  }
                    // WARNING: Could not recover jumptable at 0x102c9162. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __fastcall FUN_102c9170(int *param_1)

{
  FUN_1027e730();
                    // WARNING: Could not recover jumptable at 0x102c9180. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102c9190(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_10119b00();
  (**(code **)(*param_1 + 0x10))();
  if (*(char *)((int)param_1 + 0x199) != '\0') {
    if ((int *)param_1[0x51] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x51] + 0x34))(1);
    }
    *(undefined1 *)((int)param_1 + 0x199) = 0;
  }
  cVar1 = (**(code **)(*(int *)param_1[0x56] + 0x84))();
  if (cVar1 == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_1027bff0();
  }
  iVar3 = FUN_1027bff0();
  uVar4 = FUN_1027c020();
  FUN_1027af80(0,0,iVar3 - iVar2,uVar4);
  return;
}



void __fastcall FUN_102c92b0(int *param_1)

{
  char cVar1;
  
  FUN_10119b00();
  (**(code **)(*param_1 + 0x360))();
  if (param_1[0x59] != 0) {
    cVar1 = (**(code **)(*(int *)param_1[0x59] + 0x84))();
    if (cVar1 != '\0') {
      (**(code **)(*(int *)param_1[0x59] + 0x80))(0);
    }
  }
  return;
}



void __thiscall FUN_102c9300(int *param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar7;
  int unaff_retaddr;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [8];
  int iStack_4;
  
  if (((int *)param_1[0x51] != (int *)0x0) &&
     ((cVar1 = (**(code **)(*(int *)param_1[0x51] + 0xb0))(), cVar1 == '\0' ||
      (fVar7 = (float10)(**(code **)(*DAT_105c5e50 + 0x14))(),
      (float10)*(double *)(param_1 + 0x68) <= fVar7)))) {
    fVar7 = (float10)(**(code **)(*DAT_105c5e50 + 0x14))();
    *(double *)(param_1 + 0x68) = (double)(fVar7 + (float10)0.1);
    cVar1 = (**(code **)(*(int *)param_1[0x56] + 0x84))();
    uStack_24 = CONCAT13(cVar1,(undefined3)uStack_24);
    if (((int *)param_1[0x51] == (int *)0x0) ||
       (cVar2 = (**(code **)(*(int *)param_1[0x51] + 0xb0))(), cVar2 == '\0')) {
      if (param_1[0x51] != 0) {
        if ((char)param_1[100] == '\0') {
          param_1[0x60] = 0;
          param_1[0x61] = 0;
          (**(code **)(*(int *)param_1[0x56] + 0x80))(0);
          (**(code **)(*(int *)param_1[0x55] + 0x80))(0);
          (**(code **)(*param_1 + 0x360))();
        }
        else {
          iStack_18 = 0;
          do {
            iVar3 = iStack_18;
            if (iStack_18 == 0) {
              (**(code **)(*(int *)param_1[0x51] + 0x7c))
                        (auStack_c,auStack_10,&iStack_1c,&iStack_20);
              cVar1 = (**(code **)(*(int *)param_1[0x51] + 0x94))();
              unaff_EDI = unaff_EDI + 0xe;
              unaff_EBX = unaff_EBX + 5;
            }
            else {
              (**(code **)(*(int *)param_1[0x51] + 0x80))
                        (auStack_c,auStack_10,&iStack_1c,&iStack_20);
              cVar1 = (**(code **)(*(int *)param_1[0x51] + 0x98))();
              cVar2 = (**(code **)(*(int *)param_1[0x51] + 0x94))();
              if (cVar2 == '\0') {
                unaff_EBX = unaff_EBX + -2;
              }
              else {
                unaff_EBX = unaff_EBX + 0x10;
              }
              unaff_EDI = unaff_EDI + 5;
            }
            if (((cVar1 == '\0') || (unaff_EDI == 0)) || (unaff_EBX == 0)) {
              if (iVar3 == 0) {
                piVar6 = (int *)param_1[0x55];
                param_1[0x61] = 0;
              }
              else {
                piVar6 = (int *)param_1[0x56];
                param_1[0x60] = 0;
              }
              (**(code **)(*piVar6 + 0x80))(0);
            }
            else {
              FUN_1027af50(&iStack_14,&iStack_18);
              piVar6 = (int *)param_1[0x56];
              if (iVar3 == 0) {
                piVar6 = (int *)param_1[0x55];
              }
              cVar1 = (**(code **)(*piVar6 + 0x84))();
              if (cVar1 == '\0') {
                (**(code **)(*piVar6 + 0x80))(1);
                iVar5 = FUN_102de0e0(0x24);
                if (iVar5 == 0) {
                  uVar4 = 0;
                }
                else {
                  uVar4 = FUN_102de100("OnSliderMoved");
                }
                (**(code **)(*param_1 + 0x88))(param_1,uVar4,0x3ca3d70a);
              }
              uStack_24 = iStack_18 - unaff_EDI;
              if (iVar3 == 0) {
                uStack_24 = iStack_14 - unaff_EBX;
              }
              uVar4 = (**(code **)(*(int *)param_1[0x51] + 0x90))();
              if (iVar3 == 0) {
                uVar4 = (**(code **)(*(int *)param_1[0x51] + 0x8c))();
              }
              iVar3 = (**(code **)(*(int *)param_1[0x51] + 0x88))();
              if (unaff_ESI == 0) {
                iVar3 = (**(code **)(*(int *)param_1[0x51] + 0x84))();
              }
              (**(code **)(*piVar6 + 0xcc))(0);
              (**(code **)(*piVar6 + 0x338))(unaff_ESI);
              (**(code **)(*piVar6 + 0x330))(0,uVar4);
              (**(code **)(*piVar6 + 0x358))(5);
              iVar5 = (**(code **)(*piVar6 + 0x32c))();
              if ((iVar5 + 5 < iVar3) ||
                 (iVar5 = (**(code **)(*piVar6 + 0x32c))(), iVar3 < iVar5 + -5)) {
                (**(code **)(*piVar6 + 0x328))(iVar3);
              }
              if (iStack_18 == 0) {
                FUN_1027aec0(0,(param_3 - iStack_20) + -1);
                FUN_1027f0e0(iStack_1c);
                param_1[0x61] = iStack_20;
                iVar3 = iStack_18;
              }
              else {
                FUN_1027aec0((param_2 - iStack_1c) + 1,0);
                FUN_1027c050(iStack_20);
                param_1[0x60] = iStack_1c;
                iVar3 = iStack_18;
              }
            }
            iStack_18 = iVar3 + 1;
          } while (iStack_18 < 2);
        }
      }
    }
    else if (((char)param_1[100] == '\0') || ((int *)param_1[0x51] == (int *)0x0)) {
      param_1[0x60] = 0;
      param_1[0x61] = 0;
      cVar1 = (**(code **)(*(int *)param_1[0x56] + 0x84))();
      if (cVar1 != '\0') {
        (**(code **)(*(int *)param_1[0x56] + 0x80))(0);
        (**(code **)(*param_1 + 0xf8))(0,0);
      }
      cVar1 = (**(code **)(*(int *)param_1[0x55] + 0x84))();
      if (cVar1 != '\0') {
        (**(code **)(*(int *)param_1[0x55] + 0x80))(0);
        (**(code **)(*param_1 + 0xf8))(0,0);
      }
      (**(code **)(*param_1 + 0x360))();
    }
    else {
      piVar6 = &iStack_18;
      (**(code **)(*(int *)param_1[0x51] + 0x18))(piVar6,&iStack_1c);
      if ((iStack_20 < 0) || (cVar1 < '\0')) {
        param_1[0x60] = 0;
        param_1[0x61] = 0;
        (**(code **)(*(int *)param_1[0x56] + 0x80))(0);
        (**(code **)(*(int *)param_1[0x55] + 0x80))(0);
        (**(code **)(*param_1 + 0x360))();
        if (cVar1 == '\0') {
          return;
        }
        (**(code **)(*param_1 + 0xf8))(0,0);
        return;
      }
      if (unaff_retaddr < uStack_24) {
        cVar1 = (**(code **)(*(int *)param_1[0x56] + 0x84))();
        if (cVar1 == '\0') {
          (**(code **)(*param_1 + 0xf8))(0,0);
          (**(code **)(*(int *)param_1[0x56] + 0x80))(1);
          iVar3 = FUN_102de0e0(0x24);
          if (iVar3 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = FUN_102de100("ScrollBarSliderMoved");
          }
          (**(code **)(*param_1 + 0x88))(param_1,uVar4,0x3ca3d70a);
        }
        (**(code **)(*(int *)param_1[0x56] + 0xcc))(0);
        (**(code **)(*(int *)param_1[0x56] + 0x338))(unaff_retaddr / 2);
        (**(code **)(*(int *)param_1[0x56] + 0x330))(0,unaff_EDI - unaff_retaddr / 2);
        (**(code **)(*(int *)param_1[0x56] + 0x358))(5);
        uVar4 = 0;
        iVar3 = FUN_1027bff0(0);
        FUN_1027aec0(iStack_4 - iVar3,uVar4);
        if (iStack_4 < unaff_EBP) {
          iVar3 = FUN_1027c020();
          iVar3 = unaff_retaddr - iVar3;
        }
        else {
          iVar3 = unaff_retaddr;
        }
        uVar4 = FUN_1027bff0(iVar3);
        FUN_1027af20(uVar4,iVar3);
        iVar3 = FUN_1027bff0();
        param_1[0x60] = iVar3;
      }
      else {
        param_1[0x60] = 0;
        (**(code **)(*(int *)param_1[0x56] + 0x80))(0);
        (**(code **)(*param_1 + 0x360))();
      }
      if (iStack_4 < unaff_EBP) {
        cVar1 = (**(code **)(*(int *)param_1[0x55] + 0x84))();
        if (cVar1 == '\0') {
          (**(code **)(*(int *)param_1[0x55] + 0x80))(1);
          (**(code **)(*(int *)param_1[0x56] + 0xf8))(0,0);
          (**(code **)(*param_1 + 0xf8))(0,0);
          iVar3 = FUN_102de0e0(0x24);
          if (iVar3 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = FUN_102de100("ScrollBarSliderMoved");
          }
          (**(code **)(*param_1 + 0x88))(param_1,uVar4,0x3ca3d70a);
        }
        (**(code **)(*(int *)param_1[0x55] + 0xcc))(0);
        (**(code **)(*(int *)param_1[0x55] + 0x338))(iStack_4 / 2);
        (**(code **)(*(int *)param_1[0x55] + 0x330))(0,(int)piVar6 - iStack_4 / 2);
        (**(code **)(*(int *)param_1[0x55] + 0x358))(5);
        iVar3 = FUN_1027bff0();
        FUN_1027aec0(0,(unaff_retaddr - iVar3) + -1);
        if (unaff_retaddr < iStack_1c) {
          uVar4 = FUN_1027bff0();
          iVar3 = FUN_1027bff0(uVar4);
          iStack_4 = iStack_4 - iVar3;
        }
        else {
          uVar4 = FUN_1027bff0();
        }
        FUN_1027af20(iStack_4,uVar4);
        iVar3 = FUN_1027bff0();
        param_1[0x61] = iVar3;
      }
      else {
        param_1[0x61] = 0;
        cVar1 = (**(code **)(*(int *)param_1[0x55] + 0x84))();
        if (cVar1 != '\0') {
          (**(code **)(*(int *)param_1[0x55] + 0x80))(0);
          (**(code **)(*param_1 + 0xf8))(0,0);
          iVar3 = FUN_102de0e0(0x24);
          if (iVar3 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = FUN_102de100("ScrollBarSliderMoved");
          }
          (**(code **)(*param_1 + 0x88))(param_1,uVar4,0x3ca3d70a);
        }
        (**(code **)(*param_1 + 0x360))();
      }
    }
    cVar1 = (**(code **)(*(int *)param_1[0x56] + 0x84))();
    if (uStack_24._3_1_ != cVar1) {
      (**(code **)(*param_1 + 0xf8))(0,0);
    }
  }
  return;
}



void __fastcall FUN_102c9d50(int *param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uStack_10;
  int aiStack_c [3];
  
  CVProfile::EnterScope((CVProfile *)g_VProfCurrentProfile_exref,"HTML::OnTick",0,"VGUI",false,4);
  if ((param_1[0x51] != 0) && (DAT_105c5e40 != (int *)0x0)) {
    iVar4 = *DAT_105c5e40;
    uVar3 = (**(code **)*param_1)();
    cVar2 = (**(code **)(iVar4 + 0x68))(uVar3);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*(int *)param_1[0x51] + 0xb0))();
      if (cVar2 == '\0') {
        cVar2 = (**(code **)(*DAT_105c5e3c + 0x234))(param_1[0x51]);
        if (cVar2 != '\0') {
          pcVar1 = *(code **)(*param_1 + 0x10);
          *(undefined1 *)(param_1 + 0x73) = 1;
          (*pcVar1)();
        }
      }
      else {
        puVar6 = &uStack_10;
        (**(code **)(*(int *)param_1[0x51] + 0xb8))(puVar6,aiStack_c);
        FUN_1027af50(aiStack_c,&uStack_10);
        (**(code **)(*param_1 + 0x364))(aiStack_c[0],uStack_10);
        cVar2 = (**(code **)(*(int *)param_1[0x56] + 0x84))();
        if ((cVar2 != '\0') &&
           (iVar4 = (**(code **)(*(int *)param_1[0x56] + 0x32c))(),
           uVar5 = iVar4 - (int)puVar6 >> 0x1f, 2 < (int)((iVar4 - (int)puVar6 ^ uVar5) - uVar5))) {
          (**(code **)(*(int *)param_1[0x56] + 0x328))(puVar6);
          param_1[0x5f] = (int)puVar6;
        }
        cVar2 = (**(code **)(*(int *)param_1[0x55] + 0x84))();
        if ((cVar2 != '\0') &&
           (iVar4 = (**(code **)(*(int *)param_1[0x55] + 0x32c))(),
           uVar5 = iVar4 - aiStack_c[0] >> 0x1f, 2 < (int)((iVar4 - aiStack_c[0] ^ uVar5) - uVar5)))
        {
          (**(code **)(*(int *)param_1[0x55] + 0x328))(aiStack_c[0]);
          param_1[0x5e] = aiStack_c[0];
        }
      }
    }
  }
                    // WARNING: Could not recover jumptable at 0x102c9ed9. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_102ca0a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if ((int *)param_1[0x51] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x51] + 0xb0))();
    if ((cVar1 != '\0') && (cVar1 = (**(code **)(*DAT_105c5e3c + 0xdc))(7), cVar1 != '\0')) {
      return;
    }
    iVar2 = (**(code **)(*DAT_105c5e38 + 0x18))();
    iVar3 = (**(code **)*param_1)();
    if (iVar2 == iVar3) {
      param_1[0x5a] = param_2;
      param_1[0x5b] = param_3;
      (**(code **)(*(int *)param_1[0x51] + 0x60))(param_2,param_3,0);
    }
  }
  return;
}



void __thiscall FUN_102ca160(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x144) != 0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x144) + 0xb0))();
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(param_1 + 0x144) + 0x40))(param_2,0);
    }
  }
  return;
}



void __thiscall FUN_102ca220(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x144) != 0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x144) + 0xb0))();
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(param_1 + 0x144) + 0x54))(param_2,0);
    }
  }
  return;
}



void __fastcall FUN_102ca4f0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_8;
  int local_4;
  
  FUN_1027af50(&local_8,&local_4);
  if (*(int **)(param_1 + 0x144) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x144) + 0xb0))();
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x144) + 0x38))
                (local_8 - *(int *)(param_1 + 0x180),local_4 - *(int *)(param_1 + 0x184));
      return;
    }
    local_8 = local_8 - *(int *)(param_1 + 0x180);
    if ((*(int *)(param_1 + 0x188) != local_8) ||
       (*(int *)(param_1 + 0x18c) != local_4 - *(int *)(param_1 + 0x184))) {
      local_4 = local_4 - *(int *)(param_1 + 0x184);
      *(int *)(param_1 + 0x188) = local_8;
      *(int *)(param_1 + 0x18c) = local_4;
      if (local_4 < 1) {
        FUN_1027c050(0x40);
        *(undefined4 *)(param_1 + 0x18c) = 0x40;
      }
      (**(code **)(**(int **)(param_1 + 0x144) + 0x38))
                (*(undefined4 *)(param_1 + 0x188),*(undefined4 *)(param_1 + 0x18c));
      uVar2 = (**(code **)(**(int **)(param_1 + 0x158) + 0x32c))();
      uVar3 = (**(code **)(**(int **)(param_1 + 0x154) + 0x32c))();
      (**(code **)(**(int **)(param_1 + 0x144) + 0x9c))(uVar3);
      (**(code **)(**(int **)(param_1 + 0x144) + 0xa0))(uVar2);
    }
  }
  return;
}



void __fastcall FUN_102ca720(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  cVar1 = (**(code **)(*(int *)param_1[0x55] + 0x84))();
  if (cVar1 == '\0') {
    param_1[0x5e] = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1[0x55] + 0x32c))();
    cVar1 = (**(code **)(*(int *)param_1[0x51] + 0xb0))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x51] + 0x4c))(iVar2);
      param_1[0x5e] = iVar2;
    }
    else {
      (**(code **)(*(int *)param_1[0x51] + 0x4c))(iVar2 - param_1[0x5e]);
      param_1[0x5e] = iVar2;
    }
  }
  cVar1 = (**(code **)(*(int *)param_1[0x56] + 0x84))();
  if (cVar1 == '\0') {
    param_1[0x5f] = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1[0x56] + 0x32c))();
    cVar1 = (**(code **)(*(int *)param_1[0x51] + 0xb0))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x51] + 0x48))(iVar2);
      param_1[0x5f] = iVar2;
    }
    else {
      (**(code **)(*(int *)param_1[0x51] + 0x48))(iVar2 - param_1[0x5f]);
      param_1[0x5f] = iVar2;
    }
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0xb8))(0);
    return;
  }
  uVar3 = FUN_102de100("HTMLSliderMoved");
  (**(code **)(*param_1 + 0xb8))(uVar3);
  return;
}



void __thiscall FUN_102ca870(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x15c) + 0x3a8))(*(undefined4 *)(param_1 + 0x1ac),param_2);
  return;
}



void __fastcall FUN_102ca900(int param_1)

{
  FUN_1029a0f0();
  if (*(int *)(param_1 + 0x144) == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x102ca91d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x144) + 0x74))();
  return;
}



void __fastcall FUN_102ca930(int param_1)

{
  char cVar1;
  
  FUN_1029a0f0();
  cVar1 = (**(code **)(**(int **)(param_1 + 0x15c) + 0xf4))();
  if ((cVar1 == '\0') && (*(int *)(param_1 + 0x144) != 0)) {
                    // WARNING: Could not recover jumptable at 0x102ca961. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x144) + 0x78))();
    return;
  }
  return;
}



void __thiscall FUN_102ca970(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((((*(char *)(param_1 + 0x74) != '\0') || (*(char *)(param_1 + 0x6c) == '\0')) &&
      ((iVar1 = FUN_102da6a0(param_2,&DAT_1047b74c), iVar1 != 0 ||
       ((iVar1 = FUN_102da6a0(param_2,&DAT_1047b744), iVar1 != 0 ||
        (iVar1 = FUN_102da6a0(param_2,&DAT_1047b73c), iVar1 != 0)))))) &&
     (*(undefined1 *)(param_1 + 0x74) = 0, *(char *)(param_1 + 0x6c) == '\0')) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  return;
}



void __thiscall FUN_102cac10(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1[0x105] + 0x144) != 0) {
    iVar1 = (**(code **)(*DAT_105c5e38 + 0x18))();
    iVar2 = (**(code **)*param_1)();
    if (iVar1 == iVar2) {
      param_1[0x108] = param_3;
      param_1[0x107] = param_2;
      (**(code **)(**(int **)(param_1[0x105] + 0x144) + 0x60))(param_2,param_3,1);
    }
  }
  return;
}



undefined4 * __thiscall FUN_102cada0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,"HTMLInterior");
  *param_1 = &PTR_FUN_1047b784;
  if (DAT_105c5b7f == '\0') {
    DAT_105c5b7f = '\x01';
    iVar1 = FUN_10288960("HTMLInterior");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102c8e20;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5b80 == '\0') {
    DAT_105c5b80 = '\x01';
    iVar1 = FUN_1028eae0("HTMLInterior");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102c8e20;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c5b81 == '\0') {
    DAT_105c5b81 = '\x01';
    iVar1 = FUN_102889a0("HTMLInterior");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102c8e20;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x50] = param_2;
  FUN_1027f080(0);
  FUN_1027c930(0);
  FUN_1027ca40(0);
  return param_1;
}



undefined4 * __thiscall FUN_102caef0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102b7290(param_2,param_3);
  *param_1 = &PTR_FUN_1047bab4;
  if (DAT_105c5b94 == '\0') {
    DAT_105c5b94 = '\x01';
    iVar1 = FUN_10288960("PopupMenuHost");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102c8e30;
    uVar2 = FUN_10288960(&DAT_1041aed0);
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5b95 == '\0') {
    DAT_105c5b95 = '\x01';
    iVar1 = FUN_1028eae0("PopupMenuHost");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102c8e30;
    uVar2 = FUN_1028eae0(&DAT_1041aed0);
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c5b96 == '\0') {
    DAT_105c5b96 = '\x01';
    iVar1 = FUN_102889a0("PopupMenuHost");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102c8e30;
    uVar2 = FUN_102889a0(&DAT_1041aed0);
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined1 *)(param_1 + 0x109) = 1;
  param_1[0x105] = param_2;
  return param_1;
}



void __fastcall FUN_102cafc0(int param_1)

{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x424) == '\0') {
    FUN_102b49c0();
    piVar1 = *(int **)(*(int *)(param_1 + 0x414) + 0x144);
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x102cafe7. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0x70))();
      return;
    }
  }
  return;
}



undefined4 * __thiscall FUN_102cb060(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1047bab4;
  FUN_102b69c0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102cb110(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_1027c860();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_1027c860();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))(1);
    }
    FUN_1027c8a0(0);
  }
  iVar1 = FUN_10001090(0x6a8);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102d6690(param_1 + -0x13c,param_2,1,0);
  }
  FUN_1027c8a0(uVar3);
  FUN_1027c860(param_3);
  FUN_102d4da0(param_3);
  piVar2 = (int *)FUN_1027c860();
  (**(code **)(*piVar2 + 0xb0))(param_1 + -0x13c);
  piVar2 = (int *)FUN_1027c860();
  (**(code **)(*piVar2 + 0xa8))(1);
  uVar3 = 0;
  FUN_1027c860(0);
  FUN_102d37d0(uVar3);
  return;
}



undefined4 __thiscall
FUN_102cb200(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int local_4;
  
  iVar7 = 0;
  if (param_2 == 0) {
    return 1;
  }
  iVar2 = FUN_102da170(param_2,"about:blank");
  if (iVar2 == 0) {
    return 1;
  }
  bVar1 = false;
  local_4 = 0;
  if (0 < param_1[0x70]) {
    do {
      iVar2 = param_1[0x6d];
      uVar3 = FUN_102da090(iVar2 + iVar7 + 4);
      iVar2 = FUN_102da3c0(iVar2 + iVar7 + 4,param_2,uVar3);
      if (iVar2 == 0) {
        iVar2 = FUN_1027c860();
        if (iVar2 != 0) {
          iVar4 = FUN_102de0e0(0x24);
          if (iVar4 == 0) {
            uVar3 = 0;
          }
          else {
            iVar4 = param_1[0x6d] + iVar7 + 4;
            pcVar8 = "protocol";
            iVar5 = FUN_102da090(param_1[0x6d] + iVar7 + 4,"protocol",iVar4);
            uVar3 = FUN_102df510("CustomURL",&DAT_1047b6e8,iVar5 + 3 + param_2,pcVar8,iVar4);
          }
          (**(code **)(*param_1 + 0x88))(iVar2,uVar3,0);
        }
        bVar1 = true;
      }
      local_4 = local_4 + 1;
      iVar7 = iVar7 + 0x24;
    } while (local_4 < param_1[0x70]);
    if (bVar1) {
      return 0;
    }
  }
  if ((char)param_1[0x66] == '\0') {
    if ((param_3 != 0) && (iVar7 = FUN_102da090(param_3), iVar7 == 0)) {
      (**(code **)(param_1[0x4f] + 0x1c))(param_2,param_4,param_5);
    }
    iVar7 = (**(code **)(*param_1 + 0x98))();
    if (iVar7 != 0) {
      iVar7 = FUN_102de0e0(0x24);
      if (iVar7 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de100("OpenURL");
      }
      FUN_102dee10(&DAT_1047bedc,param_2);
      iVar7 = *DAT_105c5e44;
      uVar6 = (**(code **)*param_1)(0);
      uVar3 = (**(code **)(*param_1 + 0x98))(uVar3,uVar6);
      (**(code **)(iVar7 + 0x50))(uVar3);
    }
  }
  else {
    if (param_3 == 0) {
      return 0;
    }
    iVar7 = FUN_102da170(param_3,"_blank");
    if ((iVar7 != 0) && (iVar7 = FUN_102da170(param_3,&DAT_1047bee8), iVar7 != 0)) {
      return 0;
    }
  }
  return 1;
}



int __thiscall FUN_102cb410(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10035560((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 0x24;
    FUN_102dafa0(iVar1 + 0x24,iVar1,iVar3 * 0x24);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 0x24);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0xffffffff;
  }
  return param_2;
}



void __fastcall FUN_102cb480(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1047bf94;
  param_1[0x4f] = &PTR_LAB_1047bf24;
  (**(code **)(*(int *)param_1[0x57] + 0x130))();
  if (param_1[0x51] != 0) {
    (**(code **)(*DAT_105c5e3c + 0x6c))(param_1[0x51]);
    param_1[0x51] = 0;
  }
  FUN_100918b0();
  FUN_10286790();
  return;
}



void FUN_102cb550(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960(&DAT_1047b514);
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



undefined4 __fastcall FUN_102cb5d0(undefined4 param_1)

{
  if (DAT_105c5bc0 == '\0') {
    DAT_105c5bc0 = '\x01';
    FUN_102cb550("SetCursor",&LAB_102cad70,0,0,0,1,2,"cursor",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102cb620(undefined4 param_1)

{
  if (DAT_105c5bc2 == '\0') {
    DAT_105c5bc2 = '\x01';
    FUN_102cb550("FileSelected",&LAB_102cad90,0,0,0,1,1,"fullpath",0,0);
  }
  return param_1;
}



void FUN_102cb670(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("HTMLPopup");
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



undefined4 * __thiscall FUN_102cb6f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_102899c0(param_2,param_3);
  param_1[0x4f] = &PTR_LAB_1047b594;
  *param_1 = &PTR_FUN_1047bf94;
  param_1[0x4f] = &PTR_LAB_1047bf24;
  if (DAT_105c5b7c == '\0') {
    DAT_105c5b7c = '\x01';
    iVar2 = FUN_10288960(&DAT_1047b514);
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_102c8e10;
    uVar3 = FUN_10288960("Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105c5b7d == '\0') {
    DAT_105c5b7d = '\x01';
    iVar2 = FUN_1028eae0(&DAT_1047b514);
    *(undefined1 **)(iVar2 + 0x18) = &LAB_102c8e10;
    uVar3 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105c5b7e == '\0') {
    DAT_105c5b7e = '\x01';
    iVar2 = FUN_102889a0(&DAT_1047b514);
    *(undefined1 **)(iVar2 + 0x44) = &LAB_102c8e10;
    uVar3 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  FUN_102cb5d0();
  if (DAT_105c5bc1 == '\0') {
    DAT_105c5bc1 = '\x01';
    FUN_102cb550("ScrollBarSliderMoved",&LAB_102cad80,0,0,0,0,0,0,0,0);
  }
  FUN_102cb620();
  param_1[0x58] = 0xffffffff;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  iVar2 = FUN_10001090(0x144);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102cada0(param_1);
  }
  param_1[0x54] = uVar3;
  FUN_1027f0c0(1);
  uVar3 = (**(code **)(*DAT_105c5e3c + 100))(param_1 + 0x4f,param_1[0x12]);
  param_1[0x51] = uVar3;
  *(undefined8 *)(param_1 + 0x68) = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[0x5f] = 0;
  param_1[0x5e] = 0;
  *(undefined1 *)(param_1 + 100) = 1;
  *(undefined1 *)((int)param_1 + 0x191) = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  *(undefined1 *)((int)param_1 + 0x199) = 0;
  param_1[0x72] = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  param_1[0x6b] = 0xffffffff;
  param_1[99] = 0;
  param_1[0x62] = 0;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)((int)param_1 + 0x1b1) = 0;
  cVar1 = (**(code **)(*DAT_105c5e3c + 0xdc))(7);
  if (cVar1 != '\0') {
    FUN_1035ad70(0xf);
  }
  iVar2 = FUN_10001090(0x168);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_102bdbb0(param_1,"HorizScrollBar",0);
  }
  param_1[0x55] = piVar4;
  (**(code **)(*piVar4 + 0x80))(0);
  (**(code **)(*(int *)param_1[0x55] + 0xb0))(param_1);
  iVar2 = FUN_10001090(0x168);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_102bdbb0(param_1,"VertScrollBar",1);
  }
  param_1[0x56] = piVar4;
  (**(code **)(*piVar4 + 0x80))(0);
  (**(code **)(*(int *)param_1[0x56] + 0xb0))(param_1);
  iVar2 = FUN_10001090(0x428);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_102caef0(param_1,"PopupMenuHost");
  }
  param_1[0x59] = piVar4;
  (**(code **)(*piVar4 + 0x10c))(1);
  (**(code **)(*(int *)param_1[0x59] + 0x80))(0);
  iVar2 = FUN_10001090(0x410);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102b7290(param_1,"contextmenu");
  }
  param_1[0x57] = uVar3;
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102df3e0("Command","command",&DAT_1047b778);
  }
  (**(code **)(*(int *)param_1[0x57] + 0x334))("#vgui_HTMLBack",uVar3,param_1,0);
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102df3e0("Command","command","forward");
  }
  (**(code **)(*(int *)param_1[0x57] + 0x334))("#vgui_HTMLForward",uVar3,param_1,0);
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102df3e0("Command","command","reload");
  }
  (**(code **)(*(int *)param_1[0x57] + 0x334))("#vgui_HTMLReload",uVar3,param_1,0);
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102df3e0("Command","command",&DAT_1047b770);
  }
  (**(code **)(*(int *)param_1[0x57] + 0x334))("#vgui_HTMLStop",uVar3,param_1,0);
  (**(code **)(*(int *)param_1[0x57] + 900))();
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102df3e0("Command","command",&DAT_1047b75c);
  }
  (**(code **)(*(int *)param_1[0x57] + 0x334))("#TextEntry_Copy",uVar3,param_1,0);
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102df3e0("Command","command","paste");
  }
  (**(code **)(*(int *)param_1[0x57] + 0x334))("#TextEntry_Paste",uVar3,param_1,0);
  (**(code **)(*(int *)param_1[0x57] + 900))();
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102df3e0("Command","command","viewsource");
  }
  uVar3 = (**(code **)(*(int *)param_1[0x57] + 0x334))("#vgui_HTMLViewSource",uVar3,param_1,0);
  param_1[0x6b] = uVar3;
  return param_1;
}



undefined4 * __thiscall
FUN_102cbc60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102cb6f0(param_2,param_3,param_4,param_5);
  *param_1 = &PTR_FUN_1047c414;
  param_1[0x4f] = &PTR_LAB_1047c3a4;
  if (DAT_105c5bab == '\0') {
    DAT_105c5bab = '\x01';
    iVar1 = FUN_10288960("PopupHTML");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102c8e50;
    uVar2 = FUN_10288960("vgui::HTML");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5bac == '\0') {
    DAT_105c5bac = '\x01';
    iVar1 = FUN_1028eae0("PopupHTML");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102c8e50;
    uVar2 = FUN_1028eae0("vgui::HTML");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c5bad == '\0') {
    DAT_105c5bad = '\x01';
    iVar1 = FUN_102889a0("PopupHTML");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102c8e50;
    uVar2 = FUN_102889a0("vgui::HTML");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x75] = param_2;
  return param_1;
}



undefined4 * __thiscall FUN_102cbdd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_retaddr;
  
  FUN_10296b90(0,"HtmlPopup",1,1);
  *param_1 = &PTR_FUN_1047c79c;
  if (DAT_105c5ba8 == '\0') {
    DAT_105c5ba8 = '\x01';
    iVar1 = FUN_10288960("HTMLPopup");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102c8e40;
    uVar2 = FUN_10288960("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5ba9 == '\0') {
    DAT_105c5ba9 = '\x01';
    iVar1 = FUN_1028eae0("HTMLPopup");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102c8e40;
    uVar2 = FUN_1028eae0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c5baa == '\0') {
    DAT_105c5baa = '\x01';
    iVar1 = FUN_102889a0("HTMLPopup");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102c8e40;
    uVar2 = FUN_102889a0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5bc3 == '\0') {
    DAT_105c5bc3 = '\x01';
    FUN_102cb670("OnCloseWindow",&LAB_102d4110,0,0,0,0,0,0,0,0);
  }
  iVar1 = FUN_10001090(0x1d8);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102cbc60(param_1,"htmlpopupchild",1,1);
  }
  param_1[0x81] = piVar3;
  (**(code **)(*piVar3 + 0x328))(param_3,0,0);
  FUN_10294b80(unaff_retaddr,1);
  return param_1;
}



undefined4 * __thiscall FUN_102cbf70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1047c79c;
  FUN_10293ee0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_102cc010(undefined4 param_1,byte param_2)

{
  FUN_102cb480();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102cc130(int *param_1)

{
  int iVar1;
  
  *(bool *)(param_1 + 0x30) = (char)param_1[0x30] == '\0';
  if (param_1[0x2c] == 0) {
    iVar1 = FUN_10001090(0x194);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_10291a20(param_1[0x1b],0,&DAT_103b65cf);
    }
    param_1[0x2c] = iVar1;
    iVar1 = FUN_10001090(0x194);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_10291a20(param_1[0x1b],0,&DAT_103b65cf);
    }
    param_1[0x2d] = iVar1;
    iVar1 = FUN_10001090(0x194);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_10291a20(param_1[0x1b],0,&DAT_103b65cf);
    }
    param_1[0x2e] = iVar1;
    iVar1 = FUN_10001090(0x194);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_10291a20(param_1[0x1b],0,&DAT_103b65cf);
    }
    param_1[0x2f] = iVar1;
  }
  (**(code **)(*param_1 + 0x40))((char)param_1[0x30]);
                    // WARNING: Could not recover jumptable at 0x102cc21e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)param_1[0x1b] + 0x10))();
  return;
}



void __fastcall FUN_102cc280(int *param_1)

{
  int iVar1;
  int **ppiVar2;
  int **ppiVar3;
  int *piVar4;
  int *piVar5;
  undefined4 ***pppuStack_fc;
  int *piStack_f8;
  int **ppiStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int iStack_e4;
  int **ppiStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int aiStack_b4 [2];
  int *piStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined1 *puStack_5c;
  undefined1 *puStack_58;
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_3c [2];
  undefined1 auStack_3a [10];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [28];
  
  if ((char)param_1[0x30] != '\0') {
    if (param_1[0x1b] == param_1[0x12]) {
      (**(code **)(*param_1 + 0x40))();
      return;
    }
    uStack_4c = 1;
    puStack_50 = (undefined1 *)0x102cc2af;
    (**(code **)(*param_1 + 0x40))();
    puStack_50 = auStack_24;
    puStack_54 = auStack_28;
    puStack_58 = auStack_20;
    puStack_5c = auStack_1c;
    uStack_60 = 0x102cc2cb;
    FUN_1027afd0();
    puStack_50 = auStack_20;
    puStack_54 = auStack_1c;
    puStack_58 = (undefined1 *)0x102cc2dd;
    FUN_1027ba90();
    puStack_50 = auStack_30;
    puStack_54 = auStack_2c;
    puStack_58 = auStack_3c + -4;
    puStack_5c = auStack_3c;
    uStack_60 = 0x102cc2f9;
    FUN_1027afd0();
    iVar1 = *DAT_105c5e3c;
    puStack_50 = (undefined1 *)0x0;
    puStack_54 = (undefined1 *)0x102cc30c;
    puStack_54 = (undefined1 *)(*(code *)**(undefined4 **)param_1[0x1b])();
    puStack_58 = (undefined1 *)0x102cc314;
    (**(code **)(iVar1 + 0x20))();
    puStack_58 = (undefined1 *)0xff;
    puStack_5c = (undefined1 *)0xff;
    uStack_60 = 0xff;
    iStack_64 = 0xff;
    iStack_68 = 0x102cc335;
    (**(code **)(*DAT_105c5e3c + 0x2c))();
    iStack_68 = (int)puStack_58 + 1;
    iStack_6c = (int)puStack_54;
    iStack_70 = (int)puStack_58;
    iStack_74 = 0;
    iStack_78 = 0x102cc352;
    (**(code **)(*DAT_105c5e3c + 0x30))();
    iStack_78 = iStack_68 + 1;
    uStack_7c = puStack_50;
    iStack_80 = iStack_68;
    iStack_84 = iStack_64 + (int)puStack_54;
    iStack_88 = 0x102cc378;
    (**(code **)(*DAT_105c5e3c + 0x30))();
    iStack_88 = iStack_68 + iStack_78;
    iStack_8c = iStack_74;
    iStack_90 = iStack_88 + -1;
    iStack_94 = 0;
    iStack_98 = 0x102cc39b;
    (**(code **)(*DAT_105c5e3c + 0x30))();
    iStack_98 = iStack_88 + iStack_78;
    iStack_9c = iStack_70;
    iStack_a0 = iStack_98 + -1;
    iStack_a4 = iStack_84 + iStack_74;
    iStack_a8 = 0x102cc3c7;
    (**(code **)(*DAT_105c5e3c + 0x30))();
    iStack_a8 = iStack_98;
    piStack_ac = (int *)(iStack_94 + 1);
    aiStack_b4[1] = 0;
    aiStack_b4[0] = iStack_94;
    iStack_b8 = 0x102cc3e4;
    (**(code **)(*DAT_105c5e3c + 0x30))();
    iStack_bc = iStack_94 + iStack_a4;
    iStack_b8 = iStack_a8;
    iStack_c4 = iStack_bc + -1;
    iStack_c0 = 0;
    iStack_c8 = 0x102cc407;
    (**(code **)(*DAT_105c5e3c + 0x30))();
    iStack_c8 = iStack_9c;
    iStack_cc = aiStack_b4[0] + 1;
    iStack_d0 = iStack_b8 + iStack_a8;
    iStack_d4 = aiStack_b4[0];
    piStack_d8 = (int *)0x102cc42d;
    (**(code **)(*DAT_105c5e3c + 0x30))();
    piStack_d8 = piStack_ac;
    piStack_dc = (int *)(aiStack_b4[0] + iStack_c4);
    ppiStack_e0 = (int **)(iStack_c8 + iStack_b8);
    iStack_e4 = (int)piStack_dc + -1;
    piStack_e8 = (int *)0x102cc459;
    (**(code **)(*DAT_105c5e3c + 0x30))();
    iVar1 = *DAT_105c5e3c;
    piStack_e8 = (int *)0x102cc46a;
    piStack_e8 = (int *)(*(code *)**(undefined4 **)param_1[0x1b])();
    piStack_ec = (int *)0x102cc472;
    (**(code **)(iVar1 + 0x24))();
    piStack_ec = piStack_d8;
    piStack_f0 = (int *)&DAT_103c6ab4;
    piStack_f8 = aiStack_b4;
    ppiStack_f4 = (int **)0x14;
    pppuStack_fc = (undefined4 ***)0x102cc488;
    FUN_102db0e0();
    piStack_ec = aiStack_b4;
    piStack_f0 = (int *)0x102cc4a0;
    (**(code **)(*(int *)param_1[0x2c] + 0x32c))();
    piStack_f0 = &iStack_d4;
    ppiStack_f4 = &piStack_d8;
    piStack_f8 = (int *)0x102cc4ba;
    (**(code **)(*(int *)param_1[0x2c] + 0x338))();
    piStack_f8 = piStack_dc;
    pppuStack_fc = (undefined4 ***)ppiStack_e0;
    FUN_1027af20();
    piStack_f8 = (int *)((int)piStack_e8 + (3 - (int)piStack_dc));
    pppuStack_fc = (undefined4 ***)(iStack_e4 / 2 - (int)ppiStack_e0 / 2);
    FUN_1027aec0();
    piStack_f8 = piStack_e8;
    pppuStack_fc = (undefined4 ***)&DAT_103c6ab4;
    FUN_102db0e0(&iStack_c0,0x14);
    piStack_f8 = &iStack_c0;
    pppuStack_fc = (undefined4 ***)0x102cc52b;
    (**(code **)(*(int *)param_1[0x2d] + 0x32c))();
    pppuStack_fc = &ppiStack_e0;
    piVar5 = &iStack_e4;
    (**(code **)(*(int *)param_1[0x2d] + 0x338))();
    FUN_1027af20(piStack_ec,piStack_e8);
    FUN_1027af50(&piStack_ec,&piStack_e8);
    FUN_1027aec0((int)piStack_f0 + (3 - (int)piStack_ec),(int)ppiStack_f4 / 2 - (int)piStack_e8 / 2)
    ;
    FUN_102db0e0(&iStack_cc,0x14,&DAT_103c6ab4,ppiStack_f4);
    piVar4 = &iStack_cc;
    (**(code **)(*(int *)param_1[0x2e] + 0x32c))(piVar4);
    ppiVar3 = &piStack_ec;
    ppiVar2 = &piStack_f0;
    (**(code **)(*(int *)param_1[0x2e] + 0x338))();
    FUN_1027af20(piStack_f8,ppiStack_f4);
    FUN_1027aec0((((int)piStack_e8 + (-(int)piStack_ec - (int)pppuStack_fc)) / 2 -
                 (int)piStack_f8 / 2) + (int)pppuStack_fc + (int)piStack_ec,
                 (int)piVar5 + -3 + (int)piStack_f0);
    FUN_102db0e0(&piStack_d8,0x14,&DAT_103c6ab4,piVar5);
    (**(code **)(*(int *)param_1[0x2f] + 0x32c))(&piStack_d8);
    (**(code **)(*(int *)param_1[0x2f] + 0x338))(&pppuStack_fc,&piStack_f8);
    FUN_1027af20(piVar4,piVar5);
    FUN_1027aec0((int)ppiVar3 + (int)piStack_f8,
                 (((int)piStack_f0 + (-(int)pppuStack_fc - (int)ppiVar2)) / 2 - (int)piVar5 / 2) +
                 (int)ppiVar2 + (int)pppuStack_fc);
  }
  return;
}



undefined4 __thiscall FUN_102cc800(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  iVar2 = FUN_1027c860();
  piVar1 = param_3;
  if (iVar2 != 0) {
    if ((char)param_1[10] != '\0') {
      piVar4 = (int *)(**(code **)(*param_1 + 0x24))();
      piVar1 = param_3;
      if (param_3 != piVar4) {
        (**(code **)(*DAT_105c5e38 + 0x20))(&param_2,&param_3);
        (**(code **)(*param_1 + 0x4c))(unaff_ESI,unaff_retaddr,piVar1);
      }
    }
    return 1;
  }
  iVar2 = (**(code **)(*param_3 + 0x94))();
  if (iVar2 != 0) {
    uVar3 = (**(code **)(*piVar1 + 0x94))(0,&PTR_PTR_104fb0bc,&PTR_PTR_104fb098,0);
    piVar4 = (int *)___RTDynamicCast(uVar3);
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0x33c))();
      if ((piVar4 != (int *)0x0) && (piVar4 != param_1)) {
        (**(code **)(*piVar4 + 0x54))(param_2,piVar1);
      }
    }
  }
  return 0;
}



int __fastcall FUN_102cc8c0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102de100("BuildDialog");
  }
  FUN_102defa0("BuildGroupPtr",param_1);
  cVar1 = (**(code **)(**(int **)(param_1 + 0x6c) + 0x2c))(uVar3);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar2 = FUN_102deb60("PanelPtr",0);
  if (iVar2 != 0) {
    (**(code **)(*DAT_105c5e38 + 0x54))();
  }
  return iVar2;
}



void __fastcall FUN_102cc930(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    uVar2 = FUN_102cc8c0();
    FUN_1027c8a0(uVar2);
    iVar1 = FUN_1027c860();
    if (iVar1 == 0) {
      return;
    }
  }
  piVar3 = (int *)FUN_1027c860();
  (**(code **)(*piVar3 + 0x80))(1);
  param_1[0x12] = param_1[0x1c];
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100("SetActiveControl");
  }
  uVar4 = (**(code **)(*param_1 + 8))();
  FUN_102defa0("PanelPtr",uVar4);
  puVar5 = (undefined4 *)FUN_1027c860();
  iVar1 = *DAT_105c5e44;
  uVar2 = (**(code **)*puVar5)(uVar2,0,0);
  (**(code **)(iVar1 + 0x50))(uVar2);
  return;
}



undefined4 __fastcall FUN_102cc9e0(int param_1)

{
  int unaff_ESI;
  int unaff_EDI;
  undefined4 local_10;
  undefined1 local_c [12];
  
  (**(code **)(*DAT_105c5e38 + 0x20))(&local_10,local_c);
  FUN_1027ba90(local_c + -0xc,local_c + -8);
  FUN_1027af50(local_c,&local_10);
  if (1 < unaff_EDI) {
    return *(undefined4 *)(param_1 + 0x24);
  }
  if (unaff_ESI < 4) {
    return *(undefined4 *)(param_1 + 0x14);
  }
  if (unaff_ESI < local_10 + -4) {
    return *(undefined4 *)(param_1 + 0x1c);
  }
  return *(undefined4 *)(param_1 + 0x18);
}



void __thiscall FUN_102cca70(int param_1,int param_2)

{
  int local_c;
  int local_8;
  int local_4;
  
  FUN_1027afd0(&local_c,&param_2,&local_4,&local_8);
  local_c = (local_c / *(int *)(param_1 + 0xc)) * *(int *)(param_1 + 0xc);
  param_2 = (param_2 / *(int *)(param_1 + 0x10)) * *(int *)(param_1 + 0x10);
  FUN_1027aec0(local_c,param_2);
  FUN_1027af20(((local_4 + local_c) / *(int *)(param_1 + 0xc)) * *(int *)(param_1 + 0xc) - local_c,
               ((param_2 + local_8) / *(int *)(param_1 + 0x10)) * *(int *)(param_1 + 0x10) - param_2
              );
  return;
}



void FUN_102ccb10(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    iVar1 = FUN_102dde40();
    while (iVar1 != 0) {
      FUN_102ccb10(iVar1,param_2);
      iVar1 = FUN_102dde40();
      while (iVar1 != 0) {
        uVar3 = 0;
        uVar2 = FUN_102ddbb0(0);
        iVar1 = FUN_102de890(uVar2,uVar3);
        if (iVar1 != 0) {
          iVar1 = FUN_102dde40();
          while (iVar1 != 0) {
            uVar3 = 0;
            uVar2 = FUN_102ddbb0(0);
            iVar1 = FUN_102de890(uVar2,uVar3);
            if (iVar1 == 0) {
              uVar2 = FUN_102defc0();
              FUN_102de9f0(uVar2);
            }
            else {
              uVar2 = FUN_102df740(0,&DAT_103b65cf);
              FUN_102ddf20(uVar2);
            }
            iVar1 = FUN_102dde50();
          }
        }
        iVar1 = FUN_102dde50();
      }
      iVar1 = FUN_102dde50();
    }
  }
  return;
}



int * __thiscall FUN_102cccd0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_retaddr;
  
  if (param_2 == 0) {
    return (int *)0x0;
  }
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102df740("ControlName",&DAT_103b65cf);
    uVar2 = FUN_102df3e0("ControlFactory","ControlName",uVar2);
  }
  (**(code **)(**(int **)(param_1 + 0x6c) + 0x2c))(uVar2);
  piVar3 = (int *)FUN_102deb60("PanelPtr",0);
  FUN_102df1f0();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xa0))(*(undefined4 *)(param_1 + 0x70));
    (**(code **)(*piVar3 + 0x120))(param_1);
    FUN_1027aec0(unaff_EBX,unaff_retaddr);
    uVar2 = FUN_102ddbb0();
    FUN_1027ae30(uVar2);
    (**(code **)(*piVar3 + 0x154))(param_2);
    (**(code **)(*piVar3 + 0xb0))(*(undefined4 *)(param_1 + 0x70));
    FUN_1027bbd0(1);
    FUN_1027bc00(1);
    (**(code **)(*piVar3 + 0xa8))(1);
  }
  return piVar3;
}



undefined4 __fastcall FUN_102ccdf0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ___RTDynamicCast(*(undefined4 *)(param_1 + 0x70),0,&PTR_PTR_104fb0bc,&PTR_PTR_104fb098,0);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_10292be0();
  return uVar2;
}



undefined4 __thiscall FUN_102cce80(int *param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *unaff_EBP;
  undefined4 unaff_EDI;
  char cVar11;
  int *piStack_14;
  int *local_10;
  int *local_c;
  int local_8;
  int *local_4;
  
  local_10 = param_1 + 0x1a;
  local_c = param_1;
  iVar5 = FUN_1027c860();
  if (iVar5 == 0) {
    iVar5 = (**(code **)(*param_3 + 0x94))();
    if (iVar5 != 0) {
      uVar6 = (**(code **)(*param_3 + 0x94))(0,&PTR_PTR_104fb0bc,&PTR_PTR_104fb098,0);
      piVar7 = (int *)___RTDynamicCast(uVar6);
      if (((piVar7 != (int *)0x0) &&
          (piVar7 = (int *)(**(code **)(*piVar7 + 0x33c))(), piVar7 != (int *)0x0)) &&
         (piVar7 != param_1)) {
        (**(code **)(*piVar7 + 0x54))(param_2,param_3);
      }
    }
    return 0;
  }
  local_4 = (int *)0x0;
  local_8 = 0;
  cVar4 = (**(code **)(*DAT_105c5e38 + 0x40))(0x4f);
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(*DAT_105c5e38 + 0x40))(0x50);
    unaff_EBP = (int *)((uint)unaff_EBP & 0xffffff);
    if (cVar4 != '\0') goto LAB_102ccf3c;
  }
  else {
LAB_102ccf3c:
    unaff_EBP = (int *)CONCAT13(1,(int3)unaff_EBP);
  }
  cVar4 = (**(code **)(*DAT_105c5e38 + 0x40))(0x53);
  if (cVar4 == '\0') {
    (**(code **)(*DAT_105c5e38 + 0x40))(0x54);
  }
  cVar4 = (**(code **)(*DAT_105c5e38 + 0x40))(0x51);
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(*DAT_105c5e38 + 0x40))(0x52);
    bVar1 = false;
    if (cVar4 != '\0') goto LAB_102ccf97;
  }
  else {
LAB_102ccf97:
    bVar1 = true;
  }
  iVar5 = local_8;
  cVar4 = (char)((uint)unaff_EDI >> 0x10);
  cVar11 = (char)((uint)unaff_EDI >> 0x18);
  if (((cVar4 != '\0') && (cVar11 != '\0')) && ((bVar1 && (local_8 == 0xc)))) {
    piVar7 = (int *)___RTDynamicCast(local_4,0,&PTR_PTR_104fb0bc,&PTR_PTR_104fb098,0);
    if (piVar7 == (int *)0x0) {
      return 1;
    }
    (**(code **)(*piVar7 + 0x338))();
    return 1;
  }
  switch(local_8) {
  case 0x49:
    iVar8 = FUN_102de0e0(0x24);
    if (iVar8 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_102de100("DeletePanel");
    }
    puVar9 = (undefined4 *)FUN_1027c860();
    iVar8 = *DAT_105c5e44;
    uVar6 = (**(code **)*puVar9)(uVar6,0,0);
    (**(code **)(iVar8 + 0x50))(uVar6);
    break;
  case 0x58:
    piStack_14 = (int *)-param_1[4];
    break;
  case 0x59:
    local_10 = (int *)-param_1[3];
    break;
  case 0x5a:
    piStack_14 = (int *)param_1[4];
    break;
  case 0x5b:
    local_10 = (int *)param_1[3];
  }
  if (cVar4 == '\0') goto LAB_102cd121;
  if (iVar5 == 0xd) {
    iVar5 = FUN_102de0e0(0x24);
    if (iVar5 == 0) {
LAB_102cd0f3:
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_102de100(&DAT_1047cc5c);
    }
  }
  else if (iVar5 == 0x20) {
    iVar5 = FUN_102de0e0(0x24);
    if (iVar5 == 0) goto LAB_102cd0f3;
    uVar6 = FUN_102de100("Paste");
  }
  else {
    if (iVar5 != 0x24) goto LAB_102cd121;
    iVar5 = FUN_102de0e0(0x24);
    if (iVar5 == 0) goto LAB_102cd0f3;
    uVar6 = FUN_102de100(&DAT_1047cc6c);
  }
  puVar9 = (undefined4 *)FUN_1027c860();
  iVar5 = *DAT_105c5e44;
  uVar6 = (**(code **)*puVar9)(uVar6,0,0);
  (**(code **)(iVar5 + 0x50))(uVar6);
LAB_102cd121:
  piVar3 = local_4;
  piVar2 = local_10;
  piVar7 = piStack_14;
  if ((local_10 != (int *)0x0) || (piStack_14 != (int *)0x0)) {
    FUN_1027afd0(&piStack_14,&local_10,&local_8,&local_4);
    if (cVar11 == '\0') {
      FUN_1027aec0((int)piStack_14 + (int)piVar2,(int)local_10 + (int)piVar7);
    }
    else {
      FUN_1027af20(local_8 + (int)piVar2,(int)local_4 + (int)piVar7);
    }
    FUN_102cca70(piVar3);
    (**(code **)(*piVar3 + 0x10))();
    iVar5 = (**(code **)(*piVar3 + 0x98))();
    if (iVar5 != 0) {
      iVar5 = FUN_102de0e0(0x24);
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_102de100("Repaint");
      }
      iVar5 = *piVar3;
      uVar6 = (**(code **)(iVar5 + 0x98))(uVar6,0);
      (**(code **)(iVar5 + 0x8c))(uVar6);
    }
    iVar5 = FUN_1027c860();
    if (iVar5 != 0) {
      iVar5 = FUN_102de0e0(0x24);
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_102de100("SetActiveControl");
      }
      uVar10 = (**(code **)(*unaff_EBP + 8))();
      FUN_102defa0("PanelPtr",uVar10);
      puVar9 = (undefined4 *)FUN_1027c860();
      iVar5 = *DAT_105c5e44;
      uVar6 = (**(code **)*puVar9)(uVar6,0,0);
      (**(code **)(iVar5 + 0x50))(uVar6);
      iVar5 = FUN_102de0e0(0x24);
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_102de100("PanelMoved");
      }
      puVar9 = (undefined4 *)FUN_1027c860();
      iVar5 = *DAT_105c5e44;
      uVar6 = (**(code **)*puVar9)(uVar6,0,0);
      (**(code **)(iVar5 + 0x50))(uVar6);
    }
  }
  if (((char)unaff_EBP[10] != '\0') &&
     (piVar7 = (int *)(**(code **)(*unaff_EBP + 0x24))(), piVar3 != piVar7)) {
    (**(code **)(*DAT_105c5e38 + 0x20))(&local_8,&local_4);
    (**(code **)(*unaff_EBP + 0x4c))(local_10,local_c,piVar3);
  }
  return 1;
}



undefined4 __fastcall FUN_102cd330(int param_1)

{
  return *(undefined4 *)(param_1 + 0xd0);
}



void __thiscall FUN_102cd340(int *param_1,int param_2)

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
      iVar1 = 0x10;
    }
    if ((int)uVar3 <= iVar1) goto LAB_102cd39b;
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
LAB_102cd39b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 2);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



undefined4 __thiscall FUN_102cd3d0(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int unaff_ESI;
  int *piVar11;
  int unaff_retaddr;
  
  iVar4 = FUN_1027c860();
  piVar11 = param_4;
  if (iVar4 == 0) {
    iVar4 = (**(code **)(*param_4 + 0x94))();
    if (iVar4 != 0) {
      uVar5 = (**(code **)(*piVar11 + 0x94))(0,&PTR_PTR_104fb0bc,&PTR_PTR_104fb098,0);
      piVar6 = (int *)___RTDynamicCast(uVar5);
      if (((piVar6 != (int *)0x0) &&
          (piVar6 = (int *)(**(code **)(*piVar6 + 0x33c))(), piVar6 != (int *)0x0)) &&
         (piVar6 != param_1)) {
        (**(code **)(*piVar6 + 0x4c))(param_2,param_3,piVar11);
      }
    }
    return 0;
  }
  if ((char)param_1[10] == '\0') {
    return 1;
  }
  (**(code **)(*DAT_105c5e38 + 0x20))(&param_2,&param_3);
  if (param_1[0xb] != 0x6c) {
    iVar4 = 0;
    if (0 < param_1[0x20]) {
      do {
        uVar5 = FUN_1027c860();
        FUN_1027aec0((*(int *)(param_1[0x22] + iVar4 * 4) - param_1[0xe]) + param_1[0xc] + unaff_ESI
                     ,(*(int *)(param_1[0x27] + iVar4 * 4) - param_1[0xf]) + param_1[0xd] +
                      unaff_retaddr);
        FUN_102cca70(uVar5);
        iVar4 = iVar4 + 1;
      } while (iVar4 < param_1[0x20]);
    }
    piVar11 = param_2;
    goto LAB_102cd589;
  }
  iVar4 = (param_1[0x10] - param_1[0xe]) + unaff_ESI;
  iVar10 = 1;
  if (0 < iVar4) {
    iVar10 = iVar4;
  }
  iVar7 = (param_1[0x11] - param_1[0xf]) + unaff_retaddr;
  iVar4 = 1;
  if (0 < iVar7) {
    iVar4 = iVar7;
  }
  cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x4f);
  if ((cVar3 == '\0') && (cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x50), cVar3 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x53);
  if (cVar3 == '\0') {
    cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))(0x54);
    bVar2 = false;
    if (cVar3 != '\0') goto LAB_102cd4fa;
  }
  else {
LAB_102cd4fa:
    bVar2 = true;
  }
  piVar11 = param_2;
  if (bVar1) {
    iVar10 = param_1[0x10];
  }
  if (bVar2) {
    iVar4 = param_1[0x11];
  }
  FUN_1027af20(iVar10,iVar4);
  FUN_102cca70(piVar11);
LAB_102cd589:
  iVar4 = FUN_1027c860();
  if (iVar4 != 0) {
    iVar4 = FUN_102de0e0(0x24);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_102de100("UpdateControlData");
    }
    uVar8 = (**(code **)(*param_1 + 8))();
    FUN_102defa0("panel",uVar8);
    puVar9 = (undefined4 *)FUN_1027c860();
    iVar4 = *DAT_105c5e44;
    uVar5 = (**(code **)*puVar9)(uVar5,0,0);
    (**(code **)(iVar4 + 0x50))(uVar5);
    iVar4 = FUN_102de0e0(0x24);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_102de100("EnableSaveButton");
    }
    puVar9 = (undefined4 *)FUN_1027c860();
    iVar4 = *DAT_105c5e44;
    uVar5 = (**(code **)*puVar9)(uVar5,0,0);
    (**(code **)(iVar4 + 0x50))(uVar5);
    piVar11 = param_2;
  }
  (**(code **)(*piVar11 + 0x10))();
  iVar4 = FUN_102de0e0(0x24);
  if (iVar4 == 0) {
    FUN_1027b4a0(0);
    return 1;
  }
  uVar5 = FUN_102de100("Repaint");
  FUN_1027b4a0(uVar5);
  return 1;
}



void FUN_102cd690(void)

{
  FUN_102e1ea0();
  return;
}



int * __thiscall FUN_102cd6b0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x58)) {
    do {
      piVar1 = (int *)FUN_1027c860();
      if (piVar1 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar1 + 0x48))(param_2);
        iVar3 = FUN_102da170(uVar2);
        if (iVar3 == 0) {
          return piVar1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x58));
  }
  return (int *)0x0;
}



void __fastcall FUN_102cd7c0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = (int *)FUN_1027c860();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))(1);
  }
  FUN_1027c8a0(0);
  iVar5 = 1;
  if (1 < param_1[0x16]) {
    do {
      iVar3 = FUN_1027c860();
      if (iVar3 == 0) {
LAB_102cd843:
        iVar3 = (param_1[0x16] - iVar5) + -1;
        if (0 < iVar3) {
          iVar4 = param_1[0x13] + iVar5 * 4;
          FUN_102dafa0(iVar4,iVar4 + 4,iVar3 * 4);
        }
        param_1[0x16] = param_1[0x16] + -1;
        iVar5 = iVar5 + -1;
      }
      else {
        FUN_1027c860();
        cVar1 = FUN_1027bbf0();
        if (cVar1 != '\0') {
          piVar2 = (int *)FUN_1027c860();
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x7c))(1);
          }
          goto LAB_102cd843;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1[0x16]);
  }
  if (param_1[0x18] != 0) {
    piVar2 = (int *)___RTDynamicCast(param_1[0x1c],0,&PTR_PTR_104fb0bc,&PTR_PTR_104fb098,0);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x328))(param_1[0x18]);
      param_1[0x20] = 0;
      FUN_102cc930();
      return;
    }
    (**(code **)(*param_1 + 0xc))(param_1[0x18],param_1[0x19],0,0);
  }
  param_1[0x20] = 0;
  FUN_102cc930();
  return;
}



void __thiscall FUN_102cd8f0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  param_1[0x20] = 0;
  param_1[0x12] = param_1[0x1c];
  piVar1 = (int *)___RTDynamicCast(param_1[0x1c],0,&PTR_PTR_104fb0bc,&PTR_PTR_104fb098,0);
  if (piVar1 == (int *)0x0) {
    (**(code **)(*param_1 + 0xc))(param_2,param_1[0x19],0,0);
  }
  else {
    (**(code **)(*piVar1 + 0x328))(param_2);
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102de100("SetActiveControl");
  }
  uVar4 = (**(code **)(*param_1 + 8))();
  FUN_102defa0("PanelPtr",uVar4);
  puVar5 = (undefined4 *)FUN_1027c860();
  iVar2 = *DAT_105c5e44;
  uVar3 = (**(code **)*puVar5)(uVar3,0,0);
  (**(code **)(iVar2 + 0x50))(uVar3);
  return;
}



void __fastcall FUN_102cd9b0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 1;
  if (1 < *(int *)(param_1 + 0x58)) {
    do {
      iVar2 = FUN_1027c860();
      if (iVar2 == 0) {
LAB_102cda06:
        iVar2 = (*(int *)(param_1 + 0x58) - iVar5) + -1;
        if (0 < iVar2) {
          iVar4 = *(int *)(param_1 + 0x4c) + iVar5 * 4;
          FUN_102dafa0(iVar4,iVar4 + 4,iVar2 * 4);
        }
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
        iVar5 = iVar5 + -1;
      }
      else {
        FUN_1027c860();
        cVar1 = FUN_1027bbf0();
        if (cVar1 != '\0') {
          piVar3 = (int *)FUN_1027c860();
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x7c))(1);
          }
          goto LAB_102cda06;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x58));
  }
  *(int **)(param_1 + 0x48) = *(int **)(param_1 + 0x6c);
  (**(code **)(**(int **)(param_1 + 0x6c) + 0xf8))(0,0);
                    // WARNING: Could not recover jumptable at 0x102cda5a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x6c) + 0x10))();
  return;
}



void FUN_102cdb70(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1c [28];
  
  iVar3 = 1;
  uVar1 = (**(code **)(*param_3 + 0x4c))(0x19);
  FUN_102db010(auStack_1c,uVar1);
  FUN_102db0e0(param_1,param_2,&DAT_104727c8,auStack_1c,1);
  iVar2 = FUN_102cd6b0(param_1);
  while (iVar2 != 0) {
    iVar3 = iVar3 + 1;
    FUN_102db0e0(param_1,param_2,&DAT_104727c8,auStack_1c,iVar3);
    iVar2 = FUN_102cd6b0(param_1);
  }
  return;
}



void __fastcall FUN_102cdbf0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x80)) {
    do {
      FUN_1027c860();
      cVar1 = FUN_1027bbf0();
      if (cVar1 != '\0') {
        piVar2 = (int *)FUN_1027c860();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))(1);
        }
        iVar3 = (*(int *)(param_1 + 0x80) - iVar5) + -1;
        if (0 < iVar3) {
          iVar4 = *(int *)(param_1 + 0x74) + iVar5 * 4;
          FUN_102dafa0(iVar4,iVar4 + 4,iVar3 * 4);
        }
        *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
        iVar5 = iVar5 + -1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x80));
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x58)) {
    do {
      iVar3 = FUN_1027c860();
      if (iVar3 == 0) {
        iVar3 = (*(int *)(param_1 + 0x58) - iVar5) + -1;
        if (0 < iVar3) {
          iVar4 = *(int *)(param_1 + 0x4c) + iVar5 * 4;
          FUN_102dafa0(iVar4,iVar4 + 4,iVar3 * 4);
        }
        *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
        iVar5 = iVar5 + -1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x58));
  }
  *(int **)(param_1 + 0x48) = *(int **)(param_1 + 0x6c);
  (**(code **)(**(int **)(param_1 + 0x6c) + 0xf8))(0,0);
                    // WARNING: Could not recover jumptable at 0x102cdce9. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x6c) + 0x10))();
  return;
}



int __thiscall FUN_102cdcf0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_100374b0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 8;
    FUN_102dafa0(iVar1 + 8,iVar1,iVar3 * 8);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
  }
  return param_2;
}



int * __thiscall FUN_102cdd60(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  undefined4 uStack_10c;
  undefined4 uStack_4;
  
  uStack_10c = param_2;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x70) + 0x340))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xa0))(*(undefined4 *)(param_1 + 0x70));
    (**(code **)(*piVar1 + 0x120))(param_1);
    FUN_1027aec0(uStack_4,unaff_retaddr);
    FUN_102cdb70(&uStack_10c,0xff,piVar1);
    FUN_1027ae30(&uStack_10c);
    (**(code **)(*piVar1 + 0xb0))(*(undefined4 *)(param_1 + 0x70));
    FUN_1027bbd0(1);
    FUN_1027bc00(1);
    (**(code **)(*piVar1 + 0xa8))(1);
  }
  return piVar1;
}



undefined4 __thiscall FUN_102cde20(int *param_1,int param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int unaff_EBX;
  int unaff_ESI;
  int **ppiVar11;
  int **ppiVar12;
  int *piStack_34;
  int iStack_30;
  undefined **local_2c;
  int iStack_18;
  int *apiStack_14 [2];
  int *local_c [3];
  
  local_c[0] = param_1 + 0x1a;
  iVar4 = FUN_1027c860();
  if (iVar4 == 0) {
    iVar4 = (**(code **)(*param_3 + 0x94))();
    if (iVar4 != 0) {
      local_2c = &PTR_PTR_104fb0bc;
      iStack_30 = 0;
      piStack_34 = (int *)0x102cde67;
      piStack_34 = (int *)(**(code **)(*param_3 + 0x94))();
      piVar5 = (int *)___RTDynamicCast();
      if (((piVar5 != (int *)0x0) &&
          (piVar5 = (int *)(**(code **)(*piVar5 + 0x33c))(), piVar5 != (int *)0x0)) &&
         (piVar5 != param_1)) {
        local_2c = (undefined **)0x102cde97;
        (**(code **)(*piVar5 + 0x30))();
      }
    }
    return 0;
  }
  local_2c = (undefined **)0x102cdeaa;
  piVar5 = (int *)FUN_1027c860();
  if (param_3 == piVar5) {
    local_2c = (undefined **)0x24;
    iStack_30 = 0x102cdeb9;
    iVar4 = FUN_102de0e0();
    if (iVar4 != 0) {
      local_2c = (undefined **)0x1047ccc8;
      iStack_30 = 0x102cded0;
      piStack_34 = (int *)FUN_102de100();
      goto LAB_102cdf5e;
    }
  }
  else {
    local_2c = (undefined **)0x102cdee0;
    pcVar6 = (char *)(**(code **)(*param_3 + 0x48))();
    pcVar1 = pcVar6 + 1;
    do {
      cVar3 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar3 != '\0');
    if (pcVar6 == pcVar1) {
      return 1;
    }
    local_2c = (undefined **)0x4f;
    iStack_30 = 0x102cdf06;
    cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))();
    if (cVar3 == '\0') {
      local_2c = (undefined **)0x50;
      iStack_30 = 0x102cdf19;
      cVar3 = (**(code **)(*DAT_105c5e38 + 0x40))();
      if (cVar3 == '\0') {
        param_1[0x20] = 0;
      }
    }
    if (param_2 != 0x6c) {
LAB_102cdf94:
      if ((char)param_1[0x30] != '\0') {
        iVar4 = 0;
        piVar5 = param_1 + 0x2c;
        do {
          if (param_3 == (int *)*piVar5) {
            return 1;
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar4 < 4);
      }
      local_2c = (undefined **)0x24;
      *(undefined1 *)(param_1 + 10) = 1;
      param_1[0xb] = param_2;
      iStack_30 = 0x102cdfc6;
      iVar4 = FUN_102de0e0();
      if (iVar4 == 0) {
        apiStack_14[0] = (int *)0x0;
      }
      else {
        local_2c = (undefined **)0x1047ccc8;
        iStack_30 = 0x102cdfd9;
        apiStack_14[0] = (int *)FUN_102de100();
      }
      local_2c = (undefined **)0x102cdfee;
      puVar7 = (undefined4 *)FUN_1027c860();
      iVar4 = *DAT_105c5e44;
      local_2c = (undefined **)0x0;
      iStack_30 = 0;
      piStack_34 = apiStack_14[0];
      uVar8 = (**(code **)*puVar7)();
      (**(code **)(iVar4 + 0x50))(uVar8);
      (**(code **)(*DAT_105c5e38 + 0x20))(local_c,local_c + -7);
      param_1[0xe] = (int)apiStack_14[0];
      param_1[0xf] = iStack_30;
      iVar4 = *DAT_105c5e38;
      uVar8 = (**(code **)*param_3)();
      (**(code **)(iVar4 + 8))(uVar8);
      param_1[0x25] = 0;
      param_1[0x2a] = 0;
      iStack_30 = 0;
      if (0 < param_1[0x20]) {
        do {
          piVar5 = (int *)FUN_1027c860();
          if (param_3 == piVar5) goto LAB_102ce0cc;
          iStack_30 = iStack_30 + 1;
        } while (iStack_30 < param_1[0x20]);
      }
      iStack_30 = -1;
      FUN_1027c8a0(param_3);
      FUN_10231af0(param_1[0x20],&iStack_30);
LAB_102ce0cc:
      FUN_1027aef0(&iStack_18,&piStack_34);
      param_1[0xc] = iStack_18;
      param_1[0xd] = (int)piStack_34;
      FUN_1027af50(param_1 + 0x10,param_1 + 0x11);
      iStack_30 = 0;
      if (0 < param_1[0x20]) {
        do {
          ppiVar12 = local_c + -5;
          ppiVar11 = local_c + -6;
          FUN_1027c860(ppiVar11,ppiVar12);
          FUN_1027aef0(ppiVar11,ppiVar12);
          iVar4 = param_1[0x25];
          local_2c = (undefined **)(unaff_EBX - iStack_18);
          if (param_1[0x23] < iVar4 + 1) {
            FUN_1016cb60((iVar4 - param_1[0x23]) + 1);
          }
          param_1[0x25] = param_1[0x25] + 1;
          iVar2 = param_1[0x22];
          iVar9 = (param_1[0x25] - iVar4) + -1;
          param_1[0x26] = iVar2;
          if (0 < iVar9) {
            iVar2 = iVar2 + iVar4 * 4;
            FUN_102dafa0(iVar2 + 4,iVar2,iVar9 * 4);
          }
          piVar5 = (int *)(param_1[0x22] + iVar4 * 4);
          if (piVar5 != (int *)0x0) {
            *piVar5 = (int)local_2c;
          }
          iVar4 = param_1[0x2a];
          local_2c = (undefined **)(unaff_ESI - (int)piStack_34);
          if (param_1[0x28] < iVar4 + 1) {
            FUN_1016cb60((iVar4 - param_1[0x28]) + 1);
          }
          param_1[0x2a] = param_1[0x2a] + 1;
          iVar2 = param_1[0x27];
          iVar9 = (param_1[0x2a] - iVar4) + -1;
          param_1[0x2b] = iVar2;
          if (0 < iVar9) {
            iVar2 = iVar2 + iVar4 * 4;
            FUN_102dafa0(iVar2 + 4,iVar2,iVar9 * 4);
          }
          piVar5 = (int *)(param_1[0x27] + iVar4 * 4);
          if (piVar5 != (int *)0x0) {
            *piVar5 = (int)local_2c;
          }
          iStack_30 = iStack_30 + 1;
        } while (iStack_30 < param_1[0x20]);
        param_3 = apiStack_14[0];
      }
      if ((int *)param_1[0x12] != param_3) {
        param_1[0x12] = (int)param_3;
        iVar4 = FUN_1027c860();
        if (iVar4 != 0) {
          iVar4 = FUN_102de0e0(0x24);
          if (iVar4 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = FUN_102de100("SetActiveControl");
          }
          uVar10 = (**(code **)(*param_1 + 8))();
          FUN_102defa0("PanelPtr",uVar10);
          puVar7 = (undefined4 *)FUN_1027c860();
          iVar4 = *DAT_105c5e44;
          uVar8 = (**(code **)*puVar7)(uVar8,0,0);
          (**(code **)(iVar4 + 0x50))(uVar8);
        }
      }
      iVar4 = FUN_102de0e0(0x24);
      if (iVar4 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = FUN_102de100("StoreUndo");
      }
      puVar7 = (undefined4 *)FUN_1027c860();
      iVar4 = *DAT_105c5e44;
      uVar8 = (**(code **)*puVar7)(uVar8,0,0);
      (**(code **)(iVar4 + 0x50))(uVar8);
      (**(code **)(*param_3 + 0x30))(0);
      return 1;
    }
    local_2c = (undefined **)0x102cdf3a;
    piVar5 = (int *)(**(code **)(*param_1 + 0x24))();
    if (param_3 != piVar5) goto LAB_102cdf94;
    local_2c = (undefined **)0x24;
    iStack_30 = 0x102cdf45;
    iVar4 = FUN_102de0e0();
    if (iVar4 != 0) {
      local_2c = (undefined **)0x1047ccb4;
      iStack_30 = 0x102cdf58;
      piStack_34 = (int *)FUN_102de100();
      goto LAB_102cdf5e;
    }
  }
  piStack_34 = (int *)0x0;
LAB_102cdf5e:
  local_2c = (undefined **)0x102cdf65;
  puVar7 = (undefined4 *)FUN_1027c860();
  iVar4 = *DAT_105c5e44;
  local_2c = (undefined **)0x0;
  iStack_30 = 0;
  uVar8 = (**(code **)*puVar7)();
  (**(code **)(iVar4 + 0x50))(uVar8);
  return 1;
}



void __thiscall FUN_102ce300(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_1027c8a0(param_2);
  iVar2 = *(int *)(param_1 + 0x58);
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      iVar3 = FUN_1027c860();
      iVar4 = FUN_1027c860();
      if (iVar4 == iVar3) {
        return;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x58);
  if (*(int *)(param_1 + 0x50) < iVar2 + 1) {
    FUN_1016cb60((iVar2 - *(int *)(param_1 + 0x50)) + 1);
  }
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  iVar5 = *(int *)(param_1 + 0x4c);
  iVar3 = (*(int *)(param_1 + 0x58) - iVar2) + -1;
  *(int *)(param_1 + 0x5c) = iVar5;
  if (0 < iVar3) {
    iVar5 = iVar5 + iVar2 * 4;
    FUN_102dafa0(iVar5 + 4,iVar5,iVar3 * 4);
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x4c) + iVar2 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xffffffff;
  }
  return;
}



void __thiscall FUN_102ce3b0(int param_1,undefined4 param_2)

{
  int iVar1;
  short *psVar2;
  
  FUN_102e1e50(param_2);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0xd0)) {
    psVar2 = *(short **)(param_1 + 0xc4);
    while (*psVar2 != (short)param_2) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 1;
      if (*(int *)(param_1 + 0xd0) <= iVar1) {
        FUN_1022fe30(*(undefined4 *)(param_1 + 0xd0),&param_2);
        return;
      }
    }
    if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0xd0))) {
      return;
    }
  }
  FUN_1022fe30(*(undefined4 *)(param_1 + 0xd0),&param_2);
  return;
}



uint __fastcall FUN_102ce430(int *param_1)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1[9] < 1) {
    uVar4 = FUN_102cdcf0(param_1[4]);
  }
  else {
    piVar2 = (int *)param_1[6];
    param_1[0xb] = *piVar2;
    if (0 < param_1[9] + -1) {
      FUN_102dafa0(piVar2,piVar2 + 1,(param_1[9] + -1) * 4);
    }
    param_1[9] = param_1[9] + -1;
    uVar4 = param_1[0xb];
  }
  iVar3 = param_1[1];
  puVar1 = (uint *)(iVar3 + uVar4 * 8);
  *puVar1 = *puVar1 & 0x7fffffff;
  puVar1 = (uint *)(iVar3 + uVar4 * 8);
  puVar1[1] = 0;
  *param_1 = *param_1 + 1;
  return (*puVar1 & 0x7ff) << 0x14 | (uint)param_1 & 0x80000000 | uVar4 & 0xfffff;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_102ce4b0(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  *param_1 = &PTR_LAB_1047cce4;
  iVar3 = FUN_1027c860();
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_1027c860();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))(1);
    }
  }
  FUN_1027c8a0(0);
  FUN_10046ec0(param_1[0x18]);
  FUN_10046ec0(param_1[0x19]);
  piVar4 = param_1 + 0x2c;
  iVar3 = 4;
  do {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 0x7c))(1);
      *piVar4 = 0;
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uVar7 = param_1[1] & 0xfffff;
  if (uVar7 < DAT_105c5c24) {
    uVar5 = *(uint *)(DAT_105c5c18 + uVar7 * 8);
    puVar1 = (uint *)(DAT_105c5c18 + uVar7 * 8);
    uVar5 = (uVar5 + 1 ^ uVar5) & 0x7fffffff ^ uVar5;
    *puVar1 = uVar5;
    if (-1 < (int)uVar5) {
      *puVar1 = uVar5 | 0x80000000;
      _DAT_105c5c14 = _DAT_105c5c14 + -1;
    }
    puVar1[1] = 0;
    iVar3 = DAT_105c5c38;
    if ((*puVar1 & 0x7fffffff) < 0x7ff) {
      if (DAT_105c5c30 < DAT_105c5c38 + 1) {
        FUN_1016cb60((DAT_105c5c38 - DAT_105c5c30) + 1);
      }
      DAT_105c5c38 = DAT_105c5c38 + 1;
      iVar6 = (DAT_105c5c38 - iVar3) + -1;
      _DAT_105c5c3c = DAT_105c5c2c;
      if (0 < iVar6) {
        iVar2 = DAT_105c5c2c + iVar3 * 4;
        FUN_102dafa0(iVar2 + 4,iVar2,iVar6 * 4);
      }
      *(uint *)(DAT_105c5c2c + iVar3 * 4) = uVar7;
    }
  }
  param_1[1] = 0xffffffff;
  param_1[0x34] = 0;
  if (-1 < (int)param_1[0x33]) {
    if (param_1[0x31] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x31]);
      param_1[0x31] = 0;
    }
    param_1[0x32] = 0;
  }
  iVar3 = param_1[0x31];
  param_1[0x35] = iVar3;
  if (-1 < (int)param_1[0x33]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x31] = 0;
    }
    param_1[0x32] = 0;
  }
  param_1[0x2a] = 0;
  if (-1 < (int)param_1[0x29]) {
    if (param_1[0x27] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x27]);
      param_1[0x27] = 0;
    }
    param_1[0x28] = 0;
  }
  iVar3 = param_1[0x27];
  param_1[0x2b] = iVar3;
  if (-1 < (int)param_1[0x29]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x27] = 0;
    }
    param_1[0x28] = 0;
  }
  param_1[0x25] = 0;
  if (-1 < (int)param_1[0x24]) {
    if (param_1[0x22] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x22]);
      param_1[0x22] = 0;
    }
    param_1[0x23] = 0;
  }
  iVar3 = param_1[0x22];
  param_1[0x26] = iVar3;
  if (-1 < (int)param_1[0x24]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x22] = 0;
    }
    param_1[0x23] = 0;
  }
  param_1[0x20] = 0;
  if (-1 < (int)param_1[0x1f]) {
    if (param_1[0x1d] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x1d]);
      param_1[0x1d] = 0;
    }
    param_1[0x1e] = 0;
  }
  iVar3 = param_1[0x1d];
  param_1[0x21] = iVar3;
  if (-1 < (int)param_1[0x1f]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x1d] = 0;
    }
    param_1[0x1e] = 0;
  }
  param_1[0x16] = 0;
  if (-1 < (int)param_1[0x15]) {
    if (param_1[0x13] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x13]);
      param_1[0x13] = 0;
    }
    param_1[0x14] = 0;
  }
  iVar3 = param_1[0x13];
  param_1[0x17] = iVar3;
  if (-1 < (int)param_1[0x15]) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      param_1[0x13] = 0;
    }
    param_1[0x14] = 0;
  }
  return;
}



void __thiscall FUN_102ce7d0(int *param_1,char *param_2,char *param_3,char *param_4,int param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int local_4;
  
  pcVar4 = param_3;
  FUN_102ce3b0(param_2,param_3);
  if (param_4 != (char *)0x0) goto LAB_102ce8bd;
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    param_3 = (char *)0x0;
  }
  else {
    param_3 = (char *)FUN_102de100(param_2);
  }
  param_4 = param_3;
  if (pcVar4 == (char *)0x0) {
    if (DAT_105c5e90 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = DAT_105c5e90 + 4;
    }
    cVar1 = FUN_102dff80(iVar2,param_2,&DAT_1047cd68);
    if (cVar1 == '\0') goto LAB_102ce844;
  }
  else {
LAB_102ce844:
    if (DAT_105c5e90 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = DAT_105c5e90 + 4;
    }
    cVar1 = FUN_102dff80(iVar2,param_2,pcVar4);
    if (cVar1 == '\0') goto LAB_102ce8bd;
  }
  FUN_102dcbc0("cl_hud_minmode",1);
  cVar1 = FUN_102dc640();
  if ((cVar1 != '\0') && (*(int *)(local_4 + 0x30) != 0)) {
    FUN_102df2d0("_minmode");
  }
  if ((param_5 != 0) && (iVar2 = FUN_102dde40(), iVar2 != 0)) {
    FUN_102ccb10(param_3,param_5);
  }
LAB_102ce8bd:
  FUN_10046ec0(param_1[0x18]);
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = (char *)FUN_10001090(pcVar3 + (1 - (int)(param_2 + 1)));
  param_1[0x18] = (int)pcVar3;
  do {
    cVar1 = *param_2;
    *pcVar3 = cVar1;
    param_2 = param_2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (pcVar4 != (char *)0x0) {
    FUN_10046ec0(param_1[0x19]);
    pcVar3 = pcVar4;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = (char *)FUN_10001090(pcVar3 + (1 - (int)(pcVar4 + 1)));
    param_1[0x19] = (int)pcVar3;
    do {
      cVar1 = *pcVar4;
      *pcVar3 = cVar1;
      pcVar4 = pcVar4 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  FUN_102cd9b0();
  (**(code **)(*param_1 + 0x14))(param_4);
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 0xf8))(0,0);
    (**(code **)(*(int *)param_1[0x1c] + 0x10))();
  }
  if (param_4 != param_3) {
    FUN_102df1f0();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __thiscall FUN_102ce990(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  *param_1 = &PTR_LAB_1047cce4;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
