         (iVar3 = (**(code **)(*DAT_105831b0 + 0x40))(DAT_104db4bc), iVar3 == 0)) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        iVar1 = *DAT_105831ac;
        uVar4 = FUN_103164b0();
        puVar5 = (undefined4 *)(**(code **)(iVar1 + 0xd8))(iVar3,uVar4);
      }
      iVar3 = *param_1;
      uVar4 = (**(code **)*puVar5)();
      cVar2 = (**(code **)(iVar3 + 0xa0))(uVar4);
      if (cVar2 != '\0') {
        return;
      }
      piVar6 = (int *)FUN_102d32f0();
      iVar3 = (**(code **)(*piVar6 + 600))();
      cVar2 = *(char *)(iVar3 + 2);
      piVar6 = (int *)FUN_102d32f0();
      (**(code **)(*piVar6 + 0x2a8))(1,0xffffffff,0);
      if (cVar2 != '\0') {
        return;
      }
    }
  }
  piVar6 = (int *)(**(code **)(*param_1 + 0x280))();
  if ((((piVar6 == (int *)0x0) || (iVar3 = (**(code **)(*piVar6 + 600))(), iVar3 == 0)) ||
      (cVar2 = (**(code **)(*piVar6 + 0x22c))(), cVar2 == '\0')) || (*(char *)(iVar3 + 1) != '\0'))
  {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x102d5038. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar6 + 0x2a0))();
  return;
}



void __thiscall FUN_102d5040(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
    return;
  }
  iVar1 = *DAT_105831b0;
  uVar2 = (**(code **)*param_2)();
  uVar2 = (**(code **)(iVar1 + 0x3c))(uVar2);
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  return;
}



undefined4 __thiscall FUN_102d5080(int param_1,int param_2)

{
  if ((DAT_10583240 & 1) == 0) {
    DAT_10583240 = DAT_10583240 | 1;
    DAT_10583230 = 0xffffffff;
    DAT_10583234 = 0xffffffff;
    DAT_10583238 = 0xffffffff;
    DAT_1058323c = 1;
  }
  if (param_2 == -1) {
    return DAT_10583238;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



void __fastcall FUN_102d50d0(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x80))();
  if (cVar1 != '\0') {
    if (param_1[0xc] != 0) {
      FUN_102f3f30();
    }
    if ((char)param_1[0x14] < '\0') {
      *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) | 0x800;
      *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xff7f;
      (**(code **)(*param_1 + 0x1fc))();
      *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xf7ff;
    }
  }
                    // WARNING: Could not recover jumptable at 0x102d5120. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x17c))();
  return;
}



void __thiscall FUN_102d5130(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *DAT_105831ac;
  if (param_2 == 0) {
    uVar4 = (**(code **)*param_1)(0);
    (**(code **)(iVar5 + 0x40))(uVar4);
  }
  else {
    uVar4 = (**(code **)*param_1)(param_2);
    (**(code **)(iVar5 + 0x40))(uVar4);
  }
  iVar5 = (**(code **)(*param_1 + 0x94))();
  if ((iVar5 != 0) && (cVar2 = (**(code **)(*param_1 + 0xd0))(), cVar2 == '\0')) {
    iVar5 = *param_1;
    iVar1 = *DAT_105831ac;
    uVar4 = (**(code **)(iVar5 + 0x94))();
    uVar4 = (**(code **)(iVar1 + 0x6c))(uVar4);
    (**(code **)(iVar5 + 0x204))(uVar4);
    iVar5 = *DAT_105831ac;
    uVar4 = (**(code **)(*param_1 + 0x94))();
    cVar2 = (**(code **)(iVar5 + 0x80))(uVar4);
    cVar3 = (**(code **)(*param_1 + 0x214))();
    if (cVar2 != cVar3) {
      iVar5 = *param_1;
      iVar1 = *DAT_105831ac;
      uVar4 = (**(code **)(iVar5 + 0x94))();
      uVar4 = (**(code **)(iVar1 + 0x80))(uVar4);
      (**(code **)(iVar5 + 0x20c))(uVar4);
    }
    iVar5 = *DAT_105831ac;
    uVar4 = (**(code **)(*param_1 + 0x94))();
    cVar2 = (**(code **)(iVar5 + 0x84))(uVar4);
    cVar3 = (**(code **)(*param_1 + 0x210))();
    if (cVar2 != cVar3) {
      iVar5 = *param_1;
      iVar1 = *DAT_105831ac;
      uVar4 = (**(code **)(iVar5 + 0x94))();
      uVar4 = (**(code **)(iVar1 + 0x84))(uVar4);
      (**(code **)(iVar5 + 0x208))(uVar4);
    }
  }
  iVar5 = (**(code **)(*param_1 + 0x94))();
  if (iVar5 != 0) {
    iVar5 = *DAT_105831ac;
    uVar4 = (**(code **)(*param_1 + 0x94))();
    uVar4 = (**(code **)(iVar5 + 0xf0))(uVar4);
    FUN_102d3a40(uVar4);
  }
  return;
}



int __thiscall FUN_102d52b0(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x74))();
  do {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar1 = piVar3[3];
    iVar5 = 0;
    if (0 < iVar1) {
      iVar6 = 0;
      do {
        iVar2 = *piVar3;
        iVar4 = __stricmp(*(char **)(iVar2 + iVar6),param_2);
        if (iVar4 == 0) {
          return iVar2 + iVar6;
        }
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x30;
      } while (iVar5 < iVar1);
    }
    piVar3 = (int *)piVar3[6];
  } while( true );
}



int * __thiscall FUN_102d5320(int *param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x74))();
  do {
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    iVar1 = piVar2[3];
    iVar5 = 0;
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        iVar3 = __stricmp(*(char **)(iVar4 + *piVar2),param_2);
        if (iVar3 == 0) {
          return piVar2;
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x30;
      } while (iVar5 < iVar1);
    }
    piVar2 = (int *)piVar2[6];
  } while( true );
}



int __thiscall FUN_102d5380(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = (**(code **)(*param_1 + 0x74))();
  do {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = *(int *)(iVar2 + 0x3c);
    iVar5 = 0;
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        iVar3 = *(int *)(iVar2 + 0x30) + iVar4;
        if (((*(int *)(iVar3 + 8) == param_2) && (*(int *)(iVar3 + 0xc) == param_3)) &&
           (iVar3 = FUN_102d52b0(*(undefined4 *)(iVar3 + 4)), iVar3 != 0)) {
          return iVar3;
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x10;
      } while (iVar5 < iVar1);
    }
    iVar2 = *(int *)(iVar2 + 0x18);
  } while( true );
}



undefined4 __thiscall FUN_102d53f0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  cVar1 = (**(code **)(*param_1 + 0x214))();
  if (cVar1 != '\0') {
    iVar2 = FUN_102d5380(param_2,param_3);
    if (iVar2 != 0) {
      cVar1 = FUN_102d0820();
      if (cVar1 != '\0') {
        if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
          (**(code **)(iVar2 + 0x10))();
        }
        if (*(char *)(iVar2 + 0x28) == '\0') {
          return 1;
        }
      }
    }
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x90))();
  if (((*(ushort *)(param_1 + 0x14) >> 10 & 1) != 0) && (piVar3 != (int *)0x0)) {
    cVar1 = (**(code **)(*param_1 + 0x1bc))(param_2,param_3);
    if (cVar1 == '\0') {
      uVar4 = (**(code **)(*piVar3 + 0x1b8))(param_2,param_3);
      return uVar4;
    }
  }
  return 0;
}



void __thiscall FUN_102d54a0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x27) != '\x01') {
    FUN_102c8030("panel",param_1);
    iVar4 = param_1[0x18];
    while (iVar4 = iVar4 + -1, 0 < iVar4) {
      iVar2 = (**(code **)(*DAT_105831b0 + 0x40))(*(undefined4 *)(param_1[0x15] + iVar4 * 4));
      if (iVar2 != 0) {
        iVar1 = *DAT_105831b0;
        uVar3 = (**(code **)*param_1)(0);
        uVar3 = FUN_102c8050(uVar3);
        (**(code **)(iVar1 + 0x50))(iVar2,uVar3);
      }
    }
    if ((iVar4 == 0) &&
       (iVar4 = (**(code **)(*DAT_105831b0 + 0x40))(*(undefined4 *)param_1[0x15]), iVar4 != 0)) {
      iVar2 = *DAT_105831b0;
      uVar3 = (**(code **)*param_1)(0);
      (**(code **)(iVar2 + 0x50))(iVar4,param_2,uVar3);
      return;
    }
  }
  FUN_102c8290();
  return;
}



void __fastcall FUN_102d5580(int *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int unaff_EBP;
  int unaff_EDI;
  undefined *puVar11;
  undefined1 *puVar12;
  undefined4 uStack_38;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [8];
  undefined1 auStack_24 [36];
  
  uVar5 = (**(code **)(*param_1 + 0x4c))();
  FUN_102c7ea0("ControlName",uVar5);
  FUN_102c7ea0("fieldName",param_1[0x12]);
  puVar7 = auStack_24;
  puVar12 = auStack_2c;
  (**(code **)(*DAT_105831a8 + 0x94))(puVar12,puVar7);
  iVar8 = *DAT_105831ac;
  puVar6 = auStack_34 + -8;
  uVar5 = (**(code **)*param_1)(auStack_34 + -0xc,puVar6);
  (**(code **)(iVar8 + 0xc))(uVar5);
  cVar3 = (**(code **)(*param_1 + 0x54))();
  if (cVar3 != '\0') {
    iVar8 = *DAT_105831b8;
    uVar5 = (**(code **)(*param_1 + 0x50))(puVar7);
    puVar6 = (undefined1 *)(**(code **)(iVar8 + 0x38))(uVar5);
    iVar8 = *DAT_105831b8;
    uVar5 = (**(code **)(*param_1 + 0x50))(puVar12);
    unaff_EDI = (**(code **)(iVar8 + 0x38))(uVar5);
  }
  if ((*(ushort *)(param_1 + 0x25) & 4) == 0) {
    if ((*(ushort *)(param_1 + 0x25) & 8) != 0) {
      puVar7 = puVar7 + unaff_EBP / 2;
      puVar11 = &DAT_10465488;
      goto LAB_102d567d;
    }
    FUN_102c7fa0(&DAT_103c0ec4,puVar7);
  }
  else {
    puVar7 = (undefined1 *)(unaff_EBP - (int)puVar7);
    puVar11 = &DAT_1046548c;
LAB_102d567d:
    FUN_102c5470(auStack_34,0x20,puVar11,puVar7);
    FUN_102c7ea0(&DAT_103c0ec4,auStack_34);
  }
  if ((*(ushort *)(param_1 + 0x25) & 0x10) == 0) {
    if ((*(ushort *)(param_1 + 0x25) & 0x20) == 0) {
      FUN_102c7fa0(&DAT_103c0ecc,unaff_EDI);
      goto LAB_102d5721;
    }
    iVar8 = unaff_EDI + uStack_38 / 2;
    puVar11 = &DAT_10465488;
  }
  else {
    iVar8 = uStack_38 - unaff_EDI;
    puVar11 = &DAT_1046548c;
  }
  FUN_102c5470(auStack_34,0x20,puVar11,iVar8);
  FUN_102c7ea0(&DAT_103c0ecc,auStack_34);
LAB_102d5721:
  if (param_1[0xc] != 0) {
    pcVar9 = (char *)FUN_10131910();
    pcVar1 = pcVar9 + 1;
    do {
      cVar3 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar3 != '\0');
    if (pcVar9 != pcVar1) {
      uVar5 = FUN_10131910();
      FUN_102c7ea0("tooltiptext",uVar5);
    }
  }
  iVar8 = *DAT_105831ac;
  uVar5 = (**(code **)*param_1)(auStack_34 + -0x10,auStack_34 + -8);
  (**(code **)(iVar8 + 0x14))(uVar5);
  cVar3 = (**(code **)(*param_1 + 0x54))();
  if (cVar3 != '\0') {
    iVar8 = *DAT_105831b8;
    uVar5 = (**(code **)(*param_1 + 0x50))(puVar12);
    (**(code **)(iVar8 + 0x38))(uVar5);
    iVar8 = *DAT_105831b8;
    uVar5 = (**(code **)(*param_1 + 0x50))(puVar12);
    (**(code **)(iVar8 + 0x38))(uVar5);
  }
  iVar8 = *DAT_105831ac;
  uVar5 = (**(code **)*param_1)();
  iVar8 = (**(code **)(iVar8 + 0x24))(uVar5);
  if (iVar8 != 0) {
    FUN_102c7fa0(&DAT_10465474,iVar8);
  }
  if ((*(byte *)(param_1 + 0x25) & 0x40) == 0) {
    FUN_102c7fa0(&DAT_10465468,puVar6);
  }
  else {
    FUN_102c5470(auStack_34 + -0x10,0x20,&DAT_10465470,(int)puVar12 - (int)puVar6);
    FUN_102c7ea0(&DAT_10465468,auStack_34 + -0x10);
  }
  FUN_102c7fa0(&DAT_10465460,puVar7);
  FUN_102c7fa0("AutoResize",*(byte *)((int)param_1 + 0x96) >> 4);
  FUN_102c7fa0("PinCorner",*(byte *)((int)param_1 + 0x96) & 0xf);
  uVar4 = (**(code **)(*param_1 + 0x80))();
  FUN_102c7fa0("visible",uVar4);
  uVar4 = (**(code **)(*param_1 + 0xcc))();
  FUN_102c7fa0("enabled",uVar4);
  uVar5 = (**(code **)(*param_1 + 0x44))();
  FUN_102c7fa0("tabPosition",uVar5);
  iVar8 = 0;
  if (0 < param_1[0x1d]) {
    iVar10 = 0;
    do {
      puVar2 = (undefined4 *)(iVar10 + param_1[0x1a]);
      if (*(char *)(iVar10 + 0xc + param_1[0x1a]) != '\0') {
        FUN_102c7e70(*puVar2,puVar2[2]);
      }
      iVar8 = iVar8 + 1;
      iVar10 = iVar10 + 0x10;
    } while (iVar8 < param_1[0x1d]);
  }
  return;
}



void __fastcall FUN_102d5910(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x74)) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x68);
      if (*(char *)(iVar2 + 0xc + iVar1) != '\0') {
        **(undefined4 **)(iVar1 + 4 + iVar2) = *(undefined4 *)(iVar1 + iVar2 + 8);
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar3 < *(int *)(param_1 + 0x74));
  }
  return;
}



void __thiscall FUN_102d5950(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x74)) {
    piVar1 = (int *)(*(int *)(param_1 + 0x68) + 4);
    do {
      if (((char)piVar1[2] != '\0') && ((undefined4 *)*piVar1 == param_2)) {
        return;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 4;
    } while (iVar2 < *(int *)(param_1 + 0x74));
  }
  *param_2 = *param_3;
  return;
}



void FUN_102d5990(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  for (piVar1 = param_1; (piVar1 != (int *)0x0 && ((char)piVar1[5] == '\0'));
      piVar1 = (int *)piVar1[6]) {
    param_1 = (int *)0x0;
    if (0 < piVar1[3]) {
      iVar4 = 0;
      do {
        piVar5 = (int *)(*piVar1 + iVar4);
        if (*piVar5 == 0) {
          piVar5[0xd] = -1;
        }
        else {
          piVar2 = (int *)KeyValuesSystem();
          iVar3 = (**(code **)(*piVar2 + 0xc))(*piVar5,1);
          piVar5[0xd] = iVar3;
        }
        if (piVar5[10] == 0) {
          piVar5[0xe] = -1;
        }
        else {
          piVar2 = (int *)KeyValuesSystem();
          iVar3 = (**(code **)(*piVar2 + 0xc))(piVar5[10],1);
          piVar5[0xe] = iVar3;
        }
        if (piVar5[0xc] == 0) {
          piVar5[0xf] = -1;
        }
        else {
          piVar2 = (int *)KeyValuesSystem();
          iVar3 = (**(code **)(*piVar2 + 0xc))(piVar5[0xc],1);
          piVar5[0xf] = iVar3;
        }
        param_1 = (int *)((int)param_1 + 1);
        iVar4 = iVar4 + 0x40;
      } while ((int)param_1 < piVar1[3]);
    }
    *(undefined1 *)(piVar1 + 5) = 1;
  }
  return;
}



void __thiscall FUN_102d5a60(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  float10 fVar9;
  undefined8 uVar10;
  int *piStack_98;
  
  piStack_98 = (int *)(**(code **)(*param_1 + 0x6c))();
  bVar2 = false;
  iVar4 = FUN_10061f20();
  if ((char)piStack_98[5] == '\0') {
    FUN_102d5990(piStack_98);
  }
  do {
    if (bVar2) {
      return;
    }
    iVar5 = 0;
    if (0 < piStack_98[3]) {
      iVar8 = *piStack_98;
      do {
        if (iVar4 == *(int *)(iVar8 + 0x34)) {
          iVar5 = *(int *)(iVar8 + 0x20);
          if (iVar5 == 0) {
            (**(code **)(iVar8 + 0x10))();
          }
          else if (iVar5 == 1) {
            FUN_102c6eb0(*(undefined4 *)(iVar8 + 0x38));
            switch(*(undefined4 *)(iVar8 + 0x24)) {
            case 1:
              pcVar1 = *(code **)(iVar8 + 0x10);
              uVar6 = FUN_102c87e0(0,&DAT_10372001);
              (*pcVar1)(uVar6);
              break;
            case 2:
              pcVar1 = *(code **)(iVar8 + 0x10);
              uVar6 = FUN_102c7ae0(0,0);
              (*pcVar1)(uVar6);
              break;
            case 3:
              pcVar1 = *(code **)(iVar8 + 0x10);
              fVar9 = (float10)FUN_102c7c20(0,0);
              (*pcVar1)((float)fVar9);
              break;
            case 4:
              pcVar1 = *(code **)(iVar8 + 0x10);
              uVar6 = FUN_102c7bf0(0,0);
              (*pcVar1)(uVar6);
              break;
            case 6:
              if (*(int *)(iVar8 + 0x28) == 0) {
                (**(code **)(iVar8 + 0x10))(param_2);
              }
              else {
                pcVar1 = *(code **)(iVar8 + 0x10);
                uVar6 = FUN_102c7bf0(0,0);
                (*pcVar1)(uVar6);
              }
              break;
            case 7:
              pcVar1 = *(code **)(iVar8 + 0x10);
              uVar6 = FUN_102c8940(0,&DAT_103823f8);
              (*pcVar1)(uVar6);
              break;
            case 8:
              pcVar1 = *(code **)(iVar8 + 0x10);
              uVar10 = FUN_102c7b60(0,0,0);
              (*pcVar1)(uVar10);
              break;
            case 9:
              iVar5 = *DAT_105831b0;
              uVar6 = FUN_102c7ae0(0,0);
              uVar6 = (**(code **)(iVar5 + 0x40))(uVar6);
              (**(code **)(iVar8 + 0x10))(uVar6);
            }
          }
          else if (iVar5 == 2) {
            FUN_102c6eb0(*(undefined4 *)(iVar8 + 0x38));
            FUN_102c6eb0(*(undefined4 *)(iVar8 + 0x3c));
            piVar3 = DAT_105831b0;
            iVar5 = *(int *)(iVar8 + 0x24);
            if ((iVar5 == 2) && (*(int *)(iVar8 + 0x2c) == 2)) {
              pcVar1 = *(code **)(iVar8 + 0x10);
              uVar6 = FUN_102c7ae0(0,0);
              uVar7 = FUN_102c7ae0(0,0);
              (*pcVar1)(uVar7,uVar6);
            }
            else if ((iVar5 == 4) && (*(int *)(iVar8 + 0x2c) == 2)) {
              pcVar1 = *(code **)(iVar8 + 0x10);
              uVar6 = FUN_102c7ae0(0,0);
              uVar7 = FUN_102c7bf0(0,0);
              (*pcVar1)(uVar7,uVar6);
            }
            else if (iVar5 == 1) {
              if (*(int *)(iVar8 + 0x2c) == 2) {
                pcVar1 = *(code **)(iVar8 + 0x10);
                uVar6 = FUN_102c7ae0(0,0);
                uVar7 = FUN_102c87e0(0,&DAT_10372001);
                (*pcVar1)(uVar7,uVar6);
              }
              else {
                if (*(int *)(iVar8 + 0x2c) != 1) goto LAB_102d5c93;
                pcVar1 = *(code **)(iVar8 + 0x10);
                uVar6 = FUN_102c87e0(0,&DAT_10372001);
                uVar7 = FUN_102c87e0(0,&DAT_10372001);
                (*pcVar1)(uVar7,uVar6);
              }
            }
            else {
LAB_102d5c93:
              if ((iVar5 == 2) && (*(int *)(iVar8 + 0x2c) == 1)) {
                pcVar1 = *(code **)(iVar8 + 0x10);
                uVar6 = FUN_102c87e0(0,&DAT_10372001);
                uVar7 = FUN_102c7ae0(0,0);
                (*pcVar1)(uVar7,uVar6);
              }
              else if (iVar5 == 4) {
                if (*(int *)(iVar8 + 0x2c) == 1) {
                  pcVar1 = *(code **)(iVar8 + 0x10);
                  uVar6 = FUN_102c87e0(0,&DAT_10372001);
                  uVar7 = FUN_102c7bf0(0,0);
                  (*pcVar1)(uVar7,uVar6);
                }
                else {
                  if (*(int *)(iVar8 + 0x2c) != 7) goto LAB_102d5d9b;
                  pcVar1 = *(code **)(iVar8 + 0x10);
                  uVar6 = FUN_102c8940(0,&DAT_103823f8);
                  uVar7 = FUN_102c7bf0(0,0);
                  (*pcVar1)(uVar7,uVar6);
                }
              }
              else {
LAB_102d5d9b:
                if (iVar5 == 9) {
                  if (*(int *)(iVar8 + 0x2c) == 1) {
                    iVar5 = *DAT_105831b0;
                    uVar6 = FUN_102c7ae0(0,0);
                    uVar6 = (**(code **)(iVar5 + 0x40))(uVar6);
                    pcVar1 = *(code **)(iVar8 + 0x10);
                    uVar7 = FUN_102c87e0(0,&DAT_10372001);
                    (*pcVar1)(uVar6,uVar7);
                  }
                  else {
                    if (*(int *)(iVar8 + 0x2c) != 7) goto LAB_102d5e9b;
                    iVar5 = *DAT_105831b0;
                    uVar6 = FUN_102c7ae0(0,0);
                    uVar6 = (**(code **)(iVar5 + 0x40))(uVar6);
                    pcVar1 = *(code **)(iVar8 + 0x10);
                    uVar7 = FUN_102c8940(0,&DAT_103823f8);
                    (*pcVar1)(uVar6,uVar7);
                  }
                }
                else {
LAB_102d5e9b:
                  iVar5 = *DAT_105831b0;
                  uVar6 = (**(code **)(*param_1 + 0x48))();
                  uVar6 = FUN_102c6cb0(uVar6);
                  (**(code **)(iVar5 + 0x30))
                            (piVar3,"Message \'%s\', sent to \'%s\', has invalid parameter types\n",
                             uVar6);
                }
              }
            }
          }
          bVar2 = true;
          break;
        }
        iVar5 = iVar5 + 1;
        iVar8 = iVar8 + 0x40;
      } while (iVar5 < piStack_98[3]);
    }
    piStack_98 = (int *)piStack_98[6];
    if (piStack_98 == (int *)0x0) {
      if (!bVar2) {
        FUN_102d4140(param_2,param_3);
      }
      return;
    }
  } while( true );
}



