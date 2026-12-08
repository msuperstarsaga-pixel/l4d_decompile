  param_1[0x17] = 0;
  param_1[0x1a] = 0xffffffff;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  uVar2 = FUN_102ce430();
  param_1[1] = uVar2;
  if (((uVar2 != 0xffffffff) && (uVar3 = uVar2 & 0xfffff, uVar3 < DAT_105c5c24)) &&
     (puVar1 = (uint *)(DAT_105c5c18 + uVar3 * 8),
     ((uVar2 >> 0x14 & 0x7ff ^ *(uint *)(DAT_105c5c18 + uVar3 * 8)) & 0x7fffffff) == 0)) {
    if ((*puVar1 & 0x80000000) != 0) {
      _DAT_105c5c14 = _DAT_105c5c14 + 1;
      *puVar1 = *puVar1 & 0x7fffffff;
    }
    puVar1[1] = (uint)param_1;
  }
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 1;
  param_1[4] = 1;
  param_1[5] = 8;
  param_1[6] = 9;
  param_1[7] = 10;
  param_1[8] = 0xb;
  param_1[9] = 0xc;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  FUN_1027c8a0(0);
  param_1[0x1c] = param_2;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x1b] = param_3;
  param_1[0x20] = 0;
  FUN_10090d20(0,0,0);
  param_1[0x25] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  return param_1;
}



void __fastcall FUN_102ceb30(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)param_1[0x87] + 4))();
  if (cVar1 == '\0') {
    FUN_102963b0();
                    // WARNING: Could not recover jumptable at 0x102ceb66. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x130))();
    return;
  }
  (*(code *)**(undefined4 **)param_1[0x87])(0);
  return;
}



void FUN_102cec80(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  int local_4;
  
  FUN_102947d0();
  FUN_1027af50(&local_8,&local_4);
  uVar1 = FUN_1027c020();
  FUN_1027af80(0x10,0x28,local_8 + -0x20,uVar1);
  iVar2 = FUN_1027c020();
  uVar1 = FUN_1027c020();
  FUN_1027af80(0x10,iVar2 + 0x2c,local_8 + -0x20,uVar1);
  iVar3 = FUN_1027c020();
  iVar3 = iVar2 + 0x30 + iVar3;
  FUN_1027aec0(0x10,iVar3);
  FUN_1027af20(local_8 + -0x20,(local_4 - iVar3) + -0x91);
  iVar3 = FUN_1027bff0();
  iVar2 = FUN_1027bff0();
  iVar4 = FUN_1027bff0();
  iVar5 = FUN_1027c020();
  iVar5 = (local_4 + -0x10) - iVar5;
  iVar6 = FUN_1027bff0();
  iVar6 = (iVar4 + 0x1c + iVar3 + iVar2) - iVar6;
  FUN_1027aec0(iVar6,iVar5);
  iVar3 = FUN_1027bff0();
  iVar6 = iVar6 + (-6 - iVar3);
  FUN_1027aec0(iVar6,iVar5);
  iVar3 = FUN_1027bff0();
  FUN_1027aec0(iVar6 + (-6 - iVar3),iVar5);
  iVar3 = FUN_1027c020();
  iVar5 = iVar5 + (-8 - iVar3);
  FUN_1027af80(0x10,iVar5,local_8 + -0x20,2);
  iVar3 = FUN_1027c020();
  iVar5 = iVar5 + (-8 - iVar3);
  FUN_1027aec0(0x10,iVar5);
  FUN_1027aec0(0xa6,iVar5);
  iVar5 = iVar5 + -0x1a;
  FUN_1027aec0(0x10,iVar5);
  iVar3 = FUN_1027bff0();
  FUN_1027aec0(iVar3 + 0x16,iVar5);
  uVar1 = FUN_1027c020();
  FUN_1027af20(0x40,uVar1);
  iVar2 = FUN_1027bff0();
  FUN_1027aec0(iVar3 + 0x1c + iVar2,iVar5);
  uVar1 = FUN_1027c020();
  FUN_1027af20(0x40,uVar1);
  iVar3 = FUN_1027c020();
  iVar5 = iVar5 + (-8 - iVar3);
  FUN_1027aec0(0x10,iVar5);
  iVar3 = FUN_1027bff0();
  FUN_1027aec0(iVar3 + 0x16,iVar5);
  iVar2 = FUN_1027bff0();
  FUN_1027aec0(iVar3 + 0x1c + iVar2,iVar5);
  return;
}



undefined1 * FUN_102cef10(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  DAT_105c5c48 = 0;
  pcVar5 = (char *)*param_1;
  iVar2 = _isalnum((int)*pcVar5);
  for (; (iVar2 == 0 && (*pcVar5 != '\0')); pcVar5 = pcVar5 + 1) {
    iVar2 = _isalnum((int)pcVar5[1]);
  }
  iVar3 = 0;
  iVar2 = _isalnum((int)*pcVar5);
  if (iVar2 != 0) {
    pcVar4 = pcVar5;
    do {
      pcVar4[(int)&DAT_105c5c48 - (int)pcVar5] = *pcVar4;
      pcVar1 = pcVar4 + 1;
      pcVar4 = pcVar4 + 1;
      iVar3 = iVar3 + 1;
      iVar2 = _isalnum((int)*pcVar1);
    } while (iVar2 != 0);
  }
  (&DAT_105c5c48)[iVar3] = 0;
  *param_1 = pcVar5 + iVar3;
  return &DAT_105c5c48;
}



void FUN_102cefc0(int param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  char local_400 [1024];
  
  iVar1 = *(int *)(param_1 + 0x50);
  if (3 < iVar1) {
    if (iVar1 < 6) {
      lVar2 = _atol(param_2);
      FUN_10297a20(lVar2);
      return;
    }
    if (iVar1 == 6) {
      piVar3 = *(int **)(param_1 + 0xc);
      goto LAB_102cf035;
    }
  }
  (**(code **)(*DAT_105c5e48 + 0x10))(param_2,local_400,0x400);
  piVar3 = *(int **)(param_1 + 4);
  param_2 = local_400;
LAB_102cf035:
  (**(code **)(*piVar3 + 0x32c))(param_2);
  return;
}



void __fastcall FUN_102cf050(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = FUN_100ea860();
  if (cVar2 != '\0') {
    (**(code **)(*(int *)param_1[0x87] + 0x1c))();
    iVar1 = *param_1;
    uVar3 = (**(code **)(*(int *)param_1[0x87] + 8))();
    (**(code **)(iVar1 + 0x430))(uVar3);
    FUN_102df1f0();
    param_1[0x94] = 0;
    (**(code **)(*(int *)param_1[0x8c] + 0xcc))(1);
  }
  return;
}



void __fastcall FUN_102cf0c0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_100ea860();
  if (cVar1 == '\0') {
    if (param_1[0x94] != 0) {
      FUN_102df1f0();
    }
    param_1[0x94] = 0;
    return;
  }
  if (param_1[0x94] != 0) {
    FUN_102df1f0();
    param_1[0x94] = 0;
  }
  iVar2 = (**(code **)(*param_1 + 0x438))();
  param_1[0x94] = iVar2;
  return;
}



void __fastcall FUN_102cf120(int *param_1)

{
  if (param_1[0x94] != 0) {
    (**(code **)(*(int *)param_1[0x86] + 0x154))(param_1[0x94]);
    (**(code **)(*param_1 + 0x434))(param_1[0x86]);
    FUN_102df1f0();
    param_1[0x94] = 0;
  }
  (**(code **)(*(int *)param_1[0x8c] + 0xcc))(1);
  return;
}



void __fastcall FUN_102cf180(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0x95] != 0) {
    FUN_102df1f0();
    param_1[0x95] = 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x438))();
  param_1[0x95] = iVar1;
  uVar2 = (**(code **)(*(int *)param_1[0x86] + 0x4c))(0xff);
  FUN_102db010(param_1 + 0x96,uVar2);
  return;
}



int __thiscall FUN_102cf200(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_102cdd60(param_2,param_3,param_4);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x21c) + 0x30))(0x6b,iVar1);
    (**(code **)(**(int **)(param_1 + 0x21c) + 0x34))(0x6b,iVar1);
  }
  (**(code **)(**(int **)(param_1 + 0x230) + 0xcc))(1);
  return iVar1;
}



void __fastcall FUN_102cf280(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105c5e3c;
  uVar2 = (**(code **)*param_1)(0);
  (**(code **)(iVar1 + 0xa4))(uVar2);
  FUN_102cd7c0();
  return;
}



void __fastcall FUN_102cf2b0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 local_400 [255];
  
  pcVar3 = 
  "In the Build Mode Dialog Window:\nDelete button - deletes the currently selected panel if it is deletable.\nApply button - applies changes to the Context Panel.\nSave button - saves all settings to file. \nRevert to saved- reloads the last saved file.\nAuto Update - any changes apply instantly.\nTyping Enter in any text field applies changes.\nNew Control menu - creates a new panel in the upper left corner.\n\nIn the Context Panel:\nAfter selecting and moving a panel Ctrl-z will undo the move.\nShift clicking panels allows multiple panels to be selected into a group.\nCtrl-c copies the settings of the last selected panel.\nCtrl-v creates a new panel with the copied settings at the location of the mouse pointer.\nArrow keys slowly move panels, holding shift + arrow will slowly resize it.\nHolding right mouse button down opens a dropdown panel creation menu.\n  Panel will be created where the menu was opened.\nDelete key deletes the currently selected panel if it is deletable.\n  Does nothing to multiple selections."
  ;
  puVar4 = local_400;
  for (iVar2 = 0xfd; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    puVar4 = puVar4 + 1;
  }
  iVar2 = FUN_10001090(0x224);
  if (iVar2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_102ba2f0("Build Mode Help",local_400,param_1);
  }
  (**(code **)(*piVar1 + 0xb0))(param_1);
  (**(code **)(*piVar1 + 0x430))(0);
  return;
}



void __thiscall FUN_102cf3d0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_8;
  int iStack_4;
  
  if (param_1[0x87] == 0) {
    return;
  }
  iVar4 = param_1[0x86];
  iVar1 = (**(code **)(*(int *)param_1[0x87] + 0x24))();
  if ((iVar4 == 0) || (iVar4 == iVar1)) {
    iVar4 = FUN_1027bc60();
    if (iVar4 < 1) {
      return;
    }
    iVar1 = FUN_1027bc80(0);
  }
  else {
    iVar2 = FUN_1027bc60();
    iVar5 = 0;
    iVar1 = iVar4;
    if (0 < iVar2) {
      do {
        iVar3 = FUN_1027bc80(iVar5);
        if (iVar3 == iVar4) {
          if ((iVar5 < iVar2) && (iStack_8 = 1, 1 < iVar2)) {
            iStack_4 = iVar5;
            goto LAB_102cf470;
          }
          break;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar2);
    }
  }
  goto LAB_102cf438;
LAB_102cf470:
  do {
    iStack_4 = param_2 + iStack_4;
    iVar1 = iStack_4 % iVar2;
    if (iVar1 < 0) {
      iVar1 = iVar1 + iVar2;
    }
    if (iVar1 != iVar5) {
      iVar1 = FUN_1027bc80(iVar1);
      iVar3 = ___RTDynamicCast(iVar1,0,&PTR_PTR_104fb0bc,&PTR_PTR_1051f9c0,0);
      if (iVar3 == 0) break;
    }
    iStack_8 = iStack_8 + 1;
    iVar1 = iVar4;
  } while (iStack_8 < iVar2);
LAB_102cf438:
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x430))(iVar1);
  }
  return;
}



undefined4 * __thiscall FUN_102cf570(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1029e970(param_2,param_3);
  *param_1 = &PTR_FUN_1047d1b4;
  if (DAT_105c5ccb == '\0') {
    DAT_105c5ccb = '\x01';
    iVar1 = FUN_10288960("CSmallTextEntry");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102ceb20;
    uVar2 = FUN_10288960("TextEntry");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5ccc == '\0') {
    DAT_105c5ccc = '\x01';
    iVar1 = FUN_1028eae0("CSmallTextEntry");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102ceb20;
    uVar2 = FUN_1028eae0("TextEntry");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c5ccd == '\0') {
    DAT_105c5ccd = '\x01';
    iVar1 = FUN_102889a0("CSmallTextEntry");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102ceb20;
    uVar2 = FUN_102889a0("TextEntry");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



void __thiscall FUN_102cf630(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_1029aa30(param_2);
  iVar1 = *param_1;
  uVar2 = (**(code **)(*param_2 + 0xc))("DefaultVerySmall",0);
  (**(code **)(iVar1 + 0x3b8))(uVar2);
  return;
}



undefined4 __thiscall FUN_102cf6e0(undefined4 param_1,byte param_2)

{
  FUN_1029d1a0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_102cf700(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10298710(param_2,param_3,param_4,param_5);
  *param_1 = &PTR_FUN_1047d604;
  if (DAT_105c5ce0 == '\0') {
    DAT_105c5ce0 = '\x01';
    iVar1 = FUN_10288960("CBuildModeNavCombo");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102ceb70;
    uVar2 = FUN_10288960("ComboBox");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5ce1 == '\0') {
    DAT_105c5ce1 = '\x01';
    iVar1 = FUN_1028eae0("CBuildModeNavCombo");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102ceb70;
    uVar2 = FUN_1028eae0("ComboBox");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c5ce2 == '\0') {
    DAT_105c5ce2 = '\x01';
    iVar1 = FUN_102889a0("CBuildModeNavCombo");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102ceb70;
    uVar2 = FUN_102889a0("ComboBox");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined1 *)((int)param_1 + 0x43f) = param_6;
  param_1[0x110] = 0xffffffff;
  FUN_1027c8a0(param_7);
  return param_1;
}



void __thiscall FUN_102cf7f0(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined **ppuVar8;
  undefined **ppuVar9;
  undefined4 uVar10;
  int *piStack_14;
  int local_c;
  
  FUN_102b5f80();
  iVar2 = FUN_1027c860();
  if (iVar2 != 0) {
    if (*(char *)((int)param_1 + 0x43f) == '\0') {
      FUN_1027c860();
      iVar2 = FUN_1027bc60();
      local_c = 0;
      if (0 < iVar2) {
        do {
          FUN_1027c860();
          uVar10 = 0;
          ppuVar9 = &PTR_PTR_104fb098;
          ppuVar8 = &PTR_PTR_104fb0bc;
          uVar6 = 0;
          uVar4 = FUN_1027bc80(local_c);
          piVar3 = (int *)___RTDynamicCast(uVar4,uVar6,ppuVar8,ppuVar9,uVar10);
          if (((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x84))(), cVar1 != '\0'))
             && (iVar7 = (**(code **)(*piVar3 + 0x33c))(), iVar7 != 0)) {
            iVar7 = FUN_102de0e0(0x24);
            uVar4 = 0;
            if (iVar7 == 0) {
              piStack_14 = (int *)0x0;
            }
            else {
              piStack_14 = (int *)FUN_102de100("Panel");
            }
            FUN_102defa0(&DAT_1047daac,piVar3);
            iVar7 = (**(code **)(*piVar3 + 0x48))();
            if (iVar7 == 0) {
              pcVar5 = "unnamed";
            }
            else {
              pcVar5 = (char *)(**(code **)(*piVar3 + 0x48))();
            }
            iVar7 = FUN_102de0e0(0x24);
            if (iVar7 != 0) {
              uVar4 = FUN_102df3e0("SetText",&DAT_103f366c,pcVar5);
            }
            iVar7 = *param_2;
            uVar6 = (**(code **)(*param_1 + 0x94))(piStack_14);
            (**(code **)(iVar7 + 0x334))(pcVar5,uVar4,uVar6);
          }
          local_c = local_c + 1;
        } while (local_c < iVar2);
      }
    }
    else {
      piVar3 = (int *)FUN_1027c860();
      piStack_14 = (int *)(**(code **)(*piVar3 + 0x94))();
      if (piStack_14 != (int *)0x0) {
        do {
          piVar3 = (int *)___RTDynamicCast(piStack_14,0,&PTR_PTR_104fb0bc,&PTR_PTR_104fb098,0);
          if ((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0x33c))(), iVar2 != 0)) {
            iVar2 = FUN_102de0e0(0x24);
            if (iVar2 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = FUN_102de100("Panel");
            }
            FUN_102defa0(&DAT_1047daac,piStack_14);
            iVar2 = (**(code **)(*piVar3 + 0x48))();
            if (iVar2 == 0) {
              pcVar5 = "unnamed";
            }
            else {
              pcVar5 = (char *)(**(code **)(*piVar3 + 0x48))();
            }
            iVar2 = FUN_102de0e0(0x24);
            if (iVar2 == 0) {
              uVar6 = 0;
            }
            else {
              uVar6 = FUN_102df3e0("SetText",&DAT_103f366c,pcVar5);
            }
            iVar2 = *param_2;
            uVar4 = (**(code **)(*param_1 + 0x94))(uVar4);
            (**(code **)(iVar2 + 0x334))(pcVar5,uVar6,uVar4);
          }
          piStack_14 = (int *)(**(code **)(*piStack_14 + 0x94))();
        } while (piStack_14 != (int *)0x0);
        return;
      }
    }
  }
  return;
}



void __thiscall FUN_102cfe60(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_102cfebb;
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
LAB_102cfebb:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x54);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void __fastcall FUN_102d0320(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < param_1[3]) {
    iVar2 = 0;
    do {
      piVar1 = *(int **)(*param_1 + iVar2);
      iVar4 = *param_1 + iVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))(1);
      }
      piVar1 = *(int **)(iVar4 + 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))(1);
      }
      piVar1 = *(int **)(iVar4 + 0xc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))(1);
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x54;
    } while (iVar3 < param_1[3]);
  }
  param_1[3] = 0;
  FUN_102a1580();
  return;
}



int __thiscall FUN_102d0390(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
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
  puVar3 = (undefined4 *)(param_2 * 0x54 + *param_1);
  if (puVar3 != (undefined4 *)0x0) {
    for (iVar1 = 0x15; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return param_2;
}



void __fastcall FUN_102d0400(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_1047db34;
  local_4 = param_1;
  FUN_1004af20(&local_4);
  FUN_102df1f0();
  (**(code **)(**(int **)(param_1[0x8b] + 0x18) + 0x338))();
  if (param_1[0x94] != 0) {
    FUN_102df1f0();
  }
  if (param_1[0x95] != 0) {
    FUN_102df1f0();
  }
  FUN_10293ee0();
  return;
}



void FUN_102d04e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("BuildModeDialog");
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



undefined4 __fastcall FUN_102d0560(undefined4 param_1)

{
  if (DAT_105c5d04 == '\0') {
    DAT_105c5d04 = '\x01';
    FUN_102d04e0("SetActiveControl",&LAB_102d4110,0,0,0,1,4,"panelPtr",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102d05b0(undefined4 param_1)

{
  if (DAT_105c5d05 == '\0') {
    DAT_105c5d05 = '\x01';
    FUN_102d04e0("UpdateControlData",&LAB_102cf520,0,0,0,1,4,"panel",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102d0600(undefined4 param_1)

{
  if (DAT_105c5d09 == '\0') {
    DAT_105c5d09 = '\x01';
    FUN_102d04e0("TextChanged",&LAB_102cf550,0,0,0,1,4,"panel",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102d0650(undefined4 param_1)

{
  if (DAT_105c5d13 == '\0') {
    DAT_105c5d13 = '\x01';
    FUN_102d04e0("CreateNewControl",&LAB_102cf510,0,0,0,1,1,&DAT_103f366c,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102d06a0(undefined4 param_1)

{
  if (DAT_105c5d14 == '\0') {
    DAT_105c5d14 = '\x01';
    FUN_102d04e0("SetClipboardText",&LAB_102cf540,0,0,0,1,1,&DAT_103f366c,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102d06f0(undefined4 param_1)

{
  if (DAT_105c5d15 == '\0') {
    DAT_105c5d15 = '\x01';
    FUN_102d04e0("OnChangeChild",&LAB_102cf560,0,0,0,1,2,"direction",0,0);
  }
  return param_1;
}



void __thiscall FUN_102d0740(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = param_1[3];
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = (int *)*param_1;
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



undefined4 __thiscall FUN_102d0790(undefined4 param_1,byte param_2)

{
  FUN_102d0400();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102d07b0(int *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  int *unaff_EBP;
  int *piVar7;
  int *unaff_ESI;
  int *piVar8;
  int *unaff_EDI;
  int *piVar9;
  int *piVar10;
  int iStack_70;
  undefined4 uStack_6c;
  int *piStack_68;
  int *piStack_64;
  int *piStack_60;
  int *piStack_5c;
  undefined4 auStack_58 [22];
  
  iVar3 = param_1[0x86];
  if (iVar3 == param_2) {
    if (iVar3 != 0) {
      (**(code **)(*param_1 + 0x434))(iVar3);
      return;
    }
  }
  else {
    param_1[0x86] = param_2;
    FUN_102d0320();
    FUN_102a0fa0();
    if ((int *)param_1[0x86] == (int *)0x0) {
      (**(code **)(*(int *)param_1[0x88] + 0x32c))("[nothing currently selected]");
      (**(code **)(*(int *)param_1[0x88] + 0x358))(1);
      FUN_102d0320();
      return;
    }
    piStack_60 = (int *)(**(code **)(*(int *)param_1[0x86] + 0x15c))();
    piStack_68 = (int *)&DAT_00000001;
    pcVar2 = (char *)FUN_102cef10(&piStack_60);
    if (*pcVar2 != '\0') {
      do {
        piVar7 = (int *)0x0;
        uStack_6c = 0;
        iVar3 = FUN_102da170(pcVar2,&DAT_103cdf38);
        if (iVar3 == 0) {
          uStack_6c = 0;
        }
        else {
          iVar3 = FUN_102da170(pcVar2,"alignment");
          if (iVar3 == 0) {
            uStack_6c = 3;
          }
          else {
            iVar3 = FUN_102da170(pcVar2,"autoresize");
            if (iVar3 == 0) {
              uStack_6c = 4;
            }
            else {
              iVar3 = FUN_102da170(pcVar2,"corner");
              if (iVar3 == 0) {
                uStack_6c = 5;
              }
              else {
                iVar3 = FUN_102da170(pcVar2,"localize");
                if (iVar3 == 0) {
                  uStack_6c = 6;
                }
              }
            }
          }
        }
        uVar4 = FUN_102cef10(&piStack_60);
        auStack_58[0] = uVar4;
        iVar3 = FUN_10001090(0x194);
        if (iVar3 != 0) {
          piVar7 = (int *)FUN_10291a20(param_1,0,uVar4);
        }
        FUN_1027af20(0x60,0x12);
        piVar10 = (int *)0x5;
        (**(code **)(*piVar7 + 0x33c))();
        piVar8 = (int *)0x0;
        piVar9 = (int *)0x0;
        if (iStack_70 == 3) {
          iVar3 = FUN_10001090(0x43c);
          if (iVar3 == 0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = (int *)FUN_10298710(param_1,0,9,0);
          }
          (**(code **)(*piVar8 + 0x458))("north-west",0);
          (**(code **)(*piVar8 + 0x458))("north",0);
          (**(code **)(*piVar8 + 0x458))("north-east",0);
          (**(code **)(*piVar8 + 0x458))(&DAT_1041a8b0,0);
          (**(code **)(*piVar8 + 0x458))("center",0);
          (**(code **)(*piVar8 + 0x458))(&DAT_1041a8a8,0);
          (**(code **)(*piVar8 + 0x458))("south-west",0);
          (**(code **)(*piVar8 + 0x458))("south",0);
          iVar3 = *piVar8;
          pcVar2 = "south-east";
LAB_102d0a1f:
          (**(code **)(iVar3 + 0x458))(pcVar2,0);
          piVar9 = piVar8;
          piVar5 = unaff_EBP;
LAB_102d0a2b:
          unaff_EBP = piVar5;
          if (piVar9 != (int *)0x0) {
            FUN_1027c050(0x12);
            (**(code **)(*piVar9 + 0xa0))(param_1);
            (**(code **)(*piVar9 + 0xb0))(param_1);
            (**(code **)(*piVar9 + 0xfc))(0);
            unaff_EBP = piVar9;
LAB_102d0a69:
            unaff_EDI = (int *)((int)unaff_EDI + 1);
            (**(code **)(*piVar7 + 0x36c))(unaff_EBP);
            unaff_EBP = piVar5;
          }
        }
        else {
          if (iStack_70 == 4) {
            iVar3 = FUN_10001090(0x43c);
            if (iVar3 == 0) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar8 = (int *)FUN_10298710(param_1,0,4,0);
            }
            (**(code **)(*piVar8 + 0x458))("0 - no auto-resize",0);
            (**(code **)(*piVar8 + 0x458))("1 - resize right",0);
            (**(code **)(*piVar8 + 0x458))("2 - resize down",0);
            iVar3 = *piVar8;
            pcVar2 = "3 - down & right";
            goto LAB_102d0a1f;
          }
          if (iStack_70 == 5) {
            iVar3 = FUN_10001090(0x43c);
            if (iVar3 == 0) {
              piVar8 = (int *)0x0;
            }
            else {
              piVar8 = (int *)FUN_10298710(param_1,0,4,0);
            }
            (**(code **)(*piVar8 + 0x458))("0 - top-left",0);
            (**(code **)(*piVar8 + 0x458))("1 - top-right",0);
            (**(code **)(*piVar8 + 0x458))("2 - bottom-left",0);
            iVar3 = *piVar8;
            pcVar2 = "3 - bottom-right";
            goto LAB_102d0a1f;
          }
          if (iStack_70 == 6) {
            iVar3 = FUN_10001090(0x1e4);
            if (iVar3 == 0) {
              piVar5 = (int *)0x0;
            }
            else {
              piVar5 = (int *)FUN_102a7000(param_1,0,&DAT_103ce848,0,0);
            }
            (**(code **)(*piVar5 + 0xa0))(param_1);
            (**(code **)(*unaff_EDI + 0xb0))(param_1);
            (**(code **)(*unaff_ESI + 0xfc))(piVar5);
            FUN_1027c050(0x12);
            piVar5 = unaff_EBP;
            goto LAB_102d0a69;
          }
          iVar3 = FUN_10001090(0x424);
          if (iVar3 != 0) {
            piVar9 = (int *)FUN_102cf570(param_1,0);
            piVar5 = unaff_EBP;
            goto LAB_102d0a2b;
          }
          piVar9 = (int *)0x0;
        }
        piStack_68 = DAT_105c5e4c;
        piStack_60 = (int *)(*DAT_105c5e4c + 0x20);
        uVar4 = (**(code **)(*param_1 + 0x50))();
        piVar5 = (int *)(*(code *)*piStack_60)(uVar4);
        uVar4 = (**(code **)(*piVar5 + 0xc))("DefaultVerySmall",0);
        (**(code **)(*piVar7 + 0x35c))(uVar4);
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0x3b8))(unaff_EDI);
        }
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 0x3b8))(unaff_EDI);
        }
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 0x35c))(unaff_EDI);
        }
        iStack_70 = param_1[0x8b];
        piStack_68 = piVar7;
        piStack_64 = piVar9;
        FUN_102db010(auStack_58,uStack_6c,0x40);
        piStack_60 = piVar8;
        piStack_5c = piVar10;
        FUN_102d0390(*(undefined4 *)(iStack_70 + 0xc),&piStack_68);
        if (piVar9 != (int *)0x0) {
          piVar10 = piVar9;
        }
        (**(code **)(**(int **)(param_1[0x8b] + 0x18) + 0x328))(piVar7,piVar10);
        pcVar2 = (char *)FUN_102cef10(&piStack_60);
      } while (*pcVar2 != '\0');
    }
    cVar1 = FUN_1027bbf0();
    (**(code **)(*(int *)param_1[0x8f] + 0xcc))(cVar1 != '\0');
    (**(code **)(*param_1 + 0x434))(param_1[0x86]);
    iVar3 = (**(code **)(*(int *)param_1[0x87] + 0x28))();
    if (iVar3 == 0) {
      pcVar6 = *(code **)(*(int *)param_1[0x89] + 0x328);
      pcVar2 = "[ no resource file associated with dialog ]";
    }
    else {
      iVar3 = *(int *)param_1[0x89];
      pcVar2 = (char *)(**(code **)(*(int *)param_1[0x87] + 0x28))();
      pcVar6 = *(code **)(iVar3 + 0x328);
    }
    (*pcVar6)(pcVar2);
    (**(code **)(*(int *)param_1[0x8d] + 0xcc))(0);
    (**(code **)(*param_1 + 0xf8))(0,0);
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x102d169e)
// WARNING: Removing unreachable block (ram,0x102d119d)
// WARNING: Removing unreachable block (ram,0x102d11a0)
// WARNING: Removing unreachable block (ram,0x102d120c)
// WARNING: Removing unreachable block (ram,0x102d11f7)
// WARNING: Removing unreachable block (ram,0x102d1206)
// WARNING: Removing unreachable block (ram,0x102d1201)
// WARNING: Removing unreachable block (ram,0x102d1210)
// WARNING: Removing unreachable block (ram,0x102d122b)
// WARNING: Removing unreachable block (ram,0x102d122f)
// WARNING: Removing unreachable block (ram,0x102d1244)

void __fastcall FUN_102d0de0(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  char *pcVar8;
  int iVar9;
  char *pcStack_80;
  undefined4 uStack_7c;
  
  puVar1 = (undefined4 *)FUN_10001090();
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
  }
  *(undefined4 **)(param_1 + 0x22c) = puVar1;
  iVar2 = FUN_102de0e0();
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102de100();
  }
  *(undefined4 *)(*(int *)(param_1 + 0x22c) + 0x14) = uVar3;
  iVar2 = FUN_10001090();
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uStack_7c = (char *)0x102d0e54;
    uVar3 = FUN_102a1690();
  }
  *(undefined4 *)(*(int *)(param_1 + 0x22c) + 0x18) = uVar3;
  iVar2 = FUN_10001090();
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uStack_7c = "FileSelectionCombo";
    pcStack_80 = param_1;
    uVar3 = FUN_10298710();
  }
  *(undefined4 *)(param_1 + 0x224) = uVar3;
  pcVar8 = (char *)0x0;
  uStack_7c = (char *)0x102d0e9b;
  iVar2 = FUN_102cd330();
  if (0 < iVar2) {
    do {
      iVar2 = **(int **)(param_1 + 0x224);
      uStack_7c = (char *)0x0;
      pcStack_80 = pcVar8;
      pcStack_80 = (char *)FUN_102cd690();
      (**(code **)(iVar2 + 0x458))();
      pcVar8 = pcVar8 + 1;
      uStack_7c = (char *)0x102d0ed4;
      iVar2 = FUN_102cd330();
    } while ((int)pcVar8 < iVar2);
  }
  uStack_7c = (char *)0x102d0ee8;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x224) + 0x45c))();
  if (iVar2 < 2) {
    uStack_7c = (char *)0x0;
    pcStack_80 = (char *)0x102d0efe;
    (**(code **)(**(int **)(param_1 + 0x224) + 0xcc))();
  }
  uStack_7c = (char *)0x194;
  pcStack_80 = (char *)0x102d0f08;
  iVar2 = FUN_10001090();
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    uStack_7c = "[nothing currently selected]";
    pcStack_80 = "StatusLabel";
    piVar4 = (int *)FUN_10291a20();
  }
  *(int **)(param_1 + 0x220) = piVar4;
  uStack_7c = (char *)0x1;
  pcStack_80 = (char *)0x102d0f39;
  (**(code **)(*piVar4 + 0x358))();
  pcStack_80 = (char *)0x12;
  FUN_1027c050();
  pcStack_80 = (char *)0x140;
  iVar2 = FUN_10001090();
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    pcStack_80 = "Divider";
    uVar3 = FUN_102a99e0();
  }
  pcStack_80 = (char *)0x43c;
  *(undefined4 *)(param_1 + 0x228) = uVar3;
  iVar2 = FUN_10001090();
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    pcStack_80 = (char *)0x0;
    uVar3 = FUN_10298710(param_1,0);
  }
  pcStack_80 = (char *)0x12;
  *(undefined4 *)(param_1 + 0x24c) = uVar3;
  FUN_1027af20();
  pcStack_80 = (char *)0x3;
  (**(code **)(**(int **)(param_1 + 0x24c) + 0x49c))();
  iVar2 = FUN_10001090();
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x21c) + 0x24))();
    uVar3 = FUN_102cf700(param_1,0,0xf,0,1);
  }
  *(undefined4 *)(param_1 + 0x364) = uVar3;
  FUN_1027af20(0x74);
  (**(code **)(**(int **)(param_1 + 0x364) + 0x49c))();
  iVar2 = FUN_10001090(0x444);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(**(int **)(param_1 + 0x21c) + 0x24))();
    uVar3 = FUN_102cf700(param_1,0,0xf,0,0,uVar3);
  }
  *(undefined4 *)(param_1 + 0x368) = uVar3;
  FUN_1027af20(0x74,0x12);
  iVar2 = 3;
  (**(code **)(**(int **)(param_1 + 0x368) + 0x49c))();
  iVar5 = FUN_10001090(0x1e4);
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102a7000(param_1,"NextChild",&DAT_1046a59c,param_1,0);
  }
  *(undefined4 *)(param_1 + 0x36c) = uVar3;
  iVar5 = FUN_102de0e0(0x24);
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102df4a0("OnChangeChild","direction",1);
  }
  (**(code **)(**(int **)(param_1 + 0x36c) + 0x434))(uVar3);
  iVar5 = FUN_10001090(0x1e4);
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102a7000(param_1,"PrevChild",&DAT_1046a594,param_1,0);
  }
  *(undefined4 *)(param_1 + 0x370) = uVar3;
  iVar5 = FUN_102de0e0(0x24);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_102df4a0("OnChangeChild","direction",0xffffffff);
  }
  (**(code **)(**(int **)(param_1 + 0x370) + 0x434))();
  uStack_7c = (char *)(**(code **)(**(int **)(param_1 + 0x24c) + 0x458))(&DAT_1040f2fc,0);
  FUN_102a1c50((int)register0x00000010 + -0x78);
  for (iVar6 = FUN_100a4410(); iVar6 != -1; iVar6 = FUN_100a44b0(iVar6)) {
    (**(code **)(**(int **)(param_1 + 0x24c) + 0x458))(*(undefined4 *)(iVar6 * 0x14 + 0x10),0);
  }
  (**(code **)(**(int **)(param_1 + 0x24c) + 0x480))(uStack_7c);
  iVar6 = FUN_10001090(0x1e4);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102a7000(param_1,"ExitButton","&Exit",0,0);
  }
  *(undefined4 *)(param_1 + 0x238) = uVar3;
  FUN_1027af20(0x40,0x12);
  iVar6 = FUN_10001090(0x1e4);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102a7000(param_1,"SaveButton","&Save",0,0);
  }
  *(undefined4 *)(param_1 + 0x230) = uVar3;
  FUN_1027af20(0x40,0x12);
  iVar6 = FUN_10001090(0x1e4);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102a7000(param_1,"ApplyButton","&Apply",0,0);
  }
  *(undefined4 *)(param_1 + 0x234) = uVar3;
  FUN_1027af20(0x40,0x12);
  iVar6 = FUN_10001090(0x1e4);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102a7000(param_1,"Localization","&Reload Localization",0,0);
  }
  *(undefined4 *)(param_1 + 0x240) = uVar3;
  FUN_1027af20(100,0x12);
  (**(code **)(**(int **)(param_1 + 0x238) + 0x438))(&DAT_1047dad4);
  (**(code **)(**(int **)(param_1 + 0x230) + 0x438))(&DAT_103d39d0);
  (**(code **)(**(int **)(param_1 + 0x234) + 0x438))("Apply");
  iVar6 = FUN_102de0e0(0x24);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102de100("ReloadLocalization");
  }
  (**(code **)(**(int **)(param_1 + 0x240) + 0x434))(uVar3);
  iVar6 = FUN_10001090(0x1e4);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102a7000(param_1,"DeletePanelButton","Delete",0,0);
  }
  *(undefined4 *)(param_1 + 0x23c) = uVar3;
  FUN_1027af20(0x40,0x12);
  (**(code **)(**(int **)(param_1 + 0x23c) + 0x438))("DeletePanel");
  iVar6 = FUN_10001090(0x204);
  if (iVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102b86b0(param_1,"VarsButton","Variables");
  }
  *(undefined4 *)(param_1 + 0x244) = uVar3;
  FUN_1027af20(0x48,0x12);
  (**(code **)(**(int **)(param_1 + 0x244) + 0x46c))(2);
  iVar6 = FUN_102ccdf0();
  if ((iVar6 == 0) || (iVar6 = FUN_102dde40(), iVar6 == 0)) {
    pcVar7 = *(code **)(**(int **)(param_1 + 0x244) + 0xcc);
    piVar4 = (int *)0x0;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x244) + 0xcc))(1);
    iVar6 = FUN_10001090(0x410);
    if (iVar6 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_102b7290(*(undefined4 *)(param_1 + 0x244),"VarsMenu");
    }
    iVar6 = FUN_102dde40();
    while (iVar6 != 0) {
      uVar3 = FUN_102ddbb0();
      __snprintf((char *)&pcStack_80,0x20,"%%%s%%",uVar3);
      iVar6 = FUN_102de0e0(0x24);
      if (iVar6 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102df3e0("SetClipboardText",&DAT_103f366c,&pcStack_80);
      }
      iVar6 = *piVar4;
      uVar3 = FUN_102ddbb0(uVar3,param_1,0);
      (**(code **)(iVar6 + 0x334))(uVar3);
      iVar6 = FUN_102dde50();
    }
    pcVar7 = *(code **)(**(int **)(param_1 + 0x244) + 0x458);
  }
  (*pcVar7)(piVar4);
  (**(code **)(**(int **)(param_1 + 0x234) + 0xfc))(1);
  iVar9 = 2;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x22c) + 0x18) + 0xfc))();
  (**(code **)(**(int **)(param_1 + 0x244) + 0xfc))(3);
  iVar6 = 4;
  (**(code **)(**(int **)(param_1 + 0x23c) + 0xfc))();
  (**(code **)(**(int **)(param_1 + 0x24c) + 0xfc))(5);
  (**(code **)(**(int **)(param_1 + 0x230) + 0xfc))(6);
  (**(code **)(**(int **)(param_1 + 0x238) + 0xfc))(7);
  (**(code **)(**(int **)(param_1 + 0x364) + 0xfc))(8);
  (**(code **)(**(int **)(param_1 + 0x368) + 0xfc))(9);
  (**(code **)(**(int **)(param_1 + 0x370) + 0xfc))(10);
  (**(code **)(**(int **)(param_1 + 0x36c) + 0xfc))(0xb);
  (**(code **)(**(int **)(param_1 + 0x240) + 0xfc))(0xc);
  FUN_100a4e80();
  if ((-1 < iVar2) && (iVar5 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar5);
  }
  if ((-1 < iVar9) && (iVar6 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar6);
    iVar6 = 0;
  }
  if ((-1 < iVar9) && (iVar6 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar6);
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x102d19ae)
// WARNING: Removing unreachable block (ram,0x102d19d0)
// WARNING: Removing unreachable block (ram,0x102d1998)
// WARNING: Removing unreachable block (ram,0x102d1847)
// WARNING: Removing unreachable block (ram,0x102d1850)
// WARNING: Removing unreachable block (ram,0x102d18b7)
// WARNING: Removing unreachable block (ram,0x102d18a3)
// WARNING: Removing unreachable block (ram,0x102d18b1)
// WARNING: Removing unreachable block (ram,0x102d18ac)
// WARNING: Removing unreachable block (ram,0x102d18bb)
// WARNING: Removing unreachable block (ram,0x102d18d6)
// WARNING: Removing unreachable block (ram,0x102d18db)
// WARNING: Removing unreachable block (ram,0x102d18f0)
// WARNING: Removing unreachable block (ram,0x102d19f8)

void __fastcall FUN_102d1700(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_4a [74];
  
  if (*(int *)(param_1 + 0x21c) != 0) {
    iVar1 = param_1 + 0x35c;
    iVar3 = param_1 + 0x358;
    (**(code **)(*DAT_105c5e38 + 0x20))();
    iVar6 = iVar1;
    (**(code **)(**(int **)(param_1 + 0x21c) + 0x24))(iVar3,iVar1);
    FUN_1027ba90(iVar3,iVar6);
    iVar3 = FUN_1027c860();
    if ((iVar3 != 0) && (piVar4 = (int *)FUN_1027c860(), piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 0x7c))(1);
    }
    iVar3 = FUN_10001090(0x410);
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_102b7290(param_1,"NewControls");
    }
    FUN_1027c8a0(uVar5);
    iVar3 = FUN_102de0e0(0x24);
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_102df3e0("CreateNewControl",&DAT_103f366c,&DAT_1040f2fc);
    }
    piVar4 = (int *)FUN_1027c860();
    (**(code **)(*piVar4 + 0x340))(&DAT_1040f2fc,&DAT_1040f2fc,uVar5,param_1);
    FUN_102a1c50(auStack_4a + -10);
    iVar3 = FUN_100a4410();
    if (iVar3 != -1) {
      do {
        iVar6 = FUN_102de0e0(0x24);
        if (iVar6 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_102df3e0("CreateNewControl",&DAT_103f366c,*(undefined4 *)(iVar3 * 0x14 + 0x10)
                              );
        }
        piVar4 = (int *)FUN_1027c860();
        uVar2 = *(undefined4 *)(iVar3 * 0x14 + 0x10);
        (**(code **)(*piVar4 + 0x340))(uVar2,uVar2,uVar5,iVar1,0);
        iVar3 = FUN_100a44b0(iVar3);
      } while (iVar3 != -1);
      param_1 = iVar1;
    }
    uVar5 = FUN_1027c860();
    FUN_102b4610(param_1,uVar5);
    FUN_100a4e80();
  }
  return;
}



undefined4 * __thiscall FUN_102d1a10(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = 1;
  uVar4 = 1;
  pcVar3 = "BuildModeDialog";
  uVar1 = (**(code **)(*param_2 + 0x24))("BuildModeDialog",1,1);
  FUN_10296b90(uVar1,pcVar3,uVar4,uVar5);
  *param_1 = &PTR_FUN_1047db34;
  if (DAT_105c5cc8 == '\0') {
    DAT_105c5cc8 = '\x01';
    iVar2 = FUN_10288960("BuildModeDialog");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_102ceb10;
    uVar1 = FUN_10288960("Frame");
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
  }
  if (DAT_105c5cc9 == '\0') {
    DAT_105c5cc9 = '\x01';
    iVar2 = FUN_1028eae0("BuildModeDialog");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_102ceb10;
    uVar1 = FUN_1028eae0("Frame");
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
  }
  if (DAT_105c5cca == '\0') {
    DAT_105c5cca = '\x01';
    iVar2 = FUN_102889a0("BuildModeDialog");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_102ceb10;
    uVar1 = FUN_102889a0("Frame");
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
  }
  FUN_102d0560();
  FUN_102d05b0();
  if (DAT_105c5d06 == '\0') {
    DAT_105c5d06 = '\x01';
    FUN_102d04e0("StoreUndo",&LAB_102cf4f0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5d07 == '\0') {
    DAT_105c5d07 = '\x01';
    FUN_102d04e0("ShowNewControlMenu",&LAB_102d4120,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5d08 == '\0') {
    DAT_105c5d08 = '\x01';
    FUN_102d04e0("ApplyDataToControls",&LAB_102d4140,0,0,0,0,0,0,0,0);
  }
  FUN_102d0600();
  if (DAT_105c5d0a == '\0') {
    DAT_105c5d0a = '\x01';
    FUN_102d04e0("DeletePanel",&LAB_102b9210,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5d0b == '\0') {
    DAT_105c5d0b = '\x01';
    FUN_102d04e0(&DAT_1047cc6c,&LAB_102cf500,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5d0c == '\0') {
    DAT_105c5d0c = '\x01';
    FUN_102d04e0(&DAT_1047cc5c,&LAB_102cf530,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5d0d == '\0') {
    DAT_105c5d0d = '\x01';
    FUN_102d04e0("Paste",&LAB_102d4160,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5d0e == '\0') {
    DAT_105c5d0e = '\x01';
    FUN_102d04e0("EnableSaveButton",&LAB_102a9470,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5d0f == '\0') {
    DAT_105c5d0f = '\x01';
    FUN_102d04e0("Close",&LAB_102d4130,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5d10 == '\0') {
    DAT_105c5d10 = '\x01';
    FUN_102d04e0("PanelMoved",&LAB_102b82d0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5d11 == '\0') {
    DAT_105c5d11 = '\x01';
    FUN_102d04e0("TextKillFocus",&LAB_102d4170,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5d12 == '\0') {
    DAT_105c5d12 = '\x01';
    FUN_102d04e0("ReloadLocalization",&LAB_102d4100,0,0,0,0,0,0,0,0);
  }
  FUN_102d0650();
  FUN_102d06a0();
  FUN_102d06f0();
  param_1[0xd8] = 0xffffffff;
  FUN_1027bb70(300,0x100);
  FUN_1027af20(300,0x1a4);
  param_1[0x86] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0x87] = param_2;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  *(undefined1 *)(param_1 + 0x92) = 0;
  FUN_1027bb30(1,0);
  FUN_10294b80("VGUI Build Mode Editor",1);
  FUN_102d0de0();
  FUN_102922d0("BuildModeDialog",0);
  FUN_102d0740(param_1);
  return param_1;
}



undefined4 * __thiscall FUN_102d1e70(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_LAB_1047e23c;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[4] = param_2;
  FUN_1027c900(0);
  *(undefined1 *)(param_1 + 5) = 0;
  FUN_1027c900(0);
  FUN_1027c900(0);
  return param_1;
}



void __fastcall FUN_102d1ed0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_1047e23c;
  return;
}



void __thiscall FUN_102d1ee0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x14) = param_2;
  return;
}



void __thiscall FUN_102d1ef0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)*param_2)();
  }
  iVar2 = FUN_1027c8e0();
  if (iVar1 != iVar2) {
    FUN_1027c900(iVar1);
    uVar3 = FUN_1027c8e0();
    (**(code **)(*param_1 + 0x28))(uVar3,1);
  }
  return;
}



int * FUN_102d2040(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = FUN_1027bc60();
  if (0 < iVar2) {
    do {
      piVar3 = (int *)FUN_1027bc80(iVar4);
      if ((((piVar3 != (int *)0x0) &&
           (piVar3 = (int *)(**(code **)(*piVar3 + 0x138))(param_1), piVar3 != (int *)0x0)) &&
          (cVar1 = (**(code **)(*piVar3 + 0x84))(), cVar1 != '\0')) &&
         (cVar1 = (**(code **)(*piVar3 + 0xd0))(), cVar1 != '\0')) {
        return piVar3;
      }
      iVar4 = iVar4 + 1;
      iVar2 = FUN_1027bc60();
    } while (iVar4 < iVar2);
  }
  return (int *)0x0;
}



bool FUN_102d2160(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102de100("CanBeDefaultButton");
  }
  bVar4 = false;
  cVar1 = (**(code **)(*DAT_105c5e40 + 0xbc))(param_1,uVar3);
  if (cVar1 != '\0') {
    iVar2 = FUN_102dea20("result",0);
    bVar4 = iVar2 == 1;
  }
  FUN_102df1f0();
  return bVar4;
}



undefined1 __thiscall FUN_102d21c0(int *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 unaff_EBP;
  int iVar9;
  undefined1 unaff_SI;
  char cVar10;
  undefined1 uVar11;
  int *piStack_10;
  int iStack_8;
  
  cVar10 = (char)((uint)unaff_EBP >> 0x18);
  if (param_2 == 0) {
    return 0;
  }
  FUN_1027c900(0);
  iVar3 = (**(code **)(*DAT_105c5e40 + 0xd0))(param_2);
  piVar8 = (int *)0x0;
  uVar11 = 0;
  bVar1 = true;
  piStack_10 = (int *)0x0;
  do {
    iVar3 = iVar3 + -1;
    iVar9 = 0;
    if (0 < iVar3) {
      iStack_8 = 0;
      iVar4 = FUN_1027bc60();
      if (0 < iVar4) {
        do {
          piVar5 = (int *)FUN_1027bc80(iVar9);
          if (piVar5 != (int *)0x0) {
            cVar2 = (**(code **)(*piVar5 + 0x84))();
            if (cVar2 != '\0') {
              cVar2 = (**(code **)(*piVar5 + 0xd0))();
              if (cVar2 != '\0') {
                iVar4 = (**(code **)(*piVar5 + 0x44))();
                if (iVar4 != 0) {
                  iVar4 = (**(code **)(*piVar5 + 0x44))();
                  if (iVar4 == iVar3) {
                    piVar8 = piVar5;
                    piStack_10 = piVar5;
                    break;
                  }
                  if (iVar4 < iVar3) {
                    if (iStack_8 < iVar4) {
                      piVar8 = piVar5;
                      piStack_10 = piVar5;
                      iStack_8 = iVar4;
                    }
                  }
                }
              }
            }
          }
          iVar9 = iVar9 + 1;
          iVar4 = FUN_1027bc60();
        } while (iVar9 < iVar4);
      }
      if (!bVar1) goto LAB_102d234b;
      if (piVar8 != (int *)0x0) goto LAB_102d2353;
    }
    if ((char)param_1[5] == '\0') {
      iVar3 = (**(code **)(*(int *)param_1[4] + 0x98))();
      if (iVar3 != 0) {
        piVar5 = (int *)param_1[4];
        iVar3 = (**(code **)(*DAT_105c5e3c + 0x18))();
        iVar9 = (**(code **)(*piVar5 + 0x98))();
        if (iVar9 != iVar3) {
          piVar8 = (int *)param_1[4];
          iVar3 = *DAT_105c5e40;
          uVar6 = (**(code **)*piVar8)();
          uVar6 = (**(code **)(*piVar8 + 0x98))(uVar6);
          cVar2 = (**(code **)(iVar3 + 0xc4))(uVar6);
          piVar8 = piStack_10;
          if (cVar2 != '\0') {
            uVar11 = 1;
            (**(code **)(*param_1 + 0x28))(0,1);
LAB_102d234b:
            if (piVar8 == (int *)0x0) {
              return uVar11;
            }
LAB_102d2353:
            uVar6 = (**(code **)*piVar8)();
            FUN_1027c900(uVar6);
            (**(code **)(*piVar8 + 0x30))(0xffffffff);
            uVar6 = (**(code **)*piVar8)();
            iVar3 = FUN_102de0e0(0x24);
            if (iVar3 == 0) {
              uVar7 = 0;
            }
            else {
              uVar7 = FUN_102de100("CanBeDefaultButton");
            }
            cVar2 = (**(code **)(*DAT_105c5e40 + 0xbc))(uVar6,uVar7);
            if (cVar2 != '\0') {
              iVar3 = FUN_102dea20("result",0);
              cVar10 = iVar3 == 1;
            }
            FUN_102df1f0();
            if (cVar10 == '\0') {
              iVar3 = FUN_1027c8e0();
              if (iVar3 != 0) {
                uVar6 = FUN_1027c8e0();
                (**(code **)(*param_1 + 0x28))(uVar6,1);
                return unaff_SI;
              }
              (**(code **)(*param_1 + 0x28))(0,1);
              iVar3 = (**(code **)(*(int *)param_1[4] + 0x98))();
              if (iVar3 != 0) {
                iVar3 = FUN_102de0e0(0x24);
                if (iVar3 == 0) {
                  uVar6 = 0;
                }
                else {
                  uVar6 = FUN_102de100("FindDefaultButton");
                }
                iVar3 = *DAT_105c5e44;
                uVar6 = (**(code **)(*(int *)param_1[4] + 0x98))(uVar6,0,0);
                (**(code **)(iVar3 + 0x50))(uVar6);
                return piStack_10._0_1_;
              }
            }
            else {
              iVar3 = *param_1;
              uVar6 = (**(code **)*piVar8)(1);
              (**(code **)(iVar3 + 0x28))(uVar6);
            }
            return uVar11;
          }
        }
      }
    }
    iVar3 = 9999999;
    bVar1 = false;
  } while( true );
}



uint __thiscall FUN_102d24b0(int *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  int *piVar9;
  int iVar10;
  undefined4 unaff_ESI;
  char cVar11;
  int *local_c;
  int local_8;
  uint local_4;
  
  cVar11 = (char)((uint)unaff_ESI >> 0x18);
  DAT_105c5d44 = DAT_105c5d44 + 1;
  FUN_1027c900(0);
  local_8 = 0;
  if (param_2 != 0) {
    local_8 = (**(code **)(*DAT_105c5e40 + 0xd0))(param_2);
  }
  piVar9 = (int *)0x0;
  bVar1 = true;
  local_c = (int *)0x0;
LAB_102d2500:
  iVar10 = 0;
  local_4 = 999999;
  iVar3 = FUN_1027bc60();
  if (0 < iVar3) {
    do {
      piVar4 = (int *)FUN_1027bc80(iVar10);
      if ((((piVar4 != (int *)0x0) && (cVar2 = (**(code **)(*piVar4 + 0x84))(), cVar2 != '\0')) &&
          (cVar2 = (**(code **)(*piVar4 + 0xd0))(), cVar2 != '\0')) &&
         (iVar3 = (**(code **)(*piVar4 + 0x44))(), iVar3 != 0)) {
        uVar5 = (**(code **)(*piVar4 + 0x44))();
        if (uVar5 == local_8 + 1U) {
          piVar9 = piVar4;
          local_c = piVar4;
          break;
        }
        if (((int)(local_8 + 1U) < (int)uVar5) && ((int)uVar5 < (int)local_4)) {
          piVar9 = piVar4;
          local_c = piVar4;
          local_4 = uVar5;
        }
      }
      iVar10 = iVar10 + 1;
      iVar3 = FUN_1027bc60();
    } while (iVar10 < iVar3);
  }
  if (bVar1) {
    if (piVar9 != (int *)0x0) goto LAB_102d265f;
    if (((char)param_1[5] == '\0') &&
       (iVar3 = (**(code **)(*(int *)param_1[4] + 0x98))(), iVar3 != 0)) {
      piVar4 = (int *)param_1[4];
      iVar3 = (**(code **)(*DAT_105c5e3c + 0x18))();
      iVar10 = (**(code **)(*piVar4 + 0x98))();
      if ((iVar10 != iVar3) && (DAT_105c5d44 < 0xf)) {
        piVar9 = (int *)param_1[4];
        iVar3 = *DAT_105c5e40;
        uVar6 = (**(code **)*piVar9)();
        uVar6 = (**(code **)(*piVar9 + 0x98))(uVar6);
        cVar2 = (**(code **)(iVar3 + 200))(uVar6);
        if (cVar2 != '\0') {
          (**(code **)(*param_1 + 0x28))(0,1);
          DAT_105c5d44 = DAT_105c5d44 + -1;
          return local_4 & 0xff;
        }
        piVar9 = local_c;
      }
    }
    local_8 = 0;
    bVar1 = false;
    goto LAB_102d2500;
  }
  if (piVar9 == (int *)0x0) goto LAB_102d27a0;
LAB_102d265f:
  uVar6 = (**(code **)*piVar9)();
  FUN_1027c900(uVar6);
  (**(code **)(*piVar9 + 0x30))(1);
  uVar6 = (**(code **)*piVar9)();
  iVar3 = FUN_102de0e0(0x24);
  if (iVar3 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_102de100("CanBeDefaultButton");
  }
  cVar2 = (**(code **)(*DAT_105c5e40 + 0xbc))(uVar6,uVar7);
  if (cVar2 != '\0') {
    iVar3 = FUN_102dea20("result",0);
    cVar11 = iVar3 == 1;
  }
  FUN_102df1f0();
  if (cVar11 == '\0') {
    iVar3 = FUN_1027c8e0();
    if (iVar3 == 0) {
      (**(code **)(*param_1 + 0x28))(0,1);
      iVar3 = (**(code **)(*(int *)param_1[4] + 0x98))();
      if (iVar3 != 0) {
        iVar3 = FUN_102de0e0(0x24);
        if (iVar3 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = FUN_102de100("FindDefaultButton");
        }
        iVar3 = *DAT_105c5e44;
        uVar6 = (**(code **)(*(int *)param_1[4] + 0x98))(uVar6,0,0);
        (**(code **)(iVar3 + 0x50))(uVar6);
        DAT_105c5d44 = DAT_105c5d44 + -1;
        return (uint)local_c & 0xff;
      }
      goto LAB_102d27a0;
    }
    uVar6 = FUN_1027c8e0();
    uVar7 = 1;
    pcVar8 = *(code **)(*param_1 + 0x28);
  }
  else {
    iVar3 = *param_1;
    uVar7 = 1;
    uVar6 = (**(code **)*piVar9)(1);
    pcVar8 = *(code **)(iVar3 + 0x28);
  }
  (*pcVar8)(uVar6,uVar7);
LAB_102d27a0:
  DAT_105c5d44 = DAT_105c5d44 + -1;
  return 0;
}



int __thiscall FUN_102d27c0(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  FUN_1027c900(param_2);
  if (param_3 == 0) {
    cVar1 = FUN_102d2160(param_2);
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x28))(param_2,1);
      return param_2;
    }
    iVar2 = FUN_1027c8e0();
    if (iVar2 != 0) {
      param_3 = FUN_1027c8e0();
    }
  }
  (**(code **)(*param_1 + 0x28))(param_3,1);
  return param_3;
}



void __thiscall FUN_102d2870(int *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = param_1[0x59];
  if (param_1[0x58] - param_1[0x5a] < param_2) {
    param_2 = param_1[0x58] - param_1[0x5a];
  }
  if (param_2 < param_1[0x57]) {
    param_2 = param_1[0x57];
  }
  pcVar2 = *(code **)(*param_1 + 0x358);
  param_1[0x59] = param_2;
  (*pcVar2)();
  if (param_1[0x59] != iVar1) {
    (**(code **)(*param_1 + 0x360))();
  }
  return;
}



void __fastcall FUN_102d28e0(int *param_1)

{
  (**(code **)(*param_1 + 0x358))();
  FUN_10119b00();
  return;
}



void __fastcall FUN_102d2900(int *param_1)

{
  int iVar1;
  float10 extraout_ST0;
  int *piVar2;
  undefined1 *puVar3;
  int local_c [2];
  undefined1 local_4 [4];
  
  puVar3 = local_4;
  piVar2 = local_c;
  (**(code **)(*param_1 + 0x11c))(piVar2);
  iVar1 = param_1[0x58] - param_1[0x57];
  if ((float10)param_1[0x5a] != (float10)iVar1) {
    iVar1 = param_1[0x59] - param_1[0x57];
  }
  if ((float10)0 < (float10)param_1[0x5a]) {
    iVar1 = FUN_10362b70(piVar2,puVar3,iVar1);
    param_1[0x51] = iVar1;
    iVar1 = FUN_10362b70();
    param_1[0x52] = iVar1;
    if (extraout_ST0 < (float10)iVar1) {
      iVar1 = FUN_10362b70();
      param_1[0x51] = iVar1;
      iVar1 = FUN_10362b70();
      param_1[0x52] = iVar1;
      (**(code **)(*param_1 + 0x10))();
      return;
    }
  }
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102d2a40(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int unaff_EBX;
  int unaff_EBP;
  int local_10;
  int local_c [3];
  
  (**(code **)(*param_1 + 0x11c))(&local_10,local_c);
  iVar1 = param_1[0x58];
  iVar2 = param_1[0x57];
  iVar3 = param_1[0x5a];
  fVar6 = (float)(iVar1 - iVar2);
  fVar5 = (float)(param_1[0x59] - iVar2);
  fVar7 = (float)iVar3;
  fVar4 = 0.0;
  if (0.0 < fVar7) {
    if (!NAN(fVar6) && fVar6 < 0.0 != (fVar6 == 0.0)) {
      fVar6 = 1.0;
    }
    fVar5 = (float)(unaff_EBP + -1);
    fVar9 = (float)(unaff_EBX + -1);
    if (*(char *)((int)param_1 + 0x13f) == '\0') {
      fVar5 = (float)(unaff_EBX + -1);
      fVar9 = (float)(unaff_EBP + -1);
    }
    fVar8 = (fVar7 / fVar6) * fVar9;
    if (fVar8 < fVar5) {
      fVar8 = fVar5;
    }
    if (fVar9 - fVar8 != 0.0) {
      fVar4 = ((float)param_1[0x51] / (fVar9 - fVar8)) * (fVar6 - fVar7);
    }
    fVar5 = fVar4;
  }
  if (fVar6 * 0.01 <= ABS((fVar7 + fVar5) - (float)iVar1)) {
    local_10 = iVar1;
    local_c[0] = iVar2;
    iVar10 = FUN_10362b70();
    param_1[0x59] = iVar10;
  }
  else {
    param_1[0x59] = iVar1 - iVar3;
  }
  iVar10 = param_1[0x59];
  if (iVar1 - iVar3 <= param_1[0x59]) {
    iVar10 = iVar1 - iVar3;
  }
  param_1[0x59] = iVar10;
  if (iVar10 < iVar2) {
    param_1[0x59] = iVar2;
  }
  return;
}



undefined4 __fastcall FUN_102d2bb0(int *param_1)

{
  undefined2 extraout_var;
  undefined4 uVar1;
  undefined1 *unaff_ESI;
  float10 fVar2;
  float10 fVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  (**(code **)(*param_1 + 0x11c))(local_4);
  fVar2 = (float10)param_1[0x5a];
  if (*(char *)((int)param_1 + 0x13f) != '\0') {
    unaff_ESI = local_8;
  }
  fVar3 = (float10)0;
  uVar1 = CONCAT22(extraout_var,
                   (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                   (ushort)(fVar3 == fVar2) << 0xe);
  if (fVar3 < fVar2) {
    fVar3 = (float10)(int)unaff_ESI + (float10)param_1[0x5b];
    uVar1 = CONCAT22(extraout_var,
                     (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                     (ushort)(fVar3 == fVar2) << 0xe);
    if (fVar3 >= fVar2) {
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return uVar1;
}



void __thiscall FUN_102d2c90(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStackY_b4 [128];
  
  piVar1 = param_2;
  FUN_10287510(param_2);
  iVar3 = *param_1;
  puVar2 = (undefined4 *)(**(code **)(iVar3 + 0x14c))(&param_2,"ScrollBarSlider.FgColor",piVar1);
  (**(code **)(iVar3 + 0xe0))(*puVar2);
  iVar3 = *param_1;
  puVar2 = (undefined4 *)
           (**(code **)(iVar3 + 0x14c))(auStackY_b4 + 0xa8,"ScrollBarSlider.BgColor",piVar1);
  (**(code **)(iVar3 + 0xdc))(*puVar2);
  iVar3 = (**(code **)(*piVar1 + 8))("ScrollBarSliderBorder");
  if (iVar3 == 0) {
    iVar3 = (**(code **)(*piVar1 + 8))("ButtonBorder");
  }
  param_1[0x5c] = iVar3;
  return;
}



void __fastcall FUN_102d2d20(int *param_1)

{
  char cVar1;
  undefined4 unaff_ESI;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  puVar4 = local_c;
  (**(code **)(*param_1 + 0x11c))(puVar4,local_8);
  cVar1 = (**(code **)(*param_1 + 0x354))();
  if (cVar1 != '\0') {
    puVar3 = local_c;
    (**(code **)(*param_1 + 0xe8))(puVar3);
    (**(code **)(*DAT_105c5e3c + 0x28))(unaff_ESI);
    if (*(char *)((int)param_1 + 0x13f) == '\0') {
      iVar2 = param_1[0x52];
      (**(code **)(*DAT_105c5e3c + 0x30))(param_1[0x51],0,iVar2,puVar4);
      if (param_1[0x5c] != 0) {
        (**(code **)(*(int *)param_1[0x5c] + 4))(param_1[0x51] + -1,1,param_1[0x52],iVar2);
      }
    }
    else {
      iVar2 = param_1[0x51];
      (**(code **)(*DAT_105c5e3c + 0x30))(0,iVar2,puVar3 + -1,param_1[0x52]);
      if (param_1[0x5c] != 0) {
        (**(code **)(*(int *)param_1[0x5c] + 4))(0,param_1[0x51],iVar2 + -1,param_1[0x52]);
        return;
      }
    }
  }
  return;
}



void __fastcall FUN_102d2e20(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined1 *puVar3;
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  puVar3 = local_c;
  (**(code **)(*param_1 + 0x11c))(local_8,puVar3);
  iVar1 = *DAT_105c5e3c;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(local_c);
  (**(code **)(iVar1 + 0x28))(*puVar2);
  (**(code **)(*DAT_105c5e3c + 0x30))(0,0,unaff_EDI + -1,puVar3 + -1);
  return;
}



void __fastcall FUN_102d2f00(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  int unaff_retaddr;
  undefined1 local_8 [4];
  int local_4;
  
  if ((char)param_1[0x50] != '\0') {
    (**(code **)(*param_1 + 0x11c))(&local_4,local_8);
    if (*(char *)((int)param_1 + 0x13f) == '\0') {
      iVar3 = (param_1[0x53] - param_1[0x55]) + local_4;
      local_4 = (param_1[0x54] - param_1[0x55]) + local_4;
      param_1[0x51] = iVar3;
      param_1[0x52] = local_4;
      if (unaff_ESI < local_4) {
        param_1[0x51] = (iVar3 - local_4) + unaff_ESI;
        param_1[0x52] = unaff_ESI;
      }
    }
    else {
      iVar2 = (param_1[0x53] - param_1[0x56]) + unaff_retaddr;
      iVar3 = (param_1[0x54] - param_1[0x56]) + unaff_retaddr;
      param_1[0x51] = iVar2;
      param_1[0x52] = iVar3;
      if (unaff_EDI < iVar3) {
        param_1[0x51] = (iVar2 - iVar3) + unaff_EDI;
        param_1[0x52] = unaff_EDI;
        (**(code **)(*param_1 + 0x328))(param_1[0x58] - param_1[0x5a]);
      }
    }
    if (param_1[0x51] < 0) {
      param_1[0x52] = param_1[0x52] - param_1[0x51];
      pcVar1 = *(code **)(*param_1 + 0x328);
      param_1[0x51] = 0;
      (*pcVar1)(0);
    }
    (**(code **)(*param_1 + 0xf8))(0,0);
    (**(code **)(*param_1 + 0x35c))();
    (**(code **)(*param_1 + 0x360))();
  }
  return;
}



void __fastcall FUN_102d3020(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 local_8 [2];
  undefined1 auStack_6 [2];
  undefined1 local_4 [4];
  
  (**(code **)(*DAT_105c5e38 + 0x20))(local_8,local_4);
  FUN_1027ba90(local_8 + -8,local_8 + -4);
  if (*(char *)((int)param_1 + 0x13f) == '\0') {
    unaff_EBX = unaff_ESI;
  }
  if (param_1[0x51] <= unaff_EBX) {
    if (unaff_EBX < param_1[0x52]) {
      pcVar1 = *(code **)*param_1;
      *(undefined1 *)(param_1 + 0x50) = 1;
      iVar3 = *DAT_105c5e38;
      uVar2 = (*pcVar1)();
      (**(code **)(iVar3 + 8))(uVar2);
      param_1[0x53] = param_1[0x51];
      param_1[0x56] = unaff_ESI;
      param_1[0x55] = unaff_EDI;
      param_1[0x54] = param_1[0x52];
      return;
    }
    if (param_1[0x51] <= unaff_EBX) {
      if (param_1[0x52] <= unaff_EBX) {
        iVar3 = (**(code **)(*param_1 + 0x32c))();
        (**(code **)(*param_1 + 0x328))(param_1[0x5a] + iVar3);
      }
      return;
    }
  }
  iVar3 = (**(code **)(*param_1 + 0x32c))();
  (**(code **)(*param_1 + 0x328))(iVar3 - param_1[0x5a]);
  return;
}



undefined4 * __thiscall
FUN_102d3180(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_1047e2c4;
  if (DAT_105c5d60 == '\0') {
    DAT_105c5d60 = '\x01';
    iVar1 = FUN_10288960("ScrollBarSlider");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102d2830;
    uVar2 = FUN_10288960("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5d61 == '\0') {
    DAT_105c5d61 = '\x01';
    iVar1 = FUN_1028eae0("ScrollBarSlider");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102d2830;
    uVar2 = FUN_1028eae0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c5d62 == '\0') {
    DAT_105c5d62 = '\x01';
    iVar1 = FUN_102889a0("ScrollBarSlider");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102d2830;
    uVar2 = FUN_102889a0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  *(undefined1 *)((int)param_1 + 0x13f) = param_4;
  *(undefined1 *)(param_1 + 0x50) = 0;
  param_1[0x59] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  FUN_102d2900();
  FUN_1027dd30(1);
  return param_1;
}



int FUN_102d3310(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_102dea20("directory",0);
  iVar2 = FUN_102dea20("directory",0);
  if ((iVar1 == 1) != (iVar2 == 1)) {
    return (uint)(iVar1 != 1) * 2 + -1;
  }
  uVar3 = FUN_102df740(&DAT_103f366c,&DAT_103b65cf);
  uVar4 = FUN_102df740(&DAT_103f366c,&DAT_103b65cf);
  iVar1 = FUN_102da460(uVar3);
  iVar2 = FUN_102da460(uVar4);
  if (iVar1 == 0) {
    if (iVar2 == 0) {
      iVar1 = FUN_102da170(uVar3,uVar4);
      return iVar1;
    }
  }
  else if (((iVar2 == 0) || (iVar1 < iVar2)) || (iVar1 <= iVar2)) {
    return -1;
  }
  return 1;
}



void __fastcall FUN_102d3690(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  DAT_105c5d8c = FUN_102aad40();
  if ((*(byte *)(param_1 + 0x194) & 1) == 0) {
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102de100("FileSelectionCancelled");
    }
    (**(code **)(*param_1 + 0xb8))(uVar2);
    *(byte *)(param_1 + 0x194) = *(byte *)(param_1 + 0x194) | 1;
  }
  (**(code **)(*(int *)param_1[0x87] + 0x328))(&DAT_103b65cf);
  (**(code **)(*(int *)param_1[0x87] + 0x490))();
  iVar1 = (**(code **)(*DAT_105c5e38 + 0x4c))();
  iVar3 = (**(code **)*param_1)();
  if (iVar1 == iVar3) {
    (**(code **)(*DAT_105c5e38 + 0x50))(0);
  }
  FUN_102963b0();
  return;
}



void __fastcall FUN_102d3740(int *param_1)

{
  (**(code **)(*param_1 + 0x450))();
                    // WARNING: Could not recover jumptable at 0x102d3758. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x430))();
  return;
}



void __fastcall FUN_102d3760(int param_1)

{
  (**(code **)(*DAT_105c5e38 + 0x50))(*(undefined4 *)(param_1 + 0x654));
  *(undefined4 *)(param_1 + 0x654) = 0;
  return;
}



void __fastcall FUN_102d37d0(int param_1)

{
  *(byte *)(param_1 + 0x650) = *(byte *)(param_1 + 0x650) & 0xfe;
  (**(code **)(**(int **)(param_1 + 0x21c) + 0x30))(0);
  FUN_10294260();
  return;
}



void __fastcall FUN_102d3800(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uStack_31c;
  undefined1 auStack_210 [260];
  undefined1 auStack_10c [8];
  undefined1 local_104 [256];
  undefined4 uStack_4;
  
  uStack_31c = 0x104;
  (**(code **)(**(int **)(param_1 + 0x214) + 0x334))(local_104);
  FUN_102db010((int)register0x00000010 + -0x314,uStack_4,0x104);
  iVar2 = 2;
  do {
    FUN_102db8b0(auStack_210,0x104,(int)register0x00000010 + -0x314,auStack_10c);
    cVar1 = (**(code **)(DAT_105c5e90[1] + 0x28))(auStack_210,0);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*DAT_105c5e90 + 0x4c))(auStack_210,0);
      if (cVar1 == '\0') {
        (**(code **)(*DAT_105c5e90 + 0x48))(auStack_210,0);
        (**(code **)(**(int **)(param_1 + 0x21c) + 0x328))(&uStack_31c);
        return;
      }
    }
    FUN_102db0e0((int)register0x00000010 + -0x314,0x104,&DAT_104727c8,uStack_4,iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 1000);
  return;
}



void __fastcall FUN_102d39f0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_102e06e0();
  FUN_102dee10(&DAT_103f366c,uVar2);
  FUN_102def10("directory",*(char *)(param_1 + 0x118) != '\0');
  FUN_102def10("image",(*(char *)(param_1 + 0x118) != '\0') + '\x01');
  FUN_102def10("imageSelected",(*(char *)(param_1 + 0x118) != '\0') * '\x02' + '\x01');
  FUN_102defa0("iconImage",0);
  piVar1 = DAT_105c5e3c;
  if (*(char *)(param_1 + 0x118) == '\0') {
    uVar2 = FUN_102e06e0();
    iVar3 = (**(code **)(*piVar1 + 0x1ec))(uVar2);
    if (iVar3 != 0) {
      FUN_102defa0("iconImage",iVar3);
    }
    FUN_102def30("filesizeint",*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
    uVar2 = FUN_102db1e0((float)*(longlong *)(param_1 + 0x50),0,1);
    FUN_102dee10("filesize",uVar2);
    FUN_102dee80(&DAT_103d2dc0,param_1 + 0x78);
  }
  else {
    FUN_102def30("filesizeint",0,0);
    FUN_102dee10("filesize",&DAT_103b65cf);
    FUN_102dee10(&DAT_103d2dc0,"#FileOpenDialog_FileType_Folder");
  }
  uVar2 = FUN_102e06e0();
  FUN_102dee10("attributes",uVar2);
  uVar2 = FUN_102e06e0();
  FUN_102dee10("modified",uVar2);
  uVar2 = FUN_102e06e0();
  FUN_102dee10("created",uVar2);
  FUN_102def30("modifiedint",*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
  FUN_102def30("createdint",*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  return;
}



bool FUN_102d3b90(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *_Str;
  
  do {
    while( true ) {
      iVar3 = _toupper((int)*param_1);
      cVar2 = (char)iVar3;
      iVar3 = _toupper((int)*param_2);
      _Str = param_2 + 1;
      cVar1 = (char)iVar3;
      if (cVar1 == '\0') {
        return cVar2 == '\0';
      }
      if (cVar1 == '*') {
        if (*_Str == '\0') {
          return true;
        }
        if (*_Str == '.') {
          if ((param_2[2] == '*') && (param_2[3] == '\0')) {
            return true;
          }
          pcVar4 = _strchr(param_1,0x2e);
          if (param_2[2] == '\0') {
            if ((pcVar4 == (char *)0x0) || (pcVar4[1] == '\0')) {
              return true;
            }
            return false;
          }
          if ((pcVar4 != (char *)0x0) &&
             (pcVar5 = _strpbrk(_Str,"*?"), param_1 = pcVar4, pcVar5 == (char *)0x0)) {
            pcVar5 = _strchr(pcVar4 + 1,0x2e);
            if (pcVar5 == (char *)0x0) {
              iVar3 = FUN_102da170(param_2 + 2,pcVar4 + 1);
              return iVar3 == 0;
            }
          }
        }
        cVar2 = *param_1;
        while( true ) {
          if (cVar2 == '\0') {
            return false;
          }
          cVar2 = FUN_102d3b90(param_1,_Str);
          param_1 = param_1 + 1;
          if (cVar2 != '\0') break;
          cVar2 = *param_1;
        }
        return true;
      }
      param_2 = _Str;
      if (cVar1 == '?') break;
      if (cVar1 == cVar2) goto LAB_102d3be0;
      if ((cVar1 != '.') || (cVar2 != '\0')) {
        return false;
      }
    }
    if (cVar2 == '\0') {
      return false;
    }
LAB_102d3be0:
    param_1 = param_1 + 1;
  } while( true );
}



bool __thiscall FUN_102d3cb0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(char *)(param_2 + 0x118) != '\0') || (*(int *)(param_1 + 0x64c) == 0)) {
    return true;
  }
  iVar2 = FUN_102e06d0();
  if (0 < iVar2) {
    uVar3 = FUN_102e06e0();
    uVar3 = FUN_102e06e0(uVar3);
    iVar2 = FUN_102da6a0(uVar3);
    if (iVar2 == 0) {
      uVar3 = FUN_102e06e0();
      uVar3 = FUN_102e06e0(uVar3);
      cVar1 = FUN_102d3b90(uVar3);
      return cVar1 != '\0';
    }
  }
  return true;
}



uint FUN_102d3d30(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  char local_200 [256];
  char local_100 [256];
  
  iVar2 = FUN_10297ac0();
  if (iVar2 == 0) {
    return 1;
  }
  uVar6 = 0xff;
  uVar3 = FUN_102df740("filter",&DAT_1047e7e0);
  uVar4 = FUN_102db010(local_100,uVar3,uVar6);
  pcVar5 = local_100;
LAB_102d3d90:
  if (*pcVar5 != '\0') {
    local_200[0] = '\0';
    iVar2 = 0;
    do {
      cVar1 = *pcVar5;
      uVar4 = CONCAT31((int3)(uVar4 >> 8),cVar1);
      if (((cVar1 != ',') && (cVar1 != ';')) && (' ' < cVar1)) goto LAB_102d3db5;
      pcVar5 = pcVar5 + 1;
    } while (pcVar5 != (char *)0x0);
    goto LAB_102d3dcf;
  }
  goto LAB_102d3e1f;
  while( true ) {
    local_200[iVar2] = cVar1;
    iVar2 = iVar2 + 1;
    pcVar5 = pcVar5 + 1;
    if (pcVar5 == (char *)0x0) break;
LAB_102d3db5:
    cVar1 = *pcVar5;
    uVar4 = CONCAT31((int3)(uVar4 >> 8),cVar1);
    if (((cVar1 == ',') || (cVar1 == ';')) || (cVar1 < '!')) break;
  }
LAB_102d3dcf:
  local_200[iVar2] = '\0';
  if (local_200[0] == '\0') goto LAB_102d3e1f;
  iVar2 = FUN_102da170(local_200,&DAT_1047e7e0);
  if (((iVar2 == 0) || (iVar2 = FUN_102da170(local_200,&DAT_1047e7dc), iVar2 == 0)) ||
     (uVar4 = FUN_102da170(local_200 + 2,param_1), uVar4 == 0)) {
    return 1;
  }
  if (pcVar5 == (char *)0x0) {
LAB_102d3e1f:
    return uVar4 & 0xffffff00;
  }
  goto LAB_102d3d90;
}



void FUN_102d3e40(undefined1 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  char local_200 [256];
  char local_100 [256];
  
  *param_1 = 0;
  iVar2 = FUN_10297ac0();
  if (iVar2 == 0) {
    return;
  }
  uVar5 = 0xff;
  uVar3 = FUN_102df740("filter",&DAT_1047e7e0);
  FUN_102db010(local_100,uVar3,uVar5);
  pcVar4 = local_100;
LAB_102d3e95:
  if (*pcVar4 == '\0') {
    return;
  }
  local_200[0] = '\0';
  iVar2 = 0;
  do {
    cVar1 = *pcVar4;
    if (((cVar1 != ',') && (cVar1 != ';')) && (' ' < cVar1)) goto LAB_102d3eb8;
    pcVar4 = pcVar4 + 1;
  } while (pcVar4 != (char *)0x0);
  goto LAB_102d3ed2;
  while( true ) {
    local_200[iVar2] = cVar1;
    iVar2 = iVar2 + 1;
    pcVar4 = pcVar4 + 1;
    if (pcVar4 == (char *)0x0) break;
LAB_102d3eb8:
    cVar1 = *pcVar4;
    if (((cVar1 == ',') || (cVar1 == ';')) || (cVar1 < '!')) break;
  }
LAB_102d3ed2:
  local_200[iVar2] = '\0';
  if (local_200[0] == '\0') {
    return;
  }
  iVar2 = FUN_102da170(local_200,&DAT_1047e7e0);
  if ((iVar2 != 0) && (iVar2 = FUN_102da170(local_200,&DAT_1047e7dc), iVar2 != 0)) {
    FUN_102db010(param_1,local_200 + 1,param_2);
    return;
  }
  if (pcVar4 == (char *)0x0) {
    return;
  }
  goto LAB_102d3e95;
}



void __thiscall FUN_102d3f40(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(byte *)(param_1 + 0x194) = *(byte *)(param_1 + 0x194) | 1;
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102df3e0("FileSelected","fullpath",param_2);
  }
  iVar1 = FUN_10297ac0();
  if (iVar1 != 0) {
    iVar1 = FUN_102df740("filterinfo",0);
    if (iVar1 != 0) {
      FUN_102dee10("filterinfo",iVar1);
    }
  }
  if (param_1[0x91] != 0) {
    FUN_102de9f0(param_1[0x91]);
    param_1[0x91] = 0;
  }
  (**(code **)(*param_1 + 0xb8))(uVar2);
  (**(code **)(*param_1 + 0x3a0))();
  return;
}



void __fastcall FUN_102d3fe0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(int *)param_1[0x86] + 0x3d4))();
  if (iVar1 == 1) {
    iVar1 = *(int *)param_1[0x86];
    uVar2 = (**(code **)(*(int *)param_1[0x86] + 0x3d8))(0);
    (**(code **)(iVar1 + 0x378))(uVar2);
    iVar1 = *(int *)param_1[0x87];
    uVar2 = FUN_102df740(&DAT_103f366c,&DAT_103b65cf);
    (**(code **)(iVar1 + 0x328))(uVar2);
    (**(code **)(*param_1 + 0xf8))(0,0);
    return;
  }
  (**(code **)(*(int *)param_1[0x87] + 0x328))(&DAT_103b65cf);
  (**(code **)(*param_1 + 0xf8))(0,0);
  return;
}



undefined4 * __thiscall
FUN_102d4180(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10298710(param_2,param_3,param_4,param_5);
  *param_1 = &PTR_FUN_1047e7ec;
  if (DAT_105c5dab == '\0') {
    DAT_105c5dab = '\x01';
    iVar1 = FUN_10288960("FileNameComboBox");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102d3580;
    uVar2 = FUN_10288960("ComboBox");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5dac == '\0') {
    DAT_105c5dac = '\x01';
    iVar1 = FUN_1028eae0("FileNameComboBox");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102d3580;
    uVar2 = FUN_1028eae0("ComboBox");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c5dad == '\0') {
    DAT_105c5dad = '\x01';
    iVar1 = FUN_102889a0("FileNameComboBox");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102d3580;
    uVar2 = FUN_102889a0("ComboBox");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



void __fastcall FUN_102d42c0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102980c0();
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100("OnMatchStringSelected");
  }
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x98))(uVar2,0);
  (**(code **)(iVar1 + 0x8c))(uVar2);
  return;
}



undefined4 __thiscall FUN_102d4380(undefined4 param_1,byte param_2)

{
  FUN_10297780();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102d44f0(int *param_1)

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
  }
  (**(code **)(*DAT_105c5e38 + 0x50))(param_1[0x195]);
  param_1[0x195] = 0;
  uVar3 = FUN_102df740(&DAT_103f366c,&DAT_103b65cf);
  FUN_102d3800(uVar3);
  (**(code **)(*param_1 + 0x430))();
  return;
}



void __fastcall FUN_102d4570(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_1027c860();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_1027c860();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))(1);
    }
  }
  iVar1 = FUN_10001090(0x21c);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102d7190(param_1,"#FileOpenDialog_NewFolder_InputTitle",
                         "#FileOpenDialog_NewFolderPrompt","#FileOpenDialog_NewFolder_DefaultName");
  }
  FUN_1027c8a0(uVar3);
  iVar1 = FUN_1027c860();
  if (iVar1 != 0) {
    uVar3 = (**(code **)(*DAT_105c5e38 + 0x4c))();
    *(undefined4 *)(param_1 + 0x654) = uVar3;
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_102de100("NewFolder");
    }
    piVar2 = (int *)FUN_1027c860();
    (**(code **)(*piVar2 + 0x3f0))(1);
    uVar4 = 0;
    FUN_1027c860(0);
    FUN_102d6e80(uVar4);
    FUN_1027c860(uVar3);
    FUN_102d6c90(uVar3);
  }
  return;
}



void __thiscall FUN_102d4690(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_102d46eb;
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
LAB_102d46eb:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x120);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined2 * __thiscall FUN_102d4720(int param_1,ushort param_2)

{
  if ((DAT_105c5dc8 & 1) == 0) {
    DAT_105c5dc8 = DAT_105c5dc8 | 1;
    DAT_105c5dc0 = 0xffff;
    DAT_105c5dc2 = 0xffff;
    DAT_105c5dc4 = 0xffff;
    _DAT_105c5dc6 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105c5dc0;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x1c);
}



void FUN_102d4780(char param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_ESI;
  int iStack_170;
  undefined4 uStack_16c;
  undefined *puStack_168;
  undefined1 *puStack_164;
  undefined *puStack_160;
  undefined4 uStack_15c;
  undefined1 local_10c [268];
  
  uStack_15c = 0x102d4797;
  FUN_102da9f0();
  uStack_15c = 0x102d47a3;
  FUN_102e0870();
  uStack_15c = param_2;
  puStack_164 = local_10c;
  puStack_160 = &DAT_103f6604;
  puStack_168 = (undefined *)0x102d47bb;
  FUN_10001460();
  uStack_15c = 0x102d47cc;
  FUN_102e0870();
  uStack_15c = 0x102d47d5;
  uStack_15c = FUN_102e0810();
  puStack_160 = (undefined *)0x102d47db;
  FUN_102da9c0();
  if (param_1 == '\0') {
    iVar3 = *DAT_105c5e90;
    uStack_15c = 0xa0;
    puStack_160 = (undefined *)(unaff_ESI + 0x78);
    puStack_164 = (undefined1 *)0x102d47fb;
    puStack_164 = (undefined1 *)FUN_102e06e0();
    puStack_168 = (undefined *)0x102d480a;
    (**(code **)(iVar3 + 0x148))();
  }
  *(char *)(unaff_ESI + 0x118) = param_1;
  iVar3 = DAT_105c5e90[1];
  uStack_15c = 0x102d4822;
  uStack_15c = FUN_102e0810();
  puStack_160 = (undefined *)0x102d4831;
  uVar2 = (**(code **)(iVar3 + 0x18))();
  *(undefined4 *)(unaff_ESI + 0x50) = uVar2;
  *(undefined4 *)(unaff_ESI + 0x54) = 0;
  iVar3 = DAT_105c5e90[1];
  puStack_160 = (undefined *)0x0;
  puStack_164 = (undefined1 *)0x102d484c;
  puStack_164 = (undefined1 *)FUN_102e0810();
  puStack_168 = (undefined *)0x102d485b;
  cVar1 = (**(code **)(iVar3 + 0x2c))();
  if (cVar1 == '\0') {
    puStack_168 = &DAT_1046b2fc;
    uStack_16c = 0x102d486b;
    FUN_102e0870();
  }
  iVar3 = DAT_105c5e90[1];
  puStack_168 = (undefined *)0x0;
  uStack_16c = 0x102d487c;
  uStack_16c = FUN_102e0810();
  iStack_170 = 0x102d488b;
  iVar3 = (**(code **)(iVar3 + 0x34))();
  iStack_170 = iVar3;
  (**(code **)(*DAT_105c5e90 + 0x50))(&puStack_164,0x40);
  FUN_102e0870(&iStack_170);
  *(int *)(unaff_ESI + 0x48) = iVar3;
  *(int *)(unaff_ESI + 0x4c) = iVar3 >> 0x1f;
  return;
}



int __fastcall FUN_102d48d0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  iVar2 = 0;
  local_4 = 0;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x668)) {
    iVar3 = 0;
    do {
      iVar4 = *(int *)(param_1 + 0x65c) + iVar3;
      cVar1 = FUN_102d3cb0(iVar4);
      if ((cVar1 != '\0') && (*(char *)(iVar4 + 0x118) == '\0')) {
        local_4 = local_4 + 1;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x120;
    } while (iVar2 < *(int *)(param_1 + 0x668));
    iVar3 = local_4;
  }
  return iVar3;
}



void __fastcall FUN_102d4930(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_102979f0();
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x690)) {
    do {
      uVar1 = FUN_102e06e0();
      (**(code **)(**(int **)(param_1 + 0x21c) + 0x458))(uVar1,0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x690));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_102d4990(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_105c5dc8;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105c5dc0 = 0xffff;
      DAT_105c5dc2 = 0xffff;
      DAT_105c5dc4 = 0xffff;
      _DAT_105c5dc6 = 1;
      DAT_105c5dc8 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_105c5dc0;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x1c);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105c5dc0 = 0xffff;
      DAT_105c5dc2 = 0xffff;
      DAT_105c5dc4 = 0xffff;
      _DAT_105c5dc6 = 1;
      DAT_105c5dc8 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_105c5dc0;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x1c);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_102d4a60(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_102d4720(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_102d4720(param_2);
    uVar5 = DAT_105c5dc8;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c5dc0 = 0xffff;
        DAT_105c5dc2 = 0xffff;
        DAT_105c5dc4 = 0xffff;
        _DAT_105c5dc6 = 1;
        DAT_105c5dc8 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_105c5dc0;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x1c);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c5dc0 = 0xffff;
        DAT_105c5dc2 = 0xffff;
        DAT_105c5dc4 = 0xffff;
        _DAT_105c5dc6 = 1;
        DAT_105c5dc8 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_105c5dc0;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x1c);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c5dc0 = 0xffff;
        DAT_105c5dc2 = 0xffff;
        DAT_105c5dc4 = 0xffff;
        _DAT_105c5dc6 = 1;
        DAT_105c5dc8 = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 0x1c;
    }
  }
  else {
    iVar2 = FUN_102d4720(param_2);
    uVar5 = DAT_105c5dc8;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c5dc0 = 0xffff;
        DAT_105c5dc2 = 0xffff;
        DAT_105c5dc4 = 0xffff;
        _DAT_105c5dc6 = 1;
        DAT_105c5dc8 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_105c5dc0;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x1c);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105c5dc0 = 0xffff;
        DAT_105c5dc2 = 0xffff;
        DAT_105c5dc4 = 0xffff;
        _DAT_105c5dc6 = 1;
        DAT_105c5dc8 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_105c5dc0;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x1c);
      }
    }
  }
  return;
}



void __fastcall FUN_102d4c40(int *param_1)

{
  if (-1 < param_1[0x1c]) {
    if (param_1[0x1a] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x1a]);
      param_1[0x1a] = 0;
    }
    param_1[0x1b] = 0;
  }
  if (-1 < param_1[0x18]) {
    if (param_1[0x16] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x16]);
      param_1[0x16] = 0;
    }
    param_1[0x17] = 0;
  }
  if (-1 < param_1[0x10]) {
    if (param_1[0xe] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0xe]);
      param_1[0xe] = 0;
    }
    param_1[0xf] = 0;
  }
  if (-1 < param_1[0xc]) {
    if (param_1[10] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[10]);
      param_1[10] = 0;
    }
    param_1[0xb] = 0;
  }
  if (-1 < param_1[6]) {
    if (param_1[4] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[4]);
      param_1[4] = 0;
    }
    param_1[5] = 0;
  }
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void FUN_102d4d20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("FileOpenDialog");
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



void __thiscall FUN_102d4da0(int *param_1,undefined4 param_2)

{
  undefined1 auStack_102 [258];
  
  (**(code **)(*(int *)param_1[0x85] + 0x328))(param_2);
  (**(code **)(*param_1 + 0x454))();
  if ((short)param_1[0x192] != -1) {
    (**(code **)(*(int *)param_1[0x85] + 0x334))(auStack_102 + -6,0x104);
    FUN_102e0870(auStack_102 + -6);
  }
  (**(code **)(*param_1 + 0x448))();
  return;
}



void __fastcall FUN_102d4ee0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int local_8;
  int local_4;
  
  *(undefined4 *)(param_1 + 0x67c) = 0;
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x668)) {
    local_4 = 0;
    do {
      cVar4 = FUN_102d3cb0(*(int *)(param_1 + 0x65c) + local_4);
      if (cVar4 != '\0') {
        iVar6 = *(int *)(param_1 + 0x65c);
        iVar2 = *(int *)(param_1 + 0x67c);
        if (*(int *)(param_1 + 0x674) < iVar2 + 1) {
          FUN_1016cb60((iVar2 - *(int *)(param_1 + 0x674)) + 1);
        }
        *(int *)(param_1 + 0x67c) = *(int *)(param_1 + 0x67c) + 1;
        iVar3 = *(int *)(param_1 + 0x670);
        iVar5 = (*(int *)(param_1 + 0x67c) - iVar2) + -1;
        *(int *)(param_1 + 0x680) = iVar3;
        if (0 < iVar5) {
          iVar3 = iVar3 + iVar2 * 4;
          FUN_102dafa0(iVar3 + 4,iVar3,iVar5 * 4);
        }
        piVar1 = (int *)(*(int *)(param_1 + 0x670) + iVar2 * 4);
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar6 + local_4;
        }
      }
      local_8 = local_8 + 1;
      local_4 = local_4 + 0x120;
    } while (local_8 < *(int *)(param_1 + 0x668));
  }
  (**(code **)(**(int **)(param_1 + 0x218) + 0x3a8))();
  iVar6 = FUN_102de0e0(0x24);
  if (iVar6 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_102de100(&DAT_1047e7a4);
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x67c)) {
    do {
      FUN_102d39f0(uVar7);
      (**(code **)(**(int **)(param_1 + 0x218) + 0x370))(uVar7,0,0,0);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x67c));
  }
  FUN_102df1f0();
                    // WARNING: Could not recover jumptable at 0x102d5029. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x218) + 0x360))();
  return;
}



void __thiscall FUN_102d5030(int param_1,undefined4 param_2)

{
  undefined1 local_104 [260];
  
  if (*(short *)(param_1 + 0x648) != -1) {
    local_104[0] = 0;
    FUN_102daa30(param_2,local_104,0x104);
    FUN_102e0870(local_104);
  }
  return;
}



void __fastcall FUN_102d52c0(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcStack_15c;
  char *pcStack_158;
  char *pcStack_154;
  char *pcStack_150;
  uint uStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  undefined4 uStack_140;
  int *piStack_13c;
  int *piStack_138;
  int *piStack_134;
  int *piStack_130;
  int *piStack_12c;
  int *piStack_128;
  int *piStack_124;
  int iStack_8;
  
  pcVar1 = *(code **)(*param_1 + 0x3a4);
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  (*pcVar1)();
  pcVar1 = *(code **)(*param_1 + 0x390);
  *(byte *)(param_1 + 0x194) = *(byte *)(param_1 + 0x194) & 0xfe;
  (*pcVar1)();
  (**(code **)(*param_1 + 0x3c0))();
  piStack_128 = param_1 + 0x92;
  piStack_124 = (int *)&DAT_1047efe4;
  piStack_12c = (int *)0x102d534f;
  FUN_102db010();
  piStack_12c = (int *)0x43c;
  param_1[0x91] = iStack_8;
  piStack_130 = (int *)0x102d5366;
  iVar2 = FUN_10001090();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    piStack_124 = (int *)0x6;
    piStack_128 = (int *)0x1047efd4;
    piStack_130 = (int *)0x102d537d;
    piStack_12c = param_1;
    iVar2 = FUN_10298710();
  }
  param_1[0x85] = iVar2;
  FUN_1027fc20();
  FUN_102a0510();
  piStack_124 = (int *)0x102d539f;
  iVar2 = FUN_10001090();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    piStack_128 = (int *)0x102d53b3;
    piStack_124 = param_1;
    iVar2 = FUN_102b0960();
  }
  param_1[0x86] = iVar2;
  uVar5 = 0;
  puVar6 = &DAT_1051fac8;
  do {
    piStack_124 = (int *)puVar6[1];
    piStack_128 = (int *)*puVar6;
    piStack_12c = (int *)puVar6[-1];
    piStack_130 = (int *)puVar6[-2];
    piStack_134 = (int *)puVar6[-3];
    piStack_138 = (int *)puVar6[-4];
    uStack_140 = 0x102d53ed;
    piStack_13c = (int *)uVar5;
    (**(code **)(*(int *)param_1[0x86] + 0x32c))();
    uStack_140 = puVar6[2];
    uStack_148 = 0x102d5402;
    uStack_144 = uVar5;
    (**(code **)(*(int *)param_1[0x86] + 0x358))();
    uStack_148 = puVar6[3];
    pcStack_150 = (char *)0x102d5417;
    uStack_14c = uVar5;
    (**(code **)(*(int *)param_1[0x86] + 0x34c))();
    pcStack_150 = (char *)0xa;
    pcStack_154 = (char *)0x102d5429;
    (**(code **)(*(int *)param_1[0x86] + 0x338))();
    uVar5 = uVar5 + 1;
    puVar6 = puVar6 + 8;
  } while (uVar5 < 5);
  piStack_124 = (int *)DAT_105c5d8c;
  piStack_128 = (int *)0x102d544b;
  (**(code **)(*(int *)param_1[0x86] + 0x35c))();
  piStack_128 = (int *)0x0;
  piStack_12c = (int *)0x102d5457;
  FUN_102aae60();
  piStack_128 = (int *)0x440;
  piStack_12c = (int *)0x102d5461;
  iVar2 = FUN_10001090();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    piStack_128 = (int *)0x1;
    piStack_12c = (int *)0x6;
    piStack_130 = (int *)0x1047efb8;
    piStack_138 = (int *)0x102d5479;
    piStack_134 = param_1;
    iVar2 = FUN_102d4180();
  }
  piStack_128 = (int *)0x43c;
  param_1[0x87] = iVar2;
  piStack_12c = (int *)0x102d548d;
  iVar2 = FUN_10001090();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    piStack_128 = (int *)0x0;
    piStack_12c = (int *)0x6;
    piStack_130 = (int *)0x1047efa8;
    piStack_138 = (int *)0x102d54a4;
    piStack_134 = param_1;
    iVar2 = FUN_10298710();
  }
  param_1[0x88] = iVar2;
  iVar2 = param_1[0x193];
  if (iVar2 == 0) {
    piStack_128 = (int *)0x1e4;
    piStack_12c = (int *)0x102d5539;
    iVar2 = FUN_10001090();
    if (iVar2 == 0) {
LAB_102d5556:
      iVar2 = 0;
    }
    else {
      piStack_128 = (int *)0x0;
      piStack_130 = (int *)0x1047ef54;
      piStack_134 = (int *)0x1047ef84;
      piStack_13c = (int *)0x102d5554;
      piStack_138 = param_1;
      piStack_12c = param_1;
      iVar2 = FUN_102a7000();
    }
LAB_102d5558:
    param_1[0x89] = iVar2;
  }
  else {
    if (iVar2 == 1) {
      piStack_128 = (int *)0x1e4;
      piStack_12c = (int *)0x102d5512;
      iVar2 = FUN_10001090();
      if (iVar2 == 0) goto LAB_102d5556;
      piStack_128 = (int *)0x0;
      piStack_130 = (int *)0x1047ef6c;
      piStack_134 = (int *)0x1047ef84;
      piStack_13c = (int *)0x102d552d;
      piStack_138 = param_1;
      piStack_12c = param_1;
      iVar2 = FUN_102a7000();
      goto LAB_102d5558;
    }
    if (iVar2 == 2) {
      piStack_128 = (int *)0x1e4;
      piStack_12c = (int *)0x102d54d0;
      iVar2 = FUN_10001090();
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        piStack_128 = (int *)0x0;
        piStack_130 = (int *)0x1047ef90;
        piStack_134 = (int *)0x1047ef84;
        piStack_13c = (int *)0x102d54eb;
        piStack_138 = param_1;
        piStack_12c = param_1;
        iVar2 = FUN_102a7000();
      }
      param_1[0x89] = iVar2;
      piStack_128 = (int *)0x0;
      piStack_12c = (int *)0x102d5506;
      (**(code **)(*(int *)param_1[0x88] + 0x80))();
    }
  }
  piStack_128 = (int *)0x1e4;
  piStack_12c = (int *)0x102d5568;
  iVar2 = FUN_10001090();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    piStack_128 = (int *)0x0;
    piStack_130 = (int *)0x1047ef3c;
    piStack_134 = (int *)0x1047ef2c;
    piStack_13c = (int *)0x102d5583;
    piStack_138 = param_1;
    piStack_12c = param_1;
    iVar2 = FUN_102a7000();
  }
  piStack_128 = (int *)0x1e4;
  param_1[0x8a] = iVar2;
  piStack_12c = (int *)0x102d5597;
  iVar2 = FUN_10001090();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    piStack_128 = (int *)0x0;
    piStack_130 = (int *)&DAT_103b65cf;
    piStack_134 = (int *)0x1047ef1c;
    piStack_13c = (int *)0x102d55b2;
    piStack_138 = param_1;
    piStack_12c = param_1;
    iVar2 = FUN_102a7000();
  }
  piStack_128 = (int *)0x1047ef00;
  param_1[0x8b] = iVar2;
  piStack_12c = (int *)0x102d55c8;
  FUN_1027fc20();
  piStack_12c = (int *)0x102d55cf;
  FUN_102a0c40();
  piStack_128 = (int *)0x1e4;
  piStack_12c = (int *)0x102d55d9;
  iVar2 = FUN_10001090();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    piStack_128 = (int *)0x0;
    piStack_130 = (int *)&DAT_103b65cf;
    piStack_134 = (int *)0x1047eef0;
    piStack_13c = (int *)0x102d55f4;
    piStack_138 = param_1;
    piStack_12c = param_1;
    iVar2 = FUN_102a7000();
  }
  piStack_128 = (int *)0x1047eecc;
  param_1[0x8c] = iVar2;
  piStack_12c = (int *)0x102d560a;
  FUN_1027fc20();
  piStack_12c = (int *)0x102d5611;
  FUN_102a0c40();
  piStack_128 = (int *)0x1e4;
  piStack_12c = (int *)0x102d561b;
  iVar2 = FUN_10001090();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    piStack_128 = (int *)0x0;
    piStack_130 = (int *)&DAT_103b65cf;
    piStack_134 = (int *)0x1047eeb4;
    piStack_13c = (int *)0x102d5636;
    piStack_138 = param_1;
    piStack_12c = param_1;
    iVar2 = FUN_102a7000();
  }
  piStack_128 = (int *)0x1047ee84;
  param_1[0x8d] = iVar2;
  piStack_12c = (int *)0x102d564c;
  FUN_1027fc20();
  piStack_12c = (int *)0x102d5653;
  FUN_102a0c40();
  piStack_128 = (int *)0x194;
  piStack_12c = (int *)0x102d565d;
  iVar2 = FUN_10001090();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    piStack_128 = (int *)0x1047ee6c;
    piStack_12c = (int *)0x1047ee60;
    piStack_134 = (int *)0x102d5676;
    piStack_130 = param_1;
    iVar2 = FUN_10291a20();
  }
  piStack_128 = (int *)0x194;
  param_1[0x8f] = iVar2;
  piStack_12c = (int *)0x102d568a;
  iVar2 = FUN_10001090();
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    piStack_128 = (int *)0x1047ee44;
    if (param_1[0x193] == 2) {
      piStack_128 = (int *)0x1047ee24;
    }
    piStack_12c = (int *)0x1047ee14;
    piStack_134 = (int *)0x102d56b6;
    piStack_130 = param_1;
    iVar2 = FUN_10291a20();
  }
  piStack_128 = (int *)0x104;
  piStack_12c = (int *)0x258;
  param_1[0x90] = iVar2;
  piStack_130 = (int *)0x102d56d1;
  FUN_1027af20();
  iVar2 = param_1[0x193];
  piStack_128 = (int *)0x18;
  iVar7 = (-(uint)(iVar2 != 2) & 0xfffffff0) + 100;
  piStack_12c = (int *)0x136;
  piStack_130 = (int *)0x20;
  piStack_134 = (int *)0x43;
  piStack_138 = (int *)0x102d5709;
  FUN_1027af80();
  piStack_128 = (int *)0x18;
  piStack_12c = (int *)0x18;
  piStack_130 = (int *)0x20;
  piStack_134 = (int *)0x16a;
  piStack_138 = (int *)0x102d571f;
  FUN_1027af80();
  piStack_128 = (int *)0x18;
  piStack_12c = (int *)0x18;
  piStack_130 = (int *)0x20;
  piStack_134 = (int *)0x188;
  piStack_138 = (int *)0x102d5735;
  FUN_1027af80();
  piStack_128 = (int *)0x18;
  piStack_12c = (int *)0x18;
  piStack_130 = (int *)0x20;
  piStack_134 = (int *)0x14c;
  piStack_138 = (int *)0x102d574b;
  FUN_1027af80();
  piStack_128 = (int *)0x82;
  piStack_12c = (int *)0x196;
  piStack_130 = (int *)0x3c;
  piStack_134 = (int *)0xa;
  piStack_138 = (int *)0x102d5764;
  FUN_1027af80();
  piStack_128 = (int *)0x18;
  piStack_12c = (int *)0xee;
  piStack_130 = (int *)0xc2;
  piStack_138 = (int *)0x102d577c;
  piStack_134 = (int *)iVar7;
  FUN_1027af80();
  piStack_128 = (int *)0x18;
  piStack_12c = (int *)0xee;
  piStack_130 = (int *)0xe0;
  piStack_138 = (int *)0x102d5794;
  piStack_134 = (int *)iVar7;
  FUN_1027af80();
  piStack_128 = (int *)0x18;
  piStack_12c = (int *)0x4a;
  piStack_130 = (int *)0xc2;
  piStack_134 = (int *)0x150;
  piStack_138 = (int *)0x102d57ad;
  FUN_1027af80();
  piStack_128 = (int *)0x18;
  piStack_12c = (int *)0x4a;
  piStack_130 = (int *)0xe0;
  piStack_134 = (int *)0x150;
  piStack_138 = (int *)0x102d57c6;
  FUN_1027af80();
  piStack_128 = (int *)0x18;
  piStack_12c = (int *)0x37;
  piStack_130 = (int *)0x20;
  piStack_134 = (int *)0xa;
  piStack_138 = (int *)0x102d57d9;
  FUN_1027af80();
  piStack_128 = (int *)0x18;
  piStack_130 = (int *)0xc2;
  piStack_134 = (int *)0xa;
  piStack_138 = (int *)0x102d57ee;
  piStack_12c = (int *)((-(uint)(iVar2 != 2) & 0xfffffff6) + 0x52);
  FUN_1027af80();
  piStack_128 = (int *)0x0;
  piStack_12c = (int *)0xffffff9c;
  piStack_130 = (int *)0x20;
  piStack_134 = (int *)0x43;
  piStack_138 = (int *)0x1;
  piStack_13c = (int *)0x0;
  uStack_140 = 0x102d5805;
  FUN_1027c190();
  piStack_128 = (int *)0x0;
  piStack_12c = (int *)0xffffff98;
  piStack_130 = (int *)0xffffffd6;
  piStack_138 = (int *)0x1;
  piStack_13c = (int *)0x2;
  uStack_140 = 0x102d581a;
  piStack_134 = (int *)iVar7;
  FUN_1027c190();
  piStack_128 = (int *)0x0;
  piStack_12c = (int *)0xffffff98;
  piStack_130 = (int *)0xfffffff4;
  piStack_138 = (int *)0x1;
  piStack_13c = (int *)0x2;
  uStack_140 = 0x102d582f;
  piStack_134 = (int *)iVar7;
  FUN_1027c190();
  piStack_128 = (int *)0xffffffba;
  piStack_12c = (int *)0xfffffff6;
  piStack_130 = (int *)0x3c;
  piStack_134 = (int *)0xa;
  piStack_138 = (int *)0x3;
  piStack_13c = (int *)0x0;
  uStack_140 = 0x102d5846;
  FUN_1027c190();
  piStack_128 = (int *)0x20;
  piStack_12c = (int *)0xffffffd8;
  piStack_130 = (int *)0x1;
  piStack_134 = (int *)0x102d5857;
  FUN_1027c1e0();
  piStack_128 = (int *)0x20;
  piStack_12c = (int *)0xfffffff6;
  piStack_130 = (int *)0x1;
  piStack_134 = (int *)0x102d5868;
  FUN_1027c1e0();
  piStack_128 = (int *)0x20;
  piStack_12c = (int *)0xffffffba;
  piStack_130 = (int *)0x1;
  piStack_134 = (int *)0x102d5879;
  FUN_1027c1e0();
  piStack_128 = (int *)0xffffffd6;
  piStack_12c = (int *)0xfffffff0;
  piStack_130 = (int *)0x3;
  piStack_134 = (int *)0x102d588a;
  FUN_1027c1e0();
  piStack_128 = (int *)0xfffffff4;
  piStack_12c = (int *)0xfffffff0;
  piStack_130 = (int *)0x3;
  piStack_134 = (int *)0x102d589b;
  FUN_1027c1e0();
  piStack_128 = (int *)0x20;
  piStack_12c = (int *)0xa;
  piStack_130 = (int *)0x0;
  piStack_134 = (int *)0x102d58ac;
  FUN_1027c1e0();
  piStack_128 = (int *)0xffffffd6;
  piStack_12c = (int *)0xa;
  piStack_130 = (int *)0x2;
  piStack_134 = (int *)0x102d58bc;
  FUN_1027c1e0();
  piStack_128 = (int *)0x3;
  piStack_12c = (int *)0x102d58ce;
  (**(code **)(*(int *)param_1[0x8f] + 0x33c))();
  piStack_12c = (int *)0x3;
  piStack_130 = (int *)0x102d58e0;
  (**(code **)(*(int *)param_1[0x90] + 0x33c))();
  piStack_130 = (int *)param_1[0x85];
  piStack_134 = (int *)0x102d58f7;
  (**(code **)(*(int *)param_1[0x8f] + 0x36c))();
  piStack_134 = (int *)param_1[0x87];
  piStack_138 = (int *)0x102d590e;
  (**(code **)(*(int *)param_1[0x90] + 0x36c))();
  if (param_1[0x193] != 2) {
    piStack_134 = (int *)0x194;
    piStack_138 = (int *)0x102d5921;
    iVar2 = FUN_10001090();
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      piStack_134 = (int *)0x1047edf8;
      piStack_138 = (int *)0x1047ede8;
      uStack_140 = 0x102d593a;
      piStack_13c = param_1;
      iVar2 = FUN_10291a20();
    }
    piStack_134 = (int *)0x18;
    piStack_138 = (int *)0x48;
    piStack_13c = (int *)0xe0;
    uStack_140 = 10;
    param_1[0x8e] = iVar2;
    uStack_144 = 0x102d5956;
    FUN_1027af80();
    piStack_134 = (int *)0xfffffff4;
    piStack_138 = (int *)0xa;
    piStack_13c = (int *)0x2;
    uStack_140 = 0x102d5966;
    FUN_1027c1e0();
    piStack_134 = (int *)0x3;
    piStack_138 = (int *)0x102d5978;
    (**(code **)(*(int *)param_1[0x8e] + 0x33c))();
    piStack_138 = (int *)param_1[0x88];
    piStack_13c = (int *)0x102d598f;
    (**(code **)(*(int *)param_1[0x8e] + 0x36c))();
  }
  piStack_134 = (int *)0x102d599b;
  piVar3 = (int *)(**(code **)(*param_1 + 0x378))();
  piStack_134 = (int *)param_1[0x89];
  piStack_138 = (int *)0x102d59ab;
  (**(code **)(*piVar3 + 4))();
  piStack_138 = (int *)0x1;
  piStack_13c = (int *)0x102d59bd;
  (**(code **)(*(int *)param_1[0x87] + 0xfc))();
  piStack_13c = (int *)0x2;
  uStack_140 = 0x102d59ce;
  (**(code **)(*(int *)param_1[0x88] + 0xfc))();
  uStack_140 = 3;
  uStack_144 = 0x102d59e0;
  (**(code **)(*(int *)param_1[0x89] + 0xfc))();
  uStack_144 = 4;
  uStack_148 = 0x102d59f2;
  (**(code **)(*(int *)param_1[0x8a] + 0xfc))();
  uStack_148 = 5;
  uStack_14c = 0x102d5a04;
  (**(code **)(*(int *)param_1[0x85] + 0xfc))();
  uStack_14c = 6;
  pcStack_150 = (char *)0x102d5a16;
  (**(code **)(*(int *)param_1[0x86] + 0xfc))();
  pcStack_150 = (char *)0x24;
  if (param_1[0x193] == 2) {
    pcStack_154 = (char *)0x102d5a3f;
    iVar2 = FUN_102de0e0();
    if (iVar2 != 0) {
      pcStack_150 = "SelectFolder";
      pcStack_154 = (char *)0x102d5a52;
      pcStack_150 = (char *)FUN_102de100();
      goto LAB_102d5a56;
    }
  }
  else {
    pcStack_154 = (char *)0x102d5a25;
    iVar2 = FUN_102de0e0();
    if (iVar2 != 0) {
      pcStack_150 = "OnOpen";
      pcStack_154 = (char *)0x102d5a38;
      pcStack_150 = (char *)FUN_102de100();
      goto LAB_102d5a56;
    }
  }
  pcStack_150 = (char *)0x0;
LAB_102d5a56:
  pcStack_154 = (char *)0x102d5a67;
  (**(code **)(*(int *)param_1[0x89] + 0x434))();
  pcStack_154 = "CloseModal";
  pcStack_158 = (char *)0x102d5a7c;
  (**(code **)(*(int *)param_1[0x8a] + 0x438))();
  pcStack_158 = (char *)0x24;
  pcStack_15c = (char *)0x102d5a83;
  iVar2 = FUN_102de0e0();
  if (iVar2 == 0) {
    pcStack_158 = (char *)0x0;
  }
  else {
    pcStack_158 = "OnFolderUp";
    pcStack_15c = (char *)0x102d5a96;
    pcStack_158 = (char *)FUN_102de100();
  }
  pcStack_15c = (char *)0x102d5aab;
  (**(code **)(*(int *)param_1[0x8b] + 0x434))();
  pcStack_15c = (char *)0x24;
  iVar2 = FUN_102de0e0();
  if (iVar2 == 0) {
    pcStack_15c = (char *)0x0;
  }
  else {
    pcStack_15c = "OnNewFolder";
    pcStack_15c = (char *)FUN_102de100();
  }
  (**(code **)(*(int *)param_1[0x8c] + 0x434))();
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102de100("OpenInExplorer");
  }
  (**(code **)(*(int *)param_1[0x8d] + 0x434))(uVar4);
  FUN_1027af20(600,0x180);
  *(undefined2 *)(param_1 + 0x192) = 0xffff;
  (**(code **)(*DAT_105c5e90 + 0x90))(&pcStack_154,0xff);
  FUN_102d4da0(&pcStack_15c);
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102de100("PopulateFileList");
  }
  puVar6 = (undefined4 *)*param_1;
  uVar4 = (*(code *)*puVar6)(uVar4,0);
  (*(code *)puVar6[0x23])(uVar4);
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102de100("PopulateDriveList");
  }
  puVar6 = (undefined4 *)*param_1;
  uVar4 = (*(code *)*puVar6)(uVar4,0);
  (*(code *)puVar6[0x23])(uVar4);
  return;
}



int __thiscall FUN_102d5bd0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102d4690((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x120;
    FUN_102dafa0(iVar2 + 0x120,iVar2,iVar1 * 0x120);
  }
  if (param_2 * 0x120 + *param_1 != 0) {
    FUN_102e0a70();
    FUN_102e0a70();
    FUN_102e0a70();
    FUN_102e0a70();
    FUN_102e0a70();
    FUN_102e0a70();
  }
  return param_2;
}



void __fastcall FUN_102d5c70(int param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  ushort *puVar5;
  
  uVar2 = *(ushort *)(param_1 + 0x16);
  if (uVar2 != 0xffff) {
    uVar4 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar4 != 0xffff) {
      if ((((int)(uint)uVar4 < *(int *)(param_1 + 8)) && (uVar4 <= uVar2)) &&
         (puVar5 = (ushort *)FUN_102d4720(uVar4), *puVar5 != uVar4)) {
        iVar3 = (uint)uVar4 * 0x1c;
        piVar1 = (int *)(iVar3 + 0xc + *(int *)(param_1 + 4));
        if (-1 < *(int *)(iVar3 + 0x14 + *(int *)(param_1 + 4))) {
          if (*piVar1 != 0) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar1);
            *piVar1 = 0;
          }
          piVar1[1] = 0;
        }
        *(undefined2 *)(iVar3 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar3 + *(int *)(param_1 + 4)) = uVar4;
        *(ushort *)(param_1 + 0x14) = uVar4;
      }
      uVar2 = *(ushort *)(param_1 + 0x16);
      if (uVar4 == uVar2) break;
      if ((int)(uint)(ushort)(uVar4 + 1) < *(int *)(param_1 + 8)) {
        uVar4 = uVar4 + 1;
      }
      else {
        uVar4 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



void __thiscall FUN_102d5d80(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_10 [2];
  int iStack_8;
  
  iVar4 = 0;
  if (0 < param_1[0x1a4]) {
    do {
      uVar1 = FUN_102e06e0();
      iVar2 = FUN_102da170(param_2,uVar1);
      if (iVar2 == 0) {
        return;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[0x1a4]);
  }
  iVar4 = param_1[0x1a4];
  while (8 < iVar4) {
    iVar2 = (iVar4 + -1) * 0x10;
    piVar5 = (int *)(param_1[0x1a1] + iVar2);
    if (-1 < piVar5[2]) {
      if (*piVar5 != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*piVar5);
        *piVar5 = 0;
      }
      piVar5[1] = 0;
    }
    iVar4 = (param_1[0x1a4] - (iVar4 + -1)) + -1;
    if (0 < iVar4) {
      iVar2 = iVar2 + param_1[0x1a1];
      FUN_102dafa0(iVar2,iVar2 + 0x10,iVar4 * 0x10);
    }
    param_1[0x1a4] = param_1[0x1a4] + -1;
    iVar4 = param_1[0x1a4];
  }
  FUN_102e0a70();
  FUN_102e0870(param_2);
  iVar4 = param_1[0x1a4];
  if (param_1[0x1a2] < iVar4 + 1) {
    FUN_10250a40((iVar4 - param_1[0x1a2]) + 1);
  }
  param_1[0x1a4] = param_1[0x1a4] + 1;
  iVar2 = param_1[0x1a1];
  iVar3 = (param_1[0x1a4] - iVar4) + -1;
  param_1[0x1a5] = iVar2;
  if (0 < iVar3) {
    iVar2 = iVar2 + iVar4 * 0x10;
    FUN_102dafa0(iVar2 + 0x10,iVar2,iVar3 * 0x10);
  }
  if (iVar4 * 0x10 + param_1[0x1a1] != 0) {
    FUN_102e0a20(local_10);
  }
  (**(code **)(*param_1 + 0x44c))();
  if ((-1 < iStack_8) && (local_10[0] != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_10[0]);
  }
  return;
}



void __fastcall FUN_102d6290(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[3];
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_102d4c40();
  }
  param_1[3] = 0;
  if (param_1[2] < 0) {
    param_1[4] = *param_1;
    return;
  }
  if (*param_1 != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
    *param_1 = 0;
  }
  param_1[1] = 0;
  param_1[4] = *param_1;
  return;
}



void __fastcall FUN_102d6300(int param_1)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  int unaff_EBX;
  char *pcVar4;
  undefined4 unaff_EDI;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  char acStack_a28 [4];
  int local_a24;
  char acStack_928 [240];
  undefined1 auStack_838 [4];
  undefined1 auStack_834 [4];
  undefined1 auStack_830 [8];
  undefined1 auStack_828 [8];
  undefined1 local_820 [1024];
  undefined1 auStack_420 [8];
  undefined1 auStack_418 [1048];
  
  iVar2 = *(int *)(param_1 + 0x668);
  local_a24 = param_1;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    FUN_102d4c40();
  }
  *(undefined4 *)(param_1 + 0x668) = 0;
  *(undefined4 *)(param_1 + 0x67c) = 0;
  uVar7 = 0x410;
  puVar6 = local_820;
  (**(code **)(**(int **)(param_1 + 0x214) + 0x334))(puVar6,0x410);
  iVar2 = FUN_10297ac0();
  uVar5 = 0xff;
  if (iVar2 == 0) {
    puVar3 = &DAT_1047efec;
  }
  else {
    puVar3 = (undefined *)FUN_102df740("filter",&DAT_1047e7e0);
  }
  FUN_102db010(acStack_928,puVar3,uVar5);
  pcVar4 = acStack_928;
  if (*(int *)(unaff_EBX + 0x64c) == 2) {
LAB_102d64e0:
    (**(code **)(**(int **)(unaff_EBX + 0x214) + 0x334))(auStack_828,0x410);
    FUN_102db0e0(auStack_420,0x410,&DAT_1047efe8,auStack_830);
    pcVar4 = (char *)(**(code **)(*DAT_105c5e90 + 0x70))(auStack_420,acStack_a28 + -0x10);
    while (pcVar4 != (char *)0x0) {
      if ((*pcVar4 != '.') && (cVar1 = (**(code **)(*DAT_105c5e90 + 0x78))(puVar6), cVar1 != '\0'))
      {
        FUN_102d5bd0(*(undefined4 *)(param_1 + 0x668));
        FUN_102d4780(1,auStack_838);
      }
      pcVar4 = (char *)(**(code **)(*DAT_105c5e90 + 0x74))(puVar6);
    }
    (**(code **)(*DAT_105c5e90 + 0x7c))(puVar6);
    return;
  }
LAB_102d63d2:
  if (*pcVar4 != '\0') {
    acStack_a28[0] = '\0';
    iVar2 = 0;
    do {
      cVar1 = *pcVar4;
      if (((cVar1 != ',') && (cVar1 != ';')) && (' ' < cVar1)) goto LAB_102d63f7;
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 != (char *)0x0);
    goto LAB_102d6411;
  }
  goto LAB_102d64e0;
  while( true ) {
    acStack_a28[iVar2] = cVar1;
    iVar2 = iVar2 + 1;
    pcVar4 = pcVar4 + 1;
    if (pcVar4 == (char *)0x0) break;
LAB_102d63f7:
    cVar1 = *pcVar4;
    if (((cVar1 == ',') || (cVar1 == ';')) || (cVar1 < '!')) break;
  }
LAB_102d6411:
  acStack_a28[iVar2] = '\0';
  if (acStack_a28[0] == '\0') goto LAB_102d64e0;
  FUN_102db0e0(auStack_418,0x410,&DAT_103f6604,auStack_828,acStack_a28);
  iVar2 = (**(code **)(*DAT_105c5e90 + 0x70))(auStack_418,acStack_a28 + -8);
  while (iVar2 != 0) {
    cVar1 = (**(code **)(*DAT_105c5e90 + 0x78))(unaff_EDI);
    if (cVar1 == '\0') {
      FUN_102d5bd0(*(undefined4 *)(param_1 + 0x668));
      FUN_102d4780(0,auStack_834);
    }
    iVar2 = (**(code **)(*DAT_105c5e90 + 0x74))(uVar7);
  }
  (**(code **)(*DAT_105c5e90 + 0x7c))(unaff_EDI);
  if (pcVar4 == (char *)0x0) goto LAB_102d64e0;
  goto LAB_102d63d2;
}



void FUN_102d65c0(void)

{
  FUN_102d6300();
  FUN_102d4ee0();
  return;
}



void __fastcall FUN_102d65d0(int param_1)

{
  FUN_102d5c70();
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



void __fastcall FUN_102d6630(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_102d4990(); uVar1 != 0xffff; uVar1 = FUN_102d4a60((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)(*(int *)(param_1 + 4) + 8 + (uint)uVar1 * 0x1c));
  }
  FUN_102d5c70();
  return;
}



undefined4 * __thiscall
FUN_102d6690(undefined4 *param_1,undefined4 param_2,undefined4 param_3,char param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10296b90(param_2,"FileOpenDialog",1,1);
  *param_1 = &PTR_FUN_1047eff4;
  if (DAT_105c5da8 == '\0') {
    DAT_105c5da8 = '\x01';
    iVar1 = FUN_10288960("FileOpenDialog");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102d3300;
    uVar2 = FUN_10288960("Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5da9 == '\0') {
    DAT_105c5da9 = '\x01';
    iVar1 = FUN_1028eae0("FileOpenDialog");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102d3300;
    uVar2 = FUN_1028eae0("Frame");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c5daa == '\0') {
    DAT_105c5daa = '\x01';
    iVar1 = FUN_102889a0("FileOpenDialog");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102d3300;
    uVar2 = FUN_102889a0("Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5dcc == '\0') {
    DAT_105c5dcc = '\x01';
    FUN_102d4d20("OnOpen",&LAB_102d4110,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5dcd == '\0') {
    DAT_105c5dcd = '\x01';
    FUN_102d4d20("SelectFolder",&LAB_102cf520,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5dce == '\0') {
    DAT_105c5dce = '\x01';
    FUN_102d4d20("OnFolderUp",&LAB_102d4150,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5dcf == '\0') {
    DAT_105c5dcf = '\x01';
    FUN_102d4d20("OnNewFolder",&LAB_102cf4f0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5dd0 == '\0') {
    DAT_105c5dd0 = '\x01';
    FUN_102d4d20("OpenInExplorer",&LAB_102d4120,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5dd1 == '\0') {
    DAT_105c5dd1 = '\x01';
    FUN_102d4d20("PopulateFileList",&LAB_102d4140,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5dd2 == '\0') {
    DAT_105c5dd2 = '\x01';
    FUN_102d4d20("PopulateDriveList",&LAB_102cf550,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5dd3 == '\0') {
    DAT_105c5dd3 = '\x01';
    FUN_102d4d20("PopulateFileNameSearchHistory",&LAB_102b9210,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5dd4 == '\0') {
    DAT_105c5dd4 = '\x01';
    FUN_102d4d20("ItemSelected",&LAB_102d4160,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5dd5 == '\0') {
    DAT_105c5dd5 = '\x01';
    FUN_102d4d20("ListItemSelected",&LAB_102a9470,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5dd6 == '\0') {
    DAT_105c5dd6 = '\x01';
    FUN_102d4d20("TextChanged",&LAB_102d4130,0,0,0,1,6,0,0,0);
  }
  if (DAT_105c5dd7 == '\0') {
    DAT_105c5dd7 = '\x01';
    FUN_102d4d20("InputCanceled",&LAB_102b82d0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105c5dd8 == '\0') {
    DAT_105c5dd8 = '\x01';
    FUN_102d4d20("InputCompleted",&LAB_102d4170,0,0,0,1,6,0,0,0);
  }
  if (DAT_105c5dd9 == '\0') {
    DAT_105c5dd9 = '\x01';
    FUN_102d4d20("OnMatchStringSelected",&LAB_102d4100,0,0,0,0,0,0,0,0);
  }
  param_1[0x196] = 0xffffffff;
  param_1[0x197] = 0;
  param_1[0x198] = 0;
  param_1[0x199] = 0;
  param_1[0x19a] = 0;
  param_1[0x19b] = 0;
  param_1[0x19c] = 0;
  param_1[0x19d] = 0;
  param_1[0x19e] = 0;
  param_1[0x19f] = 0;
  param_1[0x1a0] = 0;
  param_1[0x1a1] = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a3] = 0;
  param_1[0x1a4] = 0;
  param_1[0x1a5] = 0;
  FUN_102e0a70();
  param_1[0x193] = (uint)(param_4 != '\0');
  FUN_102d52c0(param_3,param_5);
  return param_1;
}



void __fastcall FUN_102d6ba0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_1047eff4;
  DAT_105c5d8c = FUN_102aad40();
  if (param_1[0x91] != 0) {
    FUN_102df1f0();
    param_1[0x91] = 0;
  }
  if (-1 < (int)param_1[0x1a8]) {
    if (param_1[0x1a6] != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[0x1a6]);
      param_1[0x1a6] = 0;
    }
    param_1[0x1a7] = 0;
  }
  FUN_10354550();
  FUN_100918b0();
  FUN_102d6290();
  if (-1 < (int)param_1[0x199]) {
    iVar1 = param_1[0x197];
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      param_1[0x197] = 0;
    }
    param_1[0x198] = 0;
  }
  FUN_10293ee0();
  return;
}



undefined4 __thiscall FUN_102d6c50(undefined4 param_1,byte param_2)

{
  FUN_102d6ba0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102d6c90(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x204) != 0) {
    FUN_102df1f0();
    *(undefined4 *)(param_1 + 0x204) = 0;
  }
  *(undefined4 *)(param_1 + 0x204) = param_2;
  FUN_10294260();
  return;
}



void __fastcall FUN_102d6cd0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  FUN_102947d0();
  FUN_1027af50(&local_4,&local_8);
  cVar1 = (**(code **)(*param_1 + 0x3f4))();
  iVar2 = local_8 + -100;
  iVar3 = local_4 / 2;
  (**(code **)(*param_1 + 0x430))
            (0xc,(-(uint)(cVar1 != '\0') & 0xfffffff1) + 0x1e,local_4 + -0x18,iVar2);
  if (param_1[0x82] == 0) {
    FUN_1027af80(iVar3 + -0x24,iVar2 + -0x1e,0x48,0x18);
    return;
  }
  FUN_1027af80(iVar3 + -0x54,iVar2 + -0x1e,0x48,0x18);
  FUN_1027af80(iVar3 + 0xc,iVar2 + -0x1e,0x48,0x18);
  return;
}



void __thiscall FUN_102d6e80(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0x218) + 0x3d0))(param_2);
  (**(code **)(**(int **)(param_1 + 0x218) + 0x3dc))(param_2);
  return;
}



void __thiscall
FUN_102d6eb0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  
  FUN_1027af80(param_2,param_3,param_4,0x18);
  cVar1 = (**(code **)(**(int **)(param_1 + 0x218) + 0x3d4))();
  if (cVar1 == '\0') {
    param_5 = 0x18;
  }
  else {
    param_5 = param_5 + -0x1e;
  }
  FUN_1027af80(param_2,param_3 + 0x1e,param_4,param_5);
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_102d6f10(int param_1,undefined4 param_2,char param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  if (param_3 != '\0') {
    uStack_14 = 0x102d6f2e;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x218) + 0x338))();
    uStack_14 = 0x102d6f3e;
    iVar2 = -(iVar3 + 0x10U & 0xfffffff0);
    pcVar1 = *(code **)(**(int **)(param_1 + 0x218) + 0x334);
    *(int *)(auStack_18 + iVar2 + 4) = iVar3 + 1;
    *(undefined1 **)(auStack_18 + iVar2) = auStack_18 + iVar2 + 8;
    puVar4 = auStack_18 + iVar2 + -4;
    *(undefined4 *)(auStack_18 + iVar2 + -4) = 0x102d6f52;
    (*pcVar1)();
    *(undefined1 **)(puVar4 + -4) = auStack_18 + iVar2 + 8;
    *(undefined **)(puVar4 + -8) = &DAT_103f366c;
    *(undefined4 *)(puVar4 + -0xc) = 0x102d6f60;
    FUN_102dee10();
  }
  return;
}



undefined4 * __thiscall FUN_102d6f70(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int unaff_ESI;
  
  FUN_10296b90(param_2,0,1,1);
  *param_1 = &PTR_FUN_1047f4bc;
  if (DAT_105c5dec == '\0') {
    DAT_105c5dec = '\x01';
    iVar1 = FUN_10288960("BaseInputDialog");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102d6c70;
    uVar2 = FUN_10288960("Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5ded == '\0') {
    DAT_105c5ded = '\x01';
    iVar1 = FUN_1028eae0("BaseInputDialog");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102d6c70;
    uVar2 = FUN_1028eae0("Frame");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c5dee == '\0') {
    DAT_105c5dee = '\x01';
    iVar1 = FUN_102889a0("BaseInputDialog");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102d6c70;
    uVar2 = FUN_102889a0("Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x81] = 0;
  FUN_10295ec0(1);
  FUN_10294b80(param_3,1);
  FUN_1027af20(0x140,0xb4);
  FUN_10294d30(0);
  iVar1 = FUN_10001090(0x1e4);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_102a7000(param_1,"OKButton","#VGui_OK",0,0);
  }
  param_1[0x83] = piVar3;
  (**(code **)(*piVar3 + 0x438))(&DAT_1047f488);
  (**(code **)(*(int *)param_1[0x83] + 0x404))(1);
  if ((char)param_2 == '\0') {
    param_1[0x82] = 0;
  }
  else {
    iVar1 = FUN_10001090(0x1e4);
    if (iVar1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_102a7000(param_1,"CancelButton","#VGui_Cancel",0,0);
    }
    param_1[0x82] = piVar3;
    (**(code **)(*piVar3 + 0x438))("Cancel");
  }
  if (unaff_ESI != 0) {
    FUN_10287320(unaff_ESI);
  }
  return param_1;
}



undefined4 * __thiscall
FUN_102d7190(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102d6f70(param_2,param_3,1);
  *param_1 = &PTR_FUN_1047f904;
  if (DAT_105c5def == '\0') {
    DAT_105c5def = '\x01';
    iVar1 = FUN_10288960("InputDialog");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102d6c80;
    uVar2 = FUN_10288960("BaseInputDialog");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105c5df0 == '\0') {
    DAT_105c5df0 = '\x01';
    iVar1 = FUN_1028eae0("InputDialog");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102d6c80;
    uVar2 = FUN_1028eae0("BaseInputDialog");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105c5df1 == '\0') {
    DAT_105c5df1 = '\x01';
    iVar1 = FUN_102889a0("InputDialog");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102d6c80;
    uVar2 = FUN_102889a0("BaseInputDialog");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1027af20(0x140,0x78);
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10291a20(param_1,"Prompt",param_4);
  }
  param_1[0x85] = uVar2;
  iVar1 = FUN_10001090(0x420);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_1029e970(param_1,&DAT_10479274);
  }
  param_1[0x86] = piVar3;
  (**(code **)(*piVar3 + 0x328))(param_5);
  FUN_1029afa0(1);
  (**(code **)(*(int *)param_1[0x86] + 0x30))(0);
  return param_1;
}



undefined4 * __thiscall FUN_102d7350(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1047f4bc;
  if (param_1[0x81] != 0) {
    FUN_102df1f0();
    param_1[0x81] = 0;
  }
  FUN_10293ee0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102d7390(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_2) {
    do {
      if (DAT_105c5e2c == 0) {
        DAT_105c5e2c = (**(code **)(param_1 + iVar1 * 4))("VStudioRender026",0);
        _DAT_105c5e30 = DAT_105c5e2c;
      }
      if (DAT_105c5e44 == 0) {
        DAT_105c5e44 = (**(code **)(param_1 + iVar1 * 4))("VGUI_ivgui008",0);
      }
      if (DAT_105c5e38 == 0) {
        DAT_105c5e38 = (**(code **)(param_1 + iVar1 * 4))("VGUI_Input005",0);
      }
      if (DAT_105c5e40 == 0) {
        DAT_105c5e40 = (**(code **)(param_1 + iVar1 * 4))("VGUI_Panel009",0);
      }
      if (DAT_105c5e3c == 0) {
        DAT_105c5e3c = (**(code **)(param_1 + iVar1 * 4))("VGUI_Surface030",0);
      }
      if (DAT_105c5e4c == 0) {
        DAT_105c5e4c = (**(code **)(param_1 + iVar1 * 4))("VGUI_Scheme010",0);
      }
      if (DAT_105c5e50 == 0) {
        DAT_105c5e50 = (**(code **)(param_1 + iVar1 * 4))("VGUI_System010",0);
      }
      if (DAT_105c5e48 == 0) {
        DAT_105c5e48 = (**(code **)(param_1 + iVar1 * 4))("VGUI_Localize005",0);
      }
      if (DAT_105c5e34 == 0) {
        DAT_105c5e34 = (**(code **)(param_1 + iVar1 * 4))("MatSystemSurface006",0);
      }
      if (DAT_105c5e54 == 0) {
        DAT_105c5e54 = (**(code **)(param_1 + iVar1 * 4))("VDataCache003",0);
      }
      if (DAT_105c5e58 == 0) {
        DAT_105c5e58 = (**(code **)(param_1 + iVar1 * 4))("MDLCache004",0);
        DAT_105c5e5c = DAT_105c5e58;
      }
      if (DAT_105c5e60 == 0) {
        DAT_105c5e60 = (**(code **)(param_1 + iVar1 * 4))("VAvi001",0);
      }
      if (DAT_105c5e64 == 0) {
        DAT_105c5e64 = (**(code **)(param_1 + iVar1 * 4))("VBik001",0);
      }
      if (DAT_105c5e68 == 0) {
        DAT_105c5e68 = (**(code **)(param_1 + iVar1 * 4))("IQuickTime001",0);
      }
      if (DAT_105c5e70 == 0) {
        DAT_105c5e70 = (**(code **)(param_1 + iVar1 * 4))("VPhysicsCollision007",0);
      }
      if (DAT_105c5e74 == 0) {
        DAT_105c5e74 = (**(code **)(param_1 + iVar1 * 4))("VSoundEmitter003",0);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102d7590(void)

{
  DAT_105c5e2c = 0;
  _DAT_105c5e30 = 0;
  DAT_105c5e44 = 0;
  DAT_105c5e38 = 0;
  DAT_105c5e40 = 0;
  DAT_105c5e3c = 0;
  DAT_105c5e48 = 0;
  DAT_105c5e4c = 0;
  DAT_105c5e50 = 0;
  DAT_105c5e34 = 0;
  DAT_105c5e54 = 0;
  DAT_105c5e58 = 0;
  DAT_105c5e5c = 0;
  DAT_105c5e60 = 0;
  DAT_105c5e64 = 0;
  DAT_105c5e68 = 0;
  DAT_105c5e70 = 0;
  _DAT_105c5e6c = 0;
  DAT_105c5e74 = 0;
  return;
}



void FUN_102d7600(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_2) {
    do {
      if (DAT_105c5e90 == 0) {
        DAT_105c5e90 = (**(code **)(param_1 + iVar1 * 4))("VFileSystem018",0);
      }
      if (DAT_105c5e94 == 0) {
        DAT_105c5e94 = (**(code **)(param_1 + iVar1 * 4))("VMaterialSystem080",0);
        DAT_105c5e98 = DAT_105c5e94;
      }
      if (DAT_105c5e9c == 0) {
        DAT_105c5e9c = (**(code **)(param_1 + iVar1 * 4))("InputSystemVersion001",0);
      }
      if (DAT_105c5ea0 == 0) {
        DAT_105c5ea0 = (**(code **)(param_1 + iVar1 * 4))("NetworkSystemVersion001",0);
      }
      if (DAT_105c5ea4 == 0) {
        DAT_105c5ea4 = (**(code **)(param_1 + iVar1 * 4))("MaterialSystemHardwareConfig013",0);
      }
      if (DAT_105c5ea8 == 0) {
        DAT_105c5ea8 = (**(code **)(param_1 + iVar1 * 4))("DebugTextureInfo001",0);
      }
      if (DAT_105c5eac == 0) {
        DAT_105c5eac = (**(code **)(param_1 + iVar1 * 4))("VBAllocTracker001",0);
      }
      if (DAT_105c5eb0 == 0) {
        DAT_105c5eb0 = (**(code **)(param_1 + iVar1 * 4))("COLORCORRECTION_VERSION_1",0);
      }
      if (DAT_105c5eb4 == 0) {
        DAT_105c5eb4 = (**(code **)(param_1 + iVar1 * 4))("VP4001",0);
      }
      if (DAT_105c5eb8 == 0) {
        DAT_105c5eb8 = (**(code **)(param_1 + iVar1 * 4))("VMDLLIB001",0);
      }
      if (DAT_105c5ebc == 0) {
        DAT_105c5ebc = (**(code **)(param_1 + iVar1 * 4))("QueuedLoaderVersion001",0);
      }
      if (DAT_105c5ec0 == 0) {
        DAT_105c5ec0 = (**(code **)(param_1 + iVar1 * 4))("VResourceAccessControl001",0);
      }
      if (DAT_105c5ec4 == 0) {
        DAT_105c5ec4 = (**(code **)(param_1 + iVar1 * 4))("MATCHFRAMEWORK_001",0);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return;
}



void FUN_102d77b0(void)

{
  DAT_105c5e90 = 0;
  DAT_105c5e98 = 0;
  DAT_105c5e94 = 0;
  DAT_105c5ea4 = 0;
  DAT_105c5ea8 = 0;
  DAT_105c5e9c = 0;
  DAT_105c5ea0 = 0;
  DAT_105c5eb0 = 0;
  DAT_105c5eb4 = 0;
  DAT_105c5eb8 = 0;
  DAT_105c5ebc = 0;
  DAT_105c5ec0 = 0;
  DAT_105c5ec4 = 0;
  return;
}



void __fastcall FUN_102d7800(int *param_1)

{
  if (((int *)*param_1 != (int *)0x0) && (DAT_105c5e94 != 0)) {
    (**(code **)(*(int *)*param_1 + 0x34))();
    *param_1 = 0;
  }
  return;
}



void __thiscall FUN_102d7830(int *param_1,char param_2)

{
  if (((int *)*param_1 != (int *)0x0) && (DAT_105c5e94 != 0)) {
    (**(code **)(*(int *)*param_1 + 0x2c))();
    if (param_2 != '\0') {
      (**(code **)(*(int *)*param_1 + 100))();
    }
    *param_1 = 0;
  }
  return;
}



void __thiscall FUN_102d7870(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((int *)*param_1 != (int *)0x0) && (DAT_105c5e94 != (int *)0x0)) {
    (**(code **)(*(int *)*param_1 + 0x34))();
    *param_1 = 0;
  }
  iVar1 = (**(code **)(*DAT_105c5e94 + 0x114))(param_2,param_3);
  *param_1 = iVar1;
  return;
}



void __thiscall FUN_102d78b0(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != param_2) {
    if ((piVar1 != (int *)0x0) && (DAT_105c5e94 != 0)) {
      (**(code **)(*piVar1 + 0x34))();
      *param_1 = 0;
    }
    *param_1 = (int)param_2;
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x30))();
    }
  }
  return;
}



void __thiscall FUN_102d78f0(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)*param_2) {
    if ((piVar1 != (int *)0x0) && (DAT_105c5e94 != 0)) {
      (**(code **)(*piVar1 + 0x34))();
      *param_1 = 0;
    }
    param_2 = (int *)*param_2;
    *param_1 = (int)param_2;
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x30))();
    }
  }
  return;
}



void __fastcall FUN_102d7930(int *param_1)

{
  if (((int *)*param_1 != (int *)0x0) && (DAT_105c5e94 != 0)) {
    (**(code **)(*(int *)*param_1 + 0x2c))();
    *param_1 = 0;
  }
  return;
}



void __thiscall
FUN_102d7960(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  
  if (((int *)*param_1 != (int *)0x0) && (DAT_105c5e94 != (int *)0x0)) {
    (**(code **)(*(int *)*param_1 + 0x2c))();
    *param_1 = 0;
  }
  piVar1 = (int *)(**(code **)(*DAT_105c5e94 + 0x130))(param_2,param_3,param_4,param_5);
  *param_1 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))();
  }
  return;
}



void __thiscall FUN_102d79c0(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != param_2) {
    if ((piVar1 != (int *)0x0) && (DAT_105c5e94 != 0)) {
      (**(code **)(*piVar1 + 0x2c))();
      *param_1 = 0;
    }
    *param_1 = (int)param_2;
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x28))();
    }
  }
  return;
}



void __thiscall
FUN_102d7a00(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,char param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((int *)*param_1 != (int *)0x0) && (DAT_105c5e94 != (int *)0x0)) {
    (**(code **)(*(int *)*param_1 + 0x2c))();
    *param_1 = 0;
  }
  uVar1 = 0xc;
  if (param_6 == 3) {
    uVar1 = 0xd;
  }
  iVar2 = (**(code **)(*DAT_105c5e94 + 0x148))
                    (param_8,param_2,param_3,param_4,param_5,param_6,uVar1,param_7 != '\0');
  *param_1 = iVar2;
  return;
}



int * __thiscall FUN_102d7a80(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  param_2 = (int *)*param_2;
  if (piVar1 != param_2) {
    if ((piVar1 != (int *)0x0) && (DAT_105c5e94 != 0)) {
      (**(code **)(*piVar1 + 0x34))();
      *param_1 = 0;
    }
    *param_1 = (int)param_2;
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x30))();
    }
  }
  return param_1;
}



void __thiscall
FUN_102d7ac0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(**(code **)(*DAT_105c5e94 + 0x118))(param_2,param_3,param_4,0);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0xa8))();
  }
  piVar1 = (int *)*param_1;
  if (piVar1 != piVar2) {
    if ((piVar1 != (int *)0x0) && (DAT_105c5e94 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x34))();
      *param_1 = 0;
    }
    *param_1 = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x30))();
    }
  }
  return;
}



void __thiscall FUN_102d7b30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(**(code **)(*DAT_105c5e94 + 0x1a0))(param_2,param_3,param_4);
  piVar1 = (int *)*param_1;
  if (piVar1 != piVar2) {
    if ((piVar1 != (int *)0x0) && (DAT_105c5e94 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x34))();
      *param_1 = 0;
    }
    *param_1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x30))();
    }
  }
  return;
}



int * __thiscall FUN_102d7b90(int *param_1,int *param_2)

{
  *param_1 = 0;
  param_2 = (int *)*param_2;
  if (param_2 != (int *)0x0) {
    *param_1 = (int)param_2;
    (**(code **)(*param_2 + 0x28))();
  }
  return param_1;
}



int * __thiscall FUN_102d7bc0(int *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  param_2 = (int *)*param_2;
  if (piVar1 != param_2) {
    if ((piVar1 != (int *)0x0) && (DAT_105c5e94 != 0)) {
      (**(code **)(*piVar1 + 0x2c))();
      *param_1 = 0;
    }
    *param_1 = (int)param_2;
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x28))();
    }
  }
  return param_1;
}



undefined4 * __thiscall
FUN_102d7c00(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = 0;
  if (param_2 != 0) {
    FUN_102d7ac0(param_2,param_3,param_4);
  }
  return param_1;
}



void FUN_102d7c30(int param_1,int param_2,short param_3)

{
  int iVar1;
  
  if ((param_1 != 0) && (iVar1 = 0, 0 < param_2)) {
    do {
      *(short *)(param_1 + iVar1 * 2) = param_3 + (short)iVar1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2);
  }
  return;
}



void FUN_102d7c70(short *param_1,int param_2,short param_3)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != (short *)0x0) {
    param_2 = param_2 / 6;
    if (((uint)param_1 & 3) == 0) {
      if (0 < param_2) {
        piVar1 = (int *)(param_1 + 4);
        iVar2 = CONCAT22(param_3,param_3) + 2;
        do {
          piVar1[-2] = iVar2 + 0xfffe;
          piVar1[-1] = iVar2;
          *piVar1 = iVar2 + 0x30000;
          piVar1 = piVar1 + 3;
          iVar2 = iVar2 + 0x40004;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
        return;
      }
    }
    else if (0 < param_2) {
      param_3 = param_3 + 2;
      do {
        *param_1 = param_3 + -2;
        param_1[3] = param_3 + -2;
        param_1[2] = param_3;
        param_1[4] = param_3;
        param_1[1] = param_3 + -1;
        param_1[5] = param_3 + 1;
        param_3 = param_3 + 4;
        param_1 = param_1 + 6;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  return;
}



void FUN_102d7d20(short *param_1,int param_2,short param_3)

{
  int iVar1;
  
  if (param_1 != (short *)0x0) {
    iVar1 = 0;
    if (0 < param_2 / 3) {
      do {
        *param_1 = param_3;
        param_1[1] = (short)iVar1 + 1 + param_3;
        param_1[2] = (short)iVar1 + 2 + param_3;
        iVar1 = iVar1 + 1;
        param_1 = param_1 + 3;
      } while (iVar1 < param_2 / 3);
    }
  }
  return;
}



void FUN_102d7d80(short *param_1,int param_2,short param_3)

{
  int iVar1;
  
  if (param_1 != (short *)0x0) {
    iVar1 = 0;
    if (0 < param_2 / 2) {
      do {
        *param_1 = (short)iVar1 + param_3;
        param_1[1] = (short)iVar1 + 1 + param_3;
        iVar1 = iVar1 + 1;
        param_1 = param_1 + 2;
      } while (iVar1 < param_2 / 2);
    }
  }
  return;
}



void FUN_102d7dc0(short *param_1,int param_2,short param_3)

{
  short sVar1;
  int iVar2;
  
  if (param_1 != (short *)0x0) {
    param_2 = param_2 / 2;
    *param_1 = (short)param_2 + -1 + param_3;
    param_1[1] = param_3;
    iVar2 = 1;
    if (1 < param_2) {
      do {
        sVar1 = (short)iVar2 + param_3;
        param_1[2] = sVar1 + -1;
        param_1[3] = sVar1;
        iVar2 = iVar2 + 1;
        param_1 = param_1 + 2;
      } while (iVar2 < param_2);
    }
  }
  return;
}



void FUN_102d7e10(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float local_20;
  
  fVar1 = *param_2;
  fVar2 = *param_3;
  fVar3 = param_2[1];
  fVar4 = param_3[1];
  fVar5 = param_2[2];
  fVar6 = param_3[2];
  fVar7 = *param_2;
  fVar8 = *param_1;
  fVar9 = param_2[1];
  fVar10 = param_1[1];
  fVar11 = param_2[2];
  fVar12 = param_1[2];
  fVar13 = (fVar11 - fVar12) * (fVar3 - fVar4) - (fVar5 - fVar6) * (fVar9 - fVar10);
  *param_4 = fVar13;
  fVar5 = (fVar5 - fVar6) * (fVar7 - fVar8) - (fVar11 - fVar12) * (fVar1 - fVar2);
  param_4[1] = fVar5;
  fVar1 = (fVar9 - fVar10) * (fVar1 - fVar2) - (fVar7 - fVar8) * (fVar3 - fVar4);
  param_4[2] = fVar1;
  fVar2 = fVar13 * fVar13 + fVar5 * fVar5 + fVar1 * fVar1 + 1.1920929e-07;
  auVar14 = rsqrtss(ZEXT416((uint)fVar2),ZEXT416((uint)fVar2));
  local_20 = auVar14._0_4_;
  fVar2 = local_20 * 0.5 * (3.0 - local_20 * fVar2 * local_20);
  *param_4 = fVar13 * fVar2;
  param_4[1] = fVar5 * fVar2;
  param_4[2] = fVar2 * fVar1;
  return;
}



void __fastcall FUN_102d7ed0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
  }
  if (*(char *)(param_1 + 0xd4) != '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0xd0);
    uVar2 = FUN_10022450(uVar1,*(undefined4 *)(param_1 + 0x1bc));
    FUN_100221b0(uVar1,uVar2);
  }
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x50))
            (*(undefined4 *)(param_1 + 0x1bc),*(undefined4 *)(param_1 + 0xf0),param_1 + 0x18);
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0xffffffff;
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x30))(0xffffffff,0);
  *(undefined4 *)(param_1 + 0xcc) = 0;
  return;
}



void __thiscall FUN_102d7f70(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  
  *(int **)(param_1 + 0x234) = param_2;
  *(undefined4 *)(param_1 + 0x224) = 0;
  *(int *)(param_1 + 0x220) = param_3;
  (**(code **)(*param_2 + 0x22c))(param_1 + 0x238);
  if (param_4 == 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x234) + 0xe0))(1,0,0,param_3);
    *(int **)(param_1 + 0xcc) = piVar1;
    *(undefined1 *)(param_1 + 0xd4) = 1;
    *(undefined4 *)(param_1 + 0xd0) = 3;
    param_3 = param_3 * 2;
    (**(code **)(*piVar1 + 0x28))(3);
    (**(code **)(**(int **)(param_1 + 0xcc) + 0x44))(param_3,param_3,param_1 + 0x18);
    *(int **)(param_1 + 0xe8) = piVar1 + 1;
    *(undefined4 *)(param_1 + 0xf0) = 0;
    *(int *)(param_1 + 0xec) = param_3;
    *(undefined1 *)(param_1 + 0x108) = 0;
    *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0xb4);
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0xbc);
    *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 200);
    *(undefined4 *)(param_1 + 0xf8) = 0;
    FUN_10022060(piVar1,param_3,param_1 + 0x18);
    *(undefined4 *)(param_1 + 0xf8) = 0;
    FUN_100220d0();
    return;
  }
  *(int *)(param_1 + 0x10) = param_4;
  *(undefined4 *)(param_1 + 0x14) = param_5;
  return;
}



void __thiscall FUN_102d8080(int param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  short sVar14;
  undefined1 auVar15 [16];
  float local_20;
  
  fVar4 = *(float *)(param_1 + 0x200) - *param_2;
  fVar6 = *(float *)(param_1 + 0x204) - param_2[1];
  fVar5 = *(float *)(param_1 + 0x208) - param_2[2];
  fVar7 = fVar6 * param_3[2] - fVar5 * param_3[1];
  fVar5 = fVar5 * *param_3 - fVar4 * param_3[2];
  fVar4 = fVar4 * param_3[1] - *param_3 * fVar6;
  fVar6 = fVar7 * fVar7 + fVar5 * fVar5 + fVar4 * fVar4 + 1.1920929e-07;
  auVar15 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
  local_20 = auVar15._0_4_;
  fVar6 = (3.0 - local_20 * fVar6 * local_20) * local_20 * 0.5;
  fVar7 = fVar7 * fVar6;
  fVar5 = fVar5 * fVar6;
  fVar4 = fVar4 * fVar6;
  fVar6 = *(float *)(param_1 + 0x218) * 0.5;
  fVar9 = *param_3 * fVar6 + *(float *)(param_1 + 0x200);
  fVar8 = fVar6 * param_3[1] + *(float *)(param_1 + 0x204);
  fVar6 = fVar6 * param_3[2] + *(float *)(param_1 + 0x208);
  fVar10 = *(float *)(param_1 + 0x218) * -0.5;
  fVar12 = *param_3 * fVar10 + *(float *)(param_1 + 0x200);
  fVar11 = fVar10 * param_3[1] + *(float *)(param_1 + 0x204);
  fVar10 = fVar10 * param_3[2] + *(float *)(param_1 + 0x208);
  if (*(int *)(param_1 + 0x10) == 0) {
    pfVar13 = *(float **)(param_1 + 0x1c4);
    *pfVar13 = fVar9;
    pfVar13[1] = fVar8;
    pfVar13[2] = fVar6;
    **(undefined4 **)(param_1 + 0x1cc) =
         CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x213),
                                    *(undefined1 *)(param_1 + 0x210)),
                           *(undefined1 *)(param_1 + 0x211)),*(undefined1 *)(param_1 + 0x212));
    uVar1 = *(undefined4 *)(param_1 + 0x214);
    puVar2 = *(undefined4 **)(param_1 + 0x1d0);
    *puVar2 = 0;
    puVar2[1] = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0x214);
    puVar2 = *(undefined4 **)(param_1 + 0x1d4);
    *puVar2 = 0;
    puVar2[1] = uVar1;
    pfVar13 = (float *)(*(int *)(param_1 + 0x1c0) * *(int *)(param_1 + 0x144) +
                       *(int *)(param_1 + 0x198));
    *pfVar13 = *param_3;
    pfVar13[1] = param_3[1];
    pfVar13[2] = param_3[2];
    pfVar13 = (float *)(*(int *)(param_1 + 0x1c0) * *(int *)(param_1 + 0x148) +
                       *(int *)(param_1 + 0x19c));
    *pfVar13 = fVar7;
    pfVar13[1] = fVar5;
    pfVar13[2] = fVar4;
    FUN_100227d0();
    pfVar13 = *(float **)(param_1 + 0x1c4);
    *pfVar13 = fVar12;
    pfVar13[1] = fVar11;
    pfVar13[2] = fVar10;
    **(undefined4 **)(param_1 + 0x1cc) =
         CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x213),
                                    *(undefined1 *)(param_1 + 0x210)),
                           *(undefined1 *)(param_1 + 0x211)),*(undefined1 *)(param_1 + 0x212));
    uVar1 = *(undefined4 *)(param_1 + 0x214);
    puVar2 = *(undefined4 **)(param_1 + 0x1d0);
    *puVar2 = 0x3f800000;
    puVar2[1] = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0x214);
    puVar2 = *(undefined4 **)(param_1 + 0x1d4);
    *puVar2 = 0x3f800000;
    puVar2[1] = uVar1;
    pfVar13 = (float *)(*(int *)(param_1 + 0x1c0) * *(int *)(param_1 + 0x144) +
                       *(int *)(param_1 + 0x198));
    *pfVar13 = *param_3;
    pfVar13[1] = param_3[1];
    pfVar13[2] = param_3[2];
    pfVar13 = (float *)(*(int *)(param_1 + 0x1c0) * *(int *)(param_1 + 0x148) +
                       *(int *)(param_1 + 0x19c));
    *pfVar13 = fVar7;
    pfVar13[1] = fVar5;
    pfVar13[2] = fVar4;
    FUN_100227d0();
  }
  else {
    pfVar13 = *(float **)(*(int *)(param_1 + 0x10) + 0x1ac);
    *pfVar13 = fVar9;
    pfVar13[1] = fVar8;
    pfVar13[2] = fVar6;
    **(undefined4 **)(*(int *)(param_1 + 0x10) + 0x1b4) =
         CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x213),
                                    *(undefined1 *)(param_1 + 0x210)),
                           *(undefined1 *)(param_1 + 0x211)),*(undefined1 *)(param_1 + 0x212));
    uVar1 = *(undefined4 *)(param_1 + 0x214);
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x1b8);
    *puVar2 = 0;
    puVar2[1] = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0x214);
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x1bc);
    *puVar2 = 0;
    puVar2[1] = uVar1;
    iVar3 = *(int *)(param_1 + 0x10);
    pfVar13 = (float *)(*(int *)(iVar3 + 0x1a8) * *(int *)(iVar3 + 300) + *(int *)(iVar3 + 0x180));
    *pfVar13 = *param_3;
    pfVar13[1] = param_3[1];
    pfVar13[2] = param_3[2];
    iVar3 = *(int *)(param_1 + 0x10);
    pfVar13 = (float *)(*(int *)(iVar3 + 0x1a8) * *(int *)(iVar3 + 0x130) + *(int *)(iVar3 + 0x184))
    ;
    *pfVar13 = fVar7;
    pfVar13[1] = fVar5;
    pfVar13[2] = fVar4;
    FUN_100227d0();
    pfVar13 = *(float **)(*(int *)(param_1 + 0x10) + 0x1ac);
    *pfVar13 = fVar12;
    pfVar13[1] = fVar11;
    pfVar13[2] = fVar10;
    **(undefined4 **)(*(int *)(param_1 + 0x10) + 0x1b4) =
         CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x213),
                                    *(undefined1 *)(param_1 + 0x210)),
                           *(undefined1 *)(param_1 + 0x211)),*(undefined1 *)(param_1 + 0x212));
    uVar1 = *(undefined4 *)(param_1 + 0x214);
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x1b8);
    *puVar2 = 0x3f800000;
    puVar2[1] = uVar1;
    uVar1 = *(undefined4 *)(param_1 + 0x214);
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x1bc);
    *puVar2 = 0x3f800000;
    puVar2[1] = uVar1;
    iVar3 = *(int *)(param_1 + 0x10);
    pfVar13 = (float *)(*(int *)(iVar3 + 0x1a8) * *(int *)(iVar3 + 300) + *(int *)(iVar3 + 0x180));
    *pfVar13 = *param_3;
    pfVar13[1] = param_3[1];
    pfVar13[2] = param_3[2];
    iVar3 = *(int *)(param_1 + 0x10);
    pfVar13 = (float *)(*(int *)(iVar3 + 0x1a8) * *(int *)(iVar3 + 0x130) + *(int *)(iVar3 + 0x184))
    ;
    *pfVar13 = fVar7;
    pfVar13[1] = fVar5;
    pfVar13[2] = fVar4;
    FUN_100227d0();
    if (1 < *(int *)(param_1 + 0x224)) {
      sVar14 = (short)*(undefined4 *)(param_1 + 0x14) + -4 + (short)*(int *)(param_1 + 0x224) * 2;
      iVar3 = *(int *)(param_1 + 0x10);
      *(short *)(*(int *)(iVar3 + 0xc0) + *(int *)(iVar3 + 0xe0) * 2) =
           *(short *)(iVar3 + 0xdc) + sVar14;
      *(int *)(iVar3 + 0xe0) = *(int *)(iVar3 + 0xe0) + *(int *)(iVar3 + 0xcc);
      *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(iVar3 + 0xe0);
      iVar3 = *(int *)(param_1 + 0x10);
      *(short *)(*(int *)(iVar3 + 0xc0) + *(int *)(iVar3 + 0xe0) * 2) =
           *(short *)(iVar3 + 0xdc) + sVar14 + 1;
      *(int *)(iVar3 + 0xe0) = *(int *)(iVar3 + 0xe0) + *(int *)(iVar3 + 0xcc);
      *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(iVar3 + 0xe0);
      iVar3 = *(int *)(param_1 + 0x10);
      *(short *)(*(int *)(iVar3 + 0xc0) + *(int *)(iVar3 + 0xe0) * 2) =
           *(short *)(iVar3 + 0xdc) + sVar14 + 2;
      *(int *)(iVar3 + 0xe0) = *(int *)(iVar3 + 0xe0) + *(int *)(iVar3 + 0xcc);
      *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(iVar3 + 0xe0);
      iVar3 = *(int *)(param_1 + 0x10);
      *(short *)(*(int *)(iVar3 + 0xc0) + *(int *)(iVar3 + 0xe0) * 2) =
           *(short *)(iVar3 + 0xdc) + sVar14 + 1;
      *(int *)(iVar3 + 0xe0) = *(int *)(iVar3 + 0xe0) + *(int *)(iVar3 + 0xcc);
      *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(iVar3 + 0xe0);
      iVar3 = *(int *)(param_1 + 0x10);
      *(short *)(*(int *)(iVar3 + 0xc0) + *(int *)(iVar3 + 0xe0) * 2) =
           *(short *)(iVar3 + 0xdc) + sVar14 + 3;
      *(int *)(iVar3 + 0xe0) = *(int *)(iVar3 + 0xe0) + *(int *)(iVar3 + 0xcc);
      *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(iVar3 + 0xe0);
      iVar3 = *(int *)(param_1 + 0x10);
      *(short *)(*(int *)(iVar3 + 0xc0) + *(int *)(iVar3 + 0xe0) * 2) =
           *(short *)(iVar3 + 0xdc) + sVar14 + 2;
      *(int *)(iVar3 + 0xe0) = *(int *)(iVar3 + 0xe0) + *(int *)(iVar3 + 0xcc);
      *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(iVar3 + 0xe0);
      return;
    }
  }
  return;
}



void __thiscall FUN_102d8630(int param_1,undefined4 *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auVar9 [16];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float fStack_1c;
  undefined8 uStack_18;
  
  iVar1 = *(int *)(param_1 + 0x224);
  if (0 < iVar1) {
    FUN_102d7e10(param_1 + 0x238,param_1 + 0x200,param_2,&local_2c);
    if (iVar1 < 2) {
      fStack_1c = local_28;
      local_20 = local_2c;
      fVar2 = local_24;
    }
    else {
      fVar2 = (*(float *)(param_1 + 0x228) + local_2c) * 0.5;
      fVar4 = (*(float *)(param_1 + 0x22c) + local_28) * 0.5;
      fVar5 = (*(float *)(param_1 + 0x230) + local_24) * 0.5;
      fVar3 = fVar2 * fVar2 + fVar4 * fVar4 + fVar5 * fVar5 + 1.1920929e-07;
      auVar9 = rsqrtss(ZEXT416((uint)fVar3),ZEXT416((uint)fVar3));
      local_20 = auVar9._0_4_;
      fVar3 = (3.0 - local_20 * fVar3 * local_20) * local_20 * 0.5;
      uStack_18 = auVar9._8_8_;
      fStack_1c = fVar4 * fVar3;
      local_20 = fVar2 * fVar3;
      fVar2 = fVar5 * fVar3;
    }
    uStack_18._0_4_ = fVar2;
    *(float *)(param_1 + 0x228) = local_2c;
    *(float *)(param_1 + 0x22c) = local_28;
    *(float *)(param_1 + 0x230) = local_24;
    FUN_102d8080(param_1 + 0x238,&local_20);
  }
  uVar6 = param_2[1];
  uVar7 = param_2[2];
  uVar8 = param_2[3];
  *(undefined4 *)(param_1 + 0x200) = *param_2;
  *(undefined4 *)(param_1 + 0x204) = uVar6;
  *(undefined4 *)(param_1 + 0x208) = uVar7;
  *(undefined4 *)(param_1 + 0x20c) = uVar8;
  *(undefined4 *)(param_1 + 0x210) = param_2[4];
  *(undefined4 *)(param_1 + 0x214) = param_2[5];
  *(undefined4 *)(param_1 + 0x218) = param_2[6];
  *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x224) + 1;
  if (*(int *)(param_1 + 0x224) == *(int *)(param_1 + 0x220)) {
    FUN_102d8080(param_1 + 0x238,param_1 + 0x228);
  }
  return;
}



bool __fastcall FUN_102d87a0(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 0) {
    return *(int *)(param_1 + 0x34) != 0;
  }
  return true;
}



undefined4 __thiscall
FUN_102d87c0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 local_4;
  
  if ((*(byte *)(param_1 + 0x14) & 4) != 0) {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0x15);
  cVar4 = (-((bVar1 & 8) != 0) & 0xfbU) + 0x77;
  local_4 = param_1 & 0xff000000;
  uVar2 = local_4;
  local_4 = CONCAT31(local_4._1_3_,cVar4);
  if (((bVar1 & 1) == 0) ||
     (local_4._2_2_ = SUB42(uVar2,2), local_4._0_2_ = CONCAT11(0x74,cVar4), (bVar1 & 4) != 0)) {
    local_4._0_2_ = CONCAT11(0x62,(undefined1)local_4);
  }
  uVar3 = (**(code **)(*DAT_105c5e90 + 0x114))(param_2,&local_4,param_4,param_3,0);
  return uVar3;
}



void __fastcall FUN_102d8840(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(byte *)((int)param_1 + 0x15) & 8) == 0) &&
     (iVar1 = param_1[4], iVar2 = param_1[8], 0 < iVar1 - iVar2)) {
    if ((param_1[0xc] == 0) && (param_1[0xd] != 0)) {
      uVar3 = FUN_102d87c0(param_1[0xd],param_1[0xe],param_1[0xf]);
      param_1[0xc] = uVar3;
    }
    if ((param_1[0xc] != 0) && (DAT_105c5e90 != 0)) {
      (**(code **)(*(int *)(DAT_105c5e90 + 4) + 4))(*param_1,iVar1 - iVar2,param_1[0xc]);
    }
  }
  if (param_1[0xc] != 0) {
    if (DAT_105c5e90 != 0) {
      (**(code **)(*(int *)(DAT_105c5e90 + 4) + 0xc))(param_1[0xc]);
    }
    param_1[0xc] = 0;
  }
  if (param_1[0xd] != 0) {
    FUN_10046ec0(param_1[0xd]);
    param_1[0xd] = 0;
  }
  if (param_1[0xe] != 0) {
    FUN_10046ec0(param_1[0xe]);
    param_1[0xe] = 0;
  }
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}



int __thiscall FUN_102d88e0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[0xc] == 0) {
    if (param_1[0xd] == 0) {
      Warning("File has not been opened!\n");
      return 0;
    }
    iVar1 = FUN_102d87c0(param_1[0xd],param_1[0xe],param_1[0xf]);
    param_1[0xc] = iVar1;
    if (iVar1 == 0) {
      Error("Unable to read file %s!\n",param_1[0xd]);
      return 0;
    }
    if (param_1[8] != 0) {
      (**(code **)(*(int *)(DAT_105c5e90 + 4) + 0x10))(iVar1,param_1[8],0);
    }
  }
  iVar1 = *param_1;
  iVar2 = (*(code *)**(undefined4 **)(DAT_105c5e90 + 4))(iVar1 + param_3,param_2,param_1[0xc]);
  if ((iVar2 != param_2) && (iVar3 = param_1[3] + iVar2 + param_3, iVar3 < param_1[7])) {
    param_1[7] = iVar3;
  }
  if (iVar2 + param_3 < param_1[1]) {
    *(undefined1 *)(iVar2 + iVar1 + param_3) = 0;
  }
  return iVar2;
}



void __thiscall FUN_102d89a0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 4) < param_2 + 1) {
    FUN_10026350();
    return;
  }
  return;
}



undefined4 __thiscall FUN_102d89d0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (((char)param_1[5] != '\0') || ((*(byte *)((int)param_1 + 0x15) & 8) != 0)) {
    return 0;
  }
  if (0 < param_2) {
    FUN_102d89a0(param_2 + 2);
  }
  iVar2 = (param_1[4] - param_1[8]) + -1;
  if (((0 < iVar2) || (param_2 < 0)) && (param_1[0xc] == 0)) {
    iVar1 = FUN_102d87c0(param_1[0xd],param_1[0xe],param_1[0xf]);
    param_1[0xc] = iVar1;
  }
  if (0 < iVar2) {
    iVar1 = (**(code **)(*(int *)(DAT_105c5e90 + 4) + 4))(*param_1,iVar2,param_1[0xc]);
    if (iVar1 != iVar2) {
      return 0;
    }
    *(undefined1 *)*param_1 = ((undefined1 *)*param_1)[(param_1[4] - param_1[8]) + -1];
    if (param_1[4] < param_1[1]) {
      *(undefined1 *)(*param_1 + 1) = *(undefined1 *)((*param_1 - param_1[8]) + param_1[4]);
    }
    param_1[8] = param_1[4] + -1;
  }
  if (param_2 < 0) {
    param_1[8] = -1 - param_2;
    (**(code **)(*(int *)(DAT_105c5e90 + 4) + 0x10))(param_1[0xc],-1 - param_2,0);
  }
  return 1;
}



uint __thiscall FUN_102d8ab0(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint in_EAX;
  int iVar2;
  size_t _Size;
  
  if ((*(char *)(param_1 + 5) != '\0') || ((*(byte *)((int)param_1 + 0x15) & 8) == 0)) {
    return in_EAX & 0xffffff00;
  }
  if (-1 < param_2) {
    iVar2 = param_1[8];
    iVar1 = param_1[3];
    if ((iVar2 <= iVar1) && (iVar1 <= param_1[1] + iVar2)) {
      _Size = (param_1[1] - iVar1) + iVar2;
      if ((iVar1 != iVar2) && (0 < (int)_Size)) {
        _memmove((void *)*param_1,(void *)((int)*param_1 + (iVar1 - iVar2)),_Size);
      }
      goto LAB_102d8b28;
    }
  }
  param_1[8] = param_1[3];
  (**(code **)(*(int *)(DAT_105c5e90 + 4) + 0x10))(param_1[0xc],param_1[3],0);
  _Size = 0;
LAB_102d8b28:
  if (0 < param_2) {
    FUN_102d89a0(param_2);
  }
  iVar2 = FUN_102d88e0(param_1[1] - _Size,_Size);
  if (iVar2 == 0) {
    return 0;
  }
  param_1[8] = param_1[3];
  return CONCAT31((int3)(iVar2 + _Size >> 8),param_2 <= (int)(iVar2 + _Size));
}



int __thiscall
FUN_102d8b70(int param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  FUN_102e3400(0x4000,0x4000,param_4);
  FUN_102e29d0(FUN_102d8ab0,FUN_102d89d0);
  if (param_5 == '\0') {
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    iVar1 = FUN_102d87c0(param_2,param_3,param_6);
    *(int *)(param_1 + 0x30) = iVar1;
    if (iVar1 == 0) {
      *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 4;
      return param_1;
    }
  }
  else {
    iVar1 = FUN_102da090(param_2);
    uVar2 = FUN_10001090(iVar1 + 1);
    *(undefined4 *)(param_1 + 0x34) = uVar2;
    FUN_102dafd0(uVar2,param_2);
    if (param_3 == 0) {
      puVar3 = (undefined1 *)FUN_10001090(1);
      *(undefined1 **)(param_1 + 0x38) = puVar3;
      *puVar3 = 0;
    }
    else {
      iVar1 = FUN_102da090(param_3);
      uVar2 = FUN_10001090(iVar1 + 1);
      *(undefined4 *)(param_1 + 0x38) = uVar2;
      FUN_102dafd0(uVar2,param_3);
    }
    *(undefined4 *)(param_1 + 0x3c) = param_6;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if ((*(byte *)(param_1 + 0x15) & 8) != 0) {
    iVar4 = (**(code **)(*(int *)(DAT_105c5e90 + 4) + 0x1c))(*(undefined4 *)(param_1 + 0x30));
    iVar1 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 0x1c) = iVar4;
    if (0 < iVar1) {
      if (iVar1 < iVar4) {
        iVar4 = iVar1;
      }
      FUN_102d88e0(iVar4,0);
    }
  }
  return param_1;
}



void __fastcall FUN_102d8c80(int *param_1)

{
  FUN_102d8840();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  return;
}



void FUN_102d8cc0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_105c5f78 != '\0') {
    return;
  }
  DAT_105c5f78 = 1;
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100("wireframe");
  }
  FUN_102def10("$vertexcolor",1);
  DAT_105c5f70 = (int *)(**(code **)(*DAT_105c5e98 + 0x114))("__utilWireframe",uVar2);
  (**(code **)(*DAT_105c5f70 + 0x30))();
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100("wireframe");
  }
  FUN_102def10("$vertexcolor",1);
  FUN_102def10("$vertexalpha",1);
  FUN_102def10("$ignorez",1);
  DAT_105c5f6c = (int *)(**(code **)(*DAT_105c5e98 + 0x114))("__utilWireframeIgnoreZ",uVar2);
  (**(code **)(*DAT_105c5f6c + 0x30))();
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100("unlitgeneric");
  }
  FUN_102def10("$vertexcolor",1);
  FUN_102def10("$vertexalpha",1);
  DAT_105c5f68 = (int *)(**(code **)(*DAT_105c5e98 + 0x114))("__utilVertexColor",uVar2);
  (**(code **)(*DAT_105c5f68 + 0x30))();
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100("unlitgeneric");
  }
  FUN_102def10("$vertexcolor",1);
  FUN_102def10("$vertexalpha",1);
  FUN_102def10("$ignorez",1);
  DAT_105c5f74 = (int *)(**(code **)(*DAT_105c5e98 + 0x114))("__utilVertexColorIgnoreZ",uVar2);
                    // WARNING: Could not recover jumptable at 0x102d8e62. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_105c5f74 + 0x30))();
  return;
}



void __thiscall
FUN_102d8e70(undefined4 param_1,float *param_2,undefined4 *param_3,undefined4 *param_4,int param_5)

{
  float *pfVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [48];
  
  FUN_1034b000(param_1,local_30);
  uVar2 = 0;
  pfVar3 = (float *)(param_5 + 8);
  do {
    if ((uVar2 & 1) == 0) {
      local_3c = *param_3;
    }
    else {
      local_3c = *param_4;
    }
    if ((uVar2 & 2) == 0) {
      local_38 = param_3[1];
    }
    else {
      local_38 = param_4[1];
    }
    if ((uVar2 & 4) == 0) {
      local_34 = param_3[2];
    }
    else {
      local_34 = param_4[2];
    }
    pfVar1 = pfVar3 + -2;
    FUN_1034a500(&local_3c,local_30,pfVar1);
    uVar2 = uVar2 + 1;
    *pfVar1 = *param_2 + *pfVar1;
    pfVar3[-1] = pfVar3[-1] + param_2[1];
    *pfVar3 = *pfVar3 + param_2[2];
    pfVar3 = pfVar3 + 3;
  } while ((int)uVar2 < 8);
  return;
}



void FUN_102d8f10(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 char param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *unaff_ESI;
  int iVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int *piStack_204;
  undefined1 auStack_200 [4];
  int *piStack_1fc;
  undefined4 uStack_158;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  int iStack_128;
  short sStack_124;
  int iStack_120;
  undefined4 uStack_cc;
  int *piStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_6c;
  int iStack_5c;
  float *pfStack_54;
  uint *puStack_4c;
  float *pfStack_14;
  float fStack_10;
  int iStack_8;
  uint uStack_4;
  
  FUN_102d8cc0();
  iVar13 = param_3 + 1;
  piStack_1fc = (int *)(**(code **)(*DAT_105c5e98 + 0x17c))();
  if (piStack_1fc != (int *)0x0) {
    (**(code **)(*piStack_1fc + 8))();
  }
  iVar9 = DAT_105c5f70;
  if (param_6 == '\0') {
    iVar9 = DAT_105c5f6c;
  }
  (**(code **)(*piStack_1fc + 0x24))(iVar9,0);
  FUN_100222d0();
  piVar20 = (int *)0x0;
  uVar10 = (**(code **)(*piStack_204 + 0xe0))(1,0,0,0);
  FUN_1008c990(uVar10,1,iVar13 * param_4,(iVar13 * 4 + -4) * (param_4 + -1));
  iVar22 = 0;
  if (0 < param_4) {
    fVar15 = (float10)fStack_10;
    do {
      iVar21 = 0;
      if (0 < iVar13) {
        uVar6 = uStack_4 >> 0x18;
        uVar7 = uStack_4 >> 0x10;
        uVar11 = uStack_4 & 0xff;
        uVar4 = uStack_4 >> 8;
        fVar16 = ((float10)iVar22 / (float10)iVar9) * (float10)3.141592653589793;
        fVar17 = (float10)fcos(fVar16);
        fVar17 = fVar17 * fVar15;
        fVar16 = (float10)fsin(fVar16);
        fVar1 = (float)fVar16;
        while( true ) {
          fVar18 = ((float10)iVar21 / (float10)param_3) * (float10)6.283185307179586;
          fVar19 = (float10)fsin(fVar18);
          fVar2 = pfStack_14[1];
          fVar3 = pfStack_14[2];
          fVar18 = (float10)fcos(fVar18);
          *pfStack_54 = (float)(fVar18 * fVar16 * fVar15 + (float10)*pfStack_14);
          pfStack_54[1] = (float)(fVar19 * fVar16 * fVar15 + (float10)fVar2);
          pfStack_54[2] = fVar3 + (float)fVar17;
          *puStack_4c = ((uVar6 << 8 | uVar11) << 8 | uVar4 & 0xff) << 8 | uVar7 & 0xff;
          FUN_100227d0();
          fVar15 = (float10)fStack_10;
          iVar21 = iVar21 + 1;
          if (iVar13 <= iVar21) break;
          fVar16 = (float10)fVar1;
        }
        param_4 = iStack_8;
      }
      iVar22 = iVar22 + 1;
    } while (iVar22 < param_4);
  }
  if (0 < iVar9) {
    iVar21 = 0;
    iVar22 = iStack_120;
    do {
      iVar12 = iVar21;
      iVar14 = param_3;
      if (0 < param_3) {
        do {
          sVar5 = (short)iVar12;
          *(short *)(iStack_140 + iVar22 * 2) = sStack_124 + sVar5;
          iStack_120 = iStack_120 + iStack_134;
          if (iStack_128 < iStack_120) {
            iStack_128 = iStack_120;
          }
          *(short *)(iStack_140 + iStack_120 * 2) = sStack_124 + (short)iVar13 + sVar5;
          iStack_120 = iStack_120 + iStack_134;
          if (iStack_128 < iStack_120) {
            iStack_128 = iStack_120;
          }
          *(short *)(iStack_140 + iStack_120 * 2) = sStack_124 + sVar5;
          iStack_120 = iStack_120 + iStack_134;
          if (iStack_128 < iStack_120) {
            iStack_128 = iStack_120;
          }
          *(short *)(iStack_140 + iStack_120 * 2) = sStack_124 + 1 + sVar5;
          iVar22 = iStack_120 + iStack_134;
          if (iStack_128 < iVar22) {
            iStack_128 = iVar22;
          }
          iVar12 = iVar12 + 1;
          iVar14 = iVar14 + -1;
          iStack_120 = iVar22;
        } while (iVar14 != 0);
      }
      iVar21 = iVar21 + iVar13;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  if ((char)piStack_144 != '\0') {
    switch(uStack_148) {
    case 4:
      iVar13 = iStack_5c * 2 + -2;
      break;
    case 5:
      iVar13 = iStack_5c * 2;
      break;
    case 6:
      iVar13 = iStack_5c * 3 + -6;
      break;
    case 7:
      iVar13 = (int)(iStack_5c * 6 + (iStack_5c * 6 >> 0x1f & 3U)) >> 2;
      break;
    case 8:
      iVar13 = 0;
      break;
    default:
      iVar13 = iStack_5c;
    }
    FUN_100221b0(uStack_148,iVar13);
  }
  (**(code **)(*piStack_14c + 0x50))(iStack_5c,iStack_128,auStack_200);
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_6c = 0;
  uStack_74 = 0;
  uStack_cc = 0xffffffff;
  uStack_158 = 0;
  (**(code **)(*unaff_ESI + 0x30))(0xffffffff,0);
  if ((piStack_7c != (int *)0x0) && (cVar8 = (**(code **)(*piStack_7c + 8))(), cVar8 != '\0')) {
    (**(code **)(*piStack_7c + 0x10))();
  }
  if ((piStack_144 != (int *)0x0) && (cVar8 = (**(code **)(*piStack_144 + 8))(), cVar8 != '\0')) {
    (**(code **)(*piStack_144 + 0x10))();
  }
  (**(code **)(*piVar20 + 0xc))();
  (**(code **)(*piVar20 + 4))();
  return;
}



void FUN_102d9360(char param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  char cVar9;
  int *piVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int *unaff_EBX;
  int iVar15;
  int unaff_ESI;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  int iVar20;
  float fVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  int *piStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  undefined1 auStack_200 [168];
  undefined4 uStack_158;
  int *piStack_14c;
  undefined4 uStack_148;
  int *piStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  int iStack_134;
  int iStack_128;
  short sStack_124;
  int iStack_120;
  undefined4 uStack_cc;
  int *piStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_6c;
  int iStack_5c;
  float *pfStack_54;
  float *pfStack_50;
  uint *puStack_4c;
  float *pfStack_48;
  float *pfStack_14;
  float fStack_10;
  int iStack_8;
  uint uStack_4;
  
  FUN_102d8cc0();
  piVar10 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  piStack_220 = piVar10;
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 8))();
  }
  iVar12 = (param_4 + -1) * param_3 * 2;
  if (iVar12 == 0) {
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 0xc))();
      (**(code **)(*piVar10 + 4))();
      return;
    }
  }
  else {
    (**(code **)(*piVar10 + 0x24))(param_6,0);
    uVar11 = (**(code **)(*piVar10 + 0xe0))(1,0,0,0);
    FUN_100222d0();
    FUN_1008c990(uVar11,3,iVar12,(param_4 * 2 + -2) * (param_3 + 1));
    iVar12 = param_3 + -1;
    piVar24 = (int *)(float)unaff_ESI;
    iVar22 = 0;
    fStack_204 = (float)iVar12;
    fStack_208 = 1.0 / (float)iVar12;
    if (0 < iStack_8) {
      fVar16 = (float10)fStack_10;
      do {
        iVar20 = 0;
        if (0 < param_3) {
          uVar6 = uStack_4 >> 0x18;
          uVar7 = uStack_4 >> 0x10;
          uVar13 = uStack_4 & 0xff;
          uVar4 = uStack_4 >> 8;
          fVar17 = ((float10)iVar22 / (float10)unaff_ESI) * (float10)3.141592653589793;
          fVar18 = (float10)fsin(fVar17);
          fStack_214 = (float)fVar18;
          fVar17 = (float10)fcos(fVar17);
          fStack_210 = (float)(fVar17 * fVar16);
          fStack_20c = (float)((float10)iVar22 * (float10)(1.0 / (float)unaff_ESI));
          while( true ) {
            fVar8 = fStack_210;
            fVar21 = (float)iVar20;
            fVar17 = ((float10)iVar20 / (float10)fStack_204) * (float10)6.283185307179586;
            fVar19 = (float10)fcos(fVar17);
            piVar10 = (int *)(float)(fVar19 * fVar18 * fVar16);
            fVar17 = (float10)fsin(fVar17);
            fVar1 = (float)(fVar16 * fVar17 * fVar18);
            fStack_218 = fStack_210;
            piStack_220 = piVar10;
            fStack_21c = fVar1;
            FUN_1034a2e0(&piStack_220);
            fVar2 = pfStack_14[1];
            fVar3 = pfStack_14[2];
            *pfStack_54 = *pfStack_14 + (float)piVar10;
            pfStack_54[1] = fVar2 + fVar1;
            pfStack_54[2] = fVar3 + fVar8;
            *pfStack_50 = (float)piStack_220;
            pfStack_50[1] = fStack_21c;
            pfStack_50[2] = fStack_218;
            *puStack_4c = ((uVar6 << 8 | uVar13) << 8 | uVar4 & 0xff) << 8 | uVar7 & 0xff;
            *pfStack_48 = fVar21 * fStack_208;
            pfStack_48[1] = fStack_20c;
            FUN_100227d0();
            iVar20 = iVar20 + 1;
            if (param_3 <= iVar20) break;
            fVar18 = (float10)fStack_214;
            fVar16 = (float10)fStack_10;
          }
          fVar16 = (float10)fStack_10;
          piVar10 = unaff_EBX;
        }
        iVar22 = iVar22 + 1;
      } while (iVar22 < iStack_8);
    }
    piVar14 = (int *)0x0;
    iVar22 = 0;
    if (0 < unaff_ESI) {
      piVar23 = (int *)0x0;
      iVar20 = iStack_120;
      do {
        sVar5 = (short)param_3;
        if (param_1 == '\0') {
          if (0 < param_3) {
            piVar10 = piVar23;
            iVar15 = param_3;
            do {
              piVar14 = piVar10;
              *(short *)(iStack_140 + iVar20 * 2) = sStack_124 + (short)piVar14 + sVar5;
              iStack_120 = iStack_120 + iStack_134;
              if (iStack_128 < iStack_120) {
                iStack_128 = iStack_120;
              }
              *(short *)(iStack_140 + iStack_120 * 2) = (short)piVar14 + sStack_124;
              iVar20 = iStack_120 + iStack_134;
              if (iStack_128 < iVar20) {
                iStack_128 = iVar20;
              }
              iVar15 = iVar15 + -1;
              piVar10 = (int *)((int)piVar14 + 1);
              iStack_120 = iVar20;
            } while (iVar15 != 0);
            piVar10 = unaff_EBX;
          }
          if (iVar22 < iStack_8 + -2) {
            *(short *)(iStack_140 + iVar20 * 2) = sStack_124 + (short)piVar14;
            iStack_120 = iStack_120 + iStack_134;
            if (iStack_128 < iStack_120) {
              iStack_128 = iStack_120;
            }
            *(short *)(iStack_140 + iStack_120 * 2) = sStack_124 + sVar5 + 1 + (short)piVar14;
            iVar20 = iStack_120 + iStack_134;
            iStack_120 = iVar20;
            if (iStack_128 < iVar20) {
              iStack_128 = iVar20;
            }
          }
        }
        else if (-1 < iVar12) {
          iVar15 = iVar12;
          piVar10 = (int *)((int)piVar23 + iVar12);
          do {
            piVar14 = piVar10;
            *(short *)(iStack_140 + iVar20 * 2) = sStack_124 + (short)piVar14 + sVar5;
            iStack_120 = iStack_120 + iStack_134;
            if (iStack_128 < iStack_120) {
              iStack_128 = iStack_120;
            }
            *(short *)(iStack_140 + iStack_120 * 2) = (short)piVar14 + sStack_124;
            iVar20 = iStack_120 + iStack_134;
            if (iStack_128 < iVar20) {
              iStack_128 = iVar20;
            }
            iVar15 = iVar15 + -1;
            piVar10 = (int *)((int)piVar14 + -1);
            iStack_120 = iVar20;
          } while (-1 < iVar15);
          piVar10 = unaff_EBX;
          piVar24 = piVar14;
        }
        iVar22 = iVar22 + 1;
        piVar23 = (int *)((int)piVar23 + param_3);
      } while (iVar22 < unaff_ESI);
    }
    if ((char)piStack_144 != '\0') {
      switch(uStack_148) {
      case 4:
        iVar12 = iStack_5c * 2 + -2;
        break;
      case 5:
        iVar12 = iStack_5c * 2;
        break;
      case 6:
        iVar12 = iStack_5c * 3 + -6;
        break;
      case 7:
        iVar12 = (int)(iStack_5c * 6 + (iStack_5c * 6 >> 0x1f & 3U)) >> 2;
        break;
      case 8:
        iVar12 = 0;
        break;
      default:
        iVar12 = iStack_5c;
      }
      FUN_100221b0(uStack_148,iVar12);
    }
    (**(code **)(*piStack_14c + 0x50))(iStack_5c,iStack_128,auStack_200);
    uStack_13c = 0;
    uStack_138 = 0;
    uStack_6c = 0;
    uStack_74 = 0;
    uStack_cc = 0xffffffff;
    uStack_158 = 0;
    (**(code **)(*piVar24 + 0x30))(0xffffffff,0);
    if ((piStack_7c != (int *)0x0) && (cVar9 = (**(code **)(*piStack_7c + 8))(), cVar9 != '\0')) {
      (**(code **)(*piStack_7c + 0x10))();
    }
    if ((piStack_144 != (int *)0x0) && (cVar9 = (**(code **)(*piStack_144 + 8))(), cVar9 != '\0')) {
      (**(code **)(*piStack_144 + 0x10))();
    }
    (**(code **)(*piVar10 + 0xc))();
    (**(code **)(*piVar10 + 4))();
  }
  return;
}



void FUN_102d9960(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  char in_stack_00000018;
  int *piVar8;
  int iStack_270;
  undefined4 uStack_26c;
  undefined1 *puStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  int *piStack_1b4;
  int *piStack_1b0;
  int *piStack_ec;
  undefined4 uStack_cc;
  undefined4 *puStack_c4;
  uint *puStack_bc;
  undefined4 auStack_88 [8];
  undefined1 auStack_68 [84];
  uint uStack_14;
  undefined4 uStack_4;
  
  FUN_102d8cc0();
  piVar2 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))();
  }
  uStack_264 = DAT_105c5f70;
  if (in_stack_00000018 == '\0') {
    uStack_264 = DAT_105c5f6c;
  }
  uStack_260 = 0;
  puStack_268 = (undefined1 *)0x102d99b3;
  (**(code **)(*piVar2 + 0x24))();
  puStack_268 = auStack_68;
  uStack_26c = param_2;
  iStack_270 = param_1;
  FUN_102d8e70(uStack_4);
  puStack_268 = (undefined1 *)0x0;
  uStack_26c = 0;
  iStack_270 = 0;
  piVar2 = (int *)(**(code **)(*piVar2 + 0xe0))(1);
  FUN_100222d0();
  (**(code **)(*piVar2 + 0x28))(1);
  (**(code **)(*piStack_1b0 + 0x44))(0x30,0x30,&uStack_264);
  FUN_10022060(piVar2,0x30,&iStack_270);
  FUN_100220d0();
  uVar7 = (((uStack_14 >> 0x18) << 8 | uStack_14 & 0xff) << 8 | uStack_14 >> 8 & 0xff) << 8 |
          uStack_14 >> 0x10 & 0xff;
  puVar5 = &DAT_1051fd40;
  do {
    iVar6 = 0;
    do {
      iVar3 = puVar5[iVar6];
      *puStack_c4 = auStack_88[iVar3 * 3];
      puStack_c4[1] = auStack_88[iVar3 * 3 + 1];
      puStack_c4[2] = auStack_88[iVar3 * 3 + 2];
      *puStack_bc = uVar7;
      FUN_100227d0();
      if (iVar6 == 3) {
        iVar3 = 0;
      }
      else {
        iVar3 = iVar6 + 1;
      }
      iVar3 = puVar5[iVar3];
      *puStack_c4 = auStack_88[iVar3 * 3];
      puStack_c4[1] = auStack_88[iVar3 * 3 + 1];
      puStack_c4[2] = auStack_88[iVar3 * 3 + 2];
      *puStack_bc = uVar7;
      FUN_100227d0();
      iVar6 = iVar6 + 1;
    } while (iVar6 < 4);
    puVar5 = puVar5 + 4;
  } while ((int)puVar5 < 0x1051fda0);
  if ((char)piStack_1b4 != '\0') {
    uVar4 = FUN_10022450(uStack_1b8,uStack_cc);
    FUN_100221b0(uStack_1b8,uVar4);
  }
  piVar8 = &iStack_270;
  (**(code **)(*piStack_1bc + 0x50))(uStack_cc,0);
  (**(code **)(*piVar2 + 0x30))(0xffffffff,0);
  if (piStack_ec != (int *)0x0) {
    cVar1 = (**(code **)(*piStack_ec + 8))();
    if (cVar1 != '\0') {
      (**(code **)(*piStack_ec + 0x10))();
    }
  }
  if (piStack_1b4 != (int *)0x0) {
    cVar1 = (**(code **)(*piStack_1b4 + 8))();
    if (cVar1 != '\0') {
      (**(code **)(*piStack_1b4 + 0x10))();
    }
  }
  (**(code **)(*piVar8 + 0xc))();
  (**(code **)(*piVar8 + 4))();
  return;
}



// WARNING: Restarted to delay deadcode elimination for space: stack

void FUN_102d9ca0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_ESI;
  uint uVar3;
  undefined4 *unaff_retaddr;
  undefined4 in_stack_00000014;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined1 auStack_1f6 [154];
  int *piStack_15c;
  undefined4 uStack_158;
  char cStack_154;
  int *piStack_150;
  undefined4 uStack_6c;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  uint *puStack_5c;
  undefined4 *puStack_58;
  uint uStack_18;
  undefined4 *puStack_4;
  
  uStack_20c = 0x102d9caf;
  FUN_102d8cc0();
  uStack_20c = 0x102d9cbf;
  piVar1 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar1 != (int *)0x0) {
    uStack_20c = 0x102d9cd2;
    (**(code **)(*piVar1 + 8))();
  }
  uStack_20c = 0;
  uStack_210 = in_stack_00000014;
  (**(code **)(*piVar1 + 0x24))();
  FUN_1034a2e0(auStack_1f6 + -10);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xe0))();
  FUN_100222d0();
  (**(code **)(*piVar1 + 0x28))(2);
  (**(code **)(*piStack_150 + 0x44))(3,3);
  FUN_10022060(piVar1,3,&uStack_210);
  FUN_100220d0();
  *puStack_64 = *puStack_4;
  puStack_64[1] = puStack_4[1];
  puStack_64[2] = puStack_4[2];
  uVar3 = (((uStack_18 >> 0x18) << 8 | uStack_18 & 0xff) << 8 | uStack_18 >> 8 & 0xff) << 8 |
          uStack_18 >> 0x10 & 0xff;
  *puStack_5c = uVar3;
  *puStack_60 = 1;
  puStack_60[1] = 0;
  puStack_60[2] = 0;
  *puStack_58 = 0;
  puStack_58[1] = 0;
  FUN_100227d0();
  *puStack_64 = *unaff_retaddr;
  puStack_64[1] = unaff_retaddr[1];
  puStack_64[2] = unaff_retaddr[2];
  *puStack_5c = uVar3;
  *puStack_60 = 1;
  puStack_60[1] = 0;
  puStack_60[2] = 0;
  *puStack_58 = 0;
  puStack_58[1] = 0x3f800000;
  FUN_100227d0();
  *puStack_64 = *param_1;
  puStack_64[1] = param_1[1];
  puStack_64[2] = param_1[2];
  *puStack_5c = uVar3;
  *puStack_60 = 1;
  puStack_60[1] = 0;
  puStack_60[2] = 0;
  *puStack_58 = 0x3f800000;
  puStack_58[1] = 0;
  FUN_100227d0();
  if (cStack_154 != '\0') {
    uVar2 = FUN_10022450(uStack_158,uStack_6c);
    FUN_100221b0(uStack_158,uVar2);
  }
  (**(code **)(*piStack_15c + 0x50))(uStack_6c,0,&uStack_210);
  (**(code **)(*piVar1 + 0x30))(0xffffffff,0);
  FUN_10022270();
  (**(code **)(unaff_ESI + 0xc))();
  (**(code **)(unaff_ESI + 4))();
  return;
}



void FUN_102da030(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5)

{
  undefined4 uVar1;
  
  FUN_102d8cc0();
  uVar1 = DAT_105c5f68;
  if (param_5 == '\0') {
    uVar1 = DAT_105c5f74;
  }
  FUN_102d9ca0(param_1,param_2,param_3,param_4,uVar1);
  return;
}



int FUN_102da090(char *param_1)

{
  char *pcVar1;
  char cVar2;
  
  AssertValidStringPtr(param_1,0xffffff);
  pcVar1 = param_1 + 1;
  do {
    cVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  return (int)param_1 - (int)pcVar1;
}



int FUN_102da0c0(short *param_1)

{
  short *psVar1;
  short sVar2;
  
  psVar1 = param_1 + 1;
  do {
    sVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (sVar2 != 0);
  return (int)param_1 - (int)psVar1 >> 1;
}



int FUN_102da0e0(byte *param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  while( true ) {
    bVar1 = *param_1;
    bVar2 = bVar1 < *param_2;
    if (bVar1 != *param_2) break;
    if (bVar1 == 0) {
      return 0;
    }
    bVar1 = param_1[1];
    bVar2 = bVar1 < param_2[1];
    if (bVar1 != param_2[1]) break;
    param_1 = param_1 + 2;
    param_2 = param_2 + 2;
    if (bVar1 == 0) {
      return 0;
    }
  }
  return (1 - (uint)bVar2) - (uint)(bVar2 != 0);
}



undefined4 FUN_102da140(short *param_1,short *param_2)

{
  short sVar1;
  
  sVar1 = *param_1;
  if (sVar1 == *param_2) {
    do {
      if (sVar1 == 0) {
        return 0;
      }
      sVar1 = param_1[1];
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (sVar1 == *param_2);
  }
  return 0xffffffff;
}



uint FUN_102da170(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  
  do {
    while( true ) {
      uVar1 = (uint)*param_1;
      uVar2 = (uint)*param_2;
      if (uVar1 == uVar2) {
        if (uVar1 == 0) {
          return 0;
        }
      }
      else {
        if (uVar2 == 0) {
          return uVar1;
        }
        if (uVar1 - 0x41 < 0x1a) {
          uVar1 = uVar1 + 0x20;
        }
        if (uVar2 - 0x41 < 0x1a) {
          uVar2 = uVar2 + 0x20;
        }
        if (uVar1 != uVar2) goto LAB_102da1ea;
      }
      uVar1 = (uint)param_1[1];
      uVar2 = (uint)param_2[1];
      param_1 = param_1 + 2;
      param_2 = param_2 + 2;
      if (uVar1 != uVar2) break;
      if (uVar1 == 0) {
        return 0;
      }
    }
    if (uVar2 == 0) {
      return uVar1;
    }
    if (uVar1 - 0x41 < 0x1a) {
      uVar1 = uVar1 + 0x20;
    }
    if (uVar2 - 0x41 < 0x1a) {
      uVar2 = uVar2 + 0x20;
    }
  } while (uVar1 == uVar2);
LAB_102da1ea:
  return uVar1 - uVar2;
}



void FUN_102da1f0(char *param_1,char *param_2)

{
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  _strstr(param_1,param_2);
  return;
}



void FUN_102da220(char *param_1)

{
  AssertValidStringPtr(param_1,0xffffff);
  __strupr(param_1);
  return;
}



void FUN_102da240(char *param_1)

{
  AssertValidStringPtr(param_1,0xffffff);
  __strlwr(param_1);
  return;
}



int FUN_102da260(char *param_1,char *param_2,int param_3)

{
  AssertValidStringPtr(param_1,param_3);
  AssertValidStringPtr(param_2,param_3);
  while( true ) {
    if (param_3 < 1) {
      return 0;
    }
    param_3 = param_3 + -1;
    if (*param_1 != *param_2) break;
    if (*param_1 == '\0') {
      return 0;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return (uint)(*param_2 <= *param_1) * 2 + -1;
}



char * FUN_102da2c0(char *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  
  AssertValidStringPtr(param_1,param_2);
  pcVar2 = param_1;
  if (param_1 == (char *)0x0) {
    return (char *)0x0;
  }
  while( true ) {
    if (*pcVar2 == '\0') break;
    iVar1 = _tolower((int)*pcVar2);
    *pcVar2 = (char)iVar1;
    pcVar2 = pcVar2 + 1;
    param_2 = param_2 + -1;
  }
  if (param_2 + -1 != 0) {
    pcVar2[param_2 + -2] = '\0';
  }
  return param_1;
}



int FUN_102da310(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  do {
    if (param_3 < 1) {
      return 0;
    }
    iVar1 = (int)*param_1;
    iVar2 = (int)*param_2;
    param_3 = param_3 + -1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    if (iVar1 != iVar2) {
      if (iVar1 - 0x61U < 0x1a) {
        iVar1 = iVar1 + -0x20;
      }
      if (iVar2 - 0x61U < 0x1a) {
        iVar2 = iVar2 + -0x20;
      }
      if (iVar1 != iVar2) {
        return (uint)(iVar2 <= iVar1) * 2 + -1;
      }
    }
    if (iVar1 == 0) {
      return 0;
    }
  } while( true );
}



void FUN_102da390(undefined4 param_1,undefined4 param_2)

{
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  FUN_102da170(param_1,param_2);
  return;
}



void FUN_102da3c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  FUN_102da310(param_1,param_2,param_3);
  return;
}



char * FUN_102da400(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  do {
    if (*param_2 == '\0') {
      return param_1;
    }
    cVar1 = *param_1;
    iVar2 = _tolower((int)*param_2);
    iVar3 = _tolower((int)cVar1);
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (iVar3 == iVar2);
  return (char *)0x0;
}



int FUN_102da460(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  AssertValidStringPtr(param_1,0xffffff);
  if (*param_1 == '-') {
    iVar4 = -1;
    param_1 = param_1 + 1;
  }
  else {
    iVar4 = 1;
    if (*param_1 == '+') {
      param_1 = param_1 + 1;
    }
  }
  cVar1 = *param_1;
  iVar2 = 0;
  if ((cVar1 == '0') && ((param_1[1] == 'x' || (param_1[1] == 'X')))) {
    param_1 = param_1 + 2;
    while( true ) {
      while( true ) {
        while( true ) {
          iVar3 = (int)*param_1;
          param_1 = param_1 + 1;
          if (9 < iVar3 - 0x30U) break;
          iVar2 = (iVar2 + -3) * 0x10 + iVar3;
        }
        if (5 < iVar3 - 0x61U) break;
        iVar2 = iVar2 * 0x10 + -0x57 + iVar3;
      }
      if (5 < iVar3 - 0x41U) break;
      iVar2 = iVar2 * 0x10 + -0x37 + iVar3;
    }
  }
  else {
    if (cVar1 == '\'') {
      return param_1[1] * iVar4;
    }
    while ((iVar3 = (int)cVar1, 0x2f < iVar3 && (param_1 = param_1 + 1, iVar3 < 0x3a))) {
      iVar2 = iVar3 + -0x30 + iVar2 * 10;
      cVar1 = *param_1;
    }
  }
  return iVar2 * iVar4;
}



float10 FUN_102da520(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  AssertValidStringPtr(param_1,0xffffff);
  if (*param_1 == '-') {
    iVar3 = -1;
    param_1 = param_1 + 1;
  }
  else {
    iVar3 = 1;
  }
  fVar6 = (float10)0;
  if ((*param_1 == '0') && ((param_1[1] == 'x' || (param_1[1] == 'X')))) {
    fVar5 = (float10)16.0;
    param_1 = param_1 + 2;
    do {
      while( true ) {
        iVar1 = (int)*param_1;
        param_1 = param_1 + 1;
        if (9 < iVar1 - 0x30U) break;
        fVar6 = (fVar6 * fVar5 + (float10)iVar1) - (float10)48.0;
      }
      if (iVar1 - 0x61U < 6) {
        fVar6 = (fVar6 * fVar5 + (float10)iVar1) - (float10)97.0;
      }
      else {
        if (5 < iVar1 - 0x41U) {
          return fVar6 * (float10)iVar3;
        }
        fVar6 = (fVar6 * fVar5 + (float10)iVar1) - (float10)65.0;
      }
      fVar6 = fVar6 + (float10)10.0;
    } while( true );
  }
  if (*param_1 == '\'') {
    return (float10)(param_1[1] * iVar3);
  }
  iVar1 = 0;
  iVar4 = -1;
  while( true ) {
    while( true ) {
      iVar2 = (int)*param_1;
      param_1 = param_1 + 1;
      if (iVar2 != 0x2e) break;
      iVar4 = iVar1;
    }
    if (9 < iVar2 - 0x30U) break;
    iVar1 = iVar1 + 1;
    fVar6 = ((float10)iVar2 + fVar6 * (float10)10.0) - (float10)48.0;
  }
  if (iVar4 != -1) {
    fVar5 = (float10)0.1;
    if (7 < iVar1 - iVar4) {
      iVar2 = ((iVar1 - iVar4) - 8U >> 3) + 1;
      iVar1 = iVar1 + iVar2 * -8;
      do {
        iVar2 = iVar2 + -1;
        fVar6 = fVar6 * fVar5 * fVar5 * fVar5 * fVar5 * fVar5 * fVar5 * fVar5 * fVar5;
      } while (iVar2 != 0);
    }
    if (iVar4 < iVar1) {
      iVar1 = iVar1 - iVar4;
      do {
        iVar1 = iVar1 + -1;
        fVar6 = fVar6 * fVar5;
      } while (iVar1 != 0);
    }
  }
  return fVar6 * (float10)iVar3;
}



char * FUN_102da6a0(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    return (char *)0x0;
  }
  cVar3 = *param_1;
  if (cVar3 != '\0') {
    cVar1 = *param_2;
    do {
      if ((byte)(cVar3 + 0xbfU) < 0x1a) {
        cVar3 = cVar3 + ' ';
      }
      cVar4 = cVar1;
      if ((byte)(cVar1 + 0xbfU) < 0x1a) {
        cVar4 = cVar1 + ' ';
      }
      if (cVar3 == cVar4) {
        cVar3 = param_2[1];
        pcVar5 = param_2 + 1;
        if (cVar3 == '\0') {
          return param_1;
        }
        iVar2 = 1 - (int)pcVar5;
        while( true ) {
          cVar4 = pcVar5[(int)(param_1 + iVar2)];
          if (cVar4 == '\0') {
            return (char *)0x0;
          }
          if ((byte)(cVar4 + 0xbfU) < 0x1a) {
            cVar4 = cVar4 + ' ';
          }
          if ((byte)(cVar3 + 0xbfU) < 0x1a) {
            cVar3 = cVar3 + ' ';
          }
          if (cVar4 != cVar3) break;
          cVar3 = pcVar5[1];
          pcVar5 = pcVar5 + 1;
          if (cVar3 == '\0') {
            return param_1;
          }
        }
        if (*pcVar5 == '\0') {
          return param_1;
        }
      }
      cVar3 = param_1[1];
      param_1 = param_1 + 1;
    } while (cVar3 != '\0');
  }
  return (char *)0x0;
}



void FUN_102da780(undefined4 param_1,undefined4 param_2)

{
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  FUN_102da6a0(param_1,param_2);
  return;
}



char * FUN_102da7b0(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    return (char *)0x0;
  }
  if (*param_1 != '\0') {
    while (0 < param_3) {
      cVar2 = *param_1;
      if ((byte)(cVar2 + 0xbfU) < 0x1a) {
        cVar2 = cVar2 + ' ';
      }
      cVar3 = *param_2;
      if ((byte)(cVar3 + 0xbfU) < 0x1a) {
        cVar3 = cVar3 + ' ';
      }
      if (cVar2 == cVar3) {
        cVar2 = param_2[1];
        pcVar4 = param_2 + 1;
        if (cVar2 == '\0') {
          return param_1;
        }
        iVar1 = 1 - (int)pcVar4;
        iVar5 = param_3;
        while( true ) {
          iVar5 = iVar5 + -1;
          if (iVar5 < 1) {
            return (char *)0x0;
          }
          cVar3 = pcVar4[(int)(param_1 + iVar1)];
          if (cVar3 == '\0') {
            return (char *)0x0;
          }
          if ((byte)(cVar3 + 0xbfU) < 0x1a) {
            cVar3 = cVar3 + ' ';
          }
          if ((byte)(cVar2 + 0xbfU) < 0x1a) {
            cVar2 = cVar2 + ' ';
          }
          if (cVar3 != cVar2) break;
          cVar2 = pcVar4[1];
          pcVar4 = pcVar4 + 1;
          if (cVar2 == '\0') {
            return param_1;
          }
        }
        if (*pcVar4 == '\0') {
          return param_1;
        }
      }
      param_3 = param_3 + -1;
      param_1 = param_1 + 1;
      if (*param_1 == '\0') {
        return (char *)0x0;
      }
    }
  }
  return (char *)0x0;
}



char * FUN_102da8b0(char *param_1,char param_2,int param_3)

{
  char *pcVar1;
  
  pcVar1 = param_1 + param_3;
  for (; (param_1 < pcVar1 && (*param_1 != '\0')); param_1 = param_1 + 1) {
    if (*param_1 == param_2) {
      return param_1;
    }
  }
  return (char *)0x0;
}



char * FUN_102da8e0(char *param_1,char *param_2,uint param_3,size_t param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  size_t _Count;
  
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _Count = (int)pcVar3 - (int)(param_2 + 1);
  if ((-1 < (int)param_4) && ((int)param_4 < (int)_Count)) {
    _Count = param_4;
  }
  if (param_3 <= ((int)pcVar2 - (int)(param_1 + 1)) + _Count) {
    _Count = (param_3 - ((int)pcVar2 - (int)(param_1 + 1))) - 1;
  }
  if (_Count == 0) {
    return param_1;
  }
  pcVar2 = _strncat(param_1,param_2,_Count);
  pcVar2[param_3 - 1] = '\0';
  return pcVar2;
}



void FUN_102da970(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  AssertValidStringPtr(param_1,0xffffff);
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(param_1 + 1);
  if ((0 < iVar3) && ((param_1[iVar3 + -1] == '\\' || (param_1[iVar3 + -1] == '/')))) {
    param_1[iVar3 + -1] = '\0';
  }
  return;
}



void FUN_102da9c0(char *param_1,char param_2)

{
  char cVar1;
  
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    if ((*param_1 == '/') || (*param_1 == '\\')) {
      *param_1 = param_2;
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return;
}



void FUN_102da9f0(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  while( true ) {
    if (pcVar2 + -1 <= param_1) {
      return;
    }
    pcVar1 = pcVar2 + -2;
    if (*pcVar1 == '\\') break;
    pcVar2 = pcVar2 + -1;
    if (*pcVar1 == '/') {
      return;
    }
  }
  return;
}



bool FUN_102daa30(char *param_1,void *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  size_t _Size;
  
  if (param_3 < 1) {
    return false;
  }
  AssertValidStringPtr(param_1,0xffffff);
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if ((int)pcVar2 - (int)(param_1 + 1) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = ((int)pcVar2 - (int)(param_1 + 1)) + -1;
  }
  for (pcVar2 = param_1 + iVar3;
      ((pcVar2 != param_1 && (pcVar2[-1] != '\\')) && (pcVar2[-1] != '/')); pcVar2 = pcVar2 + -1) {
  }
  _Size = param_3 - 1U;
  if ((int)pcVar2 - (int)param_1 < (int)(param_3 - 1U)) {
    _Size = (int)pcVar2 - (int)param_1;
  }
  _memcpy(param_2,param_1,_Size);
  *(undefined1 *)(_Size + (int)param_2) = 0;
  return _Size != 0;
}



char * FUN_102daab0(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  pcVar2 = pcVar2 + -1;
  if (pcVar2 != param_1) {
    while (pcVar2[-1] != '.') {
      pcVar2 = pcVar2 + -1;
      if (pcVar2 == param_1) {
        return (char *)0x0;
      }
    }
    if (((pcVar2 != param_1) && (*pcVar2 != '\\')) && (*pcVar2 != '/')) {
      return pcVar2;
    }
  }
  return (char *)0x0;
}



undefined4 FUN_102dab00(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  char *_Dst;
  int iVar3;
  int iVar4;
  int iVar5;
  char *_Src;
  
  cVar1 = *param_1;
  pcVar2 = param_1;
  while (cVar1 != '\0') {
    if ((*pcVar2 == '/') || (*pcVar2 == '\\')) {
      *pcVar2 = param_2;
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar5 = (int)pcVar2 - (int)(param_1 + 1);
  iVar4 = 1;
  iVar3 = iVar5 + -2;
  if (0 < iVar3) {
    do {
      if ((param_1[iVar4] == param_2) && (param_1[iVar4 + 1] == param_2)) {
        _memmove(param_1 + iVar4,param_1 + iVar4 + 1,iVar5 - iVar4);
        iVar5 = iVar5 + -1;
        iVar3 = iVar3 + -1;
      }
      else {
        iVar4 = iVar4 + 1;
      }
    } while (iVar4 <= iVar3);
  }
  iVar3 = iVar5 + -3;
  iVar4 = 0;
  if (-1 < iVar3) {
    do {
      if (((param_1[iVar4] == param_2) && (param_1[iVar4 + 1] == '.')) &&
         (param_1[iVar4 + 2] == param_2)) {
        _memmove(param_1 + iVar4,param_1 + iVar4 + 2,(iVar5 - iVar4) - 1);
        iVar5 = iVar5 + -2;
        iVar3 = iVar3 + -2;
      }
      else {
        iVar4 = iVar4 + 1;
      }
    } while (iVar4 <= iVar3);
  }
  iVar3 = iVar5 + -2;
  iVar4 = 0;
  if (-1 < iVar3) {
    do {
      if (iVar4 == 0) {
        if ((*param_1 != '.') || (param_1[1] != param_2)) goto LAB_102dac4e;
        _memmove(param_1,param_1 + 2,iVar5 - 1);
        iVar5 = iVar5 + -2;
        iVar3 = iVar3 + -2;
      }
      else {
        if (((param_1[iVar4 + -1] != '.') && (param_1[iVar4] == '.')) &&
           (param_1[iVar4 + 1] == param_2)) {
          _memmove(param_1 + iVar4,param_1 + iVar4 + 1,iVar5 - iVar4);
          iVar5 = iVar5 + -1;
          iVar3 = iVar3 + -1;
        }
LAB_102dac4e:
        iVar4 = iVar4 + 1;
      }
    } while (iVar4 <= iVar3);
  }
  if (((2 < iVar5) && (param_1[iVar5 + -1] == '.')) && (param_2 == param_1[iVar5 + -2])) {
    param_1[iVar5 + -2] = '\0';
    iVar5 = iVar5 + -2;
  }
  if (((1 < iVar5) && (*param_1 == '.')) && (param_1[1] == param_2)) {
    _memmove(param_1,param_1 + 2,iVar5 - 1);
  }
  cVar1 = *param_1;
  pcVar2 = param_1;
  do {
    if (cVar1 == '\0') {
      return 1;
    }
    if (((*pcVar2 == '.') && (pcVar2[1] == '.')) && ((pcVar2 == param_1 || (param_2 == pcVar2[-1])))
       ) {
      _Src = pcVar2 + 2;
      if ((pcVar2[2] != '\0') && (param_2 != pcVar2[2])) goto LAB_102dad11;
      if ((pcVar2 == param_1) || (pcVar2 + -1 == param_1)) {
        return 0;
      }
      for (_Dst = pcVar2 + -2; (param_1 < _Dst && (param_2 != *_Dst)); _Dst = _Dst + -1) {
      }
      if ((_Dst == param_1) && (*_Src != '\0')) {
        _Src = pcVar2 + 3;
      }
      pcVar2 = _Src;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      _memmove(_Dst,_Src,(size_t)(pcVar2 + (1 - (int)(_Src + 1))));
      pcVar2 = param_1;
    }
    else {
LAB_102dad11:
      pcVar2 = pcVar2 + 1;
    }
    cVar1 = *pcVar2;
  } while( true );
}



void FUN_102dad30(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  AssertValidStringPtr(param_1,0xffffff);
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(param_1 + 1);
  if (((0 < iVar3) && (param_1[iVar3 + -1] != '\\')) && (param_1[iVar3 + -1] != '/')) {
    if (param_2 <= iVar3 + 1) {
      Error("V_AppendSlash: ran out of space on %s.",param_1);
    }
    param_1[iVar3] = '\\';
    param_1[iVar3 + 1] = '\0';
  }
  return;
}



undefined1 FUN_102dada0(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  if ((((cVar1 == '\0') || (param_1[1] != ':')) && (cVar1 != '/')) && (cVar1 != '\\')) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_102dadc0(undefined4 param_1,char *param_2,int param_3)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int unaff_ESI;
  
  if (param_3 == 0) {
    return 0;
  }
  cVar1 = *param_2;
  iVar2 = 0;
  for (; (cVar1 != '\0' && (0 < in_EAX)); in_EAX = in_EAX + -1) {
    if (iVar2 == param_3 + -1) {
      *(undefined1 *)(iVar2 + unaff_ESI) = 0;
      return 0;
    }
    param_2 = param_2 + 1;
    *(char *)(iVar2 + unaff_ESI) = cVar1;
    cVar1 = *param_2;
    iVar2 = iVar2 + 1;
  }
  *(undefined1 *)(iVar2 + unaff_ESI) = 0;
  return 1;
}



void FUN_102dae10(char *param_1,int param_2,int param_3,undefined1 *param_4,int param_5)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  size_t _Size;
  
  if (param_5 != 0) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    iVar3 = (int)pcVar2 - (int)(param_1 + 1);
    if (param_2 < 0) {
      param_2 = iVar3 - -param_2 % iVar3;
    }
    else if (iVar3 <= param_2) {
      *param_4 = 0;
      return;
    }
    if (param_3 < 0) {
      param_3 = iVar3 - -param_3 % iVar3;
    }
    else if (iVar3 < param_3) {
      param_3 = param_3 % iVar3;
    }
    if (param_3 <= param_2) {
      *param_4 = 0;
      return;
    }
    _Size = param_3 - param_2;
    if ((int)_Size <= param_5 + -1) {
      _memcpy(param_4,param_1 + param_2,_Size);
      param_4[_Size] = 0;
      return;
    }
    _memcpy(param_4,param_1 + param_2,param_5 - 1);
    param_4[param_5 + -1] = 0;
  }
  return;
}



char * FUN_102daed0(char *param_1,int param_2,char *param_3,char param_4)

{
  char *pcVar1;
  char cVar2;
  
  if (param_2 == 0) {
    return (char *)0x0;
  }
  if ((param_3 == (char *)0x0) || (cVar2 = *param_3, cVar2 == '\0')) {
    *param_1 = '\0';
    return (char *)0x0;
  }
  pcVar1 = param_1 + param_2 + -1;
  for (; ((cVar2 != param_4 && (cVar2 != '\0')) && (param_1 < pcVar1)); param_1 = param_1 + 1) {
    param_3 = param_3 + 1;
    *param_1 = cVar2;
    cVar2 = *param_3;
  }
  *param_1 = '\0';
  if (*param_3 == '\0') {
    return param_3;
  }
  return param_3 + 1;
}



void FUN_102daf40(void *param_1,int param_2,size_t param_3)

{
  _AssertValidWritePtr(param_1,param_3);
  _memset(param_1,param_2,param_3);
  return;
}



void FUN_102daf70(void *param_1,void *param_2,size_t param_3)

{
  _AssertValidReadPtr(param_2,param_3);
  _AssertValidWritePtr(param_1,param_3);
  _memcpy(param_1,param_2,param_3);
  return;
}



void FUN_102dafa0(void *param_1,void *param_2,size_t param_3)

{
  _AssertValidReadPtr(param_2,param_3);
  _AssertValidWritePtr(param_1,param_3);
  _memmove(param_1,param_2,param_3);
  return;
}



void FUN_102dafd0(int param_1,char *param_2)

{
  char cVar1;
  
  _AssertValidWritePtr(param_1,1);
  AssertValidStringPtr(param_2,0xffffff);
  param_1 = param_1 - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[param_1] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  return;
}



void FUN_102db010(char *param_1,char *param_2,size_t param_3)

{
  _AssertValidWritePtr(param_1,param_3);
  AssertValidStringPtr(param_2,0xffffff);
  _strncpy(param_1,param_2,param_3);
  if (0 < (int)param_3) {
    param_1[param_3 - 1] = '\0';
  }
  return;
}



void FUN_102db050(wchar_t *param_1,wchar_t *param_2,uint param_3)

{
  _AssertValidWritePtr(param_1,param_3);
  _AssertValidReadPtr(param_2,1);
  param_3 = param_3 >> 1;
  _wcsncpy(param_1,param_2,param_3);
  if (param_3 != 0) {
    param_1[param_3 - 1] = L'\0';
  }
  return;
}



size_t FUN_102db090(wchar_t *param_1,size_t param_2,wchar_t *param_3,char param_4)

{
  size_t sVar1;
  
  _AssertValidWritePtr(param_1,param_2);
  _AssertValidReadPtr(param_3,1);
  sVar1 = __vsnwprintf(param_1,param_2,param_3,&param_4);
  if (((int)sVar1 < 0) || ((0 < (int)param_2 && ((int)param_2 <= (int)sVar1)))) {
    param_1[param_2 - 1] = L'\0';
    sVar1 = param_2;
  }
  return sVar1;
}



size_t FUN_102db0e0(char *param_1,size_t param_2,char *param_3,char param_4)

{
  size_t sVar1;
  
  _AssertValidWritePtr(param_1,param_2);
  AssertValidStringPtr(param_3,0xffffff);
  sVar1 = __vsnprintf(param_1,param_2,param_3,&param_4);
  if ((int)sVar1 < 0) {
    param_1[param_2 - 1] = '\0';
    sVar1 = param_2;
  }
  return sVar1;
}



size_t FUN_102db130(char *param_1,size_t param_2,char *param_3,va_list param_4)

{
  size_t sVar1;
  
  _AssertValidWritePtr(param_1,param_2);
  AssertValidStringPtr(param_3,0xffffff);
  sVar1 = __vsnprintf(param_1,param_2,param_3,param_4);
  if ((int)sVar1 < 0) {
    param_1[param_2 - 1] = '\0';
    sVar1 = param_2;
  }
  return sVar1;
}



size_t FUN_102db180(char *param_1,size_t param_2,char *param_3,va_list param_4,int param_5)

{
  size_t sVar1;
  
  _AssertValidWritePtr(param_1,param_2);
  AssertValidStringPtr(param_3,0xffffff);
  sVar1 = __vsnprintf(param_1,param_2,param_3,param_4);
  if (param_5 != 0) {
    *(bool *)param_5 = (int)sVar1 < 0;
  }
  if ((int)sVar1 < 0) {
    param_1[param_2 - 1] = '\0';
    sVar1 = param_2;
  }
  return sVar1;
}



char * FUN_102db1e0(float param_1,uint param_2,char param_3)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *_Str;
  float10 extraout_ST0;
  undefined *puVar6;
  undefined8 uVar7;
  double dVar8;
  undefined1 local_48 [8];
  char local_40;
  char local_3f [31];
  undefined1 local_20 [32];
  
  if (param_3 == '\0') {
    fVar1 = 1000.0;
  }
  else {
    fVar1 = 1024.0;
  }
  pcVar4 = &DAT_105c5f98 + DAT_105c6098 * 0x20;
  if (param_1 <= fVar1 * fVar1) {
    if (param_1 <= fVar1) {
      uVar7 = 0x1048006400000008;
    }
    else {
      param_1 = param_1 / fVar1;
      uVar7 = 0x1048006c00000008;
    }
  }
  else {
    param_1 = param_1 / (fVar1 * fVar1);
    uVar7 = 0x1048007000000008;
  }
  DAT_105c6098 = DAT_105c6098 + 1 & 7;
  FUN_102db0e0(local_48,uVar7);
  iVar2 = FUN_10362b70();
  if ((float10)1e-05 <= ABS(extraout_ST0 - (float10)iVar2)) {
    FUN_102db0e0(local_20,0x20,"%%.%if%s",((int)param_2 < 1) - 1 & param_2,local_48);
    puVar6 = local_20;
    dVar8 = (double)param_1;
  }
  else {
    dVar8 = (double)CONCAT44(local_48,iVar2);
    puVar6 = &DAT_1048005c;
  }
  FUN_102db0e0(&local_40,0x20,puVar6,dVar8);
  _Str = &local_40;
  pcVar3 = _strstr(_Str,".");
  if (pcVar3 == (char *)0x0) {
    pcVar3 = _strstr(_Str," ");
  }
  pcVar3 = pcVar3 + (-3 - (int)&local_40);
  pcVar5 = pcVar4;
  while (local_40 != '\0') {
    if (((-1 < (int)pcVar3) && (pcVar3 == (char *)(((int)pcVar3 / 3) * 3))) && (pcVar5 != pcVar4)) {
      *pcVar5 = ',';
      pcVar5 = pcVar5 + 1;
    }
    _Str = _Str + 1;
    *pcVar5 = local_40;
    pcVar3 = pcVar3 + -1;
    pcVar5 = pcVar5 + 1;
    local_40 = *_Str;
  }
  *pcVar5 = '\0';
  return pcVar4;
}



int FUN_102db370(LPCSTR param_1,LPWSTR param_2,uint param_3)

{
  int iVar1;
  
  if (param_1 == (LPCSTR)0x0) {
    return 0;
  }
  AssertValidStringPtr(param_1,0xffffff);
  _AssertValidWritePtr(param_2,1);
  *param_2 = L'\0';
  iVar1 = MultiByteToWideChar(0xfde9,0,param_1,-1,param_2,param_3 >> 1);
  param_2[(param_3 >> 1) - 1] = L'\0';
  return iVar1;
}



void FUN_102db3d0(LPCWSTR param_1,LPSTR param_2,int param_3)

{
  AssertValidStringPtr(param_2,param_3);
  _AssertValidReadPtr(param_1,1);
  if (0 < param_3) {
    *param_2 = '\0';
  }
  WideCharToMultiByte(0xfde9,0,param_1,-1,param_2,param_3,(LPCSTR)0x0,(LPBOOL)0x0);
  if (0 < param_3) {
    param_2[param_3 + -1] = '\0';
  }
  return;
}



void FUN_102db420(int param_1,int param_2,char *param_3,uint param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  size_t _Count;
  int iVar4;
  char local_c [12];
  
  iVar4 = 0;
  *param_3 = '\0';
  if (0 < param_2) {
    do {
      FUN_102db0e0(local_c,10,&DAT_10480074,*(undefined1 *)(iVar4 + param_1));
      AssertValidStringPtr(param_3,0xffffff);
      AssertValidStringPtr(local_c,0xffffff);
      pcVar2 = param_3;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar3 = local_c;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      _Count = (int)pcVar3 - (int)(local_c + 1);
      if (param_4 <= _Count + ((int)pcVar2 - (int)(param_3 + 1))) {
        _Count = (param_4 - ((int)pcVar2 - (int)(param_3 + 1))) - 1;
      }
      if (_Count != 0) {
        pcVar2 = _strncat(param_3,local_c,_Count);
        pcVar2[param_4 - 1] = '\0';
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  return;
}



void FUN_102db4e0(char *param_1,undefined1 *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    *param_2 = 0;
    return;
  }
  AssertValidStringPtr(param_1,0xffffff);
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = pcVar2 + (-1 - (int)(param_1 + 1));
  for (pcVar3 = pcVar2;
      (((pcVar3 != (char *)0x0 && (cVar1 = param_1[(int)pcVar3], cVar1 != '.')) && (cVar1 != '\\'))
      && (cVar1 != '/')); pcVar3 = pcVar3 + -1) {
  }
  pcVar4 = pcVar2;
  if (param_1[(int)pcVar3] == '.') {
    pcVar4 = pcVar3 + -1;
  }
  do {
    if ((int)pcVar2 < 0) {
LAB_102db562:
      pcVar2 = (char *)0x0;
LAB_102db564:
      pcVar3 = pcVar4 + (2 - (int)pcVar2);
      if ((int)param_3 <= (int)(pcVar4 + (2 - (int)pcVar2))) {
        pcVar3 = param_3;
      }
      FUN_102db010(param_2,param_1 + (int)pcVar2,pcVar3);
      return;
    }
    if ((param_1[(int)pcVar2] == '\\') || (param_1[(int)pcVar2] == '/')) {
      if ((-1 < (int)pcVar2) && ((param_1[(int)pcVar2] == '\\' || (param_1[(int)pcVar2] == '/')))) {
        pcVar2 = pcVar2 + 1;
        goto LAB_102db564;
      }
      goto LAB_102db562;
    }
    pcVar2 = pcVar2 + -1;
  } while( true );
}



void FUN_102db5b0(char *param_1,char *param_2,size_t param_3)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  size_t _Size;
  
  AssertValidStringPtr(param_1,0xffffff);
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  sVar3 = (int)pcVar2 - (int)(param_1 + 1);
  do {
    sVar3 = sVar3 - 1;
    if ((int)sVar3 < 1) goto LAB_102db5ff;
    cVar1 = param_1[sVar3];
  } while (((cVar1 != '.') && (cVar1 != '\\')) && (cVar1 != '/'));
  if (((0 < (int)sVar3) && (param_1[sVar3] != '\\')) &&
     ((param_1[sVar3] != '/' && ((int)sVar3 < (int)param_3)))) {
    _Size = param_3 - 1;
    if ((int)sVar3 < (int)(param_3 - 1)) {
      _Size = sVar3;
    }
    if (param_2 != param_1) {
      _memcpy(param_2,param_1,_Size);
    }
    param_2[_Size] = '\0';
    return;
  }
LAB_102db5ff:
  if (param_2 != param_1) {
    _AssertValidWritePtr(param_2,param_3);
    AssertValidStringPtr(param_1,0xffffff);
    _strncpy(param_2,param_1,param_3);
    if (0 < (int)param_3) {
      param_2[param_3 - 1] = '\0';
    }
  }
  return;
}



void FUN_102db670(char *param_1,char *param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  size_t _Count;
  
  FUN_102db5b0(param_1,param_1,param_3);
  if (*param_2 != '.') {
    FUN_102da8e0(param_1,&DAT_103f84bc,param_3,0xffffffff);
  }
  AssertValidStringPtr(param_1,0xffffff);
  AssertValidStringPtr(param_2,0xffffff);
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _Count = (int)pcVar3 - (int)(param_2 + 1);
  if (param_3 <= _Count + ((int)pcVar2 - (int)(param_1 + 1))) {
    _Count = (param_3 - ((int)pcVar2 - (int)(param_1 + 1))) - 1;
  }
  if (_Count != 0) {
    pcVar2 = _strncat(param_1,param_2,_Count);
    pcVar2[param_3 - 1] = '\0';
  }
  return;
}



void FUN_102db710(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  size_t _Size;
  int iStack_8;
  int iStack_4;
  
  AssertValidStringPtr(param_1,0xffffff);
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(param_1 + 1);
  iVar4 = 1;
  iStack_4 = iVar3 + -1;
  if (1 < iStack_4) {
    iStack_8 = iVar3;
    do {
      if ((param_1[iVar4] == '/') || (param_1[iVar4] == '\\')) {
        if ((param_1[iVar4 + 1] == '/') || (param_1[iVar4 + 1] == '\\')) {
          _Size = iVar3 - iVar4;
          _AssertValidReadPtr(param_1 + iVar4 + 1,_Size);
          _AssertValidWritePtr(param_1 + iVar4,_Size);
          _memmove(param_1 + iVar4,param_1 + iVar4 + 1,_Size);
          iVar3 = iStack_8 + -1;
          iStack_4 = iStack_4 + -1;
          iStack_8 = iVar3;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iStack_4);
  }
  return;
}



undefined4 FUN_102db7c0(char *param_1,undefined4 param_2)

{
  int iVar1;
  
  if (((*param_1 == '\0') || (iVar1 = FUN_102da170(param_1,&DAT_10480084), iVar1 == 0)) ||
     (iVar1 = FUN_102da170(param_1,&DAT_10480080), iVar1 == 0)) {
    return 0;
  }
  iVar1 = FUN_102da090(param_1);
  if ((param_1[iVar1 + -1] == '\\') || (param_1[iVar1 + -1] == '/')) {
    iVar1 = iVar1 + -1;
  }
  while( true ) {
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        FUN_102db0e0(param_1,param_2,&DAT_1048007c,0x5c);
        return 1;
      }
      return 1;
    }
    if ((param_1[iVar1 + -1] == '\\') || (param_1[iVar1 + -1] == '/')) break;
    iVar1 = iVar1 + -1;
  }
  param_1[iVar1] = '\0';
  FUN_102da9c0(param_1,0x5c);
  return 1;
}



void FUN_102db860(undefined4 param_1,char *param_2,size_t param_3)

{
  char *_Source;
  
  *param_2 = '\0';
  _Source = (char *)FUN_102daab0(param_1);
  if (_Source != (char *)0x0) {
    _AssertValidWritePtr(param_2,param_3);
    AssertValidStringPtr(_Source,0xffffff);
    _strncpy(param_2,_Source,param_3);
    if (0 < (int)param_3) {
      param_2[param_3 - 1] = '\0';
    }
  }
  return;
}



void FUN_102db8b0(char *param_1,size_t param_2,char *param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = *param_3;
  if ((((cVar1 == '\0') || (param_3[1] != ':')) && (cVar1 != '/')) && (cVar1 != '\\')) {
    if ((param_4 == (char *)0x0) ||
       (((cVar1 = *param_4, cVar1 == '\0' || (param_4[1] != ':')) &&
        ((cVar1 != '/' && (cVar1 != '\\')))))) {
      pcVar2 = __getcwd(param_1,param_2);
      if (pcVar2 == (char *)0x0) {
        Error("V_MakeAbsolutePath: _getcwd failed.");
      }
      if (param_4 != (char *)0x0) {
        FUN_102dad30(param_1,param_2);
        FUN_102da8e0(param_1,param_4,param_2,0xffffffff);
      }
    }
    else {
      FUN_102db010(param_1,param_4,param_2);
    }
    FUN_102dad30(param_1,param_2);
    FUN_102da8e0(param_1,param_3,param_2,0xffffffff);
  }
  else {
    _AssertValidWritePtr(param_1,param_2);
    AssertValidStringPtr(param_3,0xffffff);
    _strncpy(param_1,param_3,param_2);
    if (0 < (int)param_2) {
      param_1[param_2 - 1] = '\0';
    }
  }
  cVar1 = FUN_102dab00(param_1,0x5c);
  if (cVar1 == '\0') {
    Error("V_MakeAbsolutePath: tried to \"..\" past the root.");
  }
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    if ((*param_1 == '/') || (*param_1 == '\\')) {
      *param_1 = '\\';
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return;
}



void FUN_102db9d0(char *param_1,size_t param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  
  _AssertValidWritePtr(param_1,param_2);
  AssertValidStringPtr(param_3,0xffffff);
  _strncpy(param_1,param_3,param_2);
  if (0 < (int)param_2) {
    param_1[param_2 - 1] = '\0';
  }
  cVar1 = *param_1;
  pcVar2 = param_1;
  while (cVar1 != '\0') {
    if ((*pcVar2 == '/') || (*pcVar2 == '\\')) {
      *pcVar2 = '\\';
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  FUN_102dab00(param_1,0x5c);
  FUN_102db710(param_1);
  AssertValidStringPtr(param_1,0xffffff);
  __strlwr(param_1);
  return;
}



uint FUN_102dba50(char *param_1,char *param_2,char *param_3,char *param_4,int param_5,char param_6)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar3 = param_2;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  pcVar1 = param_3 + 1;
  do {
    cVar2 = *param_3;
    param_3 = param_3 + 1;
  } while (cVar2 != '\0');
  *param_4 = '\0';
  pcVar6 = param_4;
  while( true ) {
    pcVar7 = param_4 + (param_5 - (int)pcVar6);
    if (param_6 == '\0') {
      pcVar4 = (char *)FUN_102da6a0();
    }
    else {
      pcVar4 = _strstr(param_1,param_2);
    }
    if (pcVar4 == (char *)0x0) {
      pcVar3 = param_1;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      FUN_102db010(pcVar6,param_1,pcVar7);
      return (uint)((int)pcVar3 - (int)(param_1 + 1) <= (int)(pcVar7 + -1));
    }
    uVar5 = FUN_102dadc0(pcVar7);
    if (((char)uVar5 == '\0') || ((int)(pcVar7 + -1) < (int)pcVar4 - (int)param_1)) break;
    do {
      pcVar7 = pcVar6;
      pcVar6 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    uVar5 = FUN_102dadc0(param_4 + (param_5 - (int)pcVar7));
    if ((char)uVar5 == '\0') break;
    param_1 = param_1 + (int)(pcVar3 + (((int)pcVar4 - (int)param_1) - (int)(param_2 + 1)));
    pcVar6 = pcVar7 + ((int)param_3 - (int)pcVar1);
  }
  return uVar5 & 0xffffff00;
}



void FUN_102dbb50(int param_1,int param_2,char *param_3)

{
  char cVar1;
  long lVar2;
  int iVar3;
  char *_Str;
  undefined4 *puVar4;
  char local_80 [127];
  undefined1 uStack_1;
  
  _AssertValidWritePtr(local_80,0x80);
  AssertValidStringPtr(param_3,0xffffff);
  _strncpy(local_80,param_3,0x80);
  _Str = local_80;
  iVar3 = 0;
  uStack_1 = 0;
  if (0 < param_2) {
    do {
      lVar2 = _atol(_Str);
      *(long *)(param_1 + iVar3 * 4) = lVar2;
      cVar1 = *_Str;
      while( true ) {
        if (cVar1 == '\0') goto LAB_102dbbe5;
        if (cVar1 == ' ') break;
        cVar1 = _Str[1];
        _Str = _Str + 1;
      }
      if (*_Str == '\0') break;
      _Str = _Str + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_2);
  }
LAB_102dbbe5:
  iVar3 = iVar3 + 1;
  if (iVar3 < param_2) {
    puVar4 = (undefined4 *)(param_1 + iVar3 * 4);
    for (param_2 = param_2 - iVar3; param_2 != 0; param_2 = param_2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}



void FUN_102dbc10(undefined1 *param_1,undefined4 param_2)

{
  undefined1 local_10 [4];
  undefined1 local_c;
  undefined1 local_8;
  undefined1 local_4;
  
  FUN_102dbb50(local_10,4,param_2);
  *param_1 = local_10[0];
  param_1[1] = local_c;
  param_1[2] = local_8;
  param_1[3] = local_4;
  return;
}



void FUN_102dbc50(undefined4 param_1,undefined **param_2)

{
  int *piVar1;
  int *piVar2;
  
  if ((DAT_105c6214 != (int *)0x0) && (DAT_105c61b4 == '\0')) {
    DAT_105c61b0 = param_1;
    DAT_105c61b4 = '\x01';
    DAT_1051fe3c = (**(code **)(*DAT_105c6214 + 0x14))();
    piVar2 = DAT_105c61a8;
    DAT_105c61ac = param_2;
    if (param_2 == (undefined **)0x0) {
      DAT_105c61ac = &PTR_PTR_1051fe48;
    }
    while (piVar2 != (int *)0x0) {
      piVar1 = (int *)piVar2[1];
      (**(code **)(*piVar2 + 0xc))(DAT_105c61b0);
      (**(code **)(*piVar2 + 0x2c))();
      piVar2 = piVar1;
    }
    (**(code **)(*DAT_105c6214 + 0x70))();
    (**(code **)(*DAT_105c6214 + 0x94))();
    DAT_105c61a8 = (int *)0x0;
  }
  return;
}



void FUN_102dbd00(void)

{
  if ((DAT_105c6214 != (int *)0x0) && (DAT_105c61b4 != '\0')) {
    (**(code **)(*DAT_105c6214 + 0x74))(DAT_1051fe3c);
    (**(code **)(*DAT_105c6214 + 0x20))(DAT_1051fe3c);
    DAT_1051fe3c = 0xffffffff;
    DAT_105c61b4 = '\0';
  }
  return;
}



void __fastcall FUN_102dbdb0(undefined4 param_1)

{
  if (DAT_105c6214 != (int *)0x0) {
    (**(code **)(*DAT_105c6214 + 0x1c))(param_1);
  }
  return;
}



int * __thiscall
FUN_102dbe00(int *param_1,int param_2,int param_3,undefined *param_4,uint param_5,code *param_6)

{
  code *pcVar1;
  
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) & 0xf9;
  param_1[6] = param_3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  *param_1 = (int)&PTR_LAB_1048011c;
  pcVar1 = param_6;
  if (param_6 == (code *)0x0) {
    pcVar1 = FUN_1026b030;
  }
  param_1[7] = (int)pcVar1;
  *(byte *)(param_1 + 8) =
       (param_6 != (code *)0x0 ^ *(byte *)(param_1 + 8)) & 1 ^ *(byte *)(param_1 + 8);
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = param_2;
  if (param_4 == (undefined *)0x0) {
    param_4 = PTR_DAT_1051fe74;
  }
  param_1[4] = (int)param_4;
  param_1[5] = param_5;
  if ((param_5 & 1) == 0) {
    param_1[1] = (int)DAT_105c61a8;
    DAT_105c61a8 = param_1;
  }
  else {
    param_1[1] = 0;
  }
  if (DAT_105c61ac != 0) {
    (**(code **)(*param_1 + 0x2c))();
  }
  return param_1;
}



int * __thiscall
FUN_102dbea0(int *param_1,int param_2,int param_3,undefined *param_4,uint param_5,code *param_6)

{
  code *pcVar1;
  
  *(byte *)(param_1 + 8) = *(byte *)(param_1 + 8) | 2;
  param_1[6] = param_3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  *param_1 = (int)&PTR_LAB_1048011c;
  pcVar1 = param_6;
  if (param_6 == (code *)0x0) {
    pcVar1 = FUN_1026b030;
  }
  param_1[7] = (int)pcVar1;
  *(byte *)(param_1 + 8) = param_6 != (code *)0x0 | *(byte *)(param_1 + 8) & 0xfa;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = param_2;
  if (param_4 == (undefined *)0x0) {
    param_4 = PTR_DAT_1051fe74;
  }
  param_1[4] = (int)param_4;
  param_1[5] = param_5;
  if ((param_5 & 1) == 0) {
    param_1[1] = (int)DAT_105c61a8;
    DAT_105c61a8 = param_1;
  }
  else {
    param_1[1] = 0;
  }
  if (DAT_105c61ac != 0) {
    (**(code **)(*param_1 + 0x2c))();
  }
  return param_1;
}



int * __thiscall
FUN_102dbf40(int *param_1,int param_2,int param_3,undefined *param_4,uint param_5,int param_6)

{
  param_1[6] = param_3;
  param_1[7] = param_6;
  *(byte *)(param_1 + 8) = param_6 != 0 | *(byte *)(param_1 + 8) & 0xfc | 4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  *param_1 = (int)&PTR_LAB_1048011c;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = param_2;
  if (param_4 == (undefined *)0x0) {
    param_4 = PTR_DAT_1051fe74;
  }
  param_1[4] = (int)param_4;
  param_1[5] = param_5;
  if ((param_5 & 1) == 0) {
    param_1[1] = (int)DAT_105c61a8;
    DAT_105c61a8 = param_1;
  }
  else {
    param_1[1] = 0;
  }
  if (DAT_105c61ac != 0) {
    (**(code **)(*param_1 + 0x2c))();
  }
  return param_1;
}



void __fastcall FUN_102dbfd0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_104800e4;
  return;
}



void __fastcall FUN_102dc030(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1048019c;
  param_1[6] = &PTR_FUN_1048017c;
  if (param_1[9] != 0) {
    FUN_10046ec0(param_1[9]);
    param_1[9] = 0;
  }
  *param_1 = &PTR_LAB_104800e4;
  return;
}



void __fastcall FUN_102dc0d0(undefined4 param_1)

{
  if (DAT_105c61ac != (undefined4 *)0x0) {
    (**(code **)*DAT_105c61ac)(param_1);
  }
  return;
}



void __fastcall FUN_102dc0f0(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  double dVar4;
  int *unaff_retaddr;
  undefined1 auStack_30 [4];
  float fVar5;
  int aiStack_28 [10];
  
  cVar1 = (**(code **)(*param_1 + 8))();
  if ((cVar1 != '\0') && (DAT_105c6214 != (int *)0x0)) {
    cVar1 = (**(code **)(*DAT_105c6214 + 0x80))();
    if (cVar1 == '\0') {
      (**(code **)(*DAT_105c6214 + 0x8c))(param_1,unaff_retaddr);
      return;
    }
  }
  aiStack_28[0] = param_1[0xb];
  piVar3 = unaff_retaddr;
  if (unaff_retaddr == (int *)0x0) {
    piVar3 = (int *)&DAT_103b65cf;
  }
  fVar5 = 0.0;
  if (unaff_retaddr != (int *)0x0) {
    dVar4 = _atof((char *)unaff_retaddr);
    fVar5 = (float)dVar4;
  }
  cVar1 = (**(code **)(*param_1 + 0x3c))(auStack_30 + 4);
  if (cVar1 != '\0') {
    FUN_102db0e0(aiStack_28,0x20,&DAT_103c6998,0x3816000000000000);
    piVar3 = aiStack_28;
  }
  param_1[0xb] = 0xb00000;
  iVar2 = FUN_10362b70();
  param_1[0xc] = iVar2;
  if ((param_1[5] & 0x1000U) == 0) {
    (**(code **)(*param_1 + 0x40))(piVar3,fVar5);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_102dc1d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 auStack_24 [2];
  size_t asStack_1c [3];
  
  asStack_1c[2] = 0x102dc1e6;
  iVar2 = -(*(int *)(param_1 + 0x28) + 0xfU & 0xfffffff0);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  *(int *)((int)asStack_1c + iVar2 + 8) = *(int *)(param_1 + 0x28);
  *(undefined4 *)((int)asStack_1c + iVar2 + 4) = uVar4;
  *(int *)((int)asStack_1c + iVar2) = (int)asStack_1c + iVar2 + 0xc;
  *(undefined4 *)((int)auStack_24 + iVar2 + 4) = 0x102dc1f3;
  _memcpy(*(void **)((int)asStack_1c + iVar2),*(void **)((int)asStack_1c + iVar2 + 4),
          *(size_t *)((int)asStack_1c + iVar2 + 8));
  *(undefined4 *)((int)auStack_24 + iVar2 + 4) = param_2;
  *(undefined4 *)((int)auStack_24 + iVar2) = 0x102dc1fc;
  iVar3 = FUN_102da090();
  iVar3 = iVar3 + 1;
  puVar6 = (undefined1 *)((int)asStack_1c + iVar2 + 0xc);
  if (*(int *)(param_1 + 0x28) < iVar3) {
    puVar6 = (undefined1 *)((int)asStack_1c + iVar2 + 0xc);
    if (*(int *)(param_1 + 0x24) != 0) {
      *(int *)((int)asStack_1c + iVar2 + 8) = *(int *)(param_1 + 0x24);
      *(undefined4 *)((int)asStack_1c + iVar2 + 4) = 0x102dc216;
      FUN_10046ec0();
      puVar6 = (undefined1 *)((int)asStack_1c + iVar2 + 0xc);
    }
    *(int *)(puVar6 + -4) = iVar3;
    *(undefined4 *)(puVar6 + -8) = 0x102dc21f;
    uVar4 = FUN_10001090();
    *(undefined4 *)(param_1 + 0x24) = uVar4;
    *(int *)(param_1 + 0x28) = iVar3;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  *(int *)(puVar6 + -4) = iVar3;
  *(undefined4 *)(puVar6 + -8) = param_2;
  *(undefined4 *)(puVar6 + -0xc) = uVar4;
  *(undefined4 *)(puVar6 + -0x10) = 0x102dc236;
  _memcpy(*(void **)(puVar6 + -0xc),*(void **)(puVar6 + -8),*(size_t *)(puVar6 + -4));
  pcVar1 = *(code **)(param_1 + 0x44);
  if (pcVar1 != (code *)0x0) {
    *(undefined4 *)(puVar6 + -4) = extraout_ECX;
    *(undefined4 *)(puVar6 + -4) = param_3;
    *(int *)(puVar6 + -8) = (int)asStack_1c + iVar2 + 0xc;
    *(int *)(puVar6 + -0xc) = param_1 + 0x18;
    puVar5 = puVar6 + -0x10;
    *(undefined4 *)(puVar6 + -0x10) = 0x102dc24e;
    (*pcVar1)();
    puVar6 = puVar5 + 0xc;
  }
  if (DAT_105c6214 != (int *)0x0) {
    pcVar1 = *(code **)(*DAT_105c6214 + 0x48);
    *(int **)(puVar6 + -4) = DAT_105c6214;
    *(undefined4 *)(puVar6 + -4) = param_3;
    *(int *)(puVar6 + -8) = (int)asStack_1c + iVar2 + 0xc;
    *(int *)(puVar6 + -0xc) = param_1;
    *(undefined4 *)(puVar6 + -0x10) = 0x102dc26b;
    (*pcVar1)();
  }
  return;
}



void __thiscall FUN_102dc2d0(int *param_1,float param_2)

{
  char cVar1;
  int iVar2;
  float10 extraout_ST0;
  undefined1 uStack00000000;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_22 [30];
  int iStack_4;
  
  if ((float)param_1[0xb] != param_2) {
    cVar1 = (**(code **)(*param_1 + 8))(0xb00000);
    if (((cVar1 != '\0') && (DAT_105c6214 != (int *)0x0)) &&
       (cVar1 = (**(code **)(*DAT_105c6214 + 0x80))(), cVar1 == '\0')) {
      (**(code **)(*DAT_105c6214 + 0x84))();
      return;
    }
    puVar3 = (undefined1 *)register0x00000010;
    (**(code **)(*param_1 + 0x3c))(&uStack00000000);
    iVar4 = param_1[0xb];
    param_1[0xb] = iStack_4;
    iVar2 = FUN_10362b70(puVar3,iVar4);
    param_1[0xc] = iVar2;
    if ((param_1[5] & 0x1000U) == 0) {
      FUN_102db0e0(auStack_22 + -6,0x20,&DAT_103c6998,(double)extraout_ST0);
      (**(code **)(*param_1 + 0x40))(auStack_22 + -6,iVar4);
      return;
    }
  }
  return;
}



void __thiscall
FUN_102dc470(int *param_1,int param_2,char *param_3,uint param_4,undefined *param_5,
            undefined1 param_6,int param_7,undefined1 param_8,int param_9,int param_10)

{
  char *pcVar1;
  char cVar2;
  void *_Dst;
  int iVar3;
  double dVar4;
  
  param_1[7] = (int)param_1;
  if (param_3 == (char *)0x0) {
    param_3 = PTR_DAT_1051fe78;
  }
  param_1[0xe] = param_7;
  *(undefined1 *)(param_1 + 0xd) = param_6;
  param_1[0x10] = param_9;
  *(undefined1 *)(param_1 + 0xf) = param_8;
  param_1[8] = (int)param_3;
  param_1[0x11] = param_10;
  pcVar1 = param_3 + 1;
  do {
    cVar2 = *param_3;
    param_3 = param_3 + 1;
  } while (cVar2 != '\0');
  param_1[10] = (int)(param_3 + (1 - (int)pcVar1));
  _Dst = (void *)FUN_10001090(param_3 + (1 - (int)pcVar1));
  param_1[9] = (int)_Dst;
  _memcpy(_Dst,(void *)param_1[8],param_1[10]);
  dVar4 = _atof((char *)param_1[9]);
  param_1[0xb] = (int)(float)dVar4;
  iVar3 = FUN_10362b70();
  param_1[0xc] = iVar3;
  if (((param_4 & 0x84200) == 0) && (-1 < (char)param_4)) {
    param_4 = param_4 | 2;
  }
  param_1[3] = param_2;
  *(undefined1 *)(param_1 + 2) = 0;
  if (param_5 == (undefined *)0x0) {
    param_5 = PTR_DAT_1051fe74;
  }
  param_1[4] = (int)param_5;
  param_1[5] = param_4;
  if ((param_4 & 1) == 0) {
    param_1[1] = (int)DAT_105c61a8;
    DAT_105c61a8 = param_1;
  }
  else {
    param_1[1] = 0;
  }
  if (DAT_105c61ac != 0) {
    (**(code **)(*param_1 + 0x2c))();
  }
  return;
}



void __fastcall FUN_102dc560(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102dc568. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0x30))();
  return;
}



void __thiscall FUN_102dc570(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 4) + 0x34))(param_2);
  return;
}



void __fastcall FUN_102dc590(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102dc598. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 4) + 0x38))();
  return;
}



void __fastcall FUN_102dc5a0(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + 0x1c) + 0x18) + 8))
            (*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x20));
  return;
}



undefined4 __thiscall FUN_102dc5c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  *param_2 = *(undefined4 *)(iVar1 + 0x38);
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x34));
}



undefined4 __thiscall FUN_102dc5e0(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  *param_2 = *(undefined4 *)(iVar1 + 0x40);
  return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x3c));
}



undefined4 __fastcall FUN_102dc600(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x20);
}


undefined DAT_105c61d8;
char DAT_105c61b5;
undefined DAT_105c60a8;
undefined *PTR_LAB_1048015c;
undefined *PTR_FUN_104801f0;
undefined *PTR_FUN_10480214;
char DAT_1051feb7;
char DAT_1051feb8;
undefined4 DAT_1051fec0;
char DAT_105c621c;
int DAT_105c6214;
int DAT_105c6210;
int DAT_105c6218;
undefined4 DAT_105c6210;
undefined4 DAT_105c6214;
undefined4 DAT_105c6218;
undefined1 DAT_105c6228;
undefined1 DAT_105c6229;
undefined DAT_105c66e4;
int DAT_105c66e0;
undefined DAT_104803d0;
undefined DAT_10404970;
undefined DAT_10404974;
undefined DAT_10480428;
undefined DAT_10480430;
undefined DAT_105c66e8;
undefined DAT_10480440;
undefined DAT_10480488;
int DAT_1052006c;
int DAT_10520070;
undefined DAT_1051ff68;
undefined DAT_104805b4;
undefined *PTR_s_unknown_1051ff50;
undefined4 DAT_105c6634;
int DAT_105c6638;
undefined *PTR_DAT_10520068;
undefined4 DAT_10520070;
undefined DAT_10520078;
uint DAT_105c6b00;
undefined2 DAT_105c6af8;
undefined2 DAT_105c6afa;
undefined2 DAT_105c6afc;
undefined2 DAT_105c6afe;
char DAT_105c6b04;
int DAT_105c6ae8;
int DAT_105c6b0c;
int DAT_105c6b08;
undefined *PTR_FUN_10480658;
int DAT_105c6b10;
undefined DAT_105c6b1c;
undefined1 DAT_1052048c;
undefined DAT_105c6b38;
undefined DAT_105c7548;
pointer PTR_FUN_104806a4;
undefined FUN_102e3330;
undefined FUN_1001c610;
undefined DAT_104806c0;
undefined4 *DAT_105c7e58;
undefined DAT_10480ac0;
undefined FUN_102e4280;
undefined DAT_10480acc;
char DAT_105c7e5c;
undefined *DAT_105c7e60;
uint DAT_105c7e74;
undefined2 DAT_105c7e6c;
undefined2 DAT_105c7e6e;
undefined2 DAT_105c7e70;
undefined2 DAT_105c7e72;
undefined LAB_102e49e0;
undefined LAB_102e4a00;
undefined DAT_105c7f08;
undefined DAT_105c8fa8;
int DAT_105c8fa4;
undefined DAT_10480bd0;
undefined DAT_10480be8;
undefined LAB_102e6dc0;
undefined FUN_102e6d00;
undefined DAT_105205c0;
undefined DAT_105c8fb4;
undefined DAT_105205b0;
undefined DAT_105205d0;
float UNK_105205b4;
float UNK_105205b8;
float UNK_105205bc;
float UNK_105205c4;
float UNK_105205c8;
float UNK_105205cc;
float UNK_105205d4;
float UNK_105205d8;
float UNK_105205dc;
undefined DAT_105c91bc;
undefined DAT_10524698;
undefined DAT_1052469c;
undefined DAT_105246a0;
undefined DAT_105246a4;
undefined DAT_105246a8;
undefined DAT_105246ac;
undefined DAT_105246b0;
undefined DAT_105246b4;
undefined DAT_105246b8;
undefined DAT_105246bc;
undefined DAT_105246c0;
undefined DAT_105246c4;
undefined DAT_105246c8;
undefined DAT_105246cc;
pointer PTR_s_delay_10524690;
undefined DAT_105c91c0;
undefined DAT_10524770;
undefined DAT_10524790;
undefined DAT_10524708;
undefined DAT_1052470c;
undefined DAT_10524710;
undefined DAT_10524714;
undefined DAT_10524718;
undefined DAT_1052471c;
undefined DAT_10524720;
undefined DAT_10524724;
undefined DAT_10524728;
undefined DAT_1052472c;
undefined DAT_10524730;
undefined DAT_10524734;
undefined DAT_10524738;
undefined DAT_1052473c;
undefined DAT_10524740;
undefined DAT_10524744;
undefined DAT_10524748;
undefined DAT_1052474c;
undefined DAT_10524750;
undefined DAT_10524754;
undefined DAT_10524758;
undefined DAT_1052475c;
undefined DAT_10524760;
undefined DAT_10524764;
undefined DAT_10524768;
undefined DAT_1052476c;
undefined DAT_10524774;
undefined DAT_10524778;
undefined DAT_1052477c;
undefined DAT_10524780;
undefined DAT_10524784;
undefined DAT_10524788;
undefined DAT_1052478c;
undefined DAT_10524794;
undefined DAT_10524798;
undefined DAT_1052479c;
undefined DAT_105247a0;
undefined DAT_105247a4;
undefined DAT_105247a8;
undefined DAT_105247ac;
undefined DAT_105247b0;
undefined DAT_105247b4;
undefined DAT_105247b8;
undefined DAT_105247bc;
undefined DAT_105247c0;
undefined DAT_105247c4;
undefined DAT_105247c8;
undefined DAT_105247cc;
undefined DAT_105247d0;
undefined DAT_105247d4;
undefined DAT_105247d8;
undefined DAT_105247dc;
undefined DAT_105247e0;
undefined DAT_105247e4;
undefined DAT_105247e8;
undefined DAT_105247ec;
undefined DAT_105247f0;
undefined DAT_105247f4;
undefined DAT_105247f8;
undefined DAT_105247fc;
undefined DAT_10524800;
undefined DAT_10524804;
undefined DAT_10524808;
undefined DAT_1052480c;
undefined DAT_10524810;
undefined DAT_10524814;
undefined DAT_10524818;
undefined DAT_1052481c;
undefined DAT_10524828;
undefined DAT_10524820;
undefined DAT_10524824;
undefined DAT_1052482c;
undefined DAT_10524830;
undefined DAT_10524834;
undefined DAT_10524838;
undefined DAT_1052483c;
undefined DAT_10524840;
undefined DAT_10524844;
undefined DAT_10524848;
undefined DAT_1052484c;
undefined DAT_10524850;
undefined DAT_10524854;
undefined DAT_10524858;
undefined DAT_1052485c;
undefined DAT_10524860;
undefined DAT_10524864;
undefined DAT_10524868;
undefined DAT_1052486c;
undefined DAT_10524870;
undefined DAT_10524874;
undefined DAT_10524878;
undefined DAT_1052487c;
undefined DAT_10524880;
undefined DAT_10524884;
undefined DAT_10524888;
undefined DAT_1052488c;
undefined DAT_10524890;
undefined DAT_10524894;
undefined DAT_10524898;
undefined DAT_1052489c;
undefined DAT_105248a0;
undefined DAT_105248a4;
undefined DAT_105248a8;
undefined DAT_105248ac;
undefined DAT_105248b0;
undefined DAT_105248b4;
undefined DAT_105248b8;
undefined DAT_105248bc;
undefined DAT_105248c0;
undefined DAT_105248c4;
undefined DAT_105248c8;
undefined DAT_105248cc;
undefined DAT_105248d0;
undefined DAT_105248d4;
undefined DAT_105248d8;
undefined DAT_105248dc;
undefined DAT_105248e0;
undefined DAT_105248e4;
undefined DAT_105248e8;
undefined DAT_105248ec;
undefined DAT_105248f0;
undefined DAT_105248f4;
undefined DAT_105248f8;
undefined DAT_105248fc;
undefined DAT_10524900;
undefined DAT_10524904;
undefined DAT_10524908;
undefined DAT_1052490c;
undefined DAT_10524910;
undefined DAT_10524914;
undefined DAT_10524918;
undefined DAT_1052491c;
undefined DAT_10524920;
undefined DAT_10524924;
undefined DAT_10524928;
undefined DAT_1052492c;
undefined DAT_10524930;
undefined DAT_10524934;
undefined DAT_10524938;
undefined DAT_1052493c;
undefined DAT_10524940;
undefined DAT_10524944;
undefined DAT_10524948;
undefined DAT_1052494c;
undefined DAT_10524950;
undefined DAT_10524954;
undefined DAT_10524958;
undefined DAT_1052495c;
undefined DAT_105249c4;
undefined DAT_105249e4;
undefined DAT_10524960;
undefined DAT_10524964;
undefined DAT_10524968;
undefined DAT_1052496c;
undefined DAT_10524970;
undefined DAT_10524974;
undefined DAT_10524978;
undefined DAT_1052497c;
undefined DAT_10524980;
undefined DAT_10524984;
undefined DAT_10524988;
undefined DAT_1052498c;
undefined DAT_10524990;
undefined DAT_10524994;
undefined DAT_10524998;
undefined DAT_1052499c;
undefined DAT_105249a0;
undefined DAT_105249a4;
undefined DAT_105249a8;
undefined DAT_105249ac;
undefined DAT_105249b0;
undefined DAT_105249b4;
undefined DAT_105249b8;
undefined DAT_105249bc;
undefined DAT_105249c0;
undefined DAT_105249c8;
undefined DAT_105249cc;
undefined DAT_105249d0;
undefined DAT_105249d4;
undefined DAT_105249d8;
undefined DAT_105249dc;
undefined DAT_105249e0;
undefined DAT_105249e8;
undefined DAT_105249ec;
undefined DAT_105249f0;
undefined DAT_105249f4;
undefined DAT_105249f8;
undefined DAT_105249fc;
undefined DAT_10524a00;
undefined DAT_10524a04;
undefined DAT_10524a08;
undefined DAT_10524a0c;
undefined DAT_10524a10;
undefined DAT_10524a14;
undefined DAT_10524a18;
undefined DAT_10524a1c;
undefined DAT_10524a20;
undefined DAT_10524a24;
undefined DAT_10524a28;
undefined DAT_10524a2c;
undefined DAT_10524a30;
undefined DAT_10524a34;
undefined DAT_10524a38;
undefined DAT_10524a3c;
undefined DAT_10524a40;
undefined DAT_10524a44;
undefined DAT_10524a48;
undefined DAT_10524a4c;
undefined DAT_10524a50;
undefined DAT_10524a54;
undefined DAT_10524a58;
undefined DAT_10524a5c;
undefined DAT_10524a60;
undefined DAT_10524a64;
undefined DAT_10524a68;
undefined DAT_10524a6c;
undefined DAT_10524a70;
undefined DAT_10524a74;
undefined DAT_10524a78;
undefined DAT_10524a7c;
undefined DAT_10524a80;
undefined DAT_10524a84;
undefined DAT_10524a88;
undefined DAT_10524a8c;
undefined DAT_10524a90;
undefined DAT_10524a94;
undefined DAT_10524a98;
undefined DAT_10524a9c;
undefined DAT_10524ae8;
undefined DAT_10524b28;
undefined DAT_10524b08;
undefined DAT_10524b48;
undefined DAT_10524b68;
undefined DAT_10524ac4;
undefined DAT_10524aa0;
undefined DAT_10524aa4;
undefined DAT_10524aa8;
undefined DAT_10524aac;
undefined DAT_10524ab0;
undefined DAT_10524ab4;
undefined DAT_10524ab8;
undefined DAT_10524abc;
undefined DAT_10524ac0;
undefined DAT_10524ac8;
undefined DAT_10524acc;
undefined DAT_10524ad0;
undefined DAT_10524ad4;
undefined DAT_10524ad8;
undefined DAT_10524adc;
undefined DAT_10524ae0;
undefined DAT_10524ae4;
undefined DAT_10524aec;
undefined DAT_10524af0;
undefined DAT_10524af4;
undefined DAT_10524af8;
undefined DAT_10524afc;
undefined DAT_10524b00;
undefined DAT_10524b04;
undefined DAT_10524b0c;
undefined DAT_10524b10;
undefined DAT_10524b14;
undefined DAT_10524b18;
undefined DAT_10524b1c;
undefined DAT_10524b20;
undefined DAT_10524b24;
undefined DAT_10524b2c;
undefined DAT_10524b30;
undefined DAT_10524b34;
undefined DAT_10524b38;
undefined DAT_10524b3c;
undefined DAT_10524b40;
undefined DAT_10524b44;
undefined DAT_10524b4c;
undefined DAT_10524b50;
undefined DAT_10524b54;
undefined DAT_10524b58;
undefined DAT_10524b5c;
undefined DAT_10524b60;
undefined DAT_10524b64;
undefined DAT_10524b6c;
undefined DAT_10524b70;
undefined DAT_10524b74;
undefined DAT_10524b78;
undefined DAT_10524b7c;
undefined DAT_10524b80;
undefined DAT_10524b84;
undefined DAT_10524b88;
undefined DAT_10524b8c;
undefined DAT_10524b90;
undefined DAT_10524b94;
undefined DAT_10524b98;
undefined DAT_10524b9c;
undefined DAT_103c5724;
pointer PTR_s_max_particles_10524700;
undefined4 DAT_105c8fc0;
undefined4 DAT_105c9000;
undefined *PTR_DAT_10524600;
undefined DAT_105c91e8;
undefined DAT_105c91d4;
undefined DAT_105c91d8;
undefined DAT_105c91dc;
undefined DAT_105c91e0;
undefined DAT_105c91e4;
undefined LAB_103b0c60;
undefined DAT_105c9200;
undefined DAT_105c91ec;
undefined DAT_105c91f0;
undefined DAT_105c91f4;
undefined DAT_105c91f8;
undefined DAT_105c91fc;
undefined LAB_103b0c50;
undefined1 DAT_105c91c4;
undefined1 DAT_105c91cc;
undefined DAT_105c9040;
undefined4 DAT_105c9064;
undefined4 DAT_105c91c8;
undefined4 DAT_105c91d0;
undefined4 DAT_105c91b8;
int DAT_10524604;
pointer PTR_PTR_1052468c;
char DAT_105c9204;
char DAT_105c9205;
undefined DAT_105c9228;
undefined DAT_10524c20;
undefined DAT_10524c24;
undefined DAT_10524c28;
undefined DAT_10524c2c;
undefined DAT_10524c30;
undefined DAT_10524c34;
undefined DAT_10524c38;
undefined DAT_10524c3c;
undefined DAT_10524c40;
undefined DAT_10524c44;
undefined DAT_10524c48;
undefined DAT_10524c4c;
undefined DAT_10524c50;
undefined DAT_10524c54;
undefined DAT_10524c58;
undefined DAT_10524c5c;
undefined DAT_10524c60;
undefined DAT_10524c64;
undefined DAT_10524c68;
undefined DAT_10524c6c;
undefined DAT_10524c70;
undefined DAT_10524c74;
undefined DAT_10524c78;
undefined DAT_10524c7c;
undefined DAT_10524c80;
undefined DAT_10524c84;
undefined DAT_10524c88;
undefined DAT_10524c8c;
undefined DAT_10524c90;
undefined DAT_10524c94;
undefined DAT_10524c98;
undefined DAT_10524c9c;
undefined DAT_10524ca0;
undefined DAT_10524ca4;
undefined DAT_10524ca8;
undefined DAT_10524cac;
undefined DAT_10524cb0;
undefined DAT_10524cb4;
undefined DAT_10524cb8;
undefined DAT_10524cbc;
undefined DAT_10524cc0;
undefined DAT_10524cc4;
undefined DAT_10524cc8;
undefined DAT_10524ccc;
undefined DAT_10524cd0;
undefined DAT_10524cd4;
undefined DAT_10524cd8;
undefined DAT_10524cdc;
undefined DAT_10524ce0;
undefined DAT_10524ce4;
undefined DAT_10524ce8;
undefined DAT_10524cec;
undefined DAT_10524cf0;
undefined DAT_10524cf4;
undefined DAT_10524cf8;
undefined DAT_10524cfc;
undefined DAT_10524d00;
undefined DAT_10524d04;
undefined DAT_10524d08;
undefined DAT_10524d0c;
undefined DAT_10524d10;
undefined DAT_10524d14;
undefined DAT_10524d18;
undefined DAT_10524d1c;
undefined DAT_10524d20;
undefined DAT_10524d24;
undefined DAT_10524d28;
undefined DAT_10524d2c;
undefined DAT_10524d30;
undefined DAT_10524d34;
undefined DAT_10524d38;
undefined DAT_10524d3c;
undefined DAT_10524d40;
undefined DAT_10524d44;
undefined DAT_10524d48;
undefined DAT_10524d4c;
undefined DAT_10524d50;
undefined DAT_10524d54;
undefined DAT_10524d58;
undefined DAT_10524d5c;
undefined DAT_10524d60;
undefined DAT_10524d64;
undefined DAT_10524d68;
undefined DAT_10524d6c;
undefined DAT_10524d70;
undefined DAT_10524d74;
pointer PTR_s_operator_start_fadein_10524c18;
pointer PTR_PTR_10525620;
pointer PTR_PTR_1052563c;
pointer PTR_PTR_10525658;
pointer PTR_PTR_105256a4;
pointer PTR_PTR_105256c0;
undefined UNK_104c9bbc;
undefined DAT_104c9bb0;
undefined UNK_104c9bb4;
undefined UNK_104c9bb8;
pointer PTR_PTR_10525f54;
pointer PTR_PTR_10525f70;
pointer PTR_PTR_10525f8c;
pointer PTR_PTR_10525fa8;
pointer PTR_PTR_10525fc4;
pointer PTR_PTR_10526664;
pointer PTR_PTR_10526680;
pointer PTR_PTR_1052669c;
char DAT_105c92d0;
pointer PTR_PTR_1052b694;
pointer PTR_PTR_1052b6b0;
pointer PTR_PTR_1052b6cc;
pointer PTR_PTR_1052b6e8;
pointer PTR_PTR_1052b704;
pointer PTR_PTR_1052b720;
pointer PTR_PTR_1052b73c;
pointer PTR_PTR_1052b758;
pointer PTR_PTR_1052b774;
pointer PTR_PTR_1052b790;
pointer PTR_PTR_1052b7ac;
pointer PTR_PTR_1052b7c8;
pointer PTR_PTR_1052b7e4;
pointer PTR_PTR_1052b800;
pointer PTR_PTR_1052b81c;
pointer PTR_PTR_1052b838;
pointer PTR_PTR_1052b854;
pointer PTR_PTR_1052b870;
pointer PTR_PTR_1052b88c;
pointer PTR_PTR_1052b8a8;
pointer PTR_PTR_1052b8c4;
pointer PTR_PTR_1052b8e0;
pointer PTR_PTR_1052b8fc;
pointer PTR_PTR_1052b918;
pointer PTR_PTR_1052b934;
pointer PTR_PTR_1052b950;
pointer PTR_PTR_1052b96c;
pointer PTR_PTR_1052b988;
pointer PTR_PTR_1052b9a4;
pointer PTR_PTR_1052b9c0;
pointer PTR_PTR_1052b9dc;
pointer PTR_PTR_1052b9f8;
pointer PTR_PTR_1052ba14;
pointer PTR_PTR_1052ba30;
pointer PTR_PTR_1052ba4c;
pointer PTR_PTR_1052ba68;
pointer PTR_PTR_1052ba84;
pointer PTR_PTR_1052baa0;
pointer PTR_PTR_1052babc;
pointer PTR_PTR_1052bad8;
pointer PTR_PTR_1052baf4;
undefined DAT_104c9ae0;
pointer PTR_PTR_10530a2c;
pointer PTR_PTR_10530a48;
pointer PTR_PTR_10530a64;
pointer PTR_PTR_10530a80;
pointer PTR_PTR_10530a9c;
pointer PTR_PTR_10530ab8;
pointer PTR_PTR_10530ad4;
pointer PTR_PTR_10530af0;
pointer PTR_PTR_10530b0c;
pointer PTR_PTR_10530b28;
pointer PTR_PTR_10530b44;
pointer PTR_PTR_10530b60;
pointer PTR_PTR_10530b7c;
pointer PTR_PTR_10530b98;
pointer PTR_PTR_10530bb4;
pointer PTR_PTR_10530bd0;
pointer PTR_PTR_10530bec;
pointer PTR_PTR_10530c08;
pointer PTR_PTR_10530c24;
pointer PTR_PTR_10530c40;
pointer PTR_PTR_10530c5c;
pointer PTR_PTR_10530c78;
pointer PTR_PTR_10530c94;
pointer PTR_PTR_10530cb0;
pointer PTR_PTR_10530ccc;
pointer PTR_PTR_10530ce8;
pointer PTR_PTR_10530d20;
pointer PTR_PTR_10530d3c;
pointer PTR_PTR_10530d58;
pointer PTR_PTR_10530d74;
pointer PTR_PTR_10530d90;
pointer PTR_PTR_10530dac;
pointer PTR_PTR_10530dc8;
pointer PTR_PTR_10530de4;
pointer PTR_PTR_10530e00;
pointer PTR_PTR_10530e1c;
pointer PTR_PTR_10530e38;
pointer PTR_PTR_10530e54;
pointer PTR_PTR_10530e70;
pointer PTR_PTR_10530f18;
pointer PTR_PTR_10530f34;
pointer PTR_PTR_10530f50;
pointer PTR_PTR_10530f6c;
undefined DAT_10530ea0;
undefined DAT_105ce5f0;
undefined4 DAT_105c97b8;
undefined DAT_105ce5d8;
undefined DAT_105ce5d0;
undefined LAB_103231c0;
undefined DAT_105c97ac;
undefined4 DAT_105c97b0;
undefined *PTR_FUN_104880f4;
char DAT_105e1e68;
char DAT_105e1e74;
char DAT_105e1e75;
undefined LAB_10325370;
pointer PTR_s_UNKNOWN_10531db8;
pointer PTR_s_RGBA8888_10531dd4;
int DAT_105e24b0;
int DAT_105e24bc;
undefined DAT_105e24b8;
undefined DAT_105e24c0;
undefined DAT_105e24b4;
undefined DAT_105e2540;
undefined DAT_105e2542;
undefined DAT_105e2544;
undefined DAT_105e2546;
undefined DAT_105e2548;
undefined DAT_105e254a;
undefined DAT_105e254c;
undefined DAT_105e254e;
byte DAT_105e2530;
undefined1 DAT_105e2531;
byte DAT_105e2532;
byte DAT_105e2533;
byte DAT_105e2534;
byte DAT_105e2535;
byte DAT_105e2537;
byte DAT_105e2536;
byte DAT_105e2538;
byte DAT_105e2539;
byte DAT_105e253a;
byte DAT_105e253b;
byte DAT_105e253c;
byte DAT_105e253e;
byte DAT_105e253f;
byte DAT_105e253d;
undefined1 DAT_105e24f3;
undefined1 DAT_105e24f7;
undefined DAT_105e25a0;
undefined DAT_105e25a2;
undefined DAT_105e25a4;
undefined DAT_105e25a6;
undefined DAT_105e25a8;
undefined DAT_105e25aa;
undefined DAT_105e25ac;
undefined DAT_105e25ae;
byte DAT_105e2590;
undefined1 DAT_105e2591;
byte DAT_105e2592;
byte DAT_105e2593;
byte DAT_105e2594;
byte DAT_105e2595;
byte DAT_105e2597;
byte DAT_105e2596;
byte DAT_105e2598;
byte DAT_105e2599;
byte DAT_105e259a;
byte DAT_105e259b;
byte DAT_105e259c;
byte DAT_105e259e;
byte DAT_105e259f;
byte DAT_105e259d;
undefined1 DAT_105e2553;
undefined1 DAT_105e2557;
undefined DAT_105e2600;
undefined DAT_105e2602;
undefined DAT_105e2604;
undefined DAT_105e2606;
undefined DAT_105e2608;
undefined DAT_105e260a;
undefined DAT_105e260c;
undefined DAT_105e260e;
byte DAT_105e25f0;
undefined1 DAT_105e25f1;
byte DAT_105e25f2;
byte DAT_105e25f3;
byte DAT_105e25f4;
byte DAT_105e25f5;
byte DAT_105e25f7;
byte DAT_105e25f6;
byte DAT_105e25f8;
byte DAT_105e25f9;
byte DAT_105e25fa;
byte DAT_105e25fb;
byte DAT_105e25fc;
byte DAT_105e25fe;
byte DAT_105e25ff;
byte DAT_105e25fd;
undefined1 DAT_105e25b3;
undefined1 DAT_105e25b7;
undefined DAT_105e2660;
undefined DAT_105e2662;
undefined DAT_105e2664;
undefined DAT_105e2666;
undefined DAT_105e2668;
undefined DAT_105e266a;
undefined DAT_105e266c;
undefined DAT_105e266e;
byte DAT_105e2650;
undefined1 DAT_105e2651;
byte DAT_105e2652;
byte DAT_105e2653;
byte DAT_105e2654;
byte DAT_105e2655;
byte DAT_105e2657;
byte DAT_105e2656;
byte DAT_105e2658;
byte DAT_105e2659;
byte DAT_105e265a;
byte DAT_105e265b;
byte DAT_105e265c;
byte DAT_105e265e;
byte DAT_105e265f;
byte DAT_105e265d;
undefined1 DAT_105e2613;
undefined1 DAT_105e2617;
undefined LAB_10328720;
undefined LAB_10328a00;
undefined LAB_10328c60;
undefined LAB_10328ca0;
undefined LAB_10328cf0;
undefined LAB_10328d40;
undefined LAB_10328d80;
undefined LAB_10328dc0;
undefined LAB_10328e00;
undefined LAB_10328e60;
undefined LAB_10328ec0;
undefined LAB_10328f00;
undefined LAB_10328f50;
undefined LAB_10328fd0;
undefined LAB_10329040;
undefined LAB_103290d0;
undefined LAB_10329160;
undefined LAB_103291a0;
undefined LAB_10328740;
undefined LAB_10328780;
undefined LAB_103287c0;
undefined LAB_10328850;
undefined LAB_103288f0;
undefined LAB_10328920;
undefined LAB_10328970;
undefined LAB_103289c0;
undefined LAB_10328a40;
undefined LAB_10328a80;
undefined LAB_10328af0;
undefined LAB_10328b50;
undefined LAB_10328bc0;
undefined LAB_10328c30;
uint DAT_10538340;
uint DAT_105e2678;
undefined LAB_1032d090;
undefined LAB_1032d0f0;
undefined LAB_10387566;
undefined FUN_1032d0a0;
undefined1 DAT_105e2680;
int DAT_105e267c;
uint DAT_1053226c;
undefined *PTR_LAB_104886a4;
undefined LAB_1038761f;
undefined DAT_104c8e08;
undefined LAB_10387682;
undefined *PTR_FUN_104886e0;
undefined DAT_10488e08;
undefined DAT_105e8d94;
undefined DAT_105e8d90;
char DAT_105e2680;
undefined DAT_105e8f78;
double DAT_105e8f80;
undefined8 DAT_105e6ea8;
undefined8 DAT_105e7358;
undefined8 DAT_105e7360;
undefined8 DAT_105e7368;
undefined DAT_105e7e68;
undefined4 DAT_105e8910;
undefined4 DAT_105e8914;
undefined4 DAT_105e8918;
undefined4 DAT_105e891c;
undefined4 DAT_105e8920;
undefined4 DAT_105e8924;
undefined8 DAT_105e8da0;
undefined8 DAT_105e8da8;
undefined8 DAT_105e8fb8;
undefined8 DAT_105e8fc0;
undefined8 DAT_105e8fc8;
undefined4 DAT_105eb0e0;
undefined4 DAT_105eb0e4;
undefined8 DAT_105eb138;
undefined8 DAT_105eb150;
undefined8 DAT_105eb200;
undefined8 DAT_105eb230;
undefined8 DAT_105eb460;
undefined8 DAT_105eb468;
undefined8 DAT_105eb470;
double DAT_105e7e60;
undefined DAT_105e7e48;
double DAT_105e7e40;
undefined DAT_105e7e30;
double DAT_105e7e28;
undefined8 DAT_105e7e20;
undefined DAT_105eb168;
undefined8 DAT_105eb3f8;
double DAT_105eb400;
double DAT_105eb408;
undefined DAT_105eb418;
undefined DAT_105eb420;
undefined DAT_105eb438;
undefined DAT_105e8f70;
undefined DAT_105e7350;
undefined DAT_105e95d0;
undefined4 DAT_105e7e80;
undefined8 DAT_105e7e88;
undefined DAT_105e8fa0;
undefined DAT_1053227c;
undefined DAT_105e8f88;
undefined DAT_105e7c68;
undefined8 DAT_105e77d8;
undefined4 DAT_105e77e0;
undefined DAT_105e7c60;
undefined8 DAT_105e9438;
undefined DAT_105e7c58;
undefined DAT_105e8fa8;
undefined DAT_105e8f90;
undefined DAT_105e7c80;
undefined DAT_105e7c78;
undefined DAT_105e7c70;
undefined DAT_105e8fb0;
undefined DAT_105e8f98;
undefined4 DAT_105e8f9c;
undefined DAT_105e7c98;
undefined DAT_105e7c90;
undefined4 DAT_105e7c88;
undefined DAT_105eb8e0;
undefined DAT_10532278;
undefined DAT_10532280;
undefined DAT_105eb448;
undefined DAT_10532284;
undefined DAT_105eb170;
undefined DAT_105eb198;
undefined8 DAT_105e6ec8;
undefined4 DAT_105e6ed0;
undefined DAT_105eb190;
undefined8 DAT_105eb278;
undefined DAT_105eb188;
undefined DAT_105eb450;
undefined DAT_105eb178;
undefined DAT_105eb1b0;
undefined DAT_105eb1a8;
undefined DAT_105eb1a0;
undefined DAT_105eb458;
undefined DAT_105eb180;
undefined DAT_105eb1c8;
double DAT_105eb1c0;
undefined4 DAT_105eb1b8;
undefined DAT_105eb8e8;
int DAT_105eb8f0;
undefined8 DAT_105eb268;
undefined DAT_105eb270;
undefined8 DAT_105e95b8;
undefined DAT_105e95c0;
undefined DAT_105e95c8;
undefined4 DAT_10532288;
undefined4 DAT_10532294;
undefined DAT_105e95e0;
undefined DAT_105e95e1;
undefined DAT_105e95e2;
undefined8 DAT_105eb128;
undefined DAT_105322c4;
undefined DAT_105322e0;
undefined DAT_105322e8;
undefined8 DAT_105eb130;
undefined8 DAT_105eb1d0;
undefined DAT_105e7e80;
undefined4 DAT_105e7e84;
undefined DAT_105e6ec0;
undefined4 DAT_104887c8;
undefined8 DAT_105e2690;
undefined DAT_105e3e90;
undefined DAT_105e5690;
undefined8 DAT_105e7ca0;
undefined DAT_105e7d20;
undefined DAT_105e7da0;
undefined8 DAT_105e8190;
undefined8 DAT_105e8310;
undefined DAT_105e8490;
undefined8 DAT_105e8610;
undefined8 DAT_105e8790;
undefined8 DAT_105eb100;
undefined DAT_105e8f68;
undefined DAT_105e6e90;
double DAT_105e8da0;
undefined8 DAT_105e8d98;
undefined DAT_105e8008;
undefined DAT_105e8f60;
undefined DAT_105e95d8;
undefined DAT_105eb0f8;
undefined DAT_105e6e98;
undefined DAT_105e6e9c;
undefined DAT_105e6ea0;
undefined DAT_105eb260;
undefined DAT_105e7348;
undefined DAT_105e6ea4;
undefined DAT_105eb440;
undefined8 DAT_105e8010;
undefined8 DAT_105e8f28;
undefined *PTR_FUN_104887f8;
undefined *PTR_FUN_10488878;
undefined *PTR_FUN_104888f8;
undefined *PTR_FUN_10488970;
undefined *PTR_FUN_104889f8;
undefined *PTR_FUN_10488a80;
undefined *PTR_FUN_10488b08;
undefined *PTR_FUN_10488b90;
undefined *PTR_FUN_10488c18;
undefined *PTR_FUN_10488ca0;
undefined *PTR_FUN_10488d18;
undefined *PTR_FUN_10488d90;
undefined *PTR_FUN_104c9208;
undefined *PTR_FUN_104c92e8;
undefined *PTR_FUN_104c93d0;
undefined *PTR_FUN_104c94b8;
undefined *PTR_FUN_104c95a0;
undefined *PTR_FUN_104c9688;
undefined LAB_103876a8;
undefined *PTR_FUN_104c9770;
undefined *PTR_FUN_104c9820;
undefined *PTR_FUN_104c9860;
undefined *PTR_FUN_104c98e8;
undefined4 DAT_104c9910;
undefined LAB_10342cd0;
undefined DAT_10532608;
undefined LAB_10341de0;
undefined LAB_10341dd0;
undefined DAT_10532614;
undefined DAT_10532660;
undefined DAT_105ebd24;
char DAT_105ebd00;
undefined DAT_10534e78;
undefined4 DAT_105ed550;
undefined1 DAT_105ec150;
undefined4 DAT_105ed150;
undefined4 DAT_105ee550;
undefined4 DAT_105ef550;
undefined4 DAT_105ef950;
undefined1 DAT_105f3950;
undefined4 DAT_105ebd50;
undefined4 DAT_104c9ca8;
undefined4 DAT_105f3a58;
undefined4 DAT_105f4a58;
undefined4 DAT_105f5a58;
undefined4 DAT_105f6a58;
int DAT_105f7a58;
undefined DAT_104c9d28;
undefined DAT_104c9d48;
undefined DAT_105f7a70;
undefined4 DAT_105fea70;
undefined DAT_10537f30;
undefined DAT_10537f40;
undefined4 UNK_10537f34;
undefined4 UNK_10537f38;
undefined4 UNK_10537f3c;
undefined4 UNK_10537f44;
undefined4 UNK_10537f48;
undefined4 UNK_10537f4c;
undefined DAT_10535730;
undefined DAT_10535b30;
undefined DAT_10535f30;
undefined DAT_10537330;
undefined DAT_10537334;
undefined DAT_10537338;
float UNK_10537f34;
float UNK_10537f38;
float UNK_10537f3c;
uint UNK_10537f44;
uint UNK_10537f48;
uint UNK_10537f4c;
char DAT_105feb08;
undefined4 DAT_105feb0c;
undefined DAT_104c9e94;
int DAT_105feb0c;
uint DAT_105feb3c;
uint DAT_105feb28;
uint DAT_105feb2c;
int DAT_105feb3c;
undefined DAT_105febc0;
undefined LAB_10352a60;
undefined DAT_105feb58;
undefined LAB_103b0cf0;
undefined4 DAT_105feb48;
undefined DAT_105feb6c;
undefined LAB_103b0cb0;
undefined4 DAT_105feb5c;
undefined DAT_105fec20;
undefined DAT_10537f88;
undefined4 DAT_10537f9c;
undefined4 DAT_10537fc8;
undefined4 DAT_10537fcc;
undefined4 DAT_10537fd0;
undefined4 DAT_10537fd4;
undefined4 DAT_10537fd8;
undefined4 DAT_10537fdc;
undefined4 DAT_10537fe0;
undefined4 DAT_10537fe4;
undefined4 DAT_10537fe8;
undefined4 DAT_10537fec;
undefined4 DAT_10537ff0;
undefined4 DAT_10537ff4;
undefined4 DAT_10537ff8;
undefined DAT_105fed24;
int DAT_105fed28;
int DAT_105fed2c;
undefined4 DAT_105feca0;
undefined *PTR_s_element_1053801c;
pointer PTR_s_unknown_10538018;
undefined DAT_105fed20;
undefined4 DAT_105fed2c;
undefined4 DAT_105380c8;
pointer PTR_s_unspecified_105380cc;
undefined4 DAT_10538150;
pointer PTR_s_cc_master_10538154;
int DAT_105380c0;
undefined DAT_105fed30;
undefined DAT_105fee48;
undefined DAT_105fee3c;
undefined DAT_105fee44;
undefined DAT_105fee40;
undefined DAT_105fee30;
undefined DAT_105fee34;
undefined DAT_105fee38;
undefined DAT_105fee64;
undefined DAT_105fee58;
undefined DAT_105fee60;
undefined DAT_105fee5c;
undefined DAT_105fee4c;
undefined DAT_105fee50;
undefined DAT_105fee54;
pointer PTR_FUN_104ca678;
pointer PTR_LAB_104ca680;
undefined DAT_104ca68c;
uint DAT_105fee90;
undefined4 DAT_105fee80;
undefined4 DAT_105fee84;
undefined4 DAT_105fee88;
undefined4 DAT_105fee8c;
int DAT_105fee80;
char DAT_105fee74;
undefined DAT_104ca90c;
undefined DAT_103fa644;
undefined DAT_104ca864;
pointer PTR_LAB_104ca93c;
undefined LAB_1035af80;
undefined DAT_1042fc34;
undefined DAT_104ca9d8;
uint DAT_105feea4;
undefined2 DAT_105fee9c;
undefined2 DAT_105fee9e;
undefined2 DAT_105feea0;
undefined2 DAT_105feea2;
uint DAT_105feeb8;
undefined4 DAT_105feea8;
undefined4 DAT_105feeac;
undefined4 DAT_105feeb0;
undefined4 DAT_105feeb4;
int DAT_105feea8;
undefined LAB_1035f900;
undefined4 DAT_10538340;
undefined *DAT_105feec4;
undefined *DAT_105feec8;
undefined *DAT_105feecc;
undefined *DAT_105feed0;
undefined *DAT_105feed4;
undefined *DAT_105feed8;
undefined *DAT_105feedc;
undefined *DAT_105feee4;
undefined *DAT_105feeec;
undefined *DAT_105feef0;
HMODULE DAT_105feef4;
FARPROC DAT_105feed8;
FARPROC DAT_105feec4;
FARPROC DAT_105feec8;
FARPROC DAT_105feecc;
FARPROC DAT_105feed0;
FARPROC DAT_105feed4;
FARPROC DAT_105feedc;
undefined DAT_105feee0;
FARPROC DAT_105feee4;
undefined DAT_105feee8;
FARPROC DAT_105feeec;
FARPROC DAT_105feef0;
int DAT_10600bbc;
undefined *PTR_LAB_105384e0;
undefined *PTR_LAB_105384e4;
undefined *PTR_LAB_105384e8;
undefined *PTR_LAB_105384ec;
undefined *PTR_LAB_105384f0;
undefined *PTR_LAB_105384f4;
undefined *PTR_LAB_105384f8;
undefined *PTR_LAB_105384fc;
undefined __cfltcvt_l;
undefined *PTR_LAB_10538500;
undefined *PTR_LAB_10538504;
undefined LAB_10369f9e;
undefined LAB_10369ff4;
undefined LAB_1036a028;
undefined LAB_1036a036;
undefined __forcdecpt_l;
undefined __cropzeros_l;
undefined __fassign_l;
undefined __cfltcvt;
undefined4 DAT_105feefc;
pointer PTR_`scalar_deleting_destructor'_104cac0c;
undefined4 DAT_10600bac;
undefined4 DAT_10600ba8;
undefined DAT_104f870c;
undefined DAT_104f871c;
undefined DAT_104f8730;
undefined DAT_104f87bc;
undefined *PTR_DAT_10538d78;
uint DAT_10538c90;
undefined *PTR_DAT_10538b98;
int DAT_10600bb8;
uint null;
int DAT_105feef8;
undefined DAT_105385e0;
undefined DAT_104cacc0;
undefined4 DAT_10538d90;
int DAT_105fef38;
undefined *PTR_DAT_10538d68;
undefined DAT_1036e99d;
undefined DAT_1036f679;
undefined DAT_10538320;
undefined4 DAT_10538dfc;
pointer PTR_DAT_10538d80;
undefined DAT_10538ee4;
undefined4 DAT_10538ee8;
undefined DAT_105fef08;
undefined DAT_10538f20;
undefined DAT_10372ea9;
undefined FUN_10371808;
DWORD DAT_105fef60;
undefined DAT_105fef68;
DWORD DAT_105fef6c;
undefined DAT_105fef70;
undefined DAT_105fef64;
LPSTR DAT_10600bc0;
LPVOID DAT_105fef28;
int DAT_105fef24;
int DAT_105fef9c;
undefined4 DAT_10538510;
undefined4 DAT_105fef54;
undefined DAT_10538c98;
undefined *PTR_DAT_10538ff0;
pointer PTR_DAT_105390b0;
undefined DAT_10538ca0;
undefined DAT_105ff2fc;
undefined DAT_105ff300;
undefined DAT_10538d7c;
undefined *PTR_PTR_105390a8;
undefined *PTR_PTR_105390e0;
undefined *PTR_DAT_10538fe8;
undefined DAT_10539208;
undefined DAT_104cae3c;
pointer PTR_s_LC_COLLATE_104cad7c;
undefined DAT_1046b060;
undefined *PTR_DAT_10538330;
undefined DAT_104cad78;
undefined4 DAT_105fef38;
undefined DAT_10538c90;
undefined DAT_105ff2e4;
int DAT_10600ba4;
int *DAT_105fef80;
int DAT_105fef88;
undefined TranslatorGuardHandler;
undefined LAB_103687bd;
int DAT_10538340;
undefined DAT_105385ea;
uint DAT_105fef3c;
undefined DAT_10538f28;
undefined4 DAT_10600aa0;
undefined *PTR_u_(null)_1053836c;
undefined *PTR_DAT_10538368;
undefined DAT_104cae40;
undefined DAT_104cae60;
undefined4 DAT_105fef40;
undefined4 DAT_10538370;
undefined DAT_105384d8;
undefined DAT_105384dc;
byte DAT_105ff980;
pointer PTR_LAB_105384e0;
int *DAT_105fef48;
undefined DAT_105fef44;
undefined FUN_10001090;
undefined FUN_10046ec0;
DWORD DAT_10538514;
int DAT_10538510;
undefined4 DAT_105fef50;
undefined4 DAT_105fef58;
undefined DAT_10538770;
undefined DAT_10538f60;
FARPROC DAT_105fef4c;
FARPROC DAT_105fef50;
FARPROC DAT_105fef54;
undefined *PTR_TlsSetValue_103b10dc;
FARPROC DAT_105fef58;
undefined *PTR_TlsGetValue_103b10e4;
undefined *PTR_TlsFree_103b10d8;
undefined __freefls@4;
undefined LAB_1036ad49;
undefined *PTR___exit_10538518;
int DAT_105fef60;
undefined4 DAT_105fef6c;
undefined *PTR___fpmath_104cabfc;
undefined4 DAT_10600bb4;
undefined LAB_1037426a;
undefined4 DAT_103b1304;
undefined DAT_103b64ac;
undefined DAT_103b64b0;
undefined DAT_103b64c8;
int DAT_105fefa0;
undefined4 DAT_105fef9c;
undefined1 DAT_105fef98;
undefined DAT_103b64d8;
undefined DAT_103b64e0;
undefined __exit;
pointer PTR____DestructExceptionObject_104d19d8;
undefined DAT_1053851c;
uint DAT_1053851c;
int DAT_105fef34;
undefined1 DAT_105ff0c5;
undefined4 DAT_10538520;
undefined4 DAT_105fef84;
undefined DAT_105fefa8;
undefined DAT_105fefc1;
undefined1 DAT_105ff2bc;
undefined4 DAT_105ff2c4;
pointer PTR_FUN_104cb538;
pointer PTR_FUN_104cb558;
pointer PTR_FUN_104cb564;
pointer PTR_FUN_104cb570;
undefined4 DAT_104cb578;
undefined4 DAT_10539854;
undefined DAT_105385fc;
undefined DAT_1053865c;
undefined DAT_1053862c;
undefined DAT_10538644;
undefined4 DAT_105ff2c8;
int DAT_105ff2c8;
undefined4 DAT_10538ba0;
undefined DAT_10538ba4;
undefined DAT_10538bb0;
undefined DAT_105ff2d8;
undefined DAT_105ff2dc;
undefined DAT_105ff2e0;
undefined1 DAT_10538990;
undefined1 DAT_10538a98;
undefined2 DAT_105ff2cc;
int DAT_10600bb0;
string s_.?AVDNameStatusNode@@_10539534;
undefined DAT_10539698;
undefined DAT_104cb5e0;
undefined DAT_104cb5e8;
undefined DAT_104cc4e0;
int DAT_105ff304;
undefined4 DAT_10600ba0;
undefined FUN_10381a80;
undefined DAT_104ce740;
undefined DAT_104cef50;
undefined DAT_104d07a0;
undefined DAT_104cef58;
undefined DAT_104cff80;
undefined UNK_104cff88;
undefined DAT_104cd310;
undefined UNK_104cd318;
undefined DAT_104cdb20;
undefined8 DAT_104ccf00;
undefined DAT_104cdf30;
undefined DAT_104cdf38;
undefined DAT_10539940;
undefined DAT_10539960;
undefined DAT_10539948;
int DAT_105ff308;
undefined4 DAT_105ff3bc;
undefined4 DAT_10538e0c;
undefined4 DAT_10538e00;
char *DAT_105ff3c0;
undefined4 DAT_105ff310;
short DAT_105ff356;
int DAT_105ff364;
short DAT_105ff3aa;
int DAT_105ff3b8;
undefined DAT_104f8a38;
undefined DAT_105ff314;
undefined DAT_105ff368;
undefined *DAT_10538e04;
int DAT_10538e08;
uint DAT_10538e00;
undefined *DAT_10538e10;
int DAT_10538e14;
uint DAT_10538e0c;
pointer PTR_DAT_10538eac;
undefined4 DAT_10538eb0;
undefined DAT_10538ee0;
int DAT_10538e00;
int DAT_10538e0c;
int DAT_105ff3bc;
short DAT_105ff3a8;
undefined2 DAT_105ff3b6;
undefined2 DAT_105ff3b4;
undefined2 DAT_105ff3b2;
undefined2 DAT_105ff3ac;
undefined2 DAT_105ff3ae;
undefined2 DAT_105ff362;
short DAT_105ff354;
undefined2 DAT_105ff360;
undefined2 DAT_105ff35e;
undefined2 DAT_105ff358;
undefined2 DAT_105ff35a;
int DAT_10538e04;
int DAT_10538e10;
int DAT_105ff3c4;
int DAT_10538e1c;
long DAT_10538e20;
undefined4 DAT_10538e18;
undefined4 DAT_10538e1c;
undefined4 DAT_10538e20;
pointer PTR_DAT_10538ea8;
undefined *PTR_DAT_10538fec;
undefined4 DAT_10538cb4;
undefined4 DAT_10538ca4;
UINT DAT_10600a84;
char *DAT_105fef28;
undefined4 *DAT_105fef80;
undefined4 DAT_10600ba4;
undefined1 DAT_105ff4cc;
char *DAT_10600bc0;
undefined DAT_105fef90;
undefined DAT_105fef74;
undefined DAT_105fef78;
undefined DAT_105ff3c8;
int DAT_105ff4d0;
int DAT_10538fe4;
int DAT_10538fd8;
int DAT_10538fdc;
uint DAT_10538344;
int DAT_105ff4d4;
undefined *PTR_DAT_105390b0;
undefined *PTR_DAT_105390b4;
undefined *PTR_DAT_105390b8;
undefined *PTR_DAT_105390bc;
undefined *PTR_DAT_105390c0;
undefined *PTR_DAT_105390c4;
undefined *PTR_DAT_105390c8;
undefined *PTR_DAT_105390cc;
undefined *PTR_DAT_105390d0;
undefined *PTR_DAT_105390d4;
undefined DAT_104d0e10;
undefined DAT_104d0f90;
undefined4 DAT_105390e8;
undefined4 DAT_105390ec;
undefined DAT_105ff4e0;
int DAT_104fb004;
undefined2 DAT_104d1988;
undefined _LangCountryEnumProc@4;
undefined _LanguageEnumProc@4;
pointer PTR_s_american_104d16c8;
undefined _CountryEnumProc@4;
pointer PTR_s_america_104d18d0;
int DAT_105ff630;
undefined4 *DAT_105fef88;
undefined DAT_10539220;
undefined DAT_1053922c;
int DAT_10539238;
undefined4 DAT_105ff634;
undefined4 DAT_105ff638;
undefined4 DAT_105ff63c;
undefined4 DAT_105ff640;
undefined4 DAT_105ff648;
undefined terminate;
pointer PTR_FUN_104d19e0;
undefined DAT_104f8bf8;
string s_bad_exception_104d19e8;
undefined DAT_104f8c5c;
pointer PTR_PTR_10539240;
undefined DAT_105ff758;
undefined DAT_105ff754;
undefined DAT_105ff750;
undefined DAT_105ff74c;
undefined DAT_105ff748;
undefined DAT_105ff744;
undefined DAT_105ff770;
undefined DAT_105ff764;
undefined DAT_105ff740;
undefined DAT_105ff73c;
undefined DAT_105ff738;
undefined DAT_105ff734;
undefined DAT_105ff768;
undefined DAT_105ff75c;
undefined4 DAT_105ff760;
undefined DAT_105ff76c;
undefined DAT_105ff6a8;
undefined DAT_105ff65c;
undefined DAT_105ff650;
undefined DAT_105ff654;
undefined4 DAT_10538344;
int DAT_105ff6a0;
pointer PTR_DAT_104d19f8;
undefined DAT_104d1a10;
undefined UNK_104d1a18;
undefined DAT_104d2910;
pointer PTR_DAT_10539260;
string s_.?AVbad_exception@std@@_10539248;
undefined DAT_105ff974;
undefined4 DAT_105ff978;
uint DAT_10600a84;
undefined DAT_105ffa68;
char *DAT_105ff9a4;
uint DAT_105ff9b4;
pointer PTR_s___based(_104d3760;
undefined4 DAT_105ff984;
undefined *PTR_LAB_104d38f4;
undefined *PTR_LAB_104d3904;
pointer PTR_LAB_104d3914;
char *DAT_105ff9a8;
int DAT_105ff9b0;
char *DAT_105ff9ac;
ulong DAT_105ff9b4;
Replicator *DAT_105ff99c;
_func_char_ptr_long *DAT_105ff9b8;
UnDecorator *DAT_105ff998;
undefined1 DAT_105ff9bc;
undefined *PTR_LAB_104d38e4;
Replicator *DAT_105ff998;
undefined DAT_105ff9b4;
undefined *DAT_105ff9b8;
undefined1 DAT_105ff9bd;
Replicator *DAT_105ff9a0;
undefined DAT_104d36cc;
undefined DAT_104d36d8;
undefined *PTR_s___pascal_104d3768;
undefined *PTR_DAT_104d37b0;
undefined4 DAT_105ff9a4;
char DAT_105ff9bc;
char DAT_105ff9bd;
undefined DAT_104d3a2c;
undefined *DAT_105ff984;
undefined DAT_104d3b94;
undefined DAT_105ff988;
undefined DAT_105ff994;
undefined DAT_105ff98c;
undefined DAT_105ff990;
undefined DAT_104f8cf8;
byte *DAT_105ff9a4;
IMAGE_DOS_HEADER IMAGE_DOS_HEADER_10000000;
undefined __except_handler4;
undefined DAT_105ff9c0;
undefined4 DAT_105ff9c4;
undefined ___crtInitCritSecNoSpinCount@8;
undefined DAT_104f8d38;
undefined DAT_105ff9c8;
undefined LAB_10380780;
int DAT_105ff9cc;
int DAT_105ff9d0;
int DAT_105ff9d4;
int DAT_105ff9dc;
int DAT_105ff9d8;
int DAT_105fef30;
int DAT_105ff9e0;
int DAT_105ff9e4;
int DAT_10539854;
uint DAT_10539570;
int DAT_10539574;
uint DAT_1053956c;
int DAT_10539568;
int DAT_10539564;
int DAT_10539578;
uint DAT_10539588;
int DAT_1053958c;
uint DAT_10539584;
int DAT_10539580;
int DAT_1053957c;
int DAT_10539590;
undefined DAT_10539950;
undefined4 DAT_10539858;
int DAT_105ff9e8;
int DAT_105ff9ec;
int *DAT_105fef84;
undefined LAB_10384310;
undefined4 DAT_10539970;
undefined4 DAT_1053996c;
undefined4 DAT_10539974;
ulong DAT_10539970;
int DAT_10600a80;
int DAT_105ffa6c;
undefined4 DAT_105ffa6c;
int DAT_10539978;
HANDLE DAT_10539a84;
undefined DAT_10539980;
undefined DAT_10539a90;
undefined DAT_105ffa10;
undefined4 DAT_105ffa40;
undefined DAT_10539b14;
undefined FUN_101288b0;
DWORD DAT_105e2678;
undefined DAT_10546dd0;
undefined *PTR_LAB_1040c2c8;
undefined DAT_10595a88;
undefined DAT_105b50e0;

void __thiscall FUN_102dc610(undefined4 *param_1,undefined *param_2)

{
  if (param_2 == (undefined *)0x0) {
    param_2 = &DAT_105c61d8;
  }
  *param_1 = param_2;
  if (param_2 == (undefined *)0x0) {
    param_1[1] = 0;
    return;
  }
  param_1[1] = param_2 + -0x18;
  return;
}



bool __fastcall FUN_102dc640(undefined4 *param_1)

{
  return (undefined *)*param_1 != &DAT_105c61d8;
}



undefined4 * __fastcall FUN_102dc690(undefined4 *param_1)

{
  if (DAT_105c61b5 == '\0') {
    DAT_105c61b5 = '\x01';
    FUN_102e4990(&DAT_105c60a8,"{}()\':");
  }
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}



undefined4 * __thiscall
FUN_102dc6d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[6] = &PTR_LAB_1048015c;
  *param_1 = &PTR_FUN_1048019c;
  param_1[6] = &PTR_FUN_1048017c;
  FUN_102dc470(param_2,param_3,param_4,0,0,0,0,0,0);
  return param_1;
}



undefined4 * __thiscall
FUN_102dc730(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[6] = &PTR_LAB_1048015c;
  *param_1 = &PTR_FUN_1048019c;
  param_1[6] = &PTR_FUN_1048017c;
  FUN_102dc470(param_2,param_3,param_4,param_5,0,0,0,0,0);
  return param_1;
}



undefined4 * __thiscall
FUN_102dc790(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[6] = &PTR_LAB_1048015c;
  *param_1 = &PTR_FUN_1048019c;
  param_1[6] = &PTR_FUN_1048017c;
  FUN_102dc470(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0);
  return param_1;
}



undefined4 * __thiscall
FUN_102dc800(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[6] = &PTR_LAB_1048015c;
  *param_1 = &PTR_FUN_1048019c;
  param_1[6] = &PTR_FUN_1048017c;
  FUN_102dc470(param_2,param_3,param_4,param_5,0,0,0,0,param_6);
  return param_1;
}



undefined4 * __thiscall
FUN_102dc860(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10)

{
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[6] = &PTR_LAB_1048015c;
  *param_1 = &PTR_FUN_1048019c;
  param_1[6] = &PTR_FUN_1048017c;
  FUN_102dc470(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return param_1;
}



int * __fastcall FUN_102dc8d0(int *param_1)

{
  undefined *puVar1;
  char *pcVar2;
  char *pcVar3;
  void *_Dst;
  int iVar4;
  double dVar5;
  
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[1] = 0;
  param_1[6] = (int)&PTR_LAB_1048015c;
  param_1[0xe] = 0;
  param_1[0x10] = 0;
  *param_1 = (int)&PTR_FUN_1048019c;
  param_1[6] = (int)&PTR_FUN_1048017c;
  param_1[7] = (int)param_1;
  param_1[8] = (int)&DAT_103b6c60;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x11] = 0;
  pcVar2 = "0";
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  param_1[10] = (int)(pcVar3 + -0x103b6c5f);
  _Dst = (void *)FUN_10001090(pcVar3 + -0x103b6c5f);
  param_1[9] = (int)_Dst;
  _memcpy(_Dst,(void *)param_1[8],param_1[10]);
  dVar5 = _atof((char *)param_1[9]);
  param_1[0xb] = (int)(float)dVar5;
  iVar4 = FUN_10362b70();
  puVar1 = PTR_DAT_1051fe74;
  param_1[0xc] = iVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = (int)&DAT_103b65cf;
  param_1[4] = (int)puVar1;
  param_1[5] = 2;
  param_1[1] = (int)DAT_105c61a8;
  DAT_105c61a8 = param_1;
  if (DAT_105c61ac != 0) {
    (**(code **)(*param_1 + 0x2c))();
  }
  *param_1 = (int)&PTR_FUN_10480214;
  param_1[6] = (int)&PTR_FUN_104801f0;
  return param_1;
}



undefined4 * __thiscall FUN_102dc9e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1048019c;
  param_1[6] = &PTR_FUN_1048017c;
  if (param_1[9] != 0) {
    FUN_10046ec0(param_1[9]);
    param_1[9] = 0;
  }
  *param_1 = &PTR_LAB_104800e4;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102dca30(undefined4 *param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined *puVar2;
  
  if (DAT_105c6214 == (int *)0x0) {
    puVar2 = &DAT_105c61d8;
  }
  else {
    iVar1 = (**(code **)(*DAT_105c6214 + 0x34))(param_2);
    if (iVar1 == 0) {
      puVar2 = (undefined *)0x0;
    }
    else {
      puVar2 = (undefined *)(iVar1 + 0x18);
    }
  }
  *param_1 = puVar2;
  if (puVar2 == (undefined *)0x0) {
    *param_1 = &DAT_105c61d8;
  }
  param_1[1] = (undefined *)*param_1 + -0x18;
  if (((undefined *)*param_1 == &DAT_105c61d8) &&
     ((DAT_105c6214 != (int *)0x0 || (DAT_1051feb7 != '\0')))) {
    if (param_3 == '\0') {
      Warning("ConVarRef %s doesn\'t point to an existing ConVar\n",param_2);
    }
    DAT_1051feb7 = '\0';
  }
  return;
}



void __thiscall FUN_102dcab0(int *param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined1 local_100 [256];
  
  iVar3 = 0;
  do {
    if (iVar3 == 0) {
      FUN_102db010(local_100,param_2,0x100);
    }
    else {
      FUN_102db0e0(local_100,0x100,&DAT_104727c8,param_2,iVar3 + 1);
    }
    if (DAT_105c6214 == (int *)0x0) {
      puVar2 = &DAT_105c61d8;
    }
    else {
      iVar1 = (**(code **)(*DAT_105c6214 + 0x34))(local_100);
      if (iVar1 == 0) {
        puVar2 = (undefined *)0x0;
      }
      else {
        puVar2 = (undefined *)(iVar1 + 0x18);
      }
    }
    param_1[iVar3 * 2] = (int)puVar2;
    if (((puVar2 == (undefined *)0x0) && (param_1[iVar3 * 2] = (int)&DAT_105c61d8, 0 < iVar3)) &&
       (iVar1 = *param_1, param_1[iVar3 * 2] = iVar1, iVar1 == 0)) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1[iVar3 * 2] + -0x18;
    }
    param_1[iVar3 * 2 + 1] = iVar1;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  if (((undefined *)*param_1 == &DAT_105c61d8) &&
     ((DAT_105c6214 != (int *)0x0 || (DAT_1051feb8 != '\0')))) {
    if (param_3 == '\0') {
      Warning("ConVarRef %s doesn\'t point to an existing ConVar\n",param_2);
    }
    DAT_1051feb8 = '\0';
  }
  return;
}



undefined4 __thiscall FUN_102dcba0(undefined4 param_1,undefined4 param_2)

{
  FUN_102dca30(param_2,0);
  return param_1;
}



undefined4 __thiscall FUN_102dcbc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102dca30(param_2,param_3);
  return param_1;
}



undefined4 __thiscall FUN_102dcbe0(undefined4 param_1,undefined4 param_2)

{
  FUN_102dcab0(param_2,0);
  return param_1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

int __thiscall FUN_102dcc00(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int aiStack_1010 [4];
  undefined1 local_1000 [4092];
  undefined4 uStack_4;
  
  uStack_4 = 0x102dcc0a;
  if ((*(byte *)(param_1 + 0x20) & 4) == 0) {
    if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
      iVar1 = (**(code **)(param_1 + 0x1c))(param_2,local_1000);
      if (0 < iVar1) {
        puVar2 = local_1000;
        iVar3 = iVar1;
        do {
          FUN_102e09e0(puVar2);
          FUN_10106c70(*(undefined4 *)(param_3 + 0xc),aiStack_1010);
          if (-1 < aiStack_1010[2]) {
            if (aiStack_1010[0] != 0) {
              (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(aiStack_1010[0]);
              aiStack_1010[0] = 0;
            }
            aiStack_1010[1] = 0;
          }
          puVar2 = puVar2 + 0x40;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      return iVar1;
    }
  }
  else if (*(int *)(param_1 + 0x1c) != 0) {
    iVar1 = (**(code **)**(undefined4 **)(param_1 + 0x1c))(param_2,param_3);
    return iVar1;
  }
  return 0;
}



undefined4 __thiscall FUN_102dcce0(int param_1,int param_2,int param_3,char param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  
  bVar5 = false;
  iVar7 = 0;
  do {
    iVar6 = *(int *)(param_1 + 0x14);
    if (iVar6 < 8) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      iVar6 = 8 - iVar6;
      puVar1 = *(undefined4 **)(param_1 + 0x18);
      if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 4) = 1;
LAB_102dcd92:
        *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
      }
      else {
        if (puVar1 <= *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x10) = *puVar1;
          goto LAB_102dcd92;
        }
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if (*(char *)(param_1 + 4) != '\0') {
LAB_102dcdfa:
        *(undefined1 *)(param_2 + iVar7) = 0;
        if (param_5 != (int *)0x0) {
          *param_5 = iVar7;
        }
        if ((*(char *)(param_1 + 4) == '\0') && (!bVar5)) {
          return 1;
        }
        return 0;
      }
      uVar3 = *(uint *)(&DAT_10480290 + iVar6 * 4);
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 0x14) = 0x20 - iVar6;
      bVar8 = (byte)uVar2 | (byte)((uVar3 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f));
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
    }
    else {
      bVar8 = (byte)*(uint *)(param_1 + 0x10);
      *(int *)(param_1 + 0x14) = iVar6 + -8;
      if (iVar6 + -8 == 0) {
        puVar1 = *(undefined4 **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x14) = 0x20;
        if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
          *(undefined4 *)(param_1 + 0x14) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        else if (*(undefined4 **)(param_1 + 0x1c) < puVar1) {
          *(undefined1 *)(param_1 + 4) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        else {
          uVar2 = *puVar1;
          *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
          *(undefined4 *)(param_1 + 0x10) = uVar2;
        }
      }
      else {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 8;
      }
    }
    if ((bVar8 == 0) || ((param_4 != '\0' && (bVar8 == 10)))) goto LAB_102dcdfa;
    if (iVar7 < param_3 + -1) {
      *(byte *)(param_2 + iVar7) = bVar8;
      iVar7 = iVar7 + 1;
    }
    else {
      bVar5 = true;
    }
  } while( true );
}



float10 __thiscall FUN_102dce30(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  
  iVar5 = *(int *)(param_1 + 0x14);
  fVar7 = (float10)(int)(&DAT_1051fec0)[param_2 & 0x1f];
  if ((int)param_2 <= iVar5) {
    uVar6 = *(uint *)(&DAT_10480290 + param_2 * 4) & *(uint *)(param_1 + 0x10);
    *(uint *)(param_1 + 0x14) = iVar5 - param_2;
    if (iVar5 - param_2 != 0) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)param_2 & 0x1f);
      return ((float10)360.0 / fVar7) * (float10)(int)uVar6;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
      return ((float10)360.0 / fVar7) * (float10)(int)uVar6;
    }
    if (*(undefined4 **)(param_1 + 0x1c) < puVar1) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      return ((float10)360.0 / fVar7) * (float10)(int)uVar6;
    }
    uVar2 = *puVar1;
    *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    return ((float10)360.0 / fVar7) * (float10)(int)uVar6;
  }
  uVar6 = *(uint *)(param_1 + 0x10);
  iVar5 = param_2 - iVar5;
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if (puVar1 == *(undefined4 **)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    if (*(undefined4 **)(param_1 + 0x1c) < puVar1) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      goto LAB_102dcf2a;
    }
    *(undefined4 *)(param_1 + 0x10) = *puVar1;
  }
  *(undefined4 **)(param_1 + 0x18) = puVar1 + 1;
LAB_102dcf2a:
  if (*(char *)(param_1 + 4) == '\0') {
    uVar3 = *(uint *)(&DAT_10480290 + iVar5 * 4);
    uVar4 = *(uint *)(param_1 + 0x10);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = 0x20 - iVar5;
    *(uint *)(param_1 + 0x10) = uVar4 >> ((byte)iVar5 & 0x1f);
    return ((float10)360.0 / fVar7) *
           (float10)(int)(uVar6 | (uVar3 & uVar4) << ((byte)uVar2 & 0x1f));
  }
  return ((float10)360.0 / fVar7) * (float10)0;
}



float10 __fastcall FUN_102dcf80(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  uint local_c;
  uint local_8;
  
  local_8 = *(uint *)(param_1 + 0x10) & 1;
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 1;
  }
  local_c = *(uint *)(param_1 + 0x10) & 1;
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 1;
  }
  if ((local_8 == 0) && (local_c == 0)) {
    return (float10)0;
  }
  uVar3 = *(uint *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar3 >> 1;
  }
  if (local_8 != 0) {
    iVar6 = *(int *)(param_1 + 0x14);
    if (iVar6 < 0xe) {
      local_8 = *(uint *)(param_1 + 0x10);
      iVar6 = 0xe - iVar6;
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 4) = 1;
LAB_102dd13b:
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          goto LAB_102dd13b;
        }
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if (*(char *)(param_1 + 4) == '\0') {
        uVar5 = *(uint *)(&DAT_10480290 + iVar6 * 4);
        uVar4 = *(undefined4 *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = 0x20 - iVar6;
        local_8 = local_8 | (uVar5 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
      }
      else {
        local_8 = 0;
      }
    }
    else {
      local_8 = *(uint *)(param_1 + 0x10) & 0x3fff;
      *(int *)(param_1 + 0x14) = iVar6 + -0xe;
      if (iVar6 + -0xe == 0) {
        puVar2 = *(undefined4 **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x14) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
          *(undefined1 *)(param_1 + 4) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        else {
          uVar4 = *puVar2;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          *(undefined4 *)(param_1 + 0x10) = uVar4;
        }
      }
      else {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 0xe;
      }
    }
    local_8 = local_8 + 1;
  }
  if (local_c == 0) goto LAB_102dd257;
  iVar6 = *(int *)(param_1 + 0x14);
  if (4 < iVar6) {
    local_c = *(uint *)(param_1 + 0x10) & 0x1f;
    *(int *)(param_1 + 0x14) = iVar6 + -5;
    if (iVar6 + -5 == 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        uVar4 = *puVar2;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
        *(undefined4 *)(param_1 + 0x10) = uVar4;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 5;
    }
    goto LAB_102dd257;
  }
  local_c = *(uint *)(param_1 + 0x10);
  iVar6 = 5 - iVar6;
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 4) = 1;
LAB_102dd21b:
    *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
  }
  else {
    if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      goto LAB_102dd21b;
    }
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(char *)(param_1 + 4) == '\0') {
    uVar5 = *(uint *)(&DAT_10480290 + iVar6 * 4);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = 0x20 - iVar6;
    local_c = local_c | (uVar5 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
  }
  else {
    local_c = 0;
  }
LAB_102dd257:
  fVar7 = (float10)(int)local_c * (float10)0.03125 + (float10)(int)local_8;
  if ((uVar3 & 1) != 0) {
    fVar7 = -fVar7;
  }
  return fVar7;
}



float10 __thiscall FUN_102dd280(int param_1,char param_2,char param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  float10 fVar9;
  uint local_8;
  uint local_4;
  
  uVar7 = *(uint *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar7 >> 1;
  }
  uVar3 = *(uint *)(param_1 + 0x10);
  bVar8 = (uVar7 & 1) == 0;
  if (param_2 != '\0') {
    piVar1 = (int *)(param_1 + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar2;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = uVar3 >> 1;
    }
    if ((uVar3 & 1) == 0) {
      return (float10)0;
    }
    local_4 = *(uint *)(param_1 + 0x10) & 1;
    piVar1 = (int *)(param_1 + 0x14);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar2;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 1;
    }
    iVar5 = *(int *)(param_1 + 0x14);
    if (bVar8) {
      if (iVar5 < 0xe) {
        uVar7 = *(uint *)(param_1 + 0x10);
        iVar5 = 0xe - iVar5;
        puVar2 = *(undefined4 **)(param_1 + 0x18);
        if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x14) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined1 *)(param_1 + 4) = 1;
LAB_102dd534:
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
        }
        else {
          if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
            *(undefined4 *)(param_1 + 0x10) = *puVar2;
            goto LAB_102dd534;
          }
          *(undefined1 *)(param_1 + 4) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        if (*(char *)(param_1 + 4) == '\0') {
          uVar3 = *(uint *)(&DAT_10480290 + iVar5 * 4);
          uVar4 = *(undefined4 *)(param_1 + 0x14);
          *(int *)(param_1 + 0x14) = 0x20 - iVar5;
          uVar7 = uVar7 | (uVar3 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
          *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar5 & 0x1f);
        }
        else {
          uVar7 = 0;
        }
      }
      else {
        uVar7 = *(uint *)(param_1 + 0x10) & 0x3fff;
        *(int *)(param_1 + 0x14) = iVar5 + -0xe;
        if (iVar5 + -0xe == 0) {
          puVar2 = *(undefined4 **)(param_1 + 0x18);
          *(undefined4 *)(param_1 + 0x14) = 0x20;
          if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
            *(undefined4 *)(param_1 + 0x14) = 1;
            *(undefined4 *)(param_1 + 0x10) = 0;
            *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          }
          else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
            *(undefined1 *)(param_1 + 4) = 1;
            *(undefined4 *)(param_1 + 0x10) = 0;
          }
          else {
            uVar4 = *puVar2;
            *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
            *(undefined4 *)(param_1 + 0x10) = uVar4;
          }
        }
        else {
          *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 0xe;
        }
      }
      fVar9 = (float10)(int)(uVar7 + 1);
      if ((int)(uVar7 + 1) < 0) {
        fVar9 = fVar9 + (float10)4.2949673e+09;
      }
      goto LAB_102dd84c;
    }
    if (iVar5 < 0xb) {
      uVar7 = *(uint *)(param_1 + 0x10);
      iVar5 = 0xb - iVar5;
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 4) = 1;
LAB_102dd440:
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          goto LAB_102dd440;
        }
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if (*(char *)(param_1 + 4) == '\0') {
        uVar3 = *(uint *)(&DAT_10480290 + iVar5 * 4);
        uVar4 = *(undefined4 *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = 0x20 - iVar5;
        uVar7 = uVar7 | (uVar3 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar5 & 0x1f);
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = *(uint *)(param_1 + 0x10) & 0x7ff;
      *(int *)(param_1 + 0x14) = iVar5 + -0xb;
      if (iVar5 + -0xb == 0) {
        puVar2 = *(undefined4 **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x14) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
          *(undefined1 *)(param_1 + 4) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        else {
          uVar4 = *puVar2;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          *(undefined4 *)(param_1 + 0x10) = uVar4;
        }
      }
      else {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 0xb;
      }
    }
    fVar9 = (float10)(int)(uVar7 + 1);
    if ((int)(uVar7 + 1) < 0) {
      fVar9 = fVar9 + (float10)4.2949673e+09;
    }
    goto LAB_102dd84c;
  }
  local_8 = uVar3 & 1;
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar3 >> 1;
  }
  local_4 = *(uint *)(param_1 + 0x10) & 1;
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *puVar2;
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 1;
  }
  if (local_8 != 0) {
    iVar5 = *(int *)(param_1 + 0x14);
    if (bVar8) {
      if (iVar5 < 0xe) {
        iVar6 = 0xe;
        goto LAB_102dd6dc;
      }
      local_8 = *(uint *)(param_1 + 0x10) & 0x3fff;
      *(int *)(param_1 + 0x14) = iVar5 + -0xe;
      if (iVar5 + -0xe == 0) goto LAB_102dd66d;
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 0xe;
    }
    else if (iVar5 < 0xb) {
      iVar6 = 0xb;
LAB_102dd6dc:
      local_8 = *(uint *)(param_1 + 0x10);
      iVar6 = iVar6 - iVar5;
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 4) = 1;
LAB_102dd70b:
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
      else {
        if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x10) = *puVar2;
          goto LAB_102dd70b;
        }
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      if (*(char *)(param_1 + 4) == '\0') {
        uVar7 = *(uint *)(&DAT_10480290 + iVar6 * 4);
        uVar4 = *(undefined4 *)(param_1 + 0x14);
        *(int *)(param_1 + 0x14) = 0x20 - iVar6;
        local_8 = local_8 | (uVar7 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
      }
      else {
        local_8 = 0;
      }
    }
    else {
      local_8 = *(uint *)(param_1 + 0x10) & 0x7ff;
      *(int *)(param_1 + 0x14) = iVar5 + -0xb;
      if (iVar5 + -0xb == 0) {
LAB_102dd66d:
        puVar2 = *(undefined4 **)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x14) = 0x20;
        if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
          *(undefined4 *)(param_1 + 0x14) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
        }
        else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
          *(undefined1 *)(param_1 + 4) = 1;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        else {
          uVar4 = *puVar2;
          *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
          *(undefined4 *)(param_1 + 0x10) = uVar4;
        }
      }
      else {
        *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) >> 0xb;
      }
    }
    local_8 = local_8 + 1;
  }
  iVar6 = *(int *)(param_1 + 0x14);
  iVar5 = (uint)(param_3 == '\0') * 2 + 3;
  if (iVar6 < iVar5) {
    _param_2 = *(uint *)(param_1 + 0x10);
    iVar5 = iVar5 - iVar6;
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_102dd7f2:
      *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    }
    else {
      if (puVar2 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar2;
        goto LAB_102dd7f2;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      uVar7 = *(uint *)(param_1 + 0x10);
      _param_2 = _param_2 |
                 (*(uint *)(&DAT_10480290 + iVar5 * 4) & uVar7) <<
                 ((byte)*(undefined4 *)(param_1 + 0x14) & 0x1f);
      *(int *)(param_1 + 0x14) = 0x20 - iVar5;
      goto LAB_102dd825;
    }
    _param_2 = 0;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x10);
    _param_2 = *(uint *)(&DAT_10480290 + iVar5 * 4) & uVar7;
    *(int *)(param_1 + 0x14) = iVar6 - iVar5;
    if (iVar6 - iVar5 == 0) {
      puVar2 = *(undefined4 **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(param_1 + 0x1c) < puVar2) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = *puVar2;
        *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
      }
    }
    else {
LAB_102dd825:
      *(uint *)(param_1 + 0x10) = uVar7 >> ((byte)iVar5 & 0x1f);
    }
  }
  if (param_3 == '\0') {
    fVar9 = (float10)0.03125;
  }
  else {
    fVar9 = (float10)0.125;
  }
  fVar9 = fVar9 * (float10)(int)_param_2 + (float10)(int)local_8;
LAB_102dd84c:
  if (local_4 != 0) {
    fVar9 = -fVar9;
  }
  return fVar9;
}



void __thiscall FUN_102dd860(int param_1,float *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  uVar2 = *(uint *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *puVar3;
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar2 >> 1;
  }
  uVar4 = *(uint *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *puVar3;
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar4 >> 1;
  }
  uVar5 = *(uint *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 0x14);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else if (*(undefined4 **)(param_1 + 0x1c) < puVar3) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = *puVar3;
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
  }
  else {
    *(uint *)(param_1 + 0x10) = uVar5 >> 1;
  }
  if ((uVar2 & 1) != 0) {
    fVar6 = (float10)FUN_102dcf80();
    *param_2 = (float)fVar6;
  }
  if ((uVar4 & 1) != 0) {
    fVar6 = (float10)FUN_102dcf80();
    param_2[1] = (float)fVar6;
  }
  if ((uVar5 & 1) != 0) {
    fVar6 = (float10)FUN_102dcf80();
    param_2[2] = (float)fVar6;
  }
  return;
}



void FUN_102dd9b0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_105c621c == '\0') {
    iVar2 = 0;
    DAT_105c621c = '\x01';
    if (0 < param_2) {
      iVar1 = DAT_105c6214;
      do {
        if (iVar1 == 0) {
          iVar1 = (**(code **)(param_1 + iVar2 * 4))("VEngineCvar007",0);
          DAT_105c6210 = iVar1;
          DAT_105c6214 = iVar1;
        }
        if (DAT_105c6218 == 0) {
          DAT_105c6218 = (**(code **)(param_1 + iVar2 * 4))("VProcessUtils001",0);
          iVar1 = DAT_105c6214;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_2);
    }
  }
  return;
}



void FUN_102dda20(void)

{
  if (DAT_105c621c != '\0') {
    DAT_105c6210 = 0;
    DAT_105c6214 = 0;
    DAT_105c6218 = 0;
    DAT_105c621c = '\0';
  }
  return;
}



void __thiscall FUN_102dda40(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  
  Warning("KeyValues Error: %s in file %s\n",param_2,*(undefined4 *)(param_1 + 0x100));
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x108)) {
    do {
      if ((iVar3 < 0x40) && (*(int *)(param_1 + iVar3 * 4) != -1)) {
        if (iVar3 < *(int *)(param_1 + 0x104)) {
          piVar1 = (int *)KeyValuesSystem();
          uVar2 = (**(code **)(*piVar1 + 0x10))(*(undefined4 *)(param_1 + iVar3 * 4));
          pcVar4 = "%s, ";
        }
        else {
          piVar1 = (int *)KeyValuesSystem();
          uVar2 = (**(code **)(*piVar1 + 0x10))(*(undefined4 *)(param_1 + iVar3 * 4));
          pcVar4 = "(*%s*), ";
        }
        Warning(pcVar4,uVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x108));
  }
  Warning(&DAT_103b6a94);
  return;
}



void __fastcall FUN_102ddb20(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x14);
    *(undefined4 *)(iVar2 + 0x14) = 0;
    FUN_102ddb20();
    piVar3 = (int *)KeyValuesSystem();
    (**(code **)(*piVar3 + 8))(iVar2);
    iVar2 = iVar1;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  while ((iVar2 != 0 && (iVar2 != param_1))) {
    iVar1 = *(int *)(iVar2 + 0x14);
    *(undefined4 *)(iVar2 + 0x14) = 0;
    FUN_102ddb20();
    piVar3 = (int *)KeyValuesSystem();
    (**(code **)(*piVar3 + 8))(iVar2);
    iVar2 = iVar1;
  }
  FUN_10046ec0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_10046ec0(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



undefined1 * __fastcall FUN_102ddbb0(undefined4 *param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return &DAT_103b65cf;
  }
  piVar1 = (int *)KeyValuesSystem();
  puVar2 = (undefined1 *)(**(code **)(*piVar1 + 0x10))(*param_1);
  return puVar2;
}



undefined4 __fastcall FUN_102ddbe0(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  return *param_1;
}



undefined1 * __thiscall
FUN_102ddbf0(int param_1,int param_2,undefined1 *param_3,undefined1 *param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  *param_3 = 0;
  *param_4 = 0;
  if (*(char *)(param_2 + 0x14) == '\0') {
    FUN_102e2ea0();
    cVar3 = *(char *)(param_2 + 0x14);
    while (cVar3 == '\0') {
      cVar3 = FUN_102e3760();
      if (cVar3 == '\0') {
        pcVar4 = (char *)FUN_102e2ad0(1,0);
        if (pcVar4 == (char *)0x0) {
          return (undefined1 *)0x0;
        }
        cVar3 = *pcVar4;
        if (cVar3 == '\"') {
          *param_3 = 1;
          if (*(char *)(param_1 + 0x11) == '\0') {
            uVar5 = FUN_102e2880();
          }
          else {
            uVar5 = FUN_102e2870();
          }
          FUN_102e3920(uVar5,&DAT_105c6228,0x400);
          return &DAT_105c6228;
        }
        if ((cVar3 == '{') || (cVar3 == '}')) {
          DAT_105c6229 = 0;
          DAT_105c6228 = cVar3;
          FUN_102e2b10(1,1);
          return &DAT_105c6228;
        }
        iVar7 = 0;
        bVar2 = false;
        bVar1 = false;
        pcVar4 = (char *)FUN_102e2ad0(1,0);
        goto joined_r0x102ddcae;
      }
      FUN_102e2ea0();
      cVar3 = *(char *)(param_2 + 0x14);
    }
  }
  return (undefined1 *)0x0;
joined_r0x102ddcae:
  if ((((pcVar4 == (char *)0x0) || (cVar3 = *pcVar4, cVar3 == '\0')) || (cVar3 == '\"')) ||
     ((cVar3 == '{' || (cVar3 == '}')))) {
LAB_102ddd49:
    (&DAT_105c6228)[iVar7] = 0;
    return &DAT_105c6228;
  }
  if (cVar3 == '[') {
    bVar1 = true;
  }
  if ((cVar3 == ']') && (bVar1)) {
    bVar1 = false;
    *param_4 = 1;
  }
  iVar6 = _isspace((int)*pcVar4);
  if ((iVar6 != 0) && (!bVar1)) goto LAB_102ddd49;
  if (iVar7 < 0x3ff) {
    (&DAT_105c6228)[iVar7] = *pcVar4;
    iVar7 = iVar7 + 1;
  }
  else if (!bVar2) {
    bVar2 = true;
    FUN_102dda40(" ReadToken overflow");
  }
  FUN_102e2b10(1,1);
  pcVar4 = (char *)FUN_102e2ad0(1,0);
  goto joined_r0x102ddcae;
}



void __thiscall FUN_102ddd80(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x11) = param_2;
  return;
}



void FUN_102ddd90(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_4,param_5,param_2);
  }
  if (param_3 != 0) {
    FUN_102e32c0(param_4,param_5);
  }
  return;
}



int * __thiscall FUN_102dddd0(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    for (piVar1 = *(int **)(param_1 + 0x18); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[5]) {
      if (*piVar1 == param_2) {
        return piVar1;
      }
    }
  }
  return (int *)0x0;
}



void __thiscall FUN_102dddf0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 0x18);
    if (iVar2 == param_2) {
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)(param_2 + 0x14) = 0;
      return;
    }
    if (*(int *)(iVar2 + 0x14) != 0) {
      while (iVar1 = *(int *)(iVar2 + 0x14), iVar1 != param_2) {
        iVar2 = iVar1;
        if (*(int *)(iVar1 + 0x14) == 0) {
          *(undefined4 *)(param_2 + 0x14) = 0;
          return;
        }
      }
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    }
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  return;
}



undefined4 __fastcall FUN_102dde40(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x18);
}



undefined4 __fastcall FUN_102dde50(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x14);
}



int __fastcall FUN_102dde60(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  for (iVar1 = *(int *)(param_1 + 0x18); (iVar1 != 0 && (*(char *)(iVar1 + 0x10) != '\0'));
      iVar1 = *(int *)(iVar1 + 0x14)) {
  }
  return iVar1;
}



int __fastcall FUN_102dde90(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  for (iVar1 = *(int *)(param_1 + 0x14); (iVar1 != 0 && (*(char *)(iVar1 + 0x10) != '\0'));
      iVar1 = *(int *)(iVar1 + 0x14)) {
  }
  return iVar1;
}



int __fastcall FUN_102ddec0(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  for (iVar1 = *(int *)(param_1 + 0x18); (iVar1 != 0 && (*(char *)(iVar1 + 0x10) == '\0'));
      iVar1 = *(int *)(iVar1 + 0x14)) {
  }
  return iVar1;
}



int __fastcall FUN_102ddef0(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  for (iVar1 = *(int *)(param_1 + 0x14); (iVar1 != 0 && (*(char *)(iVar1 + 0x10) == '\0'));
      iVar1 = *(int *)(iVar1 + 0x14)) {
  }
  return iVar1;
}



void __thiscall FUN_102ddf20(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10046ec0(*(undefined4 *)(param_1 + 4));
  FUN_10046ec0(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &DAT_103b65cf;
  }
  iVar1 = FUN_102da090(param_2);
  uVar2 = FUN_10001090(iVar1 + 1);
  *(undefined4 *)(param_1 + 4) = uVar2;
  FUN_102daf70(uVar2,param_2,iVar1 + 1);
  *(undefined1 *)(param_1 + 0x10) = 1;
  return;
}



void __thiscall FUN_102ddf80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 0x18); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    iVar3 = FUN_102defc0();
    if (iVar2 == 0) {
      *(int *)(param_2 + 0x18) = iVar3;
    }
    else {
      *(int *)(iVar2 + 0x14) = iVar3;
    }
    *(undefined4 *)(iVar3 + 0x14) = 0;
    iVar2 = iVar3;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool FUN_102ddfc0(void)

{
  int iVar1;
  int unaff_ESI;
  bool bVar2;
  bool bVar3;
  undefined1 local_40 [2];
  undefined1 auStack_3e [62];
  
  iVar1 = FUN_102da090();
  if (iVar1 < 4) {
    bVar3 = false;
  }
  else {
    bVar2 = *(char *)(unaff_ESI + 2) == '!';
    iVar1 = unaff_ESI + 2;
    if (bVar2) {
      iVar1 = unaff_ESI + 3;
    }
    FUN_102db010(local_40,iVar1,0x40);
    iVar1 = FUN_102da090(local_40);
    local_40[iVar1 + -1] = 0;
    if ((_DAT_105c66e4 & 1) == 0) {
      _DAT_105c66e4 = _DAT_105c66e4 | 1;
      FUN_102dcba0("cl_language");
    }
    iVar1 = FUN_102da170(local_40,*(undefined4 *)(DAT_105c66e0 + 0x24));
    bVar3 = iVar1 == 0;
    if (bVar2) {
      return !bVar3;
    }
  }
  return bVar3;
}



undefined1 FUN_102de060(void)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = FUN_102da6a0();
  if (iVar1 == 0) {
    iVar1 = FUN_102da6a0();
    if (iVar1 == 0) {
      iVar1 = FUN_102da6a0();
      if (iVar1 == 0) {
        iVar1 = FUN_102da6a0();
        if (iVar1 != 0) {
          return 1;
        }
        iVar1 = FUN_102da170("[$WIN32]");
        uVar2 = iVar1 == 0;
        if (!(bool)uVar2) {
          uVar2 = FUN_102ddfc0();
        }
        return uVar2;
      }
    }
  }
  return 0;
}



void FUN_102de0e0(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)KeyValuesSystem();
  (**(code **)(*piVar1 + 4))(param_1);
  return;
}



undefined4 * __thiscall FUN_102de100(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  *param_1 = 0xffffffff;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[8] = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  piVar1 = (int *)KeyValuesSystem();
  uVar2 = (**(code **)(*piVar1 + 0xc))(param_2,1);
  *param_1 = uVar2;
  return param_1;
}



void FUN_102de150(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  if (0 < param_4) {
    do {
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))(&DAT_104803d0,1,param_2);
      }
      if (param_3 != 0) {
        FUN_102e32c0(&DAT_104803d0,1);
      }
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_102de1b0(int param_1,int *param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 uStack_20;
  undefined1 auStack_1c [4];
  int aiStack_18 [2];
  
  aiStack_18[1] = param_5;
  aiStack_18[0] = 0x102de1c1;
  iVar4 = FUN_102da090();
  aiStack_18[1] = 0x102de1cf;
  iVar3 = -(iVar4 * 2 + 2);
  puVar8 = (undefined1 *)((int)aiStack_18 + iVar3 + 8);
  puVar5 = (undefined1 *)((int)aiStack_18 + iVar3 + 8);
  pcVar6 = (char *)((int)aiStack_18 + iVar3 + 8);
  iVar7 = 0;
  if (-1 < iVar4) {
    do {
      if ((*(char *)(iVar7 + param_5) == '\"') ||
         ((*(char *)(param_1 + 0x11) != '\0' && (*(char *)(iVar7 + param_5) == '\\')))) {
        *puVar5 = 0x5c;
        puVar5 = puVar5 + 1;
      }
      *puVar5 = *(undefined1 *)(iVar7 + param_5);
      iVar7 = iVar7 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar7 <= iVar4);
  }
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar4 = (int)pcVar6 - ((int)aiStack_18 + iVar3 + 9);
  if (param_2 != (int *)0x0) {
    pcVar2 = *(code **)(*param_2 + 4);
    *(undefined4 *)((int)aiStack_18 + iVar3 + 4) = param_3;
    *(int *)((int)aiStack_18 + iVar3) = iVar4;
    *(int *)(auStack_1c + iVar3) = (int)aiStack_18 + iVar3 + 8;
    puVar8 = auStack_1c + iVar3 + -4;
    *(undefined4 *)(auStack_1c + iVar3 + -4) = 0x102de234;
    (*pcVar2)();
  }
  if (param_4 != 0) {
    *(int *)(puVar8 + -4) = iVar4;
    *(int *)(puVar8 + -8) = (int)aiStack_18 + iVar3 + 8;
    *(undefined4 *)(puVar8 + -0xc) = 0x102de245;
    FUN_102e32c0();
  }
  return;
}



void __thiscall FUN_102de250(int param_1,int *param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_30 [48];
  
  puVar2 = param_3;
  FUN_102de150(param_2,param_3,param_4,param_5);
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(&DAT_103f6214,1,param_3);
  }
  if (param_4 != 0) {
    FUN_102e32c0(&DAT_103f6214,1);
  }
  if (param_1 == 0) {
    puVar4 = &DAT_103b65cf;
  }
  else {
    piVar3 = (int *)KeyValuesSystem();
    puVar4 = (undefined1 *)(**(code **)(*piVar3 + 0x10))();
  }
  FUN_102de1b0(param_2,param_3,param_4,puVar4);
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(&DAT_10480430,2,param_3);
  }
  if (param_4 != 0) {
    FUN_102e32c0(&DAT_10480430,2);
  }
  FUN_102de150(param_2,param_3,param_4,param_5);
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))(&DAT_10404974,2,param_3);
  }
  if (param_4 != 0) {
    FUN_102e32c0(&DAT_10404974,2);
  }
  iVar1 = *(int *)(param_1 + 0x18);
  do {
    if (iVar1 == 0) {
      FUN_102de150(param_2,puVar2,param_4,param_5);
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))(&DAT_10404970,2,puVar2);
      }
      if (param_4 != 0) {
        FUN_102e32c0(&DAT_10404970,2);
      }
      return;
    }
    if (*(int *)(iVar1 + 0x18) != 0) {
      FUN_102de250(param_2,puVar2,param_4,param_5 + 1);
      goto switchD_102de35f_caseD_4;
    }
    switch(*(undefined1 *)(iVar1 + 0x10)) {
    case 1:
      if ((*(char **)(iVar1 + 4) != (char *)0x0) && (**(char **)(iVar1 + 4) != '\0')) {
        FUN_102de150(param_2,puVar2,param_4,param_5 + 1);
        FUN_102ddd90(param_2,puVar2,param_4,&DAT_103f6214,1);
        uVar6 = FUN_102ddbb0();
        FUN_102de1b0(param_2,puVar2,param_4,uVar6);
        FUN_102ddd90(param_2,puVar2,param_4,&DAT_10480428,4);
        FUN_102de1b0(param_2,puVar2,param_4,*(undefined4 *)(iVar1 + 4));
        FUN_102ddd90(param_2,puVar2,param_4,&DAT_10480430,2);
      }
      break;
    case 2:
      FUN_102de150(param_2,puVar2,param_4,param_5 + 1);
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))(&DAT_103f6214,1);
      }
      if (param_4 != 0) {
        FUN_102e32c0(&DAT_103f6214,1);
      }
      piVar3 = (int *)KeyValuesSystem();
      (**(code **)(*piVar3 + 0x10))();
      piVar3 = (int *)KeyValuesSystem();
      uVar6 = (**(code **)(*piVar3 + 0x10))(*param_3);
      uVar7 = FUN_102da090();
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))(uVar6,uVar7);
      }
      if (param_4 != 0) {
        FUN_102e32c0(uVar6,uVar7);
      }
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))(&DAT_10480428,4);
      }
      if (param_4 != 0) {
        FUN_102e32c0(&DAT_10480428,4);
      }
      FUN_102db0e0(auStack_30,0x20);
      param_3 = (undefined4 *)FUN_102da090(auStack_30);
      goto LAB_102de584;
    case 3:
      FUN_102de150(param_2,puVar2,param_4,param_5 + 1);
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))(&DAT_103f6214,1,puVar2);
      }
      if (param_4 != 0) {
        FUN_102e32c0(&DAT_103f6214,1);
      }
      piVar3 = (int *)KeyValuesSystem();
      (**(code **)(*piVar3 + 0x10))();
      piVar3 = (int *)KeyValuesSystem();
      uVar6 = (**(code **)(*piVar3 + 0x10))(*param_3);
      uVar7 = FUN_102da090();
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))(uVar6,uVar7,puVar2);
      }
      if (param_4 != 0) {
        FUN_102e32c0(uVar6,uVar7);
      }
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))(&DAT_10480428,4,puVar2);
      }
      if (param_4 != 0) {
        FUN_102e32c0(&DAT_10480428,4);
      }
      FUN_102db0e0(auStack_30,0x30,&DAT_103c6998);
      param_3 = (undefined4 *)FUN_102da090(auStack_30);
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))(auStack_30);
      }
      goto joined_r0x102de7f7;
    case 5:
      if ((*(int *)(iVar1 + 8) != 0) && (iVar5 = FUN_102db3d0(*(int *)(iVar1 + 8)), iVar5 != 0)) {
        FUN_102de150(param_2,puVar2,param_4,param_5 + 1);
        FUN_102ddd90(param_2,puVar2,param_4,&DAT_103f6214,1);
        FUN_102ddbb0();
        uVar6 = FUN_102da090();
        uVar7 = FUN_102ddbb0();
        FUN_102ddd90(param_2,puVar2,param_4,uVar7,uVar6);
        FUN_102ddd90(param_2,puVar2,param_4,&DAT_10480428,4);
        FUN_102de1b0(param_2,puVar2,param_4,&DAT_105c66e8);
        FUN_102ddd90(param_2,puVar2,param_4,&DAT_10480430,2);
      }
      break;
    case 6:
      DevMsg();
      break;
    case 7:
      FUN_102de150(param_2,puVar2,param_4,param_5 + 1);
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))(&DAT_103f6214,1);
      }
      if (param_4 != 0) {
        FUN_102e32c0(&DAT_103f6214,1);
      }
      piVar3 = (int *)KeyValuesSystem();
      (**(code **)(*piVar3 + 0x10))();
      piVar3 = (int *)KeyValuesSystem();
      uVar6 = (**(code **)(*piVar3 + 0x10))(*param_3);
      uVar7 = FUN_102da090();
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))(uVar6,uVar7);
      }
      if (param_4 != 0) {
        FUN_102e32c0(uVar6,uVar7);
      }
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))(&DAT_10480428,4);
      }
      if (param_4 != 0) {
        FUN_102e32c0(&DAT_10480428,4);
      }
      FUN_102db0e0(auStack_30,0x20,"0x%016llX");
      param_3 = (undefined4 *)FUN_102da090(auStack_30);
LAB_102de584:
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))(auStack_30);
      }
joined_r0x102de7f7:
      if (param_4 != 0) {
        FUN_102e32c0(auStack_30,param_3);
      }
