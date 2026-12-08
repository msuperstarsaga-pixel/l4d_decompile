

undefined4 * __fastcall FUN_10154e20(undefined4 *param_1)

{
  FUN_10154ca0();
  *param_1 = &PTR_FUN_10403ce4;
  param_1[1] = &PTR_FUN_10403c34;
  param_1[2] = &PTR_LAB_10403bf8;
  param_1[3] = &PTR_LAB_10403be0;
  param_1[0x176] = &PTR_FUN_10403bd8;
  *(undefined1 *)(param_1 + 0x30c) = 0;
  param_1[0x303] = 0;
  param_1[0x304] = 0;
  param_1[0x305] = 0;
  return param_1;
}



void __thiscall
FUN_10154e70(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = param_1[0x76];
  if ((((uVar1 != 0xffffffff) &&
       (piVar4 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar4 != (int *)0x0)) &&
      (piVar4[1] == uVar1 >> 0xc)) && (*piVar4 != 0)) {
    iVar3 = param_1[param_1[0x308] + 0x2e2];
    if ((param_1[0x233] == 0) && (iVar2 = (**(code **)(*param_1 + 0x20))(), iVar2 != 0)) {
      FUN_10036090();
    }
    piVar4 = (int *)param_1[0x233];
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
  FUN_1003f690(param_2,param_3,param_4,param_5);
  return;
}



void __thiscall
FUN_10154f50(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            uint param_6,undefined4 param_7)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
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
  fVar2 = *(float *)(param_1 + 0xc2c);
  fVar4 = *(float *)(param_1 + 0xc2c) + 0.2;
  if (fVar4 == fVar2) {
    if (*(float *)(PTR_DAT_10503500 + 0xc) - fVar4 < 0.0) {
      local_58 = 0.0;
    }
    else {
      local_58 = 1.0;
    }
  }
  else {
    local_58 = (*(float *)(PTR_DAT_10503500 + 0xc) - fVar2) / (fVar4 - fVar2);
    if (local_58 <= 1.0) {
      if (local_58 < 0.0) {
        local_58 = 0.0;
      }
    }
    else {
      local_58 = 1.0;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x1dc);
  local_58 = 1.0 - local_58;
  local_60 = *(float *)(param_1 + 0xc0c) * local_58;
  local_5c = *(float *)(param_1 + 0xc10) * local_58;
  local_58 = local_58 * *(float *)(param_1 + 0xc14);
  if (((uVar3 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar3 >> 0xc)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *piVar1;
  }
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 0.0;
  if (iVar5 != 0) {
    (**(code **)(*(int *)(iVar5 + 4) + 0x34))
              (0,0xffffffff,0x7ff00,*(undefined4 *)(PTR_DAT_10503500 + 0xc));
    FUN_10036210(*(undefined4 *)(param_1 + 0xc28),auStack_30);
    FUN_1034a440(param_1 + 0xc00,auStack_30,&local_54);
  }
  FUN_1014ff80(param_2,param_3,param_4,param_5,param_6,param_7);
  if (iVar5 != 0) {
    FUN_1034a440(param_1 + 0xc18,
                 *(int *)(param_1 + 0xb8c + *(int *)(param_1 + 0xc24) * 4) * 0x30 +
                 *(int *)(param_1 + 0x660),&fStack_3c);
    local_60 = local_54 - fStack_3c;
    local_5c = local_50 - fStack_38;
    local_58 = local_4c - fStack_34;
    fStack_48 = local_60;
    fStack_44 = local_5c;
    fStack_40 = local_58;
    FUN_1004a070(&local_54);
    *(float *)(param_1 + 0xc0c) = fStack_48;
    *(float *)(param_1 + 0xc10) = fStack_44;
    *(float *)(param_1 + 0xc14) = fStack_40;
  }
  iVar5 = 0;
  if (0 < *(int *)(*param_2 + 0x9c)) {
    iVar6 = 0;
    do {
      if ((*(uint *)(param_2[0xb] + iVar5 * 4) & param_6) != 0) {
        iVar7 = *(int *)(param_1 + 0x660) + iVar6;
        FUN_1034a5e0(iVar7,3,&fStack_48);
        fStack_48 = fStack_48 + local_60;
        fStack_44 = fStack_44 + local_5c;
        fStack_40 = fStack_40 + local_58;
        FUN_1034a600(&fStack_48,3,iVar7);
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x30;
    } while (iVar5 < *(int *)(*param_2 + 0x9c));
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_10155250(undefined4 param_1)

{
  int iVar1;
  
  FUN_10150400();
  iVar1 = FUN_10151c20(DAT_10592db8);
  *(undefined4 *)(DAT_10592dac + iVar1 * 8) = param_1;
  *(undefined4 *)(DAT_10592dac + 4 + iVar1 * 8) = *(undefined4 *)(PTR_DAT_10503500 + 0x18);
  return;
}



void __fastcall FUN_101552f0(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)((int)param_1 + 0xb1) = 1;
  *param_1 = 0x3f800000;
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f800000;
  FUN_1034af10(param_1 + 6);
  FUN_1034af10(param_1 + 0x12);
  param_1[0x1e] = 0xffffffff;
  param_1[0x1f] = 0xffffffff;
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
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)((int)param_1 + 0xb2) = 0;
  return;
}



int FUN_10155390(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  iVar2 = *(short *)(param_4 + 0x1a) * 100;
  iVar3 = *(short *)(param_4 + 0x18) * 0x34;
  iVar1 = (**(code **)(*DAT_10591b18 + 0xd8))(param_1,iVar2 + 0x1c + iVar3);
  FUN_102daf70(iVar1,param_4,0x1c);
  FUN_102daf70(iVar1 + 0x1c,unaff_retaddr,iVar3);
  FUN_102daf70(*(short *)(iVar1 + 0x18) * 0x34 + 0x1c + iVar1,param_1,iVar2);
  return iVar1;
}



void FUN_10155400(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_retaddr;
  
  iVar2 = (**(code **)(*DAT_1054ca28 + 0x10))(param_3);
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*DAT_10591b18 + 0x98))(iVar2);
    cVar1 = (**(code **)(*piVar3 + 8))();
    while (cVar1 == '\0') {
      uVar4 = (**(code **)(*piVar3 + 4))();
      iVar2 = FUN_102da170(uVar4,"animatedfriction");
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 0x2c))(unaff_retaddr + 0x2ac,0);
      }
      else {
        (**(code **)(*piVar3 + 0x24))();
      }
      cVar1 = (**(code **)(*piVar3 + 8))();
    }
    (**(code **)(*DAT_10591b18 + 0xa0))(piVar3);
  }
  return;
}



void FUN_101554a0(int *param_1,int param_2,int param_3,undefined4 param_4)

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
      FUN_10028100(local_c,local_24,*piVar3 * 0x30 + param_2,*piVar3 * 0x30 + param_3,param_4);
      (**(code **)(*(int *)*piVar2 + 0xec))(local_18,local_24);
      (**(code **)(*(int *)*piVar2 + 0xd4))(auStack_14,auStack_20);
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar1 < *param_1);
  }
  return;
}



void FUN_10155540(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 != 0) {
    iVar1 = 0;
    if (0 < *param_1) {
      piVar2 = param_1 + 7;
      do {
        (**(code **)(*DAT_10591b1c + 0x58))(*piVar2);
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
          (**(code **)(*DAT_10591b1c + 0x28))(*piVar2);
        }
        *piVar2 = 0;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *param_1);
    }
    (**(code **)(*DAT_10591b1c + 0x60))(param_1[2]);
    param_1[2] = 0;
    *param_1 = 0;
  }
  return;
}



int FUN_101555d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_retaddr;
  undefined4 uStack_64c;
  undefined1 auStack_63e [1598];
  
  uStack_64c = param_3;
  iVar5 = 0;
  piVar2 = (int *)(**(code **)(*DAT_10591b18 + 0x98))();
  cVar1 = (**(code **)(*piVar2 + 8))();
  if (cVar1 == '\0') {
    iVar5 = 0;
    do {
      uVar3 = (**(code **)(*piVar2 + 4))();
      iVar4 = FUN_102da170(uVar3,"solid");
      if (iVar4 == 0) {
        (**(code **)(*piVar2 + 0xc))(auStack_63e + -6,0);
        if (iVar5 < 0x18) {
          uVar3 = FUN_1002a180(param_1,&uStack_64c);
          *(undefined4 *)(unaff_retaddr + iVar5 * 4) = uVar3;
          iVar5 = iVar5 + 1;
        }
      }
      else {
        (**(code **)(*piVar2 + 0x24))();
      }
      cVar1 = (**(code **)(*piVar2 + 8))();
    } while (cVar1 == '\0');
  }
  (**(code **)(*DAT_10591b18 + 0xa0))(piVar2);
  return iVar5;
}



void FUN_10155690(int *param_1,undefined4 param_2,float *param_3,float *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float fStack_8;
  float fStack_4;
  
  FUN_1034b160(&local_24,&local_18);
  iVar4 = 0;
  if (0 < *param_1) {
    piVar3 = param_1;
    do {
      piVar3 = piVar3 + 6;
      (**(code **)(*(int *)*piVar3 + 0xc0))(&local_c,0);
      iVar1 = *DAT_10591b18;
      uVar2 = (**(code **)(*(int *)*piVar3 + 0x128))();
      fVar5 = (float10)(**(code **)(iVar1 + 0xd4))(uVar2);
      fVar6 = (float10)local_c + fVar5;
      if (fVar6 < (float10)local_18) {
        fVar6 = (float10)local_18;
      }
      local_18 = (float)fVar6;
      fVar6 = (float10)local_c - fVar5;
      if ((float10)local_24 < fVar6) {
        fVar6 = (float10)local_24;
      }
      local_24 = (float)fVar6;
      fVar6 = (float10)fStack_8 + fVar5;
      if (fVar6 < (float10)local_14) {
        fVar6 = (float10)local_14;
      }
      local_14 = (float)fVar6;
      fVar6 = (float10)fStack_8 - fVar5;
      if ((float10)local_20 < fVar6) {
        fVar6 = (float10)local_20;
      }
      local_20 = (float)fVar6;
      fVar6 = (float10)fStack_4 + fVar5;
      if (fVar6 < (float10)local_10) {
        fVar6 = (float10)local_10;
      }
      local_10 = (float)fVar6;
      fVar5 = (float10)fStack_4 - fVar5;
      if ((float10)local_1c < fVar5) {
        fVar5 = (float10)local_1c;
      }
      iVar4 = iVar4 + 1;
      local_1c = (float)fVar5;
    } while (iVar4 < *param_1);
  }
  *param_3 = local_24;
  param_3[1] = local_20;
  param_3[2] = local_1c;
  *param_4 = local_18;
  param_4[1] = local_14;
  param_4[2] = local_10;
  return;
}



undefined4 FUN_101557f0(int *param_1)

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



int * FUN_10155830(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *unaff_ESI;
  
  iVar2 = FUN_10046e90(0x620);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_1006fba0();
  }
  cVar1 = (**(code **)(*piVar3 + 0x164))("sprites/blueglow1.vmt",0);
  if (cVar1 == '\0') {
    (**(code **)(piVar3[2] + 4))();
    return (int *)0x0;
  }
  FUN_100192f0(0x10000000);
  FUN_1004f230(unaff_ESI,0);
  (**(code **)(piVar3[2] + 0x14))(0);
  uVar4 = (**(code **)(*unaff_ESI + 0x2c))();
  FUN_1004a070(uVar4);
  piVar3[0x177] = (int)unaff_ESI;
  piVar3[0x178] = 0x40000000;
  piVar3[0x17e] = 0;
  *(undefined1 *)(piVar3 + 0x186) = 0;
  piVar3[0x17a] = 0x3ff33333;
  piVar3[0x17b] = 0x3dcccccd;
  piVar3[0x17d] = 0x3f800000;
  piVar3[0x17f] = 0;
  piVar3[0x179] = 0;
  piVar3[0x17c] = 0;
  FUN_1001ae20(piVar3);
  return piVar3;
}



void FUN_10155920(int *param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  ushort uVar2;
  int in_EAX;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 local_44;
  int iStack_10;
  int iStack_c;
  
  iVar1 = *(int *)param_3[2];
  if (0 < param_5) {
    piVar4 = param_2 + 8;
    iVar5 = param_5;
    do {
      *piVar4 = -1;
      piVar4 = piVar4 + 6;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (0 < in_EAX) {
    psVar7 = (short *)(param_6 + 0x62);
    do {
      param_2[*psVar7 * 6 + 8] = (int)psVar7[-1];
      FUN_1034a5e0(psVar7 + -0x19,3,param_2 + *psVar7 * 6 + 3);
      psVar7 = psVar7 + 0x32;
      in_EAX = in_EAX + -1;
    } while (in_EAX != 0);
  }
  local_44 = 0;
  if (param_5 < 1) {
    *param_2 = param_5;
    return;
  }
  piVar6 = param_2 + 0x93;
  piVar8 = (int *)(param_4 + 0x18);
  piVar4 = param_2;
  do {
    piVar9 = piVar4 + 6;
    *piVar6 = (int)(short)piVar8[6];
    *piVar8 = iVar1 + 0xc;
    piVar8[1] = *param_3;
    piVar10 = piVar8 + -6;
    piVar3 = (int *)(**(code **)(*param_1 + 0x1c))
                              (*(undefined4 *)
                                (*(int *)(param_3[1] + 4) + *(short *)((int)piVar8 + 0x1a) * 4),
                               piVar8[5],&DAT_105ebd0c,&DAT_105ebd18,piVar10);
    *piVar9 = (int)piVar3;
    (**(code **)(*piVar3 + 0x50))(piVar10);
    iVar5 = piVar4[8];
    FUN_1034a5c0(*piVar6 * 0x30 + *(int *)(iStack_c + 0x2c),(int)register0x00000010 + -0x48);
    if (-1 < iVar5) {
      (**(code **)(**(int **)(iStack_10 + (iVar5 * 3 + 3) * 8) + 0xe0))
                ((int)register0x00000010 + -0x54,piVar4 + 3);
      FUN_1034a600((int)register0x00000010 + -0x54,3,(int)register0x00000010 + -0x48);
    }
    (**(code **)(*(int *)*piVar9 + 0xbc))((int)register0x00000010 + -0x48,1);
    piVar4 = (int *)*piVar9;
    uVar2 = (**(code **)(*piVar4 + 0x4c))();
    (**(code **)(*piVar4 + 0x48))(uVar2 | 8);
    local_44 = local_44 + 1;
    piVar6 = piVar6 + 1;
    piVar8 = piVar8 + 0xd;
    piVar4 = piVar9;
  } while (local_44 < param_5);
  *param_2 = param_5;
  return;
}



void FUN_10155af0(undefined4 param_1,ushort *param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *unaff_EDI;
  int iVar9;
  undefined1 auStack_12 [2];
  
  if (((param_2 != (ushort *)0x0) && (iVar4 = (**(code **)(*DAT_10591b10 + 0x2c))(), iVar4 == 0)) &&
     (piVar5 = (int *)(**(code **)(*DAT_10591b10 + 0x28))(param_3,*param_2 & 0x7fff),
     piVar5 != (int *)0x0)) {
    bVar2 = false;
    piVar6 = (int *)(**(code **)(*DAT_10591b18 + 0x98))(param_2);
    cVar3 = (**(code **)(*piVar6 + 8))();
    while (cVar3 == '\0') {
      uVar7 = (**(code **)(*piVar6 + 4))();
      iVar4 = FUN_102da170(uVar7,"collisionrules");
      if (iVar4 == 0) {
        (**(code **)(*piVar6 + 0x28))(auStack_12 + -6,0);
        bVar2 = true;
      }
      else {
        (**(code **)(*piVar6 + 0x24))();
      }
      cVar3 = (**(code **)(*piVar6 + 8))();
    }
    (**(code **)(*DAT_10591b18 + 0xa0))(piVar6);
    if (!bVar2) {
      iVar4 = *unaff_EDI;
      iVar9 = 0;
      if (0 < iVar4) {
        do {
          iVar1 = iVar9 + 1;
          iVar8 = iVar1;
          if (iVar1 < iVar4) {
            do {
              (**(code **)*piVar5)(iVar9,iVar8);
              iVar8 = iVar8 + 1;
            } while (iVar8 < *unaff_EDI);
          }
          iVar4 = *unaff_EDI;
          iVar9 = iVar1;
        } while (iVar1 < iVar4);
      }
      iVar4 = 0;
      if (0 < *unaff_EDI) {
        piVar6 = unaff_EDI + 8;
        do {
          if (-1 < *piVar6) {
            (**(code **)(*piVar5 + 4))(iVar4,*piVar6);
          }
          iVar4 = iVar4 + 1;
          piVar6 = piVar6 + 6;
        } while (iVar4 < *unaff_EDI);
      }
    }
  }
  return;
}



void FUN_10155c30(int *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  
  FUN_10155af0(param_1,param_2,param_3);
  iVar3 = 0;
  piVar4 = param_1;
  if (0 < *param_1) {
    do {
      piVar4 = piVar4 + 6;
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



undefined4 FUN_10155ce0(int param_1,int param_2,int param_3)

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
    FUN_1034a440(iVar1,*(int *)(param_1 + 0x24c + *(int *)(iVar1 + 0x14) * 4) * 0x30 +
                       *(int *)(param_2 + 4),auStack_a + -6);
    FUN_1034a600(auStack_a + -6,3,*(int *)(param_2 + 4) + iVar2);
  }
  return 1;
}



int * FUN_10155d80(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined **ppuStack_2c;
  undefined4 uStack_28;
  int *piStack_4;
  
  uStack_28 = 0x5f0;
  ppuStack_2c = (undefined **)0x10155d8e;
  iVar2 = FUN_10046e90();
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    uStack_28 = 0x10155d9c;
    piVar3 = (int *)FUN_10074930();
  }
  uStack_28 = 0;
  ppuStack_2c = (undefined **)0x0;
  cVar1 = (**(code **)(*piVar3 + 0x164))();
  if (cVar1 == '\0') {
    (**(code **)(piVar3[2] + 4))();
    return (int *)0x0;
  }
  FUN_10048910();
  FUN_100192f0(0x8000000);
  FUN_1004f230(piStack_4,0);
  if (piStack_4 == (int *)0x0) {
    piVar3[0x179] = -1;
  }
  else {
    piVar4 = (int *)(**(code **)(*piStack_4 + 8))();
    piVar3[0x179] = *piVar4;
  }
  (**(code **)(piVar3[2] + 0x14))(0);
  uVar5 = (**(code **)(*piStack_4 + 0x2c))();
  FUN_1004a070(uVar5);
  uVar5 = (**(code **)(*piStack_4 + 0x2c))();
  FUN_101a22b0();
  ppuStack_2c = &PTR_FUN_103c6108;
  FUN_101a26e0(uVar5);
  ppuStack_2c = &PTR_FUN_103c6120;
  uVar5 = FUN_10048000("General.BurningFlesh",0,0,0);
  FUN_1015ea50(&ppuStack_2c,uVar5);
  (**(code **)(*piVar3 + 0x1bc))(*(float *)(PTR_DAT_10503500 + 0xc) + 7.0);
  FUN_101a22e0();
  return piVar3;
}



void __thiscall FUN_10155eb0(undefined1 *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  
  uVar1 = FUN_1016d6e0();
  *param_1 = uVar1;
  if (*(int *)(DAT_1053a6ec + 0x30) == 0) {
    iVar2 = FUN_102da170(param_2,"d3_citadel_03");
    if (((iVar2 == 0) || (iVar2 = FUN_102da170(param_2,"d3_citadel_04"), iVar2 == 0)) ||
       (iVar2 = FUN_102da170(param_2,"d3_citadel_05"), iVar2 == 0)) goto LAB_10155f3d;
    pcVar3 = "d3_breen_01";
  }
  else {
    iVar2 = FUN_102da170(param_2,"ep1_citadel_02");
    if ((iVar2 == 0) || (iVar2 = FUN_102da170(param_2,"ep1_citadel_02b"), iVar2 == 0))
    goto LAB_10155f3d;
    pcVar3 = "ep1_citadel_03";
  }
  iVar2 = FUN_102da170(param_2,pcVar3);
  if (iVar2 != 0) {
    return;
  }
LAB_10155f3d:
  *param_1 = 0;
  return;
}



void FUN_10155f50(int *param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int in_EAX;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  undefined4 *puVar7;
  int local_bc;
  undefined1 local_b4 [24];
  undefined1 local_9c [48];
  undefined4 local_6c [12];
  int local_3c;
  int local_38;
  undefined1 local_34 [12];
  float local_28;
  float local_18;
  float local_8;
  undefined1 local_2;
  
  if (0 < in_EAX) {
    psVar5 = (short *)(param_4 + 0x62);
    local_bc = in_EAX;
    do {
      FUN_101552f0();
      FUN_102daf70(local_34,psVar5 + -0x31,0x30);
      if (0.0 < *(float *)(param_3 + 0x30)) {
        local_28 = *(float *)(param_3 + 0x30) * local_28;
        local_18 = *(float *)(param_3 + 0x30) * local_18;
        local_8 = *(float *)(param_3 + 0x30) * local_8;
      }
      sVar1 = *psVar5;
      sVar2 = psVar5[-1];
      local_2 = 1;
      psVar6 = psVar5 + -0x19;
      puVar7 = local_6c;
      local_3c = (int)sVar2;
      local_38 = (int)sVar1;
      for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *(undefined4 *)psVar6;
        psVar6 = psVar6 + 2;
        puVar7 = puVar7 + 1;
      }
      FUN_1034af10(local_9c);
      iVar4 = param_2 + sVar1 * 0x18;
      uVar3 = (**(code **)(*param_1 + 0x3c))
                        (*(undefined4 *)(iVar4 + 0x18),
                         *(undefined4 *)(param_2 + (sVar2 * 3 + 3) * 8),*(undefined4 *)(param_2 + 8)
                         ,local_b4);
      psVar5 = psVar5 + 0x32;
      local_bc = local_bc + -1;
      *(undefined4 *)(iVar4 + 0x1c) = uVar3;
    } while (local_bc != 0);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_10156070(undefined4 param_1,ushort *param_2)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int unaff_EDI;
  int *piVar8;
  ushort *puVar9;
  ushort *puVar10;
  undefined1 *puStack_1564;
  undefined1 *puStack_1560;
  undefined1 auStack_1558 [4];
  undefined1 auStack_1554 [4];
  undefined1 auStack_1550 [16];
  undefined2 uStack_1540;
  undefined2 uStack_153e;
  undefined1 auStack_1538 [108];
  int iStack_14cc;
  int iStack_14c8;
  undefined1 auStack_14c4 [60];
  undefined1 auStack_1488 [40];
  short asStack_1460 [4];
  int aiStack_1458 [299];
  undefined1 auStack_fac [8];
  undefined1 auStack_fa4 [1016];
  undefined1 auStack_bac [524];
  undefined2 uStack_9a0;
  int aiStack_99c [13];
  undefined1 auStack_968 [4];
  undefined1 auStack_964 [2392];
  undefined4 uStack_c;
  ushort *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1015607a;
  puVar10 = param_2;
  piVar3 = (int *)(**(code **)(*DAT_10591b18 + 0x98))(param_2);
  puStack_1564 = (undefined1 *)0x0;
  FUN_102daf40(auStack_1554,0,0x1c);
  cVar1 = (**(code **)(*piVar3 + 8))();
  puVar9 = param_2;
  if (cVar1 == '\0') {
    puStack_1560 = auStack_964;
    piVar6 = aiStack_1458;
    do {
      uVar4 = (**(code **)(*piVar3 + 4))();
      iVar5 = FUN_102da170(uVar4,"solid");
      if (iVar5 == 0) {
        (**(code **)(*piVar3 + 0xc))(auStack_fa4,&PTR_PTR_10509df4);
        sVar2 = FUN_1002a180(puStack_8,auStack_fac);
        *(short *)(piVar6 + 1) = sVar2;
        if (sVar2 < 0) {
          Msg("ParseRagdollIntoCache:  Couldn\'t Lookup Bone %s\n",auStack_fac);
        }
        else {
          *(undefined2 *)((int)piVar6 + 6) = uStack_9a0;
          iVar5 = (**(code **)(*DAT_10591b20 + 0xc))(auStack_bac);
          *piVar6 = iVar5;
          if (iVar5 < 0) {
            iVar5 = (**(code **)(*DAT_10591b20 + 0xc))("default");
            *piVar6 = iVar5;
          }
          puVar10 = (ushort *)((int)puVar10 + 1);
          piVar7 = aiStack_99c;
          piVar8 = piVar6 + -0xb;
          for (iVar5 = 0xb; iVar5 != 0; iVar5 = iVar5 + -1) {
            *piVar8 = *piVar7;
            piVar7 = piVar7 + 1;
            piVar8 = piVar8 + 1;
          }
          piVar6 = piVar6 + 0xd;
          puVar9 = puStack_8;
        }
      }
      else {
        iVar5 = FUN_102da170(uVar4,"ragdollconstraint");
        if (iVar5 == 0) {
          (**(code **)(*piVar3 + 0x14))(auStack_1538,0);
          if (((iStack_14c8 != iStack_14cc) && (-1 < iStack_14c8)) && (-1 < iStack_14cc)) {
            FUN_102daf70(unaff_EDI,auStack_14c4,0x30);
            *(short *)(unaff_EDI + 0x60) = (short)iStack_14cc;
            sVar2 = asStack_1460[iStack_14cc * 0x1a];
            *(short *)(unaff_EDI + 0x62) = (short)iStack_14c8;
            FUN_100278d0(uStack_c,(int)asStack_1460[iStack_14c8 * 0x1a],(int)sVar2,unaff_EDI + 0x30)
            ;
            unaff_EDI = unaff_EDI + 100;
          }
        }
        else {
          iVar5 = FUN_102da170(uVar4,"collisionrules");
          if (iVar5 == 0) {
            puStack_1560 = (undefined1 *)
                           (**(code **)(*DAT_10591b10 + 0x28))(param_2,*puVar9 & 0x7fff);
            puStack_1564 = &DAT_00000001;
            (**(code **)(*piVar3 + 0x28))(&puStack_1564,0);
            puStack_1560 = puStack_1564;
          }
          else {
            iVar5 = FUN_102da170(uVar4,"animatedfriction");
            if (iVar5 == 0) {
              (**(code **)(*piVar3 + 0x2c))(auStack_1550,0);
            }
            else {
              (**(code **)(*piVar3 + 0x24))();
            }
          }
        }
      }
      cVar1 = (**(code **)(*piVar3 + 8))();
    } while (cVar1 == '\0');
  }
  (**(code **)(*DAT_10591b18 + 0xa0))(piVar3,puVar10);
  uStack_1540 = 0;
  uStack_153e = (undefined2)unaff_EDI;
  FUN_10155390(puVar9,auStack_1488,auStack_968,auStack_1558);
  return;
}



void FUN_10156340(int *param_1,int param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_ESI;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  *unaff_ESI = 0;
  unaff_ESI[2] = 0;
  *(undefined1 *)(unaff_ESI + 1) = *(undefined1 *)(param_2 + 0x34);
  _memset(unaff_ESI + 3,0,0x240);
  unaff_ESI[0xab] = 0;
  unaff_ESI[0xac] = 0;
  unaff_ESI[0xad] = 0;
  unaff_ESI[0xae] = 0;
  unaff_ESI[0xaf] = 0;
  puVar1 = *(ushort **)(param_2 + 4);
  if ((puVar1 != (ushort *)0x0) && ((*puVar1 & 0x7fff) < 0x19)) {
    if (*(int *)(puVar1 + 6) == 0) {
      FUN_10156070(*(undefined4 *)(param_2 + 8),puVar1,*(undefined4 *)(param_2 + 0xc));
    }
    local_4 = 0x40400000;
    local_c = 0;
    local_8 = 0xf;
    uVar2 = (**(code **)(*param_1 + 0x5c))(&local_c);
    unaff_ESI[2] = uVar2;
    FUN_10155920(param_1);
    FUN_10155f50(param_1);
  }
  return;
}



undefined4 FUN_10156440(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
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
  
  piVar1 = param_1;
  FUN_10156340(param_3,param_2);
  iVar2 = *param_1;
  if (iVar2 == 0) {
    return 0;
  }
  local_28 = *(int *)(param_2 + 0x28);
  param_1 = (int *)0x0;
  iVar4 = 0;
  piVar3 = piVar1;
  if (0 < iVar2) {
    do {
      piVar3 = piVar3 + 6;
      fVar5 = (float10)(**(code **)(*(int *)*piVar3 + 0x74))();
      fVar6 = (float10)(float)param_1;
      iVar4 = iVar4 + 1;
      param_1 = (int *)(float)(fVar5 + fVar6);
    } while (iVar4 < *piVar1);
    if ((float10)1 < fVar5 + fVar6) goto LAB_101564b5;
  }
  param_1 = (int *)0x3f800000;
LAB_101564b5:
  local_18 = *(float *)(param_2 + 0x1c);
  local_14 = *(float *)(param_2 + 0x20);
  local_10 = *(float *)(param_2 + 0x24);
  local_24 = *(float *)(param_2 + 0x10);
  local_20 = *(float *)(param_2 + 0x14);
  local_1c = *(float *)(param_2 + 0x18);
  if ((-1 < local_28) && (local_28 < *piVar1)) {
    iVar2 = local_28 * 3;
    (**(code **)(*(int *)piVar1[(iVar2 + 3) * 2] + 0xf0))(&local_18);
    (**(code **)(*(int *)piVar1[(iVar2 + 3) * 2] + 0xc0))(&local_28,0);
  }
  if ((((local_24 != DAT_105ebd0c) || (local_20 != DAT_105ebd10)) || (local_1c != DAT_105ebd14)) &&
     (iVar4 = 0, iVar2 = local_28, piVar3 = piVar1, 0 < *piVar1)) {
    do {
      piVar3 = piVar3 + 6;
      if (iVar2 != iVar4) {
        fVar6 = (float10)(**(code **)(*(int *)*piVar3 + 0x74))();
        fVar6 = fVar6 / (float10)(float)param_1;
        fStack_c = (float)((float10)local_18 * fVar6);
        fStack_8 = (float)((float10)local_14 * fVar6);
        fStack_4 = (float)(fVar6 * (float10)local_10);
        (**(code **)(*(int *)*piVar3 + 0xf4))(&fStack_c,&local_24);
        iVar2 = local_28;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar1);
  }
  return 1;
}



void __thiscall FUN_101565b0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
  
  iVar4 = ___RTDynamicCast(param_1,0,&PTR_PTR_104fb188,&PTR_PTR_104fde34,0);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x900) = 0;
    *(undefined4 *)(iVar4 + 0x904) = 0;
    *(undefined4 *)(iVar4 + 0x908) = 0;
    *(undefined4 *)(iVar4 + 0x90c) = 0;
    *(undefined4 *)(iVar4 + 0x910) = 0;
    if (param_2 != (int *)0x0) {
      cVar3 = (**(code **)(*param_2 + 0x220))();
      if (cVar3 != '\0') {
        fVar7 = (float10)FUN_101fffe0();
        *(float *)(iVar4 + 0x908) = (float)fVar7;
        fVar7 = (float10)FUN_101fba70();
        *(float *)(iVar4 + 0x910) = (float)fVar7;
      }
    }
  }
  uVar2 = param_2[0x167];
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
    iVar5 = ___RTDynamicCast(*piVar1,0,&PTR_PTR_104fb16c,&PTR_PTR_104fd6a8,0);
    if (iVar5 != 0) {
      uVar6 = FUN_10155d80(iVar4,iVar5,0,0,0);
      FUN_1001ae20(uVar6);
    }
  }
  return;
}



void __thiscall FUN_10156690(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar3 = *(uint *)(param_2 + 0x59c);
  if ((((uVar3 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar3 >> 0xc)) &&
     (((*piVar1 != 0 &&
       (iVar5 = ___RTDynamicCast(*piVar1,0,&PTR_PTR_104fb16c,&PTR_PTR_10500ac4,0), iVar5 != 0)) &&
      (iVar6 = ___RTDynamicCast(param_1,0,&PTR_PTR_104fb188,&PTR_PTR_104fde34,0), iVar6 != 0)))) {
    uVar2 = *(undefined4 *)(iVar5 + 0x5dc);
    *(undefined4 *)(iVar6 + 0x8f8) = uVar2;
    iVar6 = FUN_10155830(iVar6,uVar2);
    if (iVar6 != 0) {
      FUN_10048c00(*(undefined1 *)(iVar5 + 0x11b),0);
      FUN_10048c50(*(undefined1 *)(iVar5 + 0x11a),0x7f7fffff,0);
      if (*(char *)(iVar6 + 0x5c) != -1) {
        *(undefined1 *)(iVar6 + 0x5c) = 0xff;
      }
      if (*(char *)(iVar6 + 0x5d) != -1) {
        *(undefined1 *)(iVar6 + 0x5d) = 0xff;
      }
      if (*(char *)(iVar6 + 0x5e) != -1) {
        *(undefined1 *)(iVar6 + 0x5e) = 0xff;
      }
      FUN_1004c300(0xff);
      FUN_1004c300(0);
      *(undefined4 *)(iVar6 + 0x600) = *(undefined4 *)(iVar5 + 0x600);
      *(undefined4 *)(iVar6 + 0x604) = *(undefined4 *)(iVar5 + 0x604);
      *(undefined4 *)(iVar6 + 0x608) = *(undefined4 *)(iVar5 + 0x608);
      iVar4 = *(int *)(iVar5 + 0x5f8);
      *(int *)(iVar6 + 0x5f8) = iVar4;
      if (iVar4 == 3) {
        uVar2 = *(undefined4 *)(iVar5 + 0x60c);
        *(undefined4 *)(iVar6 + 0x5e0) = 0x3e4ccccd;
        *(undefined4 *)(iVar6 + 0x60c) = uVar2;
        *(undefined4 *)(iVar6 + 0x5e8) = 0x3dcccccd;
        *(undefined4 *)(iVar6 + 0x5ec) = 0x3d4ccccd;
        *(undefined4 *)(iVar6 + 0x5f4) = 0x3dcccccd;
      }
    }
  }
  return;
}



void FUN_10156810(void)

{
  RandomInt(0,0x7fff);
  return;
}



undefined4
FUN_10156870(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  FUN_100d4850(param_1,param_2,param_3,param_4,0,param_5);
  return param_1;
}



undefined4 FUN_101568a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100d4850(param_1,param_2,param_3,param_4,0,0);
  return param_1;
}



undefined4 FUN_101568d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100d4550(param_1,param_2,param_3,param_4,0,FUN_100d4730);
  return param_1;
}



void FUN_10156900(int param_1,undefined4 param_2,uint *param_3)

{
  if (*(int *)(param_1 + 4) == 0x1fffff) {
    *param_3 = 0xffffffff;
    return;
  }
  *param_3 = ((int)*(uint *)(param_1 + 4) >> 0xb) << 0xc | *(uint *)(param_1 + 4) & 0x7ff;
  return;
}



int FUN_10156a00(void)

{
  undefined4 uVar1;
  
  if (DAT_10592e04 == 0) {
    uVar1 = (**(code **)(*DAT_105c5e94 + 0x130))("_rt_Fullscreen","RenderTargets",1,0);
    FUN_102d79c0(uVar1);
    if (DAT_10592dc5 == '\0') {
      DAT_10592dc5 = '\x01';
      (**(code **)(*DAT_105c5e94 + 0xa8))(&LAB_10156980);
    }
  }
  return DAT_10592e04;
}



int FUN_10156a60(void)

{
  undefined4 uVar1;
  
  if (DAT_10592e10 == 0) {
    uVar1 = (**(code **)(*DAT_105c5e94 + 0x130))("_rt_Camera","RenderTargets",1,0);
    FUN_102d79c0(uVar1);
    if (DAT_10592dc5 == '\0') {
      DAT_10592dc5 = '\x01';
      (**(code **)(*DAT_105c5e94 + 0xa8))(&LAB_10156980);
    }
  }
  return DAT_10592e10;
}



int FUN_10156ac0(void)

{
  undefined4 uVar1;
  
  if (DAT_10592e14 == 0) {
    uVar1 = (**(code **)(*DAT_105c5e94 + 0x130))("_rt_FullFrameDepth","RenderTargets",1,0);
    FUN_102d79c0(uVar1);
    if (DAT_10592dc5 == '\0') {
      DAT_10592dc5 = '\x01';
      (**(code **)(*DAT_105c5e94 + 0xa8))(&LAB_10156980);
    }
  }
  return DAT_10592e14;
}



undefined4 FUN_10156b20(int param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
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
  if (*(int *)(&DAT_10592dec + param_1 * 4) == 0) {
    if (param_1 == 0) {
      FUN_102dafd0(local_100,"_rt_FullFrameFB");
    }
    else {
      _sprintf(local_100,"_rt_FullFrameFB%d",param_1);
    }
    uVar3 = (**(code **)(*DAT_105c5e94 + 0x130))(local_100,"RenderTargets",1,0);
    FUN_102d79c0(uVar3);
    if (DAT_10592dc5 == '\0') {
      DAT_10592dc5 = '\x01';
      (**(code **)(*DAT_105c5e94 + 0xa8))(&LAB_10156980);
    }
  }
  return *(undefined4 *)(&DAT_10592dec + param_1 * 4);
}



int FUN_10156be0(void)

{
  undefined4 uVar1;
  
  if (DAT_10592e00 == 0) {
    uVar1 = (**(code **)(*DAT_105c5e94 + 0x130))("_rt_WaterReflection","RenderTargets",1,0);
    FUN_102d79c0(uVar1);
    if (DAT_10592dc5 == '\0') {
      DAT_10592dc5 = '\x01';
      (**(code **)(*DAT_105c5e94 + 0xa8))(&LAB_10156980);
    }
  }
  return DAT_10592e00;
}



int FUN_10156c40(void)

{
  undefined4 uVar1;
  
  if (DAT_10592de8 == 0) {
    uVar1 = (**(code **)(*DAT_105c5e94 + 0x130))("_rt_WaterRefraction","RenderTargets",1,0);
    FUN_102d79c0(uVar1);
    if (DAT_10592dc5 == '\0') {
      DAT_10592dc5 = '\x01';
      (**(code **)(*DAT_105c5e94 + 0xa8))(&LAB_10156980);
    }
  }
  return DAT_10592de8;
}



int FUN_10156ca0(void)

{
  undefined4 uVar1;
  
  if (DAT_10592e08 == 0) {
    uVar1 = (**(code **)(*DAT_105c5e94 + 0x130))("_rt_PowerOfTwoFB","RenderTargets",1,0);
    FUN_102d79c0(uVar1);
    if (DAT_10592dc5 == '\0') {
      DAT_10592dc5 = '\x01';
      (**(code **)(*DAT_105c5e94 + 0xa8))(&LAB_10156980);
    }
  }
  return DAT_10592e08;
}



void __thiscall FUN_10156d00(int param_1,int param_2)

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



void FUN_10156d60(void)

{
  FUN_1015d0a0(0x3ca3d70a);
  return;
}



void __thiscall FUN_10156d80(int param_1,float param_2)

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

void __thiscall FUN_10156de0(int param_1,undefined4 param_2)

{
  FUN_1015d0c0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_1,param_2,
               _DAT_1050bee0);
  return;
}