int FUN_102d60e0(char *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  do {
    if (param_2 == (int *)0x0) {
      return 0;
    }
    iVar1 = param_2[3];
    iVar4 = 0;
    if (0 < iVar1) {
      iVar5 = 0;
      do {
        iVar2 = *param_2;
        iVar3 = __stricmp(*(char **)(iVar2 + iVar5),param_1);
        if (iVar3 == 0) {
          return iVar2 + iVar5;
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x18;
      } while (iVar4 < iVar1);
    }
    param_2 = (int *)param_2[5];
  } while( true );
}



uint FUN_102d6140(int *param_1)

{
  int iVar1;
  
  if ((param_1[3] == 0) || (param_1 = (int *)*param_1, *param_1 == 0)) {
    return (uint)param_1 & 0xffffff00;
  }
  iVar1 = FUN_102c7ae0("selfDroppable",0);
  return (uint)(iVar1 != 0);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 __thiscall FUN_102d6170(int param_1,int param_2)

{
  if ((_DAT_1058322c & 1) == 0) {
    _DAT_1058322c = _DAT_1058322c | 1;
    DAT_1058321c = 0xffffffff;
    DAT_10583220 = 0xffffffff;
    _DAT_10583224 = 0xffffffff;
    _DAT_10583228 = 1;
  }
  if (param_2 == -1) {
    return DAT_1058321c;
  }
  return *(undefined4 *)(param_2 * 0x2c + *(int *)(param_1 + 4));
}



undefined4 __thiscall FUN_102d61c0(int param_1,int param_2)

{
  if ((DAT_10583240 & 1) == 0) {
    DAT_10583240 = DAT_10583240 | 1;
    DAT_10583230 = 0xffffffff;
    DAT_10583234 = 0xffffffff;
    DAT_10583238 = 0xffffffff;
    DAT_1058323c = 1;
  }
  if (param_2 == -1) {
    return DAT_10583230;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_102d6210(int param_1,int param_2)

{
  if ((DAT_10583240 & 1) == 0) {
    DAT_10583240 = DAT_10583240 | 1;
    DAT_10583230 = 0xffffffff;
    DAT_10583234 = 0xffffffff;
    DAT_10583238 = 0xffffffff;
    DAT_1058323c = 1;
  }
  if (param_2 == -1) {
    return DAT_10583234;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_102d6260(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_10583240 & 1) == 0) {
        DAT_10583240 = DAT_10583240 | 1;
        DAT_10583230 = -1;
        DAT_10583234 = 0xffffffff;
        DAT_10583238 = 0xffffffff;
        DAT_1058323c = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_10583230;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10583240 & 1) == 0) {
        DAT_10583240 = DAT_10583240 | 1;
        DAT_10583230 = -1;
        DAT_10583234 = 0xffffffff;
        DAT_10583238 = 0xffffffff;
        DAT_1058323c = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_10583230;
        iVar1 = DAT_10583230;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_102d6350(int param_1,int param_2)

{
  if ((DAT_10583254 & 1) == 0) {
    DAT_10583254 = DAT_10583254 | 1;
    DAT_10583244 = 0xffffffff;
    DAT_10583248 = 0xffffffff;
    DAT_1058324c = 0xffffffff;
    DAT_10583250 = 1;
  }
  if (param_2 == -1) {
    return DAT_1058324c;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



undefined4 __thiscall FUN_102d63a0(int param_1,int param_2)

{
  if ((DAT_10583254 & 1) == 0) {
    DAT_10583254 = DAT_10583254 | 1;
    DAT_10583244 = 0xffffffff;
    DAT_10583248 = 0xffffffff;
    DAT_1058324c = 0xffffffff;
    DAT_10583250 = 1;
  }
  if (param_2 == -1) {
    return DAT_10583244;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_102d63f0(int param_1,int param_2)

{
  if ((DAT_10583254 & 1) == 0) {
    DAT_10583254 = DAT_10583254 | 1;
    DAT_10583244 = 0xffffffff;
    DAT_10583248 = 0xffffffff;
    DAT_1058324c = 0xffffffff;
    DAT_10583250 = 1;
  }
  if (param_2 == -1) {
    return DAT_10583248;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_102d6440(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_10583254 & 1) == 0) {
        DAT_10583254 = DAT_10583254 | 1;
        DAT_10583244 = -1;
        DAT_10583248 = 0xffffffff;
        DAT_1058324c = 0xffffffff;
        DAT_10583250 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_10583244;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10583254 & 1) == 0) {
        DAT_10583254 = DAT_10583254 | 1;
        DAT_10583244 = -1;
        DAT_10583248 = 0xffffffff;
        DAT_1058324c = 0xffffffff;
        DAT_10583250 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_10583244;
        iVar1 = DAT_10583244;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



undefined4 __thiscall FUN_102d6530(int param_1,int param_2)

{
  if ((DAT_10583268 & 1) == 0) {
    DAT_10583268 = DAT_10583268 | 1;
    DAT_10583258 = 0xffffffff;
    DAT_1058325c = 0xffffffff;
    DAT_10583260 = 0xffffffff;
    DAT_10583264 = 1;
  }
  if (param_2 == -1) {
    return DAT_10583260;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



undefined4 __thiscall FUN_102d6580(int param_1,int param_2)

{
  if ((DAT_10583268 & 1) == 0) {
    DAT_10583268 = DAT_10583268 | 1;
    DAT_10583258 = 0xffffffff;
    DAT_1058325c = 0xffffffff;
    DAT_10583260 = 0xffffffff;
    DAT_10583264 = 1;
  }
  if (param_2 == -1) {
    return DAT_10583258;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_102d65d0(int param_1,int param_2)

{
  if ((DAT_10583268 & 1) == 0) {
    DAT_10583268 = DAT_10583268 | 1;
    DAT_10583258 = 0xffffffff;
    DAT_1058325c = 0xffffffff;
    DAT_10583260 = 0xffffffff;
    DAT_10583264 = 1;
  }
  if (param_2 == -1) {
    return DAT_1058325c;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_102d6620(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_10583268 & 1) == 0) {
        DAT_10583268 = DAT_10583268 | 1;
        DAT_10583258 = -1;
        DAT_1058325c = 0xffffffff;
        DAT_10583260 = 0xffffffff;
        DAT_10583264 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_10583258;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10583268 & 1) == 0) {
        DAT_10583268 = DAT_10583268 | 1;
        DAT_10583258 = -1;
        DAT_1058325c = 0xffffffff;
        DAT_10583260 = 0xffffffff;
        DAT_10583264 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_10583258;
        iVar1 = DAT_10583258;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



void __fastcall FUN_102d6710(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_10583240;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10583230 = -1;
      DAT_10583234 = 0xffffffff;
      DAT_10583238 = 0xffffffff;
      DAT_1058323c = 1;
      DAT_10583240 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_10583230;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10583230 = -1;
      DAT_10583234 = 0xffffffff;
      DAT_10583238 = 0xffffffff;
      DAT_1058323c = 1;
      DAT_10583240 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_10583230;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



undefined4 __thiscall FUN_102d67b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_102d5080(param_2);
  if ((DAT_10583240 & 1) == 0) {
    DAT_10583240 = DAT_10583240 | 1;
    DAT_10583230 = -1;
    DAT_10583234 = 0xffffffff;
    DAT_10583238 = 0xffffffff;
    DAT_1058323c = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105832,DAT_10583230 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_102d6820(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_102d6210(param_2);
  if ((DAT_10583240 & 1) == 0) {
    DAT_10583240 = DAT_10583240 | 1;
    DAT_10583230 = 0xffffffff;
    DAT_10583234 = 0xffffffff;
    DAT_10583238 = 0xffffffff;
    DAT_1058323c = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_10583230;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_10583240 & 1) == 0) {
    DAT_10583240 = DAT_10583240 | 1;
    DAT_10583230 = 0xffffffff;
    DAT_10583234 = 0xffffffff;
    DAT_10583238 = 0xffffffff;
    DAT_1058323c = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_10583230;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_102d61c0(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_102d5080(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_102d67b0(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_102d5080(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_102d5080(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_102d6950(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_10583240 & 1) == 0) {
    DAT_10583240 = DAT_10583240 | 1;
    DAT_10583230 = 0xffffffff;
    DAT_10583234 = 0xffffffff;
    DAT_10583238 = 0xffffffff;
    DAT_1058323c = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_10583230;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_102d6210(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_102d6210(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_102d6210(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_102d5080(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_102d5080(param_2);
    iVar4 = FUN_102d6210(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_102d5080(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_102d5080(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



undefined4 __thiscall FUN_102d6a50(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_102d6350(param_2);
  if ((DAT_10583254 & 1) == 0) {
    DAT_10583254 = DAT_10583254 | 1;
    DAT_10583244 = -1;
    DAT_10583248 = 0xffffffff;
    DAT_1058324c = 0xffffffff;
    DAT_10583250 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105832,DAT_10583244 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_102d6ac0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_102d63f0(param_2);
  if ((DAT_10583254 & 1) == 0) {
    DAT_10583254 = DAT_10583254 | 1;
    DAT_10583244 = 0xffffffff;
    DAT_10583248 = 0xffffffff;
    DAT_1058324c = 0xffffffff;
    DAT_10583250 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_10583244;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_10583254 & 1) == 0) {
    DAT_10583254 = DAT_10583254 | 1;
    DAT_10583244 = 0xffffffff;
    DAT_10583248 = 0xffffffff;
    DAT_1058324c = 0xffffffff;
    DAT_10583250 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_10583244;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_102d63a0(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_102d6350(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_102d6a50(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_102d6350(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_102d6350(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_102d6bf0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_10583254 & 1) == 0) {
    DAT_10583254 = DAT_10583254 | 1;
    DAT_10583244 = 0xffffffff;
    DAT_10583248 = 0xffffffff;
    DAT_1058324c = 0xffffffff;
    DAT_10583250 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_10583244;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_102d63f0(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_102d63f0(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_102d63f0(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_102d6350(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_102d6350(param_2);
    iVar4 = FUN_102d63f0(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_102d6350(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_102d6350(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



undefined4 __thiscall FUN_102d6cf0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_102d6530(param_2);
  if ((DAT_10583268 & 1) == 0) {
    DAT_10583268 = DAT_10583268 | 1;
    DAT_10583258 = -1;
    DAT_1058325c = 0xffffffff;
    DAT_10583260 = 0xffffffff;
    DAT_10583264 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105832,DAT_10583258 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_102d6d60(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_102d65d0(param_2);
  if ((DAT_10583268 & 1) == 0) {
    DAT_10583268 = DAT_10583268 | 1;
    DAT_10583258 = 0xffffffff;
    DAT_1058325c = 0xffffffff;
    DAT_10583260 = 0xffffffff;
    DAT_10583264 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_10583258;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_10583268 & 1) == 0) {
    DAT_10583268 = DAT_10583268 | 1;
    DAT_10583258 = 0xffffffff;
    DAT_1058325c = 0xffffffff;
    DAT_10583260 = 0xffffffff;
    DAT_10583264 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_10583258;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_102d6580(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_102d6530(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_102d6cf0(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_102d6530(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_102d6530(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_102d6e90(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_10583268 & 1) == 0) {
    DAT_10583268 = DAT_10583268 | 1;
    DAT_10583258 = 0xffffffff;
    DAT_1058325c = 0xffffffff;
    DAT_10583260 = 0xffffffff;
    DAT_10583264 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_10583258;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_102d65d0(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_102d65d0(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_102d65d0(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_102d6530(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_102d6530(param_2);
    iVar4 = FUN_102d65d0(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_102d6530(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_102d6530(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



void __thiscall FUN_102d6f90(int param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xdc) + -1;
  if (-1 < iVar4) {
    while( true ) {
      iVar2 = *(int *)(*(int *)(param_1 + 0xd0) + iVar4 * 4);
      if ((iVar2 == -1) || (iVar2 = (**(code **)(*DAT_105831b0 + 0x40))(iVar2), iVar2 == 0)) {
        iVar2 = 0;
      }
      else {
        iVar1 = *DAT_105831ac;
        uVar3 = FUN_103164b0();
        iVar2 = (**(code **)(iVar1 + 0xd8))(iVar2,uVar3);
      }
      if (iVar2 == param_2) break;
      iVar4 = iVar4 + -1;
      if (iVar4 < 0) {
        return;
      }
    }
    iVar2 = (*(int *)(param_1 + 0xdc) - iVar4) + -1;
    if (0 < iVar2) {
      _Dst = (void *)(*(int *)(param_1 + 0xd0) + iVar4 * 4);
      _memmove(_Dst,(void *)((int)_Dst + 4),iVar2 * 4);
    }
    *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

int __thiscall FUN_102d7050(undefined4 *param_1,undefined4 param_2)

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
    iVar4 = iVar3 * 0x2c;
    cVar1 = (*(code *)*param_1)(param_2,param_1[1] + 0x10 + iVar4);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)*param_1)(param_1[1] + 0x10 + iVar4,param_2);
      if (cVar1 == '\0') {
        return iVar3;
      }
      if ((_DAT_1058322c & 1) == 0) {
        _DAT_1058322c = _DAT_1058322c | 1;
        DAT_1058321c = -1;
        DAT_10583220 = 0xffffffff;
        _DAT_10583224 = 0xffffffff;
        _DAT_10583228 = 1;
      }
      if (iVar3 == -1) {
        puVar2 = &DAT_1058321c;
      }
      else {
        puVar2 = (undefined4 *)(param_1[1] + iVar4);
      }
      iVar3 = puVar2[1];
    }
    else {
      if ((_DAT_1058322c & 1) == 0) {
        _DAT_1058322c = _DAT_1058322c | 1;
        DAT_1058321c = -1;
        DAT_10583220 = 0xffffffff;
        _DAT_10583224 = 0xffffffff;
        _DAT_10583228 = 1;
      }
      if (iVar3 == -1) {
        iVar3 = DAT_1058321c;
      }
      else {
        iVar3 = *(int *)(param_1[1] + iVar4);
      }
    }
  } while (iVar3 != -1);
  return -1;
}



int __thiscall FUN_102d7140(int *param_1,int param_2,undefined4 param_3)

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
    FUN_102cff10(param_3);
  }
  return param_2;
}



int __thiscall FUN_102d71b0(int *param_1,int param_2)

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
  iVar1 = param_2 * 0x10 + *param_1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return param_2;
}



int __thiscall FUN_102d7220(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10583240 & 1) == 0) {
        DAT_10583240 = DAT_10583240 | 1;
        DAT_10583230 = -1;
        DAT_10583234 = 0xffffffff;
        DAT_10583238 = 0xffffffff;
        DAT_1058323c = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_10583230;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_10583240 & 1) == 0) {
        DAT_10583240 = DAT_10583240 | 1;
        DAT_10583230 = -1;
        DAT_10583234 = 0xffffffff;
        DAT_10583238 = 0xffffffff;
        DAT_1058323c = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_10583230;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



int __thiscall FUN_102d7310(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10583254 & 1) == 0) {
        DAT_10583254 = DAT_10583254 | 1;
        DAT_10583244 = -1;
        DAT_10583248 = 0xffffffff;
        DAT_1058324c = 0xffffffff;
        DAT_10583250 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_10583244;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_10583254 & 1) == 0) {
        DAT_10583254 = DAT_10583254 | 1;
        DAT_10583244 = -1;
        DAT_10583248 = 0xffffffff;
        DAT_1058324c = 0xffffffff;
        DAT_10583250 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_10583244;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_102d7400(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_102d63a0(iVar2), iVar1 != iVar2)) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 0x18) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x18 + *(int *)(param_1 + 4)) = iVar2;
        *(int *)(param_1 + 0x18) = iVar2;
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      if (iVar2 == iVar1) break;
      iVar2 = iVar2 + 1;
      if ((iVar2 < 0) || (*(int *)(param_1 + 8) <= iVar2)) {
        iVar2 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __fastcall FUN_102d7490(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_10583254;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10583244 = -1;
      DAT_10583248 = 0xffffffff;
      DAT_1058324c = 0xffffffff;
      DAT_10583250 = 1;
      DAT_10583254 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_10583244;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10583244 = -1;
      DAT_10583248 = 0xffffffff;
      DAT_1058324c = 0xffffffff;
      DAT_10583250 = 1;
      DAT_10583254 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_10583244;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



void __thiscall FUN_102d7530(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_102d63f0(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_102d6350(param_2);
    uVar5 = DAT_10583254;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583244 = -1;
        DAT_10583248 = 0xffffffff;
        DAT_1058324c = 0xffffffff;
        DAT_10583250 = 1;
        DAT_10583254 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_10583244;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583244 = -1;
        DAT_10583248 = 0xffffffff;
        DAT_1058324c = 0xffffffff;
        DAT_10583250 = 1;
        DAT_10583254 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_10583244;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583244 = -1;
        DAT_10583248 = 0xffffffff;
        DAT_1058324c = 0xffffffff;
        DAT_10583250 = 1;
        DAT_10583254 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_102d63f0(param_2);
    uVar5 = DAT_10583254;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583244 = -1;
        DAT_10583248 = 0xffffffff;
        DAT_1058324c = 0xffffffff;
        DAT_10583250 = 1;
        DAT_10583254 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_10583244;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583244 = -1;
        DAT_10583248 = 0xffffffff;
        DAT_1058324c = 0xffffffff;
        DAT_10583250 = 1;
        DAT_10583254 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_10583244;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



int __thiscall FUN_102d76c0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10583268 & 1) == 0) {
        DAT_10583268 = DAT_10583268 | 1;
        DAT_10583258 = -1;
        DAT_1058325c = 0xffffffff;
        DAT_10583260 = 0xffffffff;
        DAT_10583264 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_10583258;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_10583268 & 1) == 0) {
        DAT_10583268 = DAT_10583268 | 1;
        DAT_10583258 = -1;
        DAT_1058325c = 0xffffffff;
        DAT_10583260 = 0xffffffff;
        DAT_10583264 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_10583258;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_102d77b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_102d6580(iVar2), iVar1 != iVar2)) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 0x18) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x18 + *(int *)(param_1 + 4)) = iVar2;
        *(int *)(param_1 + 0x18) = iVar2;
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      if (iVar2 == iVar1) break;
      iVar2 = iVar2 + 1;
      if ((iVar2 < 0) || (*(int *)(param_1 + 8) <= iVar2)) {
        iVar2 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __fastcall FUN_102d7840(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_10583268;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10583258 = -1;
      DAT_1058325c = 0xffffffff;
      DAT_10583260 = 0xffffffff;
      DAT_10583264 = 1;
      DAT_10583268 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_10583258;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10583258 = -1;
      DAT_1058325c = 0xffffffff;
      DAT_10583260 = 0xffffffff;
      DAT_10583264 = 1;
      DAT_10583268 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_10583258;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



void __thiscall FUN_102d78e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_102d65d0(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_102d6530(param_2);
    uVar5 = DAT_10583268;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583258 = -1;
        DAT_1058325c = 0xffffffff;
        DAT_10583260 = 0xffffffff;
        DAT_10583264 = 1;
        DAT_10583268 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_10583258;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583258 = -1;
        DAT_1058325c = 0xffffffff;
        DAT_10583260 = 0xffffffff;
        DAT_10583264 = 1;
        DAT_10583268 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_10583258;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583258 = -1;
        DAT_1058325c = 0xffffffff;
        DAT_10583260 = 0xffffffff;
        DAT_10583264 = 1;
        DAT_10583268 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_102d65d0(param_2);
    uVar5 = DAT_10583268;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583258 = -1;
        DAT_1058325c = 0xffffffff;
        DAT_10583260 = 0xffffffff;
        DAT_10583264 = 1;
        DAT_10583268 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_10583258;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583258 = -1;
        DAT_1058325c = 0xffffffff;
        DAT_10583260 = 0xffffffff;
        DAT_10583264 = 1;
        DAT_10583268 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_10583258;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __fastcall FUN_102d7a70(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_102d61c0(iVar2), iVar1 != iVar2)) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 0x18) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x18 + *(int *)(param_1 + 4)) = iVar2;
        *(int *)(param_1 + 0x18) = iVar2;
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      if (iVar2 == iVar1) break;
      iVar2 = iVar2 + 1;
      if ((iVar2 < 0) || (*(int *)(param_1 + 8) <= iVar2)) {
        iVar2 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __thiscall FUN_102d7b00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_102d6210(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_102d5080(param_2);
    uVar5 = DAT_10583240;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583230 = -1;
        DAT_10583234 = 0xffffffff;
        DAT_10583238 = 0xffffffff;
        DAT_1058323c = 1;
        DAT_10583240 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_10583230;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583230 = -1;
        DAT_10583234 = 0xffffffff;
        DAT_10583238 = 0xffffffff;
        DAT_1058323c = 1;
        DAT_10583240 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_10583230;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583230 = -1;
        DAT_10583234 = 0xffffffff;
        DAT_10583238 = 0xffffffff;
        DAT_1058323c = 1;
        DAT_10583240 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_102d6210(param_2);
    uVar5 = DAT_10583240;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583230 = -1;
        DAT_10583234 = 0xffffffff;
        DAT_10583238 = 0xffffffff;
        DAT_1058323c = 1;
        DAT_10583240 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_10583230;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583230 = -1;
        DAT_10583234 = 0xffffffff;
        DAT_10583238 = 0xffffffff;
        DAT_1058323c = 1;
        DAT_10583240 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_10583230;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __thiscall FUN_102d7c90(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_10583240 & 1) == 0) {
        DAT_10583240 = DAT_10583240 | 1;
        DAT_10583230 = 0xffffffff;
        DAT_10583234 = 0xffffffff;
        DAT_10583238 = 0xffffffff;
        DAT_1058323c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_10583230;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_10583240 & 1) == 0) {
        DAT_10583240 = DAT_10583240 | 1;
        DAT_10583230 = 0xffffffff;
        DAT_10583234 = 0xffffffff;
        DAT_10583238 = 0xffffffff;
        DAT_1058323c = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_10583230;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10583240 & 1) == 0) {
        DAT_10583240 = DAT_10583240 | 1;
        DAT_10583230 = 0xffffffff;
        DAT_10583234 = 0xffffffff;
        DAT_10583238 = 0xffffffff;
        DAT_1058323c = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_10583230;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_10583240 & 1) == 0) {
        DAT_10583240 = DAT_10583240 | 1;
        DAT_10583230 = 0xffffffff;
        DAT_10583234 = 0xffffffff;
        DAT_10583238 = 0xffffffff;
        DAT_1058323c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_10583230;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_10583240 & 1) == 0) {
        DAT_10583240 = DAT_10583240 | 1;
        DAT_10583230 = 0xffffffff;
        DAT_10583234 = 0xffffffff;
        DAT_10583238 = 0xffffffff;
        DAT_1058323c = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_10583230;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_10583240 & 1) == 0) {
        DAT_10583240 = DAT_10583240 | 1;
        DAT_10583230 = 0xffffffff;
        DAT_10583234 = 0xffffffff;
        DAT_10583238 = 0xffffffff;
        DAT_1058323c = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_10583230;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_10583240 & 1) == 0) {
          DAT_10583240 = DAT_10583240 | 1;
          DAT_10583230 = 0xffffffff;
          DAT_10583234 = 0xffffffff;
          DAT_10583238 = 0xffffffff;
          DAT_1058323c = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_10583230;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_10583240 & 1) == 0) {
          DAT_10583240 = DAT_10583240 | 1;
          DAT_10583230 = 0xffffffff;
          DAT_10583234 = 0xffffffff;
          DAT_10583238 = 0xffffffff;
          DAT_1058323c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_10583230;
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
          if ((DAT_10583240 & 1) == 0) {
            DAT_10583240 = DAT_10583240 | 1;
            DAT_10583230 = 0xffffffff;
            DAT_10583234 = 0xffffffff;
            DAT_10583238 = 0xffffffff;
            DAT_1058323c = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_10583230;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_10583240 & 1) == 0) {
            DAT_10583240 = DAT_10583240 | 1;
            DAT_10583230 = 0xffffffff;
            DAT_10583234 = 0xffffffff;
            DAT_10583238 = 0xffffffff;
            DAT_1058323c = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_10583230;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_102d6820(iVar1);
            if ((DAT_10583240 & 1) == 0) {
              DAT_10583240 = DAT_10583240 | 1;
              DAT_10583230 = 0xffffffff;
              DAT_10583234 = 0xffffffff;
              DAT_10583238 = 0xffffffff;
              DAT_1058323c = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_10583230;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_10583240 & 1) == 0) {
              DAT_10583240 = DAT_10583240 | 1;
              DAT_10583230 = 0xffffffff;
              DAT_10583234 = 0xffffffff;
              DAT_10583238 = 0xffffffff;
              DAT_1058323c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_10583230;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_102d6950(iVar5);
        }
      }
      else {
        if ((DAT_10583240 & 1) == 0) {
          DAT_10583240 = DAT_10583240 | 1;
          DAT_10583230 = 0xffffffff;
          DAT_10583234 = 0xffffffff;
          DAT_10583238 = 0xffffffff;
          DAT_1058323c = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_10583230;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_10583240 & 1) == 0) {
          DAT_10583240 = DAT_10583240 | 1;
          DAT_10583230 = 0xffffffff;
          DAT_10583234 = 0xffffffff;
          DAT_10583238 = 0xffffffff;
          DAT_1058323c = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_10583230;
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
          cVar2 = FUN_102d67b0(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_102d6950(iVar1);
            if ((DAT_10583240 & 1) == 0) {
              DAT_10583240 = DAT_10583240 | 1;
              DAT_10583230 = 0xffffffff;
              DAT_10583234 = 0xffffffff;
              DAT_10583238 = 0xffffffff;
              DAT_1058323c = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_10583230;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_10583240 & 1) == 0) {
              DAT_10583240 = DAT_10583240 | 1;
              DAT_10583230 = 0xffffffff;
              DAT_10583234 = 0xffffffff;
              DAT_10583238 = 0xffffffff;
              DAT_1058323c = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_10583230;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_102d6820(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __thiscall FUN_102d81d0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_10583254 & 1) == 0) {
        DAT_10583254 = DAT_10583254 | 1;
        DAT_10583244 = 0xffffffff;
        DAT_10583248 = 0xffffffff;
        DAT_1058324c = 0xffffffff;
        DAT_10583250 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_10583244;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_10583254 & 1) == 0) {
        DAT_10583254 = DAT_10583254 | 1;
        DAT_10583244 = 0xffffffff;
        DAT_10583248 = 0xffffffff;
        DAT_1058324c = 0xffffffff;
        DAT_10583250 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_10583244;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10583254 & 1) == 0) {
        DAT_10583254 = DAT_10583254 | 1;
        DAT_10583244 = 0xffffffff;
        DAT_10583248 = 0xffffffff;
        DAT_1058324c = 0xffffffff;
        DAT_10583250 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_10583244;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_10583254 & 1) == 0) {
        DAT_10583254 = DAT_10583254 | 1;
        DAT_10583244 = 0xffffffff;
        DAT_10583248 = 0xffffffff;
        DAT_1058324c = 0xffffffff;
        DAT_10583250 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_10583244;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_10583254 & 1) == 0) {
        DAT_10583254 = DAT_10583254 | 1;
        DAT_10583244 = 0xffffffff;
        DAT_10583248 = 0xffffffff;
        DAT_1058324c = 0xffffffff;
        DAT_10583250 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_10583244;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_10583254 & 1) == 0) {
        DAT_10583254 = DAT_10583254 | 1;
        DAT_10583244 = 0xffffffff;
        DAT_10583248 = 0xffffffff;
        DAT_1058324c = 0xffffffff;
        DAT_10583250 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_10583244;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_10583254 & 1) == 0) {
          DAT_10583254 = DAT_10583254 | 1;
          DAT_10583244 = 0xffffffff;
          DAT_10583248 = 0xffffffff;
          DAT_1058324c = 0xffffffff;
          DAT_10583250 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_10583244;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_10583254 & 1) == 0) {
          DAT_10583254 = DAT_10583254 | 1;
          DAT_10583244 = 0xffffffff;
          DAT_10583248 = 0xffffffff;
          DAT_1058324c = 0xffffffff;
          DAT_10583250 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_10583244;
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
          if ((DAT_10583254 & 1) == 0) {
            DAT_10583254 = DAT_10583254 | 1;
            DAT_10583244 = 0xffffffff;
            DAT_10583248 = 0xffffffff;
            DAT_1058324c = 0xffffffff;
            DAT_10583250 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_10583244;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_10583254 & 1) == 0) {
            DAT_10583254 = DAT_10583254 | 1;
            DAT_10583244 = 0xffffffff;
            DAT_10583248 = 0xffffffff;
            DAT_1058324c = 0xffffffff;
            DAT_10583250 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_10583244;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_102d6ac0(iVar1);
            if ((DAT_10583254 & 1) == 0) {
              DAT_10583254 = DAT_10583254 | 1;
              DAT_10583244 = 0xffffffff;
              DAT_10583248 = 0xffffffff;
              DAT_1058324c = 0xffffffff;
              DAT_10583250 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_10583244;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_10583254 & 1) == 0) {
              DAT_10583254 = DAT_10583254 | 1;
              DAT_10583244 = 0xffffffff;
              DAT_10583248 = 0xffffffff;
              DAT_1058324c = 0xffffffff;
              DAT_10583250 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_10583244;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_102d6bf0(iVar5);
        }
      }
      else {
        if ((DAT_10583254 & 1) == 0) {
          DAT_10583254 = DAT_10583254 | 1;
          DAT_10583244 = 0xffffffff;
          DAT_10583248 = 0xffffffff;
          DAT_1058324c = 0xffffffff;
          DAT_10583250 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_10583244;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_10583254 & 1) == 0) {
          DAT_10583254 = DAT_10583254 | 1;
          DAT_10583244 = 0xffffffff;
          DAT_10583248 = 0xffffffff;
          DAT_1058324c = 0xffffffff;
          DAT_10583250 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_10583244;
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
          cVar2 = FUN_102d6a50(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_102d6bf0(iVar1);
            if ((DAT_10583254 & 1) == 0) {
              DAT_10583254 = DAT_10583254 | 1;
              DAT_10583244 = 0xffffffff;
              DAT_10583248 = 0xffffffff;
              DAT_1058324c = 0xffffffff;
              DAT_10583250 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_10583244;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_10583254 & 1) == 0) {
              DAT_10583254 = DAT_10583254 | 1;
              DAT_10583244 = 0xffffffff;
              DAT_10583248 = 0xffffffff;
              DAT_1058324c = 0xffffffff;
              DAT_10583250 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_10583244;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_102d6ac0(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __thiscall FUN_102d8710(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_10583268 & 1) == 0) {
        DAT_10583268 = DAT_10583268 | 1;
        DAT_10583258 = 0xffffffff;
        DAT_1058325c = 0xffffffff;
        DAT_10583260 = 0xffffffff;
        DAT_10583264 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_10583258;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_10583268 & 1) == 0) {
        DAT_10583268 = DAT_10583268 | 1;
        DAT_10583258 = 0xffffffff;
        DAT_1058325c = 0xffffffff;
        DAT_10583260 = 0xffffffff;
        DAT_10583264 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_10583258;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10583268 & 1) == 0) {
        DAT_10583268 = DAT_10583268 | 1;
        DAT_10583258 = 0xffffffff;
        DAT_1058325c = 0xffffffff;
        DAT_10583260 = 0xffffffff;
        DAT_10583264 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_10583258;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_10583268 & 1) == 0) {
        DAT_10583268 = DAT_10583268 | 1;
        DAT_10583258 = 0xffffffff;
        DAT_1058325c = 0xffffffff;
        DAT_10583260 = 0xffffffff;
        DAT_10583264 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_10583258;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_10583268 & 1) == 0) {
        DAT_10583268 = DAT_10583268 | 1;
        DAT_10583258 = 0xffffffff;
        DAT_1058325c = 0xffffffff;
        DAT_10583260 = 0xffffffff;
        DAT_10583264 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_10583258;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_10583268 & 1) == 0) {
        DAT_10583268 = DAT_10583268 | 1;
        DAT_10583258 = 0xffffffff;
        DAT_1058325c = 0xffffffff;
        DAT_10583260 = 0xffffffff;
        DAT_10583264 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_10583258;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_10583268 & 1) == 0) {
          DAT_10583268 = DAT_10583268 | 1;
          DAT_10583258 = 0xffffffff;
          DAT_1058325c = 0xffffffff;
          DAT_10583260 = 0xffffffff;
          DAT_10583264 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_10583258;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_10583268 & 1) == 0) {
          DAT_10583268 = DAT_10583268 | 1;
          DAT_10583258 = 0xffffffff;
          DAT_1058325c = 0xffffffff;
          DAT_10583260 = 0xffffffff;
          DAT_10583264 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_10583258;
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
          if ((DAT_10583268 & 1) == 0) {
            DAT_10583268 = DAT_10583268 | 1;
            DAT_10583258 = 0xffffffff;
            DAT_1058325c = 0xffffffff;
            DAT_10583260 = 0xffffffff;
            DAT_10583264 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_10583258;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_10583268 & 1) == 0) {
            DAT_10583268 = DAT_10583268 | 1;
            DAT_10583258 = 0xffffffff;
            DAT_1058325c = 0xffffffff;
            DAT_10583260 = 0xffffffff;
            DAT_10583264 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_10583258;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_102d6d60(iVar1);
            if ((DAT_10583268 & 1) == 0) {
              DAT_10583268 = DAT_10583268 | 1;
              DAT_10583258 = 0xffffffff;
              DAT_1058325c = 0xffffffff;
              DAT_10583260 = 0xffffffff;
              DAT_10583264 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_10583258;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_10583268 & 1) == 0) {
              DAT_10583268 = DAT_10583268 | 1;
              DAT_10583258 = 0xffffffff;
              DAT_1058325c = 0xffffffff;
              DAT_10583260 = 0xffffffff;
              DAT_10583264 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_10583258;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_102d6e90(iVar5);
        }
      }
      else {
        if ((DAT_10583268 & 1) == 0) {
          DAT_10583268 = DAT_10583268 | 1;
          DAT_10583258 = 0xffffffff;
          DAT_1058325c = 0xffffffff;
          DAT_10583260 = 0xffffffff;
          DAT_10583264 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_10583258;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_10583268 & 1) == 0) {
          DAT_10583268 = DAT_10583268 | 1;
          DAT_10583258 = 0xffffffff;
          DAT_1058325c = 0xffffffff;
          DAT_10583260 = 0xffffffff;
          DAT_10583264 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_10583258;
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
          cVar2 = FUN_102d6cf0(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_102d6e90(iVar1);
            if ((DAT_10583268 & 1) == 0) {
              DAT_10583268 = DAT_10583268 | 1;
              DAT_10583258 = 0xffffffff;
              DAT_1058325c = 0xffffffff;
              DAT_10583260 = 0xffffffff;
              DAT_10583264 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_10583258;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_10583268 & 1) == 0) {
              DAT_10583268 = DAT_10583268 | 1;
              DAT_10583258 = 0xffffffff;
              DAT_1058325c = 0xffffffff;
              DAT_10583260 = 0xffffffff;
              DAT_10583264 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_10583258;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_102d6d60(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __fastcall FUN_102d8c50(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 8;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  param_1[0x40] = 0;
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  param_1[0x50] = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  param_1[0x58] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



void __fastcall FUN_102d8cb0(int *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  code *pcVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 auStack_26 [2];
  undefined4 uStack_24;
  
  pcVar10 = (char *)param_1[9];
  if (*pcVar10 == '\0') {
    return;
  }
  if (pcVar10[1] == '\0') {
    return;
  }
  if (pcVar10[2] == '\0') {
    return;
  }
  uStack_24 = 0x46;
  cVar3 = (**(code **)(*DAT_105831a4 + 0x3c))();
  if (cVar3 != '\0') {
    (**(code **)(*param_1 + 0x2a4))();
    uStack_34 = 0x102d8d07;
    (**(code **)(*param_1 + 0x2a8))();
    return;
  }
  cVar3 = FUN_102d3520();
  if (cVar3 == '\0') {
    return;
  }
  cVar3 = (**(code **)(*DAT_105831a4 + 0x28))();
  if (cVar3 == '\0') {
    (**(code **)(*param_1 + 0x2a4))();
    uStack_34 = 1;
    uStack_38 = 0x102d8d50;
    (**(code **)(*param_1 + 0x2a8))();
    return;
  }
  uStack_34 = 0x102d8d62;
  piVar4 = (int *)FUN_102d32f0();
  iVar6 = *DAT_105831a8;
  uStack_34 = param_1[9] + 0x18;
  uStack_38 = 0x102d8d7d;
  uStack_38 = (**(code **)(*piVar4 + 0x288))();
  (**(code **)(iVar6 + 200))();
  if (*(char *)(param_1[9] + 0x50) != '\0') {
    return;
  }
  iVar6 = param_1[9];
  iVar5 = (**(code **)(*DAT_105831bc + 0x18))();
  fVar2 = (float)(iVar5 - *(int *)(iVar6 + 0x4c)) * 0.001;
  piVar4 = (int *)FUN_102d32f0();
  iVar6 = (**(code **)(*piVar4 + 600))();
  if (*(float *)(iVar6 + 0x44) == 0.0) {
    return;
  }
  fVar1 = *(float *)(iVar6 + 0x44);
  if ((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) {
    return;
  }
  *(undefined1 *)(param_1[9] + 0x50) = 1;
  puVar12 = &uStack_24;
  uStack_24 = 0;
  (**(code **)(*param_1 + 0x2b0))(puVar12);
  puVar11 = auStack_26 + -10;
  (**(code **)(*DAT_105831a4 + 0x1c))(auStack_26 + -6,puVar11);
  iVar6 = FUN_102d32f0();
  if ((iVar6 != 0) && (piVar4 = (int *)FUN_102d32f0(), piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x78))(1);
  }
  iVar6 = FUN_10001310(0x398);
  if (iVar6 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    pcVar10 = "DropContext";
    uVar7 = FUN_102d1a90("DropContext");
    piVar4 = (int *)FUN_1030a280(uVar7,pcVar10);
  }
  piVar8 = (int *)FUN_102d32f0();
  cVar3 = (**(code **)(*piVar8 + 0x24c))(piVar4,auStack_26 + -10);
  if (cVar3 == '\0') {
    if (piVar4 == (int *)0x0) goto LAB_102d8f51;
    pcVar9 = *(code **)(*piVar4 + 0x78);
  }
  else {
    FUN_102d3330(piVar4);
    FUN_102d0070(puVar12,puVar11);
    (**(code **)(*piVar4 + 0x7c))(1);
    FUN_102d0df0(1,0);
    iVar6 = *DAT_105831a8;
    uVar7 = (**(code **)*piVar4)();
    (**(code **)(iVar6 + 0x148))(uVar7);
    iVar6 = (**(code **)(*piVar4 + 0x3ac))();
    if (iVar6 < 1) goto LAB_102d8f51;
    uVar7 = (**(code **)(*piVar4 + 0x3b0))(0);
    FUN_10308c20(uVar7);
    piVar4 = (int *)FUN_10307fc0(uVar7);
    pcVar9 = *(code **)(*piVar4 + 0x390);
  }
  (*pcVar9)(1);
LAB_102d8f51:
  piVar4 = (int *)FUN_102d32f0();
  (**(code **)(*piVar4 + 0x250))(&uStack_38);
  FUN_101499e0();
  return;
}



void FUN_102d8f80(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack00000000;
  
  iVar1 = *DAT_105831b0;
  uVar2 = (**(code **)*param_1)();
  (**(code **)(iVar1 + 0x3c))(uVar2);
  FUN_101dafa0(&uStack00000000);
  return;
}



void __fastcall FUN_102d8fc0(int param_1)

{
  FUN_102d7400();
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



void __fastcall FUN_102d9020(int param_1)

{
  FUN_102d77b0();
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



void __thiscall FUN_102d9080(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_102d7c90(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_102d7c90(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_102d7c90(param_2);
  return;
}



void __thiscall FUN_102d90f0(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_102d81d0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_102d81d0(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_102d81d0(param_2);
  return;
}



void __thiscall FUN_102d9160(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_102d8710(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_102d8710(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_102d8710(param_2);
  return;
}



void FUN_102d91d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1058326c == '\0') {
    DAT_1058326c = '\x01';
    iVar1 = FUN_102e28e0("Panel");
    local_18 = "alpha";
    local_14 = "m_flAlpha";
    local_10 = "float";
    local_c = &DAT_103a806c;
    local_4 = &LAB_102cfea0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102d9230(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  undefined *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1058326d == '\0') {
    DAT_1058326d = '\x01';
    iVar1 = FUN_102e28e0("Panel");
    local_18 = "PaintBackgroundType";
    local_14 = "m_nPaintBackgroundType";
    local_10 = &DAT_1038a070;
    local_c = &DAT_103729cc;
    local_4 = &LAB_102cfeb0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102d9290(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1058326e == '\0') {
    DAT_1058326e = '\x01';
    iVar1 = FUN_102e28e0("Panel");
    local_18 = "Texture1";
    local_14 = "m_nBgTextureId1";
    local_10 = "textureid";
    local_c = "vgui/hud/800corner1";
    local_4 = &LAB_102cfec0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102d92f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1058326f == '\0') {
    DAT_1058326f = '\x01';
    iVar1 = FUN_102e28e0("Panel");
    local_18 = "Texture2";
    local_14 = "m_nBgTextureId2";
    local_10 = "textureid";
    local_c = "vgui/hud/800corner2";
    local_4 = &LAB_102cfed0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102d9350(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10583270 == '\0') {
    DAT_10583270 = '\x01';
    iVar1 = FUN_102e28e0("Panel");
    local_18 = "Texture3";
    local_14 = "m_nBgTextureId3";
    local_10 = "textureid";
    local_c = "vgui/hud/800corner3";
    local_4 = &LAB_102cfee0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_102d93b0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10583271 == '\0') {
    DAT_10583271 = '\x01';
    iVar1 = FUN_102e28e0("Panel");
    local_18 = "Texture4";
    local_14 = "m_nBgTextureId4";
    local_10 = "textureid";
    local_c = "vgui/hud/800corner4";
    local_4 = &LAB_102cfef0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



int __thiscall FUN_102d9410(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_18 = 0xffff;
  local_16 = 0xffff;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_1c = param_2;
  iVar2 = FUN_102d7050(&local_1c);
  if (iVar2 == -1) {
    FUN_101499e0();
    return 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  FUN_101499e0();
  return iVar2 * 0x2c + 0x10 + iVar1;
}



void __fastcall FUN_102d9480(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_retaddr;
  
  param_1[0x12] = 0;
  uVar2 = (**(code **)(*DAT_105831b0 + 0x28))();
  param_1[0x11] = uVar2;
  (**(code **)(*DAT_105831ac + 4))(uVar2,param_1);
  iVar3 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(unaff_EBX,unaff_retaddr);
  (**(code **)(iVar3 + 8))(uVar2);
  iVar3 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(unaff_EBP,unaff_EBX);
  (**(code **)(iVar3 + 0x10))(uVar2);
  *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) | 0x7dc;
  *(undefined2 *)((int)param_1 + 0x8a) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined2 *)((int)param_1 + 0x8e) = 0;
  *(undefined2 *)(param_1 + 0x23) = 0;
  *(undefined1 *)((int)param_1 + 0x96) = 0;
  param_1[0x24] = 2;
  param_1[0x13] = 0;
  param_1[0x21] = 0xffffffff;
  param_1[0x28] = 0x437f0000;
  *(undefined1 *)((int)param_1 + 0x97) = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined2 *)(param_1 + 0x25) = 0;
  param_1[0xc] = 0;
  param_1[0x2a] = 0;
  param_1[0x2c] = 0xffffffff;
  param_1[0x2e] = 0xffffffff;
  param_1[0x30] = 0xffffffff;
  param_1[0x32] = 0xffffffff;
  iVar3 = FUN_10001310(0x5c);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102d8c50();
  }
  param_1[0x10] = 0xffffffff;
  piVar1 = param_1 + 0x1a;
  param_1[9] = uVar2;
  param_1[0xe] = 0;
  iVar3 = FUN_102d71b0(param_1[0x1d]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "fgcolor_override";
  *(undefined4 **)(*piVar1 + 4 + iVar3) = param_1 + 0x1f;
  *(undefined1 *)(*piVar1 + 0xc + iVar3) = 0;
  iVar3 = FUN_102d71b0(param_1[0x1d]);
  iVar3 = iVar3 * 0x10;
  *(char **)(iVar3 + *piVar1) = "bgcolor_override";
  *(undefined4 **)(*piVar1 + 4 + iVar3) = param_1 + 0x20;
  *(undefined1 *)(*piVar1 + 0xc + iVar3) = 0;
  return;
}



void FUN_102d95f0(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = FUN_102d5320(param_1);
  if (iVar2 != 0) {
    local_10[0] = 0;
    if (param_1 == (char *)0x0) {
      uVar4 = 0;
    }
    else {
      pcVar3 = param_1;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar4 = FUN_10001310(pcVar3 + (1 - (int)(param_1 + 1)));
      FUN_102c53f0(uVar4,param_1,pcVar3 + (1 - (int)(param_1 + 1)));
    }
    local_4 = param_3;
    local_8 = param_2;
    local_c = uVar4;
    FUN_102d7140(*(undefined4 *)(iVar2 + 0x3c),local_10);
    FUN_100012f0(uVar4);
  }
  return;
}



undefined1 * __fastcall FUN_102d9680(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x1b0))();
  iVar2 = FUN_102d9410(uVar1);
  if (iVar2 == 0) {
    return &DAT_10372001;
  }
  puVar3 = (undefined1 *)FUN_102cb670();
  return puVar3;
}



undefined4 __fastcall FUN_102d96b0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x1b0))();
  iVar2 = FUN_102d9410(uVar1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_102cb670();
  return uVar1;
}



void __thiscall FUN_102d96e0(int *param_1,char param_2)

{
  void *_Src;
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  char *pcVar11;
  int unaff_EBX;
  int iVar12;
  int iVar13;
  undefined4 uStack_134;
  int *piStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int local_124;
  int local_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int *piStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [260];
  char cStack_4;
  
  DAT_104db4bc = 0xffffffff;
  if (*(char *)param_1[9] == '\0') {
    DAT_104db4bc = 0xffffffff;
    return;
  }
  if (((char *)param_1[9])[1] == '\0') {
    DAT_104db4bc = 0xffffffff;
    return;
  }
  (**(code **)(*DAT_105831a4 + 0x1c))(&local_120);
  *(undefined4 *)(param_1[9] + 0x10) = uStack_128;
  *(undefined4 *)(param_1[9] + 0x14) = uStack_12c;
  iVar4 = FUN_102d32f0();
  if (iVar4 != 0) {
    piVar6 = param_1;
    FUN_102d32f0(param_1);
    FUN_102d6f90(piVar6);
  }
  *(undefined1 *)(param_1[9] + 1) = 0;
  iVar4 = param_1[9];
  iVar12 = *(int *)(iVar4 + 0x24);
  piStack_130 = (int *)(iVar4 + 0x18);
  piStack_110 = (int *)0x0;
  bVar2 = false;
  if (*(char *)(iVar4 + 2) == '\0') goto LAB_102d99f1;
  FUN_102c53f0(auStack_108,"default",0x100);
  iVar4 = iVar12;
  if (((cStack_4 != '\0') && (cVar3 = FUN_102d3520(), cVar3 != '\0')) &&
     (iVar5 = FUN_102d32f0(), iVar5 != 0)) {
    piVar6 = (int *)FUN_102d32f0();
    iVar5 = (**(code **)(*piVar6 + 0x14))(uStack_128,uStack_12c,0);
    if (iVar5 != 0) {
      iVar4 = *DAT_105831ac;
      uVar7 = (**(code **)(*param_1 + 0x68))();
      piVar8 = (int *)(**(code **)(iVar4 + 0xd8))(iVar5,uVar7);
      iVar4 = unaff_EBX;
      if (piVar8 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar6 + 0x3ac))();
        iVar13 = 0;
        iVar4 = unaff_EBX;
        if (0 < iVar5) {
          do {
            uVar7 = (**(code **)(*piVar6 + 0x3b0))(iVar13);
            piVar9 = (int *)FUN_10307fc0(uVar7);
            if (((piVar9 == piVar8) && (iVar10 = (**(code **)(*piVar9 + 0x410))(), iVar10 != 0)) &&
               ((pcVar11 = (char *)FUN_102c87e0("command",&DAT_10372001), pcVar11 != (char *)0x0 &&
                (*pcVar11 != '\0')))) {
              FUN_102c53f0(&iStack_114,pcVar11,0x100);
            }
            iVar13 = iVar13 + 1;
          } while (iVar13 < iVar5);
        }
      }
    }
    (**(code **)(*piVar6 + 0x78))(1);
    *(undefined4 *)(param_1[9] + 0x54) = 0xffffffff;
  }
  if (0 < iVar4) {
    iVar5 = 0;
    do {
      FUN_102c7ea0("command",auStack_108);
      FUN_102c7fa0("screenx",uStack_128);
      FUN_102c7fa0("screeny",uStack_12c);
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  if (*(int *)(param_1[9] + 0x48) == -1) {
LAB_102d99d3:
    iVar12 = iVar4;
    piStack_110 = (int *)0x0;
  }
  else {
    iVar4 = (**(code **)(*DAT_105831b0 + 0x40))(*(int *)(param_1[9] + 0x48));
    if (iVar4 == 0) {
      iVar4 = iVar12;
      goto LAB_102d99d3;
    }
    iVar5 = *DAT_105831ac;
    uVar7 = FUN_103164b0();
    piStack_110 = (int *)(**(code **)(iVar5 + 0xd8))(iVar4,uVar7);
    if ((piStack_110 != (int *)0x0) && (param_2 == '\0')) {
      uStack_10c = uStack_128;
      uStack_134 = uStack_12c;
      FUN_102d0d50(&uStack_10c,&uStack_134);
      uVar7 = uStack_10c;
      iVar4 = 0;
      if (0 < iVar12) {
        do {
          FUN_102c7fa0(&DAT_103ac438,uVar7);
          FUN_102c7fa0(&DAT_103ac434,uStack_134);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar12);
      }
      bVar2 = true;
      goto LAB_102d99f1;
    }
  }
  (**(code **)(*param_1 + 0x230))(piStack_130);
LAB_102d99f1:
  iVar4 = 0;
  *(undefined1 *)(param_1[9] + 2) = 0;
  *(undefined4 *)(param_1[9] + 0x38) = 0;
  *(undefined4 *)(param_1[9] + 0x48) = 0xffffffff;
  local_124 = 0;
  local_120 = 0;
  iStack_11c = 0;
  iStack_118 = 0;
  iStack_114 = 0;
  if (0 < iVar12) {
    do {
      iVar13 = iStack_118;
      iVar5 = *piStack_130;
      if (local_120 < iStack_118 + 1) {
        FUN_10227a50((iStack_118 - local_120) + 1);
      }
      iStack_118 = iStack_118 + 1;
      iVar10 = (iStack_118 - iVar13) + -1;
      iStack_114 = local_124;
      if (0 < iVar10) {
        _Src = (void *)(local_124 + iVar13 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar10 * 4);
      }
      puVar1 = (undefined4 *)(local_124 + iVar13 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar5 + iVar4 * 4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar12);
  }
  piStack_130[3] = 0;
  if ((bVar2) && (piStack_110 != (int *)0x0)) {
    (**(code **)(*piStack_110 + 0x270))(&local_124);
  }
  iVar4 = 0;
  if (0 < iVar12) {
    do {
      FUN_102c8290();
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar12);
  }
  iStack_118 = 0;
  if (-1 < iStack_11c) {
    if (local_124 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_124);
      local_124 = 0;
    }
    local_120 = 0;
  }
  if ((-1 < iStack_11c) && (local_124 != 0)) {
    iStack_114 = local_124;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_124);
  }
  return;
}



void __fastcall FUN_102d9b40(int *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  iVar9 = 0;
  if (*(int *)(param_1[9] + 0x24) == 0) {
    iVar10 = *DAT_105831b0;
    uVar5 = (**(code **)*param_1)();
    (**(code **)(iVar10 + 0x3c))(uVar5);
    FUN_100608e0(*(undefined4 *)(param_1[9] + 0x38),(int)register0x00000010 + -0x20);
    uStack_18 = 0;
    iStack_14 = 0;
    iStack_10 = 0;
    iStack_c = 0;
    uStack_8 = 0;
    (**(code **)(*param_1 + 0x25c))(&uStack_18);
    iVar10 = iStack_10;
    if (0 < iStack_10) {
      do {
        puVar2 = *(undefined4 **)(uStack_1c + iVar9 * 4);
        if (puVar2 == (undefined4 *)0x0) {
          uVar5 = 0xffffffff;
        }
        else {
          iVar7 = *DAT_105831b0;
          uVar5 = (**(code **)*puVar2)();
          uVar5 = (**(code **)(iVar7 + 0x3c))(uVar5);
        }
        iVar7 = param_1[9];
        iVar3 = *(int *)(iVar7 + 0x38);
        if (*(int *)(iVar7 + 0x30) < iVar3 + 1) {
          FUN_10227a50((iVar3 - *(int *)(iVar7 + 0x30)) + 1);
        }
        *(int *)(iVar7 + 0x38) = *(int *)(iVar7 + 0x38) + 1;
        iVar4 = *(int *)(iVar7 + 0x2c);
        iVar6 = (*(int *)(iVar7 + 0x38) - iVar3) + -1;
        *(int *)(iVar7 + 0x3c) = iVar4;
        if (0 < iVar6) {
          pvVar1 = (void *)(iVar4 + iVar3 * 4);
          _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar6 * 4);
        }
        puVar2 = (undefined4 *)(*(int *)(iVar7 + 0x2c) + iVar3 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = uVar5;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar10);
    }
    iVar9 = *(int *)(param_1[9] + 0x38);
    iVar10 = 0;
    if (0 < iVar9) {
      do {
        iVar7 = *(int *)(*(int *)(param_1[9] + 0x2c) + iVar10 * 4);
        if ((iVar7 != -1) && (iVar7 = (**(code **)(*DAT_105831b0 + 0x40))(iVar7), iVar7 != 0)) {
          iVar3 = *DAT_105831ac;
          uVar5 = FUN_103164b0();
          piVar8 = (int *)(**(code **)(iVar3 + 0xd8))(iVar7,uVar5);
          if (piVar8 != (int *)0x0) {
            iVar7 = FUN_102c7000(0x20);
            if (iVar7 == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = FUN_102c7020("DragDrop");
            }
            FUN_102c8030("panel",piVar8);
            (**(code **)(*piVar8 + 0x260))(uVar5);
            iVar7 = param_1[9];
            iVar3 = *(int *)(iVar7 + 0x24);
            if (*(int *)(iVar7 + 0x1c) < iVar3 + 1) {
              FUN_10227a50((iVar3 - *(int *)(iVar7 + 0x1c)) + 1);
            }
            *(int *)(iVar7 + 0x24) = *(int *)(iVar7 + 0x24) + 1;
            iVar4 = *(int *)(iVar7 + 0x18);
            iVar6 = (*(int *)(iVar7 + 0x24) - iVar3) + -1;
            *(int *)(iVar7 + 0x28) = iVar4;
            if (0 < iVar6) {
              pvVar1 = (void *)(iVar4 + iVar3 * 4);
              _memmove((void *)((int)pvVar1 + 4),pvVar1,iVar6 * 4);
            }
            puVar2 = (undefined4 *)(*(int *)(iVar7 + 0x18) + iVar3 * 4);
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = uVar5;
            }
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar9);
    }
    iStack_10 = 0;
    if (-1 < iStack_14) {
      if (uStack_1c != 0) {
        (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(uStack_1c);
        uStack_1c = 0;
      }
      uStack_18 = 0;
    }
    if ((-1 < iStack_14) && (uStack_1c != 0)) {
      iStack_c = uStack_1c;
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(uStack_1c);
    }
  }
  return;
}



void __thiscall FUN_102d9dd0(int param_1,int *param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 0;
  param_2[3] = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0x24);
  if (0 < iVar2) {
    do {
      iVar3 = *(int *)(*(int *)(param_1 + 0x24) + 0x18);
      iVar4 = param_2[3];
      if (param_2[1] < iVar4 + 1) {
        FUN_10227a50((iVar4 - param_2[1]) + 1);
      }
      param_2[3] = param_2[3] + 1;
      iVar5 = (param_2[3] - iVar4) + -1;
      param_2[4] = *param_2;
      if (0 < iVar5) {
        _Src = (void *)(*param_2 + iVar4 * 4);
        _memmove((void *)((int)_Src + 4),_Src,iVar5 * 4);
      }
      puVar1 = (undefined4 *)(*param_2 + iVar4 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *(undefined4 *)(iVar3 + iVar6 * 4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
  return;
}



void __fastcall FUN_102d9e70(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *_Dst;
  int iVar6;
  int local_2c;
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  int local_18;
  int aiStack_14 [5];
  
  local_18 = param_1[0x37];
  local_2c = local_18 + -1;
  if (-1 < local_2c) {
    do {
      iVar1 = *(int *)(param_1[0x34] + local_2c * 4);
      if ((iVar1 == -1) || (iVar1 = (**(code **)(*DAT_105831b0 + 0x40))(iVar1), iVar1 == 0)) {
LAB_102d9eeb:
        iVar1 = (param_1[0x37] - local_2c) + -1;
        if (0 < iVar1) {
          _Dst = (void *)(local_2c * 4 + param_1[0x34]);
          _memmove(_Dst,(void *)((int)_Dst + 4),iVar1 * 4);
        }
        param_1[0x37] = param_1[0x37] + -1;
      }
      else {
        iVar5 = *DAT_105831ac;
        uVar2 = FUN_103164b0();
        piVar3 = (int *)(**(code **)(iVar5 + 0xd8))(iVar1,uVar2);
        if (piVar3 == (int *)0x0) goto LAB_102d9eeb;
        iVar1 = (**(code **)(*piVar3 + 600))();
        if (*(int *)(iVar1 + 0x48) == -1) {
LAB_102d9f7c:
          (**(code **)(*piVar3 + 0x268))();
        }
        else {
          iVar1 = (**(code **)(*DAT_105831b0 + 0x40))(*(int *)(iVar1 + 0x48));
          if (iVar1 == 0) goto LAB_102d9f7c;
          iVar5 = *DAT_105831ac;
          uVar2 = FUN_103164b0();
          piVar4 = (int *)(**(code **)(iVar5 + 0xd8))(iVar1,uVar2);
          piStack_20 = piVar4;
          if (piVar4 == (int *)0x0) goto LAB_102d9f7c;
          aiStack_14[0] = 0;
          aiStack_14[1] = 0;
          aiStack_14[2] = 0;
          aiStack_14[3] = 0;
          aiStack_14[4] = 0;
          iVar1 = (**(code **)(*piVar3 + 600))();
          iStack_1c = (**(code **)(*piVar3 + 600))();
          iStack_24 = *(int *)(iVar1 + 0x38);
          iStack_1c = iStack_1c + 0x18;
          iStack_28 = 0;
          if (0 < iStack_24) {
            do {
              iVar6 = iStack_28;
              iVar5 = *(int *)(*(int *)(iVar1 + 0x2c) + iStack_28 * 4);
              if ((iVar5 == -1) || (iVar5 = (**(code **)(*DAT_105831b0 + 0x40))(iVar5), iVar5 == 0))
              {
                iVar5 = 0;
              }
              else {
                iVar6 = *DAT_105831ac;
                uVar2 = FUN_103164b0();
                iVar5 = (**(code **)(iVar6 + 0xd8))(iVar5,uVar2);
                iVar6 = iStack_28;
              }
              if (iVar5 != 0) {
                iStack_28 = iVar5;
                FUN_100608e0(aiStack_14[3],&iStack_28);
              }
              iStack_28 = iVar6 + 1;
            } while (iStack_28 < iStack_24);
            piVar4 = piStack_20;
          }
          (**(code **)(*piVar4 + 0x26c))(iStack_1c,aiStack_14);
          aiStack_14[3] = 0;
          if (-1 < aiStack_14[2]) {
            if (aiStack_14[0] != 0) {
              (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(aiStack_14[0]);
              aiStack_14[0] = 0;
            }
            aiStack_14[1] = 0;
          }
          aiStack_14[4] = aiStack_14[0];
          if ((-1 < aiStack_14[2]) && (aiStack_14[0] != 0)) {
            (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(aiStack_14[0]);
          }
        }
      }
      local_2c = local_2c + -1;
    } while (-1 < local_2c);
  }
  if (local_18 == 0) {
                    // WARNING: Could not recover jumptable at 0x102da0d9. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 300))();
    return;
  }
  return;
}



void __thiscall FUN_102da0e0(undefined4 *param_1,int *param_2)

{
  void *_Src;
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int unaff_EBX;
  int unaff_EBP;
  int iVar8;
  undefined4 *unaff_retaddr;
  
  if (param_2 != (int *)0x0) {
    iVar3 = (**(code **)(*param_2 + 600))();
    if ((*(int *)(iVar3 + 0x54) == -1) ||
       (iVar3 = (**(code **)(*DAT_105831b0 + 0x40))(*(int *)(iVar3 + 0x54)), iVar3 == 0)) {
      piVar5 = (int *)0x0;
    }
    else {
      iVar8 = *DAT_105831ac;
      uVar4 = FUN_103164b0();
      piVar5 = (int *)(**(code **)(iVar8 + 0xd8))(iVar3,uVar4);
    }
    iVar3 = *DAT_105831a8;
    uVar4 = (**(code **)*param_1)();
    (**(code **)(iVar3 + 0x148))(uVar4);
    if ((piVar5 != (int *)0x0) && (cVar2 = (**(code **)(*piVar5 + 0xd0))(), cVar2 != '\0')) {
      iVar3 = *DAT_105831a8;
      uVar4 = (**(code **)*piVar5)();
      (**(code **)(iVar3 + 0x148))(uVar4);
    }
    iVar3 = param_1[0x37];
    iVar8 = 0;
    if (0 < iVar3) {
      do {
        iVar6 = *(int *)(*(int *)(unaff_EBP + 0xd0) + iVar8 * 4);
        if ((iVar6 == -1) || (iVar6 = (**(code **)(*DAT_105831b0 + 0x40))(iVar6), iVar6 == 0)) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          iVar1 = *DAT_105831ac;
          uVar4 = FUN_103164b0();
          puVar7 = (undefined4 *)(**(code **)(iVar1 + 0xd8))(iVar6,uVar4);
        }
        if (puVar7 == unaff_retaddr) {
          return;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar3);
    }
    iVar3 = *DAT_105831b0;
    uVar4 = (**(code **)*unaff_retaddr)();
    uVar4 = (**(code **)(iVar3 + 0x3c))(uVar4);
    iVar3 = *(int *)(unaff_EBX + 0xdc);
    if (*(int *)(unaff_EBX + 0xd4) < iVar3 + 1) {
      FUN_10227a50((iVar3 - *(int *)(unaff_EBX + 0xd4)) + 1);
    }
    *(int *)(unaff_EBX + 0xdc) = *(int *)(unaff_EBX + 0xdc) + 1;
    iVar8 = *(int *)(unaff_EBX + 0xd0);
    iVar6 = (*(int *)(unaff_EBX + 0xdc) - iVar3) + -1;
    *(int *)(unaff_EBX + 0xe0) = iVar8;
    if (0 < iVar6) {
      _Src = (void *)(iVar8 + iVar3 * 4);
      _memmove((void *)((int)_Src + 4),_Src,iVar6 * 4);
    }
    puVar7 = (undefined4 *)(*(int *)(unaff_EBX + 0xd0) + iVar3 * 4);
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = uVar4;
    }
  }
  return;
}



void __thiscall
FUN_102da290(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_retaddr;
  
  uVar1 = param_5;
  cVar2 = (**(code **)(*DAT_105831ac + 100))(param_5);
  if (cVar2 != '\0') {
    cVar2 = FUN_102d0860(uVar1);
    if ((cVar2 != '\0') &&
       (iVar3 = (**(code **)(*DAT_105831ac + 0xa8))(uVar1,param_2,param_3,0), iVar3 != 0)) {
      FUN_100608e0(*(undefined4 *)(unaff_retaddr + 0xc),&param_4);
    }
    iVar3 = (**(code **)(*DAT_105831ac + 0x44))(uVar1);
    iVar5 = 0;
    if (0 < iVar3) {
      do {
        uVar4 = (**(code **)(*DAT_105831ac + 0x48))(uVar1,iVar5);
        FUN_102da290(param_1,unaff_retaddr,param_3,uVar4);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
  }
  return;
}



int FUN_102da350(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uStack_28;
  undefined4 local_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  if (DAT_104db490 == -1) {
    return 0;
  }
  iVar8 = DAT_104db490;
  iVar2 = (**(code **)(*DAT_105831b0 + 0x40))(DAT_104db490);
  if (iVar2 == 0) {
    return 0;
  }
  iVar4 = *DAT_105831ac;
  uVar3 = FUN_103164b0();
  iVar2 = (**(code **)(iVar4 + 0xd8))(iVar2,uVar3);
  if (iVar2 == 0) {
    return 0;
  }
  local_20 = 0;
  iStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  (**(code **)(*DAT_105831a4 + 0x1c))
            ((int)register0x00000010 + -0x30,(int)register0x00000010 + -0x34);
  iVar2 = (**(code **)(*DAT_105831a8 + 0x18))();
  if ((DAT_104db490 == -1) ||
     (iVar4 = (**(code **)(*DAT_105831b0 + 0x40))(DAT_104db490), iVar4 == 0)) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    iVar6 = *DAT_105831ac;
    uVar3 = FUN_103164b0();
    puVar5 = (undefined4 *)(**(code **)(iVar6 + 0xd8))(iVar4,uVar3);
  }
  iVar4 = (**(code **)*puVar5)();
  cVar1 = (**(code **)(*DAT_105831a8 + 0xcc))();
  if ((cVar1 == '\0') ||
     (cVar1 = (**(code **)(*DAT_105831a8 + 0xd4))(unaff_EDI,iVar8), cVar1 == '\0')) {
LAB_102da504:
    iVar7 = iStack_1c;
    if (iStack_1c == 0) goto LAB_102da548;
  }
  else {
    iVar6 = (**(code **)(*DAT_105831a8 + 0x130))();
    while (iVar6 = iVar6 + -1, iVar7 = iStack_1c, -1 < iVar6) {
      if (iStack_1c != 0) goto joined_r0x102da511;
      iVar7 = (**(code **)(*DAT_105831a8 + 0x134))(iVar6);
      if ((((iVar7 != 0) && (iVar7 != iVar2)) && (iVar7 != iVar4)) &&
         (cVar1 = (**(code **)(*DAT_105831ac + 100))(iVar7), cVar1 != '\0')) {
        FUN_102da290(&uStack_28,unaff_EDI,iVar8,iVar7);
      }
    }
    if (iStack_1c == 0) {
      FUN_102da290(&uStack_28,unaff_EDI,iVar8,iVar2);
      goto LAB_102da504;
    }
  }
joined_r0x102da511:
  while (iVar7 = iVar7 + -1, -1 < iVar7) {
    iVar8 = *DAT_105831ac;
    puVar5 = (undefined4 *)(uStack_28 + iVar7 * 4);
    uVar3 = (**(code **)(*unaff_ESI + 0x68))();
    iVar8 = (**(code **)(iVar8 + 0xd8))(*puVar5,uVar3);
    if (iVar8 != 0) {
      FUN_101499e0();
      return iVar8;
    }
  }
LAB_102da548:
  FUN_101499e0();
  return 0;
}



undefined4 __fastcall FUN_102da570(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_1;
  if ((uVar1 != 0xffffffff) && (uVar3 = uVar1 & 0xfffff, uVar3 < DAT_1058859c)) {
    uVar2 = *(uint *)(DAT_10588590 + uVar3 * 8);
    if ((((uVar1 >> 0x14 & 0x7ff ^ uVar2) & 0x7fffffff) == 0) &&
       ((uVar2 & 0x80000000) != 0x80000000)) {
      return *(undefined4 *)(DAT_10588590 + 4 + uVar3 * 8);
    }
  }
  return 0;
}



void __fastcall FUN_102da5c0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_102d7490();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_102d7530(iVar1);
    } while (iVar1 != -1);
  }
  FUN_102d7400();
  return;
}



void __fastcall FUN_102da610(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_102d7840();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_102d78e0(iVar1);
    } while (iVar1 != -1);
  }
  FUN_102d77b0();
  return;
}



void __fastcall FUN_102da660(int param_1)

{
  FUN_102d7a70();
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



void __fastcall FUN_102da6c0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_102d6710();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_102d7b00(iVar1);
    } while (iVar1 != -1);
  }
  FUN_102d7a70();
  return;
}



void FUN_102da710(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  piVar1 = param_2;
  iVar2 = (**(code **)(*param_2 + 0x48))();
  if ((iVar2 == 0) || (pcVar3 = (char *)(**(code **)(*piVar1 + 0x48))(), *pcVar3 == '\0')) {
    Warning("Can\'t add Keybindings Context for unnamed panels\n");
    return;
  }
  iVar2 = FUN_102d9410(param_1);
  if (iVar2 == 0) {
    return;
  }
  iVar4 = FUN_100e1e60(&param_2);
  if (iVar4 == -1) {
    FUN_100608e0(*(undefined4 *)(iVar2 + 0x14),&param_2);
    return;
  }
  return;
}



void __fastcall FUN_102da780(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *local_4;
  
  *param_1 = vgui::Panel::vftable;
  local_4 = param_1;
  iVar2 = FUN_102d0a10();
  if ((iVar2 != -1) && (local_4 = param_1, iVar2 = FUN_102d9410(param_1[0x10]), iVar2 != 0)) {
    FUN_101dafa0(&local_4);
  }
  if (*(char *)(param_1[9] + 1) != '\0') {
    FUN_102d96e0(0,0xffffffff,0);
  }
  *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xffbf;
  *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) | 1;
  iVar2 = param_1[0xc];
  if (iVar2 != 0) {
    FUN_102f4320();
    FUN_100012f0(iVar2);
  }
  FUN_102d5130(0);
  iVar2 = (**(code **)(*DAT_105831ac + 0x44))(param_1[0x11]);
  while (iVar2 != 0) {
    uVar3 = (**(code **)(*DAT_105831ac + 0x48))(param_1[0x11],0);
    cVar1 = (**(code **)(*DAT_105831ac + 0x70))(uVar3);
    if (cVar1 == '\0') {
      (**(code **)(*DAT_105831ac + 0x40))(uVar3,0);
    }
    else {
      (**(code **)(*DAT_105831ac + 0x74))(uVar3);
    }
    iVar2 = (**(code **)(*DAT_105831ac + 0x44))(param_1[0x11]);
  }
  (**(code **)(*DAT_105831b0 + 0x2c))(param_1[0x11]);
  FUN_100012f0(param_1[0x12]);
  iVar2 = param_1[9];
  param_1[0x11] = 0;
  if (iVar2 != 0) {
    FUN_101499e0();
    FUN_101499e0();
    FUN_100012f0(iVar2);
  }
  FUN_101499e0();
  FUN_101499e0();
  return;
}



void __thiscall FUN_102da8c0(int *param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  code *pcVar11;
  uint uVar12;
  int iVar13;
  undefined4 unaff_ESI;
  int unaff_EDI;
  float10 fVar14;
  int iVar15;
  float fVar16;
  undefined1 *puVar17;
  int local_18;
  char cStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [4];
  int iStack_4;
  
  cVar4 = (**(code **)(*param_1 + 0x80))();
  if (cVar4 != '\0') {
    fVar14 = (float10)(**(code **)(*DAT_105831a8 + 0x1a8))();
    fVar1 = (float)(fVar14 * (float10)(float)param_1[0x28] * (float10)0.003921569);
    if ((((*(byte *)(param_1 + 0x14) >> 1 & 1) == 0) || (param_3 != '\0')) && (param_3 != '\0')) {
      *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xfffd;
    }
    puVar5 = (undefined1 *)(**(code **)*param_1)();
    puVar17 = auStack_8;
    (**(code **)(*DAT_105831ac + 0x2c))(puVar5,auStack_10,auStack_c,puVar17);
    if (((int)puVar5 <= unaff_EDI) || ((int)param_1 <= (int)fVar1)) {
      auStack_10[0] = 0;
    }
    (**(code **)(*DAT_105831a8 + 0x1a4))(&iStack_4);
    cStack_14 = SUB41((float)fVar14,0);
    if ((cStack_14 != '\0') && ((*(ushort *)(param_1 + 0x14) & 0x18) != 0)) {
      if (((byte)*(ushort *)(param_1 + 0x14) >> 3 & 1) != 0) {
        (**(code **)(*DAT_105831a8 + 0x20))(puVar5,0);
        (**(code **)(*param_1 + 0x1e8))();
        (**(code **)(*DAT_105831a8 + 0x24))(puVar5);
      }
      if ((*(byte *)(param_1 + 0x14) >> 4 & 1) != 0) {
        (**(code **)(*DAT_105831a8 + 0x20))(puVar5,1);
        (**(code **)(*param_1 + 0x1ec))();
        (**(code **)(*DAT_105831a8 + 0x24))(puVar5);
      }
    }
    iVar6 = (**(code **)(*DAT_105831ac + 0x44))(puVar5);
    iVar13 = 0;
    if (0 < iVar6) {
      do {
        uVar7 = (**(code **)(*DAT_105831ac + 0x48))(puVar5,iVar13);
        cVar4 = (**(code **)(*DAT_105831a8 + 0x138))(uVar7);
        if (cVar4 == '\0') {
          (**(code **)(*DAT_105831a8 + 0xc4))(uVar7);
          pcVar11 = *(code **)(*DAT_105831ac + 0xa0);
          fVar16 = 0.0;
          iVar15 = 0;
        }
        else {
          pcVar11 = *(code **)(*DAT_105831ac + 0xa0);
          iVar15 = unaff_EDI;
          fVar16 = fVar1;
        }
        (*pcVar11)(uVar7,iVar15,fVar16);
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar6);
    }
    local_18._0_1_ = (char)param_1;
    if ((char)local_18 != '\0') {
      if (((*(byte *)(param_1 + 0x14) >> 2 & 1) != 0) && (param_1[0x13] != 0)) {
        (**(code **)(*DAT_105831a8 + 0x20))(puVar5,0);
        (**(code **)(*param_1 + 0x1f0))();
        (**(code **)(*DAT_105831a8 + 0x24))(puVar5);
      }
      cVar4 = (**(code **)(*param_1 + 0x120))();
      if (cVar4 != '\0') {
        piVar8 = (int *)FUN_102da570();
        piVar8 = (int *)(**(code **)(*piVar8 + 0x38))();
        local_18 = 0;
        if (0 < piVar8[3]) {
          do {
            iVar6 = local_18 * 4;
            puVar5 = puVar17;
            if ((*(int *)(*piVar8 + iVar6) == -1) ||
               (iVar13 = (**(code **)(*DAT_105831b0 + 0x40))(*(int *)(*piVar8 + iVar6)),
               puVar5 = puVar17, iVar13 == 0)) {
              puVar9 = (undefined4 *)0x0;
            }
            else {
              iVar15 = *DAT_105831ac;
              uVar7 = FUN_103164b0();
              puVar9 = (undefined4 *)(**(code **)(iVar15 + 0xd8))(iVar13,uVar7);
              puVar5 = puVar17;
            }
            iVar13 = *DAT_105831a8;
            uVar7 = (**(code **)*puVar9)(0);
            (**(code **)(iVar13 + 0x20))(uVar7);
            if ((*(int *)(*piVar8 + iVar6) == -1) ||
               (iVar13 = (**(code **)(*DAT_105831b0 + 0x40))(*(int *)(*piVar8 + iVar6)), iVar13 == 0
               )) {
              piVar10 = (int *)0x0;
            }
            else {
              iVar15 = *DAT_105831ac;
              uVar7 = FUN_103164b0();
              piVar10 = (int *)(**(code **)(iVar15 + 0xd8))(iVar13,uVar7);
            }
            (**(code **)(*piVar10 + 500))();
            if ((*(int *)(*piVar8 + iVar6) == -1) ||
               (iVar6 = (**(code **)(*DAT_105831b0 + 0x40))(*(int *)(*piVar8 + iVar6)), iVar6 == 0))
            {
              puVar9 = (undefined4 *)0x0;
            }
            else {
              iVar13 = *DAT_105831ac;
              uVar7 = FUN_103164b0();
              puVar9 = (undefined4 *)(**(code **)(iVar13 + 0xd8))(iVar6,uVar7);
            }
            iVar6 = *DAT_105831a8;
            uVar7 = (**(code **)*puVar9)();
            (**(code **)(iVar6 + 0x24))(uVar7);
            local_18 = local_18 + 1;
            puVar17 = puVar5;
          } while (local_18 < piVar8[3]);
          param_1 = &iStack_4;
        }
        uVar2 = param_1[0x21];
        if ((((uVar2 == 0xffffffff) || (uVar12 = uVar2 & 0xfffff, DAT_1058859c <= uVar12)) ||
            (uVar3 = *(uint *)(DAT_10588590 + uVar12 * 8),
            ((uVar2 >> 0x14 & 0x7ff ^ uVar3) & 0x7fffffff) != 0)) ||
           ((uVar3 & 0x80000000) == 0x80000000)) {
          piVar8 = (int *)0x0;
        }
        else {
          piVar8 = *(int **)(DAT_10588590 + 4 + uVar12 * 8);
        }
        (**(code **)(*piVar8 + 0x48))();
      }
      if ((*(byte *)(param_1 + 0x14) >> 5 & 1) != 0) {
        (**(code **)(*DAT_105831a8 + 0x20))(puVar5,0);
        (**(code **)(*param_1 + 0x1f8))();
        (**(code **)(*DAT_105831a8 + 0x24))(puVar5);
      }
    }
    (**(code **)(*DAT_105831a8 + 0x1a4))(unaff_ESI);
    (**(code **)(*DAT_105831a8 + 0xc0))(puVar5);
  }
  return;
}



void __thiscall FUN_102dacf0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if ((DAT_104db4bc != -1) &&
     (iVar3 = (**(code **)(*DAT_105831b0 + 0x40))(DAT_104db4bc), iVar3 != 0)) {
    iVar1 = *DAT_105831ac;
    uVar4 = FUN_103164b0();
    iVar3 = (**(code **)(iVar1 + 0xd8))(iVar3,uVar4);
    if (iVar3 != 0) {
      if ((DAT_104db4bc == -1) ||
         (iVar3 = (**(code **)(*DAT_105831b0 + 0x40))(DAT_104db4bc), iVar3 == 0)) {
        piVar5 = (int *)0x0;
      }
      else {
        iVar1 = *DAT_105831ac;
        uVar4 = FUN_103164b0();
        piVar5 = (int *)(**(code **)(iVar1 + 0xd8))(iVar3,uVar4);
      }
      iVar3 = (**(code **)(*piVar5 + 600))();
      cVar2 = *(char *)(iVar3 + 2);
      if ((DAT_104db4bc == -1) ||
         (iVar3 = (**(code **)(*DAT_105831b0 + 0x40))(DAT_104db4bc), iVar3 == 0)) {
        piVar5 = (int *)0x0;
      }
      else {
        iVar1 = *DAT_105831ac;
        uVar4 = FUN_103164b0();
        piVar5 = (int *)(**(code **)(iVar1 + 0xd8))(iVar3,uVar4);
      }
      (**(code **)(*piVar5 + 0x2a4))();
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x46);
        if (cVar2 == '\0') {
          return;
        }
        piVar5 = (int *)FUN_102d32f0();
        (**(code **)(*piVar5 + 0x2a8))(1,0xffffffff,1);
        return;
      }
    }
  }
  uVar4 = (**(code **)*param_1)();
  cVar2 = FUN_102d0860(uVar4);
  if (((cVar2 != '\0') && (cVar2 = (**(code **)(*param_1 + 0x124))(), cVar2 == '\0')) &&
     (cVar2 = (**(code **)(*param_1 + 0x210))(), cVar2 != '\0')) {
    cVar2 = (**(code **)(*param_1 + 0x120))();
    if (cVar2 != '\0') {
      piVar5 = (int *)FUN_102da570();
      cVar2 = (**(code **)(*piVar5 + 0x4c))(param_2,param_3,param_1);
      if (cVar2 != '\0') {
        return;
      }
    }
    if (param_1[0xc] != 0) {
      FUN_102f4240(param_1);
    }
    FUN_102d0d50(&param_2,&param_3);
    (**(code **)(*param_1 + 0x184))(param_2,param_3);
  }
  return;
}



void __thiscall FUN_102daed0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar2 = (**(code **)(*DAT_105831bc + 0x18))();
  cVar1 = (**(code **)(*param_1 + 0x1a4))();
  if ((cVar1 != '\0') && (iVar2 - param_1[0xe] < 300)) {
    (**(code **)(*param_1 + 0x2d4))(param_2);
    return;
  }
  FUN_10309730(param_1,param_2);
  uVar3 = (**(code **)*param_1)();
  cVar1 = FUN_102d0860(uVar3);
  if ((cVar1 != '\0') && (cVar1 = (**(code **)(*param_1 + 0x124))(), cVar1 == '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x210))();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x2ac))();
      return;
    }
    cVar1 = (**(code **)(*param_1 + 0x120))();
    if (cVar1 != '\0') {
      piVar4 = (int *)FUN_102da570();
      cVar1 = (**(code **)(*piVar4 + 0x30))(param_2,param_1);
      if (cVar1 != '\0') {
        return;
      }
    }
    (**(code **)(*param_1 + 400))(param_2);
    (**(code **)(*param_1 + 0x2ac))();
  }
  return;
}



void __thiscall FUN_102dafb0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar2 = (**(code **)(*DAT_105831bc + 0x18))();
  param_1[0xe] = iVar2;
  uVar3 = (**(code **)*param_1)();
  cVar1 = FUN_102d0860(uVar3);
  if ((cVar1 != '\0') && (cVar1 = (**(code **)(*param_1 + 0x124))(), cVar1 == '\0')) {
    cVar1 = (**(code **)(*param_1 + 0x210))();
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x2ac))();
      return;
    }
    cVar1 = (**(code **)(*param_1 + 0x120))();
    if (cVar1 != '\0') {
      piVar4 = (int *)FUN_102da570();
      cVar1 = (**(code **)(*piVar4 + 0x50))(param_2,param_1);
      if (cVar1 != '\0') {
        return;
      }
    }
    (**(code **)(*param_1 + 0x194))(param_2);
    (**(code **)(*param_1 + 0x2ac))();
  }
  return;
}



void __thiscall FUN_102db060(int *param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if ((DAT_104db4bc != -1) &&
     (iVar3 = (**(code **)(*DAT_105831b0 + 0x40))(DAT_104db4bc), iVar3 != 0)) {
    iVar1 = *DAT_105831ac;
    uVar4 = FUN_103164b0();
    iVar3 = (**(code **)(iVar1 + 0xd8))(iVar3,uVar4);
    if (iVar3 != 0) {
      if ((DAT_104db4bc == -1) ||
         (iVar3 = (**(code **)(*DAT_105831b0 + 0x40))(DAT_104db4bc), iVar3 == 0)) {
        piVar5 = (int *)0x0;
      }
      else {
        iVar1 = *DAT_105831ac;
        uVar4 = FUN_103164b0();
        piVar5 = (int *)(**(code **)(iVar1 + 0xd8))(iVar3,uVar4);
      }
      iVar3 = (**(code **)(*piVar5 + 600))();
      cVar2 = *(char *)(iVar3 + 2);
      if ((DAT_104db4bc == -1) ||
         (iVar3 = (**(code **)(*DAT_105831b0 + 0x40))(DAT_104db4bc), iVar3 == 0)) {
        piVar5 = (int *)0x0;
      }
      else {
        iVar1 = *DAT_105831ac;
        uVar4 = FUN_103164b0();
        piVar5 = (int *)(**(code **)(iVar1 + 0xd8))(iVar3,uVar4);
      }
      (**(code **)(*piVar5 + 0x2a8))(1,param_2,0);
      if (cVar2 != '\0') {
        return;
      }
    }
  }
  uVar4 = (**(code **)*param_1)();
  cVar2 = FUN_102d0860(uVar4);
  if (((cVar2 != '\0') && (cVar2 = (**(code **)(*param_1 + 0x124))(), cVar2 == '\0')) &&
     (cVar2 = (**(code **)(*param_1 + 0x210))(), cVar2 != '\0')) {
    cVar2 = (**(code **)(*param_1 + 0x120))();
    if (cVar2 != '\0') {
      piVar5 = (int *)FUN_102da570();
      cVar2 = (**(code **)(*piVar5 + 0x34))(param_2,param_1);
      if (cVar2 != '\0') {
        return;
      }
    }
    (**(code **)(*param_1 + 0x198))(param_2);
  }
  return;
}



void __thiscall FUN_102db1e0(int param_1,undefined4 param_2)

{
  FUN_102da710(param_2,param_1);
  *(undefined4 *)(param_1 + 0x40) = param_2;
  return;
}



void __thiscall FUN_102db200(int *param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_EBX;
  byte bVar7;
  undefined4 unaff_ESI;
  char cVar8;
  
  cVar8 = (char)((uint)unaff_EBX >> 0x18);
  uVar3 = (**(code **)*param_1)();
  cVar2 = FUN_102d0860(uVar3);
  if (cVar2 == '\0') {
                    // WARNING: Could not recover jumptable at 0x102db229. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*DAT_105831a4 + 0xdc))();
    return;
  }
  cVar2 = (**(code **)(*param_1 + 0x214))();
  if (cVar2 == '\0') {
    iVar5 = (**(code **)(*DAT_105831a8 + 0x18))();
    iVar6 = (**(code **)*param_1)();
    if (iVar6 == iVar5) {
      (**(code **)(*DAT_105831a4 + 0xdc))(param_2);
    }
    iVar5 = FUN_102c7000(0x20);
    if (iVar5 == 0) {
      FUN_102d0640(0);
      return;
    }
    uVar3 = FUN_102c8550("KeyCodeTyped",&DAT_103c0ee4,param_2);
    FUN_102d0640(uVar3);
    return;
  }
  cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x4f);
  if ((cVar2 == '\0') && (cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x50), cVar2 == '\0')) {
    bVar7 = 0;
  }
  else {
    bVar7 = 1;
  }
  cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x53);
  if ((cVar2 != '\0') || (cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x54), cVar2 != '\0')) {
  }
  cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x51);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*DAT_105831a4 + 0x3c))(0x52);
    bVar1 = false;
    if (cVar2 == '\0') goto LAB_102db2c5;
  }
  bVar1 = true;
LAB_102db2c5:
  if (cVar8 != '\0') {
    bVar7 = bVar7 | 2;
  }
  if (bVar1) {
    bVar7 = bVar7 | 4;
  }
  cVar2 = (**(code **)(*param_1 + 0x120))();
  if (cVar2 == '\0') {
    if ((DAT_105831fc != '\0') ||
       (cVar2 = (**(code **)(*param_1 + 0x1b8))(unaff_ESI,bVar7), cVar2 == '\0')) {
      cVar2 = DAT_105831fc;
      DAT_105831fc = 1;
      (**(code **)(*param_1 + 0x1d4))(unaff_ESI);
      DAT_105831fc = cVar2;
      return;
    }
  }
  else {
    piVar4 = (int *)FUN_102da570();
    (**(code **)(*piVar4 + 0x54))(unaff_ESI,param_1);
  }
  return;
}



void __thiscall FUN_102db3d0(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  uVar2 = (**(code **)*param_1)();
  cVar1 = FUN_102d0860(uVar2);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x214))();
    if (cVar1 == '\0') {
      iVar4 = FUN_102c7000(0x20);
      if (iVar4 == 0) {
        FUN_102d0640(0);
        return;
      }
      uVar2 = FUN_102c8550("KeyTyped","unichar",param_2);
      FUN_102d0640(uVar2);
      return;
    }
    cVar1 = (**(code **)(*param_1 + 0x120))();
    if (cVar1 != '\0') {
      piVar3 = (int *)FUN_102da570();
      cVar1 = (**(code **)(*piVar3 + 0x60))(param_2,param_1);
      if (cVar1 != '\0') {
        return;
      }
    }
    (**(code **)(*param_1 + 0x1d8))(param_2);
  }
  return;
}



void __thiscall FUN_102db480(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  uVar2 = (**(code **)*param_1)();
  cVar1 = FUN_102d0860(uVar2);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x214))();
    if (cVar1 == '\0') {
      iVar4 = FUN_102c7000(0x20);
      if (iVar4 == 0) {
        FUN_102d0640(0);
        return;
      }
      uVar2 = FUN_102c8550("KeyCodeReleased",&DAT_103c0ee4,param_2);
      FUN_102d0640(uVar2);
      return;
    }
    cVar1 = (**(code **)(*param_1 + 0x120))();
    if (cVar1 != '\0') {
      piVar3 = (int *)FUN_102da570();
      cVar1 = (**(code **)(*piVar3 + 0x58))(param_2,param_1);
      if (cVar1 != '\0') {
        return;
      }
    }
    (**(code **)(*param_1 + 0x1dc))(param_2);
  }
  return;
}



void __fastcall FUN_102db530(int *param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  
  bVar1 = (**(code **)(*param_1 + 0x80))();
  if (((bVar1 != 0) && (*(char *)(param_1[9] + 1) == '\0')) && (iVar4 = FUN_102d1a90(), iVar4 == 0))
  {
    iVar4 = (**(code **)(*param_1 + 0x94))();
    if (iVar4 != 0) {
      do {
        bVar2 = (**(code **)(*DAT_105831ac + 0x3c))(iVar4);
        bVar1 = bVar1 & bVar2;
        iVar4 = (**(code **)(*DAT_105831ac + 0x4c))(iVar4);
      } while (iVar4 != 0);
    }
    if (bVar1 != 0) {
      iVar4 = *param_1;
      uVar5 = (**(code **)(*DAT_105831a8 + 0x18))();
      cVar3 = (**(code **)(iVar4 + 0xa0))(uVar5);
      if (cVar3 != '\0') {
        uVar5 = (**(code **)(*param_1 + 0xec))();
        cVar3 = (**(code **)(*param_1 + 0x120))();
        if (cVar3 != '\0') {
          piVar6 = (int *)FUN_102da570();
          uVar5 = (**(code **)(*piVar6 + 100))(param_1);
        }
        iVar4 = (**(code **)(*DAT_105831a4 + 0x30))();
        if (iVar4 != 0) {
          uVar5 = (**(code **)(*DAT_105831a4 + 0x30))();
        }
        (**(code **)(*DAT_105831a8 + 200))(uVar5);
      }
    }
  }
  return;
}



uint __fastcall FUN_102db640(int param_1)

{
  uint in_EAX;
  int *piVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x84) == -1) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = (int *)FUN_102da570();
                    // WARNING: Could not recover jumptable at 0x102db657. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (**(code **)(*piVar1 + 4))();
  return uVar2;
}



void __thiscall FUN_102db660(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined1 uStack00000000;
  
  iVar1 = *DAT_105831b0;
  uVar2 = (**(code **)*param_2)();
  iVar3 = (**(code **)(iVar1 + 0x3c))(uVar2);
  iVar1 = *(int *)(param_1 + 0x60);
  iVar4 = 0;
  if (0 < iVar1) {
    piVar5 = *(int **)(param_1 + 0x54);
    do {
      if (*piVar5 == iVar3) {
        if (iVar4 != -1) {
          return;
        }
        break;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < iVar1);
  }
  FUN_100608e0(iVar1,&uStack00000000);
  return;
}



void __thiscall FUN_102db6c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 uStack00000000;
  
  iVar2 = (**(code **)(*DAT_105831b0 + 0x3c))(param_2);
  iVar1 = *(int *)(param_1 + 0x60);
  iVar3 = 0;
  if (0 < iVar1) {
    piVar4 = *(int **)(param_1 + 0x54);
    while (*piVar4 != iVar2) {
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
      if (iVar1 <= iVar3) {
        FUN_100608e0(iVar1,&uStack00000000);
        return;
      }
    }
    if (iVar3 != -1) {
      return;
    }
  }
  FUN_100608e0(iVar1,&uStack00000000);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_102db730(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(uint *)(param_2 + 4);
  }
  *(uint *)(param_1 + 0x84) = uVar2;
  if ((uVar2 != 0xffffffff) && (uVar3 = uVar2 & 0xfffff, uVar3 < DAT_1058859c)) {
    uVar1 = *(uint *)(DAT_10588590 + uVar3 * 8);
    if ((((uVar2 >> 0x14 & 0x7ff ^ uVar1) & 0x7fffffff) == 0) &&
       ((uVar1 & 0x80000000) != 0x80000000)) {
      (**(code **)(**(int **)(DAT_10588590 + 4 + uVar3 * 8) + 0x2c))(param_1);
      return;
    }
  }
  (**(code **)(_DAT_00000000 + 0x2c))(param_1);
  return;
}



char __fastcall FUN_102db7b0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  
  uVar1 = param_1[0x21];
  if ((uVar1 != 0xffffffff) && ((uVar1 & 0xfffff) < DAT_1058859c)) {
    uVar2 = *(uint *)(DAT_10588590 + (uVar1 & 0xfffff) * 8);
    if ((((uVar1 >> 0x14 & 0x7ff ^ uVar2) & 0x7fffffff) == 0) &&
       ((uVar2 & 0x80000000) != 0x80000000)) {
      piVar4 = (int *)FUN_102da570();
      cVar3 = (**(code **)(*piVar4 + 4))();
      if (cVar3 != '\0') {
        return cVar3;
      }
      iVar5 = (**(code **)(*param_1 + 0x90))();
      if (iVar5 != 0) {
        piVar4 = (int *)(**(code **)(*param_1 + 0x90))();
        cVar3 = (**(code **)(*piVar4 + 0x120))();
        if (cVar3 != '\0') {
          return '\x01';
        }
      }
    }
  }
  return '\0';
}



void __thiscall FUN_102db850(int *param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piStack_28;
  char *pcStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  char *pcStack_14;
  int *piStack_10;
  
  piVar1 = param_2;
  piStack_10 = param_2;
  iVar5 = *param_1;
  pcStack_14 = "Panel.FgColor";
  puStack_18 = &param_2;
  uStack_1c = 0x102db86e;
  puVar3 = (undefined4 *)(**(code **)(iVar5 + 0x148))();
  uStack_1c = *puVar3;
  piStack_20 = (int *)0x102db87b;
  (**(code **)(iVar5 + 0xdc))();
  iVar5 = *param_1;
  piStack_20 = piVar1;
  pcStack_24 = "Panel.BgColor";
  piStack_28 = (int *)((int)register0x00000010 + -0xc);
  puVar3 = (undefined4 *)(**(code **)(iVar5 + 0x148))();
  (**(code **)(iVar5 + 0xd8))(*puVar3);
  uStack_1c = 0xc0ffffff;
  piVar4 = (int *)(**(code **)(*piVar1 + 0x14))(&uStack_1c,"DragDrop.DragFrame",0xc0ffffff);
  piStack_28 = (int *)0xff96ff96;
  param_1[10] = *piVar4;
  piVar4 = (int *)(**(code **)(*piVar1 + 0x14))(&piStack_28,"DragDrop.DropFrame",0xff96ff96);
  param_1[0xb] = *piVar4;
  iVar5 = (**(code **)(*piVar1 + 0xc))("DefaultVerySmall",0);
  param_1[0xf] = iVar5;
  *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xfeff;
  cVar2 = (**(code **)(*param_1 + 0x120))();
  if (cVar2 != '\0') {
    piVar4 = (int *)FUN_102da570();
    (**(code **)(*piVar4 + 0x5c))(piVar1);
  }
  return;
}



undefined4 __thiscall FUN_102db950(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_8 [2];
  
  if (param_2 == 0) {
    return 0;
  }
  uVar2 = FUN_102c6cb0();
  iVar3 = FUN_102d60e0(uVar2,param_2);
  if ((iVar3 != 0) && (local_8[0] = *(int *)(iVar3 + 8), local_8[0] != 0)) {
    iVar4 = FUN_102d7220(local_8);
    if ((iVar4 != -1) &&
       (puVar1 = *(undefined4 **)(DAT_104db4f0 + 0x14 + iVar4 * 0x18), puVar1 != (undefined4 *)0x0))
    {
      (**(code **)*puVar1)(param_1,param_3,iVar3);
      return 1;
    }
  }
  return 0;
}



undefined4 __thiscall FUN_102db9e0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_8 [2];
  
  if (param_2 == 0) {
    return 0;
  }
  uVar2 = FUN_102c6cb0();
  iVar3 = FUN_102d60e0(uVar2,param_2);
  if ((iVar3 != 0) && (local_8[0] = *(int *)(iVar3 + 8), local_8[0] != 0)) {
    iVar4 = FUN_102d7220(local_8);
    if ((iVar4 != -1) &&
       (piVar1 = *(int **)(DAT_104db4f0 + 0x14 + iVar4 * 0x18), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 4))(param_1,param_3,iVar3);
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_102dba70(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int aiStack_8 [2];
  
  iVar2 = FUN_10001b40();
  while (iVar2 != 0) {
    uVar3 = FUN_102c6cb0();
    uVar4 = (**(code **)(*param_1 + 0x70))();
    iVar2 = FUN_102d60e0(uVar3,uVar4);
    if ((((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) &&
        (aiStack_8[0] = *(int *)(iVar2 + 8), iVar5 = FUN_102d7220(aiStack_8), iVar5 != -1)) &&
       (piVar1 = *(int **)(DAT_104db4f0 + 0x14 + iVar5 * 0x18), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 4))(param_1,param_3,iVar2);
    }
    iVar2 = FUN_10275ad0();
  }
  return;
}



void __thiscall FUN_102dbb10(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_18;
  int local_10 [3];
  
  do {
    *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) & 0xfdff;
    local_18 = param_2[3];
    if (0 < local_18) {
      iVar4 = 0;
      do {
        iVar1 = *param_2;
        local_10[0] = *(int *)(iVar1 + 8 + iVar4);
        if (((local_10[0] != 0) && (iVar3 = FUN_102d7220(local_10), iVar3 != -1)) &&
           (piVar2 = *(int **)(DAT_104db4f0 + 0x14 + iVar3 * 0x18), piVar2 != (int *)0x0)) {
          (**(code **)(*piVar2 + 8))(param_1,iVar1 + iVar4);
        }
        iVar4 = iVar4 + 0x18;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
    }
    param_2 = (int *)param_2[5];
  } while (param_2 != (int *)0x0);
  return;
}



undefined4 __thiscall FUN_102dbba0(int param_1,char *param_2)

{
  int iVar1;
  char *local_8 [2];
  
  iVar1 = __strnicmp(param_2,"vgui::",6);
  local_8[0] = param_2 + 6;
  if (iVar1 != 0) {
    local_8[0] = param_2;
  }
  if (local_8[0] != (char *)0x0) {
    iVar1 = FUN_102d7310(local_8);
    if (iVar1 != -1) {
      return *(undefined4 *)(*(int *)(param_1 + 4) + 0x14 + iVar1 * 0x18);
    }
  }
  return 0;
}



undefined4 __thiscall FUN_102dbc00(int param_1,char *param_2)

{
  int iVar1;
  char *local_8 [2];
  
  iVar1 = __strnicmp(param_2,"vgui::",6);
  local_8[0] = param_2 + 6;
  if (iVar1 != 0) {
    local_8[0] = param_2;
  }
  if (local_8[0] != (char *)0x0) {
    iVar1 = FUN_102d76c0(local_8);
    if (iVar1 != -1) {
      return *(undefined4 *)(*(int *)(param_1 + 4) + 0x14 + iVar1 * 0x18);
    }
  }
  return 0;
}



int __thiscall FUN_102dbc60(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_102d6260(param_2,&local_4,&param_2);
  iVar3 = FUN_101597c0();
  FUN_102d9080(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



int __thiscall FUN_102dbcc0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_102d6440(param_2,&local_4,&param_2);
  iVar3 = FUN_101597c0();
  FUN_102d90f0(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



int __thiscall FUN_102dbd20(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_102d6620(param_2,&local_4,&param_2);
  iVar3 = FUN_101597c0();
  FUN_102d9160(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



void __fastcall FUN_102dbd80(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_102d6170(iVar2), iVar1 != iVar2)) {
        FUN_101499e0();
        *(undefined4 *)(iVar2 * 0x2c + 4 + *(int *)(param_1 + 4)) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x2c + *(int *)(param_1 + 4)) = iVar2;
        *(int *)(param_1 + 0x18) = iVar2;
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      if (iVar2 == iVar1) break;
      iVar2 = iVar2 + 1;
      if ((iVar2 < 0) || (*(int *)(param_1 + 8) <= iVar2)) {
        iVar2 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __fastcall FUN_102dbe10(int *param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x120))();
  if (cVar1 == '\0') {
    FUN_102db530();
                    // WARNING: Could not recover jumptable at 0x102dbe5a. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x1e4))();
    return;
  }
  piVar2 = (int *)FUN_102da570();
  cVar1 = (**(code **)(*piVar2 + 0x44))();
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0xc))(1,1);
  }
  return;
}



void __fastcall FUN_102dbe60(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(ushort *)(param_1 + 0x14) >> 9 & 1) != 0) {
    uVar1 = (**(code **)(*param_1 + 0x70))();
    FUN_102dbb10(uVar1);
  }
  if ((*(byte *)((int)param_1 + 0x51) & 1) != 0) {
    iVar2 = *DAT_105831b8;
    uVar1 = (**(code **)(*param_1 + 0x50))();
    iVar2 = (**(code **)(iVar2 + 0x20))(uVar1);
    if (iVar2 != 0) {
      (**(code **)(*param_1 + 0x14c))(iVar2);
      FUN_102d5910();
      return;
    }
  }
  return;
}



void __thiscall FUN_102dbec0(int *param_1,undefined1 *param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  char *_Str;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int unaff_EBX;
  int unaff_EDI;
  int iStack_44;
  char *pcStack_40;
  undefined1 *puStack_3c;
  char **ppcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_20;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  char *pcStack_10;
  undefined1 auStack_c [12];
  
  if ((*(ushort *)(param_1 + 0x14) >> 9 & 1) != 0) {
    puStack_34 = (undefined1 *)0x102dbedc;
    puStack_34 = (undefined1 *)(**(code **)(*param_1 + 0x70))();
    ppcStack_38 = (char **)0x102dbee4;
    FUN_102dbb10();
  }
  puStack_34 = param_2;
  ppcStack_38 = (char **)0x102dbef2;
  ppcStack_38 = (char **)(**(code **)(*param_1 + 0x70))();
  puStack_3c = (undefined1 *)0x102dbefa;
  FUN_102dba70();
  *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) & 0xfe03;
  puStack_34 = auStack_c;
  ppcStack_38 = &pcStack_10;
  puStack_3c = (undefined1 *)0x102dbf1d;
  (**(code **)(*DAT_105831a8 + 0x94))();
  puStack_3c = (undefined1 *)0x0;
  pcStack_40 = "proportionalToParent";
  iStack_44 = 0x102dbf2b;
  iVar3 = FUN_102c7ae0();
  if (iVar3 == 1) {
    pcVar1 = *(code **)(*param_1 + 0x90);
    *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 0x100;
    puStack_3c = (undefined1 *)0x102dbf45;
    iVar3 = (*pcVar1)();
    if (iVar3 != 0) {
      puStack_3c = (undefined1 *)0x102dbf55;
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x90))();
      iVar3 = *DAT_105831ac;
      puStack_3c = auStack_14;
      pcStack_40 = auStack_18;
      iStack_44 = 0x102dbf72;
      iStack_44 = (**(code **)*puVar4)();
      (**(code **)(iVar3 + 0x14))();
    }
  }
  iVar3 = *DAT_105831ac;
  puStack_3c = auStack_18 + -0x10;
  pcStack_40 = auStack_18 + -0xc;
  iStack_44 = 0x102dbf96;
  iStack_44 = (**(code **)*param_1)();
  (**(code **)(iVar3 + 0xc))();
  _Str = (char *)FUN_102c87e0(&DAT_103c0ec4,0);
  pcVar5 = (char *)FUN_102c87e0(&DAT_103c0ecc,0);
  pcStack_10 = pcVar5;
  if (_Str != (char *)0x0) {
    cVar2 = *_Str;
    if ((cVar2 == 'r') || (cVar2 == 'R')) {
      *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 4;
LAB_102dbfed:
      _Str = _Str + 1;
    }
    else if ((cVar2 == 'c') || (cVar2 == 'C')) {
      *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 8;
      goto LAB_102dbfed;
    }
    unaff_EDI = _atol(_Str);
    cVar2 = (**(code **)(*param_1 + 0x54))();
    if (cVar2 != '\0') {
      iVar3 = *DAT_105831b8;
      uVar6 = (**(code **)(*param_1 + 0x50))(unaff_EDI);
      unaff_EDI = (**(code **)(iVar3 + 0x34))(uVar6);
      pcVar5 = pcStack_10;
    }
    if ((*(ushort *)(param_1 + 0x25) & 4) == 0) {
      if ((*(ushort *)(param_1 + 0x25) & 8) != 0) {
        unaff_EDI = unaff_EDI + unaff_EBX / 2;
      }
    }
    else {
      unaff_EDI = unaff_EBX - unaff_EDI;
    }
  }
  if (pcVar5 == (char *)0x0) goto LAB_102dc0f3;
  cVar2 = *pcVar5;
  if ((cVar2 == 'r') || (cVar2 == 'R')) {
    *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 0x10;
LAB_102dc088:
    pcVar5 = pcVar5 + 1;
  }
  else if ((cVar2 == 'c') || (cVar2 == 'C')) {
    *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 0x20;
    goto LAB_102dc088;
  }
  puStack_34 = (undefined1 *)_atol(pcVar5);
  cVar2 = (**(code **)(*param_1 + 0x54))();
  if (cVar2 != '\0') {
    iVar3 = *DAT_105831b8;
    uVar6 = (**(code **)(*param_1 + 0x50))(puStack_34);
    puStack_34 = (undefined1 *)(**(code **)(iVar3 + 0x34))(uVar6);
  }
  if ((*(ushort *)(param_1 + 0x25) & 0x10) == 0) {
    if ((*(ushort *)(param_1 + 0x25) & 0x20) != 0) {
      puStack_34 = puStack_34 + uStack_20 / 2;
    }
  }
  else {
    puStack_34 = (undefined1 *)(uStack_20 - (int)puStack_34);
  }
LAB_102dc0f3:
  iVar3 = *DAT_105831ac;
  uVar6 = (**(code **)*param_1)(unaff_EDI,puStack_34);
  (**(code **)(iVar3 + 8))(uVar6);
  iVar3 = FUN_102c7970(&DAT_10465474,0);
  if (iVar3 != 0) {
    uVar6 = FUN_102c7ae0(&DAT_10465474,0);
    iVar3 = *DAT_105831ac;
    uVar6 = (**(code **)*param_1)(uVar6);
    (**(code **)(iVar3 + 0x20))(uVar6);
  }
  iVar3 = *DAT_105831ac;
  uVar6 = (**(code **)*param_1)(&puStack_34,&ppcStack_38);
  (**(code **)(iVar3 + 0x14))(uVar6);
  pcVar5 = (char *)FUN_102c87e0(&DAT_10465468,0);
  if (pcVar5 != (char *)0x0) {
    if ((*pcVar5 == 'f') || (*pcVar5 == 'F')) {
      *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 0x40;
      pcVar5 = pcVar5 + 1;
    }
    pcStack_40 = (char *)_atol(pcVar5);
    cVar2 = (**(code **)(*param_1 + 0x54))();
    if (cVar2 != '\0') {
      iVar3 = *DAT_105831b8;
      uVar6 = (**(code **)(*param_1 + 0x50))(pcStack_40);
      pcStack_40 = (char *)(**(code **)(iVar3 + 0x34))(uVar6);
    }
    if ((*(byte *)(param_1 + 0x25) & 0x40) != 0) {
      pcStack_40 = puStack_3c + -(int)pcStack_40;
    }
  }
  pcVar5 = (char *)FUN_102c87e0(&DAT_10465460,0);
  if (pcVar5 != (char *)0x0) {
    if ((*pcVar5 == 'f') || (*pcVar5 == 'F')) {
      *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 0x80;
      pcVar5 = pcVar5 + 1;
    }
    iStack_44 = _atol(pcVar5);
    cVar2 = (**(code **)(*param_1 + 0x54))();
    if (cVar2 != '\0') {
      iVar3 = *DAT_105831b8;
      uVar6 = (**(code **)(*param_1 + 0x50))(iStack_44);
      iStack_44 = (**(code **)(iVar3 + 0x34))(uVar6);
    }
    if ((*(byte *)(param_1 + 0x25) & 0x80) != 0) {
      iStack_44 = (int)ppcStack_38 - iStack_44;
    }
  }
  iVar3 = *DAT_105831ac;
  uVar6 = (**(code **)*param_1)(pcStack_40,iStack_44);
  (**(code **)(iVar3 + 0x10))(uVar6);
  FUN_102d14d0(param_2);
  iVar3 = FUN_102c7ae0("IgnoreScheme",0);
  if (iVar3 != 0) {
    (**(code **)(*param_1 + 8))();
  }
  iVar3 = FUN_102c7ae0("visible",1);
  if ((iVar3 == 0) || (iVar3 == 1)) {
    (**(code **)(*param_1 + 0x7c))(iVar3);
  }
  iVar3 = *param_1;
  iVar7 = FUN_102c7ae0("enabled",1);
  (**(code **)(iVar3 + 200))(iVar7 != 0);
  iVar3 = *param_1;
  uVar6 = FUN_102c7ae0("tabPosition",0);
  (**(code **)(iVar3 + 0xf8))(uVar6);
  pcVar5 = (char *)FUN_102c87e0("tooltiptext",0);
  if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
    if (param_1[0xc] == 0) {
      iVar3 = FUN_10001310(0x28);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_102f44d0(param_1,0);
      }
      param_1[0xc] = iVar3;
    }
    FUN_102f4380(pcVar5);
  }
  iVar3 = FUN_102c7ae0("paintbackground",0xffffffff);
  if (-1 < iVar3) {
    (**(code **)(*param_1 + 0x108))(iVar3 != 0);
  }
  iVar3 = FUN_102c7ae0("paintborder",0xffffffff);
  if (-1 < iVar3) {
    (**(code **)(*param_1 + 0x104))(iVar3 != 0);
  }
  iVar3 = FUN_102c87e0("fieldName",0);
  if (iVar3 != 0) {
    FUN_102cffa0(iVar3);
  }
  iVar3 = 0;
  if (0 < param_1[0x1d]) {
    iVar7 = 0;
    do {
      iVar8 = FUN_102c7970(*(undefined4 *)(param_1[0x1a] + iVar7),0);
      if (iVar8 != 0) {
        iVar8 = param_1[0x1a];
        puStack_3c = (undefined1 *)0x0;
        puVar4 = (undefined4 *)FUN_102c7cf0(&iStack_44,*(undefined4 *)(iVar8 + iVar7),&puStack_3c);
        ((undefined4 *)(iVar8 + iVar7))[2] = *puVar4;
        **(undefined4 **)(param_1[0x1a] + 4 + iVar7) = *(undefined4 *)(param_1[0x1a] + 8 + iVar7);
        *(undefined1 *)(param_1[0x1a] + 0xc + iVar7) = 1;
      }
      iVar3 = iVar3 + 1;
      iVar7 = iVar7 + 0x10;
    } while (iVar3 < param_1[0x1d]);
  }
  return;
}



