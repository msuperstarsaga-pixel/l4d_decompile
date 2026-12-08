          iVar6 = *DAT_105c5e48;
          ppuStack_670 = (undefined **)0x10233e8b;
          local_66c = (int *)FUN_102200d0();
          goto LAB_10233e8b;
        }
      }
      goto LAB_10233ea0;
    }
    iVar6 = *DAT_105c5e48;
    local_66c = (int *)0x10233e39;
    local_66c = (int *)(**(code **)(*param_4 + 0x37c))();
    ppuStack_670 = (undefined **)0x10233e3f;
    local_66c = (int *)FUN_1021ffb0();
LAB_10233e8b:
    ppuStack_670 = (undefined **)0x10233e9a;
    ppuVar7 = (undefined **)(**(code **)(iVar6 + 8))();
    if (ppuVar7 == (undefined **)0x0) goto LAB_10233ea0;
  }
  if (DAT_1054c5f8 == 0) {
LAB_10233f31:
    local_66c = (int *)0x100;
    ppuStack_670 = apuStack_204;
    ppuStack_674 = (undefined **)&DAT_103b65cf;
    (**(code **)(*DAT_105c5e48 + 0x10))();
  }
  else {
    local_66c = (int *)0x10233edc;
    cVar4 = FUN_1021c260();
    if (cVar4 == '\0') goto LAB_10233f31;
    local_66c = *(int **)(iStack_63c + 0x1b8);
    if (param_5 == 0) {
      ppuStack_670 = (undefined **)&DAT_10443cec;
    }
    else {
      ppuStack_670 = (undefined **)&DAT_103c6ab4;
    }
    ppuStack_674 = (undefined **)0x8;
    FUN_102db0e0(apuStack_634);
    local_66c = (int *)0x100;
    ppuStack_670 = apuStack_204;
    ppuStack_674 = apuStack_634;
    (**(code **)(*DAT_105c5e48 + 0x10))();
  }
  if (unaff_retaddr == (int *)0x0) {
    if (param_2 != (undefined **)0x0) {
      (**(code **)(*DAT_105c5e48 + 0x24))
                (DAT_105c5e48,awStack_610,0x200,local_64c,3,uStack_650,ppuVar7,awStack_210);
      goto LAB_10234049;
    }
    (**(code **)(*DAT_105c5e48 + 0x24))
              (DAT_105c5e48,awStack_610,0x200,local_64c,2,uStack_650,ppuVar7);
  }
  else {
    if ((unaff_retaddr[0x32] & 0x100U) == 0) {
LAB_10233ff5:
      iVar6 = *DAT_105c5e48;
      uVar8 = FUN_1005df20(auStack_110,0x100);
      (**(code **)(iVar6 + 0x10))(uVar8);
      puVar9 = auStack_110;
    }
    else {
      iVar6 = (**(code **)(*unaff_retaddr + 0x130))();
      if (iVar6 == 3) {
        iVar6 = *DAT_105c5e48;
        uVar8 = (**(code **)(*unaff_retaddr + 0x37c))();
        uVar8 = FUN_1021ffb0(uVar8);
      }
      else {
        iVar6 = (**(code **)(*unaff_retaddr + 0x130))();
        if (((iVar6 != 2) ||
            (iVar6 = ___RTDynamicCast(unaff_retaddr,0,&PTR_PTR_1051415c,&PTR_PTR_104ff478,0),
            iVar6 == 0)) || (0 < *(int *)(iVar6 + 0x2528))) goto LAB_10233ff5;
        iVar6 = *DAT_105c5e48;
        uVar8 = FUN_102200d0(unaff_retaddr[0x658]);
      }
      puVar9 = (undefined1 *)(**(code **)(iVar6 + 8))(uVar8);
      if (puVar9 == (undefined1 *)0x0) goto LAB_10233ff5;
    }
    (**(code **)(*DAT_105c5e48 + 0x24))
              (DAT_105c5e48,awStack_610,0x200,local_64c,3,uStack_650,ppuVar7,puVar9);
LAB_10234049:
    if (param_2 != (undefined **)0x0) goto LAB_10234087;
  }
  if ((1 < *(int *)(iStack_648 + 0x1b8)) && (3 < iStack_c)) {
    _wcsncat(awStack_610,awStack_210,0x1ff);
  }
LAB_10234087:
  (**(code **)(*(int *)*unaff_EDI + 0x328))(awStack_610,0);
  (**(code **)(*(int *)*unaff_EDI + 0x80))(1);
  FUN_1027b320(0xff);
  puVar1 = (undefined *)uStack_668;
  if (uStack_668 == (int *)0x0) {
    fVar3 = *(float *)(DAT_105b9afc + 0x2c);
  }
  else {
    fVar3 = *(float *)(DAT_105b9b44 + 0x2c);
  }
  (param_1 + iVar2 * 2)[0x6f] = (int)(fVar3 + *(float *)(PTR_DAT_10503500 + 0xc));
  param_1[0x89] = param_1[0x89] + 1;
  (**(code **)(*(int *)*unaff_EDI + 0x338))(auStack_652 + -0xe,&uStack_640);
  FUN_1027afd0(&ppuStack_674,&local_66c,auStack_652 + -6,&local_64c);
  if ((puVar1 == (undefined *)0x0) && (param_1[0x88] != 0)) {
    FUN_100a8710();
    iVar6 = FUN_10362b70();
    puVar1 = (undefined *)((int)uStack_668 + iVar6);
    ppuStack_670 = (undefined **)FUN_100a86f0();
    uVar8 = FUN_10362b70();
    (**(code **)(*(int *)param_1[0x88] + 0x80))(1);
    FUN_1027b320(0xff);
    FUN_1027f0e0(puVar1);
    if (param_1[0x88] != 0) {
      if (param_1[0x8a] == 3) {
        uVar10 = FUN_10362b70();
      }
      else {
        if (param_1[0x8a] == 5) {
          iVar6 = FUN_1027bff0(uVar8);
          ppuStack_670 = (undefined **)((int)ppuStack_674 + (iVar6 - (int)uStack_668));
        }
        else {
          FUN_1027bff0(uVar8);
        }
        uVar10 = FUN_10362b70();
      }
      FUN_1027aec0(uVar10,uVar8);
    }
  }
  if (DAT_1054c5f8 == 0) {
    return;
  }
  cVar4 = FUN_1021c260();
  if (cVar4 == '\0') {
    return;
  }
  if (iStack_10 != 0) {
    return;
  }
  if (*(int *)(unaff_ESI + 0x1b8) < 2) {
    return;
  }
  FUN_1027aef0(auStack_652 + -0xe,&ppuStack_670);
  iVar6 = param_1[0x8b];
  if (iVar6 == 1) {
    ppuStack_674 = (undefined **)FUN_10362b70();
    local_66c = (int *)((int)local_66c + local_64c);
  }
  else if (iVar6 == 2) {
    local_66c = (int *)FUN_10362b70();
    if (param_1[0x8a] == 4) {
      FUN_100a8710();
      ppuStack_674 = (undefined **)FUN_10362b70();
    }
    else {
      FUN_100a8710();
      ppuStack_674 = (undefined **)FUN_10362b70();
    }
  }
  else if (iVar6 == 3) {
    if (param_1[0x8a] == 4) {
      ppuStack_674 = (undefined **)FUN_10362b70();
    }
    else {
      ppuStack_674 = (undefined **)((int)ppuStack_674 + (int)uStack_668);
    }
    local_66c = (int *)FUN_10362b70();
  }
  else {
    ppuStack_674 = (undefined **)FUN_10362b70();
  }
  iVar6 = FUN_10001090(400);
  if (iVar6 != 0) {
    uVar8 = (**(code **)(*param_1 + 0x94))();
    FUN_10233a50(1,(undefined1 *)((int)ppuStack_674 + unaff_EBP),
                 (undefined1 *)((int)ppuStack_670 + (int)local_66c),param_1[0x8b],uVar8);
  }
  return;
}



void FUN_10234770(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  ushort uVar9;
  int *local_c;
  uint local_8;
  
  iVar4 = (int)param_1;
  iVar7 = *(int *)((int)param_1 + 0x14);
  if (iVar7 < 8) {
    local_8 = *(uint *)((int)param_1 + 0x10);
    iVar7 = 8 - iVar7;
    puVar1 = *(undefined4 **)((int)param_1 + 0x18);
    if (puVar1 == *(undefined4 **)((int)param_1 + 0x1c)) {
      *(undefined4 *)((int)param_1 + 0x14) = 1;
      *(undefined4 *)((int)param_1 + 0x10) = 0;
      *(undefined1 *)((int)param_1 + 4) = 1;
LAB_10234818:
      *(undefined4 **)((int)param_1 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)((int)param_1 + 0x1c)) {
        *(undefined4 *)((int)param_1 + 0x10) = *puVar1;
        goto LAB_10234818;
      }
      *(undefined1 *)((int)param_1 + 4) = 1;
      *(undefined4 *)((int)param_1 + 0x10) = 0;
    }
    if (*(char *)((int)param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar7 * 4);
      uVar2 = *(undefined4 *)((int)param_1 + 0x14);
      *(int *)((int)param_1 + 0x14) = 0x20 - iVar7;
      local_8 = local_8 | (uVar8 & *(uint *)((int)param_1 + 0x10)) << ((byte)uVar2 & 0x1f);
      uVar8 = *(uint *)((int)param_1 + 0x10) >> ((byte)iVar7 & 0x1f);
      goto LAB_1023484a;
    }
    local_8 = 0;
  }
  else {
    local_8 = *(uint *)((int)param_1 + 0x10) & 0xff;
    *(int *)((int)param_1 + 0x14) = iVar7 + -8;
    if (iVar7 + -8 == 0) {
      puVar1 = *(undefined4 **)((int)param_1 + 0x18);
      *(undefined4 *)((int)param_1 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)((int)param_1 + 0x1c)) {
        *(undefined4 *)((int)param_1 + 0x14) = 1;
        *(undefined4 *)((int)param_1 + 0x10) = 0;
        *(undefined4 **)((int)param_1 + 0x18) = puVar1 + 1;
      }
      else if (*(undefined4 **)((int)param_1 + 0x1c) < puVar1) {
        *(undefined1 *)((int)param_1 + 4) = 1;
        *(undefined4 *)((int)param_1 + 0x10) = 0;
      }
      else {
        *(undefined4 *)((int)param_1 + 0x10) = *puVar1;
        *(undefined4 **)((int)param_1 + 0x18) = puVar1 + 1;
      }
    }
    else {
      uVar8 = *(uint *)((int)param_1 + 0x10) >> 8;
LAB_1023484a:
      *(uint *)((int)param_1 + 0x10) = uVar8;
    }
  }
  iVar7 = *(int *)((int)param_1 + 0x14);
  if (iVar7 < 0x10) {
    uVar2 = *(undefined4 *)((int)param_1 + 0x10);
    iVar7 = 0x10 - iVar7;
    puVar1 = *(undefined4 **)((int)param_1 + 0x18);
    if (puVar1 == *(undefined4 **)((int)param_1 + 0x1c)) {
      *(undefined4 *)((int)param_1 + 0x14) = 1;
      *(undefined4 *)((int)param_1 + 0x10) = 0;
      *(undefined1 *)((int)param_1 + 4) = 1;
LAB_102348f3:
      *(undefined4 **)((int)param_1 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)((int)param_1 + 0x1c)) {
        *(undefined4 *)((int)param_1 + 0x10) = *puVar1;
        goto LAB_102348f3;
      }
      *(undefined1 *)((int)param_1 + 4) = 1;
      *(undefined4 *)((int)param_1 + 0x10) = 0;
    }
    if (*(char *)((int)param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar7 * 4);
      uVar3 = *(undefined4 *)((int)param_1 + 0x14);
      *(int *)((int)param_1 + 0x14) = 0x20 - iVar7;
      uVar9 = (ushort)uVar2 |
              (ushort)((uVar8 & *(uint *)((int)param_1 + 0x10)) << ((byte)uVar3 & 0x1f));
      *(uint *)((int)param_1 + 0x10) = *(uint *)((int)param_1 + 0x10) >> ((byte)iVar7 & 0x1f);
    }
    else {
      uVar9 = 0;
    }
  }
  else {
    uVar9 = (ushort)*(uint *)((int)param_1 + 0x10);
    *(int *)((int)param_1 + 0x14) = iVar7 + -0x10;
    if (iVar7 + -0x10 == 0) {
      puVar1 = *(undefined4 **)((int)param_1 + 0x18);
      *(undefined4 *)((int)param_1 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)((int)param_1 + 0x1c)) {
        *(undefined4 **)((int)param_1 + 0x18) = puVar1 + 1;
        *(undefined4 *)((int)param_1 + 0x14) = 1;
        *(undefined4 *)((int)param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)((int)param_1 + 0x1c) < puVar1) {
        *(undefined1 *)((int)param_1 + 4) = 1;
        *(undefined4 *)((int)param_1 + 0x10) = 0;
      }
      else {
        uVar2 = *puVar1;
        *(undefined4 **)((int)param_1 + 0x18) = puVar1 + 1;
        *(undefined4 *)((int)param_1 + 0x10) = uVar2;
      }
    }
    else {
      *(uint *)((int)param_1 + 0x10) = *(uint *)((int)param_1 + 0x10) >> 0x10;
    }
  }
  if ((((short)uVar9 < 1) ||
      (local_c = (int *)FUN_100a8c80((int)(short)uVar9), local_c == (int *)0x0)) ||
     (cVar5 = (**(code **)(*local_c + 0x220))(), cVar5 == '\0')) {
    local_c = (int *)0x0;
  }
  iVar7 = *(int *)((int)param_1 + 0x14);
  if (iVar7 < 0x10) {
    uVar2 = *(undefined4 *)((int)param_1 + 0x10);
    iVar7 = 0x10 - iVar7;
    puVar1 = *(undefined4 **)((int)param_1 + 0x18);
    if (puVar1 == *(undefined4 **)((int)param_1 + 0x1c)) {
      *(undefined4 *)((int)param_1 + 0x14) = 1;
      *(undefined4 *)((int)param_1 + 0x10) = 0;
      *(undefined1 *)((int)param_1 + 4) = 1;
LAB_102349f9:
      *(undefined4 **)((int)param_1 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)((int)param_1 + 0x1c)) {
        *(undefined4 *)((int)param_1 + 0x10) = *puVar1;
        goto LAB_102349f9;
      }
      *(undefined1 *)((int)param_1 + 4) = 1;
      *(undefined4 *)((int)param_1 + 0x10) = 0;
    }
    if (*(char *)((int)param_1 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar7 * 4);
      uVar3 = *(undefined4 *)((int)param_1 + 0x14);
      *(int *)((int)param_1 + 0x14) = 0x20 - iVar7;
      uVar9 = (ushort)uVar2 |
              (ushort)((uVar8 & *(uint *)((int)param_1 + 0x10)) << ((byte)uVar3 & 0x1f));
      *(uint *)((int)param_1 + 0x10) = *(uint *)((int)param_1 + 0x10) >> ((byte)iVar7 & 0x1f);
    }
    else {
      uVar9 = 0;
    }
  }
  else {
    uVar9 = (ushort)*(uint *)((int)param_1 + 0x10);
    *(int *)((int)param_1 + 0x14) = iVar7 + -0x10;
    if (iVar7 + -0x10 == 0) {
      puVar1 = *(undefined4 **)((int)param_1 + 0x18);
      *(undefined4 *)((int)param_1 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)((int)param_1 + 0x1c)) {
        *(undefined4 **)((int)param_1 + 0x18) = puVar1 + 1;
        *(undefined4 *)((int)param_1 + 0x14) = 1;
        *(undefined4 *)((int)param_1 + 0x10) = 0;
      }
      else if (*(undefined4 **)((int)param_1 + 0x1c) < puVar1) {
        *(undefined1 *)((int)param_1 + 4) = 1;
        *(undefined4 *)((int)param_1 + 0x10) = 0;
      }
      else {
        uVar2 = *puVar1;
        *(undefined4 **)((int)param_1 + 0x18) = puVar1 + 1;
        *(undefined4 *)((int)param_1 + 0x10) = uVar2;
      }
    }
    else {
      *(uint *)((int)param_1 + 0x10) = *(uint *)((int)param_1 + 0x10) >> 0x10;
    }
  }
  if ((((short)uVar9 < 1) ||
      (param_1 = (int *)FUN_100a8c80((int)(short)uVar9), param_1 == (int *)0x0)) ||
     (cVar5 = (**(code **)(*param_1 + 0x220))(), cVar5 == '\0')) {
    param_1 = (int *)0x0;
  }
  iVar7 = *(int *)(iVar4 + 0x14);
  if (iVar7 < 0x10) {
    uVar2 = *(undefined4 *)(iVar4 + 0x10);
    iVar7 = 0x10 - iVar7;
    puVar1 = *(undefined4 **)(iVar4 + 0x18);
    if (puVar1 == *(undefined4 **)(iVar4 + 0x1c)) {
      *(undefined4 *)(iVar4 + 0x14) = 1;
      *(undefined4 *)(iVar4 + 0x10) = 0;
      *(undefined1 *)(iVar4 + 4) = 1;
LAB_10234aff:
      *(undefined4 **)(iVar4 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(iVar4 + 0x1c)) {
        *(undefined4 *)(iVar4 + 0x10) = *puVar1;
        goto LAB_10234aff;
      }
      *(undefined1 *)(iVar4 + 4) = 1;
      *(undefined4 *)(iVar4 + 0x10) = 0;
    }
    if (*(char *)(iVar4 + 4) == '\0') {
      uVar8 = *(uint *)(&DAT_10480290 + iVar7 * 4);
      uVar3 = *(undefined4 *)(iVar4 + 0x14);
      *(int *)(iVar4 + 0x14) = 0x20 - iVar7;
      uVar9 = (ushort)uVar2 | (ushort)((uVar8 & *(uint *)(iVar4 + 0x10)) << ((byte)uVar3 & 0x1f));
      *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) >> ((byte)iVar7 & 0x1f);
    }
    else {
      uVar9 = 0;
    }
  }
  else {
    uVar9 = (ushort)*(uint *)(iVar4 + 0x10);
    *(int *)(iVar4 + 0x14) = iVar7 + -0x10;
    if (iVar7 + -0x10 == 0) {
      puVar1 = *(undefined4 **)(iVar4 + 0x18);
      *(undefined4 *)(iVar4 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)(iVar4 + 0x1c)) {
        *(undefined4 **)(iVar4 + 0x18) = puVar1 + 1;
        *(undefined4 *)(iVar4 + 0x14) = 1;
        *(undefined4 *)(iVar4 + 0x10) = 0;
      }
      else if (*(undefined4 **)(iVar4 + 0x1c) < puVar1) {
        *(undefined1 *)(iVar4 + 4) = 1;
        *(undefined4 *)(iVar4 + 0x10) = 0;
      }
      else {
        uVar2 = *puVar1;
        *(undefined4 **)(iVar4 + 0x18) = puVar1 + 1;
        *(undefined4 *)(iVar4 + 0x10) = uVar2;
      }
    }
    else {
      *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) >> 0x10;
    }
  }
  if ((((short)uVar9 < 1) || (piVar6 = (int *)FUN_100a8c80((int)(short)uVar9), piVar6 == (int *)0x0)
      ) || (cVar5 = (**(code **)(*piVar6 + 0x220))(), cVar5 == '\0')) {
    piVar6 = (int *)0x0;
  }
  iVar7 = *(int *)(iVar4 + 0x14);
  if (0xf < iVar7) {
    uVar9 = (ushort)*(uint *)(iVar4 + 0x10);
    *(int *)(iVar4 + 0x14) = iVar7 + -0x10;
    if (iVar7 + -0x10 == 0) {
      puVar1 = *(undefined4 **)(iVar4 + 0x18);
      *(undefined4 *)(iVar4 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)(iVar4 + 0x1c)) {
        *(undefined4 **)(iVar4 + 0x18) = puVar1 + 1;
        *(undefined4 *)(iVar4 + 0x14) = 1;
        *(undefined4 *)(iVar4 + 0x10) = 0;
      }
      else if (*(undefined4 **)(iVar4 + 0x1c) < puVar1) {
        *(undefined1 *)(iVar4 + 4) = 1;
        *(undefined4 *)(iVar4 + 0x10) = 0;
      }
      else {
        uVar2 = *puVar1;
        *(undefined4 **)(iVar4 + 0x18) = puVar1 + 1;
        *(undefined4 *)(iVar4 + 0x10) = uVar2;
      }
    }
    else {
      *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) >> 0x10;
    }
    goto LAB_10234c38;
  }
  uVar2 = *(undefined4 *)(iVar4 + 0x10);
  iVar7 = 0x10 - iVar7;
  puVar1 = *(undefined4 **)(iVar4 + 0x18);
  if (puVar1 == *(undefined4 **)(iVar4 + 0x1c)) {
    *(undefined4 *)(iVar4 + 0x14) = 1;
    *(undefined4 *)(iVar4 + 0x10) = 0;
    *(undefined1 *)(iVar4 + 4) = 1;
LAB_10234c03:
    *(undefined4 **)(iVar4 + 0x18) = puVar1 + 1;
  }
  else {
    if (puVar1 <= *(undefined4 **)(iVar4 + 0x1c)) {
      *(undefined4 *)(iVar4 + 0x10) = *puVar1;
      goto LAB_10234c03;
    }
    *(undefined1 *)(iVar4 + 4) = 1;
    *(undefined4 *)(iVar4 + 0x10) = 0;
  }
  if (*(char *)(iVar4 + 4) == '\0') {
    uVar8 = *(uint *)(&DAT_10480290 + iVar7 * 4);
    uVar3 = *(undefined4 *)(iVar4 + 0x14);
    *(int *)(iVar4 + 0x14) = 0x20 - iVar7;
    uVar9 = (ushort)uVar2 | (ushort)((uVar8 & *(uint *)(iVar4 + 0x10)) << ((byte)uVar3 & 0x1f));
    *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) >> ((byte)iVar7 & 0x1f);
  }
  else {
    uVar9 = 0;
  }
LAB_10234c38:
  FUN_10233ba0(local_8,local_c,param_1,piVar6,(int)(short)uVar9);
  return;
}



undefined4 __fastcall FUN_10234d10(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if ((cVar1 == '\0') || ((char)param_1[0x8f] == '\0')) {
    return 0;
  }
  return 1;
}



char * FUN_10234d50(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "Center";
  case 1:
    return "North";
  case 2:
    return "NorthEast";
  case 3:
    return "East";
  case 4:
    return "SouthEast";
  case 5:
    return "South";
  case 6:
    return "SouthWest";
  case 7:
    return "West";
  case 8:
    return "NorthWest";
  default:
    return "None";
  }
}



void __fastcall FUN_10234de0(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  
  (**(code **)(*param_1 + 0x328))("Resource/UI/RadialMenu.res",0,0,0);
  iVar4 = 0;
  piVar3 = param_1 + 0x83;
  do {
    uVar9 = 0;
    ppuVar8 = &PTR_PTR_105199f8;
    ppuVar7 = &PTR_PTR_104fb0bc;
    uVar6 = 0;
    uVar5 = 0;
    uVar1 = FUN_10234d50(iVar4);
    uVar1 = FUN_1027eb00(uVar1,uVar5);
    piVar2 = (int *)___RTDynamicCast(uVar1,uVar6,ppuVar7,ppuVar8,uVar9);
    *piVar3 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x208))(1);
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar4 < 9);
  param_1[0x8c] = 0;
  return;
}



void __thiscall FUN_10234e60(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(**(int **)(param_1 + 8) + 0x10))(param_2);
  if ((char)param_2 == '\0') {
    (**(code **)(*(int *)(param_1 + -0x200) + 0x80))(0);
    (**(code **)(*(int *)(param_1 + -0x200) + 0x208))(0);
    (**(code **)(*(int *)(param_1 + -0x200) + 0x20c))(0);
    return;
  }
  piVar2 = (int *)(param_1 + 0xc);
  iVar1 = 9;
  do {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 0x3bc))(0);
      *(undefined1 *)(*piVar2 + 0x272) = 0;
      *(undefined1 *)(*piVar2 + 0x269) = 0;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (**(code **)(*(int *)(param_1 + -0x200) + 0x394))();
  (**(code **)(*(int *)(param_1 + -0x200) + 0x208))(1);
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  (**(code **)(*(int *)(param_1 + -0x200) + 0x20c))(0);
  return;
}



void __thiscall FUN_10234f30(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_2 != 9) &&
     (iVar3 = *(int *)(param_1 + 0x20c + param_2 * 4), *(int *)(iVar3 + 0x27c) != 0)) {
    iVar1 = 0;
    piVar2 = (int *)(param_1 + 0x20c);
    do {
      if (*piVar2 == *(int *)(iVar3 + 0x27c)) {
        param_2 = iVar1;
        break;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < 9);
  }
  *(int *)(param_1 + 0x230) = param_2;
  iVar3 = 0;
  piVar2 = (int *)(param_1 + 0x20c);
  do {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      if (*(char *)(iVar1 + 0x272) != '\0') {
        if (iVar3 == *(int *)(param_1 + 0x230)) goto LAB_10234fbd;
        *(undefined1 *)(iVar1 + 0x272) = 0;
        (**(code **)(*(int *)*piVar2 + 0x3bc))(0);
      }
      if (iVar3 != *(int *)(param_1 + 0x230)) {
        *(undefined1 *)(*piVar2 + 0x269) = 0;
      }
    }
LAB_10234fbd:
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 1;
    if (8 < iVar3) {
      iVar3 = *(int *)(param_1 + 0x230);
      if ((iVar3 != 9) && (*(int *)(param_1 + 0x20c + iVar3 * 4) != 0)) {
        *(undefined1 *)(*(int *)(param_1 + 0x20c + iVar3 * 4) + 0x272) = 1;
      }
      return;
    }
  } while( true );
}



char * FUN_10235000(void)

{
  undefined4 in_EAX;
  
  switch(in_EAX) {
  case 0:
    return "CENTER";
  case 1:
    return "NORTH";
  case 2:
    return "NORTH_EAST";
  case 3:
    return "EAST";
  case 4:
    return "SOUTH_EAST";
  case 5:
    return "SOUTH";
  case 6:
    return "SOUTH_WEST";
  case 7:
    return "WEST";
  case 8:
    return "NORTH_WEST";
  default:
    return "UNKNOWN";
  }
}



void __thiscall FUN_10235150(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (*param_1 == 0) {
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_102de100("ClientMenu");
    }
    *param_1 = iVar2;
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 != 0) {
    FUN_102de100("ClientMenu");
  }
  if (DAT_1054ca38 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = DAT_1054ca38 + 4;
  }
  cVar1 = FUN_102dff80(iVar2,param_2,0);
  if (cVar1 == '\0') {
    Warning("Could not load client menu %s\n",param_2);
    FUN_102df1f0();
    return;
  }
  iVar2 = FUN_102dde60();
  while (iVar2 != 0) {
    uVar5 = 0;
    uVar3 = FUN_102ddbb0(0);
    iVar4 = FUN_102de890(uVar3,uVar5);
    if (iVar4 == 0) {
      FUN_102dddf0(iVar2);
      FUN_102de9f0(iVar2);
    }
    iVar2 = FUN_102dde60();
  }
  FUN_102df1f0();
  return;
}



byte FUN_10235230(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_102da170(param_1,"Center");
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_102da170(param_1,"North");
  if (iVar2 == 0) {
    return 1;
  }
  iVar2 = FUN_102da170(param_1,"NorthEast");
  if (iVar2 == 0) {
    return 2;
  }
  iVar2 = FUN_102da170(param_1,&DAT_10443eb0);
  if (iVar2 == 0) {
    return 3;
  }
  iVar2 = FUN_102da170(param_1,"SouthEast");
  if (iVar2 == 0) {
    return 4;
  }
  cVar1 = FUN_1000d7d0(param_1,"South");
  if (cVar1 != '\0') {
    return 5;
  }
  cVar1 = FUN_1000d7d0(param_1,"SouthWest");
  if (cVar1 != '\0') {
    return 6;
  }
  cVar1 = FUN_1000d7d0(param_1,&DAT_10443e88);
  if (cVar1 == '\0') {
    cVar1 = FUN_1000d7d0(param_1,"NorthWest");
    return -(cVar1 != '\0') & 8;
  }
  return 7;
}



void __thiscall FUN_102353d0(int *param_1,int *param_2)

{
  int *piVar1;
  undefined1 uStack00000000;
  
  FUN_10234de0();
  FUN_10295240(param_2);
  (**(code **)(*param_1 + 0xdc))(0);
  piVar1 = (int *)(**(code **)(*param_2 + 0x14))(&uStack00000000,"Rosetta.LineColor",0x80c0c0c0);
  param_1[0x91] = *piVar1;
  (**(code **)(*param_1 + 0xec))(0xf);
  if (param_1[0x93] == 0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1023546a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_1[0x80] + 8))(param_1[0x93]);
  return;
}



void __fastcall FUN_10235480(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_1027af50(&local_18,&local_14);
  *(undefined4 *)(param_1 + 0x254) = local_14;
  local_20 = (int *)(param_1 + 0x20c);
  *(undefined4 *)(param_1 + 0x250) = local_18;
  *(undefined4 *)(param_1 + 600) = 0;
  *(undefined4 *)(param_1 + 0x25c) = 0;
  local_1c = 9;
  do {
    if (*local_20 != 0) {
      iVar1 = FUN_10362b70();
      iVar2 = FUN_10362b70();
      local_8 = FUN_10362b70();
      local_4 = FUN_10362b70();
      FUN_1027aef0(&local_10,&local_c);
      iVar3 = local_10 + iVar1;
      if (*(int *)(param_1 + 0x250) < local_10 + iVar1) {
        iVar3 = *(int *)(param_1 + 0x250);
      }
      *(int *)(param_1 + 0x250) = iVar3;
      iVar3 = local_c + iVar2;
      if (*(int *)(param_1 + 0x254) < local_c + iVar2) {
        iVar3 = *(int *)(param_1 + 0x254);
      }
      *(int *)(param_1 + 0x254) = iVar3;
      iVar3 = local_8 + local_10;
      if (local_8 + local_10 < *(int *)(param_1 + 600)) {
        iVar3 = *(int *)(param_1 + 600);
      }
      *(int *)(param_1 + 600) = iVar3;
      iVar3 = local_c + local_4;
      if (local_c + local_4 < *(int *)(param_1 + 0x25c)) {
        iVar3 = *(int *)(param_1 + 0x25c);
      }
      *(int *)(param_1 + 0x25c) = iVar3;
    }
    local_20 = local_20 + 1;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  iVar3 = *(int *)(param_1 + 0x250);
  if (*(int *)(param_1 + 600) < iVar3) {
    *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 600);
    *(int *)(param_1 + 600) = iVar3;
  }
  iVar3 = *(int *)(param_1 + 0x254);
  if (*(int *)(param_1 + 0x25c) < iVar3) {
    *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_1 + 0x25c);
    *(int *)(param_1 + 0x25c) = iVar3;
  }
  return;
}



void FUN_102355f0(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_100 [256];
  
  iVar3 = FUN_102da6a0(param_1,"*player");
  if (iVar3 != 0) {
    iVar3 = thunk_FUN_1005dfb0(0xffffffff);
    if ((((iVar3 != 0) && (uVar2 = *(uint *)(iVar3 + 0x1c6c), uVar2 != 0xffffffff)) &&
        (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
       ((piVar1[1] == uVar2 >> 0xc && (*piVar1 != 0)))) {
      uVar4 = FUN_1005e050(local_100,0x100,0);
      uVar4 = FUN_100a85f0(&DAT_103c6ab4,uVar4);
      FUN_102dba50(param_1,"*player",uVar4);
      (**(code **)(*DAT_1054ca0c + 0x1a4))(local_100);
      return;
    }
  }
  (**(code **)(*DAT_1054ca0c + 0x1a4))(param_1);
  return;
}



void FUN_102356c0(void)

{
  if (DAT_105b9d40 != 0) {
    FUN_102df1f0();
  }
  DAT_105b9d40 = 0;
  FUN_10235150("scripts/RadialMenu.txt");
  return;
}



undefined4 FUN_102356f0(char param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int unaff_retaddr;
  
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  piVar3 = (int *)FUN_101c42f0();
  iVar4 = (**(code **)(*piVar3 + 0x14))("radialmenu");
  if (iVar4 != 0) {
    if ((unaff_retaddr != 0) &&
       (iVar2 = FUN_102da170(&DAT_105b9ba0 + iVar2 * 0x40,unaff_retaddr), iVar2 != 0)) {
      return 0;
    }
    cVar1 = (**(code **)(*(int *)(iVar4 + -0x200) + 0x84))();
    if ((cVar1 != '\0') &&
       (((cVar1 = (**(code **)(*(int *)(iVar4 + -0x200) + 0x84))(), cVar1 == '\0' ||
         (*(char *)(iVar4 + 0x3c) == '\0')) || (param_1 != '\0')))) {
      return 1;
    }
  }
  return 0;
}



undefined4 * __thiscall FUN_10235780(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10296b90(0,"radialmenu",1,1);
  param_1[0x80] = &PTR_LAB_103ecb8c;
  *param_1 = &PTR_FUN_10443fa4;
  param_1[0x80] = &PTR_LAB_10443f64;
  if (DAT_105b9b80 == '\0') {
    DAT_105b9b80 = '\x01';
    iVar1 = FUN_10288960("CRadialMenu");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10234d00;
    uVar2 = FUN_10288960("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9b81 == '\0') {
    DAT_105b9b81 = '\x01';
    iVar1 = FUN_1028eae0("CRadialMenu");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10234d00;
    uVar2 = FUN_1028eae0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b9b82 == '\0') {
    DAT_105b9b82 = '\x01';
    iVar1 = FUN_102889a0("CRadialMenu");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10234d00;
    uVar2 = FUN_102889a0("vgui::Frame");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x91] = 0;
  param_1[0x82] = param_2;
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100("RadialMenu");
  }
  param_1[0x92] = uVar2;
  if (DAT_1054ca38 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_1054ca38 + 4;
  }
  FUN_102dff80(iVar1,"resource/UI/RadialMenu.res",0);
  param_1[0x93] = 0;
  if (DAT_105b9d40 != 0) {
    FUN_102df1f0();
  }
  DAT_105b9d40 = 0;
  FUN_10235150("scripts/RadialMenu.txt");
  FUN_1027b550("ClientScheme");
  FUN_10294d10(0);
  FUN_10294d30(0);
  FUN_1027fc60(1);
  FUN_10234de0();
  FUN_1035ad70(0xf);
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  return param_1;
}



undefined4 * __thiscall FUN_10235920(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10443fa4;
  param_1[0x80] = &PTR_LAB_10443f64;
  FUN_102df1f0();
  if (param_1[0x93] != 0) {
    FUN_102df1f0();
  }
  param_1[0x80] = &PTR_LAB_103ecb8c;
  FUN_10293ee0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10235980(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10 [4];
  
  if (*(char *)(param_1 + 0x23c) != '\0') {
    iVar1 = FUN_10362b70();
    FUN_1027b320(iVar1);
    if (iVar1 < 1) {
      piVar2 = (int *)FUN_101c42f0();
      (**(code **)(*piVar2 + 4))(param_1 + 0x200,0);
      return;
    }
  }
  FUN_1027afd0(&local_18,&local_1c,&local_14,local_10);
  (**(code **)(*DAT_105c5e3c + 0x28))(*(undefined4 *)(param_1 + 0x244));
  iVar9 = local_18 / 2 + local_1c;
  iVar10 = local_14 / 2 + iStack_20;
  local_10[0] = iVar10;
  FUN_100a86f0();
  FUN_100a86f0();
  iVar1 = *DAT_105c5e3c;
  uVar3 = FUN_10362b70(iVar10);
  uVar3 = FUN_10362b70(iVar10,uVar3);
  (**(code **)(iVar1 + 0x3c))(uVar3);
  iVar1 = *DAT_105c5e3c;
  uVar3 = FUN_10362b70(iVar10);
  uVar3 = FUN_10362b70(iVar10,uVar3);
  (**(code **)(iVar1 + 0x3c))(uVar3);
  iVar1 = *DAT_105c5e3c;
  uVar3 = FUN_10362b70();
  iVar10 = iVar9;
  uVar3 = FUN_10362b70(iVar9,uVar3);
  (**(code **)(iVar1 + 0x3c))(iVar9,uVar3);
  iVar1 = *DAT_105c5e3c;
  uVar3 = FUN_10362b70();
  uVar3 = FUN_10362b70(iVar9,uVar3);
  (**(code **)(iVar1 + 0x3c))(iVar9,uVar3);
  piVar2 = DAT_105c5e3c;
  uVar4 = FUN_10362b70();
  iVar9 = FUN_10362b70();
  uVar5 = FUN_10362b70();
  uVar6 = FUN_10362b70();
  iVar1 = iVar9;
  uVar3 = uVar4;
  (**(code **)(*piVar2 + 0x3c))(uVar6,uVar5,iVar9,uVar4);
  piVar2 = DAT_105c5e3c;
  uVar5 = FUN_10362b70();
  uVar6 = FUN_10362b70();
  uVar7 = FUN_10362b70();
  iVar8 = FUN_10362b70();
  (**(code **)(*piVar2 + 0x3c))(iVar8,uVar7,uVar6,uVar5);
  (**(code **)(*DAT_105c5e3c + 0x3c))(iVar10,uVar3,iVar9,iVar1);
  (**(code **)(*DAT_105c5e3c + 0x3c))(uVar6,iVar8,uVar7,uVar4);
  if (*(int *)(DAT_105b9c84 + 0x30) != 0) {
    (**(code **)(*DAT_105c5e3c + 0x28))(*(undefined4 *)(param_1 + 0x244));
    (**(code **)(*DAT_105c5e3c + 0x38))
              (*(int *)(param_1 + 0x250) + iVar8,*(int *)(param_1 + 0x254) + iVar1,
               *(int *)(param_1 + 600) + iVar8,*(int *)(param_1 + 0x25c) + iVar1);
    (**(code **)(*DAT_105c5e3c + 0x3c))
              (*(int *)(param_1 + 0x234) + -10,*(undefined4 *)(param_1 + 0x238),
               *(int *)(param_1 + 0x234) + 10,*(undefined4 *)(param_1 + 0x238));
    (**(code **)(*DAT_105c5e3c + 0x3c))
              (*(undefined4 *)(param_1 + 0x234),*(int *)(param_1 + 0x238) + -10,
               *(undefined4 *)(param_1 + 0x234),*(int *)(param_1 + 0x238) + 10);
  }
  FUN_10119b00();
  return;
}



void __thiscall FUN_10235dd0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  int iVar2;
  undefined8 uVar3;
  int *local_44;
  
  local_44 = (int *)(param_1 + 0x20c);
  iVar2 = 0;
  do {
    (**(code **)(*(int *)*local_44 + 0xf8))(0,0);
    if (*local_44 == param_4) {
      *(undefined4 *)(param_1 + 0x234) = param_2;
      *(undefined4 *)(param_1 + 0x238) = param_3;
      *(int *)(param_1 + 0x230) = iVar2;
      if (*(int *)(DAT_105b9c84 + 0x30) != 0) {
        uVar1 = FUN_10235000(param_2,param_3);
        Msg("%f: Rosetta cursor entered %s at %d,%d\n",(double)*(float *)(PTR_DAT_10503500 + 0xc),
            uVar1);
        uVar3 = FUN_10235000();
        (**(code **)((int)((ulonglong)uVar3 >> 0x20) + 0x78))
                  (extraout_ECX,0x14,"%d %d %s",*(undefined4 *)(param_1 + 0x234),
                   *(undefined4 *)(param_1 + 0x238),(int)uVar3);
      }
    }
    local_44 = local_44 + 1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  return;
}



void __fastcall FUN_10235ea0(int *param_1)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int unaff_EBX;
  int iVar7;
  int *piVar8;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  int aiStack_30 [12];
  
  cVar3 = (**(code **)(*param_1 + 0x210))();
  if (cVar3 == '\0') {
    return;
  }
  uStack_40 = uStack_40 & 0xffffff;
  iVar7 = 0;
  piVar9 = param_1 + 0x83;
  do {
    if ((((*piVar9 != 0) && (cVar3 = (**(code **)(*(int *)*piVar9 + 0x84))(), cVar3 != '\0')) &&
        (cVar3 = (**(code **)(*(int *)*piVar9 + 0xd0))(), cVar3 != '\0')) &&
       (cVar3 = (**(code **)(*(int *)*piVar9 + 0x3c0))(), cVar3 != '\0')) {
      FUN_10234f30(iVar7);
      uStack_40 = CONCAT13(1,(undefined3)uStack_40);
    }
    iVar7 = iVar7 + 1;
    piVar9 = piVar9 + 1;
  } while (iVar7 < 9);
  iStack_3c = param_1[0x8e];
  iStack_38 = param_1[0x8d];
  piVar9 = param_1 + 0x8e;
  piVar1 = param_1 + 0x8d;
  (**(code **)(*DAT_105c5e3c + 0x174))(piVar1,piVar9);
  FUN_1027ba90(piVar1,piVar9);
  iVar7 = *DAT_105c5e40;
  piStack_34 = DAT_105c5e40;
  uVar4 = (**(code **)*param_1)();
  uVar4 = (**(code **)(iVar7 + 0xf4))(uVar4);
  uVar13 = 0;
  uVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\Terror\\HUD\\RadialMenu.cpp",0x3cc,uVar4,uVar5,uVar13);
  FUN_1027af50(&piStack_34,aiStack_30);
  iStack_38 = aiStack_30[0] / 2;
  iVar7 = (int)piStack_34 / 2;
  uStack_40 = iVar7;
  FUN_10235480();
  iStack_3c = param_1[0x96] - iVar7;
  if (param_1[0x96] - iVar7 <= param_1[0x97] - iStack_38) {
    iStack_3c = param_1[0x97] - iStack_38;
  }
  fVar10 = (float10)iStack_3c;
  if ((*piVar1 != iVar7) && (*piVar9 != iStack_38)) {
    fVar11 = (float10)(*piVar1 - iVar7);
    iStack_3c = *piVar9 - iStack_38;
    if (fVar10 < SQRT(fVar11 * fVar11 + (float10)iStack_3c * (float10)iStack_3c)) {
      iVar6 = FUN_10362b70();
      *piVar1 = iVar6;
      iVar6 = FUN_10362b70();
      *piVar9 = iVar6;
    }
    iStack_3c = *piVar1;
    uStack_40 = *piVar9;
    FUN_1027ba40(&iStack_3c,&uStack_40);
    if (*(int *)(DAT_105b9c84 + 0x30) != 0) {
      Msg("%f: Rosetta warping cursor to %d %d\n",(double)*(float *)(PTR_DAT_10503500 + 0xc),
          iStack_3c,uStack_40);
    }
    (**(code **)(*DAT_105c5e3c + 0x178))(iStack_3c,uStack_40);
  }
  iVar6 = *piVar1;
  if ((((iVar6 == iVar7) && (*piVar9 == iStack_38)) && ((-1 < unaff_ESI && (-1 < unaff_EBX)))) &&
     ((iVar6 != unaff_ESI || (*piVar9 != unaff_EBX)))) {
    *piVar1 = unaff_ESI;
    *piVar9 = unaff_EBX;
  }
  else if ((char)((uint)unaff_EDI >> 0x18) != '\0') {
    if ((*(int *)(DAT_105b9c84 + 0x30) != 0) && ((iVar6 != unaff_ESI || (*piVar9 != unaff_EBX)))) {
      uVar5 = FUN_10235000();
      iVar7 = *piVar9;
      fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
      uVar4 = extraout_ECX;
LAB_10236223:
      Msg("%f: Rosetta cursor pos is %d,%d which is over %s\n",(double)fVar2,uVar4,iVar7,uVar5);
      uVar12 = FUN_10235000();
      (**(code **)((int)((ulonglong)uVar12 >> 0x20) + 0x78))
                (extraout_ECX_00,0x14,"%d %d %s",*piVar1,*piVar9,(int)uVar12);
      FUN_100a16c0();
      return;
    }
    goto LAB_102361d4;
  }
  iStack_38 = 8;
  piVar8 = param_1 + 0x8b;
  do {
    if ((((*piVar8 != 0) && (cVar3 = (**(code **)(*(int *)*piVar8 + 0x84))(), cVar3 != '\0')) &&
        (cVar3 = (**(code **)(*(int *)*piVar8 + 0xd0))(), cVar3 != '\0')) &&
       (iVar7 = (**(code **)(*(int *)*piVar8 + 0x14))(*piVar1,*piVar9,0), iVar7 != 0)) {
      FUN_10234f30(iStack_38);
      if ((*(int *)(DAT_105b9c84 + 0x30) == 0) || ((*piVar1 == unaff_ESI && (*piVar9 == unaff_EBX)))
         ) goto LAB_102361d4;
      uVar5 = FUN_10235000();
      iVar7 = *piVar9;
      fVar2 = *(float *)(PTR_DAT_10503500 + 0xc);
      uVar4 = extraout_ECX_01;
      goto LAB_10236223;
    }
    iStack_38 = iStack_38 + -1;
    piVar8 = piVar8 + -1;
  } while (-1 < iStack_38);
  if ((*(int *)(DAT_105b9c84 + 0x30) != 0) && ((*piVar1 != unaff_ESI || (*piVar9 != unaff_EBX)))) {
    Msg("%f: Rosetta cursor pos is %d,%d which defaults to CENTER\n",
        (double)*(float *)(PTR_DAT_10503500 + 0xc),*piVar1,*piVar9);
    (**(code **)(*DAT_1054ca0c + 0x78))(DAT_1054ca0c,0x14,"%d %d CENTER",*piVar1,*piVar9);
  }
  param_1[0x8c] = 0;
LAB_102361d4:
  FUN_100a16c0();
  return;
}



void __fastcall FUN_102362c0(int *param_1)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  
  *(undefined1 *)(param_1 + 0x8f) = 1;
  pcVar2 = *(code **)(*param_1 + 0x208);
  param_1[0x90] = *(int *)(PTR_DAT_10503500 + 0xc);
  (*pcVar2)(0);
  piVar1 = param_1 + 0x8b;
  iVar6 = 8;
  piVar7 = piVar1;
  while ((((*piVar7 == 0 || (cVar4 = (**(code **)(*(int *)*piVar7 + 0x84))(), cVar4 == '\0')) ||
          (cVar4 = (**(code **)(*(int *)*piVar7 + 0xd0))(), cVar4 == '\0')) ||
         ((cVar4 = (**(code **)(*(int *)*piVar7 + 0x3c0))(), cVar4 == '\0' ||
          (*(int *)(*piVar7 + 0x27c) != 0))))) {
    iVar6 = iVar6 + -1;
    piVar7 = piVar7 + -1;
    if (iVar6 < 0) {
LAB_1023637e:
      iVar6 = param_1[0x8c];
      if (((iVar6 != 9) && (param_1[iVar6 + 0x83] != 0)) &&
         ((cVar4 = (**(code **)(*(int *)param_1[iVar6 + 0x83] + 0x84))(), cVar4 != '\0' &&
          (cVar4 = (**(code **)(*(int *)param_1[param_1[0x8c] + 0x83] + 0xd0))(), cVar4 != '\0'))))
      {
        if (*(int *)(DAT_105b9c84 + 0x30) != 0) {
          uVar5 = FUN_10235000();
          Msg("%f: Choosing saved armed button %s\n",(double)*(float *)(PTR_DAT_10503500 + 0xc),
              uVar5);
        }
        piVar7 = (int *)param_1[param_1[0x8c] + 0x83];
        if (piVar7 != (int *)0x0) {
LAB_1023641d:
          iVar6 = (**(code **)(*piVar7 + 0x43c))();
          if ((iVar6 != 0) && (iVar6 = FUN_102df740(), iVar6 != 0)) {
            *(undefined1 *)((int)piVar7 + 0x269) = 1;
            FUN_102355f0(iVar6);
          }
          piVar3 = (int *)param_1[0x83];
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar7)) {
            *(undefined1 *)((int)piVar3 + 0x272) = 0;
            *(undefined1 *)(param_1[0x83] + 0x269) = 0;
          }
          piVar3 = (int *)param_1[0x84];
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar7)) {
            *(undefined1 *)((int)piVar3 + 0x272) = 0;
            *(undefined1 *)(param_1[0x84] + 0x269) = 0;
          }
          piVar3 = (int *)param_1[0x85];
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar7)) {
            *(undefined1 *)((int)piVar3 + 0x272) = 0;
            *(undefined1 *)(param_1[0x85] + 0x269) = 0;
          }
          piVar3 = (int *)param_1[0x86];
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar7)) {
            *(undefined1 *)((int)piVar3 + 0x272) = 0;
            *(undefined1 *)(param_1[0x86] + 0x269) = 0;
          }
          piVar3 = (int *)param_1[0x87];
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar7)) {
            *(undefined1 *)((int)piVar3 + 0x272) = 0;
            *(undefined1 *)(param_1[0x87] + 0x269) = 0;
          }
          piVar3 = (int *)param_1[0x88];
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar7)) {
            *(undefined1 *)((int)piVar3 + 0x272) = 0;
            *(undefined1 *)(param_1[0x88] + 0x269) = 0;
          }
          piVar3 = (int *)param_1[0x89];
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar7)) {
            *(undefined1 *)((int)piVar3 + 0x272) = 0;
            *(undefined1 *)(param_1[0x89] + 0x269) = 0;
          }
          piVar3 = (int *)param_1[0x8a];
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar7)) {
            *(undefined1 *)((int)piVar3 + 0x272) = 0;
            *(undefined1 *)(param_1[0x8a] + 0x269) = 0;
          }
          piVar3 = (int *)*piVar1;
          if ((piVar3 != (int *)0x0) && (piVar3 != piVar7)) {
            *(undefined1 *)((int)piVar3 + 0x272) = 0;
            *(undefined1 *)(*piVar1 + 0x269) = 0;
          }
        }
      }
      return;
    }
  }
  if (*(int *)(DAT_105b9c84 + 0x30) != 0) {
    uVar5 = FUN_10235000();
    Msg("%f: Choosing armed button %s\n",(double)*(float *)(PTR_DAT_10503500 + 0xc),uVar5);
  }
  piVar7 = (int *)param_1[iVar6 + 0x83];
  if (piVar7 != (int *)0x0) goto LAB_1023641d;
  goto LAB_1023637e;
}



void __thiscall FUN_10236580(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_EBP;
  int *piVar4;
  int local_4;
  
  if (param_2 != 0) {
    if (*(int *)(DAT_105b9c84 + 0x30) != 0) {
      FUN_102df1f0();
      iVar1 = FUN_102de0e0(0x24);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_102de100("RadialMenu");
      }
      *(undefined4 *)(param_1 + 0x48) = uVar2;
      if (DAT_1054ca38 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = DAT_1054ca38 + 4;
      }
      FUN_102dff80(iVar1,"resource/UI/RadialMenu.res",0);
    }
    if (*(int *)(param_1 + 0x4c) != param_2) {
      if (*(int *)(param_1 + 0x4c) != 0) {
        FUN_102df1f0();
      }
      uVar2 = FUN_102defc0();
      *(undefined4 *)(param_1 + 0x4c) = uVar2;
    }
    local_4 = 0;
    piVar4 = (int *)(param_1 + 0xc);
    do {
      if (*piVar4 != 0) {
        uVar2 = FUN_10234d50(local_4);
        iVar1 = FUN_102de890(uVar2,0);
        if (iVar1 == 0) {
          (**(code **)(*(int *)*piVar4 + 0x80))();
        }
        else {
          iVar1 = FUN_102de890(uVar2,0);
          if (iVar1 != 0) {
            (**(code **)(*(int *)*piVar4 + 0x44c))(iVar1);
            (**(code **)(*(int *)*piVar4 + 0xf8))(0,0);
          }
          (**(code **)(*(int *)*piVar4 + 0x80))(1);
          *(undefined1 *)(*piVar4 + 0x269) = 0;
          uVar2 = FUN_102df740(&DAT_103f366c,&DAT_103b65cf);
          (**(code **)(*(int *)*piVar4 + 0x32c))(uVar2);
          uVar2 = FUN_102df740("command",&DAT_103b65cf);
          (**(code **)(*(int *)*piVar4 + 0x438))(uVar2);
          uVar3 = FUN_102da090("radialmenu ");
          iVar1 = FUN_102da310("radialmenu ",uVar2,uVar3);
          *(bool *)(*piVar4 + 0x273) = iVar1 == 0;
          iVar1 = FUN_102df740("owner",0);
          if (iVar1 == 0) {
            *(undefined4 *)(*piVar4 + 0x27c) = 0;
LAB_10236739:
            uVar2 = 0;
          }
          else {
            iVar1 = FUN_10235230(iVar1);
            iVar1 = *(int *)(unaff_EBP + 0xc + iVar1 * 4);
            *(int *)(*piVar4 + 0x27c) = iVar1;
            if (iVar1 == 0) goto LAB_10236739;
            uVar2 = 0xffffffff;
          }
          FUN_1027b2f0(uVar2);
          (**(code **)(*(int *)*piVar4 + 0x3bc))(0);
        }
      }
      local_4 = local_4 + 1;
      piVar4 = piVar4 + 1;
    } while (local_4 < 9);
  }
  return;
}



void FUN_10236780(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined **ppuStack_10c;
  undefined1 uStack_108;
  undefined1 uStack_107;
  undefined4 uStack_4;
  
  piVar1 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar1 == (int *)0x0) {
    return;
  }
  piVar2 = (int *)(**(code **)(*piVar1 + 300))();
  uVar3 = (**(code **)(*piVar2 + 0x288))();
  pcVar6 = "Alive";
  if (*(char *)((int)piVar1 + 0x11f) != '\0') {
    pcVar6 = "Dead";
  }
  ppuStack_10c = &PTR_FUN_103b6554;
  uStack_108 = 1;
  uStack_107 = 0;
  uStack_4 = 0;
  uVar4 = FUN_101ee250(&ppuStack_10c,"%s,%s,%s",param_1,uVar3,pcVar6);
  iVar5 = FUN_102de890(uVar4,0);
  if (iVar5 == 0) {
    uVar3 = FUN_101ee250(&ppuStack_10c,"%s,%s",param_1,uVar3);
    iVar5 = FUN_102de890(uVar3,0);
    if (iVar5 == 0) {
      uVar3 = FUN_101ee250(&ppuStack_10c,"%s,%s",param_1,pcVar6);
      iVar5 = FUN_102de890(uVar3,0);
      if (iVar5 == 0) {
        FUN_102de890(param_1,0);
      }
    }
  }
  return;
}



undefined4 * __thiscall FUN_10236ba0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_10232b40(param_2,param_3);
  *param_1 = &PTR_FUN_104445dc;
  if (DAT_105b9b83 == '\0') {
    DAT_105b9b83 = '\x01';
    iVar1 = FUN_10288960("CRadialButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10234d40;
    uVar2 = FUN_10288960("CPolygonButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9b84 == '\0') {
    DAT_105b9b84 = '\x01';
    iVar1 = FUN_1028eae0("CRadialButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10234d40;
    uVar2 = FUN_1028eae0("CPolygonButton");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b9b85 == '\0') {
    DAT_105b9b85 = '\x01';
    iVar1 = FUN_102889a0("CRadialButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10234d40;
    uVar2 = FUN_102889a0("CPolygonButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  *(undefined4 *)((int)param_1 + 0x259) = 0;
  *(undefined4 *)((int)param_1 + 0x25d) = 0;
  *(undefined4 *)((int)param_1 + 0x261) = 0;
  *(undefined4 *)((int)param_1 + 0x265) = 0;
  *(undefined4 *)((int)param_1 + 0x26a) = 0;
  *(undefined4 *)((int)param_1 + 0x26e) = 0;
  FUN_1035ad70(0xf);
  uVar3 = 0;
  uVar2 = (**(code **)(*DAT_105c5e3c + 0x90))(0);
  param_1[0x95] = uVar2;
  (**(code **)(*DAT_105c5e3c + 0x78))(uVar2,"vgui/white",1,0);
  *(undefined1 *)((int)param_1 + 0x269) = 0;
  *(undefined1 *)(param_1 + 0x96) = 1;
  param_1[0x9e] = 0;
  param_1[0x9d] = 0;
  param_1[0x91] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  *(undefined1 *)((int)param_1 + 0x273) = 0;
  *(undefined1 *)((int)param_1 + 0x272) = 0;
  param_1[0x9f] = 0;
  uVar2 = ___RTDynamicCast(uVar3,0,&PTR_PTR_104fb0bc,&PTR_PTR_10519a14,0);
  param_1[0xa0] = uVar2;
  return param_1;
}



undefined4 * __thiscall FUN_10236d30(int *param_1,undefined4 *param_2)

{
  char cVar1;
  
  FUN_102a6390(param_2);
  cVar1 = (**(code **)(*param_1 + 0xd0))();
  if ((cVar1 == '\0') || (param_1[0x9f] != 0)) {
    *param_2 = *(undefined4 *)((int)param_1 + 0x25d);
  }
  else {
    if (*(char *)((int)param_1 + 0x269) != '\0') {
      *param_2 = *(undefined4 *)((int)param_1 + 0x265);
      *(undefined1 *)((int)param_2 + 3) = 0x40;
      return param_2;
    }
    if (*(char *)((int)param_1 + 0x272) != '\0') {
      *param_2 = *(undefined4 *)((int)param_1 + 0x26e);
      *(undefined1 *)((int)param_2 + 3) = 0x40;
      return param_2;
    }
  }
  *(undefined1 *)((int)param_2 + 3) = 0x40;
  return param_2;
}



undefined4 * __thiscall FUN_10236db0(int *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 uStack_4;
  
  FUN_102a65a0(param_2);
  if (param_1[0x9f] != 0) {
    cVar3 = (**(code **)(*param_1 + 0x3c0))();
    if ((cVar3 == '\0') && (*(char *)((int)param_1 + 0x272) == '\0')) {
      *param_2 = *(undefined4 *)((int)param_1 + 0x259);
      return param_2;
    }
    pbVar4 = (byte *)((int)param_1 + 0x259);
    iVar6 = 4;
    puVar5 = param_2;
    do {
      pbVar1 = pbVar4 + 0x11;
      bVar2 = *pbVar4;
      pbVar4 = pbVar4 + 1;
      iVar6 = iVar6 + -1;
      uStack_4 = (undefined1)(int)ROUND((float)bVar2 * 0.8 + (float)*pbVar1 * 0.2);
      *(undefined1 *)puVar5 = uStack_4;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    } while (iVar6 != 0);
    return param_2;
  }
  cVar3 = (**(code **)(*param_1 + 0xd0))();
  if (cVar3 == '\0') {
    *param_2 = *(undefined4 *)((int)param_1 + 0x259);
    return param_2;
  }
  if (*(char *)((int)param_1 + 0x269) != '\0') {
    *param_2 = *(undefined4 *)((int)param_1 + 0x261);
    return param_2;
  }
  if (*(char *)((int)param_1 + 0x272) != '\0') {
    *param_2 = *(undefined4 *)((int)param_1 + 0x26a);
  }
  return param_2;
}



void __thiscall FUN_10237030(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  long lVar5;
  int iVar6;
  undefined4 *unaff_EBP;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 **ppuStack_54;
  char *pcStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  char *pcStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined1 *puStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  undefined1 local_a [2];
  undefined4 local_8 [2];
  
  uStack_20 = param_2;
  pcStack_24 = (char *)0x10237043;
  FUN_102325b0();
  iVar6 = *param_1;
  uStack_20 = (int *)0x80000000;
  pcStack_24 = "Rosetta.DefaultBgColor";
  puStack_28 = local_8;
  uStack_2c = 0x10237083;
  local_8[0] = (**(code **)(*param_2 + 0x14))();
  pcStack_30 = "Rosetta.DefaultFgColor";
  puStack_34 = local_a + -6;
  uStack_38 = 0x1023709f;
  piVar2 = (int *)(**(code **)(*param_2 + 0x14))();
  uStack_38 = *unaff_EBP;
  iStack_3c = *piVar2;
  uStack_40 = 0x102370b3;
  (**(code **)(iVar6 + 0x410))();
  uStack_40 = 0xff00b0ff;
  pcStack_44 = "Rosetta.DefaultFgColor";
  puStack_48 = local_a + -0x12;
  uStack_4c = 0x102370de;
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x14))();
  puStack_28 = (undefined4 *)0x80c01c00;
  *(undefined4 *)((int)param_1 + 0x26e) = *puVar3;
  uStack_4c = 0x80c01c00;
  pcStack_50 = "Rosetta.ArmedBgColor";
  ppuStack_54 = &puStack_28;
  uStack_58 = 0x10237111;
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x14))();
  uStack_58 = *puVar3;
  *(undefined4 *)((int)param_1 + 0x26a) = uStack_58;
  uStack_5c = *(undefined4 *)((int)param_1 + 0x26e);
  uStack_60 = 0x1023712d;
  (**(code **)(*param_1 + 0x414))();
  iStack_3c = -0x80000000;
  uStack_60 = 0x80000000;
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x14))(&iStack_3c,"Rosetta.DisabledBgColor");
  puStack_48 = (undefined1 *)0x80000000;
  *(undefined4 *)((int)param_1 + 0x259) = *puVar3;
  puVar3 = (undefined4 *)
           (**(code **)(*param_2 + 0x14))(&puStack_48,"Rosetta.DisabledFgColor",0x80000000);
  *(undefined4 *)((int)param_1 + 0x25d) = *puVar3;
  ppuStack_54 = (undefined4 **)0xff00b0ff;
  puVar3 = (undefined4 *)
           (**(code **)(*param_2 + 0x14))(&ppuStack_54,"Rosetta.DefaultFgColor",0xff00b0ff);
  *(undefined4 *)((int)param_1 + 0x265) = *puVar3;
  uStack_60 = 0x80c01c00;
  puVar3 = (undefined4 *)
           (**(code **)(*param_2 + 0x14))(&uStack_60,"Rosetta.ArmedBgColor",0x80c01c00);
  *(undefined4 *)((int)param_1 + 0x261) = *puVar3;
  (**(code **)(*param_1 + 0x3f0))(0x6c,1);
  (**(code **)(*param_1 + 0x3f8))(1);
  *(undefined1 *)(param_1 + 0x96) = 0;
  pcVar4 = (char *)(**(code **)(*param_2 + 4))("Rosetta.DrawBorder");
  if ((pcVar4 != (char *)0x0) && (lVar5 = _atol(pcVar4), lVar5 != 0)) {
    *(undefined1 *)(param_1 + 0x96) = 1;
  }
  pcVar4 = (char *)(**(code **)(*param_2 + 4))("Rosetta.DefaultFont");
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "Default";
  }
  iVar6 = (**(code **)(*param_2 + 0xc))(pcVar4,1);
  param_1[0x9e] = iVar6;
  pcVar4 = (char *)(**(code **)(*param_2 + 4))("Rosetta.ArmedFont");
  if (pcVar4 == (char *)0x0) {
    pcVar4 = "Default";
  }
  iVar6 = (**(code **)(*param_2 + 0xc))(pcVar4,1);
  pcVar1 = *(code **)(*param_1 + 0x35c);
  param_1[0x9d] = iVar6;
  (*pcVar1)(param_1[0x9e]);
  (**(code **)(*param_1 + 0xec))(0xf);
  return;
}



void __fastcall FUN_102372c0(int *param_1)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int local_8;
  int local_4;
  
  FUN_1027af50(&local_8,&local_4);
  if (param_1[0x93] != 0) {
    FUN_10046ec0(param_1[0x93]);
    param_1[0x93] = 0;
    param_1[0x94] = 0;
  }
  uVar3 = param_1[0x91];
  param_1[0x94] = uVar3;
  if (uVar3 != 0) {
    iVar5 = FUN_10001090(-(uint)((int)((ulonglong)uVar3 * 0x10 >> 0x20) != 0) |
                         (uint)((ulonglong)uVar3 * 0x10));
    iVar7 = 0;
    param_1[0x93] = iVar5;
    if (0 < param_1[0x94]) {
      iVar5 = 0;
      do {
        pfVar1 = (float *)(param_1[0x8e] + iVar7 * 8);
        pfVar6 = (float *)(param_1[0x93] + iVar5);
        iVar7 = iVar7 + 1;
        iVar5 = iVar5 + 0x10;
        fVar2 = pfVar1[1];
        *pfVar6 = (float)local_8 * *pfVar1;
        pfVar6[1] = (float)local_4 * fVar2;
        pfVar6[2] = *pfVar1;
        pfVar6[3] = pfVar1[1];
      } while (iVar7 < param_1[0x94]);
    }
  }
  cVar4 = (**(code **)(*param_1 + 0x3c0))();
  if ((cVar4 == '\0') && (*(char *)((int)param_1 + 0x272) == '\0')) {
    iVar5 = param_1[0x9e];
  }
  else {
    iVar5 = param_1[0x9d];
  }
  if (iVar5 != 0) {
    (**(code **)(*param_1 + 0x35c))(iVar5);
  }
  FUN_102328c0();
  return;
}



void __fastcall FUN_10237510(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 uVar4;
  undefined1 auStack_30 [2];
  undefined1 auStack_2e [2];
  int iStack_2c;
  int aiStack_28 [10];
  
  iVar3 = *DAT_105c5e40;
  uVar1 = (**(code **)*param_1)();
  uVar1 = (**(code **)(iVar3 + 0xf4))(uVar1);
  uVar4 = 0;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\Terror\\HUD\\RadialMenu.cpp",0x199,uVar1,uVar2,uVar4);
  FUN_1027af50(&iStack_2c,aiStack_28);
  (**(code **)(*DAT_105c5e3c + 0x174))(auStack_30,auStack_30 + -4);
  FUN_1027ba90(auStack_30 + -8,auStack_30 + -0xc);
  if ((unaff_ESI != iStack_2c / 2) || (unaff_EDI != aiStack_28[0] / 2)) {
    iVar3 = FUN_1005dfb0(0xffffffff);
    if ((iVar3 != 0) && (*(char *)((int)param_1 + 0x272) == '\0')) {
      FUN_1015e900("MouseMenu.rollover",0,0);
    }
    if (param_1[0xa0] != 0) {
      FUN_10235dd0(unaff_ESI,unaff_EDI,param_1);
    }
  }
  *(undefined1 *)((int)param_1 + 0x272) = 0;
  FUN_102a5d30();
  FUN_100a16c0();
  return;
}



void __thiscall FUN_10237620(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *_Src;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_10232d40(param_2);
  if (param_1[0x93] != 0) {
    FUN_10046ec0(param_1[0x93]);
    param_1[0x93] = 0;
    param_1[0x94] = 0;
  }
  param_1[0x91] = 0;
  iVar1 = FUN_102de890("SubmenuHotspot",0);
  if (iVar1 != 0) {
    iVar1 = FUN_102ddec0();
    while (iVar1 != 0) {
      _Src = (char *)FUN_102df740(0,&DAT_103b65cf);
      iVar1 = FID_conflict__sscanf(_Src,"%f %f",&param_2,&local_c);
      if (iVar1 == 2) {
        local_8 = param_2;
        local_4 = local_c;
        FUN_10232ad0(param_1[0x91],&local_8);
      }
      iVar1 = FUN_102ddef0();
    }
  }
  if (*(int *)(DAT_105b9c84 + 0x30) != 0) {
    (**(code **)(*param_1 + 0xf8))(0,1);
  }
  return;
}



undefined4 __thiscall FUN_10237710(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_100918b0();
  FUN_100918b0();
  FUN_102a5740();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10237800(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  int iVar3;
  undefined4 uStack_18;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  uStack_18 = 0x1023780b;
  FUN_10119b00();
  if (*(int *)(param_1 + 0x188) != 0) {
    uStack_18 = 0;
    (**(code **)(**(int **)(param_1 + 0x188) + 0xf8))(1);
    if (*(int *)(param_1 + 0x18c) != 0) {
      FUN_1027aef0(&uStack_18,auStack_10);
      iVar1 = FUN_1027bff0();
      iVar3 = iVar1 + *(int *)(param_1 + 0x1cc) + uStack_18;
      FUN_1027aef0(auStack_c,auStack_10 + -4);
      uVar2 = FUN_1027c020();
      iVar1 = FUN_1027bff0(uVar2);
      FUN_1027af80(iVar3,unaff_ESI,iVar1 - iVar3,uVar2);
    }
  }
  return;
}



void FUN_102378b0(void)

{
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  return;
}



void FUN_10237930(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53a0();
    uVar5 = 0;
    pcVar3 = "spawn_hunter";
    (**(code **)(*piVar2 + 0x2c))("spawn_hunter",0);
    uVar5 = FUN_1027eb00(pcVar3,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53a0();
    uVar5 = 0;
    pcVar3 = "spawn_smoker";
    (**(code **)(*piVar2 + 0x2c))("spawn_smoker",0);
    uVar5 = FUN_1027eb00(pcVar3,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53a0();
    uVar5 = 0;
    pcVar3 = "spawn_boomer";
    (**(code **)(*piVar2 + 0x2c))("spawn_boomer",0);
    uVar5 = FUN_1027eb00(pcVar3,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53a0();
    uVar5 = 0;
    pcVar3 = "spawnmode";
    (**(code **)(*piVar2 + 0x2c))("spawnmode",0);
    uVar5 = FUN_1027eb00(pcVar3,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53c0();
    uVar5 = 0;
    pcVar3 = "scores";
    (**(code **)(*piVar2 + 0x2c))("scores",0);
    uVar5 = FUN_1027eb00(pcVar3,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53c0();
    uVar5 = 0;
    pcVar3 = "fullscreen_vs_scoreboard";
    (**(code **)(*piVar2 + 0x2c))("fullscreen_vs_scoreboard",0);
    uVar5 = FUN_1027eb00(pcVar3,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53a0();
    uVar5 = 0;
    pcVar3 = "HudZombiePanel";
    (**(code **)(*piVar2 + 0x2c))("HudZombiePanel",0);
    uVar5 = FUN_1027eb00(pcVar3,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53a0();
    uVar5 = 0;
    pcVar3 = "CHudVote";
    (**(code **)(*piVar2 + 0x2c))("CHudVote",0);
    uVar5 = FUN_1027eb00(pcVar3,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53a0();
    uVar5 = 0;
    puVar4 = &DAT_103cf3b4;
    (**(code **)(*piVar2 + 0x2c))(&DAT_103cf3b4,0);
    uVar5 = FUN_1027eb00(puVar4,uVar5);
    FUN_1027c8a0(uVar5);
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x10237f1e)

void __fastcall FUN_10237be0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint unaff_EBX;
  char *pcVar8;
  undefined4 uVar9;
  
  uVar9 = 1;
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
  uVar3 = FUN_10306cd0(uVar2);
  FUN_100a1570(".\\Terror\\HUD\\SpawnLegend.cpp",299,uVar3,uVar2,uVar9);
  piVar4 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if ((piVar4 == (int *)0x0) || (cVar1 = (**(code **)(param_1[-0xe] + 0x30))(), cVar1 == '\0')) {
    FUN_100a16c0();
    return;
  }
  iVar5 = (**(code **)(*piVar4 + 0x37c))();
  if (param_1[0x6f] != iVar5) {
    if (iVar5 == 1) {
      pcVar6 = "#L4D_spawn_select_mode_class_SMOKER";
      pcVar8 = "tip_smoker";
    }
    else if (iVar5 == 3) {
      pcVar6 = "#L4D_spawn_select_mode_class_HUNTER";
      pcVar8 = "tip_hunter";
    }
    else {
      pcVar6 = "#L4D_spawn_select_mode_class_BOOMER";
      pcVar8 = "tip_boomer";
    }
    iVar7 = *param_1;
    uVar2 = (**(code **)(*DAT_105c5e48 + 8))(pcVar6);
    (**(code **)(iVar7 + 0x36c))("classname",uVar2);
    if (param_1[0x5c] != 0) {
      FUN_101ca650(pcVar8);
    }
    param_1[0x6f] = iVar5;
  }
  iVar5 = piVar4[0x65c];
  if (param_1[0x6d] == iVar5) goto LAB_10237f3e;
  if ((iVar5 == 0) && (piVar4[0x65e] < 1)) {
    if ((int *)param_1[0x5f] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x5f] + 0xe0))(*(undefined4 *)((int)param_1 + 0x1c1));
    }
    if ((int *)param_1[0x60] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x60] + 0xe0))(*(undefined4 *)((int)param_1 + 0x1c1));
    }
    (**(code **)(*(int *)param_1[0x62] + 0x80))(1);
    (**(code **)(*(int *)param_1[99] + 0x80))(1);
    iVar7 = *param_1;
    uVar2 = (**(code **)(*DAT_105c5e48 + 8))("#L4D_Zombie_UI_Action");
    (**(code **)(iVar7 + 0x36c))("ready",uVar2);
    (**(code **)(*param_1 + 0x370))(&DAT_103d38e8,&DAT_103b65cf);
    FUN_1015e900("PZ.Hud.Action",0,0);
    param_1[0x6e] = -1;
  }
  else {
    pcVar8 = "";
    pcVar6 = "";
    (**(code **)(*(int *)param_1[0x62] + 0x80))(0);
    (**(code **)(*(int *)param_1[99] + 0x80))(0);
    iVar7 = 0x200;
    if ((unaff_EBX & 0x200) == 0) {
      iVar7 = 0x400;
      if ((unaff_EBX & 0x400) != 0) {
        pcVar6 = "#L4D_spawn_select_mode_inside_entity";
        goto LAB_10237e0e;
      }
      iVar7 = 0x100;
      if ((unaff_EBX & 0x100) != 0) {
        pcVar6 = "#L4D_spawn_select_mode_too_close";
        goto LAB_10237e0e;
      }
      if ((char)unaff_EBX < '\0') {
        pcVar8 = "#L4D_Zombie_UI_BadPlace";
        pcVar6 = "#L4D_spawn_select_mode_in_sight";
        param_1[0x6e] = 0x80;
      }
      else {
        if ((unaff_EBX & 1) == 0) {
          if ((unaff_EBX & 0x20) == 0) {
            if ((unaff_EBX & 2) == 0) {
              if ((unaff_EBX & 4) == 0) {
                if ((unaff_EBX & 8) == 0) {
                  if ((unaff_EBX & 0x10) == 0) {
                    if ((unaff_EBX & 0x40) == 0) goto LAB_10237ea1;
                    pcVar8 = "#L4D_Zombie_UI_Wait_For_Stampede";
                  }
                  else {
                    pcVar8 = "#L4D_Zombie_UI_Survivor_Escaped";
                  }
                }
                else {
                  pcVar8 = "#L4D_Zombie_UI_Wait_For_Tank";
                }
              }
              else {
                pcVar8 = "#L4D_Zombie_UI_Wait_For_Finale";
              }
            }
            else {
              pcVar8 = "#L4D_Zombie_UI_Wait_For_Safe_Area";
            }
          }
          else {
            pcVar8 = "#L4D_Zombie_UI_Director_TimeOut";
          }
        }
        else {
          pcVar8 = "#L4D_Zombie_UI_Spawn_Disabled";
        }
        param_1[0x6e] = -1;
      }
    }
    else {
      pcVar6 = "#L4D_spawn_select_mode_restricted_area";
LAB_10237e0e:
      pcVar8 = "#L4D_Zombie_UI_BadPlace";
      param_1[0x6e] = iVar7;
    }
LAB_10237ea1:
    if ((int *)param_1[0x5f] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x5f] + 0xe0))(*(undefined4 *)((int)param_1 + 0x1c6));
    }
    if ((int *)param_1[0x60] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x60] + 0xe0))(*(undefined4 *)((int)param_1 + 0x1c6));
    }
    iVar7 = *param_1;
    uVar2 = (**(code **)(*DAT_105c5e48 + 8))(pcVar8);
    (**(code **)(iVar7 + 0x36c))("ready",uVar2);
    iVar7 = *param_1;
    uVar2 = (**(code **)(*DAT_105c5e48 + 8))(pcVar6);
    (**(code **)(iVar7 + 0x36c))(&DAT_103d38e8,uVar2);
  }
  param_1[0x6d] = iVar5;
LAB_10237f3e:
  FUN_100a16c0();
  return;
}



void FUN_10238180(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9dc3 == '\0') {
    DAT_105b9dc3 = '\x01';
    iVar1 = FUN_1028eae0("CHudGhostPanel");
    local_18 = "WhiteText";
    local_14 = "m_clrWhite";
    local_10 = "Color";
    local_c = "FgColor";
    local_4 = &LAB_10119910;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102381e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9dc4 == '\0') {
    DAT_105b9dc4 = '\x01';
    iVar1 = FUN_1028eae0("CHudGhostPanel");
    local_18 = "RedText";
    local_14 = "m_clrRed";
    local_10 = "Color";
    local_c = "FgColor";
    local_4 = &LAB_102377c0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10238240(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9dc5 == '\0') {
    DAT_105b9dc5 = '\x01';
    iVar1 = FUN_1028eae0("CHudGhostPanel");
    local_18 = "padding";
    local_14 = "m_iPadding";
    local_10 = "proportional_int";
    local_c = &DAT_103f6d90;
    local_4 = &LAB_102377e0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_102382a0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_100f2370(param_2);
  puVar1 = param_1 + 0xe;
  FUN_10292f60(0,"HudGhostPanel");
  *param_1 = &PTR_FUN_1044533c;
  *puVar1 = &PTR_FUN_10444fac;
  if (DAT_105b9dc0 == '\0') {
    DAT_105b9dc0 = '\x01';
    iVar2 = FUN_10288960("CHudGhostPanel");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_102377b0;
    uVar3 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105b9dc1 == '\0') {
    DAT_105b9dc1 = '\x01';
    iVar2 = FUN_1028eae0("CHudGhostPanel");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_102377b0;
    uVar3 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105b9dc2 == '\0') {
    DAT_105b9dc2 = '\x01';
    iVar2 = FUN_102889a0("CHudGhostPanel");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_102377b0;
    uVar3 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x72] = 0xffffffff;
  param_1[0x73] = 0xffffffff;
  param_1[0x74] = 0xffffffff;
  param_1[0x75] = 0xffffffff;
  param_1[0x76] = 0xffffffff;
  param_1[0x77] = 0xffffffff;
  param_1[0x78] = 0xffffffff;
  param_1[0x79] = 0xffffffff;
  param_1[0x7a] = 0xffffffff;
  FUN_10238180();
  *(undefined4 *)((int)param_1 + 0x1f9) = 0;
  FUN_102381e0();
  *(undefined4 *)((int)param_1 + 0x1fe) = 0;
  FUN_10238240();
  piVar4 = (int *)FUN_101d53a0();
  uVar3 = (**(code **)(*piVar4 + 0x2c))();
  FUN_1027b290(uVar3);
  FUN_100f1000(0x40);
  iVar2 = FUN_10001090(0x1cc);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_101ca7d0(puVar1,"ClassImage");
  }
  param_1[0x6a] = uVar3;
  iVar2 = FUN_10001090(0x194);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_10291a20(puVar1,"ClassName",&DAT_103b65cf);
  }
  param_1[0x6b] = uVar3;
  iVar2 = FUN_10001090(0x194);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_10291a20(puVar1,"SelectSpawn",&DAT_103b65cf);
  }
  param_1[0x6c] = uVar3;
  iVar2 = FUN_10001090(0x194);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_10291a20(puVar1,"Ready",&DAT_103b65cf);
  }
  param_1[0x6d] = uVar3;
  iVar2 = FUN_10001090(0x194);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_10291a20(puVar1,&DAT_10444f74,&DAT_103b65cf);
  }
  param_1[0x6e] = uVar3;
  iVar2 = FUN_10001090(0x13c);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102899c0(puVar1,"Background");
  }
  param_1[0x6f] = uVar3;
  iVar2 = FUN_10001090(0x194);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_10291a20(puVar1,"SpawnLabel",&DAT_103b65cf);
  }
  param_1[0x71] = uVar3;
  iVar2 = FUN_10001090(0x578);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_1024a0a0(puVar1,"SpawnBind");
  }
  param_1[0x70] = piVar4;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xb0))(puVar1);
  }
  (**(code **)(*DAT_105c5e44 + 0x48))(param_1[0x20],0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  param_1[0x7b] = 0xffffffff;
  param_1[0x7c] = 0xffffffff;
  param_1[0x7d] = 0xffffffff;
  FUN_10292d00("classname",&DAT_103b65cf);
  FUN_10292d00("ready",&DAT_103b65cf);
  FUN_10292d00(&DAT_103d38e8,&DAT_103b65cf);
  return param_1;
}



void __fastcall FUN_10238720(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (*(int *)(param_1 + 400) != 0) {
    uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    uVar7 = 0;
    uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\Terror\\HUD\\Splatter.cpp",0x80,uVar2,uVar3,uVar7);
    piVar5 = *(int **)(param_1 + 0x184);
    if ((float)piVar5[1] <= *(float *)(PTR_DAT_10503500 + 0xc)) {
      iVar6 = *piVar5;
      iVar4 = *(int *)(param_1 + 400) + -1;
      if (0 < iVar4) {
        FUN_102dafa0(piVar5,piVar5 + 2,iVar4 * 8);
      }
      *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + -1;
      piVar5 = (int *)FUN_1005dfb0(0xffffffff);
      if ((piVar5 != (int *)0x0) && (cVar1 = (**(code **)(*piVar5 + 0x220))(), cVar1 != '\0')) {
        FUN_1015e900("Blood.Splat",0,0);
      }
      if (0 < iVar6) {
        do {
          FUN_10127110("screen_blood_splatter",DAT_105ebd0c,DAT_105ebd10,DAT_105ebd14,DAT_105ebd18,
                       DAT_105ebd1c,DAT_105ebd20,0,0,uVar2);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      if (*(int *)(DAT_105b9e64 + 0x30) < *(int *)(param_1 + 0x1a4)) {
        do {
          iVar6 = *(int *)(param_1 + 0x1a4) + -1;
          if (0 < iVar6) {
            FUN_102dafa0(*(int *)(param_1 + 0x198),*(int *)(param_1 + 0x198) + 0x18,iVar6 * 0x18);
          }
          *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a4) + -1;
        } while (*(int *)(DAT_105b9e64 + 0x30) < *(int *)(param_1 + 0x1a4));
      }
    }
    FUN_100a16c0();
  }
  return;
}



undefined4 * __thiscall FUN_10238910(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102899c0(0,"HudBlood");
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_1044542c;
  param_1[0x4f] = &PTR_LAB_104453dc;
  if (DAT_105b9de8 == '\0') {
    DAT_105b9de8 = '\x01';
    iVar1 = FUN_10288960("CHudBlood");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10238700;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9de9 == '\0') {
    DAT_105b9de9 = '\x01';
    iVar1 = FUN_1028eae0("CHudBlood");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10238700;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b9dea == '\0') {
    DAT_105b9dea = '\x01';
    iVar1 = FUN_102889a0("CHudBlood");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10238700;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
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
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0);
  return param_1;
}



undefined4 __thiscall FUN_10238b10(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_100918b0();
  FUN_100f41f0();
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall FUN_10238b60(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint local_8;
  float local_4;
  
  cVar4 = FUN_1016d6e0();
  if (cVar4 != '\0') {
    return;
  }
  iVar5 = *(int *)(param_2 + 0x14);
  if (7 < iVar5) {
    local_8 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar5 + -8;
    if (iVar5 + -8 == 0) {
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
    goto LAB_10238c58;
  }
  local_8 = *(uint *)(param_2 + 0x10);
  iVar5 = 8 - iVar5;
  puVar1 = *(undefined4 **)(param_2 + 0x18);
  if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
    *(undefined4 *)(param_2 + 0x14) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 4) = 1;
LAB_10238c21:
    *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
  }
  else {
    if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x10) = *puVar1;
      goto LAB_10238c21;
    }
    *(undefined1 *)(param_2 + 4) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    uVar3 = *(uint *)(&DAT_10480290 + iVar5 * 4);
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = 0x20 - iVar5;
    local_8 = local_8 | (uVar3 & *(uint *)(param_2 + 0x10)) << ((byte)uVar2 & 0x1f);
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar5 & 0x1f);
  }
  else {
    local_8 = 0;
  }
LAB_10238c58:
  local_4 = *(float *)(DAT_105b9e1c + 0x2c) + *(float *)(PTR_DAT_10503500 + 0xc);
  FUN_10243f50(*(undefined4 *)(param_1 + 400),&local_8);
  return;
}



void __fastcall FUN_10238d00(undefined2 *param_1)

{
  *(undefined4 *)(param_1 + 0x204) = 0;
  *(undefined4 *)(param_1 + 0x206) = 0;
  *param_1 = 0;
  param_1[0x100] = 0;
  *(undefined4 *)(param_1 + 0x202) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0;
  *(undefined1 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x40e) = 0;
  *(undefined4 *)(param_1 + 0x410) = 0;
  param_1[0x20a] = 0;
  param_1[0x30a] = 0;
  *(undefined4 *)(param_1 + 0x40c) = 0;
  *(undefined4 *)(param_1 + 0x40a) = 0;
  *(undefined1 *)(param_1 + 0x412) = 0;
  *(undefined4 *)(param_1 + 0x618) = 0;
  *(undefined4 *)(param_1 + 0x61a) = 0;
  param_1[0x414] = 0;
  param_1[0x514] = 0;
  *(undefined4 *)(param_1 + 0x616) = 0;
  *(undefined4 *)(param_1 + 0x614) = 0;
  *(undefined1 *)(param_1 + 0x61c) = 0;
  *(undefined4 *)(param_1 + 0x822) = 0;
  *(undefined4 *)(param_1 + 0x824) = 0;
  param_1[0x61e] = 0;
  param_1[0x71e] = 0;
  *(undefined4 *)(param_1 + 0x820) = 0;
  *(undefined4 *)(param_1 + 0x81e) = 0;
  *(undefined1 *)(param_1 + 0x826) = 0;
  *(undefined4 *)(param_1 + 0xa2c) = 0;
  *(undefined4 *)(param_1 + 0xa2e) = 0;
  param_1[0x828] = 0;
  param_1[0x928] = 0;
  *(undefined4 *)(param_1 + 0xa2a) = 0;
  *(undefined4 *)(param_1 + 0xa28) = 0;
  *(undefined1 *)(param_1 + 0xa30) = 0;
  *(undefined4 *)(param_1 + 0xa32) = 0;
  *(undefined4 *)(param_1 + 0xa34) = 0;
  return;
}



undefined4 FUN_10238f40(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = FUN_102da170((&PTR_s_STAT_LEAST_FRIENDLY_FIRE_10519c4c)[uVar2 * 2]);
    if (iVar1 == 0) {
      return (&DAT_10519c48)[uVar2 * 2];
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x21);
  return 0x31;
}



undefined4 __fastcall FUN_10238f80(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x34))();
  if ((cVar1 == '\0') || (uVar2 = 1, param_1[0x90] != 1)) {
    uVar2 = 0;
  }
  return uVar2;
}



void __fastcall FUN_10238fa0(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x4a8) = *(undefined4 *)(param_1 + 0x230);
  *(undefined4 *)(param_1 + 0x21c) = 0;
  fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
  *(undefined4 *)(param_1 + 0x23c) = 0;
  *(float *)(param_1 + 0x210) = *(float *)(param_1 + 0x228) + fVar1;
  *(float *)(param_1 + 0x504) = *(float *)(PTR_DAT_10503500 + 0xc) + *(float *)(param_1 + 0x504);
  if (*(int *)(param_1 + 0x1ec) == -1) {
    uVar2 = (**(code **)(*DAT_105c5e3c + 0x90))(0);
    *(undefined4 *)(param_1 + 0x1ec) = uVar2;
  }
  if (((*(int *)(param_1 + 0x240) == 0) && (iVar3 = FUN_1021c330(), iVar3 != 0)) &&
     (iVar3 = FUN_102df740("OuttroImage",0), iVar3 != 0)) {
    FUN_102db010(param_1 + 0x1ac,iVar3,0x40);
  }
  (**(code **)(*DAT_105c5e3c + 0x78))(*(undefined4 *)(param_1 + 0x1ec),param_1 + 0x1ac,0,0);
  (**(code **)(*DAT_105c5e3c + 0x84))
            (*(undefined4 *)(param_1 + 0x1ec),(undefined4 *)(param_1 + 0x1f0),
             (undefined4 *)(param_1 + 500));
  uVar2 = FUN_10362b70();
  *(undefined4 *)(param_1 + 0x1f0) = uVar2;
  uVar2 = FUN_10362b70();
  *(undefined4 *)(param_1 + 500) = uVar2;
  return;
}



int FUN_102390c0(short *param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  sVar1 = *param_1;
  iVar3 = 0;
  if (sVar1 != 0) {
    do {
      iVar2 = (**(code **)(*DAT_105c5e3c + 0x11c))(param_2,sVar1);
      param_1 = param_1 + 1;
      iVar3 = iVar3 + iVar2;
      sVar1 = *param_1;
    } while (sVar1 != 0);
  }
  return iVar3;
}



void __thiscall FUN_10239110(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_EBP;
  undefined4 unaff_ESI;
  int iVar4;
  
  iVar4 = 0;
  switch(param_3) {
  case 0:
  case 3:
    iVar4 = (*(int *)(param_1 + 0x1a4) / 2 - *(int *)(param_2 + 0x400)) + -8;
    break;
  case 1:
    iVar4 = (*(int *)(param_1 + 0x1a4) - *(int *)(param_2 + 0x400)) / 2;
    break;
  case 2:
    iVar4 = *(int *)(param_1 + 0x1a4) / 2 + 0x10 + *(int *)(param_2 + 0x404);
  }
  iVar4 = iVar4 + param_4;
  *(undefined1 *)(param_2 + 0x40b) = *(undefined1 *)(param_1 + 0x220);
  (**(code **)(*DAT_105c5e3c + 0x48))(*(undefined4 *)(param_2 + 0x408));
  iVar1 = *DAT_105c5e3c;
  uVar3 = FUN_10362b70();
  (**(code **)(iVar1 + 0x50))(iVar4,uVar3);
  (**(code **)(*DAT_105c5e3c + 0x1f0))(param_2,0);
  if (*(short *)(param_2 + 0x200) != 0) {
    switch(unaff_ESI) {
    case 0:
    case 1:
      Warning("Unsupported stat alignment\n");
      break;
    case 2:
    case 3:
      iVar4 = *(int *)(param_1 + 0x1a4) / 2 + 8;
    }
    piVar2 = DAT_105c5e3c;
    uVar3 = FUN_10362b70();
    (**(code **)(*piVar2 + 0x50))(iVar4 + unaff_EBP,uVar3);
    (**(code **)(*DAT_105c5e3c + 0x1f0))(param_2 + 0x200,0);
  }
  return;
}



void __thiscall FUN_10239260(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = *(int *)(param_2 + 0x14);
  if (iVar4 < 8) {
    uVar5 = *(uint *)(param_2 + 0x10);
    iVar4 = 8 - iVar4;
    puVar1 = *(undefined4 **)(param_2 + 0x18);
    if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_10239313:
      *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        goto LAB_10239313;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar6 = *(uint *)(&DAT_10480290 + iVar4 * 4);
      uVar2 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar4;
      uVar5 = uVar5 | (uVar6 & *(uint *)(param_2 + 0x10)) << ((byte)uVar2 & 0x1f);
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar4 & 0x1f);
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar4 + -8;
    if (iVar4 + -8 == 0) {
      puVar1 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar1) {
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined1 *)(param_2 + 4) = 1;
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
  iVar4 = *(int *)(param_2 + 0x14);
  if (7 < iVar4) {
    uVar6 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar4 + -8;
    if (iVar4 + -8 == 0) {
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
    goto LAB_10239416;
  }
  uVar6 = *(uint *)(param_2 + 0x10);
  iVar4 = 8 - iVar4;
  puVar1 = *(undefined4 **)(param_2 + 0x18);
  if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
    *(undefined4 *)(param_2 + 0x14) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 4) = 1;
LAB_102393e0:
    *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
  }
  else {
    if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x10) = *puVar1;
      goto LAB_102393e0;
    }
    *(undefined1 *)(param_2 + 4) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    uVar3 = *(uint *)(&DAT_10480290 + iVar4 * 4);
    uVar2 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = 0x20 - iVar4;
    uVar6 = uVar6 | (uVar3 & *(uint *)(param_2 + 0x10)) << ((byte)uVar2 & 0x1f);
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar4 & 0x1f);
  }
  else {
    uVar6 = 0;
  }
LAB_10239416:
  (**(code **)(**(int **)(param_1 + 0x4ac) + 0x80))(0 < (int)uVar5);
  FUN_1024e990(uVar5,0,uVar6);
  return;
}



void __thiscall FUN_10239660(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 auStack_6 [6];
  
  FUN_10287510(param_2);
  iVar1 = *param_1;
  uVar3 = (**(code **)(param_1[-0xe] + 0x30))();
  (**(code **)(iVar1 + 0x80))(uVar3);
  uVar2 = (**(code **)(param_1[-0xe] + 0x30))();
  FUN_102dc590(uVar2);
  (**(code **)(*param_1 + 0xdc))(0);
  FUN_101718e0(auStack_6 + -10,auStack_6 + -0xe);
  FUN_1027af80(unaff_ESI - param_1[299],unaff_EDI - param_1[0x12d],param_1[299],param_1[0x12d]);
  return;
}



undefined4 FUN_10239710(int param_1)

{
  wchar_t *_Source;
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBP;
  wchar_t local_2e8;
  undefined1 auStack_2e6 [130];
  char local_264 [292];
  char cStack_140;
  char cStack_13d;
  
  FUN_102df740(&DAT_103d2dc0,&DAT_103b65cf);
  iVar3 = FUN_10238f40();
  if (iVar3 != 0x31) {
    cVar2 = FUN_10210e10(local_264,iVar3);
    if (cVar2 != '\0') {
      _Source = (wchar_t *)(param_1 + 0x200);
      if (local_264[0] == '#') {
        iVar1 = *DAT_105c5e48;
        uVar4 = (**(code **)(iVar1 + 8))(local_264,0);
        (**(code **)(iVar1 + 0x24))(DAT_105c5e48,_Source,0x200,uVar4);
      }
      else {
        (**(code **)(*DAT_105c5e48 + 0x10))(local_264,_Source,0x200);
      }
      if ((0x29 < iVar3) && (iVar3 < 0x2e)) {
        if (cStack_13d == '\0') {
          _wcsncpy(&local_2e8,_Source,0x40);
          iVar3 = *DAT_105c5e48;
          uVar4 = (**(code **)(iVar3 + 8))("#L4D_Deceased");
          (**(code **)(iVar3 + 0x24))
                    (DAT_105c5e48,_Source,0x200,L"%s1 (%s2)",2,auStack_2e6 + -6,uVar4);
        }
        if (cStack_140 != '\0') {
          *(undefined4 *)(param_1 + 0x408) = *(undefined4 *)(unaff_EBP + 0x1fc);
        }
      }
      uVar4 = FUN_102390c0(_Source,*(undefined4 *)(param_1 + 0x1464));
      *(undefined4 *)(param_1 + 0x404) = uVar4;
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_10239860(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float10 fVar3;
  undefined4 uVar4;
  int local_4;
  
  if (param_2 != 0) {
    local_4 = param_1;
    fVar3 = (float10)FUN_102deb90("titlefadestarttime",0);
    *(float *)(param_1 + 0x228) = (float)fVar3;
    fVar3 = (float10)FUN_102deb90("titlefadeintime",0x40400000);
    *(float *)(param_1 + 0x22c) = (float)fVar3;
    fVar3 = (float10)FUN_102deb90("titlevisibletime",0x40400000);
    *(float *)(param_1 + 0x230) = (float)fVar3;
    fVar3 = (float10)FUN_102deb90("titlefadeouttime",0x41000000);
    *(float *)(param_1 + 0x234) = (float)fVar3;
    fVar3 = (float10)FUN_102deb90("backgroundfadeintime",0x40400000);
    *(float *)(param_1 + 0x238) = (float)fVar3;
    fVar3 = (float10)FUN_102deb90("skippabletime",0x41000000);
    *(float *)(param_1 + 0x504) = (float)fVar3;
    fVar3 = (float10)FUN_102deb90("scrolldelay",0);
    *(float *)(param_1 + 0x200) = (float)fVar3;
    fVar3 = (float10)FUN_102deb90("scrolltime",0x42640000);
    *(float *)(param_1 + 0x208) = (float)fVar3;
    fVar3 = (float10)FUN_102deb90("separation",0x40a00000);
    *(float *)(param_1 + 0x20c) = (float)fVar3;
    param_2 = 0xff0000ff;
    puVar1 = (undefined4 *)FUN_102dec60(&local_4,"textcolor",&param_2);
    *(undefined4 *)(param_1 + 0x1f8) = *puVar1;
    param_2 = 0xff0000ff;
    puVar1 = (undefined4 *)FUN_102dec60(&local_4,"localtextcolor",&param_2);
    uVar4 = 0x40;
    *(undefined4 *)(param_1 + 0x1fc) = *puVar1;
    uVar2 = FUN_102df740("image",&DAT_103b65cf);
    FUN_102db010(param_1 + 0x1ac,uVar2,uVar4);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10239a00(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined1 uVar11;
  float10 fVar12;
  int iStack_c;
  
  iVar5 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_2 + 0x1464));
  if ((*(float *)(param_2 + 0x40c) < (float)-iVar5) ||
     ((float)*(int *)(param_1 + 0x1a8) < *(float *)(param_2 + 0x40c))) {
    *(undefined1 *)(param_2 + 0x410) = 0;
  }
  else {
    *(undefined1 *)(param_2 + 0x410) = 1;
  }
  puVar4 = PTR_DAT_10503500;
  fVar12 = (float10)_DAT_105b9ea0 / (float10)*(float *)(param_1 + 0x208);
  fVar1 = *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x204);
  if (fVar1 < 2.0) {
    fVar12 = (float10)FUN_10035840(fVar1,0,0x40000000,0,(float)fVar12);
  }
  if ((char)param_2 == '\0') {
    if (*(char *)(param_1 + 0x219) != '\0') {
      fVar1 = *(float *)(puVar4 + 0x10);
      iVar5 = 0;
      *(float *)(param_2 + 0x40c) =
           (float)((float10)*(float *)(param_2 + 0x40c) - fVar12 * (float10)fVar1);
      if (0 < *(int *)(param_2 + 0x1468)) {
        pfVar7 = (float *)(param_2 + 0x820);
        do {
          iVar5 = iVar5 + 1;
          *pfVar7 = (float)((float10)*pfVar7 - fVar12 * (float10)fVar1);
          pfVar7 = pfVar7 + 0x105;
        } while (iVar5 < *(int *)(param_2 + 0x1468));
      }
    }
  }
  else if (*(char *)(param_1 + 0x218) == '\0') {
    if (*(char *)(param_1 + 0x219) != '\0') {
      *(float *)(param_2 + 0x40c) =
           (float)((float10)*(float *)(param_2 + 0x40c) -
                  fVar12 * (float10)*(float *)(puVar4 + 0x10));
    }
    iVar6 = FUN_10362b70();
    if (iVar5 / 2 + iVar6 <= *(int *)(param_1 + 0x1a8) / 2) {
      *(undefined1 *)(param_1 + 0x218) = 1;
      if (*(int *)(param_1 + 0x240) == 1) {
        *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      }
      else {
        *(float *)(param_1 + 0x210) = *(float *)(PTR_DAT_10503500 + 0xc) + 5.0;
      }
    }
  }
  else if ((*(float *)(param_1 + 0x210) <= *(float *)(puVar4 + 0xc)) &&
          (0 < *(int *)(param_1 + 0x220))) {
    iVar5 = FUN_10362b70();
    *(int *)(param_1 + 0x220) = iVar5;
    if (iVar5 < 0) {
      *(undefined4 *)(param_1 + 0x220) = 0;
    }
    *(undefined1 *)(param_2 + 0x40b) = *(undefined1 *)(param_1 + 0x220);
    if (*(int *)(param_1 + 0x220) == 0) {
      *(undefined1 *)(param_2 + 0x410) = 0;
      (**(code **)(*DAT_1054ca0c + 0x1c))("outtro_stats_done");
      return;
    }
  }
  if ((*(char *)(param_2 + 0x410) != '\0') || (*(int *)(param_2 + 0x1468) != 0)) {
    (**(code **)(*DAT_105c5e3c + 0x44))(iStack_c);
    uVar11 = 3;
    if (*(short *)(param_2 + 0x200) == 0) {
      uVar11 = *(int *)(param_2 + 0x1468) == 0;
    }
    FUN_10239110(param_2,uVar11,0);
    iVar5 = *(int *)(param_2 + 0x1468);
    iVar6 = 0;
    iVar9 = 0;
    if (0 < iVar5) {
      piVar10 = (int *)(param_2 + 0x818);
      iVar9 = iVar5;
      do {
        if (iVar6 <= *piVar10) {
          iVar6 = *piVar10;
        }
        piVar10 = piVar10 + 0x105;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      iVar9 = iVar6;
    }
    iVar6 = 0;
    if (0 < iVar5) {
      piVar10 = (int *)(param_2 + 0x818);
      iVar5 = param_1;
      do {
        iVar2 = *piVar10;
        *(undefined1 *)((int)piVar10 + 7) = *(undefined1 *)(iVar5 + 0x220);
        (**(code **)(*DAT_105c5e3c + 0x48))(piVar10[1]);
        iVar3 = *DAT_105c5e3c;
        uVar8 = FUN_10362b70();
        (**(code **)(iVar3 + 0x50))(iVar6,uVar8);
        (**(code **)(*DAT_105c5e3c + 0x1f0))(piVar10 + -0x101,0);
        if ((short)piVar10[-0x81] != 0) {
          iVar5 = *(int *)(iVar5 + 0x1a4);
          iVar3 = *DAT_105c5e3c;
          uVar8 = FUN_10362b70();
          (**(code **)(iVar3 + 0x50))(iVar5 / 2 + 8 + (iVar9 - iVar2),uVar8);
          (**(code **)(*DAT_105c5e3c + 0x1f0))(piVar10 + -0x81,0);
          iVar5 = iStack_c;
        }
        iVar6 = iVar6 + 1;
        piVar10 = piVar10 + 0x105;
      } while (iVar6 < *(int *)(param_1 + 0x1468));
    }
  }
  return;
}



void __fastcall FUN_10239dc0(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float10 extraout_ST0;
  
  if (*(int *)(param_1 + 0x23c) != 4) {
    switch(*(int *)(param_1 + 0x23c)) {
    case 0:
      if (*(float *)(param_1 + 0x210) <= *(float *)(PTR_DAT_10503500 + 0xc)) {
        *(undefined4 *)(param_1 + 0x23c) = 1;
        *(float *)(param_1 + 0x210) =
             *(float *)(param_1 + 0x22c) + *(float *)(PTR_DAT_10503500 + 0xc);
      }
      break;
    case 1:
      fVar1 = *(float *)(param_1 + 0x210) - *(float *)(PTR_DAT_10503500 + 0xc);
      FUN_10035840(fVar1,*(undefined4 *)(param_1 + 0x22c),0,0xc3000000,0x437f0000);
      uVar2 = FUN_10362b70();
      *(undefined4 *)(param_1 + 0x21c) = uVar2;
      if ((float10)fVar1 <= extraout_ST0) {
        *(undefined4 *)(param_1 + 0x23c) = 2;
        *(float *)(param_1 + 0x210) =
             *(float *)(param_1 + 0x4a8) + *(float *)(PTR_DAT_10503500 + 0xc);
      }
      break;
    case 2:
      if (*(float *)(param_1 + 0x210) <= *(float *)(PTR_DAT_10503500 + 0xc)) {
        *(undefined4 *)(param_1 + 0x23c) = 3;
        *(float *)(param_1 + 0x210) =
             *(float *)(param_1 + 0x234) + *(float *)(PTR_DAT_10503500 + 0xc);
      }
      break;
    case 3:
      fVar1 = *(float *)(param_1 + 0x210) - *(float *)(PTR_DAT_10503500 + 0xc);
      FUN_10035840(fVar1,0,*(undefined4 *)(param_1 + 0x234),0,0x437f0000);
      uVar2 = FUN_10362b70();
      *(undefined4 *)(param_1 + 0x21c) = uVar2;
      if (fVar1 <= 0.0) {
        *(undefined4 *)(param_1 + 0x23c) = 4;
      }
    }
    (**(code **)(*DAT_105c5e3c + 0x2c))(0xff,0xff,0xff,*(undefined4 *)(param_1 + 0x21c));
    (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(param_1 + 0x1ec));
    iVar3 = (*(int *)(param_1 + 0x1a8) - *(int *)(param_1 + 500)) / 2;
    iVar4 = (*(int *)(param_1 + 0x1a4) - *(int *)(param_1 + 0x1f0)) / 2;
    (**(code **)(*DAT_105c5e3c + 0x88))
              (iVar4,iVar3,*(int *)(param_1 + 0x1f0) + iVar4,*(int *)(param_1 + 500) + iVar3);
  }
  return;
}



void __thiscall FUN_10239ff0(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_1023a04b;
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
LAB_1023a04b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x146c);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



undefined4 __thiscall FUN_1023a080(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int local_378;
  undefined1 local_370 [297];
  char local_247 [311];
  int local_110 [68];
  
  FUN_102df740(&DAT_103d2dc0,&DAT_103b65cf);
  iVar2 = FUN_10238f40();
  if ((iVar2 == 0x31) || (cVar1 = FUN_10211ae0(local_370,iVar2), cVar1 == '\0')) {
    return 0;
  }
  FUN_102df740("format",&DAT_103c6ab4);
  iVar2 = FUN_102dea20("numplayers",0);
  if (iVar2 < local_110[0]) {
    local_110[0] = FUN_102dea20("numplayers",0);
  }
  *(int *)(param_2 + 0x1468) = local_110[0];
  local_378 = 0;
  if (0 < local_110[0]) {
    pcVar6 = local_247;
    iVar2 = param_2 + 0x614;
    do {
      if (pcVar6[-1] == '\0') {
        puVar3 = (undefined4 *)(param_1 + 0x1f8);
      }
      else {
        puVar3 = (undefined4 *)(param_1 + 0x1fc);
      }
      cVar1 = *pcVar6;
      *(undefined4 *)(iVar2 + 0x208) = *puVar3;
      if ((cVar1 == '\0') || (pcVar6[1] != '\0')) {
        (**(code **)(*DAT_105c5e48 + 0x10))(pcVar6 + -0x29,iVar2 + -0x200,0x200);
      }
      else {
        iVar5 = *DAT_105c5e48;
        uVar4 = FUN_102200d0(*(undefined4 *)(pcVar6 + -5));
        iVar5 = (**(code **)(iVar5 + 8))(uVar4);
        if (iVar5 == 0) {
          (**(code **)(*DAT_105c5e48 + 0x10))(pcVar6 + -0x29,iVar2 + -0x200,0x200);
        }
        else {
          (**(code **)(*DAT_105c5e48 + 0x24))
                    (DAT_105c5e48,iVar2 + -0x200,0x200,&DAT_10445c78,1,iVar5);
        }
      }
      iVar5 = FUN_10001460(local_110,local_378,*(undefined4 *)(pcVar6 + -9));
      (**(code **)(*DAT_105c5e48 + 0x10))(iVar5 + 5,iVar2,0x200);
      uVar4 = FUN_102390c0(iVar2 + -0x200,*(undefined4 *)(param_2 + 0x1464));
      *(undefined4 *)(iVar2 + 0x200) = uVar4;
      uVar4 = FUN_102390c0(iVar2,*(undefined4 *)(param_2 + 0x1464));
      *(undefined4 *)(iVar2 + 0x204) = uVar4;
      local_378 = local_378 + 1;
      iVar2 = iVar2 + 0x414;
      pcVar6 = pcVar6 + 0x2c;
    } while (local_378 < *(int *)(param_2 + 0x1468));
  }
  return 1;
}



void __fastcall FUN_1023a280(int param_1)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *extraout_ECX;
  undefined *extraout_ECX_00;
  undefined *puVar5;
  int *unaff_EBX;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int *piStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  
  if (*(int *)(param_1 + 0x224) < 0xff) {
    FUN_10035840();
    uVar3 = FUN_10362b70();
    *(undefined4 *)(param_1 + 0x224) = uVar3;
    uVar3 = FUN_10362b70();
    *(undefined4 *)(param_1 + 0x220) = uVar3;
  }
  (**(code **)(*DAT_105c5e3c + 0x2c))();
  (**(code **)(*DAT_105c5e3c + 0x30))();
  FUN_10239dc0();
  puVar1 = PTR_DAT_10503500;
  puVar5 = extraout_ECX;
  if ((*(char *)(param_1 + 0x219) == '\0') &&
     (puVar5 = puVar1, *(float *)(param_1 + 0x204) < *(float *)(PTR_DAT_10503500 + 0xc))) {
    *(undefined1 *)(param_1 + 0x219) = 1;
  }
  if (*(int *)(param_1 + 0x184) == 0) {
    return;
  }
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0x184)) {
    iVar6 = 0;
    do {
      iVar4 = *(int *)(param_1 + 0x178) + iVar6;
      if (iVar4 != 0) {
        iStack_30 = CONCAT31((int3)((uint)puVar5 >> 8),iVar8 == *(int *)(param_1 + 0x184) + -1);
        uStack_38 = 0x1023a3a1;
        iStack_34 = iVar4;
        FUN_10239a00();
        puVar5 = extraout_ECX_00;
      }
      iVar8 = iVar8 + 1;
      iVar6 = iVar6 + 0x146c;
    } while (iVar8 < *(int *)(param_1 + 0x184));
  }
  if (*(int *)(param_1 + 0x240) != 0) {
    return;
  }
  if (*(float *)(PTR_DAT_10503500 + 0xc) < *(float *)(param_1 + 0x504)) {
    return;
  }
  piStack_40 = unaff_EBX;
  FUN_101718e0(&iStack_34,&iStack_30,0);
  iVar7 = iStack_34 - *(int *)(param_1 + 0x4f4);
  iVar4 = iStack_30 - *(int *)(param_1 + 0x4fc);
  iVar10 = 0xff;
  (**(code **)(*DAT_105c5e3c + 0x2c))(0xff,0xff,0xff,0xff);
  (**(code **)(*DAT_105c5e3c + 0x44))(*(undefined4 *)(param_1 + 0x4b4));
  iVar6 = 1;
  iVar8 = 0;
  if (1 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      piStack_40 = (int *)FUN_1016d050(iVar6);
      if ((((piStack_40 != (int *)0x0) &&
           (cVar2 = (**(code **)(*piStack_40 + 0x220))(), cVar2 != '\0')) &&
          (cVar2 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar6), cVar2 != '\0')) &&
         (cVar2 = (**(code **)(*piStack_40 + 0x3ec))(), cVar2 == '\0')) {
        iVar8 = iVar8 + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(PTR_DAT_10503500 + 0x14));
    if (1 < iVar8) {
      pcVar9 = "#L4D_vote_skip_outtro_pc";
      goto LAB_10239563;
    }
  }
  if (*(char *)(param_1 + 0x500) != '\0') {
    return;
  }
  pcVar9 = "#L4D_vote_skip_outtro_pc_singleplayer";
LAB_10239563:
  uVar3 = (**(code **)(*DAT_105c5e48 + 0xc))(pcVar9);
  (**(code **)(*DAT_105c5e3c + 0x120))
            (*(undefined4 *)(param_1 + 0x4b4),uVar3,&piStack_40,auStack_3c);
  (**(code **)(*DAT_105c5e3c + 0x50))(iVar7 - iVar10,iVar4);
  (**(code **)(*DAT_105c5e3c + 0x1f0))(uVar3,0);
  return;
}



void __fastcall FUN_1023a3d0(int *param_1)

{
  (**(code **)(*param_1 + 0x38))(0);
  (**(code **)(param_1[0xe] + 0x80))(0);
  FUN_102dc590(0);
  param_1[0x61] = 0;
  *(undefined1 *)(param_1 + 0x86) = 0;
  *(undefined1 *)((int)param_1 + 0x219) = 0;
  param_1[0x89] = 0;
  param_1[0x88] = 0;
  *(undefined1 *)(param_1 + 0x140) = 0;
  param_1[0x8f] = 4;
  return;
}



int __thiscall FUN_1023a440(int *param_1,int param_2,void *param_3)

{
  int iVar1;
  void *_Dst;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10239ff0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x146c;
    FUN_102dafa0(iVar2 + 0x146c,iVar2,iVar1 * 0x146c);
  }
  _Dst = (void *)(param_2 * 0x146c + *param_1);
  if (_Dst != (void *)0x0) {
    _memcpy(_Dst,param_3,0x146c);
  }
  return param_2;
}



void __fastcall FUN_1023a4c0(int param_1)

{
  FUN_1023a3d0();
  *(undefined4 *)(param_1 + 0x240) = 0xffffffff;
  return;
}



void FUN_1023a4e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9f1b == '\0') {
    DAT_105b9f1b = '\x01';
    iVar1 = FUN_1028eae0("CStatsCrawl");
    local_18 = "SkipLabelFont";
    local_14 = "m_hSkipLabelFont";
    local_10 = "vgui::HFont";
    local_c = "DefaultLarge";
    local_4 = &LAB_10238e00;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1023a540(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9f1c == '\0') {
    DAT_105b9f1c = '\x01';
    iVar1 = FUN_1028eae0("CStatsCrawl");
    local_18 = "ButtonFont";
    local_14 = "m_hButtonFont";
    local_10 = "vgui::HFont";
    local_c = "GameUIButtons";
    local_4 = &LAB_10238e20;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1023a5a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9f1d == '\0') {
    DAT_105b9f1d = '\x01';
    iVar1 = FUN_1028eae0("CStatsCrawl");
    local_18 = "MemorialHeaderFont";
    local_14 = "m_hMemorialTitleFont";
    local_10 = "vgui::HFont";
    local_c = "InstructorTitle";
    local_4 = &LAB_10238e40;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1023a600(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9f1e == '\0') {
    DAT_105b9f1e = '\x01';
    iVar1 = FUN_1028eae0("CStatsCrawl");
    local_18 = "MemorialNamesFont";
    local_14 = "m_hMemorialNamesFont";
    local_10 = "vgui::HFont";
    local_c = "InstructorTitle";
    local_4 = &LAB_10238e60;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1023a660(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9f1f == '\0') {
    DAT_105b9f1f = '\x01';
    iVar1 = FUN_1028eae0("CStatsCrawl");
    local_18 = "StatsCrawlFont";
    local_14 = "m_hStatsCrawlFont";
    local_10 = "vgui::HFont";
    local_c = "OuttroStatsCrawl";
    local_4 = &LAB_10238e80;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1023a6c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9f20 == '\0') {
    DAT_105b9f20 = '\x01';
    iVar1 = FUN_1028eae0("CStatsCrawl");
    local_18 = "StatsCrawlUnderlineFont";
    local_14 = "m_hStatsCrawlUnderlineFont";
    local_10 = "vgui::HFont";
    local_c = "OuttroStatsCrawlUnderline";
    local_4 = &LAB_10238ea0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1023a720(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9f21 == '\0') {
    DAT_105b9f21 = '\x01';
    iVar1 = FUN_1028eae0("CStatsCrawl");
    local_18 = "vote_bot_inset_x";
    local_14 = "m_iVoteBoxInsetX";
    local_10 = "proportional_int";
    local_c = &DAT_103ca860;
    local_4 = &LAB_10238ec0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1023a780(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9f22 == '\0') {
    DAT_105b9f22 = '\x01';
    iVar1 = FUN_1028eae0("CStatsCrawl");
    local_18 = "vote_bot_inset_y";
    local_14 = "m_iVoteBoxInsetY";
    local_10 = "proportional_int";
    local_c = &DAT_103ca860;
    local_4 = &LAB_10238ee0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1023a7e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9f23 == '\0') {
    DAT_105b9f23 = '\x01';
    iVar1 = FUN_1028eae0("CStatsCrawl");
    local_18 = "skip_legend_inset_x";
    local_14 = "m_iSkipLegendInsetX";
    local_10 = "proportional_int";
    local_c = &DAT_103d0774;
    local_4 = &LAB_10238f00;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1023a840(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9f24 == '\0') {
    DAT_105b9f24 = '\x01';
    iVar1 = FUN_1028eae0("CStatsCrawl");
    local_18 = "skip_legend_inset_y";
    local_14 = "m_iSkipLegendInsetY";
    local_10 = "proportional_int";
    local_c = &DAT_103d0774;
    local_4 = &LAB_10238f20;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void __fastcall FUN_1023a8a0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1044618c;
  param_1[0xe] = &PTR_FUN_10445e5c;
  FUN_102dc590(0);
  DAT_105b9ea4 = 0;
  FUN_100918b0();
  FUN_100918b0();
  FUN_10286790();
  FUN_100f41f0();
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __fastcall FUN_1023a980(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  wchar_t *pwVar7;
  int iStack_28e4;
  undefined1 auStack_28e0 [1024];
  undefined4 uStack_24e0;
  undefined4 uStack_24d8;
  float fStack_24d4;
  undefined4 uStack_147c;
  undefined1 auStack_1474 [4];
  undefined1 auStack_1470 [1024];
  undefined4 uStack_1070;
  float fStack_1068;
  undefined4 local_1064;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1023a98a;
  FUN_10211ae0(param_1 + 0x244,0);
  iVar2 = *(int *)(param_1 + 0x4a4);
  iVar6 = 0;
  if (0 < iVar2) {
    pcVar5 = (char *)(param_1 + 0x36f);
    do {
      if (*pcVar5 == '\0') {
        iVar6 = iVar6 + 1;
      }
      pcVar5 = pcVar5 + 0x2c;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_10238d00();
  local_1064 = *(undefined4 *)(param_1 + 0x1f8);
  local_8 = *(undefined4 *)(param_1 + 0x4c4);
  iVar2 = *DAT_105c5e48;
  pcVar1 = *(code **)(iVar2 + 8);
  if (iVar6 == 0) {
    uVar3 = (*pcVar1)("#L4D_Scenario_Finale_Won");
    pwVar7 = L"%s1";
  }
  else {
    uVar3 = (*pcVar1)("#L4D_InMemoryOf");
    pwVar7 = L"%s1:";
  }
  (**(code **)(iVar2 + 0x24))(DAT_105c5e48,auStack_1470,0x200,pwVar7,1,uVar3);
  uStack_1070 = FUN_102390c0(auStack_1470,*(undefined4 *)(param_1 + 0x4c4));
  iStack_28e4 = (**(code **)(*DAT_105c5e3c + 0x10c))(*(undefined4 *)(param_1 + 0x4c4));
  fStack_1068 = (float)((*(int *)(param_1 + 0x1a8) - (iVar6 + 1) * iStack_28e4) / 2);
  FUN_1023a440(*(undefined4 *)(param_1 + 0x184),auStack_1474);
  iVar2 = FUN_10362b70();
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x4a4)) {
    pcVar5 = (char *)(param_1 + 0x36d);
    do {
      if (pcVar5[2] == '\0') {
        FUN_10238d00();
        uStack_24d8 = *(undefined4 *)(param_1 + 0x1f8);
        uStack_147c = *(undefined4 *)(param_1 + 0x4cc);
        if ((*pcVar5 == '\0') || (pcVar5[1] != '\0')) {
          (**(code **)(*DAT_105c5e48 + 0x20))(auStack_28e0,0x200,pcVar5 + -0x29,0);
        }
        else {
          iVar4 = *DAT_105c5e48;
          uVar3 = FUN_102200d0(*(undefined4 *)(pcVar5 + -5));
          iVar4 = (**(code **)(iVar4 + 8))(uVar3);
          if (iVar4 == 0) {
            (**(code **)(*DAT_105c5e48 + 0x20))(&iStack_28e4,0x200,pcVar5 + -0x29,0);
          }
          else {
            (**(code **)(*DAT_105c5e48 + 0x24))
                      (DAT_105c5e48,&iStack_28e4,0x200,&DAT_10445c78,1,iVar4);
          }
        }
        uStack_24e0 = FUN_102390c0(auStack_28e0,*(undefined4 *)(param_1 + 0x4cc));
        fStack_24d4 = (float)iVar2;
        iVar2 = iVar2 + iStack_28e4;
        FUN_1023a440(*(undefined4 *)(param_1 + 0x184),auStack_28e0);
      }
      iVar6 = iVar6 + 1;
      pcVar5 = pcVar5 + 0x2c;
    } while (iVar6 < *(int *)(param_1 + 0x4a4));
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __fastcall FUN_1023ac00(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  undefined1 auStack_402c [2];
  undefined1 auStack_402a [126];
  undefined1 auStack_3fac [292];
  int aiStack_3e88 [79];
  int iStack_3d4c;
  undefined1 auStack_3d48 [508];
  undefined1 auStack_3b4c [4];
  undefined1 auStack_3b48 [508];
  undefined4 uStack_394c;
  undefined4 uStack_3940;
  undefined4 uStack_28e8;
  undefined4 uStack_28e4;
  undefined1 auStack_28dc [1024];
  undefined4 uStack_24dc;
  undefined4 local_24d0;
  undefined4 uStack_1478;
  undefined4 local_1474;
  undefined1 auStack_1470 [1024];
  undefined4 uStack_1070;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  uStack_4 = 0x1023ac0a;
  FUN_10238d00();
  local_1474 = *(undefined4 *)(param_1 + 0x4dc);
  local_24d0 = *(undefined4 *)(param_1 + 0x1f8);
  uVar1 = (**(code **)(*DAT_105c5e48 + 0xc))("#L4D360UI_Survivors",0x200);
  FUN_102db050(auStack_28dc,uVar1);
  uStack_24dc = FUN_102390c0(auStack_28dc,uStack_1478);
  FUN_1023a440(*(undefined4 *)(param_1 + 0x184),auStack_28dc);
  FUN_10238d00();
  uStack_c = *(undefined4 *)(param_1 + 0x4d4);
  FUN_102db050(auStack_1470,&DAT_103f63fc,0x200);
  uStack_1070 = 10;
  FUN_1023a440(*(undefined4 *)(param_1 + 0x184),auStack_1470);
  FUN_10211ae0(auStack_3fac,0);
  iVar7 = 0;
  if (0 < iStack_3d4c) {
    piVar5 = aiStack_3e88;
    do {
      FUN_10238d00();
      puVar2 = (undefined4 *)(param_1 + 0x1fc);
      if ((char)piVar5[1] == '\0') {
        puVar2 = (undefined4 *)(param_1 + 0x1f8);
      }
      uStack_28e4 = *(undefined4 *)(param_1 + 0x4d4);
      uStack_3940 = *puVar2;
      if ((*(char *)((int)piVar5 + 5) == '\0') || (*(char *)((int)piVar5 + 6) != '\0')) {
        (**(code **)(*DAT_105c5e48 + 0x10))(piVar5 + -9,auStack_3d48,0x200);
        uStack_394c = FUN_102390c0(&iStack_3d4c,uStack_28e8);
        pcVar6 = "";
        switch(*piVar5) {
        case 0:
          pcVar6 = "L4D360UI_Loading_As_Bill";
          break;
        case 1:
          pcVar6 = "L4D360UI_Loading_As_Zoey";
          break;
        case 2:
          pcVar6 = "L4D360UI_Loading_As_Francis";
          break;
        case 3:
          pcVar6 = "L4D360UI_Loading_As_Louis";
        }
        pcVar4 = *(code **)(*DAT_105c5e48 + 0xc);
      }
      else {
        iVar3 = *DAT_105c5e48;
        uVar1 = FUN_102200d0(*piVar5);
        iVar3 = (**(code **)(iVar3 + 8))(uVar1);
        if (iVar3 == 0) {
          iVar3 = *DAT_105c5e48;
          uVar1 = FUN_10220110(*piVar5,&iStack_3d4c,0x200);
          (**(code **)(iVar3 + 0x10))(uVar1);
        }
        else {
          (**(code **)(*DAT_105c5e48 + 0x24))(DAT_105c5e48,&iStack_3d4c,0x200,&DAT_10445c78,1,iVar3)
          ;
        }
        uStack_394c = FUN_102390c0(&iStack_3d4c,uStack_28e8);
        pcVar4 = *(code **)(*DAT_105c5e48 + 0xc);
        if (*piVar5 == 1) {
          pcVar6 = "#L4D360UI_Loading_As_Herself";
        }
        else {
          pcVar6 = "#L4D360UI_Loading_As_Himself";
        }
      }
      uVar1 = (*pcVar4)(pcVar6,0x80);
      FUN_102db050(auStack_402c,uVar1);
      if (*(char *)((int)piVar5 + 7) == '\0') {
        iVar3 = *DAT_105c5e48;
        uVar1 = (**(code **)(iVar3 + 8))("#L4D_Deceased");
        (**(code **)(iVar3 + 0x24))
                  (DAT_105c5e48,auStack_3b4c,0x200,L"%s1 (%s2)",2,auStack_402c + -4,uVar1);
      }
      else {
        FUN_102db050(auStack_3b48,auStack_402c,0x200);
      }
      FUN_1023a440(*(undefined4 *)(param_1 + 0x184),auStack_3d48);
      iVar7 = iVar7 + 1;
      piVar5 = piVar5 + 0xb;
    } while (iVar7 < iStack_3d4c);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_1023af60(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 auStack_2b82 [6];
  undefined1 auStack_2b7c [4];
  undefined1 auStack_2b78 [12];
  undefined1 auStack_2b6c [40];
  undefined1 auStack_2b44 [288];
  int aiStack_2a24 [80];
  int iStack_28e4;
  undefined1 auStack_28e0 [512];
  undefined2 uStack_26e0;
  undefined4 uStack_24e0;
  undefined4 uStack_24dc;
  undefined1 auStack_148c [16];
  undefined4 uStack_147c;
  undefined4 uStack_1478;
  undefined4 uStack_108c;
  undefined4 uStack_106c;
  undefined4 uStack_28;
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  uStack_4 = 0x1023af6a;
  if (param_2 != 0) {
    iVar4 = *DAT_105c5e4c;
    uVar2 = (**(code **)(*DAT_105c5e4c + 0x14))("ClientScheme");
    piVar3 = (int *)(**(code **)(iVar4 + 0x20))(uVar2);
    iVar4 = FUN_102dde40();
    while (iVar4 != 0) {
      FUN_10238d00();
      pcVar5 = (char *)FUN_102df740("title",&DAT_103b65cf);
      if (*pcVar5 == '#') {
        iVar6 = *DAT_105c5e48;
        uVar2 = (**(code **)(iVar6 + 8))(pcVar5,0);
        (**(code **)(iVar6 + 0x24))(DAT_105c5e48,&iStack_28e4,0x200,uVar2);
      }
      else {
        (**(code **)(*DAT_105c5e48 + 0x10))(pcVar5,auStack_28e0,0x200);
      }
      uStack_24dc = *(undefined4 *)(param_1 + 0x1f8);
      iVar6 = *piVar3;
      uVar10 = 1;
      uVar2 = FUN_102df740(&DAT_103f381c,"OuttroStatsCrawl");
      uStack_147c = (**(code **)(iVar6 + 0xc))(uVar2,uVar10);
      uStack_24e0 = FUN_102390c0(auStack_28e0,uStack_147c);
      uVar2 = FUN_102ddbb0();
      iVar6 = FUN_102da170("statline",uVar2);
      if (iVar6 == 0) {
        cVar1 = FUN_10239710(auStack_28e0,iVar4);
LAB_1023b08f:
        if (cVar1 != '\0') goto LAB_1023b093;
      }
      else {
        iVar6 = FUN_102da170("statblock",uVar2);
        if (iVar6 == 0) {
          cVar1 = FUN_1023a080(auStack_28e0,iVar4);
          goto LAB_1023b08f;
        }
        uStack_26e0 = 0;
        uStack_24dc = 0;
        uStack_1478 = 0;
LAB_1023b093:
        FUN_1023a440(*(undefined4 *)(param_1 + 0x184),auStack_28e0);
      }
      iVar4 = FUN_102dde50();
    }
    FUN_10211ae0(auStack_2b44,1);
    iVar4 = 0;
    if (0 < iStack_28e4) {
      piVar7 = aiStack_2a24;
      do {
        iVar4 = iVar4 + *piVar7;
        piVar7 = piVar7 + 0xb;
        iStack_28e4 = iStack_28e4 + -1;
      } while (iStack_28e4 != 0);
    }
    FUN_10238d00();
    uStack_106c = *(undefined4 *)(param_1 + 0x1f8);
    uStack_18 = (**(code **)(*piVar3 + 0xc))("OuttroStatsCrawl",1);
    FUN_102db0e0(auStack_2b7c,0x10,&DAT_103c6ab4,iVar4);
    iVar8 = 0;
    iVar4 = FUN_102da090(auStack_2b7c);
    iVar6 = 0;
    if (0 < iVar4) {
      iVar9 = iVar4;
      do {
        if ((0 < iVar8) && (iVar9 == (iVar9 / 3) * 3)) {
          auStack_2b82[iVar8 + -0x12] = 0x2c;
          iVar8 = iVar8 + 1;
        }
        auStack_2b82[iVar8 + -0x12] = auStack_2b7c[iVar6];
        iVar6 = iVar6 + 1;
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar6 < iVar4);
    }
    auStack_2b82[iVar8 + -0x12] = 0;
    (**(code **)(*DAT_105c5e48 + 0x10))(auStack_2b82 + -0x12,auStack_2b6c,0x20);
    iVar4 = *DAT_105c5e48;
    uVar2 = (**(code **)(iVar4 + 8))("#L4D_Stat_Tagline",1,auStack_2b78);
    (**(code **)(iVar4 + 0x24))(DAT_105c5e48,auStack_148c,0x200,uVar2);
    uStack_108c = FUN_102390c0(auStack_148c,uStack_28);
    FUN_1023a440(*(undefined4 *)(param_1 + 0x184),auStack_148c);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_1023b270(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 local_146c [1024];
  undefined4 uStack_106c;
  undefined4 local_1064;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1023b27a;
  if (param_2 != 0) {
    iVar1 = FUN_102dde40();
    while (iVar1 != 0) {
      FUN_10238d00();
      local_1064 = *(undefined4 *)(param_1 + 0x1f8);
      pcVar2 = (char *)FUN_102ddbb0();
      if (pcVar2 != (char *)0x0) {
        iVar1 = *DAT_105c5e4c;
        uVar3 = (**(code **)(*DAT_105c5e4c + 0x14))("ClientScheme");
        piVar4 = (int *)(**(code **)(iVar1 + 0x20))(uVar3);
        uVar5 = 1;
        iVar1 = *piVar4;
        uVar3 = FUN_102df740(0,&DAT_103b65cf);
        uStack_8 = (**(code **)(iVar1 + 0xc))(uVar3,uVar5);
        if (*pcVar2 == '#') {
          uVar3 = (**(code **)(*DAT_105c5e48 + 0xc))(pcVar2,0x200);
          FUN_102db050(local_146c,uVar3);
        }
        else {
          FUN_102db370(pcVar2,local_146c);
        }
        uStack_106c = FUN_102390c0(local_146c,uStack_8);
        FUN_1023a440(*(undefined4 *)(param_1 + 0x184),local_146c);
      }
      iVar1 = FUN_102dde50();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_1023b3a0(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar9;
  int iVar10;
  int *piVar11;
  
  FUN_1023a3d0();
  piVar11 = param_1 + 0x6a;
  (**(code **)(*DAT_105c5e3c + 0x94))(param_1 + 0x69,piVar11);
  FUN_1027af20(param_1[0x69],*piVar11);
  FUN_1027aec0(0,0);
  pcVar7 = "scripts/stats_crawl.txt";
  if (param_1[0x90] != 0) {
    pcVar7 = "credits.txt";
  }
  iVar3 = FUN_102de0e0(0x24);
  if (iVar3 != 0) {
    FUN_102de100("StatsCrawlScript");
  }
  if (DAT_1054ca38 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DAT_1054ca38 + 4;
  }
  cVar2 = FUN_102dff80(iVar3,pcVar7,&DAT_103cd9f0);
  if (cVar2 == '\0') {
    FUN_102df1f0();
    return;
  }
  uVar4 = FUN_102de890("Params",0);
  FUN_10239860(uVar4);
  uVar4 = FUN_102de890("OuttroTemplate",0);
  if (param_1[0x90] == 0) {
    FUN_10211880(1,2);
    FUN_1023a980();
    FUN_1023ac00();
    FUN_1023af60(uVar4);
    param_1[0x88] = 0;
  }
  else {
    FUN_1023b270(uVar4);
    param_1[0x89] = 0xff;
    param_1[0x88] = 0xff;
  }
  FUN_102df1f0();
  FUN_10238fa0();
  iVar3 = 0;
  if (param_1[0x61] != 0) {
    param_1[0x85] = (int)(*(float *)(PTR_DAT_10503500 + 0xc) + (float)param_1[0x8e]);
    param_1[0x81] = (int)(*(float *)(PTR_DAT_10503500 + 0xc) + (float)param_1[0x80]);
    (**(code **)(*DAT_105c5e3c + 500))(param_1[0x137],0);
    (**(code **)(*DAT_105c5e3c + 500))(param_1[0x135],0);
    (**(code **)(*DAT_105c5e3c + 500))(param_1[0x12d],0);
    iVar10 = param_1[0x12f];
    (**(code **)(*DAT_105c5e3c + 500))(iVar10,&DAT_10446310);
    (**(code **)(*DAT_105c5e3c + 0x10c))(param_1[0x135]);
    iVar5 = *piVar11;
    piVar11 = (int *)0x0;
    if (0 < param_1[0x61]) {
      fVar9 = (float10)0;
      do {
        iVar6 = param_1[0x5e] + iVar3;
        if ((iVar6 != 0) && (fVar9 == (float10)*(float *)(iVar6 + 0x40c))) {
          *(undefined1 *)(iVar6 + 0x410) = 0;
          *(float *)(iVar6 + 0x40c) = (float)iVar5;
          iVar6 = *(int *)(param_1[0x5e] + 0x1468 + iVar3);
          if (iVar6 == 0) {
            iVar5 = FUN_10362b70();
            fVar9 = extraout_ST0;
          }
          iVar8 = 0;
          if (0 < iVar6) {
            iVar6 = iVar3;
            do {
              iVar1 = param_1[0x5e] + 0x414 + iVar6;
              if (iVar1 != 0) {
                *(undefined1 *)(iVar1 + 0x410) = 0;
                *(float *)(iVar1 + 0x40c) = (float)iVar5;
                iVar5 = FUN_10362b70();
                fVar9 = extraout_ST0_00;
              }
              iVar8 = iVar8 + 1;
              iVar6 = iVar6 + 0x414;
            } while (iVar8 < *(int *)(param_1[0x5e] + 0x1468 + iVar3));
          }
        }
        piVar11 = (int *)((int)piVar11 + 1);
        iVar3 = iVar3 + 0x146c;
      } while ((int)piVar11 < param_1[0x61]);
    }
    (**(code **)(*param_1 + 0x38))(1);
    (**(code **)(*piVar11 + 0x80))(1);
    FUN_102dc590(1);
    _DAT_105b9ea0 = iVar10;
  }
  return;
}



undefined4 * __thiscall FUN_1023b770(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"StatsCrawl");
  *param_1 = &PTR_FUN_1044618c;
  param_1[0xe] = &PTR_FUN_10445e5c;
  if (DAT_105b9f18 == '\0') {
    DAT_105b9f18 = '\x01';
    iVar1 = FUN_10288960("CStatsCrawl");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10238df0;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9f19 == '\0') {
    DAT_105b9f19 = '\x01';
    iVar1 = FUN_1028eae0("CStatsCrawl");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10238df0;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b9f1a == '\0') {
    DAT_105b9f1a = '\x01';
    iVar1 = FUN_102889a0("CStatsCrawl");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10238df0;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  FUN_10211860();
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  FUN_1023a4e0();
  FUN_1023a540();
  FUN_1023a5a0();
  FUN_1023a600();
  FUN_1023a660();
  FUN_1023a6c0();
  FUN_1023a720();
  FUN_1023a780();
  FUN_1023a7e0();
  FUN_1023a840();
  piVar3 = (int *)FUN_101d53c0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  param_1[0x7b] = 0xffffffff;
  DAT_105b9ea4 = param_1;
  iVar1 = FUN_10001090(0x174);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_1024f810(param_1 + 0xe,"votes");
  }
  param_1[299] = piVar3;
  (**(code **)(*piVar3 + 0x80))(0);
  return param_1;
}



undefined4 __thiscall FUN_1023b900(undefined4 param_1,byte param_2)

{
  FUN_1023a8a0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall FUN_1023ba20(int param_1,char param_2)

{
  int *piVar1;
  char *pcVar2;
  
  if (param_2 != *(char *)(param_1 + 0x1e0)) {
    if (param_2 == '\0') {
      FUN_1027b320(0);
      if (*(char *)(param_1 + 0x1e1) != '\0') {
        piVar1 = (int *)FUN_101d53a0();
        pcVar2 = "TargetIDNormal";
        (**(code **)(*piVar1 + 0x30))("TargetIDNormal");
        FUN_1028f2a0(pcVar2);
        *(undefined1 *)(param_1 + 0x1e1) = 0;
        *(undefined1 *)(param_1 + 0x1e0) = 0;
        return;
      }
    }
    else {
      FUN_1027b320(0xff);
    }
    *(char *)(param_1 + 0x1e0) = param_2;
  }
  return;
}



void __fastcall FUN_1023bb20(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_EDI;
  undefined4 uVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  char *pcStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = 0;
  uStack_14 = 0;
  uStack_18 = 0;
  pcStack_1c = "Resource/UI/HUD/TargetID.res";
  pcStack_20 = (char *)0x1023bb3a;
  (**(code **)(*param_1 + 0x328))();
  *(undefined1 *)(param_1 + 0x78) = 1;
  *(undefined1 *)((int)param_1 + 0x1e1) = 0;
  pcStack_20 = (char *)0x1023bb4d;
  piVar1 = (int *)FUN_101d53a0();
  pcStack_20 = "TargetIDNormal";
  pcStack_24 = (char *)0x1023bb5b;
  (**(code **)(*piVar1 + 0x30))();
  pcStack_24 = (char *)0x1023bb62;
  FUN_1028f2a0();
  pcStack_24 = (char *)0x1023bb6e;
  FUN_10287510();
  pcStack_20 = (char *)0xff4040ff;
  pcStack_24 = "T_Red";
  iStack_28 = (int)register0x00000010 + -0xc;
  uStack_2c = 0x1023bb9a;
  piVar1 = (int *)(**(code **)(*unaff_EDI + 0x14))();
  param_1[0x73] = *piVar1;
  uStack_18 = 0xff4040ff;
  uStack_2c = 0xff4040ff;
  pcStack_30 = "CT_Blue";
  puStack_34 = &uStack_18;
  uStack_38 = 0x1023bbcc;
  piVar1 = (int *)(**(code **)(*unaff_EDI + 0x14))();
  param_1[0x72] = *piVar1;
  pcStack_24 = (char *)0xff00a0ff;
  uStack_38 = 0xff00a0ff;
  pcStack_3c = "Hostage_yellow";
  piVar1 = (int *)(**(code **)(*unaff_EDI + 0x14))(&pcStack_24);
  param_1[0x74] = *piVar1;
  piVar1 = (int *)(**(code **)(*unaff_EDI + 0x14))(&pcStack_30,"UseUpgrade",param_1[0x72]);
  param_1[0x76] = *piVar1;
  pcStack_3c = (char *)0xffc0c0c0;
  piVar1 = (int *)(**(code **)(*unaff_EDI + 0x14))(&pcStack_3c,"UseDowngrade",0xffc0c0c0);
  param_1[0x75] = *piVar1;
  iVar2 = (**(code **)(*unaff_EDI + 0xc))("TargetID",1);
  uVar7 = 0;
  ppuVar6 = &PTR_PTR_10508438;
  ppuVar5 = &PTR_PTR_104fb0bc;
  uVar4 = 0;
  param_1[0x6f] = iVar2;
  uVar3 = FUN_1027eb00("TargetIDLabel",0);
  piVar1 = (int *)___RTDynamicCast(uVar3,uVar4,ppuVar5,ppuVar6,uVar7);
  if (piVar1 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar1 + 0x360))();
    (**(code **)(*DAT_105c5e3c + 500))(uVar3,0);
  }
  (**(code **)(*param_1 + 0x10c))(0);
  return;
}



void __thiscall FUN_1023bcd0(int param_1,int *param_2,undefined1 param_3)

{
  float fVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  wchar_t *_Source;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  uint unaff_ESI;
  undefined4 unaff_EDI;
  int iVar16;
  char unaff_retaddr;
  int iVar17;
  short *psVar18;
  undefined1 *puVar19;
  undefined4 uStack_3a4;
  undefined1 *puStack_3a0;
  undefined4 uStack_39c;
  float fStack_388;
  undefined4 uStack_384;
  float fStack_380;
  int iStack_37c;
  int *piStack_378;
  undefined4 local_36c;
  undefined1 auStack_364 [4];
  undefined1 auStack_360 [3];
  undefined1 uStack_35d;
  undefined1 auStack_35c [8];
  wchar_t awStack_354 [6];
  undefined1 auStack_348 [16];
  short sStack_338;
  undefined1 auStack_336 [10];
  undefined1 auStack_32c [12];
  undefined1 auStack_320 [8];
  short sStack_318;
  undefined1 auStack_316 [2];
  undefined1 auStack_314 [20];
  short sStack_300;
  undefined1 auStack_2fe [30];
  undefined1 auStack_2e0 [12];
  undefined2 auStack_2d4 [256];
  undefined1 auStack_d4 [212];
  
  uStack_39c = 0xffffffff;
  puStack_3a0 = (undefined1 *)0x1023bce3;
  piVar5 = (int *)FUN_1005dfb0();
  if (piVar5 != (int *)0x0) {
    uStack_39c = 0x1023bd06;
    local_36c = piVar5;
    uStack_39c = (**(code **)(param_2[2] + 0x24))();
    puStack_3a0 = auStack_360;
    FUN_101d8be0();
    uStack_35d = param_3;
    iVar6 = *DAT_105c5e48;
    uStack_39c = 0x40;
    puStack_3a0 = auStack_348;
    FUN_1005df20();
    (**(code **)(iVar6 + 0x10))();
    cVar4 = (**(code **)(*param_2 + 0x3ec))();
    if (((cVar4 != '\0') &&
        (iVar6 = ___RTDynamicCast(param_2,0,&PTR_PTR_1051415c,&PTR_PTR_104ff478), iVar6 != 0)) &&
       (*(int *)(iVar6 + 0x2528) < 1)) {
      iVar6 = *DAT_105c5e48;
      FUN_102200d0();
      _Source = (wchar_t *)(**(code **)(iVar6 + 8))();
      if (_Source != (wchar_t *)0x0) {
        _wcsncpy(awStack_354,_Source,0x20);
      }
    }
    cVar4 = (**(code **)(*param_2 + 0x3ec))();
    if (((cVar4 != '\0') && (iVar6 = (**(code **)(*param_2 + 0x130))(), iVar6 == 2)) &&
       ((cVar4 = (**(code **)(*param_2 + 0x220))(), cVar4 != '\0' && (0 < param_2[0x94a])))) {
      uVar7 = (**(code **)(*DAT_105c5e48 + 0xc))("L4D_Scoreboard_Idle");
      FUN_103644cd(auStack_d4,100,L"%s: %s",uVar7);
    }
    if (((unaff_retaddr != '\0') || (cVar4 = (**(code **)(*param_2 + 0x13c))(), cVar4 != '\0')) ||
       ((iVar6 = (**(code **)(*piVar5 + 0x130))(), iVar6 != 2 &&
        (iVar6 = (**(code **)(*piVar5 + 0x130))(), iVar6 != 3)))) {
      piVar5 = DAT_105c5e5c;
      iVar6 = param_2[0x2e7];
      if (iVar6 < 1) {
        FUN_101908f0();
      }
      else {
        (**(code **)(*DAT_105c5e5c + 100))();
        (**(code **)(*param_2 + 0x120))(iVar6);
        iVar6 = (**(code **)(*param_2 + 0x2c))();
        fVar1 = *(float *)(iVar6 + 8);
        iVar6 = (**(code **)(param_2[1] + 4))();
        fStack_388 = *(float *)(iVar6 + 8) + (fStack_388 - fVar1);
        (**(code **)(*piVar5 + 0x68))();
      }
      iVar6 = (**(code **)(*param_2 + 0x130))();
      if (iVar6 == 3) {
        cVar4 = FUN_101fc490();
        if (cVar4 == '\0') {
          cVar4 = FUN_101fc490();
          if (cVar4 == '\0') {
            cVar4 = FUN_101fc490();
            if (cVar4 == '\0') {
              cVar4 = FUN_101fc490();
              if (cVar4 == '\0') {
                fStack_380 = *(float *)(DAT_105ba17c + 0x2c) + fStack_380;
              }
              else {
                fStack_380 = *(float *)(DAT_105ba20c + 0x2c) + fStack_380;
              }
            }
            else {
              fStack_380 = *(float *)(DAT_105ba254 + 0x2c) + fStack_380;
            }
          }
          else {
            fStack_380 = *(float *)(DAT_105ba29c + 0x2c) + fStack_380;
          }
        }
        else {
          fStack_380 = *(float *)(DAT_105ba1c4 + 0x2c) + fStack_380;
        }
      }
      else {
        fStack_380 = *(float *)(DAT_105ba17c + 0x2c) + fStack_380;
        iVar6 = (**(code **)(*piStack_378 + 0x130))();
        if (iVar6 == 3) {
          iVar6 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
          unaff_ESI = unaff_ESI & 0xffff0000;
          local_36c = (int *)CONCAT13((char)(int)ROUND((float)((uint)local_36c >> 0x18) *
                                                       (float)param_2[(iVar6 * 3 + 0x486) * 2]),
                                      (undefined3)local_36c);
        }
      }
      cVar4 = FUN_100a90d0(fStack_388,uStack_384,fStack_380,auStack_364,auStack_35c);
      if (cVar4 != '\0') {
        auStack_2d4[0] = 0;
        if (*(int *)(DAT_105ba0a4 + 0x30) == 0) {
          iVar6 = *(int *)(param_1 + 0x1c8);
          puVar19 = &DAT_00000001;
          (**(code **)(*DAT_105c5e48 + 0x24))(DAT_105c5e48,auStack_2d4,0x200,iVar6,1);
        }
        else {
          iVar16 = *DAT_105c5e48;
          puVar19 = auStack_314;
          uVar7 = (**(code **)(*param_2 + 0x1c4))(puVar19);
          iVar6 = FUN_100a85f0(&DAT_103c6ab4,uVar7);
          (**(code **)(iVar16 + 0x10))();
          (**(code **)(*DAT_105c5e48 + 0x24))
                    (DAT_105c5e48,auStack_2e0,0x200,*(undefined4 *)(param_1 + 0x1b4),2,unaff_EDI,
                     auStack_320);
        }
        (**(code **)(*DAT_105c5e3c + 0x120))
                  (*(undefined4 *)(param_1 + 0x1a8),auStack_2e0,&local_36c,&puStack_3a0);
        iVar16 = (int)fStack_380 - iStack_37c / 2;
        iVar6 = (int)piStack_378 - iVar6 / 2;
        (**(code **)(*DAT_105c5e3c + 0x44))(*(undefined4 *)(param_1 + 0x1a8));
        (**(code **)(*DAT_105c5e3c + 0x50))(iVar16 + 1,iVar6 + 1);
        uStack_3a4 = unaff_ESI & 0xff000000;
        (**(code **)(*DAT_105c5e3c + 0x48))();
        psVar14 = &sStack_300;
        do {
          sVar2 = *psVar14;
          psVar14 = psVar14 + 1;
        } while (sVar2 != 0);
        (**(code **)(*DAT_105c5e3c + 0x58))(&sStack_300,(int)psVar14 - (int)auStack_2fe >> 1,0);
        iVar13 = iVar16;
        (**(code **)(*DAT_105c5e3c + 0x50))(iVar16,iVar6);
        (**(code **)(*DAT_105c5e3c + 0x48))(puVar19);
        psVar14 = &sStack_318;
        do {
          sVar2 = *psVar14;
          psVar14 = psVar14 + 1;
        } while (sVar2 != 0);
        psVar18 = &sStack_318;
        (**(code **)(*DAT_105c5e3c + 0x58))(psVar18,(int)psVar14 - (int)auStack_316 >> 1,0);
        if ((((*(char *)((int)param_2 + 0x11f) != '\0') ||
             (*(char *)((int)param_2 + 0x1b7d) == '\0')) &&
            (piVar5 = (int *)FUN_1005dfa0(), piVar5 != (int *)0x0)) &&
           ((iVar8 = (**(code **)(*piVar5 + 0x5a8))(), iVar8 == 8 ||
            (iVar8 = (**(code **)(*piVar5 + 0x5a8))(), iVar8 == 0xc)))) {
          uVar7 = (**(code **)(*param_2 + 0x1c4))();
          FUN_101fb820();
          FUN_10362b70();
          iVar8 = iVar13 >> 2;
          if (iVar8 < 6) {
            iVar8 = 6;
          }
          iVar9 = FUN_10362b70();
          iVar10 = FUN_10362b70();
          iVar3 = *DAT_105c5e3c;
          piVar5 = DAT_105c5e3c;
          uVar11 = (**(code **)(*param_2 + 0x1cc))();
          uVar7 = FUN_102121a0(uVar7,uVar11);
          piVar12 = (int *)FUN_10212200(auStack_364 + -0x44,uVar7);
          iVar17 = *piVar12;
          (**(code **)(iVar3 + 0x28))(iVar17);
          iVar3 = uStack_3a4 + iVar6;
          iVar15 = iVar3;
          (**(code **)(*DAT_105c5e3c + 0x38))(iVar16,puVar19 + iVar6,iVar8 + iVar16,puVar19 + iVar3)
          ;
          (**(code **)(*DAT_105c5e3c + 0x30))
                    (iVar16 + 2,iVar17 + 2 + iVar6,(int)psVar18 + iVar16 + -2,iVar3 + -2 + iVar17);
          iVar8 = iVar10 + iVar9 + iVar16;
          if (iVar15 < iVar8) {
            do {
              (**(code **)(*DAT_105c5e3c + 0x30))
                        (iVar15,iVar13 + 2 + iVar6,iVar15 + 2,(int)piVar5 + iVar13 + -2);
              iVar15 = iVar15 + 4;
            } while (iVar15 < iVar8);
          }
        }
        if (((*(int *)(DAT_105ba0ec + 0x30) != 0) && (*(int *)(DAT_105b2dfc + 0x30) != 0)) &&
           ((iVar6 = (**(code **)(*param_2 + 0x130))(), iVar6 == 2 && (param_2[0x62a] != 0)))) {
          uVar7 = FUN_10362b70();
          (**(code **)(*DAT_105c5e3c + 0x50))(iVar16,uVar7);
          iVar6 = *DAT_105c5e48;
          uVar7 = FUN_102201d0(param_2[0x62a],auStack_32c,0x200);
          (**(code **)(iVar6 + 0x10))(uVar7);
          psVar14 = &sStack_338;
          do {
            sVar2 = *psVar14;
            psVar14 = psVar14 + 1;
          } while (sVar2 != 0);
          (**(code **)(*DAT_105c5e3c + 0x58))(&sStack_338,(int)psVar14 - (int)auStack_336 >> 1,0);
        }
        if ((*(int *)(DAT_105ba134 + 0x30) != 0) &&
           (iVar6 = (**(code **)(*param_2 + 0x130))(), iVar6 == 2)) {
          iVar6 = 0;
          do {
            if ((((param_2[(iVar6 >> 5) + 0x93c] & 1 << ((byte)iVar6 & 0x1f)) != 0) &&
                (iVar13 = FUN_102201f0(iVar6), iVar13 != 0)) && (*(int *)(iVar13 + 0x14) != 0)) {
              uVar7 = FUN_10362b70();
              (**(code **)(*DAT_105c5e3c + 0x50))(iVar16,uVar7);
              (**(code **)(*DAT_105c5e48 + 0x10))(*(undefined4 *)(iVar13 + 0x14),auStack_32c,0x200);
              psVar14 = &sStack_338;
              do {
                sVar2 = *psVar14;
                psVar14 = psVar14 + 1;
              } while (sVar2 != 0);
              (**(code **)(*DAT_105c5e3c + 0x58))
                        (&sStack_338,(int)psVar14 - (int)auStack_336 >> 1,0);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < 0x1f);
        }
      }
    }
  }
  return;
}



void FUN_1023cd30(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9f3e == '\0') {
    DAT_105b9f3e = '\x01';
    iVar1 = FUN_1028eae0("CTargetID");
    local_18 = "normal_fgcolor";
    local_14 = "m_normalFgColor";
    local_10 = "Color";
    local_c = &DAT_104464f8;
    local_4 = &LAB_1023b9d0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1023cd90(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9f3f == '\0') {
    DAT_105b9f3f = '\x01';
    iVar1 = FUN_1028eae0("CTargetID");
    local_18 = "normal_bgcolor";
    local_14 = "m_normalBgColor";
    local_10 = "Color";
    local_c = &DAT_104464f8;
    local_4 = &LAB_1023b9e0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1023cdf0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9f40 == '\0') {
    DAT_105b9f40 = '\x01';
    iVar1 = FUN_1028eae0("CTargetID");
    local_18 = "downgrade_fgcolor";
    local_14 = "m_downgradeFgColor";
    local_10 = "Color";
    local_c = &DAT_104464f8;
    local_4 = &LAB_1023b9f0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1023ce50(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105b9f41 == '\0') {
    DAT_105b9f41 = '\x01';
    iVar1 = FUN_1028eae0("CTargetID");
    local_18 = "downgrade_bgcolor";
    local_14 = "m_downgradeBgColor";
    local_10 = "Color";
    local_c = &DAT_104464f8;
    local_4 = &LAB_1023ba00;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1023ceb0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  
  FUN_10292f60(0,"TargetID");
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_104465e4;
  param_1[0x5b] = &PTR_LAB_10446594;
  if (DAT_105b9f38 == '\0') {
    DAT_105b9f38 = '\x01';
    iVar1 = FUN_10288960("CTargetID");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1023b9c0;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9f39 == '\0') {
    DAT_105b9f39 = '\x01';
    iVar1 = FUN_1028eae0("CTargetID");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1023b9c0;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b9f3a == '\0') {
    DAT_105b9f3a = '\x01';
    iVar1 = FUN_102889a0("CTargetID");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1023b9c0;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1023cd30();
  param_1[0x6a] = 0;
  FUN_1023cd90();
  *(undefined4 *)((int)param_1 + 0x1ad) = 0;
  FUN_1023cdf0();
  *(undefined4 *)((int)param_1 + 0x1b2) = 0;
  FUN_1023ce50();
  *(undefined4 *)((int)param_1 + 0x1b7) = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  uVar2 = DAT_1056c684;
  param_1[0x71] = 0;
  param_1[0x6f] = uVar2;
  param_1[0x70] = 0;
  param_1[0x77] = 0;
  FUN_100f1000(0x40);
  FUN_10292cc0("Resource/UI/HUD/TargetID.res",0,0,0);
  *(undefined1 *)(param_1 + 0x78) = 1;
  *(undefined1 *)((int)param_1 + 0x1e1) = 0;
  piVar3 = (int *)FUN_101d53a0();
  pcVar4 = "TargetIDNormal";
  (**(code **)(*piVar3 + 0x30))("TargetIDNormal");
  FUN_1028f2a0(pcVar4);
  return param_1;
}



void __fastcall FUN_1023d0b0(int param_1)

{
  short sVar1;
  char *pcVar2;
  short *psVar3;
  short *psVar4;
  undefined4 *puVar5;
  int iVar6;
  char *local_8 [2];
  
  local_8[0] = "#L4D_TargetID_Player_Health";
  local_8[1] = "#L4D_TargetID_Player";
  puVar5 = (undefined4 *)(param_1 + 0x1c0);
  iVar6 = 0;
  do {
    pcVar2 = local_8[iVar6];
    *puVar5 = 0;
    psVar3 = (short *)(**(code **)(*DAT_105c5e48 + 8))(pcVar2);
    if (psVar3 != (short *)0x0) {
      psVar4 = psVar3;
      do {
        sVar1 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar1 != 0);
      FUN_1022fea0(*puVar5,((int)psVar4 - (int)(psVar3 + 1) >> 1) + 1,psVar3);
    }
    iVar6 = iVar6 + 1;
    puVar5 = puVar5 + 5;
  } while (iVar6 < 2);
  return;
}



void __thiscall FUN_1023d130(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_100a86f0();
  uVar2 = FUN_100a8710(uVar1);
  FUN_1027af80(0,0,uVar2,uVar1);
  FUN_10287510(param_2);
  (**(code **)(*param_1 + 0x10c))(0);
  iVar3 = (**(code **)(*param_2 + 0xc))("TargetID",1);
  param_1[0x6a] = iVar3;
  FUN_1023d0b0();
  return;
}



void __fastcall FUN_1023d190(int param_1)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;
  float10 fVar10;
  bool bVar11;
  undefined1 *puVar12;
  char cStack_55;
  int local_54;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [16];
  int iStack_14;
  int iStack_8;
  
  piVar5 = (int *)FUN_1005dfb0(0xffffffff);
  if (((piVar5 != (int *)0x0) && (*(int *)(DAT_105c0414 + 0x30) == 0)) &&
     ((uVar3 = piVar5[0x45e], uVar3 == 0xffffffff ||
      (((piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0 ||
        (piVar1[1] != uVar3 >> 0xc)) || (*piVar1 == 0)))))) {
    iVar6 = (**(code **)(*piVar5 + 0x130))();
    bVar9 = iVar6 == 3;
    if ((*(char *)((int)piVar5 + 0x11f) == '\0') && (iVar6 = FUN_10220270(), iVar6 != 3)) {
      iVar6 = (**(code **)(*piVar5 + 0x130))();
      if (iVar6 == 3) {
        iVar6 = -1;
      }
      FUN_101f04a0(iVar6,2,6,3);
      FUN_101ef370(auStack_24);
      FUN_1001e350(&fStack_3c,0,0);
      iVar6 = FUN_1005e220();
      iVar7 = FUN_10191a30();
      if ((*(int *)(DAT_105b4d1c + 0x30) == 0) ||
         (fVar10 = (float10)FUN_100d51e0(),
         fVar10 <= (float10)*(float *)(iVar7 + (iVar6 * 3 + 0xa11) * 4 + 8))) {
        cStack_55 = *(char *)(iVar6 + 0x25 + iVar7);
      }
      else {
        cStack_55 = '\0';
      }
      local_54 = 0;
      if (0 < iStack_8) {
        do {
          piVar1 = *(int **)(iStack_14 + local_54 * 4);
          if ((((piVar1 == (int *)0x0) || (piVar1 == piVar5)) ||
              (iVar6 = (**(code **)(*piVar1 + 0x130))(), iVar6 == 1)) ||
             (cVar4 = (**(code **)(piVar1[2] + 0x20))(), cVar4 != '\0')) goto LAB_1023d3cf;
          if (cStack_55 == '\0') {
            puVar12 = auStack_30;
            uVar8 = (**(code **)(*piVar5 + 0x244))(puVar12);
            (**(code **)(*piVar1 + 0x110))(&fStack_4c,uVar8);
            FUN_1000e630(uVar8,puVar12);
            fVar10 = (float10)FUN_1034a2e0(&fStack_48);
            bVar11 = bVar9;
            if (fVar10 < (float10)150.0) goto LAB_1023d3c2;
            if (fVar10 < (float10)1000.0) {
              fStack_4c = fStack_34 * fStack_40 + fStack_3c * fStack_48 + fStack_44 * fStack_38;
              if ((bVar9) && (cVar4 = (**(code **)(*DAT_1054ca0c + 0x20c))(), cVar4 != '\0')) {
                fVar2 = *(float *)(DAT_105ba05c + 0x2c);
              }
              else {
                fVar2 = *(float *)(DAT_105ba014 + 0x2c);
              }
              if (fVar2 < fStack_4c) goto LAB_1023d3c2;
            }
          }
          else {
            bVar11 = false;
LAB_1023d3c2:
            FUN_1023bcd0(piVar1,0xff,bVar11);
          }
LAB_1023d3cf:
          local_54 = local_54 + 1;
        } while (local_54 < iStack_8);
      }
      FUN_100918b0();
    }
    iVar6 = FUN_101d1660();
    if ((*(char *)((int)piVar5 + 0x11f) != '\0') &&
       (iVar7 = (**(code **)(*piVar5 + 1000))(), iVar7 != 0)) {
      iVar6 = (**(code **)(*piVar5 + 1000))();
      iVar6 = (**(code **)(*(int *)(iVar6 + 8) + 0x24))();
    }
    iVar7 = (**(code **)(*piVar5 + 0x3cc))();
    if (iVar7 != 0) {
      iVar6 = iVar7;
    }
    if (iVar6 == 0) {
      if ((*(float *)(param_1 + 0x1b0) != 0.0) &&
         (*(float *)(param_1 + 0x1b0) + 0.5 < *(float *)(PTR_DAT_10503500 + 0xc))) {
        *(undefined4 *)(param_1 + 0x1b0) = 0;
        goto LAB_1023d470;
      }
      iVar6 = *(int *)(param_1 + 0x1ac);
    }
    else {
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    }
    if ((iVar6 != 0) && (cVar4 = FUN_100a8620(iVar6), cVar4 != '\0')) {
      iVar7 = FUN_100ac910(iVar6);
      if (iVar7 == 0) {
LAB_1023d470:
        *(undefined4 *)(param_1 + 0x1ac) = 0;
        return;
      }
      FUN_1023bcd0(iVar7,0xff,0);
      *(int *)(param_1 + 0x1ac) = iVar6;
    }
  }
  return;
}



undefined4 * __thiscall FUN_1023d530(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  FUN_10292f60(0,"PlayerLabel");
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_104469fc;
  param_1[0x5b] = &PTR_LAB_104469ac;
  if (DAT_105b9f3b == '\0') {
    DAT_105b9f3b = '\x01';
    iVar1 = FUN_10288960("CPlayerLabel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1023ba90;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105b9f3c == '\0') {
    DAT_105b9f3c = '\x01';
    iVar1 = FUN_1028eae0("CPlayerLabel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1023ba90;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105b9f3d == '\0') {
    DAT_105b9f3d = '\x01';
    iVar1 = FUN_102889a0("CPlayerLabel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1023ba90;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  puVar3 = param_1 + 0x6d;
  iVar1 = 1;
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3 = puVar3 + 5;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  piVar4 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar4 + 0x2c))();
  FUN_1027b290(uVar2);
  uVar2 = DAT_1056c684;
  param_1[0x6c] = 0;
  param_1[0x6a] = uVar2;
  param_1[0x6b] = 0;
  FUN_1023d0b0();
  FUN_100f1000(0x40);
  return param_1;
}



void __fastcall FUN_1023d6f0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  
  iVar2 = 1;
  piVar3 = (int *)(param_1 + 0x1dc);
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
  if (param_1 == 0) {
    FUN_100f41f0();
    FUN_10292c60();
    return;
  }
  FUN_100f41f0();
  FUN_10292c60();
  return;
}



undefined4 __thiscall FUN_1023d780(undefined4 param_1,byte param_2)

{
  FUN_1023d6f0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_1023d840(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x1c8)) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x1bc) + iVar4 * 4);
      if ((iVar3 != 0) && (cVar1 = (**(code **)(*(int *)(iVar3 + 0x38) + 0x84))(), cVar1 != '\0')) {
        if (*(int *)(iVar3 + 0x284) == param_2) {
          return 1;
        }
        piVar2 = (int *)FUN_1016d050(*(int *)(iVar3 + 0x284));
        if ((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x3ec))(), cVar1 != '\0'))
            && (iVar3 = (**(code **)(*piVar2 + 0x130))(), iVar3 == 2)) &&
           (((iVar3 = FUN_1000ea00(piVar2), iVar3 != 0 && (0 < *(int *)(iVar3 + 0x2528))) &&
            (param_2 == *(int *)(iVar3 + 0x252c))))) {
          return 1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x1c8));
  }
  return 0;
}



void __fastcall FUN_1023dc40(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x5c)) {
    do {
      FUN_1023e8a0(0,0xffffffff);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x5c));
  }
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}



void __fastcall FUN_1023dcc0(int param_1)

{
  int iVar1;
  
  if (0 < *(int *)(param_1 + 0x1c8)) {
    iVar1 = 0;
    do {
      FUN_1023e8a0(0,0);
      (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x1bc) + iVar1 * 4) + 0x38) + 0x80))(0);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x1c8));
  }
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  if (*(int *)(param_1 + 0x1c4) < 0) {
    *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x1bc);
    return;
  }
  if (*(int *)(param_1 + 0x1bc) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x1bc));
    *(undefined4 *)(param_1 + 0x1bc) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x1bc);
  return;
}



void FUN_1023dd70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("CHudTeamDisplay");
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



undefined4 __fastcall FUN_1023ddf0(undefined4 param_1)

{
  if (DAT_105ba2eb == '\0') {
    DAT_105ba2eb = '\x01';
    FUN_1023dd70("PlayerPanelDeleted",&LAB_1022d6a0,0,0,0,1,4,"pDeletedPanel",0,0);
  }
  return param_1;
}



void FUN_1023de40(void)

{
  if (DAT_105ba2ec == '\0') {
    DAT_105ba2ec = '\x01';
    FUN_1023dd70("OnScreenSizeChanged",&LAB_1016f890,0,0,0,2,2,"oldwide",2,"oldtall");
  }
  return;
}



undefined4 * __thiscall FUN_1023de90(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  void *_Dst;
  int iVar4;
  undefined4 uVar5;
  
  uVar2 = param_2;
  FUN_10292f60(0,param_2);
  FUN_100f2370(uVar2);
  *param_1 = &PTR_FUN_10447084;
  param_1[0x5b] = &PTR_LAB_10447034;
  if (DAT_105ba2e8 == '\0') {
    DAT_105ba2e8 = '\x01';
    iVar1 = FUN_10288960("CHudTeamDisplay");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1023d800;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105ba2e9 == '\0') {
    DAT_105ba2e9 = '\x01';
    iVar1 = FUN_1028eae0("CHudTeamDisplay");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1023d800;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105ba2ea == '\0') {
    DAT_105ba2ea = '\x01';
    iVar1 = FUN_102889a0("CHudTeamDisplay");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1023d800;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1023ddf0();
  FUN_1023de40();
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_2 = param_1;
  FUN_10231af0(DAT_105ba320,&param_2);
  piVar3 = (int *)FUN_101d53c0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0x40);
  *(undefined1 *)(param_1 + 0x5d) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1 + 0x5b,"award_earned",0);
  iVar1 = 0;
  piVar3 = param_1 + 0x6b;
  do {
    _Dst = (void *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))(0x35c);
    _memset(_Dst,0,0x35c);
    if (_Dst == (void *)0x0) {
      iVar4 = 0;
    }
    else {
      uVar5 = 0;
      uVar2 = FUN_100a85f0("TeamPlayer%d",iVar1 + 1,0);
      iVar4 = FUN_10240100(param_1,uVar2,uVar5);
    }
    *piVar3 = iVar4;
    if (iVar4 != 0) {
      FUN_1023e9c0(iVar1);
    }
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar1 < 4);
  param_1[0x75] = 0xffffffff;
  param_1[0x74] = 0xffffffff;
  (**(code **)(*DAT_105c5e44 + 0x48))(param_1[0x12],0);
  return param_1;
}



void __thiscall FUN_1023e0f0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iStack_4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x1c8)) {
    piVar4 = *(int **)(param_1 + 0x1bc);
    do {
      if (param_2 == *(int *)(*piVar4 + 0x284)) {
        return;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x1c8));
  }
  puVar7 = &DAT_10519f40;
  FUN_102dcba0("ss_verticalsplit");
  cVar2 = (**(code **)(*DAT_1054ca0c + 0x20c))();
  if ((((cVar2 != '\0') && (cVar2 = FUN_102dc640(), cVar2 != '\0')) &&
      (*(int *)(iStack_4 + 0x30) != 0)) &&
     ((piVar4 = (int *)FUN_1005dfb0(0), piVar4 != (int *)0x0 &&
      (iVar3 = (**(code **)(*piVar4 + 0x130))(), iVar3 == 1)))) {
    puVar7 = &DAT_10519f30;
  }
  iVar3 = 0;
  while( true ) {
    iVar1 = *(int *)(param_1 + 0x1ac + puVar7[iVar3] * 4);
    if (iVar1 == 0) {
      return;
    }
    iVar5 = 0;
    if (*(int *)(param_1 + 0x1c8) < 1) break;
    piVar4 = *(int **)(param_1 + 0x1bc);
    while (*piVar4 != iVar1) {
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
      if (*(int *)(param_1 + 0x1c8) <= iVar5) goto LAB_1023e1c8;
    }
    if (iVar5 < 0) break;
    iVar3 = iVar3 + 1;
    if (3 < iVar3) {
      return;
    }
  }
LAB_1023e1c8:
  FUN_1023e8a0(2,param_2);
  FUN_1023fa50();
  iVar3 = *(int *)(param_1 + 0x1c8);
  if (*(int *)(param_1 + 0x1c0) < iVar3 + 1) {
    FUN_1016cb60((iVar3 - *(int *)(param_1 + 0x1c0)) + 1);
  }
  *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + 1;
  iVar5 = *(int *)(param_1 + 0x1bc);
  iVar6 = (*(int *)(param_1 + 0x1c8) - iVar3) + -1;
  *(int *)(param_1 + 0x1cc) = iVar5;
  if (0 < iVar6) {
    iVar5 = iVar5 + iVar3 * 4;
    FUN_102dafa0(iVar5 + 4,iVar5,iVar6 * 4);
  }
  piVar4 = (int *)(*(int *)(param_1 + 0x1bc) + iVar3 * 4);
  if (piVar4 == (int *)0x0) {
    return;
  }
  *piVar4 = iVar1;
  return;
}



void FUN_1023e260(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_ESI;
  int iVar9;
  int *piStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c [7];
  
  iVar8 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  if (DAT_10548328 == 0) {
    FUN_100918b0();
    return;
  }
  iVar9 = 1;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    piVar5 = (int *)(DAT_10548328 + 0x5d8);
    do {
      cVar2 = (**(code **)(*piVar5 + 0x10))(iVar9);
      if (cVar2 != '\0') {
        iVar3 = (**(code **)(*piVar5 + 0x34))(iVar9);
        if (iVar3 == 2) {
          piVar4 = (int *)FUN_1016d050(iVar9);
          if ((piVar4 == (int *)0x0) || (cVar2 = (**(code **)(*piVar4 + 0x220))(), cVar2 == '\0')) {
            piVar4 = (int *)0x0;
          }
          piStack_34 = piVar4;
          if (piVar4 != (int *)0x0) {
            FUN_10231af0(iVar8,&piStack_34);
            iVar8 = local_24;
          }
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 <= *(int *)(PTR_DAT_10503500 + 0x14));
  }
  iVar9 = DAT_105ba300 + 1;
  local_1c[0] = 0x4a;
  local_1c[1] = 0x4b;
  local_1c[2] = 0x42;
  local_1c[3] = 0x44;
  local_1c[4] = 0x43;
  local_1c[5] = 0x4f;
  local_1c[6] = 0x45;
  iVar3 = 0;
  uVar7 = local_1c[DAT_105ba300 % 7];
  piVar5 = (int *)(**(code **)(*DAT_1054ca58 + 0x18))("award_earned",0,0);
  if (piVar5 != (int *)0x0) {
    iVar1 = *piVar5;
    uVar6 = FUN_1005e050();
    (**(code **)(iVar1 + 0x2c))("userid",uVar6);
    unaff_ESI = iVar3;
    (**(code **)(*piVar5 + 0x2c))("award",uVar7);
    iVar3 = *piVar5;
    uVar7 = (**(code **)(*(int *)(*(int *)(unaff_ESI + (iVar9 % iVar8) * 4) + 8) + 0x24))();
    (**(code **)(iVar3 + 0x2c))("subjectentid",uVar7);
    (**(code **)(*DAT_1054ca58 + 0x20))(piVar5);
  }
  DAT_105ba300 = DAT_105ba300 + 1;
  if ((-1 < (int)piStack_34) && (unaff_ESI != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(unaff_ESI);
  }
  return;
}



void __thiscall FUN_1023e8a0(int *param_1,int param_2,int param_3)

{
  if ((param_1[0xa1] != param_3) || (param_1[0xb9] != param_2)) {
    (**(code **)(*param_1 + 0x24))();
  }
  param_1[0xa1] = param_3;
  param_1[0xb9] = param_2;
  return;
}



char * __fastcall FUN_1023e8e0(int param_1)

{
  if (*(char *)(param_1 + 0x2d9) != '\0') {
    if (*(int *)(param_1 + 0x2e4) == 2) {
      if (*(char *)(param_1 + 0x2d8) == '\0') {
        switch(*(undefined4 *)(param_1 + 0x2e8)) {
        case 0:
          return "../vgui/s_panel_namvet";
        case 1:
          return "../vgui/s_panel_teenangst";
        case 2:
          return "../vgui/s_panel_biker";
        case 3:
          return "../vgui/s_panel_manager";
        }
      }
      else {
        switch(*(undefined4 *)(param_1 + 0x2e8)) {
        case 0:
          return "../vgui/s_panel_namvet_incap";
        case 1:
          return "../vgui/s_panel_teenangst_incap";
        case 2:
          return "../vgui/s_panel_biker_incap";
        case 3:
          return "../vgui/s_panel_manager_incap";
        }
      }
    }
    else if (*(int *)(param_1 + 0x2e4) == 3) {
      switch(*(undefined4 *)(param_1 + 0x2e8)) {
      case 1:
        return "../vgui/pz_panel_smoker";
      case 2:
        return "../vgui/pz_panel_boomer";
      case 3:
        return "../vgui/pz_panel_hunter";
      case 5:
        return "../vgui/pz_panel_hulk";
      }
    }
  }
  return "../vgui/s_panel_dead";
}



void __thiscall FUN_1023e9c0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2 & ((int)param_2 < 0) - 1 & 0x80000003;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
  }
  *(uint *)(param_1 + 0x358) = uVar1;
  if (*(int **)(param_1 + 0x2f0) == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x1023e9ff. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x2f0) + 0x328))();
  return;
}



void __thiscall FUN_1023ea10(int param_1,int param_2,int param_3)

{
  float10 fVar1;
  
  if (*(int *)(param_1 + 0x2d0) != param_2) {
    fVar1 = (float10)FUN_100a8c70();
    *(float *)(param_1 + 0x2ec) = (float)fVar1;
  }
  if (1 < param_2) {
    *(int *)(param_1 + 0x2d0) = param_2;
    *(int *)(param_1 + 0x2d4) = param_3;
    return;
  }
  if ((param_3 + 1 < *(int *)(param_1 + 0x2d4)) || (*(int *)(param_1 + 0x2d4) < param_3)) {
    fVar1 = (float10)FUN_100a8c70();
    *(float *)(param_1 + 0x2ec) = (float)fVar1;
  }
  *(int *)(param_1 + 0x2d4) = param_3;
  *(int *)(param_1 + 0x2d0) = param_2;
  return;
}



void FUN_1023ea90(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if (cVar1 != (char)param_4) {
    (**(code **)(*param_1 + 0x80))(param_4);
  }
  if ((char)param_4 == '\0') {
    return;
  }
  iVar2 = FUN_102b3db0();
  if ((param_2 != 0) && ((iVar2 == 0 || (iVar2 = FUN_102da170(iVar2,param_2), iVar2 != 0)))) {
    (**(code **)(*param_1 + 0x328))(param_2);
  }
  FUN_1027b320(param_3);
  return;
}



undefined4 * __thiscall FUN_1023eb00(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,"Voice");
  *param_1 = &PTR_FUN_1044761c;
  if (DAT_105ba51b == '\0') {
    DAT_105ba51b = '\x01';
    iVar1 = FUN_10288960("CTeammateVoicePanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1023e840;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105ba51c == '\0') {
    DAT_105ba51c = '\x01';
    iVar1 = FUN_1028eae0("CTeammateVoicePanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1023e840;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105ba51d == '\0') {
    DAT_105ba51d = '\x01';
    iVar1 = FUN_102889a0("CTeammateVoicePanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1023e840;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x50] = 0;
  param_1[0x51] = 0xffffffff;
  return param_1;
}



void __fastcall FUN_1023ec50(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *unaff_ESI;
  undefined4 uVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined4 uVar8;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar2 = *param_1;
  uStack_14 = 0;
  uStack_18 = 0;
  uVar1 = (**(code **)(param_1[-0xe] + 0x4c))(0);
  (**(code **)(iVar2 + 0x328))(uVar1);
  FUN_10287510(unaff_ESI);
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_1050ee68;
  ppuVar6 = &PTR_PTR_104fb0bc;
  uVar5 = 0;
  *(undefined1 *)(param_1 + 0x5f) = 1;
  uVar1 = FUN_1027eb00("BackgroundImage",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,ppuVar6,ppuVar7,uVar8);
  param_1[0xae] = iVar2;
  uVar3 = param_1[200] & (param_1[200] < 0) - 1 & 0x80000003;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
  }
  param_1[200] = uVar3;
  if ((int *)param_1[0xae] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xae] + 0x328))((&PTR_s_hud_healthbar_bg_1_10519fe8)[uVar3]);
  }
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_1050ee68;
  ppuVar6 = &PTR_PTR_104fb0bc;
  uVar5 = 0;
  uVar1 = FUN_1027eb00(&DAT_1042cb28,0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,ppuVar6,ppuVar7,uVar8);
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_1050ee68;
  ppuVar6 = &PTR_PTR_104fb0bc;
  uVar5 = 0;
  param_1[0xaf] = iVar2;
  uVar1 = FUN_1027eb00("Incapacitated",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,ppuVar6,ppuVar7,uVar8);
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_1050ee68;
  ppuVar6 = &PTR_PTR_104fb0bc;
  uVar5 = 0;
  param_1[0xb0] = iVar2;
  uVar1 = FUN_1027eb00(&DAT_1042df78,0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,ppuVar6,ppuVar7,uVar8);
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_105191c8;
  ppuVar6 = &PTR_PTR_104fb0bc;
  uVar5 = 0;
  param_1[0xb1] = iVar2;
  uVar1 = FUN_1027eb00("Health",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,ppuVar6,ppuVar7,uVar8);
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_10508438;
  ppuVar6 = &PTR_PTR_104fb0bc;
  uVar5 = 0;
  param_1[0xb2] = iVar2;
  uVar1 = FUN_1027eb00(&DAT_1042de8c,0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,ppuVar6,ppuVar7,uVar8);
  param_1[0xb9] = iVar2;
  if (iVar2 != 0) {
    FUN_102808e0();
  }
  if (param_1[0xb9] == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_1027bff0();
  }
  param_1[0xba] = iVar2;
  if ((int *)param_1[0xb9] == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1[0xb9] + 0x360))();
  }
  param_1[0xc5] = iVar2;
  piVar4 = (int *)(**(code **)(*unaff_ESI + 0x14))
                            ((int)register0x00000010 + -0xc,"FgColor",0xff0000ff);
  uStack_18 = 0xff00ff00;
  param_1[0xb7] = *piVar4;
  piVar4 = (int *)(**(code **)(*unaff_ESI + 0x14))(&uStack_18,"MediumGray",0xff00ff00);
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_1050ee68;
  ppuVar6 = &PTR_PTR_104fb0bc;
  uVar5 = 0;
  param_1[0xb8] = *piVar4;
  uVar1 = FUN_1027eb00("HealthbarTextureTop",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,ppuVar6,ppuVar7,uVar8);
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_1050ee68;
  ppuVar6 = &PTR_PTR_104fb0bc;
  uVar5 = 0;
  param_1[0xb3] = iVar2;
  uVar1 = FUN_1027eb00("HealthbarTextureBottom",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,ppuVar6,ppuVar7,uVar8);
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_10508438;
  ppuVar6 = &PTR_PTR_104fb0bc;
  uVar5 = 0;
  param_1[0xb4] = iVar2;
  uVar1 = FUN_1027eb00("HealthIcon",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,ppuVar6,ppuVar7,uVar8);
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_10508438;
  ppuVar6 = &PTR_PTR_104fb0bc;
  uVar5 = 0;
  param_1[0xb5] = iVar2;
  uVar1 = FUN_1027eb00("HealthNumber",0);
  iVar2 = ___RTDynamicCast(uVar1,uVar5,ppuVar6,ppuVar7,uVar8);
  param_1[0xb6] = iVar2;
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_10508438;
  ppuVar6 = &PTR_PTR_104fb0bc;
  uVar5 = 0;
  uVar1 = FUN_1027eb00("HealthNumber",0);
  piVar4 = (int *)___RTDynamicCast(uVar1,uVar5,ppuVar6,ppuVar7,uVar8);
  if (piVar4 != (int *)0x0) {
    iVar2 = *DAT_105c5e3c;
    uVar1 = (**(code **)(*piVar4 + 0x360))(L"0123456789");
    (**(code **)(iVar2 + 500))(uVar1);
  }
  if ((int *)param_1[0xb9] != (int *)0x0) {
    iVar2 = *DAT_105c5e3c;
    uVar1 = (**(code **)(*(int *)param_1[0xb9] + 0x360))(0);
    (**(code **)(iVar2 + 500))(uVar1);
  }
  (**(code **)(*DAT_105c5e3c + 500))(param_1[199],0);
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_10508438;
  ppuVar6 = &PTR_PTR_104fb0bc;
  uVar5 = 0;
  uVar1 = FUN_1027eb00("Items",0);
  piVar4 = (int *)___RTDynamicCast(uVar1,uVar5,ppuVar6,ppuVar7,uVar8);
  if (piVar4 != (int *)0x0) {
    iVar2 = *DAT_105c5e3c;
    uVar1 = (**(code **)(*piVar4 + 0x360))(L"!\"#$");
    (**(code **)(iVar2 + 500))(uVar1);
  }
  (**(code **)(*DAT_105c5e4c + 0x18))("../vgui/s_panel_dead",1);
  (**(code **)(*DAT_105c5e4c + 0x18))("../vgui/s_panel_namvet_incap",1);
  (**(code **)(*DAT_105c5e4c + 0x18))("../vgui/s_panel_biker_incap",1);
  (**(code **)(*DAT_105c5e4c + 0x18))("../vgui/s_panel_manager_incap",1);
  (**(code **)(*DAT_105c5e4c + 0x18))("../vgui/s_panel_teenangst_incap",1);
  (**(code **)(*DAT_105c5e4c + 0x18))("../vgui/s_panel_namvet",1);
  (**(code **)(*DAT_105c5e4c + 0x18))("../vgui/s_panel_biker",1);
  (**(code **)(*DAT_105c5e4c + 0x18))("../vgui/s_panel_manager",1);
  (**(code **)(*DAT_105c5e4c + 0x18))("../vgui/s_panel_teenangst",1);
  return;
}



void __fastcall FUN_1023f0c0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x20c))();
  if (cVar1 != '\0') {
LAB_1023f12f:
    *(undefined4 *)(param_1 + 0x2dc) = 0xff;
    return;
  }
  piVar2 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if (*(char *)((int)piVar2 + 0x11f) == '\0') {
    cVar1 = (**(code **)(*piVar2 + 0x380))();
    if (cVar1 == '\0') goto LAB_1023f12f;
  }
  if (*(int *)(DAT_105ba3ac + 0x30) != 0) {
    iVar3 = FUN_1005dfb0(0xffffffff);
    iVar3 = (**(code **)(*(int *)(iVar3 + 8) + 0x24))();
    if (*(int *)(param_1 + 0x284) != iVar3) goto LAB_1023f12f;
  }
  *(undefined4 *)(param_1 + 0x2dc) = 0;
  return;
}



void __fastcall FUN_1023f140(int param_1)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  wchar_t *pwVar9;
  undefined2 *puVar10;
  undefined4 *puVar11;
  char *pcVar12;
  float10 fVar13;
  wchar_t *_Source;
  undefined4 uStack_ec;
  int *piStack_e8;
  undefined4 uStack_e4;
  int *piStack_e0;
  undefined4 local_dc;
  undefined1 auStack_d8 [2];
  wchar_t wStack_d6;
  byte bStack_d4;
  char cStack_96;
  int iStack_94;
  char cStack_90;
  undefined1 uStack_8f;
  undefined1 uStack_8e;
  undefined1 uStack_8d;
  undefined1 uStack_8c;
  undefined1 auStack_8b [128];
  uint uStack_b;
  
  iVar6 = *(int *)(param_1 + 0x284);
  if ((iVar6 < 0x21) &&
     (iVar4 = FUN_10191a30(), iVar6 = iVar6 + -1,
     (*(uint *)(iVar4 + 0x10 + (iVar6 >> 5) * 4) & 1 << ((byte)iVar6 & 0x1f)) != 0)) {
    cVar3 = '\x01';
  }
  else {
    cVar3 = '\0';
  }
  piVar5 = (int *)FUN_1016d050(*(undefined4 *)(param_1 + 0x284));
  if ((piVar5 == (int *)0x0) || (cVar2 = (**(code **)(*piVar5 + 0x220))(), cVar2 == '\0')) {
    local_dc = (int *)0x0;
LAB_1023f273:
    if ((cVar3 == '\0') || (*(char *)(param_1 + 0x288) != '\0')) goto LAB_1023f284;
    uVar7 = 1;
  }
  else {
    local_dc = piVar5;
    cVar2 = (**(code **)(*piVar5 + 0x3ec))();
    if (((cVar2 == '\0') ||
        (iVar6 = ___RTDynamicCast(piVar5,0,&PTR_PTR_1051415c,&PTR_PTR_104ff478,0), iVar6 == 0)) ||
       (*(int *)(iVar6 + 0x2528) < 1)) goto LAB_1023f273;
    iVar6 = *(int *)(iVar6 + 0x252c);
    uVar7 = FUN_1016d050(iVar6);
    cVar2 = FUN_1005e020(uVar7);
    if (cVar2 == '\0') {
      if (0 < iVar6) {
        iVar4 = FUN_10191a30();
        cVar3 = (*(uint *)(iVar4 + 0x10 + (iVar6 + -1 >> 5) * 4) & 1 << ((byte)(iVar6 + -1) & 0x1f))
                != 0;
      }
      goto LAB_1023f273;
    }
    iVar6 = FUN_1005e220();
    iVar4 = FUN_10191a30();
    if ((*(int *)(DAT_105b4d1c + 0x30) == 0) ||
       (fVar13 = (float10)FUN_100d51e0(),
       fVar13 <= (float10)*(float *)(iVar4 + (iVar6 * 3 + 0xa11) * 4 + 8))) {
      cVar3 = *(char *)(iVar6 + 0x25 + iVar4);
      goto LAB_1023f273;
    }
LAB_1023f284:
    uVar7 = 0;
  }
  (**(code **)(**(int **)(param_1 + 0x324) + 0x80))(uVar7);
  uVar7 = FUN_1023e8e0();
  if ((*(char *)(param_1 + 0x2d9) == '\0') || (*(char *)(param_1 + 0x2d8) != '\0')) {
    uVar8 = 0;
  }
  else {
    uVar8 = 1;
  }
  FUN_1023ea90(*(undefined4 *)(param_1 + 0x2f4),uVar7,*(undefined4 *)(param_1 + 0x2dc),uVar8);
  if (*(int **)(param_1 + 0x2f8) == (int *)0x0) {
LAB_1023f2ec:
    cVar2 = '\0';
  }
  else {
    cVar3 = (**(code **)(**(int **)(param_1 + 0x2f8) + 0x84))();
    cVar2 = '\x01';
    if (cVar3 == '\0') goto LAB_1023f2ec;
  }
  if ((*(char *)(param_1 + 0x2d9) == '\0') || (*(char *)(param_1 + 0x2d8) == '\0')) {
    uVar8 = 0;
  }
  else {
    uVar8 = 1;
  }
  FUN_1023ea90(*(undefined4 *)(param_1 + 0x2f8),uVar7,*(undefined4 *)(param_1 + 0x2dc),uVar8);
  if ((*(int **)(param_1 + 0x2f8) == (int *)0x0) ||
     (cVar3 = (**(code **)(**(int **)(param_1 + 0x2f8) + 0x84))(), cVar3 == '\0')) {
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x01';
  }
  if ((cVar3 != cVar2) && (*(int *)(param_1 + 0x300) != 0)) {
    FUN_1027aef0(&local_dc,&uStack_ec);
    if (cVar3 == '\0') {
      piStack_e8 = local_dc;
      uStack_e4 = uStack_ec;
      iVar6 = FUN_1027eb00("Items",0);
    }
    else {
      iVar6 = *(int *)(param_1 + 0x2f8);
      piStack_e8 = local_dc;
      uStack_e4 = uStack_ec;
    }
    if (iVar6 != 0) {
      FUN_1027aef0(&piStack_e8,&uStack_e4);
    }
    FUN_1027aec0(piStack_e8,uStack_ec);
  }
  FUN_1023ea90(*(undefined4 *)(param_1 + 0x2fc),uVar7,*(undefined4 *)(param_1 + 0x2dc),
               *(char *)(param_1 + 0x2d9) == '\0');
  if (*(int **)(param_1 + 0x2f0) != (int *)0x0) {
    if ((*(char *)(param_1 + 0x2d9) == '\0') || (*(char *)(param_1 + 0x2d8) != '\0')) {
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
    }
    (**(code **)(**(int **)(param_1 + 0x2f0) + 0x80))(uVar7);
  }
  if (*(int **)(param_1 + 0x300) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x300) + 0x80))(*(undefined1 *)(param_1 + 0x2d9));
    FUN_1027b320(*(undefined4 *)(param_1 + 0x2dc));
    FUN_10229c80(*(undefined4 *)(param_1 + 0x2d0),*(undefined4 *)(param_1 + 0x2d4),
                 *(undefined4 *)(param_1 + 0x2cc),*(undefined1 *)(param_1 + 0x2da),
                 *(undefined1 *)(param_1 + 0x2d8),*(undefined1 *)(param_1 + 0x288));
    FUN_10229d70(&uStack_ec);
    if (*(int **)(param_1 + 0x304) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x304) + 0x338))(uStack_ec);
    }
    if (*(int **)(param_1 + 0x308) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x308) + 0x338))(uStack_ec);
    }
    if (*(int **)(param_1 + 0x30c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x30c) + 0xe0))(uStack_ec);
    }
    if (*(int **)(param_1 + 0x310) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x310) + 0xe0))(uStack_ec);
    }
  }
  if ((*(char *)(param_1 + 0x2d9) == '\0') || (cVar3 = '\x01', *(char *)(param_1 + 0x2d8) != '\0'))
  {
    cVar3 = '\0';
  }
  _Source = (wchar_t *)(param_1 + 0x28a);
  auStack_d8[0] = 1;
  stack0xffffff29 = (uint)bStack_d4 << 0x18;
  stack0xffffff29 = CONCAT31(_wStack_d6,*(char *)(param_1 + 0x2d9));
  _wcsncpy(&wStack_d6,_Source,0x20);
  if (((*(char *)(param_1 + 0x2d9) == '\0') || (*(int *)(param_1 + 0x2dc) < 1)) ||
     (cStack_96 = '\x01', *(char *)(param_1 + 0x2d8) != '\0')) {
    cStack_96 = '\0';
  }
  iStack_94 = *(int *)(param_1 + 0x2d4) + *(int *)(param_1 + 0x2d0);
  uStack_8f = *(undefined1 *)(param_1 + 0x2e0);
  uStack_8d = *(undefined1 *)(param_1 + 0x2e2);
  uStack_8e = *(undefined1 *)(param_1 + 0x2e1);
  uStack_8c = *(undefined1 *)(param_1 + 0x2e3);
  auStack_8b[0] = 0;
  uStack_b = uStack_b & 0xffffff00;
  cStack_90 = cVar3;
  if (*(char *)(param_1 + 0x288) != '\0') {
    if (piStack_e0 == (int *)0x0) goto LAB_1023f665;
    cVar2 = (**(code **)(*piStack_e0 + 0x4d8))();
    if (((cVar2 != '\0') || (cVar2 = (**(code **)(*piStack_e0 + 0x4d4))(), cVar2 != '\0')) &&
       (((*(byte *)(piStack_e0 + 0x32) & 1) != 0 && (cVar2 = FUN_1015d010(), cVar2 == '\0')))) {
      uStack_b = CONCAT31(uStack_b._1_3_,1);
      if ((*(byte *)(piStack_e0 + 0x43e) & 4) != 0) goto LAB_1023f616;
    }
    uStack_b = uStack_b & 0xffffff00;
  }
LAB_1023f616:
  if (((piStack_e0 != (int *)0x0) && (cVar2 = (**(code **)(*piStack_e0 + 0x3ec))(), cVar2 != '\0'))
     && ((iVar6 = ___RTDynamicCast(piStack_e0,0,&PTR_PTR_1051415c,&PTR_PTR_104ff478,0), iVar6 != 0
         && (0 < *(int *)(iVar6 + 0x2528))))) {
    FUN_102db010(auStack_8b,"#L4D_Scoreboard_Idle",0x80);
  }
LAB_1023f665:
  pcVar1 = (char *)(param_1 + 0x1b4);
  if ((*(char *)(param_1 + 0x1b4) != '\0') || (auStack_d8[1] != *(char *)(param_1 + 0x1b5))) {
    (**(code **)(*(int *)(param_1 + 0x38) + 0x360))("HealthIcon",stack0xffffff29);
  }
  if (*(int **)(param_1 + 0x31c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x31c) + 0x80))(0 < *(int *)(param_1 + 0x2dc));
    if ((*pcVar1 != '\0') || (iVar6 = FUN_102da140((int)&local_dc + 2,param_1 + 0x1b6), iVar6 != 0))
    {
      (**(code **)(**(int **)(param_1 + 0x31c) + 0x35c))(*(undefined4 *)(param_1 + 0x34c));
      if ((piStack_e0 != (int *)0x0) &&
         (((cVar2 = (**(code **)(*piStack_e0 + 0x3ec))(), cVar2 != '\0' &&
           (iVar6 = ___RTDynamicCast(piStack_e0,0,&PTR_PTR_1051415c,&PTR_PTR_104ff478,0), iVar6 != 0
           )) && (*(int *)(iVar6 + 0x2528) < 1)))) {
        iVar6 = *DAT_105c5e48;
        uVar7 = FUN_102200d0(piStack_e0[0x658]);
        pwVar9 = (wchar_t *)(**(code **)(iVar6 + 8))(uVar7);
        if (pwVar9 != (wchar_t *)0x0) {
          _Source = pwVar9;
        }
      }
      (**(code **)(**(int **)(param_1 + 0x31c) + 0x328))(_Source,0);
      (**(code **)(**(int **)(param_1 + 0x31c) + 0x398))();
      iVar6 = FUN_1027bff0();
      if (*(int *)(param_1 + 800) < iVar6) {
        (**(code **)(**(int **)(param_1 + 0x31c) + 0x35c))(*(undefined4 *)(param_1 + 0x354));
        (**(code **)(**(int **)(param_1 + 0x31c) + 0x398))();
      }
    }
    if (*(char *)(param_1 + 0x2d9) == '\0') {
      (**(code **)(**(int **)(param_1 + 0x31c) + 0xe0))(*(undefined4 *)(param_1 + 0x318));
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x31c) + 0xe0))(*(undefined4 *)(param_1 + 0x314));
    }
  }
  if ((*pcVar1 != '\0') || (cStack_96 != *(char *)(param_1 + 0x1f6))) {
    if ((*(char *)(param_1 + 0x2d9) == '\0') || (*(int *)(param_1 + 0x2dc) < 1)) {
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
    }
    (**(code **)(*(int *)(param_1 + 0x38) + 0x360))("HealthNumber",uVar7);
  }
  if ((*pcVar1 != '\0') || (iStack_94 != *(int *)(param_1 + 0x1f8))) {
    (**(code **)(*(int *)(param_1 + 0x38) + 0x368))
              ("HealthNumber",*(int *)(param_1 + 0x2d4) + *(int *)(param_1 + 0x2d0));
  }
  if (((((*pcVar1 != '\0') || (*(char *)(param_1 + 0x1fc) != cVar3)) ||
       (*(char *)(param_1 + 0x1fd) != *(char *)(param_1 + 0x2e0))) ||
      ((*(char *)(param_1 + 0x1fe) != *(char *)(param_1 + 0x2e1) ||
       (*(char *)(param_1 + 0x1ff) != *(char *)(param_1 + 0x2e2))))) ||
     (*(char *)(param_1 + 0x200) != *(char *)(param_1 + 0x2e3))) {
    if (cVar3 == '\0') {
      puVar10 = &DAT_103c6910;
    }
    else {
      puVar10 = (undefined2 *)
                FUN_102502c0(*(undefined1 *)(param_1 + 0x2e0),*(undefined1 *)(param_1 + 0x2e1),
                             *(undefined1 *)(param_1 + 0x2e2),*(undefined1 *)(param_1 + 0x2e3));
    }
    (**(code **)(*(int *)(param_1 + 0x38) + 0x344))("Items",puVar10);
  }
  if ((*pcVar1 != '\0') || (iVar6 = FUN_102da0e0(auStack_8b,param_1 + 0x201), iVar6 != 0)) {
    (**(code **)(*(int *)(param_1 + 0x38) + 0x348))("Status",auStack_8b);
  }
  if ((*pcVar1 != '\0') || (*(char *)(param_1 + 0x281) != (char)uStack_b)) {
    (**(code **)(*(int *)(param_1 + 0x38) + 0x360))("DuckingIcon",uStack_b);
  }
  puVar11 = (undefined4 *)auStack_d8;
  pcVar12 = pcVar1;
  for (iVar6 = 0x34; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined4 *)pcVar12 = *puVar11;
    puVar11 = puVar11 + 1;
    pcVar12 = pcVar12 + 4;
  }
  *pcVar1 = '\0';
  return;
}



void __fastcall FUN_1023f970(int param_1)

{
  int iVar1;
  char *pcVar2;
  float10 fVar3;
  
  if ((0.0 < *(float *)(param_1 + 0x1b0)) &&
     (fVar3 = (float10)FUN_100d51e0(),
     (fVar3 - (float10)*(float *)(param_1 + 0x1b0)) + (float10)*(float *)(param_1 + 0x1ac) <
     (float10)*(float *)(DAT_105ba4cc + 0x2c))) {
    return;
  }
  FUN_100106f0(*(undefined4 *)(DAT_105ba484 + 0x2c));
  iVar1 = thunk_FUN_1005dfb0(0xffffffff);
  if (iVar1 != 0) {
    pcVar2 = "Hint.BigReward";
    if (*(char *)(param_1 + 0x288) == '\0') {
      pcVar2 = "Hint.LittleReward";
    }
    FUN_1015e900(pcVar2,0,0);
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __fastcall FUN_1023fa50(int param_1)

{
  code *pcVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int aiStack_28 [2];
  undefined4 local_10;
  char *local_8;
  
  iVar11 = DAT_10548328;
  if ((*(int *)(DAT_105c0414 + 0x30) != 0) || (*(int *)(param_1 + 0x2e4) == 3)) goto LAB_1023fd8f;
  if (DAT_10548328 == 0) {
    return;
  }
  aiStack_28[1] = *(int *)(param_1 + 0x284);
  *(undefined1 *)(param_1 + 0x2db) = 0;
  if (aiStack_28[1] < 0x21) {
    piVar10 = (int *)(iVar11 + 0x5d8);
    aiStack_28[0] = 0x1023fab3;
    cVar3 = (**(code **)(*(int *)(iVar11 + 0x5d8) + 0x10))();
    if (cVar3 != '\0') {
      aiStack_28[1] = *(undefined4 *)(param_1 + 0x284);
      aiStack_28[0] = 0x1023facb;
      iVar5 = (**(code **)(*piVar10 + 0x34))();
      if (iVar5 != *(int *)(param_1 + 0x2e4)) {
        pcVar1 = *(code **)(*(int *)(param_1 + 0x38) + 0x80);
        *(undefined4 *)(param_1 + 0x284) = 0;
        aiStack_28[0] = 0;
        iStack_2c = 0x1023faea;
        (*pcVar1)();
        return;
      }
      aiStack_28[0] = *(int *)(param_1 + 0x284);
      iStack_2c = 0x1023fb04;
      uVar6 = (**(code **)(*piVar10 + 0x38))();
      iStack_2c = *(undefined4 *)(param_1 + 0x284);
      local_10 = 0;
      iStack_30 = 0x1023fb16;
      iStack_30 = FUN_1016d050();
      iStack_34 = 0x1023fb1c;
      iVar5 = FUN_1000ea00();
      if (iVar5 == 0) {
LAB_1023fb81:
        *(undefined1 *)(param_1 + 0x2da) = 0;
      }
      else {
        iStack_2c = 0x1023fb30;
        cVar3 = (**(code **)(*(int *)(iVar5 + 8) + 0x20))();
        if (cVar3 != '\0') goto LAB_1023fb81;
        iStack_2c = 0x1023fb3b;
        FUN_101fb820();
        iStack_2c = 0x1023fb40;
        local_10 = FUN_10362b70();
        *(undefined1 *)(param_1 + 0x2da) = *(undefined1 *)(iVar5 + 0x1c8c);
        if (*(int *)(param_1 + 0x2e4) == 2) {
          *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(iVar5 + 0x1960);
        }
        if (*(char *)(iVar5 + 0x11f) != '\0') {
          iStack_2c = 0x1023fb74;
          iVar5 = thunk_FUN_101fa9c0();
          if (iVar5 != 0) {
            *(undefined1 *)(param_1 + 0x2db) = 1;
          }
        }
      }
      iStack_2c = *(undefined4 *)(param_1 + 0x284);
      iStack_30 = 0x1023fb98;
      local_8 = (char *)(**(code **)(*piVar10 + 0x20))();
      if (local_8 == (char *)0x0) {
        local_8 = "";
      }
      pcVar7 = local_8;
      do {
        cVar3 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      iVar5 = ((int)pcVar7 - (int)(local_8 + 1)) * 2;
      iStack_30 = 0x1023fbca;
      iVar2 = -(iVar5 + 0x10U & 0xfffffff0);
      *(int *)((int)aiStack_28 + iVar2 + -8) = iVar5 + 1;
      *(int *)((int)aiStack_28 + iVar2 + -0xc) = (int)aiStack_28 + iVar2 + -4;
      *(char **)((int)aiStack_28 + iVar2 + -0x10) = local_8;
      *(undefined4 *)((int)aiStack_28 + iVar2 + -0x14) = 0x1023fbd7;
      FUN_100a88a0();
      pcVar1 = *(code **)(*DAT_105c5e48 + 0x10);
      *(undefined4 *)((int)aiStack_28 + iVar2 + -8) = 0x40;
      *(int *)((int)aiStack_28 + iVar2 + -0xc) = param_1 + 0x28a;
      *(int *)((int)aiStack_28 + iVar2 + -0x10) = (int)aiStack_28 + iVar2 + -4;
      puVar12 = (undefined1 *)((int)aiStack_28 + iVar2 + -0x14);
      *(undefined4 *)((int)aiStack_28 + iVar2 + -0x14) = 0x1023fbf1;
      (*pcVar1)();
      if (*(int *)(param_1 + 0x2e4) == 3) {
        *(undefined4 *)(puVar12 + -4) = *(undefined4 *)(param_1 + 0x284);
        *(undefined4 *)(puVar12 + -8) = 0x1023fc0b;
        uVar8 = FUN_10208d90();
        *(undefined4 *)(param_1 + 0x2e8) = uVar8;
      }
      *(undefined4 *)(puVar12 + -4) = *(undefined4 *)(param_1 + 0x284);
      *(undefined4 *)(puVar12 + -8) = 0x1023fc1f;
      iVar5 = FUN_10208cc0();
      *(undefined4 *)(puVar12 + -4) = *(undefined4 *)(param_1 + 0x284);
      *(bool *)(param_1 + 0x2e0) = iVar5 == 8;
      *(undefined4 *)(puVar12 + -8) = 0x1023fc39;
      iVar5 = FUN_10208cd0();
      *(bool *)(param_1 + 0x2e1) = iVar5 == 0xc;
      *(undefined4 *)(puVar12 + -4) = *(undefined4 *)(param_1 + 0x284);
      *(undefined4 *)(puVar12 + -8) = 0x1023fc53;
      iVar5 = FUN_10208cb0();
      *(undefined4 *)(puVar12 + -4) = *(undefined4 *)(param_1 + 0x284);
      *(bool *)(param_1 + 0x2e2) = iVar5 == 10;
      *(undefined4 *)(puVar12 + -8) = 0x1023fc6d;
      iVar5 = FUN_10208cb0();
      *(bool *)(param_1 + 0x2e3) = iVar5 == 9;
      *(undefined4 *)(puVar12 + -4) = 0x1023fc80;
      FUN_1023f0c0();
      if (*(char *)(param_1 + 0x2db) != '\0') {
        *(undefined1 *)(param_1 + 0x2d9) = 0;
        *(undefined1 *)(param_1 + 0x2d8) = 0;
        *(undefined4 *)(param_1 + 0x2cc) = 100;
        *(undefined4 *)(param_1 + 0x2d0) = 0x32;
        *(undefined4 *)(param_1 + 0x2d4) = 0;
        *(undefined4 *)(puVar12 + -4) = 0x1023fcbc;
        FUN_1023f140();
        return;
      }
      pcVar1 = *(code **)(*(int *)(iVar11 + 0x5d8) + 0x14);
      *(undefined4 *)(puVar12 + -4) = *(undefined4 *)(param_1 + 0x284);
      puVar13 = puVar12 + -8;
      *(undefined4 *)(puVar12 + -8) = 0x1023fcde;
      cVar3 = (*pcVar1)();
      if (cVar3 != '\0') {
        *(undefined4 *)(puVar13 + -4) = *(undefined4 *)(param_1 + 0x284);
        *(undefined4 *)(puVar13 + -8) = 0x1023fcf0;
        cVar3 = FUN_10208ce0();
        if (cVar3 == '\0') {
          uVar4 = 1;
          goto LAB_1023fcfd;
        }
      }
      uVar4 = 0;
LAB_1023fcfd:
      *(undefined4 *)(puVar13 + -4) = *(undefined4 *)(param_1 + 0x284);
      *(undefined1 *)(param_1 + 0x2d9) = uVar4;
      *(undefined4 *)(puVar13 + -8) = 0x1023fd11;
      uVar4 = FUN_10208cf0();
      *(undefined1 *)(param_1 + 0x2d8) = uVar4;
      *(undefined4 *)(puVar13 + -4) = *(undefined4 *)(param_1 + 0x284);
      *(undefined4 *)(puVar13 + -8) = 0x1023fd25;
      uVar8 = FUN_10208c60();
      *(undefined4 *)(puVar13 + -4) = local_10;
      *(undefined4 *)(puVar13 + -8) = uVar6;
      *(undefined4 *)(param_1 + 0x2cc) = uVar8;
      *(undefined4 *)(puVar13 + -0xc) = 0x1023fd3a;
      FUN_1023ea10();
      *(undefined4 *)(puVar13 + -4) = 0x1023fd41;
      FUN_1023f140();
      return;
    }
  }
  if ((*(int *)(param_1 + 0x2e4) == 2) && (iVar11 = 0, 0 < DAT_105b7d6c)) {
    do {
      piVar10 = *(int **)(DAT_105b7d60 + iVar11 * 4);
      aiStack_28[1] = 0x1023fd73;
      iVar5 = (**(code **)(piVar10[2] + 0x24))();
      if (iVar5 == *(int *)(param_1 + 0x284)) {
        aiStack_28[1] = 0x1023fdb4;
        cVar3 = (**(code **)(piVar10[2] + 0x20))();
        if (cVar3 == '\0') {
          piVar9 = piVar10 + 0x3a6;
          do {
            iVar11 = *piVar9;
            piVar9 = (int *)((int)piVar9 + 1);
          } while ((char)iVar11 != '\0');
          iVar11 = ((int)piVar9 - ((int)piVar10 + 0xe99)) * 2;
          aiStack_28[1] = 0x1023fdea;
          iVar5 = -(iVar11 + 0x10U & 0xfffffff0);
          *(int *)((int)aiStack_28 + iVar5 + 4) = iVar11 + 1;
          *(int *)((int)aiStack_28 + iVar5) = (int)aiStack_28 + iVar5 + 8;
          *(int **)((int)aiStack_28 + iVar5 + -4) = piVar10 + 0x3a6;
          *(undefined4 *)((int)aiStack_28 + iVar5 + -8) = 0x1023fdfd;
          FUN_100a88a0();
          pcVar1 = *(code **)(*DAT_105c5e48 + 0x10);
          *(undefined4 *)((int)aiStack_28 + iVar5 + 4) = 0x40;
          *(int *)((int)aiStack_28 + iVar5) = param_1 + 0x28a;
          *(int *)((int)aiStack_28 + iVar5 + -4) = (int)aiStack_28 + iVar5 + 8;
          puVar14 = (undefined1 *)((int)aiStack_28 + iVar5 + -8);
          *(undefined4 *)((int)aiStack_28 + iVar5 + -8) = 0x1023fe1a;
          (*pcVar1)();
          pcVar1 = *(code **)(*(int *)(param_1 + 0x38) + 0x348);
          *(char **)(puVar14 + -4) = "#L4D_Scoreboard_s_Loading";
          *(char **)(puVar14 + -8) = "Status";
          puVar15 = puVar14 + -0xc;
          *(undefined4 *)(puVar14 + -0xc) = 0x1023fe32;
          (*pcVar1)();
          *(int *)(puVar15 + -4) = piVar10[0x3a3];
          pcVar1 = *(code **)(*piVar10 + 0x1c4);
          puVar16 = (undefined4 *)(puVar15 + -8);
          *(undefined4 *)(puVar15 + -8) = 0x1023fe45;
          uVar6 = (*pcVar1)();
          puVar16[-1] = uVar6;
          puVar16[-2] = 0x1023fe4d;
          FUN_1023ea10();
          *(undefined1 *)(param_1 + 0x2d8) = *(undefined1 *)((int)piVar10 + 0xe96);
          *(int *)(param_1 + 0x2e8) = piVar10[0x3ae];
          *(char *)(param_1 + 0x2d9) = (char)piVar10[0x3a5];
          *(undefined4 *)(param_1 + 0x2cc) = 100;
          *(undefined1 *)(param_1 + 0x2da) = *(undefined1 *)((int)piVar10 + 0xe95);
          *(undefined1 *)(param_1 + 0x2e0) = *(undefined1 *)((int)piVar10 + 0xebe);
          *(undefined1 *)(param_1 + 0x2e1) = *(undefined1 *)((int)piVar10 + 0xebf);
          *(undefined1 *)(param_1 + 0x2e2) = *(undefined1 *)((int)piVar10 + 0xebd);
          *(char *)(param_1 + 0x2e3) = (char)piVar10[0x3af];
          *puVar16 = 0x1023fec5;
          FUN_1023f0c0();
          *puVar16 = 0x1023fecc;
          FUN_1023f140();
          return;
        }
        *(undefined4 *)(param_1 + 0x284) = 0;
        goto LAB_1023fd8f;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < DAT_105b7d6c);
  }
  *(undefined4 *)(param_1 + 0x284) = 0;
LAB_1023fd8f:
  aiStack_28[1] = 0;
  aiStack_28[0] = 0x1023fd9f;
  (**(code **)(*(int *)(param_1 + 0x38) + 0x80))();
  return;
}



void __fastcall FUN_1023fee0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 *puStack_4;
  
  *param_1 = &PTR_FUN_10447dcc;
  param_1[0xe] = &PTR_FUN_10447a3c;
  puStack_4 = param_1;
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102de100("PlayerPanelDeleted");
  }
  FUN_102defa0("panel",param_1);
  puVar3 = (undefined4 *)FUN_1027b040();
  fVar5 = (float)(int)param_1[0x20];
  if ((int)param_1[0x20] < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  uVar4 = (**(code **)*puVar3)(uVar2,fVar5);
  FUN_1027c720(uVar4,uVar2,fVar5);
  puStack_4 = param_1;
  FUN_1004af20(&puStack_4);
  FUN_10292c60();
  FUN_100f41f0();
  return;
}



void FUN_10240000(undefined4 param_1)

{
  switch(param_1) {
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x4a:
  case 0x4b:
  case 0x4f:
    FUN_1023f970();
  }
  return;
}



void __fastcall FUN_10240040(int param_1)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 0x284) < 1) ||
     ((*(int *)(param_1 + 0x2e4) != 2 && (*(int *)(param_1 + 0x2e4) != 3)))) {
    (**(code **)(*(int *)(param_1 + 0x38) + 0x80))(0);
    return;
  }
  cVar1 = (**(code **)(*(int *)(param_1 + 0x38) + 0x84))();
  if (cVar1 == '\0') {
    (**(code **)(*(int *)(param_1 + 0x38) + 0x80))(1);
  }
  FUN_1023fa50();
  return;
}



void FUN_102400a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba540 == '\0') {
    DAT_105ba540 = '\x01';
    iVar1 = FUN_1028eae0("TeamDisplayPlayer");
    local_18 = "player_name_font_small";
    local_14 = "m_hPlayerNameFontSmall";
    local_10 = "vgui::HFont";
    local_c = "MenuSubTitle";
    local_4 = &LAB_1023e820;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10240100(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined1 uStack00000000;
  
  FUN_100f2370(param_3);
  FUN_10292f60(param_2,param_3);
  *param_1 = &PTR_FUN_10447dcc;
  param_1[0xe] = &PTR_FUN_10447a3c;
  if (DAT_105ba518 == '\0') {
    DAT_105ba518 = '\x01';
    iVar2 = FUN_10288960("TeamDisplayPlayer");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_1023e810;
    uVar3 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105ba519 == '\0') {
    DAT_105ba519 = '\x01';
    iVar2 = FUN_1028eae0("TeamDisplayPlayer");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_1023e810;
    uVar3 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105ba51a == '\0') {
    DAT_105ba51a = '\x01';
    iVar2 = FUN_102889a0("TeamDisplayPlayer");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_1023e810;
    uVar3 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x6a] = &PTR_LAB_103c5604;
  param_1[0x6b] = 0;
  (**(code **)(param_1[0x6a] + 4))(param_1 + 0x6b);
  param_1[0x6c] = 0xbf800000;
  (**(code **)(param_1[0x6a] + 4))(param_1 + 0x6c);
  *(undefined1 *)(param_1 + 0x6d) = 1;
  *(undefined2 *)((int)param_1 + 0x1b6) = 0;
  param_1[0xbb] = 0xbf800000;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  FUN_102400a0();
  FUN_10231af0(DAT_105ba388,&uStack00000000);
  *(undefined1 *)(param_1 + 0xa2) = (undefined1)param_2;
  FUN_1027b290(unaff_EBX);
  param_1[0xbc] = 0;
  iVar2 = FUN_10001090(0x148);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_1023eb00(param_1 + 0xe);
  }
  param_1[0xc9] = uVar3;
  pfVar1 = (float *)(param_1 + 0x6c);
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[199] = 0;
  param_1[0xa1] = 0;
  param_1[0xd2] = 0;
  if (*pfVar1 != -1.0) {
    (**(code **)(param_1[0x6a] + 4))(pfVar1);
    *pfVar1 = -1.0;
  }
  param_1[0xd6] = 0;
  *(undefined1 *)(param_1 + 0x6d) = 1;
  return param_1;
}



undefined4 __thiscall FUN_102402f0(undefined4 param_1,byte param_2)

{
  FUN_1023fee0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __fastcall FUN_102403d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_1044821c;
  param_1[0xe] = &PTR_FUN_10447eec;
  if ((int *)param_1[0x5f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5f] + 0x7c))(1);
  }
  if ((int *)param_1[0x60] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x60] + 0x7c))(1);
  }
  if ((int *)param_1[0x61] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x61] + 0x7c))(1);
  }
  if ((int *)param_1[0x62] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x62] + 0x7c))(1);
  }
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 0x7c))(1);
  }
  FUN_10286790();
  FUN_100f41f0();
  return;
}



void __fastcall FUN_10240460(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"tongue_grab",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"lunge_pounce",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"player_now_it",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"player_ledge_grab",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"player_incapacitated",0);
  return;
}



void __thiscall FUN_102404f0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  
  iVar1 = (**(code **)(*param_2 + 0x18))("victim",0xffffffff);
  iVar2 = (**(code **)(*param_2 + 0x18))("userid",0xffffffff);
  piVar3 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if ((((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0x130))(), iVar4 == 2)) &&
      ((iVar4 = FUN_1005e050(), iVar1 != -1 || (iVar1 = iVar2, iVar2 != -1)))) && (iVar1 != iVar4))
  {
    fVar5 = (float10)(**(code **)(*DAT_1054ca0c + 0x38))();
    *(float *)(param_1 + 0x178) = (float)fVar5;
  }
  return;
}



undefined4 * __thiscall FUN_102407a0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_100f2370(param_2);
  puVar1 = param_1 + 0xe;
  FUN_102899c0(0,param_2);
  *param_1 = &PTR_FUN_1044821c;
  *puVar1 = &PTR_FUN_10447eec;
  if (DAT_105ba541 == '\0') {
    DAT_105ba541 = '\x01';
    iVar2 = FUN_10288960("CHudTeamMateInPerilNotice");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_102403c0;
    uVar3 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105ba54c == '\0') {
    DAT_105ba54c = '\x01';
    iVar2 = FUN_1028eae0("CHudTeamMateInPerilNotice");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_102403c0;
    uVar3 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105ba54d == '\0') {
    DAT_105ba54d = '\x01';
    iVar2 = FUN_102889a0("CHudTeamMateInPerilNotice");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_102403c0;
    uVar3 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x5e] = 0;
  piVar4 = (int *)FUN_101d53a0();
  uVar3 = (**(code **)(*piVar4 + 0x2c))();
  FUN_1027b290(uVar3);
  FUN_100f1000(0x10);
  iVar2 = FUN_10001090(0x194);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_10291a20(puVar1,"lblPerilMessage","#L4D_teammate_is_in_peril");
  }
  param_1[0x5f] = uVar3;
  iVar2 = FUN_10001090(0x194);
  if (iVar2 == 0) {
    param_1[0x60] = 0;
    return param_1;
  }
  uVar3 = FUN_10291a20(puVar1,"lblPerilButton",&DAT_103b65cf);
  param_1[0x60] = uVar3;
  return param_1;
}



undefined4 __thiscall FUN_10240900(undefined4 param_1,byte param_2)

{
  FUN_102403d0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void FUN_10240b10(void)

{
  char *pcVar1;
  
  pcVar1 = "CHudCrosshair";
  FUN_100f1010(0xffffffff,"CHudCrosshair");
  FUN_100f1bb0(pcVar1);
  return;
}



undefined4 * __thiscall FUN_10240c10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1044865c;
  param_1[0xe] = &PTR_FUN_1044832c;
  FUN_10286790();
  FUN_100f41f0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall FUN_10240ca0(int param_1,undefined4 param_2)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  switch(param_2) {
  case 0:
    param_2 = 0xffffffff;
    FUN_10102060(0,&param_2);
    return;
  case 1:
    FUN_10102190();
    return;
  case 2:
    local_c = 0xff;
    local_b = 0xff;
    local_a = 0xff;
    local_9 = 0xff;
    FUN_10102060(*(undefined4 *)(param_1 + 0x1b0),&local_c);
    return;
  case 3:
    local_8 = 0xff;
    local_7 = 0xff;
    local_6 = 0xff;
    local_5 = 0xff;
    FUN_10102060(*(undefined4 *)(param_1 + 0x1b4),&local_8);
    return;
  case 4:
    local_4 = 0;
    local_3 = 0;
    local_2 = 0;
    local_1 = 0;
    FUN_10102060(*(undefined4 *)(param_1 + 0x1b4),&local_4);
  }
  return;
}



void __thiscall FUN_10240d80(int param_1,int param_2,float param_3,int param_4,int param_5)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort uVar8;
  float10 fVar9;
  
  piVar4 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if (((piVar4 == (int *)0x0) || (*(char *)((int)piVar4 + 0x11f) != '\0')) ||
     (cVar3 = (**(code **)(*piVar4 + 0x380))(), cVar3 != '\0')) {
    (**(code **)(**(int **)(param_1 + 0x1b8) + 0x80))(0);
    return;
  }
  iVar5 = (**(code **)(*piVar4 + 0x130))();
  if ((iVar5 != 2) && (iVar5 != 3)) {
    (**(code **)(**(int **)(param_1 + 0x1b8) + 0x80))(0);
    return;
  }
  iVar2 = *(int *)(param_1 + 0x1c0);
  FUN_1027af80(param_2 - iVar2,(int)param_3 - iVar2,param_4 + iVar2 * 2,param_5 + iVar2 * 2);
  (**(code **)(**(int **)(param_1 + 0x1b8) + 0x80))(1);
  if (iVar5 == 2) {
    if (*(int *)(DAT_105ba60c + 0x30) == 0) {
      (**(code **)(**(int **)(param_1 + 0x1b8) + 0xe0))(0x80ffffff);
      fVar1 = (float)piVar4[0x661];
      fVar9 = (float10)FUN_1020eb50();
      if ((fVar9 - (float10)fVar1 <= (float10)0) || (iVar5 = FUN_1020eb60(), iVar5 < 4))
      goto LAB_10240f49;
      fVar1 = (*(float *)(PTR_DAT_10503500 + 0xc) - (float)piVar4[0x661]) /
              (float)(fVar9 - (float10)fVar1);
      uVar6 = (uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                            (ushort)(fVar1 == 0.0) << 0xe);
      if (!(NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0))) {
        uVar8 = (ushort)(1.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                (ushort)(fVar1 == 1.0) << 0xe;
        uVar6 = (uint)uVar8;
        if (1.0 >= fVar1) {
          uVar6 = CONCAT31((uint3)(byte)(uVar8 >> 8),1);
        }
      }
    }
    else {
      iVar5 = FUN_1020eb60();
      fVar1 = (float)(iVar5 + -3) * 0.33333334;
      uVar6 = (uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                            (ushort)(fVar1 == 0.0) << 0xe);
      if (!(NAN(fVar1) || 0.0 < fVar1 == (fVar1 == 0.0))) {
        uVar8 = (ushort)(1.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                (ushort)(fVar1 == 1.0) << 0xe;
        uVar6 = (uint)uVar8;
        if (1.0 >= fVar1) {
          uVar6 = CONCAT31((uint3)(byte)(uVar8 >> 8),1);
        }
      }
    }
    (**(code **)(**(int **)(param_1 + 0x1b8) + 0x80))(uVar6);
    (**(code **)(**(int **)(param_1 + 0x1b8) + 0x328))(param_3);
    goto LAB_1024106b;
  }
  piVar4 = (int *)FUN_101fc4c0();
  if (piVar4 == (int *)0x0) {
LAB_10240f49:
    (**(code **)(**(int **)(param_1 + 0x1b8) + 0x80))(0);
    return;
  }
  fVar9 = (float10)(**(code **)(*piVar4 + 0x2d4))();
  if (fVar9 <= (float10)1) {
    if (fVar9 < (float10)0) {
      fVar9 = (float10)0;
    }
  }
  else {
    fVar9 = (float10)1;
  }
  (**(code **)(**(int **)(param_1 + 0x1b8) + 0x328))((float)fVar9);
  cVar3 = FUN_10222870();
  if (cVar3 == '\0') {
    if (param_3 < 1.0) {
      (**(code **)(**(int **)(param_1 + 0x1b8) + 0xe0))(*(undefined4 *)(param_1 + 0x1ca));
      goto LAB_1024106b;
    }
    iVar5 = thunk_FUN_1005dfb0(0xffffffff);
    if ((iVar5 == 0) ||
       (((cVar3 = FUN_101fc490(1), cVar3 == '\0' && (cVar3 = FUN_101fc490(2), cVar3 == '\0')) ||
        (cVar3 = (**(code **)(*piVar4 + 0x298))(), cVar3 == '\0')))) {
      uVar7 = *(undefined4 *)(param_1 + 0x1cf);
      goto LAB_1024105a;
    }
    piVar4 = *(int **)(param_1 + 0x1b8);
    if (*(int *)(DAT_105bc364 + 0x30) != 2) {
      (**(code **)(*piVar4 + 0xe0))(*(undefined4 *)(param_1 + 0x1d4));
      goto LAB_1024106b;
    }
    uVar7 = *(undefined4 *)(param_1 + 0x1d9);
  }
  else {
    uVar7 = *(undefined4 *)(param_1 + 0x1c5);
LAB_1024105a:
    piVar4 = *(int **)(param_1 + 0x1b8);
  }
  (**(code **)(*piVar4 + 0xe0))(uVar7);
LAB_1024106b:
  (**(code **)(**(int **)(param_1 + 0x1b8) + 0xdc))(0);
  return;
}



void FUN_102410b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba5d8 == '\0') {
    DAT_105ba5d8 = '\x01';
    iVar1 = FUN_1028eae0("CHudTerrorCrosshair");
    local_18 = "ability_size";
    local_14 = "m_abilitySize";
    local_10 = &DAT_103cdf38;
    local_c = &DAT_103b6c60;
    local_4 = &LAB_100ee640;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10241110(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba5d9 == '\0') {
    DAT_105ba5d9 = '\x01';
    iVar1 = FUN_1028eae0("CHudTerrorCrosshair");
    local_18 = "ability_surpressed_color";
    local_14 = "m_abilitySurpressed";
    local_10 = "Color";
    local_c = "127 127 127 255";
    local_4 = &LAB_10240a90;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10241170(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba5da == '\0') {
    DAT_105ba5da = '\x01';
    iVar1 = FUN_1028eae0("CHudTerrorCrosshair");
    local_18 = "ability_charging_color";
    local_14 = "m_abilityCharging";
    local_10 = "Color";
    local_c = "127 127 127 255";
    local_4 = &LAB_10240ab0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102411d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba5db == '\0') {
    DAT_105ba5db = '\x01';
    iVar1 = FUN_1028eae0("CHudTerrorCrosshair");
    local_18 = "ability_ready_color";
    local_14 = "m_abilityReady";
    local_10 = "Color";
    local_c = "255 255 255 255";
    local_4 = &LAB_10240ad0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10241230(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba5dc == '\0') {
    DAT_105ba5dc = '\x01';
    iVar1 = FUN_1028eae0("CHudTerrorCrosshair");
    local_18 = "ability_attack_color";
    local_14 = "m_abilityShouldAttack";
    local_10 = "Color";
    local_c = "255 0 0 255";
    local_4 = &LAB_10119870;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10241290(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba5dd == '\0') {
    DAT_105ba5dd = '\x01';
    iVar1 = FUN_1028eae0("CHudTerrorCrosshair");
    local_18 = "ability_attack_color_colorblind";
    local_14 = "m_abilityShouldAttack_ColorBlind";
    local_10 = "Color";
    local_c = "12 206 206 255";
    local_4 = &LAB_10240af0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_102412f0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_10102580(param_2);
  *param_1 = &PTR_FUN_1044865c;
  param_1[0xe] = &PTR_FUN_1044832c;
  if (DAT_105ba5c0 == '\0') {
    DAT_105ba5c0 = '\x01';
    iVar1 = FUN_10288960("CHudTerrorCrosshair");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10240a80;
    uVar2 = FUN_10288960("CHudCrosshair");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105ba5cc == '\0') {
    DAT_105ba5cc = '\x01';
    iVar1 = FUN_1028eae0("CHudTerrorCrosshair");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10240a80;
    uVar2 = FUN_1028eae0("CHudCrosshair");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105ba5cd == '\0') {
    DAT_105ba5cd = '\x01';
    iVar1 = FUN_102889a0("CHudTerrorCrosshair");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10240a80;
    uVar2 = FUN_102889a0("CHudCrosshair");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_102410b0();
  FUN_10241110();
  *(undefined4 *)((int)param_1 + 0x1c5) = 0;
  FUN_10241170();
  *(undefined4 *)((int)param_1 + 0x1ca) = 0;
  FUN_102411d0();
  *(undefined4 *)((int)param_1 + 0x1cf) = 0;
  FUN_10241230();
  param_1[0x75] = 0;
  FUN_10241290();
  *(undefined4 *)((int)param_1 + 0x1d9) = 0;
  iVar1 = FUN_10001090(0x184);
  if (iVar1 == 0) {
    param_1[0x6e] = 0;
    return param_1;
  }
  uVar2 = FUN_102bb600(param_1 + 0xe,"AbilityProgress");
  param_1[0x6e] = uVar2;
  return param_1;
}



void __fastcall FUN_10241470(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_1044882c;
  param_1[0x80] = &PTR_LAB_104487ec;
  if (param_1[0x94] != 0) {
    FUN_102df1f0();
    param_1[0x94] = 0;
  }
  piVar2 = param_1 + 0x95;
  iVar1 = 4;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0x7c))(1);
    }
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_10257dc0();
  return;
}



void __thiscall FUN_10241500(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int *piVar2;
  char *pcVar3;
  
  if ((char)param_2 == '\0') {
    piVar2 = (int *)FUN_101d53a0();
    pcVar3 = "DeathPanelClose";
    (**(code **)(*piVar2 + 0x30))("DeathPanelClose");
    FUN_1028f2a0(pcVar3);
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_102df1f0();
      pcVar1 = *(code **)(*(int *)(param_1 + -0x200) + 0x360);
      *(undefined4 *)(param_1 + 0x50) = 0;
      (*pcVar1)("death",0);
    }
  }
  FUN_10257a50(param_2);
  return;
}



void __fastcall FUN_10241570(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_102df1f0();
  }
  uVar1 = FUN_102defc0();
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  (**(code **)(*(int *)(param_1 + -0x200) + 0xf8))(0,1);
  return;
}



void __fastcall FUN_10241640(int param_1)

{
  float10 fVar1;
  
  if ((*(int *)(param_1 + 0x19a0) == 0) &&
     (fVar1 = (float10)FUN_101fbb20(),
     (float10)0 <= fVar1 - (float10)*(float *)(PTR_DAT_10503500 + 0xc))) {
    FUN_101fbb20();
    FUN_10362b70();
    return;
  }
  FUN_10362b70();
  return;
}



void __fastcall FUN_10241690(int param_1)

{
  float10 fVar1;
  
  if (*(int *)(param_1 + 0x19a0) == 1) {
    FUN_10362b70();
    return;
  }
  fVar1 = (float10)FUN_101fbb20();
  if ((float10)0 <= fVar1 - (float10)*(float *)(PTR_DAT_10503500 + 0xc)) {
    FUN_101fbb20();
  }
  FUN_10362b70();
  return;
}



undefined4 * __thiscall FUN_102416e0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  FUN_10257c00(param_2,"specgui");
  *param_1 = &PTR_FUN_1044882c;
  param_1[0x80] = &PTR_LAB_104487ec;
  if (DAT_105ba638 == '\0') {
    DAT_105ba638 = '\x01';
    iVar1 = FUN_10288960("CTerrorSpectatorGUI");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10241460;
    uVar2 = FUN_10288960("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105ba644 == '\0') {
    DAT_105ba644 = '\x01';
    iVar1 = FUN_1028eae0("CTerrorSpectatorGUI");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10241460;
    uVar2 = FUN_1028eae0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105ba645 == '\0') {
    DAT_105ba645 = '\x01';
    iVar1 = FUN_102889a0("CTerrorSpectatorGUI");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10241460;
    uVar2 = FUN_102889a0("CTerrorViewportPanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar1 = 0;
  param_1[0x88] = 0xffffffff;
  param_1[0x92] = 0;
  param_1[0x94] = 0;
  puVar4 = param_1 + 0x95;
  do {
    iVar3 = FUN_10001090(0x1d0);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      pcVar5 = "resource/UI/TransitionStatsSurvivorPlayer.res";
      uVar2 = FUN_100a85f0("Survivor%d",iVar1 + 1,"resource/UI/TransitionStatsSurvivorPlayer.res");
      uVar2 = FUN_10252ea0(param_1,uVar2,pcVar5);
    }
    *puVar4 = uVar2;
    iVar1 = iVar1 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar1 < 4);
  param_1[0x99] = 0;
  *(undefined1 *)(param_1 + 0x9a) = 0;
  return param_1;
}



undefined4 __thiscall FUN_10241820(undefined4 param_1,byte param_2)

{
  FUN_10241470();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_10241840(int *param_1)

{
  (**(code **)(*param_1 + 0x348))("playerlabel",&DAT_103b65cf);
  param_1[0x92] = 0;
  param_1[0x89] = 0;
  FUN_102db010(param_1 + 0x8a,&DAT_103b65cf,0x20);
  return;
}



void __fastcall FUN_10241b80(int *param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  
  piVar4 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if (piVar4 != (int *)0x0) {
    iVar5 = (**(code **)(*piVar4 + 0x130))();
    iVar8 = 1;
    if (iVar5 == 1) {
      (**(code **)(*param_1 + 0x370))("rescuemsg",&DAT_103b65cf);
      return;
    }
    if (DAT_10548328 != 0) {
      cVar3 = FUN_10208df0();
      if (cVar3 != '\0') {
        iVar5 = *param_1;
        uVar6 = (**(code **)(*DAT_105c5e48 + 8))("#L4D_Scenario_Finale_Death_Message");
        (**(code **)(iVar5 + 0x36c))("rescuemsg",uVar6);
        return;
      }
    }
    bVar1 = false;
    bVar2 = false;
    if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
      do {
        piVar7 = (int *)FUN_1016d050(iVar8);
        if (piVar7 != (int *)0x0) {
          cVar3 = (**(code **)(*piVar7 + 0x220))();
          if ((cVar3 != '\0') && (piVar7 != piVar4)) {
            cVar3 = (**(code **)(piVar7[2] + 0x20))();
            if (cVar3 == '\0') {
              iVar5 = (**(code **)(*piVar7 + 0x130))();
              if ((iVar5 == 2) && (*(char *)((int)piVar7 + 0x11f) == '\0')) {
                cVar3 = (**(code **)(*piVar7 + 0x3ec))();
                if (cVar3 == '\0') {
                  bVar1 = true;
                }
                cVar3 = FUN_1015d050();
                if (cVar3 == '\0') {
                  bVar2 = true;
                }
              }
            }
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 <= *(int *)(PTR_DAT_10503500 + 0x14));
      if ((bVar1) && (bVar2)) {
        if (DAT_1054c5f8 != 0) {
          cVar3 = FUN_1021c260();
          if (cVar3 == '\0') {
            iVar5 = *param_1;
            uVar6 = (**(code **)(*DAT_105c5e48 + 8))("#L4D_Instructor_notify_awaiting_rescue");
            (**(code **)(iVar5 + 0x36c))("rescuemsg",uVar6);
            return;
          }
        }
        (**(code **)(*param_1 + 0x370))("rescuemsg",&DAT_103b65cf);
        return;
      }
    }
    iVar5 = *param_1;
    uVar6 = (**(code **)(*DAT_105c5e48 + 8))("#L4D_Scenario_Survivors_Dead");
    (**(code **)(iVar5 + 0x36c))("rescuemsg",uVar6);
  }
  return;
}



void __thiscall FUN_10241d60(int param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_EBP;
  
  iVar7 = DAT_10548328;
  if ((param_2 < 4) && (DAT_10548328 != 0)) {
    iVar3 = FUN_102de0e0(0x24);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_102de100(&DAT_103eb4d4);
    }
    uVar5 = (**(code **)(*(int *)(param_3 + 8) + 0x24))();
    FUN_102def10("playerIndex",uVar5);
    uVar6 = (**(code **)(*(int *)(iVar7 + 0x5d8) + 0x20))(uVar5);
    FUN_102dee10(&DAT_103ca170,uVar6);
    uVar6 = (**(code **)(*(int *)(iVar7 + 0x5d8) + 0x38))(uVar5);
    FUN_102def10("health",uVar6);
    FUN_101fb820();
    uVar6 = FUN_10362b70();
    FUN_102def10("healthbuffer",uVar6);
    uVar6 = FUN_10208c60(uVar5);
    FUN_102def10("maxhealth",uVar6);
    FUN_102def10("isGoingToDie",*(undefined1 *)(param_3 + 0x1c8c));
    if ((*(char *)(param_3 + 0x11f) == '\0') && (*(char *)(param_3 + 0x1b7d) != '\0')) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    FUN_102def10("isIncapacitated",uVar6);
    FUN_102def10("isAlive",*(char *)(param_3 + 0x11f) == '\0');
    FUN_102def10("character",*(undefined4 *)(param_3 + 0x1960));
    uVar1 = FUN_101eacf0();
    FUN_102def10(&DAT_10448d78,uVar1);
    iVar7 = FUN_10208cc0(uVar5);
    FUN_102def10("hasFirstAid",iVar7 == 8);
    iVar7 = FUN_10208cd0(uVar5);
    FUN_102def10("hasPainPills",iVar7 == 0xc);
    iVar7 = FUN_10208cb0(uVar5);
    FUN_102def10("hasPipeBomb",iVar7 == 10);
    iVar7 = FUN_10208cb0(uVar5);
    FUN_102def10("hasMolotov",iVar7 == 9);
    if (*(int *)(DAT_105b2dfc + 0x30) == 0) {
      iVar7 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x28))(uVar5);
      if (iVar7 < 1) {
        cVar2 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x18))();
        if (cVar2 == '\0') {
          FUN_102dee10(&DAT_1041a930,&DAT_103b65cf);
        }
        else {
          FUN_102dee10(&DAT_1041a930,"#L4D_Scoreboard_Bot");
        }
      }
      else {
        uVar5 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x28))(uVar5);
        FUN_102def10(&DAT_1041a930,uVar5);
      }
    }
    else {
      uVar5 = FUN_102201d0(*(undefined4 *)(param_3 + 0x18a8));
      FUN_102dee10(&DAT_1041a930,uVar5);
    }
    (**(code **)(**(int **)(unaff_EBP + 0x254 + param_1 * 4) + 0x390))(uVar4);
    FUN_102df1f0();
  }
  return;
}



void __fastcall FUN_10241ff0(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x20c))();
  if (cVar1 != '\0') {
    puVar6 = (undefined4 *)(param_1 + 0x254);
    iVar7 = 4;
    do {
      (**(code **)(*(int *)*puVar6 + 0x80))(0);
      puVar6 = puVar6 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    return;
  }
  piVar2 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if (piVar2 != (int *)0x0) {
    iVar7 = (**(code **)(*piVar2 + 0x130))();
    if ((iVar7 != 2) && (iVar7 = (**(code **)(*piVar2 + 0x130))(), iVar7 != 1)) {
      puVar6 = (undefined4 *)(param_1 + 0x254);
      iVar7 = 4;
      do {
        (**(code **)(*(int *)*puVar6 + 0x80))(0);
        puVar6 = puVar6 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      return;
    }
    iVar5 = 1;
    iVar7 = 0;
    if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
      do {
        if (3 < iVar7) {
          return;
        }
        piVar3 = (int *)FUN_1016d050(iVar5);
        if ((((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x220))(), cVar1 != '\0'))
            && (piVar3 != piVar2)) &&
           ((cVar1 = (**(code **)(piVar3[2] + 0x20))(), cVar1 == '\0' &&
            (iVar4 = (**(code **)(*piVar3 + 0x130))(), iVar4 == 2)))) {
          FUN_10241d60(iVar7,piVar3);
          iVar7 = iVar7 + 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 <= *(int *)(PTR_DAT_10503500 + 0x14));
      if (3 < iVar7) {
        return;
      }
    }
    iVar5 = (**(code **)(*piVar2 + 0x130))();
    if (iVar5 == 2) {
      FUN_10241d60(iVar7,piVar2);
      iVar7 = iVar7 + 1;
    }
    if (iVar7 < 4) {
      puVar6 = (undefined4 *)(param_1 + 0x254 + iVar7 * 4);
      iVar7 = 4 - iVar7;
      do {
        (**(code **)(*(int *)*puVar6 + 0x80))(0);
        puVar6 = puVar6 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  return;
}



void __fastcall FUN_10242180(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *unaff_ESI;
  int iVar5;
  undefined4 uVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iStack_4;
  
  iVar5 = 0;
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x20c))();
  if (cVar1 != '\0') {
    iVar5 = FUN_102de0e0(0x24);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_102de100("conditions");
      if (iVar5 != 0) {
        FUN_101c4b40(iVar5,"if_split_screen_active");
        FUN_102dcba0("ss_verticalsplit");
        cVar1 = FUN_102dc640();
        if ((cVar1 == '\0') || (*(int *)(iStack_4 + 0x30) == 0)) {
          FUN_101c4b40(iVar5,"if_split_screen_horizontal");
          iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
          if (iVar2 == 0) {
            pcVar10 = "if_split_screen_top";
          }
          else {
            pcVar10 = "if_split_screen_bottom";
          }
        }
        else {
          FUN_101c4b40(iVar5,"if_split_screen_vertical");
          iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
          if (iVar2 == 0) {
            pcVar10 = "if_split_screen_left";
          }
          else {
            pcVar10 = "if_split_screen_right";
          }
        }
        FUN_101c4b40(iVar5,pcVar10);
      }
    }
  }
  piVar3 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if (piVar3 == (int *)0x0) {
LAB_102422f1:
    pcVar10 = "Resource/UI/Spectator.res";
  }
  else {
    iVar2 = (**(code **)(*piVar3 + 0x130))();
    if (iVar2 == 3) {
      (**(code **)(*param_1 + 0x328))("Resource/UI/SpectatorInfected.res",0,0,iVar5);
      uVar9 = 0;
      ppuVar8 = &PTR_PTR_1051a298;
      ppuVar7 = &PTR_PTR_104fb0bc;
      uVar6 = 0;
      uVar4 = FUN_1027eb00("death",0);
      iVar2 = ___RTDynamicCast(uVar4,uVar6,ppuVar7,ppuVar8,uVar9);
      if (iVar2 != 0) {
        FUN_1024c6f0(param_1[0x94]);
      }
      goto LAB_10242321;
    }
    iVar2 = (**(code **)(*piVar3 + 0x130))();
    if (iVar2 != 2) goto LAB_102422f1;
    pcVar10 = "Resource/UI/SpectatorSurvivor.res";
  }
  (**(code **)(*param_1 + 0x328))(pcVar10,0,0,iVar5);
  piVar3 = (int *)FUN_101d53a0();
  pcVar10 = "DeathPanelClose";
  (**(code **)(*piVar3 + 0x30))("DeathPanelClose");
  FUN_1028f2a0(pcVar10);
LAB_10242321:
  if (iVar5 != 0) {
    FUN_102df1f0();
  }
  FUN_10257bc0(unaff_ESI);
  uVar9 = 0;
  ppuVar8 = &PTR_PTR_10508438;
  ppuVar7 = &PTR_PTR_104fb0bc;
  uVar6 = 0;
  uVar4 = FUN_1027eb00("playerlabel",0);
  piVar3 = (int *)___RTDynamicCast(uVar4,uVar6,ppuVar7,ppuVar8,uVar9);
  if (piVar3 != (int *)0x0) {
    iVar5 = *piVar3;
    uVar4 = (**(code **)(*unaff_ESI + 0xc))("SpectatorTarget",1);
    (**(code **)(iVar5 + 0x35c))(uVar4);
    (**(code **)(*piVar3 + 0x80))(0);
    iVar5 = (**(code **)(*piVar3 + 0x390))();
    if (iVar5 != 0) {
      iVar5 = *DAT_105c5e4c;
      uVar4 = (**(code **)(*param_1 + 0x50))();
      piVar3 = (int *)(**(code **)(iVar5 + 0x20))(uVar4);
      iVar5 = (**(code **)(*piVar3 + 0xc))("DefaultVerySmallFallBack",0);
      if (iVar5 != 0) {
        FUN_102c83d0(1,iVar5);
      }
    }
  }
  FUN_10241ff0();
  if ((DAT_1054c5f8 == 0) || (cVar1 = FUN_1021c260(), cVar1 == '\0')) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  (**(code **)(*param_1 + 0x360))("RescueMessage",uVar4);
  return;
}



undefined4 FUN_10242950(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x10242963. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*param_1 + 0x240))();
  return uVar1;
}



void __fastcall FUN_10243100(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x264);
  if ((int)uVar2 < 7) {
    uVar2 = uVar2 & ((int)uVar2 < 0) - 1;
  }
  else {
    uVar2 = 6;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x184);
  *(uint *)(param_1 + 0x264) = uVar2;
  *(undefined4 *)(param_1 + 0x330) = 0;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x58))("lastinv","lastinv");
  (*(code *)*puVar1)(*(undefined4 *)(param_1 + 0x14),0xffffffff,uVar3);
  return;
}



bool FUN_10243170(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)param_1[1];
  iVar2 = (**(code **)(*(int *)param_2[1] + 0x4b4))();
  iVar3 = (**(code **)(*piVar1 + 0x4b4))();
  if (iVar3 != iVar2) {
    piVar1 = (int *)param_2[1];
    iVar2 = (**(code **)(*(int *)param_1[1] + 0x4b4))();
    iVar3 = (**(code **)(*piVar1 + 0x4b4))();
    return iVar2 < iVar3;
  }
  piVar1 = (int *)param_2[1];
  iVar2 = (**(code **)(*(int *)param_1[1] + 0x5a8))();
  iVar3 = (**(code **)(*piVar1 + 0x5a8))();
  if (iVar2 == iVar3) {
    return *param_1 < *param_2;
  }
  piVar1 = (int *)param_2[1];
  iVar2 = (**(code **)(*(int *)param_1[1] + 0x5a8))();
  iVar3 = (**(code **)(*piVar1 + 0x5a8))();
  return iVar2 < iVar3;
}



void __thiscall FUN_102434a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  char *pcVar2;
  
  *(undefined4 *)(param_1 + 0x32c) = param_2;
  *(float *)(param_1 + 0x330) = *(float *)(PTR_DAT_10503500 + 0xc) + 5.0;
  piVar1 = (int *)FUN_101d53a0();
  pcVar2 = "PulsePickedUpWeaponSlot";
  (**(code **)(*piVar1 + 0x30))("PulsePickedUpWeaponSlot");
  FUN_1028f2a0(pcVar2);
  return;
}



undefined4 * __fastcall FUN_102435f0(undefined4 *param_1)

{
  byte unaff_retaddr;
  
  param_1[0x61] = &PTR_LAB_10449374;
  *param_1 = &PTR_FUN_104492c4;
  param_1[0x12] = &PTR_FUN_10448f94;
  (**(code **)(*(int *)PTR_DAT_1050350c + 8))(param_1 + 0x61);
  FUN_10286790();
  FUN_100f41f0();
  if ((unaff_retaddr & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall FUN_10243680(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
    return;
  }
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 8))();
  *(undefined4 *)(param_1 + 0x40) = *puVar1;
  return;
}



void __fastcall FUN_102436b0(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  
  iVar5 = *DAT_105c5e40;
  uVar2 = (**(code **)param_1[0x12])();
  uVar2 = (**(code **)(iVar5 + 0xf4))(uVar2);
  uVar10 = 0;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
  FUN_100a1570(".\\Terror\\HUD\\TerrorWeaponSelection.cpp",0x60,uVar2,uVar3,uVar10);
  piVar4 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar4 != (int *)0x0) {
    iVar5 = (**(code **)(*param_1 + 0x80))();
    if (((iVar5 == 0) && (iVar6 = (**(code **)(*piVar4 + 0x130))(), iVar6 == 2)) &&
       (*(char *)((int)piVar4 + 0x11f) == '\0')) {
      iVar5 = (**(code **)(*piVar4 + 0x390))();
    }
    iVar6 = -1;
    if (iVar5 != 0) {
      iVar8 = 0;
      puVar9 = (uint *)(piVar4 + 0x357);
      do {
        uVar1 = *puVar9;
        if (((uVar1 == 0xffffffff) ||
            (piVar4 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar4 == (int *)0x0))
           || (piVar4[1] != uVar1 >> 0xc)) {
          iVar7 = 0;
        }
        else {
          iVar7 = *piVar4;
        }
        iVar6 = iVar8;
        if (iVar7 == iVar5) break;
        iVar8 = iVar8 + 1;
        puVar9 = puVar9 + 1;
        iVar6 = -1;
      } while (iVar8 < 0x1e);
    }
    iVar5 = 0;
    param_1 = param_1 + 0x9b;
    do {
      FUN_100a8cd0((float)(iVar5 == iVar6),0x41200000,0x41200000,param_1);
      iVar5 = iVar5 + 1;
      param_1 = param_1 + 1;
    } while (iVar5 < 0x1e);
  }
  FUN_100a16c0();
  return;
}



void FUN_10243880(void)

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
  
  FUN_100a8710();
  uVar9 = 0xb4ffffff;
  FUN_100a8710(0xb4ffffff);
  uVar1 = FUN_10362b70();
  FUN_100a8710(uVar1);
  uVar2 = FUN_10362b70();
  uVar8 = 0x10;
  uVar7 = 0x10;
  uVar3 = FUN_10362b70(0x10,0x10,uVar2);
  uVar4 = FUN_10362b70(uVar3);
  uVar5 = FUN_10362b70(uVar4);
  uVar6 = FUN_10362b70(uVar5);
  FUN_100f1630(uVar6,uVar5,uVar4,uVar3,uVar7,uVar8,uVar2,uVar1,uVar9);
  return;
}



void FUN_10243960(void)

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
  
  FUN_100a8710();
  uVar9 = 0xb4ffffff;
  FUN_100a8710(0xb4ffffff);
  uVar1 = FUN_10362b70();
  FUN_100a8710(uVar1);
  uVar2 = FUN_10362b70();
  uVar8 = 0x10;
  uVar7 = 0x10;
  uVar3 = FUN_10362b70(0x10,0x10,uVar2);
  uVar4 = FUN_10362b70(uVar3);
  uVar5 = FUN_10362b70(uVar4);
  uVar6 = FUN_10362b70(uVar5);
  FUN_100f1630(uVar6,uVar5,uVar4,uVar3,uVar7,uVar8,uVar2,uVar1,uVar9);
  return;
}



int * FUN_10243ad0(int param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  int local_4;
  
  iVar4 = FUN_1005dfb0(0xffffffff);
  if (iVar4 != 0) {
    cVar3 = FUN_1005e5c0();
    if (cVar3 == '\0') {
      piVar6 = (int *)0x0;
      iVar5 = 999;
      puVar7 = (uint *)(iVar4 + 0xd5c);
      local_4 = 0x30;
      do {
        uVar2 = *puVar7;
        if ((((uVar2 != 0xffffffff) &&
             (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)
             ) && (piVar1[1] == uVar2 >> 0xc)) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
          iVar4 = (**(code **)(*piVar1 + 0x4b4))();
          if (iVar4 == param_1) {
            iVar4 = (**(code **)(*piVar1 + 0x4b8))();
            if (iVar4 < iVar5) {
              iVar5 = (**(code **)(*piVar1 + 0x4b8))();
              piVar6 = piVar1;
            }
          }
        }
        puVar7 = puVar7 + 1;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
      return piVar6;
    }
  }
  return (int *)0x0;
}



void __fastcall FUN_10243b90(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = (**(code **)(*param_1 + 0x80))();
  if (iVar2 == 0) {
    (**(code **)(*DAT_1054ca0c + 0x1a4))("cancelselect\n");
    return;
  }
  piVar3 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar3 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar3 + 0x390))();
    piVar3 = (int *)(**(code **)(*param_1 + 0x80))();
    cVar1 = (**(code **)(*piVar3 + 0x34c))();
    if (cVar1 == '\0') {
      FUN_1015e900("Player.DenyWeaponSelection",0,0);
      return;
    }
    iVar4 = (**(code **)(*param_1 + 0x80))();
    if (iVar4 != iVar2) {
      FUN_1015e900("Player.WeaponSelected",0,0);
    }
    (**(code **)(*param_1 + 0x78))();
    param_1[0x10] = -1;
    (**(code **)(*DAT_1054ca0c + 0x1a4))("cancelselect\n");
  }
  return;
}



void __thiscall FUN_10243cb0(int *param_1,_PtFuncCompare *param_2)

{
  void *pvVar1;
  undefined4 *puVar2;
  size_t _NumOfElements;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  _NumOfElements = param_1[3];
  if (1 < (int)_NumOfElements) {
    if ((void *)*param_1 != (void *)0x0) {
      _qsort((void *)*param_1,_NumOfElements,8,param_2);
      return;
    }
    while (_NumOfElements = _NumOfElements - 1, -1 < (int)_NumOfElements) {
      iVar6 = 1;
      if (0 < (int)_NumOfElements) {
        do {
          pvVar1 = (void *)(*param_1 + iVar6 * 8);
          iVar5 = (*param_2)((void *)((int)pvVar1 + -8),pvVar1);
          if (iVar5 < 0) {
            iVar5 = *param_1;
            uVar3 = *(undefined4 *)(iVar5 + -4 + iVar6 * 8);
            puVar2 = (undefined4 *)(iVar5 + iVar6 * 8);
            uVar4 = puVar2[-2];
            puVar2[-2] = *(undefined4 *)(iVar5 + iVar6 * 8);
            puVar2[-1] = puVar2[1];
            *puVar2 = uVar4;
            puVar2[1] = uVar3;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 <= (int)_NumOfElements);
      }
    }
  }
  return;
}



void __thiscall
FUN_10243d50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  int local_c;
  undefined4 local_8;
  int iStack_4;
  
  local_c = 0;
  bVar5 = false;
  iVar1 = FUN_102da0e0(param_2,"slot3");
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_10243ad0(2);
    if ((piVar2 == (int *)0x0) ||
       (piVar2 = (int *)(**(code **)(*piVar2 + 0x240))(), piVar2 == (int *)0x0)) {
      local_c = *(int *)(param_1 + 0x480);
      iVar3 = 2;
    }
    else {
      iVar1 = (**(code **)(*piVar2 + 0x5a8))();
      if (iVar1 == 9) {
        local_c = *(int *)(param_1 + 0x480);
        bVar5 = true;
        iVar3 = 2;
      }
      else {
        iVar1 = (**(code **)(*piVar2 + 0x5a8))();
        if (iVar1 == 10) {
          local_c = *(int *)(param_1 + 0x484);
        }
        bVar5 = true;
        iVar3 = 2;
      }
    }
  }
  else {
    iVar1 = FUN_102da0e0(param_2,"slot4");
    if (iVar1 == 0) {
      local_c = *(int *)(param_1 + 0x47c);
      iVar1 = FUN_10243ad0(3);
      iVar3 = 3;
    }
    else {
      iVar1 = FUN_102da0e0(param_2,"slot5");
      if (iVar1 != 0) {
        return;
      }
      local_c = *(int *)(param_1 + 0x478);
      iVar1 = FUN_10243ad0(4);
      iVar3 = 4;
    }
    bVar5 = iVar1 != 0;
  }
  if (local_c != 0) {
    local_8 = 0xffffffff;
    if ((iVar3 != *(int *)(param_1 + 0x32c)) ||
       (*(float *)(param_1 + 0x330) <= *(float *)(PTR_DAT_10503500 + 0xc))) {
      if (!bVar5) {
        local_8 = *(undefined4 *)(param_1 + 0x462);
      }
    }
    else {
      iStack_4 = (int)ROUND(*(float *)(param_1 + 0x338));
      local_8 = CONCAT13((undefined1)iStack_4,0xffffff);
    }
    if (param_5 == '\0') {
      uVar4 = FUN_10362b70();
      FUN_10243880(param_3,param_4,uVar4,uVar4);
    }
    else {
      param_3 = FUN_10362b70();
      uVar4 = FUN_10362b70();
      FUN_10243960(param_3,param_4,uVar4,uVar4);
    }
    FUN_100f11e0(param_3,param_4,uVar4,uVar4,&local_8);
  }
  return;
}



int __thiscall FUN_10243f50(int *param_1,int param_2,undefined4 *param_3)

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
    *puVar2 = *param_3;
    puVar2[1] = param_3[1];
  }
  return param_2;
}



void FUN_10243fc0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6c0 == '\0') {
    DAT_105ba6c0 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "NumberFont";
    local_14 = "m_hNumberFont";
    local_10 = "vgui::HFont";
    local_c = "HudSelectionNumbers";
    local_4 = &LAB_10242980;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244020(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6c1 == '\0') {
    DAT_105ba6c1 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "TextFont";
    local_14 = "m_hTextFont";
    local_10 = "vgui::HFont";
    local_c = "HudSelectionText";
    local_4 = &LAB_102429a0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244080(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6c2 == '\0') {
    DAT_105ba6c2 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "LargeBoxWide";
    local_14 = "m_flLargeBoxWide";
    local_10 = "proportional_float";
    local_c = &DAT_103eed74;
    local_4 = &LAB_102429c0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102440e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6c3 == '\0') {
    DAT_105ba6c3 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "LargeBoxTall";
    local_14 = "m_flLargeBoxTall";
    local_10 = "proportional_float";
    local_c = &DAT_103ec75c;
    local_4 = &LAB_102429e0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244140(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6c4 == '\0') {
    DAT_105ba6c4 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "SmallBoxWide";
    local_14 = "m_flSmallBoxWide";
    local_10 = "proportional_float";
    local_c = &DAT_103eed74;
    local_4 = &LAB_10242a00;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102441a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6c5 == '\0') {
    DAT_105ba6c5 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "SmallBoxTall";
    local_14 = "m_flSmallBoxTall";
    local_10 = "proportional_float";
    local_c = &DAT_103ec4b8;
    local_4 = &LAB_10242a20;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244200(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6c6 == '\0') {
    DAT_105ba6c6 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "BoxDirection";
    local_14 = "m_iBoxDirection";
    local_10 = &DAT_103cdf38;
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10242a40;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244260(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6c7 == '\0') {
    DAT_105ba6c7 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "BoxGap";
    local_14 = "m_flBoxGap";
    local_10 = "proportional_float";
    local_c = &DAT_103f6230;
    local_4 = &LAB_10242a60;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102442c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6c8 == '\0') {
    DAT_105ba6c8 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "SelectionNumberXPos";
    local_14 = "m_flSelectionNumberXPos";
    local_10 = "proportional_float";
    local_c = &DAT_103f6d90;
    local_4 = &LAB_10242a80;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244320(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6c9 == '\0') {
    DAT_105ba6c9 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "SelectionNumberYPos";
    local_14 = "m_flSelectionNumberYPos";
    local_10 = "proportional_float";
    local_c = &DAT_103f6d90;
    local_4 = &LAB_10242aa0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244380(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6ca == '\0') {
    DAT_105ba6ca = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "IconXPos";
    local_14 = "m_flIconXPos";
    local_10 = "proportional_float";
    local_c = &DAT_103e05ec;
    local_4 = &LAB_10242ac0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102443e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6cb == '\0') {
    DAT_105ba6cb = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "IconYPos";
    local_14 = "m_flIconYPos";
    local_10 = "proportional_float";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10242ae0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244440(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6cc == '\0') {
    DAT_105ba6cc = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "Ammo1Font";
    local_14 = "m_hAmmo1Font";
    local_10 = "vgui::HFont";
    local_c = "HudAmmo";
    local_4 = &LAB_10242b00;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102444a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6cd == '\0') {
    DAT_105ba6cd = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "Ammo1Color";
    local_14 = "m_Ammo1Color";
    local_10 = "Color";
    local_c = "255 255 255 255";
    local_4 = &LAB_10242b20;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244500(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6ce == '\0') {
    DAT_105ba6ce = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "Ammo1XPos";
    local_14 = "m_flAmmo1XPos";
    local_10 = "proportional_float";
    local_c = &DAT_103e05ec;
    local_4 = &LAB_10242b40;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244560(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6cf == '\0') {
    DAT_105ba6cf = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "Ammo1YPos";
    local_14 = "m_flAmmo1YPos";
    local_10 = "proportional_float";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10242b60;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102445c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6d0 == '\0') {
    DAT_105ba6d0 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "Ammo2Font";
    local_14 = "m_hAmmo2Font";
    local_10 = "vgui::HFont";
    local_c = "HudSelectionText";
    local_4 = &LAB_10242b80;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244620(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6d1 == '\0') {
    DAT_105ba6d1 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "Ammo2Color";
    local_14 = "m_Ammo2Color";
    local_10 = "Color";
    local_c = "128 128 128 255";
    local_4 = &LAB_10242ba0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244680(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6d2 == '\0') {
    DAT_105ba6d2 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "Ammo2XPos";
    local_14 = "m_flAmmo2XPos";
    local_10 = "proportional_float";
    local_c = &DAT_103e05ec;
    local_4 = &LAB_10242bc0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102446e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6d3 == '\0') {
    DAT_105ba6d3 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "Ammo2YPos";
    local_14 = "m_flAmmo2YPos";
    local_10 = "proportional_float";
    local_c = &DAT_103e05ac;
    local_4 = &LAB_10242be0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244740(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6d4 == '\0') {
    DAT_105ba6d4 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "TextYPos";
    local_14 = "m_flTextYPos";
    local_10 = "proportional_float";
    local_c = &DAT_104497e4;
    local_4 = &LAB_10242c00;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102447a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6d5 == '\0') {
    DAT_105ba6d5 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "Alpha";
    local_14 = "m_flAlphaOverride";
    local_10 = "float";
    local_c = &DAT_103eeb30;
    local_4 = &LAB_10242c20;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244800(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6d6 == '\0') {
    DAT_105ba6d6 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "SelectionAlpha";
    local_14 = "m_flSelectionAlphaOverride";
    local_10 = "float";
    local_c = &DAT_103eeb30;
    local_4 = &LAB_10242c40;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244860(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6d7 == '\0') {
    DAT_105ba6d7 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "TextColor";
    local_14 = "m_TextColor";
    local_10 = "Color";
    local_c = "SelectionTextFg";
    local_4 = &LAB_10242c60;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102448c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6d8 == '\0') {
    DAT_105ba6d8 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "NumberColor";
    local_14 = "m_NumberColor";
    local_10 = "Color";
    local_c = "SelectionNumberFg";
    local_4 = &LAB_10242c80;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244920(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6d9 == '\0') {
    DAT_105ba6d9 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "EmptyBoxColor";
    local_14 = "m_EmptyBoxColor";
    local_10 = "Color";
    local_c = "SelectionEmptyBoxBg";
    local_4 = &LAB_10242ca0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244980(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6da == '\0') {
    DAT_105ba6da = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "BoxColor";
    local_14 = "m_BoxColor";
    local_10 = "Color";
    local_c = "SelectionBoxBg";
    local_4 = &LAB_10242cc0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102449e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6db == '\0') {
    DAT_105ba6db = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "SelectedBoxClor";
    local_14 = "m_SelectedBoxColor";
    local_10 = "Color";
    local_c = "SelectionSelectedBoxBg";
    local_4 = &LAB_10242ce0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244a40(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6dc == '\0') {
    DAT_105ba6dc = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "SelectionGrowTime";
    local_14 = "m_flWeaponPickupGrowTime";
    local_10 = "float";
    local_c = &DAT_103d0800;
    local_4 = &LAB_10242d00;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244aa0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6dd == '\0') {
    DAT_105ba6dd = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "TextScan";
    local_14 = "m_flTextScan";
    local_10 = "float";
    local_c = &DAT_103c6c5c;
    local_4 = &LAB_10242d20;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244b00(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6de == '\0') {
    DAT_105ba6de = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "MaxSlots";
    local_14 = "m_iMaxSlots";
    local_10 = &DAT_103cdf38;
    local_c = &DAT_103faa0c;
    local_4 = &LAB_10242d40;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244b60(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6df == '\0') {
    DAT_105ba6df = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "PlaySelectSounds";
    local_14 = "m_bPlaySelectionSounds";
    local_10 = &DAT_103cdf18;
    local_c = &DAT_103c5804;
    local_4 = &LAB_10242d60;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244bc0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6e0 == '\0') {
    DAT_105ba6e0 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "pulse_alpha";
    local_14 = "m_flPulseAlpha";
    local_10 = "float";
    local_c = &DAT_103c6c5c;
    local_4 = &LAB_10242d80;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244c20(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6e1 == '\0') {
    DAT_105ba6e1 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "PrimaryWeaponsYPos";
    local_14 = "m_iPrimaryWeaponsYPos";
    local_10 = "proportional_int";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10242da0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244c80(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6e2 == '\0') {
    DAT_105ba6e2 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "PrimaryWeaponBoxWide";
    local_14 = "m_iPrimaryWeaponBoxWide";
    local_10 = "proportional_int";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10242dc0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244ce0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6e3 == '\0') {
    DAT_105ba6e3 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "PrimaryWeaponBoxTall";
    local_14 = "m_iPrimaryWeaponBoxTall";
    local_10 = "proportional_int";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10242de0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244d40(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6e4 == '\0') {
    DAT_105ba6e4 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "PrimaryWeaponWide";
    local_14 = "m_iPrimaryWeaponWide";
    local_10 = "proportional_int";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10242e00;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244da0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6e5 == '\0') {
    DAT_105ba6e5 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "PrimaryWeaponTall";
    local_14 = "m_iPrimaryWeaponTall";
    local_10 = "proportional_int";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10242e20;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244e00(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6e6 == '\0') {
    DAT_105ba6e6 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "PrimaryAmmoFont";
    local_14 = "m_hPrimaryAmmoFont";
    local_10 = "vgui::HFont";
    local_c = "FrameTitle";
    local_4 = &LAB_10242e40;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244e60(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6e7 == '\0') {
    DAT_105ba6e7 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "PistolAmmoFont";
    local_14 = "m_hPistolAmmoFont";
    local_10 = "vgui::HFont";
    local_c = "HudAmmo";
    local_4 = &LAB_10242e60;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244ec0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6e8 == '\0') {
    DAT_105ba6e8 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "ReserveAmmoYPos";
    local_14 = "m_iReserveAmmoYPos";
    local_10 = "proportional_int";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10242e80;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244f20(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6e9 == '\0') {
    DAT_105ba6e9 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "PrimaryWeaponAmmoX";
    local_14 = "m_iPrimaryWeaponAmmoX";
    local_10 = "proportional_int";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10242ea0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244f80(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6ea == '\0') {
    DAT_105ba6ea = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "PistolBoxWide";
    local_14 = "m_iPistolBoxWide";
    local_10 = "proportional_int";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10242ec0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10244fe0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6eb == '\0') {
    DAT_105ba6eb = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "PistolBoxTall";
    local_14 = "m_iPistolBoxTall";
    local_10 = "proportional_int";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10242ee0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10245040(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6ec == '\0') {
    DAT_105ba6ec = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "PistolWide";
    local_14 = "m_iPistolWide";
    local_10 = "proportional_int";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10242f00;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102450a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6ed == '\0') {
    DAT_105ba6ed = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "PrimaryBindingXPos";
    local_14 = "m_flPrimaryBindingXPos";
    local_10 = "proportional_float";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10242f20;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10245100(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6ee == '\0') {
    DAT_105ba6ee = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "PrimaryBindingYPos";
    local_14 = "m_flPrimaryBindingYPos";
    local_10 = "proportional_float";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10242f40;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10245160(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6ef == '\0') {
    DAT_105ba6ef = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "DPadXPos";
    local_14 = "m_flDPadXPos";
    local_10 = "proportional_float";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10242f60;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102451c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined1 *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6f0 == '\0') {
    DAT_105ba6f0 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "DPadYPos";
    local_14 = "m_flDPadYPos";
    local_10 = "proportional_float";
    local_c = &DAT_103b6c60;
    local_4 = &LAB_10242f80;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10245220(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6f1 == '\0') {
    DAT_105ba6f1 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "RightSideIndent";
    local_14 = "m_flRightSideIndent";
    local_10 = "proportional_float";
    local_c = &DAT_103d0774;
    local_4 = &LAB_10242fa0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10245280(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6f2 == '\0') {
    DAT_105ba6f2 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "IconSize";
    local_14 = "m_flIconSize";
    local_10 = "proportional_float";
    local_c = &DAT_103ec4b8;
    local_4 = &LAB_10242fc0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102452e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6f3 == '\0') {
    DAT_105ba6f3 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "BindingsFont";
    local_14 = "m_hBindingsFont";
    local_10 = "vgui::HFont";
    local_c = "GameUIButtons";
    local_4 = &LAB_10242fe0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10245340(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6f4 == '\0') {
    DAT_105ba6f4 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "ReserveAmmoColor";
    local_14 = "m_ReserveAmmoColor";
    local_10 = "Color";
    local_c = "128 128 128 255";
    local_4 = &LAB_10243000;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102453a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba6f5 == '\0') {
    DAT_105ba6f5 = '\x01';
    iVar1 = FUN_1028eae0("CHudWeaponSelection");
    local_18 = "InactiveItemColor";
    local_14 = "m_InactiveItemSlotColor";
    local_10 = "Color";
    local_c = "100 100 100 255";
    local_4 = &LAB_10243020;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10245400(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  FUN_10193ca0(param_2);
  FUN_102899c0(0,"HudWeaponSelection");
  puVar1 = param_1 + 0x61;
  *puVar1 = &PTR_LAB_10448f88;
  *param_1 = &PTR_FUN_104492c4;
  param_1[0x12] = &PTR_FUN_10448f94;
  *puVar1 = &PTR_LAB_10449374;
  if (DAT_105ba6a8 == '\0') {
    DAT_105ba6a8 = '\x01';
    iVar2 = FUN_10288960("CHudWeaponSelection");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_10242970;
    uVar3 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105ba6b4 == '\0') {
    DAT_105ba6b4 = '\x01';
    iVar2 = FUN_1028eae0("CHudWeaponSelection");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_10242970;
    uVar3 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_105ba6b5 == '\0') {
    DAT_105ba6b5 = '\x01';
    iVar2 = FUN_102889a0("CHudWeaponSelection");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_10242970;
    uVar3 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  FUN_10243fc0();
  FUN_10244020();
  FUN_10244080();
  FUN_102440e0();
  FUN_10244140();
  FUN_102441a0();
  FUN_10244200();
  FUN_10244260();
  FUN_102442c0();
  FUN_10244320();
  FUN_10244380();
  FUN_102443e0();
  FUN_10244440();
  FUN_102444a0();
  *(undefined4 *)((int)param_1 + 0x1f1) = 0;
  FUN_10244500();
  FUN_10244560();
  FUN_102445c0();
  FUN_10244620();
  *(undefined4 *)((int)param_1 + 0x20d) = 0;
  FUN_10244680();
  FUN_102446e0();
  FUN_10244740();
  FUN_102447a0();
  FUN_10244800();
  FUN_10244860();
  *(undefined4 *)((int)param_1 + 0x239) = 0;
  FUN_102448c0();
  *(undefined4 *)((int)param_1 + 0x23e) = 0;
  FUN_10244920();
  *(undefined4 *)((int)param_1 + 0x243) = 0;
  FUN_10244980();
  param_1[0x92] = 0;
  FUN_102449e0();
  *(undefined4 *)((int)param_1 + 0x24d) = 0;
  FUN_10244a40();
  FUN_10244aa0();
  FUN_10244b00();
  FUN_10244b60();
  FUN_10244bc0();
  FUN_10244c20();
  FUN_10244c80();
  FUN_10244ce0();
  FUN_10244d40();
  FUN_10244da0();
  FUN_10244e00();
  FUN_10244e60();
  FUN_10244ec0();
  FUN_10244f20();
  FUN_10244f80();
  FUN_10244fe0();
  FUN_10245040();
  FUN_102450a0();
  FUN_10245100();
  FUN_10245160();
  FUN_102451c0();
  FUN_10245220();
  FUN_10245280();
  FUN_102452e0();
  FUN_10245340();
  *(undefined4 *)((int)param_1 + 0x45d) = 0;
  FUN_102453a0();
  *(undefined4 *)((int)param_1 + 0x462) = 0;
  piVar4 = (int *)FUN_101d53a0();
  uVar3 = (**(code **)(*piVar4 + 0x2c))();
  FUN_1027b290(uVar3);
  FUN_100f1000(0x11);
  puVar5 = param_1 + 0x9b;
  for (iVar2 = 0x30; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  param_1[0xcc] = 0;
  param_1[0xcb] = 0xffffffff;
  param_1[0xd0] = 0;
  param_1[0xcf] = 0;
  *(undefined2 *)(param_1 + 0xd1) = 0;
  (**(code **)(*(int *)PTR_DAT_1050350c + 4))(puVar1,"lastinv");
  return param_1;
}



void FUN_102456a0(int param_1,char param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iStack_8;
  int *piStack_4;
  
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar4 = thunk_FUN_1005dfb0(0xffffffff);
  if (iVar4 != 0) {
    puVar5 = (uint *)(iVar4 + 0xd5c);
    do {
      uVar2 = *puVar5;
      if ((((uVar2 != 0xffffffff) &&
           (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0))
          && (piVar1[1] == uVar2 >> 0xc)) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
        cVar3 = (**(code **)(*piVar1 + 0x34c))();
        if (cVar3 != '\0') {
          if (param_2 != '\0') {
            cVar3 = (**(code **)(*piVar1 + 0x3ac))();
            if (cVar3 == '\0') goto LAB_10245736;
          }
          iStack_8 = iVar6;
          piStack_4 = piVar1;
          FUN_10243f50(*(undefined4 *)(param_1 + 0xc),&iStack_8);
        }
      }
LAB_10245736:
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar6 < 0x1e);
    FUN_10243cb0(FUN_10243170);
  }
  return;
}



void FUN_10245760(int param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iStack_8;
  int *piStack_4;
  
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar4 = thunk_FUN_1005dfb0(0xffffffff);
  if (iVar4 != 0) {
    puVar5 = (uint *)(iVar4 + 0xd5c);
    do {
      uVar2 = *puVar5;
      if ((((uVar2 != 0xffffffff) &&
           (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0))
          && (piVar1[1] == uVar2 >> 0xc)) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
        cVar3 = (**(code **)(*piVar1 + 0x34c))();
        if (cVar3 != '\0') {
          cVar3 = (**(code **)(*piVar1 + 0x3ac))();
          if (cVar3 != '\0') {
            iVar4 = (**(code **)(*piVar1 + 0x4b4))();
            if (iVar4 != 0) {
              iVar4 = (**(code **)(*piVar1 + 0x4b4))();
              if (iVar4 != 1) goto LAB_1024581b;
            }
            iStack_8 = iVar6;
            piStack_4 = piVar1;
            FUN_10243f50(*(undefined4 *)(param_1 + 0xc),&iStack_8);
          }
        }
      }
LAB_1024581b:
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar6 < 0x1e);
    FUN_10243cb0(FUN_10243170);
  }
  return;
}



void FUN_10245840(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iStack_8;
  int *piStack_4;
  
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar4 = thunk_FUN_1005dfb0(0xffffffff);
  if (iVar4 != 0) {
    puVar5 = (uint *)(iVar4 + 0xd5c);
    do {
      uVar2 = *puVar5;
      if ((((uVar2 != 0xffffffff) &&
           (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0))
          && (piVar1[1] == uVar2 >> 0xc)) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
        cVar3 = (**(code **)(*piVar1 + 0x34c))();
        if (cVar3 != '\0') {
          iVar4 = (**(code **)(*piVar1 + 0x4b4))();
          if (iVar4 == param_2) {
            iStack_8 = iVar6;
            piStack_4 = piVar1;
            FUN_10243f50(*(undefined4 *)(param_1 + 0xc),&iStack_8);
          }
        }
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar6 < 0x1e);
    FUN_10243cb0(FUN_10243170);
  }
  return;
}



undefined4 FUN_102461b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_14 [5];
  
  iVar2 = FUN_1005dfb0(0xffffffff);
  if (iVar2 == 0) {
    return 0;
  }
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  local_14[4] = 0;
  FUN_102456a0(local_14,1);
  if (local_14[3] == 0) {
    FUN_100918b0();
    return 0;
  }
  if (param_3 == 0) {
    uVar1 = *(undefined4 *)(local_14[0] + 4);
    FUN_100918b0();
    return uVar1;
  }
  iVar3 = 0;
  iVar2 = 1;
  if (0 < local_14[3]) {
    piVar4 = (int *)(local_14[0] + 4);
    do {
      if (*piVar4 == param_3) {
        iVar2 = iVar3;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 2;
    } while (iVar3 < local_14[3]);
  }
  iVar2 = iVar2 + -1;
  if (iVar2 < 0) {
    iVar2 = local_14[3] + -1;
  }
  uVar1 = *(undefined4 *)(local_14[0] + 4 + iVar2 * 8);
  FUN_100918b0();
  return uVar1;
}



undefined4 FUN_10246280(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_14 [5];
  
  iVar2 = FUN_1005dfb0(0xffffffff);
  if (iVar2 == 0) {
    return 0;
  }
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  local_14[4] = 0;
  FUN_102456a0(local_14,1);
  if (local_14[3] == 0) {
    FUN_100918b0();
    return 0;
  }
  if (param_3 == 0) {
    uVar1 = *(undefined4 *)(local_14[0] + 4);
    FUN_100918b0();
    return uVar1;
  }
  iVar2 = -1;
  iVar3 = 0;
  if (0 < local_14[3]) {
    piVar4 = (int *)(local_14[0] + 4);
    do {
      if (*piVar4 == param_3) {
        iVar2 = iVar3;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 2;
    } while (iVar3 < local_14[3]);
  }
  iVar2 = iVar2 + 1;
  if (local_14[3] <= iVar2) {
    iVar2 = 0;
  }
  uVar1 = *(undefined4 *)(local_14[0] + 4 + iVar2 * 8);
  FUN_100918b0();
  return uVar1;
}



void FUN_10246540(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int local_14 [5];
  
  piVar3 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if ((piVar3 != (int *)0x0) && (cVar2 = FUN_1005e5c0(), cVar2 == '\0')) {
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    local_14[3] = 0;
    local_14[4] = 0;
    FUN_10245760(local_14);
    iVar1 = local_14[3];
    if (local_14[3] != 0) {
      iVar4 = (**(code **)(*piVar3 + 0x390))();
      if (iVar4 == 0) {
        uVar6 = *(undefined4 *)(local_14[0] + -4 + iVar1 * 8);
      }
      else {
        iVar7 = 0;
        if (0 < iVar1) {
          piVar3 = (int *)(local_14[0] + 4);
          iVar5 = 0;
          do {
            if (*piVar3 == iVar4) {
              iVar7 = iVar5;
              break;
            }
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 2;
          } while (iVar5 < iVar1);
        }
        iVar7 = iVar7 + -1;
        if (iVar7 < 0) {
          iVar7 = iVar1 + -1;
        }
        uVar6 = *(undefined4 *)(local_14[0] + 4 + iVar7 * 8);
      }
      (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x24))(uVar6);
    }
    FUN_100918b0();
  }
  return;
}



void FUN_10246600(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int local_14 [5];
  
  piVar3 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if ((piVar3 != (int *)0x0) && (cVar2 = FUN_1005e5c0(), cVar2 == '\0')) {
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    local_14[3] = 0;
    local_14[4] = 0;
    FUN_10245840(local_14,param_1 + -1);
    iVar1 = local_14[3];
    if (local_14[3] != 0) {
      iVar4 = (**(code **)(*piVar3 + 0x390))();
      if (iVar4 == 0) {
        uVar6 = *(undefined4 *)(local_14[0] + -4 + iVar1 * 8);
      }
      else {
        iVar7 = 0;
        iVar5 = 0;
        if (0 < iVar1) {
          piVar3 = (int *)(local_14[0] + 4);
          do {
            if (*piVar3 == iVar4) {
              iVar7 = iVar5;
              break;
            }
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 2;
          } while (iVar5 < iVar1);
        }
        iVar7 = iVar7 + -1;
        if (iVar7 < 0) {
          iVar7 = iVar1 + -1;
        }
        uVar6 = *(undefined4 *)(local_14[0] + 4 + iVar7 * 8);
      }
      (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x24))(uVar6);
    }
    FUN_100918b0();
  }
  return;
}



undefined4 * __thiscall FUN_10246750(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_10292f60(0,"HudZombieHealth");
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_10449d4c;
  param_1[0x5b] = &PTR_LAB_10449cfc;
  if (DAT_105ba708 == '\0') {
    DAT_105ba708 = '\x01';
    iVar1 = FUN_10288960("CHudZombieHealth");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10246710;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105ba709 == '\0') {
    DAT_105ba709 = '\x01';
    iVar1 = FUN_1028eae0("CHudZombieHealth");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10246710;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105ba70a == '\0') {
    DAT_105ba70a = '\x01';
    iVar1 = FUN_102889a0("CHudZombieHealth");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10246710;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0x10);
  param_1[0x6b] = 6;
  param_1[0x6a] = 0;
  param_1[0x6d] = 0xffffffff;
  return param_1;
}



void __fastcall FUN_10246940(int *param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uStack_24;
  
  uVar9 = 1;
  uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
  uVar4 = FUN_10306cd0(uVar3);
  FUN_100a1570(".\\Terror\\HUD\\ZombieHealth.cpp",0xa4,uVar4,uVar3,uVar9);
  piVar5 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  if (piVar5 == (int *)0x0) goto LAB_10246a68;
  iVar7 = param_1[0x6b];
  iVar6 = (**(code **)(*piVar5 + 0x37c))();
  param_1[0x6b] = iVar6;
  if (iVar6 != iVar7) {
    (**(code **)(*param_1 + 0xf8))(1,1);
  }
  if (param_1[0x6a] != 0) {
    iVar7 = (**(code **)(*piVar5 + 0x1c4))();
    if (iVar7 != param_1[0x6d]) {
      pcVar1 = *(code **)(*param_1 + 0x368);
      param_1[0x6d] = iVar7;
      (*pcVar1)("HealthNumber",iVar7);
    }
    uVar8 = 1;
    uVar9 = 0;
    uVar4 = 0;
    uVar3 = (**(code **)(*piVar5 + 0x1cc))(0,0,1);
    FUN_10229c80(iVar7,0,uVar3,uVar4,uVar9,uVar8);
  }
  cVar2 = (**(code **)(*piVar5 + 0x4d8))();
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*piVar5 + 0x4d4))();
    if (cVar2 != '\0') goto LAB_10246a33;
LAB_10246a4a:
    uStack_24 = 0;
  }
  else {
LAB_10246a33:
    if (((*(byte *)(piVar5 + 0x32) & 1) == 0) ||
       (uStack_24 = 1, (*(byte *)(piVar5 + 0x43e) & 4) == 0)) goto LAB_10246a4a;
  }
  if ((int *)param_1[0x6c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6c] + 0x80))(uStack_24);
  }
LAB_10246a68:
  FUN_100a16c0();
  return;
}



void __fastcall FUN_10246d70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  int iVar3;
  undefined4 uStack_18;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [12];
  
  uStack_18 = 0x10246d7b;
  FUN_10119b00();
  if ((*(int *)(param_1 + 0x1b4) != 0) && (*(int *)(param_1 + 0x1ac) != 0)) {
    uStack_18 = 0;
    (**(code **)(**(int **)(param_1 + 0x1b4) + 0xf8))(1);
    if (*(int *)(param_1 + 0x1b8) != 0) {
      FUN_1027aef0(&uStack_18,auStack_10);
      iVar1 = FUN_1027bff0();
      iVar3 = iVar1 + *(int *)(param_1 + 0x1d0) + uStack_18;
      FUN_1027aef0(auStack_c,auStack_10 + -4);
      uVar2 = FUN_1027c020();
      iVar1 = FUN_1027bff0(uVar2);
      FUN_1027af80(iVar3,unaff_ESI,(iVar1 + *(int *)(param_1 + 0x1d0) * -2) - iVar3,uVar2);
    }
  }
  return;
}



void FUN_10246e70(undefined4 param_1,undefined4 param_2)

{
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027c8a0(0);
  FUN_1027e570(param_1,param_2);
  return;
}



void FUN_10246eb0(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53c0();
    uVar5 = 0;
    pcVar3 = "scores";
    (**(code **)(*piVar2 + 0x2c))("scores",0);
    uVar5 = FUN_1027eb00(pcVar3,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53c0();
    uVar5 = 0;
    pcVar3 = "fullscreen_vs_scoreboard";
    (**(code **)(*piVar2 + 0x2c))("fullscreen_vs_scoreboard",0);
    uVar5 = FUN_1027eb00(pcVar3,uVar5);
    FUN_1027c8a0(uVar5);
  }
  iVar1 = FUN_1027c860();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_101d53a0();
    uVar5 = 0;
    puVar4 = &DAT_103cf3b4;
    (**(code **)(*piVar2 + 0x2c))(&DAT_103cf3b4,0);
    uVar5 = FUN_1027eb00(puVar4,uVar5);
    FUN_1027c8a0(uVar5);
  }
  return;
}



undefined4 FUN_10246f60(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((param_1 == (int *)0x0) || (iVar2 = (**(code **)(*param_1 + 0x130))(), iVar2 != 3)) {
    return 0;
  }
  if (DAT_10548328 == 0) {
    return 0;
  }
  iVar2 = FUN_1027c860();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_1027c860();
    cVar1 = (**(code **)(*piVar3 + 0x84))();
    if (cVar1 != '\0') {
      return 0;
    }
  }
  if (0 < *(int *)(DAT_105ba76c + 0x30)) {
    return 1;
  }
  uVar4 = FUN_100a8640();
  cVar1 = FUN_10208db0(uVar4);
  if ((cVar1 == '\0') || (iVar2 = FUN_10208de0(), iVar2 == 0)) {
    return 0;
  }
  iVar2 = FUN_10208de0();
  iVar5 = FUN_100a8640();
  if ((iVar2 == iVar5) || (cVar1 = (**(code **)(*param_1 + 0x380))(), cVar1 == '\0')) {
    return 1;
  }
  return 0;
}



undefined4 __thiscall FUN_10247030(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (((param_2 == (int *)0x0) || (iVar2 = (**(code **)(*param_2 + 0x130))(), iVar2 != 3)) ||
     (cVar1 = (**(code **)(**(int **)(param_1 + 0x1b0) + 0x84))(), cVar1 != '\0')) {
    return 0;
  }
  iVar2 = FUN_1027c860();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_1027c860();
    cVar1 = (**(code **)(*piVar3 + 0x84))();
    if (cVar1 != '\0') {
      return 0;
    }
  }
  if (*(int *)(DAT_105ba76c + 0x30) < 0) {
    return 1;
  }
  cVar1 = (**(code **)(*param_2 + 0x380))();
  if (((cVar1 != '\0') && (2 < *(byte *)((int)param_2 + 0x11e))) &&
     (((*(byte *)(param_2 + 0x32) & 1) == 0 && (cVar1 = FUN_1021c520(), cVar1 == '\0')))) {
    return 1;
  }
  if (((char)param_2[0x65b] == '\0') || (*(char *)((int)param_2 + 0x11f) != '\0')) {
    return 0;
  }
  return 1;
}



void __fastcall FUN_10247100(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcStack_160;
  char *pcStack_15c;
  undefined1 auStack_124 [292];
  
  thunk_FUN_1005dfb0();
  iVar5 = DAT_10548328;
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if ((cVar1 == '\0') || (cVar1 = FUN_10246f60(), cVar1 == '\0')) {
    (**(code **)(*(int *)param_1[0x6c] + 0x80))();
    param_1[0x6f] = -1;
    return;
  }
  (**(code **)(*(int *)param_1[0x6c] + 0x80))();
  iVar2 = FUN_10208de0();
  if (param_1[0x6f] == iVar2) {
    return;
  }
  iVar2 = FUN_10208de0();
  iVar3 = FUN_100a8640();
  if ((iVar3 == iVar2) || (*(int *)(DAT_105ba76c + 0x30) == 1)) {
    iVar5 = *(int *)param_1[0x6c];
    pcStack_15c = (char *)0x10247276;
    pcStack_15c = (char *)(**(code **)(*DAT_105c5e48 + 8))();
    pcStack_160 = "tanktitle";
    (**(code **)(iVar5 + 0x36c))();
    iVar5 = *(int *)param_1[0x6c];
    uVar4 = (**(code **)(*DAT_105c5e48 + 8))("#L4D_tank_take_control_tip");
    (**(code **)(iVar5 + 0x36c))("tanktext",uVar4);
    iVar5 = FUN_10208de0();
    param_1[0x6f] = iVar5;
    return;
  }
  iVar2 = *(int *)param_1[0x6c];
  pcStack_15c = "#L4D_tank_awoken";
  pcStack_160 = (char *)0x102471a6;
  pcStack_160 = (char *)(**(code **)(*DAT_105c5e48 + 8))();
  (**(code **)(iVar2 + 0x36c))("tanktitle");
  iVar5 = *(int *)(iVar5 + 0x5d8);
  iVar2 = *DAT_105c5e48;
  uVar4 = FUN_10208de0(auStack_124 + -0x2c,0x40);
  uVar4 = (**(code **)(iVar5 + 0x20))(uVar4);
  (**(code **)(iVar2 + 0x10))(uVar4);
  iVar5 = *DAT_105c5e48;
  uVar4 = (**(code **)(iVar5 + 8))("#L4D_tank_is_becoming",1,&pcStack_160);
  (**(code **)(iVar5 + 0x24))(DAT_105c5e48,auStack_124,0x100,uVar4);
  (**(code **)(*(int *)param_1[0x6c] + 0x36c))("tanktext",auStack_124);
  iVar5 = FUN_10208de0();
  param_1[0x6f] = iVar5;
  return;
}



void __fastcall FUN_10247300(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  
  uVar2 = thunk_FUN_1005dfb0(0xffffffff);
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if ((cVar1 == '\0') || (cVar1 = FUN_10247030(uVar2), cVar1 == '\0')) {
    (**(code **)(*(int *)param_1[0x6b] + 0x80))(0);
    return;
  }
  cVar1 = (**(code **)(*(int *)param_1[0x6b] + 0x84))();
  if (cVar1 != '\0') {
    return;
  }
  (**(code **)(*(int *)param_1[0x6b] + 0x80))(1);
  uVar7 = 0;
  ppuVar6 = &PTR_PTR_1051259c;
  ppuVar5 = &PTR_PTR_104fb0bc;
  uVar4 = 0;
  uVar2 = FUN_1027eb00("SurvivorsImage",1);
  iVar3 = ___RTDynamicCast(uVar2,uVar4,ppuVar5,ppuVar6,uVar7);
  if (iVar3 == 0) {
    return;
  }
  cVar1 = FUN_101fc490(5);
  if (cVar1 != '\0') {
    FUN_101ca650("tip_tank_incap");
    return;
  }
  cVar1 = FUN_101fc490(2);
  if (cVar1 != '\0') {
    FUN_101ca650("tip_boomer");
    return;
  }
  cVar1 = FUN_101fc490(1);
  if (cVar1 != '\0') {
    FUN_101ca650("tip_smoker");
    return;
  }
  cVar1 = FUN_101fc490(3);
  if (cVar1 == '\0') {
    FUN_101ca650("tip_crouch");
    return;
  }
  FUN_101ca650("tip_hunter");
  return;
}



uint __fastcall FUN_10247420(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  *(undefined4 *)(param_1 + 0x3c) = 6;
  if (*(int *)(DAT_105ba76c + 0x30) != 0) {
    return CONCAT31((int3)((uint)DAT_105ba76c >> 8),1);
  }
  FUN_10246eb0();
  iVar2 = FUN_1027c860();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_1027c860();
    uVar4 = (**(code **)(*piVar3 + 0x84))();
    if ((char)uVar4 != '\0') goto LAB_10247512;
  }
  iVar2 = FUN_1027c860();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_1027c860();
    uVar4 = (**(code **)(*piVar3 + 0x84))();
    if ((char)uVar4 != '\0') goto LAB_10247512;
  }
  piVar3 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  uVar4 = 0;
  if (piVar3 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar3 + 0x130))();
    if (uVar4 == 3) {
      cVar1 = FUN_10247030(piVar3);
      if (cVar1 != '\0') {
        uVar4 = FUN_100f4aa0();
        return uVar4;
      }
      cVar1 = FUN_10246f60(piVar3);
      if (cVar1 != '\0') {
        uVar4 = FUN_100f4aa0();
        return uVar4;
      }
      iVar2 = FUN_1027c860();
      uVar4 = 0;
      if (iVar2 != 0) {
        piVar3 = (int *)FUN_1027c860();
        uVar4 = (**(code **)(*piVar3 + 0x84))();
        if ((char)uVar4 != '\0') {
          uVar4 = FUN_100f4aa0();
          return uVar4;
        }
      }
    }
  }
LAB_10247512:
  return uVar4 & 0xffffff00;
}



void FUN_10247520(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  uVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))(1);
  uVar2 = FUN_10306cd0(uVar1);
  FUN_100a1570(".\\Terror\\HUD\\ZombiePanel.cpp",0x104,uVar2,uVar1,uVar3);
  FUN_10247100();
  FUN_10247300();
  FUN_100a16c0();
  return;
}



void FUN_10247580(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba73b == '\0') {
    DAT_105ba73b = '\x01';
    iVar1 = FUN_1028eae0("CHudZombiePanel");
    local_18 = "padding";
    local_14 = "m_iPadding";
    local_10 = "proportional_int";
    local_c = &DAT_103f6d90;
    local_4 = &LAB_10246c70;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_102475e0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_10292f60(0,"HudZombiePanel");
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_1044a35c;
  param_1[0x5b] = &PTR_LAB_1044a30c;
  if (DAT_105ba738 == '\0') {
    DAT_105ba738 = '\x01';
    iVar1 = FUN_10288960("CHudZombiePanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10246c60;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105ba739 == '\0') {
    DAT_105ba739 = '\x01';
    iVar1 = FUN_1028eae0("CHudZombiePanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10246c60;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105ba73a == '\0') {
    DAT_105ba73a = '\x01';
    iVar1 = FUN_102889a0("CHudZombiePanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10246c60;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x70] = 0xffffffff;
  param_1[0x71] = 0xffffffff;
  param_1[0x72] = 0xffffffff;
  FUN_10247580();
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0x40);
  iVar1 = FUN_10001090(0x16c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10292f60(param_1,"TankTakeover");
  }
  param_1[0x6c] = uVar2;
  iVar1 = FUN_10001090(0x16c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_10292f60(param_1,"TooFarFromSurvivors");
  }
  param_1[0x6b] = uVar2;
  param_1[0x6f] = 0xffffffff;
  (**(code **)(*(int *)param_1[0x6c] + 0x370))("tanktitle",&DAT_103b65cf);
  (**(code **)(*(int *)param_1[0x6c] + 0x370))("tanktext",&DAT_103b65cf);
  iVar1 = FUN_10001090(0x578);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_1024a0a0(param_1[0x6b],"UseBind");
  }
  param_1[0x6d] = piVar3;
  (**(code **)(*piVar3 + 0xb0))(param_1);
  param_1[0x6e] = 0;
  param_1[0x6a] = 6;
  return param_1;
}



void __fastcall FUN_102478b0(int param_1)

{
  int iVar1;
  
  FUN_10119b00();
  iVar1 = 0;
  do {
    FUN_1027aec0(*(int *)(param_1 + 0x1b8) * iVar1,0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return;
}



undefined4 * __thiscall FUN_10247970(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1044a79c;
  param_1[0x5b] = &PTR_LAB_1044a74c;
  FUN_100f41f0();
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __fastcall FUN_102479b0(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  if (DAT_10548328 != 0) {
    piVar2 = (int *)thunk_FUN_1005dfb0(0xffffffff);
    iVar7 = 1;
    iVar5 = 0;
    if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
      piVar6 = (int *)(param_1 + 0x1a8);
      do {
        if (2 < iVar5) goto LAB_10247ae0;
        cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x18))(iVar7);
        if ((((((cVar1 == '\0') && (piVar3 = (int *)FUN_1016d050(iVar7), piVar3 != (int *)0x0)) &&
              (cVar1 = (**(code **)(*piVar3 + 0x220))(), cVar1 != '\0')) &&
             ((cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar7), cVar1 != '\0' &&
              (iVar4 = (**(code **)(*piVar3 + 0x130))(), iVar4 == 3)))) &&
            ((piVar3 != piVar2 || (*(int *)(DAT_105ba7f4 + 0x30) != 0)))) &&
           ((cVar1 = FUN_1005e1f0(piVar3), cVar1 == '\0' || (*(int *)(DAT_105ba7f4 + 0x30) != 0))))
        {
          iVar5 = iVar5 + 1;
          *(int *)(*piVar6 + 0x170) = iVar7;
          piVar6 = piVar6 + 1;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 <= *(int *)(PTR_DAT_10503500 + 0x14));
    }
    if (iVar5 < 3) {
      piVar2 = (int *)(param_1 + 0x1a8 + iVar5 * 4);
      iVar5 = 3 - iVar5;
      do {
        iVar7 = *piVar2;
        piVar2 = piVar2 + 1;
        iVar5 = iVar5 + -1;
        *(undefined4 *)(iVar7 + 0x170) = 0;
      } while (iVar5 != 0);
    }
LAB_10247ae0:
    iVar5 = 3;
    do {
      FUN_10248210();
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}



uint FUN_10247b10(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar1 = (int *)thunk_FUN_1005dfb0(0xffffffff);
  uVar2 = 0;
  if ((piVar1 == (int *)0x0) || (uVar2 = (**(code **)(*piVar1 + 0x130))(), uVar2 != 3)) {
    return uVar2 & 0xffffff00;
  }
  uVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  if (uVar2 != 0xffffffff) {
    for (uVar2 = FUN_1026b030(); uVar2 != 0xffffffff; uVar2 = FUN_10171a10(uVar2)) {
      uVar5 = 0;
      uVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\Terror\\HUD\\ZombieTeamDisplay.cpp",100,uVar2,uVar3,uVar5);
      piVar1 = (int *)thunk_FUN_1005dfb0(0xffffffff);
      if ((piVar1 != (int *)0x0) && (iVar4 = (**(code **)(*piVar1 + 0x130))(), iVar4 == 2)) {
        uVar2 = FUN_100a16c0();
        goto LAB_10247be9;
      }
      FUN_100a16c0();
    }
  }
  if ((*(int *)(DAT_105c0414 + 0x30) == 0) && (*(int *)(DAT_105ba854 + 0x30) != 0)) {
    uVar2 = FUN_100f4aa0();
    return uVar2;
  }
LAB_10247be9:
  return uVar2 & 0xffffff00;
}



void FUN_10247c00(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba7c0 == '\0') {
    DAT_105ba7c0 = '\x01';
    iVar1 = FUN_1028eae0("CHudZombieTeamDisplay");
    local_18 = "HorizPanelSpacing";
    local_14 = "m_iHorizPanelSpacing";
    local_10 = "proportional_int";
    local_c = &DAT_103eecf4;
    local_4 = &LAB_102478a0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_10247c60(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  FUN_10292f60(0,param_2);
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_1044a79c;
  param_1[0x5b] = &PTR_LAB_1044a74c;
  if (DAT_105ba7a8 == '\0') {
    DAT_105ba7a8 = '\x01';
    iVar1 = FUN_10288960("CHudZombieTeamDisplay");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10247890;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105ba7b4 == '\0') {
    DAT_105ba7b4 = '\x01';
    iVar1 = FUN_1028eae0("CHudZombieTeamDisplay");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10247890;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105ba7b5 == '\0') {
    DAT_105ba7b5 = '\x01';
    iVar1 = FUN_102889a0("CHudZombieTeamDisplay");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10247890;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10247c00();
  piVar3 = (int *)FUN_101d53c0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  puVar5 = param_1 + 0x6a;
  iVar1 = 3;
  do {
    iVar4 = FUN_10001090(0x1e4);
    if (iVar4 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_10247f00(param_1,"ZombieTeamDisplayPlayer");
    }
    *puVar5 = uVar2;
    puVar5 = puVar5 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  (**(code **)(*DAT_105c5e44 + 0x48))(param_1[0x12],100);
  return param_1;
}



void __fastcall FUN_10247df0(int param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_10119b00();
  if ((*(int *)(param_1 + 0x1c4) != 0) && (*(char *)(param_1 + 0x1b4) == '\0')) {
    FUN_1027afd0(&local_4,&local_8,&local_c,&local_10);
    FUN_100f11e0(local_4,local_8,local_c,local_10,param_1 + 0x1d8);
  }
  return;
}



undefined4 * __thiscall FUN_10247ed0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1044abfc;
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_10247f00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_10292f60(param_2,param_3);
  *param_1 = &PTR_FUN_1044abfc;
  if (DAT_105ba820 == '\0') {
    DAT_105ba820 = '\x01';
    iVar1 = FUN_10288960("CHudZombieTeamDisplayPlayer");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10247de0;
    uVar2 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105ba82c == '\0') {
    DAT_105ba82c = '\x01';
    iVar1 = FUN_1028eae0("CHudZombieTeamDisplayPlayer");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10247de0;
    uVar2 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105ba82d == '\0') {
    DAT_105ba82d = '\x01';
    iVar1 = FUN_102889a0("CHudZombieTeamDisplayPlayer");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10247de0;
    uVar2 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x5c] = 0;
  *(undefined1 *)(param_1 + 0x5d) = 0;
  param_1[0x76] = 0xffffffff;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10291a20(param_1,"NameLabel",&DAT_103b65cf);
  }
  param_1[0x6f] = piVar3;
  (**(code **)(*piVar3 + 0x33c))(5);
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_10291a20(param_1,"SpawnTimeLabel",&DAT_103b65cf);
  }
  param_1[0x70] = piVar3;
  (**(code **)(*piVar3 + 0x33c))(5);
  iVar1 = FUN_10001090(0x13c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102899c0(param_1,"SkullIconPlacement");
  }
  param_1[0x72] = uVar2;
  iVar1 = FUN_10001090(0x1a8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1022a450(param_1,"HealthPanel");
  }
  param_1[0x73] = uVar2;
  iVar1 = FUN_10001090(0x16c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1028fb40(param_1,"PlayerImage");
  }
  param_1[0x74] = uVar2;
  iVar1 = FUN_10001090(0x148);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1023eb00(param_1);
  }
  param_1[0x71] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x75] = uVar2;
  *(undefined1 *)(param_1 + 0x6d) = 0;
  param_1[0x6e] = 0xffffffff;
  return param_1;
}



void __fastcall FUN_10248210(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  float10 fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  piVar2 = (int *)FUN_1016d050(param_1[0x5c]);
  if ((((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 == '\0')) ||
      (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 == '\0')) ||
     ((cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(param_1[0x5c]), cVar1 == '\0' ||
      (iVar3 = (**(code **)(*piVar2 + 0x130))(), iVar3 != 3)))) {
    (**(code **)(*param_1 + 0x80))(0);
    return;
  }
  (**(code **)(*param_1 + 0x80))(1);
  uVar4 = FUN_1005df20();
  iVar3 = FUN_102da0e0(param_1 + 0x5d,uVar4);
  if (iVar3 != 0) {
    (**(code **)(*(int *)param_1[0x6f] + 0x32c))(uVar4);
    FUN_102db010(param_1 + 0x5d,uVar4,0x40);
  }
  if (param_1[0x77] != 0) {
    if ((*(char *)((int)piVar2 + 0x11f) == '\0') ||
       (cVar1 = (**(code **)(*piVar2 + 0x380))(), cVar1 != '\0')) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
    (**(code **)(*(int *)param_1[0x77] + 0x80))(uVar4);
  }
  if ((*(char *)((int)piVar2 + 0x11f) == '\0') && (cVar1 = FUN_1015d050(), cVar1 == '\0')) {
    *(undefined1 *)(param_1 + 0x6d) = 1;
    (**(code **)(*(int *)param_1[0x70] + 0x80))(0);
    (**(code **)(*(int *)param_1[0x73] + 0x80))(1);
    cVar1 = (**(code **)(*piVar2 + 0x380))();
    if (cVar1 == '\0') {
      uVar4 = (**(code **)(*piVar2 + 0x37c))();
      switch(uVar4) {
      case 1:
        pcVar8 = "hud/ZombieTeamImage_Smoker";
        break;
      case 2:
        pcVar8 = "hud/ZombieTeamImage_Boomer";
        break;
      case 3:
        pcVar8 = "hud/ZombieTeamImage_Hunter";
        break;
      default:
        pcVar8 = "";
        break;
      case 5:
        pcVar8 = "hud/ZombieTeamImage_Tank";
      }
      (**(code **)(*(int *)param_1[0x74] + 0x338))(0xffffffff);
    }
    else {
      uVar4 = (**(code **)(*piVar2 + 0x37c))();
      switch(uVar4) {
      case 1:
        pcVar8 = "hud/GhostTeamImage_Smoker";
        break;
      case 2:
        pcVar8 = "hud/GhostTeamImage_Boomer";
        break;
      case 3:
        pcVar8 = "hud/GhostTeamImage_Hunter";
        break;
      default:
        pcVar8 = "";
        break;
      case 5:
        pcVar8 = "hud/GhostTeamImage_Tank";
      }
      (**(code **)(*(int *)param_1[0x74] + 0x338))(0xffe1dbce);
    }
    (**(code **)(*(int *)param_1[0x74] + 0x328))(pcVar8);
  }
  else {
    iVar3 = FUN_10241640();
    if (iVar3 != param_1[0x6e]) {
      param_1[0x6e] = iVar3;
      iVar7 = *(int *)param_1[0x70];
      uVar4 = FUN_100a85f0(&DAT_103c6ab4,iVar3);
      (**(code **)(iVar7 + 0x32c))(uVar4);
    }
    (**(code **)(*(int *)param_1[0x70] + 0x80))(0 < iVar3);
    (**(code **)(*(int *)param_1[0x73] + 0x80))(0);
    *(undefined1 *)(param_1 + 0x6d) = 0;
  }
  (**(code **)(*(int *)param_1[0x74] + 0x80))((char)param_1[0x6d]);
  uVar13 = 0;
  uVar12 = 0;
  uVar11 = 0;
  uVar4 = (**(code **)(*piVar2 + 0x1cc))(0,0,0);
  uVar10 = 0;
  uVar5 = (**(code **)(*piVar2 + 0x1c4))(0,uVar4);
  uVar6 = FUN_10229c80(uVar5,uVar10,uVar4,uVar11,uVar12,uVar13);
  iVar3 = param_1[0x5c];
  if (iVar3 < 0x21) {
    iVar7 = FUN_10191a30();
    iVar3 = iVar3 + -1;
    uVar6 = iVar7 + 0x10;
    if ((*(uint *)(uVar6 + (iVar3 >> 5) * 4) & 1 << ((byte)iVar3 & 0x1f)) != 0) {
      uVar6 = CONCAT31((int3)(uVar6 >> 8),1);
      goto LAB_10248526;
    }
  }
  uVar6 = uVar6 & 0xffffff00;
LAB_10248526:
  (**(code **)(*(int *)param_1[0x75] + 0x80))(uVar6);
  if (param_1[0x78] != 0) {
    if ((((char)param_1[0x6d] == '\0') || (cVar1 = (**(code **)(*piVar2 + 0x380))(), cVar1 != '\0'))
       || (iVar3 = (**(code **)(*piVar2 + 0x37c))(), iVar3 == 3)) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
    (**(code **)(*(int *)param_1[0x78] + 0x80))(cVar1);
    if (cVar1 != '\0') {
      piVar2 = (int *)FUN_101fc4c0();
      if (piVar2 == (int *)0x0) {
        (**(code **)(*(int *)param_1[0x78] + 0x328))(0);
        return;
      }
      iVar3 = *(int *)param_1[0x78];
      fVar9 = (float10)(**(code **)(*piVar2 + 0x2d4))();
      (**(code **)(iVar3 + 0x328))((float)fVar9);
    }
  }
  return;
}



void FUN_10248630(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  if (*(int **)(&DAT_105ba880 + iVar1 * 4) != (int *)0x0) {
    (**(code **)(**(int **)(&DAT_105ba880 + iVar1 * 4) + 0x7c))(1);
    *(undefined4 *)(&DAT_105ba880 + iVar1 * 4) = 0;
  }
  return;
}



void __fastcall FUN_10248670(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*DAT_1054ca0c + 0x70))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*DAT_1054ca0c + 0x6c))();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x80))(0);
    }
  }
  return;
}



undefined4 * __thiscall FUN_10248740(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1044b134;
  if (param_1[0x5d] != 0) {
    FUN_102df1f0();
    param_1[0x5d] = 0;
  }
  FUN_10292c60();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_10248780(void)

{
  undefined4 uVar1;
  int *piVar2;
  int unaff_ESI;
  undefined4 uVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  undefined ***pppuVar8;
  undefined **local_114;
  undefined1 local_110;
  undefined1 auStack_10f [259];
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  uVar7 = 0;
  ppuVar6 = &PTR_PTR_1050ee68;
  ppuVar5 = &PTR_PTR_104fb0bc;
  uVar3 = 0;
  uVar1 = FUN_1027eb00("MainBackground",0);
  piVar2 = (int *)___RTDynamicCast(uVar1,uVar3,ppuVar5,ppuVar6,uVar7);
  if (piVar2 != (int *)0x0) {
    pppuVar8 = &local_114;
    (**(code **)(*DAT_105c5e3c + 0x94))(&local_110);
    local_114 = &PTR_FUN_103b6554;
    local_110 = 1;
    auStack_10f[0] = 0;
    uStack_c = 0;
    if ((float)unaff_ESI / (float)(int)pppuVar8 < 1.59) {
      pcVar4 = "../console/%s";
    }
    else {
      pcVar4 = "../console/%s_widescreen";
    }
    FUN_101ee250(&local_114,pcVar4,uStack_4);
    (**(code **)(*piVar2 + 0x328))(auStack_10f);
  }
  return;
}



void FUN_10248860(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_10248780("background01");
  }
  iVar1 = FUN_102da400(param_1,"urban");
  if (iVar1 != 0) {
    iVar1 = FUN_102da090(param_1);
    if ((7 < iVar1) && (*(char *)(param_1 + 7) == 'a')) {
      FUN_10248780("RooftopRun");
      return;
    }
  }
  iVar1 = FUN_102da400(param_1,"urban");
  if (iVar1 != 0) {
    iVar1 = FUN_102da090(param_1);
    if ((7 < iVar1) && (*(char *)(param_1 + 7) == 'b')) {
      FUN_10248780("UrbanUnderground");
      return;
    }
  }
  iVar1 = FUN_102da400(param_1,"rural");
  if (iVar1 != 0) {
    iVar1 = FUN_102da090(param_1);
    if ((7 < iVar1) && (*(char *)(param_1 + 7) == 'a')) {
      FUN_10248780("TrainTracks");
      return;
    }
  }
  iVar1 = FUN_102da400(param_1,"rural");
  if (iVar1 != 0) {
    iVar1 = FUN_102da090(param_1);
    if ((7 < iVar1) && (*(char *)(param_1 + 7) == 'b')) {
      FUN_10248780("SmallTown");
      return;
    }
  }
  FUN_10248780("background01");
  return;
}



void __fastcall FUN_10248970(int *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x204))(1);
  iVar1 = param_1[0x5d];
  (**(code **)(*param_1 + 0x328))("Resource/UI/PersonalStatSummary.res",0,iVar1,0);
  FUN_10248780("background01");
  FUN_10287510(iVar1);
  return;
}



void FUN_102489c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_10288960("CPersonalStatsSummaryPanel");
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



undefined4 __fastcall FUN_10248a40(undefined4 param_1)

{
  if (DAT_105ba8c7 == '\0') {
    DAT_105ba8c7 = '\x01';
    FUN_102489c0("ProgressLevelName",&LAB_102486c0,0,0,0,1,1,"levelName",0,0);
  }
  return param_1;
}



undefined4 * __fastcall FUN_10248a90(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*DAT_105c5e4c + 4))("Resource/ClientScheme.res","ClientScheme");
  FUN_102930c0(0,"PersonalStatsSummary",uVar1);
  *param_1 = &PTR_FUN_1044b134;
  if (DAT_105ba8ac == '\0') {
    DAT_105ba8ac = '\x01';
    iVar2 = FUN_10288960("CPersonalStatsSummaryPanel");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_10248620;
    uVar1 = FUN_10288960("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
  }
  if (DAT_105ba8b8 == '\0') {
    DAT_105ba8b8 = '\x01';
    iVar2 = FUN_1028eae0("CPersonalStatsSummaryPanel");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_10248620;
    uVar1 = FUN_1028eae0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar1;
  }
  if (DAT_105ba8b9 == '\0') {
    DAT_105ba8b9 = '\x01';
    iVar2 = FUN_102889a0("CPersonalStatsSummaryPanel");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_10248620;
    uVar1 = FUN_102889a0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar1;
  }
  if (DAT_105ba8c4 == '\0') {
    DAT_105ba8c4 = '\x01';
    FUN_102489c0("LoadedIntoGame",&LAB_1022d6a0,0,0,0,0,0,0,0,0);
  }
  if (DAT_105ba8c5 == '\0') {
    DAT_105ba8c5 = '\x01';
    FUN_102489c0("DisconnectedFromGame",&LAB_1029aa20,0,0,0,0,0,0,0,0);
  }
  if (DAT_105ba8c6 == '\0') {
    DAT_105ba8c6 = '\x01';
    FUN_102489c0("ShownByGameUI",&LAB_1029a9e0,0,0,0,0,0,0,0,0);
  }
  FUN_10248a40();
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_102de100("Resource/UI/PersonalStatSummary.res");
  }
  param_1[0x5d] = iVar2;
  if (iVar2 != 0) {
    if (DAT_105c5e90 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = DAT_105c5e90 + 4;
    }
    FUN_102dff80(iVar2,"Resource/UI/PersonalStatSummary.res",0);
  }
  return param_1;
}



undefined4 FUN_10248c70(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
  if (*(int *)(&DAT_105ba880 + iVar1 * 4) == 0) {
    iVar2 = FUN_10001090(0x178);
    if (iVar2 != 0) {
      uVar3 = FUN_10248a90();
      *(undefined4 *)(&DAT_105ba880 + iVar1 * 4) = uVar3;
      return uVar3;
    }
    *(undefined4 *)(&DAT_105ba880 + iVar1 * 4) = 0;
  }
  return *(undefined4 *)(&DAT_105ba880 + iVar1 * 4);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10248d20(void)

{
  if ((_DAT_105ba940 & 1) == 0) {
    _DAT_105ba940 = _DAT_105ba940 | 1;
    FUN_100d4850(&DAT_105ba8c8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105ba904,"baseclass",0,0,PTR_DAT_104fdfe0,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105ba904,1,"DT_NextBot");
  return 1;
}



void __fastcall FUN_10248da0(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x20))();
  if (cVar1 == '\0') {
    FUN_10036f10();
    return;
  }
  return;
}



undefined1 __thiscall FUN_10248dc0(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0xe90);
  }
  return *(undefined1 *)(param_1 + 0xe94);
}



void __fastcall FUN_10248de0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  
  iVar1 = param_1[0x3a0];
  if ((char)param_1[0x3a5] == '\0') {
    iVar2 = FUN_1026b030();
    if (iVar2 != -1) {
      do {
        iVar3 = FUN_1005dfb0(iVar2);
        if (iVar3 == 0) {
LAB_10248e8c:
          param_1[0x3a0] = 1;
        }
        else {
          piVar4 = (int *)FUN_1005dfb0(iVar2);
          pfVar5 = (float *)(**(code **)(*piVar4 + 0x2c))();
          pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))();
          if (*(float *)(DAT_105ba97c + 0x2c) * *(float *)(DAT_105ba97c + 0x2c) <=
              (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
              (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5) +
              (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1])) goto LAB_10248e8c;
          param_1[0x3a0] = 3;
        }
        iVar2 = FUN_10171a10(iVar2);
      } while (iVar2 != -1);
    }
  }
  else {
    param_1[0x3a0] = param_1[0x3a4];
  }
  if (iVar1 == param_1[0x3a0]) {
    return;
  }
  FUN_10046f70();
  return;
}



undefined4 __fastcall FUN_10248ed0(int *param_1)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [44];
  
  if (param_1[5] != *(int *)(PTR_DAT_10503500 + 4)) {
    piVar5 = (int *)FUN_10184fc0();
    if (*piVar5 != *(int *)(PTR_DAT_10503500 + 4)) {
      return 0;
    }
    iVar1 = param_1[3];
    iVar6 = 0;
    if (3 < iVar1) {
      do {
        iVar10 = *(int *)(*param_1 + iVar6 * 4);
        if (iVar10 != 0) {
          *(undefined1 *)(iVar10 + 0xe9c) = 0;
          *(undefined4 *)(iVar10 + 0xea0) = 0x7f7fffff;
          *(undefined4 *)(iVar10 + 0xe98) = *(undefined4 *)(PTR_DAT_10503500 + 4);
        }
        iVar10 = *(int *)(*param_1 + 4 + iVar6 * 4);
        if (iVar10 != 0) {
          *(undefined1 *)(iVar10 + 0xe9c) = 0;
          *(undefined4 *)(iVar10 + 0xea0) = 0x7f7fffff;
          *(undefined4 *)(iVar10 + 0xe98) = *(undefined4 *)(PTR_DAT_10503500 + 4);
        }
        iVar10 = *(int *)(*param_1 + 8 + iVar6 * 4);
        if (iVar10 != 0) {
          *(undefined1 *)(iVar10 + 0xe9c) = 0;
          *(undefined4 *)(iVar10 + 0xea0) = 0x7f7fffff;
          *(undefined4 *)(iVar10 + 0xe98) = *(undefined4 *)(PTR_DAT_10503500 + 4);
        }
        iVar10 = *(int *)(*param_1 + 0xc + iVar6 * 4);
        if (iVar10 != 0) {
          *(undefined1 *)(iVar10 + 0xe9c) = 0;
          *(undefined4 *)(iVar10 + 0xea0) = 0x7f7fffff;
          *(undefined4 *)(iVar10 + 0xe98) = *(undefined4 *)(PTR_DAT_10503500 + 4);
        }
        iVar6 = iVar6 + 4;
      } while (iVar6 < iVar1 + -3);
    }
    for (; iVar6 < iVar1; iVar6 = iVar6 + 1) {
      iVar10 = *(int *)(*param_1 + iVar6 * 4);
      if (iVar10 != 0) {
        *(undefined4 *)(iVar10 + 0xea0) = 0x7f7fffff;
        *(undefined1 *)(iVar10 + 0xe9c) = 0;
        *(undefined4 *)(iVar10 + 0xe98) = *(undefined4 *)(PTR_DAT_10503500 + 4);
      }
    }
    for (iVar6 = FUN_1026b030(); iVar6 != -1; iVar6 = FUN_10171a10(iVar6)) {
      uVar12 = 0;
      uVar7 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
      FUN_100a1570(".\\NextBot\\C_NextBot.cpp",0xc5,iVar6,uVar7,uVar12);
      piVar5 = (int *)FUN_1005dfb0(0xffffffff);
      if ((piVar5 != (int *)0x0) && (iVar10 = 0, 0 < iVar1)) {
        do {
          piVar2 = *(int **)(*param_1 + iVar10 * 4);
          if (piVar2 != (int *)0x0) {
            FUN_100c48b0(piVar2 + 0x7f,piVar2 + 0x82,auStack_2c,auStack_38);
            puVar13 = auStack_38;
            puVar11 = auStack_2c;
            FUN_10184fc0(puVar11,puVar13);
            cVar4 = FUN_1034d2d0(puVar11,puVar13);
            if (cVar4 == '\0') {
              pfVar8 = (float *)(**(code **)(*piVar5 + 0x2c))();
              pfVar9 = (float *)(**(code **)(*piVar2 + 0x2c))();
              fVar3 = (pfVar9[2] - pfVar8[2]) * (pfVar9[2] - pfVar8[2]) +
                      (pfVar9[1] - pfVar8[1]) * (pfVar9[1] - pfVar8[1]) +
                      (*pfVar9 - *pfVar8) * (*pfVar9 - *pfVar8);
              if (fVar3 < (float)piVar2[0x3a8]) {
                piVar2[0x3a8] = (int)fVar3;
              }
              *(undefined1 *)(piVar2 + 0x3a7) = 1;
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar1);
      }
      FUN_100a16c0();
    }
    param_1[5] = *(int *)(PTR_DAT_10503500 + 4);
  }
  return 1;
}



undefined4 __fastcall FUN_10249150(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  if (*(short *)(param_1 + 0x132) != -1) {
    iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    if ((*(uint *)(param_1 + 0x134 + (iVar1 >> 5) * 4) & 1 << ((byte)iVar1 & 0x1f)) != 0) {
      fVar2 = (float10)FUN_100d51e0();
      if ((float10)*(float *)(param_1 + 0xe88) < fVar2) {
        FUN_100106f0(0x3e19999a);
        FUN_10248de0();
      }
      return *(undefined4 *)(param_1 + 0xe7c);
    }
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_102491d0(void)

{
  if ((_DAT_105ba95c & 1) == 0) {
    _DAT_105ba95c = _DAT_105ba95c | 1;
    _DAT_105ba944 = 0;
    _DAT_105ba948 = 0;
    _DAT_105ba94c = 0;
    DAT_105ba950 = 0;
    _DAT_105ba954 = 0;
    _atexit((_func_4879 *)&LAB_103afea0);
  }
  return &DAT_105ba944;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __fastcall FUN_10249220(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puStack_c;
  
  puStack_c = (undefined4 *)0x10249229;
  FUN_10044db0();
  puStack_c = param_1 + 0x3a2;
  *param_1 = &PTR_FUN_1044b76c;
  param_1[1] = &PTR_FUN_1044b6bc;
  param_1[2] = &PTR_LAB_1044b680;
  param_1[3] = &PTR_LAB_1044b668;
  param_1[0x176] = &PTR_FUN_1044b660;
  param_1[0x3a1] = &PTR_LAB_103c5604;
  *puStack_c = 0;
  (**(code **)(param_1[0x3a1] + 4))();
  param_1[0x3a3] = 0xbf800000;
  (**(code **)(param_1[0x3a1] + 4))(param_1 + 0x3a3);
  *(ushort *)(param_1 + 0x15) = *(ushort *)(param_1 + 0x15) | 2;
  uVar1 = _DAT_105ba95c & 1;
  param_1[0x3a0] = 1;
  param_1[0x3a4] = 0;
  *(undefined1 *)(param_1 + 0x3a5) = 0;
  if (uVar1 == 0) {
    _DAT_105ba95c = _DAT_105ba95c | 1;
    _DAT_105ba944 = 0;
    _DAT_105ba948 = 0;
    _DAT_105ba94c = 0;
    DAT_105ba950 = 0;
    _DAT_105ba954 = 0;
    _atexit((_func_4879 *)&LAB_103afea0);
  }
  puStack_c = param_1;
  FUN_10231af0(DAT_105ba950,&puStack_c);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_10249300(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *local_4;
  
  uVar1 = _DAT_105ba95c & 1;
  *param_1 = &PTR_FUN_1044b76c;
  param_1[1] = &PTR_FUN_1044b6bc;
  param_1[2] = &PTR_LAB_1044b680;
  param_1[3] = &PTR_LAB_1044b668;
  param_1[0x176] = &PTR_FUN_1044b660;
  if (uVar1 == 0) {
    _DAT_105ba95c = _DAT_105ba95c | 1;
    _DAT_105ba944 = 0;
    _DAT_105ba948 = 0;
    _DAT_105ba94c = 0;
    DAT_105ba950 = 0;
    _DAT_105ba954 = 0;
    local_4 = param_1;
    _atexit((_func_4879 *)&LAB_103afea0);
  }
  local_4 = param_1;
  FUN_1004af20(&local_4);
  FUN_10044ec0();
  return;
}



undefined4 __thiscall FUN_102493d0(undefined4 param_1,byte param_2)

{
  FUN_10249300();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_10249440(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_10119b00();
  uVar1 = FUN_10362b70();
  uVar2 = FUN_10362b70(uVar1);
  FUN_1027af20(uVar2,uVar1);
  return;
}



void __fastcall FUN_10249480(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *local_4;
  
  if (((char)param_1[0x153] == '\0') && (param_1[0x15d] != 0)) {
    local_4 = param_1;
    uVar1 = FUN_10362b70();
    uVar2 = (**(code **)(*param_1 + 0xe8))(&local_4);
    uVar3 = FUN_10362b70(uVar2);
    FUN_100f11e0(0,0,uVar1,uVar3,uVar2);
  }
  return;
}



int FUN_102494f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  iVar1 = FUN_102da0c0(param_1);
  if (0 < iVar1) {
    do {
      iVar1 = (**(code **)(*DAT_105c5e3c + 0x11c))(param_2,*(undefined2 *)(param_1 + iVar3 * 2));
      iVar2 = iVar2 + iVar1;
      iVar3 = iVar3 + 1;
      iVar1 = FUN_102da0c0(param_1);
    } while (iVar3 < iVar1);
  }
  return iVar2;
}



undefined4 * __thiscall FUN_102495c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_1044bb3c;
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __fastcall FUN_102495f0(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_1 + 0x444;
  *(undefined4 *)(param_1 + 0x548) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x54d) = 1;
  FUN_102dafd0(iVar4,"icon_blank");
  pcVar1 = (char *)(param_1 + 0x23f);
  if (*pcVar1 != '\0') {
    if ((*(int *)(DAT_1056f19c + 0x30) != 0) &&
       ((((((iVar2 = FUN_102da0e0(pcVar1,"A_BUTTON"), iVar2 == 0 ||
            (iVar2 = FUN_102da0e0(pcVar1,"B_BUTTON"), iVar2 == 0)) ||
           (iVar2 = FUN_102da0e0(pcVar1,"X_BUTTON"), iVar2 == 0)) ||
          (((iVar2 = FUN_102da0e0(pcVar1,"Y_BUTTON"), iVar2 == 0 ||
            (iVar2 = FUN_102da0e0(pcVar1,"L_SHOULDER"), iVar2 == 0)) ||
           ((iVar2 = FUN_102da0e0(pcVar1,"R_SHOULDER"), iVar2 == 0 ||
            ((iVar2 = FUN_102da0e0(pcVar1,&DAT_103f8b5c), iVar2 == 0 ||
             (iVar2 = FUN_102da0e0(pcVar1,"START"), iVar2 == 0)))))))) ||
         (iVar2 = FUN_102da0e0(pcVar1,"STICK1"), iVar2 == 0)) ||
        ((((iVar2 = FUN_102da0e0(pcVar1,"STICK2"), iVar2 == 0 ||
           (iVar2 = FUN_102da0e0(pcVar1,&DAT_10441ac0), iVar2 == 0)) ||
          (iVar2 = FUN_102da0e0(pcVar1,&DAT_10441ab8), iVar2 == 0)) ||
         (((iVar2 = FUN_102da0e0(pcVar1,&DAT_103f8b48), iVar2 == 0 ||
           (iVar2 = FUN_102da0e0(pcVar1,"RIGHT"), iVar2 == 0)) ||
          ((iVar2 = FUN_102da0e0(pcVar1,"L_TRIGGER"), iVar2 == 0 ||
           (iVar2 = FUN_102da0e0(pcVar1,"R_TRIGGER"), iVar2 == 0)))))))))) {
      FUN_102dafd0(iVar4,"icon_blank");
      *(undefined1 *)(param_1 + 0x54c) = 1;
      iVar2 = FUN_102da0e0(pcVar1,"L_SHOULDER");
      if ((iVar2 == 0) || (iVar2 = FUN_102da0e0(pcVar1,"R_SHOULDER"), iVar2 == 0)) {
        *(undefined4 *)(param_1 + 0x548) = 0x40000000;
      }
      goto LAB_10249a62;
    }
    iVar2 = FUN_102da0e0(pcVar1,"MOUSE1");
    if (iVar2 == 0) {
      FUN_102dafd0(iVar4,"icon_mouseLeft");
      *(undefined1 *)(param_1 + 0x54d) = 0;
      goto LAB_10249a62;
    }
    iVar2 = FUN_102da0e0(pcVar1,"MOUSE2");
    if (iVar2 == 0) {
      FUN_102dafd0(iVar4,"icon_mouseRight");
      *(undefined1 *)(param_1 + 0x54d) = 0;
      goto LAB_10249a62;
    }
    iVar2 = FUN_102da0e0(pcVar1,"MOUSE3");
    if (iVar2 == 0) {
      FUN_102dafd0(iVar4,"icon_mouseThree");
      *(undefined1 *)(param_1 + 0x54d) = 0;
      goto LAB_10249a62;
    }
    iVar2 = FUN_102da0e0(pcVar1,"MWHEELUP");
    if (iVar2 == 0) {
      FUN_102dafd0(iVar4,"icon_mouseWheel_up");
      *(undefined1 *)(param_1 + 0x54d) = 0;
      goto LAB_10249a62;
    }
    iVar2 = FUN_102da0e0(pcVar1,"MWHEELDOWN");
    if (iVar2 == 0) {
      FUN_102dafd0(iVar4,"icon_mouseWheel_down");
      *(undefined1 *)(param_1 + 0x54d) = 0;
      goto LAB_10249a62;
    }
    iVar2 = FUN_102da0e0(pcVar1,"UPARROW");
    if (iVar2 == 0) {
      FUN_102dafd0(iVar4,"icon_key_up");
      *(undefined1 *)(param_1 + 0x54d) = 0;
      goto LAB_10249a62;
    }
    iVar2 = FUN_102da0e0(pcVar1,"LEFTARROW");
    if (iVar2 == 0) {
      FUN_102dafd0(iVar4,"icon_key_left");
      *(undefined1 *)(param_1 + 0x54d) = 0;
      goto LAB_10249a62;
    }
    iVar2 = FUN_102da0e0(pcVar1,"DOWNARROW");
    if (iVar2 == 0) {
      FUN_102dafd0(iVar4,"icon_key_down");
      *(undefined1 *)(param_1 + 0x54d) = 0;
      goto LAB_10249a62;
    }
    iVar2 = FUN_102da0e0(pcVar1,"RIGHTARROW");
    if (iVar2 == 0) {
      FUN_102dafd0(iVar4,"icon_key_right");
      *(undefined1 *)(param_1 + 0x54d) = 0;
      goto LAB_10249a62;
    }
    iVar2 = FUN_102da0e0(pcVar1,"SEMICOLON");
    if ((((((iVar2 != 0) && (iVar2 = FUN_102da0e0(pcVar1,&DAT_104419b4), iVar2 != 0)) &&
          (iVar2 = FUN_102da0e0(pcVar1,&DAT_104419b0), iVar2 != 0)) &&
         ((iVar2 = FUN_102da0e0(pcVar1,&DAT_104419a8), iVar2 != 0 &&
          (iVar2 = FUN_102da0e0(pcVar1,&DAT_104419a4), iVar2 != 0)))) &&
        ((iVar2 = FUN_102da0e0(pcVar1,&DAT_1044199c), iVar2 != 0 &&
         ((iVar2 = FUN_102da0e0(pcVar1,&DAT_10441994), iVar2 != 0 &&
          (iVar2 = FUN_102da0e0(pcVar1,"PAUSE"), iVar2 != 0)))))) &&
       ((iVar2 = FUN_102da0e0(pcVar1,&DAT_10441988), iVar2 != 0 &&
        (((iVar2 = FUN_102da0e0(pcVar1,&DAT_10441984), iVar2 != 0 &&
          (iVar2 = FUN_102da0e0(pcVar1,&DAT_10441980), iVar2 != 0)) &&
         (iVar2 = FUN_102da090(pcVar1), 2 < iVar2)))))) {
      iVar2 = FUN_102da090(pcVar1);
      if (iVar2 < 7) {
        FUN_102dafd0(iVar4,"icon_key_wide");
        *(undefined4 *)(param_1 + 0x548) = 0x40000000;
      }
      else {
        FUN_102dafd0(iVar4,"icon_key_wide");
        *(undefined4 *)(param_1 + 0x548) = 0x40400000;
      }
      goto LAB_10249a62;
    }
  }
  FUN_102dafd0(iVar4,"icon_key_generic");
LAB_10249a62:
  FUN_100f14c0(iVar4);
  uVar3 = FUN_100f4990(iVar4);
  *(undefined4 *)(param_1 + 0x574) = uVar3;
  return;
}



void __fastcall FUN_10249a80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  undefined1 *puStack_1b0;
  char *pcStack_1ac;
  char *pcStack_1a8;
  char *pcStack_1a4;
  char *pcStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined1 auStack_182 [118];
  undefined1 auStack_10c [4];
  char acStack_108 [264];
  
  uStack_198 = 0x10249aa5;
  iVar1 = FUN_10362b70();
  uStack_198 = 0x10249ab4;
  iVar2 = FUN_10362b70();
  if (*(char *)(param_1 + 0x54c) != '\0') {
    uStack_198 = *(undefined4 *)(param_1 + 0x560);
    uStack_19c = 0x10249bfb;
    (**(code **)(*DAT_105c5e3c + 0x44))();
    uStack_19c = *(undefined4 *)(param_1 + 0x560);
    pcStack_1a0 = (char *)0x10249c12;
    iVar3 = (**(code **)(*DAT_105c5e3c + 0x10c))();
    pcStack_1a0 = (char *)(param_1 + 0x23f);
    pcStack_1a4 = "#GameUI_Icons_%s";
    pcStack_1ac = acStack_108;
    pcStack_1a8 = (char *)0x100;
    puStack_1b0 = (undefined1 *)0x10249c32;
    FUN_102db0e0();
    pcStack_1a0 = (char *)0x0;
    pcStack_1a4 = acStack_108;
    pcStack_1a8 = (char *)0x10249c50;
    pcStack_1a8 = (char *)(**(code **)(*DAT_105c5e48 + 8))();
    pcStack_1ac = (char *)0x80;
    puStack_1b0 = auStack_182 + -10;
    (**(code **)(unaff_ESI + 0x24))(DAT_105c5e48);
    pcStack_1a4 = (char *)0x100;
    pcStack_1a8 = auStack_10c;
    pcStack_1ac = auStack_182 + -10;
    puStack_1b0 = (undefined1 *)0x10249c8d;
    (**(code **)(*DAT_105c5e48 + 0x14))();
    puStack_1b0 = *(undefined1 **)(param_1 + 0x560);
    iVar4 = FUN_102494f0(&uStack_198);
    puStack_1b0 = (undefined1 *)0xff;
    (**(code **)(*DAT_105c5e3c + 0x4c))(0xff,0xff,0xff);
    (**(code **)(*DAT_105c5e3c + 0x50))((iVar1 >> 1) - (iVar4 >> 1),iVar2 - (iVar3 >> 1));
    (**(code **)(*DAT_105c5e3c + 0x1f0))(&puStack_1b0,0);
    return;
  }
  uStack_198 = *(undefined4 *)(param_1 + 0x558);
  uStack_19c = 0x10249ad7;
  (**(code **)(*DAT_105c5e3c + 0x44))();
  uStack_19c = *(undefined4 *)(param_1 + 0x558);
  pcStack_1a0 = (char *)0x10249aee;
  iVar3 = (**(code **)(*DAT_105c5e3c + 0x10c))();
  pcStack_1a0 = (char *)(param_1 + 0x23f);
  pcStack_1a4 = acStack_108;
  pcStack_1a8 = (char *)0x10249b04;
  FUN_102dafd0();
  pcStack_1ac = acStack_108;
  pcStack_1a8 = "SEMICOLON";
  puStack_1b0 = (undefined1 *)0x10249b16;
  iVar4 = FUN_102da0e0();
  if (iVar4 == 0) {
    pcStack_1a4 = acStack_108;
    pcStack_1a0 = ";";
    pcStack_1a8 = (char *)0x10249b2f;
    FUN_102dafd0();
  }
  else {
    pcStack_1a0 = acStack_108;
    pcStack_1a4 = (char *)0x10249b41;
    iVar4 = FUN_102da090();
    if ((iVar4 == 1) && ((byte)(acStack_108[0] + 0x9fU) < 0x1a)) {
      acStack_108[0] = acStack_108[0] + -0x20;
    }
  }
  pcStack_1a0 = (char *)0x0;
  pcStack_1a4 = acStack_108;
  pcStack_1a8 = (char *)0x80;
  pcStack_1ac = auStack_182 + -6;
  puStack_1b0 = (undefined1 *)0x10249b81;
  (**(code **)(*DAT_105c5e48 + 0x20))();
  puStack_1b0 = *(undefined1 **)(param_1 + 0x558);
  iVar4 = FUN_102494f0(&uStack_198);
  puStack_1b0 = (undefined1 *)0xff;
  (**(code **)(*DAT_105c5e3c + 0x4c))(0,0,0);
  (**(code **)(*DAT_105c5e3c + 0x50))
            (((iVar1 >> 1) - (iVar4 >> 1)) + -1,(iVar2 - (iVar3 >> 1)) + -1);
  (**(code **)(*DAT_105c5e3c + 0x1f0))(&puStack_1b0,0);
  return;
}



void __fastcall FUN_10249d00(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)((int)param_1 + 0x13f);
  if (*(char *)((int)param_1 + 0x13f) == '+') {
    piVar1 = param_1 + 0x50;
  }
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x260))(piVar1,param_1[0x110],0,0xffffffff);
  iVar3 = (int)param_1 + 0x23f;
  if (iVar2 == 0) {
    FUN_102db0e0(iVar3,0x100,&DAT_103f2864);
  }
  else {
    FUN_102db0e0(iVar3,0x100,&DAT_103c53c8,iVar2);
  }
  iVar2 = FUN_102da170(iVar3,(int)param_1 + 0x33f);
  if (iVar2 != 0) {
    FUN_102db0e0((int)param_1 + 0x33f,0x100,&DAT_103c53c8,iVar3);
    FUN_102495f0();
    (**(code **)(*param_1 + 0xf8))(0,0);
    iVar3 = FUN_102de0e0(0x24);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_102df3e0("Command","Command","KeyChanged");
    }
    (**(code **)(*param_1 + 0xb8))(uVar4);
  }
  param_1[0x154] = (int)(*(float *)(PTR_DAT_10503500 + 0xc) + 0.75);
  return;
}



void __fastcall FUN_10249e00(int param_1)

{
  FUN_10249480();
  if (*(char *)(param_1 + 0x54d) == '\0') {
    return;
  }
  FUN_10249a80();
  return;
}



void __thiscall FUN_10249e40(int param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x13f) = 0;
    return;
  }
  FUN_102db0e0(param_1 + 0x13f,0x100,&DAT_103c53c8,param_2);
  *(undefined4 *)(param_1 + 0x440) = param_3;
  FUN_10249d00();
  return;
}



void __thiscall FUN_10249e90(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  pcVar2 = (char *)FUN_102df740(&DAT_1044bea0,&DAT_103b65cf);
  if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
    iVar1 = *DAT_105c5e40;
    uVar3 = (**(code **)*param_1)();
    uVar4 = (**(code **)(iVar1 + 0xf4))(uVar3);
    uVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570(".\\Terror\\VGUI\\BindPanel.cpp",0x31,uVar4,uVar5,uVar3);
    FUN_10249e40(pcVar2,uVar4);
    FUN_100a16c0();
  }
  FUN_10287ba0(param_2);
  return;
}



void FUN_10249f20(void)

{
  int iVar1;
  undefined *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba9d8 == '\0') {
    DAT_105ba9d8 = '\x01';
    iVar1 = FUN_1028eae0("CBindPanel");
    local_18 = &DAT_103f381c;
    local_14 = "m_hKeysFont";
    local_10 = "vgui::HFont";
    local_c = "MenuSubTitle";
    local_4 = &LAB_10249400;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10249f80(void)

{
  int iVar1;
  undefined *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba9d9 == '\0') {
    DAT_105ba9d9 = '\x01';
    iVar1 = FUN_1028eae0("CBindPanel");
    local_18 = &DAT_103f381c;
    local_14 = "m_hButtonFont";
    local_10 = "vgui::HFont";
    local_c = "InstructorButtons";
    local_4 = &LAB_10249410;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_10249fe0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba9da == '\0') {
    DAT_105ba9da = '\x01';
    iVar1 = FUN_1028eae0("CBindPanel");
    local_18 = "scale";
    local_14 = "m_fScale";
    local_10 = "float";
    local_c = &DAT_103c6c5c;
    local_4 = &LAB_10249420;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_1024a040(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105ba9db == '\0') {
    DAT_105ba9db = '\x01';
    iVar1 = FUN_1028eae0("CBindPanel");
    local_18 = "icontall";
    local_14 = "m_iIconTall";
    local_10 = "proportional_int";
    local_c = &DAT_104115b8;
    local_4 = &LAB_10249430;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_1024a0a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_1044bb3c;
  if (DAT_105ba9c0 == '\0') {
    DAT_105ba9c0 = '\x01';
    iVar1 = FUN_10288960("CBindPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102493f0;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105ba9cc == '\0') {
    DAT_105ba9cc = '\x01';
    iVar1 = FUN_1028eae0("CBindPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102493f0;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105ba9cd == '\0') {
    DAT_105ba9cd = '\x01';
    iVar1 = FUN_102889a0("CBindPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102493f0;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_10249f20();
  FUN_10249f80();
  FUN_10249fe0();
  FUN_1024a040();
  param_1[0x152] = 0x3f800000;
  param_1[0x15a] = 0x3f800000;
  *(undefined1 *)((int)param_1 + 0x54d) = 1;
  *(undefined1 *)((int)param_1 + 0x13f) = 0;
  param_1[0x154] = 0;
  *(undefined1 *)((int)param_1 + 0x23f) = 0;
  *(undefined1 *)((int)param_1 + 0x33f) = 0;
  param_1[0x110] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x111) = 0;
  *(undefined1 *)(param_1 + 0x153) = 0;
  param_1[0x15d] = 0;
  return param_1;
}



void __fastcall FUN_1024a250(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined4 uVar8;
  
  (**(code **)(*(int *)(param_1 + -0x16c) + 0x328))("Resource/UI/ScoreBoard.res",0,0,0);
  uVar8 = 0;
  ppuVar7 = &PTR_PTR_1051a848;
  ppuVar6 = &PTR_PTR_104fb0bc;
  uVar5 = 0;
  uVar1 = FUN_1027eb00("VersusModeScoreboard",0);
  uVar1 = ___RTDynamicCast(uVar1,uVar5,ppuVar6,ppuVar7,uVar8);
  *(undefined4 *)(param_1 + 0x138) = uVar1;
  puVar4 = (undefined4 *)(param_1 + 0x164);
  iVar3 = 9;
  do {
    (**(code **)(*(int *)*puVar4 + 0xf8))(0,0);
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar2 = (int *)FUN_1027eb00("ServerName",0);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = FUN_102de0e0(0x24);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_102df3e0("SetText",&DAT_103f366c,param_1 + 0x188);
  }
  (**(code **)(*(int *)(param_1 + -0x16c) + 0x88))(piVar2,uVar1,0);
                    // WARNING: Could not recover jumptable at 0x1024a327. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0xd8))();
  return;
}



void __fastcall FUN_1024a340(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_1027eb00("ServerName",0);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = FUN_102de0e0(0x24);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_102df3e0("SetText",&DAT_103f366c,param_1 + 0xbd);
  }
  (**(code **)(*param_1 + 0x88))(piVar1,uVar3,0);
                    // WARNING: Could not recover jumptable at 0x1024a3a0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0xd8))();
  return;
}



void __fastcall FUN_1024a3b0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_e20 [2];
  undefined1 auStack_e1e [30];
  undefined1 local_e00;
  undefined1 local_dff [495];
  undefined1 auStack_c10 [16];
  undefined2 local_c00;
  undefined1 local_bfe [1010];
  undefined1 auStack_80c [12];
  undefined1 auStack_800 [2048];
  
  local_e00 = 0;
  _memset(local_dff,0,0x1ff);
  iVar4 = 1;
  iVar5 = 0;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      if (((DAT_10548328 != 0) &&
          (cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar4), cVar1 != '\0')) &&
         ((iVar2 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x34))(iVar4), iVar2 == 1 ||
          (iVar2 == 0)))) {
        if (0 < iVar5) {
          FUN_102da8e0(&local_e00,&DAT_1044bf34,0x200,0xffffffff);
        }
        uVar3 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x20))(iVar4,0x200,0xffffffff);
        FUN_102da8e0(&local_e00,uVar3);
        iVar5 = iVar5 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= *(int *)(PTR_DAT_10503500 + 0x14));
  }
  local_c00 = 0;
  _memset(local_bfe,0,0x3fe);
  if (0 < iVar5) {
    if (iVar5 == 1) {
      (**(code **)(*DAT_105c5e48 + 0x10))(&local_e00,auStack_800,0x800);
      iVar4 = *DAT_105c5e48;
      uVar3 = (**(code **)(iVar4 + 8))("#L4D_Scoreboard_Spectator",1,auStack_80c);
      (**(code **)(iVar4 + 0x24))(DAT_105c5e48,auStack_c10,0x400,uVar3);
    }
    else {
      FUN_103644cd(auStack_e20,0x10,&DAT_103f3104,iVar5);
      (**(code **)(*DAT_105c5e48 + 0x10))(&local_e00,auStack_800,0x800);
      iVar4 = *DAT_105c5e48;
      uVar3 = (**(code **)(iVar4 + 8))
                        ("#L4D_Scoreboard_Spectators",2,auStack_e20 + -0xc,auStack_80c);
      (**(code **)(iVar4 + 0x24))(DAT_105c5e48,auStack_c10,0x400,uVar3);
    }
  }
  (**(code **)(*param_1 + 0x36c))("spectators",&local_c00);
  return;
}



undefined * FUN_1024a730(int param_1)

{
  FUN_102db0e0(&DAT_105ba9dc,0x14,"%01d:%02d",param_1 / 0x3c,param_1 % 0x3c);
  return &DAT_105ba9dc;
}



void __fastcall FUN_1024a770(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  if (DAT_1054c5f8 != 0) {
    cVar2 = FUN_1021c2e0();
    (**(code **)(*param_1 + 0x360))("ImgGoldMedal",cVar2);
    (**(code **)(*param_1 + 0x360))("ImgSilverMedal",cVar2);
    (**(code **)(*param_1 + 0x360))("ImgBronzeMedal",cVar2);
    (**(code **)(*param_1 + 0x360))("LblBronzeMedalTime",cVar2);
    (**(code **)(*param_1 + 0x360))("LblSilverMedalTime",cVar2);
    (**(code **)(*param_1 + 0x360))("LblGoldMedalTime",cVar2);
    if (cVar2 != '\0') {
      iVar1 = *param_1;
      uVar3 = FUN_1024a730(0xf0);
      (**(code **)(iVar1 + 0x348))("LblBronzeMedalTime",uVar3);
      iVar1 = *param_1;
      uVar3 = FUN_1024a730(0x1a4);
      (**(code **)(iVar1 + 0x348))("LblSilverMedalTime",uVar3);
      iVar1 = *param_1;
      uVar3 = FUN_1024a730(600);
      (**(code **)(iVar1 + 0x348))("LblGoldMedalTime",uVar3);
    }
  }
  return;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_1024a980(undefined4 param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  int aiStack_20 [2];
  char *pcStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  pcStack_18 = "playerIndex";
  aiStack_20[1] = 0x1024a999;
  FUN_102def10();
  uStack_14 = 0x1024a9a8;
  uStack_14 = (**(code **)(*param_2 + 0x130))();
  pcStack_18 = "team";
  aiStack_20[1] = 0x1024a9b5;
  FUN_102def10();
  piVar3 = param_2 + 0x3a6;
  do {
    iVar4 = *piVar3;
    piVar3 = (int *)((int)piVar3 + 1);
  } while ((char)iVar4 != '\0');
  iVar4 = ((int)piVar3 - ((int)param_2 + 0xe99)) * 2;
  uStack_14 = 0x1024a9da;
  iVar2 = -(iVar4 + 0x10U & 0xfffffff0);
  *(int *)((int)aiStack_20 + iVar2 + 0xc) = iVar4 + 1;
  *(int *)((int)aiStack_20 + iVar2 + 8) = (int)aiStack_20 + iVar2 + 0x10;
  *(int **)((int)aiStack_20 + iVar2 + 4) = param_2 + 0x3a6;
  *(undefined4 *)((int)aiStack_20 + iVar2) = 0x1024a9ed;
  FUN_100a88a0();
  *(int *)((int)aiStack_20 + iVar2 + 0xc) = param_2[0x3a2];
  *(char **)((int)aiStack_20 + iVar2 + 8) = "deaths";
  *(undefined4 *)((int)aiStack_20 + iVar2 + 4) = 0x1024aa03;
  FUN_102def10();
  *(int *)((int)aiStack_20 + iVar2 + 0xc) = param_2[0x3a1];
  *(char **)((int)aiStack_20 + iVar2 + 8) = "score";
  *(undefined4 *)((int)aiStack_20 + iVar2 + 4) = 0x1024aa16;
  FUN_102def10();
  *(undefined4 *)((int)aiStack_20 + iVar2 + 0xc) = 1;
  *(char **)((int)aiStack_20 + iVar2 + 8) = "transitioning";
  *(undefined4 *)((int)aiStack_20 + iVar2 + 4) = 0x1024aa24;
  FUN_102def10();
  pcVar1 = *(code **)(*param_2 + 0x130);
  puVar5 = (undefined1 *)((int)aiStack_20 + iVar2 + 0xc);
  *(undefined4 *)((int)aiStack_20 + iVar2 + 0xc) = 0x1024aa30;
  iVar4 = (*pcVar1)();
  if (iVar4 == 2) {
    *(int *)((int)puVar5 + -4) = (int)aiStack_20 + iVar2 + 0x10;
    *(undefined **)(puVar5 + -8) = &DAT_103ca170;
  }
  else {
    *(int *)((int)puVar5 + -4) = (int)aiStack_20 + iVar2 + 0x10;
    *(undefined **)(puVar5 + -8) = &DAT_103ca170;
    *(undefined4 *)(puVar5 + -0xc) = 0x1024aa50;
    FUN_102dee10();
    *(char **)(puVar5 + -4) = "#L4D_Scoreboard_s_Loading";
    *(char **)(puVar5 + -8) = "customstatus";
  }
  *(undefined4 *)(puVar5 + -0xc) = 0x1024aa61;
  FUN_102dee10();
  *(undefined4 *)(puVar5 + -4) = 0;
  *(undefined **)(puVar5 + -8) = &DAT_1041a930;
  *(undefined4 *)(puVar5 + -0xc) = 0x1024aa6f;
  FUN_102def10();
  return;
}



// WARNING: Removing unreachable block (ram,0x1024ab32)
// WARNING: Removing unreachable block (ram,0x1024ab24)

void __fastcall FUN_1024aa80(int *param_1)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  uint3 uVar12;
  uint uVar13;
  undefined4 uVar14;
  int in_stack_fffffe24;
  int in_stack_fffffe28;
  int in_stack_fffffe38;
  int in_stack_fffffe3c;
  int in_stack_fffffe40;
  char *pcStack_1b8;
  int iStack_1b4;
  char *pcStack_1b0;
  uint uStack_1ac;
  char *pcStack_1a8;