undefined4 * __thiscall
FUN_10156f50(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_1040425c;
  FUN_1015d360();
  param_1[6] = 0x3f800000;
  param_1[5] = 0x3f800000;
  param_1[7] = param_5;
  param_1[2] = param_2;
  param_1[4] = param_4;
  FUN_1015d0a0(0x3ca3d70a);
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
  FUN_10156d00(param_3);
  param_1[1] = 0;
  return param_1;
}



void FUN_10156fe0(undefined4 param_1,undefined4 param_2)

{
  int extraout_ECX;
  
  FUN_10156d80(param_1);
  *(undefined4 *)(extraout_ECX + 4) = param_2;
  return;
}



undefined4 __thiscall FUN_10157000(int param_1,void *param_2,size_t param_3)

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



undefined4 FUN_10157050(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  do {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    iVar2 = 0;
    if (0 < param_1[1]) {
      piVar1 = (int *)(*param_1 + 0x18);
      do {
        if (((*(byte *)((int)piVar1 + -10) & 0x20) != 0) && (*piVar1 == param_2)) {
          return *(undefined4 *)(*param_1 + 4 + iVar2 * 0x3c);
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 0xf;
      } while (iVar2 < param_1[1]);
    }
    param_1 = (int *)param_1[3];
  } while( true );
}



bool FUN_101570b0(int *param_1,int param_2)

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



void __fastcall FUN_10157120(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    (**(code **)(*(int *)(DAT_1054ca38 + 4) + 0xc))(*(int *)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}



bool FUN_101571c0(int *param_1,int *param_2)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *local_c;
  int local_8;
  int *local_4;
  
  uVar2 = *(ushort *)((int)param_2 + 0xe);
  if (((uVar2 & 2) != 0) && (iVar4 = *param_2, iVar4 != 0)) {
    if (iVar4 == 10) {
      if ((((uVar2 & 0x40) == 0) || ((short)param_2[3] == 1)) && (param_2[7] != 0)) {
        if (((uVar2 & 0x40) != 0) && (*param_1 == 0)) {
          return false;
        }
        if (*(int *)(param_2[7] + 0xc) != 0) {
          return true;
        }
        uVar5 = (uint)*(ushort *)(param_2 + 3);
        if ((uVar2 & 0x40) != 0) {
          param_1 = (int *)*param_1;
        }
        do {
          uVar5 = uVar5 - 1;
          if ((int)uVar5 < 0) {
            return false;
          }
          uVar6 = *(uint *)param_2[7];
          uVar1 = uVar6 + ((uint *)param_2[7])[1] * 0x3c;
          for (; uVar6 < uVar1; uVar6 = uVar6 + 0x3c) {
            cVar3 = FUN_101571c0(*(int *)(uVar6 + 8) + (int)param_1,uVar6);
            if (cVar3 != '\0') {
              return true;
            }
          }
          param_1 = (int *)((int)param_1 + param_2[8]);
        } while( true );
      }
    }
    else {
      if (iVar4 == 0xb) {
        local_c = param_1;
        local_8 = (int)param_1 - param_2[2];
        local_4 = param_2;
        cVar3 = (**(code **)(*(int *)param_2[5] + 8))(&local_c);
        return cVar3 == '\0';
      }
      if (iVar4 != 0xd) {
        if (param_2[8] != (uint)*(ushort *)(param_2 + 3) * *(int *)(&DAT_1050bef0 + iVar4 * 4)) {
          Warning("WARNING! Field %s is using the wrong FIELD_ type!\nFix this or you\'ll see a crash.\n"
                  ,param_2[1]);
        }
        iVar4 = FUN_101570b0(param_1,(uint)*(ushort *)(param_2 + 3) *
                                     *(int *)(&DAT_1050bef0 + *param_2 * 4));
        return iVar4 == 0;
      }
      if (param_2[8] != (uint)*(ushort *)(param_2 + 3) * DAT_1050bf24) {
        Warning("WARNING! Field %s is using the wrong FIELD_ type!\nFix this or you\'ll see a crash.\n"
                ,param_2[1]);
      }
      iVar4 = 0;
      if (*(ushort *)(param_2 + 3) != 0) {
        do {
          if (*param_1 != -1) {
            return true;
          }
          iVar4 = iVar4 + 1;
          param_1 = param_1 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(param_2 + 3));
        return false;
      }
    }
  }
  return false;
}



undefined4 __thiscall
FUN_10157390(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 *param_5)

{
  uint uVar1;
  undefined1 auStack_a [10];
  
  switch(*param_5) {
  case 1:
    (**(code **)(*param_1 + 0x40))(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 2:
    (**(code **)(*param_1 + 0x50))(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 3:
    (**(code **)(*param_1 + 0x60))(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 4:
    (**(code **)(*param_1 + 0x70))(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 5:
    (**(code **)(*param_1 + 0x30))(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 6:
    (**(code **)(*param_1 + 0x38))(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 7:
    (**(code **)(*param_1 + 0x48))(param_5[1],(uint)*(ushort *)(param_5 + 3) * 2,param_3);
    return 1;
  case 8:
    (**(code **)(*param_1 + 0x48))(param_5[1],*(undefined2 *)(param_5 + 3),param_3);
    return 1;
  case 9:
    (**(code **)(*param_1 + 0x48))(param_5[1],(uint)*(ushort *)(param_5 + 3) * 4,param_3);
    return 1;
  case 10:
    uVar1 = (uint)*(ushort *)(param_5 + 3);
    if ((*(byte *)((int)param_5 + 0xe) & 0x40) != 0) {
      param_3 = (undefined4 *)*param_3;
    }
    (**(code **)(*param_1 + 0x20))(param_5[1]);
    while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
      (**(code **)(*param_1 + 0x14))(param_3,param_5[7]);
      param_3 = (undefined4 *)((int)param_3 + param_5[8]);
    }
    (**(code **)(*param_1 + 0x24))();
    return 1;
  case 0xb:
    (**(code **)(*param_1 + 0x20))(param_5[1]);
    (*(code *)**(undefined4 **)param_5[5])(auStack_a + -6,param_1);
    (**(code **)(*param_1 + 0x24))();
switchD_101573b0_caseD_1d:
    return 1;
  default:
    Warning("Bad field type\n");
    return 0;
  case 0x1d:
    goto switchD_101573b0_caseD_1d;
  }
}



void __thiscall FUN_101575f0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  if (param_4[3] != 0) {
    iVar1 = FUN_101575f0(param_2,param_3,param_4[3]);
    if (iVar1 == 0) {
      return;
    }
  }
  (**(code **)(*param_1 + 0x18))(param_4[2],param_2,param_3,*param_4,param_4[1]);
  return;
}



void __thiscall FUN_10157650(int *param_1,int param_2,float param_3)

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



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_10157760(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 local_1000 [1024];
  
  local_1000[0x3ff] = 0x1015776a;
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

void __thiscall FUN_101577b0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_1000 [1024];
  
  local_1000[0x3ff] = 0x101577ba;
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



void __thiscall
FUN_10157830(int *param_1,ushort *param_2,int *param_3,undefined4 param_4,undefined4 *param_5)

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
    (**(code **)(*param_1 + 0x44))(param_3,*(undefined2 *)(param_5 + 3),*param_2);
    return;
  case 2:
    (**(code **)(*param_1 + 0x4c))(param_3,*(undefined2 *)(param_5 + 3),*param_2);
    return;
  case 3:
    (**(code **)(*param_1 + 0x54))(param_3,*(undefined2 *)(param_5 + 3),*param_2);
    return;
  case 4:
    (**(code **)(*param_1 + 0x5c))(param_3,*(undefined2 *)(param_5 + 3),*param_2);
    return;
  case 5:
  case 9:
    (**(code **)(*param_1 + 0x3c))(param_3,*(undefined2 *)(param_5 + 3),*param_2);
    return;
  case 6:
    (**(code **)(*param_1 + 0x40))(param_3,*(undefined2 *)(param_5 + 3),*param_2);
    return;
  case 7:
    (**(code **)(*param_1 + 0x30))(param_3,*(undefined2 *)(param_5 + 3),*param_2);
    return;
  case 8:
    (**(code **)(*param_1 + 0x48))(param_3,*(undefined2 *)(param_5 + 3),*param_2);
    return;
  case 10:
    uVar2 = *(ushort *)((int)param_5 + 0xe) & 0x40;
    if ((uVar2 != 0) && (*param_3 == 0)) {
      puVar1 = (undefined4 *)*param_1;
      iVar3 = (*(code *)*puVar1)();
      (*(code *)puVar1[1])(iVar3 + (uint)*param_2);
      Warning("Attempted to restore FIELD_EMBEDDEDBYREF %s but there is no destination memory\n",
              param_5[1]);
      return;
    }
    uVar4 = (uint)*(ushort *)(param_5 + 3);
    if (uVar2 != 0) {
      param_3 = (int *)*param_3;
    }
    while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
      (**(code **)(*param_1 + 8))(param_3,param_5[7]);
      param_3 = (int *)((int)param_3 + param_5[8]);
    }
switchD_10157851_caseD_1d:
    return;
  case 0xb:
    iVar3 = (**(code **)*param_1)();
    uVar2 = *param_2;
    piStack_c = param_3;
    iStack_8 = (int)param_3 - param_5[2];
    puStack_4 = param_5;
    (**(code **)(*(int *)param_5[5] + 4))(&piStack_c,param_1);
    (**(code **)(*param_1 + 4))(iVar3 + (uint)uVar2);
    return;
  default:
    Warning("Bad field type\n");
    return;
  case 0x1d:
    goto switchD_10157851_caseD_1d;
  }
}



int FUN_10157aa0(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_4;
  if ((param_1 != 0) && (param_4 = (int *)0x0, 0 < param_3)) {
    do {
      iVar3 = *piVar2 + 1;
      iVar1 = param_2 + *piVar2 * 0x3c;
      *piVar2 = iVar3;
      if (iVar3 == param_3) {
        *piVar2 = 0;
      }
      iVar3 = FUN_102da170(*(undefined4 *)(iVar1 + 4),param_1);
      if (iVar3 == 0) {
        return iVar1;
      }
      param_4 = (int *)((int)param_4 + 1);
    } while ((int)param_4 < param_3);
  }
  *piVar2 = 0;
  return 0;
}



undefined4 __fastcall FUN_10157ca0(int *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ushort uStack_8;
  ushort uStack_6;
  int local_4;
  
  local_4 = *(int *)(param_1[6] + 8);
  uVar5 = 0xffffffff;
  (**(code **)(*param_1 + 0x34))();
  (**(code **)(*param_1 + 0x34))();
  iVar2 = (**(code **)(*param_1 + 0x38))();
  iVar6 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(*param_1 + 0x24))(&uStack_8);
      if ((int)(uint)uStack_6 < *(int *)(param_1[6] + 0x10)) {
        pcVar3 = *(char **)(*(int *)(param_1[6] + 0x14) + (uint)uStack_6 * 4);
      }
      else {
        pcVar3 = "<<illegal>>";
      }
      iVar4 = FUN_102da170("m_iHammerID",pcVar3);
      iVar1 = param_1[6];
      if (iVar4 == 0) {
        iVar2 = *(int *)(iVar1 + 0xc);
        iVar6 = *(int *)(iVar1 + 8);
        if (iVar2 != iVar6) {
          if (iVar2 - iVar6 < 4) {
            *(int *)(iVar1 + 8) = iVar2;
          }
          else {
            uVar5 = **(undefined4 **)(iVar1 + 4);
            *(undefined4 **)(iVar1 + 4) = *(undefined4 **)(iVar1 + 4) + 1;
            *(int *)(iVar1 + 8) = iVar6 + 4;
          }
        }
        break;
      }
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + (uint)uStack_8;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + (uint)uStack_8;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
  iVar2 = param_1[6];
  local_4 = *(int *)(iVar2 + 8) - local_4;
  iVar6 = *(int *)(iVar2 + 8);
  if (iVar6 < local_4) {
    local_4 = iVar6;
  }
  *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + -local_4;
  *(int *)(iVar2 + 8) = iVar6 + -local_4;
  return uVar5;
}



void __thiscall FUN_10157dd0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  if (param_4[3] != 0) {
    iVar1 = FUN_10157dd0(param_2,param_3,param_4[3]);
    if (iVar1 == 0) {
      return;
    }
  }
  (**(code **)(*param_1 + 0xc))(param_4[2],param_2,param_3,*param_4,param_4[1]);
  return;
}



void __thiscall FUN_10157e20(int param_1,int param_2)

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



void __thiscall FUN_101581c0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_10362b70();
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



undefined ** FUN_101584b0(void)

{
  return &PTR_PTR_1050bf9c;
}



void __fastcall FUN_10158550(int param_1)

{
  (**(code **)(*DAT_10591b10 + 0x24))(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



uint __thiscall FUN_101587e0(int param_1,undefined4 param_2,int param_3,uint param_4)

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
    cVar2 = FUN_10157000(param_2,uVar3);
    if (cVar2 == '\0') {
      Warning("Restore underflow!\n");
    }
  }
  if ((int)uVar3 < (int)param_4) {
    FUN_10157e20(param_4 - uVar3);
  }
  return uVar3 >> 3;
}



void __thiscall FUN_10158850(int param_1,undefined4 param_2,int param_3)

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



uint __thiscall FUN_101588c0(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  int local_c;
  uint local_4;
  
  uVar4 = 0;
  bVar1 = *param_2;
  pbVar9 = param_2;
  while (bVar1 != 0) {
    pbVar9 = pbVar9 + 1;
    uVar4 = (uVar4 >> 4 | uVar4 << 0x1c) ^ (int)(char)bVar1;
    bVar1 = *pbVar9;
  }
  uVar2 = *(uint *)(param_1 + 0x10);
  local_c = 0;
  uVar4 = uVar4 % uVar2 & 0xffff;
  if (0 < (int)uVar2) {
    iVar3 = *(int *)(param_1 + 0x14);
    uVar5 = uVar4 - uVar2;
    iVar8 = uVar4 * 4;
    do {
      iVar6 = iVar8;
      local_4 = uVar4;
      if ((int)uVar2 <= (int)uVar4) {
        iVar6 = iVar8 + uVar2 * -4;
        local_4 = uVar5;
      }
      if (*(int *)(iVar6 + iVar3) == 0) {
LAB_101589a0:
        *(byte **)(iVar3 + local_4 * 4) = param_2;
        return local_4;
      }
      pbVar9 = *(byte **)(iVar6 + iVar3);
      pbVar7 = param_2;
      do {
        bVar1 = *pbVar7;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_10158960:
          iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_10158965;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_10158960;
        pbVar7 = pbVar7 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      iVar6 = 0;
LAB_10158965:
      if (iVar6 == 0) goto LAB_101589a0;
      local_c = local_c + 1;
      iVar8 = iVar8 + 4;
      uVar4 = uVar4 + 1;
      uVar5 = uVar5 + 1;
    } while (local_c < (int)uVar2);
  }
  uVar4 = Warning("CSaveRestoreBuffer::TokenHash() is COMPLETELY FULL!");
  return uVar4 & 0xffff0000;
}



undefined4 FUN_101589c0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  do {
    if (param_1 == (int *)0x0) {
      Msg("Failed to find function %s\n",param_2);
      return 0;
    }
    iVar3 = 0;
    if (0 < param_1[1]) {
      iVar2 = 0;
      do {
        if (((*(byte *)(*param_1 + iVar2 + 0xe) & 0x20) != 0) &&
           (iVar1 = FUN_102da170(param_2,*(undefined4 *)(*param_1 + iVar2 + 4)), iVar1 == 0)) {
          return *(undefined4 *)(*param_1 + 0x18 + iVar3 * 0x3c);
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 0x3c;
      } while (iVar3 < param_1[1]);
    }
    param_1 = (int *)param_1[3];
  } while( true );
}



void __thiscall FUN_10158b30(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = *(int *)(param_1 + 0x18);
  pcVar3 = pcVar3 + (1 - (int)(param_2 + 1));
  if (iVar2 != 0) {
    if ((int)pcVar3 <= *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8)) {
      _memcpy(*(void **)(iVar2 + 4),param_2,(size_t)pcVar3);
      *(int *)(iVar2 + 4) = (int)(pcVar3 + *(int *)(iVar2 + 4));
      *(int *)(iVar2 + 8) = (int)(pcVar3 + *(int *)(iVar2 + 8));
      return;
    }
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void __thiscall FUN_10158d70(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined1 local_40 [12];
  float local_34;
  float local_24;
  float local_14;
  
  if (0 < param_3) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x1c) + 0x504) == 0) {
        pfVar5 = (float *)&DAT_105ebd0c;
      }
      else {
        pfVar5 = (float *)(*(int *)(param_1 + 0x1c) + 0x51c);
      }
      fVar1 = *pfVar5;
      fVar2 = pfVar5[1];
      fVar3 = pfVar5[2];
      FUN_1034e4c0(param_2);
      iVar4 = *(int *)(param_1 + 0x18);
      local_34 = local_34 + -fVar1;
      local_24 = local_24 + -fVar2;
      local_14 = local_14 + -fVar3;
      if (iVar4 != 0) {
        if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) < 0x40) {
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 0xc);
          Warning("Save/Restore overflow!\n");
        }
        else {
          _memcpy(*(void **)(iVar4 + 4),local_40,0x40);
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 0x40;
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 0x40;
        }
      }
      param_2 = param_2 + 0x40;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



void __thiscall FUN_10158e60(int param_1,void *param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  void *pvVar3;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [48];
  
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x504) == 0) {
    pfVar2 = (float *)&DAT_105ebd0c;
  }
  else {
    pfVar2 = (float *)(*(int *)(param_1 + 0x1c) + 0x51c);
  }
  local_48 = *pfVar2;
  local_44 = pfVar2[1];
  local_40 = pfVar2[2];
  local_3c = -local_48;
  local_38 = -local_44;
  local_34 = -local_40;
  if (0 < param_3) {
    pvVar3 = param_2;
    do {
      FUN_1034a5c0(pvVar3,local_30);
      FUN_1034a5e0(pvVar3,3,&local_48);
      local_48 = local_48 + local_3c;
      local_44 = local_44 + local_38;
      local_40 = local_40 + local_34;
      FUN_1034a600(&local_48,3,local_30);
      iVar1 = *(int *)(param_1 + 0x18);
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) < 0x30) {
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
          Warning("Save/Restore overflow!\n");
        }
        else {
          _memcpy(*(void **)(iVar1 + 4),param_2,0x30);
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 0x30;
        }
      }
      pvVar3 = (void *)((int)pvVar3 + 0x30);
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}



void __thiscall FUN_10158f80(int param_1,void *param_2,int param_3)

{
  int iVar1;
  size_t _Size;
  
  iVar1 = *(int *)(param_1 + 0x18);
  _Size = param_3 * 8;
  if (iVar1 != 0) {
    if ((int)_Size <= *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      _memcpy(*(void **)(iVar1 + 4),param_2,_Size);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + _Size;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + _Size;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void __thiscall FUN_10158fe0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = FUN_101588c0(param_2);
  if ((0x7fff < param_3) || (param_3 < 0)) {
    Warning("CSave::WriteHeader() size parameter exceeds \'short\'!\n");
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) < 2) {
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
      Warning("Save/Restore overflow!\n");
    }
    else {
      **(undefined2 **)(iVar1 + 4) = (undefined2)param_3;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 2;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 2;
    }
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    if (1 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      **(undefined2 **)(iVar1 + 4) = uVar2;
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 2;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 2;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void __thiscall FUN_101590a0(int *param_1,undefined4 param_2,int param_3,float param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_4;
  FUN_10158fe0(param_2,(int)param_4 * 4);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (*(float *)(param_3 + iVar2 * 4) == 0.0) {
        param_4 = -1.7014117e+38;
      }
      else if ((*(float *)(param_3 + iVar2 * 4) == -3.4028235e+38) ||
              (*(float *)(param_3 + iVar2 * 4) == 3.4028235e+38)) {
        param_4 = *(float *)(param_3 + iVar2 * 4);
      }
      else {
        param_4 = *(float *)(param_3 + iVar2 * 4) - *(float *)(param_1[7] + 0x528);
        if (ABS(param_4) < 0.001) {
          param_4 = 0.001;
        }
      }
      (**(code **)(*param_1 + 0x4c))(&param_4,4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}



void __thiscall FUN_10159190(int *param_1,undefined4 param_2,float *param_3)

{
  float *pfVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = *param_3;
  local_14 = param_3[1];
  local_10 = param_3[2];
  if (((local_18 != DAT_10532654) || (local_14 != DAT_10532658)) || (local_10 != DAT_1053265c)) {
    if (*(int *)(param_1[7] + 0x504) == 0) {
      pfVar1 = (float *)&DAT_105ebd0c;
    }
    else {
      pfVar1 = (float *)(param_1[7] + 0x51c);
    }
    local_c = *pfVar1;
    local_18 = local_18 - local_c;
    local_8 = pfVar1[1];
    local_4 = pfVar1[2];
    local_14 = local_14 - local_8;
    local_10 = local_10 - local_4;
  }
  (**(code **)(*param_1 + 100))(param_2,&local_18);
  return;
}



void __thiscall FUN_10159250(int *param_1,float *param_2)

{
  float *pfVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  if (((local_18 == DAT_10532654) && (local_14 == DAT_10532658)) && (local_10 == DAT_1053265c)) {
    (**(code **)(*param_1 + 0x6c))(&local_18);
    return;
  }
  if (*(int *)(param_1[7] + 0x504) == 0) {
    pfVar1 = (float *)&DAT_105ebd0c;
  }
  else {
    pfVar1 = (float *)(param_1[7] + 0x51c);
  }
  local_c = *pfVar1;
  local_18 = local_18 - local_c;
  local_8 = pfVar1[1];
  local_4 = pfVar1[2];
  local_14 = local_14 - local_8;
  local_10 = local_10 - local_4;
  (**(code **)(*param_1 + 0x6c))(&local_18);
  return;
}



int __thiscall FUN_10159580(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  undefined1 auStack_40 [64];
  
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x504) == 0) {
    pfVar6 = (float *)&DAT_105ebd0c;
  }
  else {
    pfVar6 = (float *)(*(int *)(param_1 + 0x1c) + 0x51c);
  }
  fVar1 = *pfVar6;
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  if (param_3 < 1) {
    return param_3;
  }
  pfVar6 = (float *)(param_2 + 0x1c);
  iVar7 = param_3;
  do {
    iVar4 = *(int *)(param_1 + 0x18);
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0xc) != *(int *)(iVar4 + 8))) {
      iVar5 = *(int *)(iVar4 + 0xc);
      if (iVar5 != *(int *)(iVar4 + 8)) {
        if (0x3f < iVar5 - *(int *)(iVar4 + 8)) {
          _memcpy(auStack_40,*(void **)(iVar4 + 4),0x40);
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 0x40;
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 0x40;
          goto LAB_10159604;
        }
        *(int *)(iVar4 + 8) = iVar5;
      }
      Warning("Restore underflow!\n");
    }
LAB_10159604:
    FUN_1034e4c0(auStack_40);
    pfVar6[-4] = pfVar6[-4] + fVar1;
    *pfVar6 = *pfVar6 + fVar2;
    pfVar6[4] = pfVar6[4] + fVar3;
    pfVar6 = pfVar6 + 0x10;
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      return param_3;
    }
  } while( true );
}



int __thiscall FUN_10159660(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 auStack_30 [48];
  
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x504) == 0) {
    pfVar3 = (float *)&DAT_105ebd0c;
  }
  else {
    pfVar3 = (float *)(*(int *)(param_1 + 0x1c) + 0x51c);
  }
  local_3c = *pfVar3;
  local_38 = pfVar3[1];
  local_34 = pfVar3[2];
  if (param_3 < 1) {
    return param_3;
  }
  iVar4 = param_3;
  do {
    iVar1 = *(int *)(param_1 + 0x18);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
      iVar2 = *(int *)(iVar1 + 0xc);
      if (iVar2 != *(int *)(iVar1 + 8)) {
        if (0x2f < iVar2 - *(int *)(iVar1 + 8)) {
          _memcpy(auStack_30,*(void **)(iVar1 + 4),0x30);
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 0x30;
          goto LAB_101596e2;
        }
        *(int *)(iVar1 + 8) = iVar2;
      }
      Warning("Restore underflow!\n");
    }
LAB_101596e2:
    FUN_1034a5c0(auStack_30,param_2);
    FUN_1034a5e0(auStack_30,3,&fStack_48);
    fStack_48 = local_3c + fStack_48;
    fStack_44 = local_38 + fStack_44;
    fStack_40 = local_34 + fStack_40;
    FUN_1034a600(&fStack_48,3,param_2);
    param_2 = param_2 + 0x30;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return param_3;
    }
  } while( true );
}



undefined4 __thiscall FUN_10159770(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = *(int *)(param_1 + 0x1c);
  if ((iVar2 != 0) && (-1 < param_2)) {
    iVar4 = 0;
    if (0 < *(int *)(iVar2 + 0x55c)) {
      piVar5 = *(int **)(iVar2 + 0x560);
      do {
        if (*piVar5 == param_2) {
          uVar3 = piVar5[4];
          if (uVar3 == 0xffffffff) {
            return 0;
          }
          puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4);
          if (puVar1 == (undefined4 *)0x0) {
            return 0;
          }
          if (puVar1[1] == uVar3 >> 0xc) {
            return *puVar1;
          }
          return 0;
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 0xe;
      } while (iVar4 < *(int *)(iVar2 + 0x55c));
    }
  }
  return 0;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

int __thiscall FUN_101597e0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_1000 [1022];
  undefined4 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0x101597ea;
  iVar2 = (**(code **)(*param_1 + 0x3c))(local_1000,param_3,param_4);
  if (0 < iVar2) {
    iVar1 = -0xc - (int)puStack_8;
    puVar4 = puStack_8;
    iVar5 = iVar2;
    do {
      uVar3 = FUN_10159770(*(undefined4 *)((int)puVar4 + (int)local_1000 + iVar1));
      *puVar4 = uVar3;
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    param_3 = iStack_4;
  }
  if (iVar2 < param_3) {
    _memset(puStack_8 + iVar2,0,(param_3 - iVar2) * 4);
  }
  return iVar2;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall
FUN_10159880(int *param_1,ushort *param_2,undefined4 *param_3,undefined4 param_4,undefined4 *param_5
            )

{
  ushort uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
  switch(*param_5) {
  case 0xc:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 3);
    puStack_1c = param_3;
    uStack_20 = 0x10159a31;
    (**(code **)(*param_1 + 0x78))();
    return;
  case 0xd:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 3);
    puStack_1c = param_3;
    uStack_20 = 0x10159a57;
    (**(code **)(*param_1 + 0x80))();
    return;
  case 0xe:
    break;
  case 0xf:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 3);
    puStack_1c = param_3;
    uStack_20 = 0x101598b9;
    (**(code **)(*param_1 + 0x6c))();
    return;
  case 0x10:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 3);
    puStack_1c = param_3;
    uStack_20 = 0x101598dc;
    (**(code **)(*param_1 + 100))();
    return;
  case 0x11:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 3);
    puStack_1c = param_3;
    uStack_20 = 0x101598ff;
    (**(code **)(*param_1 + 0x68))();
    return;
  case 0x12:
  case 0x13:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 3);
    puStack_1c = param_3;
    uStack_20 = 0x10159a0e;
    (**(code **)(*param_1 + 0x4c))();
    return;
  default:
    uStack_14 = "Bad field type\n";
    uStack_18 = 0x10159aff;
    Warning();
    break;
  case 0x15:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 3);
    puStack_1c = param_3;
    uStack_20 = param_4;
    (**(code **)(*param_1 + 0x74))();
    return;
  case 0x16:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 3);
    puStack_1c = param_3;
    uStack_20 = 0x10159a7d;
    (**(code **)(*param_1 + 0x84))();
    return;
  case 0x17:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 3);
    puStack_1c = param_3;
    uStack_20 = 0x10159aa3;
    (**(code **)(*param_1 + 0x88))();
    return;
  case 0x18:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 3);
    puStack_1c = param_3;
    uStack_20 = 0x10159ac9;
    (**(code **)(*param_1 + 0x8c))();
    return;
  case 0x19:
    uStack_14 = (char *)(uint)*param_2;
    uStack_18 = (uint)*(ushort *)(param_5 + 3);
    puStack_1c = param_3;
    uStack_20 = 0x10159aea;
    FUN_101587e0();
    return;
  case 0x1a:
    uVar1 = *(ushort *)(param_5 + 3);
    uStack_14 = (char *)0x10159943;
    iVar5 = -((uint)uVar1 * 4 + 0xf & 0xfffffff0);
    pcVar3 = *(code **)(*param_1 + 0x4c);
    *(uint *)((int)&uStack_14 + iVar5) = (uint)*param_2;
    *(uint *)((int)&uStack_18 + iVar5) = (uint)uVar1;
    *(int *)((int)&puStack_1c + iVar5) = (int)register0x00000010 + iVar5 + -0x10;
    puVar8 = (undefined1 *)((int)&uStack_20 + iVar5);
    *(undefined4 *)((int)&uStack_20 + iVar5) = 0x10159957;
    iVar6 = (*pcVar3)();
    if (0 < iVar6) {
      iVar5 = (iVar5 + -0x10) - (int)param_3;
      do {
        iVar4 = *(int *)((int)register0x00000010 + iVar5 + (int)param_3);
        if (iVar4 == 0) {
          *param_3 = 0xffffffff;
        }
        else {
          iVar2 = *DAT_1054ca28;
          *(int *)(puVar8 + -4) = iVar4;
          pcVar3 = *(code **)(iVar2 + 8);
          puVar9 = (undefined4 *)(puVar8 + -8);
          puVar8 = puVar8 + -8;
          *puVar9 = 0x10159983;
          uVar7 = (*pcVar3)();
          *param_3 = uVar7;
        }
        param_3 = param_3 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      return;
    }
    break;
  case 0x1b:
    uVar1 = *(ushort *)(param_5 + 3);
    uStack_14 = (char *)0x101599aa;
    iVar5 = -((uint)uVar1 * 4 + 0xf & 0xfffffff0);
    pcVar3 = *(code **)(*param_1 + 0x4c);
    *(uint *)((int)&uStack_14 + iVar5) = (uint)*param_2;
    *(uint *)((int)&uStack_18 + iVar5) = (uint)uVar1;
    *(int *)((int)&puStack_1c + iVar5) = (int)register0x00000010 + iVar5 + -0x10;
    puVar10 = (undefined1 *)((int)&uStack_20 + iVar5);
    *(undefined4 *)((int)&uStack_20 + iVar5) = 0x101599be;
    iVar6 = (*pcVar3)();
    if (0 < iVar6) {
      iVar5 = (iVar5 + -0x10) - (int)param_3;
      do {
        iVar4 = *(int *)((int)register0x00000010 + iVar5 + (int)param_3);
        if (iVar4 == 0) {
          *param_3 = 0;
        }
        else {
          *(int *)(puVar10 + -4) = iVar4;
          *(undefined4 *)(puVar10 + -8) = 0x101599de;
          uVar7 = FUN_100a0580();
          *param_3 = uVar7;
        }
        param_3 = param_3 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      return;
    }
  }
  return;
}



void FUN_10159bd0(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_retaddr;
  int iStack_8;
  int iStack_4;
  
  iVar4 = (**(code **)(*param_1 + 0xbc))();
  iStack_4 = 0;
  if (0 < *(int *)(iVar4 + 0x55c)) {
    iStack_8 = 0;
    do {
      iVar7 = *(int *)(iVar4 + 0x560) + iStack_8;
      uVar5 = (**(code **)(*param_1 + 0xc))();
      *(undefined4 *)(iVar7 + 0x14) = uVar5;
      *(undefined4 *)(iVar7 + 0x18) = 0;
      uVar2 = *(uint *)(iVar7 + 0x10);
      if ((((uVar2 != 0xffffffff) &&
           (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0))
          && (piVar1[1] == uVar2 >> 0xc)) &&
         ((piVar1 = (int *)*piVar1, piVar1 != (int *)0x0 &&
          (iVar6 = (**(code **)(*piVar1 + 0xdc))(), piVar3 = DAT_105c5e5c, -1 < iVar6)))) {
        (**(code **)(*DAT_105c5e5c + 100))();
        *(int **)(iVar4 + 0x564) = piVar1;
        (**(code **)(*piVar1 + 0xe4))(param_1);
        *(undefined4 *)(unaff_retaddr + 0x564) = 0;
        iVar6 = (**(code **)(*param_1 + 0xc))();
        *(int *)(iVar7 + 0x18) = iVar6 - *(int *)(iVar7 + 0x14);
        *(int *)(iVar7 + 0x20) = piVar1[4];
        (**(code **)(*piVar3 + 0x68))();
      }
      iStack_8 = iStack_8 + 0x38;
      iStack_4 = iStack_4 + 1;
    } while (iStack_4 < *(int *)(iVar4 + 0x55c));
  }
  return;
}