undefined4 __thiscall FUN_102dc450(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = param_2;
  uVar2 = (**(code **)(*param_1 + 0x70))(param_2);
  cVar1 = FUN_102db950(uVar2,uVar4);
  if (cVar1 != '\0') {
    return 1;
  }
  iVar3 = (**(code **)(*param_1 + 0x94))();
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = *DAT_105831ac;
  uVar4 = (**(code **)(*param_1 + 0x94))(param_2);
  uVar4 = (**(code **)(iVar3 + 0xb8))(uVar4);
  return uVar4;
}



bool __thiscall FUN_102dc4c0(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*param_1 + 0x70))(param_2);
  cVar1 = FUN_102db9e0(uVar2,param_2);
  return cVar1 != '\0';
}



int * __fastcall FUN_102dc4e0(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = -1;
  param_1[6] = -1;
  param_1[5] = 0;
  param_1[7] = -1;
  param_1[8] = param_1[1];
  if (*param_1 == 0) {
    *param_1 = (int)&LAB_100035f0;
  }
  FUN_102cd9e0(0x20,0x20,1,"CPanelMessageMapDictionary::m_PanelMessageMapPool",0);
  FUN_102da5c0();
  return param_1;
}



int * __fastcall FUN_102dc530(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = -1;
  param_1[6] = -1;
  param_1[5] = 0;
  param_1[7] = -1;
  param_1[8] = param_1[1];
  if (*param_1 == 0) {
    *param_1 = (int)&LAB_100035f0;
  }
  FUN_102cd9e0(0x48,0x20,1,"CPanelKeyBindingMapDictionary::m_PanelKeyBindingMapPool",0);
  FUN_102da610();
  return param_1;
}