void __thiscall FUN_10159da0(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar5 = (char *)0x0;
  iVar4 = 0;
  if (0 < param_4) {
    do {
      pcVar3 = *(char **)(param_3 + iVar4 * 4);
      pcVar1 = pcVar3 + 1;
      do {
        cVar2 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      iVar4 = iVar4 + 1;
      pcVar5 = pcVar3 + (int)(pcVar5 + (1 - (int)pcVar1));
    } while (iVar4 < param_4);
  }
  FUN_10158fe0(param_2,pcVar5);
  (**(code **)(*param_1 + 0x58))(param_3,param_4);
  return;
}



void __thiscall FUN_10159ec0(int param_1,undefined4 param_2,void *param_3,int param_4)

{
  int iVar1;
  size_t _Size;
  
  _Size = param_4 * 0x40;
  FUN_10158fe0(param_2,_Size);
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    if ((int)_Size <= *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      _memcpy(*(void **)(iVar1 + 4),param_3,_Size);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + _Size;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + _Size;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



void FUN_10159f20(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_10158fe0(param_1,param_3 << 6);
  FUN_10158d70(param_2,param_3);
  return;
}



void FUN_10159f50(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_10158fe0(param_1,param_3 * 0x30);
  FUN_10158e60(param_2,param_3);
  return;
}



void FUN_10159f80(undefined4 param_1,undefined4 param_2,int param_3)

{
  FUN_10158fe0(param_1,param_3 * 8);
  FUN_10158f80(param_2,param_3);
  return;
}



void __thiscall FUN_10159fb0(int param_1,undefined4 param_2,size_t param_3,void *param_4)

{
  int iVar1;
  
  FUN_10158fe0(param_2,param_3);
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    if ((int)param_3 <= *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      _memcpy(*(void **)(iVar1 + 4),param_4,param_3);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + param_3;
      *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + param_3;
      return;
    }
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 0xc);
    Warning("Save/Restore overflow!\n");
  }
  return;
}



undefined4 __thiscall
FUN_1015a070(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = param_5;
  switch(*param_5) {
  case 0xc:
    (**(code **)(*param_1 + 0xa8))(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 0xd:
    (**(code **)(*param_1 + 0xb8))(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 0xe:
    (**(code **)(*param_1 + 0xb0))(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 0xf:
    (**(code **)(*param_1 + 0x98))(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 0x10:
    (**(code **)(*param_1 + 0x84))(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 0x11:
    (**(code **)(*param_1 + 0x8c))(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 0x12:
  case 0x13:
    (**(code **)(*param_1 + 0x50))(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  default:
    Warning("Bad field type\n");
    return 0;
  case 0x15:
    (**(code **)(*param_1 + 0xa0))(param_4,param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 0x16:
    FUN_10159ec0(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 0x17:
    FUN_10159f20(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 0x18:
    FUN_10159f50(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 0x19:
    FUN_10159f80(param_5[1],param_3,*(undefined2 *)(param_5 + 3));
    return 1;
  case 0x1a:
    uVar2 = *param_3;
    param_3 = (undefined4 *)0x0;
    iVar3 = (**(code **)(*DAT_1054ca28 + 4))(uVar2);
    if (iVar3 != 0) {
      uVar2 = (**(code **)(*DAT_1054ca28 + 0xc))(iVar3);
      param_2 = FUN_100ebd80(uVar2);
    }
    break;
  case 0x1b:
    uVar2 = *param_3;
    param_3 = (undefined4 *)0x0;
    iVar3 = FUN_100a05a0(uVar2);
    if (iVar3 != 0) {
      param_3 = (undefined4 *)iVar3;
    }
    (**(code **)(*param_1 + 0x50))(puVar1[1],&param_3,*(undefined2 *)(puVar1 + 3));
    return 1;
  }
  (**(code **)(*param_1 + 0x50))(puVar1[1],&param_2,*(undefined2 *)(puVar1 + 3));
  return 1;
}



undefined4 __thiscall
FUN_1015a300(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint unaff_EDI;
  char *pcVar10;
  undefined4 unaff_retaddr;
  undefined4 uStack_8;
  int iStack_4;
  
  (**(code **)(*param_1 + 0x34))();
  uVar4 = FUN_101588c0(param_2);
  sVar3 = (**(code **)(*param_1 + 0x34))();
  uVar9 = (uint)sVar3;
  if (uVar9 != (uVar4 & 0xffff)) {
    iVar1 = param_1[6];
    if (((int)DAT_1050c060 < 0) || (*(int *)(iVar1 + 0x10) <= (int)DAT_1050c060)) {
      pcVar10 = "<<illegal>>";
    }
    else {
      pcVar10 = *(char **)(*(int *)(iVar1 + 0x14) + DAT_1050c060 * 4);
    }
    if (((int)uVar9 < 0) || (*(int *)(iVar1 + 0x10) <= (int)uVar9)) {
      pcVar7 = "<<illegal>>";
    }
    else {
      pcVar7 = *(char **)(*(int *)(iVar1 + 0x14) + uVar9 * 4);
    }
    uVar5 = 0;
    if (iVar1 != 0) {
      uVar5 = *(undefined4 *)(iVar1 + 4);
    }
    Msg("Expected %s found %s ( raw \'%s\' )! (prev: %s)\n",param_2,pcVar7,uVar5,pcVar10);
    Msg("Field type name may have changed or inheritance graph changed, save file is suspect\n");
    iVar1 = param_1[6];
    iVar2 = *(int *)(iVar1 + 8);
    iVar8 = 4;
    if (iVar2 < 4) {
      iVar8 = iVar2;
    }
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -iVar8;
    *(int *)(iVar1 + 8) = iVar2 + -iVar8;
    return 0;
  }
  DAT_1050c060 = uVar4 & 0xffff;
  (**(code **)(*param_1 + 0x10))(param_3,param_5,param_6);
  uStack_8 = (**(code **)(*param_1 + 0x38))();
  if (0 < uStack_8) {
    do {
      (**(code **)(*param_1 + 0x24))((int)register0x00000010 + -0x14);
      if ((int)(unaff_EDI >> 0x10) < *(int *)(param_1[6] + 0x10)) {
        pcVar10 = *(char **)(*(int *)(param_1[6] + 0x14) + (unaff_EDI >> 0x10) * 4);
      }
      else {
        pcVar10 = "<<illegal>>";
      }
      piVar6 = (int *)FUN_10157aa0(pcVar10,param_2,param_3,(int)register0x00000010 + -0x10);
      if (((piVar6 == (int *)0x0) || ((*(ushort *)((int)piVar6 + 0xe) & 2) == 0)) ||
         ((param_1[8] != 0 && ((*(ushort *)((int)piVar6 + 0xe) & 1) != 0)))) {
        iVar1 = param_1[6];
        uVar4 = unaff_EDI & 0xffff;
        if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != *(int *)(iVar1 + 8))) {
          iVar2 = *(int *)(iVar1 + 0xc);
          iVar8 = *(int *)(iVar1 + 8);
          if (iVar2 != iVar8) {
            if ((int)uVar4 <= iVar2 - iVar8) {
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + uVar4;
              *(uint *)(iVar1 + 8) = iVar8 + uVar4;
              goto LAB_1015a4ab;
            }
            *(int *)(iVar1 + 8) = iVar2;
          }
          Warning("Restore underflow!\n");
        }
      }
      else if (*piVar6 < 0xc) {
        FUN_10157830((int)register0x00000010 + -0x14,piVar6[2] + iStack_4,unaff_retaddr,piVar6);
      }
      else {
        FUN_10159880((int)register0x00000010 + -0x14,piVar6[2] + iStack_4,unaff_retaddr,piVar6);
      }
LAB_1015a4ab:
      uStack_8 = uStack_8 + -1;
    } while (uStack_8 != 0);
  }
  return 1;
}



void FUN_1015a580(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)(*(int *)(param_2 + 0x578) + *param_3 * 0x38);
  *piVar1 = *param_3;
  piVar1[1] = -1;
  iVar2 = FUN_102b4420();
  piVar1[0xd] = iVar2;
  piVar1[3] = -1;
  if (param_1 == (int *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar2 = (**(code **)(param_1[2] + 0x24))();
  }
  piVar1[2] = iVar2;
  if (param_1 == (int *)0x0) {
    piVar1[4] = -1;
    piVar1[7] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[8] = 0;
    *param_3 = *param_3 + 1;
    return;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 8))();
  piVar1[4] = *piVar3;
  piVar1[7] = 0;
  piVar1[5] = 0;
  piVar1[6] = 0;
  piVar1[8] = 0;
  *param_3 = *param_3 + 1;
  return;
}



bool FUN_1015a620(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int unaff_ESI;
  undefined1 auStackY_a4 [128];
  
  iVar1 = (**(code **)(*(int *)(PTR_DAT_10503b84 + 0x10014) + 0x14))(1);
  iVar2 = (**(code **)(*DAT_1054ca0c + 0x120))(iVar1 * 0x38,1);
  if (iVar2 == 0) {
    return false;
  }
  FUN_10158850(iVar2,iVar1);
  iVar1 = (**(code **)(*(int *)(PTR_DAT_10503b84 + 0x10014) + 0x18))();
  iVar2 = 0;
  if (-1 < iVar1) {
    do {
      iVar3 = FUN_100ac910(iVar2);
      if (iVar3 != 0) {
        FUN_1015a580(iVar3,unaff_ESI,auStackY_a4 + 0x9c);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar1);
  }
  if (*(int *)(PTR_DAT_10503b84 + 0x10004) != 0) {
    uVar4 = (*(int *)(PTR_DAT_10503b84 + 0x10004) - (int)PTR_DAT_10503b84) + -4 >> 4;
    uVar4 = *(int *)(PTR_DAT_10503b84 + uVar4 * 0x10 + 8) << 0xc | uVar4;
    while (uVar4 != 0xffffffff) {
      piVar5 = (int *)FUN_100ac9d0(uVar4);
      if ((piVar5 != (int *)0x0) && (uVar6 = (**(code **)(*piVar5 + 0xdc))(), (uVar6 & 0x400) != 0))
      {
        FUN_1015a580(piVar5,unaff_ESI,auStackY_a4 + 0x9c);
      }
      if (*(int *)(PTR_DAT_10503b84 + ((uVar4 & 0xfff) + 1) * 0x10) == 0) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = (*(int *)(PTR_DAT_10503b84 + ((uVar4 & 0xfff) + 1) * 0x10) - (int)PTR_DAT_10503b84)
                + -4 >> 4;
        uVar4 = *(int *)(PTR_DAT_10503b84 + uVar4 * 0x10 + 8) << 0xc | uVar4;
      }
    }
  }
  return *(int *)(unaff_ESI + 0x574) == 0;
}



bool FUN_1015a780(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  
  piVar2 = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  if (param_1 == (int *)0x0) {
    uVar5 = 0xffffffff;
  }
  else {
    puVar3 = (uint *)(**(code **)(*param_1 + 8))();
    uVar5 = *puVar3;
  }
  iVar4 = (**(code **)(*param_2 + 0x9c))();
  *(int **)(iVar4 + 0x564) = param_1;
  (**(code **)(*param_1 + 0xe8))(param_2);
  iVar4 = (**(code **)(*param_2 + 0x9c))();
  *(undefined4 *)(iVar4 + 0x564) = 0;
  if (((uVar5 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar5 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar5 >> 0xc)) {
    iVar4 = 0;
  }
  else {
    iVar4 = *piVar1;
  }
  (**(code **)(*piVar2 + 0x68))();
  return iVar4 != 0;
}



int __thiscall FUN_1015a830(int *param_1,int *param_2,uint *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint3 uVar4;
  int *piVar5;
  
  uVar2 = FUN_102e0b80();
  if (*(char *)((int)param_1 + 0x16) == '\0') {
    uVar2 = uVar2 % (uint)param_1[3];
    *param_3 = uVar2;
  }
  else {
    uVar2 = param_1[6] & uVar2;
    *param_3 = uVar2;
  }
  iVar1 = *(int *)(*param_1 + 0xc + uVar2 * 0x14);
  iVar3 = 0;
  if (0 < iVar1) {
    piVar5 = *(int **)(*param_1 + uVar2 * 0x14);
    do {
      if (*piVar5 == *param_2) break;
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 2;
    } while (iVar3 < iVar1);
  }
  uVar4 = (uint3)((uint)iVar3 >> 8);
  if (iVar3 == iVar1) {
    return (uint)uVar4 << 8;
  }
  *param_4 = iVar3;
  return CONCAT31(uVar4,1);
}



undefined4 * __thiscall FUN_1015a8a0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = &PTR_LAB_10404544;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = param_2;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + 0x18;
  }
  param_1[7] = iVar1;
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_2 + 0x59c);
  FUN_103534a0(0x20);
  param_1[8] = 0;
  return param_1;
}



void __thiscall FUN_1015a8f0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_3[3] != 0) {
    iVar1 = FUN_101575f0(param_2,param_3,param_3[3]);
    if (iVar1 == 0) {
      return;
    }
  }
  (**(code **)(*param_1 + 0x18))(param_3[2],param_2,param_3,*param_3,param_3[1]);
  return;
}



void FUN_1015a9b0(undefined4 param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_10159fb0(param_1,pcVar2 + (1 - (int)(param_2 + 1)),param_2);
  return;
}



undefined4 __thiscall FUN_1015a9e0(int *param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBP;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_retaddr;
  undefined4 local_8;
  int local_4;
  
  local_4 = *(int *)(param_1[6] + 8);
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0x30))(param_2,&local_8,1);
  local_8 = 0;
  if (0 < param_3) {
    piVar3 = param_2;
    do {
      iVar4 = piVar3[2] + local_4;
      cVar1 = FUN_101571c0(iVar4,piVar3);
      if (cVar1 != '\0') {
        if (*piVar3 < 0xc) {
          cVar1 = FUN_10157390(param_2,iVar4,unaff_retaddr,piVar3);
        }
        else {
          cVar1 = FUN_1015a070(param_2,iVar4,unaff_retaddr,piVar3);
        }
        if (cVar1 == '\0') break;
      }
      local_8 = local_8 + 1;
      piVar3 = piVar3 + 0xf;
    } while (local_8 < param_3);
  }
  iVar4 = param_1[6];
  iVar6 = *(int *)(iVar4 + 8);
  iVar5 = *(int *)(iVar4 + 8) - unaff_EBP;
  iVar2 = iVar5;
  if (iVar6 < iVar5) {
    iVar2 = iVar6;
  }
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + -iVar2;
  *(int *)(iVar4 + 8) = iVar6 + -iVar2;
  (**(code **)(*param_1 + 0x30))(param_2,(int)register0x00000010 + -0x14,1);
  iVar4 = param_1[6];
  iVar6 = (iVar5 - *(int *)(iVar4 + 8)) + unaff_EBP;
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar6;
  *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + iVar6;
  return 1;
}



undefined4 * __thiscall FUN_1015ab90(undefined4 *param_1,int param_2)

{
  *param_1 = &PTR_LAB_1040460c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = param_2;
  if (param_2 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 + 0x18;
  }
  param_1[7] = param_2;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 1;
  FUN_103534a0(0x20);
  return param_1;
}



void __thiscall FUN_1015ac10(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_3[3] != 0) {
    iVar1 = FUN_10157dd0(param_2,param_3,param_3[3]);
    if (iVar1 == 0) {
      return;
    }
  }
  (**(code **)(*param_1 + 0xc))(param_3[2],param_2,param_3,*param_3,param_3[1]);
  return;
}



void __fastcall FUN_1015ac60(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = param_1[4];
  uVar2 = *(undefined4 *)(param_1[1] + -4 + iVar1 * 4);
  iVar3 = (iVar1 - (iVar1 + -1)) + -1;
  if (0 < iVar3) {
    iVar1 = param_1[1] + (iVar1 + -1) * 4;
    FUN_102dafa0(iVar1,iVar1 + 4,iVar3 * 4);
  }
  param_1[4] = param_1[4] + -1;
  (**(code **)(*param_1 + 4))(uVar2);
  return;
}



void __thiscall FUN_1015acb0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  piVar1 = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  FUN_1010d2a0();
  uVar2 = (**(code **)(*DAT_10591b10 + 0x20))();
  *(undefined4 *)(param_1 + 8) = uVar2;
  FUN_1003fed0(1,1);
  iVar3 = (**(code **)(*(int *)(PTR_DAT_10503b84 + 0x10014) + 0x18))();
  if (*(int *)(PTR_DAT_10503b84 + 0x10004) == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = (*(int *)(PTR_DAT_10503b84 + 0x10004) - (int)PTR_DAT_10503b84) + -4 >> 4;
    uVar6 = *(int *)(PTR_DAT_10503b84 + uVar6 * 0x10 + 8) << 0xc | uVar6;
  }
  iVar7 = 0;
  if (-1 < iVar3) {
    do {
      piVar4 = (int *)FUN_100ac910(iVar7);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xd4))();
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar3);
  }
  while (uVar6 != 0xffffffff) {
    piVar4 = (int *)FUN_100ac9d0(uVar6);
    if ((piVar4 != (int *)0x0) && (uVar5 = (**(code **)(*piVar4 + 0xdc))(), (uVar5 & 0x400) != 0)) {
      (**(code **)(*piVar4 + 0xd4))();
    }
    if (*(int *)(PTR_DAT_10503b84 + ((uVar6 & 0xfff) + 1) * 0x10) == 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (*(int *)(PTR_DAT_10503b84 + ((uVar6 & 0xfff) + 1) * 0x10) - (int)PTR_DAT_10503b84) +
              -4 >> 4;
      uVar6 = *(int *)(PTR_DAT_10503b84 + uVar6 * 0x10 + 8) << 0xc | uVar6;
    }
  }
  FUN_1003cb80();
  FUN_1015a620(param_2);
  (**(code **)(*piVar1 + 0x68))();
  return;
}



void FUN_1015ae10(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iStack_24;
  
  piVar1 = param_1;
  iVar2 = (**(code **)(*param_1 + 0x9c))();
  iVar7 = 0;
  if (0 < *(int *)(iVar2 + 0x55c)) {
    param_1 = (int *)0x0;
    do {
      iVar6 = *(int *)(iVar2 + 0x560) + (int)param_1;
      piVar3 = (int *)FUN_100ac910(*(undefined4 *)(iVar6 + 0xc));
      if (piVar3 == (int *)0x0) {
        *(undefined4 *)(iVar6 + 0x10) = 0xffffffff;
      }
      else {
        puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))();
        *(undefined4 *)(iVar6 + 0x10) = *puVar4;
      }
      param_1 = (int *)((int)param_1 + 0x38);
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(iVar2 + 0x55c));
  }
  iStack_24 = 0;
  if (0 < *(int *)(iVar2 + 0x55c)) {
    param_1 = (int *)0x0;
    do {
      iVar7 = *(int *)(iVar2 + 0x560) + (int)param_1;
      if (*(int *)(iVar7 + 0xc) < 0) {
        if ((*(int *)(iVar2 + 0x504) != 0) || (*(int *)(iVar7 + 0x20) == 0)) goto LAB_1015af42;
        piVar3 = (int *)FUN_10047320(*(int *)(iVar7 + 0x20));
        (**(code **)(*piVar3 + 0x164))(0,0);
        (**(code **)(*piVar1 + 4))(*(undefined4 *)(iVar7 + 0x14));
        FUN_1015a780(piVar3,piVar1);
        puVar4 = (undefined4 *)(**(code **)(*piVar3 + 8))();
        *(undefined4 *)(iVar7 + 0x10) = *puVar4;
        FUN_100a6cb0(piVar3);
      }
      else {
        iVar6 = FUN_100ac910(*(int *)(iVar7 + 0xc));
        (**(code **)(*piVar1 + 4))(*(undefined4 *)(iVar7 + 0x14));
        if (iVar6 == 0) {
LAB_1015af42:
          *(undefined4 *)(iVar7 + 0x10) = 0xffffffff;
          *(undefined4 *)(iVar7 + 0xc) = 0xffffffff;
        }
        else {
          FUN_1015a780(iVar6,piVar1);
          FUN_100a6cb0(iVar6);
        }
      }
      param_1 = (int *)((int)param_1 + 0x38);
      iStack_24 = iStack_24 + 1;
    } while (iStack_24 < *(int *)(iVar2 + 0x55c));
  }
  FUN_1010d2b0();
  iVar2 = 0;
  do {
    uVar8 = 0;
    uVar5 = (**(code **)(*DAT_1054ca0c + 0x1f8))(0);
    FUN_100a1570("..\\shared\\saverestore.cpp",0xaf2,iVar2,uVar5,uVar8);
    FUN_100f1010(0xffffffff);
    thunk_FUN_1010a350();
    FUN_100a16c0();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  return;
}



undefined4 __thiscall FUN_1015afd0(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint local_c;
  int local_8 [2];
  
  if (param_2 != 0) {
    iVar5 = *(int *)(param_1 + 0x574);
    iVar4 = 0;
    if (0 < iVar5) {
      piVar2 = (int *)(*(int *)(param_1 + 0x568) + 0xc);
      do {
        iVar4 = iVar4 + *piVar2;
        piVar2 = piVar2 + 5;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      if (iVar4 != 0) {
        local_8[0] = param_2;
        cVar1 = FUN_1015a830(local_8,&param_2,&local_c);
        if (cVar1 == '\0') {
          return 0xffffffff;
        }
        uVar3 = param_2 << 0x10 | local_c;
        if (uVar3 == 0xffffffff) {
          return 0xffffffff;
        }
        return *(undefined4 *)
                (*(int *)(*(int *)(param_1 + 0x568) + (uVar3 >> 0x10) * 0x14) + 4 +
                (local_c & 0xffff) * 8);
      }
    }
    iVar5 = 0;
    if (0 < *(int *)(param_1 + 0x55c)) {
      puVar6 = *(undefined4 **)(param_1 + 0x560);
      do {
        uVar3 = puVar6[4];
        if (((uVar3 == 0xffffffff) ||
            (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar2 == (int *)0x0))
           || (piVar2[1] != uVar3 >> 0xc)) {
          iVar4 = 0;
        }
        else {
          iVar4 = *piVar2;
        }
        if (iVar4 == param_2) {
          return *puVar6;
        }
        iVar5 = iVar5 + 1;
        puVar6 = puVar6 + 0xe;
      } while (iVar5 < *(int *)(param_1 + 0x55c));
    }
  }
  return 0xffffffff;
}



undefined4 * __thiscall FUN_1015b0d0(undefined4 *param_1,byte param_2)

{
  FUN_100918b0();
  *param_1 = &PTR_LAB_103ea114;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_1015b100(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1000 [1024];
  
  local_1000[0x3ff] = 0x1015b10a;
  iVar2 = 0;
  if (0 < param_4) {
    do {
      if (0x3ff < iVar2) break;
      uVar1 = FUN_1015afd0(*(undefined4 *)(param_3 + iVar2 * 4));
      local_1000[iVar2] = uVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_4);
  }
  (**(code **)(*param_1 + 0x30))(param_2,local_1000,param_4);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_1015b180(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_1000 [1024];
  
  local_1000[0x3ff] = 0x1015b18a;
  iVar2 = 0;
  if (0 < param_3) {
    do {
      if (0x3ff < iVar2) break;
      uVar1 = FUN_1015afd0(*(undefined4 *)(param_2 + iVar2 * 4));
      local_1000[iVar2] = uVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  (**(code **)(*param_1 + 0x34))(local_1000,param_3);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_1015b1f0(int *param_1,undefined4 param_2,uint *param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x1015b1fa;
  iVar5 = 0;
  if (0 < param_4) {
    iVar4 = (int)local_1000 - (int)param_3;
    do {
      if (0x3ff < iVar5) break;
      uVar2 = *param_3;
      if (((uVar2 == 0xffffffff) ||
          (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
          puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *puVar1;
      }
      uVar3 = FUN_1015afd0(uVar3);
      *(undefined4 *)((int)param_3 + iVar4) = uVar3;
      iVar5 = iVar5 + 1;
      param_3 = param_3 + 1;
    } while (iVar5 < param_4);
  }
  (**(code **)(*param_1 + 0x30))(param_2,local_1000,param_4);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_1015b2a0(int *param_1,uint *param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_1000 [1023];
  undefined4 uStack_4;
  
  uStack_4 = 0x1015b2aa;
  iVar5 = 0;
  if (0 < param_3) {
    iVar4 = (int)local_1000 - (int)param_2;
    do {
      if (0x3ff < iVar5) break;
      uVar2 = *param_2;
      if (((uVar2 == 0xffffffff) ||
          (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
          puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *puVar1;
      }
      uVar3 = FUN_1015afd0(uVar3);
      *(undefined4 *)((int)param_2 + iVar4) = uVar3;
      iVar5 = iVar5 + 1;
      param_2 = param_2 + 1;
    } while (iVar5 < param_3);
  }
  (**(code **)(*param_1 + 0x34))(local_1000,param_3);
  return;
}



undefined4 * __thiscall FUN_1015b340(undefined4 *param_1,byte param_2)

{
  FUN_100918b0();
  *param_1 = &PTR_LAB_103ea1dc;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * FUN_1015b3f0(void)

{
  char *pcVar1;
  
  if ((_DAT_10592e48 & 1) == 0) {
    _DAT_10592e48 = _DAT_10592e48 | 1;
    _DAT_10592e2c = "entitytable_t";
    _DAT_10592e34 = 0;
    _DAT_10592e38 = 0;
    _DAT_10592e3c = 0;
    _DAT_10592e40 = 0;
    _DAT_10592e44 = 0;
    pcVar1 = "entitytable_t";
    do {
      _DAT_10592e30 = pcVar1;
      pcVar1 = _DAT_10592e30 + 1;
    } while (*_DAT_10592e30 != '\0');
    _DAT_10592e30 = _DAT_10592e30 + -0x10404280;
    _atexit((_func_4879 *)&LAB_103ab9c0);
  }
  _DAT_1050bf74 = 0;
  DAT_1050bf6c = 10;
  DAT_1050bf68 = &DAT_1050c0fc;
  return &DAT_1050bf68;
}



void __thiscall FUN_1015b470(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_1015b4cb;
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
LAB_1015b4cb:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x28);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void __thiscall FUN_1015b510(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = param_2;
  iVar3 = (**(code **)(*param_2 + 0xc))();
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    param_2 = (int *)0x0;
    do {
      iVar1 = *(int *)(param_1 + 0x40);
      iVar4 = (**(code **)(*piVar2 + 0xc))();
      *(int *)(iVar1 + (int)param_2 + 0x24) = iVar4 - iVar3;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + iVar5 * 4) + 8))(piVar2);
      param_2 = (int *)((int)param_2 + 0x28);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x30));
  }
  iVar5 = (**(code **)(*piVar2 + 0xc))();
  *(int *)(param_1 + 0x3c) = iVar5 - iVar3;
  return;
}



void __fastcall FUN_1015b580(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + iVar1 * 4) + 0x14))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x30));
  }
  return;
}



void __thiscall FUN_1015b5b0(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_2)();
  iVar2 = 0;
  if (0 < param_1[0xc]) {
    do {
      (**(code **)(*param_1 + 0x2c))(*(undefined4 *)(param_1[9] + iVar2 * 4),iVar1,param_2,param_3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[0xc]);
  }
  (**(code **)(*param_2 + 4))(param_1[0xf] + iVar1);
  return;
}



undefined4 __thiscall FUN_1015b690(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x4c)) {
    pbVar6 = *(byte **)(param_1 + 0x40);
    do {
      pbVar2 = pbVar6;
      pbVar4 = param_2;
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_1015b6d4:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_1015b6d9;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_1015b6d4;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_1015b6d9:
      if (iVar3 == 0) {
        return *(undefined4 *)(*(byte **)(param_1 + 0x40) + iVar5 * 0x28 + 0x20);
      }
      iVar5 = iVar5 + 1;
      pbVar6 = pbVar6 + 0x28;
    } while (iVar5 < *(int *)(param_1 + 0x4c));
  }
  return 0xffffffff;
}



// WARNING: Removing unreachable block (ram,0x1015b7bd)
// WARNING: Removing unreachable block (ram,0x1015b7c0)
// WARNING: Removing unreachable block (ram,0x1015b7e0)

void FUN_1015b710(int *param_1,int *param_2)

{
  param_1 = *(int **)(*param_1 + 0xc);
  (**(code **)(*param_2 + 0x34))(&param_1,1);
  return;
}



int __thiscall FUN_1015b840(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar1 = param_2;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_1015b470((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar3 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar3;
  if ((0 < iVar2) && (0 < param_3)) {
    FUN_102dafa0(iVar3 + (param_3 + param_2) * 0x28,iVar3 + param_2 * 0x28,iVar2 * 0x28);
  }
  if ((param_4 != (undefined4 *)0x0) && (0 < param_3)) {
    iVar3 = param_2 * 0x28;
    param_2 = param_3;
    do {
      puVar5 = (undefined4 *)(*param_1 + iVar3);
      iVar3 = iVar3 + 0x28;
      param_2 = param_2 + -1;
      puVar4 = param_4;
      for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      param_4 = param_4 + 10;
    } while (param_2 != 0);
  }
  return iVar1;
}



void __fastcall FUN_1015b900(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + iVar1 * 4) + 0x10))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (*(int *)(param_1 + 0x48) < 0) {
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x40);
    return;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x40);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1015b970(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int aiStack_24 [2];
  
  aiStack_24[1] = 0x1015b985;
  iVar1 = (**(code **)*param_2)();
  iVar4 = 0;
  aiStack_24[1] = 0;
  aiStack_24[0] = 1;
  (**(code **)(*param_2 + 0x3c))(param_1 + 0x38);
  (**(code **)(*param_2 + 0x3c))(param_1 + 0x3c,1,0);
  if ((_DAT_10592e50 & 1) == 0) {
    _DAT_10592e50 = _DAT_10592e50 | 1;
    DAT_10592e4c = &PTR_FUN_10404760;
  }
  aiStack_24[0] = param_1 + 0x40;
  aiStack_24[1] = 0;
  (*(code *)DAT_10592e4c[1])(aiStack_24,param_2);
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      uVar2 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x24) + iVar4 * 4))();
      iVar3 = FUN_1015b690(uVar2);
      if (iVar3 != -1) {
        (**(code **)(*param_2 + 4))(iVar3 + iVar1);
        (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + iVar4 * 4) + 0x18))(param_2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x30));
  }
  (**(code **)(*param_2 + 4))(_DAT_00000000 + iVar1);
  return;
}



void __fastcall FUN_1015ba50(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + iVar1 * 4) + 0x20))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (*(int *)(param_1 + 0x48) < 0) {
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x40);
    return;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x40);
  return;
}



void FUN_1015bac0(undefined1 param_1)

{
  FUN_1004af20(&param_1);
  return;
}



void __thiscall FUN_1015bad0(int param_1,undefined1 param_2)

{
  FUN_10231af0(*(undefined4 *)(param_1 + 0x30),&param_2);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1015baf0(void)

{
  char *pcVar1;
  
  if ((_DAT_10592e70 & 1) == 0) {
    _DAT_10592e70 = _DAT_10592e70 | 1;
    _DAT_10592e54 = "SaveRestoreBlockHeader_t";
    _DAT_10592e5c = 0;
    _DAT_10592e60 = 0;
    _DAT_10592e64 = 0;
    _DAT_10592e68 = 0;
    _DAT_10592e6c = 0;
    pcVar1 = "SaveRestoreBlockHeader_t";
    do {
      _DAT_10592e58 = pcVar1;
      pcVar1 = _DAT_10592e58 + 1;
    } while (*_DAT_10592e58 != '\0');
    _DAT_10592e58 = _DAT_10592e58 + -0x10404264;
    _atexit((_func_4879 *)&LAB_103ab9d0);
  }
  _DAT_1050bf8c = 0;
  _DAT_1050bf84 = 3;
  _DAT_1050bf80 = &DAT_1050c434;
  return &DAT_1050bf80;
}



void FUN_1015bb70(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *local_54;
  undefined4 local_50;
  undefined *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_30 = 1;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_50 = 1;
  param_1 = (int *)*param_1;
  local_54 = &local_3c;
  local_3c = 10;
  local_38 = "elems";
  local_34 = 0;
  local_2e = 2;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = &DAT_1050bf80;
  local_1c = 0xffffffff;
  local_4c = &DAT_10404774;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  iVar1 = (**(code **)(*param_2 + 0x38))();
  param_1[3] = 0;
  FUN_1015b840(0,iVar1,0);
  local_1c = 0;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      (**(code **)(*param_2 + 8))(*param_1 + iVar2,&local_54);
      iVar2 = iVar2 + 0x28;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}



void __thiscall FUN_1015bc60(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  FUN_1015b840(0,*(undefined4 *)(param_1 + 0x30),0);
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      iVar1 = *(int *)(param_1 + 0x40);
      uVar2 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x24) + iVar4 * 4))(0x20);
      FUN_102db010(iVar1 + iVar3,uVar2);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + iVar4 * 4) + 4))(param_2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x28;
    } while (iVar4 < *(int *)(param_1 + 0x30));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_1015bcd0(int param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int *piStack_4c;
  int iVar5;
  undefined1 auStack_26 [2];
  undefined4 auStack_24 [4];
  void *pvStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  (**(code **)(*param_2 + 0xc))();
  iVar4 = 0;
  auStack_24[0] = 0xffffffff;
  pvStack_14 = (void *)0x0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_4 = 0;
  iStack_8 = 0;
  FUN_1015b840();
  _memset(pvStack_14,0xff,iStack_8 * 0x28);
  (**(code **)(*param_2 + 0x34))();
  iVar5 = 1;
  (**(code **)(*param_2 + 0x34))();
  if ((_DAT_10592e50 & 1) == 0) {
    _DAT_10592e50 = _DAT_10592e50 | 1;
    DAT_10592e4c = &PTR_FUN_10404760;
  }
  piStack_4c = param_2;
  (*(code *)*DAT_10592e4c)(auStack_26 + -10);
  if (0 < *(int *)(param_1 + 0x30)) {
    pvStack_14 = (void *)0x0;
    do {
      pvVar2 = pvStack_14;
      iVar1 = *(int *)(param_1 + 0x40);
      iVar3 = (**(code **)(*param_2 + 0xc))();
      *(int *)((int)pvVar2 + iVar1 + 0x20) = iVar3 - iVar5;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x24) + iVar4 * 4) + 0xc))(param_2);
      pvStack_14 = (void *)((int)pvStack_14 + 0x28);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x30));
  }
  iVar4 = (**(code **)(*param_2 + 0xc))();
  *(int *)(param_1 + 0x38) = iVar4 - iVar5;
  pvStack_14 = (void *)(**(code **)(*param_2 + 0xc))();
  (**(code **)(*param_2 + 0x10))(iVar5);
  (**(code **)(*param_2 + 0x34))((int *)(param_1 + 0x38),1);
  (**(code **)(*param_2 + 0x34))(param_1 + 0x3c,1);
  if ((_DAT_10592e50 & 1) == 0) {
    _DAT_10592e50 = _DAT_10592e50 | 1;
    DAT_10592e4c = &PTR_FUN_10404760;
  }
  piStack_4c = (int *)(param_1 + 0x40);
  (*(code *)*DAT_10592e4c)(&piStack_4c,param_2);
  (**(code **)(*param_2 + 0x10))(auStack_24);
  if (piStack_4c != (int *)0x0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piStack_4c);
    piStack_4c = (int *)0x0;
  }
  if (piStack_4c != (int *)0x0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piStack_4c);
  }
  return;
}



int __thiscall FUN_1015bec0(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  piVar6 = param_4;
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_101d1480((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar5 = *param_1;
  iVar3 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar5;
  if (0 < iVar3) {
    if (param_3 < 1) goto LAB_1015bf60;
    FUN_102dafa0(iVar5 + (param_2 + param_3) * 0x14,iVar5 + param_2 * 0x14,iVar3 * 0x14);
  }
  if (0 < param_3) {
    iVar5 = param_2 * 0x14;
    iVar3 = param_3;
    do {
      puVar4 = (undefined4 *)(*param_1 + iVar5);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
      }
      iVar5 = iVar5 + 0x14;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
LAB_1015bf60:
  if ((param_4 != (int *)0x0) && (0 < param_3)) {
    param_4 = (int *)param_3;
    param_3 = param_2 * 0x14;
    do {
      piVar7 = (int *)(*param_1 + param_3);
      iVar5 = piVar6[3];
      piVar7[3] = 0;
      if (iVar5 != 0) {
        if (piVar7[1] < iVar5) {
          FUN_100374b0(iVar5 - piVar7[1]);
        }
        piVar7[3] = piVar7[3] + iVar5;
        iVar3 = *piVar7;
        piVar7[4] = iVar3;
        if ((0 < piVar7[3] - iVar5) && (0 < iVar5)) {
          FUN_102dafa0(iVar3 + iVar5 * 8,iVar3,(piVar7[3] - iVar5) * 8);
        }
      }
      iVar3 = 0;
      if (0 < iVar5) {
        do {
          iVar1 = *piVar6;
          iVar2 = *piVar7;
          *(undefined4 *)(iVar2 + iVar3 * 8) = *(undefined4 *)(iVar1 + iVar3 * 8);
          *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = *(undefined4 *)(iVar1 + 4 + iVar3 * 8);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar5);
      }
      param_3 = param_3 + 0x14;
      piVar6 = piVar6 + 5;
      param_4 = (int *)((int)param_4 + -1);
    } while (param_4 != (int *)0x0);
  }
  return param_2;
}



int * __thiscall FUN_1015c030(int *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  uint local_4;
  
  iVar2 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_101680b0();
  FUN_1015bec0(param_1[3],param_2,0);
  if (0 < (int)param_2) {
    local_4 = param_2;
    do {
      piVar3 = (int *)(*param_1 + iVar2);
      piVar3[3] = 0;
      if (param_4 != 0) {
        if (piVar3[1] < param_4) {
          FUN_100374b0(param_4 - piVar3[1]);
        }
        piVar3[3] = piVar3[3] + param_4;
        iVar1 = *piVar3;
        piVar3[4] = iVar1;
        if ((0 < piVar3[3] - param_4) && (0 < param_4)) {
          FUN_102dafa0(iVar1 + param_4 * 8,iVar1,(piVar3[3] - param_4) * 8);
        }
      }
      *(undefined4 *)(*param_1 + 8 + iVar2) = param_3;
      iVar2 = iVar2 + 0x14;
      local_4 = local_4 - 1;
    } while (local_4 != 0);
  }
  bVar4 = (param_2 & param_2 - 1) == 0;
  *(bool *)((int)param_1 + 0x16) = bVar4;
  param_1[6] = -(uint)bVar4 & param_2 - 1;
  return param_1;
}



void * __fastcall FUN_1015c100(void *param_1)

{
  *(undefined4 *)((int)param_1 + 0x55c) = 0;
  *(undefined4 *)((int)param_1 + 0x560) = 0;
  *(undefined4 *)((int)param_1 + 0x564) = 0;
  FUN_1015c030(0x400,0,0);
  _memset(param_1,0,0x550);
  *(undefined4 *)((int)param_1 + 0x550) = 0;
  *(undefined4 *)((int)param_1 + 0x554) = 0;
  *(undefined4 *)((int)param_1 + 0x558) = 0;
  return param_1;
}



undefined4 * FUN_1015c170(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *_Dst;
  undefined4 *puVar3;
  
  if (param_1 < 1) {
    param_1 = 0x200000;
  }
  iVar1 = (**(code **)(*(int *)(PTR_DAT_10503b84 + 0x10014) + 0x14))(0);
  puVar2 = (undefined4 *)(**(code **)(*DAT_1054ca0c + 0x120))(param_1 + 0x5a0 + iVar1 * 0x38,1);
  puVar3 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    FUN_1015c100();
    *(undefined1 *)(puVar2 + 0x167) = 0;
    *puVar2 = puVar2 + 0x168;
    puVar2[1] = puVar2 + 0x168;
    puVar2[2] = 0;
    puVar2[3] = param_1;
    _Dst = (void *)(**(code **)(*DAT_1054ca0c + 0x120))(0xfff,4);
    if (_Dst == (void *)0x0) {
      (**(code **)(*DAT_1054ca0c + 0x124))(0);
      return (undefined4 *)0x0;
    }
    puVar2[4] = 0xfff;
    puVar2[5] = _Dst;
    _memset(_Dst,0,0x3ffc);
    puVar2[0x150] = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    puVar2[0x14d] = DAT_105ebd0c;
    puVar2[0x14e] = DAT_105ebd10;
    puVar2[0x14f] = DAT_105ebd14;
    puVar2[0x147] = 0;
    puVar2[6] = 0;
    *(undefined4 **)(PTR_DAT_10503500 + 0x2c) = puVar2;
    puVar3 = puVar2;
  }
  return puVar3;
}



undefined4 __fastcall FUN_1015c290(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_1054ca0c + 0xc))(*(undefined4 *)(param_1 + 4),param_1 + 8,0x400);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 1;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_1015c340(void)

{
  int iVar1;
  undefined1 local_2000 [8188];
  undefined4 uStack_4;
  
  uStack_4 = 0x1015c34a;
  iVar1 = *(int *)(DAT_10592e9c + 0x30);
  if ((iVar1 != 0) && ((iVar1 < 2 || (iVar1 == 3)))) {
    FUN_102db130();
    Msg("%8.3f[%d] %s:  %s",(double)*(float *)(PTR_DAT_10503500 + 0xc),
        *(undefined4 *)(PTR_DAT_10503500 + 0x18),&DAT_104047b8,local_2000);
  }
  return;
}



void __fastcall FUN_1015c3c0(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)CommandLine_Tier0();
  iVar4 = (**(code **)(*piVar3 + 0x28))("-filmgrain");
  iVar1 = DAT_10592f30;
  if (iVar4 != 0) {
    piVar3 = (int *)(**(code **)(*param_1 + 8))("filmgrain");
    (**(code **)(*piVar3 + 0x10))(1);
    iVar1 = DAT_10592f30;
  }
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    piVar3 = *(int **)(iVar1 + 4);
    if (piVar3 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar3 + 0x14))();
      (**(code **)*piVar3)();
      (**(code **)(*piVar3 + 0x10))(uVar2);
    }
  }
  return;
}



void __thiscall FUN_1015c4c0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_2);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0xc))(iVar1,param_2);
  }
  return;
}



void __thiscall FUN_1015c510(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_2);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x14))(iVar1);
  }
  return;
}



void __thiscall FUN_1015c560(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_2);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x1c))(iVar1);
  }
  return;
}



void FUN_1015c5e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  for (iVar1 = DAT_10592f30; iVar1 != 0; iVar1 = *(int *)(iVar1 + 8)) {
    if (*(int **)(iVar1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 4) + 0xc))(param_1,param_2,param_3,param_4);
    }
  }
  return;
}



void __thiscall
FUN_1015c670(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  cVar3 = (**(code **)(*param_1 + 0x14))();
  if (cVar3 != '\0') {
    FUN_1012aea0(0,param_2,param_3,param_4,param_5,0,&iStack_10);
    piVar4 = (int *)FUN_10156b20(0);
    piVar5 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))();
    }
    iVar1 = param_1[2];
    iVar2 = *piVar5;
    uVar6 = (**(code **)(*piVar4 + 0x10))(0,1,1);
    uVar6 = (**(code **)(*piVar4 + 0xc))(uVar6);
    (**(code **)(iVar2 + 0x198))
              (iVar1,param_2,param_3,param_4,param_5,(float)iStack_10,(float)iStack_c,
               (float)(iStack_8 + -1 + iStack_10),(float)(iStack_4 + -1 + iStack_c),uVar6);
    (**(code **)(*piVar5 + 0xc))();
    (**(code **)(*piVar5 + 4))();
  }
  return;
}



void __thiscall FUN_1015c780(byte *param_1,void *param_2,void *param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  
  if ((0 < param_4) && (param_2 != (void *)0x0)) {
    if (param_3 == (void *)0x0) {
      param_3 = param_2;
    }
    if ((*param_1 & 1) == 0) {
      if ((param_3 != (void *)0x0) && (param_2 != param_3)) {
        _memcpy(param_2,param_3,param_4 * 4);
      }
    }
    else if (0 < param_4) {
      puVar2 = (undefined1 *)((int)param_3 + 2);
      iVar1 = param_4;
      do {
        param_4 = CONCAT13(puVar2[-2],CONCAT12(puVar2[-1],CONCAT11(*puVar2,puVar2[1])));
        FUN_102daf70(param_2,&param_4,4);
        param_2 = (void *)((int)param_2 + 4);
        puVar2 = puVar2 + 4;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
    }
  }
  return;
}



void __thiscall FUN_1015c820(byte *param_1,undefined1 *param_2,undefined1 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  
  if ((0 < (int)param_4) && (param_2 != (undefined1 *)0x0)) {
    if (param_3 == (undefined1 *)0x0) {
      param_3 = param_2;
    }
    if ((*param_1 & 1) == 0) {
      if ((param_3 != (undefined1 *)0x0) && (param_2 != param_3)) {
        _memcpy(param_2,param_3,param_4 * 2);
      }
    }
    else if (0 < (int)param_4) {
      iVar2 = (int)param_2 - (int)param_3;
      iVar1 = param_4;
      do {
        param_4 = (uint)CONCAT11(*param_3,param_3[1]);
        FUN_102daf70(param_3 + iVar2,&param_4,2);
        param_3 = param_3 + 2;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return;
    }
  }
  return;
}



undefined4 __thiscall FUN_1015c8b0(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x18) + param_2 * 4);
}



void __thiscall FUN_1015c8c0(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  
  if ((*(byte *)((int)param_1 + 0x15) & 1) != 0) {
    *param_2 = 0;
    FUN_102e3d70(param_1,param_3,param_2);
    return;
  }
  cVar1 = FUN_102e2a00(4);
  if (cVar1 == '\0') {
    *param_2 = 0;
    return;
  }
  *param_2 = *(undefined4 *)((param_1[3] - param_1[8]) + *param_1);
  if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
    FUN_1015c780(param_2,param_2,1);
  }
  param_1[3] = param_1[3] + 4;
  return;
}



void __thiscall FUN_1015c930(int *param_1,undefined1 param_2)

{
  char cVar1;
  
  cVar1 = FUN_102e2d10(1);
  if (cVar1 != '\0') {
    *(undefined1 *)((param_1[4] - param_1[8]) + *param_1) = param_2;
    param_1[4] = param_1[4] + 1;
    FUN_102e2d60();
  }
  return;
}



void __thiscall FUN_1015c960(int *param_1,undefined2 *param_2)

{
  char cVar1;
  
  cVar1 = FUN_102e2a00(2);
  if (cVar1 == '\0') {
    *param_2 = 0;
    return;
  }
  if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
    *param_2 = *(undefined2 *)((param_1[3] - param_1[8]) + *param_1);
    param_1[3] = param_1[3] + 2;
    return;
  }
  FUN_1015c820(param_2,(param_1[3] - param_1[8]) + *param_1,1);
  param_1[3] = param_1[3] + 2;
  return;
}



void __fastcall FUN_1015c9c0(int *param_1)

{
  char cVar1;
  int iVar2;
  
  if ((*(byte *)((int)param_1 + 0x15) & 0x10) == 0) {
    iVar2 = param_1[6];
  }
  else {
    iVar2 = 0;
  }
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    cVar1 = FUN_102e2d10(1);
    if (cVar1 != '\0') {
      *(undefined1 *)((*param_1 - param_1[8]) + param_1[4]) = 9;
      param_1[4] = param_1[4] + 1;
      FUN_102e2d60();
    }
  }
  return;
}



void __thiscall FUN_1015ca10(int *param_1,undefined1 param_2)

{
  char cVar1;
  
  if ((((*(byte *)((int)param_1 + 0x15) & 1) != 0) && (param_1[4] != 0)) &&
     (*(char *)((param_1[4] - param_1[8]) + -1 + *param_1) == '\n')) {
    FUN_1015c9c0();
  }
  cVar1 = FUN_102e2d10(1);
  if (cVar1 != '\0') {
    *(undefined1 *)((param_1[4] - param_1[8]) + *param_1) = param_2;
    param_1[4] = param_1[4] + 1;
    FUN_102e2d60();
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 __thiscall FUN_1015ca70(int param_1,float param_2,undefined4 param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  float local_8;
  
  iVar4 = *(int *)(param_1 + 0x3c);
  if (iVar4 < 1) {
    return (float10)0.5;
  }
  iVar10 = -1;
  if (-1 < iVar4) {
    iVar6 = -0xc;
    do {
      if (iVar10 < 0) {
        pfVar3 = (float *)&DAT_10592f40;
      }
      else if (iVar10 < *(int *)(param_1 + 0x3c)) {
        pfVar3 = (float *)(*(int *)(param_1 + 0x30) + iVar6);
      }
      else {
        pfVar3 = (float *)&DAT_10592f34;
      }
      iVar7 = iVar10 + 1;
      if (iVar7 < 0) {
        pfVar9 = (float *)&DAT_10592f40;
      }
      else if (iVar7 < *(int *)(param_1 + 0x3c)) {
        pfVar9 = (float *)(*(int *)(param_1 + 0x30) + 0xc + iVar6);
      }
      else {
        pfVar9 = (float *)&DAT_10592f34;
      }
      if ((((pfVar3 != (float *)0x0) && (pfVar9 != (float *)0x0)) &&
          (fVar1 = *pfVar3, !((NAN(fVar1) || NAN(param_2)) || fVar1 < param_2 == (fVar1 == param_2))
          )) && (param_2 <= *pfVar9)) break;
      iVar6 = iVar6 + 0xc;
      iVar10 = iVar7;
    } while (iVar7 < iVar4);
  }
  iVar4 = iVar10 + -1;
  iVar6 = iVar10 + 1;
  iVar7 = iVar10 + 2;
  if (iVar4 < -1) {
    iVar4 = -1;
  }
  if (iVar10 < -1) {
    iVar10 = -1;
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 <= iVar6) {
    iVar6 = iVar2;
  }
  if (iVar2 <= iVar7) {
    iVar7 = iVar2;
  }
  if (iVar4 < 0) {
    puVar8 = &DAT_10592f40;
  }
  else if (iVar4 < *(int *)(param_1 + 0x3c)) {
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0x30) + iVar4 * 0xc);
  }
  else {
    puVar8 = &DAT_10592f34;
  }
  if (iVar10 < 0) {
    pfVar3 = (float *)&DAT_10592f40;
  }
  else if (iVar10 < *(int *)(param_1 + 0x3c)) {
    pfVar3 = (float *)(*(int *)(param_1 + 0x30) + iVar10 * 0xc);
  }
  else {
    pfVar3 = (float *)&DAT_10592f34;
  }
  if (iVar6 < 0) {
    pfVar9 = (float *)&DAT_10592f40;
  }
  else if (iVar6 < *(int *)(param_1 + 0x3c)) {
    pfVar9 = (float *)(*(int *)(param_1 + 0x30) + iVar6 * 0xc);
  }
  else {
    pfVar9 = (float *)&DAT_10592f34;
  }
  DAT_10592f40 = 0;
  DAT_10592f44 = 0x3f000000;
  _DAT_10592f38 = 0x3f000000;
  DAT_10592f34 = param_3;
  if (iVar7 < 0) {
    puVar5 = &DAT_10592f40;
  }
  else if (iVar7 < *(int *)(param_1 + 0x3c)) {
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x30) + iVar7 * 0xc);
  }
  else {
    puVar5 = &DAT_10592f34;
  }
  fVar1 = *pfVar9 - *pfVar3;
  if (fVar1 <= 1.0) {
    if (fVar1 < 0.01) {
      fVar1 = 0.01;
    }
  }
  else {
    fVar1 = 1.0;
  }
  local_14 = puVar8[1];
  local_18 = *puVar8;
  local_10 = 0;
  local_20 = pfVar3[1];
  local_24 = *pfVar3;
  local_1c = 0;
  local_2c = pfVar9[1];
  local_30 = *pfVar9;
  local_28 = 0;
  local_38 = puVar5[1];
  local_3c = *puVar5;
  local_34 = 0;
  fVar1 = (param_2 - *pfVar3) / fVar1;
  if (fVar1 <= 1.0) {
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  FUN_1034bb40(&local_18,&local_24,&local_30,&local_3c,fVar1,local_c);
  fVar11 = (float10)local_8;
  fVar12 = (float10)1;
  if (fVar11 <= (float10)1) {
    fVar12 = fVar11;
    if (fVar11 < (float10)0) {
      return (float10)0;
    }
  }
  return fVar12;
}



undefined1 __fastcall FUN_1015cd60(int *param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uStack_4;
  
  if ((*(byte *)((int)param_1 + 0x15) & 1) != 0) {
    uStack_4 = (int *)((uint)param_1 & 0xffffff);
    FUN_102e3d70(param_1,&DAT_10401efc,(int)&uStack_4 + 3);
    return uStack_4._3_1_;
  }
  uStack_4 = param_1;
  cVar2 = FUN_102e2a00(1);
  if (cVar2 == '\0') {
    return 0;
  }
  uVar1 = *(undefined1 *)((param_1[3] - param_1[8]) + *param_1);
  param_1[3] = param_1[3] + 1;
  return uVar1;
}



undefined4 __fastcall FUN_1015cdb0(int param_1)

{
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int local_4;
  
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    local_4 = param_1;
    FUN_1015c960(&local_4);
    return CONCAT22(extraout_var,(undefined2)local_4);
  }
  local_4 = 0;
  FUN_102e3d70(param_1,&DAT_103c6ab4,&local_4);
  return CONCAT22(extraout_var_00,(undefined2)local_4);
}



void __thiscall FUN_1015cdf0(int *param_1,int param_2,int param_3,char param_4,char param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 != 0) {
    if (param_1[3] == 0) {
      FUN_10043a00(0);
      FUN_102a0500(0);
    }
    puVar3 = (undefined4 *)(*param_1 + -0x24 + param_1[3] * 0x24);
    if ((*(float *)(*param_1 + -0x24 + param_1[3] * 0x24) != 0.0) &&
       ((puVar3[3] != param_3 || (param_4 != '\0')))) {
      if ((param_3 < 0) ||
         (((iVar1 = FUN_10164c80(), iVar1 <= param_3 ||
           (iVar1 = FUN_10165740(param_3), (*(byte *)(iVar1 + 0xc) & 2) != 0)) || (param_5 == '\0'))
         )) {
        param_1[3] = 0;
      }
      else {
        iVar2 = FUN_10165740(puVar3[3]);
        if (*(float *)(iVar1 + 0x68) <= *(float *)(iVar2 + 0x6c)) {
          puVar3[1] = *(undefined4 *)(iVar1 + 0x68);
        }
        else {
          puVar3[1] = *(undefined4 *)(iVar2 + 0x6c);
        }
      }
      FUN_10043a00(param_1[3]);
      puVar3 = (undefined4 *)(*param_1 + -0x24 + param_1[3] * 0x24);
      FUN_102a0500(0);
    }
    FUN_10042220(0xffffffff);
    *puVar3 = 0;
    puVar3[1] = 0;
  }
  return;
}



void __thiscall
FUN_1015cee0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,float param_5,
            float param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != 0) {
    if (param_1[3] == 0) {
      FUN_10043a00(0);
      FUN_102a0500(0);
    }
    pfVar4 = (float *)(*param_1 + -0x24 + param_1[3] * 0x24);
    FUN_10042220(param_3);
    *pfVar4 = param_6;
    FUN_10042250(param_4);
    pfVar4[6] = param_5;
    iVar6 = 0;
    if (0 < param_1[3] + -1) {
      iVar5 = 0;
      do {
        fVar2 = 1.0;
        pfVar4 = (float *)(*param_1 + iVar5);
        if (*(float *)(*param_1 + 4 + iVar5) <= 0.0) {
LAB_1015cfc9:
          iVar3 = (param_1[3] - iVar6) + -1;
          if (0 < iVar3) {
            FUN_102dafa0(pfVar4,pfVar4 + 9,iVar3 * 0x24);
          }
          param_1[3] = param_1[3] + -1;
        }
        else {
          fVar1 = 1.0 - (param_6 - *pfVar4) / pfVar4[1];
          if ((fVar1 <= 0.0) || (NAN(fVar1) || fVar1 < 1.0 == (fVar1 == 1.0))) {
            if (fVar1 <= 1.0) goto LAB_1015cf98;
          }
          else {
            fVar2 = fVar1 * fVar1 * fVar1;
            fVar1 = fVar1 * fVar1 * 3.0 - (fVar2 + fVar2);
LAB_1015cf98:
            if (fVar1 <= 0.0) goto LAB_1015cfc9;
            fVar2 = fVar1;
          }
          FUN_10042280(fVar2);
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + 0x24;
        }
      } while (iVar6 < param_1[3] + -1);
    }
  }
  return;
}



bool __fastcall FUN_1015d010(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x236c);
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar2 >> 0xc)) {
    return false;
  }
  return *piVar1 != 0;
}



undefined4 __fastcall FUN_1015d050(int param_1)

{
  if ((*(char *)(param_1 + 0x11f) == '\0') && (*(char *)(param_1 + 0x1b7d) != '\0')) {
    return 1;
  }
  return 0;
}



undefined4 __fastcall FUN_1015d070(int param_1)

{
  char cVar1;
  
  if (((*(char *)(param_1 + 0x11f) == '\0') && (*(char *)(param_1 + 0x1b7d) != '\0')) &&
     (*(char *)(param_1 + 0x1c60) == '\0')) {
    cVar1 = FUN_1015d010();
    if (cVar1 == '\0') {
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_1015d0a0(undefined8 *param_1,float param_2)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(float *)((int)param_1 + 0xc) = param_2;
  *(float *)(param_1 + 2) = param_2 * param_2 * 0.5;
  return;
}



void __thiscall
FUN_1015d0c0(double *param_1,int param_2,int param_3,int *param_4,float param_5,float param_6)

{
  float fVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  int iVar8;
  undefined8 uVar9;
  float local_c;
  float fStack_8;
  float fStack_4;
  
  dVar2 = *param_1;
  *param_1 = (double)(param_5 + (float)dVar2);
  FUN_103643b0((double)((1.0 / *(float *)((int)param_1 + 0xc)) * (param_5 + (float)dVar2)));
  iVar6 = FUN_10362b70();
  param_5 = (float)(iVar6 - *(int *)(param_1 + 1));
  if (0 < (int)param_5) {
    uVar9 = CONCAT44(unaff_EBP,unaff_EDI);
    do {
      iVar8 = 0;
      if (0 < param_3) {
        pfVar7 = (float *)(param_2 + 0x14);
        do {
          (**(code **)*param_4)(param_2,iVar8,&local_c,uVar9);
          fVar1 = *(float *)(param_1 + 2);
          fVar3 = pfVar7[-5];
          fVar4 = pfVar7[-4];
          fVar5 = pfVar7[-3];
          iVar8 = iVar8 + 1;
          pfVar7[-5] = (pfVar7[-5] - pfVar7[-2]) * param_6 + pfVar7[-5] + local_c * fVar1;
          pfVar7[-4] = (pfVar7[-4] - pfVar7[-1]) * param_6 + pfVar7[-4] + fStack_8 * fVar1;
          pfVar7[-3] = pfVar7[-3] + param_6 * (pfVar7[-3] - *pfVar7) + fStack_4 * fVar1;
          pfVar7[-2] = fVar3;
          pfVar7[-1] = fVar4;
          *pfVar7 = fVar5;
          pfVar7 = pfVar7 + 9;
        } while (iVar8 < param_3);
      }
      (**(code **)(*param_4 + 4))(param_2,param_3);
      param_5 = (float)((int)param_5 + -1);
    } while (param_5 != 0.0);
  }
  iVar8 = 0;
  *(int *)(param_1 + 1) = iVar6;
  fVar1 = ((float)*param_1 -
          ((float)iVar6 * *(float *)((int)param_1 + 0xc) - *(float *)((int)param_1 + 0xc))) /
          *(float *)((int)param_1 + 0xc);
  if (3 < param_3) {
    iVar6 = (param_3 - 4U >> 2) + 1;
    iVar8 = iVar6 * 4;
    pfVar7 = (float *)(param_2 + 0x34);
    do {
      iVar6 = iVar6 + -1;
      pfVar7[-7] = (pfVar7[-0xd] - pfVar7[-10]) * fVar1 + pfVar7[-10];
      pfVar7[-6] = (pfVar7[-0xc] - pfVar7[-9]) * fVar1 + pfVar7[-9];
      pfVar7[-5] = (pfVar7[-0xb] - pfVar7[-8]) * fVar1 + pfVar7[-8];
      pfVar7[2] = (pfVar7[-4] - pfVar7[-1]) * fVar1 + pfVar7[-1];
      pfVar7[3] = (pfVar7[-3] - *pfVar7) * fVar1 + *pfVar7;
      pfVar7[4] = (pfVar7[-2] - pfVar7[1]) * fVar1 + pfVar7[1];
      pfVar7[0xb] = (pfVar7[5] - pfVar7[8]) * fVar1 + pfVar7[8];
      pfVar7[0xc] = (pfVar7[6] - pfVar7[9]) * fVar1 + pfVar7[9];
      pfVar7[0xd] = (pfVar7[7] - pfVar7[10]) * fVar1 + pfVar7[10];
      pfVar7[0x14] = (pfVar7[0xe] - pfVar7[0x11]) * fVar1 + pfVar7[0x11];
      pfVar7[0x15] = (pfVar7[0xf] - pfVar7[0x12]) * fVar1 + pfVar7[0x12];
      pfVar7[0x16] = (pfVar7[0x10] - pfVar7[0x13]) * fVar1 + pfVar7[0x13];
      pfVar7 = pfVar7 + 0x24;
    } while (iVar6 != 0);
  }
  if (iVar8 < param_3) {
    param_3 = param_3 - iVar8;
    pfVar7 = (float *)(param_2 + 0x10 + iVar8 * 0x24);
    do {
      param_3 = param_3 + -1;
      pfVar7[2] = (pfVar7[-4] - pfVar7[-1]) * fVar1 + pfVar7[-1];
      pfVar7[3] = (pfVar7[-3] - *pfVar7) * fVar1 + *pfVar7;
      pfVar7[4] = (pfVar7[-2] - pfVar7[1]) * fVar1 + pfVar7[1];
      pfVar7 = pfVar7 + 9;
    } while (param_3 != 0);
  }
  return;
}



void __fastcall FUN_1015d360(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0x3d088889;
  *(undefined4 *)(param_1 + 2) = 0x3a11a2b5;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1015d380(void)

{
  char *pcVar1;
  
  if ((_DAT_10592f80 & 1) == 0) {
    _DAT_10592f80 = _DAT_10592f80 | 1;
    _DAT_10592f64 = "CSimpleSimTimer";
    _DAT_10592f6c = 0;
    _DAT_10592f70 = 0;
    _DAT_10592f74 = 0;
    _DAT_10592f78 = 0;
    _DAT_10592f7c = 0;
    pcVar1 = "CSimpleSimTimer";
    do {
      _DAT_10592f68 = pcVar1;
      pcVar1 = _DAT_10592f68 + 1;
    } while (*_DAT_10592f68 != '\0');
    _DAT_10592f68 = _DAT_10592f68 + -0x104049e0;
    _atexit((_func_4879 *)&LAB_103aba40);
  }
  _DAT_1050cb54 = 0;
  _DAT_1050cb4c = 1;
  _DAT_1050cb48 = &DAT_1050cc14;
  return &DAT_1050cb48;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1015d400(void)

{
  char *pcVar1;
  
  if ((_DAT_10592fa0 & 1) == 0) {
    _DAT_10592fa0 = _DAT_10592fa0 | 1;
    _DAT_10592f84 = "CSimTimer";
    _DAT_10592f8c = 0;
    _DAT_10592f90 = 0;
    _DAT_10592f94 = 0;
    _DAT_10592f98 = 0;
    _DAT_10592f9c = 0;
    pcVar1 = "CSimTimer";
    do {
      _DAT_10592f88 = pcVar1;
      pcVar1 = _DAT_10592f88 + 1;
    } while (*_DAT_10592f88 != '\0');
    _DAT_10592f88 = _DAT_10592f88 + -0x104049d4;
    _atexit((_func_4879 *)&LAB_103aba50);
  }
  _DAT_1050cb6c = &DAT_1050cb48;
  _DAT_1050cb64 = 1;
  _DAT_1050cb60 = &DAT_1050cc8c;
  return &DAT_1050cb60;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1015d490(void)

{
  char *pcVar1;
  
  if ((_DAT_10592fc0 & 1) == 0) {
    _DAT_10592fc0 = _DAT_10592fc0 | 1;
    _DAT_10592fa4 = "CRandSimTimer";
    _DAT_10592fac = 0;
    _DAT_10592fb0 = 0;
    _DAT_10592fb4 = 0;
    _DAT_10592fb8 = 0;
    _DAT_10592fbc = 0;
    pcVar1 = "CRandSimTimer";
    do {
      _DAT_10592fa8 = pcVar1;
      pcVar1 = _DAT_10592fa8 + 1;
    } while (*_DAT_10592fa8 != '\0');
    _DAT_10592fa8 = _DAT_10592fa8 + -0x104049c4;
    _atexit((_func_4879 *)&LAB_103aba60);
  }
  _DAT_1050cb84 = &DAT_1050cb48;
  _DAT_1050cb7c = 2;
  _DAT_1050cb78 = &DAT_1050cd04;
  return &DAT_1050cb78;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1015d520(void)

{
  char *pcVar1;
  
  if ((_DAT_10592fe0 & 1) == 0) {
    _DAT_10592fe0 = _DAT_10592fe0 | 1;
    _DAT_10592fc4 = "CStopwatchBase";
    _DAT_10592fcc = 0;
    _DAT_10592fd0 = 0;
    _DAT_10592fd4 = 0;
    _DAT_10592fd8 = 0;
    _DAT_10592fdc = 0;
    pcVar1 = "CStopwatchBase";
    do {
      _DAT_10592fc8 = pcVar1;
      pcVar1 = _DAT_10592fc8 + 1;
    } while (*_DAT_10592fc8 != '\0');
    _DAT_10592fc8 = _DAT_10592fc8 + -0x104049b4;
    _atexit((_func_4879 *)&LAB_103aba70);
  }
  _DAT_1050cb9c = &DAT_1050cb48;
  _DAT_1050cb94 = 1;
  _DAT_1050cb90 = &DAT_1050cdbc;
  return &DAT_1050cb90;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1015d5b0(void)

{
  char *pcVar1;
  
  if ((_DAT_10593000 & 1) == 0) {
    _DAT_10593000 = _DAT_10593000 | 1;
    _DAT_10592fe4 = "CStopwatch";
    _DAT_10592fec = 0;
    _DAT_10592ff0 = 0;
    _DAT_10592ff4 = 0;
    _DAT_10592ff8 = 0;
    _DAT_10592ffc = 0;
    pcVar1 = "CStopwatch";
    do {
      _DAT_10592fe8 = pcVar1;
      pcVar1 = _DAT_10592fe8 + 1;
    } while (*_DAT_10592fe8 != '\0');
    _DAT_10592fe8 = _DAT_10592fe8 + -0x104049a8;
    _atexit((_func_4879 *)&LAB_103aba80);
  }
  _DAT_1050cbb4 = &DAT_1050cb90;
  _DAT_1050cbac = 1;
  _DAT_1050cba8 = &DAT_1050ce34;
  return &DAT_1050cba8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1015d640(void)

{
  if ((_DAT_10593020 & 1) == 0) {
    _DAT_10593020 = _DAT_10593020 | 1;
    _DAT_10593008 = ":CRandStopwatch";
    _DAT_10593004 = "CRandStopwatch";
    _DAT_1059300c = 0;
    _DAT_10593010 = 0;
    _DAT_10593014 = 0;
    _DAT_10593018 = 0;
    _DAT_1059301c = 0;
    do {
      _DAT_10593008 = _DAT_10593008 + 1;
    } while (*_DAT_10593008 != '\0');
    _DAT_10593008 = _DAT_10593008 + -0x10404998;
    _atexit((_func_4879 *)&LAB_103aba90);
  }
  _DAT_1050cbcc = &DAT_1050cb90;
  _DAT_1050cbc4 = 2;
  _DAT_1050cbc0 = &DAT_1050ceac;
  return &DAT_1050cbc0;
}



undefined1 FUN_1015d6d0(char *param_1,char param_2)

{
  char cVar1;
  
  for (; ((((cVar1 = *param_1, cVar1 == '*' || (cVar1 == '?')) || (cVar1 == '!')) ||
          ((((cVar1 == '#' || (cVar1 == '@')) ||
            ((cVar1 == '(' || ((cVar1 == '>' || (cVar1 == '<')))))) || (cVar1 == '^')))) ||
         (((cVar1 == ')' || (cVar1 == '}')) || (cVar1 == '$')))); param_1 = param_1 + 1) {
    if (cVar1 == param_2) {
      return 1;
    }
  }
  return 0;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_1015d720(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_1;
  uStack_18 = 0x1015d72f;
  iVar4 = FUN_102da090();
  uStack_14 = (char *)0x1015d744;
  iVar2 = -(iVar4 + 0x10U & 0xfffffff0);
  pcVar5 = (char *)((int)auStack_20 + iVar2 + 0x10);
  cVar1 = *param_1;
  pcVar6 = param_1;
  pcVar3 = (char *)((int)auStack_20 + iVar2 + 0x10);
  while (cVar1 != '\0') {
    if (*pcVar6 == '\\') {
      if (pcVar6[1] == 'n') {
        *pcVar3 = '\n';
        pcVar6 = pcVar6 + 1;
      }
      else {
        *pcVar3 = '\\';
      }
    }
    else {
      *pcVar3 = *pcVar6;
    }
    pcVar6 = pcVar6 + 1;
    pcVar5 = pcVar3 + 1;
    pcVar3 = pcVar5;
    cVar1 = *pcVar6;
  }
  *(int *)((int)auStack_20 + iVar2 + 0xc) = iVar4 + 1;
  *(int *)((int)auStack_20 + iVar2 + 8) = (int)auStack_20 + iVar2 + 0x10;
  *(char **)((int)auStack_20 + iVar2 + 4) = param_1;
  *pcVar5 = '\0';
  *(undefined4 *)((int)auStack_20 + iVar2) = 0x1015d781;
  FUN_102db010();
  return;
}



undefined ** FUN_1015d7d0(void)

{
  return &PTR_PTR_1050cf48;
}



int FUN_1015d820(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int local_8;
  int local_4;
  
  pcVar8 = (char *)0x0;
  local_8 = 0;
  local_4 = 0;
  iVar3 = FUN_102da1f0(param_1,"playgamesound");
  if (iVar3 != 0) {
    pcVar4 = param_1;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar2 = "playgamesound";
    do {
      pcVar5 = pcVar2;
      pcVar2 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    if (pcVar5 + -0x10404a33 < pcVar4 + -(int)(param_1 + 1)) {
      pcVar8 = "playgamesound";
      do {
        pcVar4 = pcVar8;
        pcVar8 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      pcVar8 = pcVar4 + -0x10404a33 + (int)param_1;
      pcVar4 = pcVar8;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      local_4 = (int)pcVar4 - (int)(pcVar8 + 1);
    }
  }
  iVar3 = (**(code **)(*DAT_1054ca5c + 0x24))();
  iVar3 = iVar3 + -1;
  if (-1 < iVar3) {
    do {
      if (0x3f < local_8) {
        return local_8;
      }
      iVar6 = (**(code **)(*DAT_1054ca5c + 0x28))(iVar3);
      if ((iVar6 != 0) &&
         ((pcVar8 == (char *)0x0 || (iVar7 = FUN_102da310(iVar6,pcVar8,local_4), iVar7 == 0)))) {
        FUN_102db0e0(param_2,0x40,"%s %s","playgamesound",iVar6);
        local_8 = local_8 + 1;
        param_2 = param_2 + 0x40;
      }
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  return local_8;
}



int FUN_1015d930(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int local_8;
  int local_4;
  
  pcVar8 = (char *)0x0;
  local_8 = 0;
  local_4 = 0;
  iVar3 = FUN_102da1f0(param_1,"snd_playsounds");
  if (iVar3 != 0) {
    pcVar4 = param_1;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar2 = "snd_playsounds";
    do {
      pcVar5 = pcVar2;
      pcVar2 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    if (pcVar5 + -0x10404a43 < pcVar4 + -(int)(param_1 + 1)) {
      pcVar8 = "snd_playsounds";
      do {
        pcVar4 = pcVar8;
        pcVar8 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      pcVar8 = pcVar4 + -0x10404a43 + (int)param_1;
      pcVar4 = pcVar8;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      local_4 = (int)pcVar4 - (int)(pcVar8 + 1);
    }
  }
  iVar3 = (**(code **)(*DAT_1054ca5c + 0x24))();
  iVar3 = iVar3 + -1;
  if (-1 < iVar3) {
    do {
      if (0x3f < local_8) {
        return local_8;
      }
      iVar6 = (**(code **)(*DAT_1054ca5c + 0x28))(iVar3);
      if ((iVar6 != 0) &&
         ((pcVar8 == (char *)0x0 || (iVar7 = FUN_102da310(iVar6,pcVar8,local_4), iVar7 == 0)))) {
        FUN_102db0e0(param_2,0x40,"%s %s","snd_playsounds",iVar6);
        local_8 = local_8 + 1;
        param_2 = param_2 + 0x40;
      }
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  return local_8;
}



int FUN_1015da40(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int local_8;
  int local_4;
  
  pcVar8 = (char *)0x0;
  local_8 = 0;
  local_4 = 0;
  iVar3 = FUN_102da1f0(param_1,"snd_setsoundparam");
  if (iVar3 != 0) {
    pcVar4 = param_1;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar2 = "snd_setsoundparam";
    do {
      pcVar5 = pcVar2;
      pcVar2 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    if (pcVar5 + -0x10404a53 < pcVar4 + -(int)(param_1 + 1)) {
      pcVar8 = "snd_setsoundparam";
      do {
        pcVar4 = pcVar8;
        pcVar8 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      pcVar8 = pcVar4 + -0x10404a53 + (int)param_1;
      pcVar4 = pcVar8;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      local_4 = (int)pcVar4 - (int)(pcVar8 + 1);
    }
  }
  iVar3 = (**(code **)(*DAT_1054ca5c + 0x24))();
  iVar3 = iVar3 + -1;
  if (-1 < iVar3) {
    do {
      if (0x3f < local_8) {
        return local_8;
      }
      iVar6 = (**(code **)(*DAT_1054ca5c + 0x28))(iVar3);
      if ((iVar6 != 0) &&
         ((pcVar8 == (char *)0x0 || (iVar7 = FUN_102da310(iVar6,pcVar8,local_4), iVar7 == 0)))) {
        FUN_102db0e0(param_2,0x40,"%s %s","snd_setsoundparam",iVar6);
        local_8 = local_8 + 1;
        param_2 = param_2 + 0x40;
      }
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  return local_8;
}



void FUN_1015db50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = (**(code **)(*DAT_1054ca5c + 0x88))(param_3);
  (**(code **)(*DAT_1054ca5c + 0x2c))(unaff_retaddr,param_1,uVar1,0);
  return;
}



void FUN_1015db80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_retaddr;
  
  uVar1 = (**(code **)(*DAT_1054ca5c + 0x88))(param_4);
  (**(code **)(*DAT_1054ca5c + 0xa4))(unaff_retaddr,param_1,param_2,uVar1,0);
  return;
}



void FUN_1015dbc0(undefined4 param_1)

{
  (**(code **)(*DAT_1054ca5c + 0x1c))(param_1);
  return;
}



undefined4 * __fastcall FUN_1015dbe0(undefined4 *param_1)

{
  if (*(short *)(param_1 + 2) != 1) {
    param_1 = (undefined4 *)*param_1;
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_1015dbf0(undefined4 param_1,undefined4 param_2)

{
  short *psVar1;
  undefined1 local_2 [2];
  
  if ((_DAT_105931a0 & 1) == 0) {
    _DAT_105931a0 = _DAT_105931a0 | 1;
    FUN_102e1c40(0,0x10,0);
    _atexit((_func_4879 *)&LAB_103abac0);
  }
  psVar1 = (short *)FUN_102e1a30(local_2,param_1);
  if (*psVar1 == -1) {
    DevMsg("%s directly referenced wave %s (should use game_sounds.txt system instead)\n",param_2,
           param_1);
    FUN_102e1c80(local_2,param_1);
  }
  return;
}



void FUN_1015dcd0(undefined4 param_1,undefined4 param_2,short *param_3)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_EBP;
  int iVar7;
  int *unaff_EDI;
  undefined4 unaff_retaddr;
  
  if (*param_3 == -1) {
    sVar3 = (**(code **)(*DAT_1054ca5c + 0x1c))(param_2);
    *param_3 = sVar3;
    if (sVar3 == -1) {
      return;
    }
  }
  iVar4 = (**(code **)(*DAT_1054ca5c + 0x58))((int)*param_3);
  if (iVar4 != 0) {
    uVar1 = *(ushort *)(iVar4 + 8);
    iVar7 = 0;
    if (uVar1 != 0) {
      do {
        iVar2 = *DAT_1054ca5c;
        iVar5 = FUN_1015dbe0();
        uVar6 = (**(code **)(iVar2 + 0x30))(iVar5 + iVar7 * 4);
        (**(code **)(*DAT_1054ca44 + 0x20))(unaff_retaddr,*(undefined2 *)(iVar4 + 0x16),uVar6);
        (**(code **)(*unaff_EDI + 0x40))
                  (unaff_EDI,unaff_retaddr,"StopSound:  \'%s\' stopped as \'%s\' (ent %i)\n",
                   unaff_EBP,uVar6,unaff_retaddr);
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)uVar1);
    }
  }
  return;
}



void __thiscall FUN_1015dd90(int *param_1,undefined4 param_2,uint param_3,char *param_4)

{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  undefined4 unaff_retaddr;
  
  pcVar1 = param_4;
  if (param_4 == (char *)0x0) {
LAB_1015ddf7:
    uVar2 = (**(code **)(*DAT_1054ca5c + 0x1c))(pcVar1);
    param_3 = (uint)uVar2;
    if (uVar2 != 0xffff) {
      FUN_1015dcd0(unaff_retaddr,pcVar1,&param_3);
    }
    return;
  }
  iVar3 = FUN_102da6a0(param_4,&DAT_10404ac4);
  if (iVar3 == 0) {
    iVar3 = FUN_102da6a0(pcVar1,&DAT_10404abc);
    if ((iVar3 == 0) && (*pcVar1 != '!')) goto LAB_1015ddf7;
  }
  (**(code **)(*DAT_1054ca44 + 0x20))(param_2,param_3,pcVar1);
  (**(code **)(*param_1 + 0x40))
            (param_1,param_2,"StopSound:  Raw wave stopped \'%s\' (ent %i)\n",pcVar1,param_2);
  return;
}



void FUN_1015df20(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 unaff_retaddr;
  undefined1 auStack_2 [2];
  
  sVar1 = (**(code **)(*DAT_1054ca5c + 0x1c))(param_2);
  if (sVar1 != -1) {
    FUN_1015dcd0(unaff_retaddr,param_2,auStack_2 + -6);
  }
  return;
}



void FUN_1015df60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1015dd90(param_1,param_2,param_3);
  return;
}



void FUN_1015e050(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,float param_6,undefined4 param_7,char param_8)

{
  int iVar1;
  float10 fVar2;
  char *pcVar3;
  undefined1 auStack_120 [32];
  undefined1 local_100 [256];
  
  if ((*(int *)(PTR_DAT_10503500 + 0x14) != 1) ||
     (*(int *)(*(int *)(DAT_10593040 + 0x1c) + 0x30) != 0)) {
    if (param_6 < 0.0) {
      iVar1 = (**(code **)(*DAT_1054ca5c + 0x3c))(param_4,0);
      if (iVar1 == 0) {
        fVar2 = (float10)2.0;
      }
      else {
        fVar2 = (float10)(**(code **)(*DAT_1054ca44 + 0x10))(iVar1);
      }
      param_6 = (float)fVar2;
    }
    FUN_102db010(local_100,param_4,0x100);
    FUN_102da240(local_100);
    iVar1 = FUN_102da1f0(local_100,&DAT_103cd24c);
    if (iVar1 != 0) {
      FUN_1015d720(local_100);
    }
    FUN_101a22b0();
    FUN_101a24c0(param_1);
    FUN_101a2420();
    if (param_8 == '\0') {
      FUN_1004abc0(auStack_120);
    }
    iVar1 = FUN_10306cd0();
    if (0 < iVar1) {
      pcVar3 = "CHudCloseCaption";
      FUN_100f1010(0,"CHudCloseCaption");
      iVar1 = FUN_100f1bb0(pcVar3);
      if (iVar1 != 0) {
        FUN_101008e0(local_100,param_6,param_3,0);
      }
    }
    FUN_101a22e0();
  }
  return;
}



void FUN_1015e190(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  float10 fVar8;
  undefined4 local_28;
  undefined1 local_20 [32];
  
  iVar4 = param_4;
  if ((*(int *)(PTR_DAT_10503500 + 0x14) != 1) ||
     (*(int *)(*(int *)(DAT_10593040 + 0x1c) + 0x30) != 0)) {
    bVar3 = false;
    local_28 = 0;
    cVar5 = FUN_1015d6d0(param_3 + 0x20,0x24);
    if (cVar5 == '\0') {
      if (*(char *)(param_4 + 0x24) == '\0') {
        return;
      }
    }
    else {
      bVar3 = true;
      local_28 = 1;
    }
    FUN_101a22b0();
    FUN_101a24c0(param_1);
    if (!bVar3) {
      FUN_1004abc0(local_20);
    }
    iVar6 = FUN_10306cd0();
    if (0 < iVar6) {
      if (*(float **)(param_4 + 0x20) == (float *)0x0) {
        fVar8 = (float10)(**(code **)(*DAT_1054ca44 + 0x10))(param_3 + 0x20);
      }
      else {
        fVar8 = (float10)**(float **)(param_4 + 0x20);
      }
      param_4 = 0;
      piVar7 = (int *)FUN_100489d0(param_2);
      if (piVar7 != (int *)0x0) {
        do {
          cVar5 = (**(code **)(*piVar7 + 0x220))();
          if (cVar5 != '\0') {
            param_4 = 1;
            break;
          }
          uVar2 = piVar7[0x44];
          if (((uVar2 == 0xffffffff) ||
              (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
              puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
            piVar7 = (int *)0x0;
          }
          else {
            piVar7 = (int *)*puVar1;
          }
        } while (piVar7 != (int *)0x0);
      }
      FUN_1015e050(param_1,param_2,param_4,*(undefined4 *)(iVar4 + 4),iVar4 + 0x2c,(float)fVar8,
                   *(undefined1 *)(iVar4 + 0x25),local_28);
    }
    FUN_101a22e0();
  }
  return;
}



void __thiscall FUN_1015e2f0(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack00000000;
  
  iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
  if (iVar2 == -1) {
    uVar3 = FUN_10048000();
    sVar1 = (**(code **)(*DAT_1054ca5c + 0x1c))(param_2);
    if (sVar1 != -1) {
      FUN_1015dcd0(uVar3,param_2,&uStack00000000);
      return;
    }
  }
  else {
    uVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x24))();
    sVar1 = (**(code **)(*DAT_1054ca5c + 0x1c))(param_2);
    if (sVar1 != -1) {
      FUN_1015dcd0(uVar3,param_2,&uStack00000000);
    }
  }
  return;
}



void FUN_1015e390(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  undefined4 local_4;
  
  local_4 = 0;
  piVar4 = (int *)FUN_100489d0(param_2);
  do {
    if (piVar4 == (int *)0x0) {
LAB_1015e3ff:
      FUN_1015e050(param_1,param_2,local_4,param_3,param_4,param_5,param_6,0);
      return;
    }
    cVar3 = (**(code **)(*piVar4 + 0x220))();
    if (cVar3 != '\0') {
      local_4 = 1;
      goto LAB_1015e3ff;
    }
    uVar2 = piVar4[0x44];
    if (((uVar2 == 0xffffffff) ||
        (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
        puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)*puVar1;
    }
  } while( true );
}



void __thiscall FUN_1015e440(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *param_1 = *param_2;
  param_1[1] = param_2 + 8;
  param_1[2] = param_2[1];
  param_1[3] = param_2[5];
  param_1[4] = 0;
  param_1[5] = param_2[2];
  param_1[6] = 0;
  if (param_2[0x28] == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = (float)(int)param_2[0x28] * 0.001 + *(float *)(PTR_DAT_10503500 + 0xc);
  }
  param_1[7] = fVar1;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 1;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0xffffffff;
  return;
}



void FUN_1015e4c0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 uVar5;
  float10 fVar6;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  undefined4 uStack_d4;
  float *pfStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  undefined4 uStack_b4;
  float local_a8 [3];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined4 local_8c;
  undefined1 local_88;
  int iStack_1c;
  undefined4 uStack_10;
  undefined4 local_8;
  undefined4 local_4;
  
  local_a8[1] = 1.0;
  fStack_c8 = (float)param_2;
  local_a8[0] = 0.0;
  local_a8[2] = 1.4013e-43;
  local_9c = 100;
  local_98 = 100;
  local_94 = 0x4b;
  local_88 = 0;
  local_90 = 0;
  local_8c = 0;
  local_8 = 0;
  local_4 = 0;
  uVar5 = 0;
  uStack_cc = 0x1015e51c;
  iVar4 = FUN_100489d0();
  if (iVar4 != 0) {
    fStack_c8 = 2.956161e-29;
    fStack_c8 = (float)FUN_102b4420();
    uStack_cc = 0x1015e53b;
    uVar5 = (**(code **)(*DAT_1054ca5c + 0x88))();
  }
  fStack_c8 = 1.4013e-45;
  pfStack_d0 = local_a8;
  uStack_d4 = param_4;
  uStack_cc = uVar5;
  cVar3 = (**(code **)(*DAT_1054ca5c + 0xa4))();
  if ((cVar3 != '\0') && ((char)local_9c != '\0')) {
    iStack_e8 = 0x1015e58b;
    iVar4 = FUN_102da310();
    if ((iVar4 == 0) && ((unaff_EBP != 5 && (unaff_EBP != 2)))) {
      iStack_e8 = 0x1015e5b4;
      DevMsg(
            "EmitSound:  Voice wave file %s doesn\'t specify CHAN_VOICE or CHAN_STREAM for sound %s\n"
            );
    }
    if ((*(uint *)(param_3 + 0x10) & 2) != 0) {
      uStack_b4 = *(undefined4 *)(param_3 + 0x14);
    }
    if ((*(uint *)(param_3 + 0x10) & 1) != 0) {
      unaff_EBX = *(undefined4 *)(param_3 + 8);
    }
    fStack_c8 = *(float *)(param_3 + 0x1c);
    if ((fStack_c8 == 0.0) && (iStack_1c != 0)) {
      fStack_c8 = (float)iStack_1c * 0.001 + *(float *)(PTR_DAT_10503500 + 0xc);
    }
    (**(code **)(*DAT_1054ca0c + 0x38))();
    fVar2 = local_a8[0];
    iStack_e8 = param_3 + 0x2c;
    uStack_f0 = *(undefined4 *)(param_3 + 0x18);
    uStack_ec = 0;
    uStack_f4 = uStack_b4;
    piVar1 = *(int **)(param_3 + 0x10);
    (**(code **)(*DAT_1054ca44 + 0x14))(uStack_10,param_2,unaff_EBP,&local_9c,unaff_EBX);
    if (*(int *)(param_3 + 0x20) != 0) {
      fVar6 = (float10)(**(code **)(*DAT_1054ca44 + 0x10))();
      **(float **)(param_3 + 0x20) = (float)fVar6;
    }
    fVar6 = (float10)(**(code **)(*DAT_1054ca0c + 0x38))();
    fVar6 = (fVar6 - (float10)fVar2) * (float10)1000.0;
    if ((float10)50.0 < fVar6) {
      DevMsg("EmitSoundByHandle(%s) took %f milliseconds (client)\n",*(undefined4 *)(param_3 + 4),
             (double)fVar6);
    }
    (**(code **)(*piVar1 + 0x40))
              (piVar1,param_2,"EmitSound:  \'%s\' emitted as \'%s\' (ent %i)\n",
               *(undefined4 *)(param_3 + 4),&uStack_d4,param_2);
    if ((*(byte *)(param_3 + 0x10) & 3) == 0) {
      FUN_1015e190(uStack_10,param_2,&uStack_f4,param_3);
    }
    FUN_100ed580(*(undefined4 *)(param_3 + 4),param_2);
  }
  return;
}



void __thiscall FUN_1015e710(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  float10 fVar4;
  float fVar5;
  
  pcVar3 = (char *)0x0;
  if ((param_4[1] == 0) ||
     (((iVar2 = FUN_102da6a0(param_4[1],&DAT_10404ac4), iVar2 == 0 &&
       (iVar2 = FUN_102da6a0(param_4[1],&DAT_10404abc), iVar2 == 0)) &&
      (pcVar3 = (char *)param_4[1], *pcVar3 != '!')))) {
    if (*(short *)(param_4 + 0x10) == -1) {
      sVar1 = (**(code **)(*DAT_1054ca5c + 0x1c))(pcVar3);
      *(short *)(param_4 + 0x10) = sVar1;
      if (sVar1 == -1) {
        return;
      }
    }
    FUN_1015e4c0(param_2,param_3,param_4,param_4 + 0x10);
    return;
  }
  (**(code **)(*DAT_1054ca0c + 0x38))();
  if ((*(char *)((int)param_4 + 0x26) != '\0') &&
     (iVar2 = FUN_102da6a0(param_4[1],&DAT_10404ac4), iVar2 != 0)) {
    FUN_1015dbf0(param_4[1],"Emitsound");
  }
  fVar5 = (float)param_4[4];
  (**(code **)(*DAT_1054ca44 + 0x14))
            (param_2,param_3,*param_4,param_4[1],param_4[2],param_4[3],fVar5,param_4[5],param_4[6],0
             ,param_4 + 0xb,1,param_4[7],param_4[10]);
  if (param_4[8] != 0) {
    fVar4 = (float10)(**(code **)(*DAT_1054ca44 + 0x10))();
    *(float *)param_4[8] = (float)fVar4;
  }
  (**(code **)(*param_1 + 0x40))
            (param_1,param_3,"%f EmitSound:  Raw wave emitted \'%s\' (ent %i) (vol %f)\n",
             (double)*(float *)(PTR_DAT_10503500 + 0xc),param_4[1],param_3,(double)(float)param_4[2]
            );
  fVar4 = (float10)(**(code **)(*DAT_1054ca0c + 0x38))();
  fVar4 = (fVar4 - (float10)fVar5) * (float10)1000.0;
  if (fVar4 <= (float10)50.0) {
    return;
  }
  DevMsg("CSoundEmitterSystem::EmitSound(%s) took %f milliseconds (client)\n",param_4[1],
         (double)fVar4);
  return;
}



void FUN_1015e8b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CBaseEntity::EmitSound",0,
             "CBaseEntity::EmitSound",false,4);
  FUN_1015e710(param_1,param_2,param_3);
                    // WARNING: Could not recover jumptable at 0x1015e8eb. Too many branches
                    // WARNING: Treating indirect jump as call
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void __thiscall FUN_1015e900(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined **appuStack_64 [8];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 uStack_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CBaseEntity::EmitSound",0,
             "CBaseEntity::EmitSound",false,4);
  uVar1 = FUN_100466b0();
  FUN_10046690(1);
  uVar2 = (**(code **)(*param_1 + 0x2c))();
  FUN_101a22b0();
  appuStack_64[0] = &PTR_FUN_103c6108;
  FUN_101a26e0(uVar2);
  uStack_3c = 0x3f800000;
  uStack_28 = param_3;
  uStack_1c = 0xffffffff;
  uStack_4 = 0xffff;
  uStack_24 = param_4;
  uStack_40 = param_2;
  appuStack_64[0] = &PTR_FUN_103c6120;
  uStack_44 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 100;
  uStack_2c = 0;
  uStack_20 = 1;
  uStack_1f = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_1e = 1;
  uVar2 = (**(code **)(param_1[2] + 0x24))();
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CBaseEntity::EmitSound",0,
             "CBaseEntity::EmitSound",false,4);
  FUN_1015e710(appuStack_64,uVar2,&uStack_44);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  FUN_100918b0();
  FUN_101a22e0();
  FUN_10046690(uVar1);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_1015ea50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4 [2];
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CBaseEntity::EmitSound",0,
             "CBaseEntity::EmitSound",false,4);
  local_3c = 0x3f800000;
  local_28 = param_5;
  local_1c = 0xffffffff;
  local_4[0] = 0xffff;
  local_40 = param_3;
  local_20 = 1;
  local_1e = 1;
  local_44 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 100;
  local_1f = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_2c = param_4;
  local_24 = param_6;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CBaseEntity::EmitSound",0,
             "CBaseEntity::EmitSound",false,4);
  FUN_1015e4c0(param_1,param_2,&local_44,local_4);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  FUN_100918b0();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_1015eb40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CBaseEntity::EmitSound",0,
             "CBaseEntity::EmitSound",false,4);
  local_3c = 0x3f800000;
  local_28 = param_6;
  local_1c = 0xffffffff;
  local_4 = 0xffff;
  local_40 = param_3;
  local_20 = 1;
  local_1e = 1;
  local_44 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 100;
  local_1f = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_2c = param_5;
  local_24 = param_7;
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CBaseEntity::EmitSound",0,
             "CBaseEntity::EmitSound",false,4);
  FUN_1015e4c0(param_1,param_2,&local_44,param_4);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  FUN_100918b0();
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return;
}



void FUN_1015edc0(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  double dVar7;
  float local_70;
  float local_6c;
  float local_68;
  undefined **appuStack_64 [8];
  undefined1 auStack_44 [4];
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  float *pfStack_2c;
  
  piVar3 = (int *)FUN_1005dfb0(0xffffffff);
  if (piVar3 == (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x1015ef24. Too many branches
                    // WARNING: Treating indirect jump as call
    Msg();
    return;
  }
  iVar1 = *param_1;
  if (iVar1 < 5) {
    if (iVar1 < 2) {
      puVar6 = &DAT_103b65cf;
    }
    else {
      puVar6 = (undefined1 *)param_1[0x103];
    }
    FUN_1015e900(puVar6,0,0);
    return;
  }
  pcVar4 = "";
  if (2 < iVar1) {
    pcVar4 = (char *)param_1[0x104];
  }
  dVar7 = _atof(pcVar4);
  local_70 = (float)dVar7;
  pcVar4 = "";
  if (3 < *param_1) {
    pcVar4 = (char *)param_1[0x105];
  }
  dVar7 = _atof(pcVar4);
  local_6c = (float)dVar7;
  pcVar4 = "";
  if (4 < *param_1) {
    pcVar4 = (char *)param_1[0x106];
  }
  dVar7 = _atof(pcVar4);
  local_68 = (float)dVar7;
  uVar2 = FUN_100466b0();
  FUN_10046690(1);
  uVar5 = (**(code **)(*piVar3 + 0x2c))();
  FUN_101a22b0();
  appuStack_64[0] = &PTR_FUN_103c6108;
  FUN_101a26e0(uVar5);
  appuStack_64[0] = &PTR_FUN_103c6120;
  FUN_1001f480();
  if (*param_1 < 2) {
    puStack_40 = &DAT_103b65cf;
  }
  else {
    puStack_40 = (undefined1 *)param_1[0x103];
  }
  uStack_3c = 0;
  pfStack_2c = &local_70;
  uStack_30 = 0;
  FUN_1015e710(appuStack_64,0,auStack_44);
  FUN_100918b0();
  FUN_101a22e0();
  FUN_10046690(uVar2);
  return;
}



float10 __thiscall FUN_1015efc0(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  float unaff_EBX;
  int iVar2;
  float10 fVar3;
  float local_c;
  float local_8;
  
  local_8 = 0.0;
  local_c = 0.0;
  (**(code **)(*param_1 + 0x10))(param_2);
  iVar2 = 0;
  if (param_4 < 1) {
    return (float10)unaff_EBX;
  }
  do {
    puVar1 = (undefined4 *)(iVar2 * 0x10 + param_3);
    if ((*(float *)(iVar2 * 0x10 + param_3) == -1.0) && ((float)puVar1[1] == -1.0)) {
      if (iVar2 == 0) {
        Msg("Invalid starting amplitude value in envelope!  (Cannot be -1)\n");
      }
    }
    else {
      fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))(*puVar1,puVar1[1]);
      local_8 = (float)fVar3;
    }
    if (((float)puVar1[2] == -1.0) && ((float)puVar1[3] == -1.0)) {
      if (iVar2 == 0) {
        Msg("Invalid starting duration value in envelope! (Cannot be -1)\n");
      }
    }
    else {
      fVar3 = (float10)(**(code **)(*DAT_1054ca48 + 4))(puVar1[2],puVar1[3]);
      local_c = (float)fVar3;
    }
    (**(code **)(*param_1 + 0xc))(param_2,unaff_EBX,param_2,local_c,local_8);
    fVar3 = (float10)unaff_EBX;
    iVar2 = iVar2 + 1;
    unaff_EBX = (float)(fVar3 + (float10)local_c);
  } while (iVar2 < param_4);
  return fVar3 + (float10)local_c;
}



undefined ** FUN_1015f130(void)

{
  return &PTR_PTR_1050cfb0;
}



undefined ** FUN_1015f140(void)

{
  return &PTR_PTR_1050cff0;
}



void __thiscall FUN_1015f170(float *param_1,float param_2,float param_3)

{
  float fVar1;
  
  if ((param_2 - *param_1 != 0.0) && (0.0 < param_3)) {
    param_1[1] = param_2;
    fVar1 = ABS((param_2 - *param_1) / param_3);
    if (0.1 <= fVar1) {
      param_1[2] = fVar1;
      return;
    }
    param_1[2] = 0.1;
    return;
  }
  if (*param_1 != param_2) {
    *(undefined1 *)(param_1 + 3) = 1;
  }
  if (param_2 != param_1[1]) {
    *(undefined1 *)(param_1 + 3) = 1;
  }
  param_1[1] = param_2;
  *param_1 = param_2;
  param_1[2] = 0.0;
  return;
}



void __thiscall FUN_1015f1f0(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_1;
  param_2 = param_1[2] * param_2;
  fVar2 = param_1[1] - fVar1;
  if (param_2 < fVar2) {
    *param_1 = fVar1 + param_2;
    return;
  }
  if (fVar2 < -param_2) {
    *param_1 = fVar1 - param_2;
    return;
  }
  *param_1 = param_1[1];
  return;
}



void __thiscall FUN_1015f240(int param_1,float param_2,undefined4 param_3)

{
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 1;
  if (1.0 < param_2) {
    param_2 = 1.0;
  }
  FUN_1015f170(param_2,param_3);
  return;
}



void FUN_1015f3b0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined1 auStack_52 [14];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  piVar2 = param_2;
  puVar1 = (undefined4 *)*param_1;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_3c = 5;
  local_38 = "elems";
  local_34 = 0;
  local_30 = 1;
  local_2e = 2;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0xffffffff;
  local_44 = 0;
  local_40 = 0;
  param_1 = (int *)puVar1[3];
  (**(code **)(*param_2 + 0x34))(&param_1,1);
  if (local_4 != 0) {
    local_38 = (char *)CONCAT22(local_38._2_2_,(short)local_4);
    local_24 = local_4 * 4;
    (**(code **)(*piVar2 + 0x18))("elems",*puVar1,auStack_52 + -10,&local_44,1);
  }
  return;
}



undefined4 __fastcall FUN_1015f490(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = *(uint *)(param_1 + 0x38);
  if (uVar2 != 0xffffffff) {
    piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4);
    if (((piVar1 != (int *)0x0) && (piVar1[1] == uVar2 >> 0xc)) && (*piVar1 != 0)) {
      uVar2 = *(uint *)(param_1 + 0x38);
      if (((uVar2 == 0xffffffff) ||
          (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0))
         || (piVar1[1] != uVar2 >> 0xc)) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar1;
      }
                    // WARNING: Could not recover jumptable at 0x1015f4f2. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar3 = (**(code **)(*(int *)(iVar4 + 8) + 0x24))();
      return uVar3;
    }
  }
  return 0xffffffff;
}



void __fastcall FUN_1015f500(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar2 = *(uint *)(param_1 + 0x38);
    if ((((uVar2 == 0xffffffff) ||
         (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
        (piVar1[1] != uVar2 >> 0xc)) || (*piVar1 == 0)) {
      iVar3 = *(int *)(param_1 + 0x40);
    }
    else {
      iVar3 = FUN_1015f490();
    }
    if (-1 < iVar3) {
      FUN_1015df60(iVar3,*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x30));
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}



void __fastcall FUN_1015f5d0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0xe] = 0xffffffff;
  param_1[0x18] = &PTR_FUN_10405094;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  DAT_105931a8 = DAT_105931a8 + 1;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x1f] = *(undefined4 *)(DAT_105931cc + 0x2c);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x10] = 0xffffffff;
  param_1[8] = 0xffffffff;
  return;
}



void __thiscall FUN_1015f680(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int unaff_ESI;
  undefined1 uStack00000000;
  
  (**(code **)(*param_3 + 0x1c))();
  (**(code **)(*param_3 + 0x14))(param_2,&DAT_1050cf80);
  (**(code **)(*param_3 + 0x24))();
  iVar1 = *(int *)(param_1 + 0x30);
  do {
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  (**(code **)(*param_3 + 0x1c))();
  (**(code **)(*param_3 + 0x34))(&uStack00000000,1);
  iVar1 = *(int *)(param_1 + 0x30);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x24) + iVar1 * 4);
    if (*piVar2 == unaff_ESI) {
      (**(code **)(*param_3 + 0x1c))();
      (**(code **)(*param_3 + 0x14))(piVar2,&DAT_1050cf98);
      (**(code **)(*param_3 + 0x24))();
    }
  }
  (**(code **)(*param_3 + 0x24))();
  return;
}



void __thiscall FUN_1015f750(int *param_1,int param_2)

{
  if (param_2 != 0) {
    (**(code **)(*param_1 + 0x14))(param_2);
    DAT_105931a8 = DAT_105931a8 + -1;
    FUN_100918b0();
    *(undefined ***)(param_2 + 0x60) = &PTR_LAB_10404f60;
    FUN_102e4710(param_2);
  }
  return;
}



void FUN_1015f790(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  (**(code **)(*param_2 + 0x1c))();
  puVar1 = (undefined4 *)*param_1;
  uVar2 = (uint)*(ushort *)(param_1[2] + 0xc);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    FUN_1015f680(*puVar1,param_2);
    puVar1 = puVar1 + 1;
  }
  (**(code **)(*param_2 + 0x24))();
  return;
}



undefined4 * __thiscall FUN_1015f7e0(undefined4 *param_1,byte param_2)

{
  FUN_100918b0();
  *param_1 = &PTR_LAB_10404f60;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_1015f810(float *param_1,float param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float *local_2c;
  
  if ((param_1[10] != 0.0) && (param_1[10] < param_2)) {
    FUN_1015f500();
    return 0;
  }
  iVar1 = FUN_1015f490();
  if (iVar1 < 0) {
    DevWarning("CSoundPatch::Update:  Removing CSoundPatch (%s) with NULL EHandle\n",param_1[0xc]);
    return 0;
  }
  if (*(char *)(param_1 + 3) == '\0') {
    if (param_1[1] != *param_1) goto LAB_1015f87a;
    param_1[0x14] = (float)((uint)param_1[0x14] & 0xfffffffd);
  }
  else {
    *(undefined1 *)(param_1 + 3) = 0;
LAB_1015f87a:
    FUN_1015f1f0(param_3);
    param_1[0x14] = (float)((uint)param_1[0x14] | 2);
  }
  if (*(char *)(param_1 + 7) == '\0') {
    if (param_1[5] == param_1[4]) {
      param_1[0x14] = (float)((uint)param_1[0x14] & 0xfffffffe);
      goto LAB_1015f8c8;
    }
  }
  else {
    *(undefined1 *)(param_1 + 7) = 0;
  }
  FUN_1015f1f0(param_3);
  param_1[0x14] = (float)((uint)param_1[0x14] | 1);
LAB_1015f8c8:
  if (param_1[0x14] != 0.0) {
    param_1[0x14] = (float)((uint)param_1[0x14] | 1);
    FUN_1001f480();
    local_3c = param_1[0x17] * param_1[4];
    local_44 = param_1[0xf];
    local_40 = param_1[0xc];
    local_38 = param_1[9];
    local_34 = param_1[0x14];
    local_30 = FUN_10362b70();
    iVar1 = FUN_1015f490();
    if (iVar1 == 0) {
      local_2c = param_1 + 0x11;
    }
    uVar2 = FUN_1015f490(&local_44);
    FUN_1015e8b0(param_1 + 0x18,uVar2);
    param_1[0x14] = 0.0;
    FUN_100918b0();
  }
  return 1;
}



void __thiscall FUN_1015f960(int param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  float local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  *(undefined4 *)(param_1 + 0x50) = 0;
  if ((*(byte *)(param_1 + 100) & 1) != 0) {
    local_40 = *(undefined4 *)(param_1 + 0x30);
    local_38 = *(undefined4 *)(param_1 + 0x24);
    local_28 = 0.0;
    local_3c = *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x10);
    local_1c = 0xffffffff;
    local_4 = 0xffff;
    local_44 = *(undefined4 *)(param_1 + 0x3c);
    local_34 = 0;
    local_30 = 100;
    local_2c = 0;
    local_24 = 0;
    local_20 = 1;
    local_1f = 0;
    local_1e = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    iVar1 = FUN_1015f490();
    if (iVar1 == 0) {
      local_2c = param_1 + 0x44;
    }
    iVar1 = FUN_102da6a0(*(undefined4 *)(param_1 + 0x30),"music");
    if (iVar1 == 0) {
      local_34 = *(uint *)(param_1 + 0x54) | 1;
    }
    else {
      local_34 = *(uint *)(param_1 + 0x54);
    }
    local_30 = FUN_10362b70();
    local_20 = 0;
    if (param_2 != 0.0) {
      local_28 = param_2;
    }
    uVar2 = FUN_1015f490(&local_44);
    FUN_1015e8b0(param_1 + 0x60,uVar2);
    uVar2 = (**(code **)(*DAT_1054ca44 + 0x38))();
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    uVar2 = FUN_1015f490(*(undefined4 *)(param_1 + 0x34),&local_18,*(undefined4 *)(param_1 + 0x7c),1
                        );
    FUN_1015e390(param_1 + 0x60,uVar2);
    FUN_100918b0();
  }
  *(undefined4 *)(param_1 + 0x58) = 1;
  return;
}



void __fastcall FUN_1015fab0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  
  if ((*(int *)(param_1 + 0x58) != 0) && ((*(byte *)(param_1 + 100) & 1) != 0)) {
    iVar1 = FUN_1015f490();
    if (-1 < iVar1) {
      FUN_1001f480();
      local_44 = *(undefined4 *)(param_1 + 0x3c);
      local_3c = *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x10);
      local_40 = *(undefined4 *)(param_1 + 0x30);
      local_38 = *(undefined4 *)(param_1 + 0x24);
      local_34 = *(uint *)(param_1 + 0x54) | 3;
      local_30 = FUN_10362b70();
      iVar1 = FUN_1015f490();
      if (iVar1 == 0) {
        local_2c = param_1 + 0x44;
      }
      uVar2 = FUN_1015f490(&local_44);
      FUN_1015e8b0(param_1 + 0x60,uVar2);
      FUN_100918b0();
      return;
    }
    DevWarning("CSoundPatch::ResumeSound: Lost EHAndle on restore - destroy the sound patch in your entity\'s StopLoopingSounds! (%s)\n"
               ,*(undefined4 *)(param_1 + 0x30));
  }
  return;
}