void __fastcall FUN_102dc580(int param_1)

{
  FUN_102dbd80();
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



void FUN_102dc5e0(int param_1,undefined4 param_2)

{
  int iVar1;
  int local_8;
  undefined4 local_4;
  
  if (param_1 != 0) {
    local_8 = param_1;
    iVar1 = FUN_102d7220(&local_8);
    if (iVar1 != -1) {
      Msg("Already have converter for type %s, ignoring...\n",param_1);
      return;
    }
  }
  local_8 = FUN_10003590(param_1);
  local_4 = param_2;
  FUN_102dbc60(&local_8);
  return;
}



void FUN_102dc650(void)

{
  if (DAT_105832d0 == '\0') {
    DAT_105832d0 = '\x01';
    FUN_102dc5e0("float",&PTR_vftable_104db4c0);
    FUN_102dc5e0(&DAT_1038a070,&PTR_vftable_104db4c8);
    FUN_102dc5e0("Color",&PTR_vftable_104db4d0);
    FUN_102dc5e0(&DAT_1038a050,&PTR_vftable_104db4d4);
    FUN_102dc5e0("char",&PTR_vftable_104db4d8);
    FUN_102dc5e0("string",&PTR_vftable_104db4d8);
    FUN_102dc5e0("HFont",&PTR_vftable_104db4dc);
    FUN_102dc5e0("vgui::HFont",&PTR_vftable_104db4dc);
    FUN_102dc5e0("proportional_float",&PTR_vftable_104db4c4);
    FUN_102dc5e0("proportional_int",&PTR_vftable_104db4cc);
    FUN_102dc5e0("proportional_xpos",&PTR_vftable_104db4e4);
    FUN_102dc5e0("proportional_ypos",&PTR_vftable_104db4e8);
    FUN_102dc5e0("textureid",&PTR_vftable_104db4e0);
  }
  return;
}



undefined4 * FUN_102dc730(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_8;
  undefined4 *local_4;
  
  puVar1 = (undefined4 *)FUN_102dbba0(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_102cd920(0x20);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      *(undefined1 *)(puVar1 + 5) = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[6] = 0;
      puVar1[7] = 0;
      *(undefined1 *)(puVar1 + 5) = 0;
    }
    iVar2 = __strnicmp(param_1,"vgui::",6);
    pcVar3 = param_1 + 6;
    if (iVar2 != 0) {
      pcVar3 = param_1;
    }
    local_8 = FUN_10003590(pcVar3);
    local_4 = puVar1;
    FUN_102dbcc0(&local_8);
  }
  return puVar1;
}



undefined4 * FUN_102dc7d0(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_8;
  undefined4 *local_4;
  
  puVar1 = (undefined4 *)FUN_102dbc00(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_102cd920(0x48);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[10] = 0;
      puVar1[0xb] = 0;
      puVar1[0xc] = 0;
      puVar1[0xd] = 0;
      puVar1[0xe] = 0;
      puVar1[0xf] = 0;
      puVar1[0x10] = 0;
      puVar1[6] = 0;
      puVar1[0x11] = 0;
      *(undefined1 *)(puVar1 + 5) = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[10] = 0;
      puVar1[0xb] = 0;
      puVar1[0xc] = 0;
      puVar1[0xd] = 0;
      puVar1[0xe] = 0;
      puVar1[0xf] = 0;
      puVar1[0x10] = 0;
      puVar1[6] = 0;
      puVar1[0x11] = 0;
      *(undefined1 *)(puVar1 + 5) = 0;
    }
    iVar2 = __strnicmp(param_1,"vgui::",6);
    pcVar3 = param_1 + 6;
    if (iVar2 != 0) {
      pcVar3 = param_1;
    }
    local_8 = FUN_10003590(pcVar3);
    local_4 = puVar1;
    FUN_102dbd20(&local_8);
  }
  return puVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102dc8c0(undefined4 param_1)