void __thiscall FUN_1015fb60(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_62 [26];
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  
  if (((*(byte *)(param_1 + 100) & 1) != 0) &&
     (cVar1 = (**(code **)(*(int *)(param_1 + 0x60) + 0x14))(param_2), cVar1 != '\0')) {
    FUN_101a22b0();
    FUN_101a2580(param_2);
    FUN_1001f480();
    uStack_48 = *(undefined4 *)(param_1 + 0x3c);
    fStack_40 = *(float *)(param_1 + 0x5c) * *(float *)(param_1 + 0x10);
    uStack_44 = *(undefined4 *)(param_1 + 0x30);
    uStack_3c = *(undefined4 *)(param_1 + 0x24);
    uStack_38 = *(uint *)(param_1 + 0x54) | 1;
    uStack_34 = FUN_10362b70();
    iVar2 = FUN_1015f490();
    if (iVar2 == 0) {
      iStack_30 = param_1 + 0x44;
    }
    uVar3 = FUN_1015f490(&uStack_48);
    FUN_1015e8b0(auStack_62 + -6,uVar3);
    FUN_100918b0();
    FUN_101a22e0();
  }
  return;
}



void __thiscall FUN_1015fce0(int *param_1,int param_2)

{
  undefined1 uStack00000000;
  
  if (param_2 != 0) {
    FUN_1015f500();
    (**(code **)(*param_1 + 0x10))(param_2);
    FUN_1004af20(&uStack00000000);
    FUN_1015f500();
  }
  return;
}



void __thiscall FUN_1015fd20(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    FUN_1015fb60(param_2);
  }
  return;
}



void __fastcall FUN_1015fd50(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + iVar1 * 4);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x58) != 0)) {
      FUN_1015fab0();
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1015fd80(void)

{
  char *pcVar1;
  
  if ((_DAT_105932ac & 1) == 0) {
    _DAT_105932ac = _DAT_105932ac | 1;
    _DAT_10593290 = "CSoundEnvelope";
    _DAT_10593298 = 0;
    _DAT_1059329c = 0;
    _DAT_105932a0 = 0;
    _DAT_105932a4 = 0;
    _DAT_105932a8 = 0;
    pcVar1 = "CSoundEnvelope";
    do {
      _DAT_10593294 = pcVar1;
      pcVar1 = _DAT_10593294 + 1;
    } while (*_DAT_10593294 != '\0');
    _DAT_10593294 = _DAT_10593294 + -0x10404f4c;
    _atexit((_func_4879 *)&LAB_103abb60);
  }
  _DAT_1050cf5c = 0;
  _DAT_1050cf54 = 4;
  _DAT_1050cf50 = &DAT_1050d11c;
  return &DAT_1050cf50;
}



void __thiscall FUN_1015fe00(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int unaff_EBX;
  int iVar7;
  
  *(undefined4 *)(param_1 + 4) = 1;
  cVar4 = (**(code **)(*param_2 + 4))();
  if (cVar4 != '\0') {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 2;
  }
  cVar4 = (**(code **)(*param_2 + 8))();
  if (cVar4 != '\0') {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 4;
  }
  iVar7 = 0;
  iVar5 = (**(code **)(*param_2 + 0xc))();
  if (0 < iVar5) {
    do {
      iVar5 = (**(code **)(*param_2 + 0x10))(iVar7);
      if (-1 < iVar5) {
        iVar2 = *(int *)(param_1 + 0x14);
        if (*(int *)(param_1 + 0xc) < iVar2 + 1) {
          FUN_1016cb60((iVar2 - *(int *)(param_1 + 0xc)) + 1);
        }
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
        iVar3 = *(int *)(param_1 + 8);
        iVar6 = (*(int *)(param_1 + 0x14) - iVar2) + -1;
        *(int *)(param_1 + 0x18) = iVar3;
        if (0 < iVar6) {
          iVar3 = iVar3 + iVar2 * 4;
          FUN_102dafa0(iVar3 + 4,iVar3,iVar6 * 4);
        }
        piVar1 = (int *)(*(int *)(param_1 + 8) + iVar2 * 4);
        param_1 = unaff_EBX;
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar5;
        }
      }
      iVar7 = iVar7 + 1;
      iVar5 = (**(code **)(*param_2 + 0xc))();
    } while (iVar7 < iVar5);
  }
  return;
}



undefined4 __thiscall FUN_1015fee0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  param_2 = (**(code **)(*(int *)(param_2 + 8) + 0x24))();
  if (param_2 < 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)(param_1 + 8);
    do {
      if (*piVar3 == param_2) {
        if (iVar2 != -1) {
          return 0;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_10231af0(iVar1,&param_2);
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_1015ff40(void)

{
  char *pcVar1;
  
  if ((_DAT_105932cc & 1) == 0) {
    _DAT_105932cc = _DAT_105932cc | 1;
    _DAT_105932b0 = "CCopyRecipientFilter";
    _DAT_105932b8 = 0;
    _DAT_105932bc = 0;
    _DAT_105932c0 = 0;
    _DAT_105932c4 = 0;
    _DAT_105932c8 = 0;
    pcVar1 = "CCopyRecipientFilter";
    do {
      _DAT_105932b4 = pcVar1;
      pcVar1 = _DAT_105932b4 + 1;
    } while (*_DAT_105932b4 != '\0');
    _DAT_105932b4 = _DAT_105932b4 + -0x10404f34;
    _atexit((_func_4879 *)&LAB_103abb70);
  }
  _DAT_1050cf74 = 0;
  if ((_DAT_105932cc & 2) == 0) {
    _DAT_105932cc = _DAT_105932cc | 2;
    if ((_DAT_1059328c & 1) == 0) {
      _DAT_1059328c = _DAT_1059328c | 1;
      _DAT_10593288 = &PTR_FUN_1040507c;
    }
    _DAT_1050d29c = &DAT_10593288;
    _DAT_1050d2a0 = 0;
    _DAT_1050d2a4 = 0;
    _DAT_1050d2a8 = 0;
    _DAT_1050d2ac = 0;
    _DAT_1050d2b0 = 0;
    _DAT_1050d2b4 = 0;
    _DAT_1050d2b8 = 0;
    _DAT_1050d2bc = 0;
    _DAT_1050d2c0 = 0;
  }
  _DAT_1050cf6c = 2;
  _DAT_1050cf68 = &DAT_1050d24c;
  return &DAT_1050cf68;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10160030(void)

{
  char *pcVar1;
  
  if ((_DAT_105932ec & 1) == 0) {
    _DAT_105932ec = _DAT_105932ec | 1;
    _DAT_105932d0 = "CSoundPatch";
    _DAT_105932d8 = 0;
    _DAT_105932dc = 0;
    _DAT_105932e0 = 0;
    _DAT_105932e4 = 0;
    _DAT_105932e8 = 0;
    pcVar1 = "CSoundPatch";
    do {
      _DAT_105932d4 = pcVar1;
      pcVar1 = _DAT_105932d4 + 1;
    } while (*_DAT_105932d4 != '\0');
    _DAT_105932d4 = _DAT_105932d4 + -0x10404f28;
    _atexit((_func_4879 *)&LAB_103abb80);
  }
  _DAT_1050cf8c = 0;
  _DAT_1050cf84 = 0xf;
  _DAT_1050cf80 = &DAT_1050d304;
  return &DAT_1050cf80;
}



void __thiscall
FUN_101600b0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 param_4,
            undefined1 *param_5,undefined4 param_6,undefined4 *param_7,undefined4 param_8)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined4 local_8c;
  undefined1 local_88 [128];
  undefined4 local_8;
  undefined4 uStack_4;
  
  if (param_3 == (int *)0x0) {
    param_1[0xe] = 0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(*param_3 + 8))();
    param_1[0xe] = *puVar2;
    uVar3 = (**(code **)(param_3[2] + 0x24))();
    param_1[0x10] = uVar3;
  }
  local_a4 = 0x3f800000;
  param_1[0xf] = param_4;
  local_a8 = 0;
  local_a0 = 100;
  local_9c = 100;
  local_98 = 100;
  local_94 = 0x4b;
  local_88[0] = 0;
  local_90 = 0;
  local_8c = 0;
  local_8 = 0;
  uStack_4 = 0;
  iVar4 = FUN_102da6a0(param_5,&DAT_10404ac4);
  if (iVar4 == 0) {
    iVar4 = FUN_102da6a0(param_5,&DAT_10404abc);
    if (iVar4 == 0) {
      cVar1 = FUN_1015db50(param_5,&local_a8,0);
      if (cVar1 != '\0') {
        param_1[0x17] = local_a4;
        uVar3 = FUN_100ebd80(param_5);
        param_1[0xd] = uVar3;
        param_5 = local_88;
        param_1[9] = local_94;
        if ((int)param_1[0xf] < 0x87) {
          param_1[0xf] = local_a8;
        }
        goto LAB_101601c9;
      }
    }
  }
  uVar3 = FUN_100ebd80(param_5);
  param_1[0x17] = param_8;
  param_1[0xd] = uVar3;
  param_1[9] = param_6;
LAB_101601c9:
  uVar3 = FUN_100ebd80(param_5);
  param_1[0xc] = uVar3;
  if ((float)param_1[5] != 0.0) {
    *(undefined1 *)(param_1 + 7) = 1;
  }
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  if ((float)param_1[1] != 0.0) {
    *(undefined1 *)(param_1 + 3) = 1;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[10] = 0;
  param_1[0x16] = 0;
  param_1[0xb] = 0;
  FUN_1015fe00(param_2);
  param_1[0x15] = 0;
  if (param_7 != (undefined4 *)0x0) {
    param_1[0x11] = *param_7;
    param_1[0x12] = param_7[1];
    param_1[0x13] = param_7[2];
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10160250(void)

{
  char *pcVar1;
  
  if ((_DAT_1059330c & 1) == 0) {
    _DAT_1059330c = _DAT_1059330c | 1;
    _DAT_105932f0 = "SoundCommand_t";
    _DAT_105932f8 = 0;
    _DAT_105932fc = 0;
    _DAT_10593300 = 0;
    _DAT_10593304 = 0;
    _DAT_10593308 = 0;
    pcVar1 = "SoundCommand_t";
    do {
      _DAT_105932f4 = pcVar1;
      pcVar1 = _DAT_105932f4 + 1;
    } while (*_DAT_105932f4 != '\0');
    _DAT_105932f4 = _DAT_105932f4 + -0x10404f18;
    _atexit((_func_4879 *)&LAB_103abb90);
  }
  _DAT_1050cfa4 = 0;
  _DAT_1050cf9c = 4;
  _DAT_1050cf98 = &DAT_1050d6c4;
  return &DAT_1050cf98;
}



void FUN_101602d0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1;
  switch(param_1[3]) {
  case 0:
    FUN_1015f240(param_1[4],param_1[2]);
    return;
  case 1:
    iVar2 = param_1[4];
    iVar1 = param_1[2];
    *(uint *)(*param_1 + 0x50) = *(uint *)(*param_1 + 0x50) | 2;
    FUN_1015f170(iVar2,iVar1);
    return;
  case 2:
    FUN_1015f500();
    return;
  case 3:
    param_1 = (int *)*param_1;
    FUN_1004af20(&param_1);
    FUN_1015f500();
    iVar2 = *piVar3;
    if (iVar2 != 0) {
      DAT_105931a8 = DAT_105931a8 + -1;
      FUN_100918b0();
      *(undefined ***)(iVar2 + 0x60) = &PTR_LAB_10404f60;
      FUN_102e4710(iVar2);
    }
    *piVar3 = 0;
  }
  return;
}



void __fastcall FUN_10160430(int param_1)

{
  float fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float fStack_4;
  
  fVar5 = (float10)(**(code **)(*(int *)PTR_PTR_10506d20 + 0x28))();
  fVar1 = (float)fVar5;
  fVar6 = fVar5 - (float10)*(float *)(param_1 + 0x3c);
  if (fVar6 < (float10)0) {
    fVar6 = (float10)0;
  }
  fStack_4 = (float)fVar6;
  *(float *)(param_1 + 0x3c) = (float)fVar5;
  if (*(int *)(param_1 + 0x30) != 0) {
    do {
      iVar4 = **(int **)(param_1 + 0x24);
      if (fVar5 < (float10)*(float *)(iVar4 + 4)) break;
      FUN_10074150();
      FUN_101602d0(iVar4);
      FUN_102e4710(iVar4);
      fVar5 = (float10)fVar1;
    } while (*(int *)(param_1 + 0x30) != 0);
  }
  iVar4 = *(int *)(param_1 + 0x1c) + -1;
  if (iVar4 < 0) {
    return;
  }
  while( true ) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + iVar4 * 4);
    cVar3 = FUN_1015f810((float)fVar5,fStack_4);
    if (cVar3 == '\0') {
      *(undefined4 *)(iVar2 + 0x28) = 0;
      iVar2 = *(int *)(param_1 + 0x1c);
      if (0 < iVar2) {
        if (iVar4 != iVar2 + -1) {
          *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar4 * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x10) + -4 + iVar2 * 4);
        }
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
      }
    }
    iVar4 = iVar4 + -1;
    if (iVar4 < 0) break;
    fVar5 = (float10)fVar1;
  }
  return;
}



void FUN_10160950(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_54;
  undefined4 local_50;
  undefined *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  undefined4 local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_30 = 1;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_50 = 1;
  puVar1 = (undefined4 *)*param_1;
  local_54 = &local_3c;
  local_3c = 5;
  local_38 = "elems";
  local_34 = 0;
  local_2e = 2;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0xffffffff;
  local_4c = &DAT_10404774;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  iVar2 = (**(code **)(*param_2 + 0x38))();
  puVar1[3] = 0;
  FUN_10084190(0,iVar2,0);
  if (iVar2 != 0) {
    local_1c = iVar2 * 4;
    local_30 = (undefined2)iVar2;
    (**(code **)(*param_2 + 0xc))("elems",*puVar1,&local_54,&local_3c,1);
  }
  return;
}



undefined4 __thiscall FUN_10160a80(undefined4 param_1,byte param_2)

{
  FUN_100918b0();
  FUN_100918b0();
  FUN_1010d3e0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_10160ac0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_102e4800(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
    FUN_100f43c0(&param_2);
    return;
  }
  fVar2 = (float10)(**(code **)(*(int *)PTR_PTR_10506d20 + 0x28))();
  puVar1[1] = (float)(fVar2 + (float10)(float)param_2);
  puVar1[3] = param_3;
  puVar1[2] = param_4;
  puVar1[4] = param_5;
  *puVar1 = param_1;
  param_2 = puVar1;
  FUN_100f43c0(&param_2);
  return;
}



void __thiscall FUN_10160b40(int *param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 uStack00000000;
  undefined1 auStack_6 [6];
  
  iVar2 = FUN_102e4800(0x80);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_1015f5d0();
  }
  (**(code **)(*param_3 + 0x14))();
  iVar3 = (**(code **)(*param_3 + 8))(iVar2,&DAT_1050cf80);
  (**(code **)(*param_3 + 0x20))();
  if ((iVar3 == 0) || (*(int *)(iVar2 + 0x58) == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
    FUN_10231af0(param_1[7],auStack_6 + -10);
  }
  (**(code **)(*param_3 + 0x14))();
  if (bVar1) {
    (**(code **)(*param_3 + 0x3c))(&uStack00000000,1,0);
    while (_uStack00000000 = _uStack00000000 + -1, -1 < _uStack00000000) {
      piVar4 = (int *)FUN_102e4800(0x18);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        *piVar4 = 0;
        piVar4[1] = 0;
        piVar4[2] = 0;
        piVar4[3] = 0;
        piVar4[4] = 0;
        piVar4[5] = 0;
      }
      (**(code **)(*param_3 + 0x14))();
      iVar3 = (**(code **)(*param_3 + 8))(piVar4,&DAT_1050cf98);
      if (iVar3 != 0) {
        *piVar4 = iVar2;
        FUN_100f43c0(auStack_6 + -0x12);
      }
      (**(code **)(*param_3 + 0x20))();
    }
  }
  (**(code **)(*param_3 + 0x20))();
  *param_1 = iVar2;
  return;
}



void FUN_10160c80(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  (**(code **)(*param_2 + 0x14))();
  iVar1 = *param_1;
  uVar2 = (uint)*(ushort *)(param_1[2] + 0xc);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    FUN_10160b40(iVar1,param_2);
    iVar1 = iVar1 + 4;
  }
  (**(code **)(*param_2 + 0x20))();
  return;
}



long FUN_10160cd0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  
  if (param_1 == 0) {
    return 0x4b;
  }
  plVar4 = &DAT_1050d830;
  do {
    iVar1 = FUN_102da390(param_1,plVar4[1]);
    if (iVar1 == 0) {
      return *plVar4;
    }
    plVar4 = plVar4 + 2;
  } while ((int)plVar4 < 0x1050d920);
  uVar2 = FUN_102da090("SNDLVL_");
  iVar1 = FUN_102da3c0(param_1,"SNDLVL_",uVar2);
  if (iVar1 == 0) {
    iVar1 = FUN_102da090("SNDLVL_");
    lVar3 = _atol((char *)(iVar1 + param_1));
    if (lVar3 - 1U < 0xb4) {
      return lVar3;
    }
  }
  DevMsg("CSoundEmitterSystem:  Unknown sound level %s\n",param_1);
  return 0x4b;
}



void __fastcall FUN_10160d60(undefined4 *param_1)

{
  if (1 < *(ushort *)(param_1 + 2)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
  }
  if (1 < *(ushort *)((int)param_1 + 10)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[1]);
  }
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  return;
}



void __fastcall FUN_10160db0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_102df1f0();
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar1 = FUN_102de0e0(0x24);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_102ddf80(0);
    return;
  }
  uVar2 = FUN_102de100("GameData");
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  FUN_102ddf80(uVar2);
  return;
}



void __thiscall FUN_10160e10(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  void *pvVar2;
  
  if (1 < *(ushort *)(param_1 + 2)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
  }
  if (1 < *(ushort *)((int)param_1 + 10)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1[1]);
  }
  *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)((int)param_2 + 0x16);
  param_1[3] = param_2[3];
  *(undefined2 *)(param_1 + 5) = *(undefined2 *)(param_2 + 5);
  param_1[4] = param_2[4];
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 6);
  *(byte *)((int)param_1 + 0x1a) =
       *(byte *)((int)param_1 + 0x1a) ^
       (*(byte *)((int)param_1 + 0x1a) ^ *(byte *)((int)param_2 + 0x1a)) & 1;
  uVar1 = *(ushort *)(param_2 + 2);
  *(ushort *)(param_1 + 2) = uVar1;
  if (uVar1 == 0) {
    *param_1 = 0;
  }
  else if (uVar1 < 2) {
    *param_1 = *param_2;
  }
  else {
    pvVar2 = (void *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))((uint)uVar1 * 4);
    *param_1 = pvVar2;
    _memcpy(pvVar2,(void *)*param_2,(uint)*(ushort *)(param_1 + 2) * 4);
  }
  uVar1 = *(ushort *)((int)param_2 + 10);
  *(ushort *)((int)param_1 + 10) = uVar1;
  if (uVar1 == 0) {
    param_1[1] = 0;
  }
  else if (uVar1 < 2) {
    param_1[1] = param_2[1];
  }
  else {
    pvVar2 = (void *)(**(code **)(**(int **)g_pMemAlloc_exref + 4))((uint)uVar1 * 4);
    param_1[1] = pvVar2;
    _memcpy(pvVar2,(void *)param_2[1],(uint)*(ushort *)((int)param_1 + 10) * 4);
  }
  if (param_2[7] != 0) {
    FUN_10160db0(param_2[7]);
  }
  *(byte *)((int)param_1 + 0x1a) =
       *(byte *)((int)param_1 + 0x1a) ^
       (*(byte *)((int)param_1 + 0x1a) ^ *(byte *)((int)param_2 + 0x1a)) & 2;
  *(byte *)((int)param_1 + 0x1a) =
       (*(byte *)((int)param_2 + 0x1a) ^ *(byte *)((int)param_1 + 0x1a)) & 4 ^
       *(byte *)((int)param_1 + 0x1a);
  return;
}



void __thiscall FUN_10160f50(undefined2 *param_1,float *param_2)

{
  undefined2 local_4;
  
  local_4 = (undefined2)(int)ROUND(*param_2);
  *param_1 = local_4;
  local_4 = (undefined2)(int)ROUND(param_2[1]);
  param_1[1] = local_4;
  return;
}



undefined4 __thiscall FUN_10160fb0(int param_1,int param_2)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  
  if (param_1 == param_2) {
    return 1;
  }
  if (*(short *)(param_1 + 0x16) != *(short *)(param_2 + 0x16)) {
    return 0;
  }
  uVar6 = 4;
  pbVar2 = (byte *)(param_2 + 0xc);
  pbVar5 = (byte *)(param_1 + 0xc);
  do {
    if (*(int *)pbVar5 != *(int *)pbVar2) goto LAB_10160ff9;
    uVar6 = uVar6 - 4;
    pbVar2 = pbVar2 + 4;
    pbVar5 = pbVar5 + 4;
  } while (3 < uVar6);
  if (uVar6 == 0) {
LAB_10161056:
    iVar3 = 0;
  }
  else {
LAB_10160ff9:
    iVar7 = (uint)*pbVar5 - (uint)*pbVar2;
    if (iVar7 == 0) {
      if (uVar6 == 1) goto LAB_10161056;
      iVar7 = (uint)pbVar5[1] - (uint)pbVar2[1];
      if (iVar7 == 0) {
        if (uVar6 == 2) goto LAB_10161056;
        iVar7 = (uint)pbVar5[2] - (uint)pbVar2[2];
        if (iVar7 == 0) {
          if ((uVar6 == 3) || (iVar7 = (uint)pbVar5[3] - (uint)pbVar2[3], iVar7 == 0))
          goto LAB_10161056;
        }
      }
    }
    iVar3 = 1;
    if (iVar7 < 1) {
      iVar3 = -1;
    }
  }
  if (iVar3 != 0) {
    return 0;
  }
  iVar7 = (uint)*(byte *)(param_1 + 0x14) - (uint)*(byte *)(param_2 + 0x14);
  if ((iVar7 == 0) &&
     (iVar7 = (uint)*(byte *)(param_1 + 0x15) - (uint)*(byte *)(param_2 + 0x15), iVar7 == 0)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
    if (iVar7 < 1) {
      iVar3 = -1;
    }
  }
  if (iVar3 != 0) {
    return 0;
  }
  uVar6 = 4;
  pbVar2 = (byte *)(param_2 + 0x10);
  pbVar5 = (byte *)(param_1 + 0x10);
  do {
    if (*(int *)pbVar5 != *(int *)pbVar2) goto LAB_101610bc;
    uVar6 = uVar6 - 4;
    pbVar2 = pbVar2 + 4;
    pbVar5 = pbVar5 + 4;
  } while (3 < uVar6);
  if (uVar6 == 0) {
LAB_10161119:
    iVar3 = 0;
  }
  else {
LAB_101610bc:
    iVar7 = (uint)*pbVar5 - (uint)*pbVar2;
    if (iVar7 == 0) {
      if (uVar6 == 1) goto LAB_10161119;
      iVar7 = (uint)pbVar5[1] - (uint)pbVar2[1];
      if (iVar7 == 0) {
        if (uVar6 == 2) goto LAB_10161119;
        iVar7 = (uint)pbVar5[2] - (uint)pbVar2[2];
        if (iVar7 == 0) {
          if ((uVar6 == 3) || (iVar7 = (uint)pbVar5[3] - (uint)pbVar2[3], iVar7 == 0))
          goto LAB_10161119;
        }
      }
    }
    iVar3 = 1;
    if (iVar7 < 1) {
      iVar3 = -1;
    }
  }
  if ((((iVar3 == 0) && (*(short *)(param_1 + 0x18) == *(short *)(param_2 + 0x18))) &&
      (((*(byte *)(param_2 + 0x1a) ^ *(byte *)(param_1 + 0x1a)) & 1) == 0)) &&
     (uVar1 = *(ushort *)(param_1 + 8), uVar1 == *(ushort *)(param_2 + 8))) {
    iVar7 = 0;
    if (uVar1 == 0) {
      return 1;
    }
    while( true ) {
      iVar3 = FUN_1015dbe0();
      iVar4 = FUN_1015dbe0();
      if (*(short *)(iVar4 + iVar7 * 4) != *(short *)(iVar3 + iVar7 * 4)) break;
      iVar7 = iVar7 + 1;
      if ((int)(uint)uVar1 <= iVar7) {
        return 1;
      }
    }
  }
  return 0;
}



void __thiscall FUN_10161190(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined8 local_8;
  
  iVar2 = FUN_102da310(param_2,"SNDLVL_",7);
  if (iVar2 == 0) {
    uVar1 = FUN_10160cd0();
    *(undefined2 *)(param_1 + 0x10) = uVar1;
    *(undefined2 *)(param_1 + 0x12) = 0;
    return;
  }
  local_8 = FUN_101153a0(param_2);
  FUN_10160f50(&local_8);
  return;
}



undefined4 * __fastcall FUN_101611f0(undefined4 *param_1)

{
  undefined2 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  uVar1 = FUN_100cc540(0x3f800000);
  *(undefined2 *)(param_1 + 3) = uVar1;
  uVar1 = FUN_100cc540(0);
  *(undefined2 *)((int)param_1 + 0xe) = uVar1;
  *(byte *)((int)param_1 + 0x1a) = *(byte *)((int)param_1 + 0x1a) & 0xf8;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 5) = 100;
  *(undefined2 *)(param_1 + 4) = 0x4b;
  return param_1;
}



void __thiscall FUN_10161250(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar2 = FUN_102da390(param_2,"VOL_NORM");
  if (iVar2 == 0) {
    uVar1 = FUN_100cc540(0x3f800000);
    uVar3 = 0;
  }
  else {
    uVar4 = FUN_101153a0(param_2);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar1 = FUN_100cc540((int)uVar4);
  }
  *(undefined2 *)(param_1 + 0xc) = uVar1;
  uVar1 = FUN_100cc540(uVar3);
  *(undefined2 *)(param_1 + 0xe) = uVar1;
  return;
}



void FUN_101612e0(undefined *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  
  uVar1 = (**(code **)(*DAT_1054ca28 + 8))(param_1);
  iVar2 = (**(code **)(*DAT_1054ca28 + 4))(uVar1);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*DAT_1054ca28 + 0x24))(iVar2);
    if (iVar2 != 2) {
      puVar3 = param_1;
      if (param_1 == (undefined *)0x0) {
        puVar3 = &DAT_103e3088;
      }
      Msg("Setting CSprite to non-sprite model %s\n",puVar3);
    }
  }
  FUN_1004e420(param_1);
  return;
}



void FUN_10161350(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_102b4420();
  if (iVar1 != 0) {
    uVar2 = FUN_102b4420();
    FUN_10047260(uVar2);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10161380(void)

{
  if ((_DAT_10593390 & 1) == 0) {
    _DAT_10593390 = _DAT_10593390 | 1;
    FUN_100d4850(&DAT_10593318,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_10593354,"baseclass",0,0,PTR_DAT_1050d978,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_10593354,1,"DT_SpriteOriented");
  return 1;
}



void __thiscall FUN_101613f0(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  float *pfVar5;
  float fStack_8;
  
  fVar1 = (float)param_1[0x181] * 0.5;
  if ((char)param_1[0x183] == '\0') {
    iVar4 = *DAT_1054ca28;
    uVar3 = (**(code **)(param_1[1] + 0x20))();
    (**(code **)(iVar4 + 0x78))(uVar3);
    iVar4 = *DAT_1054ca28;
    uVar3 = (**(code **)(param_1[1] + 0x20))();
    iVar4 = (**(code **)(iVar4 + 0x7c))(uVar3);
    fVar2 = (float)iVar4;
    if (fVar2 < fStack_8) {
      fVar2 = fStack_8;
    }
    fVar1 = fVar2 * fVar1;
  }
  fVar2 = -fVar1;
  *param_2 = fVar2;
  param_2[1] = fVar2;
  param_2[2] = fVar2;
  *param_3 = fVar1;
  param_3[1] = fVar1;
  param_3[2] = fVar1;
  pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))();
  *param_2 = *param_2 + *pfVar5;
  param_2[1] = pfVar5[1] + param_2[1];
  param_2[2] = pfVar5[2] + param_2[2];
  pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))();
  *param_3 = *param_3 + *pfVar5;
  param_3[1] = pfVar5[1] + param_3[1];
  param_3[2] = pfVar5[2] + param_3[2];
  return;
}



void __thiscall FUN_10161550(int *param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  int iStack_8;
  
  fVar3 = (float10)(**(code **)(param_1[-1] + 0x28c))();
  fVar3 = fVar3 * (float10)0.5;
  if ((char)param_1[0x182] == '\0') {
    iVar2 = *DAT_1054ca28;
    uVar1 = (**(code **)(*param_1 + 0x20))();
    iVar2 = (**(code **)(iVar2 + 0x28))(uVar1);
    if (iVar2 == 0) {
      fVar3 = (float10)(float)fVar3;
    }
    else {
      iStack_8 = *(int *)(iVar2 + 4);
      if (*(int *)(iVar2 + 4) <= *(int *)(iVar2 + 8)) {
        iStack_8 = *(int *)(iVar2 + 8);
      }
      fVar3 = (float10)iStack_8 * (float10)(float)fVar3;
    }
  }
  fVar4 = -fVar3;
  *param_2 = (float)fVar4;
  param_2[1] = (float)fVar4;
  param_2[2] = (float)fVar4;
  *param_3 = (float)fVar3;
  param_3[1] = (float)fVar3;
  param_3[2] = (float)fVar3;
  return;
}



void __thiscall FUN_10161650(int param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_10050570(param_2);
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x61c) = *(undefined4 *)(param_1 + 0x5fc);
    *(undefined4 *)(param_1 + 0x628) = *(undefined4 *)(param_1 + 0x5f4);
    *(undefined4 *)(param_1 + 0x618) = *(undefined4 *)(param_1 + 0x5fc);
    *(undefined4 *)(param_1 + 0x624) = *(undefined4 *)(param_1 + 0x5f4);
  }
  FUN_1004c390();
  if ((*(float *)(param_1 + 0x61c) == *(float *)(param_1 + 0x5fc)) &&
     (*(int *)(param_1 + 0x5f4) == *(int *)(param_1 + 0x628))) {
    uVar1 = 0xbf800000;
  }
  else {
    uVar1 = 0xc4a1a000;
  }
  (**(code **)(*(int *)(param_1 + -8) + 0x1bc))(uVar1);
  return;
}



undefined4 __fastcall FUN_10161770(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float10 fVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  undefined4 uStack_108;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CSprite::DrawModel",0,
             "Particle/Effect_Rendering",false,4);
  piVar1 = param_1 + -1;
  if (*(short *)((int)param_1 + 0x132) != -1) {
    iVar2 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
    if (((param_1[(iVar2 >> 5) + 0x4d] & 1 << ((byte)iVar2 & 0x1f)) != 0) &&
       ((char)param_1[0x4e] != '\0')) {
      if ((DAT_10597e2a != '\0') || (*(int *)(DAT_105980a4 + 0x30) == 0)) {
        uVar3 = FUN_1001a1d0();
        iVar2 = FUN_10020c80(uVar3);
        if (iVar2 != 0) goto LAB_10161802;
      }
      iVar2 = *DAT_1054ca28;
      uVar3 = (**(code **)(*param_1 + 0x20))();
      iVar2 = (**(code **)(iVar2 + 0x24))(uVar3);
      if (iVar2 != 2) {
        iVar2 = *DAT_1054ca28;
        uVar3 = (**(code **)(*param_1 + 0x20))();
        uVar3 = (**(code **)(iVar2 + 0xc))(uVar3);
        iVar2 = *DAT_1054ca28;
        uVar4 = (**(code **)(*param_1 + 0x20))();
        uVar4 = (**(code **)(iVar2 + 0x24))(uVar4);
        uVar3 = (**(code **)(param_1[1] + 0x24))(uVar3,uVar4);
        FUN_102db0e0((int)register0x00000010 + -0x10c,0x100,
                     "Sprite %d has non-mod_sprite model %s (type %d)\n",uVar3);
        CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
        return 0;
      }
      fVar13 = (float10)(**(code **)(*piVar1 + 0x28c))();
      if ((char)param_1[0x182] != '\0') {
        iVar2 = *DAT_1054ca28;
        uVar3 = (**(code **)(*param_1 + 0x20))();
        iVar2 = (**(code **)(iVar2 + 0x28))(uVar3);
        uStack_108 = *(int *)(iVar2 + 4);
        if (*(int *)(iVar2 + 8) <= *(int *)(iVar2 + 4)) {
          uStack_108 = *(int *)(iVar2 + 8);
        }
        fVar13 = (float10)(float)fVar13 / (float10)uStack_108;
      }
      iVar2 = param_1[0x184];
      uVar11 = (uint)*(byte *)((int)param_1 + 0x116);
      uVar12 = (uint)*(byte *)((int)param_1 + 0x117);
      uVar5 = (uint)*(byte *)((int)param_1 + 0x5a);
      uVar9 = (uint)*(byte *)((int)param_1 + 0x59);
      fVar16 = (float)fVar13;
      uVar10 = (uint)*(byte *)(param_1 + 0x16);
      (**(code **)(*piVar1 + 0x290))(uVar10,uVar9,uVar5,fVar16,iVar2);
      uVar3 = FUN_10362b70();
      iVar15 = param_1[0x17a];
      uVar4 = FUN_10012b90(iVar15,uVar12,uVar11,uVar3);
      iVar14 = param_1[0x17c];
      uVar6 = (**(code **)(*piVar1 + 0x30))(iVar14,uVar4);
      uVar7 = (**(code **)(*piVar1 + 0x2c))(uVar6);
      uVar8 = (**(code **)(*param_1 + 0x20))(uVar7);
      uVar3 = FUN_100973b0(piVar1,uVar8,uVar7,uVar6,iVar14,uVar4,iVar15,uVar12,uVar11,uVar3,uVar10,
                           uVar9,uVar5,fVar16,iVar2);
      CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
      return uVar3;
    }
  }
LAB_10161802:
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * __fastcall FUN_101619e0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_c [12];
  
  if ((_DAT_105933a0 & 1) == 0) {
    _DAT_105933a0 = _DAT_105933a0 | 1;
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)(param_1 + -4) + 0x2c))();
  _DAT_10593394 = *puVar2;
  _DAT_10593398 = puVar2[1];
  _DAT_1059339c = puVar2[2];
  uVar1 = *(uint *)(param_1 + 0x5e4);
  if (uVar1 != 0xffffffff) {
    piVar4 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4);
    if (((piVar4 != (int *)0x0) && (piVar4[1] == uVar1 >> 0xc)) && (*piVar4 != 0)) {
      uVar1 = *(uint *)(param_1 + 0x5e4);
      if (((uVar1 == 0xffffffff) ||
          (puVar2 = (undefined4 *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4),
          puVar2 == (undefined4 *)0x0)) || (puVar2[1] != uVar1 >> 0xc)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)*puVar2;
      }
      iVar3 = (**(code **)(*piVar4 + 0x1c))();
      if (iVar3 != 0) {
        (**(code **)(*(int *)(iVar3 + 4) + 0x88))
                  (*(undefined4 *)(param_1 + 0x5e8),&DAT_10593394,auStack_c);
      }
    }
  }
  return &DAT_10593394;
}



undefined4 * __fastcall FUN_10161ab0(undefined4 *param_1)

{
  FUN_100500b0();
  param_1[0x176] = &PTR_LAB_10405744;
  *param_1 = &PTR_FUN_104058dc;
  param_1[1] = &PTR_FUN_1040582c;
  param_1[2] = &PTR_LAB_104057f0;
  param_1[3] = &PTR_LAB_104057d8;
  param_1[0x176] = &PTR_LAB_104057d0;
  param_1[0x17a] = 0xffffffff;
  if ((float)param_1[0x184] != 2.0) {
    param_1[0x184] = 0x40000000;
  }
  if ((float)param_1[0x185] == 1.0) {
    return param_1;
  }
  param_1[0x185] = 0x3f800000;
  return param_1;
}



void __thiscall FUN_10161b30(int param_1,float param_2)

{
  float10 fVar1;
  
  param_2 = *(float *)(param_1 + 0x5f4) + param_2;
  if (param_2 != *(float *)(param_1 + 0x5f4)) {
    *(float *)(param_1 + 0x5f4) = param_2;
  }
  if (((*(float *)(param_1 + 0x61c) < *(float *)(param_1 + 0x5f4)) &&
      (0.0 < *(float *)(param_1 + 0x61c))) &&
     (fVar1 = (float10)FUN_1036361a(), fVar1 != (float10)*(float *)(param_1 + 0x5f4))) {
    *(float *)(param_1 + 0x5f4) = (float)fVar1;
    return;
  }
  return;
}



void __thiscall FUN_10161bb0(int param_1,int param_2,float param_3)

{
  if (*(int *)(param_1 + 0x5fc) != param_2) {
    *(int *)(param_1 + 0x5fc) = param_2;
  }
  if (param_3 == *(float *)(param_1 + 0x600)) {
    return;
  }
  *(float *)(param_1 + 0x600) = param_3;
  return;
}



void __thiscall FUN_10161bf0(int param_1,float param_2,float param_3)

{
  if (param_3 != *(float *)(param_1 + 0x608)) {
    *(float *)(param_1 + 0x608) = param_3;
  }
  if (param_2 == *(float *)(param_1 + 0x604)) {
    return;
  }
  if (param_2 == *(float *)(param_1 + 0x604)) {
    FUN_100c5960();
    return;
  }
  *(float *)(param_1 + 0x604) = param_2;
  FUN_100c5960();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10161d10(void)

{
  if ((_DAT_105936b4 & 1) == 0) {
    _DAT_105936b4 = _DAT_105936b4 | 1;
    FUN_100d4850(&DAT_105933a8,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105933e4,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_10156870(&DAT_10593420,"m_hAttachedToEntity",0x5e8,4,FUN_10156900);
    FUN_100d4850(&DAT_1059345c,"m_nAttachment",0x5ec,4,0,0);
    FUN_100d4550(&DAT_10593498,"m_flScaleTime",0x608,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105934d4,"m_flSpriteScale",0x604,4,0,&LAB_10161cc0);
    FUN_100d4550(&DAT_10593510,"m_flSpriteFramerate",0x5f0,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059354c,"m_flGlowProxySize",0x610,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10593588,"m_flHDRColorScale",0x614,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105935c4,"m_flFrame",0x5f4,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10593600,"m_flBrightnessTime",0x600,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_1059363c,"m_nBrightness",0x5fc,4,0,0);
    FUN_101568a0(&DAT_10593678,"m_bWorldSpaceScale",0x60c,1);
  }
  FUN_100d4520(&DAT_105933e4,0xc,"DT_Sprite");
  return 1;
}



void __fastcall FUN_10161f10(int param_1)

{
  undefined1 local_10 [16];
  
  *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) & 0xffffffdf;
  FUN_1004c390();
  if ((*(float *)(param_1 + 0x5f0) != 0.0) && (1.0 < *(float *)(param_1 + 0x61c))) {
    FUN_1001c110(local_10,&LAB_10161ec0,0,0,0,0,0);
    FUN_1001c200(*(undefined4 *)(PTR_DAT_10503500 + 0xc),0);
    *(undefined4 *)(param_1 + 0x618) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
  }
  if (*(float *)(param_1 + 0x5f4) == 0.0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x5f4) = 0;
  return;
}



void __fastcall FUN_10162080(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined1 auStack_e [14];
  
  FUN_100c5c60(0);
  FUN_100481f0(0,0);
  if ((float)param_1[0x17d] != 0.0) {
    param_1[0x17d] = 0;
  }
  (**(code **)(*param_1 + 0x80))();
  iVar2 = *param_1;
  uVar1 = FUN_102b4420();
  (**(code **)(iVar2 + 0x288))(uVar1);
  FUN_100c5ed0(4,0,0);
  iVar2 = *DAT_1054ca28;
  uVar1 = (**(code **)(param_1[1] + 0x20))();
  iVar2 = (**(code **)(iVar2 + 0x20))(uVar1);
  param_1[0x187] = (int)((float)iVar2 - 1.0);
  FUN_10019360(0x50);
  FUN_10161f10();
  iVar2 = FUN_10047050();
  if ((*(float *)(iVar2 + 4) != 0.0) && (iVar2 = FUN_10047050(), *(float *)(iVar2 + 8) == 0.0)) {
    FUN_10047050();
    FUN_10047070(auStack_e + -6);
  }
  fVar4 = (float)param_1[0x181];
  if ((fVar4 < 0.0) || (64.0 < fVar4)) {
    if ((float)param_1[0x181] <= 64.0) {
      if (0.0 <= (float)param_1[0x181]) {
        iVar2 = FUN_10362b70();
        fVar4 = (float)iVar2;
      }
      else {
        fVar4 = 0.0;
      }
    }
    else {
      fVar4 = 64.0;
    }
  }
  uVar3 = FUN_10046840();
  if (param_1[0x17f] != (uVar3 & 0xff)) {
    param_1[0x17f] = uVar3 & 0xff;
  }
  if ((float)param_1[0x180] != 0.0) {
    param_1[0x180] = 0;
  }
  FUN_10161bf0(fVar4,0);
  param_1[0x189] = param_1[0x181];
  param_1[0x188] = param_1[0x181];
  param_1[0x18c] = param_1[0x17f];
  param_1[0x18b] = param_1[0x17f];
  return;
}



void __thiscall
FUN_10162280(short *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  
  *param_4 = 1.0;
  *param_5 = 1.0;
  if (*param_1 != -1) {
    (**(code **)(*DAT_1054ca6c + 0x38))(*param_1,param_4,param_5);
  }
  if (param_1[1] != -1) {
    (**(code **)(*DAT_105c5e64 + 0x28))(param_1[1],param_4,param_5);
  }
  fVar1 = 1.0;
  if (*(int *)(param_1 + 2) == 0) {
    fVar2 = fVar1;
  }
  else {
    fVar2 = 1.0 / (float)*(int *)(param_1 + 2);
  }
  if (*(int *)(param_1 + 4) != 0) {
    fVar1 = 1.0 / (float)*(int *)(param_1 + 4);
  }
  *param_2 = fVar2 * 0.5;
  *param_3 = fVar1 * 0.5;
  *param_4 = *param_4 - *param_2;
  *param_5 = *param_5 - *param_3;
  return;
}



int * __thiscall FUN_10162320(short *param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 unaff_retaddr;
  
  if ((param_2 == 10) || (param_2 == 6)) {
    return (int *)0x0;
  }
  if (*param_1 != -1) {
    (**(code **)(*DAT_1054ca6c + 0x48))(*param_1,(float)param_3);
    return *(int **)(param_1 + 8);
  }
  if (param_1[1] != -1) {
    (**(code **)(*DAT_105c5e64 + 0x38))(param_1[1],(float)param_3);
    return *(int **)(param_1 + 8);
  }
  piVar1 = *(int **)(param_1 + param_2 * 2 + 8);
  piVar2 = (int *)(**(code **)(*piVar1 + 0xbc))("$frame",&DAT_10593708);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(unaff_retaddr);
  }
  return piVar1;
}



void __thiscall FUN_101623c0(short *param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  if (*param_1 != -1) {
    (**(code **)(*DAT_1054ca6c + 0x48))(*param_1,(float)param_3);
    return;
  }
  if (param_1[1] != -1) {
    (**(code **)(*DAT_105c5e64 + 0x38))(param_1[1],(float)param_3);
    return;
  }
  if (*(int **)(param_1 + param_2 * 2 + 8) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + param_2 * 2 + 8) + 0xbc))
                              ("$frame",&DAT_10593708);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))(unaff_retaddr);
    }
  }
  return;
}



undefined4 __fastcall FUN_10162440(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3c);
}



void __fastcall FUN_10162450(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x10);
  iVar2 = 0xb;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x34))();
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



uint __thiscall FUN_10162480(short *param_1,short *param_2)

{
  short *psVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 *unaff_EBX;
  int *piVar14;
  short *psVar15;
  short *psStack_348;
  short *psStack_344;
  short *psStack_340;
  short *psStack_33c;
  short *psStack_338;
  short *local_31c;
  char local_30c;
  char local_30b;
  char local_30a;
  short local_208 [130];
  undefined1 local_104 [10];
  undefined1 auStack_fa [250];
  
  psVar15 = param_1 + 4;
  psVar1 = param_1 + 2;
  psStack_338 = param_2;
  *param_1 = -1;
  param_1[1] = -1;
  param_1[6] = 1;
  param_1[7] = 0;
  psVar15[0] = 1;
  psVar15[1] = 0;
  psVar1[0] = 1;
  psVar1[1] = 0;
  psStack_33c = (short *)0x101624be;
  iVar9 = FUN_102daab0();
  if (iVar9 == 0) {
LAB_101624e4:
    bVar6 = false;
  }
  else {
    psStack_338 = (short *)&DAT_10405ff0;
    psStack_340 = (short *)0x101624d4;
    psStack_33c = (short *)iVar9;
    iVar10 = FUN_102da170();
    bVar6 = true;
    if (iVar10 != 0) goto LAB_101624e4;
  }
  if (iVar9 == 0) {
LAB_10162503:
    bVar5 = false;
  }
  else {
    psStack_338 = (short *)&DAT_10405fec;
    psStack_340 = (short *)0x101624f8;
    psStack_33c = (short *)iVar9;
    iVar9 = FUN_102da170();
    if (iVar9 != 0) goto LAB_10162503;
    bVar5 = true;
  }
  if (bVar6) {
    psStack_338 = (short *)&DAT_103cd9f0;
    psStack_33c = param_2;
    psStack_340 = param_2;
    psStack_344 = (short *)0x10162524;
    psVar11 = (short *)(**(code **)(*DAT_1054ca6c + 0x28))();
    *param_1 = (short)psVar11;
    if ((short)psVar11 == -1) goto LAB_10162756;
    psStack_348 = (short *)0x1016253f;
    psStack_344 = psVar11;
    piVar12 = (int *)(**(code **)(*DAT_1054ca6c + 0x34))();
    psStack_348 = psVar15;
    (**(code **)(*DAT_1054ca6c + 0x3c))(*param_1,psVar1);
    uVar13 = (**(code **)(*DAT_1054ca6c + 0x44))(*param_1);
    psVar15 = param_1 + 8;
    *(undefined4 *)(param_1 + 6) = uVar13;
    psStack_340 = (short *)0xb;
    do {
      *(int **)psVar15 = piVar12;
      (**(code **)(*piVar12 + 0x30))();
      psVar15 = psVar15 + 2;
      psStack_340 = (short *)((int)psStack_340 + -1);
    } while (psStack_340 != (short *)0x0);
    psStack_340 = (short *)0x0;
  }
  else if (bVar5) {
    psStack_338 = (short *)0x0;
    psStack_33c = (short *)&DAT_103cd9f0;
    psStack_340 = param_2;
    psStack_344 = param_2;
    psStack_348 = (short *)0x101625ae;
    psVar11 = (short *)(**(code **)(*DAT_105c5e64 + 0x14))();
    param_1[1] = (short)psVar11;
    if ((short)psVar11 == -1) goto LAB_10162756;
    psStack_348 = psVar11;
    piVar12 = (int *)(**(code **)(*DAT_105c5e64 + 0x24))();
    (**(code **)(*DAT_105c5e64 + 0x2c))(param_1[1],psVar1,psVar15);
    uVar13 = (**(code **)(*DAT_105c5e64 + 0x34))(param_1[1]);
    psVar15 = param_1 + 8;
    *(undefined4 *)(param_1 + 6) = uVar13;
    psStack_340 = (short *)0xb;
    do {
      *(int **)psVar15 = piVar12;
      (**(code **)(*piVar12 + 0x30))();
      psVar15 = psVar15 + 2;
      psStack_340 = (short *)((int)psStack_340 + -1);
    } while (psStack_340 != (short *)0x0);
    psStack_340 = (short *)0x0;
  }
  else {
    psStack_338 = (short *)0x104;
    psStack_33c = (short *)&local_30c;
    psStack_340 = param_2;
    psStack_344 = (short *)0x1016262d;
    FUN_102db5b0();
    psStack_344 = (short *)&local_30c;
    psStack_348 = (short *)0x10162637;
    FUN_102da240();
    psStack_348 = (short *)0x2f;
    FUN_102da9c0(&local_30c);
    if (((local_30c == '/') && (local_30b == '/')) && (local_30a != '/')) {
      psStack_338 = (short *)0x104;
      psStack_33c = (short *)&local_30c;
      psStack_340 = (short *)local_104;
      bVar7 = 1;
      psStack_344 = (short *)0x1016267c;
      FUN_102db010();
    }
    else {
      psStack_338 = (short *)0x104;
      psStack_340 = (short *)local_104;
      psStack_33c = (short *)0x10405fdc;
      bVar7 = 0;
      psStack_344 = (short *)0x101626f0;
      FUN_102db010();
      psStack_344 = (short *)0xffffffff;
      psStack_348 = (short *)0x104;
      FUN_102da8e0(local_104,&local_30c);
    }
    psStack_338 = (short *)0x104;
    psStack_33c = (short *)local_104;
    psStack_340 = local_208;
    psStack_344 = (short *)0x10162699;
    FUN_102db010();
    psStack_344 = (short *)0x104;
    psStack_348 = (short *)&DAT_103e2818;
    FUN_102db670(local_208);
    iVar9 = FUN_102de0e0(0x24);
    iVar10 = 0;
    if (iVar9 != 0) {
      psStack_338 = (short *)&DAT_10405fe8;
      psStack_33c = (short *)0x101626cc;
      FUN_102de100();
    }
    if (DAT_105c5e90 == 0) {
      psStack_340 = (short *)0x0;
    }
    else {
      psStack_340 = (short *)(DAT_105c5e90 + 4);
    }
    psStack_338 = (short *)&DAT_103cd9f0;
    psStack_33c = local_208;
    psStack_344 = (short *)0x1016273c;
    cVar8 = FUN_102dff80();
    if (cVar8 == '\0') {
      psStack_338 = local_208;
      psStack_33c = (short *)0x10405fb8;
      psStack_340 = (short *)0x10162753;
      psVar11 = (short *)Warning();
      goto LAB_10162756;
    }
    psVar15 = param_1 + 8;
    local_31c = psVar15;
    do {
      if ((iVar10 == 10) || (iVar10 == 6)) {
        local_31c[0] = 0;
        local_31c[1] = 0;
      }
      else {
        psStack_348 = local_208;
        psStack_33c = (short *)(auStack_fa + (-(uint)bVar7 & 0xfffffff6));
        psStack_340 = (short *)0x10405fa4;
        psStack_344 = (short *)0x104;
        psStack_338 = (short *)iVar10;
        FUN_102db0e0();
        psStack_338 = (short *)0x101627b6;
        uVar13 = FUN_102defc0();
        psStack_33c = (short *)0x10405f90;
        psStack_340 = (short *)0x101627c5;
        psStack_338 = (short *)iVar10;
        FUN_102def10();
        psStack_33c = (short *)0x103d64b0;
        psStack_340 = local_208;
        psStack_344 = (short *)0x101627e3;
        psStack_338 = (short *)uVar13;
        piVar12 = (int *)(**(code **)(*DAT_105c5e98 + 0x1a0))();
        *unaff_EBX = piVar12;
        psStack_344 = (short *)0x101627f2;
        (**(code **)(*piVar12 + 0x30))();
      }
      local_31c = local_31c + 2;
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0xb);
    psStack_338 = (short *)0x1016281a;
    FUN_102df1f0();
    psStack_338 = (short *)0x10162823;
    uVar13 = (**(code **)(**(int **)psVar15 + 0x10))();
    *(undefined4 *)(param_1 + 2) = uVar13;
    psStack_338 = (short *)0x1016282f;
    uVar13 = (**(code **)(**(int **)psVar15 + 0x14))();
    *(undefined4 *)(param_1 + 4) = uVar13;
    psStack_338 = (short *)0x1016283b;
    uVar13 = (**(code **)(**(int **)psVar15 + 0x18))();
    *(undefined4 *)(param_1 + 6) = uVar13;
  }
  piVar14 = (int *)(param_1 + 8);
  psVar11 = (short *)0x0;
  piVar12 = piVar14;
  while (((psVar11 == (short *)0xa || (psVar11 == (short *)0x6)) || (*piVar12 != 0))) {
    psVar11 = (short *)((int)psVar11 + 1);
    piVar12 = piVar12 + 1;
    if (10 < (int)psVar11) {
      piVar12 = (int *)(**(code **)(*(int *)*piVar14 + 0xbc))("$spriteorientation",&DAT_10593704);
      if (piVar12 == (int *)0x0) {
        uVar13 = 0;
      }
      else {
        uVar13 = (**(code **)(*piVar12 + 0x68))();
      }
      *(undefined4 *)(param_1 + 0x1e) = uVar13;
      piVar12 = (int *)(**(code **)(*(int *)*piVar14 + 0xbc))("$spriteorigin",&DAT_10593700);
      if ((piVar12 == (int *)0x0) || ((*(byte *)(piVar12 + 7) & 0xf) != 2)) {
        iVar9 = *(int *)(param_1 + 2);
        iVar10 = -iVar9;
        fVar2 = (float)iVar10 * 0.5;
        fVar4 = (float)*(int *)(param_1 + 4);
        fVar3 = fVar4 * 0.5;
      }
      else {
        (**(code **)(*piVar12 + 0x70))(&psStack_348,3);
        iVar9 = *(int *)(param_1 + 2);
        iVar10 = -iVar9;
        fVar2 = (float)iVar10 * (float)psStack_348;
        fVar4 = (float)*(int *)(param_1 + 4);
        fVar3 = (float)psStack_344 * fVar4;
      }
      *(float *)(param_1 + 0x26) = fVar3;
      *(float *)(param_1 + 0x28) = fVar3 - fVar4;
      *(float *)(param_1 + 0x2a) = fVar2;
      *(float *)(param_1 + 0x2c) = fVar2 + (float)iVar9;
      return CONCAT31((int3)((uint)iVar10 >> 8),1);
    }
  }
LAB_10162756:
  return (uint)psVar11 & 0xffffff00;
}



void __fastcall FUN_10162930(short *param_1)

{
  if (*param_1 != -1) {
    (**(code **)(*DAT_1054ca6c + 0x2c))(*param_1);
    *param_1 = -1;
  }
  if (param_1[1] != -1) {
    (**(code **)(*DAT_105c5e64 + 0x18))(param_1[1]);
    param_1[1] = -1;
  }
  FUN_10162450();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101629a0(void)

{
  if ((_DAT_10593968 & 1) == 0) {
    _DAT_10593968 = _DAT_10593968 | 1;
    FUN_100d4850(&DAT_10593710,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_1059374c,"baseclass",0,0,PTR_DAT_1050d978,FUN_100d47f0);
    FUN_100d4550(&DAT_10593788,"m_flLifeTime",0xc6c,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105937c4,"m_flStartWidth",0xc70,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10593800,"m_flEndWidth",0xc74,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_1059383c,"m_flStartWidthVariance",0xc78,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_10593878,"m_flTextureRes",0xc7c,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105938b4,"m_flMinFadeLength",0xc80,4,0,FUN_100d4730);
    FUN_100d45a0(&DAT_105938f0,"m_vecSkyboxOrigin",0xc84,0xc,0,&LAB_100d4740);
    FUN_100d4550(&DAT_1059392c,"m_flSkyboxScale",0xc90,4,0,FUN_100d4730);
  }
  FUN_100d4520(&DAT_1059374c,9,"DT_SpriteTrail");
  return 1;
}



void __fastcall FUN_10162b20(int param_1)

{
  FUN_10161350();
  if (*(int *)(param_1 + 0xc94) != 0) {
    FUN_10047260(*(int *)(param_1 + 0xc94));
  }
  return;
}



void __fastcall FUN_10162bd0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 0xc3c)) {
    do {
      uVar6 = *(int *)(param_1 + 0xc38) + iVar7 & 0x3f;
      pfVar1 = (float *)(param_1 + 0x638 + uVar6 * 0x18);
      iVar7 = iVar7 + 1;
      *pfVar1 = *(float *)(param_1 + 0x638 + uVar6 * 0x18) - *(float *)(param_1 + 0xc44);
      pfVar1[1] = pfVar1[1] - *(float *)(param_1 + 0xc48);
      pfVar1[2] = pfVar1[2] - *(float *)(param_1 + 0xc4c);
      fVar5 = *(float *)(param_1 + 0xc50) / *(float *)(param_1 + 0xc90);
      fVar2 = *pfVar1;
      *pfVar1 = fVar2 * fVar5;
      fVar3 = pfVar1[1];
      pfVar1[1] = fVar3 * fVar5;
      fVar4 = pfVar1[2];
      pfVar1[2] = fVar4 * fVar5;
      *pfVar1 = fVar2 * fVar5 - *(float *)(param_1 + 0xc84);
      pfVar1[1] = fVar3 * fVar5 - *(float *)(param_1 + 0xc88);
      pfVar1[2] = fVar4 * fVar5 - *(float *)(param_1 + 0xc8c);
      pfVar1[5] = (pfVar1[5] / *(float *)(param_1 + 0xc90)) * *(float *)(param_1 + 0xc50);
    } while (iVar7 < *(int *)(param_1 + 0xc3c));
  }
  return;
}