{
  if ((_DAT_1058332c & 1) == 0) {
    _DAT_1058332c = _DAT_1058332c | 1;
    FUN_102dc4e0();
    _atexit((_func_4879 *)&LAB_1036c170);
  }
  FUN_102dc730(param_1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102dc900(undefined4 param_1)

{
  if ((_DAT_105832cc & 1) == 0) {
    _DAT_105832cc = _DAT_105832cc | 1;
    FUN_102dc530();
    _atexit((_func_4879 *)&LAB_1036c130);
  }
  FUN_102dc7d0(param_1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102dc940(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  if ((_DAT_1058332c & 1) == 0) {
    _DAT_1058332c = _DAT_1058332c | 1;
    FUN_102dc4e0();
    _atexit((_func_4879 *)&LAB_1036c170);
  }
  iVar1 = FUN_102dc730("Panel");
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



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102dc9f0(void)

{
  int iVar1;
  
  if (DAT_10583330 == '\0') {
    DAT_10583330 = '\x01';
    if ((_DAT_1058332c & 1) == 0) {
      _DAT_1058332c = _DAT_1058332c | 1;
      FUN_102dc4e0();
      _atexit((_func_4879 *)&LAB_1036c170);
    }
    iVar1 = FUN_102dc730("Panel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100e6470;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102dca40(void)

{
  int iVar1;
  
  if (DAT_10583331 == '\0') {
    DAT_10583331 = '\x01';
    if ((_DAT_105832cc & 1) == 0) {
      _DAT_105832cc = _DAT_105832cc | 1;
      FUN_102dc530();
      _atexit((_func_4879 *)&LAB_1036c130);
    }
    iVar1 = FUN_102dc7d0("Panel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100e6470;
  }
  return;
}



undefined4 __fastcall FUN_102dca90(undefined4 param_1)

{
  if (DAT_10583333 == '\0') {
    DAT_10583333 = '\x01';
    FUN_102dc940("Command",&LAB_102d3430,0,0,0,1,1,"command",0,0);
  }
  return param_1;
}



void FUN_102dcae0(void)

{
  if (DAT_10583339 == '\0') {
    DAT_10583339 = '\x01';
    FUN_102dc940("OnCursorMoved",&LAB_102d33d0,0,0,0,2,2,&DAT_103ac438,2,&DAT_103ac434);
  }
  return;
}



void FUN_102dcb30(void)

{
  if (DAT_1058333b == '\0') {
    DAT_1058333b = '\x01';
    FUN_102dc940("OnRequestFocus",&LAB_102d3370,0,0,0,2,2,"subFocus",2,"defaultPanel");
  }
  return;
}



void FUN_102dcb80(void)

{
  if (DAT_1058333c == '\0') {
    DAT_1058333c = '\x01';
    FUN_102dc940("OnScreenSizeChanged",&LAB_1015da90,0,0,0,2,2,"oldwide",2,"oldtall");
  }
  return;
}



void FUN_102dcbd0(void)

{
  if (DAT_1058333d == '\0') {
    DAT_1058333d = '\x01';
    FUN_102dc940("CursorMoved",&LAB_102d3470,0,0,0,2,2,&DAT_103c0ec4,2,&DAT_103c0ecc);
  }
  return;
}



undefined4 __fastcall FUN_102dcc20(undefined4 param_1)

{
  if (DAT_10583340 == '\0') {
    DAT_10583340 = '\x01';
    FUN_102dc940("MousePressed",&LAB_102d3400,0,0,0,1,2,&DAT_103c0ee4,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102dcc70(undefined4 param_1)

{
  if (DAT_10583341 == '\0') {
    DAT_10583341 = '\x01';
    FUN_102dc940("MouseDoublePressed",&LAB_102d3480,0,0,0,1,2,&DAT_103c0ee4,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102dccc0(undefined4 param_1)

{
  if (DAT_10583342 == '\0') {
    DAT_10583342 = '\x01';
    FUN_102dc940("MouseTriplePressed",&LAB_102d34d0,0,0,0,1,2,&DAT_103c0ee4,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102dcd10(undefined4 param_1)

{
  if (DAT_10583343 == '\0') {
    DAT_10583343 = '\x01';
    FUN_102dc940("MouseReleased",&LAB_102d3390,0,0,0,1,2,&DAT_103c0ee4,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102dcd60(undefined4 param_1)

{
  if (DAT_10583344 == '\0') {
    DAT_10583344 = '\x01';
    FUN_102dc940("MouseWheeled",&LAB_102d3410,0,0,0,1,2,"delta",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102dcdb0(undefined4 param_1)

{
  if (DAT_10583345 == '\0') {
    DAT_10583345 = '\x01';
    FUN_102dc940("KeyCodePressed",&LAB_102d3490,0,0,0,1,2,&DAT_103c0ee4,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102dce00(undefined4 param_1)

{
  if (DAT_10583346 == '\0') {
    DAT_10583346 = '\x01';
    FUN_102dc940("KeyCodeTyped",&LAB_102d34e0,0,0,0,1,2,&DAT_103c0ee4,0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102dce50(undefined4 param_1)

{
  if (DAT_10583347 == '\0') {
    DAT_10583347 = '\x01';
    FUN_102dc940("KeyTyped",&LAB_102d33a0,0,0,0,1,2,"unichar",0,0);
  }
  return param_1;
}



undefined4 __fastcall FUN_102dcea0(undefined4 param_1)

{
  if (DAT_10583348 == '\0') {
    DAT_10583348 = '\x01';
    FUN_102dc940("KeyCodeReleased",&LAB_102d3440,0,0,0,1,2,&DAT_103c0ee4,0,0);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102dcef0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_1058334d == '\0') {
    DAT_1058334d = '\x01';
    if ((_DAT_1058332c & 1) == 0) {
      _DAT_1058332c = _DAT_1058332c | 1;
      FUN_102dc4e0();
      _atexit((_func_4879 *)&LAB_1036c170);
    }
    iVar1 = FUN_102dc730("CDragDropHelperPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_102cff00;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_102dcf60(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_1058334e == '\0') {
    DAT_1058334e = '\x01';
    if ((_DAT_105832cc & 1) == 0) {
      _DAT_105832cc = _DAT_105832cc | 1;
      FUN_102dc530();
      _atexit((_func_4879 *)&LAB_1036c130);
    }
    iVar1 = FUN_102dc7d0("CDragDropHelperPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_102cff00;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return;
}



undefined4 * __fastcall FUN_102dcfd0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = vgui::Panel::vftable;
  FUN_102dc9f0();
  if (DAT_10583218 == '\0') {
    DAT_10583218 = '\x01';
    iVar1 = FUN_102e28e0("Panel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100e6470;
  }
  FUN_102dca40();
  if (DAT_10583332 == '\0') {
    DAT_10583332 = '\x01';
    FUN_102dc940("Repaint",&LAB_102d33e0,0,0,0,0,0,0,0,0);
  }
  FUN_102dca90();
  if (DAT_10583334 == '\0') {
    DAT_10583334 = '\x01';
    FUN_102dc940("MouseCaptureLost",&LAB_102d34a0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583335 == '\0') {
    DAT_10583335 = '\x01';
    FUN_102dc940("SetFocus",&LAB_102d34f0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583336 == '\0') {
    DAT_10583336 = '\x01';
    FUN_102dc940("KillFocus",&LAB_102d33b0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583337 == '\0') {
    DAT_10583337 = '\x01';
    FUN_102dc940("Delete",&LAB_102d3450,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583338 == '\0') {
    DAT_10583338 = '\x01';
    FUN_102dc940(&DAT_10465aa4,&LAB_102d3510,0,0,0,0,0,0,0,0);
  }
  FUN_102dcae0();
  if (DAT_1058333a == '\0') {
    DAT_1058333a = '\x01';
    FUN_102dc940("OnMouseFocusTicked",&LAB_102d3420,0,0,0,0,0,0,0,0);
  }
  FUN_102dcb30();
  FUN_102dcb80();
  FUN_102dcbd0();
  if (DAT_1058333e == '\0') {
    DAT_1058333e = '\x01';
    FUN_102dc940("CursorEntered",&LAB_102d34c0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058333f == '\0') {
    DAT_1058333f = '\x01';
    FUN_102dc940("CursorExited",&LAB_102d3380,0,0,0,0,0,0,0,0);
  }
  FUN_102dcc20();
  FUN_102dcc70();
  FUN_102dccc0();
  FUN_102dcd10();
  FUN_102dcd60();
  FUN_102dcdb0();
  FUN_102dce00();
  FUN_102dce50();
  FUN_102dcea0();
  if (DAT_10583349 == '\0') {
    DAT_10583349 = '\x01';
    FUN_102dc940("KeyFocusTicked",&LAB_102d34b0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058334a == '\0') {
    DAT_1058334a = '\x01';
    FUN_102dc940("MouseFocusTicked",&LAB_102d3500,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058334b == '\0') {
    DAT_1058334b = '\x01';
    FUN_102dc940("Invalidate",&LAB_102d33c0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058334c == '\0') {
    DAT_1058334c = '\x01';
    FUN_102dc940(&DAT_10465b10,&LAB_102d3460,0,0,0,0,0,0,0,0);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0xffffffff;
  *(undefined2 *)(param_1 + 0x14) = 0;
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
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0xffffffff;
  FUN_102d91d0();
  FUN_102d9230();
  FUN_102d9290();
  FUN_102d92f0();
  FUN_102d9350();
  FUN_102d93b0();
  FUN_102d9480(0,0,0x40,0x18);
  return param_1;
}



int * __thiscall FUN_102dd3d0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = (int)vgui::Panel::vftable;
  FUN_102dc9f0();
  if (DAT_10583218 == '\0') {
    DAT_10583218 = '\x01';
    iVar1 = FUN_102e28e0("Panel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100e6470;
  }
  FUN_102dca40();
  if (DAT_10583332 == '\0') {
    DAT_10583332 = '\x01';
    FUN_102dc940("Repaint",&LAB_102d33e0,0,0,0,0,0,0,0,0);
  }
  FUN_102dca90();
  if (DAT_10583334 == '\0') {
    DAT_10583334 = '\x01';
    FUN_102dc940("MouseCaptureLost",&LAB_102d34a0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583335 == '\0') {
    DAT_10583335 = '\x01';
    FUN_102dc940("SetFocus",&LAB_102d34f0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583336 == '\0') {
    DAT_10583336 = '\x01';
    FUN_102dc940("KillFocus",&LAB_102d33b0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583337 == '\0') {
    DAT_10583337 = '\x01';
    FUN_102dc940("Delete",&LAB_102d3450,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583338 == '\0') {
    DAT_10583338 = '\x01';
    FUN_102dc940(&DAT_10465aa4,&LAB_102d3510,0,0,0,0,0,0,0,0);
  }
  FUN_102dcae0();
  if (DAT_1058333a == '\0') {
    DAT_1058333a = '\x01';
    FUN_102dc940("OnMouseFocusTicked",&LAB_102d3420,0,0,0,0,0,0,0,0);
  }
  FUN_102dcb30();
  FUN_102dcb80();
  FUN_102dcbd0();
  if (DAT_1058333e == '\0') {
    DAT_1058333e = '\x01';
    FUN_102dc940("CursorEntered",&LAB_102d34c0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058333f == '\0') {
    DAT_1058333f = '\x01';
    FUN_102dc940("CursorExited",&LAB_102d3380,0,0,0,0,0,0,0,0);
  }
  FUN_102dcc20();
  FUN_102dcc70();
  FUN_102dccc0();
  FUN_102dcd10();
  FUN_102dcd60();
  FUN_102dcdb0();
  FUN_102dce00();
  FUN_102dce50();
  FUN_102dcea0();
  if (DAT_10583349 == '\0') {
    DAT_10583349 = '\x01';
    FUN_102dc940("KeyFocusTicked",&LAB_102d34b0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058334a == '\0') {
    DAT_1058334a = '\x01';
    FUN_102dc940("MouseFocusTicked",&LAB_102d3500,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058334b == '\0') {
    DAT_1058334b = '\x01';
    FUN_102dc940("Invalidate",&LAB_102d33c0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058334c == '\0') {
    DAT_1058334c = '\x01';
    FUN_102dc940(&DAT_10465b10,&LAB_102d3460,0,0,0,0,0,0,0,0);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = -1;
  *(undefined2 *)(param_1 + 0x14) = 0;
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
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = -1;
  FUN_102d91d0();
  FUN_102d9230();
  FUN_102d9290();
  FUN_102d92f0();
  FUN_102d9350();
  FUN_102d93b0();
  FUN_102d9480(0,0,0x40,0x18);
  if (param_2 == (undefined4 *)0x0) {
    (**(code **)(*param_1 + 0x98))(0);
    return param_1;
  }
  iVar1 = *param_1;
  uVar2 = (**(code **)*param_2)();
  (**(code **)(iVar1 + 0x98))(uVar2);
  return param_1;
}



int * __thiscall FUN_102dd810(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = (int)vgui::Panel::vftable;
  FUN_102dc9f0();
  if (DAT_10583218 == '\0') {
    DAT_10583218 = '\x01';
    iVar1 = FUN_102e28e0("Panel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100e6470;
  }
  FUN_102dca40();
  if (DAT_10583332 == '\0') {
    DAT_10583332 = '\x01';
    FUN_102dc940("Repaint",&LAB_102d33e0,0,0,0,0,0,0,0,0);
  }
  FUN_102dca90();
  if (DAT_10583334 == '\0') {
    DAT_10583334 = '\x01';
    FUN_102dc940("MouseCaptureLost",&LAB_102d34a0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583335 == '\0') {
    DAT_10583335 = '\x01';
    FUN_102dc940("SetFocus",&LAB_102d34f0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583336 == '\0') {
    DAT_10583336 = '\x01';
    FUN_102dc940("KillFocus",&LAB_102d33b0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583337 == '\0') {
    DAT_10583337 = '\x01';
    FUN_102dc940("Delete",&LAB_102d3450,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583338 == '\0') {
    DAT_10583338 = '\x01';
    FUN_102dc940(&DAT_10465aa4,&LAB_102d3510,0,0,0,0,0,0,0,0);
  }
  FUN_102dcae0();
  if (DAT_1058333a == '\0') {
    DAT_1058333a = '\x01';
    FUN_102dc940("OnMouseFocusTicked",&LAB_102d3420,0,0,0,0,0,0,0,0);
  }
  FUN_102dcb30();
  FUN_102dcb80();
  FUN_102dcbd0();
  if (DAT_1058333e == '\0') {
    DAT_1058333e = '\x01';
    FUN_102dc940("CursorEntered",&LAB_102d34c0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058333f == '\0') {
    DAT_1058333f = '\x01';
    FUN_102dc940("CursorExited",&LAB_102d3380,0,0,0,0,0,0,0,0);
  }
  FUN_102dcc20();
  FUN_102dcc70();
  FUN_102dccc0();
  FUN_102dcd10();
  FUN_102dcd60();
  FUN_102dcdb0();
  FUN_102dce00();
  FUN_102dce50();
  FUN_102dcea0();
  if (DAT_10583349 == '\0') {
    DAT_10583349 = '\x01';
    FUN_102dc940("KeyFocusTicked",&LAB_102d34b0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058334a == '\0') {
    DAT_1058334a = '\x01';
    FUN_102dc940("MouseFocusTicked",&LAB_102d3500,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058334b == '\0') {
    DAT_1058334b = '\x01';
    FUN_102dc940("Invalidate",&LAB_102d33c0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058334c == '\0') {
    DAT_1058334c = '\x01';
    FUN_102dc940(&DAT_10465b10,&LAB_102d3460,0,0,0,0,0,0,0,0);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = -1;
  *(undefined2 *)(param_1 + 0x14) = 0;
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
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = -1;
  FUN_102d91d0();
  FUN_102d9230();
  FUN_102d9290();
  FUN_102d92f0();
  FUN_102d9350();
  FUN_102d93b0();
  FUN_102d9480(0,0,0x40,0x18);
  FUN_102cffa0(param_3);
  if (param_2 == (undefined4 *)0x0) {
    (**(code **)(*param_1 + 0x98))(0);
    *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 1;
    return param_1;
  }
  iVar1 = *param_1;
  uVar2 = (**(code **)*param_2)();
  (**(code **)(iVar1 + 0x98))(uVar2);
  *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 1;
  return param_1;
}



int * __thiscall FUN_102ddc60(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  *param_1 = (int)vgui::Panel::vftable;
  FUN_102dc9f0();
  if (DAT_10583218 == '\0') {
    DAT_10583218 = '\x01';
    iVar1 = FUN_102e28e0("Panel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100e6470;
  }
  FUN_102dca40();
  if (DAT_10583332 == '\0') {
    DAT_10583332 = '\x01';
    FUN_102dc940("Repaint",&LAB_102d33e0,0,0,0,0,0,0,0,0);
  }
  FUN_102dca90();
  if (DAT_10583334 == '\0') {
    DAT_10583334 = '\x01';
    FUN_102dc940("MouseCaptureLost",&LAB_102d34a0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583335 == '\0') {
    DAT_10583335 = '\x01';
    FUN_102dc940("SetFocus",&LAB_102d34f0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583336 == '\0') {
    DAT_10583336 = '\x01';
    FUN_102dc940("KillFocus",&LAB_102d33b0,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583337 == '\0') {
    DAT_10583337 = '\x01';
    FUN_102dc940("Delete",&LAB_102d3450,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583338 == '\0') {
    DAT_10583338 = '\x01';
    FUN_102dc940(&DAT_10465aa4,&LAB_102d3510,0,0,0,0,0,0,0,0);
  }
  FUN_102dcae0();
  if (DAT_1058333a == '\0') {
    DAT_1058333a = '\x01';
    FUN_102dc940("OnMouseFocusTicked",&LAB_102d3420,0,0,0,0,0,0,0,0);
  }
  FUN_102dcb30();
  FUN_102dcb80();
  FUN_102dcbd0();
  if (DAT_1058333e == '\0') {
    DAT_1058333e = '\x01';
    FUN_102dc940("CursorEntered",&LAB_102d34c0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058333f == '\0') {
    DAT_1058333f = '\x01';
    FUN_102dc940("CursorExited",&LAB_102d3380,0,0,0,0,0,0,0,0);
  }
  FUN_102dcc20();
  FUN_102dcc70();
  FUN_102dccc0();
  FUN_102dcd10();
  FUN_102dcd60();
  FUN_102dcdb0();
  FUN_102dce00();
  FUN_102dce50();
  FUN_102dcea0();
  if (DAT_10583349 == '\0') {
    DAT_10583349 = '\x01';
    FUN_102dc940("KeyFocusTicked",&LAB_102d34b0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058334a == '\0') {
    DAT_1058334a = '\x01';
    FUN_102dc940("MouseFocusTicked",&LAB_102d3500,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058334b == '\0') {
    DAT_1058334b = '\x01';
    FUN_102dc940("Invalidate",&LAB_102d33c0,0,0,0,0,0,0,0,0);
  }
  if (DAT_1058334c == '\0') {
    DAT_1058334c = '\x01';
    FUN_102dc940(&DAT_10465b10,&LAB_102d3460,0,0,0,0,0,0,0,0);
  }
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = -1;
  *(undefined2 *)(param_1 + 0x14) = 0;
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
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = -1;
  FUN_102d91d0();
  FUN_102d9230();
  FUN_102d9290();
  FUN_102d92f0();
  FUN_102d9350();
  FUN_102d93b0();
  FUN_102d9480(0,0,0x40,0x18);
  FUN_102cffa0(param_3);
  if (param_2 == (undefined4 *)0x0) {
    pcVar3 = *(code **)(*param_1 + 0x98);
    uVar2 = 0;
  }
  else {
    iVar1 = *param_1;
    uVar2 = (**(code **)*param_2)();
    pcVar3 = *(code **)(iVar1 + 0x98);
  }
  (*pcVar3)(uVar2);
  *(ushort *)(param_1 + 0x25) = *(ushort *)(param_1 + 0x25) | 1;
  if (param_3 != param_1[0x26]) {
    param_1[0x26] = param_3;
  }
  return param_1;
}



undefined4 * __fastcall FUN_102de0b0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcStack_28;
  char *pcStack_24;
  
  pcStack_24 = "DragDropHelper";
  pcStack_28 = (char *)0x0;
  FUN_102dd810();
  *param_1 = CDragDropHelperPanel::vftable;
  pcStack_24 = (char *)0x102de0d1;
  FUN_102dcef0();
  if (DAT_10583219 == '\0') {
    pcStack_24 = "CDragDropHelperPanel";
    DAT_10583219 = '\x01';
    pcStack_28 = (char *)0x102de0ea;
    iVar1 = FUN_102e28e0();
    pcStack_28 = "Panel";
    *(undefined1 **)(iVar1 + 0x18) = &LAB_102cff00;
    uVar2 = FUN_102e28e0();
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  pcStack_24 = (char *)0x102de108;
  FUN_102dcf60();
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  iVar1 = *DAT_105831ac;
  pcStack_24 = (char *)0x1;
  pcStack_28 = (char *)0x102de138;
  pcStack_28 = (char *)(**(code **)*param_1)();
  (**(code **)(iVar1 + 0x38))();
  *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) & 0xffe7;
  iVar1 = *DAT_105831ac;
  pcVar5 = (char *)0x0;
  uVar3 = (**(code **)*param_1)(0);
  (**(code **)(iVar1 + 0x7c))(uVar3);
  (**(code **)(*DAT_105831a8 + 0x168))();
  FUN_102d1b50(0);
  (**(code **)(*DAT_105831ac + 0xe8))(param_1[0x11],1);
  (**(code **)(*DAT_105831a8 + 0x94))(&pcStack_24,&pcStack_28);
  pcStack_28 = (char *)*DAT_105831ac;
  uVar2 = uVar3;
  pcStack_24 = pcVar5;
  uVar4 = (**(code **)*param_1)(0,0);
  (**(code **)(pcStack_28 + 8))(uVar4);
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)*param_1)(uVar2,uVar3);
  (**(code **)(iVar1 + 0x10))(uVar2);
  *(ushort *)(param_1 + 0x14) = *(ushort *)(param_1 + 0x14) | 0x20;
  iVar1 = *DAT_105831a8;
  uVar2 = (**(code **)*param_1)(0,0,0,1,1);
  (**(code **)(iVar1 + 0xbc))(uVar2);
  return param_1;
}



void FUN_102de230(void)

{
  FUN_102e28e0("CDragDropHelperPanel");
  return;
}



undefined4 __thiscall FUN_102de240(undefined4 param_1,byte param_2)

{
  FUN_101499e0();
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102de270(void)

{
  if ((_DAT_10583354 & 1) != 0) {
    return DAT_10583350;
  }
  _DAT_10583354 = _DAT_10583354 | 1;
  if ((_DAT_1058332c & 1) == 0) {
    _DAT_1058332c = _DAT_1058332c | 1;
    FUN_102dc4e0();
    _atexit((_func_4879 *)&LAB_1036c170);
  }
  DAT_10583350 = FUN_102dc730("CDragDropHelperPanel");
  return DAT_10583350;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102de2d0(void)

{
  if ((_DAT_1058335c & 1) != 0) {
    return DAT_10583358;
  }
  _DAT_1058335c = _DAT_1058335c | 1;
  if ((_DAT_105832cc & 1) == 0) {
    _DAT_105832cc = _DAT_105832cc | 1;
    FUN_102dc530();
    _atexit((_func_4879 *)&LAB_1036c130);
  }
  DAT_10583358 = FUN_102dc7d0("CDragDropHelperPanel");
  return DAT_10583358;
}



void __fastcall FUN_102de350(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_ESI;
  int iVar9;
  undefined4 uStack_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if ((*(char *)param_1[9] != '\0') && (((char *)param_1[9])[1] != '\0')) {
    (**(code **)(*DAT_105831a4 + 0x1c))(local_4,local_8);
    *(undefined4 *)(param_1[9] + 0x10) = uStack_c;
    *(undefined4 *)(param_1[9] + 0x14) = unaff_ESI;
    iVar2 = param_1[9];
    if (*(char *)(iVar2 + 2) == '\0') {
      cVar1 = (**(code **)(*param_1 + 0x28c))
                        (*(undefined4 *)(iVar2 + 8),*(undefined4 *)(iVar2 + 0xc),uStack_c,unaff_ESI)
      ;
      if (cVar1 == '\0') {
        return;
      }
      *(undefined1 *)(param_1[9] + 2) = 1;
      (**(code **)(*param_1 + 0x2b4))();
    }
    iVar2 = FUN_102d32f0();
    if (iVar2 == 0) {
      iVar2 = FUN_10001310(0xe4);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_102de0b0();
      }
      FUN_102d3330(uVar3);
      piVar4 = (int *)FUN_102d32f0();
      (**(code **)(*piVar4 + 0x20c))(0);
      piVar4 = (int *)FUN_102d32f0();
      (**(code **)(*piVar4 + 0x208))(0);
    }
    iVar2 = FUN_102d32f0();
    if (iVar2 != 0) {
      piVar4 = param_1;
      FUN_102d32f0(param_1);
      FUN_102da0e0(piVar4);
      uVar3 = *(undefined4 *)(param_1[9] + 0x48);
      *(undefined4 *)(param_1[9] + 0x48) = 0xffffffff;
      piVar5 = (int *)FUN_102da350();
      piVar4 = (int *)0x0;
      if (piVar5 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar5 + 0x27c))(param_1[9] + 0x18);
      }
      (**(code **)(*DAT_105831a8 + 200))(0xd);
      if ((piVar4 != (int *)0x0) &&
         ((piVar4 != param_1 || (cVar1 = FUN_102d6140(param_1[9] + 0x18), cVar1 != '\0')))) {
        FUN_102d3330(piVar4);
        iVar2 = *DAT_105831a8;
        uVar6 = (**(code **)(*piVar4 + 0x288))(param_1[9] + 0x18);
        (**(code **)(iVar2 + 200))(uVar6);
      }
      iVar2 = FUN_102d1a90();
      iVar7 = FUN_102d1a90();
      if (iVar2 != iVar7) {
        iVar2 = FUN_102d1a90();
        if (iVar2 != 0) {
          piVar4 = (int *)FUN_102d32f0();
          (**(code **)(*piVar4 + 0x278))(param_1[9] + 0x18);
        }
        iVar2 = FUN_102d1a90();
        if (iVar2 != 0) {
          piVar4 = (int *)FUN_102d32f0();
          (**(code **)(*piVar4 + 0x274))(param_1[9] + 0x18);
          piVar4 = (int *)FUN_102d32f0();
          (**(code **)(*piVar4 + 0x254))(param_1[9] + 0x18);
          uVar6 = (**(code **)(*DAT_105831bc + 0x18))();
          *(undefined4 *)(param_1[9] + 0x4c) = uVar6;
          *(undefined1 *)(param_1[9] + 0x50) = 0;
        }
        iVar2 = FUN_102d32f0();
        if ((iVar2 != 0) && (piVar4 = (int *)FUN_102d32f0(), piVar4 != (int *)0x0)) {
          (**(code **)(*piVar4 + 0x78))(1);
        }
      }
      cVar1 = FUN_102d3520();
      if ((cVar1 != '\0') && (iVar2 = FUN_102d32f0(), iVar2 != 0)) {
        piVar4 = (int *)FUN_102d32f0();
        iVar2 = (**(code **)(*piVar4 + 0x14))(unaff_ESI,uVar3,0);
        if (iVar2 == 0) {
          FUN_10308260();
        }
        else {
          iVar7 = *DAT_105831ac;
          uVar3 = (**(code **)(*param_1 + 0x68))();
          iVar2 = (**(code **)(iVar7 + 0xd8))(iVar2,uVar3);
          if (iVar2 != 0) {
            iVar7 = (**(code **)(*piVar4 + 0x3ac))();
            iVar9 = 0;
            if (0 < iVar7) {
              do {
                uVar3 = (**(code **)(*piVar4 + 0x3b0))(iVar9);
                iVar8 = FUN_10307fc0(uVar3);
                if (iVar8 == iVar2) {
                  FUN_10308c20(uVar3);
                }
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar7);
              return;
            }
          }
        }
      }
    }
  }
  return;
}



undefined4 FUN_102de6c0(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = __stricmp(param_1,(&PTR_s_northwest_104db704)[iVar2 * 2]);
    if (iVar1 == 0) {
      return (&DAT_104db700)[iVar2 * 2];
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x12);
  return 0;
}



void __thiscall FUN_102de700(int *param_1,int param_2,float *param_3,char *param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined2 *puVar8;
  long lVar9;
  char *_Str;
  long local_108;
  int *local_104;
  char local_100 [256];
  
  cVar4 = *param_4;
  bVar2 = false;
  bVar3 = false;
  local_104 = param_1;
  if (cVar4 == '(') {
    param_4 = param_4 + 1;
    pcVar5 = _strstr(param_4,")");
    if (pcVar5 != (char *)0x0) {
      FUN_102c53f0(local_100,param_4,0x100);
      pcVar5 = _strstr(local_100,":");
      if (pcVar5 != (char *)0x0) {
        *pcVar5 = '\0';
        uVar6 = FUN_102de6c0(local_100);
        _Str = pcVar5 + 1;
        pcVar7 = _strstr(_Str,")");
        if (pcVar7 != (char *)0x0) {
          *pcVar7 = '\0';
          pcVar7 = _Str;
          do {
            cVar4 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar4 != '\0');
          if (0 < (int)pcVar7 - (int)(pcVar5 + 2)) {
            *(undefined1 *)(param_2 + 0x24) = 1;
            puVar8 = (undefined2 *)FUN_102cb450(&local_108,_Str);
            *(undefined2 *)(param_2 + 0x26) = *puVar8;
            *(undefined4 *)(param_2 + 0x28) = uVar6;
          }
        }
        param_1 = local_104;
      }
      param_4 = _strstr(param_4,")");
      param_4 = param_4 + 1;
    }
  }
  else {
    if ((cVar4 == 'r') || (cVar4 == 'R')) {
      bVar2 = true;
    }
    else {
      if ((cVar4 != 'c') && (cVar4 != 'C')) goto LAB_102de804;
      bVar3 = true;
    }
    param_4 = param_4 + 1;
  }
LAB_102de804:
  lVar9 = _atol(param_4);
  local_108 = lVar9;
  cVar4 = (**(code **)(*param_1 + 0x54))();
  if (cVar4 != '\0') {
    iVar1 = *DAT_105831b8;
    uVar6 = (**(code **)(*param_1 + 0x50))(lVar9);
    lVar9 = (**(code **)(iVar1 + 0x34))(uVar6);
    local_108 = lVar9;
  }
  if (bVar2) {
    lVar9 = param_5 - lVar9;
    local_108 = lVar9;
  }
  if (bVar3) {
    *param_3 = (float)(lVar9 + param_5 / 2);
    return;
  }
  *param_3 = (float)local_108;
  return;
}



undefined4 __fastcall FUN_102de8a0(int param_1)

{
  undefined4 uVar1;
  int unaff_EDI;
  int iStack_28;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iStack_28 = *(int *)(param_1 + 0x134);
  if (iStack_28 == 0) {
    iStack_28 = 0x102de914;
    (**(code **)(*DAT_105831a8 + 0x94))();
  }
  else {
    (**(code **)(*DAT_105831ac + 0x14))();
    (**(code **)(*DAT_105831ac + 0xc))
              (*(undefined4 *)(param_1 + 0x134),local_8 + -0x14,local_8 + -0x10);
  }
  uStack_20 = local_8;
  puStack_24 = local_4;
  if ((((*(int *)(param_1 + 0x138) == iStack_28) &&
       (*(undefined1 **)(param_1 + 0x13c) == puStack_24)) &&
      (*(int *)(param_1 + 0x140) == unaff_EDI)) && (*(undefined1 **)(param_1 + 0x144) == uStack_20))
  {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 **)(param_1 + 0x144) = uStack_20;
  *(int *)(param_1 + 0x140) = unaff_EDI;
  *(int *)(param_1 + 0x138) = iStack_28;
  *(undefined1 **)(param_1 + 0x13c) = puStack_24;
  return uVar1;
}



void FUN_102de970(float *param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                 float param_6,float *param_7,float *param_8)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = ((float10)param_4 - (float10)param_5) / ((float10)param_6 - (float10)param_5);
  switch(param_2) {
  case 1:
    fVar1 = fVar1 * fVar1;
    break;
  case 2:
    fVar1 = SQRT(fVar1);
    break;
  case 3:
    fVar1 = (float10)fcos((fVar1 + fVar1) * (float10)param_3 * (float10)3.141592653589793);
    fVar1 = (fVar1 + (float10)1.0) * (float10)0.5;
    break;
  case 4:
    fVar1 = (float10)RandomFloat(0,0x3f800000);
    if ((float10)param_3 <= fVar1) {
      fVar1 = (float10)0;
    }
    else {
      fVar1 = (float10)1;
    }
    break;
  case 5:
    fVar2 = fVar1 * fVar1 * fVar1;
    fVar1 = (float10)3.0 * fVar1 * fVar1 - (fVar2 + fVar2);
  }
  *param_1 = (float)(((float10)*param_8 - (float10)*param_7) * fVar1 + (float10)*param_7);
  param_1[1] = (float)(((float10)param_8[1] - (float10)param_7[1]) * fVar1 + (float10)param_7[1]);
  param_1[2] = (float)(((float10)param_8[2] - (float10)param_7[2]) * fVar1 + (float10)param_7[2]);
  param_1[3] = (float)(((float10)param_8[3] - (float10)param_7[3]) * fVar1 + (float10)param_7[3]);
  return;
}



void __thiscall FUN_102dea50(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xcf) = param_2;
  return;
}



void __thiscall FUN_102dea60(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar5;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined4 uVar6;
  
  iVar1 = FUN_102d1a90();
  uVar5 = extraout_var;
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x90))();
    uVar5 = extraout_var_00;
  }
  uVar6 = 1;
  uVar2 = FUN_102caa20(CONCAT22(uVar5,*(undefined2 *)(param_2 + 6)));
  piVar3 = (int *)FUN_102d3b10(uVar2,uVar6);
  if (piVar3 != (int *)0x0) {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
      uVar5 = extraout_var_01;
    }
    else {
      uVar2 = FUN_102caa20(CONCAT22(extraout_var_01,*(undefined2 *)(param_2 + 8)));
      uVar2 = FUN_102c7020(uVar2);
      uVar5 = extraout_var_02;
    }
    uVar6 = FUN_102caa20(CONCAT22(uVar5,*(undefined2 *)(param_2 + 10)));
    uVar4 = FUN_102caa20(CONCAT22(extraout_var_03,*(undefined2 *)(param_2 + 8)));
    FUN_102c7ea0(uVar4,uVar6);
    (**(code **)(*piVar3 + 0xc0))(uVar2);
    FUN_102c8290();
  }
  return;
}



void FUN_102deb30(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar6;
  undefined2 extraout_var_01;
  
  uVar1 = FUN_102caa20(*(undefined2 *)(param_1 + 6));
  piVar2 = (int *)FUN_102d0570(uVar1);
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_102c7000(0x20);
    if (iVar3 == 0) {
      uVar1 = 0;
      uVar6 = extraout_var;
    }
    else {
      uVar1 = FUN_102caa20(CONCAT22(extraout_var,*(undefined2 *)(param_1 + 8)));
      uVar1 = FUN_102c7020(uVar1);
      uVar6 = extraout_var_00;
    }
    uVar4 = FUN_102caa20(CONCAT22(uVar6,*(undefined2 *)(param_1 + 10)));
    uVar5 = FUN_102caa20(CONCAT22(extraout_var_01,*(undefined2 *)(param_1 + 8)));
    FUN_102c7ea0(uVar5,uVar4);
    (**(code **)(*piVar2 + 0xc0))(uVar1);
    FUN_102c8290();
  }
  return;
}



char * __thiscall FUN_102debe0(int *param_1,char *param_2,char param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcStack_c;
  int iStack_8;
  int iStack_4;
  
  pcVar1 = param_2;
  if (*param_2 == '\0') {
    return (char *)0x0;
  }
  uVar4 = 1;
  uVar2 = FUN_102caa20(*(undefined2 *)(param_2 + 2));
  (**(code **)(*param_1 + 0x90))(uVar2,uVar4);
  iVar3 = FUN_102d3b10(uVar2,uVar4);
  if (iVar3 == 0) {
    return (char *)0x0;
  }
  FUN_102d0180(&param_2,&pcStack_c,&iStack_8,&iStack_4);
  switch(*(undefined4 *)(pcVar1 + 4)) {
  case 1:
    if (param_3 != '\0') goto LAB_102dec64;
    break;
  case 2:
    if (param_3 != '\0') goto LAB_102dec86;
    break;
  case 3:
    if (param_3 == '\0') {
      return (char *)((int)(pcStack_c + iStack_4) / 2);
    }
    return param_2;
  case 4:
    if (param_3 == '\0') {
      return (char *)((int)(pcStack_c + iStack_4) / 2);
    }
LAB_102dec64:
    return (char *)((int)(param_2 + iStack_8) / 2);
  case 5:
    if (param_3 == '\0') {
      return (char *)((int)(pcStack_c + iStack_4) / 2);
    }
    return param_2 + iStack_8;
  case 6:
    if (param_3 == '\0') {
      return pcStack_c + iStack_4;
    }
    return param_2;
  case 7:
    if (param_3 == '\0') {
      return pcStack_c + iStack_4;
    }
    return (char *)((int)(param_2 + iStack_8) / 2);
  case 8:
    if (param_3 == '\0') {
      return pcStack_c + iStack_4;
    }
LAB_102dec86:
    return param_2 + iStack_8;
  default:
    if (param_3 != '\0') {
      return param_2;
    }
  }
  return pcStack_c;
}



float * __thiscall FUN_102dedc0(int *param_1,float *param_2,uint param_3,int *param_4,int param_5)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  short sVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  float10 fVar9;
  undefined4 uVar10;
  int local_8;
  undefined1 local_4 [4];
  
  pfVar2 = param_2;
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  sVar4 = (short)param_5;
  param_2[3] = 0.0;
  if ((short)param_5 == (short)param_1[0x44]) {
    FUN_102d00a0(&param_2,&local_8);
    uVar3 = param_3;
    if (*(char *)(param_3 + 0x3c) == '\0') {
      iVar8 = 0;
    }
    else {
      uVar10 = 1;
      uVar7 = FUN_102caa20(CONCAT22(extraout_var,*(undefined2 *)(param_3 + 0x3e)));
      (**(code **)(*param_1 + 0x90))(uVar7,uVar10);
      iVar6 = FUN_102d3b10(uVar7,uVar10);
      iVar8 = 0;
      if (iVar6 != 0) {
        FUN_102d0180(&param_5,local_4,&param_4,&param_3);
        switch(*(undefined4 *)(uVar3 + 0x40)) {
        case 1:
          iVar8 = ((int)param_4 + param_5) / 2;
          break;
        case 2:
          iVar8 = param_5 + (int)param_4;
          break;
        default:
          iVar8 = param_5;
          break;
        case 4:
          iVar8 = (param_5 + (int)param_4) / 2;
          break;
        case 5:
          iVar8 = (int)param_4 + param_5;
          break;
        case 7:
          iVar8 = (param_5 + (int)param_4) / 2;
          break;
        case 8:
          iVar8 = param_5 + (int)param_4;
        }
      }
    }
    param_5 = (int)param_2 - iVar8;
    cVar5 = *(char *)(uVar3 + 0x3c);
    *pfVar2 = (float)param_5;
    if (cVar5 != '\0') {
      uVar10 = 1;
      uVar7 = FUN_102caa20(CONCAT22((short)((uint)param_5 >> 0x10),*(undefined2 *)(uVar3 + 0x3e)));
      (**(code **)(*param_1 + 0x90))(uVar7,uVar10);
      iVar8 = FUN_102d3b10(uVar7,uVar10);
      if (iVar8 != 0) {
        FUN_102d0180(local_4,&param_5,&param_3,&param_4);
        switch(*(undefined4 *)(uVar3 + 0x40)) {
        default:
          pfVar2[1] = (float)(local_8 - param_5);
          return pfVar2;
        case 3:
          pfVar2[1] = (float)(local_8 - ((int)param_4 + param_5) / 2);
          return pfVar2;
        case 4:
          pfVar2[1] = (float)(local_8 - (param_5 + (int)param_4) / 2);
          return pfVar2;
        case 5:
          pfVar2[1] = (float)(local_8 - (param_5 + (int)param_4) / 2);
          return pfVar2;
        case 6:
          pfVar2[1] = (float)(local_8 - ((int)param_4 + param_5));
          return pfVar2;
        case 7:
          pfVar2[1] = (float)(local_8 - (param_5 + (int)param_4));
          return pfVar2;
        case 8:
          pfVar2[1] = (float)(local_8 - (param_5 + (int)param_4));
          return pfVar2;
        }
      }
    }
    pfVar2[1] = (float)local_8;
    return pfVar2;
  }
  if ((short)param_5 == *(short *)((int)param_1 + 0x112)) {
    FUN_102d0100(&param_5,&param_4);
    *pfVar2 = (float)param_5;
    pfVar2[1] = (float)(int)param_4;
    return pfVar2;
  }
  if ((short)param_5 == (short)param_1[0x45]) {
    (**(code **)(*param_4 + 0xe4))(&param_5);
    *pfVar2 = (float)((uint)param_4 & 0xff);
    pfVar2[1] = (float)((uint)param_4 >> 8 & 0xff);
    pfVar2[2] = (float)((uint)param_4 >> 0x10 & 0xff);
    pfVar2[3] = (float)((uint)param_4 >> 0x18);
    return pfVar2;
  }
  if ((short)param_5 == *(short *)((int)param_1 + 0x116)) {
    (**(code **)(*param_4 + 0xe0))(&param_5);
    *pfVar2 = (float)((uint)param_4 & 0xff);
    pfVar2[1] = (float)((uint)param_4 >> 8 & 0xff);
    pfVar2[2] = (float)((uint)param_4 >> 0x10 & 0xff);
    pfVar2[3] = (float)((uint)param_4 >> 0x18);
    return pfVar2;
  }
  if ((short)param_5 == (short)param_1[0x46]) {
    FUN_102d00a0(&param_5,&param_4);
    iVar8 = FUN_102debe0(param_3 + 0x3c,1);
    *pfVar2 = (float)(param_5 - iVar8);
    return pfVar2;
  }
  if ((short)param_5 == *(short *)((int)param_1 + 0x11a)) {
    FUN_102d00a0(local_4,&param_2);
    uVar3 = param_3;
    if (*(char *)(param_3 + 0x3c) != '\0') {
      uVar10 = 1;
      uVar7 = FUN_102caa20(CONCAT22(extraout_var_00,*(undefined2 *)(param_3 + 0x3e)));
      (**(code **)(*param_1 + 0x90))(uVar7,uVar10);
      iVar8 = FUN_102d3b10(uVar7,uVar10);
      if (iVar8 != 0) {
        FUN_102d0180(&local_8,&param_5,&param_3,&param_4);
        switch(*(undefined4 *)(uVar3 + 0x40)) {
        default:
          *pfVar2 = (float)((int)param_2 - param_5);
          return pfVar2;
        case 3:
          *pfVar2 = (float)((int)param_2 - ((int)param_4 + param_5) / 2);
          return pfVar2;
        case 4:
          *pfVar2 = (float)((int)param_2 - (param_5 + (int)param_4) / 2);
          return pfVar2;
        case 5:
          *pfVar2 = (float)((int)param_2 - (param_5 + (int)param_4) / 2);
          return pfVar2;
        case 6:
          *pfVar2 = (float)((int)param_2 - ((int)param_4 + param_5));
          return pfVar2;
        case 7:
          *pfVar2 = (float)((int)param_2 - (param_5 + (int)param_4));
          return pfVar2;
        case 8:
          *pfVar2 = (float)((int)param_2 - (param_5 + (int)param_4));
          return pfVar2;
        }
      }
    }
    *pfVar2 = (float)(int)param_2;
    return pfVar2;
  }
  if ((short)param_5 == (short)param_1[0x47]) {
    FUN_102d0100(&param_5,&param_4);
    *pfVar2 = (float)param_5;
    return pfVar2;
  }
  if ((short)param_5 == *(short *)((int)param_1 + 0x11e)) {
    FUN_102d0100(&param_4,&param_5);
    *pfVar2 = (float)param_5;
    return pfVar2;
  }
  iVar8 = FUN_102c7000(0x20);
  if (iVar8 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_102caa20(CONCAT22(extraout_var_01,sVar4));
    uVar7 = FUN_102c7020(uVar7);
  }
  cVar5 = (**(code **)(*param_4 + 0x2c))(uVar7);
  if (cVar5 != '\0') {
    uVar10 = 0;
    uVar7 = FUN_102caa20(CONCAT22(extraout_var_02,sVar4));
    iVar8 = FUN_102c7970(uVar7,uVar10);
    if (iVar8 != 0) {
      iVar8 = FUN_102c8270(0);
      if (iVar8 == 3) {
        fVar9 = (float10)FUN_102c7c20(0,0);
        *pfVar2 = (float)fVar9;
        fVar1 = 0.0;
        pfVar2[1] = 0.0;
        pfVar2[2] = 0.0;
      }
      else {
        iVar8 = FUN_102c8270(0);
        if (iVar8 != 6) goto LAB_102df4e3;
        param_4 = (int *)0x0;
        FUN_102c7cf0(&param_3,0,&param_4);
        param_4 = (int *)(param_3 >> 0x18);
        *pfVar2 = (float)(param_3 & 0xff);
        pfVar2[1] = (float)(param_3 >> 8 & 0xff);
        pfVar2[2] = (float)(param_3 >> 0x10 & 0xff);
        fVar1 = (float)(int)param_4;
      }
      pfVar2[3] = fVar1;
    }
  }
LAB_102df4e3:
  FUN_102c8290();
  return pfVar2;
}



void __thiscall FUN_102df560(int *param_1,uint param_2,int *param_3,float *param_4,float *param_5)

{
  uint uVar1;
  undefined3 uVar2;
  int *piVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  float *pfVar8;
  float *pfVar9;
  undefined2 in_FPUControlWord;
  undefined2 uVar10;
  undefined4 uVar11;
  float fVar12;
  int local_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  undefined1 auStack_4 [4];
  
  piVar3 = param_3;
  uVar1 = param_2;
  sVar4 = (short)param_4;
  if ((short)param_4 != (short)param_1[0x44]) {
    if ((short)param_4 == *(short *)((int)param_1 + 0x112)) {
      uVar6 = FUN_10323720();
      uVar11 = FUN_10323720(uVar6);
      FUN_102d00d0(uVar11,uVar6);
      return;
    }
    if ((short)param_4 == (short)param_1[0x45]) {
      (**(code **)(*param_3 + 0xe4))(&param_3);
      pfVar8 = param_4;
      fVar12 = *param_4;
      param_4._0_1_ = (undefined1)(int)ROUND(param_4[1]);
      uVar10 = CONCAT11(param_4._0_1_,(char)(int)ROUND(fVar12));
      param_4._0_1_ = (undefined1)(int)ROUND(pfVar8[2]);
      uVar2 = CONCAT12(param_4._0_1_,uVar10);
      param_3 = (int *)CONCAT22(param_3._2_2_,in_FPUControlWord);
      param_4 = (float *)(int)ROUND(pfVar8[3]);
      param_2 = CONCAT13(param_4._0_1_,uVar2);
      (**(code **)(*piVar3 + 0xdc))(param_2);
      return;
    }
    if ((short)param_4 == *(short *)((int)param_1 + 0x116)) {
      (**(code **)(*param_3 + 0xe0))(&param_3);
      pfVar8 = param_4;
      fVar12 = *param_4;
      param_4._0_1_ = (undefined1)(int)ROUND(param_4[1]);
      uVar10 = CONCAT11(param_4._0_1_,(char)(int)ROUND(fVar12));
      param_4._0_1_ = (undefined1)(int)ROUND(pfVar8[2]);
      uVar2 = CONCAT12(param_4._0_1_,uVar10);
      param_3 = (int *)CONCAT22(param_3._2_2_,in_FPUControlWord);
      param_4 = (float *)(int)ROUND(pfVar8[3]);
      param_2 = CONCAT13(param_4._0_1_,uVar2);
      (**(code **)(*piVar3 + 0xd8))(param_2);
      return;
    }
    if ((short)param_4 == (short)param_1[0x46]) {
      iVar5 = FUN_102debe0(param_2 + 0x3c,1);
      iVar7 = FUN_10323720();
      FUN_102d00a0(&param_4,&param_2);
      param_4 = (float *)(iVar5 + iVar7);
      FUN_102d0070(iVar5 + iVar7,param_2);
      return;
    }
    if ((short)param_4 != *(short *)((int)param_1 + 0x11a)) {
      if ((short)param_4 == (short)param_1[0x47]) {
        uVar6 = FUN_10323720();
        FUN_102d0100(&param_4,&param_5);
        param_4 = (float *)uVar6;
        FUN_102d00d0(uVar6,param_5);
        return;
      }
      if ((short)param_4 == *(short *)((int)param_1 + 0x11e)) {
        uVar6 = FUN_10323720();
        FUN_102d0100(&param_5,&param_4);
        param_4 = (float *)uVar6;
        FUN_102d00d0(param_5,uVar6);
        return;
      }
      uVar10 = 0x102d;
      iVar5 = FUN_102c7000(0x20);
      if (iVar5 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_102caa20(CONCAT22(extraout_var_00,sVar4));
        uVar10 = 0x102d;
        uVar6 = FUN_102c7020(uVar6);
      }
      pfVar8 = param_5;
      if (((param_5[1] == 0.0) && (param_5[2] == 0.0)) && (param_5[3] == 0.0)) {
        fVar12 = *param_5;
        uVar11 = FUN_102caa20(CONCAT22(uVar10,sVar4));
        FUN_102c8010(uVar11,fVar12);
      }
      else {
        pfVar9 = param_5 + 3;
        param_5._0_1_ = (undefined1)(int)ROUND(param_5[2]);
        uVar10 = CONCAT11((char)(int)ROUND(*pfVar9),param_5._0_1_);
        uVar1 = (uint)ROUND(pfVar8[1]);
        param_5 = (float *)(int)ROUND(*pfVar8);
        param_2._0_1_ = (undefined1)uVar1;
        param_4._0_2_ = CONCAT11((undefined1)param_2,param_5._0_1_);
        param_4 = (float *)CONCAT22(uVar10,(short)param_4);
        param_2 = uVar1 & 0xff;
        pfVar8 = param_4;
        uVar11 = FUN_102caa20(CONCAT22(uVar10,sVar4));
        FUN_102c7e70(uVar11,pfVar8);
      }
      (**(code **)(*param_3 + 0xc0))(uVar6);
      FUN_102c8290();
      return;
    }
    if (*(char *)(param_2 + 0x3c) != '\0') {
      uVar11 = 1;
      uVar6 = FUN_102caa20(*(undefined2 *)(param_2 + 0x3e));
      (**(code **)(*param_1 + 0x90))(uVar6,uVar11);
      iVar5 = FUN_102d3b10(uVar6,uVar11);
      if (iVar5 != 0) {
        FUN_102d0180(auStack_4,&param_4,auStack_8,&param_2);
        switch(*(undefined4 *)(uVar1 + 0x40)) {
        default:
          pfVar8 = param_4;
          break;
        case 3:
          pfVar8 = (float *)((int)(param_2 + (int)param_4) / 2);
          break;
        case 4:
          pfVar8 = (float *)((int)((int)param_4 + param_2) / 2);
          break;
        case 5:
          pfVar8 = (float *)((int)((int)param_4 + param_2) / 2);
          break;
        case 6:
          pfVar8 = (float *)(param_2 + (int)param_4);
          break;
        case 7:
          pfVar8 = (float *)((int)param_4 + param_2);
          break;
        case 8:
          pfVar8 = (float *)((int)param_4 + param_2);
        }
        goto LAB_102dfa72;
      }
    }
    pfVar8 = (float *)0x0;
LAB_102dfa72:
    iVar5 = FUN_10323720();
    FUN_102d00a0(&local_c,&local_10);
    local_10 = iVar5 + (int)pfVar8;
    FUN_102d0070(local_c,iVar5 + (int)pfVar8);
    return;
  }
  if (*(char *)(param_2 + 0x3c) == '\0') {
    pfVar8 = (float *)0x0;
  }
  else {
    uVar11 = 1;
    uVar6 = FUN_102caa20(*(undefined2 *)(param_2 + 0x3e));
    (**(code **)(*param_1 + 0x90))(uVar6,uVar11);
    iVar5 = FUN_102d3b10(uVar6,uVar11);
    if (iVar5 == 0) {
      pfVar8 = (float *)0x0;
    }
    else {
      FUN_102d0180(&param_4,&local_10,&param_2,&local_c);
      switch(*(undefined4 *)(uVar1 + 0x40)) {
      case 1:
        pfVar8 = (float *)((int)(param_2 + (int)param_4) / 2);
        break;
      case 2:
        pfVar8 = (float *)((int)param_4 + param_2);
        break;
      default:
        pfVar8 = param_4;
        break;
      case 4:
        pfVar8 = (float *)((int)((int)param_4 + param_2) / 2);
        break;
      case 5:
        pfVar8 = (float *)(param_2 + (int)param_4);
        break;
      case 7:
        pfVar8 = (float *)((int)((int)param_4 + param_2) / 2);
        break;
      case 8:
        pfVar8 = (float *)((int)param_4 + param_2);
      }
    }
  }
  iVar5 = FUN_10323720();
  if (*(char *)(uVar1 + 0x3c) != '\0') {
    uVar11 = 1;
    uVar6 = FUN_102caa20(CONCAT22(extraout_var,*(undefined2 *)(uVar1 + 0x3e)));
    (**(code **)(*param_1 + 0x90))(uVar6,uVar11);
    iVar7 = FUN_102d3b10(uVar6,uVar11);
    if (iVar7 != 0) {
      FUN_102d0180(&local_10,&param_4,&local_c,&param_2);
      switch(*(undefined4 *)(uVar1 + 0x40)) {
      default:
        pfVar9 = param_4;
        break;
      case 3:
        pfVar9 = (float *)((int)(param_2 + (int)param_4) / 2);
        break;
      case 4:
        pfVar9 = (float *)((int)((int)param_4 + param_2) / 2);
        break;
      case 5:
        pfVar9 = (float *)((int)((int)param_4 + param_2) / 2);
        break;
      case 6:
        pfVar9 = (float *)(param_2 + (int)param_4);
        break;
      case 7:
        pfVar9 = (float *)((int)param_4 + param_2);
        break;
      case 8:
        pfVar9 = (float *)((int)param_4 + param_2);
      }
      goto LAB_102df723;
    }
  }
  pfVar9 = (float *)0x0;
LAB_102df723:
  iVar7 = FUN_10323720();
  FUN_102d0070(iVar5 + (int)pfVar8,iVar7 + (int)pfVar9);
  return;
}



void __thiscall FUN_102dfd10(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x30);
    *param_1 = iVar2;
  }
  return;
}



void __thiscall FUN_102dfdb0(int *param_1,int param_2)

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
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1,param_1[1] * 0x44);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x44);
    *param_1 = iVar2;
  }
  return;
}



undefined4 __thiscall FUN_102dfe60(int param_1,int param_2)

{
  if ((DAT_10583374 & 1) == 0) {
    DAT_10583374 = DAT_10583374 | 1;
    DAT_10583364 = 0xffffffff;
    DAT_10583368 = 0xffffffff;
    DAT_1058336c = 0xffffffff;
    DAT_10583370 = 1;
  }
  if (param_2 == -1) {
    return DAT_1058336c;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



void FUN_102dfeb0(int *param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  do {
    if ((code *)param_1[6] != (code *)0x0) {
      uVar1 = (*(code *)param_1[6])();
      Msg(&DAT_1038112c,uVar1);
    }
    iVar2 = param_1[3];
    if (0 < iVar2) {
      iVar3 = 0;
      do {
        Msg("  %s %s\n",*(undefined4 *)(*param_1 + 8 + iVar3),*(undefined4 *)(*param_1 + iVar3));
        iVar3 = iVar3 + 0x18;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  } while ((param_2 != '\0') && (param_1 = (int *)param_1[5], param_1 != (int *)0x0));
  return;
}



undefined4 __thiscall FUN_102dff20(int param_1,int param_2)

{
  if ((DAT_10583374 & 1) == 0) {
    DAT_10583374 = DAT_10583374 | 1;
    DAT_10583364 = 0xffffffff;
    DAT_10583368 = 0xffffffff;
    DAT_1058336c = 0xffffffff;
    DAT_10583370 = 1;
  }
  if (param_2 == -1) {
    return DAT_10583364;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_102dff70(int param_1,int param_2)

{
  if ((DAT_10583374 & 1) == 0) {
    DAT_10583374 = DAT_10583374 | 1;
    DAT_10583364 = 0xffffffff;
    DAT_10583368 = 0xffffffff;
    DAT_1058336c = 0xffffffff;
    DAT_10583370 = 1;
  }
  if (param_2 == -1) {
    return DAT_10583368;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_102dffc0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_10583374 & 1) == 0) {
        DAT_10583374 = DAT_10583374 | 1;
        DAT_10583364 = -1;
        DAT_10583368 = 0xffffffff;
        DAT_1058336c = 0xffffffff;
        DAT_10583370 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_10583364;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10583374 & 1) == 0) {
        DAT_10583374 = DAT_10583374 | 1;
        DAT_10583364 = -1;
        DAT_10583368 = 0xffffffff;
        DAT_1058336c = 0xffffffff;
        DAT_10583370 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_10583364;
        iVar1 = DAT_10583364;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



void __fastcall FUN_102e00b0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_10583374;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10583364 = -1;
      DAT_10583368 = 0xffffffff;
      DAT_1058336c = 0xffffffff;
      DAT_10583370 = 1;
      DAT_10583374 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_10583364;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10583364 = -1;
      DAT_10583368 = 0xffffffff;
      DAT_1058336c = 0xffffffff;
      DAT_10583370 = 1;
      DAT_10583374 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_10583364;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



undefined4 __thiscall FUN_102e0150(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_102dfe60(param_2);
  if ((DAT_10583374 & 1) == 0) {
    DAT_10583374 = DAT_10583374 | 1;
    DAT_10583364 = -1;
    DAT_10583368 = 0xffffffff;
    DAT_1058336c = 0xffffffff;
    DAT_10583370 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105833,DAT_10583364 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_102e01c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_102dff70(param_2);
  if ((DAT_10583374 & 1) == 0) {
    DAT_10583374 = DAT_10583374 | 1;
    DAT_10583364 = 0xffffffff;
    DAT_10583368 = 0xffffffff;
    DAT_1058336c = 0xffffffff;
    DAT_10583370 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_10583364;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_10583374 & 1) == 0) {
    DAT_10583374 = DAT_10583374 | 1;
    DAT_10583364 = 0xffffffff;
    DAT_10583368 = 0xffffffff;
    DAT_1058336c = 0xffffffff;
    DAT_10583370 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_10583364;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_102dff20(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_102dfe60(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_102e0150(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_102dfe60(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_102dfe60(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_102e02f0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_10583374 & 1) == 0) {
    DAT_10583374 = DAT_10583374 | 1;
    DAT_10583364 = 0xffffffff;
    DAT_10583368 = 0xffffffff;
    DAT_1058336c = 0xffffffff;
    DAT_10583370 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_10583364;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_102dff70(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_102dff70(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_102dff70(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_102dfe60(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_102dfe60(param_2);
    iVar4 = FUN_102dff70(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_102dfe60(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_102dfe60(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



void __thiscall FUN_102e03f0(int param_1,char param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *_Dst;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0xf4)) {
    iVar6 = 0;
    do {
      iVar8 = *(int *)(param_1 + 0xe8) + iVar6;
      if ((*(float *)(*(int *)(param_1 + 0xe8) + 0x34 + iVar6) <= *(float *)(param_1 + 0xd0)) ||
         (param_2 != '\0')) {
        iVar3 = FUN_102d1a90();
        if (iVar3 != 0) {
          if ((*(char *)(iVar8 + 8) == '\0') && (param_2 == '\0')) {
            uVar4 = FUN_102d1a90();
            puVar5 = (undefined4 *)FUN_102dedc0(local_20,iVar8,uVar4,*(undefined2 *)(iVar8 + 6));
            *(undefined4 *)(iVar8 + 0xc) = *puVar5;
            *(undefined4 *)(iVar8 + 0x10) = puVar5[1];
            *(undefined4 *)(iVar8 + 0x14) = puVar5[2];
            *(undefined4 *)(iVar8 + 0x18) = puVar5[3];
            *(undefined1 *)(iVar8 + 8) = 1;
          }
          fVar1 = *(float *)(iVar8 + 0x38);
          fVar2 = *(float *)(param_1 + 0xd0);
          if (((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) && (param_2 == '\0')
             ) {
            puVar5 = (undefined4 *)
                     FUN_102de970(local_10,*(undefined4 *)(iVar8 + 0x2c),
                                  *(undefined4 *)(iVar8 + 0x30),*(undefined4 *)(param_1 + 0xd0),
                                  *(undefined4 *)(iVar8 + 0x34),*(undefined4 *)(iVar8 + 0x38),
                                  iVar8 + 0xc,iVar8 + 0x1c);
            local_30 = *puVar5;
            local_2c = puVar5[1];
            local_28 = puVar5[2];
            local_24 = puVar5[3];
          }
          else {
            local_30 = *(undefined4 *)(iVar8 + 0x1c);
            local_2c = *(undefined4 *)(iVar8 + 0x20);
            local_28 = *(undefined4 *)(iVar8 + 0x24);
            local_24 = *(undefined4 *)(iVar8 + 0x28);
          }
          uVar4 = FUN_102d1a90();
          FUN_102df560(iVar8,uVar4,*(undefined2 *)(iVar8 + 6),&local_30);
          fVar1 = *(float *)(iVar8 + 0x38);
          fVar2 = *(float *)(param_1 + 0xd0);
          if (((NAN(fVar1) || NAN(fVar2)) || fVar1 < fVar2 == (fVar1 == fVar2)) && (param_2 == '\0')
             ) goto LAB_102e057c;
        }
        iVar8 = (*(int *)(param_1 + 0xf4) - iVar7) + -1;
        if (0 < iVar8) {
          _Dst = (void *)(*(int *)(param_1 + 0xe8) + iVar6);
          _memmove(_Dst,(void *)((int)_Dst + 0x44),iVar8 * 0x44);
        }
        *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + -1;
        iVar7 = iVar7 + -1;
        iVar6 = iVar6 + -0x44;
      }
LAB_102e057c:
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x44;
    } while (iVar7 < *(int *)(param_1 + 0xf4));
  }
  return;
}



void __fastcall FUN_102e05a0(int param_1)

{
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  return;
}



void __thiscall FUN_102e05b0(int param_1,short param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0x108)) {
    iVar6 = 0;
    do {
      if (*(short *)(*(int *)(param_1 + 0xfc) + iVar6 + 4) == param_2) {
        if (param_3 != 0) {
          iVar1 = FUN_102d1a90();
          if (iVar1 != param_3) goto LAB_102e0623;
        }
        iVar1 = (*(int *)(param_1 + 0x108) - iVar7) + -1;
        if (0 < iVar1) {
          pvVar5 = (void *)(*(int *)(param_1 + 0xfc) + iVar6);
          _memmove(pvVar5,(void *)((int)pvVar5 + 0x14),iVar1 * 0x14);
        }
        *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + -1;
        iVar7 = iVar7 + -1;
        iVar6 = iVar6 + -0x14;
      }
LAB_102e0623:
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x14;
    } while (iVar7 < *(int *)(param_1 + 0x108));
  }
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0xf4)) {
    iVar6 = 0;
    do {
      if (*(short *)(*(int *)(param_1 + 0xe8) + 4 + iVar6) == param_2) {
        if (param_3 == 0) {
LAB_102e0690:
          iVar1 = (*(int *)(param_1 + 0xf4) - iVar7) + -1;
          if (0 < iVar1) {
            pvVar5 = (void *)(*(int *)(param_1 + 0xe8) + iVar6);
            _memmove(pvVar5,(void *)((int)pvVar5 + 0x44),iVar1 * 0x44);
          }
          *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + -1;
          iVar7 = iVar7 + -1;
          iVar6 = iVar6 + -0x44;
        }
        else {
          piVar2 = (int *)FUN_102d1a90();
          if (piVar2 != (int *)0x0) {
            uVar8 = 1;
            uVar3 = (**(code **)(*piVar2 + 0x48))(1);
            piVar4 = (int *)FUN_102d3b10(uVar3,uVar8);
            if (piVar4 == piVar2) goto LAB_102e0690;
          }
        }
      }
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + 0x44;
    } while (iVar7 < *(int *)(param_1 + 0xf4));
  }
  return;
}



void __thiscall FUN_102e06f0(int param_1,int param_2,short param_3,short param_4)

{
  void *_Dst;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xf4)) {
    iVar3 = 0;
    while( true ) {
      iVar1 = FUN_102d1a90();
      if (((iVar1 == param_2) &&
          (iVar1 = *(int *)(param_1 + 0xe8) + iVar3, *(short *)(iVar1 + 6) == param_3)) &&
         (*(short *)(iVar1 + 4) != param_4)) break;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x44;
      if (*(int *)(param_1 + 0xf4) <= iVar2) {
        return;
      }
    }
    iVar3 = (*(int *)(param_1 + 0xf4) - iVar2) + -1;
    if (0 < iVar3) {
      _Dst = (void *)(*(int *)(param_1 + 0xe8) + iVar2 * 0x44);
      _memmove(_Dst,(void *)((int)_Dst + 0x44),iVar3 * 0x44);
    }
    *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + -1;
  }
  return;
}



void __thiscall FUN_102e07a0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  void *_Dst;
  int iVar4;
  int iVar5;
  
  uVar1 = FUN_102caa20(*(undefined2 *)(param_2 + 6));
  iVar2 = FUN_102d0570(uVar1);
  if ((iVar2 != 0) && (iVar4 = 0, 0 < *(int *)(param_1 + 0xf4))) {
    iVar5 = 0;
    do {
      iVar3 = FUN_102d1a90();
      if ((iVar3 == iVar2) &&
         (*(short *)(*(int *)(param_1 + 0xe8) + 4 + iVar5) != *(short *)(param_2 + 4))) {
        iVar3 = (*(int *)(param_1 + 0xf4) - iVar4) + -1;
        if (0 < iVar3) {
          _Dst = (void *)(*(int *)(param_1 + 0xe8) + iVar5);
          _memmove(_Dst,(void *)((int)_Dst + 0x44),iVar3 * 0x44);
        }
        *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + -1;
        iVar4 = iVar4 + -1;
        iVar5 = iVar5 + -0x44;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 0x44;
    } while (iVar4 < *(int *)(param_1 + 0xf4));
  }
  return;
}



void FUN_102e0860(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_102caa20(*(undefined2 *)(param_1 + 6));
  iVar2 = FUN_102d0570(uVar1);
  if (iVar2 != 0) {
    FUN_102e06f0(iVar2,*(undefined2 *)(param_1 + 8),*(undefined2 *)(param_1 + 4));
  }
  return;
}



int __thiscall FUN_102e08a0(int *param_1,int param_2)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_102dfdb0((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 0x44);
    _memmove((void *)((int)_Src + 0x44),_Src,iVar2 * 0x44);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 0x44);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0xffffffff;
  }
  return param_2;
}



int __thiscall FUN_102e0920(int *param_1,int param_2)

{
  void *_Src;
  int iVar1;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10315520((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x14);
    _memmove((void *)((int)_Src + 0x14),_Src,iVar1 * 0x14);
  }
  iVar1 = *param_1 + param_2 * 0x14;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x10) = 0xffffffff;
  }
  return param_2;
}



int __thiscall FUN_102e0990(int *param_1,int param_2,undefined4 *param_3)

{
  void *_Src;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_100a4d60((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar2 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar2) {
    _Src = (void *)(*param_1 + param_2 * 8);
    _memmove((void *)((int)_Src + 8),_Src,iVar2 * 8);
  }
  puVar1 = (undefined4 *)(*param_1 + param_2 * 8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_3;
    puVar1[1] = param_3[1];
  }
  return param_2;
}



int __thiscall FUN_102e0a00(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10583374 & 1) == 0) {
        DAT_10583374 = DAT_10583374 | 1;
        DAT_10583364 = -1;
        DAT_10583368 = 0xffffffff;
        DAT_1058336c = 0xffffffff;
        DAT_10583370 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_10583364;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_10583374 & 1) == 0) {
        DAT_10583374 = DAT_10583374 | 1;
        DAT_10583364 = -1;
        DAT_10583368 = 0xffffffff;
        DAT_1058336c = 0xffffffff;
        DAT_10583370 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_10583364;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_102e0af0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_102dff20(iVar2), iVar1 != iVar2)) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 0x18) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x18 + *(int *)(param_1 + 4)) = iVar2;
        *(int *)(param_1 + 0x18) = iVar2;
      }
      iVar1 = *(int *)(param_1 + 0x1c);
      if (iVar2 == iVar1) break;
      iVar2 = iVar2 + 1;
      if ((iVar2 < 0) || (*(int *)(param_1 + 8) <= iVar2)) {
        iVar2 = -1;
      }
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}



void __thiscall FUN_102e0b80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_102dff70(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_102dfe60(param_2);
    uVar5 = DAT_10583374;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583364 = -1;
        DAT_10583368 = 0xffffffff;
        DAT_1058336c = 0xffffffff;
        DAT_10583370 = 1;
        DAT_10583374 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_10583364;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583364 = -1;
        DAT_10583368 = 0xffffffff;
        DAT_1058336c = 0xffffffff;
        DAT_10583370 = 1;
        DAT_10583374 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_10583364;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583364 = -1;
        DAT_10583368 = 0xffffffff;
        DAT_1058336c = 0xffffffff;
        DAT_10583370 = 1;
        DAT_10583374 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_102dff70(param_2);
    uVar5 = DAT_10583374;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583364 = -1;
        DAT_10583368 = 0xffffffff;
        DAT_1058336c = 0xffffffff;
        DAT_10583370 = 1;
        DAT_10583374 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_10583364;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10583364 = -1;
        DAT_10583368 = 0xffffffff;
        DAT_1058336c = 0xffffffff;
        DAT_10583370 = 1;
        DAT_10583374 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_10583364;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __thiscall FUN_102e0d10(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_10583374 & 1) == 0) {
        DAT_10583374 = DAT_10583374 | 1;
        DAT_10583364 = 0xffffffff;
        DAT_10583368 = 0xffffffff;
        DAT_1058336c = 0xffffffff;
        DAT_10583370 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_10583364;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_10583374 & 1) == 0) {
        DAT_10583374 = DAT_10583374 | 1;
        DAT_10583364 = 0xffffffff;
        DAT_10583368 = 0xffffffff;
        DAT_1058336c = 0xffffffff;
        DAT_10583370 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_10583364;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10583374 & 1) == 0) {
        DAT_10583374 = DAT_10583374 | 1;
        DAT_10583364 = 0xffffffff;
        DAT_10583368 = 0xffffffff;
        DAT_1058336c = 0xffffffff;
        DAT_10583370 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_10583364;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_10583374 & 1) == 0) {
        DAT_10583374 = DAT_10583374 | 1;
        DAT_10583364 = 0xffffffff;
        DAT_10583368 = 0xffffffff;
        DAT_1058336c = 0xffffffff;
        DAT_10583370 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_10583364;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_10583374 & 1) == 0) {
        DAT_10583374 = DAT_10583374 | 1;
        DAT_10583364 = 0xffffffff;
        DAT_10583368 = 0xffffffff;
        DAT_1058336c = 0xffffffff;
        DAT_10583370 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_10583364;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_10583374 & 1) == 0) {
        DAT_10583374 = DAT_10583374 | 1;
        DAT_10583364 = 0xffffffff;
        DAT_10583368 = 0xffffffff;
        DAT_1058336c = 0xffffffff;
        DAT_10583370 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_10583364;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_10583374 & 1) == 0) {
          DAT_10583374 = DAT_10583374 | 1;
          DAT_10583364 = 0xffffffff;
          DAT_10583368 = 0xffffffff;
          DAT_1058336c = 0xffffffff;
          DAT_10583370 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_10583364;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_10583374 & 1) == 0) {
          DAT_10583374 = DAT_10583374 | 1;
          DAT_10583364 = 0xffffffff;
          DAT_10583368 = 0xffffffff;
          DAT_1058336c = 0xffffffff;
          DAT_10583370 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_10583364;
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
          if ((DAT_10583374 & 1) == 0) {
            DAT_10583374 = DAT_10583374 | 1;
            DAT_10583364 = 0xffffffff;
            DAT_10583368 = 0xffffffff;
            DAT_1058336c = 0xffffffff;
            DAT_10583370 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_10583364;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_10583374 & 1) == 0) {
            DAT_10583374 = DAT_10583374 | 1;
            DAT_10583364 = 0xffffffff;
            DAT_10583368 = 0xffffffff;
            DAT_1058336c = 0xffffffff;
            DAT_10583370 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_10583364;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_102e01c0(iVar1);
            if ((DAT_10583374 & 1) == 0) {
              DAT_10583374 = DAT_10583374 | 1;
              DAT_10583364 = 0xffffffff;
              DAT_10583368 = 0xffffffff;
              DAT_1058336c = 0xffffffff;
              DAT_10583370 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_10583364;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_10583374 & 1) == 0) {
              DAT_10583374 = DAT_10583374 | 1;
              DAT_10583364 = 0xffffffff;
              DAT_10583368 = 0xffffffff;
              DAT_1058336c = 0xffffffff;
              DAT_10583370 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_10583364;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_102e02f0(iVar5);
        }
      }
      else {
        if ((DAT_10583374 & 1) == 0) {
          DAT_10583374 = DAT_10583374 | 1;
          DAT_10583364 = 0xffffffff;
          DAT_10583368 = 0xffffffff;
          DAT_1058336c = 0xffffffff;
          DAT_10583370 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_10583364;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_10583374 & 1) == 0) {
          DAT_10583374 = DAT_10583374 | 1;
          DAT_10583364 = 0xffffffff;
          DAT_10583368 = 0xffffffff;
          DAT_1058336c = 0xffffffff;
          DAT_10583370 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_10583364;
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
          cVar2 = FUN_102e0150(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_102e02f0(iVar1);
            if ((DAT_10583374 & 1) == 0) {
              DAT_10583374 = DAT_10583374 | 1;
              DAT_10583364 = 0xffffffff;
              DAT_10583368 = 0xffffffff;
              DAT_1058336c = 0xffffffff;
              DAT_10583370 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_10583364;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_10583374 & 1) == 0) {
              DAT_10583374 = DAT_10583374 | 1;
              DAT_10583364 = 0xffffffff;
              DAT_10583368 = 0xffffffff;
              DAT_1058336c = 0xffffffff;
              DAT_10583370 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_10583364;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_102e01c0(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __thiscall FUN_102e1250(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_102e0d10(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_102e0d10(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_102e0d10(param_2);
  return;
}



void __thiscall FUN_102e12c0(int param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = FUN_102e08a0(*(undefined4 *)(param_1 + 0xf4));
  iVar3 = *(int *)(param_1 + 0xe8) + iVar3 * 0x44;
  FUN_102d3330(param_2);
  *(undefined2 *)(iVar3 + 4) = param_3;
  *(undefined2 *)(iVar3 + 6) = *(undefined2 *)(param_4 + 2);
  *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(param_4 + 0x14);
  *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(param_4 + 0x18);
  fVar2 = *(float *)(param_1 + 0xd0) + *(float *)(param_4 + 0x1c);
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



void __fastcall FUN_102e1350(int param_1)

{
  FUN_102e0af0();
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



void __fastcall FUN_102e13b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_102e00b0();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_102e0b80(iVar1);
    } while (iVar1 != -1);
  }
  FUN_102e0af0();
  return;
}



void FUN_102e1400(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  puVar2 = (undefined2 *)FUN_102cb450(&param_2,param_2);
  uVar1 = *puVar2;
  FUN_102e06f0(param_1,uVar1,0xffff);
  _memset(&local_2c,0,0x2c);
  local_28 = param_3;
  local_14 = param_7;
  local_10 = param_4;
  local_c = param_5;
  local_2c = 0;
  local_18 = param_6;
  local_2a = uVar1;
  FUN_102e12c0(param_1,0,&local_2c);
  return;
}



void FUN_102e1490(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5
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
  
  puVar2 = (undefined2 *)FUN_102cb450(&param_2,param_2);
  uVar1 = *puVar2;
  FUN_102e06f0(param_1,uVar1,0xffff);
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
  FUN_102e12c0(param_1,0,&local_2c);
  return;
}



void __thiscall FUN_102e1560(int *param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  char *_Str2;
  char *_Str1;
  int iVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  
  uVar4 = 1;
  uVar1 = FUN_102caa20(*param_3);
  piVar2 = (int *)FUN_102d3b10(uVar1,uVar4);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x90))();
    _Str2 = (char *)FUN_102caa20(CONCAT22(extraout_var,*param_3));
    _Str1 = (char *)(**(code **)(*piVar2 + 0x48))();
    iVar3 = __stricmp(_Str1,_Str2);
    if (iVar3 != 0) {
      return;
    }
  }
  FUN_102e12c0(piVar2,param_2,param_3);
  return;
}



undefined4 __thiscall FUN_102e15e0(int param_1,int param_2)

{
  int iVar1;
  int local_8 [2];
  
  iVar1 = FUN_102c4bb0(param_2,"vgui::",6);
  local_8[0] = param_2 + 6;
  if (iVar1 != 0) {
    local_8[0] = param_2;
  }
  if (local_8[0] != 0) {
    iVar1 = FUN_102e0a00(local_8);
    if (iVar1 != -1) {
      return *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14 + iVar1 * 0x18);
    }
  }
  return 0;
}



void __thiscall FUN_102e1640(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    if (0 < *(int *)(param_1 + 0x44)) {
      iVar1 = 0;
      iVar2 = 0;
      do {
        FUN_102dfeb0(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14 + iVar1),0);
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x18;
      } while (iVar2 < *(int *)(param_1 + 0x44));
      return;
    }
  }
  else {
    iVar2 = FUN_102e15e0(param_2);
    if (iVar2 != 0) {
      FUN_102dfeb0(iVar2,1);
      return;
    }
    Msg("No such Panel Animation class %s\n",param_2);
  }
  return;
}



int __thiscall FUN_102e16b0(int *param_1,int param_2)

{
  void *_Src;
  int iVar1;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_10117150((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    _Src = (void *)(*param_1 + param_2 * 0x1c);
    _memmove((void *)((int)_Src + 0x1c),_Src,iVar1 * 0x1c);
  }
  iVar1 = *param_1 + param_2 * 0x1c;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  return param_2;
}



int __thiscall FUN_102e1740(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_102dffc0(param_2,&local_4,&param_2);
  iVar3 = FUN_101597c0();
  FUN_102e1250(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



void __thiscall FUN_102e17a0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (*param_3 == 0) {
    FUN_102e1560(param_2,param_3 + 1,param_4);
    return;
  }
  iVar2 = FUN_102e0920(*(undefined4 *)(param_1 + 0x108));
  piVar1 = (int *)(*(int *)(param_1 + 0xfc) + iVar2 * 0x14);
  *(undefined2 *)(piVar1 + 1) = (undefined2)param_2;
  *piVar1 = *param_3;
  *(short *)((int)piVar1 + 6) = (short)param_3[1];
  *(undefined2 *)(piVar1 + 2) = *(undefined2 *)((int)param_3 + 6);
  *(short *)((int)piVar1 + 10) = (short)param_3[2];
  piVar1[3] = (int)(*(float *)(param_1 + 0xd0) + (float)param_3[3]);
  FUN_102d3330(param_4);
  return;
}



void __thiscall FUN_102e1830(int *param_1,int param_2)

{
  int iVar1;
  void *_Dst;
  
  FUN_101499e0();
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Dst = (void *)(*param_1 + param_2 * 0x1c);
    _memmove(_Dst,(void *)((int)_Dst + 0x1c),iVar1 * 0x1c);
  }
  param_1[3] = param_1[3] + -1;
  return;
}



void __fastcall FUN_102e1890(int *param_1)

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
  iVar4 = iVar3 * 0x1c;
  do {
    iVar2 = *(int *)(*param_1 + 0x10 + iVar4);
    piVar1 = (int *)(*param_1 + 8 + iVar4);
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
    iVar4 = iVar4 + -0x1c;
  } while (-1 < iVar3);
  param_1[3] = 0;
  return;
}



// WARNING: Removing unreachable block (ram,0x102e1aef)

void __fastcall FUN_102e1930(int param_1)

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
  
  local_24 = *(undefined4 **)(param_1 + 0x1c);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0xffff;
  local_a = 0;
  local_8 = 0xffff;
  local_6 = 0xffff;
  local_4 = 0;
  local_1c = &LAB_101288e0;
  local_20 = param_1;
  for (; local_24 != (undefined4 *)0x0; local_24 = (undefined4 *)*local_24) {
    FUN_101a2620(&local_24,&local_28,&local_29);
    uVar4 = FUN_1009b1d0();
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
    FUN_101a3d90((uint)uVar4);
    local_a = local_a + 1;
    puVar1 = (undefined4 *)(iVar7 + 8 + local_18);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_24;
    }
  }
  iVar7 = *(int *)(param_1 + 0x10);
  local_24 = (undefined4 *)0x0;
  if (iVar7 != param_1 + 0xc) {
    do {
      iVar2 = *(int *)(iVar7 + 8);
      for (piVar6 = (int *)(iVar7 + 0xc); piVar6 < (int *)(iVar2 + 0xc + iVar7); piVar6 = piVar6 + 7
          ) {
        local_28 = piVar6;
        sVar5 = FUN_101a3bc0(&local_28);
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
    } while (iVar7 != local_20 + 0xc);
  }
  FUN_102cd7f0();
  FUN_101a3cd0();
  if ((-1 < local_10) && (local_18 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_18);
  }
  return;
}



undefined4 __fastcall FUN_102e1b10(int *param_1)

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
  int iVar11;
  undefined2 *puVar12;
  undefined4 uVar13;
  void *_Src;
  undefined1 *puVar14;
  short *psVar15;
  int *unaff_EBX;
  undefined4 *_Dst;
  undefined4 *puVar16;
  double dVar17;
  undefined4 unaff_retaddr;
  char cStack_279;
  int *piStack_278;
  uint uStack_268;
  int iStack_264;
  int iStack_260;
  int iStack_25c;
  undefined1 auStack_256 [2];
  undefined1 auStack_254 [2];
  undefined1 auStack_252 [2];
  undefined1 auStack_250 [2];
  undefined1 auStack_24e [2];
  undefined1 auStack_24c [2];
  undefined1 auStack_24a [2];
  undefined1 auStack_248 [2];
  undefined1 auStack_246 [2];
  undefined1 auStack_244 [2];
  undefined1 auStack_242 [2];
  int *piStack_240;
  undefined1 auStack_23a [2];
  undefined1 auStack_238 [2];
  undefined1 auStack_236 [2];
  int iStack_234;
  undefined1 auStack_22e [2];
  uint uStack_22c;
  undefined1 auStack_228 [2];
  undefined1 auStack_226 [2];
  char acStack_224 [512];
  undefined1 auStack_24 [36];
  
  iVar7 = *DAT_105831b8;
  uVar6 = (**(code **)(*param_1 + 0x50))();
  piStack_240 = (int *)(**(code **)(iVar7 + 0x20))(uVar6);
  iStack_264 = param_1[0x50];
  iStack_260 = param_1[0x51];
  uVar6 = FUN_100ca330(unaff_retaddr,acStack_224,0);
  do {
    if (acStack_224[0] == '\0') {
      return 1;
    }
    cStack_279 = '\x01';
    iVar7 = __stricmp(acStack_224,"event");
    if (iVar7 != 0) {
      Warning("Couldn\'t parse script file: expected \'event\', found \'%s\'\n",acStack_224);
      return 0;
    }
    uVar6 = FUN_100ca330(uVar6,acStack_224,0);
    pcVar8 = acStack_224;
    do {
      cVar5 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar5 != '\0');
    if (pcVar8 == acStack_224 + 1) {
      Warning("Couldn\'t parse script file: expected <event name>, found nothing\n");
      return 0;
    }
    puVar9 = (ushort *)FUN_102cb450(auStack_24a,acStack_224);
    uVar2 = *puVar9;
    uStack_22c = (uint)uVar2;
    iStack_25c = FUN_102e16b0(param_1[0x38]);
    iVar7 = param_1[0x35];
    *(undefined4 *)(iVar7 + 4 + iStack_25c * 0x1c) = 0;
    puVar9 = (ushort *)(iVar7 + iStack_25c * 0x1c);
    *puVar9 = uVar2;
    uVar6 = FUN_100ca330(uVar6,acStack_224,0);
    iVar7 = FUN_102c4f60(acStack_224,&DAT_10466064);
    if (iVar7 != 0) {
      cStack_279 = FUN_102c6fe0(acStack_224);
      uVar6 = FUN_100ca330(uVar6,acStack_224,0);
    }
    iVar7 = __stricmp(acStack_224,"{");
    if (iVar7 != 0) {
      pcVar8 = acStack_224;
      uVar6 = FUN_102caa20(*puVar9);
      Warning("Couldn\'t parse script sequence \'%s\': expected \'{\', found \'%s\'\n",uVar6,pcVar8)
      ;
      return 0;
    }
    while ((acStack_224[0] != '\0' &&
           (uVar6 = FUN_100ca330(uVar6,acStack_224,0), acStack_224[0] != '}'))) {
      iVar7 = *(int *)(puVar9 + 10);
      if (*(int *)(puVar9 + 6) < iVar7 + 1) {
        FUN_102dfd10((iVar7 - *(int *)(puVar9 + 6)) + 1);
      }
      *(int *)(puVar9 + 10) = *(int *)(puVar9 + 10) + 1;
      iVar11 = *(int *)(puVar9 + 4);
      iVar10 = (*(int *)(puVar9 + 10) - iVar7) + -1;
      *(int *)(puVar9 + 0xc) = iVar11;
      if (0 < iVar10) {
        _Src = (void *)(iVar11 + iVar7 * 0x30);
        _memmove((void *)((int)_Src + 0x30),_Src,iVar10 * 0x30);
      }
      iStack_234 = iVar7 * 0x30;
      _Dst = (undefined4 *)(*(int *)(puVar9 + 4) + iStack_234);
      _memset(_Dst,0,0x30);
      iVar11 = __stricmp(acStack_224,"animate");
      if (iVar11 == 0) {
        *_Dst = 0;
        puVar16 = _Dst + 1;
        uVar6 = FUN_100ca330(uVar6,acStack_224,0);
        puVar12 = (undefined2 *)FUN_102cb450(auStack_228,acStack_224);
        *(undefined2 *)puVar16 = *puVar12;
        uVar6 = FUN_100ca330(uVar6,acStack_224,0);
        puVar12 = (undefined2 *)FUN_102cb450(auStack_242,acStack_224);
        *(undefined2 *)((int)_Dst + 6) = *puVar12;
        uVar6 = FUN_100ca330(uVar6,acStack_224,0);
        sVar3 = *(short *)((int)_Dst + 6);
        pfVar1 = (float *)(_Dst + 2);
        if (sVar3 == (short)param_1[0x44]) {
          FUN_102de700(puVar16,pfVar1,acStack_224,iStack_264);
          uVar13 = FUN_100ca330(acStack_224,auStack_24,0);
          FUN_100ca330(uVar13,auStack_24,0);
          FUN_102de700(puVar16,_Dst + 3,auStack_24,iStack_260);
        }
        else if (sVar3 == (short)param_1[0x46]) {
          FUN_102de700(puVar16,pfVar1,acStack_224,iStack_264);
        }
        else if (sVar3 == *(short *)((int)param_1 + 0x11a)) {
          FUN_102de700(puVar16,pfVar1,acStack_224,iStack_260);
        }
        else {
          iVar11 = FID_conflict__sscanf(acStack_224,"%f %f %f %f",pfVar1,_Dst + 3,_Dst + 4,_Dst + 5)
          ;
          if (iVar11 == 0) {
            (**(code **)(*piStack_240 + 0x14))(&uStack_268,acStack_224,0);
            unaff_EBX = (int *)(uStack_268 >> 0x18);
            *pfVar1 = (float)(uStack_268 & 0xff);
            _Dst[3] = (float)(uStack_268 >> 8 & 0xff);
            _Dst[4] = (float)(uStack_268 >> 0x10 & 0xff);
            _Dst[5] = (float)(int)unaff_EBX;
          }
          param_1 = piStack_278;
        }
        sVar3 = *(short *)((int)_Dst + 6);
        if (sVar3 == *(short *)((int)param_1 + 0x112)) {
          cVar5 = (**(code **)(*param_1 + 0x54))();
          if (cVar5 != '\0') {
            iVar11 = *DAT_105831b8;
            uVar13 = FUN_10323720();
            uVar13 = (**(code **)(*piStack_278 + 0x50))(uVar13);
            iVar11 = (**(code **)(iVar11 + 0x34))(uVar13);
            *pfVar1 = (float)iVar11;
            iVar11 = *DAT_105831b8;
            uVar13 = FUN_10323720();
            uVar13 = (**(code **)(*unaff_EBX + 0x50))(uVar13);
            unaff_EBX = (int *)(**(code **)(iVar11 + 0x34))(uVar13);
            _Dst[3] = (float)(int)unaff_EBX;
LAB_102e1fe5:
            param_1 = piStack_278;
          }
        }
        else if (((sVar3 == (short)param_1[0x47]) || (sVar3 == *(short *)((int)param_1 + 0x11e))) &&
                (cVar5 = (**(code **)(*param_1 + 0x54))(), cVar5 != '\0')) {
          iVar11 = *DAT_105831b8;
          uVar13 = FUN_10323720();
          uVar13 = (**(code **)(*piStack_278 + 0x50))(uVar13);
          unaff_EBX = (int *)(**(code **)(iVar11 + 0x34))(uVar13);
          *pfVar1 = (float)(int)unaff_EBX;
          goto LAB_102e1fe5;
        }
        uVar6 = FUN_100ca330(uVar6,acStack_224,0);
        iVar11 = __stricmp(acStack_224,"Accel");
        if (iVar11 == 0) {
          _Dst[6] = 1;
        }
        else {
          iVar11 = __stricmp(acStack_224,"Deaccel");
          if (iVar11 == 0) {
            _Dst[6] = 2;
          }
          else {
            iVar11 = __stricmp(acStack_224,"Spline");
            if (iVar11 == 0) {
              _Dst[6] = 5;
            }
            else {
              iVar11 = __stricmp(acStack_224,"Pulse");
              if (iVar11 == 0) {
                _Dst[6] = 3;
              }
              else {
                iVar11 = __stricmp(acStack_224,"Flicker");
                if (iVar11 != 0) {
                  _Dst[6] = 0;
                  goto LAB_102e20ca;
                }
                _Dst[6] = 4;
              }
              uVar6 = FUN_100ca330(uVar6,acStack_224,0);
              dVar17 = _atof(acStack_224);
              _Dst[7] = (float)dVar17;
            }
          }
        }
LAB_102e20ca:
        uVar6 = FUN_100ca330(uVar6,acStack_224,0);
        dVar17 = _atof(acStack_224);
        _Dst[8] = (float)dVar17;
        uVar6 = FUN_100ca330(uVar6,acStack_224,0);
        dVar17 = _atof(acStack_224);
        _Dst[9] = (float)dVar17;
        fVar4 = (float)dVar17 + (float)_Dst[8];
        if (*(float *)(puVar9 + 2) < fVar4) {
          *(float *)(puVar9 + 2) = fVar4;
        }
      }
      else {
        iVar11 = __stricmp(acStack_224,"runevent");
        if (iVar11 == 0) {
          *_Dst = 1;
          uVar6 = FUN_100ca330(uVar6,acStack_224,0);
          puVar12 = (undefined2 *)FUN_102cb450(auStack_22e,acStack_224);
          *(undefined2 *)(_Dst + 1) = *puVar12;
          uVar6 = FUN_100ca330(uVar6,acStack_224,0);
          dVar17 = _atof(acStack_224);
          _Dst[3] = (float)dVar17;
        }
        else {
          iVar11 = __stricmp(acStack_224,"stopevent");
          if (iVar11 == 0) {
            *_Dst = 2;
            uVar6 = FUN_100ca330(uVar6,acStack_224,0);
            puVar12 = (undefined2 *)FUN_102cb450(auStack_254,acStack_224);
            *(undefined2 *)(_Dst + 1) = *puVar12;
          }
          else {
            iVar11 = __stricmp(acStack_224,"StopPanelAnimations");
            if (iVar11 == 0) {
              *_Dst = 4;
              uVar6 = FUN_100ca330(uVar6,acStack_224,0);
              puVar12 = (undefined2 *)FUN_102cb450(auStack_250,acStack_224);
              *(undefined2 *)(_Dst + 1) = *puVar12;
              uVar6 = FUN_100ca330(uVar6,acStack_224,0);
              dVar17 = _atof(acStack_224);
              _Dst[3] = (float)dVar17;
              goto LAB_102e24e1;
            }
            iVar11 = __stricmp(acStack_224,"stopanimation");
            if (iVar11 == 0) {
              *_Dst = 3;
              uVar6 = FUN_100ca330(uVar6,acStack_224,0);
              puVar12 = (undefined2 *)FUN_102cb450(auStack_24c,acStack_224);
              *(undefined2 *)(_Dst + 1) = *puVar12;
              uVar6 = FUN_100ca330(uVar6,acStack_224,0);
              puVar12 = (undefined2 *)FUN_102cb450(auStack_248,acStack_224);
              *(undefined2 *)((int)_Dst + 6) = *puVar12;
            }
            else {
              iVar11 = __stricmp(acStack_224,"SetFont");
              if (iVar11 == 0) {
                *_Dst = 5;
                uVar6 = FUN_100ca330(uVar6,acStack_224,0);
                puVar12 = (undefined2 *)FUN_102cb450(auStack_244,acStack_224);
                *(undefined2 *)(_Dst + 1) = *puVar12;
                uVar6 = FUN_100ca330(uVar6,acStack_224,0);
                puVar12 = (undefined2 *)FUN_102cb450(auStack_238,acStack_224);
                *(undefined2 *)((int)_Dst + 6) = *puVar12;
                uVar6 = FUN_100ca330(uVar6,acStack_224,0);
                puVar12 = (undefined2 *)FUN_102cb450(auStack_252,acStack_224);
                *(undefined2 *)(_Dst + 2) = *puVar12;
                uVar6 = FUN_100ca330(uVar6,acStack_224,0);
                dVar17 = _atof(acStack_224);
                _Dst[3] = (float)dVar17;
                goto LAB_102e24e1;
              }
              iVar11 = __stricmp(acStack_224,"SetTexture");
              if (iVar11 == 0) {
                *_Dst = 6;
                uVar6 = FUN_100ca330(uVar6,acStack_224,0);
                puVar12 = (undefined2 *)FUN_102cb450(auStack_23a,acStack_224);
                *(undefined2 *)(_Dst + 1) = *puVar12;
                uVar6 = FUN_100ca330(uVar6,acStack_224,0);
                puVar12 = (undefined2 *)FUN_102cb450(auStack_24e,acStack_224);
                *(undefined2 *)((int)_Dst + 6) = *puVar12;
                uVar6 = FUN_100ca330(uVar6,acStack_224,0);
                puVar14 = auStack_226;
              }
              else {
                iVar11 = __stricmp(acStack_224,"SetString");
                if (iVar11 != 0) {
                  pcVar8 = acStack_224;
                  uVar6 = FUN_102caa20(*puVar9);
                  Warning("Couldn\'t parse script sequence \'%s\': expected <anim command>, found \'%s\'\n"
                          ,uVar6,pcVar8);
                  return 0;
                }
                *_Dst = 7;
                uVar6 = FUN_100ca330(uVar6,acStack_224,0);
                puVar12 = (undefined2 *)FUN_102cb450(auStack_256,acStack_224);
                *(undefined2 *)(_Dst + 1) = *puVar12;
                uVar6 = FUN_100ca330(uVar6,acStack_224,0);
                puVar12 = (undefined2 *)FUN_102cb450(auStack_236,acStack_224);
                *(undefined2 *)((int)_Dst + 6) = *puVar12;
                uVar6 = FUN_100ca330(uVar6,acStack_224,0);
                puVar14 = auStack_246;
              }
              puVar12 = (undefined2 *)FUN_102cb450(puVar14,acStack_224);
              *(undefined2 *)(_Dst + 2) = *puVar12;
            }
          }
          uVar6 = FUN_100ca330(uVar6,acStack_224,0);
          dVar17 = _atof(acStack_224);
          _Dst[3] = (float)dVar17;
        }
      }
LAB_102e24e1:
      uVar13 = FUN_100ca330(uVar6,acStack_224,0);
      iVar11 = FUN_102c4f60(acStack_224,&DAT_10466064);
      if ((iVar11 != 0) && (cVar5 = FUN_102c6fe0(acStack_224), uVar6 = uVar13, cVar5 == '\0')) {
        iVar7 = (*(int *)(puVar9 + 10) - iVar7) + -1;
        if (0 < iVar7) {
          _memmove((void *)(iStack_234 + *(int *)(puVar9 + 4)),
                   (void *)(iStack_234 + *(int *)(puVar9 + 4) + 0x30),iVar7 * 0x30);
        }
        *(int *)(puVar9 + 10) = *(int *)(puVar9 + 10) + -1;
      }
    }
    if (cStack_279 == '\0') {
LAB_102e2592:
      FUN_102e1830(iStack_25c);
    }
    else {
      iVar7 = 0;
      if (0 < param_1[0x38] + -1) {
        psVar15 = (short *)param_1[0x35];
        do {
          if (*psVar15 == (short)uStack_22c) goto LAB_102e2592;
          iVar7 = iVar7 + 1;
          psVar15 = psVar15 + 0xe;
        } while (iVar7 < param_1[0x38] + -1);
      }
    }
    uVar6 = FUN_100ca330(uVar6,acStack_224,0);
  } while( true );
}



void __fastcall FUN_102e2650(int *param_1)

{
  int iVar1;
  
  FUN_102e1890();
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



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102e26b0(void)

{
  if ((_DAT_1058337c & 1) == 0) {
    _DAT_1058337c = _DAT_1058337c | 1;
    DAT_10583378 = FUN_102dc8c0("AnimationController");
    return DAT_10583378;
  }
  return DAT_10583378;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102e26e0(void)

{
  if ((_DAT_10583384 & 1) == 0) {
    _DAT_10583384 = _DAT_10583384 | 1;
    DAT_10583380 = FUN_102dc900("AnimationController");
    return DAT_10583380;
  }
  return DAT_10583380;
}



undefined1 FUN_102e2710(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (**(code **)(DAT_10562cc4[1] + 8))(param_1,&DAT_1046638c,0);
  if (iVar2 == 0) {
    Warning("Couldn\'t find script file %s\n",param_1);
    return 0;
  }
  iVar3 = (**(code **)(DAT_10562cc4[1] + 0x1c))(iVar2);
  iVar4 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar3 + 1);
  iVar3 = (**(code **)(*DAT_10562cc4 + 0x110))(iVar4,iVar3 + 1,iVar3,iVar2);
  *(undefined1 *)(iVar3 + iVar4) = 0;
  (**(code **)(DAT_10562cc4[1] + 0xc))(iVar2);
  uVar1 = FUN_102e1b10(iVar4,iVar3);
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar4);
  return uVar1;
}



undefined4 * FUN_102e27d0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_8;
  undefined4 *local_4;
  
  puVar1 = (undefined4 *)FUN_102e15e0(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_102dc650();
    puVar1 = (undefined4 *)FUN_102cda60();
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
    }
    iVar2 = FUN_102c4bb0(param_1,"vgui::",6);
    iVar3 = param_1 + 6;
    if (iVar2 != 0) {
      iVar3 = param_1;
    }
    local_8 = FUN_10003590(iVar3);
    local_4 = puVar1;
    FUN_102e1740(&local_8);
  }
  return puVar1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_102e2860(void)

{
  if ((_DAT_105833dc & 1) == 0) {
    _DAT_105833dc = _DAT_105833dc | 1;
    FUN_102cd9e0(0x1c,0x20,1,0,0);
    _DAT_105833bc = 0;
    _DAT_105833c0 = 0;
    _DAT_105833c4 = 0;
    _DAT_105833c8 = 0xffffffff;
    _DAT_105833cc = 0;
    _DAT_105833d0 = 0xffffffff;
    _DAT_105833d4 = 0xffffffff;
    _DAT_105833d8 = 0;
    _DAT_105833b8 = &LAB_100035f0;
    _atexit((_func_4879 *)&LAB_1036c1b0);
  }
  return &DAT_10583388;
}



void FUN_102e28e0(undefined4 param_1)

{
  FUN_102e2860(param_1);
  FUN_102e27d0(param_1);
  return;
}



void FUN_102e2920(void)

{
  char *pcVar1;
  
  pcVar1 = "AnimationController";
  FUN_102e2860("AnimationController");
  FUN_102e27d0(pcVar1);
  return;
}



undefined4 * __thiscall FUN_102e2940(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  char *pcVar5;
  
  FUN_102dd810(param_2,0);
  *param_1 = vgui::AnimationController::vftable;
  if (DAT_10583360 == '\0') {
    DAT_10583360 = '\x01';
    iVar2 = FUN_102dc8c0("AnimationController");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_102de6b0;
    uVar3 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_105833e0 == '\0') {
    pcVar5 = "AnimationController";
    DAT_105833e0 = '\x01';
    FUN_102e2860("AnimationController");
    iVar2 = FUN_102e27d0(pcVar5);
    pcVar5 = "Panel";
    *(undefined1 **)(iVar2 + 0x18) = &LAB_102de6b0;
    FUN_102e2860("Panel");
    uVar3 = FUN_102e27d0(pcVar5);
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_10583361 == '\0') {
    DAT_10583361 = '\x01';
    iVar2 = FUN_102dc900("AnimationController");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_102de6b0;
    uVar3 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x35] = 0;
  param_1[0x36] = 0;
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
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4f] = 0xffffffff;
  param_1[0x4e] = 0xffffffff;
  param_1[0x51] = 0xffffffff;
  param_1[0x50] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0xcf) = 0;
  FUN_102d0240(0);
  FUN_102d4940(1);
  puVar4 = (undefined2 *)FUN_102cb450(&param_2,"position");
  *(undefined2 *)(param_1 + 0x44) = *puVar4;
  puVar4 = (undefined2 *)FUN_102cb450(&param_2,&DAT_103ac6b0);
  *(undefined2 *)((int)param_1 + 0x112) = *puVar4;
  puVar4 = (undefined2 *)FUN_102cb450(&param_2,"fgcolor");
  *(undefined2 *)(param_1 + 0x45) = *puVar4;
  puVar4 = (undefined2 *)FUN_102cb450(&param_2,"bgcolor");
  *(undefined2 *)((int)param_1 + 0x116) = *puVar4;
  puVar4 = (undefined2 *)FUN_102cb450(&param_2,&DAT_103c0ec4);
  *(undefined2 *)(param_1 + 0x46) = *puVar4;
  puVar4 = (undefined2 *)FUN_102cb450(&param_2,&DAT_103c0ecc);
  *(undefined2 *)((int)param_1 + 0x11a) = *puVar4;
  puVar4 = (undefined2 *)FUN_102cb450(&param_2,&DAT_10465468);
  *(undefined2 *)(param_1 + 0x47) = *puVar4;
  puVar4 = (undefined2 *)FUN_102cb450(&param_2,&DAT_10465460);
  uVar1 = *puVar4;
  param_1[0x34] = 0;
  *(undefined2 *)((int)param_1 + 0x11e) = uVar1;
  return param_1;
}



undefined4 * __thiscall FUN_102e2bb0(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::AnimationController::vftable;
  FUN_101499e0();
  FUN_101499e0();
  FUN_101499e0();
  FUN_102e2650();
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102e2c10(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  
  *(undefined4 *)(param_1 + 0x134) = param_2;
  if ((char)param_4 != '\0') {
    FUN_102e1890();
    *(undefined4 *)(param_1 + 300) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(undefined4 *)(param_1 + 0x108) = 0;
  }
  puVar2 = (ushort *)FUN_102cb450(&param_4,param_3);
  param_4 = (uint)*puVar2;
  iVar1 = *(int *)(param_1 + 300);
  iVar3 = 0;
  if (0 < iVar1) {
    puVar4 = *(ushort **)(param_1 + 0x120);
    do {
      if (*puVar4 == *puVar2) {
        if (iVar3 != -1) goto LAB_102e2ca1;
        break;
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_1031db10(iVar1,&param_4);
LAB_102e2ca1:
  FUN_102de8a0();
  FUN_102e2710(param_3);
  return;
}



void __fastcall FUN_102e2cc0(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  FUN_102e1890();
  FUN_102de8a0();
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 300)) {
    do {
      pcVar2 = (char *)FUN_102caa20(*(undefined2 *)(*(int *)(param_1 + 0x120) + iVar4 * 2));
      pcVar3 = pcVar2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (pcVar3 != pcVar2 + 1) {
        FUN_102e2710(pcVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 300));
  }
  return;
}



uint __thiscall FUN_102e2d30(int param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 0xcf) != '\0') {
    FUN_102e2cc0();
  }
  puVar2 = (ushort *)FUN_102cb200(&param_3,param_3);
  uVar1 = *puVar2;
  param_3 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    FUN_102e05b0(param_3,param_2);
    iVar3 = *(int *)(param_1 + 0xe0);
    puVar2 = (ushort *)0x0;
    if (0 < iVar3) {
      puVar4 = *(ushort **)(param_1 + 0xd4);
      do {
        if (*puVar4 == uVar1) break;
        puVar2 = (ushort *)((int)puVar2 + 1);
        puVar4 = puVar4 + 0xe;
      } while ((int)puVar2 < iVar3);
    }
    if ((int)puVar2 < iVar3) {
      iVar5 = 0;
      iVar3 = *(int *)(param_1 + 0xd4) + (int)puVar2 * 0x1c;
      if (0 < *(int *)(iVar3 + 0x14)) {
        iVar6 = 0;
        do {
          FUN_102e17a0(param_3,*(int *)(iVar3 + 8) + iVar6,param_2);
          iVar5 = iVar5 + 1;
          iVar3 = *(int *)(param_1 + 0xd4) + (int)puVar2 * 0x1c;
          iVar6 = iVar6 + 0x30;
        } while (iVar5 < *(int *)(iVar3 + 0x14));
      }
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
  }
  return (uint)puVar2 & 0xffffff00;
}



void FUN_102e2e00(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_102caa20(*(undefined2 *)(param_1 + 6));
  uVar2 = FUN_102d1a90(uVar1);
  FUN_102e2d30(uVar2,uVar1);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102e2e40(void)

{
  int iVar1;
  
  if ((_DAT_105833e8 & 1) != 0) {
    return DAT_105833e4;
  }
  _DAT_105833e8 = _DAT_105833e8 | 1;
  iVar1 = FUN_10001310(0x148);
  if (iVar1 == 0) {
    DAT_105833e4 = 0;
    return 0;
  }
  DAT_105833e4 = FUN_102e2940(0);
  return DAT_105833e4;
}



void __thiscall FUN_102e2e90(int param_1,char param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *_Dst;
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
  if (0 < *(int *)(param_1 + 0x108)) {
    do {
      iVar4 = iVar6 * 0x14;
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0xfc) + iVar4);
      if ((*(float *)(*(int *)(param_1 + 0xfc) + 0xc + iVar4) <= *(float *)(param_1 + 0xd0)) ||
         (param_2 != '\0')) {
        local_28 = *puVar3;
        local_24 = (undefined2)puVar3[1];
        sStack_22 = (short)((uint)puVar3[1] >> 0x10);
        local_20 = (undefined2)puVar3[2];
        uStack_1e = (undefined2)((uint)puVar3[2] >> 0x10);
        local_1c = puVar3[3];
        local_18 = puVar3[4];
        iVar6 = (*(int *)(param_1 + 0x108) - iVar6) + -1;
        if (0 < iVar6) {
          _Dst = (void *)(*(int *)(param_1 + 0xfc) + iVar4);
          _memmove(_Dst,(void *)((int)_Dst + 0x14),iVar6 * 0x14);
        }
        sVar1 = sStack_22;
        iVar6 = -1;
        *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + -1;
        switch(local_28) {
        case 1:
          local_30[0] = sStack_22;
          local_2c = FUN_102d1a90();
          iVar4 = 0;
          if (0 < iVar5) {
            do {
              if ((*(short *)(local_14 + iVar4 * 8) == sVar1) &&
                 (*(int *)(local_14 + 4 + iVar4 * 8) == local_2c)) {
                if (-1 < iVar4) goto switchD_102e2f51_default;
                break;
              }
              iVar4 = iVar4 + 1;
            } while (iVar4 < iVar5);
          }
          FUN_102e0990(iVar5,local_30);
          FUN_102e2e00(&local_28);
          iVar5 = local_8;
          break;
        case 2:
          uVar2 = FUN_102d1a90();
          FUN_102e05b0(CONCAT22(local_20,sStack_22),uVar2);
          break;
        case 3:
          FUN_102e0860(&local_28);
          break;
        case 4:
          FUN_102e07a0(&local_28);
          break;
        case 5:
          FUN_102dea60(&local_28);
          break;
        case 6:
          FUN_102deb30(&local_28);
          break;
        case 7:
          FUN_102deb30(&local_28);
        }
      }
switchD_102e2f51_default:
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x108));
  }
  if ((local_c < 0) || (local_14 == 0)) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x102e304a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))();
  return;
}



void FUN_102e3080(void)

{
  FUN_102e2e90(1);
  FUN_102e03f0(1);
  return;
}



void __thiscall FUN_102e30a0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x90))(param_2);
  FUN_102e2d30(uVar1,param_2);
  return;
}



void __thiscall FUN_102e30c0(int param_1,undefined4 param_2)

{
  char cVar1;
  
  *(undefined4 *)(param_1 + 0xd0) = param_2;
  cVar1 = FUN_102de8a0();
  if ((cVar1 != '\0') && (*(int *)(param_1 + 300) != 0)) {
    FUN_102e2e90(1);
    FUN_102e03f0(1);
    FUN_102e2cc0();
  }
  FUN_102e2e90(0);
  FUN_102e03f0(0);
  return;
}



void __fastcall FUN_102e3120(undefined4 *param_1)

{
  *param_1 = vgui::ImagePanel::vftable;
  FUN_100012f0(param_1[0x35]);
  FUN_100012f0(param_1[0x36]);
  FUN_100012f0(param_1[0x37]);
  FUN_102da780();
  return;
}



void __fastcall thunk_FUN_102d0480(int *param_1)

{
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000008 = 0;
  uStack00000004 = 0;
                    // WARNING: Could not recover jumptable at 0x102d0498. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xf4))();
  return;
}



void __thiscall FUN_102e3170(int *param_1,int param_2)

{
  param_1[0x34] = param_2;
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102e3190(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (((param_2 != (char *)0x0) && ((char *)param_1[0x35] != (char *)0x0)) &&
     (iVar2 = __stricmp(param_2,(char *)param_1[0x35]), iVar2 == 0)) {
    return;
  }
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_100012f0(param_1[0x35]);
  iVar2 = FUN_10001310(pcVar3 + (1 - (int)(param_2 + 1)));
  param_1[0x35] = iVar2;
  FUN_102c53f0(iVar2,param_2,pcVar3 + (1 - (int)(param_2 + 1)));
  (**(code **)(*param_1 + 0xf4))(0,1);
  return;
}



undefined4 __fastcall FUN_102e3210(int param_1)

{
  return *(undefined4 *)(param_1 + 0xd0);
}



void __thiscall FUN_102e3220(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0xec);
  return;
}



void __thiscall FUN_102e3230(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xec) = param_2;
  return;
}



void __fastcall FUN_102e3240(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 unaff_EBX;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  undefined4 *local_10 [4];
  
  if (*(char *)((int)param_1 + 0xeb) != '\0') {
    ppuStack_1c = local_10;
    uStack_20 = 0x102e3260;
    FUN_102d0100();
    ppuStack_1c = (undefined4 **)0x102e3274;
    (**(code **)(*DAT_105831a8 + 0x28))();
    ppuStack_1c = (undefined4 **)local_10[0];
    uStack_24 = 0;
    uStack_28 = 0;
    uStack_2c = 0x102e328f;
    (**(code **)(*DAT_105831a8 + 0x30))();
  }
  if (param_1[0x34] != 0) {
    ppuStack_1c = (undefined4 **)0xff;
    uStack_20 = 0xff;
    uStack_24 = 0xff;
    uStack_28 = 0xff;
    uStack_2c = 0x102e32be;
    (**(code **)(*DAT_105831a8 + 0x2c))();
    uStack_2c = 0;
    (**(code **)(*(int *)param_1[0x34] + 4))(0);
    if ((char)param_1[0x38] == '\0') {
      iVar1 = *(int *)param_1[0x34];
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x30c))(&ppuStack_1c);
      (**(code **)(iVar1 + 0x14))(*puVar4);
                    // WARNING: Could not recover jumptable at 0x102e33dd. Too many branches
                    // WARNING: Treating indirect jump as call
      (*(code *)**(undefined4 **)param_1[0x34])();
      return;
    }
    (**(code **)(*(int *)param_1[0x34] + 0xc))(&uStack_24,&uStack_28);
    if ((float)param_1[0x39] <= 0.0) {
      FUN_102d0100(&uStack_24,&uStack_28);
      uVar2 = uStack_24;
      unaff_EBX = uStack_28;
      (**(code **)(*(int *)param_1[0x34] + 0x10))(uStack_24,uStack_28);
    }
    else {
      iVar1 = *(int *)param_1[0x34];
      uVar2 = FUN_10323720();
      uVar3 = FUN_10323720(uVar2);
      (**(code **)(iVar1 + 0x10))(uVar3);
    }
    iVar1 = *(int *)param_1[0x34];
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x30c))(&uStack_2c);
    (**(code **)(iVar1 + 0x14))(*puVar4);
    (*(code *)**(undefined4 **)param_1[0x34])();
    (**(code **)(*(int *)param_1[0x34] + 0x10))(unaff_EBX,uVar2);
  }
  return;
}



void __thiscall FUN_102e33e0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_102d5580(param_2);
  if (param_1[0x35] != 0) {
    FUN_102c7ea0("image",param_1[0x35]);
  }
  if (param_1[0x36] != 0) {
    FUN_102c7ea0("fillcolor",param_1[0x36]);
  }
  if (param_1[0x37] != 0) {
    FUN_102c7ea0("drawcolor",param_1[0x37]);
  }
  iVar1 = (**(code **)(*param_1 + 0x100))();
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x100))();
    uVar3 = (**(code **)(*piVar2 + 0x18))();
    FUN_102c7ea0("border",uVar3);
  }
  FUN_102c7fa0("scaleImage",(char)param_1[0x38]);
  FUN_102c8010("scaleAmount",param_1[0x39]);
  return;
}



void __thiscall FUN_102e34a0(int *param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  FUN_102db850(param_2);
  pcVar2 = (char *)param_1[0x35];
  if (pcVar2 != (char *)0x0) {
    pcVar4 = pcVar2;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (pcVar4 != pcVar2 + 1) {
      iVar3 = *param_1;
      uVar5 = (**(code **)(*DAT_105831b8 + 0x18))(pcVar2,(char)param_1[0x38]);
      (**(code **)(iVar3 + 0x304))(uVar5);
    }
  }
  return;
}



undefined * FUN_102e3500(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102d1840();
  __snprintf(&DAT_10583448,0x400,
             "%s, string image, string border, string fillcolor, bool scaleImage",uVar1);
  return &DAT_10583448;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102e3530(void)

{
  if ((_DAT_10583850 & 1) == 0) {
    _DAT_10583850 = _DAT_10583850 | 1;
    DAT_1058384c = FUN_102dc8c0("ImagePanel");
    return DAT_1058384c;
  }
  return DAT_1058384c;
}



void FUN_102e3560(void)

{
  FUN_102e28e0("ImagePanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_102e3570(void)

{
  if ((_DAT_1058385c & 1) == 0) {
    _DAT_1058385c = _DAT_1058385c | 1;
    DAT_10583858 = FUN_102dc900("ImagePanel");
    return DAT_10583858;
  }
  return DAT_10583858;
}



undefined4 * __thiscall FUN_102e35a0(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::ImagePanel::vftable;
  FUN_100012f0(param_1[0x35]);
  FUN_100012f0(param_1[0x36]);
  FUN_100012f0(param_1[0x37]);
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_102e35f0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  float10 fVar7;
  undefined1 auStack_12 [2];
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_100012f0(param_1[0x35]);
  FUN_100012f0(param_1[0x36]);
  FUN_100012f0(param_1[0x37]);
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  iVar2 = FUN_102c7ae0("scaleImage",0);
  *(bool *)(param_1 + 0x38) = iVar2 != 0;
  fVar7 = (float10)FUN_102c7c20("scaleAmount",0);
  param_1[0x39] = (int)(float)fVar7;
  pcVar3 = (char *)FUN_102c87e0("image",&DAT_10372001);
  if (*pcVar3 != '\0') {
    (**(code **)(*param_1 + 0x300))(pcVar3);
  }
  pcVar3 = (char *)FUN_102c87e0("fillcolor",&DAT_10372001);
  if (*pcVar3 != '\0') {
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0xff;
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar2 = FUN_10001310(pcVar4 + (1 - (int)(pcVar3 + 1)));
    param_1[0x36] = iVar2;
    FUN_102c53f0(iVar2,pcVar3,pcVar4 + (1 - (int)(pcVar3 + 1)));
    iVar2 = FID_conflict__sscanf(pcVar3,"%d %d %d %d",&uStack_10,&uStack_c,&uStack_8,&uStack_4);
    if (iVar2 < 3) {
      iVar2 = *DAT_105831b8;
      uVar5 = (**(code **)(*param_1 + 0x50))();
      piVar6 = (int *)(**(code **)(iVar2 + 0x20))(uVar5);
      piVar6 = (int *)(**(code **)(*piVar6 + 0x14))(auStack_12 + -6,pcVar3,0);
      iVar2 = *piVar6;
    }
    else {
      iVar2 = CONCAT13((undefined1)uStack_4,
                       CONCAT12((undefined1)uStack_8,CONCAT11((undefined1)uStack_c,(char)uStack_10))
                      );
    }
    param_1[0x3a] = iVar2;
  }
  pcVar3 = (char *)FUN_102c87e0("drawcolor",&DAT_10372001);
  if (*pcVar3 != '\0') {
    uStack_4 = 0;
    uStack_8 = 0;
    uStack_c = 0;
    uStack_10 = 0xff;
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    iVar2 = FUN_10001310(pcVar4 + (1 - (int)(pcVar3 + 1)));
    param_1[0x37] = iVar2;
    FUN_102c53f0(iVar2,pcVar3,pcVar4 + (1 - (int)(pcVar3 + 1)));
    iVar2 = FID_conflict__sscanf(pcVar3,"%d %d %d %d",&uStack_4,&uStack_8,&uStack_c,&uStack_10);
    if (iVar2 < 3) {
      iVar2 = *DAT_105831b8;
      uVar5 = (**(code **)(*param_1 + 0x50))();
      piVar6 = (int *)(**(code **)(iVar2 + 0x20))(uVar5);
      piVar6 = (int *)(**(code **)(*piVar6 + 0x14))(auStack_12 + -6,pcVar3,0);
      iVar2 = *piVar6;
    }
    else {
      iVar2 = CONCAT13((undefined1)uStack_10,
                       CONCAT12((undefined1)uStack_c,CONCAT11((undefined1)uStack_8,(char)uStack_4)))
      ;
    }
    param_1[0x3b] = iVar2;
  }
  pcVar3 = (char *)FUN_102c87e0("border",&DAT_10372001);
  if (*pcVar3 != '\0') {
    iVar2 = *DAT_105831b8;
    uVar5 = (**(code **)(*param_1 + 0x50))();
    piVar6 = (int *)(**(code **)(iVar2 + 0x20))(uVar5);
    iVar2 = *param_1;
    uVar5 = (**(code **)(*piVar6 + 8))(pcVar3);
    (**(code **)(iVar2 + 0xfc))(uVar5);
  }
  FUN_102dbec0(param_2);
  return;
}



int * __thiscall FUN_102e38e0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = (int)vgui::ImagePanel::vftable;
  if (DAT_10583848 == '\0') {
    DAT_10583848 = '\x01';
    iVar2 = FUN_102dc8c0("ImagePanel");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_102e3110;
    uVar3 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_10583854 == '\0') {
    DAT_10583854 = '\x01';
    iVar2 = FUN_102e28e0("ImagePanel");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_102e3110;
    uVar3 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_10583855 == '\0') {
    DAT_10583855 = '\x01';
    iVar2 = FUN_102dc900("ImagePanel");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_102e3110;
    uVar3 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  param_1[0x39] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = -1;
  (**(code **)(*param_1 + 0x10))();
  piVar1 = param_1 + 0x1a;
  iVar2 = FUN_102d71b0(param_1[0x1d]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar1) = "fillcolor_override";
  *(int **)(*piVar1 + 4 + iVar2) = param_1 + 0x3a;
  *(undefined1 *)(*piVar1 + 0xc + iVar2) = 0;
  iVar2 = FUN_102d71b0(param_1[0x1d]);
  iVar2 = iVar2 * 0x10;
  *(char **)(iVar2 + *piVar1) = "drawcolor_override";
  *(int **)(*piVar1 + 4 + iVar2) = param_1 + 0x3b;
  *(undefined1 *)(*piVar1 + 0xc + iVar2) = 0;
  return param_1;
}



void __fastcall FUN_102e3a70(int param_1)

{
  *(undefined4 *)(param_1 + 0xd4) = 3;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined2 *)(param_1 + 0x118) = 0;
  FUN_102d3330(0);
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined1 *)(param_1 + 0x11a) = 0;
  *(undefined1 *)(param_1 + 0x11b) = 0;
  return;
}



void __thiscall FUN_102e3ac0(int *param_1,int param_2)

{
  if (param_1[0x42] != param_2) {
    param_1[0x42] = param_2;
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



uint FUN_102e3af0(char *param_1)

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



wint_t FUN_102e3b50(wint_t *param_1)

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



uint __thiscall FUN_102e3bb0(uint param_1,wint_t param_2)

{
  int iVar1;
  
  iVar1 = _iswalnum(param_2);
  if (iVar1 != 0) {
    param_2 = _towlower(param_2);
  }
  return (*(wint_t *)(param_1 + 0x118) != param_2) - 1 & param_1;
}



void __thiscall FUN_102e3bf0(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x118) = param_2;
  return;
}



undefined2 __fastcall FUN_102e3c00(int param_1)

{
  return *(undefined2 *)(param_1 + 0x118);
}



void FUN_102e3c10(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_102d1a90();
  if (iVar2 != 0) {
    cVar1 = FUN_102db640();
    if (cVar1 == '\0') {
      piVar3 = (int *)FUN_102d1a90();
      (**(code **)(*piVar3 + 0x30))(0);
    }
  }
  return;
}



void FUN_102e3c50(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_102d1a90();
  if (iVar2 != 0) {
    cVar1 = FUN_102db640();
    if (cVar1 == '\0') {
      piVar3 = (int *)FUN_102d1a90();
                    // WARNING: Could not recover jumptable at 0x102e3c88. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar3 + 0x30))();
      return;
    }
  }
  return;
}



void __fastcall FUN_102e3c90(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102e3c9b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x74))();
  return;
}



void __fastcall FUN_102e3ca0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102e3cab. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x70))();
  return;
}



void __thiscall FUN_102e3cb0(int *param_1,char *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (param_2 == (char *)0x0) {
    param_2 = "";
  }
  (**(code **)(*(int *)param_1[0x36] + 0x6c))(param_2);
  iVar1 = *param_1;
  if (*param_2 == '#') {
    param_2 = (char *)(**(code **)(*DAT_105831b4 + 8))(param_2);
    pcVar2 = *(code **)(iVar1 + 0x370);
  }
  else {
    pcVar2 = *(code **)(iVar1 + 0x374);
  }
  uVar3 = (*pcVar2)(param_2);
  (**(code **)(iVar1 + 0x338))(uVar3);
  (**(code **)(*param_1 + 0xf4))(0,0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102e3d30(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  (**(code **)(*(int *)param_1[0x36] + 0x68))(param_2,param_3);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x370))(param_2);
  (**(code **)(iVar1 + 0x338))(uVar2);
  (**(code **)(*param_1 + 0xf4))(0,0);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102e3d90(int *param_1,undefined4 param_2)

{
  int iStack_810;
  undefined4 uStack_80c;
  undefined1 auStack_800 [2048];
  
  iStack_810 = (**(code **)(*(int *)param_1[0x36] + 0x7c))();
  if (iStack_810 != -1) {
    uStack_80c = param_2;
    (**(code **)(*DAT_105831b4 + 0x18))(auStack_800,0x800);
    (**(code **)(*param_1 + 0x300))(&iStack_810,0);
  }
  return;
}



void __thiscall FUN_102e3df0(int param_1,int param_2,undefined4 param_3)

{
  *(int *)(param_1 + 0xf0) = param_2;
  *(undefined4 *)(param_1 + 0xf4) = param_3;
  FUN_102d0100(&param_2,&param_3);
  FUN_10319ec0(param_2 - *(int *)(param_1 + 0xf0));
  return;
}



void __fastcall thunk_FUN_102d0290(int *param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  
  iVar1 = *DAT_105831ac;
  uVar3 = (**(code **)*param_1)();
  cVar2 = (**(code **)(iVar1 + 0xdc))(uVar3);
  if ((char)unaff_retaddr != cVar2) {
    iVar1 = *DAT_105831ac;
    uVar3 = (**(code **)*param_1)(unaff_retaddr);
    (**(code **)(iVar1 + 0xe0))(uVar3);
    (**(code **)(*param_1 + 0xf4))(0,0);
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



void FUN_102e3e50(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_3;
  if (param_4 - param_2 < param_3 - param_1) {
    iVar2 = param_1 + param_5;
    param_3 = param_1;
    while( true ) {
      param_3 = param_3 + param_6;
      if (iVar1 < iVar2) {
        iVar3 = iVar1;
      }
      else {
        iVar3 = iVar2;
      }
      (**(code **)(*DAT_105831a8 + 0x30))(param_1,param_2,iVar3,param_4);
      param_3 = param_3 + param_5;
      if (iVar1 < param_3) break;
      param_1 = param_1 + param_5 + param_6;
      iVar2 = iVar2 + param_5 + param_6;
    }
  }
  else {
    iVar2 = param_2 + param_5;
    param_3 = param_2;
    while( true ) {
      param_3 = param_3 + param_6;
      if (param_4 < iVar2) {
        iVar3 = param_4;
      }
      else {
        iVar3 = iVar2;
      }
      (**(code **)(*DAT_105831a8 + 0x30))(param_1,param_2,iVar1,iVar3);
      param_3 = param_3 + param_5;
      if (param_4 < param_3) break;
      param_2 = param_2 + param_5 + param_6;
      iVar2 = iVar2 + param_5 + param_6;
    }
  }
  return;
}



void __thiscall FUN_102e3f20(int *param_1,int param_2)

{
  param_1[0x35] = param_2;
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102e3f40(int *param_1)

{
  undefined4 unaff_ESI;
  undefined1 *puVar1;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  puVar1 = local_8;
  (**(code **)(*param_1 + 0x310))(local_4,local_8);
  FUN_102d00d0(unaff_ESI,puVar1);
  return;
}



void __thiscall FUN_102e3f80(int *param_1,undefined4 param_2)

{
  (**(code **)(*(int *)param_1[0x36] + 0x80))(param_2);
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __fastcall FUN_102e3fb0(int *param_1)

{
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  (**(code **)(*param_1 + 0xf4))(0,0);
  FUN_102d0480(unaff_ESI,unaff_retaddr);
  return;
}



void __fastcall FUN_102e3fe0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102e3fee. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x84))();
  return;
}



void __fastcall FUN_102e3ff0(int *param_1)

{
  int *piVar1;
  int unaff_retaddr;
  int *local_4;
  
  local_4 = param_1;
  piVar1 = (int *)(**(code **)(*param_1 + 0xe4))(&local_4);
  if (*piVar1 != unaff_retaddr) {
    FUN_102d1390(unaff_retaddr);
    (**(code **)(*(int *)param_1[0x36] + 0x14))(unaff_retaddr);
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}



undefined4 FUN_102e4040(undefined4 param_1)

{
  FUN_102d13b0(param_1);
  return param_1;
}



void __thiscall FUN_102e4060(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xfc) = param_2;
  return;
}



void __thiscall FUN_102e4070(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0xf8);
  return;
}



void __thiscall FUN_102e4080(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0xfc);
  return;
}



undefined4 __thiscall FUN_102e4090(int param_1,undefined4 param_2)

{
  char *_Str1;
  int iVar1;
  undefined4 uVar2;
  char *_Str2;
  undefined1 local_200 [2];
  undefined1 auStack_1fe [510];
  
  _Str2 = "GetText";
  _Str1 = (char *)FUN_102c6cb0();
  iVar1 = __stricmp(_Str1,_Str2);
  if (iVar1 == 0) {
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x70))(local_200,0xff);
    FUN_102c7f10(&DAT_103ac2e0,local_200 + -8);
    return 1;
  }
  uVar2 = FUN_102dc450(param_2);
  return uVar2;
}



void __fastcall FUN_102e4110(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_102c7970(&DAT_103ac2e0,0);
  if (iVar1 != 0) {
    iVar1 = FUN_102c8270(0);
    if (iVar1 == 1) {
      iVar1 = *param_1;
      uVar2 = FUN_102c87e0(0,&DAT_10372001);
      (**(code **)(iVar1 + 0x304))(uVar2);
      return;
    }
    iVar1 = FUN_102c8270(0);
    if (iVar1 == 5) {
      iVar1 = *param_1;
      uVar3 = 0;
      uVar2 = FUN_102c8940(0,&DAT_103823f8);
      (**(code **)(iVar1 + 0x300))(uVar2,uVar3);
    }
  }
  return;
}



void __fastcall FUN_102e4190(int *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x358))();
  iVar1 = (**(code **)(*param_1 + 0x344))(param_1[0x36],0);
  param_1[0x41] = iVar1;
  return;
}



void __thiscall FUN_102e41c0(int param_1,int param_2)

{
  if (param_2 == param_1) {
    FUN_102d3330();
    return;
  }
  FUN_102d3330();
  return;
}



void __thiscall FUN_102e41f0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_102d1a90();
  if (iVar2 != 0) {
    iVar2 = (**(code **)*param_1)();
    if (param_2 == iVar2) {
      cVar1 = FUN_102db640();
      if (cVar1 == '\0') {
        piVar3 = (int *)FUN_102d1a90();
        (**(code **)(*piVar3 + 0x30))(0);
        return;
      }
    }
  }
  FUN_102d1060(param_2,param_3);
  return;
}



void __thiscall FUN_102e4250(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_100 [2];
  char acStack_fe [254];
  
  FUN_102d5580(param_2);
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x78))(local_100,0xff);
  iVar1 = __strnicmp(local_100 + -8,"#var_",5);
  if (iVar1 == 0) {
    puVar5 = local_100 + -3;
  }
  else {
    puVar5 = local_100 + -8;
  }
  FUN_102c7ea0("labelText",puVar5);
  switch(*(undefined4 *)(param_1 + 0xd4)) {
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
  FUN_102c7ea0("textAlignment",pcVar2);
  iVar1 = FUN_102d1a90();
  if (iVar1 != 0) {
    piVar3 = (int *)FUN_102d1a90();
    uVar4 = (**(code **)(*piVar3 + 0x48))();
    FUN_102c7ea0("associate",uVar4);
  }
  FUN_102c7fa0("dulltext",*(int *)(param_1 + 0x108) == 1);
  FUN_102c7fa0("brighttext",*(int *)(param_1 + 0x108) == 2);
  if (*(int *)(param_1 + 0x114) != 0) {
    FUN_102c7ea0(&DAT_103ac448,*(int *)(param_1 + 0x114));
  }
  FUN_102c7fa0(&DAT_10466780,*(char *)(param_1 + 0x11a) != '\0');
  FUN_102c7fa0("centerwrap",*(char *)(param_1 + 0x11b) != '\0');
  return;
}



undefined * FUN_102e43f0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102d1840();
  FUN_102c5470(&DAT_10583880,0x400,
               "%s, string labelText, string associate, alignment textAlignment, int wrap, int dulltext, int brighttext, string font"
               ,uVar1);
  return &DAT_10583880;
}



undefined4 __fastcall FUN_102e4440(int param_1)

{
  return *(undefined4 *)(param_1 + 0xe8);
}



void __thiscall FUN_102e4450(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[0x3a];
  while (iVar1 <= param_2) {
    (**(code **)(*param_1 + 0x344))(0,0);
    iVar1 = param_1[0x3a];
  }
  return;
}



void __thiscall FUN_102e4480(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  char acStack_300 [2];
  char acStack_2fe [242];
  undefined1 auStack_20c [12];
  undefined1 local_200 [512];
  
  FUN_102dbec0(param_2);
  pcVar4 = (char *)FUN_102c87e0("labelText",0);
  if (pcVar4 != (char *)0x0) {
    if (*pcVar4 == '%') {
      pcVar5 = pcVar4;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if (pcVar4[(int)(pcVar5 + (-1 - (int)(pcVar4 + 1)))] == '%') {
        (**(code **)(*DAT_105831b4 + 0xc))(pcVar4,local_200,0x200);
        __snprintf(acStack_300 + -0xc,0x100,"#var_%s",pcVar4);
        (**(code **)(*DAT_105831b4 + 0x34))(acStack_300 + -0xb,auStack_20c,&DAT_10372001);
        pcVar4 = acStack_300;
      }
    }
    (**(code **)(*param_1 + 0x304))(pcVar4);
  }
  pcVar4 = (char *)FUN_102c87e0("textAlignment",&DAT_10372001);
  iVar6 = __stricmp(pcVar4,"north-west");
  uVar7 = 0;
  if (iVar6 != 0) {
    iVar6 = __stricmp(pcVar4,"north");
    if (iVar6 == 0) {
      uVar7 = 1;
    }
    else {
      iVar6 = __stricmp(pcVar4,"north-east");
      if (iVar6 == 0) {
        uVar7 = 2;
      }
      else {
        iVar6 = __stricmp(pcVar4,"west");
        if (iVar6 == 0) {
          uVar7 = 3;
        }
        else {
          iVar6 = __stricmp(pcVar4,"center");
          if (iVar6 == 0) {
            uVar7 = 4;
          }
          else {
            iVar6 = __stricmp(pcVar4,"east");
            if (iVar6 == 0) {
              uVar7 = 5;
            }
            else {
              iVar6 = __stricmp(pcVar4,"south-west");
              if (iVar6 == 0) {
                uVar7 = 6;
              }
              else {
                iVar6 = __stricmp(pcVar4,"south");
                if (iVar6 == 0) {
                  uVar7 = 7;
                }
                else {
                  iVar6 = __stricmp(pcVar4,"south-east");
                  if (iVar6 != 0) goto LAB_102e463a;
                  uVar7 = 8;
                }
              }
            }
          }
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x314))(uVar7);
LAB_102e463a:
  pcVar4 = (char *)FUN_102c87e0("associate",&DAT_10372001);
  if (*pcVar4 != '\0') {
    pcVar5 = pcVar4;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar6 = FUN_10001310(pcVar5 + (1 - (int)(pcVar4 + 1)));
    param_1[0x44] = iVar6;
    FUN_102c53f0(iVar6,pcVar4,pcVar5 + (1 - (int)(pcVar4 + 1)));
  }
  iVar6 = FUN_102c7ae0("dulltext",0);
  if (iVar6 == 1) {
    uVar7 = 1;
  }
  else {
    iVar6 = FUN_102c7ae0("brighttext",0);
    if (iVar6 == 1) {
      uVar7 = 2;
    }
    else {
      uVar7 = 0;
    }
  }
  (**(code **)(*param_1 + 0x32c))(uVar7);
  pcVar4 = (char *)FUN_102c87e0(&DAT_103ac448,&DAT_10372001);
  iVar6 = *DAT_105831b8;
  uVar7 = (**(code **)(*param_1 + 0x50))();
  piVar8 = (int *)(**(code **)(iVar6 + 0x20))(uVar7);
  iVar6 = param_1[0x45];
  if (*pcVar4 == '\0') {
    if (iVar6 != 0) {
      FUN_100012f0(iVar6);
      iVar6 = *param_1;
      pcVar3 = *(code **)(iVar6 + 0x54);
      param_1[0x45] = 0;
      iVar2 = *piVar8;
      uVar7 = (*pcVar3)();
      uVar7 = (**(code **)(iVar2 + 0xc))("Default",uVar7);
      (**(code **)(iVar6 + 0x330))(uVar7);
    }
  }
  else {
    FUN_100012f0(iVar6);
    pcVar5 = pcVar4;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar6 = FUN_10001310(pcVar5 + (1 - (int)(pcVar4 + 1)));
    param_1[0x45] = iVar6;
    FUN_102c53f0(iVar6,pcVar4,pcVar5 + (1 - (int)(pcVar4 + 1)));
    iVar6 = *param_1;
    iVar2 = *piVar8;
    uVar7 = (**(code **)(iVar6 + 0x54))();
    uVar7 = (**(code **)(iVar2 + 0xc))(param_1[0x45],uVar7);
    (**(code **)(iVar6 + 0x330))(uVar7);
  }
  iVar6 = FUN_102c7ae0("centerwrap",0);
  *(bool *)((int)param_1 + 0x11b) = 0 < iVar6;
  FUN_1031a1f0(0 < iVar6);
  (**(code **)(*param_1 + 0xf4))(0,0);
  iVar6 = FUN_102c7ae0(&DAT_10466780,0);
  *(bool *)((int)param_1 + 0x11a) = 0 < iVar6;
  FUN_1031a1d0(0 < iVar6);
  (**(code **)(*param_1 + 0xf4))(0,0);
  (**(code **)(*param_1 + 0xf4))(1,0);
  return;
}



void __fastcall FUN_102e4820(int *param_1)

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
  
  iVar1 = (**(code **)(*param_1 + 0x334))();
  if (iVar1 == 0) {
    iVar1 = *DAT_105831b8;
    (**(code **)(*param_1 + 0x50))();
    uStack_2c = (undefined1 *)0x102e4851;
    piVar2 = (int *)(**(code **)(iVar1 + 0x20))();
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2;
      iVar4 = *param_1;
      uStack_2c = (undefined1 *)0x102e4866;
      uStack_2c = (undefined1 *)(**(code **)(iVar4 + 0x54))();
      pcStack_30 = "Default";
      uVar3 = (**(code **)(iVar1 + 0xc))();
      (**(code **)(iVar4 + 0x330))(uVar3);
    }
  }
  uStack_2c = auStack_8;
  pcStack_30 = acStack_10;
  (**(code **)(*param_1 + 0x378))();
  pcVar5 = acStack_10 + -0x14;
  *piStack_c = (param_1[0x3c] - unaff_EDI) + unaff_ESI;
  (**(code **)(*(int *)param_1[0x36] + 0xc))();
  *piStack_c = *piStack_c - (int)pcStack_30;
  (**(code **)(*(int *)param_1[0x36] + 8))(&pcStack_30,&uStack_2c);
  *piStack_c = (int)(acStack_10 + *piStack_c + -0x18);
  iVar1 = 0;
  if (0 < param_1[0x3a]) {
    iVar4 = 0;
    do {
      *piStack_c = *piStack_c + (int)*(short *)(iVar4 + 4 + param_1[0x37]);
      iVar1 = iVar1 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar1 < param_1[0x3a]);
  }
  if ((int)pcVar5 < param_1[0x3d] + 8) {
    *piStack_18 = param_1[0x3d] + 8;
    return;
  }
  *piStack_18 = (int)pcVar5;
  return;
}



void __thiscall FUN_102e4950(int *param_1,int *param_2,int *param_3)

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
  
  (**(code **)(*param_1 + 0x118))(&local_14,local_c);
  iVar4 = 0;
  *piStack_4 = 0;
  *unaff_retaddr = 0;
  iStack_18 = param_1[0x35];
  iVar3 = 0;
  iVar6 = 0;
  iVar5 = 0;
  if (0 < param_1[0x3a]) {
    do {
      iVar1 = param_1[0x37];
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
    } while (iVar3 < param_1[0x3a]);
  }
  switch(iStack_18) {
  case 0:
  case 3:
  case 6:
    *piStack_4 = 0;
    goto switchD_102e4a12_default;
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
    goto switchD_102e4a12_default;
  }
  *piStack_4 = iVar3;
switchD_102e4a12_default:
  switch(param_1[0x35]) {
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



void __fastcall FUN_102e4ae0(int *param_1)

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
  
  (**(code **)(*param_1 + 0x378))(local_30,&local_44,local_18);
  if (param_1[0x44] != 0) {
    iVar8 = *param_1;
    uVar4 = FUN_102d0570(param_1[0x44]);
    (**(code **)(iVar8 + 0x340))(uVar4);
    FUN_100012f0(param_1[0x44]);
    param_1[0x44] = 0;
  }
  FUN_102d0100(auStack_20,auStack_24);
  iVar8 = param_1[0x3d] + (int)unaff_ESI;
  local_44 = 0;
  if (0 < param_1[0x3a]) {
    iVar10 = 0;
    iVar9 = iStack_40;
    do {
      piVar5 = (int *)(param_1[0x37] + iVar10);
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        iVar9 = iVar9 + (short)piVar5[1];
        if (local_44 == param_1[0x41]) {
          switch(param_1[0x35]) {
          case 0:
          case 3:
          case 6:
            iVar9 = iVar9 + param_1[0x3c];
            break;
          case 2:
          case 5:
          case 8:
            iVar9 = iVar9 - param_1[0x3c];
          }
        }
        if (-1 < *(short *)((int)piVar5 + 6)) {
          iVar9 = (int)*(short *)((int)piVar5 + 6);
        }
        (**(code **)(*piVar1 + 4))(iVar9,iVar8);
        iVar2 = param_1[0x35];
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
        if (piVar1 == (int *)param_1[0x36]) {
          cVar3 = (**(code **)(*param_1 + 0xcc))();
          if (cVar3 == '\0') {
            (**(code **)(*(int *)param_1[0x36] + 4))(iVar9 + 1,iVar6 + 1);
            (**(code **)(*(int *)param_1[0x36] + 0x14))(param_1[0x3e]);
            (*(code *)**(undefined4 **)param_1[0x36])();
            (**(code **)(*DAT_105831a8 + 0x60))();
            (**(code **)(*(int *)param_1[0x36] + 4))(iVar9,iVar6);
            (**(code **)(*(int *)param_1[0x36] + 0x14))(param_1[0x3f]);
            puVar7 = *(undefined4 **)param_1[0x36];
            goto LAB_102e4db7;
          }
          iVar6 = FUN_102d1a90();
          if (iVar6 == 0) {
LAB_102e4d0d:
            iVar6 = *(int *)param_1[0x36];
            puVar7 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(auStack_20);
            (**(code **)(iVar6 + 0x14))(*puVar7);
            (*(code *)**(undefined4 **)param_1[0x36])();
          }
          else {
            puVar7 = (undefined4 *)FUN_102d1a90();
            unaff_ESI = DAT_105831a4;
            iVar6 = *DAT_105831ac;
            apiStack_38[0] = DAT_105831ac;
            uVar4 = (**(code **)*puVar7)();
            uVar4 = (**(code **)(*unaff_ESI + 0x10))(uVar4);
            cVar3 = (**(code **)(iVar6 + 0x58))(uVar4);
            if (cVar3 == '\0') goto LAB_102e4d0d;
            (**(code **)(*(int *)param_1[0x36] + 0x14))(param_1[0x40]);
            (*(code *)**(undefined4 **)param_1[0x36])();
          }
        }
        else {
          puVar7 = (undefined4 *)*piVar1;
LAB_102e4db7:
          (*(code *)*puVar7)();
        }
        (**(code **)(*piVar1 + 0xc))(apiStack_38,auStack_20);
        iVar9 = iVar9 + local_2c[0];
      }
      iVar10 = iVar10 + 0xc;
      local_44 = local_44 + 1;
    } while (local_44 < param_1[0x3a]);
  }
  return;
}



void __thiscall FUN_102e4e20(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x388))(param_2);
  iVar1 = param_2 * 0xc;
  if ((*(int *)(param_1[0x37] + iVar1) != param_2) ||
     ((short)((int *)(param_1[0x37] + iVar1))[1] != param_3)) {
    *(int *)(iVar1 + param_1[0x37]) = param_2;
    *(short *)(param_1[0x37] + 4 + iVar1) = (short)param_3;
    (**(code **)(*param_1 + 0xf4))(0,0);
  }
  return;
}



undefined4 __thiscall FUN_102e4e80(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0xe8) <= param_2)) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xdc) + param_2 * 0xc);
}



void __thiscall FUN_102e4eb0(int *param_1,int param_2)

{
  if (param_2 != param_1[0x41]) {
    (**(code **)(*param_1 + 0x388))(param_2);
    if (-1 < param_1[0x41]) {
      *(undefined4 *)(param_1[0x37] + param_1[0x41] * 0xc) = 0;
    }
    if (-1 < param_2) {
      *(int *)(param_1[0x37] + param_2 * 0xc) = param_1[0x36];
    }
    param_1[0x41] = param_2;
  }
  return;
}



void __thiscall FUN_102e4f10(int *param_1,int param_2,int param_3)

{
  short *psVar1;
  
  if ((-1 < param_2) && (param_2 < param_1[0x3a])) {
    psVar1 = (short *)(param_1[0x37] + 4 + param_2 * 0xc);
    if (*psVar1 != param_3) {
      *psVar1 = (short)param_3;
                    // WARNING: Could not recover jumptable at 0x102e4f55. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0xf4))();
      return;
    }
  }
  return;
}



void __thiscall FUN_102e4f60(int param_1,int param_2,undefined2 param_3,undefined2 param_4)

{
  *(undefined2 *)(param_2 * 0xc + 6 + *(int *)(param_1 + 0xdc)) = param_3;
  *(undefined2 *)(param_2 * 0xc + 8 + *(int *)(param_1 + 0xdc)) = param_4;
  return;
}



void __thiscall FUN_102e4f90(int *param_1,int ***param_2)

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
  pppiStack_20 = (int ***)0x102e4fa3;
  FUN_102db850();
  if (param_1[0x45] != 0) {
    iVar3 = *param_1;
    ppiVar1 = *pppiVar2;
    pppiStack_1c = (int ***)0x102e4fba;
    pppiStack_1c = (int ***)(**(code **)(iVar3 + 0x54))();
    pppiStack_20 = (int ***)param_1[0x45];
    uStack_24 = 0x102e4fc8;
    uStack_24 = (*(code *)ppiVar1[3])();
    uStack_28 = 0x102e4fd3;
    (**(code **)(iVar3 + 0x330))();
  }
  pppiStack_1c = (int ***)0x102e4fdf;
  iVar3 = (**(code **)(*param_1 + 0x334))();
  if (iVar3 == 0) {
    iVar3 = *param_1;
    ppiVar1 = *pppiVar2;
    pppiStack_1c = (int ***)0x102e4ff1;
    pppiStack_1c = (int ***)(**(code **)(iVar3 + 0x54))();
    pppiStack_20 = (int ***)0x1039af40;
    uStack_24 = 0x102e4ffd;
    uStack_24 = (*(code *)ppiVar1[3])();
    uStack_28 = 0x102e5008;
    (**(code **)(iVar3 + 0x330))();
  }
  if ((*(char *)((int)param_1 + 0x11a) == '\0') && (*(char *)((int)param_1 + 0x11b) == '\0')) {
    pppiStack_1c = (int ***)&param_2;
    pppiStack_20 = (int ***)&uStack_8;
    uStack_24 = 0x102e5031;
    (**(code **)(*(int *)param_1[0x36] + 8))();
    uStack_24 = uStack_4;
    pppiStack_2c = (int ***)0x102e5048;
    uStack_28 = unaff_EBP;
    (**(code **)(*(int *)param_1[0x36] + 0x10))();
  }
  else {
    pppiStack_1c = (int ***)&uStack_8;
    pppiStack_20 = (int ***)&param_2;
    uStack_24 = 0x102e505b;
    FUN_102d0100();
    param_2 = (int ***)((int)param_2 - param_1[0x3c]);
    pppiStack_1c = (int ***)uStack_8;
    uStack_24 = 0x102e507c;
    pppiStack_20 = param_2;
    (**(code **)(*(int *)param_1[0x36] + 0x10))();
    pppiStack_2c = (int ***)0x102e5087;
    FUN_1031a5a0();
  }
  iVar3 = 0;
  if (0 < param_1[0x3a]) {
    iVar7 = 0;
    do {
      if ((*(int *)(param_1[0x37] + iVar7) != 0) && (iVar3 != param_1[0x41])) {
        *(int *)(param_1[0x37] + iVar7) = 0;
      }
      iVar3 = iVar3 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar3 < param_1[0x3a]);
  }
  iVar3 = *param_1;
  pppiStack_2c = pppiVar2;
  pcStack_30 = "Label.DisabledFgColor1";
  iStack_34 = (int)register0x00000010 + -0xc;
  uStack_38 = 0x102e50d3;
  puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x148))();
  uStack_38 = *puVar4;
  pppiStack_3c = (int ***)0x102e50e0;
  (**(code **)(iVar3 + 0x31c))();
  iVar3 = *param_1;
  pppiStack_3c = pppiVar2;
  pcStack_40 = "Label.DisabledFgColor2";
  pppiStack_44 = (int ***)&pppiStack_1c;
  pppiStack_48 = (int ***)0x102e50f7;
  puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x148))();
  pppiStack_48 = (int ***)*puVar4;
  pppiStack_4c = (int ***)0x102e5104;
  (**(code **)(iVar3 + 800))();
  iVar3 = *param_1;
  pppiStack_4c = pppiVar2;
  puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x148))(&pppiStack_2c,"Label.BgColor");
  (**(code **)(iVar3 + 0xd8))(*puVar4);
  iVar3 = *param_1;
  if (param_1[0x42] == 1) {
    pcVar8 = "Label.TextDullColor";
    ppppiVar5 = &pppiStack_44;
  }
  else if (param_1[0x42] == 2) {
    pcVar8 = "Label.TextBrightColor";
    ppppiVar5 = &pppiStack_48;
  }
  else {
    pcVar8 = "Label.TextColor";
    ppppiVar5 = &pppiStack_3c;
  }
  puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x148))(ppppiVar5,pcVar8,pppiVar2);
  (**(code **)(iVar3 + 0xdc))(*puVar4);
  piVar6 = (int *)(**(code **)(*param_1 + 0x148))(&pppiStack_4c,"Label.SelectedTextColor",pppiVar2);
  param_1[0x40] = *piVar6;
  return;
}



void __fastcall FUN_102e51a0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_102d0100(&local_18,local_8);
  local_18 = local_18 - *(int *)(param_1 + 0xf0);
  if (*(int *)(param_1 + 0xe8) == 1) {
    iVar2 = *(int *)(param_1 + 0x104);
    if (iVar2 == 0) {
      if ((*(char *)(param_1 + 0x11a) != '\0') || (*(char *)(param_1 + 0x11b) != '\0')) {
        piVar5 = &local_10;
        (**(code **)(**(int **)(param_1 + 0xd8) + 8))(&local_14,piVar5);
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x10))(piVar5,local_18);
        return;
      }
      puVar4 = &local_14;
      (**(code **)(**(int **)(param_1 + 0xd8) + 8))(&local_10);
      if ((int)puVar4 < local_18) {
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x10))(puVar4);
        return;
      }
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x10))(local_18,unaff_ESI);
      return;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x104);
  }
  if (-1 < iVar2) {
    iVar2 = 0;
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0xe8)) {
      iVar1 = 0;
      do {
        piVar5 = *(int **)(iVar1 + *(int *)(param_1 + 0xdc));
        if ((piVar5 != (int *)0x0) && (iVar3 != *(int *)(param_1 + 0x104))) {
          (**(code **)(*piVar5 + 0xc))(&local_10,&local_14);
          iVar2 = iVar2 + local_10;
        }
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + 0xc;
      } while (iVar3 < *(int *)(param_1 + 0xe8));
    }
    iVar2 = local_18 - iVar2;
    if (-1 < iVar2) {
      (**(code **)(**(int **)(param_1 + 0xd8) + 0xc))(local_4,local_c);
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x10))(iVar2,local_14);
    }
  }
  return;
}