void __thiscall FUN_10162c80(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)(param_1 + 4) + 4))();
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  return;
}



void __fastcall FUN_10162cb0(int param_1)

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
  float *pfVar10;
  uint uVar11;
  int iVar12;
  float fStack_10;
  
  pfVar10 = (float *)(**(code **)(*(int *)(param_1 + 4) + 4))();
  fVar2 = *pfVar10;
  fVar3 = pfVar10[1];
  fVar4 = pfVar10[2];
  *(float *)(param_1 + 0xc54) = fVar2;
  *(float *)(param_1 + 0xc58) = fVar3;
  *(float *)(param_1 + 0xc5c) = fVar4;
  *(float *)(param_1 + 0xc68) = fVar4;
  *(float *)(param_1 + 0xc60) = fVar2;
  *(float *)(param_1 + 0xc64) = fVar3;
  fStack_10 = *(float *)(param_1 + 0xc70);
  fVar1 = *(float *)(param_1 + 0xc74);
  if ((!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) &&
     (*(float *)(param_1 + 0xc70) < *(float *)(param_1 + 0xc74))) {
    fStack_10 = *(float *)(param_1 + 0xc74);
  }
  iVar12 = 0;
  if (0 < *(int *)(param_1 + 0xc3c)) {
    do {
      uVar11 = *(int *)(param_1 + 0xc38) + iVar12 & 0x3f;
      pfVar10 = (float *)(param_1 + 0x638 + uVar11 * 0x18);
      fVar1 = (*(float *)(param_1 + 0x64c + uVar11 * 0x18) + fStack_10) * 0.5;
      fVar5 = *pfVar10 - fVar1;
      fVar6 = pfVar10[1] - fVar1;
      fVar7 = pfVar10[2] - fVar1;
      fVar8 = *pfVar10 + fVar1;
      fVar9 = fVar1 + pfVar10[1];
      fVar1 = fVar1 + pfVar10[2];
      if (*(float *)(param_1 + 0xc54) < fVar5) {
        fVar5 = *(float *)(param_1 + 0xc54);
      }
      *(float *)(param_1 + 0xc54) = fVar5;
      if (*(float *)(param_1 + 0xc58) < fVar6) {
        fVar6 = *(float *)(param_1 + 0xc58);
      }
      *(float *)(param_1 + 0xc58) = fVar6;
      if (*(float *)(param_1 + 0xc5c) < fVar7) {
        fVar7 = *(float *)(param_1 + 0xc5c);
      }
      *(float *)(param_1 + 0xc5c) = fVar7;
      if (fVar8 < *(float *)(param_1 + 0xc60)) {
        fVar8 = *(float *)(param_1 + 0xc60);
      }
      *(float *)(param_1 + 0xc60) = fVar8;
      if (fVar9 < *(float *)(param_1 + 0xc64)) {
        fVar9 = *(float *)(param_1 + 0xc64);
      }
      *(float *)(param_1 + 0xc64) = fVar9;
      if (fVar1 < *(float *)(param_1 + 0xc68)) {
        fVar1 = *(float *)(param_1 + 0xc68);
      }
      iVar12 = iVar12 + 1;
      *(float *)(param_1 + 0xc68) = fVar1;
    } while (iVar12 < *(int *)(param_1 + 0xc3c));
  }
  *(float *)(param_1 + 0xc54) = *(float *)(param_1 + 0xc54) - fVar2;
  *(float *)(param_1 + 0xc58) = *(float *)(param_1 + 0xc58) - fVar3;
  *(float *)(param_1 + 0xc5c) = *(float *)(param_1 + 0xc5c) - fVar4;
  *(float *)(param_1 + 0xc60) = *(float *)(param_1 + 0xc60) - fVar2;
  *(float *)(param_1 + 0xc64) = *(float *)(param_1 + 0xc64) - fVar3;
  *(float *)(param_1 + 0xc68) = *(float *)(param_1 + 0xc68) - fVar4;
  return;
}



void __fastcall FUN_10162f40(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  uint uVar9;
  float10 fVar10;
  undefined1 auStack_a [10];
  
  if (*(float *)(PTR_DAT_10503500 + 0xc) < *(float *)(param_1 + 0xc40)) {
    return;
  }
  pfVar8 = (float *)(**(code **)(*(int *)(param_1 + 4) + 4))();
  fVar1 = *pfVar8;
  iVar4 = *(int *)(param_1 + 0xc3c);
  fVar2 = pfVar8[1];
  fVar3 = pfVar8[2];
  if (iVar4 == 0) {
    pfVar8 = (float *)0x0;
  }
  else {
    pfVar8 = (float *)(param_1 + 0x638 + (*(int *)(param_1 + 0xc38) + -1 + iVar4 & 0x3fU) * 0x18);
    if ((pfVar8 != (float *)0x0) &&
       (fVar5 = *pfVar8 - fVar1, fVar6 = pfVar8[1] - fVar2, fVar7 = pfVar8[2] - fVar3,
       fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5 <= 4.0)) goto LAB_1016308f;
  }
  if (0x3f < iVar4) {
    *(int *)(param_1 + 0xc38) = *(int *)(param_1 + 0xc38) + 1;
    *(int *)(param_1 + 0xc3c) = iVar4 + -1;
  }
  uVar9 = *(int *)(param_1 + 0xc38) + *(int *)(param_1 + 0xc3c) & 0x3f;
  *(float *)(param_1 + 0x638 + uVar9 * 0x18) = fVar1;
  iVar4 = param_1 + 0x638 + uVar9 * 0x18;
  *(float *)(iVar4 + 4) = fVar2;
  *(float *)(iVar4 + 8) = fVar3;
  *(float *)(iVar4 + 0xc) = *(float *)(param_1 + 0xc6c) + *(float *)(PTR_DAT_10503500 + 0xc);
  fVar10 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                              (-*(float *)(param_1 + 0xc78),*(undefined4 *)(param_1 + 0xc78));
  *(float *)(iVar4 + 0x14) = (float)fVar10;
  if (pfVar8 == (float *)0x0) {
    *(undefined4 *)(iVar4 + 0x10) = 0;
    *(int *)(param_1 + 0xc3c) = *(int *)(param_1 + 0xc3c) + 1;
  }
  else {
    fVar10 = (float10)FUN_10046ca0(auStack_a + -10);
    *(float *)(iVar4 + 0x10) =
         (float)(fVar10 * (float10)*(float *)(param_1 + 0xc7c) + (float10)pfVar8[4]);
    *(int *)(param_1 + 0xc3c) = *(int *)(param_1 + 0xc3c) + 1;
  }
LAB_1016308f:
  *(float *)(param_1 + 0xc40) =
       *(float *)(param_1 + 0xc6c) * 0.015625 + *(float *)(PTR_DAT_10503500 + 0xc);
  return;
}



undefined4 __fastcall FUN_101631a0(int *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  int *piStack_2b8;
  float fStack_2b4;
  int iStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  int *piStack_2a4;
  int iStack_2a0;
  int iStack_29c;
  int iStack_298;
  undefined1 uStack_290;
  undefined1 uStack_28f;
  undefined1 uStack_28e;
  undefined1 uStack_28d;
  int iStack_28c;
  float fStack_288;
  int aiStack_278 [3];
  float fStack_26c;
  float fStack_268;
  undefined4 uStack_264;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CSpriteTrail::DrawModel",0,
             "Particle/Effect_Rendering",false,4);
  if (param_1[0x30e] < 1) {
LAB_10163528:
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return 1;
  }
  if (((*(short *)((int)param_1 + 0x132) != -1) &&
      (iVar3 = (**(code **)(*DAT_1054ca0c + 0x1f8))(),
      (param_1[(iVar3 >> 5) + 0x4d] & 1 << ((byte)iVar3 & 0x1f)) != 0)) &&
     ((char)param_1[0x4e] != '\0')) {
    uVar4 = FUN_10362b70(*(undefined1 *)((int)param_1 + 0x117));
    uVar4 = (**(code **)(*param_1 + 0x20))(uVar4);
    iVar3 = FUN_100229a0(uVar4);
    if (iVar3 != 0) {
      FUN_10022950(DAT_105c5e98);
      FUN_10022980();
      FUN_102d7f70(piStack_2a4,param_1[0x30e] + 1,
                   *(undefined4 *)(iVar3 + 0x10 + (uint)*(byte *)((int)param_1 + 0x117) * 4),0,0);
      iVar3 = param_1[0x30d];
      iVar2 = param_1[0x30e];
      fStack_26c = *(float *)(PTR_DAT_10503500 + 0xc) + (float)param_1[0x31a];
      FUN_10162c80(aiStack_278);
      fVar6 = (float10)FUN_10046ca0(param_1 + (iVar3 + -1 + iVar2 & 0x3fU) * 6 + 0x18d);
      piStack_2b8 = (int *)0x0;
      iStack_2b0 = 0;
      fStack_268 = (float)(fVar6 * (float10)(float)param_1[0x31e] +
                          (float10)(float)(param_1 + (iVar3 + -1 + iVar2 & 0x3fU) * 6 + 0x18d)[4]);
      uStack_264 = 0;
      fStack_2a8 = (float)param_1[799];
      if (-1 < param_1[0x30e]) {
        do {
          fVar6 = (float10)fStack_2a8;
          fVar8 = (float10)0;
          if (iStack_2b0 == param_1[0x30e]) {
            piVar5 = aiStack_278;
          }
          else {
            piVar5 = param_1 + (param_1[0x30d] + iStack_2b0 & 0x3fU) * 6 + 0x18d;
          }
          fVar7 = ((float10)(float)piVar5[3] - (float10)*(float *)(PTR_DAT_10503500 + 0xc)) /
                  (float10)(float)param_1[0x31a];
          if (fVar7 <= (float10)1) {
            if (fVar7 < fVar8) {
              fVar7 = fVar8;
            }
          }
          else {
            fVar7 = (float10)1;
          }
          fStack_2ac = (float)fVar7;
          uStack_290 = (undefined1)param_1[0x16];
          uStack_28f = *(undefined1 *)((int)param_1 + 0x59);
          uStack_28e = *(undefined1 *)((int)param_1 + 0x5a);
          if (fVar8 < fVar6) {
            fVar8 = fVar7;
            if (piStack_2b8 != (int *)0x0) {
              fVar6 = (float10)FUN_10046ca0(piStack_2b8);
              fVar6 = (float10)fStack_2a8 - fVar6;
              fStack_2a8 = (float)fVar6;
              fVar8 = (float10)fStack_2ac;
            }
            if (((float10)0 < fVar6) &&
               (fVar6 = ((float10)(float)param_1[799] - fVar6) / (float10)(float)param_1[799],
               fVar6 < fVar8)) {
              fVar7 = fVar6;
            }
          }
          fStack_2b4 = (float)fVar7;
          iVar3 = (**(code **)(param_1[-1] + 0x290))();
          piStack_2b8._0_1_ = (undefined1)(int)ROUND((float)iVar3 * fStack_2b4);
          uStack_28d = piStack_2b8._0_1_;
          iStack_29c = piVar5[1];
          iStack_298 = piVar5[2];
          iStack_2a0 = *piVar5;
          fVar1 = (float)param_1[0x31c];
          fStack_288 = (float)param_1[0x31b];
          if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
            fStack_288 = (fStack_288 - (float)param_1[0x31c]) * fStack_2ac + (float)param_1[0x31c];
          }
          fStack_288 = fStack_288 + (float)piVar5[5];
          if (fStack_288 < 0.0) {
            fStack_288 = 0.0;
          }
          iStack_28c = piVar5[4];
          FUN_102d8630(&iStack_2a0);
          if ((float)piVar5[3] <= *(float *)(PTR_DAT_10503500 + 0xc)) {
            param_1[0x30d] = param_1[0x30d] + 1;
            iStack_2b0 = iStack_2b0 + -1;
            param_1[0x30e] = param_1[0x30e] + -1;
          }
          iStack_2b0 = iStack_2b0 + 1;
          piStack_2b8 = piVar5;
        } while (iStack_2b0 <= param_1[0x30e]);
      }
      FUN_102d7ed0();
      FUN_10022270();
      if (piStack_2a4 != (int *)0x0) {
        (**(code **)(*piStack_2a4 + 0xc))();
        (**(code **)(*piStack_2a4 + 4))();
      }
      goto LAB_10163528;
    }
  }
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return 0;
}



undefined4 * __fastcall FUN_10163560(undefined4 *param_1)

{
  FUN_10161ab0();
  param_1[0x30e] = 0;
  param_1[0x30f] = 0;
  *param_1 = &PTR_FUN_104061dc;
  param_1[1] = &PTR_FUN_1040612c;
  param_1[2] = &PTR_LAB_104060f0;
  param_1[3] = &PTR_LAB_104060d8;
  param_1[0x176] = &PTR_LAB_104060d0;
  if ((float)param_1[0x31e] != 0.0) {
    param_1[0x31e] = 0;
  }
  if ((((float)param_1[0x321] != 0.0) || ((float)param_1[0x322] != 0.0)) ||
     ((float)param_1[0x323] != 0.0)) {
    param_1[0x321] = 0;
    param_1[0x322] = 0;
    param_1[0x323] = 0;
  }
  if ((float)param_1[0x324] != 1.0) {
    param_1[0x324] = 0x3f800000;
  }
  if ((float)param_1[0x31d] == -1.0) {
    return param_1;
  }
  param_1[0x31d] = 0xbf800000;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_10163630(void)

{
  char *pcVar1;
  
  if ((_DAT_105939d4 & 1) == 0) {
    _DAT_105939d4 = _DAT_105939d4 | 1;
    _DAT_105939b8 = "TrailPoint_t";
    _DAT_105939c0 = 0;
    _DAT_105939c4 = 0;
    _DAT_105939c8 = 0;
    _DAT_105939cc = 0;
    _DAT_105939d0 = 0;
    pcVar1 = "TrailPoint_t";
    do {
      _DAT_105939bc = pcVar1;
      pcVar1 = _DAT_105939bc + 1;
    } while (*_DAT_105939bc != '\0');
    _DAT_105939bc = _DAT_105939bc + -0x10406004;
    _atexit((_func_4879 *)&LAB_103abbf0);
  }
  _DAT_1050dcb4 = 0;
  _DAT_1050dcac = 4;
  _DAT_1050dca8 = &DAT_1050dd6c;
  return &DAT_1050dca8;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_101636b0(void)

{
  char *pcVar1;
  
  if ((_DAT_105939f4 & 1) == 0) {
    _DAT_105939f4 = _DAT_105939f4 | 1;
    _DAT_105939d8 = "C_SpriteTrail";
    _DAT_105939e0 = 0;
    _DAT_105939e4 = 0;
    _DAT_105939e8 = 0;
    _DAT_105939ec = 0;
    _DAT_105939f0 = 0;
    pcVar1 = "C_SpriteTrail";
    do {
      _DAT_105939dc = pcVar1;
      pcVar1 = _DAT_105939dc + 1;
    } while (*_DAT_105939dc != '\0');
    _DAT_105939dc = _DAT_105939dc + -0x104064a4;
    _atexit((_func_4879 *)&LAB_103abc00);
  }
  _DAT_1050dccc = &DAT_104fe1e8;
  _DAT_1050dcc4 = 0x12;
  _DAT_1050dcc0 = &DAT_1050de9c;
  return &DAT_1050dcc0;
}



undefined2 * __thiscall FUN_101637a0(int param_1,ushort param_2)

{
  if ((DAT_10593a24 & 1) == 0) {
    DAT_10593a24 = DAT_10593a24 | 1;
    DAT_10593a1c = 0xffff;
    DAT_10593a1e = 0xffff;
    DAT_10593a20 = 0xffff;
    DAT_10593a22 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10593a1c;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



ushort * __thiscall
FUN_10163800(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10593a24 & 1) == 0) {
        DAT_10593a24 = DAT_10593a24 | 1;
        DAT_10593a1c = 0xffff;
        DAT_10593a1e = 0xffff;
        DAT_10593a20 = 0xffff;
        DAT_10593a22 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10593a1c;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10593a24 & 1) == 0) {
        DAT_10593a24 = DAT_10593a24 | 1;
        DAT_10593a1c = 0xffff;
        DAT_10593a1e = 0xffff;
        DAT_10593a20 = 0xffff;
        DAT_10593a22 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10593a1c;
        uVar1 = DAT_10593a1c;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_10163910(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_101637a0(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_101637a0(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_101637a0(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_101637a0(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_101637a0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_101637a0(param_2);
    psVar4 = (short *)FUN_101637a0(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_101637a0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_101637a0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10163a00(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_101637a0(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_101637a0(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_101637a0(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_101637a0(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_101637a0(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_101637a0(param_2);
    iVar3 = FUN_101637a0(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_101637a0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_101637a0(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_10163b00(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10593a24 & 1) == 0) {
        DAT_10593a24 = DAT_10593a24 | 1;
        DAT_10593a1c = 0xffff;
        DAT_10593a1e = 0xffff;
        DAT_10593a20 = 0xffff;
        DAT_10593a22 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_10593a1c;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10593a24 & 1) == 0) {
        DAT_10593a24 = DAT_10593a24 | 1;
        DAT_10593a1c = 0xffff;
        DAT_10593a1e = 0xffff;
        DAT_10593a20 = 0xffff;
        DAT_10593a22 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_10593a1c;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10163c00(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    uVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar2 != 0xffff) {
      if ((((int)(uint)uVar2 < *(int *)(param_1 + 8)) && (uVar2 <= uVar1)) &&
         (puVar3 = (ushort *)FUN_101637a0(uVar2), *puVar3 != uVar2)) {
        iVar4 = (uint)uVar2 * 0x10;
        *(undefined2 *)(iVar4 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar4 + *(int *)(param_1 + 4)) = uVar2;
        *(ushort *)(param_1 + 0x14) = uVar2;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar2 == uVar1) break;
      if ((int)(uint)(ushort)(uVar2 + 1) < *(int *)(param_1 + 8)) {
        uVar2 = uVar2 + 1;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



void __fastcall FUN_10163cd0(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10593a24;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10593a1c = 0xffff;
      DAT_10593a1e = 0xffff;
      DAT_10593a20 = 0xffff;
      DAT_10593a22 = 1;
      DAT_10593a24 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_10593a1c;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10593a1c = 0xffff;
      DAT_10593a1e = 0xffff;
      DAT_10593a20 = 0xffff;
      DAT_10593a22 = 1;
      DAT_10593a24 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_10593a1c;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_10163d80(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_101637a0(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_101637a0(param_2);
    uVar5 = DAT_10593a24;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10593a1c = 0xffff;
        DAT_10593a1e = 0xffff;
        DAT_10593a20 = 0xffff;
        DAT_10593a22 = 1;
        DAT_10593a24 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_10593a1c;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10593a1c = 0xffff;
        DAT_10593a1e = 0xffff;
        DAT_10593a20 = 0xffff;
        DAT_10593a22 = 1;
        DAT_10593a24 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10593a1c;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10593a1c = 0xffff;
        DAT_10593a1e = 0xffff;
        DAT_10593a20 = 0xffff;
        DAT_10593a22 = 1;
        DAT_10593a24 = uVar5;
      }
      iVar2 = (uint)uVar1 * 0x10 + *(int *)(param_1 + 4);
    }
  }
  else {
    iVar2 = FUN_101637a0(param_2);
    uVar5 = DAT_10593a24;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10593a1c = 0xffff;
        DAT_10593a1e = 0xffff;
        DAT_10593a20 = 0xffff;
        DAT_10593a22 = 1;
        DAT_10593a24 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_10593a1c;
      }
      else {
        psVar3 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10593a1c = 0xffff;
        DAT_10593a1e = 0xffff;
        DAT_10593a20 = 0xffff;
        DAT_10593a22 = 1;
        DAT_10593a24 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_10593a1c;
      }
      else {
        uVar1 = *(ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  return;
}



void __thiscall FUN_10163f30(int param_1,uint param_2)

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
      if ((DAT_10593a24 & 1) == 0) {
        DAT_10593a24 = DAT_10593a24 | 1;
        DAT_10593a1c = 0xffff;
        DAT_10593a1e = 0xffff;
        DAT_10593a20 = 0xffff;
        DAT_10593a22 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_10593a1c;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10593a24 & 1) == 0) {
        DAT_10593a24 = DAT_10593a24 | 1;
        DAT_10593a1c = 0xffff;
        DAT_10593a1e = 0xffff;
        DAT_10593a20 = 0xffff;
        DAT_10593a22 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_10593a1c;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10593a24 & 1) == 0) {
        DAT_10593a24 = DAT_10593a24 | 1;
        DAT_10593a1c = 0xffff;
        DAT_10593a1e = 0xffff;
        DAT_10593a20 = 0xffff;
        DAT_10593a22 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_10593a1c;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10593a24 & 1) == 0) {
        DAT_10593a24 = DAT_10593a24 | 1;
        DAT_10593a1c = 0xffff;
        DAT_10593a1e = 0xffff;
        DAT_10593a20 = 0xffff;
        DAT_10593a22 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10593a1c;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10593a24 & 1) == 0) {
        DAT_10593a24 = DAT_10593a24 | 1;
        DAT_10593a1c = 0xffff;
        DAT_10593a1e = 0xffff;
        DAT_10593a20 = 0xffff;
        DAT_10593a22 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10593a1c;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_10593a24 & 1) == 0) {
        DAT_10593a24 = DAT_10593a24 | 1;
        DAT_10593a1c = 0xffff;
        DAT_10593a1e = 0xffff;
        DAT_10593a20 = 0xffff;
        DAT_10593a22 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_10593a1c;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10593a24 & 1) == 0) {
          DAT_10593a24 = DAT_10593a24 | 1;
          DAT_10593a1c = 0xffff;
          DAT_10593a1e = 0xffff;
          DAT_10593a20 = 0xffff;
          DAT_10593a22 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10593a1c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10593a24 & 1) == 0) {
          DAT_10593a24 = DAT_10593a24 | 1;
          DAT_10593a1c = 0xffff;
          DAT_10593a1e = 0xffff;
          DAT_10593a20 = 0xffff;
          DAT_10593a22 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10593a1c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_10164350:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10593a24 & 1) == 0) {
            DAT_10593a24 = DAT_10593a24 | 1;
            DAT_10593a1c = 0xffff;
            DAT_10593a1e = 0xffff;
            DAT_10593a20 = 0xffff;
            DAT_10593a22 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_10593a1c;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_10593a24 & 1) == 0) {
            DAT_10593a24 = DAT_10593a24 | 1;
            DAT_10593a1c = 0xffff;
            DAT_10593a1e = 0xffff;
            DAT_10593a20 = 0xffff;
            DAT_10593a22 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_10593a1c;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10163910(uVar8);
            if ((DAT_10593a24 & 1) == 0) {
              DAT_10593a24 = DAT_10593a24 | 1;
              DAT_10593a1c = 0xffff;
              DAT_10593a1e = 0xffff;
              DAT_10593a20 = 0xffff;
              DAT_10593a22 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10593a1c;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10593a24 & 1) == 0) {
              DAT_10593a24 = DAT_10593a24 | 1;
              DAT_10593a1c = 0xffff;
              DAT_10593a1e = 0xffff;
              DAT_10593a20 = 0xffff;
              DAT_10593a22 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10593a1c;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10163a00(uVar6);
        }
      }
      else {
        if ((DAT_10593a24 & 1) == 0) {
          DAT_10593a24 = DAT_10593a24 | 1;
          DAT_10593a1c = 0xffff;
          DAT_10593a1e = 0xffff;
          DAT_10593a20 = 0xffff;
          DAT_10593a22 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_10593a1c;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10593a24 & 1) == 0) {
          DAT_10593a24 = DAT_10593a24 | 1;
          DAT_10593a1c = 0xffff;
          DAT_10593a1e = 0xffff;
          DAT_10593a20 = 0xffff;
          DAT_10593a22 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10593a1c;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_10164350;
        if ((DAT_10593a24 & 1) == 0) {
          DAT_10593a24 = DAT_10593a24 | 1;
          DAT_10593a1c = 0xffff;
          DAT_10593a1e = 0xffff;
          DAT_10593a20 = 0xffff;
          DAT_10593a22 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_10593a1c;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_10593a24 & 1) == 0) {
          DAT_10593a24 = DAT_10593a24 | 1;
          DAT_10593a1c = 0xffff;
          DAT_10593a1e = 0xffff;
          DAT_10593a20 = 0xffff;
          DAT_10593a22 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_10593a1c;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_10163a00(uVar8);
          if ((DAT_10593a24 & 1) == 0) {
            DAT_10593a24 = DAT_10593a24 | 1;
            DAT_10593a1c = 0xffff;
            DAT_10593a1e = 0xffff;
            DAT_10593a20 = 0xffff;
            DAT_10593a22 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10593a1c;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10593a24 & 1) == 0) {
            DAT_10593a24 = DAT_10593a24 | 1;
            DAT_10593a1c = 0xffff;
            DAT_10593a1e = 0xffff;
            DAT_10593a20 = 0xffff;
            DAT_10593a22 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10593a1c;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10163910(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __fastcall FUN_10164510(int param_1)

{
  FUN_10163c00();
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



void __thiscall FUN_10164570(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_10163f30(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_10163f30(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_10163f30(param_2);
  return;
}



void __fastcall FUN_101645e0(int param_1)

{
  ushort uVar1;
  
  for (uVar1 = FUN_10163cd0(); uVar1 != 0xffff; uVar1 = FUN_10163d80((uint)uVar1)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
              (*(undefined4 *)((uint)uVar1 * 0x10 + 8 + *(int *)(param_1 + 4)));
  }
  FUN_10163c00();
  return;
}



undefined4 __thiscall FUN_10164630(int *param_1,int param_2)

{
  uint uVar1;
  ushort *puVar2;
  int local_8 [2];
  
  if (param_2 == 0) {
    uVar1 = 0xffff;
  }
  else {
    local_8[0] = param_2;
    uVar1 = FUN_10163b00(local_8);
    uVar1 = uVar1 & 0xffff;
  }
  if ((((int)uVar1 < *(int *)(*param_1 + 8)) && ((ushort)uVar1 <= *(ushort *)(*param_1 + 0x16))) &&
     (puVar2 = (ushort *)FUN_101637a0(uVar1), *puVar2 != (ushort)uVar1)) {
    return *(undefined4 *)(uVar1 * 0x10 + 0xc + *(int *)(*param_1 + 4));
  }
  return 0xffffffff;
}



undefined4 __thiscall FUN_101646b0(int *param_1,uint param_2)

{
  ushort *puVar1;
  
  if ((((int)(param_2 & 0xffff) < *(int *)(*param_1 + 8)) &&
      ((ushort)param_2 <= *(ushort *)(*param_1 + 0x16))) &&
     (puVar1 = (ushort *)FUN_101637a0(param_2), *puVar1 != (ushort)param_2)) {
    return *(undefined4 *)((param_2 & 0xffff) * 0x10 + 8 + *(int *)(*param_1 + 4));
  }
  return 0;
}



void FUN_10164700(void)

{
  FUN_101645e0();
  return;
}



undefined4 __thiscall FUN_10164710(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_10163800(param_2,&local_4,&param_2);
  uVar3 = FUN_10002a60();
  FUN_10164570((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



undefined4 * __fastcall FUN_10164780(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_10001090(0x1c);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    *piVar1 = 0;
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    *(undefined2 *)(piVar1 + 4) = 0xffff;
    *(undefined2 *)(piVar1 + 5) = 0xffff;
    *(undefined2 *)((int)piVar1 + 0x12) = 0;
    *(undefined2 *)((int)piVar1 + 0x16) = 0xffff;
    piVar1[6] = piVar1[1];
    if (*piVar1 == 0) {
      *piVar1 = (int)&LAB_10004c90;
      *param_1 = piVar1;
      return param_1;
    }
  }
  *param_1 = piVar1;
  return param_1;
}



void FUN_101647e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = FUN_10004bd0(param_1);
  local_4 = param_2;
  FUN_10164710(&local_8);
  return;
}



int __thiscall FUN_10164840(int *param_1,int *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  int local_4;
  
  iVar2 = param_1[0x15];
  local_4 = param_1[0xe];
  iVar4 = 0;
  iVar5 = param_1[0xd];
  if (iVar2 != 0) {
    if ((iVar2 < param_1[4]) && (*param_2 == param_1[4] + -1)) {
      *param_2 = 0;
      iVar4 = param_1[4] / param_1[0x15] + 1;
    }
    else {
      iVar4 = *param_2 / iVar2;
      *param_2 = *param_2 - iVar2 * iVar4;
    }
    iVar2 = param_1[0x14] + iVar4 * 8;
    iVar5 = *(int *)(iVar2 + (int)param_1);
    local_4 = *(int *)(iVar2 + 4 + (int)param_1);
  }
  if (iVar5 == -1) {
    return 0;
  }
  if (iVar5 == 0) {
    local_4 = local_4 + (int)param_1;
  }
  else {
    iVar2 = FUN_10168750(iVar5);
    if (iVar2 == 0) {
      local_4 = 0;
    }
    else {
      local_4 = iVar2 + local_4;
    }
  }
  if (param_1[0x15] != 0) {
    iVar2 = iVar4 + 1;
    iVar1 = param_1[4] / param_1[0x15] + 2;
    if (iVar2 < iVar1) {
      piVar3 = (int *)(param_1[0x14] + iVar2 * 8 + (int)param_1);
      do {
        if (*piVar3 != iVar5) {
          iVar2 = *(int *)(param_1[0x14] + iVar2 * 8 + (int)param_1);
          if ((iVar2 != -1) && (iVar2 != 0)) {
            FUN_10168750(iVar2);
          }
          break;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 2;
      } while (iVar2 < iVar1);
    }
  }
  if (local_4 == 0) {
    if ((0 < iVar4) && (0 < *(int *)(DAT_10593a7c + 0x30))) {
      Plat_FloatTime((int)param_1 + *param_1 + 0xc,param_1[1] + (int)param_1,iVar4,iVar5);
      Msg();
    }
    do {
      while( true ) {
        iVar4 = iVar4 + -1;
        if (iVar4 < 0) goto LAB_101649c9;
        iVar5 = *(int *)((int)param_1 + param_1[0x14] + iVar4 * 8);
        local_4 = *(int *)((int)param_1 + param_1[0x14] + iVar4 * 8 + 4);
        if ((iVar5 != -1) &&
           ((piVar3 = param_1, iVar5 == 0 ||
            (piVar3 = (int *)FUN_10168750(iVar5), piVar3 != (int *)0x0)))) break;
        local_4 = 0;
      }
      local_4 = local_4 + (int)piVar3;
    } while (local_4 == 0);
    *param_2 = param_1[0x15] + -1;
  }
LAB_101649c9:
  *param_3 = 0.0;
  if (local_4 == 0) {
    if (iVar4 < 1) {
      fVar6 = (float10)Plat_FloatTime();
      param_1[0x18] = (int)(float)fVar6;
      *param_3 = 1.0;
    }
    if (1 < *(int *)(DAT_10593a7c + 0x30)) {
      Plat_FloatTime((int)param_1 + *param_1 + 0xc,param_1[1] + (int)param_1,iVar4,iVar5);
      Msg();
    }
  }
  else if ((float)param_1[0x18] != 0.0) {
    fVar7 = (float10)Plat_FloatTime();
    fVar7 = fVar7 - (float10)(float)param_1[0x18];
    fVar6 = (float10)0;
    if ((!NAN(fVar6) && !NAN(fVar7)) && fVar6 < fVar7 != (fVar6 == fVar7)) {
      fVar7 = ((float10)0.2 - fVar7) * (float10)5.0;
      if (fVar7 <= (float10)1) {
        if (fVar7 < fVar6) {
          fVar7 = (float10)0;
        }
      }
      else {
        fVar7 = (float10)1;
      }
      fVar8 = fVar7 * fVar7 * fVar7;
      *param_3 = (float)((float10)3.0 * fVar7 * fVar7 - (fVar8 + fVar8));
    }
    if (fVar6 == (float10)*param_3) {
      param_1[0x18] = (int)(float)fVar6;
      return local_4;
    }
    if (1 < *(int *)(DAT_10593a7c + 0x30)) {
      fVar6 = (float10)Plat_FloatTime((double)*param_3,(int)param_1 + *param_1 + 0xc,
                                      param_1[1] + (int)param_1,iVar4,iVar5);
      Msg("[%8.3f] stall blend %.2f on %s:%s:%d:%d\n",(double)fVar6);
      return local_4;
    }
  }
  return local_4;
}



int __thiscall FUN_10164b10(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    if (*(int *)(param_1 + 0x40) != 0) {
      return param_2 * 0x98 + *(int *)(param_1 + 0x40) + param_1;
    }
    if (*(int *)(param_1 + 0x34) == 0) {
      return param_2 * 0x98 + *(int *)(param_1 + 0x44) + param_1;
    }
    iVar1 = FUN_10168750(*(int *)(param_1 + 0x34));
    if (iVar1 != 0) {
      return param_2 * 0x98 + *(int *)(param_1 + 0x44) + iVar1;
    }
  }
  return 0;
}



int __thiscall FUN_10164b80(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      return param_2 * 0x30 + *(int *)(param_1 + 0x4c) + param_1;
    }
    iVar1 = FUN_10168750(*(int *)(param_1 + 0x34));
    if (iVar1 != 0) {
      return param_2 * 0x30 + iVar1 + *(int *)(param_1 + 0x4c);
    }
  }
  return 0;
}



uint __thiscall FUN_10164bd0(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (param_1[1] == 0) {
    iVar1 = *param_1;
    return (uint)*(byte *)((param_2 + -1) * *(int *)(iVar1 + 0xf8) + *(int *)(iVar1 + 0xfc) + iVar1
                           + -1 + param_3);
  }
  return param_3;
}



undefined4 __thiscall FUN_10164c10(undefined4 *param_1,int *param_2)

{
  if ((param_1 == &DAT_10593aa8) || ((param_1[9] == *param_2 && (param_1[10] == param_2[1])))) {
    return 1;
  }
  return 0;
}



void FUN_10164c40(undefined4 param_1)

{
  FUN_10164840(param_1,&param_1);
  return;
}



undefined4 __fastcall FUN_10164c60(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x150) == 0) {
    return *(undefined4 *)(param_1 + 0xf0);
  }
  iVar1 = FUN_10168710();
  return *(undefined4 *)(iVar1 + 0x3c);
}



undefined4 __fastcall FUN_10164c80(int *param_1)

{
  if (param_1[1] == 0) {
    return *(undefined4 *)(*param_1 + 0xbc);
  }
  return *(undefined4 *)(param_1[1] + 0x14);
}



undefined4 __fastcall FUN_10164ca0(int *param_1)

{
  if (param_1[1] != 0) {
    return *(undefined4 *)(param_1[1] + 0x50);
  }
  if (*param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(*param_1 + 300);
}



undefined4 __fastcall FUN_10164cc0(int *param_1)

{
  if (param_1[1] == 0) {
    return *(undefined4 *)(*param_1 + 0xf0);
  }
  return *(undefined4 *)(param_1[1] + 0x3c);
}



undefined4 __fastcall FUN_10164ce0(int *param_1)

{
  if (param_1[1] == 0) {
    return *(undefined4 *)(*param_1 + 0x140);
  }
  return *(undefined4 *)(param_1[1] + 0x8c);
}



void __thiscall FUN_10164d00(int *param_1,int param_2,void *param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST1;
  float fVar14;
  int local_90;
  int local_8c;
  int local_88;
  
  _memset(param_3,0,*(int *)(*param_1 + 0x104) * 4);
  iVar5 = *param_1;
  local_8c = 0;
  if (0 < *(int *)(iVar5 + 0x114)) {
    fVar12 = (float10)1;
    local_90 = 0;
    fVar13 = (float10)0;
    do {
      iVar6 = *(int *)(iVar5 + 0x118) + local_90;
      local_88 = *(int *)(iVar6 + 4 + iVar5);
      puVar8 = (undefined4 *)(*(int *)(iVar6 + 8 + iVar5) + iVar6 + iVar5);
      pfVar9 = (float *)register0x00000010;
      fVar11 = fVar13;
      if (local_88 != 0) {
        do {
          switch(*puVar8) {
          case 1:
            pfVar9 = pfVar9 + -1;
            *pfVar9 = (float)fVar13;
            fVar13 = (float10)(float)puVar8[1];
            break;
          case 2:
            iVar7 = puVar8[1];
            pfVar9[-1] = (float)fVar13;
            fVar13 = (float10)*(float *)(param_2 +
                                        *(int *)(*(int *)(iVar5 + 0x110) + iVar7 * 0x14 + 8 + iVar5)
                                        * 4);
            pfVar9 = pfVar9 + -1;
            break;
          case 3:
            iVar7 = puVar8[1];
            pfVar9[-1] = (float)fVar13;
            fVar13 = (float10)*(float *)((int)param_3 + iVar7 * 4);
            pfVar9 = pfVar9 + -1;
            break;
          case 4:
            fVar13 = fVar13 + (float10)*pfVar9;
            pfVar9 = pfVar9 + 1;
            break;
          case 5:
            fVar13 = (float10)*pfVar9 - fVar13;
            pfVar9 = pfVar9 + 1;
            break;
          case 6:
            fVar13 = fVar13 * (float10)*pfVar9;
            pfVar9 = pfVar9 + 1;
            break;
          case 7:
            if (fVar13 <= (float10)0.0001) {
              pfVar9 = pfVar9 + 1;
              fVar13 = fVar11;
            }
            else {
              fVar14 = *pfVar9;
              pfVar9 = pfVar9 + 1;
              fVar13 = (float10)fVar14 / fVar13;
            }
            break;
          case 8:
            fVar13 = -fVar13;
            break;
          case 0xd:
            fVar14 = *pfVar9;
            if ((float10)fVar14 < fVar13) {
LAB_101652bc:
              pfVar9 = pfVar9 + 1;
            }
            else {
              pfVar9 = pfVar9 + 1;
              fVar13 = (float10)fVar14;
            }
            break;
          case 0xe:
            fVar14 = *pfVar9;
            if (fVar13 < (float10)fVar14) goto LAB_101652bc;
            pfVar9 = pfVar9 + 1;
            fVar13 = (float10)fVar14;
            break;
          case 0xf:
            iVar7 = puVar8[1];
            pfVar9[-1] = (float)fVar13;
            fVar14 = -1.0;
            uVar1 = *(undefined4 *)
                     (param_2 + *(int *)(*(int *)(iVar5 + 0x110) + iVar7 * 0x14 + 8 + iVar5) * 4);
            fVar13 = fVar11;
            goto LAB_10164eff;
          case 0x10:
            iVar7 = puVar8[1];
            pfVar9[-1] = (float)fVar13;
            fVar14 = (float)fVar11;
            uVar1 = *(undefined4 *)
                     (param_2 + *(int *)(*(int *)(iVar5 + 0x110) + iVar7 * 0x14 + 8 + iVar5) * 4);
            fVar13 = fVar12;
            fVar12 = fVar11;
LAB_10164eff:
            fVar13 = (float10)FUN_10035840(uVar1,fVar14,(float)fVar13,(float)fVar12,(float)fVar13);
            fVar11 = (float10)0;
            fVar12 = (float10)1;
            pfVar9 = pfVar9 + -1;
            break;
          case 0x11:
            iVar7 = FUN_10362b70();
            fVar14 = *(float *)(param_2 +
                               *(int *)(*(int *)(iVar5 + 0x110) + iVar7 * 0x14 + 8 + iVar5) * 4);
            fVar4 = pfVar9[3];
            fVar2 = pfVar9[1];
            fVar3 = *pfVar9;
            iVar7 = *(int *)(*(int *)(iVar5 + 0x110) + puVar8[1] * 0x14 + 8 + iVar5);
            if (((!NAN(fVar14) && !NAN(fVar4)) && fVar14 < fVar4 != (fVar14 == fVar4)) ||
               (fVar3 <= fVar14)) {
              fVar13 = extraout_ST1;
LAB_1016500d:
              fVar12 = extraout_ST0;
              fVar11 = extraout_ST1;
            }
            else {
              if (pfVar9[2] <= fVar14) {
                if (fVar14 <= fVar2) {
                  fVar13 = extraout_ST0;
                  goto LAB_1016500d;
                }
                fVar12 = extraout_ST0;
                fVar13 = extraout_ST1;
              }
              else {
                fVar2 = fVar4;
                fVar3 = pfVar9[2];
                fVar12 = extraout_ST1;
                fVar13 = extraout_ST0;
              }
              fVar13 = (float10)FUN_10035840(fVar14,fVar2,fVar3,(float)fVar12,(float)fVar13);
              fVar11 = (float10)0;
              fVar12 = (float10)1;
            }
            pfVar9 = pfVar9 + 4;
            fVar13 = (float10)*(float *)(param_2 + iVar7 * 4) * fVar13;
            goto LAB_10165146;
          case 0x12:
            iVar7 = puVar8[1] + -1;
            if (iVar7 != 0) {
              do {
                fVar13 = fVar13 * (float10)*pfVar9;
                pfVar9 = pfVar9 + 1;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
            break;
          case 0x13:
            fVar10 = (float10)*pfVar9;
            iVar7 = puVar8[1];
            while( true ) {
              iVar7 = iVar7 + -1;
              pfVar9 = pfVar9 + 1;
              if (iVar7 == 0) break;
              fVar10 = fVar10 * (float10)*pfVar9;
            }
            fVar13 = (fVar12 - fVar10) * fVar13;
            break;
          case 0x14:
            iVar7 = *(int *)(iVar5 + 0x110) + puVar8[1] * 0x14;
            fVar12 = (float10)FUN_10035840(*(undefined4 *)
                                            (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                           *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                           *(undefined4 *)(iVar7 + 0x10 + iVar5),(float)fVar11,
                                           (float)fVar12);
            iVar7 = FUN_10362b70();
            iVar7 = *(int *)(iVar5 + 0x110) + iVar7 * 0x14;
            fVar13 = (float10)FUN_10035840(*(undefined4 *)
                                            (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                           *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                           *(undefined4 *)(iVar7 + 0x10 + iVar5),0,0x3f800000);
            iVar7 = FUN_10362b70();
            if (-1 < iVar7) {
              iVar7 = *(int *)(iVar5 + 0x110) + iVar7 * 0x14;
              fVar11 = (float10)FUN_10035840(*(undefined4 *)
                                              (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                             *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                             *(undefined4 *)(iVar7 + 0x10 + iVar5),0xbf800000,
                                             0x3f800000);
              if ((float10)0 < fVar11) {
                fVar13 = ((float10)1 - (float10)(float)fVar12) * ((float10)1 - fVar11) *
                         (float10)(float)fVar13;
                goto LAB_10165143;
              }
            }
            fVar13 = ((float10)1 - (float10)(float)fVar12) * (float10)(float)fVar13;
            goto LAB_10165143;
          case 0x15:
            iVar7 = *(int *)(iVar5 + 0x110) + puVar8[1] * 0x14;
            fVar12 = (float10)FUN_10035840(*(undefined4 *)
                                            (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                           *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                           *(undefined4 *)(iVar7 + 0x10 + iVar5),(float)fVar11,
                                           (float)fVar12);
            fVar14 = (float)fVar12;
            iVar7 = FUN_10362b70();
            iVar7 = *(int *)(iVar5 + 0x110) + iVar7 * 0x14;
            fVar12 = (float10)FUN_10035840(*(undefined4 *)
                                            (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                           *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                           *(undefined4 *)(iVar7 + 0x10 + iVar5),0,0x3f800000);
            fVar4 = (float)fVar12;
            iVar7 = FUN_10362b70();
            if (iVar7 < 0) {
              fVar13 = (float10)fVar4 * (float10)fVar14;
            }
            else {
              iVar7 = *(int *)(iVar5 + 0x110) + iVar7 * 0x14;
              fVar12 = (float10)FUN_10035840(*(undefined4 *)
                                              (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                             *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                             *(undefined4 *)(iVar7 + 0x10 + iVar5),0xbf800000,
                                             0x3f800000);
              if (fVar12 < (float10)0) {
                fVar13 = (fVar12 + (float10)1) * (float10)fVar4 * (float10)fVar14;
              }
              else {
                fVar13 = (float10)fVar4 * (float10)fVar14;
              }
            }
LAB_10165143:
            fVar12 = (float10)1;
            fVar11 = (float10)0;
            pfVar9 = pfVar9 + 2;
LAB_10165146:
          }
          puVar8 = puVar8 + 2;
          local_88 = local_88 + -1;
        } while (local_88 != 0);
      }
      local_90 = local_90 + 0xc;
      *(float *)((int)param_3 + *(int *)(iVar6 + iVar5) * 4) = (float)fVar13;
      local_8c = local_8c + 1;
      fVar13 = fVar11;
    } while (local_8c < *(int *)(iVar5 + 0x114));
  }
  return;
}



void __thiscall thunk_FUN_10164d00(int *param_1,int param_2,void *param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float10 fVar10;
  float10 extraout_ST0;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 extraout_ST1;
  float fVar14;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  
  _memset(param_3,0,*(int *)(*param_1 + 0x104) * 4);
  iVar5 = *param_1;
  iStack_8c = 0;
  if (0 < *(int *)(iVar5 + 0x114)) {
    fVar12 = (float10)1;
    iStack_90 = 0;
    fVar13 = (float10)0;
    do {
      iVar6 = *(int *)(iVar5 + 0x118) + iStack_90;
      iStack_88 = *(int *)(iVar6 + 4 + iVar5);
      puVar8 = (undefined4 *)(*(int *)(iVar6 + 8 + iVar5) + iVar6 + iVar5);
      pfVar9 = (float *)register0x00000010;
      fVar11 = fVar13;
      if (iStack_88 != 0) {
        do {
          switch(*puVar8) {
          case 1:
            pfVar9 = pfVar9 + -1;
            *pfVar9 = (float)fVar13;
            fVar13 = (float10)(float)puVar8[1];
            break;
          case 2:
            iVar7 = puVar8[1];
            pfVar9[-1] = (float)fVar13;
            fVar13 = (float10)*(float *)(param_2 +
                                        *(int *)(*(int *)(iVar5 + 0x110) + iVar7 * 0x14 + 8 + iVar5)
                                        * 4);
            pfVar9 = pfVar9 + -1;
            break;
          case 3:
            iVar7 = puVar8[1];
            pfVar9[-1] = (float)fVar13;
            fVar13 = (float10)*(float *)((int)param_3 + iVar7 * 4);
            pfVar9 = pfVar9 + -1;
            break;
          case 4:
            fVar13 = fVar13 + (float10)*pfVar9;
            pfVar9 = pfVar9 + 1;
            break;
          case 5:
            fVar13 = (float10)*pfVar9 - fVar13;
            pfVar9 = pfVar9 + 1;
            break;
          case 6:
            fVar13 = fVar13 * (float10)*pfVar9;
            pfVar9 = pfVar9 + 1;
            break;
          case 7:
            if (fVar13 <= (float10)0.0001) {
              pfVar9 = pfVar9 + 1;
              fVar13 = fVar11;
            }
            else {
              fVar14 = *pfVar9;
              pfVar9 = pfVar9 + 1;
              fVar13 = (float10)fVar14 / fVar13;
            }
            break;
          case 8:
            fVar13 = -fVar13;
            break;
          case 0xd:
            fVar14 = *pfVar9;
            if ((float10)fVar14 < fVar13) {
LAB_101652bc:
              pfVar9 = pfVar9 + 1;
            }
            else {
              pfVar9 = pfVar9 + 1;
              fVar13 = (float10)fVar14;
            }
            break;
          case 0xe:
            fVar14 = *pfVar9;
            if (fVar13 < (float10)fVar14) goto LAB_101652bc;
            pfVar9 = pfVar9 + 1;
            fVar13 = (float10)fVar14;
            break;
          case 0xf:
            iVar7 = puVar8[1];
            pfVar9[-1] = (float)fVar13;
            fVar14 = -1.0;
            uVar1 = *(undefined4 *)
                     (param_2 + *(int *)(*(int *)(iVar5 + 0x110) + iVar7 * 0x14 + 8 + iVar5) * 4);
            fVar13 = fVar11;
            goto LAB_10164eff;
          case 0x10:
            iVar7 = puVar8[1];
            pfVar9[-1] = (float)fVar13;
            fVar14 = (float)fVar11;
            uVar1 = *(undefined4 *)
                     (param_2 + *(int *)(*(int *)(iVar5 + 0x110) + iVar7 * 0x14 + 8 + iVar5) * 4);
            fVar13 = fVar12;
            fVar12 = fVar11;
LAB_10164eff:
            fVar13 = (float10)FUN_10035840(uVar1,fVar14,(float)fVar13,(float)fVar12,(float)fVar13);
            fVar11 = (float10)0;
            fVar12 = (float10)1;
            pfVar9 = pfVar9 + -1;
            break;
          case 0x11:
            iVar7 = FUN_10362b70();
            fVar14 = *(float *)(param_2 +
                               *(int *)(*(int *)(iVar5 + 0x110) + iVar7 * 0x14 + 8 + iVar5) * 4);
            fVar4 = pfVar9[3];
            fVar2 = pfVar9[1];
            fVar3 = *pfVar9;
            iVar7 = *(int *)(*(int *)(iVar5 + 0x110) + puVar8[1] * 0x14 + 8 + iVar5);
            if (((!NAN(fVar14) && !NAN(fVar4)) && fVar14 < fVar4 != (fVar14 == fVar4)) ||
               (fVar3 <= fVar14)) {
              fVar13 = extraout_ST1;
LAB_1016500d:
              fVar12 = extraout_ST0;
              fVar11 = extraout_ST1;
            }
            else {
              if (pfVar9[2] <= fVar14) {
                if (fVar14 <= fVar2) {
                  fVar13 = extraout_ST0;
                  goto LAB_1016500d;
                }
                fVar12 = extraout_ST0;
                fVar13 = extraout_ST1;
              }
              else {
                fVar2 = fVar4;
                fVar3 = pfVar9[2];
                fVar12 = extraout_ST1;
                fVar13 = extraout_ST0;
              }
              fVar13 = (float10)FUN_10035840(fVar14,fVar2,fVar3,(float)fVar12,(float)fVar13);
              fVar11 = (float10)0;
              fVar12 = (float10)1;
            }
            pfVar9 = pfVar9 + 4;
            fVar13 = (float10)*(float *)(param_2 + iVar7 * 4) * fVar13;
            goto LAB_10165146;
          case 0x12:
            iVar7 = puVar8[1] + -1;
            if (iVar7 != 0) {
              do {
                fVar13 = fVar13 * (float10)*pfVar9;
                pfVar9 = pfVar9 + 1;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
            break;
          case 0x13:
            fVar10 = (float10)*pfVar9;
            iVar7 = puVar8[1];
            while( true ) {
              iVar7 = iVar7 + -1;
              pfVar9 = pfVar9 + 1;
              if (iVar7 == 0) break;
              fVar10 = fVar10 * (float10)*pfVar9;
            }
            fVar13 = (fVar12 - fVar10) * fVar13;
            break;
          case 0x14:
            iVar7 = *(int *)(iVar5 + 0x110) + puVar8[1] * 0x14;
            fVar12 = (float10)FUN_10035840(*(undefined4 *)
                                            (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                           *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                           *(undefined4 *)(iVar7 + 0x10 + iVar5),(float)fVar11,
                                           (float)fVar12);
            iVar7 = FUN_10362b70();
            iVar7 = *(int *)(iVar5 + 0x110) + iVar7 * 0x14;
            fVar13 = (float10)FUN_10035840(*(undefined4 *)
                                            (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                           *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                           *(undefined4 *)(iVar7 + 0x10 + iVar5),0,0x3f800000);
            iVar7 = FUN_10362b70();
            if (-1 < iVar7) {
              iVar7 = *(int *)(iVar5 + 0x110) + iVar7 * 0x14;
              fVar11 = (float10)FUN_10035840(*(undefined4 *)
                                              (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                             *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                             *(undefined4 *)(iVar7 + 0x10 + iVar5),0xbf800000,
                                             0x3f800000);
              if ((float10)0 < fVar11) {
                fVar13 = ((float10)1 - (float10)(float)fVar12) * ((float10)1 - fVar11) *
                         (float10)(float)fVar13;
                goto LAB_10165143;
              }
            }
            fVar13 = ((float10)1 - (float10)(float)fVar12) * (float10)(float)fVar13;
            goto LAB_10165143;
          case 0x15:
            iVar7 = *(int *)(iVar5 + 0x110) + puVar8[1] * 0x14;
            fVar12 = (float10)FUN_10035840(*(undefined4 *)
                                            (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                           *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                           *(undefined4 *)(iVar7 + 0x10 + iVar5),(float)fVar11,
                                           (float)fVar12);
            fVar14 = (float)fVar12;
            iVar7 = FUN_10362b70();
            iVar7 = *(int *)(iVar5 + 0x110) + iVar7 * 0x14;
            fVar12 = (float10)FUN_10035840(*(undefined4 *)
                                            (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                           *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                           *(undefined4 *)(iVar7 + 0x10 + iVar5),0,0x3f800000);
            fVar4 = (float)fVar12;
            iVar7 = FUN_10362b70();
            if (iVar7 < 0) {
              fVar13 = (float10)fVar4 * (float10)fVar14;
            }
            else {
              iVar7 = *(int *)(iVar5 + 0x110) + iVar7 * 0x14;
              fVar12 = (float10)FUN_10035840(*(undefined4 *)
                                              (param_2 + *(int *)(iVar7 + 8 + iVar5) * 4),
                                             *(undefined4 *)(iVar7 + iVar5 + 0xc),
                                             *(undefined4 *)(iVar7 + 0x10 + iVar5),0xbf800000,
                                             0x3f800000);
              if (fVar12 < (float10)0) {
                fVar13 = (fVar12 + (float10)1) * (float10)fVar4 * (float10)fVar14;
              }
              else {
                fVar13 = (float10)fVar4 * (float10)fVar14;
              }
            }
LAB_10165143:
            fVar12 = (float10)1;
            fVar11 = (float10)0;
            pfVar9 = pfVar9 + 2;
LAB_10165146:
          }
          puVar8 = puVar8 + 2;
          iStack_88 = iStack_88 + -1;
        } while (iStack_88 != 0);
      }
      iStack_90 = iStack_90 + 0xc;
      *(float *)((int)param_3 + *(int *)(iVar6 + iVar5) * 4) = (float)fVar13;
      iStack_8c = iStack_8c + 1;
      fVar13 = fVar11;
    } while (iStack_8c < *(int *)(iVar5 + 0x114));
  }
  return;
}



undefined2 * __thiscall FUN_10165330(int param_1,ushort param_2)

{
  if ((DAT_10593a38 & 1) == 0) {
    DAT_10593a38 = DAT_10593a38 | 1;
    DAT_10593a30 = 0xffff;
    DAT_10593a32 = 0xffff;
    DAT_10593a34 = 0xffff;
    DAT_10593a36 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10593a30;
  }
  return (undefined2 *)((uint)param_2 * 0x58 + *(int *)(param_1 + 4));
}



void __thiscall FUN_10165390(int *param_1,int param_2)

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
    if ((int)(uVar1 & 0xffff) < (int)uVar3) {
      if (((short)uVar1 == 0) && ((int)uVar3 < 0x10000)) {
        uVar1 = uVar1 - 1;
      }
      else {
        if ((uVar3 & 0xffff) != uVar3) {
          return;
        }
        do {
          uVar1 = (int)(uVar1 + uVar3) / 2;
        } while ((int)(uVar1 & 0xffff) < (int)uVar3);
      }
    }
    param_1[1] = uVar1;
    if (*param_1 != 0) {
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(uVar1 * 0x58);
    *param_1 = iVar2;
  }
  return;
}



int __thiscall FUN_10165430(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x150) == 0) {
    return *(int *)(param_1 + 0xf4) + param_2 * 0x5c + param_1;
  }
  iVar1 = FUN_10168710();
  iVar2 = FUN_10168730();
  return *(int *)(*(int *)(iVar1 + 0x30) + 4 + param_2 * 8) * 0x5c + *(int *)(iVar2 + 0xf4) + iVar2;
}



uint FUN_10165490(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_10165430(param_1);
  iVar3 = FUN_10168710();
  if (iVar3 == 0) {
    return *(uint *)(iVar2 + 8);
  }
  uVar1 = *(uint *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x30) + param_1 * 8) * 0x90 + 0x18 +
                            *(int *)(iVar3 + 0x58)) + *(int *)(iVar2 + 8) * 4);
  return -(uint)(uVar1 != 0xffffffff) & uVar1;
}



void __thiscall FUN_101654e0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0xc4) = param_2;
  if (*(int *)(param_1 + 0x150) != 0) {
    iVar1 = FUN_10168710();
    iVar2 = 1;
    if (1 < *(int *)(iVar1 + 100)) {
      do {
        FUN_10168730();
        FUN_101654e0(param_2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(iVar1 + 100));
    }
  }
  return;
}



int __thiscall FUN_10165540(int *param_1,int param_2)

{
  CThreadFastMutex *this;
  int *piVar1;
  code *pcVar2;
  char cVar3;
  DWORD DVar4;
  int iVar5;
  char *pcVar6;
  
  if ((param_1 == (int *)0x0) && (DAT_10593a40 < 5)) {
    Warning("Call to NULL CStudioHdr::GroupStudioHdr()\n");
    DAT_10593a40 = DAT_10593a40 + 1;
  }
  if (param_1[7] == *(int *)param_1[8]) goto LAB_101655dd;
  this = (CThreadFastMutex *)(param_1 + 9);
  DVar4 = GetCurrentThreadId();
  if (DVar4 == *(DWORD *)this) {
LAB_10165595:
    param_1[10] = param_1[10] + 1;
  }
  else {
    iVar5 = 0;
    LOCK();
    if (*(int *)this == 0) {
      *(DWORD *)this = DVar4;
    }
    else {
      iVar5 = *(int *)this;
    }
    UNLOCK();
    if (iVar5 == 0) goto LAB_10165595;
    CThreadFastMutex::Lock(this,DVar4,0);
  }
  if (*(int *)param_1[8] != param_1[7]) {
    _memset((void *)param_1[2],0,param_1[5] * 4);
    param_1[7] = *(int *)param_1[8];
  }
  piVar1 = param_1 + 10;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    LOCK();
    *(undefined4 *)this = 0;
    UNLOCK();
  }
LAB_101655dd:
  if ((-1 < param_2) && (param_2 < param_1[5])) {
    iVar5 = *(int *)(param_1[2] + param_2 * 4);
    if (iVar5 == 0) {
      iVar5 = FUN_10168730();
      *(int *)(param_1[2] + param_2 * 4) = iVar5;
    }
    return iVar5;
  }
  if (*param_1 == 0) {
    pcVar6 = "<<null>>";
  }
  else {
    pcVar6 = (char *)(*param_1 + 0xc);
  }
  if (DAT_10593a3c < 5) {
    Warning("Invalid index passed to CStudioHdr(%s)::GroupStudioHdr(): %d [%d]\n",pcVar6,param_2,
            param_1[5]);
    DAT_10593a3c = DAT_10593a3c + 1;
  }
  cVar3 = Plat_IsInDebugSession();
  if (cVar3 == '\0') {
    return *param_1;
  }
  pcVar2 = (code *)swi(3);
  iVar5 = (*pcVar2)();
  return iVar5;
}



undefined4 __fastcall FUN_10165660(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1[1] == 0) {
    return *param_1;
  }
  uVar1 = FUN_10165540();
  return uVar1;
}



undefined4 __fastcall FUN_10165690(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1[1] == 0) {
    return *param_1;
  }
  uVar1 = FUN_10165540();
  return uVar1;
}



int __thiscall FUN_101656c0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1[1] == 0) {
    iVar2 = *param_1;
    if ((param_2 < 0) || (*(int *)(iVar2 + 0xb4) <= param_2)) {
      param_2 = 0;
    }
    return *(int *)(iVar2 + 0xb8) + param_2 * 100 + iVar2;
  }
  iVar1 = FUN_10165540(*(undefined4 *)(*(int *)(param_1[1] + 0x1c) + param_2 * 8));
  iVar2 = *(int *)(*(int *)(param_1[1] + 0x1c) + 4 + param_2 * 8);
  if ((iVar2 < 0) || (*(int *)(iVar1 + 0xb4) <= iVar2)) {
    iVar2 = 0;
  }
  return *(int *)(iVar1 + 0xb8) + iVar2 * 100 + iVar1;
}



int __thiscall FUN_10165740(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (-1 < param_2) {
    if (param_1[1] == 0) {
      iVar2 = *(int *)(*param_1 + 0xbc);
    }
    else {
      iVar2 = *(int *)(param_1[1] + 0x14);
    }
    if (param_2 < iVar2) goto LAB_10165765;
  }
  param_2 = 0;
LAB_10165765:
  if (param_1[1] == 0) {
    iVar2 = *param_1;
    if ((param_2 < 0) || (*(int *)(iVar2 + 0xbc) <= param_2)) {
      param_2 = 0;
    }
    return param_2 * 0xd4 + *(int *)(iVar2 + 0xc0) + iVar2;
  }
  iVar1 = FUN_10165540(*(undefined4 *)(*(int *)(param_1[1] + 8) + 8 + param_2 * 0x10));
  iVar2 = *(int *)(*(int *)(param_1[1] + 8) + 0xc + param_2 * 0x10);
  if ((iVar2 < 0) || (*(int *)(iVar1 + 0xbc) <= iVar2)) {
    iVar2 = 0;
  }
  return iVar2 * 0xd4 + *(int *)(iVar1 + 0xc0) + iVar1;
}



int __thiscall FUN_101657e0(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
    return param_3;
  }
  return *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 8 + param_2 * 0x10) * 0x90
                           + 0x40 + *(int *)(*(int *)(param_1 + 4) + 0x58)) + param_3 * 4);
}



int __thiscall FUN_10165820(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
    return param_3;
  }
  return *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 8 + param_2 * 0x10) * 0x90
                           + 0x2c + *(int *)(*(int *)(param_1 + 4) + 0x58)) + param_3 * 4);
}



int __thiscall FUN_10165860(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1[1] == 0) {
    return *(int *)(*param_1 + 0x130) + param_2 * 0x14 + *param_1;
  }
  iVar2 = *(int *)(param_1[1] + 0x44);
  puVar1 = (undefined4 *)(iVar2 + param_2 * 8);
  if (*(int *)(iVar2 + param_2 * 8) == 0) {
    return *(int *)(*param_1 + 0x130) + puVar1[1] * 0x14 + *param_1;
  }
  iVar2 = FUN_10165540(*puVar1);
  return *(int *)(iVar2 + 0x130) + *(int *)(*(int *)(param_1[1] + 0x44) + 4 + param_2 * 8) * 0x14 +
         iVar2;
}



int __thiscall FUN_101658e0(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
    return param_3;
  }
  if (param_3 == -1) {
    return -1;
  }
  return *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 8 + param_2 * 0x10) * 0x90
                           + 0x68 + *(int *)(*(int *)(param_1 + 4) + 0x58)) + param_3 * 4);
}



int __thiscall FUN_10165930(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_10165740(param_2);
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(iVar1 + 0x70) == 0)) {
    return *(int *)(iVar1 + 0x70);
  }
  return *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 8 + param_2 * 0x10) * 0x90
                           + 0x7c + *(int *)(*(int *)(param_1 + 4) + 0x58)) + -4 +
                 *(int *)(iVar1 + 0x70) * 4) + 1;
}