void __fastcall FUN_102e5310(int param_1)

{
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
  return;
}



void __fastcall FUN_102e5330(undefined4 *param_1)

{
  *param_1 = vgui::Label::vftable;
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 0x18))(1);
  }
  FUN_100012f0(param_1[0x44]);
  FUN_100012f0(param_1[0x45]);
  FUN_101499e0();
  FUN_102da780();
  return;
}



void FUN_102e5380(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("Label");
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



undefined4 * __thiscall FUN_102e5400(undefined4 *param_1,byte param_2)

{
  *param_1 = vgui::Label::vftable;
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 0x18))(1);
  }
  FUN_100012f0(param_1[0x44]);
  FUN_100012f0(param_1[0x45]);
  FUN_101499e0();
  FUN_102da780();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



int __thiscall FUN_102e5460(int *param_1,undefined4 param_2,undefined2 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_1 + 0x37;
  iVar3 = FUN_100c9b20(param_1[0x3a]);
  iVar2 = iVar3 * 0xc;
  *(undefined4 *)(iVar2 + *piVar1) = param_2;
  *(undefined2 *)(iVar2 + 4 + *piVar1) = param_3;
  *(undefined2 *)(iVar2 + 6 + *piVar1) = 0xffff;
  *(undefined2 *)(iVar2 + 8 + *piVar1) = 0xffff;
  (**(code **)(*param_1 + 0xf4))(0,0);
  return iVar3;
}