int __thiscall FUN_10165980(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_10165740(param_2);
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(iVar1 + 0x74) == 0)) {
    return *(int *)(iVar1 + 0x74);
  }
  return *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 8 + param_2 * 0x10) * 0x90
                           + 0x7c + *(int *)(*(int *)(param_1 + 4) + 0x58)) + -4 +
                 *(int *)(iVar1 + 0x74) * 4) + 1;
}



int __thiscall FUN_101659d0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[1] == 0) {
    return *(int *)(*param_1 + 0xf4) + param_2 * 0x5c + *param_1;
  }
  iVar1 = FUN_10165540(*(undefined4 *)(*(int *)(param_1[1] + 0x30) + param_2 * 8));
  return *(int *)(*(int *)(param_1[1] + 0x30) + 4 + param_2 * 8) * 0x5c + *(int *)(iVar1 + 0xf4) +
         iVar1;
}



uint __thiscall FUN_10165a30(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1[1] == 0) {
    return *(uint *)(param_2 * 0x5c + *(int *)(*param_1 + 0xf4) + 8 + *param_1);
  }
  iVar1 = *(int *)(*(int *)(param_1[1] + 0x30) + param_2 * 8);
  iVar2 = *(int *)(param_1[1] + 0x58);
  iVar4 = FUN_101659d0(param_2);
  uVar3 = *(uint *)(*(int *)(iVar1 * 0x90 + iVar2 + 0x18) + *(int *)(iVar4 + 8) * 4);
  return -(uint)(uVar3 != 0xffffffff) & uVar3;
}



char * __thiscall FUN_10165a90(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    iVar1 = *param_1;
    return (char *)(*(int *)(*(int *)(iVar1 + 0x100) + param_2 * 4 + iVar1) + iVar1);
  }
  if (param_2 + -1 < *(int *)(iVar1 + 0x78)) {
    iVar1 = FUN_10165540(*(undefined4 *)(*(int *)(iVar1 + 0x6c) + -8 + param_2 * 8));
    return (char *)(*(int *)(*(int *)(iVar1 + 0x100) +
                             *(int *)(*(int *)(param_1[1] + 0x6c) + -4 + param_2 * 8) * 4 + iVar1) +
                   iVar1);
  }
  return "Invalid node";
}



int __fastcall FUN_10165b00(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[1] == 0) {
    return *(int *)(*param_1 + 0xc4);
  }
  iVar2 = *(int *)(*param_1 + 0xc4);
  iVar3 = 1;
  if (1 < *(int *)(param_1[1] + 100)) {
    do {
      iVar1 = FUN_10165540(iVar3);
      if (*(int *)(iVar1 + 0xc4) <= iVar2) {
        iVar2 = *(int *)(iVar1 + 0xc4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1[1] + 100));
  }
  return iVar2;
}



void __thiscall FUN_10165b50(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(*param_1 + 0xc4) = param_2;
  if ((param_1[1] != 0) && (iVar1 = 1, 1 < *(int *)(param_1[1] + 100))) {
    do {
      FUN_10165540(iVar1);
      FUN_101654e0(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1[1] + 100));
  }
  return;
}



int __thiscall FUN_10165ba0(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1[1] == 0) {
    return *(int *)(*param_1 + 0x144) + param_2 * 0x20 + *param_1;
  }
  iVar1 = FUN_10165540(*(undefined4 *)(*(int *)(param_1[1] + 0x80) + param_2 * 8));
  return *(int *)(*(int *)(param_1[1] + 0x80) + 4 + param_2 * 8) * 0x20 + *(int *)(iVar1 + 0x144) +
         iVar1;
}



int __thiscall FUN_10165c00(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    return param_3;
  }
  return *(int *)(*(int *)(*(int *)(*(int *)(iVar1 + 8) + 8 + param_2 * 0x10) * 0x90 + 0x18 +
                          *(int *)(iVar1 + 0x58)) + param_3 * 4);
}



uint __thiscall FUN_10165c40(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar1 = param_2 + 1U >> 0x10;
  uVar3 = param_2 + 1U & 0xffff;
  if ((int)uVar1 < param_1[3]) {
    piVar2 = (int *)(*param_1 + 0xc + uVar1 * 0x14);
    do {
      if ((int)uVar3 < *piVar2) {
        return uVar1 << 0x10 | uVar3;
      }
      uVar1 = uVar1 + 1;
      uVar3 = 0;
      piVar2 = piVar2 + 5;
    } while ((int)uVar1 < param_1[3]);
  }
  return 0xffffffff;
}



ushort * __thiscall
FUN_10165c90(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
    iVar4 = (uint)uVar1 * 0x58;
    *param_3 = uVar1;
    cVar2 = (*(code *)*param_1)(param_2,iVar4 + 8 + param_1[1]);
    if (cVar2 == '\0') {
      *param_4 = 0;
      if ((DAT_10593a38 & 1) == 0) {
        DAT_10593a38 = DAT_10593a38 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10593a30;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10593a38 & 1) == 0) {
        DAT_10593a38 = DAT_10593a38 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10593a30;
        uVar1 = DAT_10593a30;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



ushort __fastcall FUN_10165da0(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  ushort local_2;
  
  uVar2 = *(ushort *)(param_1 + 0x14);
  if (uVar2 != 0xffff) {
    *(undefined2 *)(param_1 + 0x14) =
         *(undefined2 *)((uint)uVar2 * 0x58 + 2 + *(int *)(param_1 + 4));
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
    FUN_10165390(1);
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



void __thiscall FUN_10165ec0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_10165330(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_10165330(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x58;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_10165330(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_10165330(uVar1);
    *(short *)((uint)*puVar5 * 0x58 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_10165330(param_2);
    *(undefined2 *)((uint)uVar1 * 0x58 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_10165330(param_2);
    psVar4 = (short *)FUN_10165330(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_10165330(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x58 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_10165330(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x58 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_10165fb0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_10165330(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_10165330(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x58;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_10165330(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_10165330(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x58 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_10165330(param_2);
    *(undefined2 *)((uint)uVar1 * 0x58 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_10165330(param_2);
    iVar3 = FUN_10165330(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_10165330(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x58 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_10165330(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x58 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x58 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void __thiscall FUN_101660b0(int param_1,uint param_2)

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
      if ((DAT_10593a38 & 1) == 0) {
        DAT_10593a38 = DAT_10593a38 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_10593a30;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x58 + *(int *)(param_1 + 4));
      }
      if ((DAT_10593a38 & 1) == 0) {
        DAT_10593a38 = DAT_10593a38 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_10593a30;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x58 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10593a38 & 1) == 0) {
        DAT_10593a38 = DAT_10593a38 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_10593a30;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x58 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10593a38 & 1) == 0) {
        DAT_10593a38 = DAT_10593a38 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10593a30;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_10593a38 & 1) == 0) {
        DAT_10593a38 = DAT_10593a38 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_10593a30;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
      }
      if ((DAT_10593a38 & 1) == 0) {
        DAT_10593a38 = DAT_10593a38 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_10593a30;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x58 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_10593a38 & 1) == 0) {
          DAT_10593a38 = DAT_10593a38 | 1;
          DAT_10593a30 = 0xffff;
          DAT_10593a32 = 0xffff;
          DAT_10593a34 = 0xffff;
          DAT_10593a36 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10593a30;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x58 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_10593a38 & 1) == 0) {
          DAT_10593a38 = DAT_10593a38 | 1;
          DAT_10593a30 = 0xffff;
          DAT_10593a32 = 0xffff;
          DAT_10593a34 = 0xffff;
          DAT_10593a36 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10593a30;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x58 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_101664d0:
          *(undefined2 *)((uint)uVar1 * 0x58 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x58 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x58 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_10593a38 & 1) == 0) {
            DAT_10593a38 = DAT_10593a38 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_10593a30;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x58 + *(int *)(param_1 + 4));
          }
          if ((DAT_10593a38 & 1) == 0) {
            DAT_10593a38 = DAT_10593a38 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_10593a30;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x58 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_10165ec0(uVar8);
            if ((DAT_10593a38 & 1) == 0) {
              DAT_10593a38 = DAT_10593a38 | 1;
              DAT_10593a30 = 0xffff;
              DAT_10593a32 = 0xffff;
              DAT_10593a34 = 0xffff;
              DAT_10593a36 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10593a30;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_10593a38 & 1) == 0) {
              DAT_10593a38 = DAT_10593a38 | 1;
              DAT_10593a30 = 0xffff;
              DAT_10593a32 = 0xffff;
              DAT_10593a34 = 0xffff;
              DAT_10593a36 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_10593a30;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x58 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x58 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_10165fb0(uVar6);
        }
      }
      else {
        if ((DAT_10593a38 & 1) == 0) {
          DAT_10593a38 = DAT_10593a38 | 1;
          DAT_10593a30 = 0xffff;
          DAT_10593a32 = 0xffff;
          DAT_10593a34 = 0xffff;
          DAT_10593a36 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_10593a30;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x58 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_10593a38 & 1) == 0) {
          DAT_10593a38 = DAT_10593a38 | 1;
          DAT_10593a30 = 0xffff;
          DAT_10593a32 = 0xffff;
          DAT_10593a34 = 0xffff;
          DAT_10593a36 = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_10593a30;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x58 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_101664d0;
        if ((DAT_10593a38 & 1) == 0) {
          DAT_10593a38 = DAT_10593a38 | 1;
          DAT_10593a30 = 0xffff;
          DAT_10593a32 = 0xffff;
          DAT_10593a34 = 0xffff;
          DAT_10593a36 = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_10593a30;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x58 + *(int *)(param_1 + 4));
        }
        if ((DAT_10593a38 & 1) == 0) {
          DAT_10593a38 = DAT_10593a38 | 1;
          DAT_10593a30 = 0xffff;
          DAT_10593a32 = 0xffff;
          DAT_10593a34 = 0xffff;
          DAT_10593a36 = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_10593a30;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x58 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_10165fb0(uVar8);
          if ((DAT_10593a38 & 1) == 0) {
            DAT_10593a38 = DAT_10593a38 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10593a30;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_10593a38 & 1) == 0) {
            DAT_10593a38 = DAT_10593a38 | 1;
            DAT_10593a30 = 0xffff;
            DAT_10593a32 = 0xffff;
            DAT_10593a34 = 0xffff;
            DAT_10593a36 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_10593a30;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x58 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x58 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_10165ec0(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x58 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



int __thiscall FUN_10166690(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_10250a40((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar4 = *param_1;
  iVar1 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar4;
  if (0 < iVar1) {
    if (param_3 < 1) goto LAB_1016671f;
    FUN_102dafa0((param_2 + param_3) * 0x10 + iVar4,param_2 * 0x10 + iVar4,iVar1 * 0x10);
  }
  if (0 < param_3) {
    iVar1 = param_2 << 4;
    iVar4 = param_3;
    do {
      puVar2 = (undefined4 *)(*param_1 + iVar1);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0xffffffff;
        puVar2[1] = 0xffffffff;
        puVar2[2] = 0xffffffff;
        puVar2[3] = 0xffffffff;
      }
      iVar1 = iVar1 + 0x10;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
LAB_1016671f:
  if ((param_4 != (undefined4 *)0x0) && (0 < param_3)) {
    iVar4 = param_2 << 4;
    do {
      puVar3 = (undefined4 *)(*param_1 + iVar4);
      *puVar3 = *param_4;
      puVar3[1] = param_4[1];
      puVar3[2] = param_4[2];
      puVar2 = param_4 + 3;
      param_4 = param_4 + 4;
      iVar4 = iVar4 + 0x10;
      param_3 = param_3 + -1;
      puVar3[3] = *puVar2;
    } while (param_3 != 0);
  }
  return param_2;
}



ushort __thiscall FUN_10166760(undefined4 *param_1,undefined4 param_2)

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
    iVar4 = (uint)uVar3 * 0x58;
    cVar1 = (*(code *)*param_1)(param_2,param_1[1] + 8 + iVar4);
    if (cVar1 == '\0') {
      cVar1 = (*(code *)*param_1)(param_1[1] + 8 + iVar4,param_2);
      if (cVar1 == '\0') {
        return uVar3;
      }
      if ((DAT_10593a38 & 1) == 0) {
        DAT_10593a38 = DAT_10593a38 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_10593a30;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_10593a38 & 1) == 0) {
        DAT_10593a38 = DAT_10593a38 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_10593a30;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_10166860(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    uVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (uVar2 != 0xffff) {
      if ((((int)(uint)uVar2 < *(int *)(param_1 + 8)) && (uVar2 <= uVar1)) &&
         (puVar3 = (ushort *)FUN_10165330(uVar2), *puVar3 != uVar2)) {
        iVar4 = (uint)uVar2 * 0x58;
        *(undefined2 *)(iVar4 + 2 + *(int *)(param_1 + 4)) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(iVar4 + *(int *)(param_1 + 4)) = uVar2;
        *(ushort *)(param_1 + 0x14) = uVar2;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar2 == uVar1) break;
      if ((int)(uint)(ushort)(uVar2 + 1) < *(int *)(param_1 + 8)) {
        uVar2 = uVar2 + 1;
      }
      else {
        uVar2 = 0xffff;
      }
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



void __fastcall FUN_10166930(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10593a38;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10593a30 = 0xffff;
      DAT_10593a32 = 0xffff;
      DAT_10593a34 = 0xffff;
      DAT_10593a36 = 1;
      DAT_10593a38 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_10593a30;
    }
    else {
      psVar2 = (short *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10593a30 = 0xffff;
      DAT_10593a32 = 0xffff;
      DAT_10593a34 = 0xffff;
      DAT_10593a36 = 1;
      DAT_10593a38 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_10593a30;
    }
    else {
      uVar1 = *(ushort *)((uint)uVar1 * 0x58 + *(int *)(param_1 + 4));
    }
  }
  return;
}



void __thiscall FUN_101669e0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_10165330(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_10165330(param_2);
    uVar5 = DAT_10593a38;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
        DAT_10593a38 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_10593a30;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x58 + *(int *)(param_1 + 4));
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10593a30 = 0xffff;
        DAT_10593a32 = 0xffff;
        DAT_10593a34 = 0xffff;
        DAT_10593a36 = 1;
        DAT_10593a38 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10593a30;
      }
      else {
        puVar4 = (undefined2 *)((uint)(ushort)puVar4[2] * 0x58 + *(int *)(param_1 + 4));
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