undefined4 * __thiscall
FUN_102e54c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = vgui::Label::vftable;
  if (DAT_10583c80 == '\0') {
    DAT_10583c80 = '\x01';
    iVar1 = FUN_102dc8c0("Label");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1015cce0;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10583c81 == '\0') {
    DAT_10583c81 = '\x01';
    iVar1 = FUN_102e28e0("Label");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1015cce0;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10583c82 == '\0') {
    DAT_10583c82 = '\x01';
    iVar1 = FUN_102dc900("Label");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1015cce0;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10583c83 == '\0') {
    DAT_10583c83 = '\x01';
    FUN_102e5380("SetText",&LAB_101b0bf0,0,0,0,1,6,0,0,0);
  }
  if (DAT_10583c84 == '\0') {
    DAT_10583c84 = '\x01';
    FUN_102e5380("Hotkey",&LAB_102e4420,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583c85 == '\0') {
    DAT_10583c85 = '\x01';
    FUN_102e5380("DialogVariables",&LAB_102e4430,0,0,0,1,6,0,0,0);
  }
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x43] = 0xffffffff;
  FUN_102e3a70();
  iVar1 = FUN_10001310(100);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_1031a2c0(param_4);
  }
  param_1[0x36] = piVar3;
  (**(code **)(*piVar3 + 0x14))(0);
  FUN_102e3cb0(param_4);
  uVar2 = FUN_102e5460(param_1[0x36],0);
  param_1[0x41] = uVar2;
  return param_1;
}



int * __thiscall FUN_102e56e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102dd810(param_2,param_3);
  *param_1 = (int)vgui::Label::vftable;
  if (DAT_10583c80 == '\0') {
    DAT_10583c80 = '\x01';
    iVar1 = FUN_102dc8c0("Label");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_1015cce0;
    uVar2 = FUN_102dc8c0("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10583c81 == '\0') {
    DAT_10583c81 = '\x01';
    iVar1 = FUN_102e28e0("Label");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_1015cce0;
    uVar2 = FUN_102e28e0("Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10583c82 == '\0') {
    DAT_10583c82 = '\x01';
    iVar1 = FUN_102dc900("Label");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_1015cce0;
    uVar2 = FUN_102dc900("Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10583c83 == '\0') {
    DAT_10583c83 = '\x01';
    FUN_102e5380("SetText",&LAB_101b0bf0,0,0,0,1,6,0,0,0);
  }
  if (DAT_10583c84 == '\0') {
    DAT_10583c84 = '\x01';
    FUN_102e5380("Hotkey",&LAB_102e4420,0,0,0,0,0,0,0,0);
  }
  if (DAT_10583c85 == '\0') {
    DAT_10583c85 = '\x01';
    FUN_102e5380("DialogVariables",&LAB_102e4430,0,0,0,1,6,0,0,0);
  }
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x43] = -1;
  FUN_102e3a70();
  iVar1 = FUN_10001310(100);
  if (iVar1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_1031a330(param_4);
  }
  param_1[0x36] = (int)piVar3;
  (**(code **)(*piVar3 + 0x14))(0);
  (**(code **)(*(int *)param_1[0x36] + 0x68))(param_4,0);
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x370))(param_4);
  (**(code **)(iVar1 + 0x338))(uVar2);
  (**(code **)(*param_1 + 0xf4))(0,0);
  (**(code **)(*param_1 + 0x10))();
  iVar1 = FUN_102e5460(param_1[0x36],0);
  param_1[0x41] = iVar1;
  return param_1;
}



void __thiscall FUN_102e5950(int *param_1,undefined4 param_2)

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



void __thiscall FUN_102e59b0(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_2 != 0x40) {
    FUN_102d0ac0(param_2);
    return;
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0x350))();
  iVar3 = (**(code **)(*piVar2 + 0xc))();
  if (iVar3 != 0) {
    cVar1 = (**(code **)(*DAT_105831ac + 0x3c))(iVar3);
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*DAT_105831ac + 0xdc))(iVar3);
      if (cVar1 != '\0') {
        iVar4 = FUN_102c7000(0x20);
        if (iVar4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_102c7020("Hotkey");
        }
        (**(code **)(*param_1 + 0x88))(iVar3,uVar5,0);
        return;
      }
    }
  }
  FUN_102d0ac0(0x40);
  return;
}



void __thiscall FUN_102e5a50(int *param_1,undefined4 param_2,int param_3)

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
  FUN_102d0480();
  (**(code **)(*param_1 + 0xf4))(0,0);
  piVar7 = (int *)0x0;
  local_14 = (int *)0x0;
  iVar3 = FUN_102d0f30();
  if (0 < iVar3) {
    do {
      piVar4 = (int *)FUN_102d0f50(piVar7);
      if (piVar4 != (int *)0x0) {
        FUN_102d0180(&uStack_38,(int)register0x00000010 + -0x34,&iStack_28,&iStack_18);
        FUN_102d1480((int)register0x00000010 + -0x30,&iStack_20);
        FUN_102d14b0(&uStack_2c,&iStack_1c);
        iVar3 = FUN_102d14a0();
        if ((iVar3 == 1) || (iVar3 == 3)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if ((iVar3 == 2) || (bVar2 = false, iVar3 == 3)) {
          bVar2 = true;
        }
        iVar3 = FUN_102d1470();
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
        FUN_102d0130(uStack_38,iVar5,iVar6 - uStack_38,iVar3 - iVar5);
        (**(code **)(*piVar4 + 0xf4))(0,0);
        piVar7 = local_14;
      }
      piVar7 = (int *)((int)piVar7 + 1);
      local_14 = piVar7;
      iVar3 = FUN_102d0f30();
    } while ((int)piVar7 < iVar3);
  }
  (**(code **)(*param_1 + 0x10))();
  return;
}



void __thiscall FUN_102e5c10(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  (**(code **)(param_1[0x36] + 0x28))(param_2,0);
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if (iVar1 != 0) {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c7020("CurrentDefaultButtonSet");
    }
    uVar3 = (**(code **)(*DAT_105831b0 + 0x3c))(param_2);
    FUN_102c7fa0("button",uVar3);
    iVar1 = *param_1;
    uVar2 = (**(code **)(iVar1 + 0x94))(uVar2,0);
    (**(code **)(iVar1 + 0x88))(uVar2);
  }
  return;
}



void __thiscall FUN_102e5ca0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *DAT_105831ac;
  uVar2 = (**(code **)(*param_1 + 0x68))();
  uVar2 = (**(code **)(iVar1 + 0xd8))(param_2,uVar2);
                    // WARNING: Could not recover jumptable at 0x102e5cda. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(param_1[0x36] + 4))(uVar2);
  return;
}



void __fastcall FUN_102e5ce0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(param_1[0x36] + 8))();
  if (iVar1 != 0) {
    iVar1 = param_1[0x36];
    uVar2 = (**(code **)(iVar1 + 8))(1);
    (**(code **)(iVar1 + 0x28))(uVar2);
    return;
  }
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if (iVar1 != 0) {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c7020("FindDefaultButton");
    }
    iVar1 = *param_1;
    uVar2 = (**(code **)(iVar1 + 0x94))(uVar2,0);
    (**(code **)(iVar1 + 0x88))(uVar2);
  }
  return;
}



void __fastcall FUN_102e5d60(int param_1)

{
  (**(code **)**(undefined4 **)(param_1 + 0xd4))(1);
  return;
}



void FUN_102e5d70(void)

{
  FUN_1031e240();
  return;
}



void __thiscall FUN_102e5d80(int *param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int unaff_retaddr;
  
  iVar2 = (**(code **)(*DAT_105831bc + 0x40))(param_2,param_3);
  FUN_100012f0(param_1[0x3d]);
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar4 = FUN_10001310(pcVar3 + (1 - (int)(param_2 + 1)));
  param_1[0x3d] = iVar4;
  FUN_102c53f0(iVar4,param_2,pcVar3 + (1 - (int)(param_2 + 1)));
  param_1[0x3e] = unaff_retaddr;
  if (iVar2 != 0) {
    (**(code **)(*param_1 + 0x15c))(iVar2);
  }
  return;
}



void __fastcall FUN_102e5e00(int *param_1)

{
  int iVar1;
  
  if (param_1[0x3d] != 0) {
    iVar1 = (**(code **)(*DAT_105831bc + 0x40))(param_1[0x3d],param_1[0x3e]);
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 0x160))(iVar1);
    }
  }
  return;
}



void __thiscall FUN_102e5e40(int *param_1,undefined4 param_2)

{
  undefined4 unaff_ESI;
  
  (**(code **)(*param_1 + 0x300))(param_2,0,0);
  (**(code **)(*param_1 + 0x304))(param_2,unaff_ESI);
  return;
}



void FUN_102e5e70(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar2 = FUN_102d0f30();
  if (0 < iVar2) {
    do {
      piVar3 = (int *)FUN_102d0f50(iVar6);
      cVar1 = (**(code **)(*piVar3 + 0x164))();
      if (((cVar1 != '\0') &&
          (pcVar4 = (char *)(**(code **)(*piVar3 + 0x48))(), pcVar4 != (char *)0x0)) &&
         (*pcVar4 != '\0')) {
        iVar2 = *piVar3;
        uVar5 = FUN_102c7970(pcVar4,1);
        (**(code **)(iVar2 + 0x15c))(uVar5);
      }
      iVar6 = iVar6 + 1;
      iVar2 = FUN_102d0f30();
    } while (iVar6 < iVar2);
  }
  return;
}



void FUN_102e5ee0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar2 = FUN_102d0f30();
  if (0 < iVar2) {
    do {
      piVar3 = (int *)FUN_102d0f50(iVar6);
      cVar1 = (**(code **)(*piVar3 + 0x164))();
      if (((cVar1 != '\0') &&
          (pcVar4 = (char *)(**(code **)(*piVar3 + 0x48))(), pcVar4 != (char *)0x0)) &&
         (*pcVar4 != '\0')) {
        iVar2 = *piVar3;
        uVar5 = FUN_102c7970(pcVar4,1);
        (**(code **)(iVar2 + 0x160))(uVar5);
      }
      iVar6 = iVar6 + 1;
      iVar2 = FUN_102d0f30();
    } while (iVar6 < iVar2);
  }
  return;
}



void __fastcall FUN_102e5f50(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x102e5f58. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x308))();
  return;
}



undefined4 __thiscall FUN_102e5f60(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  pcVar4 = "BuildDialog";
  pcVar1 = (char *)FUN_102c6cb0();
  iVar2 = __stricmp(pcVar1,pcVar4);
  if (iVar2 != 0) {
    pcVar4 = "ControlFactory";
    pcVar1 = (char *)FUN_102c6cb0();
    iVar2 = __stricmp(pcVar1,pcVar4);
    if (iVar2 == 0) {
      iVar2 = *param_1;
      uVar3 = FUN_102c87e0("ControlName",&DAT_10372001);
      iVar2 = (**(code **)(iVar2 + 0x318))(uVar3);
      if (iVar2 != 0) goto LAB_102e5fc0;
    }
    uVar3 = FUN_102dc450(param_2);
    return uVar3;
  }
  iVar2 = FUN_10001310(0x304);
  if (iVar2 != 0) {
    uVar3 = FUN_102c7bf0("BuildGroupPtr",0);
    uVar3 = FUN_10321880(uVar3);
    FUN_102c8030("PanelPtr",uVar3);
    return 1;
  }
  iVar2 = 0;
LAB_102e5fc0:
  FUN_102c8030("PanelPtr",iVar2);
  return 1;
}



int __fastcall FUN_102e6020(int param_1)

{
  return param_1 + 0xd8;
}



void __fastcall FUN_102e6030(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102e603b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 0xd8) + 0x18))();
  return;
}



void __fastcall FUN_102e6040(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x102e604b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 0xd8) + 0x14))();
  return;
}



void __thiscall FUN_102e6050(int *param_1,int param_2)

{
  if (param_2 == 1) {
                    // WARNING: Could not recover jumptable at 0x102e6066. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x38))();
    return;
  }
  if (param_2 == -1) {
                    // WARNING: Could not recover jumptable at 0x102e6072. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x34))();
    return;
  }
  FUN_102d1040();
  return;
}



void __fastcall FUN_102e6080(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(param_1[0x36] + 0x1c))();
  if ((piVar1 != (int *)0x0) && (piVar1 != param_1)) {
    (**(code **)(*piVar1 + 0x30))(0);
    FUN_102d1460();
    return;
  }
  piVar1 = (int *)(**(code **)param_1[0x36])();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x30))(0);
    (**(code **)(*piVar1 + 0x170))();
  }
  FUN_102d1460();
  return;
}



void __thiscall FUN_102e60f0(int param_1,undefined4 param_2)

{
  FUN_102dbec0(param_2);
  (**(code **)(**(int **)(param_1 + 0xd4) + 0x14))(param_2);
  return;
}



void __thiscall FUN_102e6120(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*DAT_105831ac + 0x5c))(param_2);
  if (cVar1 == '\0') {
    param_2 = (**(code **)(param_1[0x36] + 0x20))(param_2,param_2);
  }
  uVar2 = (**(code **)*param_1)(param_2);
  FUN_102d1060(uVar2,param_2);
  return;
}



int __fastcall FUN_102e6170(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(**(code **)(param_1[0x36] + 0x1c))();
  if (piVar2 == param_1) {
    return 0;
  }
  if ((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 0xd0))(), cVar1 != '\0')) {
    iVar3 = FUN_10233740();
    return iVar3;
  }
  iVar3 = (**(code **)(*piVar2 + 0x40))();
  if (iVar3 == 0) {
                    // WARNING: Could not recover jumptable at 0x102e61c2. Too many branches
                    // WARNING: Treating indirect jump as call
    iVar3 = (**(code **)*piVar2)();
    return iVar3;
  }
  return iVar3;
}



int * __thiscall FUN_102e61d0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  cVar1 = (**(code **)(*param_1 + 0x80))();
  if ((cVar1 == '\0') || (cVar1 = (**(code **)(*param_1 + 0xcc))(), cVar1 == '\0')) {
    return (int *)0x0;
  }
  iVar4 = 0;
  iVar2 = FUN_102d0f30();
  if (0 < iVar2) {
    do {
      piVar3 = (int *)FUN_102d0f50(iVar4);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x134))(param_2);
      if (((piVar3 != (int *)0x0) && (cVar1 = (**(code **)(*piVar3 + 0x80))(), cVar1 != '\0')) &&
         (cVar1 = (**(code **)(*piVar3 + 0xcc))(), cVar1 != '\0')) {
        return piVar3;
      }
      iVar4 = iVar4 + 1;
      iVar2 = FUN_102d0f30();
    } while (iVar4 < iVar2);
  }
  return (int *)0x0;
}



void FUN_102e6270(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_102d3b10(param_1,0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 200))(param_2);
  }
  return;
}



void FUN_102e62a0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_102d3b10(param_1,0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(param_2);
  }
  return;
}



void __thiscall FUN_102e62d0(int *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_102d3b10(param_2,0);
  if (iVar1 == 0) {
    return;
  }
  if (*param_3 == '#') {
    iVar2 = (**(code **)(*DAT_105831b4 + 8))(param_3);
    if (iVar2 == 0) {
      return;
    }
    iVar3 = FUN_102c7000(0x20);
    if (iVar3 != 0) {
      uVar4 = FUN_102c84f0("SetText",&DAT_103ac2e0,iVar2);
      goto LAB_102e634a;
    }
  }
  else {
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 != 0) {
      uVar4 = FUN_102c8490("SetText",&DAT_103ac2e0,param_3);
      goto LAB_102e634a;
    }
  }
  uVar4 = 0;
LAB_102e634a:
  (**(code **)(*param_1 + 0x84))(iVar1,uVar4,0);
  return;
}



void __thiscall FUN_102e6370(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_102d3b10(param_2,0);
  if (iVar1 != 0) {
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_102c84f0("SetText",&DAT_103ac2e0,param_3);
    }
    (**(code **)(*param_1 + 0x84))(iVar1,uVar3,0);
  }
  return;
}



void __thiscall FUN_102e63d0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_102d3b10(param_2,0);
  if (iVar1 != 0) {
    iVar2 = FUN_102c7000(0x20);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_102c8550("SetState","state",param_3);
    }
    (**(code **)(*param_1 + 0x84))(iVar1,uVar3,0);
  }
  return;
}



undefined4 FUN_102e6430(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar2 = (int *)FUN_102d3b10(param_1,0);
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_102c7000(0x20);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_102c7020("GetState");
    }
    cVar1 = (**(code **)(*piVar2 + 0x2c))(uVar4);
    if (cVar1 != '\0') {
      uVar4 = FUN_102c7ae0("state",param_2);
      FUN_102c8290();
      return uVar4;
    }
  }
  return param_2;
}



undefined * __thiscall FUN_102e64a0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x32c))(param_2,&DAT_105850a8,0x1ff,param_3);
  return &DAT_105850a8;
}



void FUN_102e64d0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar2 = (int *)FUN_102d3b10(param_1,0);
  iVar3 = FUN_102c7000(0x20);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_102c7020("GetText");
  }
  iVar3 = param_3;
  if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x2c))(uVar4), cVar1 != '\0')) {
    param_4 = FUN_102c87e0(&DAT_103ac2e0,param_4);
  }
  FUN_102c53f0(param_2,param_4,iVar3);
  *(undefined1 *)(param_2 + -1 + param_3) = 0;
  FUN_102c8290();
  return;
}



void __fastcall FUN_102e6560(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1[0x3c] != 0) {
    iVar3 = *DAT_105831ac;
    uVar2 = (**(code **)*param_1)();
    uVar2 = (**(code **)*param_1)(param_1[0x3c],uVar2);
    (**(code **)(iVar3 + 0x94))(uVar2);
    iVar3 = *DAT_105831ac;
    iVar4 = 0;
    uVar2 = (**(code **)*param_1)();
    iVar3 = (**(code **)(iVar3 + 0x44))(uVar2);
    if (0 < iVar3) {
      do {
        iVar3 = *DAT_105831ac;
        iVar1 = *DAT_105831ac;
        uVar2 = (**(code **)*param_1)();
        uVar2 = (**(code **)*param_1)(iVar4,param_1[0x3c],uVar2);
        uVar2 = (**(code **)(iVar1 + 0x48))(uVar2);
        (**(code **)(iVar3 + 0x94))(uVar2);
        iVar3 = *DAT_105831ac;
        iVar4 = iVar4 + 1;
        uVar2 = (**(code **)*param_1)();
        iVar3 = (**(code **)(iVar3 + 0x44))(uVar2);
      } while (iVar4 < iVar3);
    }
  }
  return;
}



void __fastcall FUN_102e6640(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0xf0) == 0) {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 != 0) {
      uVar2 = FUN_102c7020("DialogVariables");
      *(undefined4 *)(param_1 + 0xf0) = uVar2;
      return;
    }
    *(undefined4 *)(param_1 + 0xf0) = 0;
  }
  return;
}



void FUN_102e6680(undefined4 param_1)

{
  FUN_102f5380(param_1);
  return;
}



void __fastcall FUN_102e66c0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = vgui::EditablePanel::vftable;
  FUN_100012f0(param_1[0x3d]);
  iVar1 = param_1[0x35];
  if (iVar1 != 0) {
    FUN_1031e340();
    FUN_100012f0(iVar1);
  }
  if (param_1[0x3c] != 0) {
    FUN_102c8290();
  }
  FUN_10321d40();
  FUN_102da780();
  return;
}



void __thiscall FUN_102e6720(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*(int *)param_1[0x35] + 0xc))(param_2,param_3,param_4);
  FUN_102e6560();
  (**(code **)(*param_1 + 0xf4))(0,0);
  return;
}



void __thiscall FUN_102e6760(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0xf0) == 0) {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c7020("DialogVariables");
    }
    *(undefined4 *)(param_1 + 0xf0) = uVar2;
  }
  FUN_102c7ea0(param_2,param_3);
  FUN_102e6560();
  return;
}



void __thiscall FUN_102e67b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0xf0) == 0) {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c7020("DialogVariables");
    }
    *(undefined4 *)(param_1 + 0xf0) = uVar2;
  }
  FUN_102c7f10(param_2,param_3);
  FUN_102e6560();
  return;
}



void __thiscall FUN_102e6800(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0xf0) == 0) {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c7020("DialogVariables");
    }
    *(undefined4 *)(param_1 + 0xf0) = uVar2;
  }
  FUN_102c7fa0(param_2,param_3);
  FUN_102e6560();
  return;
}



void __thiscall FUN_102e6850(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0xf0) == 0) {
    iVar1 = FUN_102c7000(0x20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102c7020("DialogVariables");
    }
    *(undefined4 *)(param_1 + 0xf0) = uVar2;
  }
  FUN_102c8010(param_2,param_3);
  FUN_102e6560();
  return;
}



void FUN_102e68a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("EditablePanel");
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
