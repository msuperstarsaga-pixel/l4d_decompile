        puVar1 = (uint *)(param_1[2] + 0x24);
        *puVar1 = *puVar1 | 4;
      }
      else {
        *(undefined1 *)(param_1[0x1de] + 0x1634) = 0;
      }
    }
  }
  if ((*(uint *)(param_1[2] + 0x24) & 0x20000) != 0) {
    *(undefined4 *)(param_1[2] + 0x3c) = 0x42c80000;
  }
  FUN_101d6770();
  FUN_101d68d0();
                    // WARNING: Could not recover jumptable at 0x101d704d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x118))();
  return;
}



char __fastcall FUN_101d7050(int param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_100e9ad0();
  if (cVar2 != '\0') {
    iVar1 = *(int *)(param_1 + 8);
    FUN_101da770(iVar1 + 0x9c,*(int *)(param_1 + 4) + 0x111c,iVar1 + 0x40,iVar1 + 0xc);
  }
  return cVar2;
}



uint __fastcall FUN_101d7090(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_6a [22];
  undefined1 auStack_54 [36];
  float fStack_30;
  char cStack_25;
  
  iVar1 = FUN_10136bf0();
  if (iVar1 == 0) {
    (**(code **)(*DAT_1054c5f8 + 0x78))();
    (**(code **)(*DAT_1054c5f8 + 0x78))();
    (**(code **)(*DAT_1054c5f8 + 0x78))();
    (**(code **)(*DAT_1054c5f8 + 0x78))();
  }
  else {
    (**(code **)(*DAT_1054c5f8 + 0x78))();
    (**(code **)(*DAT_1054c5f8 + 0x78))();
  }
  iVar1 = param_1[2];
  uVar2 = (**(code **)(*param_1 + 0x44))(0,0,param_1[1],8,auStack_54);
  iVar3 = (**(code **)(*DAT_1054c5f8 + 0x78))(uVar2);
  iVar3 = (**(code **)(*DAT_1054c5f8 + 0x78))(iVar3 + 0x18);
  uVar4 = FUN_1005f4f0(iVar1 + 0x9c,auStack_6a + -10,iVar3 + 0xc);
  if (cStack_25 == '\0') {
    uVar4 = CONCAT22((short)(uVar4 >> 0x10),
                     (ushort)(1.0 < fStack_30) << 8 | (ushort)NAN(fStack_30) << 10 |
                     (ushort)(fStack_30 == 1.0) << 0xe);
    if (fStack_30 == 1.0) {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}



void __fastcall FUN_101d7210(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  float local_18;
  
  fVar1 = *(float *)(param_1[2] + 0x9c);
  iVar4 = FUN_10136bf0();
  if (iVar4 == 0) {
    iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    fVar2 = *(float *)(iVar5 + 0x18);
    fVar3 = *(float *)(iVar4 + 0xc);
    iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    local_18 = ((fVar2 - fVar3) - (*(float *)(iVar5 + 0x30) - *(float *)(iVar4 + 0x24))) * -0.5;
  }
  else {
    iVar4 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    local_18 = *(float *)(iVar5 + 0x24) - *(float *)(iVar4 + 0xc);
  }
  local_18 = local_18 + fVar1;
  *(undefined1 *)(param_1[1] + 0xf84) = 0;
  FUN_10019300(2);
  *(undefined1 *)(param_1[1] + 0xf85) = 0;
  *(undefined1 *)(param_1[1] + 0xf86) = 0;
  iVar4 = *(int *)param_1[1];
  uVar6 = (**(code **)(*param_1 + 0x20))(0);
  (**(code **)(iVar4 + 0x260))(uVar6);
  *(undefined4 *)(param_1[1] + 0xf58) = 0;
  iVar4 = param_1[2];
  iVar5 = *param_1;
  *(undefined4 *)(iVar4 + 0x9c) = unaff_ESI;
  *(undefined4 *)(iVar4 + 0xa0) = unaff_EBX;
  *(float *)(iVar4 + 0xa4) = local_18;
  (**(code **)(iVar5 + 200))(0);
  return;
}



undefined4 __thiscall FUN_101d73b0(int *param_1,undefined4 param_2)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [28];
  float fStack_38;
  undefined4 uStack_30;
  char cStack_26;
  char cStack_25;
  
  uStack_90 = (undefined1 *)0x101d73ce;
  pfVar1 = (float *)(**(code **)(*DAT_1054c5f8 + 0x78))();
  cVar5 = (char)param_2;
  if (cVar5 != '\0') {
    pfVar1 = pfVar1 + 0xf;
  }
  fStack_78 = *pfVar1;
  fStack_74 = pfVar1[1];
  fStack_70 = pfVar1[2];
  uStack_90 = (undefined1 *)0x101d73f6;
  iVar2 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  if (cVar5 == '\0') {
    puVar3 = (undefined4 *)(iVar2 + 0xc);
  }
  else {
    puVar3 = (undefined4 *)(iVar2 + 0x24);
  }
  uStack_60 = *puVar3;
  uStack_5c = puVar3[1];
  uStack_58 = puVar3[2];
  uStack_90 = (undefined1 *)0x101d7423;
  iVar2 = (**(code **)(*DAT_1054c5f8 + 0x78))();
  if (cVar5 == '\0') {
    puVar3 = (undefined4 *)(iVar2 + 0x18);
  }
  else {
    puVar3 = (undefined4 *)(iVar2 + 0x30);
  }
  uStack_6c = *puVar3;
  uStack_68 = puVar3[1];
  uStack_64 = puVar3[2];
  uStack_90 = (undefined1 *)0x101d7450;
  pfVar1 = (float *)(**(code **)(*(int *)param_1[1] + 0x25c))();
  iVar2 = param_1[2];
  fStack_80 = (*(float *)(iVar2 + 0xa0) + pfVar1[1]) - fStack_74;
  fStack_7c = (*(float *)(iVar2 + 0xa4) + pfVar1[2]) - fStack_70;
  if (cVar5 == '\0') {
    uStack_90 = auStack_54;
    fStack_70 = fStack_7c - *(float *)(param_1[1] + 0xf68);
    uStack_94 = 8;
    fStack_78 = (*(float *)(iVar2 + 0x9c) + *pfVar1) - fStack_78;
    fStack_74 = fStack_80;
    uVar4 = (**(code **)(*param_1 + 0x44))(0,0,param_1[1]);
    FUN_1005f4f0(auStack_54 + -0x38,&fStack_80,&uStack_68,&fStack_74,uVar4);
    if ((cStack_26 == '\0') && (cStack_25 == '\0')) {
      if (uStack_30 != 1.0) {
        puVar3 = &uStack_5c;
        uVar6 = 8;
        uVar4 = (**(code **)(*param_1 + 0x44))(0,0,param_1[1]);
        FUN_1005f4f0(&uStack_94,&uStack_94,&fStack_70,&fStack_7c,uVar4);
        if ((uStack_30._2_1_ == '\0') && (uStack_30._3_1_ == '\0')) {
          if (fStack_38 == 1.0) {
            FUN_10019300(2);
            goto LAB_101d75e8;
          }
        }
      }
    }
  }
  else {
    puVar3 = (undefined4 *)param_1[1];
    uStack_90 = auStack_54;
    uStack_94 = 8;
    uVar6 = 0;
    uVar4 = (**(code **)(*param_1 + 0x44))(0);
    FUN_1005f4f0(&uStack_94,&uStack_94,&fStack_70,&fStack_7c,uVar4);
    if ((uStack_30._2_1_ == '\0') && (uStack_30._3_1_ == '\0')) {
      if (fStack_38 != 0.0) {
        FUN_100192f0(2);
LAB_101d75e8:
        *(char *)(param_1[1] + 0xf84) = cVar5;
        *(undefined1 *)(param_1[1] + 0xf85) = 0;
        *(undefined1 *)(param_1[1] + 0xf86) = 0;
        *(undefined4 *)(param_1[1] + 0xf58) = 0;
        iVar2 = *(int *)param_1[1];
        uVar4 = (**(code **)(*param_1 + 0x20))(param_2);
        (**(code **)(iVar2 + 0x260))(uVar4);
        iVar2 = param_1[2];
        *(undefined4 *)(iVar2 + 0x9c) = uVar6;
        *(undefined4 **)(iVar2 + 0xa0) = puVar3;
        *(undefined4 *)(iVar2 + 0xa4) = uStack_94;
        return 1;
      }
    }
  }
  return 0;
}



void __fastcall FUN_101d7670(int *param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  float10 fVar10;
  byte local_67;
  uint local_64;
  uint uStack_60;
  float fStack_5c;
  undefined1 auStack_54 [44];
  float fStack_28;
  
  local_64 = *(uint *)(param_1[2] + 0x28);
  local_64 = (*(uint *)(param_1[2] + 0x24) ^ local_64) & local_64;
  iVar4 = FUN_10136bf0();
  if ((iVar4 != 0) || (local_67 = 1, *(char *)(param_1[1] + 0x11c) == '\t')) {
    local_67 = 0;
  }
  iVar4 = param_1[1];
  iVar8 = param_1[2];
  uVar9 = *(uint *)(iVar4 + 200) >> 1;
  bVar1 = *(int *)(iVar4 + 0xf60) < 1;
  bVar2 = 0 < *(int *)(iVar4 + 0xf5c);
  if ((*(byte *)(iVar8 + 0x24) & 4) == 0) {
    *(uint *)(iVar8 + 0x28) = *(uint *)(iVar8 + 0x28) & 0xfffffffb;
  }
  else {
    *(uint *)(iVar8 + 0x28) = *(uint *)(iVar8 + 0x28) | 4;
  }
  cVar3 = FUN_100e3270();
  if (cVar3 != '\0') {
    if ((*(byte *)(param_1[1] + 200) & 2) == 0) {
      return;
    }
                    // WARNING: Could not recover jumptable at 0x101d770f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0xe4))();
    return;
  }
  (**(code **)(*param_1 + 0xe0))();
  cVar3 = *(char *)(param_1[0x1de] + 0x1634);
  if (cVar3 == '\0') {
    if (local_67 != 0) {
LAB_101d7733:
      if (((*(float *)(param_1[2] + 0x48) < 0.0) && (cVar3 != '\0')) &&
         (cVar3 = FUN_101d73b0(0), cVar3 != '\0')) {
        *(undefined1 *)(param_1[0x1de] + 0x1634) = 0;
        return;
      }
      return;
    }
  }
  else {
    if (local_67 != 0) goto LAB_101d7733;
    *(undefined1 *)(param_1[0x1de] + 0x1634) = 0;
  }
  uVar5 = *(uint *)(param_1[2] + 0x24) & 4;
  if ((((uVar5 == 0) && (*(char *)(param_1[1] + 0xf85) == '\0')) && ((uVar9 & 1) == 0)) && (bVar1))
  {
    cVar3 = FUN_100e3270();
    if (cVar3 != '\0') {
      return;
    }
    cVar3 = FUN_1001d4a0();
    if (cVar3 != '\0') {
      return;
    }
    if (((int *)param_1[1])[0x3d7] != 0) {
      return;
    }
    iVar4 = *param_1;
    uVar6 = (**(code **)(*(int *)param_1[1] + 0x4d4))();
    puVar7 = (uint *)(**(code **)(iVar4 + 0x20))(uVar6);
    local_64 = *puVar7;
    uStack_60 = puVar7[1];
    fStack_5c = (float)puVar7[2];
    iVar4 = (**(code **)(*(int *)param_1[1] + 0x25c))();
    if (*(float *)(iVar4 + 8) == fStack_5c) {
      return;
    }
    (**(code **)(*(int *)param_1[1] + 0x260))(&local_64);
    return;
  }
  if (uVar5 == 0) {
    if (bVar1) {
      if (((*(char *)(param_1[1] + 0xf86) != '\0') &&
          (cVar3 = FUN_100e8390(auStack_54), cVar3 != '\0')) &&
         (FUN_100e5220(auStack_54), fStack_28 < 1.0)) {
        uVar6 = FUN_10362b70();
        *(undefined4 *)(param_1[1] + 0xf5c) = uVar6;
      }
      if (bVar2) {
        return;
      }
      iVar4 = param_1[1];
      if (((*(char *)(iVar4 + 0xf8a) == '\0') && (local_67 == 0)) &&
         (*(char *)(iVar4 + 0xf85) == '\0')) {
        return;
      }
      if ((local_64 & 4) != 0) {
        if ((uVar9 & 1) == 0) {
          if ((*(char *)(iVar4 + 0xf85) != '\0') && (*(char *)(iVar4 + 0xf84) == '\0')) {
            FUN_100e3680(1000 - *(int *)(iVar4 + 0xf58));
            iVar8 = FUN_10362b70();
            *(int *)(iVar4 + 0xf58) = 800 - iVar8;
          }
        }
        else {
          *(undefined4 *)(iVar4 + 0xf58) = 1000;
        }
      }
      cVar3 = (**(code **)(*param_1 + 0xec))();
      iVar4 = param_1[1];
      if (cVar3 == '\0') {
        if (*(int *)(iVar4 + 0xf58) == 1000) {
          return;
        }
        FUN_100e53b0(0x3f800000);
        *(undefined4 *)(param_1[1] + 0xf58) = 1000;
        *(undefined1 *)(param_1[1] + 0xf84) = 1;
        *(undefined1 *)(param_1[1] + 0xf85) = 0;
        return;
      }
      if ((*(char *)(iVar4 + 0xf85) == '\0') && (*(char *)(iVar4 + 0xf84) == '\0')) {
        return;
      }
      iVar4 = 1000 - *(int *)(iVar4 + 0xf58);
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      else if (200 < iVar4) goto LAB_101d7991;
      if (local_67 == 0) {
        fVar10 = (float10)FUN_100e36b0(iVar4);
        fVar10 = (float10)FUN_10026990((float)((float10)1 - fVar10));
        FUN_100e53b0((float)fVar10);
        *(undefined1 *)(param_1[1] + 0xf85) = 1;
        return;
      }
LAB_101d7991:
                    // WARNING: Could not recover jumptable at 0x101d79a1. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0xe4))();
      return;
    }
  }
  else {
    iVar4 = param_1[1];
    if ((*(char *)(iVar4 + 0xf85) == '\0') && ((*(byte *)(iVar4 + 200) & 2) == 0)) {
      *(undefined4 *)(iVar4 + 0xf58) = 1000;
      *(undefined1 *)(param_1[1] + 0xf85) = 1;
      (**(code **)(*param_1 + 0x110))();
    }
  }
  if (*(char *)(param_1[1] + 0xf85) == '\0') {
    if (bVar1) {
      return;
    }
LAB_101d7a9c:
    if ((uVar9 & 1) == 0) {
      FUN_100e8280();
      return;
    }
    if ((*(byte *)(param_1[2] + 0x24) & 4) != 0) {
      return;
    }
    cVar3 = FUN_100e8390(auStack_54);
    if (cVar3 == '\0') {
      return;
    }
    FUN_100e5220(auStack_54);
    uVar6 = FUN_10362b70();
    *(undefined4 *)(param_1[1] + 0xf5c) = uVar6;
    return;
  }
  if (!bVar1) goto LAB_101d7a9c;
  if (bVar2) {
    return;
  }
  iVar4 = 1000 - *(int *)(param_1[1] + 0xf58);
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  else if (400 < iVar4) goto LAB_101d7a82;
  if (((uVar9 & 1) == 0) && (local_67 == ((byte)uVar9 & 1))) {
    fVar10 = (float10)FUN_100e3680(iVar4);
    fVar10 = (float10)FUN_10026990((float)fVar10);
    FUN_100e53b0((float)fVar10);
    return;
  }
LAB_101d7a82:
                    // WARNING: Could not recover jumptable at 0x101d7a92. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xe8))();
  return;
}



void __fastcall FUN_101d7b10(int param_1)

{
  int iVar1;
  float *pfVar2;
  undefined4 unaff_EDI;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(int *)(param_1 + 0x778) != 0) {
    iVar1 = *(int *)(param_1 + 0x778);
    local_c = *(float *)(iVar1 + 0xf6c);
    local_8 = *(float *)(iVar1 + 0xf70);
    local_4 = *(float *)(iVar1 + 0xf74);
    fVar3 = (float10)FUN_1034a2e0(&local_c);
    fVar3 = fVar3 - ((float10)0.5 * fVar3 + (float10)*(float *)(DAT_105b606c + 0x2c)) *
                    (float10)*(float *)(PTR_DAT_10503500 + 0x10);
    if (fVar3 <= (float10)0) {
      fVar3 = (float10)0;
    }
    fVar4 = (float10)local_c * fVar3;
    pfVar2 = (float *)(*(int *)(param_1 + 0x778) + 0xf6c);
    local_c = (float)fVar4;
    fVar5 = fVar3 * (float10)local_8;
    local_8 = (float)fVar5;
    local_4 = (float)(fVar3 * (float10)local_4);
    if (fVar4 != (float10)*pfVar2) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x778) + 0xf0c) + 4))(pfVar2);
      *pfVar2 = (float)fVar4;
      fVar5 = (float10)local_8;
    }
    iVar1 = *(int *)(param_1 + 0x778);
    if (fVar5 != (float10)*(float *)(iVar1 + 0xf70)) {
      (**(code **)(*(int *)(iVar1 + 0xf0c) + 4))(iVar1 + 0xf6c);
      *(float *)(iVar1 + 0xf70) = (float)fVar5;
    }
    iVar1 = *(int *)(param_1 + 0x778);
    if (local_4 != *(float *)(iVar1 + 0xf74)) {
      (**(code **)(*(int *)(iVar1 + 0xf0c) + 4))(iVar1 + 0xf6c);
      *(undefined4 *)(iVar1 + 0xf74) = unaff_EDI;
    }
  }
  return;
}



void __thiscall FUN_101d7c40(int param_1,float param_2,float param_3,float param_4)

{
  if (((param_2 == *(float *)(param_1 + 0x111c)) && (*(float *)(param_1 + 0x1120) == param_3)) &&
     (*(float *)(param_1 + 0x1124) == param_4)) {
    return;
  }
  *(float *)(param_1 + 0x111c) = param_2;
  *(float *)(param_1 + 0x1120) = param_3;
  *(float *)(param_1 + 0x1124) = param_4;
  return;
}



void __fastcall FUN_101d7ca0(int *param_1)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_106 [2];
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined1 auStack_d0 [4];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_70 [36];
  float fStack_4c;
  
  if ((param_1[0x1de] != 0) &&
     (cVar2 = (**(code **)(*(int *)param_1[0x1de] + 0x518))(), cVar2 != '\0')) {
    *(undefined4 *)(param_1[2] + 0x2c) = 0;
    *(undefined4 *)(param_1[2] + 0x30) = 0;
    *(undefined4 *)(param_1[2] + 0x34) = 0;
    *(uint *)(param_1[2] + 0x24) = *(uint *)(param_1[2] + 0x24) & 0xfffff9e5;
  }
  FUN_100e8860();
  iVar5 = param_1[0x1de];
  if ((iVar5 != 0) && ((*(byte *)(iVar5 + 200) & 1) != 0)) {
    if ((*(float *)(iVar5 + 0x163c) < 1.0) &&
       (fVar1 = *(float *)(PTR_DAT_10503500 + 0x10) * 0.33333334 + *(float *)(iVar5 + 0x163c),
       fVar1 != *(float *)(iVar5 + 0x163c))) {
      *(float *)(iVar5 + 0x163c) = fVar1;
    }
    iVar5 = param_1[0x1de];
    if ((1.0 < *(float *)(iVar5 + 0x163c)) && (*(float *)(iVar5 + 0x163c) != 1.0)) {
      *(undefined4 *)(iVar5 + 0x163c) = 0x3f800000;
    }
  }
  iVar5 = param_1[0x1de];
  if (((iVar5 != 0) && (*(char *)(iVar5 + 0x11f) == '\0')) &&
     ((*(uint *)(iVar5 + 0xb0) >> 2 & 1) == 0)) {
    puVar3 = (undefined4 *)(**(code **)(*(int *)param_1[1] + 0x25c))();
    uStack_cc = *puVar3;
    uStack_c8 = puVar3[1];
    uStack_c4 = puVar3[2];
    pfVar4 = (float *)(**(code **)(*param_1 + 0x18))(0);
    fStack_e4 = pfVar4[1];
    fStack_e8 = *pfVar4;
    fStack_e0 = pfVar4[2];
    pfVar4 = (float *)(**(code **)(*param_1 + 0x1c))(0);
    fStack_104 = *pfVar4;
    fStack_100 = pfVar4[1];
    fStack_fc = pfVar4[2];
    pfVar4 = (float *)(**(code **)(*(int *)param_1[1] + 0x2c))();
    fStack_f8 = *pfVar4;
    fStack_f4 = pfVar4[1];
    fStack_f0 = pfVar4[2] + fStack_fc;
    fStack_e0 = fStack_f8;
    fStack_dc = fStack_f4;
    fStack_d8 = fStack_f0;
    iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    fStack_d8 = ((*(float *)(iVar5 + 8) + 12.0) - fStack_fc) + fStack_f0;
    fStack_ec = fStack_ec + 1.0;
    fStack_e8 = fStack_e8 + 1.0;
    fStack_e4 = 0.0;
    fStack_104 = fStack_104 - 1.0;
    fStack_100 = fStack_100 - 1.0;
    fStack_fc = 0.0;
    FUN_10012940(&fStack_f8,&fStack_e0,&fStack_ec,&fStack_104);
    uVar6 = FUN_10012b90(8,auStack_70);
    uVar6 = (**(code **)(*param_1 + 0x44))(0,0,uVar6);
    FUN_10013090(auStack_d0,uVar6);
    if (fStack_4c < 1.0) {
      fVar1 = fStack_f8 + (fStack_e0 - fStack_f8) * fStack_4c;
      iVar5 = (**(code **)(*(int *)param_1[1] + 0x2c))();
      fVar1 = (fVar1 - *(float *)(iVar5 + 8)) - 12.0;
      if (((((*(byte *)(param_1[1] + 200) & 2) != 0) || (*(float *)(param_1[1] + 0xf64) != 0.0)) ||
          (cVar2 = (**(code **)(*(int *)param_1[1] + 0x4d4))(), cVar2 != '\0')) &&
         (fStack_d4 <= fVar1)) {
        (**(code **)(*(int *)param_1[1] + 0x260))(&fStack_dc);
        return;
      }
      fStack_d4 = fVar1;
      (**(code **)(*(int *)param_1[1] + 0x260))(&fStack_dc);
      return;
    }
    if ((((*(byte *)((int *)param_1[1] + 0x32) & 2) == 0) &&
        (cVar2 = (**(code **)(*(int *)param_1[1] + 0x4d8))(), cVar2 == '\0')) &&
       (cVar2 = (**(code **)(*(int *)param_1[1] + 0x4d4))(), cVar2 == '\0')) {
      iVar5 = *(int *)param_1[1];
      uVar6 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      (**(code **)(iVar5 + 0x260))(uVar6);
      return;
    }
    if (*(char *)(param_1[0x1de] + 0x1634) != '\0') {
      iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      iVar5 = iVar5 + 0xc;
      pfVar4 = &fStack_100;
      (**(code **)(*DAT_1054c5f8 + 0x78))(pfVar4,iVar5);
      FUN_1000e630(pfVar4,iVar5);
      iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
      iVar5 = iVar5 + 0x24;
      pfVar4 = &fStack_f4;
      (**(code **)(*DAT_1054c5f8 + 0x78))(pfVar4,iVar5);
      FUN_1000e630(pfVar4,iVar5);
      fStack_e8 = fStack_100 - fStack_f4;
      fStack_e4 = fStack_fc - fStack_f0;
      fStack_e0 = fStack_f8 - fStack_ec;
      (**(code **)(*param_1 + 0x20))(0);
      (**(code **)(*(int *)param_1[1] + 0x260))(auStack_106 + -10);
    }
  }
  return;
}



void __thiscall FUN_101d80c0(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  float fVar6;
  undefined4 uVar7;
  float10 fVar8;
  float fStack_88;
  int iStack_84;
  float fStack_80;
  float *pfStack_7c;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54 [4];
  float fStack_44;
  short sStack_34;
  float fStack_1c;
  
  if (param_2 != '\0') {
    iStack_84 = param_1[2];
    pfStack_7c = (float *)(iStack_84 + 0xc);
    fStack_80 = (float)(iStack_84 + 0x40);
    iStack_84 = iStack_84 + 0x9c;
    fStack_88 = 3.106388e-29;
    FUN_101da6d0();
    return;
  }
  iVar1 = param_1[0x1de];
  iVar2 = param_1[2];
  if (*(float *)(iVar2 + 0xa4) <= *(float *)(iVar1 + 0x166c)) {
    local_6c = *(float *)(iVar2 + 0x9c) + -*(float *)(iVar1 + 0x1664);
    local_68 = *(float *)(iVar2 + 0xa0) + -*(float *)(iVar1 + 0x1668);
    if ((local_6c != 0.0) || (local_68 != 0.0)) {
      pfStack_7c = &local_6c;
      local_64 = 0.0;
      fStack_80 = 3.106248e-29;
      fVar8 = (float10)FUN_1034a2e0();
      if (fVar8 <= (float10)64.0) {
        fVar8 = fVar8 + (float10)5.0;
        iVar1 = param_1[0x1de];
        iVar2 = *param_1;
        iVar3 = param_1[2];
        pfStack_7c = local_54;
        fStack_80 = 1.12104e-44;
        iStack_84 = 0;
        fStack_88 = 0.0;
        local_60 = (float)((float10)*(float *)(iVar1 + 0x1664) - (float10)local_6c * fVar8);
        local_5c = (float)((float10)*(float *)(iVar1 + 0x1668) - fVar8 * (float10)local_68);
        local_58 = (float)((float10)*(float *)(iVar1 + 0x166c) - fVar8 * (float10)local_64);
        uVar5 = (**(code **)(iVar2 + 0x44))();
        fVar6 = (float)(uVar5 & 0xfffeffff | 0x20000000);
        (**(code **)(iVar2 + 0x40))(iVar3 + 0x9c,&local_68,fVar6);
        if ((((fStack_44 != 1.0) &&
             (cVar4 = (**(code **)(*param_1 + 0xa8))(local_54 + -7), cVar4 != '\0')) &&
            (local_54[0] != 1.0)) && (cVar4 = FUN_101da5f0(&local_68,&local_5c), cVar4 != '\0')) {
          FUN_100481f0(9,0);
          FUN_10046ae0(0);
          FUN_101d7c40(local_5c,local_58,local_54[0]);
          if (*(int *)(param_1[1] + 0x1100) != (int)sStack_34) {
            *(int *)(param_1[1] + 0x1100) = (int)sStack_34;
          }
          iVar1 = param_1[2];
          iVar2 = param_1[0x1de];
          *(undefined4 *)(iVar1 + 0x40) = 0;
          *(undefined4 *)(iVar1 + 0x44) = 0;
          iVar3 = *param_1;
          *(undefined4 *)(iVar1 + 0x48) = 0;
          fStack_80 = *(float *)(iVar2 + 0x1664) - fVar6 * fStack_1c;
          pfStack_7c = (float *)(*(float *)(iVar2 + 0x1668) - fStack_1c * fStack_88);
          uVar7 = (**(code **)(iVar3 + 0x44))(0,0,8,local_54 + -8);
          (**(code **)(iVar3 + 0x40))(iVar1 + 0x9c,&fStack_88,uVar7);
          FUN_100e3710(&iStack_84);
          return;
        }
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101d8350(void)

{
  if ((_DAT_105a4870 & 1) == 0) {
    _DAT_105a4870 = _DAT_105a4870 | 1;
    FUN_100d4850(&DAT_105a4618,"should_never_see_this",0,4,0,0);
    FUN_101568a0(&DAT_105a4654,"m_bFreezePeriod",0x20,1);
    FUN_100d4850(&DAT_105a4690,"m_iRoundTime",0x24,4,0,0);
    FUN_100d4550(&DAT_105a46cc,"m_fRoundStartTime",0x28,4,0,FUN_100d4730);
    FUN_100d4550(&DAT_105a4708,"m_flGameStartTime",0x2c,4,0,FUN_100d4730);
    FUN_100d4850(&DAT_105a4744,"m_iHostagesRemaining",0x30,4,0,0);
    FUN_101568a0(&DAT_105a4780,"m_bMapHasBombTarget",0x34,1);
    FUN_101568a0(&DAT_105a47bc,"m_bMapHasRescueZone",0x35,1);
    FUN_101568a0(&DAT_105a47f8,"m_bLogoMap",0x36,1);
    FUN_101568a0(&DAT_105a4834,"m_bBlackMarket",0x37,1);
  }
  FUN_100d4520(&DAT_105a4654,9,"DT_CSGameRules");
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101d84e0(void)

{
  if ((_DAT_105a492c & 1) == 0) {
    _DAT_105a492c = _DAT_105a492c | 1;
    FUN_100d4850(&DAT_105a4878,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a48b4,"baseclass",0,0,PTR_DAT_10508048,FUN_100d47f0);
    FUN_100d4690(&DAT_105a48f0,"cs_gamerules_data",0,0,&DAT_105a49a8,&LAB_1021bc20);
  }
  FUN_100d4520(&DAT_105a48b4,2,"DT_CSGameRulesProxy");
  return 1;
}



undefined1 __fastcall FUN_101d8640(int param_1)

{
  return *(undefined1 *)(param_1 + 0x20);
}



undefined4 * __fastcall FUN_101d8810(undefined4 *param_1)

{
  FUN_10120b40();
  *param_1 = &PTR_LAB_1042227c;
  *(undefined4 *)(DAT_1054c5f8 + 0x3c) = 0;
  param_1[0x10] = 0;
  if (*(char *)((int)param_1 + 0x37) != '\0') {
    FUN_10119b00();
    *(undefined1 *)((int)param_1 + 0x37) = 0;
  }
  return param_1;
}



void __fastcall FUN_101d89d0(int param_1)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  
  FUN_100f98f0();
  pcVar1 = *(code **)(**(int **)(param_1 + 0x1a4) + 0x80);
  if (*(int *)(param_1 + 400) == 0) {
    (*pcVar1)(0);
    return;
  }
  (*pcVar1)(1);
  cVar4 = (**(code **)(*DAT_105c5e38 + 0x40))(0x51);
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(*DAT_105c5e38 + 0x40))(0x52);
    if (cVar4 != '\0') goto LAB_101d8a24;
    bVar2 = false;
  }
  else {
LAB_101d8a24:
    bVar2 = true;
  }
  cVar4 = (**(code **)(*DAT_105c5e38 + 0x40))(0x53);
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(*DAT_105c5e38 + 0x40))(0x54);
    bVar3 = false;
    if (cVar4 == '\0') goto LAB_101d8a4e;
  }
  bVar3 = true;
LAB_101d8a4e:
  if (!bVar2) {
    pcVar1 = *(code **)(**(int **)(param_1 + 0x1a4) + 0x328);
    if (bVar3) {
      (*pcVar1)(L"[CTRL]",0);
      return;
    }
    (*pcVar1)(&DAT_103c6910,0);
    return;
  }
  pcVar1 = *(code **)(**(int **)(param_1 + 0x1a4) + 0x328);
  if (bVar3) {
    (*pcVar1)(L"[CTRL+ALT]");
    return;
  }
  (*pcVar1)(L"[ALT]");
  return;
}



void __fastcall FUN_101d8aa0(int param_1)

{
  DAT_105a4b90 = *(int *)(param_1 + 0x1c8);
  if (DAT_105a4b90 != 0) {
    FUN_100f6ad0(&DAT_105a4b98,0x100);
  }
  FUN_100f8800(0);
  (**(code **)(*(int *)(param_1 + 0x38) + 0x80))(0);
  return;
}



undefined4 __fastcall FUN_101d8b20(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x1b0) + 0x84))();
  if (cVar1 == '\0') {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x1b8);
}



void FUN_101d8b50(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  
  if (param_2 == 0) {
    *param_1 = DAT_10508388;
    return;
  }
  if (DAT_10548328 == 0) {
    *param_1 = DAT_10508390;
    return;
  }
  iVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x34))(param_2);
  if (iVar1 == 2) {
    *unaff_retaddr = DAT_10517bc8;
    return;
  }
  if (iVar1 == 3) {
    *unaff_retaddr = DAT_10517bcc;
    return;
  }
  *unaff_retaddr = DAT_10508394;
  return;
}



undefined4 FUN_101d8be0(undefined4 param_1,undefined4 param_2)

{
  FUN_101d8b50(param_1,param_2);
  return param_1;
}



undefined4 * __thiscall FUN_101d8c30(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_100f6990(param_2,param_3);
  *param_1 = &PTR_FUN_104225f4;
  if (DAT_105a4cab == '\0') {
    DAT_105a4cab = '\x01';
    iVar1 = FUN_10288960("CHudChatInputLine");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101d88d0;
    uVar2 = FUN_10288960("CBaseHudChatInputLine");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105a4cac == '\0') {
    DAT_105a4cac = '\x01';
    iVar1 = FUN_1028eae0("CHudChatInputLine");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101d88d0;
    uVar2 = FUN_1028eae0("CBaseHudChatInputLine");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105a4cad == '\0') {
    DAT_105a4cad = '\x01';
    iVar1 = FUN_102889a0("CHudChatInputLine");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101d88d0;
    uVar2 = FUN_102889a0("CBaseHudChatInputLine");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



undefined4 * __thiscall FUN_101d8d80(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_100f9a80(param_2,param_3);
  *param_1 = &PTR_FUN_10422924;
  if (DAT_105a4ca8 == '\0') {
    DAT_105a4ca8 = '\x01';
    iVar1 = FUN_10288960("CHudChatLine");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101d88c0;
    uVar2 = FUN_10288960("CBaseHudChatLine");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105a4ca9 == '\0') {
    DAT_105a4ca9 = '\x01';
    iVar1 = FUN_1028eae0("CHudChatLine");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101d88c0;
    uVar2 = FUN_1028eae0("CBaseHudChatLine");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105a4caa == '\0') {
    DAT_105a4caa = '\x01';
    iVar1 = FUN_102889a0("CHudChatLine");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101d88c0;
    uVar2 = FUN_102889a0("CBaseHudChatLine");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x8e] = 0;
  return param_1;
}



undefined4 __thiscall FUN_101d8ec0(undefined4 param_1,byte param_2)

{
  FUN_100f9b90();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_101d8f90(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_100fa4d0(param_2);
  *param_1 = &PTR_FUN_10423024;
  param_1[0xe] = &PTR_FUN_10422c94;
  if (DAT_105a4cc0 == '\0') {
    DAT_105a4cc0 = '\x01';
    iVar1 = FUN_10288960("CHudChat");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101d88e0;
    uVar2 = FUN_10288960("CBaseHudChat");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105a4cc1 == '\0') {
    DAT_105a4cc1 = '\x01';
    iVar1 = FUN_1028eae0("CHudChat");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101d88e0;
    uVar2 = FUN_1028eae0("CBaseHudChat");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105a4cc2 == '\0') {
    DAT_105a4cc2 = '\x01';
    iVar1 = FUN_102889a0("CHudChat");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101d88e0;
    uVar2 = FUN_102889a0("CBaseHudChat");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x78] = 0;
  iVar1 = FUN_10001090(0x194);
  if (iVar1 == 0) {
    param_1[0x77] = 0;
    return param_1;
  }
  uVar2 = FUN_10291a20(param_1 + 0xe,"KeyStateLabel",&DAT_103b65cf);
  param_1[0x77] = uVar2;
  return param_1;
}



undefined4 __thiscall FUN_101d9120(undefined4 param_1,byte param_2)

{
  FUN_100f6bb0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall FUN_101d9250(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_81e [30];
  undefined1 auStack_800 [256];
  undefined1 auStack_700 [256];
  undefined1 auStack_600 [256];
  undefined1 auStack_500 [256];
  undefined1 auStack_400 [256];
  undefined1 auStack_300 [244];
  undefined1 auStack_20c [12];
  undefined1 auStack_200 [512];
  
  iVar3 = FUN_100f6be0();
  if (iVar3 != 0) {
    iVar3 = *DAT_105c5e4c;
    uVar4 = (**(code **)(param_1[0xe] + 0x50))();
    piVar5 = (int *)(**(code **)(iVar3 + 0x20))(uVar4);
    uVar4 = (**(code **)(*piVar5 + 0xc))("ChatFont",0);
    FUN_100f6be0(uVar4);
    FUN_102a21f0(uVar4);
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (iVar3 < 8) {
    puVar1 = *(undefined4 **)(param_2 + 0x18);
    if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_101d9334:
      *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        goto LAB_101d9334;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)(8 - iVar3) & 0x1f);
      *(int *)(param_2 + 0x14) = 0x20 - (8 - iVar3);
    }
  }
  else {
    *(int *)(param_2 + 0x14) = iVar3 + -8;
    if (iVar3 + -8 == 0) {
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
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
    }
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (7 < iVar3) {
    uVar6 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar3 + -8;
    if (iVar3 + -8 == 0) {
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
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
    }
    goto LAB_101d941d;
  }
  uVar6 = *(uint *)(param_2 + 0x10);
  iVar3 = 8 - iVar3;
  puVar1 = *(undefined4 **)(param_2 + 0x18);
  if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
    *(undefined4 *)(param_2 + 0x14) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 4) = 1;
LAB_101d93e7:
    *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
  }
  else {
    if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x10) = *puVar1;
      goto LAB_101d93e7;
    }
    *(undefined1 *)(param_2 + 4) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    uVar2 = *(uint *)(&DAT_10480290 + iVar3 * 4);
    uVar4 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = 0x20 - iVar3;
    uVar6 = uVar6 | (uVar2 & *(uint *)(param_2 + 0x10)) << ((byte)uVar4 & 0x1f);
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar3 & 0x1f);
  }
  else {
    uVar6 = 0;
  }
LAB_101d941d:
  uVar4 = FUN_100f67f0(param_2,auStack_800,0x100,0,0,0);
  FUN_100f68e0(param_2,auStack_700,0x100,0);
  FUN_100f67f0(param_2,auStack_600,0x100,1,0,0);
  FUN_100f67f0(param_2,auStack_500,0x100,1,0,0);
  FUN_100f67f0(param_2,auStack_400,0x100,1,0,0);
  (**(code **)(*DAT_105c5e48 + 0x24))
            (DAT_105c5e48,auStack_300,0x100,uVar4,4,auStack_700,auStack_600,auStack_500,auStack_400)
  ;
  iVar3 = *DAT_105c5e48;
  uVar4 = FUN_100f67c0(auStack_300,auStack_200,0x200);
  (**(code **)(iVar3 + 0x14))(uVar4);
  (**(code **)(*param_1 + 0x5c))(param_1,uVar6,0x10,&DAT_103c53c8,auStack_20c);
  FUN_101a2600();
  FUN_1015ea50(auStack_81e + -0xe,0xffffffff,"HudChat.Message",0,0,0);
  FUN_101a22e0();
  return;
}



void __thiscall FUN_101d9900(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_2 [2];
  
  switch(param_3) {
  case 3:
    piVar2 = (int *)(**(code **)(*param_1 + 0x74))(&param_3,param_4);
    iVar4 = *piVar2;
    break;
  case 4:
    iVar4 = 0xc92d8;
    break;
  case 5:
    iVar4 = *DAT_105c5e4c;
    uVar1 = (**(code **)(*DAT_105c5e4c + 0x14))("SourceScheme");
    piVar2 = (int *)(**(code **)(iVar4 + 0x20))(uVar1);
    if (piVar2 != (int *)0x0) {
      iVar4 = *piVar2;
      puVar3 = (undefined4 *)(**(code **)(param_1[0xe] + 0xe4))(&param_4);
      piVar2 = (int *)(**(code **)(iVar4 + 0x14))(auStack_2 + -6,"SteamLightGreen",*puVar3);
      iVar4 = *piVar2;
      break;
    }
  default:
    iVar4 = param_1[0x78];
  }
  *param_2 = (char)iVar4;
  param_2[1] = (char)((uint)iVar4 >> 8);
  param_2[2] = (char)((uint)iVar4 >> 0x10);
  param_2[3] = 0xff;
  return;
}



void FUN_101d9ac0(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"vgui/HUD/scope_sniper_ul",param_1,param_2,0);
  FUN_10145c20(1,"vgui/HUD/scope_sniper_ur",param_1,param_2,0);
  FUN_10145c20(1,"vgui/HUD/scope_sniper_lr",param_1,param_2,0);
  FUN_10145c20(1,"vgui/HUD/scope_sniper_ll",param_1,param_2,0);
  return;
}



void __fastcall FUN_101d9b30(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 4;
  puVar3 = (undefined4 *)(param_1 + 0x3c);
  do {
    uVar1 = (**(code **)(*DAT_105c5e3c + 0x90))(0);
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (**(code **)(*DAT_105c5e3c + 0x78))
            (*(undefined4 *)(param_1 + 0x3c),"vgui/HUD/scope_sniper_ul",1,0);
  (**(code **)(*DAT_105c5e3c + 0x78))
            (*(undefined4 *)(param_1 + 0x40),"vgui/HUD/scope_sniper_ur",1,0);
  (**(code **)(*DAT_105c5e3c + 0x78))
            (*(undefined4 *)(param_1 + 0x44),"vgui/HUD/scope_sniper_lr",1,0);
  (**(code **)(*DAT_105c5e3c + 0x78))
            (*(undefined4 *)(param_1 + 0x48),"vgui/HUD/scope_sniper_ll",1,0);
  return;
}



void __thiscall FUN_101d9bd0(int *param_1,undefined4 param_2)

{
  undefined4 uStack_c;
  int *piStack_4;
  
  uStack_c = param_2;
  piStack_4 = param_1;
  FUN_10287510();
  uStack_c = 0;
  (**(code **)(*param_1 + 0x10c))();
  (**(code **)(*param_1 + 0x108))(0);
  FUN_101718c0(&uStack_c,&piStack_4);
  FUN_1027af80(0,0,uStack_c,piStack_4);
  return;
}



uint FUN_101d9c30(void)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  
  piVar3 = (int *)FUN_1005dfb0(0xffffffff);
  uVar5 = 0;
  if (piVar3 != (int *)0x0) {
    piVar4 = (int *)FUN_1005dfa0();
    uVar5 = 0;
    if (piVar4 != (int *)0x0) {
      uVar5 = (**(code **)(*piVar4 + 0x59c))();
      if ((char)uVar5 != '\0') {
        fVar7 = (float10)(**(code **)(*piVar3 + 0x464))();
        fVar1 = (float)fVar7;
        iVar6 = (**(code **)(*piVar3 + 0x468))();
        fVar2 = (float)iVar6;
        uVar5 = CONCAT22((short)((uint)iVar6 >> 0x10),
                         (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                         (ushort)(fVar1 == fVar2) << 0xe);
        if (fVar1 != fVar2) {
          uVar5 = FUN_100f4aa0();
          return uVar5;
        }
      }
    }
  }
  return uVar5 & 0xffffff00;
}



undefined4 * __thiscall FUN_101d9cb0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_102899c0(0,"HudScope");
  FUN_100f2370(param_2);
  *param_1 = &PTR_FUN_104231cc;
  param_1[0x4f] = &PTR_LAB_1042317c;
  if (DAT_105a4ce4 == '\0') {
    DAT_105a4ce4 = '\x01';
    iVar1 = FUN_10288960("CHudScope");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101d9b20;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105a4ce5 == '\0') {
    DAT_105a4ce5 = '\x01';
    iVar1 = FUN_1028eae0("CHudScope");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101d9b20;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105a4ce6 == '\0') {
    DAT_105a4ce6 = '\x01';
    iVar1 = FUN_102889a0("CHudScope");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101d9b20;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(0x10);
  return param_1;
}



undefined4 __thiscall FUN_101d9e20(undefined4 param_1,byte param_2)

{
  FUN_100f41f0();
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __fastcall FUN_101d9eb0(int param_1)

{
  float fVar1;
  int *piVar2;
  int unaff_EBX;
  int iVar3;
  int unaff_EBP;
  int iVar4;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 uVar5;
  int iVar6;
  int **ppiVar7;
  int *piVar8;
  int **ppiVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piStack_84;
  int **ppiStack_80;
  undefined4 uStack_7c;
  int local_68;
  int *local_64;
  int **local_60;
  int local_5c;
  int *local_58;
  int *local_54;
  float local_50;
  undefined4 uStack_4c;
  int local_48;
  int *piStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int *piStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_7c = 1.4013e-45;
  ppiStack_80 = (int **)0x101d9ec0;
  FUN_1012ae20();
  ppiStack_80 = &local_64;
  piStack_84 = &local_68;
  FUN_101718c0();
  piVar2 = (int *)(((int)local_64 / 3) * 4);
  iVar3 = local_68 / 2;
  iVar4 = (int)local_64 / 2;
  piVar8 = local_64;
  local_60 = (int **)iVar3;
  local_50 = (float)iVar4;
  if ((double)(int)piVar2 < (double)local_68 * 0.75) {
    uStack_7c = 3.1085388e-29;
    local_54 = piVar2;
    piVar2 = (int *)FUN_10362b70();
    piVar8 = piVar2;
  }
  local_58 = (int *)(iVar3 - (int)piVar2 / 2);
  local_54 = (int *)((int)piVar2 / 2 + iVar3);
  uStack_7c = 3.57331e-43;
  local_5c = iVar4 - (int)piVar8 / 2;
  local_48 = (int)piVar8 / 2 + iVar4;
  ppiStack_80 = (int **)0x0;
  piStack_84 = (int *)0x0;
  piVar11 = (int *)0x0;
  (**(code **)(*DAT_105c5e3c + 0x2c))(0);
  uVar5 = *(undefined4 *)(param_1 + 0x178);
  (**(code **)(*DAT_105c5e3c + 0x80))(uVar5);
  local_58 = (int *)(float)unaff_EBX;
  uVar10 = 1;
  ppiVar9 = &local_54;
  local_60 = (int **)(float)unaff_EBP;
  uStack_4c = 0x3b000000;
  local_48 = 0x3b000000;
  fVar1 = (float)unaff_ESI;
  uStack_3c = 0x3f7f8000;
  uStack_38 = 0x3b000000;
  fStack_30 = (float)(int)local_64;
  uStack_2c = 0x3f7f8000;
  uStack_28 = 0x3f7f8000;
  uStack_1c = 0x3b000000;
  uStack_18 = 0x3f7f8000;
  local_54 = local_58;
  local_50 = (float)local_60;
  piStack_44 = (int *)fVar1;
  fStack_40 = (float)local_60;
  piStack_34 = (int *)fVar1;
  piStack_24 = local_58;
  fStack_20 = fStack_30;
  (**(code **)(*DAT_105c5e3c + 0x18c))(4,ppiVar9,1);
  (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(param_1 + 0x17c));
  local_64 = (int *)(float)(iVar3 + -1);
  piVar8 = (int *)0x1;
  ppiVar7 = &local_64;
  iVar6 = 4;
  local_5c = 0x3b000000;
  local_58 = (int *)0x3b000000;
  local_54 = (int *)(float)unaff_EDI;
  uStack_4c = 0x3f7f8000;
  local_48 = 0x3b000000;
  fStack_40 = (float)(iVar4 + 1);
  uStack_3c = 0x3f7f8000;
  uStack_38 = 0x3f7f8000;
  uStack_2c = 0x3b000000;
  uStack_28 = 0x3f7f8000;
  local_60 = (int **)fVar1;
  local_50 = fVar1;
  piStack_44 = local_54;
  piStack_34 = local_64;
  fStack_30 = fStack_40;
  (**(code **)(*DAT_105c5e3c + 0x18c))(4,ppiVar7,1);
  (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(param_1 + 0x180));
  local_68 = 0x3b000000;
  local_64 = piStack_84;
  local_5c = 0x3f7f8000;
  local_58 = (int *)0x3b000000;
  uStack_7c = (float)(int)uStack_7c;
  local_54 = piStack_84;
  uStack_4c = 0x3f7f8000;
  iVar3 = (int)register0x00000010 + -0x74;
  local_48 = 0x3f7f8000;
  iVar4 = 4;
  uStack_3c = 0x3b000000;
  uStack_38 = 0x3f7f8000;
  local_60 = ppiVar9;
  local_50 = uStack_7c;
  piStack_44 = (int *)uVar10;
  fStack_40 = uStack_7c;
  (**(code **)(*DAT_105c5e3c + 0x18c))(4,iVar3,1);
  (**(code **)(*DAT_105c5e3c + 0x80))(*(undefined4 *)(param_1 + 0x184));
  uStack_7c = 0.001953125;
  local_68 = 0x3b000000;
  local_5c = 0x3f7f8000;
  local_58 = (int *)0x3f7f8000;
  uStack_4c = 0x3b000000;
  local_48 = 0x3f7f8000;
  piStack_84 = piVar11;
  ppiStack_80 = ppiVar7;
  local_64 = piVar8;
  local_60 = (int **)uVar5;
  local_54 = piVar11;
  local_50 = (float)uVar5;
  (**(code **)(*DAT_105c5e3c + 0x18c))(4,&piStack_84,1);
  if ((int)piVar2 < iVar4) {
    uVar10 = 0;
    uVar5 = 0;
    (**(code **)(*DAT_105c5e3c + 0x30))(0,0,iVar6 + 5,iVar3);
    (**(code **)(*DAT_105c5e3c + 0x30))(iVar3 + -5,0,uVar5,uVar10);
  }
  return;
}



void FUN_101da280(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  switch(param_1) {
  case 0x43:
    *param_2 = 0x3ecccccd;
    *param_3 = 0x3e800000;
    return;
  case 0x44:
    *param_2 = 0x3f000000;
    *param_3 = 0x3e99999a;
    return;
  default:
    *param_2 = 0x3f800000;
    *param_3 = 0x3f000000;
    return;
  case 0x47:
    *param_2 = 0x3f800000;
    *param_3 = 0x3f7d70a4;
    return;
  case 0x4d:
    *param_2 = 0x3f000000;
    *param_3 = 0x3e99999a;
    return;
  case 0x50:
    *param_2 = 0x3ecccccd;
    *param_3 = 0x3ee66666;
    return;
  case 0x54:
    *param_2 = 0x3f266666;
    *param_3 = 0x3e99999a;
    return;
  case 0x56:
    *param_2 = 0x3f000000;
    *param_3 = 0x3ee66666;
    return;
  case 0x57:
    *param_2 = 0x3f800000;
    *param_3 = 0x3f19999a;
    return;
  }
}



void __thiscall
FUN_101da3b0(int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7,undefined4 param_8)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(int *)(param_1 + 0x1630) == 1) {
    param_4 = param_2;
  }
  else {
    fVar1 = (float)*(int *)(param_1 + 0x1630);
    param_4 = param_4 * fVar1 + param_2;
    param_3 = fVar1 * param_5 + param_3;
  }
  pfVar2 = (float *)FUN_1005f060();
  local_c = *pfVar2 - param_4;
  local_4 = pfVar2[2];
  if (local_c < param_6 * -1.0) {
    local_c = param_6 * -1.0;
  }
  if (*(int *)(param_1 + 0x162c) == 1) {
    local_8 = pfVar2[1] + param_3;
    if (param_7 < local_8) {
      local_8 = param_7;
    }
  }
  else {
    local_8 = pfVar2[1] - param_3;
    if (local_8 < param_7 * -1.0) {
      local_8 = param_7 * -1.0;
    }
  }
  iVar3 = FUN_1016d180("KickBack",0,param_8,0);
  if (iVar3 == 0) {
    *(int *)(param_1 + 0x162c) = 1 - *(int *)(param_1 + 0x162c);
  }
  FUN_10061d70(&local_c);
  return;
}



undefined4 __fastcall FUN_101da520(int *param_1)

{
  int iVar1;
  
  if ((char)param_1[0x47] == '\0') {
    return 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x3e4))();
  if ((((iVar1 == 0) && (iVar1 = FUN_101d0840(), iVar1 != 0)) &&
      (iVar1 = FUN_101d0840(), iVar1 != 6)) && (iVar1 = FUN_101d0840(), iVar1 != 8)) {
    return 1;
  }
  return 0;
}



undefined4 __fastcall FUN_101da580(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_1005e020(param_1);
  if (cVar1 == '\0') {
    uVar2 = FUN_100135f0();
    return uVar2;
  }
  return *(undefined4 *)(param_1 + 0x13d8);
}



undefined4 __fastcall FUN_101da5a0(int param_1)

{
  if (0.0 < *(float *)(param_1 + 4)) {
    return 1;
  }
  return 0;
}



float10 __fastcall FUN_101da5c0(int param_1)

{
  float10 fVar1;
  
  if (0.0 < *(float *)(param_1 + 4)) {
    fVar1 = (float10)FUN_100d51e0();
    return fVar1 - (float10)*(float *)(param_1 + 4);
  }
  return (float10)99999.9;
}



uint __thiscall FUN_101da5f0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  uint uVar4;
  float10 fVar5;
  
  fVar1 = *param_3;
  fVar2 = *(float *)(param_1 + 0x16a4);
  uVar4 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                        (ushort)(fVar1 == fVar2) << 0xe);
  if (fVar1 == fVar2) {
    fVar1 = param_3[1];
    fVar2 = *(float *)(param_1 + 0x16a8);
    uVar4 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                          (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 == fVar2) {
      fVar1 = param_3[2];
      fVar2 = *(float *)(param_1 + 0x16ac);
      uVar4 = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                            | (ushort)(fVar1 == fVar2) << 0xe);
      if (fVar1 == fVar2) {
        fVar1 = *(float *)(param_1 + 0x1698);
        uVar4 = (uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                              (ushort)(fVar1 == 0.0) << 0xe);
        if (0.0 < fVar1) {
          fVar1 = *(float *)(param_1 + 0x1698);
          uVar4 = (uint)(ushort)((ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                                (ushort)(fVar1 == 0.0) << 0xe);
          if (0.0 < fVar1) {
            fVar5 = (float10)FUN_100d51e0();
            fVar5 = fVar5 - (float10)*(float *)(param_1 + 0x1698);
            fVar3 = (float10)1;
            uVar4 = (uint)(ushort)((ushort)(fVar3 < fVar5) << 8 |
                                   (ushort)(NAN(fVar3) || NAN(fVar5)) << 10 |
                                  (ushort)(fVar3 == fVar5) << 0xe);
            if (fVar3 < fVar5 == 0) {
              fVar1 = *param_2 - *(float *)(param_1 + 0x16b0);
              fVar2 = param_2[1] - *(float *)(param_1 + 0x16b4);
              fVar1 = fVar2 * fVar2 + fVar1 * fVar1;
              uVar4 = (uint)(ushort)((ushort)(fVar1 < 4096.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                    (ushort)(fVar1 == 4096.0) << 0xe);
              if (fVar1 < 4096.0) {
                return uVar4;
              }
            }
          }
        }
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
    }
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}



void __fastcall FUN_101da6a0(int *param_1)

{
  int unaff_ESI;
  float10 fVar1;
  
  fVar1 = (float10)FUN_100d51e0();
  if (fVar1 != (float10)(float)param_1[1]) {
    (**(code **)(*param_1 + 4))(param_1 + 1);
    param_1[1] = unaff_ESI;
  }
  return;
}



void __thiscall
FUN_101da6d0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_100d51e0();
  if (fVar1 != (float10)*(float *)(param_1 + 0x16a0)) {
    (**(code **)(*(int *)(param_1 + 0x169c) + 4))((float *)(param_1 + 0x16a0));
    *(float *)(param_1 + 0x16a0) = (float)fVar1;
  }
  *(undefined4 *)(param_1 + 0x1664) = *param_2;
  *(undefined4 *)(param_1 + 0x1668) = param_2[1];
  *(undefined4 *)(param_1 + 0x166c) = param_2[2];
  *(undefined4 *)(param_1 + 0x1670) = *param_3;
  *(undefined4 *)(param_1 + 0x1674) = param_3[1];
  *(undefined4 *)(param_1 + 0x1678) = param_3[2];
  *(undefined4 *)(param_1 + 0x167c) = *param_4;
  *(undefined4 *)(param_1 + 0x1680) = param_4[1];
  *(undefined4 *)(param_1 + 0x1684) = param_4[2];
  return;
}



void __thiscall
FUN_101da770(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_100d51e0();
  if (fVar1 != (float10)*(float *)(param_1 + 0x1698)) {
    (**(code **)(*(int *)(param_1 + 0x1694) + 4))((float *)(param_1 + 0x1698));
    *(float *)(param_1 + 0x1698) = (float)fVar1;
  }
  *(undefined4 *)(param_1 + 0x16b0) = *param_2;
  *(undefined4 *)(param_1 + 0x16b4) = param_2[1];
  *(undefined4 *)(param_1 + 0x16b8) = param_2[2];
  *(undefined4 *)(param_1 + 0x16a4) = *param_3;
  *(undefined4 *)(param_1 + 0x16a8) = param_3[1];
  *(undefined4 *)(param_1 + 0x16ac) = param_3[2];
  *(undefined4 *)(param_1 + 0x16bc) = *param_4;
  *(undefined4 *)(param_1 + 0x16c0) = param_4[1];
  *(undefined4 *)(param_1 + 0x16c4) = param_4[2];
  *(undefined4 *)(param_1 + 0x16c8) = *param_5;
  *(undefined4 *)(param_1 + 0x16cc) = param_5[1];
  *(undefined4 *)(param_1 + 0x16d0) = param_5[2];
  return;
}



void __thiscall FUN_101da830(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *param_2 = *(undefined4 *)(param_1 + 0x16a4);
  uVar1 = *(undefined4 *)(param_1 + 0x16ac);
  param_2[1] = *(undefined4 *)(param_1 + 0x16a8);
  param_2[2] = uVar1;
  return;
}



undefined4 __fastcall FUN_101da860(int *param_1)

{
  float10 fVar1;
  int iVar2;
  float10 fVar3;
  
  if ((char)param_1[0x723] != '\0') {
    fVar3 = (float10)FUN_101fb820();
    fVar1 = (float10)0.0;
    if ((!NAN(fVar3) && !NAN(fVar1)) && fVar3 < fVar1 != (fVar3 == fVar1)) {
      iVar2 = (**(code **)(*param_1 + 0x1c4))();
      if (iVar2 < 2) {
        return 1;
      }
    }
  }
  return 0;
}



void __thiscall
FUN_101da8a0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  char cVar1;
  int *piVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 local_4;
  
  local_10 = 0x42b40000;
  local_c = 0xc2b40000;
  local_8 = param_4;
  local_4 = param_5;
  if (param_2 != (int *)0x0) {
    cVar1 = (**(code **)(*param_2 + 0x220))();
    if (cVar1 != '\0') {
      piVar2 = param_2;
      goto LAB_101da8e9;
    }
  }
  piVar2 = (int *)0x0;
LAB_101da8e9:
  *(undefined4 *)(param_1 + 0x264) = param_3;
  *(int **)(param_1 + 0x260) = piVar2;
  FUN_1000e690(param_2,&local_10);
  return;
}



void __fastcall FUN_101da920(int param_1)

{
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined1 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 400) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined1 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0xffffffff;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101da9b0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  float *pfVar1;
  float10 fVar2;
  undefined4 unaff_retaddr;
  
  param_1[0xd] = param_1[8];
  fVar2 = (float10)FUN_1034cd90(param_1[8]);
  pfVar1 = (float *)(param_1 + 0x16);
  param_1[0xd] = (int)(float)fVar2;
  if ((float)fVar2 != *pfVar1) {
    FUN_1000e7f0((float)fVar2,param_3,param_2,*(undefined4 *)(PTR_DAT_10503500 + 0x10),pfVar1);
    param_1[0x1a] = *(int *)(PTR_DAT_10503500 + 0xc);
  }
  fVar2 = (float10)FUN_1034cd90((float)param_1[8] - *pfVar1);
  param_1[0x1d] = (int)*pfVar1;
  param_1[0x1e] = 0;
  param_1[0x1c] = 0;
  (**(code **)(*param_1 + 0x24))((float)fVar2);
  _DAT_10539d4c = unaff_retaddr;
  return;
}



undefined4 __fastcall FUN_101daa70(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(*(code *)**(undefined4 **)param_1[0x99])();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  uVar2 = (**(code **)(*param_1 + 0x3c))(param_1[0x27]);
  uVar2 = (**(code **)(*piVar1 + 0x590))(unaff_retaddr,uVar2);
  uVar2 = (**(code **)(*param_1 + 0x40))(uVar2);
  return uVar2;
}



undefined4 __fastcall FUN_101daac0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(*(code *)**(undefined4 **)param_1[0x99])();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x5a8))();
    if ((iVar2 != 10) && (iVar2 = (**(code **)(*piVar1 + 0x5a8))(), iVar2 != 9)) {
      return 0xffffffff;
    }
    piVar1 = (int *)___RTDynamicCast(piVar1,0,&PTR_PTR_10513158,&PTR_PTR_10513178,0);
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      uVar3 = (**(code **)(*param_1 + 0x3c))(param_1[0x27]);
      uVar3 = (**(code **)(iVar2 + 0x654))(uVar3);
      uVar3 = (**(code **)(*param_1 + 0x40))(uVar3);
      return uVar3;
    }
  }
  return 0xffffffff;
}



undefined4 __fastcall FUN_101dab50(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)(*(code *)**(undefined4 **)param_1[0x99])();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x5a8))();
    if ((iVar2 != 10) && (iVar2 = (**(code **)(*piVar1 + 0x5a8))(), iVar2 != 9)) {
      return 0xffffffff;
    }
    piVar1 = (int *)___RTDynamicCast(piVar1,0,&PTR_PTR_10513158,&PTR_PTR_10513178,0);
    if (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      uVar3 = (**(code **)(*param_1 + 0x3c))(param_1[0x27]);
      uVar3 = (**(code **)(iVar2 + 0x658))(uVar3);
      uVar3 = (**(code **)(*param_1 + 0x40))(uVar3);
      return uVar3;
    }
  }
  return 0xffffffff;
}



undefined4 __fastcall FUN_101daec0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1c48);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



undefined4 __fastcall FUN_101daf00(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1c74);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



undefined4 __fastcall FUN_101daf40(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1c68);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



undefined4 __fastcall FUN_101daf80(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x18a4);
  if (((uVar2 == 0xffffffff) ||
      (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4),
      puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar2 >> 0xc)) {
    return 0;
  }
  return *puVar1;
}



void FUN_101dafc0(int param_1,int param_2,int param_3,float param_4,float param_5,float param_6,
                 float *param_7)

{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float local_8;
  float fStack_4;
  
  if ((*(int *)(param_1 + 0x8d0) == 0) &&
     (iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0x20))(), iVar1 != 0)) {
    FUN_10036090();
  }
  piVar2 = *(int **)(param_1 + 0x8d0);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    piVar2 = (int *)0x0;
  }
  if ((-1 < param_2) && (-1 < param_3)) {
    fVar4 = (float10)0;
    if ((float10)param_4 <= (float10)0.5) {
      fVar3 = fVar4;
    }
    else {
      fVar3 = (float10)param_4 / (float10)param_5;
      if (fVar3 <= (float10)10.0) {
        if (fVar3 < (float10)0.01) {
          fVar3 = (float10)0.01;
        }
      }
      else {
        fVar3 = (float10)10.0;
      }
      fVar4 = (float10)fcos((float10)param_6 * (float10)0.017453292);
      fVar4 = fVar4 * fVar3;
      fVar5 = (float10)fsin((float10)param_6 * (float10)0.017453292);
      fVar3 = -(fVar5 * fVar3);
    }
    fStack_4 = (float)fVar3;
    local_8 = (float)fVar4;
    FUN_10035170(piVar2,param_2,(float)fVar4);
    FUN_10035170(piVar2,param_3,fStack_4);
    if (param_7 != (float *)0x0) {
      if (ABS(local_8) < 0.01) {
        local_8 = 0.0;
      }
      if (ABS(fStack_4) < 0.01) {
        fStack_4 = 0.0;
      }
      *param_7 = local_8;
      param_7[1] = fStack_4;
    }
  }
  return;
}



undefined4 FUN_101db110(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + 0x30) & 0x20000000) != 0) {
    return 1;
  }
  piVar1 = (int *)(**(code **)(*DAT_10590130 + 0x2c))();
  if (((piVar1 == (int *)0x0) ||
      (iVar2 = (**(code **)(*piVar1 + 0x14))((int)*(short *)(param_1 + 0x40)), iVar2 == 0)) ||
     (*(char *)(iVar2 + 0x4e) == '\0')) {
    return 0;
  }
  return 1;
}



undefined4 __fastcall FUN_101db150(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0x228))();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  uVar2 = (**(code **)(*piVar1 + 0x390))(0,&PTR_PTR_104fc314,&PTR_PTR_10513178,0);
  iVar3 = ___RTDynamicCast(uVar2);
  if ((iVar3 != 0) && ((*(char *)(iVar3 + 0xc69) != '\0' || (0.0 < *(float *)(iVar3 + 0xc6c))))) {
    return 1;
  }
  return 0;
}



void __fastcall FUN_101db1b0(int *param_1)

{
  char cVar1;
  
  if (param_1[0x98] != 0) {
    cVar1 = FUN_101fc490(5);
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x40))(0x4e5);
      return;
    }
  }
  if ((param_1[0x98] == 0) || (*(char *)(param_1[0x98] + 0x2250) == '\0')) {
    (**(code **)(*param_1 + 0x40))(0x4aa);
    return;
  }
  (**(code **)(*param_1 + 0x40))(0x4ab);
  return;
}



float10 __fastcall FUN_101db220(int *param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  uVar1 = FUN_1003a120(*(undefined4 *)(param_1[6] + 0x840));
  uVar1 = (**(code **)(*param_1 + 0x3c))(uVar1);
  switch(uVar1) {
  case 1:
  case 6:
                    // WARNING: Could not recover jumptable at 0x101db261. Too many branches
                    // WARNING: Treating indirect jump as call
    fVar2 = (float10)(**(code **)(*(int *)param_1[0x98] + 0x4f4))();
    return fVar2;
  default:
    return (float10)0;
  case 10:
  case 0x1d:
                    // WARNING: Could not recover jumptable at 0x101db272. Too many branches
                    // WARNING: Treating indirect jump as call
    fVar2 = (float10)(**(code **)(*(int *)param_1[0x98] + 0x4f0))();
    return fVar2;
  case 0xc:
                    // WARNING: Could not recover jumptable at 0x101db283. Too many branches
                    // WARNING: Treating indirect jump as call
    fVar2 = (float10)(**(code **)(*(int *)param_1[0x98] + 0x4f8))();
    return fVar2;
  }
}



undefined4 __fastcall FUN_101db2c0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  undefined *puVar5;
  undefined4 in_EAX;
  undefined *puVar6;
  
  cVar2 = *(char *)(param_1 + 0x180);
  puVar6 = (undefined *)
           (CONCAT31((int3)((uint)in_EAX >> 8),~*(byte *)(*(int *)(param_1 + 0x18) + 200)) &
           0xffffff01);
  *(char *)(param_1 + 0x180) = (char)puVar6;
  puVar5 = PTR_DAT_10503500;
  if ((cVar2 == '\0') && ((char)puVar6 != '\0')) {
    *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    puVar6 = puVar5;
  }
  if (*(char *)(param_1 + 0x100) == '\0') {
    if (*(char *)(param_1 + 0x180) != '\0') {
      fVar4 = *(float *)(param_1 + 0x184) + 0.2;
      fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
      puVar6 = (undefined *)
               CONCAT22((short)((uint)PTR_DAT_10503500 >> 0x10),
                        (ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                        (ushort)(fVar4 == fVar1) << 0xe);
      if (fVar4 < fVar1) {
        *(undefined1 *)(param_1 + 0x109) = 1;
        *(undefined1 *)(param_1 + 0x100) = 1;
        *(undefined1 *)(param_1 + 0x108) = 1;
        *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
      }
    }
  }
  else {
    if (*(char *)(param_1 + 0x108) != '\0') {
      *(undefined1 *)(param_1 + 0x108) = 0;
    }
    fVar1 = *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(param_1 + 0x104);
    puVar6 = (undefined *)
             CONCAT22((short)((uint)puVar6 >> 0x10),
                      (ushort)(fVar1 < 0.2) << 8 | (ushort)NAN(fVar1) << 10 |
                      (ushort)(fVar1 == 0.2) << 0xe);
    if ((fVar1 < 0.2 == 0 && (fVar1 == 0.2) == 0) &&
       ((*(byte *)(*(int *)(param_1 + 0x18) + 200) & 1) != 0)) {
      iVar3 = *(int *)(param_1 + 0x260);
      *(undefined1 *)(param_1 + 0x100) = 0;
      puVar6 = (undefined *)0x0;
      if (iVar3 != 0) {
        *(undefined1 *)(iVar3 + 0x1809) = 1;
        return CONCAT31((int3)((uint)iVar3 >> 8),*(undefined1 *)(param_1 + 0x100));
      }
    }
  }
  return CONCAT31((int3)((uint)puVar6 >> 8),*(undefined1 *)(param_1 + 0x100));
}



undefined4 __fastcall FUN_101db3a0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100017e0();
  if (*(char *)(iVar1 + 0x11f) == '\0') {
    return 1;
  }
  if (((*(int *)(param_1 + 0x260) == 0) || (*(char *)(*(int *)(param_1 + 0x260) + 0x11f) == '\0'))
     || (iVar1 = thunk_FUN_101fa9c0(), iVar1 == 0)) {
    return 0;
  }
  return 1;
}



int __thiscall FUN_101db3e0(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  if (*(int *)(param_1 + 0x260) == 0) {
    return param_2;
  }
  piVar2 = (int *)FUN_1005dfa0();
  if (piVar2 == (int *)0x0) {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x260) + 0x130))();
    if ((iVar3 == 2) && (param_2 == 1)) {
      return 0x61c;
    }
  }
  else {
    iVar3 = (**(code **)(**(int **)(param_1 + 0x260) + 0x1c4))();
    fVar5 = (float10)FUN_101fb820();
    cVar1 = FUN_101da860();
    if ((cVar1 == '\0') ||
       (iVar4 = (**(code **)(**(int **)(param_1 + 0x260) + 0x130))(), iVar4 != 2)) {
      if ((*(float *)(DAT_105b342c + 0x2c) <= (float)(fVar5 + (float10)iVar3)) ||
         (iVar3 = (**(code **)(**(int **)(param_1 + 0x260) + 0x130))(), iVar3 != 2)) {
        if ((*(char *)((int)*(int **)(param_1 + 0x260) + 0x1b8d) != '\0') &&
           (iVar3 = (**(code **)(**(int **)(param_1 + 0x260) + 0x130))(), iVar3 == 2)) {
          if (param_2 == 1) {
            iVar3 = (**(code **)(*piVar2 + 0x584))(0x42c);
            return iVar3;
          }
          if (param_2 == 6) {
            iVar3 = (**(code **)(*piVar2 + 0x584))(0x42d);
            return iVar3;
          }
          if (param_2 == 10) {
            iVar3 = (**(code **)(*piVar2 + 0x584))(0x42e);
            return iVar3;
          }
        }
      }
      else {
        if (param_2 == 1) goto LAB_101db486;
        if (param_2 == 6) goto LAB_101db4ac;
        if (param_2 == 10) {
          iVar3 = (**(code **)(*piVar2 + 0x584))(0x42a);
          return iVar3;
        }
      }
    }
    else {
      if (param_2 == 1) {
LAB_101db486:
        iVar3 = (**(code **)(*piVar2 + 0x584))(0x427);
        return iVar3;
      }
      if ((param_2 == 6) || (param_2 == 10)) {
LAB_101db4ac:
        iVar3 = (**(code **)(*piVar2 + 0x584))(0x429);
        return iVar3;
      }
    }
    if (param_2 < 0x1e) {
      if (param_2 == 0x1d) {
switchD_101db5a2_caseD_1:
        iVar3 = (**(code **)(*piVar2 + 0x584))(param_2);
        return iVar3;
      }
      switch(param_2) {
      case 1:
      case 6:
      case 10:
      case 0xc:
        goto switchD_101db5a2_caseD_1;
      }
    }
    else if (param_2 < 0x428) {
      if ((param_2 == 0x427) || (param_2 == 0x2d)) goto switchD_101db5a2_caseD_1;
    }
    else if ((0x428 < param_2) && (param_2 < 0x42f)) goto switchD_101db5a2_caseD_1;
  }
  return param_2;
}



void __fastcall FUN_101db860(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (-1 < param_1[0x97]) {
    iVar3 = *param_1;
    uVar1 = FUN_1003a120(*(undefined4 *)(param_1[0x98] + 0x840));
    iVar2 = (**(code **)(iVar3 + 0x3c))(uVar1);
    iVar3 = *param_1;
    uVar1 = FUN_1003a120(param_1[0x97]);
    iVar3 = (**(code **)(iVar3 + 0x3c))(uVar1);
    FUN_100394c0(param_1[0x97]);
    *(undefined4 *)(param_1[0x98] + 0x120) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    if (((((*(int *)(DAT_105a58b4 + 0x30) != 0) && (iVar2 != 6)) && (iVar2 != 10)) && (iVar2 != 0xc)
        ) || (((iVar3 != 6 && (iVar3 != 10)) && (iVar3 != 0xc)))) {
      FUN_10035010(0);
    }
    iVar3 = param_1[0x98];
    if (*(int *)(iVar3 + 0x8d0) == 0) {
      iVar2 = (**(code **)(*(int *)(iVar3 + 4) + 0x20))();
      if (iVar2 != 0) {
        FUN_10036090();
      }
    }
    if ((*(int **)(iVar3 + 0x8d0) != (int *)0x0) && (**(int **)(iVar3 + 0x8d0) != 0)) {
      iVar3 = FUN_10164c80();
      if (param_1[0x97] < iVar3) {
        FUN_10039c50();
      }
    }
    FUN_10035420();
    FUN_1004c390();
    param_1[0x97] = -1;
  }
  return;
}



void __thiscall FUN_101db980(int param_1,undefined4 param_2)

{
  float fVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  undefined **local_cc;
  float fStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [4];
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float afStack_a4 [5];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [44];
  float fStack_48;
  
  FUN_10010a80(param_2);
  if (*(int *)(param_1 + 0x260) == 0) {
    return;
  }
  FUN_1000e930(&local_cc);
  fStack_100 = fStack_d0 * fStack_d0 + (float)local_cc * (float)local_cc;
  afStack_a4[0] = SQRT(fStack_100);
  afStack_a4[1] = 0.0;
  afStack_a4[2] = 0.0;
  afStack_a4[3] = 0.0;
  fVar9 = (float10)(**(code **)(**(int **)(param_1 + 0x260) + 0x4f4))();
  fStack_100 = (float)fVar9;
  fStack_104 = *(float *)(param_1 + 0x88);
  piVar3 = (int *)FUN_100017e0();
  if ((((piVar3 != (int *)0x0) && (cVar2 = (**(code **)(*piVar3 + 0x220))(), cVar2 != '\0')) &&
      (piVar3[0x3ad] == *(int *)(PTR_DAT_10503500 + 4))) && ((char)piVar3[0x3ac] != '\0')) {
    fVar9 = (float10)FUN_1000e950(fStack_104);
    fStack_104 = (float)fVar9;
  }
  uVar4 = FUN_100017e0(*(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x124),
                       afStack_a4[0],fStack_100,fStack_104,param_1 + 0x234);
  FUN_101dafc0(uVar4);
  fVar9 = (float10)(**(code **)(**(int **)(param_1 + 0x260) + 0x4f0))();
  uVar4 = FUN_100017e0(*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 300),afStack_a4[0]
                       ,(float)fVar9,fStack_104,param_1 + 0x23c);
  FUN_101dafc0(uVar4);
  fVar9 = (float10)(**(code **)(**(int **)(param_1 + 0x260) + 0x4f8))();
  uVar4 = FUN_100017e0(*(undefined4 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x134),
                       afStack_a4[0],(float)fVar9,fStack_104,param_1 + 0x244);
  FUN_101dafc0(uVar4);
  if ((*(int *)(DAT_105a574c + 0x30) != 0) &&
     (iVar5 = (**(code **)(**(int **)(param_1 + 0x260) + 0x130))(), iVar5 == 2)) {
    pfVar8 = (float *)(PTR_DAT_10503500 + 0xc);
    if (*(float *)(param_1 + 0x148) + 0.1 < *pfVar8) {
      fVar11 = 1.0 / (*pfVar8 - *(float *)(param_1 + 0x148));
      *(float *)(param_1 + 0x158) = fVar11 * (fStack_d0 - *(float *)(param_1 + 0x14c));
      *(float *)(param_1 + 0x15c) = ((float)local_cc - *(float *)(param_1 + 0x150)) * fVar11;
      *(float *)(param_1 + 0x160) = fVar11 * (fStack_c8 - *(float *)(param_1 + 0x154));
      *(float *)(param_1 + 0x148) = *pfVar8;
      *(float *)(param_1 + 0x14c) = fStack_d0;
      *(undefined ***)(param_1 + 0x150) = local_cc;
      *(float *)(param_1 + 0x154) = fStack_c8;
    }
    fStack_f8 = 0.0;
    fStack_f4 = *(float *)(param_1 + 0x58);
    fStack_f0 = 0.0;
    FUN_1034ac50(&fStack_f8,&fStack_ec,&fStack_dc,0);
    fStack_104 = (*(float *)(param_1 + 0x158) * fStack_ec +
                 *(float *)(param_1 + 0x160) * fStack_e4 + *(float *)(param_1 + 0x15c) * fStack_e8)
                 * 0.35;
    fStack_fc = (fStack_dc * *(float *)(param_1 + 0x158) +
                *(float *)(param_1 + 0x160) * fStack_d4 + *(float *)(param_1 + 0x15c) * fStack_d8) *
                0.35;
    if (fStack_104 <= 45.0) {
      if (fStack_104 < -45.0) {
        fStack_104 = -45.0;
      }
    }
    else {
      fStack_104 = 45.0;
    }
    if (fStack_fc <= 45.0) {
      if (fStack_fc < -45.0) {
        fStack_fc = -45.0;
      }
    }
    else {
      fStack_fc = 45.0;
    }
    fVar9 = (float10)FUN_10037c30(*(undefined4 *)(param_1 + 0x3c));
    fStack_100 = (float)(fVar9 * (float10)90.0 - (float10)45.0);
    fVar9 = (float10)FUN_10037c30(*(undefined4 *)(param_1 + 0x40));
    fStack_e0 = (float)(fVar9 * (float10)90.0 - (float10)45.0);
    FUN_10035170(param_2,*(undefined4 *)(param_1 + 0x3c),fStack_104 * 0.1 + fStack_100 * 0.9);
    FUN_10035170(param_2,*(undefined4 *)(param_1 + 0x40),fStack_fc * 0.1 + fStack_e0 * 0.9);
  }
  iVar5 = *(int *)(param_1 + 0x9c);
  if (0x4dc < iVar5) {
    if ((iVar5 != 0x4f3) && (iVar5 != 0x4f7)) {
      return;
    }
    piVar3 = *(int **)(param_1 + 0x260);
    iVar5 = FUN_101daec0();
    if (iVar5 == 0) {
      return;
    }
    if (*(int *)(param_1 + 0x138) < 0) {
      return;
    }
    pfVar8 = (float *)(**(code **)(*piVar3 + 0x2c))();
    pfVar7 = (float *)FUN_1020e520(afStack_a4,0);
    fStack_ec = *pfVar7 - *pfVar8;
    fStack_e8 = pfVar7[1] - pfVar8[1];
    fStack_e4 = pfVar7[2] - pfVar8[2];
    iVar5 = (**(code **)(*DAT_1054c5f8 + 0x78))();
    fStack_e4 = *(float *)(iVar5 + 8) * 0.5 + fStack_e4;
    FUN_1034a2e0(&fStack_ec);
    FUN_1000f1a0(*(undefined4 *)(param_1 + 0x138),fStack_e4);
    return;
  }
  if (iVar5 < 0x4db) {
    if (iVar5 < 0x4d4) {
      if (iVar5 != 0x4d3) {
        if (iVar5 < 0x21) {
          return;
        }
        if (0x22 < iVar5) {
          return;
        }
        piVar3 = *(int **)(param_1 + 0x260);
        pfVar8 = (float *)FUN_101da830(auStack_78);
        fStack_f8 = -*pfVar8;
        fStack_f4 = -pfVar8[1];
        fStack_f0 = -pfVar8[2];
        pfVar8 = (float *)(**(code **)(*piVar3 + 0x2c))();
        fStack_ec = *pfVar8;
        fStack_e8 = pfVar8[1];
        fStack_e4 = pfVar8[2];
        fStack_f8 = fStack_ec + fStack_f8 * 64.0;
        fStack_f4 = fStack_e8 + fStack_f4 * 64.0;
        fStack_f0 = fStack_f0 * 64.0 + fStack_e4;
        pfVar8 = (float *)(**(code **)(**(int **)(param_1 + 0x260) + 0x47c))(auStack_90);
        fStack_b4 = *pfVar8 + 1.0;
        fStack_b0 = pfVar8[1] + 1.0;
        fStack_ac = pfVar8[2];
        pfVar8 = (float *)(**(code **)(**(int **)(param_1 + 0x260) + 0x480))(auStack_88);
        fVar1 = fStack_ec;
        fStack_e4 = *pfVar8 - 1.0;
        fStack_e0 = pfVar8[1] - 1.0;
        fVar11 = (pfVar8[2] + fStack_ec) - 1.0;
        fStack_dc = 1.0;
        fStack_104 = fVar11;
        if ((!NAN(fStack_ec) && !NAN(fVar11)) && fStack_ec < fVar11 != (fStack_ec == fVar11)) {
          do {
            fStack_f8 = fStack_104;
            fStack_ec = fStack_104;
            FUN_1016d2c0(0,0,0);
            local_cc = &PTR_FUN_103cf7f0;
            uVar6 = (**(code **)(**(int **)(param_1 + 0x260) + 0x42c))(0,&local_cc,auStack_74);
            FUN_1001a030(&fStack_f4,&fStack_100,auStack_b8,&fStack_e4,uVar6 & 0xfffcffff);
            if ((fStack_48 < 1.0) && (cVar2 = FUN_101db110(auStack_74), cVar2 != '\0')) break;
            fStack_104 = fStack_104 - 1.0;
          } while ((!NAN(fVar1) && !NAN(fStack_104)) && fVar1 < fStack_104 != (fVar1 == fStack_104))
          ;
        }
        if (*(int *)(param_1 + 0x13c) < 0) {
          return;
        }
        FUN_1000f1a0(*(int *)(param_1 + 0x13c),(fVar11 - fStack_104) / (fVar11 - fVar1));
        return;
      }
    }
    else if (iVar5 != 0x4d9) {
      return;
    }
  }
  FUN_1000e930(&fStack_f8);
  fStack_e4 = fStack_f8 * fStack_f8 + fStack_fc * fStack_fc;
  fVar10 = (float10)600.0;
  fStack_c8 = SQRT(fStack_e4);
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  fVar9 = (float10)10.0;
  if ((float10)fStack_c8 <= fVar10) {
    fStack_c8 = SQRT(fStack_e4);
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0;
    if (fVar9 <= (float10)fStack_c8) {
      fVar9 = (float10)FUN_100e33a0();
      fVar11 = (float)fVar9;
    }
    else {
      fVar11 = (float)fVar9;
    }
  }
  else {
    fVar11 = (float)fVar10;
    fVar9 = fVar10;
  }
  fVar9 = (float10)FUN_10034630((float)fVar9,0x41200000,0x44160000,0x443b8000,0x43af0000);
  fVar9 = (float10)FUN_10034630(fStack_f4,(float)(fVar9 * (float10)-1.0),(float)fVar9,0,0x3f800000);
  if (fVar11 <= 600.0) {
    fVar1 = 0.0;
    if (0.0 <= fVar11) goto LAB_101dc09b;
  }
  else {
    fVar1 = 600.0;
  }
  fVar11 = fVar1;
LAB_101dc09b:
  FUN_1000f1a0(*(undefined4 *)(param_1 + 0x140),(float)((float10)1 - fVar9));
  fVar9 = (float10)FUN_10034630(fVar11,0,0x43fa0000,0,0x3f800000);
  FUN_1000f1a0(*(undefined4 *)(param_1 + 0x144),(float)fVar9);
  return;
}



void __fastcall FUN_101dc1d0(int *param_1)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float local_2c [2];
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  
  FUN_1000e930(local_2c);
  fStack_24 = SQRT(fStack_30 * fStack_30 + local_2c[0] * local_2c[0]);
  fStack_20 = 0.0;
  fStack_1c = 0.0;
  uStack_18 = 0;
  bVar4 = fStack_24 <= 0.5;
  iVar5 = param_1[0xe];
  *(undefined1 *)(param_1 + 0xe) = 0;
  fVar11 = (float10)FUN_1034cd90((float)param_1[0x16] - (float)param_1[8]);
  if (fVar11 <= (float10)(float)param_1[2]) {
    if (fVar11 < (float10)(float)param_1[3]) {
      fVar1 = (float)param_1[8] + (float)param_1[3];
      goto LAB_101dc261;
    }
  }
  else {
    fVar1 = (float)param_1[8] + (float)param_1[2];
LAB_101dc261:
    param_1[0x16] = (int)fVar1;
  }
  iVar7 = param_1[0x98];
  if (*(char *)(iVar7 + 0x11c) == '\t') {
    fStack_3c = *(float *)(iVar7 + 0x111c);
    fStack_38 = *(float *)(iVar7 + 0x1120);
    fStack_24 = -fStack_3c;
    fStack_34 = *(float *)(iVar7 + 0x1124);
    fStack_20 = -fStack_38;
    fStack_1c = -fStack_34;
    FUN_1034ad20(&fStack_24,&fStack_3c);
    fVar11 = (float10)FUN_1034cd90(fStack_38);
    param_1[0xd] = (int)(float)fVar11;
    return;
  }
  iVar7 = FUN_1020f7c0();
  if (iVar7 != 0) {
    piVar8 = (int *)FUN_1020f7c0();
    pfVar9 = (float *)(**(code **)(*(int *)param_1[0x98] + 0x2c))();
    pfVar10 = (float *)(**(code **)(*piVar8 + 0x2c))();
    fStack_3c = *pfVar10 - *pfVar9;
    fStack_38 = pfVar10[1] - pfVar9[1];
    fStack_34 = pfVar10[2] - pfVar9[2];
    FUN_1034a2e0(&fStack_3c);
    FUN_1034ad20(&fStack_3c,&fStack_24);
    fVar11 = (float10)FUN_1034cd90(fStack_20);
    param_1[0xd] = (int)(float)fVar11;
    return;
  }
  iVar7 = param_1[0x27];
  cVar6 = FUN_101fc490(3);
  if ((cVar6 != '\0') && (iVar7 == 0x4da)) {
    iVar5 = param_1[0x98];
    fStack_3c = *(float *)(iVar5 + 0x111c);
    fStack_38 = *(float *)(iVar5 + 0x1120);
    fStack_24 = -fStack_3c;
    fStack_34 = *(float *)(iVar5 + 0x1124);
    fStack_20 = -fStack_38;
    fStack_1c = -fStack_34;
    FUN_1034ad20(&fStack_24,&fStack_3c);
    fVar11 = (float10)FUN_1034cd90(fStack_38);
    param_1[0xd] = (int)(float)fVar11;
    return;
  }
  cVar6 = FUN_1020e8a0();
  if (cVar6 != '\0') {
    param_1[0xd] = *(int *)(param_1[0x98] + 0x190c);
    return;
  }
  if ((char)param_1[0x17] == '\0') {
    *(undefined1 *)(param_1 + 0x17) = 1;
    param_1[0x16] = param_1[8];
    param_1[0xd] = param_1[8];
    param_1[0x1a] = 0;
    goto LAB_101dc53d;
  }
  if (bVar4) {
    if ((*(float *)(PTR_DAT_10503500 + 0xc) - (float)param_1[0x1a] <=
         *(float *)(DAT_10539edc + 0x2c)) || ((float)param_1[8] == (float)param_1[0xd]))
    goto LAB_101dc53d;
    fVar1 = (float)param_1[8];
  }
  else {
    fVar1 = (float)param_1[0xd];
    fVar11 = (float10)fpatan((float10)local_2c[0],(float10)fStack_30);
    fVar11 = fVar11 * (float10)57.29578;
    param_1[0xd] = (int)(float)fVar11;
    fVar14 = (float10)(float)param_1[8] * (float10)0.017453292;
    fVar12 = (float10)fcos(fVar14);
    fVar14 = (float10)fsin(fVar14);
    fVar15 = fVar11 * (float10)0.017453292;
    fVar13 = (float10)fcos(fVar15);
    fVar15 = (float10)fsin(fVar15);
    fVar2 = (float)(fVar15 * fVar14 + fVar13 * fVar12);
    fVar11 = (float10)FUN_1034cd90((float)(fVar11 - (float10)fVar1));
    if ((char)iVar5 != '\0') {
      fVar11 = (float10)FUN_1034cd90((float)param_1[0xd] + 180.0);
      fVar11 = (float10)FUN_1034cd90((float)(fVar11 - (float10)fVar1));
    }
    if (0.2 <= fVar2) {
LAB_101dc4f5:
      if (-0.5 <= fVar2) {
        *(undefined1 *)(param_1 + 0xe) = 0;
        goto LAB_101dc53d;
      }
    }
    else if ((char)iVar5 == '\0') {
      if (ABS(fVar11) <= (float10)175.0) goto LAB_101dc4f5;
    }
    else if ((float10)90.0 <= ABS(fVar11)) goto LAB_101dc4f5;
    *(undefined1 *)(param_1 + 0xe) = 1;
    fVar1 = (float)param_1[0xd] + 180.0;
  }
  param_1[0xd] = (int)fVar1;
LAB_101dc53d:
  fVar11 = (float10)FUN_1034cd90((float)param_1[0xd] - (float)param_1[8]);
  if ((float10)(float)param_1[2] < fVar11) {
    pcVar3 = *(code **)(*param_1 + 0x4c);
    param_1[0xd] = (int)((float)param_1[8] + (float)param_1[2]);
    (*pcVar3)();
    return;
  }
  if (fVar11 < (float10)(float)param_1[3]) {
    pcVar3 = *(code **)(*param_1 + 0x4c);
    param_1[0xd] = (int)((float)param_1[8] + (float)param_1[3]);
    (*pcVar3)();
  }
  return;
}



void __fastcall FUN_101dc5a0(int param_1)

{
  if (-1 < *(int *)(param_1 + 0x50)) {
    FUN_1000f1a0(*(int *)(param_1 + 0x50),0x3f000000);
  }
  if (-1 < *(int *)(param_1 + 0x48)) {
    FUN_1000f1a0(*(int *)(param_1 + 0x48),0x3f000000);
  }
  return;
}



void __fastcall FUN_101dc5f0(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 uVar10;
  int *piVar11;
  float10 fVar12;
  undefined1 *puVar13;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [4];
  float fStack_8;
  
  if (*(int *)(param_1 + 0x260) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x9c) == 0x4b0) {
    FUN_101dc5a0();
  }
  uVar3 = *(uint *)(*(int *)(param_1 + 0x260) + 0x1c74);
  if ((((uVar3 != 0xffffffff) &&
       (piVar11 = (int *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4), piVar11 != (int *)0x0)) &&
      (piVar11[1] == uVar3 >> 0xc)) && (*piVar11 != 0)) {
    FUN_101dc5a0();
    uVar3 = *(uint *)(*(int *)(param_1 + 0x260) + 0x1c74);
    if (((uVar3 == 0xffffffff) ||
        (puVar1 = (undefined4 *)(PTR_DAT_10503b80 + (uVar3 & 0xfff) * 0x10 + 4),
        puVar1 == (undefined4 *)0x0)) || (puVar1[1] != uVar3 >> 0xc)) {
      piVar11 = (int *)0x0;
    }
    else {
      piVar11 = (int *)*puVar1;
    }
    iVar6 = (**(code **)(*piVar11 + 0x30))();
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar6 + 4);
    FUN_101da9b0(0,0);
  }
  piVar11 = *(int **)(param_1 + 0x260);
  if ((*(char *)((int)piVar11 + 0x11f) == '\0') && (*(char *)((int)piVar11 + 0x1b7d) != '\0')) {
    if ((char)piVar11[0x894] == '\0') {
      FUN_1000ee90();
      return;
    }
  }
  else if ((char)piVar11[0x894] == '\0') {
    iVar6 = FUN_101daf40();
    if (iVar6 != 0) {
      piVar7 = (int *)FUN_101daf40();
      pfVar8 = (float *)(**(code **)(*piVar11 + 0x2c))();
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x2c))();
      fStack_18 = *pfVar9 - *pfVar8;
      fStack_14 = pfVar9[1] - pfVar8[1];
      fStack_10 = pfVar9[2] - pfVar8[2];
      FUN_1034ad20(&fStack_18,auStack_c);
LAB_101dc7ae:
      *(float *)(param_1 + 0x20) = fStack_8;
      FUN_101da9b0(*(undefined4 *)(param_1 + 8),0x43870000);
      return;
    }
    cVar5 = FUN_1020e4b0();
    if (cVar5 == '\0') {
      cVar5 = FUN_1020e460();
      if (cVar5 != '\0') {
        FUN_101dc5a0();
        return;
      }
      iVar6 = *(int *)(param_1 + 0x9c);
      if ((((iVar6 == 0x47a) || (iVar6 == 0x479)) || (iVar6 == 0x47b)) || (iVar6 == 0x47c)) {
        FUN_101dc5a0();
        iVar6 = FUN_1020f6d0();
        if (iVar6 != 0) {
          pfVar8 = (float *)FUN_1020f6d0();
          fStack_18 = *pfVar8;
          fStack_14 = pfVar8[1];
          fStack_10 = pfVar8[2];
          FUN_1034ad20(&fStack_18,auStack_c);
          iVar6 = *(int *)(param_1 + 0x9c);
          *(float *)(param_1 + 0x20) = fStack_8;
          if (iVar6 == 0x47a) {
            *(float *)(param_1 + 0x20) = fStack_8 + 180.0;
          }
          else if (iVar6 == 0x47b) {
            *(float *)(param_1 + 0x20) = fStack_8 - 90.0;
          }
          else if (iVar6 == 0x47c) {
            *(float *)(param_1 + 0x20) = fStack_8 + 90.0;
          }
          fVar12 = (float10)FUN_1034cd90(*(undefined4 *)(param_1 + 0x20));
          *(float *)(param_1 + 0x20) = (float)fVar12;
          FUN_101da9b0(0,0x43870000);
        }
      }
      else {
        cVar5 = FUN_101fc490(5);
        if ((cVar5 == '\0') ||
           ((*(int *)(param_1 + 0x9c) != 0x504 && (*(int *)(param_1 + 0x9c) != 0x505)))) {
          if (*(char *)(*(int *)(param_1 + 0x260) + 0x18c2) != '\0') {
            fVar2 = *(float *)(param_1 + 0x24);
            if (180.0 < fVar2) {
              fVar2 = fVar2 - 360.0;
            }
            fVar4 = 90.0;
            if ((90.0 < fVar2) || (fVar4 = -90.0, fVar2 < -90.0)) {
              fVar2 = fVar4;
            }
            FUN_1000f820(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),fVar2,
                         0x40400000);
            uVar10 = 0x40400000;
            fVar12 = (float10)FUN_1034cd90(*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x58),
                                           0x40400000);
            FUN_1000f820(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54),
                         (float)fVar12,uVar10);
          }
          FUN_1000ee90();
          return;
        }
      }
    }
    else {
      piVar11 = *(int **)(param_1 + 0x260);
      piVar7 = (int *)FUN_101daf80();
      if (piVar7 != (int *)0x0) {
        uVar10 = (**(code **)(*piVar11 + 0x2c))();
        puVar13 = auStack_c;
        (**(code **)(*piVar7 + 0x2c))(puVar13,uVar10);
        FUN_1000e630(puVar13,uVar10);
        FUN_1034ad20(auStack_c,&fStack_18);
        fStack_8 = fStack_14;
        goto LAB_101dc7ae;
      }
    }
    return;
  }
  FUN_101dc5a0();
  iVar6 = *(int *)(param_1 + 0x260);
  fStack_18 = DAT_105ebd0c - *(float *)(iVar6 + 0x2280);
  fStack_14 = DAT_105ebd10 - *(float *)(iVar6 + 0x2284);
  fStack_10 = DAT_105ebd14 - *(float *)(iVar6 + 0x2288);
  FUN_1034ad20(&fStack_18,auStack_c);
  *(float *)(param_1 + 0x20) = fStack_8;
  FUN_101da9b0(*(undefined4 *)(param_1 + 8),0x43870000);
  return;
}



void __fastcall FUN_101dca10(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_1000f1f0();
  iVar1 = FUN_100017e0();
  if (*(int *)(iVar1 + 0x8d0) == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x8d0);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10036fa0(piVar3,"walk_x");
  iVar2 = *(int *)(iVar1 + 0x8d0);
  *(undefined4 *)(param_1 + 0x120) = uVar4;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x8d0);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10036fa0(piVar3,"walk_y");
  iVar2 = *(int *)(iVar1 + 0x8d0);
  *(undefined4 *)(param_1 + 0x124) = uVar4;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x8d0);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10036fa0(piVar3,"run_x");
  iVar2 = *(int *)(iVar1 + 0x8d0);
  *(undefined4 *)(param_1 + 0x128) = uVar4;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x8d0);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10036fa0(piVar3,"run_y");
  iVar2 = *(int *)(iVar1 + 0x8d0);
  *(undefined4 *)(param_1 + 300) = uVar4;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x8d0);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10036fa0(piVar3,"crouchwalk_x");
  iVar2 = *(int *)(iVar1 + 0x8d0);
  *(undefined4 *)(param_1 + 0x130) = uVar4;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x8d0);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10036fa0(piVar3,"crouchwalk_y");
  iVar2 = *(int *)(iVar1 + 0x8d0);
  *(undefined4 *)(param_1 + 0x134) = uVar4;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x8d0);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10036fa0(piVar3,"tongue_angle");
  iVar2 = *(int *)(iVar1 + 0x8d0);
  *(undefined4 *)(param_1 + 0x138) = uVar4;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x8d0);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10036fa0(piVar3,"dismount");
  iVar2 = *(int *)(iVar1 + 0x8d0);
  *(undefined4 *)(param_1 + 0x13c) = uVar4;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x8d0);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10036fa0(piVar3,"vert_vel");
  iVar2 = *(int *)(iVar1 + 0x8d0);
  *(undefined4 *)(param_1 + 0x140) = uVar4;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 4) + 0x20))();
    if (iVar2 != 0) {
      FUN_10036090();
    }
  }
  piVar3 = *(int **)(iVar1 + 0x8d0);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) {
    piVar3 = (int *)0x0;
  }
  uVar4 = FUN_10036fa0(piVar3,"horiz_vel");
  *(undefined4 *)(param_1 + 0x144) = uVar4;
  return;
}



ushort __fastcall FUN_101dccd0(int param_1)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  ushort in_AX;
  float10 fVar4;
  
  iVar2 = *(int *)(param_1 + 0x260);
  if ((((iVar2 != 0) && (*(char *)(iVar2 + 0x11f) == '\0')) && (*(char *)(iVar2 + 0x1b7d) != '\0'))
     && (*(char *)(iVar2 + 0x1c60) == '\0')) {
    in_AX = FUN_1015d010();
    if ((char)in_AX == '\0') {
      fVar1 = *(float *)(param_1 + 0x110);
      in_AX = (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 0.0) << 0xe;
      if (0.0 < fVar1) {
        fVar4 = (float10)FUN_100d51e0();
        fVar4 = fVar4 - (float10)*(float *)(param_1 + 0x110);
        fVar3 = (float10)1.0;
        in_AX = (ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                (ushort)(fVar4 == fVar3) << 0xe;
        if (fVar4 >= fVar3 && (fVar4 == fVar3) == 0) {
          return CONCAT11((char)(in_AX >> 8),1);
        }
      }
    }
  }
  return in_AX & 0xff00;
}



int __thiscall FUN_101dcda0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  if (*(int *)(DAT_105a586c + 0x30) != 0) {
    iVar2 = *(int *)(param_1 + 0x18);
    if ((*(int *)(iVar2 + 0x8d0) == 0) &&
       (iVar1 = (**(code **)(*(int *)(iVar2 + 4) + 0x20))(), iVar1 != 0)) {
      FUN_10036090();
    }
    if ((*(int **)(iVar2 + 0x8d0) != (int *)0x0) && (**(int **)(iVar2 + 0x8d0) != 0)) {
      iVar1 = 0;
      iVar2 = FUN_10164ca0();
      if (0 < iVar2) {
        do {
          piVar3 = (int *)FUN_10165860();
          iVar2 = *piVar3;
          fVar4 = (float10)FUN_10037c30();
          FUN_1000f060(param_1,param_2,"pose_param %s: %.2f",iVar2 + (int)piVar3,(double)fVar4);
          param_2 = param_2 + 1;
          iVar1 = iVar1 + 1;
          iVar2 = FUN_10164ca0();
        } while (iVar1 < iVar2);
      }
    }
  }
  iVar2 = FUN_1000fb00();
  FUN_1000f060(param_1,iVar2,
               "walk_x: %.2f, walk_y: %.2f, run_x: %.2f, run_y: %.2f, crouchwalk_x: %.2f, crouchwalk_y: %.2f"
               ,(double)*(float *)(param_1 + 0x234),(double)*(float *)(param_1 + 0x238),
               (double)*(float *)(param_1 + 0x23c),(double)*(float *)(param_1 + 0x240),
               (double)*(float *)(param_1 + 0x244),(double)*(float *)(param_1 + 0x248));
  return iVar2 + 1;
}



undefined4 * __thiscall FUN_101dceb0(undefined4 *param_1,int param_2)

{
  float *pfVar1;
  
  if (param_2 != 0) {
    param_1[1] = &DAT_10423d4c;
    param_1[0x3f] = &DAT_10423d44;
    param_1[0x9b] = &PTR_LAB_103c533c;
  }
  FUN_10011790(0);
  param_1[0x3e] = &PTR_LAB_10423b50;
  *(undefined ***)(*(int *)(param_1[0x3f] + 4) + 0xfc + (int)param_1) = &PTR_LAB_10423b38;
  *param_1 = &PTR_FUN_10423ccc;
  param_1[0x3e] = &PTR_FUN_10423c90;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = &PTR_LAB_10423c78;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x268;
  param_1[0x43] = &PTR_LAB_1041e9cc;
  param_1[0x44] = 0xbf800000;
  (**(code **)(param_1[0x43] + 4))(param_1 + 0x44);
  param_1[0x45] = &PTR_LAB_103c5604;
  param_1[0x46] = 0;
  (**(code **)(param_1[0x45] + 4))(param_1 + 0x46);
  param_1[0x47] = 0xbf800000;
  (**(code **)(param_1[0x45] + 4))(param_1 + 0x47);
  param_1[0x5a] = &PTR_LAB_103c5604;
  param_1[0x5b] = 0;
  (**(code **)(param_1[0x5a] + 4))(param_1 + 0x5b);
  param_1[0x5c] = 0xbf800000;
  (**(code **)(param_1[0x5a] + 4))(param_1 + 0x5c);
  param_1[0x6f] = &PTR_LAB_103c5604;
  param_1[0x70] = 0;
  (**(code **)(param_1[0x6f] + 4))(param_1 + 0x70);
  param_1[0x71] = 0xbf800000;
  (**(code **)(param_1[0x6f] + 4))(param_1 + 0x71);
  param_1[0x7c] = &PTR_LAB_103c5604;
  param_1[0x7d] = 0;
  (**(code **)(param_1[0x7c] + 4))(param_1 + 0x7d);
  param_1[0x7e] = 0xbf800000;
  (**(code **)(param_1[0x7c] + 4))(param_1 + 0x7e);
  param_1[0x82] = &PTR_LAB_103c5604;
  param_1[0x83] = 0;
  (**(code **)(param_1[0x82] + 4))(param_1 + 0x83);
  param_1[0x84] = 0xbf800000;
  (**(code **)(param_1[0x82] + 4))(param_1 + 0x84);
  param_1[0x8a] = &PTR_LAB_103c5604;
  param_1[0x8b] = 0;
  (**(code **)(param_1[0x8a] + 4))(param_1 + 0x8b);
  param_1[0x8c] = 0xbf800000;
  (**(code **)(param_1[0x8a] + 4))(param_1 + 0x8c);
  param_1[0x72] = 0x3f800000;
  pfVar1 = (float *)(param_1 + 0x71);
  param_1[0x41] = 0;
  param_1[6] = 0;
  param_1[0x61] = 0;
  *(undefined1 *)((int)param_1 + 0x10a) = 0;
  param_1[99] = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  param_1[0x65] = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  param_1[0x67] = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  param_1[0x69] = 0;
  *(undefined1 *)((int)param_1 + 0x109) = 0;
  param_1[0x6d] = 0;
  *(undefined1 *)(param_1 + 0x62) = 0;
  param_1[100] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x66) = 0;
  param_1[0x68] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  param_1[0x6b] = 0xffffffff;
  param_1[0x6e] = 0x23;
  if (*pfVar1 != -1.0) {
    (**(code **)(param_1[0x6f] + 4))(pfVar1);
    *pfVar1 = -1.0;
  }
  param_1[0x7a] = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  param_1[0x80] = 0;
  param_1[0x7b] = 0xffffffff;
  param_1[0x86] = 0;
  *(undefined1 *)((int)param_1 + 0x1fd) = 0;
  param_1[0x75] = 0;
  param_1[0x81] = 0xffffffff;
  param_1[0x89] = 0;
  *(undefined1 *)(param_1 + 0x85) = 0;
  param_1[0x87] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x1d2) = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  *(undefined1 *)((int)param_1 + 0x1d1) = 0;
  param_1[0x76] = 0xffffffff;
  param_1[0x77] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x97] = 0xffffffff;
  param_1[0x52] = 0;
  param_1[0x48] = 0xffffffff;
  param_1[0x49] = 0xffffffff;
  param_1[0x4a] = 0xffffffff;
  param_1[0x4b] = 0xffffffff;
  param_1[0x4c] = 0xffffffff;
  param_1[0x4d] = 0xffffffff;
  param_1[0x4e] = 0xffffffff;
  param_1[0x4f] = 0xffffffff;
  param_1[0x50] = 0xffffffff;
  param_1[0x51] = 0xffffffff;
  param_1[0x5f] = 0x7fc00000;
  param_1[0x5e] = 0x7fc00000;
  param_1[0x5d] = 0x7fc00000;
  return param_1;
}



uint __fastcall FUN_101dd350(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x1c68);
  uVar3 = uVar2;
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (uVar3 = uVar2 >> 0xc, piVar1[1] != uVar3)) {
    return uVar3 & 0xffffff00;
  }
  return CONCAT31((uint3)(uVar2 >> 0x14),*piVar1 != 0);
}



uint __fastcall FUN_101dd3c0(int param_1)

{
  int iVar1;
  char cVar2;
  uint in_EAX;
  
  iVar1 = *(int *)(param_1 + 0x260);
  if ((iVar1 != 0) &&
     (((*(char *)(iVar1 + 0x11f) != '\0' || (*(char *)(iVar1 + 0x1b7d) == '\0')) &&
      (*(char *)(iVar1 + 0x11c) != '\t')))) {
    in_EAX = FUN_1015d010();
    if ((char)in_EAX == '\0') {
      in_EAX = FUN_100358c0();
      if ((char)in_EAX == '\0') {
        cVar2 = FUN_101fc490(3);
        if (cVar2 != '\0') {
          in_EAX = FUN_1020e620();
          if (((char)in_EAX != '\0') && (*(int *)(param_1 + 0x9c) == 0x4da)) goto LAB_101dd3ce;
        }
        in_EAX = *(uint *)(param_1 + 0x260);
        if (*(int *)(in_EAX + 0x1828) == 0) {
          return CONCAT31((int3)(in_EAX >> 8),*(char *)(in_EAX + 0x1b8f) == '\0');
        }
      }
    }
  }
LAB_101dd3ce:
  return in_EAX & 0xffffff00;
}



void __thiscall FUN_101dd450(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  
  iVar1 = *(int *)(param_1 + 0x260);
  if (((0.0 < *(float *)(iVar1 + 0x1838)) &&
      (*(float *)(iVar1 + 0x1838) < *(float *)(PTR_DAT_10503500 + 0xc))) &&
     (fVar2 = *(float *)(PTR_DAT_10503500 + 0xc) - *(float *)(iVar1 + 0x1838), fVar2 < 1.4)) {
    if (0.2 <= fVar2) {
      fVar2 = 1.0;
    }
    else {
      fVar2 = fVar2 * 5.0;
    }
    fVar2 = fVar2 * -0.1 - (1.0 - fVar2) * 90.0;
    param_2[1] = fVar2;
    *param_2 = -fVar2;
    return;
  }
  param_2[1] = -90.0;
  *param_2 = 90.0;
  return;
}



undefined4 __thiscall FUN_101dd4f0(undefined4 param_1,byte param_2)

{
  FUN_10011680();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



float10 __fastcall FUN_101dd510(int param_1)

{
  float10 fVar1;
  
  if (0.0 < *(float *)(param_1 + 0x1bb8)) {
    fVar1 = (float10)FUN_100d51e0();
    return fVar1 - (float10)*(float *)(param_1 + 0x1bb8);
  }
  return (float10)99999.9;
}



undefined4 __fastcall FUN_101dd5b0(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x168) + 0x1c68);
  if ((((uVar1 != 0xffffffff) &&
       (piVar2 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar2 != (int *)0x0)) &&
      (uVar1 = uVar1 >> 0xc, piVar2[1] == uVar1)) && (*piVar2 != 0)) {
LAB_101dd5eb:
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  piVar2 = (int *)FUN_1005dfa0();
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x5a8))();
    if ((iVar3 == 8) && (uVar1 = 0, (char)piVar2[0x31a] != '\0')) goto LAB_101dd5eb;
  }
  if (0.0 < *(float *)(param_1 + 0x24)) {
    fVar4 = (float10)FUN_100d51e0();
    if (fVar4 <= (float10)*(float *)(param_1 + 0x24)) {
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_101dd660(int param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  float local_10;
  undefined1 auStack_c [8];
  float fStack_4;
  
  local_10 = 1.0;
  if ((*(int *)(param_1 + 0x260) == 0) || (piVar2 = (int *)FUN_1005dfa0(), piVar2 == (int *)0x0)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x5a8))();
  }
  if ((*(int *)(param_1 + 0x164) != iVar3) &&
     ((*(int *)(param_1 + 0x164) = iVar3, *(float *)(param_1 + 0x11c) <= 0.0 ||
      (fVar5 = (float10)FUN_100d51e0(), (float10)*(float *)(param_1 + 0x11c) < fVar5)))) {
    FUN_100106f0(0x3e4ccccd);
  }
  iVar3 = *(int *)(param_1 + 0x260);
  if (iVar3 == 0) {
LAB_101dd7d0:
    cVar1 = FUN_101fc490(5);
    if (cVar1 == '\0') {
      cVar1 = FUN_101fb340(*(undefined4 *)(param_1 + 0x260));
      if (cVar1 != '\0') {
        iVar3 = FUN_1005e220();
        if (iVar3 == -1) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_1005e220();
        }
        iVar3 = (**(code **)(*(int *)PTR_DAT_10512fe4 + 0x6c))(uVar4);
        if ((iVar3 != 0) ||
           (cVar1 = (**(code **)(**(int **)(param_1 + 0x260) + 0x3a8))(), cVar1 != '\0'))
        goto LAB_101dd8af;
        uVar4 = *(undefined4 *)(DAT_105a58fc + 0x2c);
LAB_101dd921:
        param_2[1] = uVar4;
        uVar4 = 0x42b40000;
        goto LAB_101dd92e;
      }
LAB_101dd8af:
      cVar1 = FUN_101fc490(3);
      if ((cVar1 == '\0') || (cVar1 = FUN_1020e620(), cVar1 == '\0')) {
        fVar5 = (float10)FUN_1020f870();
        if (fVar5 == (float10)0.0) {
          cVar1 = FUN_101fc490(2);
          if (cVar1 != '\0') {
            FUN_101dd450(param_2);
            goto LAB_101dd930;
          }
          uVar4 = 0xc2b40000;
          goto LAB_101dd921;
        }
      }
      else if (*(int *)(param_1 + 0x9c) != 0x4da) goto LAB_101dd930;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x9c);
      if ((iVar3 != 0x504) && (iVar3 != 0x505)) {
        if ((iVar3 == 0x4e7) || (iVar3 == 0x4e6)) {
          param_2[1] = 0xbdcccccd;
          uVar4 = 0x3dcccccd;
        }
        else {
          cVar1 = FUN_1020e140(iVar3);
          if (cVar1 == '\0') {
            FUN_101dd450(param_2);
            goto LAB_101dd930;
          }
          param_2[1] = 0xc3340000;
          uVar4 = 0x43340000;
        }
        goto LAB_101dd92e;
      }
    }
LAB_101dd7b8:
    param_2[1] = 0xc3340000;
    uVar4 = 0x43340000;
  }
  else {
    if (*(char *)(iVar3 + 0x11c) == '\t') {
      param_2[1] = 0xc3340000;
      *param_2 = 0x43340000;
      FUN_1000e930(auStack_c);
      iVar3 = FUN_1005f430();
      if ((iVar3 == 0) || (cVar1 = FUN_1005e020(*(undefined4 *)(param_1 + 0x260)), cVar1 != '\0')) {
        local_10 = ABS(fStack_4) * 0.01;
      }
      else {
        local_10 = ABS(fStack_4 - *(float *)(iVar3 + 0x5ec)) * 0.01;
      }
      goto LAB_101dd930;
    }
    if (iVar3 == 0) goto LAB_101dd7d0;
    if ((*(char *)(iVar3 + 0x11f) != '\0') || (*(char *)(iVar3 + 0x1b7d) == '\0')) {
      if ((iVar3 == 0) || (cVar1 = FUN_1015d010(), cVar1 == '\0')) goto LAB_101dd7d0;
      goto LAB_101dd7b8;
    }
    *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    param_2[1] = -*(float *)(DAT_105a5944 + 0x2c);
    uVar4 = *(undefined4 *)(DAT_105a5944 + 0x2c);
  }
LAB_101dd92e:
  *param_2 = uVar4;
LAB_101dd930:
  iVar3 = FUN_1020f760();
  if (((iVar3 != 0) && (iVar3 = *(int *)(param_1 + 0x260), 0.0 < *(float *)(iVar3 + 0x1bb8))) &&
     (fVar5 = (float10)FUN_100d51e0(), fVar5 - (float10)*(float *)(iVar3 + 0x1bb8) < (float10)0.3))
  {
    local_10 = *(float *)(DAT_105a5794 + 0x2c);
  }
  iVar3 = FUN_100017e0();
  *(float *)(iVar3 + 0x600) = local_10;
  FUN_101db2c0();
  return;
}



void __thiscall FUN_101ddab0(int param_1,undefined4 param_2)

{
  int iVar1;
  float10 fVar2;
  
  if ((((*(char *)(param_1 + 0x1d0) != '\0') || (*(char *)(param_1 + 0x1d2) != '\0')) ||
      (*(char *)(param_1 + 0x1d1) != '\0')) &&
     (*(int *)(param_1 + 0x1e0) != *(int *)(param_1 + 0x9c))) {
    *(int *)(param_1 + 0x1e0) = *(int *)(param_1 + 0x9c);
    if (*(char *)(param_1 + 0x1d0) == '\0') {
      if (*(char *)(param_1 + 0x1d1) == '\0') {
        iVar1 = FUN_101dab50();
      }
      else {
        iVar1 = FUN_101daac0();
      }
    }
    else {
      iVar1 = FUN_101daac0();
    }
    if ((0 < iVar1) && (iVar1 != *(int *)(param_1 + 0x1d8))) {
      *(int *)(param_1 + 0x1d8) = iVar1;
    }
  }
  if (*(char *)(param_1 + 0x1d0) == '\0') {
    if (*(char *)(param_1 + 0x1d1) == '\0') {
      if ((*(char *)(param_1 + 0x1d2) != '\0') && (-1 < *(int *)(param_1 + 0x1d8))) {
        fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x2f0))
                                   (param_2,*(int *)(param_1 + 0x1d8));
        fVar2 = fVar2 * (float10)*(float *)(PTR_DAT_10503500 + 0x10) +
                (float10)*(float *)(param_1 + 0x1d4);
        *(float *)(param_1 + 0x1d4) = (float)fVar2;
        if ((float10)1 < fVar2) {
          *(undefined1 *)(param_1 + 0x1d2) = 0;
          *(undefined4 *)(param_1 + 0x1d8) = 0;
          return;
        }
      }
    }
    else if (-1 < *(int *)(param_1 + 0x1d8)) {
      fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x2f0))
                                 (param_2,*(int *)(param_1 + 0x1d8));
      fVar2 = fVar2 * (float10)*(float *)(PTR_DAT_10503500 + 0x10) +
              (float10)*(float *)(param_1 + 0x1d4);
      *(float *)(param_1 + 0x1d4) = (float)fVar2;
      if ((float10)1 < fVar2) {
        *(undefined4 *)(param_1 + 0x1d4) = 0;
        return;
      }
    }
  }
  else if (-1 < *(int *)(param_1 + 0x1d8)) {
    fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x2f0))
                               (param_2,*(int *)(param_1 + 0x1d8));
    fVar2 = fVar2 * (float10)*(float *)(PTR_DAT_10503500 + 0x10) +
            (float10)*(float *)(param_1 + 0x1d4);
    *(float *)(param_1 + 0x1d4) = (float)fVar2;
    if ((float10)1 < fVar2) {
      *(float *)(param_1 + 0x1d4) = (float)(float10)1;
      return;
    }
  }
  return;
}



void __thiscall FUN_101ddc30(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
  fVar2 = *(float *)(param_1 + 0x194);
  if (*(char *)(param_1 + 0x188) != '\0') {
    if (-1 < *(int *)(param_1 + 400)) {
      fVar3 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x2f0))
                                 (param_2,*(int *)(param_1 + 400));
      fVar3 = fVar3 * (float10)*(float *)(PTR_DAT_10503500 + 0x10) +
              (float10)*(float *)(param_1 + 0x18c);
      *(float *)(param_1 + 0x18c) = (float)fVar3;
      if ((float10)1 < fVar3) {
        if (fVar1 < fVar2) {
          *(float *)(param_1 + 0x18c) = (float)(float10)1;
        }
        else {
          *(undefined1 *)(param_1 + 0x188) = 0;
          *(undefined4 *)(param_1 + 400) = 0;
        }
      }
    }
    if (*(char *)(param_1 + 0x188) != '\0') {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x194) = 0;
  return;
}



void __thiscall FUN_101ddcd0(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
  fVar2 = *(float *)(param_1 + 0x1a4);
  if (*(char *)(param_1 + 0x198) != '\0') {
    if (-1 < *(int *)(param_1 + 0x1a0)) {
      fVar3 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x2f0))
                                 (param_2,*(int *)(param_1 + 0x1a0));
      fVar3 = fVar3 * (float10)*(float *)(PTR_DAT_10503500 + 0x10) +
              (float10)*(float *)(param_1 + 0x19c);
      *(float *)(param_1 + 0x19c) = (float)fVar3;
      if ((float10)1 < fVar3) {
        if (fVar1 < fVar2) {
          *(float *)(param_1 + 0x19c) = (float)(float10)1;
        }
        else {
          *(undefined1 *)(param_1 + 0x198) = 0;
          *(undefined4 *)(param_1 + 0x1a0) = 0;
        }
      }
    }
    if (*(char *)(param_1 + 0x198) != '\0') {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  return;
}



undefined4 __thiscall FUN_101ddd70(int *param_1,int param_2)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  piVar4 = (int *)(*(code *)**(undefined4 **)param_1[0x99])();
  if (piVar4 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == 2) {
    return 0xffffffff;
  }
  iVar5 = (**(code **)(*param_1 + 0x3c))(param_1[0x27]);
  if (((int *)param_1[0x98] == (int *)0x0) ||
     (iVar6 = (**(code **)(*(int *)param_1[0x98] + 0x130))(), iVar6 != 3)) {
    if ((iVar5 == 0x2d) || (iVar5 == 0xc)) {
      bVar2 = 1;
    }
    else {
      bVar2 = 0;
    }
    switch(param_2) {
    case 0xd:
      if ((*(byte *)(param_1[0x98] + 200) & 1) != 0) {
        *(undefined1 *)((int)param_1 + 0x10a) = 1;
        uVar7 = (**(code **)(*param_1 + 0x40))((-(uint)bVar2 & 3) + 0x438);
        return uVar7;
      }
      break;
    case 0xe:
    case 0x10:
      if ((*(byte *)(param_1[0x98] + 200) & 1) != 0) {
        pcVar1 = *(code **)(*param_1 + 0x40);
        *(undefined1 *)((int)param_1 + 0x10a) = 1;
        uVar7 = (*pcVar1)(bVar2 + 0x43e);
        return uVar7;
      }
      break;
    case 0xf:
      if ((*(byte *)(param_1[0x98] + 200) & 1) != 0) {
        *(undefined1 *)((int)param_1 + 0x10a) = 1;
        uVar7 = (**(code **)(*param_1 + 0x40))((-(uint)bVar2 & 3) + 0x43a);
        return uVar7;
      }
      break;
    case 0x11:
      break;
    default:
      iVar5 = (**(code **)(*piVar4 + 0x588))(param_2,iVar5);
      if (iVar5 != -1) {
        if (*(int *)(DAT_105a598c + 0x30) == 0) {
          switch(iVar5) {
          case 0x5ba:
            uVar7 = (**(code **)(*param_1 + 0x40))(0x5bd);
            return uVar7;
          case 0x5bb:
            uVar7 = (**(code **)(*param_1 + 0x40))(0x5be);
            return uVar7;
          case 0x5bc:
            uVar7 = (**(code **)(*param_1 + 0x40))(0x5bf);
            return uVar7;
          case 0x5c1:
            iVar5 = 0x5c2;
          }
        }
        uVar7 = (**(code **)(*param_1 + 0x40))(iVar5);
        return uVar7;
      }
      break;
    case 0x17:
      uVar7 = (**(code **)(*param_1 + 0x40))(0x4a9);
      return uVar7;
    case 0x19:
      uVar7 = (**(code **)(*param_1 + 0x40))(0x4b0);
      return uVar7;
    }
    return 0xffffffff;
  }
  if (param_2 == 0x1c) {
    cVar3 = FUN_100358c0();
    if (cVar3 != '\0') {
      uVar7 = (**(code **)(*param_1 + 0x40))(0x4e9);
      return uVar7;
    }
  }
  else if ((param_2 == 9) && (cVar3 = FUN_101fc490(5), cVar3 != '\0')) {
    *(undefined1 *)(param_1 + 0x79) = 0;
    FUN_10010750();
    pcVar1 = *(code **)(*param_1 + 0x40);
    param_1[0x7b] = -1;
    uVar7 = (*pcVar1)(0x4e8);
    return uVar7;
  }
  if (param_2 == 1) {
    cVar3 = FUN_101fc490(1);
    if ((cVar3 != '\0') || (cVar3 = FUN_101fc490(2), cVar3 != '\0')) {
      uVar7 = (**(code **)(*param_1 + 0x40))(0x4ac);
      return uVar7;
    }
  }
  else if (param_2 == 0x1b) {
    uVar7 = (**(code **)(*param_1 + 0x40))(0x4e7);
    return uVar7;
  }
  cVar3 = FUN_101fc490(5);
  if (cVar3 == '\0') {
    uVar7 = (**(code **)(*param_1 + 0x40))(0x471);
    return uVar7;
  }
  uVar7 = (**(code **)(*param_1 + 0x40))(0x502);
  return uVar7;
}



void __thiscall FUN_101de0b0(int param_1,undefined4 param_2)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  
  if (*(int *)(param_1 + 0x1b8) != 0x23) {
    *(undefined4 *)(param_1 + 0x1b8) = 0x23;
  }
  if (*(int *)(DAT_105a598c + 0x30) == 0) {
LAB_101de13f:
    if ((((*(char *)(param_1 + 0x1a8) != '\0') && (iVar4 = *(int *)(param_1 + 0x260), iVar4 != 0))
        && (*(char *)(iVar4 + 0x11f) == '\0')) &&
       ((*(char *)(iVar4 + 0x1b7d) != '\0' && (cVar3 = FUN_101fc490(5), cVar3 != '\0')))) {
      *(undefined1 *)(param_1 + 0x1a8) = 0;
      *(undefined4 *)(param_1 + 0x1ac) = 0xffffffff;
    }
  }
  else if (*(char *)(param_1 + 0x1a8) != '\0') {
    if (*(int *)(param_1 + 0x1cc) != *(int *)(param_1 + 0x9c)) {
      *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x9c);
      iVar4 = FUN_101ddd70(*(undefined4 *)(param_1 + 0x1b0));
      if ((0 < iVar4) && (iVar4 != *(int *)(param_1 + 0x1ac))) {
        iVar5 = FUN_1000e140(param_2,iVar4,0);
        iVar6 = FUN_1000e140(param_2,*(undefined4 *)(param_1 + 0x1ac),0);
        if (iVar5 != iVar6) {
          *(int *)(param_1 + 0x1ac) = iVar4;
        }
      }
    }
    goto LAB_101de13f;
  }
  fVar2 = *(float *)(param_1 + 0x1c8);
  if (*(char *)(param_1 + 0x1a8) != '\0') {
    if (-1 < *(int *)(param_1 + 0x1ac)) {
      fVar8 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x2f0))
                                 (param_2,*(int *)(param_1 + 0x1ac));
      fVar9 = fVar8 * (float10)*(float *)(PTR_DAT_10503500 + 0x10) * (float10)fVar2 +
              (float10)*(float *)(param_1 + 0x1b4);
      *(float *)(param_1 + 0x1b4) = (float)fVar9;
      fVar8 = fVar9;
      fVar10 = (float10)0;
      if ((float10)0 < (float10)fVar2) {
        fVar8 = (float10)1;
        fVar10 = fVar9;
      }
      if (fVar8 < fVar10) {
        *(undefined1 *)(param_1 + 0x1a8) = 0;
        *(undefined4 *)(param_1 + 0x1ac) = 0;
      }
    }
    if (*(char *)(param_1 + 0x1a8) != '\0') {
      uVar7 = FUN_1005e020(*(undefined4 *)(param_1 + 0x260));
      fVar8 = (float10)FUN_1005e180(uVar7);
      FUN_10046030((float)fVar8,uVar7);
      if ((0.0 < *(float *)(param_1 + 0x1c4)) &&
         (fVar8 = (float10)FUN_100d51e0(), (float10)*(float *)(param_1 + 0x1c4) < fVar8)) {
        (**(code **)(**(int **)(param_1 + 0x260) + 0x308))();
        FUN_10010750();
      }
      FUN_10046060();
      goto LAB_101de2a3;
    }
  }
  pfVar1 = (float *)(param_1 + 0x1c4);
  *(undefined1 *)(param_1 + 0x10a) = 0;
  if (*pfVar1 != -1.0) {
    (**(code **)(*(int *)(param_1 + 0x1bc) + 4))(pfVar1);
    *pfVar1 = -1.0;
  }
LAB_101de2a3:
  if ((0.0 < *(float *)(param_1 + 0x170)) &&
     (fVar8 = (float10)FUN_100d51e0(), fVar8 <= (float10)*(float *)(param_1 + 0x170))) {
    iVar4 = FUN_100017e0();
    *(undefined4 *)(iVar4 + 0x5f0) = 0;
  }
  return;
}



void __thiscall FUN_101de2f0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_ESI;
  float10 fVar4;
  
  if (0.0 < *(float *)(param_1 + 0x1f8)) {
    FUN_100d51e0();
  }
  if ((*(int *)(param_1 + 0x260) != 0) && (cVar1 = FUN_101fc490(5), cVar1 != '\0')) {
    if (*(char *)(param_1 + 0x1e4) == '\0') goto LAB_101de3be;
    iVar2 = FUN_101fc4c0();
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_101fc4c0();
      cVar1 = (**(code **)(*piVar3 + 0x2b0))();
      if (cVar1 != '\0') {
        *(undefined1 *)(param_1 + 0x1e4) = 0;
        *(undefined4 *)(param_1 + 0x1e8) = 0;
        *(undefined4 *)(param_1 + 0x1ec) = 0xffffffff;
      }
    }
  }
  if ((((*(char *)(param_1 + 0x1e4) != '\0') && (iVar2 = *(int *)(param_1 + 0x260), iVar2 != 0)) &&
      (*(char *)(iVar2 + 0x11f) == '\0')) &&
     ((*(char *)(iVar2 + 0x1b7d) != '\0' && (cVar1 = FUN_101fc490(5), cVar1 != '\0')))) {
    *(undefined1 *)(param_1 + 0x1e4) = 0;
    *(undefined4 *)(param_1 + 0x1ec) = 0xffffffff;
  }
LAB_101de3be:
  if ((*(char *)(param_1 + 0x1e4) != '\0') && (-1 < *(int *)(param_1 + 0x1ec))) {
    fVar4 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x2f0))
                               (param_2,*(int *)(param_1 + 0x1ec));
    fVar4 = fVar4 * (float10)*(float *)(PTR_DAT_10503500 + 0x10) +
            (float10)*(float *)(param_1 + 0x1e8);
    *(float *)(param_1 + 0x1e8) = (float)fVar4;
    if ((float10)1 < fVar4) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
        *(undefined1 *)(param_1 + 0x1e4) = 0;
        *(undefined4 *)(param_1 + 0x1ec) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x1e8) = 0;
        if ((undefined1 *)(param_1 + 0x1fc) != (undefined1 *)0x0) {
          *(undefined1 *)(param_1 + 0x1fc) = 0;
          return;
        }
      }
    }
  }
  return;
}



void __thiscall FUN_101de440(int param_1,undefined4 param_2)

{
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  
  if ((*(char *)(param_1 + 0x214) != '\0') && (-1 < *(int *)(param_1 + 0x21c))) {
    fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x18) + 0x2f0))
                               (param_2,*(int *)(param_1 + 0x21c));
    fVar2 = fVar2 * (float10)*(float *)(PTR_DAT_10503500 + 0x10) +
            (float10)*(float *)(param_1 + 0x218);
    *(float *)(param_1 + 0x218) = (float)fVar2;
    if ((float10)1 < fVar2) {
      *(undefined1 *)(param_1 + 0x214) = 0;
      *(undefined4 *)(param_1 + 0x21c) = 0;
      return;
    }
    iVar1 = FUN_10042440(8);
    FUN_10042250(*(undefined4 *)(param_1 + 0x218));
    FUN_10042220(*(undefined4 *)(param_1 + 0x21c));
    *(undefined4 *)(iVar1 + 0x18) = 0x3f800000;
    FUN_10042280(0x3f800000);
    iVar1 = FUN_10165740(*(undefined4 *)(param_1 + 0x21c));
    if ((*(byte *)(iVar1 + 0xc) & 2) == 0) {
      fVar2 = (float10)FUN_100350c0(param_2,*(undefined4 *)(param_1 + 0x21c));
      fVar3 = (float10)*(float *)(param_1 + 0x218) * fVar2;
      if (fVar3 < (float10)*(float *)(iVar1 + 0x68)) {
        FUN_10042280((float)((float10)1 -
                            ((float10)*(float *)(iVar1 + 0x68) - fVar3) /
                            (float10)*(float *)(iVar1 + 0x68)));
        FUN_10041fe0(8);
        return;
      }
      if (fVar2 - fVar3 < (float10)*(float *)(iVar1 + 0x6c)) {
        FUN_10042280((float)((float10)1 -
                            (fVar3 + ((float10)*(float *)(iVar1 + 0x6c) - fVar2)) /
                            (float10)*(float *)(iVar1 + 0x6c)));
        FUN_10041fe0(8);
        return;
      }
    }
    FUN_10041fe0(8);
  }
  return;
}



int FUN_101de5a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_10001090(0x270);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_101dceb0(1);
  }
  FUN_101da8a0(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1 + 0xf8;
}



int __thiscall FUN_101de5f0(int *param_1,int param_2,uint param_3,int *param_4,undefined4 *param_5)

{
  float fVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  undefined4 uVar15;
  
  if (*(char *)((int)param_1 + 0x105) != '\0') {
    *(undefined1 *)((int)param_1 + 0x105) = 0;
    param_1[0x42] = 0;
    param_1[0x43] = -1;
  }
  piVar4 = DAT_105c5e5c;
  (**(code **)(*DAT_105c5e5c + 100))();
  switch(param_2) {
  case 0:
  case 1:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x17:
  case 0x19:
  case 0x1b:
  case 0x1c:
    if ((param_2 == 0) || (param_2 == 1)) {
      fVar1 = (float)param_1[-0x35];
      if (180.0 < fVar1) {
        fVar1 = fVar1 - 360.0;
      }
      if (fVar1 <= 90.0) {
        if (fVar1 < -90.0) {
          fVar1 = -90.0;
        }
      }
      else {
        fVar1 = 90.0;
      }
      fVar13 = (float10)FUN_1000f820(param_1[-0x2c],param_1[-0x2b],fVar1,0x40400000);
      uVar15 = 0x40400000;
      fVar14 = (float10)FUN_1034cd90((float)param_1[-0x36] - (float)param_1[-0x28],0x40400000);
      fVar14 = (float10)FUN_1000f820(param_1[-0x2a],param_1[-0x29],(float)fVar14,uVar15);
      if (*(char *)(param_1[0x5a] + 0x1b8f) != '\0') break;
      if ((((float10)20.0 < ABS((float10)(float)fVar13)) || ((float10)20.0 < ABS(fVar14))) &&
         (param_1[0x2d] < 1)) {
        FUN_100106f0(0x3f000000);
      }
    }
    piVar2 = (int *)param_1[0x5a];
    if (((piVar2 == (int *)0x0) || (cVar5 = FUN_1015d050(), cVar5 == '\0')) || (param_2 != 0)) {
      param_1[0x2f] = 0;
      if ((int)param_3 < 1) {
        iVar9 = FUN_101ddd70(param_2);
        param_1[0x2d] = iVar9;
      }
      else {
        FUN_101ddd70(param_2);
        param_1[0x2d] = param_3;
      }
      param_1[0x2e] = param_2;
      *(bool *)(param_1 + 0x2c) = param_1[0x2d] != -1;
      param_1[0x35] = param_1[-0x17];
      if ((param_1[0x2d] != -1) && (((char)param_1[0x24] != '\0' || ((char)param_1[0x28] != '\0'))))
      {
        FUN_101da920();
        param_1[0x30] = param_2;
        *(undefined1 *)(param_1 + 0x2c) = 0;
        param_1[0x2d] = -1;
        *(undefined1 *)(param_1 + 0x24) = 0;
        *(undefined1 *)(param_1 + 0x28) = 0;
      }
      if (((((char)param_1[0x2c] != '\0') && ((char)param_1[0x24] == '\0')) &&
          ((char)param_1[0x28] == '\0')) && ((param_2 == 0 || (param_2 == 1)))) {
        cVar5 = FUN_1005e020(param_1[0x5a]);
        cVar6 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
        if ((cVar6 == '\0') ||
           (cVar6 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x3c))(), cVar6 == '\0')) {
          bVar7 = 0;
        }
        else {
          bVar7 = 1;
        }
        param_3 = (uint)bVar7;
        if ((cVar5 == '\0') || (bVar7 != 0)) {
          fVar13 = (float10)FUN_1005e180(param_3);
          FUN_10046030((float)fVar13,param_3);
          cVar5 = FUN_1000f160();
          if ((cVar5 != '\0') && (cVar5 = FUN_1000f180(), cVar5 == '\0')) {
            (**(code **)(*(int *)param_1[0x5a] + 0x308))();
          }
          FUN_100106f0(0x3dcccccd);
          FUN_10046060();
        }
      }
      param_1[0x34] = 0x3f800000;
      if (param_4 != (int *)0x0) {
        *param_4 = param_1[0x2d];
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = 1;
      }
      iVar9 = param_1[0x2d];
      (**(code **)(*piVar4 + 0x68))();
      return iVar9;
    }
    (**(code **)(*piVar2 + 0x308))();
    break;
  case 3:
    if ((char)param_1[2] == '\0') {
      *(undefined1 *)((int)param_1 + 0x11) = 0;
      *(undefined1 *)(param_1 + 2) = 1;
      *(undefined1 *)(param_1 + 4) = 1;
      param_1[3] = *(int *)(PTR_DAT_10503500 + 0xc);
      if (param_1[0x5a] != 0) {
        *(undefined1 *)(param_1[0x5a] + 0x1808) = 1;
      }
    }
    break;
  case 0x12:
    *(undefined1 *)(param_1 + 0x4a) = 1;
    param_1[0x55] = 0;
    param_1[0x56] = 0;
    param_1[0x57] = 0;
    param_1[0x58] = 0;
    FUN_100106f0(0x40b00000);
    break;
  case 0x13:
    if ((char)param_1[0x4a] != '\0') {
      *(undefined1 *)(param_1 + 0x4a) = 0;
      FUN_10010750();
    }
    break;
  case 0x14:
    *(undefined1 *)(param_1 + 0x4a) = 0;
    param_1[0x4b] = *(int *)(PTR_DAT_10503500 + 0xc);
    FUN_10010750();
    break;
  case 0x15:
  case 0x16:
    if ((param_1[0x5a] == 0) || (cVar5 = FUN_101fc490(5), cVar5 == '\0')) {
      if (((char)param_1[0x3b] != '\0') && ((float)param_1[0x3c] < 0.5)) break;
      param_1[0x3c] = 0;
      FUN_10010750();
      FUN_10201270();
    }
    else {
      cVar5 = FUN_1015d050();
      if ((((cVar5 != '\0') ||
           ((((char)param_1[0x2c] != '\0' && (param_1[0x2e] == 9)) ||
            (iVar9 = param_1[-0x17], iVar9 == 0x47a)))) || ((iVar9 == 0x479 || (iVar9 == 0x47b))))
         || (iVar9 == 0x47c)) break;
      cVar5 = FUN_1000f180();
      if ((cVar5 != '\0') && (*(undefined1 *)(param_1 + 0x41) = 1, 1.0 < (float)param_1[0x3c])) {
        param_1[0x3c] = 0;
      }
      FUN_100106f0(0x40000000);
    }
    iVar9 = FUN_101db1b0(param_2);
    *(bool *)(param_1 + 0x3b) = iVar9 != -1;
    param_1[0x3d] = iVar9;
    if (param_4 != (int *)0x0) {
      *param_4 = iVar9;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 6;
    }
    break;
  case 0x18:
    pcVar3 = *(code **)(param_1[-0x3e] + 0x40);
    param_1[0x42] = 0;
    iVar9 = (*pcVar3)(0x451);
    *(bool *)((int)param_1 + 0x105) = iVar9 != -1;
    param_1[0x43] = iVar9;
    if (param_4 != (int *)0x0) {
      *param_4 = iVar9;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 7;
    }
    break;
  case 0x1a:
    cVar5 = FUN_101dccd0();
    if ((cVar5 != '\0') || (*(float *)(PTR_DAT_10503500 + 0xc) < (float)param_1[0x4b] + 2.0)) {
      param_1[0x4b] = 0;
    }
    else if ((((char)param_1[0x24] == '\0') || (param_1[0x26] < 1)) ||
            ((iVar9 = FUN_1003a120(param_1[0x26]), iVar9 != 0x5e3 &&
             ((((iVar9 != 0x5b4 && (iVar9 != 0x5c9)) && (iVar9 != 0x61a)) && (iVar9 != 0x627)))))) {
      iVar9 = FUN_101daa70(0x1a);
      param_1[0x26] = iVar9;
      if (iVar9 != -1) {
        if (param_4 != (int *)0x0) {
          *param_4 = iVar9;
        }
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = 3;
        }
        param_1[0x25] = 0;
        *(undefined1 *)(param_1 + 0x24) = 1;
        FUN_100017e0();
        iVar9 = FUN_10001e60();
        if ((iVar9 != 0) && (*(int *)(iVar9 + 4) != 0)) {
          iVar9 = FUN_10165740(param_1[0x26]);
          if ((0 < *(int *)(iVar9 + 0x18)) && (iVar12 = 0, 0 < *(int *)(iVar9 + 0x18))) {
            iVar11 = 0;
            do {
              iVar10 = *(int *)(iVar9 + 0x1c) + iVar11 + iVar9;
              if (((iVar10 != 0) && ((*(uint *)(iVar10 + 8) & 0x400) != 0)) &&
                 (*(int *)(iVar10 + 4) == 0x30)) {
                (**(code **)(*param_1 + 0x28))(&DAT_105ebd0c,&DAT_105ebd18,0x30,iVar10 + 0xc);
              }
              iVar12 = iVar12 + 1;
              iVar11 = iVar11 + 0x50;
            } while (iVar12 < *(int *)(iVar9 + 0x18));
          }
        }
      }
    }
    break;
  case 0x21:
    *(undefined1 *)(param_1 + 0x2c) = 0;
    param_1[0x2d] = -1;
    if (param_4 != (int *)0x0) {
      *param_4 = -1;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 1;
    }
    break;
  case 0x22:
    puVar8 = (undefined4 *)FUN_10042440(9);
    *(undefined4 *)(param_1[0x5a] + 0x93c) = 0xbc23d70a;
    *puVar8 = *(undefined4 *)(PTR_DAT_10503500 + 0xc);
    FUN_10042220(param_3);
    FUN_10042250(0);
    if ((int)puVar8[3] < 1) {
      FUN_10042280(0);
      FUN_10041fe0(0xf);
    }
    else {
      FUN_10042280(0x3f800000);
      FUN_10041fe0(9);
    }
  }
  (**(code **)(*piVar4 + 0x68))();
  return -1;
}



void FUN_101defb0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x3c4))(param_2);
  FUN_10146e10(param_1,param_2,param_2,param_3);
  return;
}



undefined4 __thiscall FUN_101df000(undefined4 param_1,byte param_2)

{
  FUN_10148050();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101df030(void)

{
  FUN_1016c730("Geiger",1);
  FUN_1016c730("Train",1);
  FUN_1016c730("HudText",0xffffffff);
  FUN_1016c730("SayText",0xffffffff);
  FUN_1016c730("SayText2",0xffffffff);
  FUN_1016c730("TextMsg",0xffffffff);
  FUN_1016c730("HudMsg",0xffffffff);
  FUN_1016c730("ResetHUD",1);
  FUN_1016c730("GameTitle",0);
  FUN_1016c730("ItemPickup",0xffffffff);
  FUN_1016c730("ShowMenu",0xffffffff);
  FUN_1016c730("Shake",0xd);
  FUN_1016c730(&DAT_1040c1e4,10);
  FUN_1016c730("VGUIMenu",0xffffffff);
  FUN_1016c730("Rumble",3);
  FUN_1016c730("CloseCaption",0xffffffff);
  FUN_1016c730("CloseCaptionDirect",0xffffffff);
  FUN_1016c730("SendAudio",0xffffffff);
  FUN_1016c730("RawAudio",0xffffffff);
  FUN_1016c730("VoiceMask",9);
  FUN_1016c730("RequestState",0);
  FUN_1016c730("BarTime",0xffffffff);
  FUN_1016c730("Damage",0xffffffff);
  FUN_1016c730("RadioText",0xffffffff);
  FUN_1016c730("HintText",0xffffffff);
  FUN_1016c730("KeyHintText",0xffffffff);
  FUN_1016c730("ReloadEffect",4);
  FUN_1016c730("PlayerAnimEvent",0xffffffff);
  FUN_1016c730("AmmoDenied",2);
  FUN_1016c730("UpdateRadar",0xffffffff);
  FUN_1016c730("KillCam",0xffffffff);
  FUN_1016c730("MarkAchievement",0xffffffff);
  FUN_1016c730("Splatter",1);
  FUN_1016c730("SplatterClear",0);
  FUN_1016c730("MessageText",0xffffffff);
  FUN_1016c730("TransitionRestore",0);
  FUN_1016c730("Spawn",1);
  FUN_1016c730("CreditsLine",0xffffffff);
  FUN_1016c730("CreditsMsg",0);
  FUN_1016c730("StatsCrawlMsg",0);
  FUN_1016c730("StatsSkipState",2);
  FUN_1016c730("ShowStats",0xffffffff);
  FUN_1016c730("MusicCmd",0xffffffff);
  FUN_1016c730("WitchBloodSplatter",0xffffffff);
  FUN_1016c730("AchievementEvent",0xffffffff);
  FUN_1016c730("PZDmgMsg",0xffffffff);
  FUN_1016c730("AllPlayersConnectedGameStarting",0);
  FUN_1016c730("VoteRegistered",1);
  FUN_1016c730("DisconnectToLobby",0);
  FUN_1016c730("CallVoteFailed",1);
  FUN_1016c730("SteamWeaponStatData",0xffffffff);
  FUN_100ed450();
  return;
}



void FUN_101df3d0(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"effects/flashbang",param_1,param_2,0);
  FUN_10145c20(1,"effects/flashbang_white",param_1,param_2,0);
  FUN_10145c20(1,"effects/nightvision",param_1,param_2,0);
  return;
}



undefined4 * __fastcall FUN_101df460(undefined4 *param_1)

{
  FUN_10186310();
  *param_1 = &PTR_LAB_104241d4;
  param_1[0x11c] = 0;
  return param_1;
}



undefined4 __thiscall FUN_101df480(undefined4 param_1,byte param_2)

{
  FUN_10186560();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void FUN_101df4a0(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *unaff_ESI;
  char *pcStack_24;
  char *pcStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  piVar6 = (int *)FUN_101cfcf0();
  if (piVar6 == (int *)0x0) {
    return;
  }
  bVar4 = false;
  uStack_18 = 0x101df4c3;
  iVar7 = (**(code **)(*piVar6 + 0x3e4))();
  if (iVar7 == 4) {
    uStack_18 = 0x101df4d4;
    piVar8 = (int *)(**(code **)(*piVar6 + 1000))();
    if (piVar8 != (int *)0x0) {
      uStack_18 = 0x101df4e6;
      cVar5 = (**(code **)(*piVar8 + 0x220))();
      if (cVar5 != '\0') {
        bVar4 = true;
        piVar6 = piVar8;
      }
    }
  }
  if (piVar6 == (int *)0x0) {
    return;
  }
  if ((float)piVar6[0x594] <= 0.0) {
    return;
  }
  uStack_18 = 0;
  uStack_1c = 1;
  pcStack_20 = "ClientEffect textures";
  pcStack_24 = "effects/nightvision";
  iVar7 = (**(code **)(*DAT_105c5e94 + 0x118))();
  if (iVar7 == 0) {
    return;
  }
  uStack_18._0_3_ =
       CONCAT12(*(undefined1 *)(DAT_105a5b64 + 0x30),
                CONCAT11(*(undefined1 *)(DAT_105a5b1c + 0x30),*(undefined1 *)(DAT_105a5ad4 + 0x30)))
  ;
  uStack_18 = CONCAT13(0xff,(uint3)uStack_18);
  if (bVar4) {
    if (*(int *)(DAT_105a5a8c + 0x30) == 0) {
      uStack_18._0_3_ = uStack_18._1_3_ << 8;
      uStack_18 = (uint)(uint3)uStack_18;
    }
    else if (*(int *)(DAT_105a5a8c + 0x30) == 2) {
      uStack_18 = CONCAT22(uStack_18._2_2_,0x4080);
    }
  }
  FUN_1012aea0(0,*unaff_ESI,unaff_ESI[1],unaff_ESI[2],unaff_ESI[3],0,0);
  if (*(char *)((int)piVar6 + 0x1635) == '\0') {
    fVar2 = 40.0;
    fVar3 = 0.0;
  }
  else {
    fVar3 = 255.0;
    fVar2 = 15.0;
  }
  if (fVar3 <= (float)piVar6[0x594]) {
    if ((float)piVar6[0x594] <= fVar3) goto LAB_101df639;
    fVar2 = (float)piVar6[0x594] - fVar2;
    iVar1 = 0;
    piVar6[0x594] = (int)fVar2;
    if (0.0 < fVar2) goto LAB_101df62b;
  }
  else {
    iVar1 = 0x437f0000;
    fVar2 = fVar2 + (float)piVar6[0x594];
    piVar6[0x594] = (int)fVar2;
    if (fVar2 < 255.0) {
LAB_101df62b:
      piVar6[0x594] = (int)fVar2;
      goto LAB_101df639;
    }
  }
  piVar6[0x594] = iVar1;
LAB_101df639:
  piVar6 = (int *)(int)ROUND((float)piVar6[0x594]);
  uStack_18 = CONCAT13((char)piVar6,(uint3)uStack_18);
  (**(code **)(*DAT_1054ca18 + 100))(&uStack_18,iVar7);
  FUN_10022950(DAT_105c5e94);
  (**(code **)(*piVar6 + 300))(iVar7);
  (**(code **)(*DAT_1054ca18 + 100))(&pcStack_24,iVar7);
  (**(code **)(*piVar6 + 300))(iVar7);
  FUN_100227b0();
  return;
}



void __fastcall FUN_101df6d0(undefined4 *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *unaff_ESI;
  undefined2 in_FPUControlWord;
  undefined4 uStack_9c;
  undefined4 *puStack_98;
  float fStack_94;
  int **ppiStack_90;
  int *piStack_8c;
  int *piStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 **ppuStack_78;
  int *piStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  float fStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 *puStack_5c;
  char *pcStack_58;
  char *pcStack_54;
  int iStack_50;
  int *piStack_4c;
  undefined4 uStack_44;
  char *pcStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined1 uVar8;
  undefined4 *puStack_18;
  
  puVar2 = (undefined4 *)FUN_101cfcf0();
  if ((puVar2 != (undefined4 *)0x0) && (*(float *)(PTR_DAT_10503500 + 0xc) <= (float)puVar2[0x596]))
  {
    uStack_38 = 0;
    iStack_3c = 1;
    pcStack_40 = "ClientEffect textures";
    uStack_44 = "effects/flashbang";
    piVar3 = (int *)(**(code **)(*DAT_105c5e94 + 0x118))();
    if (piVar3 != (int *)0x0) {
      piStack_4c = (int *)0x101df753;
      piVar4 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
      if (piVar4 != (int *)0x0) {
        piStack_4c = (int *)0x101df766;
        (**(code **)(*piVar4 + 8))();
      }
      if ((float)puVar2[0x597] <= (float)puVar2[0x595]) {
        if (param_1[0x11c] != 0) {
          uStack_38 = CONCAT22(in_FPUControlWord,(undefined2)uStack_38);
          iStack_50 = (int)register0x00000010 + -0x34;
          pcStack_54 = (char *)0x101dfa2c;
          piStack_4c = piVar3;
          (**(code **)(*DAT_1054ca18 + 100))();
          puVar2 = (undefined4 *)(*piVar4 + 0x198);
          piVar6 = (int *)param_1[0x11c];
          pcStack_54 = (char *)0x1;
          pcStack_58 = (char *)0x1;
          puStack_5c = (undefined4 *)0x0;
          iStack_60 = 0x101dfa4e;
          iStack_60 = (**(code **)(*piVar6 + 0x10))();
          uStack_64 = 0x101dfa58;
          uStack_64 = (**(code **)(*piVar6 + 0xc))();
          fStack_68 = 3.1155678e-29;
          iVar7 = (**(code **)(*piVar6 + 0x10))();
          fStack_68 = (float)(iVar7 + -1);
          puStack_6c = (undefined4 *)0x101dfa7a;
          iVar7 = (**(code **)(*piVar6 + 0xc))();
          ppuStack_78 = (undefined4 **)param_1[3];
          iStack_7c = param_1[2];
          puStack_6c = (undefined4 *)(float)(iVar7 + -1);
          uStack_80 = param_1[1];
          uStack_70 = 0;
          piStack_74 = (int *)0x0;
          uStack_84 = *param_1;
          piStack_8c = (int *)0x101dfab3;
          piStack_88 = piVar3;
          (*(code *)*puVar2)();
          ppiStack_90 = &piStack_74;
          fStack_94 = 3.115598e-29;
          piStack_8c = piVar3;
          (**(code **)(*DAT_1054ca18 + 100))();
          puStack_6c = (undefined4 *)(*piVar4 + 0x198);
          piVar4 = (int *)param_1[0x11c];
          fStack_94 = 1.4013e-45;
          puStack_98 = (undefined4 *)&DAT_00000001;
          uStack_9c = 0;
          uVar5 = (**(code **)(*piVar4 + 0x10))();
          uVar5 = (**(code **)(*piVar4 + 0xc))(uVar5);
          iVar7 = (**(code **)(*piVar4 + 0x10))(uVar5);
          pcStack_54 = (char *)(iVar7 + -1);
          iVar7 = (**(code **)(*piVar4 + 0xc))((float)(int)pcStack_54);
          pcStack_54 = (char *)(iVar7 + -1);
          (*(code *)*puStack_6c)
                    (piVar3,*param_1,param_1[1],param_1[2],param_1[3],0,0,(float)(int)pcStack_54);
        }
      }
      else {
        fVar1 = (float)puVar2[0x595] + 45.0;
        puVar2[0x595] = fVar1;
        if ((float)puVar2[0x597] <= fVar1) {
          fVar1 = (float)puVar2[0x597];
        }
        uStack_38 = CONCAT22(in_FPUControlWord,(undefined2)uStack_38);
        puVar2[0x595] = fVar1;
        piStack_4c = (int *)0x1;
        iStack_50 = 0x101df7e3;
        uVar5 = FUN_10156b20();
        param_1[0x11c] = uVar5;
        piStack_4c = (int *)0x0;
        iStack_50 = (int)&uStack_38 + 2;
        pcStack_54 = "$basetexture";
        pcStack_58 = (char *)0x101df801;
        piVar6 = (int *)(**(code **)(*piVar3 + 0x2c))();
        pcStack_58 = (char *)param_1[0x11c];
        puStack_5c = (undefined4 *)0x101df830;
        (**(code **)(*piVar6 + 0x38))();
        fStack_68 = (float)param_1[0x11c];
        puStack_5c = (undefined4 *)0x0;
        iStack_60 = (int)register0x00000010 + -0x30;
        uStack_64 = 0;
        puStack_6c = (undefined4 *)0x101df84c;
        (**(code **)(*piVar4 + 0x1b8))();
        uStack_70 = param_1[0x11c];
        puStack_6c = (undefined4 *)0x0;
        piStack_74 = (int *)0x101df85e;
        (**(code **)(*piVar4 + 0x48))();
        ppuStack_78 = &puStack_5c;
        iStack_7c = 0x101df871;
        piStack_74 = piVar3;
        (**(code **)(*DAT_1054ca18 + 100))();
        piVar6 = (int *)param_1[0x11c];
        iStack_7c = 1;
        pcStack_58 = (char *)(*piVar4 + 0x198);
        uStack_80 = 1;
        uStack_84 = 0;
        piStack_88 = (int *)0x101df892;
        piStack_88 = (int *)(**(code **)(*piVar6 + 0x10))();
        piStack_8c = (int *)0x101df89d;
        piStack_8c = (int *)(**(code **)(*piVar6 + 0xc))();
        ppiStack_90 = (int **)0x101df8a8;
        iStack_3c = (**(code **)(*piVar6 + 0x10))();
        iStack_3c = iStack_3c + -1;
        ppiStack_90 = (int **)(float)iStack_3c;
        fStack_94 = 3.1154424e-29;
        iStack_3c = (**(code **)(*piVar6 + 0xc))();
        iStack_3c = iStack_3c + -1;
        fStack_94 = (float)iStack_3c;
        puStack_98 = (undefined4 *)0x0;
        uStack_9c = 0;
        (**(code **)pcStack_58)(piVar3,*puStack_18,puStack_18[1],puStack_18[2],puStack_18[3]);
        (**(code **)(*DAT_1054ca18 + 100))(&uStack_9c,piVar3);
        puStack_98 = (undefined4 *)(*piVar4 + 0x198);
        piVar4 = *(int **)((int)fStack_94 + 0x470);
        uVar5 = (**(code **)(*piVar4 + 0x10))(0,1,1);
        uVar5 = (**(code **)(*piVar4 + 0xc))(uVar5);
        iStack_7c = (**(code **)(*piVar4 + 0x10))(uVar5);
        iStack_7c = iStack_7c + -1;
        iStack_7c = (**(code **)(*piVar4 + 0xc))((float)iStack_7c);
        iStack_7c = iStack_7c + -1;
        (*(code *)*puStack_98)
                  (piVar3,*puStack_18,puStack_18[1],puStack_18[2],puStack_18[3],0,0,(float)iStack_7c
                  );
        puVar2 = unaff_ESI;
      }
      piStack_4c = (int *)0x0;
      iStack_50 = 1;
      pcStack_54 = "ClientEffect textures";
      pcStack_58 = "effects/flashbang_white";
      puStack_5c = (undefined4 *)0x101dfb71;
      pcStack_58 = (char *)(**(code **)(*DAT_105c5e94 + 0x118))();
      if (pcStack_58 != (char *)0x0) {
        if ((float)puVar2[0x597] <= (float)puVar2[0x595]) {
          if ((float)puVar2[0x596] - *(float *)(PTR_DAT_10503500 + 0xc) <= 3.0) {
            fVar1 = ((float)puVar2[0x596] - *(float *)(PTR_DAT_10503500 + 0xc)) * 0.33333334;
            fVar1 = fVar1 * fVar1;
          }
          else {
            fVar1 = 1.0;
          }
          fVar1 = fVar1 * (float)puVar2[0x597];
          if (fVar1 <= 0.0) {
            fVar1 = 0.0;
          }
          if ((float)puVar2[0x597] <= fVar1) {
            fVar1 = (float)puVar2[0x597];
          }
        }
        else {
          fVar1 = (float)puVar2[0x595];
        }
        puStack_5c = &uStack_44;
        uVar8 = (undefined1)(int)ROUND(fVar1);
        uStack_44 = (char *)CONCAT31(CONCAT21(CONCAT11(uStack_44._3_1_,uVar8),uVar8),uVar8);
        iStack_60 = 0x101dfc30;
        (**(code **)(*DAT_1054ca18 + 100))();
      }
      pcStack_58 = (char *)0x101dfc39;
      FUN_100227b0();
    }
  }
  return;
}



undefined4 * __fastcall FUN_101dfc70(undefined4 *param_1)

{
  FUN_10192250();
  param_1[0x1d4] = 0x3f800000;
  *param_1 = &PTR_FUN_10424390;
  *(undefined1 *)((int)param_1 + 0x7dd) = 0;
  return param_1;
}



void __thiscall FUN_101dfca0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 uVar5;
  
  FUN_10192350(param_2,param_3);
  iVar1 = FUN_102dea20("MaxPlayerSpeed",1);
  *(float *)(param_1 + 0x750) = (float)iVar1;
  uVar2 = FUN_102dea20("WeaponPrice",0xffffffff);
  *(undefined4 *)(param_1 + 0x90c) = uVar2;
  *(undefined4 *)(param_1 + 0x910) = uVar2;
  fVar4 = (float10)FUN_102deb90("WeaponArmorRatio",0x3f800000);
  *(float *)(param_1 + 0x760) = (float)fVar4;
  uVar2 = FUN_102dea20("CrosshairMinDistance",4);
  *(undefined4 *)(param_1 + 0x764) = uVar2;
  uVar2 = FUN_102dea20("CrosshairDeltaDistance",3);
  *(undefined4 *)(param_1 + 0x768) = uVar2;
  iVar1 = FUN_102dea20("CanEquipWithShield",0);
  *(bool *)(param_1 + 0x76c) = iVar1 != 0;
  fVar4 = (float10)FUN_102deb90("MuzzleFlashScale",0x3f800000);
  *(float *)(param_1 + 0x8d4) = (float)fVar4;
  iVar1 = FUN_102df740("MuzzleFlashStyle","CS_MUZZLEFLASH_NORM");
  if (iVar1 != 0) {
    iVar3 = FUN_102da170(iVar1,"CS_MUZZLEFLASH_X");
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x8d0) = 1;
    }
    else {
      iVar1 = FUN_102da170(iVar1,"CS_MUZZLEFLASH_NONE");
      *(uint *)(param_1 + 0x8d0) = (iVar1 != 0) - 1;
    }
  }
  uVar2 = FUN_102dea20("Penetration",1);
  *(undefined4 *)(param_1 + 0x8d8) = uVar2;
  uVar2 = FUN_102dea20("Damage",0x2a);
  *(undefined4 *)(param_1 + 0x8dc) = uVar2;
  fVar4 = (float10)FUN_102deb90("Range",0x46000000);
  *(float *)(param_1 + 0x8e0) = (float)fVar4;
  fVar4 = (float10)FUN_102deb90("RangeModifier",0x3f7ae148);
  *(float *)(param_1 + 0x8e4) = (float)fVar4;
  uVar2 = FUN_102dea20("Bullets",1);
  *(undefined4 *)(param_1 + 0x8e8) = uVar2;
  fVar4 = (float10)FUN_102deb90("CycleTime",0x3e19999a);
  *(float *)(param_1 + 0x8ec) = (float)fVar4;
  iVar1 = FUN_102dea20("AccuracyQuadratic",0);
  *(bool *)(param_1 + 0x8f0) = iVar1 != 0;
  fVar4 = (float10)FUN_102deb90("AccuracyDivisor",0xbf800000);
  *(float *)(param_1 + 0x8f4) = (float)fVar4;
  fVar4 = (float10)FUN_102deb90("AccuracyOffset",0);
  *(float *)(param_1 + 0x8f8) = (float)fVar4;
  fVar4 = (float10)FUN_102deb90("MaxInaccuracy",0);
  *(float *)(param_1 + 0x8fc) = (float)fVar4;
  fVar4 = (float10)FUN_102deb90("NoiseFactor",0x43960000);
  *(float *)(param_1 + 0x908) = (float)fVar4;
  fVar4 = (float10)FUN_102deb90("TimeToIdle",0x40000000);
  *(float *)(param_1 + 0x900) = (float)fVar4;
  fVar4 = (float10)FUN_102deb90("IdleInterval",0x41a00000);
  *(float *)(param_1 + 0x904) = (float)fVar4;
  *(undefined4 *)(param_1 + 0x758) = 0;
  iVar1 = FUN_102df740(&DAT_10424458,0);
  if (iVar1 != 0) {
    iVar3 = FUN_102da170(iVar1,&DAT_10424454);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x758) = 3;
    }
    else {
      iVar3 = FUN_102da170(iVar1,"TERRORIST");
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x758) = 2;
      }
      else {
        iVar1 = FUN_102da170(iVar1,&DAT_10424444);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x758) = 0;
        }
      }
    }
  }
  uVar2 = FUN_102df740("WrongTeamMsg",&DAT_103b65cf);
  FUN_102db010(param_1 + 0x76d,uVar2,0x20);
  uVar2 = FUN_102df740("shieldviewmodel",&DAT_103b65cf);
  FUN_102db010(param_1 + 0x79d,uVar2,0x40);
  uVar2 = FUN_102df740("PlayerAnimationExtension",&DAT_10424420);
  FUN_102db010(param_1 + 0x78d,uVar2,0x10);
  fVar4 = (float10)FUN_102deb90("BotAudibleRange",0x44fa0000);
  *(float *)(param_1 + 0x75c) = (float)fVar4;
  iVar1 = FUN_102df740("WeaponType",0);
  *(undefined4 *)(param_1 + 0x754) = 10;
  if (iVar1 != 0) {
    iVar3 = FUN_102da170(iVar1,"Knife");
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x754) = 0;
    }
    else {
      iVar3 = FUN_102da170(iVar1,"Pistol");
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x754) = 1;
      }
      else {
        iVar3 = FUN_102da170(iVar1,"Rifle");
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x754) = 3;
        }
        else {
          iVar3 = FUN_102da170(iVar1,"Shotgun");
          if (iVar3 == 0) {
            *(undefined4 *)(param_1 + 0x754) = 4;
          }
          else {
            iVar3 = FUN_102da170(iVar1,"SniperRifle");
            if (iVar3 == 0) {
              *(undefined4 *)(param_1 + 0x754) = 5;
            }
            else {
              iVar3 = FUN_102da170(iVar1,"SubMachinegun");
              if (iVar3 == 0) {
                *(undefined4 *)(param_1 + 0x754) = 2;
              }
              else {
                iVar3 = FUN_102da170(iVar1,"Machinegun");
                if (iVar3 == 0) {
                  *(undefined4 *)(param_1 + 0x754) = 6;
                }
                else {
                  iVar3 = FUN_102da170(iVar1,&DAT_10424314);
                  if (iVar3 == 0) {
                    *(undefined4 *)(param_1 + 0x754) = 7;
                  }
                  else {
                    iVar3 = FUN_102da170(iVar1,"Grenade");
                    if (iVar3 == 0) {
                      *(undefined4 *)(param_1 + 0x754) = 8;
                    }
                    else {
                      iVar1 = FUN_102da170(iVar1,"Healing");
                      if (iVar1 == 0) {
                        *(undefined4 *)(param_1 + 0x754) = 9;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar5 = 0x50;
  uVar2 = FUN_102df740("AddonModel",&DAT_103b65cf);
  FUN_102db010(param_1 + 0x7dd,uVar2,uVar5);
  uVar5 = 0x50;
  uVar2 = FUN_102df740("DroppedModel",&DAT_103b65cf);
  FUN_102db010(param_1 + 0x82d,uVar2,uVar5);
  uVar5 = 0x50;
  uVar2 = FUN_102df740("SilencerModel",&DAT_103b65cf);
  FUN_102db010(param_1 + 0x87d,uVar2,uVar5);
  return;
}



void FUN_101e01c0(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"effects/blood_gore",param_1,param_2,0);
  FUN_10145c20(1,"effects/blood_drop",param_1,param_2,0);
  FUN_10145c20(1,"effects/blood_puff",param_1,param_2,0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_101e0210(float *param_1,undefined4 param_2,float param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int *piVar7;
  int unaff_EBP;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  char *pcVar13;
  float fVar14;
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
  float fStack_14;
  float fStack_10;
  float *pfStack_4;
  
  cVar1 = FUN_1016d6e0();
  if (cVar1 == '\0') {
    if ((_DAT_105a64ac & 1) == 0) {
      _DAT_105a64ac = _DAT_105a64ac | 1;
      DAT_105a64a8 = (**(code **)(*DAT_105c6210 + 0x34))("violence_hblood");
    }
    if ((DAT_105a64a8 == 0) || (*(int *)(*(int *)(DAT_105a64a8 + 0x1c) + 0x30) != 0)) {
      param_3 = param_3 * 0.02;
      fVar14 = *(float *)(DAT_105a64dc + 0x2c) - 0.5;
      if (param_3 <= fVar14) {
        if (param_3 < 0.0) {
          param_3 = 0.0;
        }
      }
      else {
        param_3 = fVar14;
      }
      fStack_44 = param_3 + 0.5;
      (**(code **)(*DAT_1054ca0c + 4))(&fStack_18,param_1);
      fStack_3c = fStack_24 * 64.0 * 0.003921569;
      fStack_38 = fStack_20 * 0.0 * 0.003921569;
      fStack_34 = fStack_1c * 4.0 * 0.003921569;
      puVar2 = (undefined4 *)FUN_10001090(0x10c);
      if (puVar2 != (undefined4 *)0x0) {
        FUN_101310f0("bloodgore");
        *puVar2 = &PTR_FUN_103f0f1c;
        FUN_10130e40();
        FUN_10131520(param_1);
        pcVar13 = "effects/blood_core";
        puVar2[0x42] = 0;
        FUN_1012ead0("effects/blood_core");
        uVar3 = FUN_1012eb20(pcVar13);
        FUN_1005dd10(0xbf000000,0x3f000000);
        fStack_30 = fStack_18 * *pfStack_4;
        fStack_2c = pfStack_4[1] * fStack_14;
        fStack_28 = pfStack_4[2] * fStack_10;
        fStack_48 = *param_1 + *pfStack_4 * 2.0;
        fStack_44 = pfStack_4[1] * 2.0 + param_1[1];
        fStack_40 = pfStack_4[2] * 2.0 + param_1[2];
        iVar4 = FUN_101310b0(0x3c,uVar3,&fStack_48);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x2c) = 0;
          *(undefined4 *)(iVar4 + 0x28) = 0x3f400000;
          fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41800000,0x42000000);
          *(float *)(iVar4 + 0x18) = (float)((float10)fStack_38 * fVar8);
          *(float *)(iVar4 + 0x1c) = (float)((float10)fStack_34 * fVar8);
          *(float *)(iVar4 + 0x20) = (float)((float10)fStack_30 * fVar8);
          fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41000000,0x41800000);
          *(float *)(iVar4 + 0x20) = (float)((float10)*(float *)(iVar4 + 0x20) - fVar8);
          fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x40000000);
          fVar10 = (float10)fStack_54 * fVar9;
          fVar8 = (float10)1;
          if (fVar8 < fVar10) {
            fVar10 = fVar8;
          }
          fVar11 = (float10)255.0;
          *(char *)(iVar4 + 0x30) = (char)(int)ROUND(fVar10 * fVar11);
          fVar10 = (float10)fStack_50 * fVar9;
          if (fVar8 < (float10)fStack_50 * fVar9) {
            fVar10 = fVar8;
          }
          *(char *)(iVar4 + 0x31) = (char)(int)ROUND(fVar10 * fVar11);
          fVar9 = (float10)fStack_4c * fVar9;
          if (fVar8 < fVar9) {
            fVar9 = fVar8;
          }
          *(undefined1 *)(iVar4 + 0x35) = 8;
          *(undefined1 *)(iVar4 + 0x36) = 0x20;
          *(undefined1 *)(iVar4 + 0x33) = 0xff;
          *(undefined1 *)(iVar4 + 0x34) = 0;
          unaff_EBP = (int)ROUND(fVar11 * fVar9);
          *(char *)(iVar4 + 0x32) = (char)unaff_EBP;
          iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
          *(float *)(iVar4 + 0x24) = (float)iVar5;
          *(undefined4 *)(iVar4 + 0x38) = 0;
        }
        pcVar13 = "effects/blood_gore";
        FUN_1012ead0("effects/blood_gore");
        fVar6 = (float)FUN_1012eb20(pcVar13);
        fVar14 = 1.4013e-45;
        fStack_54 = 5.60519e-45;
        do {
          fStack_48 = *param_1 + *pfStack_4 * 2.0;
          fStack_44 = pfStack_4[1] * 2.0 + param_1[1];
          fStack_40 = pfStack_4[2] * 2.0 + param_1[2];
          iVar4 = FUN_101310b0(0x3c,fVar6,&fStack_48);
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 0x2c) = 0;
            fVar12 = 0.75;
            fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x3f800000);
            *(float *)(iVar4 + 0x28) = (float)fVar8;
            fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41800000,0x42000000);
            fVar10 = (float10)unaff_EBP;
            *(float *)(iVar4 + 0x18) = (float)((float10)fStack_40 * fVar8 * fVar10);
            *(float *)(iVar4 + 0x1c) = (float)((float10)fStack_3c * fVar8 * fVar10);
            *(float *)(iVar4 + 0x20) = (float)(fVar10 * (float10)fStack_38 * fVar8);
            fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x41800000,0x42000000);
            *(float *)(iVar4 + 0x20) =
                 (float)((float10)*(float *)(iVar4 + 0x20) - fVar8 * (float10)fVar12);
            fVar9 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f400000,0x40000000);
            fVar10 = (float10)fVar14 * fVar9;
            fVar8 = (float10)1;
            if (fVar8 < fVar10) {
              fVar10 = fVar8;
            }
            fVar11 = (float10)255.0;
            *(char *)(iVar4 + 0x30) = (char)(int)ROUND(fVar10 * fVar11);
            fVar10 = (float10)fVar6 * fVar9;
            if (fVar8 < (float10)fVar6 * fVar9) {
              fVar10 = fVar8;
            }
            *(char *)(iVar4 + 0x31) = (char)(int)ROUND(fVar10 * fVar11);
            fVar9 = (float10)fStack_54 * fVar9;
            if (fVar8 < fVar9) {
              fVar9 = fVar8;
            }
            unaff_EBP = (int)ROUND(fVar11 * fVar9);
            *(char *)(iVar4 + 0x32) = (char)unaff_EBP;
            iVar5 = (**(code **)(*DAT_1054ca48 + 8))(4,8);
            *(undefined1 *)(iVar4 + 0x33) = 0xff;
            *(undefined1 *)(iVar4 + 0x34) = 0;
            cVar1 = (char)(int)ROUND((float)iVar5 * fVar12);
            *(char *)(iVar4 + 0x35) = cVar1;
            *(char *)(iVar4 + 0x36) = cVar1 * '\x04';
            iVar5 = (**(code **)(*DAT_1054ca48 + 8))(0,0x168);
            *(float *)(iVar4 + 0x24) = (float)iVar5;
            *(undefined4 *)(iVar4 + 0x38) = 0;
          }
          fVar14 = (float)((int)fVar14 + 1);
          fStack_54 = (float)((int)fStack_54 + -1);
        } while (fStack_54 != 0.0);
        iVar4 = FUN_10001090(0x184);
        if ((iVar4 != 0) && (piVar7 = (int *)FUN_101bfc20("blooddrops"), piVar7 != (int *)0x0)) {
          FUN_10130e40();
          FUN_10131520(param_1);
          piVar7[0x5c] = 0x43c80000;
          (**(code **)(*piVar7 + 0x48))
                    (param_1,pfStack_4,0x3f800000,0x41200000,0x42c80000,0x43c80000,0x3e4ccccd,0,0);
          pcVar13 = "effects/blood_drop";
          FUN_1012ead0("effects/blood_drop");
          uVar3 = FUN_1012eb20(pcVar13);
          iVar4 = 0;
          do {
            fStack_48 = *param_1;
            fStack_44 = param_1[1];
            fStack_40 = param_1[2];
            iVar5 = FUN_101310b0(0x38,uVar3,&fStack_48);
            if (iVar5 == 0) break;
            *(undefined4 *)(iVar5 + 0x2c) = 0;
            FUN_1005dd10(0xbf800000,0x3f800000);
            fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x42000000,0x43000000);
            *(float *)(iVar5 + 0x18) = (float)((float10)fStack_20 * fVar8);
            *(float *)(iVar5 + 0x1c) = (float)((float10)fStack_1c * fVar8);
            *(float *)(iVar5 + 0x20) = (float)((float10)fStack_18 * fVar8);
            fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f800000,0x40400000);
            *(float *)(iVar5 + 0x34) = (float)(fVar8 * (float10)1.4013e-45);
            fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3dcccccd,0x3e19999a);
            *(float *)(iVar5 + 0x30) = (float)fVar8;
            fVar8 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f000000,0x3f800000);
            *(float *)(iVar5 + 0x28) = (float)fVar8;
            FUN_100da7d0(iVar5 + 0x24,fStack_3c,fStack_38,fStack_34,0x3f800000);
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x20);
          FUN_101314b0();
        }
        FUN_101314b0();
      }
    }
  }
  return;
}



void FUN_101e0d30(undefined4 param_1,undefined4 param_2)

{
  FUN_10145c20(1,"effects/muzzleflashX",param_1,param_2,0);
  FUN_10145c20(1,"sprites/muzzleflash4",param_1,param_2,0);
  return;
}



void FUN_101e0d70(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int local_24;
  undefined4 uStack_20;
  int iStack_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float fStack_4;
  
  iVar2 = param_1;
  FUN_1012f6a0(&local_24,"CS_MuzzleFlash",*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x44),0);
  if (local_24 != 0) {
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
    piVar3 = (int *)FUN_100d5170();
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)FUN_100d5150();
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x48))(&local_c,&local_18);
        local_18 = (local_18 + local_c) * 0.5;
        local_14 = (local_14 + local_8) * 0.5;
        local_10 = (local_10 + fStack_4) * 0.5;
      }
    }
    else {
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x110))();
      local_18 = *pfVar4;
      local_14 = pfVar4[1];
      local_10 = pfVar4[2];
    }
    local_c = local_18 + 3.0;
    local_8 = local_14 + 3.0;
    fStack_4 = local_10 + 3.0;
    local_18 = local_18 - 3.0;
    local_14 = local_14 - 3.0;
    local_10 = local_10 - 3.0;
    FUN_1012a290(&local_18,&local_c,1);
    FUN_10130eb0(0,0x40a00000);
    uStack_20 = FUN_10130ea0("sprites/muzzleflash4");
    param_1 = 0;
    do {
      iVar5 = FUN_101310b0(0x3c,uStack_20,&DAT_105ebd0c);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x2c) = 0;
        *(undefined4 *)(iVar5 + 0x28) = 0x3da3d70a;
        *(undefined4 *)(iVar5 + 0x18) = DAT_105ebd0c;
        *(undefined4 *)(iVar5 + 0x1c) = DAT_105ebd10;
        *(undefined4 *)(iVar5 + 0x20) = DAT_105ebd14;
        *(undefined1 *)(iVar5 + 0x30) = 0xff;
        *(undefined1 *)(iVar5 + 0x31) = 0xff;
        *(undefined1 *)(iVar5 + 0x32) = 0xff;
        *(undefined1 *)(iVar5 + 0x33) = 0x50;
        *(undefined1 *)(iVar5 + 0x34) = 0x1e;
        uVar1 = (uint)ROUND(((float)param_1 + 1.0) * 3.0 * *(float *)(iVar2 + 0x38));
        iStack_1c._0_1_ = (undefined1)uVar1;
        *(undefined1 *)(iVar5 + 0x35) = (undefined1)iStack_1c;
        iStack_1c = (int)ROUND((double)(uVar1 & 0xff) * 0.8);
        *(undefined1 *)(iVar5 + 0x36) = (undefined1)iStack_1c;
        iVar6 = (**(code **)(*DAT_1054ca48 + 8))(0,3);
        *(float *)(iVar5 + 0x24) = (float)iVar6;
        *(undefined4 *)(iVar5 + 0x38) = 0;
      }
      param_1 = param_1 + 1;
    } while (param_1 < 3);
    if (local_24 != 0) {
      FUN_101314b0();
    }
  }
  return;
}



void FUN_101e0fc0(int param_1)

{
  uint uVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  ushort in_FPUControlWord;
  float10 fVar6;
  int local_20 [2];
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  FUN_1012f6a0(local_20,"CS_MuzzleFlashX",*(undefined4 *)(param_1 + 0x34),
               *(undefined4 *)(param_1 + 0x44),0);
  piVar2 = (int *)FUN_100d5170();
  if (piVar2 != (int *)0x0) {
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x110))();
    fStack_c = *pfVar3 + 3.0;
    fStack_8 = pfVar3[1] + 3.0;
    fStack_4 = pfVar3[2] + 3.0;
    fStack_18 = *pfVar3 - 3.0;
    fStack_14 = pfVar3[1] - 3.0;
    fStack_10 = pfVar3[2] - 3.0;
    FUN_1012a290(&fStack_18,&fStack_c,1);
  }
  FUN_10130eb0(0,0x40a00000);
  uVar4 = FUN_10130ea0("effects/muzzleflashX");
  iVar5 = FUN_101310b0(0x3c,uVar4,&DAT_105ebd0c);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    *(undefined4 *)(iVar5 + 0x28) = 0x3da3d70a;
    *(undefined4 *)(iVar5 + 0x18) = DAT_105ebd0c;
    *(undefined4 *)(iVar5 + 0x1c) = DAT_105ebd10;
    *(undefined4 *)(iVar5 + 0x20) = DAT_105ebd14;
    *(undefined1 *)(iVar5 + 0x30) = 0xff;
    *(undefined1 *)(iVar5 + 0x31) = 0xff;
    *(undefined1 *)(iVar5 + 0x32) = 0xff;
    *(undefined1 *)(iVar5 + 0x33) = 0x82;
    *(undefined1 *)(iVar5 + 0x34) = 0x50;
    fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0x3f666666,0x3f8ccccd);
    uVar1 = (uint)ROUND(fVar6 * (float10)*(float *)(param_1 + 0x38) * (float10)6.0);
    *(char *)(iVar5 + 0x35) = (char)uVar1;
    fStack_4 = (float)(uint)in_FPUControlWord;
    *(char *)(iVar5 + 0x36) = (char)(int)ROUND((double)(uVar1 & 0xff) * 0.8);
    fVar6 = (float10)(**(code **)(*DAT_1054ca48 + 4))(0xbe800000,0x3e800000);
    *(float *)(iVar5 + 0x24) = (float)fVar6;
    *(undefined4 *)(iVar5 + 0x38) = 0;
  }
  if (local_20[0] != 0) {
    FUN_101314b0();
  }
  return;
}



undefined * FUN_101e11e0(char *param_1,char param_2)

{
  DAT_105a7650 = DAT_105a7650 + 1 & 0x80000003;
  if ((int)DAT_105a7650 < 0) {
    DAT_105a7650 = (DAT_105a7650 - 1 | 0xfffffffc) + 1;
  }
  __vsnprintf(&DAT_105a6650 + DAT_105a7650 * 0x400,0x400,param_1,&param_2);
  return &DAT_105a6650 + DAT_105a7650 * 0x400;
}



char * FUN_101e1230(char *param_1,size_t *param_2,char *param_3,char param_4)

{
  char cVar1;
  char *pcVar2;
  
  if ((int)*param_2 < 1) {
    return (char *)0x0;
  }
  __vsnprintf(param_1,*param_2,param_3,&param_4);
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  *param_2 = *param_2 - ((int)pcVar2 - (int)(param_1 + 1));
  do {
    pcVar2 = param_1;
    param_1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  return pcVar2;
}



undefined1 * FUN_101e1290(void)

{
  return &DAT_105a7658;
}



char * FUN_101e12a0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  cVar2 = DAT_105136bf;
  iVar4 = 0;
  DAT_105a7658 = 0;
  if (param_1 != (char *)0x0) {
    cVar3 = *param_1;
    while( true ) {
      while (' ' < cVar3) {
        if ((cVar3 != '/') || (param_1[1] != '/')) {
          if (cVar3 == DAT_105136bf) {
            cVar3 = param_1[1];
            pcVar1 = param_1 + 2;
            while ((cVar3 != cVar2 && (cVar3 != '\0'))) {
              (&DAT_105a7658)[iVar4] = cVar3;
              iVar4 = iVar4 + 1;
              cVar3 = *pcVar1;
              pcVar1 = pcVar1 + 1;
            }
            (&DAT_105a7658)[iVar4] = 0;
            return pcVar1;
          }
          if ((((cVar3 == '{') || (cVar3 == '}')) || (cVar3 == ')')) ||
             (((cVar3 == '(' || (cVar3 == '\'')) || (cVar3 == ',')))) {
            DAT_105a7659 = 0;
            DAT_105a7658 = cVar3;
            return param_1 + 1;
          }
          goto LAB_101e1350;
        }
        cVar3 = *param_1;
        while ((cVar3 != '\0' && (cVar3 != '\n'))) {
          pcVar1 = param_1 + 1;
          param_1 = param_1 + 1;
          cVar3 = *pcVar1;
        }
      }
      if (cVar3 == '\0') break;
      cVar3 = param_1[1];
      param_1 = param_1 + 1;
    }
  }
  return (char *)0x0;
LAB_101e1350:
  iVar5 = iVar4;
  param_1 = param_1 + 1;
  (&DAT_105a7658)[iVar5] = cVar3;
  cVar3 = *param_1;
  if ((cVar3 == '{') || (cVar3 == '}')) {
LAB_101e1382:
    (&DAT_105a7659)[iVar5] = 0;
    return param_1;
  }
  if ((cVar3 == ')') ||
     ((((cVar3 == '(' || (cVar3 == '\'')) || (cVar3 == ',')) || (iVar4 = iVar5 + 1, cVar3 < '!'))))
  goto LAB_101e1382;
  goto LAB_101e1350;
}



bool __fastcall FUN_101e1500(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_100f4aa0();
  if (cVar1 == '\0') {
    return false;
  }
  return *(int *)(param_1 + 0x1e0) != 0;
}



void __thiscall
FUN_101e1520(int param_1,float *param_2,float param_3,float *param_4,float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  char cVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  pfVar8 = (float *)FUN_10177260(uVar4);
  local_3c = *pfVar8;
  local_38 = pfVar8[1];
  local_34 = pfVar8[2];
  puVar9 = (undefined4 *)FUN_10177270(uVar4);
  local_18 = *puVar9;
  local_14 = puVar9[1];
  local_10 = puVar9[2];
  FUN_1034ac50(&local_18,&local_30,0,0);
  pfVar8 = param_2;
  if (*(int *)(DAT_105a7c74 + 0x30) != 0) {
    local_24 = local_30;
    local_1c = 0.0;
    local_20 = local_2c;
    FUN_1034a2e0(&local_24);
    fVar1 = pfVar8[2] * local_1c + pfVar8[1] * local_20 + *pfVar8 * local_24;
    if (fVar1 <= 0.0) {
      local_c = local_30 * 20.0;
      local_8 = local_2c * 20.0;
      fVar3 = local_c + *pfVar8 * 10.0 + fVar1 * 0.0;
      fVar2 = local_8 + pfVar8[1] * 10.0 + fVar1 * 0.0;
      fVar1 = local_28 * 20.0 + pfVar8[2] * 10.0 + fVar1 * 72.0;
    }
    else {
      fVar3 = local_30 * 20.0 + *pfVar8 * 10.0;
      fVar2 = local_2c * 20.0 + pfVar8[1] * 10.0;
      fVar1 = local_28 * 20.0 + pfVar8[2] * 10.0;
    }
    local_38 = local_38 + fVar2;
    local_3c = fVar3 + local_3c;
    local_34 = fVar1 + local_34;
    cVar7 = FUN_100a90d0(local_3c,local_38,local_34,&param_2,&local_40,0);
    if (cVar7 != '\0') {
      iVar10 = FUN_100a8710();
      param_2 = (float *)((int)param_2 - iVar10 / 2);
      iVar10 = FUN_100a86f0();
      local_3c = (float)(int)param_2;
      local_40 = local_40 - iVar10 / 2;
      local_38 = (float)local_40;
      FUN_100e33e0(&local_3c);
      pfVar5 = param_5;
      pfVar8 = param_4;
      *param_4 = (float)((float10)local_3c * (float10)param_3);
      fVar11 = (float10)param_3 * (float10)local_38;
      *param_5 = (float)fVar11;
      fVar11 = (float10)fpatan((float10)*param_4,fVar11);
      fVar11 = (fVar11 + (float10)3.141592653589793) * (float10)57.29577951308232;
      *param_6 = (float)fVar11;
      param_4 = (float *)(float)(-fVar11 * (float10)0.017453292519943295);
      iVar10 = FUN_100a8710();
      param_5 = (float *)(iVar10 / 2);
      fsin((float10)(float)param_4);
      param_5 = (float *)FUN_10362b70();
      *pfVar8 = (float)(int)param_5;
      iVar10 = FUN_100a86f0();
      param_5 = (float *)(iVar10 / 2);
      fcos((float10)(float)param_4);
      iVar10 = FUN_10362b70();
      *pfVar5 = (float)iVar10;
      return;
    }
  }
  local_28 = 0.0;
  FUN_1034a2e0(&local_30);
  pfVar6 = param_5;
  pfVar5 = param_4;
  fVar11 = (float10)0;
  fVar14 = (float10)local_28 * fVar11;
  fVar12 = (float10)local_2c;
  fVar13 = (float10)local_30;
  fVar1 = *pfVar8;
  fVar2 = pfVar8[1];
  fVar3 = pfVar8[2];
  *param_4 = (float)-(((fVar14 - fVar12) * (float10)*pfVar8 +
                      (float10)pfVar8[2] * (fVar12 * fVar11 - fVar13 * fVar11) +
                      (float10)pfVar8[1] * (fVar13 - fVar14)) * (float10)param_3);
  fVar11 = -((float10)param_3 *
            (fVar13 * (float10)fVar1 + (float10)fVar2 * fVar12 + (float10)fVar3 * (float10)local_28)
            );
  *param_5 = (float)fVar11;
  fVar11 = (float10)fpatan((float10)*param_4,fVar11);
  fVar11 = (fVar11 + (float10)3.141592653589793) * (float10)57.29577951308232;
  *param_6 = (float)fVar11;
  param_4 = (float *)(float)(-fVar11 * (float10)0.017453292519943295);
  iVar10 = FUN_100a8710();
  param_5 = (float *)(iVar10 / 2);
  fsin((float10)(float)param_4);
  param_5 = (float *)FUN_10362b70();
  *pfVar5 = (float)(int)param_5;
  iVar10 = FUN_100a86f0();
  param_5 = (float *)(iVar10 / 2);
  fcos((float10)(float)param_4);
  iVar10 = FUN_10362b70();
  *pfVar6 = (float)iVar10;
  return;
}



void __thiscall FUN_101e18b0(int param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  int unaff_retaddr;
  float fVar17;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float afStack_1fc [36];
  undefined4 uStack_16c;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_158;
  int *piStack_154;
  undefined4 uStack_150;
  char cStack_14c;
  int *piStack_148;
  int *piStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  int *piStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 uStack_118;
  undefined4 uStack_d4;
  undefined4 uStack_7c;
  undefined4 uStack_74;
  undefined4 uStack_64;
  float *pfStack_5c;
  uint *puStack_54;
  undefined4 *puStack_50;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar3 = (int *)(**(code **)(*DAT_105c5e94 + 0x17c))();
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))();
  }
  fVar2 = *(float *)(param_1 + 0x1e8);
  fVar17 = 1.4013e-45;
  piVar4 = (int *)(**(code **)(*piVar3 + 0xe0))(1,0,0);
  iVar7 = unaff_retaddr - iStack_8;
  fVar9 = (float10)(iStack_4 - iStack_c);
  fVar10 = (float10)iVar7;
  fVar1 = (float)((float10)iStack_8 + fVar10 * (float10)0.5);
  fVar11 = (float10)fcos(-(float10)param_3 * (float10)0.017453292519943295);
  fVar12 = (float10)fsin(-(float10)param_3 * (float10)0.017453292519943295);
  fVar13 = -fVar12;
  fVar16 = fVar10 * (float10)-0.5 * fVar13 +
           fVar9 * (float10)-0.5 * fVar11 + (float10)iStack_c + fVar9 * (float10)0.5;
  fVar14 = fVar10 * (float10)-0.5 * fVar11 +
           (float10)(float)(fVar9 * (float10)-0.5 * fVar12 + (float10)fVar1);
  fVar15 = fVar9 * fVar11 + fVar16;
  fVar12 = fVar9 * fVar12 + fVar14;
  fStack_208 = (float)(fVar10 * fVar13 + fVar15);
  fStack_204 = (float)((float10)iVar7 * fVar11 + fVar12);
  fStack_200 = (float)(fVar10 * fVar13 + fVar16);
  afStack_1fc[0] = (float)(fVar10 * fVar11 + fVar14);
  fVar9 = (float10)(**(code **)(*DAT_105c5e3c + 0x1c0))();
  FUN_100222d0();
  uStack_13c = CONCAT31(uStack_13c._1_3_,1);
  uStack_140 = 7;
  piStack_144 = piVar4;
  (**(code **)(*piVar4 + 0x28))(2);
  (**(code **)(*piStack_148 + 0x44))(4,6,afStack_1fc);
  uStack_12c = uStack_16c;
  piStack_138 = piVar4 + 1;
  uStack_13c = uStack_158;
  uStack_130 = 0;
  uStack_134 = 6;
  uStack_118 = 0;
  piStack_148 = (int *)uStack_164;
  uStack_128 = 0;
  FUN_10022060(piVar4,4,&fStack_208);
  uStack_128 = 0;
  FUN_100220d0();
  iVar5 = FUN_10362b70();
  uVar8 = iVar5 << 0x18 | 0xffffff;
  *puStack_54 = uVar8;
  *puStack_50 = 0;
  puStack_50[1] = 0;
  *pfStack_5c = fVar2;
  pfStack_5c[1] = (float)fVar9;
  pfStack_5c[2] = fVar17;
  FUN_100227d0();
  *puStack_54 = uVar8;
  *puStack_50 = 0x3f800000;
  puStack_50[1] = 0;
  *pfStack_5c = (float)iVar7;
  pfStack_5c[1] = fVar1;
  pfStack_5c[2] = fVar17;
  FUN_100227d0();
  *puStack_54 = uVar8;
  *puStack_50 = 0x3f800000;
  puStack_50[1] = 0x3f800000;
  *pfStack_5c = (float)fVar16;
  pfStack_5c[1] = (float)fVar14;
  pfStack_5c[2] = fVar17;
  FUN_100227d0();
  *puStack_54 = uVar8;
  *puStack_50 = 0;
  puStack_50[1] = 0x3f800000;
  *pfStack_5c = (float)fVar15;
  pfStack_5c[1] = (float)fVar12;
  pfStack_5c[2] = fVar17;
  FUN_100227d0();
  if (cStack_14c != '\0') {
    uVar6 = FUN_10022450(uStack_150,uStack_64);
    FUN_100221b0(uStack_150,uVar6);
  }
  (**(code **)(*piStack_154 + 0x50))(uStack_64,uStack_130,&fStack_208);
  piStack_144 = (int *)0x0;
  uStack_140 = 0;
  uStack_74 = 0;
  uStack_7c = 0;
  uStack_d4 = 0xffffffff;
  uStack_160 = 0;
  (**(code **)(*piVar4 + 0x30))(0xffffffff,0);
  FUN_10022270();
  (**(code **)(*piVar3 + 0xc))();
  (**(code **)(*piVar3 + 4))();
  return;
}



void __fastcall FUN_101e1ca0(int param_1)

{
  int *piVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uStack_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined4 uStack_14;
  float fStack_10;
  undefined1 local_c [12];
  
  iVar13 = *(int *)(param_1 + 0x1a8) + -1;
  uVar3 = *(undefined4 *)(param_1 + -0x24);
  if (-1 < iVar13) {
    iVar14 = iVar13 * 0x28;
    do {
      iVar5 = *(int *)(param_1 + 0x19c);
      FUN_10362b70();
      FUN_10362b70();
      fVar15 = (float10)FUN_10362b70();
      uVar4 = *(uint *)(iVar14 + iVar5 + 0x18);
      if ((((uVar4 != 0xffffffff) &&
           (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar4 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0))
          && (piVar1[1] == uVar4 >> 0xc)) && (piVar1 = (int *)*piVar1, piVar1 != (int *)0x0)) {
        iVar5 = (**(code **)(*piVar1 + 0x244))(local_c);
        uStack_14 = *(undefined4 *)(iVar5 + 8);
        pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))();
        fStack_24 = *pfVar6;
        fStack_10 = fStack_10 + 20.0;
        fStack_20 = pfVar6[1];
        fStack_1c = pfVar6[2];
        pfVar7 = (float *)FUN_10177260(uVar3);
        fVar19 = pfVar7[1];
        fVar2 = pfVar7[2];
        pfVar6 = (float *)(iVar14 + 0xc + *(int *)(param_1 + 0x19c));
        *pfVar6 = fStack_24 - *pfVar7;
        pfVar6[1] = fStack_20 - fVar19;
        pfVar6[2] = fStack_10 - fVar2;
        FUN_1034a2e0(iVar14 + 0xc + *(int *)(param_1 + 0x19c));
        iVar5 = iVar14 + *(int *)(param_1 + 0x19c);
        *(float *)(iVar5 + 0xc) =
             *(float *)(iVar14 + 0xc + *(int *)(param_1 + 0x19c)) + *(float *)(iVar5 + 0x1c);
        *(float *)(iVar5 + 0x10) = *(float *)(iVar5 + 0x20) + *(float *)(iVar5 + 0x10);
        *(float *)(iVar5 + 0x14) = *(float *)(iVar5 + 0x24) + *(float *)(iVar5 + 0x14);
        FUN_1034a2e0(iVar14 + 0xc + *(int *)(param_1 + 0x19c));
        fVar15 = (float10)0;
      }
      fVar16 = (float10)*(float *)(PTR_DAT_10503500 + 0xc) -
               (float10)*(float *)(iVar14 + 8 + *(int *)(param_1 + 0x19c));
      fVar19 = (float)fVar16;
      if ((float10)*(float *)(param_1 + 0x188) <= fVar16) {
        fVar16 = (float10)*(float *)(param_1 + 0x188);
      }
      fVar17 = (float10)*(float *)(param_1 + 0x188);
      fVar18 = (float10)*(float *)(param_1 + 0x160);
      if (fVar17 == fVar15) {
        if (fVar15 <= fVar16 - fVar17) {
          fVar18 = (float10)*(float *)(param_1 + 0x168);
        }
      }
      else {
        fVar18 = (((float10)*(float *)(param_1 + 0x168) - fVar18) * fVar16) / fVar17 + fVar18;
      }
      FUN_101e1520(iVar14 + *(int *)(param_1 + 0x19c) + 0xc,(float)fVar18,auStack_28,auStack_2c,
                   &uStack_30);
      if (*(float *)(iVar14 + 4 + *(int *)(param_1 + 0x19c)) - *(float *)(PTR_DAT_10503500 + 0xc) <=
          0.0) {
        iVar5 = (*(int *)(param_1 + 0x1a8) - iVar13) + -1;
        if (0 < iVar5) {
          iVar12 = *(int *)(param_1 + 0x19c) + iVar14;
          FUN_102dafa0(iVar12,iVar12 + 0x28,iVar5 * 0x28);
        }
        *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + -1;
      }
      else {
        fVar19 = fVar19 / (*(float *)(iVar14 + 4 + *(int *)(param_1 + 0x19c)) -
                          *(float *)(iVar14 + *(int *)(param_1 + 0x19c) + 8));
        fVar2 = *(float *)(param_1 + 400);
        if ((NAN(fVar19) || NAN(fVar2)) || fVar19 < fVar2 == (fVar19 == fVar2)) {
          fVar2 = *(float *)(param_1 + 400);
          if (fVar2 == 1.0) {
            if (fVar19 - 1.0 < 0.0) {
              fVar19 = 0.0;
            }
            else {
              fVar19 = 1.0;
            }
          }
          else {
            fVar19 = (fVar19 - fVar2) / (1.0 - fVar2);
          }
          fVar19 = 1.0 - fVar19;
        }
        else {
          fVar19 = 1.0;
        }
        uVar20 = uStack_30;
        uVar8 = FUN_10362b70(fVar19,uStack_30);
        uVar9 = FUN_10362b70(uVar8);
        uVar10 = FUN_10362b70(uVar9);
        uVar11 = FUN_10362b70(uVar10);
        FUN_101e18b0(uVar11,uVar10,uVar9,uVar8,fVar19,uVar20);
      }
      iVar13 = iVar13 + -1;
      iVar14 = iVar14 + -0x28;
    } while (-1 < iVar13);
  }
  return;
}



int __thiscall FUN_101e2070(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1015b470((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 0x28;
    FUN_102dafa0(iVar1 + 0x28,iVar1,iVar3 * 0x28);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 0x28);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_3;
    puVar2[1] = param_3[1];
    puVar2[2] = param_3[2];
    puVar2[3] = param_3[3];
    puVar2[4] = param_3[4];
    puVar2[5] = param_3[5];
    puVar2[6] = param_3[6];
    puVar2[7] = param_3[7];
    puVar2[8] = param_3[8];
    puVar2[9] = param_3[9];
  }
  return param_2;
}



void __fastcall FUN_101e2120(int param_1)

{
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  if (*(int *)(param_1 + 0x1dc) < 0) {
    *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(param_1 + 0x1d4);
    return;
  }
  if (*(int *)(param_1 + 0x1d4) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x1d4));
    *(undefined4 *)(param_1 + 0x1d4) = 0;
  }
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(param_1 + 0x1d4);
  return;
}



void FUN_101e2180(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a7c37 == '\0') {
    DAT_105a7c37 = '\x01';
    iVar1 = FUN_1028eae0("CHudDamageIndicator");
    local_18 = "MinimumWidth";
    local_14 = "m_flMinimumWidth";
    local_10 = "proportional_float";
    local_c = &DAT_103d0774;
    local_4 = &LAB_101e13b0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101e21e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a7c38 == '\0') {
    DAT_105a7c38 = '\x01';
    iVar1 = FUN_1028eae0("CHudDamageIndicator");
    local_18 = "MaximumWidth";
    local_14 = "m_flMaximumWidth";
    local_10 = "proportional_float";
    local_c = &DAT_103ca860;
    local_4 = &LAB_100f5ad0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101e2240(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a7c39 == '\0') {
    DAT_105a7c39 = '\x01';
    iVar1 = FUN_1028eae0("CHudDamageIndicator");
    local_18 = "MinimumHeight";
    local_14 = "m_flMinimumHeight";
    local_10 = "proportional_float";
    local_c = &DAT_103f636c;
    local_4 = &LAB_101e13d0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101e22a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a7c3a == '\0') {
    DAT_105a7c3a = '\x01';
    iVar1 = FUN_1028eae0("CHudDamageIndicator");
    local_18 = "MaximumHeight";
    local_14 = "m_flMaximumHeight";
    local_10 = "proportional_float";
    local_c = &DAT_103ca860;
    local_4 = &LAB_101e13f0;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101e2300(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a7c3b == '\0') {
    DAT_105a7c3b = '\x01';
    iVar1 = FUN_1028eae0("CHudDamageIndicator");
    local_18 = "StartRadius";
    local_14 = "m_flStartRadius";
    local_10 = "proportional_float";
    local_c = &DAT_103eecf4;
    local_4 = &LAB_101e1410;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101e2360(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a7c3c == '\0') {
    DAT_105a7c3c = '\x01';
    iVar1 = FUN_1028eae0("CHudDamageIndicator");
    local_18 = "EndRadius";
    local_14 = "m_flEndRadius";
    local_10 = "proportional_float";
    local_c = &DAT_103eed44;
    local_4 = &LAB_1010a420;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101e23c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a7c3d == '\0') {
    DAT_105a7c3d = '\x01';
    iVar1 = FUN_1028eae0("CHudDamageIndicator");
    local_18 = "MaximumDamage";
    local_14 = "m_iMaximumDamage";
    local_10 = "float";
    local_c = &DAT_103ca860;
    local_4 = &LAB_1010bd40;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101e2420(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a7c3e == '\0') {
    DAT_105a7c3e = '\x01';
    iVar1 = FUN_1028eae0("CHudDamageIndicator");
    local_18 = "MinimumTime";
    local_14 = "m_flMinimumTime";
    local_10 = "float";
    local_c = &DAT_103c5804;
    local_4 = &LAB_1010a440;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101e2480(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a7c3f == '\0') {
    DAT_105a7c3f = '\x01';
    iVar1 = FUN_1028eae0("CHudDamageIndicator");
    local_18 = "MaximumTime";
    local_14 = "m_flMaximumTime";
    local_10 = "float";
    local_c = &DAT_103c88c4;
    local_4 = &LAB_101e1430;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101e24e0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a7c40 == '\0') {
    DAT_105a7c40 = '\x01';
    iVar1 = FUN_1028eae0("CHudDamageIndicator");
    local_18 = "TravelTime";
    local_14 = "m_flTravelTime";
    local_10 = "float";
    local_c = &DAT_104248f0;
    local_4 = &LAB_100ee640;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101e2540(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a7c41 == '\0') {
    DAT_105a7c41 = '\x01';
    iVar1 = FUN_1028eae0("CHudDamageIndicator");
    local_18 = "FadeOutPercentage";
    local_14 = "m_flFadeOutPercentage";
    local_10 = "float";
    local_c = &DAT_103fab78;
    local_4 = &LAB_101e1450;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_101e25a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105a7c42 == '\0') {
    DAT_105a7c42 = '\x01';
    iVar1 = FUN_1028eae0("CHudDamageIndicator");
    local_18 = "Noise";
    local_14 = "m_flNoise";
    local_10 = "float";
    local_c = &DAT_103d0800;
    local_4 = &LAB_101e1470;
    local_8 = 0;
    FUN_102ecad0(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_101e2600(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100f2370(param_2);
  FUN_102899c0(0,"HudDamageIndicator");
  *param_1 = &PTR_FUN_10424c9c;
  param_1[0xe] = &PTR_FUN_1042496c;
  if (DAT_105a7c34 == '\0') {
    DAT_105a7c34 = '\x01';
    iVar1 = FUN_10288960("CHudDamageIndicator");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101e13a0;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105a7c35 == '\0') {
    DAT_105a7c35 = '\x01';
    iVar1 = FUN_1028eae0("CHudDamageIndicator");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101e13a0;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105a7c36 == '\0') {
    DAT_105a7c36 = '\x01';
    iVar1 = FUN_102889a0("CHudDamageIndicator");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101e13a0;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_101e2180();
  FUN_101e21e0();
  FUN_101e2240();
  FUN_101e22a0();
  FUN_101e2300();
  FUN_101e2360();
  FUN_101e23c0();
  FUN_101e2420();
  FUN_101e2480();
  FUN_101e24e0();
  FUN_101e2540();
  FUN_101e25a0();
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  FUN_102d7c00(0,0,1);
  piVar3 = (int *)FUN_101d53a0();
  uVar2 = (**(code **)(*piVar3 + 0x2c))();
  FUN_1027b290(uVar2);
  FUN_100f1000(8);
  FUN_102d7ac0("VGUI/damageindicator","VGUI textures",1);
  return param_1;
}



void __thiscall FUN_101e27f0(int param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  float unaff_EBX;
  uint uVar12;
  uint *puVar13;
  float10 fVar14;
  int *piVar15;
  float local_40;
  float local_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  uint local_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  undefined4 local_10;
  
  iVar4 = param_2;
  iVar11 = *(int *)(param_2 + 0x14);
  fVar2 = *(float *)(param_1 + 0x14);
  local_10 = 0xffffffff;
  if (iVar11 < 7) {
    uVar12 = *(uint *)(param_2 + 0x10);
    iVar11 = 7 - iVar11;
    puVar7 = *(undefined4 **)(param_2 + 0x18);
    if (puVar7 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_101e28b0:
      *(undefined4 **)(param_2 + 0x18) = puVar7 + 1;
    }
    else {
      if (puVar7 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar7;
        goto LAB_101e28b0;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar10 = *(uint *)(&DAT_10480290 + iVar11 * 4);
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar11;
      uVar12 = uVar12 | (uVar10 & *(uint *)(param_2 + 0x10)) << ((byte)uVar3 & 0x1f);
      uVar10 = *(uint *)(param_2 + 0x10) >> ((byte)iVar11 & 0x1f);
      goto LAB_101e28eb;
    }
    param_2 = 0;
  }
  else {
    uVar12 = *(uint *)(param_2 + 0x10) & 0x7f;
    *(int *)(param_2 + 0x14) = iVar11 + -7;
    if (iVar11 + -7 == 0) {
      puVar7 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar7 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar7 + 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar7) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_2 + 0x10) = *puVar7;
        *(undefined4 **)(param_2 + 0x18) = puVar7 + 1;
      }
    }
    else {
      uVar10 = *(uint *)(param_2 + 0x10) >> 7;
LAB_101e28eb:
      *(uint *)(param_2 + 0x10) = uVar10;
    }
    param_2 = uVar12;
  }
  local_28 = param_2;
  if (*(float *)(param_1 + 0x1a8) < (float)(int)param_2) {
    local_28 = FUN_10362b70();
  }
  iVar11 = *(int *)(iVar4 + 0x14);
  if (10 < iVar11) {
    uVar12 = *(uint *)(iVar4 + 0x10) & 0x7ff;
    *(int *)(iVar4 + 0x14) = iVar11 + -0xb;
    if (iVar11 + -0xb == 0) {
      puVar7 = *(undefined4 **)(iVar4 + 0x18);
      *(undefined4 *)(iVar4 + 0x14) = 0x20;
      if (puVar7 == *(undefined4 **)(iVar4 + 0x1c)) {
        *(undefined4 **)(iVar4 + 0x18) = puVar7 + 1;
        *(undefined4 *)(iVar4 + 0x14) = 1;
        *(undefined4 *)(iVar4 + 0x10) = 0;
      }
      else if (*(undefined4 **)(iVar4 + 0x1c) < puVar7) {
        *(undefined1 *)(iVar4 + 4) = 1;
        *(undefined4 *)(iVar4 + 0x10) = 0;
      }
      else {
        uVar3 = *puVar7;
        *(undefined4 **)(iVar4 + 0x18) = puVar7 + 1;
        *(undefined4 *)(iVar4 + 0x10) = uVar3;
      }
    }
    else {
      *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) >> 0xb;
    }
    goto LAB_101e29f2;
  }
  uVar12 = *(uint *)(iVar4 + 0x10);
  iVar11 = 0xb - iVar11;
  puVar7 = *(undefined4 **)(iVar4 + 0x18);
  if (puVar7 == *(undefined4 **)(iVar4 + 0x1c)) {
    *(undefined4 *)(iVar4 + 0x14) = 1;
    *(undefined4 *)(iVar4 + 0x10) = 0;
    *(undefined1 *)(iVar4 + 4) = 1;
LAB_101e29bc:
    *(undefined4 **)(iVar4 + 0x18) = puVar7 + 1;
  }
  else {
    if (puVar7 <= *(undefined4 **)(iVar4 + 0x1c)) {
      *(undefined4 *)(iVar4 + 0x10) = *puVar7;
      goto LAB_101e29bc;
    }
    *(undefined1 *)(iVar4 + 4) = 1;
    *(undefined4 *)(iVar4 + 0x10) = 0;
  }
  if (*(char *)(iVar4 + 4) == '\0') {
    uVar10 = *(uint *)(&DAT_10480290 + iVar11 * 4);
    uVar3 = *(undefined4 *)(iVar4 + 0x14);
    *(int *)(iVar4 + 0x14) = 0x20 - iVar11;
    uVar12 = uVar12 | (uVar10 & *(uint *)(iVar4 + 0x10)) << ((byte)uVar3 & 0x1f);
    *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) >> ((byte)iVar11 & 0x1f);
  }
  else {
    uVar12 = 0;
  }
LAB_101e29f2:
  piVar6 = (int *)FUN_100489d0(uVar12);
  if (piVar6 == (int *)0x0) {
    local_10 = 0xffffffff;
    pfVar8 = (float *)FUN_10177260(fVar2);
    local_40 = *pfVar8;
    local_3c = pfVar8[1];
    local_38 = pfVar8[2];
  }
  else {
    puVar7 = (undefined4 *)(**(code **)(*piVar6 + 8))();
    local_10 = *puVar7;
    FUN_101908f0(&fStack_34);
    local_40 = fStack_34;
    local_3c = fStack_30;
    local_38 = fStack_2c;
  }
  local_38 = local_38 + 20.0;
  local_20 = *(float *)(PTR_DAT_10503500 + 0xc);
  fVar1 = *(float *)(param_1 + 0x1a8);
  fStack_24 = *(float *)(param_1 + 0x1b0);
  if (fVar1 == 0.0) {
    if (0.0 <= (float)(int)local_28 - fVar1) {
      fStack_24 = *(float *)(param_1 + 0x1b8);
    }
  }
  else {
    fStack_24 = ((*(float *)(param_1 + 0x1b8) - fStack_24) * (float)(int)local_28) / fVar1 +
                fStack_24;
  }
  fStack_24 = fStack_24 + *(float *)(PTR_DAT_10503500 + 0xc);
  if (((local_40 == DAT_105ebd0c) && (local_3c == DAT_105ebd10)) && (local_38 == DAT_105ebd14)) {
    pfVar8 = (float *)FUN_10177260(fVar2);
    local_40 = *pfVar8;
    local_3c = pfVar8[1];
    local_38 = pfVar8[2];
  }
  pfVar8 = (float *)FUN_10177260(fVar2);
  fStack_1c = local_40 - *pfVar8;
  fStack_18 = local_3c - pfVar8[1];
  fStack_14 = local_38 - pfVar8[2];
  FUN_1034a2e0(&fStack_1c);
  FUN_100ee1b0(fStack_1c,fStack_18,fStack_14,param_2);
  piVar15 = *(int **)(param_1 + 0x1d0);
  fVar14 = (float10)(**(code **)(*DAT_1054ca48 + 4))(-*(float *)(param_1 + 0x1d0));
  local_3c = (float)fVar14;
  fVar14 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                              (-*(float *)(param_1 + 0x1d0),*(undefined4 *)(param_1 + 0x1d0));
  local_40 = (float)fVar14;
  fVar14 = (float10)(**(code **)(*DAT_1054ca48 + 4))
                              (-*(float *)(param_1 + 0x1d0),*(undefined4 *)(param_1 + 0x1d0));
  fStack_1c = (float)fVar14;
  fStack_34 = unaff_EBX + fStack_34;
  fStack_30 = fVar2 + fStack_30;
  fStack_2c = (float)(fVar14 + (float10)fStack_2c);
  local_20 = fVar2;
  FUN_1034a2e0(&fStack_34);
  if (piVar6 != (int *)0x0) {
    iVar11 = 0;
    if (0 < *(int *)(param_1 + 0x1e0)) {
      puVar13 = (uint *)(*(int *)(param_1 + 0x1d4) + 0x18);
      do {
        uVar12 = *puVar13;
        if (uVar12 == 0xffffffff) {
LAB_101e2c7a:
          piVar9 = (int *)0x0;
        }
        else {
          puVar7 = (undefined4 *)(PTR_DAT_10503b80 + (uVar12 & 0xfff) * 0x10 + 4);
          piVar6 = piVar15;
          if ((puVar7 == (undefined4 *)0x0) || (puVar7[1] != uVar12 >> 0xc)) goto LAB_101e2c7a;
          piVar9 = (int *)*puVar7;
        }
        if (piVar6 == piVar9) {
          iVar11 = iVar11 * 0x28;
          *(undefined4 *)(iVar11 + 8 + *(int *)(param_1 + 0x1d4)) =
               *(undefined4 *)(PTR_DAT_10503500 + 0xc);
          iVar4 = *(int *)(param_1 + 0x1d4);
          if ((int)local_40 < *(int *)(iVar11 + iVar4)) {
            local_40 = *(float *)(iVar11 + iVar4);
          }
          *(float *)(iVar11 + iVar4) = local_40;
          fVar5 = (float)*(int *)(iVar11 + *(int *)(param_1 + 0x1d4));
          fVar2 = *(float *)(param_1 + 0x1a8);
          fVar1 = *(float *)(param_1 + 0x1b0);
          if (fVar2 == 0.0) {
            if (0.0 <= fVar5 - fVar2) {
              fVar1 = *(float *)(param_1 + 0x1b8);
            }
          }
          else {
            fVar1 = ((*(float *)(param_1 + 0x1b8) - fVar1) * fVar5) / fVar2 + fVar1;
          }
          *(float *)(iVar11 + 4 + *(int *)(param_1 + 0x1d4)) =
               fVar1 + *(float *)(PTR_DAT_10503500 + 0xc);
          pfVar8 = (float *)(iVar11 + 0xc + *(int *)(param_1 + 0x1d4));
          *pfVar8 = fStack_34;
          pfVar8[1] = fStack_30;
          pfVar8[2] = fStack_2c;
          return;
        }
        iVar11 = iVar11 + 1;
        puVar13 = puVar13 + 10;
      } while (iVar11 < *(int *)(param_1 + 0x1e0));
    }
  }
  FUN_101e2070(*(undefined4 *)(param_1 + 0x1e0),&local_40);
  return;
}



undefined4 __thiscall FUN_101e2de0(undefined4 param_1,byte param_2)

{
  FUN_102d7800();
  FUN_100918b0();
  FUN_10286790();
  FUN_100f41f0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void FUN_101e2e60(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  iVar3 = 0;
  do {
    iVar1 = FUN_10001090(0x154);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      pcVar5 = "CounterStrike Root Panel";
      iVar1 = iVar3;
      uVar2 = (**(code **)(*DAT_1054ca2c + 4))(2,iVar3,"CounterStrike Root Panel");
      uVar2 = FUN_101d4b60(uVar2,iVar1,pcVar5);
    }
    (&DAT_105a7cb4)[iVar3] = uVar2;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  iVar3 = FUN_10001090(0x154);
  if (iVar3 == 0) {
    DAT_105a7cb0 = 0;
    FUN_1027b2f0(1);
    return;
  }
  uVar6 = 0;
  uVar4 = 2;
  uVar2 = (**(code **)(*DAT_1054ca2c + 4))(2,0,"Fullscreen Root Panel");
  DAT_105a7cb0 = FUN_101d4b60(uVar2,uVar4,uVar6);
  FUN_1027b2f0(1);
  return;
}



void FUN_101e2f00(void)

{
  int *piVar1;
  
  piVar1 = &DAT_105a7cb4;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x7c))(1);
    }
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0x105a7cbc);
  if (DAT_105a7cb0 != (int *)0x0) {
    (**(code **)(*DAT_105a7cb0 + 0x7c))(1);
  }
  DAT_105a7cb0 = (int *)0x0;
  return;
}



void FUN_101e2f50(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_1054ca0c + 0x1f8))();
                    // WARNING: Could not recover jumptable at 0x101e2f6d. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)**(undefined4 **)(&DAT_105a7cb4)[iVar1])();
  return;
}



undefined4 FUN_101e2f70(void)

{
  return DAT_105a7cb0;
}



void FUN_101e2f80(void)

{
                    // WARNING: Could not recover jumptable at 0x101e2f8a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)*DAT_105a7cb0)();
  return;
}



void FUN_101e2f90(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar6 = &DAT_105a7cb4;
  do {
    iVar3 = param_1[3];
    uVar4 = *puVar6;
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
    puVar2 = (undefined4 *)(*param_1 + iVar3 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = uVar4;
    }
    puVar6 = puVar6 + 1;
  } while ((int)puVar6 < 0x105a7cbc);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101e3020(void)

{
  if ((_DAT_105a7e28 & 1) == 0) {
    _DAT_105a7e28 = _DAT_105a7e28 | 1;
    FUN_100d4850(&DAT_105a7cc0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a7cfc,"baseclass",0,0,PTR_DAT_1051dc60,FUN_100d47f0);
    FUN_101568a0(&DAT_105a7d38,"m_bRedraw",0xc68,1);
    FUN_101568a0(&DAT_105a7d74,"m_bPinPulled",0xc69,1);
    FUN_100d4550(&DAT_105a7db0,"m_fThrowTime",0xc6c,4,0,FUN_100d4730);
    FUN_101568a0(&DAT_105a7dec,"m_isGoingToRoll",0xc70,1);
  }
  FUN_100d4520(&DAT_105a7cfc,5,"DT_BaseCSGrenade");
  return 1;
}



undefined4 * __fastcall FUN_101e33d0(undefined4 *param_1)

{
  FUN_102713d0();
  *param_1 = &PTR_FUN_10424ebc;
  param_1[1] = &PTR_FUN_10424e0c;
  param_1[2] = &PTR_LAB_10424dd0;
  param_1[3] = &PTR_LAB_10424db8;
  param_1[0x176] = &PTR_FUN_10424db0;
  if (*(char *)(param_1 + 0x31a) != '\0') {
    *(undefined1 *)(param_1 + 0x31a) = 0;
  }
  if (*(char *)((int)param_1 + 0xc69) != '\0') {
    *(undefined1 *)((int)param_1 + 0xc69) = 0;
  }
  if ((float)param_1[0x31b] != 0.0) {
    param_1[0x31b] = 0;
  }
  if (*(char *)(param_1 + 0x31c) != '\0') {
    *(undefined1 *)(param_1 + 0x31c) = 0;
  }
  return param_1;
}



void __fastcall FUN_101e34a0(int param_1)

{
  if (*(char *)(param_1 + 0xc68) != '\0') {
    *(undefined1 *)(param_1 + 0xc68) = 0;
  }
  if (*(char *)(param_1 + 0xc69) != '\0') {
    *(undefined1 *)(param_1 + 0xc69) = 0;
  }
  if (*(float *)(param_1 + 0xc6c) != 0.0) {
    *(undefined4 *)(param_1 + 0xc6c) = 0;
  }
  if (*(char *)(param_1 + 0xc70) != '\0') {
    *(undefined1 *)(param_1 + 0xc70) = 0;
  }
  FUN_10271690();
  return;
}



void __fastcall FUN_101e34f0(int param_1)

{
  if (*(char *)(param_1 + 0xc68) != '\0') {
    *(undefined1 *)(param_1 + 0xc68) = 0;
  }
  if (*(char *)(param_1 + 0xc69) != '\0') {
    *(undefined1 *)(param_1 + 0xc69) = 0;
  }
  if (*(float *)(param_1 + 0xc6c) != 0.0) {
    *(undefined4 *)(param_1 + 0xc6c) = 0;
  }
  if (*(char *)(param_1 + 0xc70) != '\0') {
    *(undefined1 *)(param_1 + 0xc70) = 0;
  }
  FUN_1026f9c0();
  return;
}



undefined4 __fastcall FUN_101e3690(int *param_1)

{
  int iVar1;
  float10 fVar2;
  
  if ((((char)param_1[0x31a] != '\0') &&
      ((float)param_1[0x23e] <= *(float *)(PTR_DAT_10503500 + 0xc))) &&
     ((float)param_1[0x23f] <= *(float *)(PTR_DAT_10503500 + 0xc))) {
    (**(code **)(*param_1 + 0x37c))(0x222);
    fVar2 = (float10)FUN_10016aa0();
    if (fVar2 + (float10)*(float *)(PTR_DAT_10503500 + 0xc) != (float10)(float)param_1[0x23e]) {
      param_1[0x23e] = (int)(float)(fVar2 + (float10)*(float *)(PTR_DAT_10503500 + 0xc));
    }
    fVar2 = (float10)FUN_10016aa0();
    if (fVar2 + (float10)*(float *)(PTR_DAT_10503500 + 0xc) != (float10)(float)param_1[0x23f]) {
      param_1[0x23f] = (int)(float)(fVar2 + (float10)*(float *)(PTR_DAT_10503500 + 0xc));
    }
    iVar1 = *param_1;
    fVar2 = (float10)FUN_10016aa0();
    (**(code **)(iVar1 + 0x390))((float)(fVar2 + (float10)*(float *)(PTR_DAT_10503500 + 0xc)));
  }
  return 1;
}



void __fastcall FUN_101e38e0(int param_1)

{
  if (*(char *)(param_1 + 0xc68) != '\x01') {
    *(undefined1 *)(param_1 + 0xc68) = 1;
  }
  if (*(float *)(param_1 + 0xc6c) == 0.0) {
    return;
  }
  *(undefined4 *)(param_1 + 0xc6c) = 0;
  return;
}



int FUN_101e39a0(undefined4 param_1,int param_2)

{
  switch(param_1) {
  case 9:
    return (-(uint)(param_2 != 1) & 3) + 0x5ba;
  case 10:
    return (-(uint)(param_2 != 1) & 3) + 0x5bb;
  case 0xb:
    return (-(uint)(param_2 != 1) & 3) + 0x5bc;
  case 0xc:
    return (param_2 != 1) + 0x5c1;
  default:
    return 0x5b5;
  }
}



undefined * FUN_101e3a20(uint param_1)

{
  if (param_1 < 0x1e) {
    return (&PTR_DAT_10513928)[param_1];
  }
  return (undefined *)0x0;
}



undefined4 FUN_101e3a40(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  undefined2 *puVar6;
  
  if (param_1 == 0) {
    return 0;
  }
  if (DAT_105a7e48 == '\0') {
    DAT_105a7e48 = '\x01';
    puVar6 = &DAT_105a7e4c;
    ppuVar5 = &PTR_s_weapon_none_105139a8;
    do {
      uVar2 = FUN_10193590(*ppuVar5);
      *puVar6 = uVar2;
      ppuVar5 = ppuVar5 + 1;
      puVar6 = puVar6 + 1;
    } while ((int)ppuVar5 < 0x10513a20);
  }
  sVar1 = (&DAT_105a7e4c)[param_1];
  sVar3 = FUN_100cd150();
  if (sVar1 == sVar3) {
    return 0;
  }
  uVar4 = FUN_101934b0(sVar1);
  return uVar4;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101e3ac0(void)

{
  if ((_DAT_105a8084 & 1) == 0) {
    _DAT_105a8084 = _DAT_105a8084 | 1;
    FUN_100d4850(&DAT_105a7fd0,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a800c,"baseclass",0,0,PTR_DAT_104fb98c,FUN_100d47f0);
    FUN_100d4850(&DAT_105a8048,"m_iExtraPrimaryAmmo",0x9b8,4,0,0);
  }
  FUN_100d4520(&DAT_105a800c,2,"DT_WeaponCSBase");
  return 1;
}



void __fastcall FUN_101e3b50(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_10425b04;
  param_1[1] = &PTR_FUN_10425a54;
  param_1[2] = &PTR_LAB_10425a18;
  param_1[3] = &PTR_LAB_10425a00;
  param_1[0x176] = &PTR_FUN_104259f8;
  FUN_100191b0();
  return;
}



void __thiscall thunk_FUN_100171d0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x38))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)PTR_DAT_105131c4 + 0x3c))();
    if (cVar1 != '\0') {
      FUN_100ed4c0(param_1,param_2);
    }
  }
  FUN_10016e50(param_2);
  return;
}



int FUN_101e3ba0(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_10016070(0,&PTR_PTR_104fc640,&PTR_PTR_10512680,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 == 0) {
    iVar2 = FUN_10015670(0);
    return iVar2;
  }
  iVar2 = FUN_10015650();
  return iVar2 + 0xa6;
}



void FUN_101e3be0(void)

{
  FUN_100173d0();
  FUN_1015dbc0("Default.Zoom");
  FUN_100a0670("CS_MuzzleFlash_X");
  FUN_100a0670("CS_MuzzleFlash");
  FUN_100a0670("gunshotsplash");
  return;
}



undefined4 FUN_101e3c50(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_10016070(0,&PTR_PTR_104fc640,&PTR_PTR_10512680,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_100189f0(param_1);
  return uVar1;
}



void __fastcall FUN_101e3c90(int param_1)

{
  *(undefined4 *)(param_1 + 0x9a0) = 0x50;
  FUN_100165e0();
  return;
}



void thunk_FUN_10018ee0(void)

{
  FUN_10018ee0();
  return;
}



void __thiscall FUN_101e3d10(int *param_1,int *param_2)

{
  char cVar1;
  
  if (param_2 != (int *)0x0) {
    cVar1 = (**(code **)(*param_2 + 0x220))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x57c))(param_2);
      if (cVar1 != '\0') {
        FUN_10018ee0(param_2);
      }
    }
  }
  return;
}



uint __fastcall FUN_101e3db0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar1 = (**(code **)(*(int *)(param_1 + -4) + 0x534))();
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_10016070(0,&PTR_PTR_104fc640,&PTR_PTR_10512680,0);
    piVar3 = (int *)___RTDynamicCast(uVar2);
    if (piVar3 == (int *)0x0) {
LAB_101e3e24:
      uVar1 = FUN_100458a0();
      return uVar1;
    }
    uVar1 = (**(code **)(*piVar3 + 0x130))();
    if (uVar1 != 3) {
      uVar1 = (**(code **)(*(int *)piVar3[0x576] + 0x24))();
      if ((char)uVar1 == '\0') {
        uVar1 = (**(code **)(*(int *)piVar3[0x576] + 8))();
        if ((char)uVar1 == '\0') goto LAB_101e3e24;
      }
    }
  }
  return uVar1 & 0xffffff00;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_101e3ee0(int *param_1,undefined4 param_2,float *param_3,float *param_4)

{
  float fVar1;
  float local_18;
  float fStack_14;
  float fStack_10;
  undefined1 local_c [12];
  
  FUN_1034ac50(param_4,&local_18,local_c,0);
  (**(code **)(*param_1 + 0x470))();
  fVar1 = _DAT_105a7e8c * 0.4;
  *param_3 = local_18 * fVar1 + *param_3;
  param_3[1] = fVar1 * fStack_14 + param_3[1];
  param_3[2] = fVar1 * fStack_10 + param_3[2];
  param_3[2] = _DAT_105a7e8c * 0.1 + param_3[2];
  param_4[2] = _DAT_105a7e8c * 0.5 + param_4[2];
  *param_4 = *param_4 - _DAT_105a7e8c * 0.4;
  param_4[1] = param_4[1] - _DAT_105a7e88 * 0.3;
  return;
}



undefined4 * __thiscall FUN_101e3fc0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_10425b04;
  param_1[1] = &PTR_FUN_10425a54;
  param_1[2] = &PTR_LAB_10425a18;
  param_1[3] = &PTR_LAB_10425a00;
  param_1[0x176] = &PTR_FUN_104259f8;
  FUN_100191b0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



bool FUN_101e4020(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_10016070(0,&PTR_PTR_104fc640,&PTR_PTR_10512680,0);
  iVar2 = ___RTDynamicCast(uVar1);
  return iVar2 != 0;
}



undefined4 __thiscall
FUN_101e4160(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined1 local_60 [48];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  if (param_5 != 0x1389) {
    return 0;
  }
  piVar2 = (int *)FUN_10016070();
  if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 != '\0')) {
    fVar5 = (float10)(**(code **)(*piVar2 + 0x464))();
    iVar3 = (**(code **)(*piVar2 + 0x468))();
    if (((float)fVar5 < (float)iVar3) && (cVar1 = (**(code **)(*param_1 + 0x5d4))(), cVar1 != '\0'))
    {
      return 1;
    }
  }
  FUN_10019870();
  uStack_30 = 0;
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 8))();
  uStack_2c = *puVar4;
  uStack_1c = 1;
  iVar3 = FUN_10015650();
  uStack_28 = *(undefined4 *)(iVar3 + 0x8d4);
  iVar3 = (**(code **)(*param_1 + 0x5d8))();
  if (iVar3 != -1) {
    if (iVar3 != 1) {
      FUN_101af9d0("CS_MuzzleFlash",local_60);
      return 1;
    }
    FUN_101af9d0("CS_MuzzleFlash_X",local_60);
  }
  return 1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

float10 FUN_101e4270(void)

{
  float fVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar12;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float fStack_8;
  
  piVar6 = (int *)FUN_10016070();
  if ((piVar6 == (int *)0x0) || (cVar5 = (**(code **)(*piVar6 + 0x220))(), cVar5 == '\0')) {
    piVar6 = (int *)0x0;
  }
  iVar4 = DAT_105a7fa4;
  iVar3 = DAT_105a7f14;
  puVar2 = PTR_DAT_10503500;
  if ((((*(float *)(PTR_DAT_10503500 + 0x10) != 0.0) && (piVar6 != (int *)0x0)) &&
      (0.0 < *(float *)(DAT_105a7f14 + 0x2c))) &&
     ((0.0 < *(float *)(DAT_105a7fa4 + 0x2c) &&
      (fVar1 = *(float *)(DAT_105a7fa4 + 0x2c), NAN(fVar1) || 1.0 < fVar1 == (fVar1 == 1.0))))) {
    fVar8 = (float10)FUN_100e33a0();
    fStack_8 = (float)fVar8;
    fVar9 = (float10)320.0;
    fVar12 = ((float10)*(float *)(puVar2 + 0xc) - (float10)_DAT_105a8090) * fVar9;
    fVar11 = (float10)0;
    if (fVar12 < fVar11) {
      fVar12 = fVar11;
    }
    fVar10 = (float10)_DAT_105a808c + fVar12;
    if (fVar8 <= fVar10) {
      fVar12 = (float10)_DAT_105a808c - fVar12;
      if (fVar8 < fVar12) {
        fStack_8 = (float)fVar12;
        fVar8 = fVar12;
      }
    }
    else {
      fStack_8 = (float)fVar10;
      fVar8 = fVar10;
    }
    if (fVar8 <= fVar9) {
      fVar12 = (float10)-320.0;
      if (fVar8 < fVar12) {
        fStack_8 = (float)fVar12;
        fVar8 = fVar12;
      }
    }
    else {
      fStack_8 = (float)fVar9;
      fVar8 = fVar9;
    }
    _DAT_105a808c = (float)fVar8;
    fVar11 = (float10)FUN_10034630((float)fVar8,(float)fVar11,(float)fVar9,(float)fVar11,0x3f800000)
    ;
    _DAT_105a8088 =
         (float)(((float10)*(float *)(puVar2 + 0xc) - (float10)_DAT_105a8090) * fVar11 +
                (float10)_DAT_105a8088);
    _DAT_105a8090 = *(float *)(puVar2 + 0xc);
    fVar11 = (float10)1;
    iVar7 = FUN_10362b70();
    fVar11 = (fVar11 - (float10)iVar7 * (float10)*(float *)(iVar3 + 0x2c)) * extraout_ST0;
    if ((float10)*(float *)(iVar4 + 0x2c) <= fVar11) {
      fVar11 = ((fVar11 - (float10)*(float *)(iVar4 + 0x2c)) * (float10)3.141592653589793) /
               (extraout_ST1 - (float10)*(float *)(iVar4 + 0x2c)) + (float10)3.141592653589793;
    }
    else {
      fVar11 = (fVar11 * (float10)3.141592653589793) / (float10)*(float *)(iVar4 + 0x2c);
    }
    fVar8 = (float10)3.141592653589793;
    fVar12 = (float10)fStack_8 * (float10)0.005;
    fVar11 = (float10)fsin(fVar11);
    fVar9 = (float10)0.7;
    fVar11 = (fVar11 * fVar9 + (float10)0.3) * fVar12;
    _DAT_105a7e8c = (float)fVar11;
    fVar10 = (float10)4.0;
    if (fVar11 <= fVar10) {
      if (fVar11 < (float10)-7.0) {
        _DAT_105a7e8c = (float)(float10)-7.0;
      }
    }
    else {
      _DAT_105a7e8c = (float)fVar10;
    }
    iVar7 = FUN_10362b70();
    fVar11 = (fVar12 - (float10)iVar7 * (float10)*(float *)(iVar3 + 0x2c) * extraout_ST0_00) /
             (extraout_ST0_00 * (float10)*(float *)(iVar3 + 0x2c));
    if ((float10)*(float *)(iVar4 + 0x2c) <= fVar11) {
      fVar9 = ((fVar11 - (float10)*(float *)(iVar4 + 0x2c)) * fVar9) /
              ((float10)1 - (float10)*(float *)(iVar4 + 0x2c)) + fVar9;
    }
    else {
      fVar9 = (fVar11 * fVar9) / (float10)*(float *)(iVar4 + 0x2c);
    }
    fVar11 = (float10)fsin(fVar9);
    fVar8 = (fVar11 * fVar10 + (float10)0.3) * fVar8;
    _DAT_105a7e88 = (float)fVar8;
    if (fVar8 <= extraout_ST1_00) {
      fVar11 = (float10)-7.0;
      if (fVar11 <= fVar8) goto LAB_101e4516;
    }
    else {
      fVar11 = extraout_ST1_00;
    }
    _DAT_105a7e88 = (float)fVar11;
    return (float10)0;
  }
LAB_101e4516:
  return (float10)0;
}



undefined4 * __fastcall FUN_101e4520(undefined4 *param_1)

{
  FUN_10018d40();
  *param_1 = &PTR_FUN_10425b04;
  param_1[1] = &PTR_FUN_10425a54;
  param_1[2] = &PTR_LAB_10425a18;
  param_1[3] = &PTR_LAB_10425a00;
  param_1[0x176] = &PTR_FUN_104259f8;
  FUN_10047360(1);
  param_1[0x26f] = 0;
  *(undefined1 *)(param_1 + 0x26b) = 1;
  param_1[0x270] = 0;
  FUN_100c5cf0(*(ushort *)(param_1 + 0x85) | 8);
  param_1[0x26a] = 0;
  *(undefined1 *)(param_1 + 0x25c) = 0;
  return param_1;
}



undefined4 __fastcall FUN_101e45a0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_10016070(0,&PTR_PTR_104fc640,&PTR_PTR_10512680,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_1[0x247] < 1) {
    uVar1 = (**(code **)(*param_1 + 0x4dc))();
    iVar2 = FUN_10013350(uVar1);
    if ((iVar2 < 1) && (iVar2 = (**(code **)(*param_1 + 0x494))(), iVar2 != -1)) {
      return 0;
    }
  }
  return 1;
}



void __fastcall FUN_101e4670(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar2 = FUN_10016070(0,&PTR_PTR_104fc640,&PTR_PTR_10512680,0);
  iVar3 = ___RTDynamicCast(uVar2);
  if (iVar3 == 0) {
    return;
  }
  cVar1 = (**(code **)(*param_1 + 0x3c0))();
  if (cVar1 == '\0') {
    return;
  }
  (**(code **)(*param_1 + 0x5dc))();
  if ((*(char *)((int)param_1 + 0x955) != '\0') &&
     (*(float *)(iVar3 + 0xcd8) <= *(float *)(PTR_DAT_10503500 + 0xc))) {
    iVar4 = (**(code **)(*param_1 + 0x494))();
    iVar6 = param_1[0x247];
    iVar5 = FUN_10013350(param_1[0x245]);
    if (iVar4 - iVar6 < iVar5) {
      iVar6 = (**(code **)(*param_1 + 0x494))();
      iVar6 = iVar6 - param_1[0x247];
    }
    else {
      iVar6 = FUN_10013350(param_1[0x245]);
    }
    iVar4 = param_1[0x247] + iVar6;
    if (param_1[0x247] != iVar4) {
      param_1[0x247] = iVar4;
    }
    FUN_100132d0(iVar6,param_1[0x245]);
    if (*(char *)((int)param_1 + 0x955) != '\0') {
      *(undefined1 *)((int)param_1 + 0x955) = 0;
    }
  }
  if ((((*(uint *)(iVar3 + 0x10f8) & 0x800) != 0) &&
      ((float)param_1[0x23f] <= *(float *)(PTR_DAT_10503500 + 0xc))) &&
     (cVar1 = (**(code **)(*param_1 + 0x5e0))(), cVar1 != '\0')) {
    if (param_1[0x248] != -1) {
      uVar2 = (**(code **)(*param_1 + 0x4e0))();
      iVar6 = FUN_10013350(uVar2);
      if (iVar6 == 0) {
        *(undefined1 *)((int)param_1 + 0x956) = 1;
      }
    }
    (**(code **)(*param_1 + 0x3fc))();
    *(uint *)(iVar3 + 0x10f8) = *(uint *)(iVar3 + 0x10f8) & 0xfffff7ff;
    return;
  }
  if (((*(uint *)(iVar3 + 0x10f8) & 1) == 0) ||
     (*(float *)(PTR_DAT_10503500 + 0xc) < (float)param_1[0x23e])) {
    if ((((*(uint *)(iVar3 + 0x10f8) & 0x2000) != 0) &&
        ((iVar6 = (**(code **)(*param_1 + 0x494))(), iVar6 != -1 &&
         (*(char *)((int)param_1 + 0x955) == '\0')))) &&
       ((float)param_1[0x23e] < *(float *)(PTR_DAT_10503500 + 0xc))) {
                    // WARNING: Could not recover jumptable at 0x101e488d. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x3f4))();
      return;
    }
    if ((*(uint *)(iVar3 + 0x10f8) & 0x801) != 0) {
      return;
    }
    if ((char)param_1[0x26b] != '\0') {
      *(undefined1 *)(param_1 + 0x26b) = 0;
      if (0xf < *(int *)(iVar3 + 0x1630)) {
        *(undefined4 *)(iVar3 + 0x1630) = 0xf;
      }
      param_1[0x26d] = (int)(*(float *)(PTR_DAT_10503500 + 0xc) + 0.4);
    }
    *(undefined1 *)((int)param_1 + 0x956) = 0;
    iVar6 = FUN_10015650();
    if (*(int *)(iVar6 + 0x754) == 1) {
      *(undefined4 *)(iVar3 + 0x1630) = 0;
    }
    else if ((0 < *(int *)(iVar3 + 0x1630)) &&
            ((float)param_1[0x26d] < *(float *)(PTR_DAT_10503500 + 0xc))) {
      param_1[0x26d] = (int)(*(float *)(PTR_DAT_10503500 + 0xc) + 0.0225);
      *(int *)(iVar3 + 0x1630) = *(int *)(iVar3 + 0x1630) + -1;
    }
    cVar1 = FUN_101e45a0();
    if (((((cVar1 != '\0') || (*(float *)(PTR_DAT_10503500 + 0xc) <= (float)param_1[0x23e])) &&
         ((char)param_1[0x25c] == '\0')) &&
        ((param_1[0x247] == 0 && (uVar7 = (**(code **)(*param_1 + 0x4b0))(), (uVar7 & 2) == 0)))) &&
       ((float)param_1[0x23e] < *(float *)(PTR_DAT_10503500 + 0xc))) {
                    // WARNING: Could not recover jumptable at 0x101e4993. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*param_1 + 0x3f4))();
      return;
    }
                    // WARNING: Could not recover jumptable at 0x101e49a2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x3d8))();
    return;
  }
  if (param_1[0x247] != 0) {
    iVar6 = (**(code **)(*param_1 + 0x494))();
    if (iVar6 != -1) goto LAB_101e4826;
    uVar2 = (**(code **)(*param_1 + 0x4dc))();
    iVar6 = FUN_10013350(uVar2);
    if (iVar6 != 0) goto LAB_101e4826;
  }
  *(undefined1 *)((int)param_1 + 0x956) = 1;
LAB_101e4826:
  if ((*(char *)(iVar3 + 0x15ec) == '\0') && (iVar3 = FUN_101d0840(), iVar3 == 0)) {
                    // WARNING: Could not recover jumptable at 0x101e4847. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x3f8))();
    return;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101e4b30(void)

{
  if ((_DAT_105a8110 & 1) == 0) {
    _DAT_105a8110 = _DAT_105a8110 | 1;
    FUN_100d4850(&DAT_105a8098,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a80d4,"baseclass",0,0,PTR_DAT_1051dc60,FUN_100d47f0);
  }
  FUN_100d4520(&DAT_105a80d4,1,"DT_WeaponCSBaseGun");
  return 1;
}



undefined4 __fastcall FUN_101e4be0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_1026f900();
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x9b0) = 0x3e4ccccd;
  *(undefined4 *)(iVar1 + 0x1630) = 0;
  *(undefined1 *)(param_1 + 0x9ac) = 0;
  *(undefined4 *)(param_1 + 0xc68) = 0xbf800000;
  uVar2 = FUN_10271690();
  return uVar2;
}



undefined4 __fastcall FUN_101e4c50(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  piVar2 = (int *)FUN_1026f900();
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*param_1 + 0x4dc))();
    iVar4 = FUN_10013350(uVar3);
    if (0 < iVar4) {
      uVar6 = 0xbd;
      uVar3 = (**(code **)(*param_1 + 0x498))(0xbd);
      uVar5 = (**(code **)(*param_1 + 0x494))(uVar3);
      cVar1 = FUN_10017ef0(uVar5,uVar3,uVar6);
      if (cVar1 != '\0') {
        (**(code **)(*piVar2 + 0x488))(7);
        param_1[0x26c] = 0x3e4ccccd;
        piVar2[0x58c] = 0;
        *(undefined1 *)(param_1 + 0x26b) = 0;
        return 1;
      }
    }
  }
  return 0;
}



bool __fastcall FUN_101e4ce0(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x1c48);
  if (((uVar2 == 0xffffffff) ||
      (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 == (int *)0x0)) ||
     (piVar1[1] != uVar2 >> 0xc)) {
    return false;
  }
  return *piVar1 != 0;
}



void FUN_101e4de0(void)

{
  int iVar1;
  
  iVar1 = FUN_1026f900();
  if (iVar1 == 0) {
    return;
  }
  FUN_10271f70();
  return;
}



void FUN_101e4f20(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  int *piVar5;
  int *piVar6;
  int unaff_retaddr;
  
  iVar1 = param_1;
  (**(code **)(*DAT_105c5e3c + 0x28))(param_1);
  (**(code **)(*DAT_105c5e3c + 0x48))(param_1);
  piVar6 = &DAT_10513bdc;
  piVar5 = &DAT_10513bc4;
  do {
    iVar2 = piVar5[-1];
    iVar3 = *piVar5;
    iVar4 = iVar2;
    if ((iVar2 < iVar3) || (iVar4 = iVar3, iVar2 <= iVar3)) {
      iVar2 = iVar3;
    }
    iVar3 = *piVar6;
    if (*piVar6 < piVar6[-1]) {
      iVar3 = piVar6[-1];
    }
    (**(code **)(*DAT_105c5e3c + 0x30))(iVar4,iVar3,iVar2,DAT_10513bdc);
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + -1;
  } while ((int)piVar5 < 0x10513be0);
  piVar6 = &DAT_10513bdc;
  piVar5 = &DAT_10513bc4;
  do {
    iVar4 = unaff_retaddr - piVar5[-1];
    iVar2 = unaff_retaddr - *piVar5;
    iVar3 = iVar4;
    if ((iVar2 <= iVar4) && (iVar3 = iVar2, iVar2 < iVar4)) {
      iVar2 = iVar4;
    }
    iVar4 = piVar6[-1];
    if (piVar6[-1] <= *piVar6) {
      iVar4 = *piVar6;
    }
    (**(code **)(*DAT_105c5e3c + 0x30))(iVar3,iVar4,iVar2,DAT_10513bdc);
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + -1;
  } while ((int)piVar5 < 0x10513be0);
  piVar6 = &DAT_10513bdc;
  piVar5 = &DAT_10513bc4;
  do {
    param_1 = unaff_retaddr - piVar5[-1];
    iVar3 = unaff_retaddr - *piVar5;
    iVar2 = param_1;
    if (param_1 < iVar3) {
LAB_101e501f:
      param_1 = iVar3;
    }
    else {
      iVar2 = iVar3;
      if (param_1 <= iVar3) goto LAB_101e501f;
    }
    iVar3 = iVar1 - piVar6[-1];
    if (iVar1 - *piVar6 <= iVar1 - piVar6[-1]) {
      iVar3 = iVar1 - *piVar6;
    }
    (**(code **)(*DAT_105c5e3c + 0x30))(iVar2,iVar1 - DAT_10513bdc,param_1,iVar3);
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + -1;
  } while ((int)piVar5 < 0x10513be0);
  piVar6 = &DAT_10513bdc;
  piVar5 = &DAT_10513bc4;
  do {
    param_1 = piVar5[-1];
    iVar2 = *piVar5;
    iVar3 = param_1;
    if (param_1 < iVar2) {
LAB_101e5087:
      param_1 = iVar2;
    }
    else {
      iVar3 = iVar2;
      if (param_1 <= iVar2) goto LAB_101e5087;
    }
    iVar2 = iVar1 - piVar6[-1];
    if (iVar1 - *piVar6 <= iVar1 - piVar6[-1]) {
      iVar2 = iVar1 - *piVar6;
    }
    (**(code **)(*DAT_105c5e3c + 0x30))(iVar3,iVar1 - DAT_10513bdc,param_1,iVar2);
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + -1;
    if (0x10513bdf < (int)piVar5) {
      (**(code **)(*DAT_105c5e3c + 0x30))(0,DAT_10513bdc,DAT_10513bdc,iVar1 - DAT_10513bdc);
      (**(code **)(*DAT_105c5e3c + 0x30))(DAT_10513bdc,0,unaff_ESI - DAT_10513bdc,iVar1);
      (**(code **)(*DAT_105c5e3c + 0x30))
                (unaff_ESI - DAT_10513bdc,DAT_10513bdc,unaff_ESI,iVar1 - DAT_10513bdc);
      return;
    }
  } while( true );
}



void __fastcall FUN_101e5140(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_104269dc;
  param_1[0x80] = &PTR_LAB_1042699c;
  param_1[0x81] = &PTR_LAB_10426988;
  FUN_101cd7b0();
  return;
}



void __fastcall FUN_101e5160(int param_1)

{
  FUN_101cd850();
  (**(code **)(**(int **)(param_1 + 0xa24) + 0x30))(0);
  return;
}



void __thiscall FUN_101e5180(int param_1,undefined4 param_2)

{
  FUN_1027b090(param_2);
  if ((char)param_2 == '\0') {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x101e51a7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xc24) + 0x30))();
  return;
}



undefined4 * __thiscall FUN_101e5240(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_101cd4a0(param_2);
  *param_1 = &PTR_FUN_104269dc;
  param_1[0x80] = &PTR_LAB_1042699c;
  param_1[0x81] = &PTR_LAB_10426988;
  if (DAT_105a81b1 == '\0') {
    DAT_105a81b1 = '\x01';
    iVar1 = FUN_10288960("CCSTextWindow");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_101e5130;
    uVar2 = FUN_10288960("CTextWindow");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105a81bc == '\0') {
    DAT_105a81bc = '\x01';
    iVar1 = FUN_1028eae0("CCSTextWindow");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_101e5130;
    uVar2 = FUN_1028eae0("CTextWindow");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105a81bd == '\0') {
    DAT_105a81bd = '\x01';
    iVar1 = FUN_102889a0("CCSTextWindow");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_101e5130;
    uVar2 = FUN_102889a0("CTextWindow");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_1027fc60(1);
  param_1[0x30f] = 0xffffffff;
  return param_1;
}



undefined4 * __thiscall FUN_101e5320(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104269dc;
  param_1[0x80] = &PTR_LAB_1042699c;
  param_1[0x81] = &PTR_LAB_10426988;
  FUN_101cd7b0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined2 * __thiscall FUN_101e5360(int param_1,ushort param_2)

{
  if ((DAT_105a81d0 & 1) == 0) {
    DAT_105a81d0 = DAT_105a81d0 | 1;
    DAT_105a81c8 = 0xffff;
    DAT_105a81ca = 0xffff;
    DAT_105a81cc = 0xffff;
    DAT_105a81ce = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105a81c8;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



void __fastcall FUN_101e53c0(int param_1)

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
         (puVar3 = (ushort *)FUN_101e5360(uVar2), *puVar3 != uVar2)) {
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



void __fastcall FUN_101e5490(int param_1)

{
  FUN_101e53c0();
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



undefined * __fastcall FUN_101e54f0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x14))();
  if (cVar1 != '\0') {
    FUN_102db010(&DAT_105a81d8,"achievements/",0x104);
    uVar2 = (**(code **)(*param_1 + 4))(0x104,0xffffffff);
    FUN_102da8e0(&DAT_105a81d8,uVar2);
    return &DAT_105a81d8;
  }
  if (param_1[0x1f] == 2) {
    FUN_102db010(&DAT_105a81d8,"achievements/L4D_ACHIEVEMENT_NORMAL_LOCKED",0x104);
    return &DAT_105a81d8;
  }
  FUN_102db010(&DAT_105a81d8,"achievements/L4D_ACHIEVEMENT_VERSUS_LOCKED",0x104);
  return &DAT_105a81d8;
}



void __fastcall FUN_101e5580(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = (**(code **)(*DAT_1054ca0c + 0xd4))();
  uVar2 = FUN_102da090("l4d_airport01_");
  iVar3 = FUN_102da260(uVar1,"l4d_airport01_",uVar2);
  if (iVar3 != 0) {
    uVar2 = FUN_102da090("l4d_farm01_");
    iVar3 = FUN_102da260(uVar1,"l4d_farm01_",uVar2);
    if (iVar3 != 0) {
      uVar2 = FUN_102da090("l4d_hospital01_");
      iVar3 = FUN_102da260(uVar1,"l4d_hospital01_",uVar2);
      if (iVar3 != 0) {
        uVar2 = FUN_102da090("l4d_smalltown01_");
        iVar3 = FUN_102da260(uVar1,"l4d_smalltown01_",uVar2);
        if (iVar3 != 0) {
          uVar2 = FUN_102da090("l4d_garage01_");
          iVar3 = FUN_102da260(uVar1,"l4d_garage01_",uVar2);
          if (iVar3 != 0) {
            return;
          }
        }
      }
    }
  }
  (**(code **)(*param_1 + 0x60))();
  FUN_10002820(param_1[0x1d]);
  return;
}



undefined4 __thiscall FUN_101e5660(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    return 5;
  case 5:
    return 2;
  default:
    return *(undefined4 *)(param_1 + 0x8c);
  }
}



void __fastcall FUN_101e56b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x8c) = 0;
  iVar1 = FUN_1010d000();
  if (iVar1 != 0) {
    uVar2 = FUN_1010d000("l4d_garage",10);
    iVar1 = FUN_102da260(uVar2);
    if (iVar1 != 0) {
      uVar2 = FUN_1010d000("l4d_sv_garage",0xd);
      iVar1 = FUN_102da260(uVar2);
      if (iVar1 != 0) {
        uVar2 = FUN_1010d000("l4d_vs_garage",0xd);
        iVar1 = FUN_102da260(uVar2);
        if (iVar1 != 0) {
          uVar2 = FUN_1010d000("l4d_airport",0xb);
          iVar1 = FUN_102da260(uVar2);
          if (iVar1 != 0) {
            uVar2 = FUN_1010d000("l4d_sv_airport",0xe);
            iVar1 = FUN_102da260(uVar2);
            if (iVar1 != 0) {
              uVar2 = FUN_1010d000("l4d_vs_airport",0xe);
              iVar1 = FUN_102da260(uVar2);
              if (iVar1 != 0) {
                uVar2 = FUN_1010d000("l4d_farm",8);
                iVar1 = FUN_102da260(uVar2);
                if (iVar1 != 0) {
                  uVar2 = FUN_1010d000("l4d_sv_farm",0xb);
                  iVar1 = FUN_102da260(uVar2);
                  if (iVar1 != 0) {
                    uVar2 = FUN_1010d000("l4d_vs_farm",0xb);
                    iVar1 = FUN_102da260(uVar2);
                    if (iVar1 != 0) {
                      uVar2 = FUN_1010d000("l4d_hospital",0xc);
                      iVar1 = FUN_102da260(uVar2);
                      if (iVar1 != 0) {
                        uVar2 = FUN_1010d000("l4d_sv_hospital",0xf);
                        iVar1 = FUN_102da260(uVar2);
                        if (iVar1 != 0) {
                          uVar2 = FUN_1010d000("l4d_vs_hospital",0xf);
                          iVar1 = FUN_102da260(uVar2);
                          if (iVar1 != 0) {
                            uVar2 = FUN_1010d000("l4d_smalltown",0xd);
                            iVar1 = FUN_102da260(uVar2);
                            if (iVar1 != 0) {
                              uVar2 = FUN_1010d000("l4d_sv_smalltown",0x10);
                              iVar1 = FUN_102da260(uVar2);
                              if (iVar1 != 0) {
                                uVar2 = FUN_1010d000("l4d_vs_smalltown",0x10);
                                iVar1 = FUN_102da260(uVar2);
                                if (iVar1 != 0) {
                                  return;
                                }
                              }
                            }
                            *(undefined4 *)(param_1 + 0x8c) = 4;
                            return;
                          }
                        }
                      }
                      *(undefined4 *)(param_1 + 0x8c) = 3;
                      return;
                    }
                  }
                }
                *(undefined4 *)(param_1 + 0x8c) = 2;
                return;
              }
            }
          }
          *(undefined4 *)(param_1 + 0x8c) = 1;
          return;
        }
      }
    }
    *(undefined4 *)(param_1 + 0x8c) = 5;
  }
  return;
}



void __fastcall FUN_101e58b0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1[0x20] != 0) && (iVar2 = 0, 0 < param_1[0x21])) {
    do {
      uVar1 = *(undefined4 *)(param_1[0x20] + iVar2 * 4);
      *(undefined1 *)(param_1 + 2) = 1;
      (**(code **)(*DAT_1054ca58 + 0xc))(param_1,uVar1,0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[0x21]);
  }
  *(undefined1 *)(param_1 + 2) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"map_transition",0);
  *(undefined1 *)(param_1 + 2) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"finale_win",0);
  *(undefined1 *)(param_1 + 2) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"difficulty_changed",0);
  *(undefined1 *)(param_1 + 2) = 1;
  (**(code **)(*DAT_1054ca58 + 0xc))(param_1,"vote_passed",0);
  FUN_101e56b0();
  (**(code **)(*param_1 + 100))();
                    // WARNING: Could not recover jumptable at 0x101e5971. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x54))();
  return;
}



void __fastcall FUN_101e5980(int param_1)

{
  FUN_10011eb0();
  *(undefined1 *)(param_1 + 0x90) = 0;
  return;
}



undefined4 __fastcall FUN_101e5a50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  int iVar7;
  char acStack_48 [4];
  int iStack_44;
  char acStack_40 [64];
  
  iVar4 = *(int *)(param_1 + 0x8c);
  switch(iVar4) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    iVar4 = 5;
    break;
  case 5:
    iVar4 = 2;
  }
  if (iVar4 + -1 <= *(int *)(param_1 + 0xa0)) {
    uVar2 = (**(code **)(*DAT_1054ca0c + 0xd4))(0x40);
    FUN_102db010(acStack_40,uVar2);
    pcVar3 = _strchr(acStack_40,0x30);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
      iVar4 = *(int *)(param_1 + 0x8c);
      if (iVar4 == 0) {
        return 0;
      }
      iStack_44 = FUN_101e5660(iVar4);
      iVar1 = *(int *)(param_1 + 0xa0);
      iVar7 = iVar1 + -1;
      iVar4 = FUN_101e5660(iVar4);
      if ((iVar1 - iVar4) + 1 <= iVar7) {
        iStack_44 = iStack_44 + -1;
        do {
          pcVar3 = (char *)FUN_102e06e0();
          if (pcVar3 == (char *)0x0) {
            return 0;
          }
          pcVar5 = _strchr(pcVar3,0x30);
          if (pcVar5 == (char *)0x0) {
            return 0;
          }
          FUN_102db010(acStack_48,pcVar5,3);
          iVar4 = FUN_102da1f0(pcVar3,acStack_40);
          if (iVar4 == 0) {
            return 0;
          }
          lVar6 = _atol(acStack_48);
          if (lVar6 != iStack_44) {
            return 0;
          }
          iStack_44 = iStack_44 + -1;
          iVar7 = iVar7 + -1;
          iVar4 = FUN_101e5660(*(undefined4 *)(param_1 + 0x8c));
        } while ((*(int *)(param_1 + 0xa0) - iVar4) + 1 <= iVar7);
      }
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_101e5bc0(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iStack_14;
  int iStack_10;
  int iStack_8;
  
  uVar2 = (**(code **)(*param_2 + 4))();
  if ((param_1[0x20] != 0) && (iStack_14 = 0, 0 < param_1[0x21])) {
    do {
      iVar3 = FUN_102da170(uVar2,*(undefined4 *)(param_1[0x20] + iStack_14 * 4));
      if (iVar3 == 0) {
        uVar4 = (**(code **)(param_1[3] + 8))();
        if (((uVar4 & 0x800) != 0) && (iVar3 = FUN_1005dfb0(0xffffffff), iVar3 != 0)) {
          iVar5 = (**(code **)(*param_2 + 0x18))("userid",0);
          iVar6 = FUN_1005e050();
          if (iVar5 == iVar6) {
            (**(code **)(*param_1 + 0x58))(iVar3,uVar2,param_2);
          }
        }
        (**(code **)(*param_1 + 0x5c))(uVar2,param_2);
      }
      iStack_14 = iStack_14 + 1;
    } while (iStack_14 < param_1[0x21]);
  }
  iVar3 = FUN_102da0e0(uVar2,"map_transition");
  if (iVar3 == 0) {
    (**(code **)(*param_1 + 0x68))();
    uVar2 = (**(code **)(*DAT_1054ca0c + 0xd4))();
    uVar2 = FUN_102e09e0(uVar2);
    FUN_10106c70(param_1[0x28],uVar2);
    if ((-1 < iStack_8) && (iStack_10 != 0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iStack_10);
    }
  }
  else {
    iVar3 = FUN_102da0e0(uVar2,"difficulty_changed");
    if (iVar3 == 0) {
      iVar3 = *param_1;
      uVar2 = (**(code **)(*param_2 + 0x18))("oldDifficulty",0);
      uVar2 = (**(code **)(*param_2 + 0x18))("newDifficulty",0,uVar2);
      (**(code **)(iVar3 + 0x70))(uVar2);
      return;
    }
    iVar3 = FUN_102da0e0(uVar2,"finale_win");
    if (iVar3 == 0) {
      (**(code **)(*param_1 + 0x68))();
      cVar1 = FUN_101e5a50();
      if (cVar1 != '\0') {
        iVar3 = *param_1;
        uVar2 = (**(code **)(*param_2 + 0x14))("versus",0);
        uVar2 = (**(code **)(*param_2 + 0x18))("difficulty",0,uVar2);
        uVar2 = (**(code **)(*param_2 + 0x24))("map_name",&DAT_103b65cf,uVar2);
        (**(code **)(iVar3 + 0x6c))(uVar2);
      }
      FUN_10108bb0();
      return;
    }
    iVar3 = FUN_102da0e0(uVar2,"vote_passed");
    if (iVar3 == 0) {
      uVar2 = (**(code **)(*param_2 + 0x24))("details",&DAT_103b65cf);
      iVar3 = FUN_102da170("#L4D_vote_passed_restart_game",uVar2);
      if (iVar3 == 0) {
        (**(code **)(*param_1 + 0x60))();
        FUN_10002820(param_1[0x1d]);
        return;
      }
    }
  }
  return;
}



void __thiscall FUN_101e5e40(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_4 + 0x18))("victim",0);
  iVar2 = FUN_1005e050();
  if (iVar1 != iVar2) {
    (**(code **)(*param_1 + 0x4c))();
  }
  return;
}



void __thiscall FUN_101e5ea0(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_4 + 0x18))("victim",0);
  iVar2 = FUN_1005e050();
  if (iVar1 == iVar2) {
    (**(code **)(*param_1 + 0x4c))();
  }
  return;
}



void __thiscall FUN_101e5f00(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_4 + 0x18))("award",0);
  if (iVar1 == 0x43) {
    (**(code **)(*param_1 + 0x4c))();
  }
  return;
}



void __thiscall FUN_101e5f80(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_4 + 0x24))("victimname",&DAT_103b65cf,"Infected");
  iVar2 = FUN_102da0e0(uVar1);
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x4c))();
  }
  return;
}



void __thiscall FUN_101e5fe0(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_4 + 0x18))("subject",0);
  iVar2 = FUN_1005e050();
  if (iVar1 != iVar2) {
    (**(code **)(*param_1 + 0x4c))();
  }
  return;
}



undefined4 * __fastcall FUN_101e60b0(undefined4 *param_1)

{
  FUN_10011f00();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *param_1 = &PTR_FUN_1042765c;
  param_1[3] = &PTR_FUN_10427614;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return param_1;
}



void __thiscall FUN_101e6140(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  pcStack_18 = "userid";
  uVar1 = (**(code **)(*param_3 + 0x18))();
  iVar2 = FUN_100a8c80(uVar1);
  uVar1 = (**(code **)(*param_3 + 0x18))("giver",0);
  iVar3 = FUN_100a8c80(uVar1);
  if (((iVar2 != 0) && (iVar3 != 0)) && (iVar2 != iVar3)) {
    iVar2 = FUN_1005dfb0(0xffffffff);
    if (iVar3 == iVar2) {
      iVar2 = (**(code **)(*param_3 + 0x18))("weapon",0);
      pcStack_18 = (char *)(**(code **)(*param_3 + 0x18))("weaponentid",0);
      if (iVar2 == 0xc) {
        iVar2 = FUN_102c5770(&pcStack_18);
        if (iVar2 == -1) {
          (**(code **)(*param_1 + 0x4c))();
          FUN_10231af0(param_1[0x2d],&pcStack_18);
        }
      }
    }
  }
  return;
}



void __thiscall FUN_101e6240(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = (**(code **)(*param_3 + 0x18))("rescuer",0);
  iVar2 = FUN_100a8c80(uVar1);
  if (iVar2 != 0) {
    iVar3 = FUN_1005dfb0(0xffffffff);
    if (iVar2 == iVar3) {
      (**(code **)(*param_1 + 0x4c))();
    }
  }
  return;
}



undefined4 * __fastcall FUN_101e6290(undefined4 *param_1)

{
  FUN_10011f00();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *param_1 = &PTR_FUN_104278f4;
  param_1[3] = &PTR_FUN_104278ac;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return param_1;
}



void __thiscall FUN_101e6310(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[3];
  if (0 < iVar1) {
    if (param_2 != iVar1 + -1) {
      *(undefined4 *)(*param_1 + param_2 * 4) = *(undefined4 *)(*param_1 + -4 + iVar1 * 4);
    }
    param_1[3] = param_1[3] + -1;
  }
  return;
}



void __thiscall FUN_101e65e0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x90) == '\0') {
    iVar1 = FUN_102da0e0(param_2,"friendly_fire");
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x90) = 1;
    }
  }
  return;
}



void __thiscall FUN_101e6630(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_4 + 0x14))("ambush",0);
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x4c))();
  }
  return;
}



void __thiscall FUN_101e6990(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_3 + 0x18))("attacker",0);
  iVar2 = FUN_1005dfb0(0xffffffff);
  if (iVar2 != 0) {
    iVar2 = FUN_1005e050();
    if (iVar2 == iVar1) {
      (**(code **)(*param_1 + 0x4c))();
    }
  }
  return;
}



void __thiscall FUN_101e6a70(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_4 + 0x24))("victimname",&DAT_103b65cf,"Witch");
  iVar2 = FUN_102da0e0(uVar1);
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x4c))();
  }
  return;
}



void __thiscall FUN_101e6ad0(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_4 + 0x24))("victimname",&DAT_103b65cf,&DAT_103ffb28);
  iVar2 = FUN_102da0e0(uVar1);
  if (iVar2 == 0) {
    (**(code **)(*param_1 + 0x4c))();
  }
  return;
}



void __thiscall FUN_101e6d10(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *unaff_EBX;
  
  iVar1 = (**(code **)(*param_4 + 0x18))("subject",0);
  iVar2 = FUN_1005e050();
  if (iVar1 != iVar2) {
    iVar1 = (**(code **)(*unaff_EBX + 0x1c4))();
    if (iVar1 < 10) {
      (**(code **)(*param_1 + 0x4c))();
    }
  }
  return;
}



void __thiscall FUN_101e6d80(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_4 + 0x14))("islunging",0);
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x4c))();
  }
  return;
}



undefined4 * __fastcall FUN_101e6db0(undefined4 *param_1)

{
  FUN_10011f00();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *param_1 = &PTR_FUN_1042868c;
  param_1[3] = &PTR_FUN_10428644;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return param_1;
}



undefined4 * __fastcall FUN_101e6f60(undefined4 *param_1)

{
  FUN_10011f00();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *param_1 = &PTR_FUN_10428844;
  param_1[3] = &PTR_FUN_104287fc;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  return param_1;
}



undefined4 * __fastcall FUN_101e7170(undefined4 *param_1)

{
  FUN_10011f00();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *param_1 = &PTR_FUN_1042892c;
  param_1[3] = &PTR_FUN_104288e4;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return param_1;
}



undefined4 * __fastcall FUN_101e7310(undefined4 *param_1)

{
  FUN_10011f00();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *param_1 = &PTR_FUN_104289fc;
  param_1[3] = &PTR_FUN_104289b4;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return param_1;
}



undefined4 * __fastcall FUN_101e74b0(undefined4 *param_1)

{
  FUN_10011f00();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *param_1 = &PTR_FUN_10428acc;
  param_1[3] = &PTR_FUN_10428a84;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return param_1;
}



void __thiscall FUN_101e7870(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_4 + 0x14))("islunging",0);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x4c))();
  }
  return;
}



void __thiscall FUN_101e78c0(int *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_3 + 0x18))("survivorcount",0);
  if (iVar2 == 4) {
    cVar1 = FUN_101e5a50();
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x4c))();
    }
  }
  return;
}



void __thiscall FUN_101e7920(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 0x90) == '\0') {
    uVar2 = (**(code **)(*param_3 + 0x18))("userid",0);
    uVar3 = (**(code **)(*param_3 + 0x18))("attackerentid",0);
    piVar4 = (int *)FUN_100489d0(uVar3);
    if ((piVar4 == (int *)0x0) || (cVar1 = (**(code **)(*piVar4 + 0x220))(), cVar1 == '\0')) {
      piVar4 = (int *)0x0;
    }
    piVar5 = (int *)FUN_100a8c80(uVar2);
    if ((((piVar5 != (int *)0x0) && (piVar4 != (int *)0x0)) &&
        (iVar6 = (**(code **)(*piVar5 + 0x130))(), iVar6 == 2)) &&
       (((cVar1 = FUN_101fc490(5), cVar1 != '\0' || (cVar1 = FUN_101fc490(2), cVar1 != '\0')) ||
        ((cVar1 = FUN_101fc490(1), cVar1 != '\0' ||
         ((cVar1 = FUN_101fc490(3), cVar1 != '\0' || (cVar1 = FUN_101fc490(4), cVar1 != '\0'))))))))
    {
      *(undefined1 *)(param_1 + 0x90) = 1;
    }
  }
  return;
}



undefined4 __fastcall FUN_101e7ac0(int param_1)

{
  if ((((*(char *)(param_1 + 0x11f) == '\0') && (*(char *)(param_1 + 0x1b7d) != '\0')) &&
      (*(char *)(param_1 + 0x2250) == '\0')) && (*(char *)(param_1 + 0x1c60) == '\0')) {
    return 1;
  }
  return 0;
}



void __thiscall FUN_101e7af0(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int *unaff_EBX;
  
  iVar2 = (**(code **)(*param_4 + 0x18))("award",0);
  if ((unaff_EBX == (int *)0x0) || (cVar1 = (**(code **)(*unaff_EBX + 0x220))(), cVar1 == '\0')) {
    unaff_EBX = (int *)0x0;
  }
  if ((((iVar2 == 0x4b) && (unaff_EBX != (int *)0x0)) && (*(char *)((int)unaff_EBX + 0x11f) == '\0')
      ) && (((*(char *)((int)unaff_EBX + 0x1b7d) != '\0' && ((char)unaff_EBX[0x894] == '\0')) &&
            ((char)unaff_EBX[0x718] == '\0')))) {
    (**(code **)(*param_1 + 0x4c))();
  }
  return;
}



undefined4 * __fastcall FUN_101e7b70(undefined4 *param_1)

{
  FUN_10011f00();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *param_1 = &PTR_FUN_104292cc;
  param_1[3] = &PTR_FUN_10429284;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined2 *)((int)param_1 + 0xba) = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0xffff;
  *(undefined2 *)(param_1 + 0x2f) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xbe) = 0xffff;
  param_1[0x30] = param_1[0x2b];
  return param_1;
}



ushort * __thiscall
FUN_101e7bf0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_105a81d0 & 1) == 0) {
        DAT_105a81d0 = DAT_105a81d0 | 1;
        DAT_105a81c8 = 0xffff;
        DAT_105a81ca = 0xffff;
        DAT_105a81cc = 0xffff;
        DAT_105a81ce = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105a81c8;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
      }
      uVar1 = puVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105a81d0 & 1) == 0) {
        DAT_105a81d0 = DAT_105a81d0 | 1;
        DAT_105a81c8 = 0xffff;
        DAT_105a81ca = 0xffff;
        DAT_105a81cc = 0xffff;
        DAT_105a81ce = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105a81c8;
        uVar1 = DAT_105a81c8;
      }
      else {
        puVar3 = (ushort *)(param_1[1] + iVar4);
        uVar1 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  }
  return puVar3;
}



void __thiscall FUN_101e7d00(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_101e5360(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_101e5360(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_101e5360(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_101e5360(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_101e5360(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_101e5360(param_2);
    psVar4 = (short *)FUN_101e5360(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_101e5360(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_101e5360(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_101e7df0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_101e5360(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_101e5360(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_101e5360(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_101e5360(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_101e5360(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_101e5360(param_2);
    iVar3 = FUN_101e5360(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_101e5360(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_101e5360(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



ushort __thiscall FUN_101e7ef0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_105a81d0 & 1) == 0) {
        DAT_105a81d0 = DAT_105a81d0 | 1;
        DAT_105a81c8 = 0xffff;
        DAT_105a81ca = 0xffff;
        DAT_105a81cc = 0xffff;
        DAT_105a81ce = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_105a81c8;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_105a81d0 & 1) == 0) {
        DAT_105a81d0 = DAT_105a81d0 | 1;
        DAT_105a81c8 = 0xffff;
        DAT_105a81ca = 0xffff;
        DAT_105a81cc = 0xffff;
        DAT_105a81ce = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_105a81c8;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



void __thiscall FUN_101e7ff0(int param_1,uint param_2)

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
      if ((DAT_105a81d0 & 1) == 0) {
        DAT_105a81d0 = DAT_105a81d0 | 1;
        DAT_105a81c8 = 0xffff;
        DAT_105a81ca = 0xffff;
        DAT_105a81cc = 0xffff;
        DAT_105a81ce = 1;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar3 = &DAT_105a81c8;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105a81d0 & 1) == 0) {
        DAT_105a81d0 = DAT_105a81d0 | 1;
        DAT_105a81c8 = 0xffff;
        DAT_105a81ca = 0xffff;
        DAT_105a81cc = 0xffff;
        DAT_105a81ce = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar3 = &DAT_105a81c8;
      }
      else {
        puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105a81d0 & 1) == 0) {
        DAT_105a81d0 = DAT_105a81d0 | 1;
        DAT_105a81c8 = 0xffff;
        DAT_105a81ca = 0xffff;
        DAT_105a81cc = 0xffff;
        DAT_105a81ce = 1;
      }
      if (sVar7 == -1) {
        puVar3 = &DAT_105a81c8;
      }
      else {
        puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar3[2];
      uVar8 = (uint)uVar1;
      if ((DAT_105a81d0 & 1) == 0) {
        DAT_105a81d0 = DAT_105a81d0 | 1;
        DAT_105a81c8 = 0xffff;
        DAT_105a81ca = 0xffff;
        DAT_105a81cc = 0xffff;
        DAT_105a81ce = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105a81c8;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      uVar5 = puVar3[2];
      uVar6 = (uint)uVar5;
      if ((DAT_105a81d0 & 1) == 0) {
        DAT_105a81d0 = DAT_105a81d0 | 1;
        DAT_105a81c8 = 0xffff;
        DAT_105a81ca = 0xffff;
        DAT_105a81cc = 0xffff;
        DAT_105a81ce = 1;
      }
      if (uVar1 == 0xffff) {
        puVar3 = &DAT_105a81c8;
      }
      else {
        puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if ((DAT_105a81d0 & 1) == 0) {
        DAT_105a81d0 = DAT_105a81d0 | 1;
        DAT_105a81c8 = 0xffff;
        DAT_105a81ca = 0xffff;
        DAT_105a81cc = 0xffff;
        DAT_105a81ce = 1;
      }
      if (puVar3[2] == 0xffff) {
        puVar4 = &DAT_105a81c8;
      }
      else {
        puVar4 = (ushort *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
      }
      if (*puVar4 == uVar1) {
        if ((DAT_105a81d0 & 1) == 0) {
          DAT_105a81d0 = DAT_105a81d0 | 1;
          DAT_105a81c8 = 0xffff;
          DAT_105a81ca = 0xffff;
          DAT_105a81cc = 0xffff;
          DAT_105a81ce = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105a81c8;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = puVar3[1];
        if ((DAT_105a81d0 & 1) == 0) {
          DAT_105a81d0 = DAT_105a81d0 | 1;
          DAT_105a81c8 = 0xffff;
          DAT_105a81ca = 0xffff;
          DAT_105a81cc = 0xffff;
          DAT_105a81ce = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105a81c8;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) {
LAB_101e8410:
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar5 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          param_2 = uVar6;
        }
        else {
          if ((DAT_105a81d0 & 1) == 0) {
            DAT_105a81d0 = DAT_105a81d0 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
          }
          if (sVar7 == -1) {
            puVar3 = &DAT_105a81c8;
          }
          else {
            puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          if ((DAT_105a81d0 & 1) == 0) {
            DAT_105a81d0 = DAT_105a81d0 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
          }
          if (puVar3[2] == 0xffff) {
            puVar3 = &DAT_105a81c8;
          }
          else {
            puVar3 = (undefined2 *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar3[1] == sVar7) {
            param_2 = (uint)uVar1;
            FUN_101e7d00(uVar8);
            if ((DAT_105a81d0 & 1) == 0) {
              DAT_105a81d0 = DAT_105a81d0 | 1;
              DAT_105a81c8 = 0xffff;
              DAT_105a81ca = 0xffff;
              DAT_105a81cc = 0xffff;
              DAT_105a81ce = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105a81c8;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar3[2];
            uVar8 = (uint)uVar1;
            if ((DAT_105a81d0 & 1) == 0) {
              DAT_105a81d0 = DAT_105a81d0 | 1;
              DAT_105a81c8 = 0xffff;
              DAT_105a81ca = 0xffff;
              DAT_105a81cc = 0xffff;
              DAT_105a81ce = 1;
            }
            if (uVar1 == 0xffff) {
              puVar3 = &DAT_105a81c8;
            }
            else {
              puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar6 = (uint)(ushort)puVar3[2];
          }
          *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_101e7df0(uVar6);
        }
      }
      else {
        if ((DAT_105a81d0 & 1) == 0) {
          DAT_105a81d0 = DAT_105a81d0 | 1;
          DAT_105a81c8 = 0xffff;
          DAT_105a81ca = 0xffff;
          DAT_105a81cc = 0xffff;
          DAT_105a81ce = 1;
        }
        if (uVar5 == 0xffff) {
          puVar4 = &DAT_105a81c8;
        }
        else {
          puVar4 = (ushort *)(uVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar5 = *puVar4;
        if ((DAT_105a81d0 & 1) == 0) {
          DAT_105a81d0 = DAT_105a81d0 | 1;
          DAT_105a81c8 = 0xffff;
          DAT_105a81ca = 0xffff;
          DAT_105a81cc = 0xffff;
          DAT_105a81ce = 1;
        }
        if (uVar5 == 0xffff) {
          puVar3 = &DAT_105a81c8;
        }
        else {
          puVar3 = (undefined2 *)((uint)uVar5 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar3[3] == 0) goto LAB_101e8410;
        if ((DAT_105a81d0 & 1) == 0) {
          DAT_105a81d0 = DAT_105a81d0 | 1;
          DAT_105a81c8 = 0xffff;
          DAT_105a81ca = 0xffff;
          DAT_105a81cc = 0xffff;
          DAT_105a81ce = 1;
        }
        if (sVar7 == -1) {
          puVar3 = &DAT_105a81c8;
        }
        else {
          puVar3 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
        }
        if ((DAT_105a81d0 & 1) == 0) {
          DAT_105a81d0 = DAT_105a81d0 | 1;
          DAT_105a81c8 = 0xffff;
          DAT_105a81ca = 0xffff;
          DAT_105a81cc = 0xffff;
          DAT_105a81ce = 1;
        }
        if (puVar3[2] == 0xffff) {
          psVar2 = &DAT_105a81c8;
        }
        else {
          psVar2 = (short *)((uint)(ushort)puVar3[2] * 0x10 + *(int *)(param_1 + 4));
        }
        if (*psVar2 == sVar7) {
          param_2 = (uint)uVar1;
          FUN_101e7df0(uVar8);
          if ((DAT_105a81d0 & 1) == 0) {
            DAT_105a81d0 = DAT_105a81d0 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105a81c8;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar3[2];
          uVar8 = (uint)uVar1;
          if ((DAT_105a81d0 & 1) == 0) {
            DAT_105a81d0 = DAT_105a81d0 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
          }
          if (uVar1 == 0xffff) {
            puVar3 = &DAT_105a81c8;
          }
          else {
            puVar3 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar6 = (uint)(ushort)puVar3[2];
        }
        *(undefined2 *)(uVar8 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
        *(undefined2 *)(uVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
        FUN_101e7d00(uVar6);
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_101e85d0(int param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 *puVar4;
  short *psVar5;
  ushort *puVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  
  if ((short)param_2 != *(short *)(param_1 + 0x10)) {
    uVar3 = DAT_105a81d0;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105a81c8 = 0xffff;
        DAT_105a81ca = 0xffff;
        DAT_105a81cc = 0xffff;
        DAT_105a81ce = 1;
        DAT_105a81d0 = uVar3;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar4 = &DAT_105a81c8;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar4[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105a81c8 = 0xffff;
        DAT_105a81ca = 0xffff;
        DAT_105a81cc = 0xffff;
        DAT_105a81ce = 1;
        DAT_105a81d0 = uVar3;
      }
      if (sVar7 == -1) {
        puVar4 = &DAT_105a81c8;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar4[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105a81c8 = 0xffff;
        DAT_105a81ca = 0xffff;
        DAT_105a81cc = 0xffff;
        DAT_105a81ce = 1;
        DAT_105a81d0 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar5 = &DAT_105a81c8;
      }
      else {
        psVar5 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (sVar7 == *psVar5) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105a81c8 = 0xffff;
          DAT_105a81ca = 0xffff;
          DAT_105a81cc = 0xffff;
          DAT_105a81ce = 1;
          DAT_105a81d0 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_105a81c8;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = puVar4[1];
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105a81c8 = 0xffff;
          DAT_105a81ca = 0xffff;
          DAT_105a81cc = 0xffff;
          DAT_105a81ce = 1;
          DAT_105a81d0 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105a81c8;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_101e7d00(uVar10);
          if ((DAT_105a81d0 & 1) == 0) {
            DAT_105a81d0 = DAT_105a81d0 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_105a81c8;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_105a81d0 & 1) == 0) {
            DAT_105a81d0 = DAT_105a81d0 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_105a81c8;
          }
          else {
            puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)(ushort)puVar4[1];
          uVar3 = DAT_105a81d0;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105a81c8 = 0xffff;
          DAT_105a81ca = 0xffff;
          DAT_105a81cc = 0xffff;
          DAT_105a81ce = 1;
          DAT_105a81d0 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar6 = &DAT_105a81c8;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105a81c8 = 0xffff;
          DAT_105a81ca = 0xffff;
          DAT_105a81cc = 0xffff;
          DAT_105a81ce = 1;
          DAT_105a81d0 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_105a81c8;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
            DAT_105a81d0 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_105a81c8;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
            DAT_105a81d0 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_105a81c8;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] != 1) goto LAB_101e891d;
          if (sVar8 != -1) {
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            uVar3 = DAT_105a81d0;
          }
        }
        else {
LAB_101e891d:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
            DAT_105a81d0 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_105a81c8;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
            DAT_105a81d0 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_105a81c8;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_105a81d0 = uVar3 | 1;
              DAT_105a81c8 = 0xffff;
              DAT_105a81ca = 0xffff;
              DAT_105a81cc = 0xffff;
              DAT_105a81ce = 1;
            }
            if (sVar8 == -1) {
              puVar6 = &DAT_105a81c8;
            }
            else {
              puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_101e7df0(uVar9);
            if ((DAT_105a81d0 & 1) == 0) {
              DAT_105a81d0 = DAT_105a81d0 | 1;
              DAT_105a81c8 = 0xffff;
              DAT_105a81ca = 0xffff;
              DAT_105a81cc = 0xffff;
              DAT_105a81ce = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_105a81c8;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_105a81d0 & 1) == 0) {
              DAT_105a81d0 = DAT_105a81d0 | 1;
              DAT_105a81c8 = 0xffff;
              DAT_105a81ca = 0xffff;
              DAT_105a81cc = 0xffff;
              DAT_105a81ce = 1;
            }
            if (uVar1 == 0xffff) {
              puVar4 = &DAT_105a81c8;
            }
            else {
              puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)(ushort)puVar4[1];
            uVar3 = DAT_105a81d0;
          }
          if ((uVar3 & 1) == 0) {
            DAT_105a81d0 = uVar3 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_105a81c8;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_105a81d0 & 1) == 0) {
            DAT_105a81d0 = DAT_105a81d0 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
          }
          if ((short)uVar9 == -1) {
            puVar4 = &DAT_105a81c8;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_101e7d00(uVar10);
LAB_101e8fcd:
          uVar10 = (uint)*(ushort *)(param_1 + 0x10);
          uVar3 = DAT_105a81d0;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105a81c8 = 0xffff;
          DAT_105a81ca = 0xffff;
          DAT_105a81cc = 0xffff;
          DAT_105a81ce = 1;
          DAT_105a81d0 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar6 = &DAT_105a81c8;
        }
        else {
          puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = *puVar6;
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105a81c8 = 0xffff;
          DAT_105a81ca = 0xffff;
          DAT_105a81cc = 0xffff;
          DAT_105a81ce = 1;
          DAT_105a81d0 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105a81c8;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_101e7df0(uVar10);
          if ((DAT_105a81d0 & 1) == 0) {
            DAT_105a81d0 = DAT_105a81d0 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_105a81c8;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_105a81d0 & 1) == 0) {
            DAT_105a81d0 = DAT_105a81d0 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
          }
          if (uVar1 == 0xffff) {
            puVar6 = &DAT_105a81c8;
          }
          else {
            puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)*puVar6;
          uVar3 = DAT_105a81d0;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105a81c8 = 0xffff;
          DAT_105a81ca = 0xffff;
          DAT_105a81cc = 0xffff;
          DAT_105a81ce = 1;
          DAT_105a81d0 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar4 = &DAT_105a81c8;
        }
        else {
          puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105a81c8 = 0xffff;
          DAT_105a81ca = 0xffff;
          DAT_105a81cc = 0xffff;
          DAT_105a81ce = 1;
          DAT_105a81d0 = uVar3;
        }
        if (puVar4[1] == 0xffff) {
          puVar4 = &DAT_105a81c8;
        }
        else {
          puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) {
LAB_101e8da9:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
            DAT_105a81d0 = uVar3;
          }
          if (sVar8 == -1) {
            puVar6 = &DAT_105a81c8;
          }
          else {
            puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
            DAT_105a81d0 = uVar3;
          }
          if (*puVar6 == 0xffff) {
            puVar4 = &DAT_105a81c8;
          }
          else {
            puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_105a81d0 = uVar3 | 1;
              DAT_105a81c8 = 0xffff;
              DAT_105a81ca = 0xffff;
              DAT_105a81cc = 0xffff;
              DAT_105a81ce = 1;
            }
            if (sVar8 == -1) {
              puVar4 = &DAT_105a81c8;
            }
            else {
              puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_101e7d00(uVar9);
            if ((DAT_105a81d0 & 1) == 0) {
              DAT_105a81d0 = DAT_105a81d0 | 1;
              DAT_105a81c8 = 0xffff;
              DAT_105a81ca = 0xffff;
              DAT_105a81cc = 0xffff;
              DAT_105a81ce = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_105a81c8;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_105a81d0 & 1) == 0) {
              DAT_105a81d0 = DAT_105a81d0 | 1;
              DAT_105a81c8 = 0xffff;
              DAT_105a81ca = 0xffff;
              DAT_105a81cc = 0xffff;
              DAT_105a81ce = 1;
            }
            if (uVar1 == 0xffff) {
              puVar6 = &DAT_105a81c8;
            }
            else {
              puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)*puVar6;
            uVar3 = DAT_105a81d0;
          }
          if ((uVar3 & 1) == 0) {
            DAT_105a81d0 = uVar3 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_105a81c8;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_105a81d0 & 1) == 0) {
            DAT_105a81d0 = DAT_105a81d0 | 1;
            DAT_105a81c8 = 0xffff;
            DAT_105a81ca = 0xffff;
            DAT_105a81cc = 0xffff;
            DAT_105a81ce = 1;
          }
          if ((short)uVar9 == -1) {
            puVar6 = &DAT_105a81c8;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_101e7df0(uVar10);
          goto LAB_101e8fcd;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105a81c8 = 0xffff;
          DAT_105a81ca = 0xffff;
          DAT_105a81cc = 0xffff;
          DAT_105a81ce = 1;
          DAT_105a81d0 = uVar3;
        }
        if (sVar8 == -1) {
          puVar6 = &DAT_105a81c8;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105a81c8 = 0xffff;
          DAT_105a81ca = 0xffff;
          DAT_105a81cc = 0xffff;
          DAT_105a81ce = 1;
          DAT_105a81d0 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_105a81c8;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) goto LAB_101e8da9;
        if (sVar8 != -1) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          uVar3 = DAT_105a81d0;
        }
        param_2 = uVar10;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_101e9040(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_101e7ff0(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)((uint)param_3 * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar2;
    FUN_101e7ff0(param_2);
    return;
  }
  *(undefined2 *)((uint)param_3 * 0x10 + *(int *)(param_1 + 4)) = uVar2;
  FUN_101e7ff0(param_2);
  return;
}



void __thiscall FUN_101e90b0(int param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  ushort *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  short sVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  
  uVar3 = param_2;
  sVar9 = (short)param_2;
  if (sVar9 == -1) {
    return;
  }
  psVar4 = (short *)FUN_101e5360(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_101e5360(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar12 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_101e5360(param_2);
    uVar12 = (uint)*(ushort *)(iVar5 + 2);
    uVar8 = DAT_105a81d0;
    while( true ) {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_105a81c8 = 0xffff;
        DAT_105a81ca = 0xffff;
        DAT_105a81cc = 0xffff;
        DAT_105a81ce = 1;
        DAT_105a81d0 = uVar8;
      }
      if ((short)uVar12 == -1) {
        psVar4 = (short *)&DAT_105a81c8;
      }
      else {
        psVar4 = (short *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar4 == -1) break;
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_105a81c8 = 0xffff;
        DAT_105a81ca = 0xffff;
        DAT_105a81cc = 0xffff;
        DAT_105a81ce = 1;
        DAT_105a81d0 = uVar8;
      }
      if ((short)uVar12 == -1) {
        uVar12 = (uint)DAT_105a81c8;
      }
      else {
        uVar12 = (uint)*(ushort *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  psVar4 = (short *)FUN_101e5360(uVar12);
  if (*psVar4 == -1) {
    iVar5 = FUN_101e5360(uVar12);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_101e5360(uVar12);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_101e5360(uVar12);
    *(undefined2 *)(param_2 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar5 + 4);
  }
  sVar11 = (short)uVar12;
  if (sVar11 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_101e5360(uVar12);
    psVar4 = (short *)FUN_101e5360(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar11) {
      iVar5 = FUN_101e5360(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar5 = FUN_101e5360(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  iVar5 = FUN_101e5360(uVar12);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar11 != sVar9) {
    iVar5 = FUN_101e5360(uVar3);
    iVar10 = uVar12 * 0x10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar10) = *(undefined2 *)(iVar5 + 4);
    iVar5 = FUN_101e5360(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar10) = *(undefined2 *)(iVar5 + 2);
    puVar7 = (undefined2 *)FUN_101e5360(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar10) = *puVar7;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar11;
    }
    else {
      iVar5 = FUN_101e5360(uVar3);
      psVar4 = (short *)FUN_101e5360(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar9) {
        iVar5 = FUN_101e5360(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = sVar11;
      }
      else {
        iVar5 = FUN_101e5360(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar11;
      }
    }
    psVar4 = (short *)FUN_101e5360(uVar12);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_101e5360(uVar12);
      *(short *)((uint)*puVar6 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_101e5360(uVar12);
    if (*(short *)(iVar5 + 2) != -1) {
      iVar5 = FUN_101e5360(uVar12);
      *(short *)((uint)*(ushort *)(iVar5 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_101e5360(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar10) = *(undefined2 *)(iVar5 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_101e85d0(param_2);
  }
  return;
}



undefined4 __thiscall FUN_101e9380(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_101e7bf0(param_2,&local_4,&param_2);
  uVar3 = FUN_10002a60();
  FUN_101e9040((uint)uVar3,local_4,param_2);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + 1;
  puVar1 = (undefined4 *)((uint)uVar3 * 0x10 + 8 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    *(undefined1 *)(puVar1 + 1) = *(undefined1 *)(puVar2 + 1);
  }
  return CONCAT22((short)((uint)puVar1 >> 0x10),uVar3);
}



uint __thiscall FUN_101e93f0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  undefined4 local_8 [2];
  
  local_8[0] = *param_2;
  uVar1 = FUN_101e7ef0(local_8);
  sVar3 = (short)uVar1;
  if (sVar3 == -1) {
    return uVar1 & 0xffffff00;
  }
  FUN_101e90b0(uVar1 & 0xffff);
  iVar2 = (uVar1 & 0xffff) * 0x10;
  *(short *)(iVar2 + *(int *)(param_1 + 4)) = sVar3;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *(undefined2 *)(param_1 + 0x14);
  *(short *)(param_1 + 0x12) = *(short *)(param_1 + 0x12) + -1;
  *(short *)(param_1 + 0x14) = sVar3;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}



void __thiscall FUN_101e9460(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 auStack_6 [2];
  undefined4 uStack_4;
  
  iVar1 = FUN_102da0e0();
  if (iVar1 == 0) {
    (**(code **)(*param_3 + 0x18))();
    FUN_101e9380(auStack_6 + -10);
    return;
  }
  iVar1 = FUN_102da0e0(param_2);
  if ((iVar1 == 0) || (iVar1 = FUN_102da0e0(param_2), iVar1 == 0)) {
    uVar4 = (**(code **)(*param_3 + 0x18))("userid");
    piVar5 = (int *)FUN_100a8c80(uVar4);
    (**(code **)(*param_3 + 0x18))("attackerentid",0);
    uVar2 = FUN_101e7ef0(auStack_6 + -0x12);
    if (((piVar5 != (int *)0x0) && (iVar1 = (**(code **)(*piVar5 + 0x130))(), iVar1 == 2)) &&
       ((uVar2 & 0xffff) != 0xffff)) {
      *(undefined1 *)((uVar2 & 0xffff) * 0x10 + 0xc + param_1[0x2b]) = 1;
    }
    return;
  }
  iVar1 = FUN_102da0e0(param_2);
  if (iVar1 != 0) {
    return;
  }
  uStack_4 = (**(code **)(*param_3 + 0x18))("witchid",0);
  uVar2 = FUN_101e7ef0(auStack_6 + -10);
  iVar1 = FUN_1005dfb0(0xffffffff);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_3 + 0x18))("userid",0);
    iVar3 = FUN_1005e050();
    if (((iVar1 == iVar3) && ((uVar2 & 0xffff) != 0xffff)) &&
       (*(char *)((uVar2 & 0xffff) * 0x10 + 0xc + param_1[0x2b]) == '\0')) {
      (**(code **)(*param_1 + 0x4c))();
    }
  }
  FUN_101e93f0(&uStack_4);
  return;
}



void __thiscall FUN_101e9630(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_4 + 0x14))("oneshot",0);
  if (cVar1 != '\0') {
    (**(code **)(*param_1 + 0x4c))();
  }
  return;
}



void __thiscall FUN_101e9690(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = FUN_102da0e0(param_2,"player_hurt_concise");
  if ((iVar1 == 0) && ((char)param_1[0x2a] != '\0')) {
    uVar2 = (**(code **)(*param_3 + 0x18))("userid",0);
    piVar3 = (int *)FUN_100a8c80(uVar2);
    if ((piVar3 != (int *)0x0) && (iVar1 = (**(code **)(*piVar3 + 0x130))(), iVar1 == 2)) {
      *(undefined1 *)(param_1 + 0x24) = 1;
      return;
    }
  }
  else {
    iVar1 = FUN_102da0e0(param_2,"finale_start");
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x2a) = 1;
      return;
    }
    iVar1 = FUN_102da0e0(param_2,"mission_lost");
    if (iVar1 != 0) {
      iVar1 = FUN_102da0e0(param_2,"finale_win");
      if (iVar1 != 0) {
        return;
      }
      if ((char)param_1[0x24] == '\0') {
        (**(code **)(*param_1 + 0x4c))();
      }
    }
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x2a) = 0;
  }
  return;
}



undefined4 * __fastcall FUN_101e9770(undefined4 *param_1)

{
  FUN_10011f00();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *param_1 = &PTR_FUN_10429564;
  param_1[3] = &PTR_FUN_1042951c;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined2 *)((int)param_1 + 0xba) = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0xffff;
  *(undefined2 *)(param_1 + 0x2f) = 0xffff;
  *(undefined2 *)((int)param_1 + 0xbe) = 0xffff;
  param_1[0x30] = param_1[0x2b];
  return param_1;
}



void __thiscall FUN_101e9830(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  ushort uVar1;
  undefined4 local_8;
  undefined1 local_4;
  
  local_8 = *param_2;
  uVar1 = FUN_101e7ef0(&local_8);
  if (uVar1 == 0xffff) {
    local_8 = *param_2;
    local_4 = *param_3;
    FUN_101e9380(&local_8);
    return;
  }
  *(undefined1 *)((uint)uVar1 * 0x10 + 0xc + *(int *)(param_1 + 4)) = *param_3;
  return;
}



void FUN_101e98a0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcStack_20;
  undefined1 auStack_8 [8];
  
  pcStack_20 = "player_shoved";
  iVar4 = FUN_102da0e0(param_1);
  piVar1 = param_2;
  if (iVar4 == 0) {
    pcStack_20 = (char *)0x0;
    uVar5 = (**(code **)(*param_2 + 0x18))("userid");
    iVar4 = (**(code **)(*piVar1 + 0x18))("attacker",0);
    pcStack_20 = (char *)0xffffffff;
    iVar6 = FUN_1005dfb0();
    iVar7 = FUN_100a8c80(uVar5);
    if (iVar6 != 0) {
      pcStack_20 = (char *)0x101e990c;
      iVar6 = FUN_1005e050();
      if ((iVar6 == iVar4) && (iVar7 != 0)) {
        pcStack_20 = (char *)0x2;
        cVar2 = FUN_101fc490();
        if (cVar2 != '\0') {
          pcStack_20 = (char *)&param_2;
          param_2 = (int *)CONCAT31(param_2._1_3_,1);
          FUN_101e9830(auStack_8);
        }
      }
    }
  }
  pcStack_20 = "boomer_exploded";
  pcStack_20 = (char *)FUN_102da0e0(param_1);
  if (pcStack_20 == (char *)0x0) {
    pcVar9 = "userid";
    pcVar8 = (char *)(**(code **)(*piVar1 + 0x18))();
    iVar4 = (**(code **)(*piVar1 + 0x18))("attacker",0);
    iVar6 = FUN_1005dfb0(0xffffffff);
    cVar2 = (**(code **)(*piVar1 + 0x14))("splashedbile",0);
    if ((cVar2 == '\0') && (iVar6 != 0)) {
      iVar6 = FUN_1005e050();
      if (iVar6 == iVar4) {
        pcStack_20 = pcVar8;
        sVar3 = FUN_101e7ef0(&pcStack_20);
        if (sVar3 != -1) {
          (**(code **)(*(int *)pcVar9 + 0x4c))();
        }
      }
    }
  }
  return;
}



void __thiscall FUN_101e9a10(int *param_1,undefined4 param_2,int *param_3)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (**(code **)(*param_3 + 0x18))("attacker",0);
  iVar4 = FUN_1005dfb0(0xffffffff);
  if (iVar4 != 0) {
    iVar4 = FUN_1005e050();
    if (iVar4 == iVar3) {
      cVar2 = (**(code **)(*param_3 + 0x14))("blast",0);
      if (cVar2 != '\0') {
        fVar1 = *(float *)(PTR_DAT_10503500 + 0xc);
        if ((float)param_1[0x2b] <= fVar1) {
          param_1[0x2a] = 1;
          param_1[0x2b] = (int)(fVar1 + 1.0);
          return;
        }
        param_1[0x2a] = param_1[0x2a] + 1;
        if (0x13 < param_1[0x2a]) {
          (**(code **)(*param_1 + 0x4c))();
        }
      }
    }
  }
  return;
}



undefined4 * __fastcall FUN_101e9b30(undefined4 *param_1)

{
  FUN_10011f00();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *param_1 = &PTR_FUN_104297e4;
  param_1[3] = &PTR_FUN_1042979c;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  return param_1;
}



void __fastcall FUN_101e9e00(undefined4 *param_1)

{
  FUN_100918b0();
  FUN_100918b0();
  FUN_10354550();
  *param_1 = &PTR_FUN_103b6774;
  param_1[1] = 0xd;
  if (*(char *)(param_1 + 2) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(param_1);
    }
    *(undefined1 *)(param_1 + 2) = 0;
  }
  *param_1 = &PTR_LAB_103b6718;
  return;
}



undefined4 * __fastcall FUN_101e9e60(undefined4 *param_1)

{
  FUN_10011f00();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *param_1 = &PTR_FUN_104298e4;
  param_1[3] = &PTR_FUN_1042989c;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  return param_1;
}



void __fastcall FUN_101ea0e0(undefined4 *param_1)

{
  FUN_100918b0();
  FUN_100918b0();
  FUN_10354550();
  *param_1 = &PTR_FUN_103b6774;
  param_1[1] = 0xd;
  if (*(char *)(param_1 + 2) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(param_1);
    }
    *(undefined1 *)(param_1 + 2) = 0;
  }
  *param_1 = &PTR_LAB_103b6718;
  return;
}



void FUN_101ea480(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1010d000();
  FUN_10012230(uVar1);
  return;
}



void __thiscall FUN_101ea900(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (((param_1[0x23] == 5) && (iVar1 = FUN_102da0e0(param_2,"player_stunned"), iVar1 == 0)) &&
     (iVar1 = thunk_FUN_1005dfb0(0xffffffff), iVar1 != 0)) {
    iVar1 = (**(code **)(*param_3 + 0x18))("attacker",0);
    iVar2 = FUN_1005e050();
    if (iVar2 == iVar1) {
      uVar3 = (**(code **)(*param_3 + 0x18))("userid",0);
      piVar4 = (int *)FUN_100a8c80(uVar3);
      if (((piVar4 != (int *)0x0) && (iVar1 = (**(code **)(*piVar4 + 0x37c))(), iVar1 == 5)) &&
         (iVar1 = (**(code **)(*param_3 + 0x18))("damagetype",0), iVar1 != 0)) {
        (**(code **)(*param_1 + 0x4c))();
      }
    }
  }
  return;
}



undefined4 FUN_101ea9e0(undefined1 *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 1;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1016d050(iVar4);
      if (piVar2 != (int *)0x0) {
        cVar1 = (**(code **)(*piVar2 + 0x220))();
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(piVar2[2] + 0x20))();
          if (cVar1 == '\0') {
            cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar4);
            if (cVar1 != '\0') {
              iVar3 = (**(code **)(*piVar2 + 0x130))();
              if (((iVar3 == 2) && (*(char *)((int)piVar2 + 0x11f) == '\0')) &&
                 (*(char *)((int)piVar2 + 0x1b7d) == '\0')) {
                *param_1 = 0;
                return 0;
              }
            }
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= *(int *)(PTR_DAT_10503500 + 0x14));
  }
  return 1;
}



void __thiscall FUN_101eab80(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((((param_1[0x23] == 5) &&
       (piVar1 = (int *)thunk_FUN_1005dfb0(0xffffffff), piVar1 != (int *)0x0)) &&
      (iVar2 = (**(code **)(*piVar1 + 0x37c))(), iVar2 == 5)) &&
     (iVar2 = FUN_102da0e0(param_2,"player_incapacitated"), iVar2 == 0)) {
    iVar2 = (**(code **)(*param_3 + 0x18))("attacker",0);
    iVar3 = FUN_1005e050();
    if (iVar3 == iVar2) {
      uVar4 = (**(code **)(*param_3 + 0x24))("weapon",&DAT_103b65cf,"prop_physics");
      iVar2 = FUN_102da0e0(uVar4);
      if (iVar2 == 0) {
        (**(code **)(*param_1 + 0x4c))();
      }
    }
  }
  return;
}



void __thiscall FUN_101eac40(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((((param_1[0x23] == 5) &&
       (piVar1 = (int *)thunk_FUN_1005dfb0(0xffffffff), piVar1 != (int *)0x0)) &&
      (iVar2 = (**(code **)(*piVar1 + 0x37c))(), iVar2 == 3)) &&
     (iVar2 = FUN_102da0e0(param_2,"lunge_pounce"), iVar2 == 0)) {
    iVar2 = (**(code **)(*param_3 + 0x18))("userid",0);
    iVar3 = FUN_1005e050();
    if ((iVar3 == iVar2) && (iVar2 = (**(code **)(*param_3 + 0x18))("damage",0), 0x18 < iVar2)) {
      (**(code **)(*param_1 + 0x4c))();
    }
  }
  return;
}



undefined4 __fastcall FUN_101eacf0(int param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_100d51e0();
  if ((float10)*(float *)(param_1 + 0x1ca4) < fVar1) {
    return 0;
  }
  return 1;
}



void __thiscall FUN_101ead30(int *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (((param_1[0x23] == 5) && (iVar2 = FUN_102da0e0(param_2,"choke_start"), iVar2 == 0)) &&
     (iVar2 = thunk_FUN_1005dfb0(0xffffffff), iVar2 != 0)) {
    iVar2 = (**(code **)(*param_3 + 0x18))("userid",0);
    iVar3 = FUN_1005e050();
    if (iVar3 == iVar2) {
      uVar4 = (**(code **)(*param_3 + 0x18))("victim",0);
      iVar2 = FUN_100a8c80(uVar4);
      if (((iVar2 != 0) && (cVar1 = FUN_101eacf0(), cVar1 != '\0')) &&
         (cVar1 = (**(code **)(*param_3 + 0x14))("reached_owner",0), cVar1 != '\0')) {
        (**(code **)(*param_1 + 0x4c))();
      }
    }
  }
  return;
}



undefined4 * __fastcall FUN_101eade0(undefined4 *param_1)

{
  FUN_10011f00();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *param_1 = &PTR_FUN_1042a9bc;
  param_1[3] = &PTR_FUN_1042a974;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return param_1;
}



int __thiscall FUN_101eae60(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_1016cb60((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar3 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar3) {
    iVar1 = *param_1 + param_2 * 4;
    FUN_102dafa0(iVar1 + 4,iVar1,iVar3 * 4);
  }
  puVar2 = (undefined4 *)(*param_1 + param_2 * 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_3;
  }
  return param_2;
}



void __thiscall FUN_101eb160(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_10001e20("l4d_river03_port");
  if (cVar1 != '\0') {
    iVar2 = FUN_102da170(param_2,"generator_started");
    if (iVar2 == 0) {
      param_1[0x2a] = param_1[0x2a] + 1;
      if (param_1[0x2a] == 1) {
        param_1[0x2b] = *(int *)(PTR_DAT_10503500 + 0xc);
        return;
      }
      if ((2 < param_1[0x2a]) && (*(float *)(PTR_DAT_10503500 + 0xc) < (float)param_1[0x2b] + 10.0))
      {
        (**(code **)(*param_1 + 0x4c))();
      }
    }
  }
  return;
}



undefined4 * __fastcall FUN_101eb1e0(undefined4 *param_1)

{
  FUN_10011f00();
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *param_1 = &PTR_FUN_1042ade4;
  param_1[3] = &PTR_FUN_1042ad9c;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return param_1;
}



undefined4 __thiscall FUN_101eb260(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < (int)param_1[3]) {
    piVar2 = (int *)*param_1;
    do {
      if (*piVar2 == *param_2) goto LAB_101eb283;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)param_1[3]);
  }
  iVar1 = -1;
LAB_101eb283:
  return CONCAT31((int3)((uint)iVar1 >> 8),-1 < iVar1);
}



void __thiscall FUN_101eb290(int *param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 uStack00000000;
  
  cVar1 = FUN_1021c260();
  if ((cVar1 != '\0') && (cVar1 = FUN_10001e20("l4d_river03_port"), cVar1 != '\0')) {
    iVar2 = FUN_102da0e0(param_2,"player_begin_sacrifice_run");
    if (iVar2 == 0) {
      (**(code **)(*param_3 + 0x18))("userid",0);
      cVar1 = FUN_101eb260(&uStack00000000);
      if (cVar1 == '\0') {
        FUN_10231af0(param_1[0x2d],&uStack00000000);
        return;
      }
    }
    else {
      iVar2 = FUN_102da0e0(param_2,"player_incapacitated");
      if (iVar2 == 0) {
        (**(code **)(*param_3 + 0x18))("userid",0);
        cVar1 = FUN_101eb260(&uStack00000000);
        if (cVar1 != '\0') {
          uVar3 = FUN_1005dfb0(0xffffffff);
          piVar4 = (int *)FUN_1000ea00(uVar3);
          uVar3 = (**(code **)(*param_3 + 0x18))("attacker",0);
          uVar3 = FUN_100a8c80(uVar3);
          piVar5 = (int *)FUN_1000ea00(uVar3);
          if ((piVar5 == piVar4) && (iVar2 = (**(code **)(*piVar5 + 0x130))(), iVar2 == 3)) {
            (**(code **)(*param_1 + 0x4c))();
          }
        }
      }
    }
  }
  return;
}



undefined4 * __thiscall FUN_101ec5d0(undefined4 *param_1,byte param_2)

{
  FUN_100918b0();
  FUN_10354550();
  *param_1 = &PTR_FUN_103b6774;
  param_1[1] = 0xd;
  if (*(char *)(param_1 + 2) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(param_1);
    }
    *(undefined1 *)(param_1 + 2) = 0;
  }
  *param_1 = &PTR_LAB_103b6718;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_101ecea0(undefined4 *param_1,byte param_2)

{
  FUN_101e5490();
  FUN_10354550();
  *param_1 = &PTR_FUN_103b6774;
  param_1[1] = 0xd;
  if (*(char *)(param_1 + 2) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(param_1);
    }
    *(undefined1 *)(param_1 + 2) = 0;
  }
  *param_1 = &PTR_LAB_103b6718;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_101ed0b0(undefined4 param_1,byte param_2)

{
  FUN_101e9e00();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 __thiscall FUN_101ed140(undefined4 param_1,byte param_2)

{
  FUN_101ea0e0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_101ed3e0(undefined4 *param_1,byte param_2)

{
  FUN_10354550();
  *param_1 = &PTR_FUN_103b6774;
  param_1[1] = 0xd;
  if (*(char *)(param_1 + 2) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(param_1);
    }
    *(undefined1 *)(param_1 + 2) = 0;
  }
  *param_1 = &PTR_LAB_103b6718;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_101ede80(undefined4 *param_1,byte param_2)

{
  FUN_100918b0();
  FUN_10354550();
  *param_1 = &PTR_FUN_103b6774;
  param_1[1] = 0xd;
  if (*(char *)(param_1 + 2) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(param_1);
    }
    *(undefined1 *)(param_1 + 2) = 0;
  }
  *param_1 = &PTR_LAB_103b6718;
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



void __thiscall FUN_101ee0c0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x8f8) = param_2;
  return;
}



undefined1 __fastcall FUN_101ee0d0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x8f8);
}



int __fastcall FUN_101ee0e0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = FUN_10034d00();
  if (cVar1 != '\0') {
    puVar2 = (undefined4 *)FUN_1004c4c0();
    *(undefined4 *)(param_1 + 0x900) = *puVar2;
    *(undefined4 *)(param_1 + 0x904) = puVar2[1];
    *(undefined4 *)(param_1 + 0x908) = puVar2[2];
  }
  return param_1 + 0x900;
}



void FUN_101ee120(float *param_1,float *param_2)

{
  FUN_10038e10(param_1,param_2);
  *param_1 = *param_1 - 16.0;
  param_1[1] = param_1[1] - 16.0;
  param_1[2] = param_1[2] - 16.0;
  *param_2 = *param_2 + 16.0;
  param_2[1] = param_2[1] + 16.0;
  param_2[2] = param_2[2] + 16.0;
  return;
}



undefined4 * __fastcall FUN_101ee170(undefined4 *param_1)

{
  FUN_10068300();
  *param_1 = &PTR_FUN_1042bc3c;
  param_1[1] = &PTR_FUN_1042bb8c;
  param_1[2] = &PTR_LAB_1042bb54;
  param_1[3] = &PTR_LAB_1042bb3c;
  param_1[0x176] = &PTR_FUN_1042bb34;
  FUN_10047c00(0);
  FUN_100f1000("addon");
  *(undefined1 *)(param_1 + 0x23e) = 0;
  param_1[0x23f] = 1;
  return param_1;
}



void __thiscall FUN_101ee1d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_1004f230(param_2,param_3);
  if (*(char *)(param_1 + 0x8f8) != '\0') {
    FUN_1001ada0(param_2,1);
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 0x80;
  }
  return;
}



int __fastcall FUN_101ee210(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = FUN_10034d00();
  if (cVar1 != '\0') {
    puVar2 = (undefined4 *)FUN_1004c4d0();
    *(undefined4 *)(param_1 + 0x90c) = *puVar2;
    *(undefined4 *)(param_1 + 0x910) = puVar2[1];
    *(undefined4 *)(param_1 + 0x914) = puVar2[2];
  }
  return param_1 + 0x90c;
}



int FUN_101ee250(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = param_1;
  (**(code **)*param_1)();
  iVar1 = (int)puVar2 + 5;
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  FUN_102db180(iVar1,0xff,param_2,&param_3,&param_1);
  *(undefined1 *)(puVar2 + 0x41) = 0;
  if ((((char)param_1 != '\0') && (*(char *)(puVar2 + 1) == '\0')) && (DAT_105a85d0 < 5)) {
    DAT_105a85d0 = DAT_105a85d0 + 1;
  }
  uVar3 = FUN_102da090(iVar1);
  puVar2[0x42] = uVar3;
  return iVar1;
}



int __thiscall FUN_101ee2c0(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  
  uVar2 = *(uint *)(param_1 + 0x1dc);
  if ((((uVar2 != 0xffffffff) &&
       (piVar1 = (int *)(PTR_DAT_10503b80 + (uVar2 & 0xfff) * 0x10 + 4), piVar1 != (int *)0x0)) &&
      (piVar1[1] == uVar2 >> 0xc)) &&
     ((piVar1 = (int *)*piVar1, piVar1 != (int *)0x0 &&
      (cVar4 = (**(code **)(*piVar1 + 0x220))(), cVar4 != '\0')))) {
    iVar3 = piVar1[0x658];
    switch(param_2) {
    case 0x4f3:
      return 0x4f5 - (uint)(iVar3 != 1);
    case 0x4f7:
      return 0x4f9 - (uint)(iVar3 != 1);
    case 0x4fb:
      return 0x4fd - (uint)(iVar3 != 1);
    case 0x5c0:
      return 0x4fa;
    }
  }
  return 1;
}



void __thiscall FUN_101ee460(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_101ee2c0(param_2);
  if (iVar1 != *(int *)(param_1 + 0x8fc)) {
    *(int *)(param_1 + 0x8fc) = iVar1;
    iVar1 = FUN_10039ec0(iVar1);
    if (-1 < iVar1) {
      FUN_100394c0(iVar1);
      FUN_10039c50();
    }
  }
  FUN_10035010(param_3);
  return;
}



undefined4 __thiscall FUN_101ee4b0(int param_1,undefined4 param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar1 = *(uint *)(param_1 + 0x1dc);
  if (((uVar1 == 0xffffffff) ||
      (piVar4 = (int *)(PTR_DAT_10503b80 + (uVar1 & 0xfff) * 0x10 + 4), piVar4 == (int *)0x0)) ||
     (piVar4[1] != uVar1 >> 0xc)) {
    piVar4 = (int *)0x0;
LAB_101ee4ff:
    cVar2 = (**(code **)(piVar4[2] + 0x20))();
    if (cVar2 != '\0') goto LAB_101ee535;
  }
  else {
    piVar4 = (int *)*piVar4;
    if (piVar4 == (int *)0x0) goto LAB_101ee4ff;
    cVar2 = (**(code **)(*piVar4 + 0x220))();
    if (cVar2 == '\0') goto LAB_101ee4ff;
  }
  cVar2 = (**(code **)(*piVar4 + 0x220))();
  cVar2 = FUN_10038c10(-(uint)(cVar2 != '\0') & (uint)piVar4,param_2);
  if (cVar2 != '\0') {
    return 1;
  }
LAB_101ee535:
  uVar3 = FUN_1001c610(param_2);
  return uVar3;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_101ee7e0(void)

{
  if ((_DAT_105a88b4 & 1) == 0) {
    _DAT_105a88b4 = _DAT_105a88b4 | 1;
    FUN_100d4850(&DAT_105a8788,"should_never_see_this",0,4,0,0);
    FUN_100d4690(&DAT_105a87c4,"baseclass",0,0,PTR_DAT_104fe1cc,FUN_100d47f0);
    FUN_100d4850(&DAT_105a8800,"m_iWeaponType",0x5d8,4,0,0);
    FUN_100d4850(&DAT_105a883c,"m_iShotsTaken",0x5dc,4,0,0);
    FUN_100d45a0(&DAT_105a8878,"m_vecShotDest",0x5e0,0xc,0,&LAB_100d4740);
  }
  FUN_100d4520(&DAT_105a87c4,4,"DT_EnvWeaponFire");
  return 1;
}



undefined4 * __fastcall FUN_101ee8b0(undefined4 *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  
  FUN_100500b0();
  pcVar2 = "AMMO_TYPE_ASSAULTRIFLE";
  *param_1 = &PTR_FUN_1042c22c;
  param_1[1] = &PTR_FUN_1042c17c;
  param_1[2] = &PTR_LAB_1042c140;
  param_1[3] = &PTR_LAB_1042c128;
  param_1[0x176] = 1;
  param_1[0x177] = 0;
  param_1[0x17b] = 0;
  param_1[0x17c] = 5;
  FUN_10211ef0("AMMO_TYPE_ASSAULTRIFLE");
  uVar1 = FUN_1000d0c0(pcVar2);
  param_1[0x17d] = uVar1;
  return param_1;
}



void __fastcall FUN_101ee910(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  iVar1 = *(int *)(param_1 + 0x5d8);
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      pcVar3 = "AMMO_TYPE_HUNTINGRIFLE";
      *(undefined4 *)(param_1 + 0x5f0) = 6;
      FUN_10211ef0("AMMO_TYPE_HUNTINGRIFLE");
      uVar2 = FUN_1000d0c0(pcVar3);
      *(undefined4 *)(param_1 + 0x5f4) = uVar2;
      return;
    }
    if (iVar1 == 3) {
      pcVar3 = "AMMO_TYPE_BUCKSHOT";
      *(undefined4 *)(param_1 + 0x5f0) = 4;
      FUN_10211ef0("AMMO_TYPE_BUCKSHOT");
      uVar2 = FUN_1000d0c0(pcVar3);
      *(undefined4 *)(param_1 + 0x5f4) = uVar2;
      return;
    }
    Warning("client env_weaponfire has unknown weapon type %d\n",iVar1);
    *(undefined4 *)(param_1 + 0x5d8) = 1;
  }
  pcVar3 = "AMMO_TYPE_ASSAULTRIFLE";
  *(undefined4 *)(param_1 + 0x5f0) = 5;
  FUN_10211ef0("AMMO_TYPE_ASSAULTRIFLE");
  uVar2 = FUN_1000d0c0(pcVar3);
  *(undefined4 *)(param_1 + 0x5f4) = uVar2;
  return;
}



void __fastcall FUN_101eea30(int *param_1)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float unaff_EBX;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  undefined4 uStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined4 local_110;
  float fStack_10c;
  float local_108;
  undefined4 local_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_d8 [4];
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined1 auStack_c8 [12];
  undefined1 auStack_bc [32];
  float fStack_9c;
  char cStack_92;
  char cStack_91;
  undefined1 auStack_70 [108];
  
  iVar2 = thunk_FUN_101e3a40(param_1[0x17c]);
  local_104 = *(undefined4 *)(iVar2 + 0x954);
  local_110 = *(undefined4 *)(iVar2 + 0x8e0);
  local_108 = *(float *)(iVar2 + 0x950);
  local_100 = *(float *)(iVar2 + 0x958);
  pfVar3 = (float *)(**(code **)(*param_1 + 0x2c))();
  fStack_128 = *pfVar3;
  fStack_d4 = (float)param_1[0x178] - fStack_128;
  fStack_124 = pfVar3[1];
  fStack_d0 = (float)param_1[0x179] - fStack_124;
  fStack_120 = pfVar3[2];
  fStack_cc = (float)param_1[0x17a] - fStack_120;
  fStack_12c = fStack_d4 * fStack_d4 + fStack_d0 * fStack_d0 + fStack_cc * fStack_cc;
  fStack_f0 = SQRT(fStack_12c);
  fStack_ec = 0.0;
  fStack_e8 = 0.0;
  uStack_e4 = 0;
  fVar7 = 1.0 / fStack_f0;
  fStack_d4 = fVar7 * fStack_d4;
  fStack_d0 = fVar7 * fStack_d0;
  fStack_cc = fStack_cc * fVar7;
  FUN_1034ad20(&fStack_d4,&fStack_fc);
  (**(code **)(*(int *)PTR_PTR_10506d20 + 0x14))(&fStack_128,&fStack_fc,0x3f800000,1);
  FUN_1015e900(iVar2 + 0x210,0,0);
  iVar2 = *(int *)(iVar2 + 0x8e8);
  fVar7 = 1.0;
  if ((fStack_114 != 0.0) && (fStack_118 != 0.0)) {
    fVar7 = fStack_118 / fStack_114;
  }
  bVar1 = true;
  if (iVar2 < 1) {
    return;
  }
  iVar4 = iVar2;
  do {
    fStack_12c = fStack_10c;
    fStack_128 = local_108;
    fStack_124 = (float)local_104;
    if ((!bVar1) && (1 < iVar2)) {
      fVar5 = (float10)RandomFloat(-fStack_114,fStack_114);
      fStack_11c = (float)fVar5;
      fVar5 = (float10)RandomFloat(0,0x43340000);
      fVar5 = (fVar5 + fVar5) * (float10)0.017453292519943295;
      fVar6 = (float10)fsin(fVar5);
      fStack_12c = (float)(fVar6 * (float10)fStack_11c * (float10)fVar7 + (float10)fStack_12c);
      fVar5 = (float10)fcos(fVar5);
      fStack_128 = (float)(fVar5 * (float10)fStack_11c + (float10)fStack_128);
    }
    FUN_1034ac10(&fStack_12c,&fStack_f0);
    local_100 = fStack_f0 * fStack_120 + unaff_EBX;
    fStack_fc = fStack_ec * fStack_120 + uStack_134;
    fStack_f8 = fStack_e8 * fStack_120 + fStack_130;
    FUN_100128b0(auStack_d8 + -0x60,&local_100);
    FUN_1016d2c0(param_1,0,0);
    (**(code **)(*DAT_1054ca50 + 0x14))(auStack_70,0x46004003,auStack_d8,auStack_c8);
    if (*(int *)(DAT_1059491c + 0x30) != 0) {
      FUN_1016ff00(auStack_c8,auStack_bc,0xff,0,0,1,0xbf800000);
    }
    FUN_1016d6a0("weapon_tracers",auStack_d8 + -0x60,auStack_bc,0,0xffffffff,1);
    if (((fStack_9c < 1.0) || (cStack_92 != '\0')) || (cStack_91 != '\0')) {
      (**(code **)(*param_1 + 100))(auStack_c8,0x80000002);
    }
    bVar1 = false;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



void __fastcall FUN_101eed60(int param_1)

{
  if ((0 < *(int *)(param_1 + 0x5d0)) && (*(int *)(param_1 + 0x5d0) != *(int *)(param_1 + 0x5e0))) {
    FUN_101eea30();
  }
  *(undefined4 *)(param_1 + 0x5e0) = *(undefined4 *)(param_1 + 0x5d0);
  FUN_10119b00();
  return;
}



undefined4 __fastcall FUN_101eeda0(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  uVar2 = uVar1 >> 0x14 & 0xf;
  if ((((((uVar2 == 0) || (10 < uVar2)) || ((int)uVar1 >> 0x18 < 1)) || (5 < (int)uVar1 >> 0x18)) ||
      ((uVar2 == 1 && ((*param_1 == 0 || ((uVar1 & 0xfffff) != 1)))))) ||
     ((uVar2 == 7 && ((*param_1 == 0 || ((uVar1 & 0xfffff) != 0)))))) {
    return 0;
  }
  return 1;
}



uint __fastcall FUN_101eee00(uint *param_1)

{
  switch(*(undefined1 *)((int)param_1 + 3)) {
  case 0:
    return (uint)((*param_1 & 0xffffff) != 0);
  case 1:
    if ((*param_1 & 0xffffff) == 0) {
      return 0;
    }
    break;
  case 2:
    return param_1[1] >> 0x1f;
  case 3:
    if ((*param_1 & 0xffffff) != 0) {
      return 0;
    }
    break;
  default:
    return 0;
  }
  if ((param_1[1] & 0x80000000) == 0) {
    return 0;
  }
  return 1;
}



void __fastcall FUN_101eee80(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puStack_2c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((((PTR_DAT_105034fc != (undefined *)0x0) && (*(int **)PTR_DAT_105034fc != (int *)0x0)) &&
      (*(int *)(PTR_DAT_105034fc + 4) != 0)) && (*(int *)(PTR_DAT_105034fc + 0xc) != 0)) {
    puStack_2c = (undefined4 *)0x101eeeb9;
    cVar1 = (**(code **)(**(int **)PTR_DAT_105034fc + 4))();
    if (cVar1 != '\0') {
      uStack_4 = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_8 = 0;
      puStack_2c = &uStack_18;
      iVar2 = *(int *)(param_1 + 0x2f8);
      (**(code **)(**(int **)(PTR_DAT_105034fc + 4) + 0x24))(iVar2,*(undefined4 *)(param_1 + 0x2fc))
      ;
      (**(code **)(**(int **)(PTR_DAT_105034fc + 0xc) + 0x80))(&puStack_2c,uStack_14);
      if ((*(int *)(param_1 + 0x2f8) == iStack_10) && (*(int *)(param_1 + 0x2fc) == iVar2)) {
        *(undefined4 *)(param_1 + 0x21c) = 1;
      }
    }
  }
  return;
}



void __thiscall
FUN_101eee8d(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            int param_6)

{
  char cVar1;
  int *in_EAX;
  int *unaff_EBX;
  bool in_ZF;
  int iVar2;
  undefined4 *puStack_8;
  
  if ((((!in_ZF) && ((int *)*in_EAX != unaff_EBX)) && ((int *)in_EAX[1] != unaff_EBX)) &&
     ((int *)in_EAX[3] != unaff_EBX)) {
    puStack_8 = (undefined4 *)0x101eeeb9;
    cVar1 = (**(code **)(*(int *)*in_EAX + 4))();
    if (cVar1 != '\0') {
      puStack_8 = (undefined4 *)((int)register0x00000010 + 0xc);
      iVar2 = *(int *)(param_1 + 0x2f8);
      param_5 = unaff_EBX;
      (**(code **)(**(int **)(PTR_DAT_105034fc + 4) + 0x24))(iVar2,*(undefined4 *)(param_1 + 0x2fc))
      ;
      (**(code **)(**(int **)(PTR_DAT_105034fc + 0xc) + 0x80))(&puStack_8,param_5);
      if ((*(int *)(param_1 + 0x2f8) == param_6) && (*(int *)(param_1 + 0x2fc) == iVar2)) {
        *(undefined4 *)(param_1 + 0x21c) = 1;
      }
    }
  }
  return;
}



void __thiscall FUN_101eef50(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined4 *puVar5;
  
  if (param_2 != 0) {
    uVar1 = FUN_101f2710();
    *(undefined4 *)(param_1 + 0x274) = uVar1;
    *(undefined4 *)(param_1 + 0x294) = uVar1;
    *(undefined4 *)(param_1 + 0x2b4) = uVar1;
    *(undefined4 *)(param_1 + 0x2d4) = uVar1;
    *(undefined4 *)(param_1 + 0x2f4) = uVar1;
    *(undefined4 *)(param_1 + 0x314) = uVar1;
    puVar5 = (undefined4 *)(param_1 + 0x278);
    iVar3 = 5;
    do {
      iVar2 = FUN_102de0e0(0x24);
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_102de100("l4d_votedata");
      }
      ppuVar4 = &PTR_s_VoteID_105151e8;
      do {
        FUN_102def10(*ppuVar4,*puVar5);
        ppuVar4 = ppuVar4 + 1;
        puVar5 = puVar5 + 1;
      } while ((int)ppuVar4 < 0x10515208);
      FUN_102de9f0(uVar1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



void __thiscall FUN_101ef000(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  
  if (param_2 != 0) {
    uVar1 = FUN_101f2710();
    *(undefined4 *)(param_1 + 0x41c) = uVar1;
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_102de100("l4d_survivorversusdata");
    }
    ppuVar3 = &PTR_s_FinishedMap_10515220;
    puVar4 = (undefined4 *)(param_1 + 0x3f0);
    do {
      FUN_102def10(*ppuVar3,*puVar4);
      ppuVar3 = ppuVar3 + 1;
      puVar4 = puVar4 + 1;
    } while ((int)ppuVar3 < 0x10515250);
    FUN_102de9f0(uVar1);
  }
  return;
}



void __thiscall FUN_101ef080(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  
  if (param_2 != 0) {
    uVar1 = FUN_101f2710();
    *(undefined4 *)(param_1 + 0x450) = uVar1;
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_102de100("l4d_zombieversusdata");
    }
    ppuVar3 = &PTR_s_WipedSurvivors_10515250;
    puVar4 = (undefined4 *)(param_1 + 0x420);
    do {
      FUN_102def10(*ppuVar3,*puVar4);
      ppuVar3 = ppuVar3 + 1;
      puVar4 = puVar4 + 1;
    } while ((int)ppuVar3 < 0x10515284);
    FUN_102de9f0(uVar1);
  }
  return;
}



void __thiscall FUN_101ef100(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  
  if (param_2 != 0) {
    iVar1 = FUN_102de0e0(0x24);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_102de100("l4d_configdata");
    }
    if (*(char *)(param_1 + 0x324) != '\0') {
      FUN_102dee10(PTR_s_TextLanguage_10515208,param_1 + 0x324);
    }
    if (*(char *)(param_1 + 0x364) != '\0') {
      FUN_102dee10(PTR_s_AudioLanguage_1051520c,param_1 + 0x364);
    }
    if (*(char *)(param_1 + 0x3a4) != '\0') {
      FUN_102dee10(PTR_s_CountryCode_10515210,param_1 + 0x3a4);
    }
    ppuVar3 = &PTR_s_ReverseMouse_10515214;
    puVar4 = (undefined4 *)(param_1 + 0x3d0);
    do {
      FUN_102def10(*ppuVar3,*puVar4);
      ppuVar3 = ppuVar3 + 1;
      puVar4 = puVar4 + 1;
    } while ((int)ppuVar3 < 0x10515220);
    FUN_102de9f0(uVar2);
  }
  return;
}



undefined4 __fastcall FUN_101ef220(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x24c) != 0) {
    return 1;
  }
  iVar3 = 1;
  piVar2 = (int *)(param_1 + 0x28c);
  do {
    iVar1 = 0;
    do {
      if (*piVar2 != 0) {
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 8);
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 8;
  } while (iVar3 < 6);
  return 0;
}



void __fastcall FUN_101ef260(int param_1)

{
  *(undefined1 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  *(undefined4 *)(param_1 + 0x3f4) = 0;
  *(undefined4 *)(param_1 + 0x3f8) = 0;
  *(undefined4 *)(param_1 + 0x3fc) = 0;
  *(undefined4 *)(param_1 + 0x400) = 0;
  *(undefined4 *)(param_1 + 0x404) = 0;
  *(undefined4 *)(param_1 + 0x408) = 0;
  *(undefined4 *)(param_1 + 0x40c) = 0;
  *(undefined4 *)(param_1 + 0x410) = 0;
  *(undefined4 *)(param_1 + 0x414) = 0;
  *(undefined4 *)(param_1 + 0x418) = 0;
  *(undefined4 *)(param_1 + 0x41c) = 0;
  *(undefined4 *)(param_1 + 0x420) = 0;
  *(undefined4 *)(param_1 + 0x424) = 0;
  *(undefined4 *)(param_1 + 0x428) = 0;
  *(undefined4 *)(param_1 + 0x42c) = 0;
  *(undefined4 *)(param_1 + 0x430) = 0;
  *(undefined4 *)(param_1 + 0x434) = 0;
  *(undefined4 *)(param_1 + 0x438) = 0;
  *(undefined4 *)(param_1 + 0x43c) = 0;
  *(undefined4 *)(param_1 + 0x440) = 0;
  *(undefined4 *)(param_1 + 0x444) = 0;
  *(undefined4 *)(param_1 + 0x448) = 0;
  *(undefined4 *)(param_1 + 0x44c) = 0;
  *(undefined4 *)(param_1 + 0x450) = 0;
  return;
}



undefined4 FUN_101ef370(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 1;
  if (0 < *(int *)(PTR_DAT_10503500 + 0x14)) {
    do {
      piVar2 = (int *)FUN_1016d050(iVar3);
      if ((((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(*piVar2 + 0x220))(), cVar1 != '\0')) &&
          (cVar1 = (**(code **)(piVar2[2] + 0x20))(), cVar1 == '\0')) &&
         ((cVar1 = (**(code **)(*(int *)(DAT_10548328 + 0x5d8) + 0x10))(iVar3), cVar1 != '\0' &&
          (cVar1 = FUN_1020dc00(piVar2), cVar1 == '\0')))) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(PTR_DAT_10503500 + 0x14));
  }
  return 1;
}



void __fastcall FUN_101ef460(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *unaff_EBX;
  int iVar3;
  int unaff_EDI;
  int iStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_60;
  int iStack_58;
  undefined1 auStack_4c [8];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined1 auStack_8 [4];
  
  uStack_60 = auStack_8 + 4;
  iVar3 = 0;
  if ((((PTR_DAT_105034fc != (undefined *)0x0) && (*(int **)PTR_DAT_105034fc != (int *)0x0)) &&
      (*(int *)(PTR_DAT_105034fc + 4) != 0)) && (*(int *)(PTR_DAT_105034fc + 0xc) != 0)) {
    puStack_6c = (undefined4 *)0x101ef4a7;
    cVar1 = (**(code **)(**(int **)PTR_DAT_105034fc + 4))();
    if (cVar1 != '\0') {
      uStack_c = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_10 = 0;
      puStack_6c = &uStack_20;
      iStack_70 = *(int *)(param_1 + 0x2fc);
      (**(code **)(**(int **)(PTR_DAT_105034fc + 4) + 0x24))(*(undefined4 *)(param_1 + 0x2f8));
      (**(code **)(**(int **)(PTR_DAT_105034fc + 0xc) + 0x80))(auStack_4c,uStack_1c,uStack_18);
      iVar2 = (**(code **)(**(int **)(PTR_DAT_105034fc + 4) + 0xc))(4);
      if (iVar2 < 1) {
        *(undefined4 *)(param_1 + 0x210) = 0;
        return;
      }
      do {
        uStack_40 = 0;
        uStack_44 = 0;
        (**(code **)(**(int **)(PTR_DAT_105034fc + 4) + 0x10))(auStack_4c + -0x18,iVar3,4);
        cVar1 = (**(code **)(**(int **)(PTR_DAT_105034fc + 4) + 0x24))
                          (iStack_70,puStack_6c,&uStack_60);
        if ((cVar1 != '\0') && (cVar1 = FUN_101eee00(), cVar1 != '\0')) {
          (**(code **)(**(int **)(PTR_DAT_105034fc + 0xc) + 0x80))(&puStack_6c,uStack_44,uStack_40);
          cVar1 = FUN_101eeda0();
          if ((cVar1 != '\0') && ((unaff_EBX == puStack_6c && (iStack_58 == unaff_EDI)))) {
            iStack_70 = iStack_70 + 1;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar2);
      *(int *)(param_1 + 0x210) = iStack_70;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x210) = 0;
  return;
}



void __fastcall FUN_101ef6b0(int param_1)

{
  char cVar1;
  int iVar2;
  
  if ((((PTR_DAT_105034fc != (undefined *)0x0) && (*(int **)PTR_DAT_105034fc != (int *)0x0)) &&
      (*(int *)(PTR_DAT_105034fc + 4) != 0)) && (*(int *)(PTR_DAT_105034fc + 0xc) != 0)) {
    cVar1 = (**(code **)(**(int **)PTR_DAT_105034fc + 4))();
    if (cVar1 != '\0') {
      iVar2 = thunk_FUN_1005dfb0(0xffffffff);
      if (iVar2 == 0) {
        return;
      }
      FUN_101f2270(*(undefined4 *)(param_1 + 0x24c));
      FUN_101f21d0(*(undefined4 *)(iVar2 + 0x1960));
      FUN_101f2550();
      if (DAT_1054c5f8 != 0) {
        cVar1 = FUN_1021c2e0();
        if (cVar1 == '\0') {
          FUN_101f2220();
        }
      }
      FUN_101f3bd0();
      return;
    }
  }
  DevMsg("Not logged into steam");
  return;
}



void FUN_101ef750(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  iVar2 = thunk_FUN_1005dfb0(0xffffffff);
  if (iVar2 != 0) {
    if (param_1 == 0xe) {
      if (iVar2 == param_2) {
        FUN_101f2370(1);
        return;
      }
      if (iVar2 == param_3) {
        FUN_101f2380(1);
        return;
      }
    }
    else if ((param_1 == 0xc) && (iVar2 == param_3)) {
      cVar1 = FUN_1015d050();
      if (cVar1 == '\x01') {
        FUN_101f2390(1);
      }
    }
  }
  return;
}



void __thiscall FUN_101ef800(int *param_1,int param_2)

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
    if ((int)uVar3 <= iVar1) goto LAB_101ef85b;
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
LAB_101ef85b:
  param_1[1] = iVar1;
  if (*param_1 == 0) {
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(iVar1 * 0x110);
    *param_1 = iVar2;
    return;
  }
  iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
  *param_1 = iVar2;
  return;
}



void __thiscall FUN_101ef890(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined **ppuVar8;
  int iVar9;
  int local_4;
  
  if (param_2 != 0) {
    iVar2 = FUN_102de0e0(0x24);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_102de100("l4d_Sessiondata");
    }
    uVar4 = FUN_10220270();
    *(undefined4 *)(param_1 + 0x238) = uVar4;
    uVar4 = FUN_101f2710();
    *(undefined4 *)(param_1 + 0x254) = uVar4;
    if (DAT_1054c5f8 != 0) {
      cVar1 = FUN_1021c2e0();
      if (cVar1 == '\0') {
        uVar5 = FUN_1021c260();
        *(uint *)(param_1 + 0x250) = uVar5 & 0xff;
      }
      else {
        *(undefined4 *)(param_1 + 0x250) = 2;
      }
    }
    ppuVar8 = &PTR_s_FF_Taken_105151c0;
    puVar7 = (undefined4 *)(param_1 + 0x230);
    do {
      FUN_102def10(*ppuVar8,*puVar7);
      ppuVar8 = ppuVar8 + 1;
      puVar7 = puVar7 + 1;
    } while ((int)ppuVar8 < 0x105151e8);
    FUN_102dee10("MapStart",param_1 + 0x25);
    FUN_102dee10("MapEnd",param_1 + 0x129);
    FUN_102de9f0(uVar3);
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 1000)) {
      local_4 = 0;
      do {
        iVar9 = *(int *)(param_1 + 0x3dc) + local_4;
        iVar6 = FUN_102de0e0(0x24);
        if (iVar6 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_102de100("l4d_survival_pos_at_30_min");
        }
        FUN_102dee10("MapName",iVar9);
        FUN_102def80(&DAT_103f20dc,*(undefined4 *)(iVar9 + 0x104));
        FUN_102def80(&DAT_103f20e0,*(undefined4 *)(iVar9 + 0x108));
        FUN_102def80(&DAT_103f20e4,*(undefined4 *)(iVar9 + 0x10c));
        uVar4 = FUN_101f2710();
        FUN_102def10("SessionID",uVar4);
        FUN_102de9f0(uVar3);
        local_4 = local_4 + 0x110;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 1000));
    }
  }
  return;
}



void FUN_101efb70(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar4 = (int)param_1;
  param_1 = &DAT_105a8f00;
  do {
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 < 8) {
      uVar6 = *(uint *)(iVar4 + 0x10);
      iVar5 = 8 - iVar5;
      puVar1 = *(undefined4 **)(iVar4 + 0x18);
      if (puVar1 == *(undefined4 **)(iVar4 + 0x1c)) {
        *(undefined4 *)(iVar4 + 0x14) = 1;
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *(undefined1 *)(iVar4 + 4) = 1;
LAB_101efc25:
        *(undefined4 **)(iVar4 + 0x18) = puVar1 + 1;
      }
      else {
        if (puVar1 <= *(undefined4 **)(iVar4 + 0x1c)) {
          *(undefined4 *)(iVar4 + 0x10) = *puVar1;
          goto LAB_101efc25;
        }
        *(undefined1 *)(iVar4 + 4) = 1;
        *(undefined4 *)(iVar4 + 0x10) = 0;
      }
      if (*(char *)(iVar4 + 4) == '\0') {
        uVar3 = *(uint *)(&DAT_10480290 + iVar5 * 4);
        uVar2 = *(undefined4 *)(iVar4 + 0x14);
        *(int *)(iVar4 + 0x14) = 0x20 - iVar5;
        uVar6 = uVar6 | (uVar3 & *(uint *)(iVar4 + 0x10)) << ((byte)uVar2 & 0x1f);
        *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) >> ((byte)iVar5 & 0x1f);
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = *(uint *)(iVar4 + 0x10) & 0xff;
      *(int *)(iVar4 + 0x14) = iVar5 + -8;
      if (iVar5 + -8 == 0) {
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
        *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) >> 8;
      }
    }
    param_1[-0x2d] = param_1[-0x2d] + uVar6;
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 < 8) {
      uVar6 = *(uint *)(iVar4 + 0x10);
      iVar5 = 8 - iVar5;
      puVar1 = *(undefined4 **)(iVar4 + 0x18);
      if (puVar1 == *(undefined4 **)(iVar4 + 0x1c)) {
        *(undefined4 *)(iVar4 + 0x14) = 1;
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *(undefined1 *)(iVar4 + 4) = 1;
LAB_101efd06:
        *(undefined4 **)(iVar4 + 0x18) = puVar1 + 1;
      }
      else {
        if (puVar1 <= *(undefined4 **)(iVar4 + 0x1c)) {
          *(undefined4 *)(iVar4 + 0x10) = *puVar1;
          goto LAB_101efd06;
        }
        *(undefined1 *)(iVar4 + 4) = 1;
        *(undefined4 *)(iVar4 + 0x10) = 0;
      }
      if (*(char *)(iVar4 + 4) == '\0') {
        uVar3 = *(uint *)(&DAT_10480290 + iVar5 * 4);
        uVar2 = *(undefined4 *)(iVar4 + 0x14);
        *(int *)(iVar4 + 0x14) = 0x20 - iVar5;
        uVar6 = uVar6 | (uVar3 & *(uint *)(iVar4 + 0x10)) << ((byte)uVar2 & 0x1f);
        *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) >> ((byte)iVar5 & 0x1f);
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = *(uint *)(iVar4 + 0x10) & 0xff;
      *(int *)(iVar4 + 0x14) = iVar5 + -8;
      if (iVar5 + -8 == 0) {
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
        *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) >> 8;
      }
    }
    *param_1 = *param_1 + uVar6;
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 < 8) {
      uVar6 = *(uint *)(iVar4 + 0x10);
      iVar5 = 8 - iVar5;
      puVar1 = *(undefined4 **)(iVar4 + 0x18);
      if (puVar1 == *(undefined4 **)(iVar4 + 0x1c)) {
        *(undefined4 *)(iVar4 + 0x14) = 1;
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *(undefined1 *)(iVar4 + 4) = 1;
LAB_101efde4:
        *(undefined4 **)(iVar4 + 0x18) = puVar1 + 1;
      }
      else {
        if (puVar1 <= *(undefined4 **)(iVar4 + 0x1c)) {
          *(undefined4 *)(iVar4 + 0x10) = *puVar1;
          goto LAB_101efde4;
        }
        *(undefined1 *)(iVar4 + 4) = 1;
        *(undefined4 *)(iVar4 + 0x10) = 0;
      }
      if (*(char *)(iVar4 + 4) == '\0') {
        uVar3 = *(uint *)(&DAT_10480290 + iVar5 * 4);
        uVar2 = *(undefined4 *)(iVar4 + 0x14);
        *(int *)(iVar4 + 0x14) = 0x20 - iVar5;
        uVar6 = uVar6 | (uVar3 & *(uint *)(iVar4 + 0x10)) << ((byte)uVar2 & 0x1f);
        *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) >> ((byte)iVar5 & 0x1f);
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = *(uint *)(iVar4 + 0x10) & 0xff;
      *(int *)(iVar4 + 0x14) = iVar5 + -8;
      if (iVar5 + -8 == 0) {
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
        *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) >> 8;
      }
    }
    param_1[-0x24] = param_1[-0x24] + uVar6;
    iVar5 = *(int *)(iVar4 + 0x14);
    if (iVar5 < 8) {
      uVar6 = *(uint *)(iVar4 + 0x10);
      iVar5 = 8 - iVar5;
      puVar1 = *(undefined4 **)(iVar4 + 0x18);
      if (puVar1 == *(undefined4 **)(iVar4 + 0x1c)) {
        *(undefined4 *)(iVar4 + 0x14) = 1;
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *(undefined1 *)(iVar4 + 4) = 1;
LAB_101efec5:
        *(undefined4 **)(iVar4 + 0x18) = puVar1 + 1;
      }
      else {
        if (puVar1 <= *(undefined4 **)(iVar4 + 0x1c)) {
          *(undefined4 *)(iVar4 + 0x10) = *puVar1;
          goto LAB_101efec5;
        }
        *(undefined1 *)(iVar4 + 4) = 1;
        *(undefined4 *)(iVar4 + 0x10) = 0;
      }
      if (*(char *)(iVar4 + 4) == '\0') {
        uVar3 = *(uint *)(&DAT_10480290 + iVar5 * 4);
        uVar2 = *(undefined4 *)(iVar4 + 0x14);
        *(int *)(iVar4 + 0x14) = 0x20 - iVar5;
        uVar6 = uVar6 | (uVar3 & *(uint *)(iVar4 + 0x10)) << ((byte)uVar2 & 0x1f);
        *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) >> ((byte)iVar5 & 0x1f);
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = *(uint *)(iVar4 + 0x10) & 0xff;
      *(int *)(iVar4 + 0x14) = iVar5 + -8;
      if (iVar5 + -8 == 0) {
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
        *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) >> 8;
      }
    }
    param_1[-0x1b] = param_1[-0x1b] + uVar6;
    param_1 = param_1 + 1;
    if (0x105a8f23 < (int)param_1) {
      if ((DAT_10595c90 != 0) && (*(int *)(*(int *)(DAT_10595c90 + 0x1c) + 0x30) == 0)) {
        FUN_101f3d30();
      }
      return;
    }
  } while( true );
}



void __fastcall FUN_101eff40(undefined4 *param_1)

{
  param_1[200] = &PTR_LAB_1042c7b8;
  if (param_1[0xcc] != 0 || param_1[0xcd] != 0) {
    SteamAPI_UnregisterCallResult(param_1 + 200,param_1[0xcc],param_1[0xcd]);
  }
  param_1[0xc0] = &PTR_LAB_1042c7a8;
  if (param_1[0xc4] != 0 || param_1[0xc5] != 0) {
    SteamAPI_UnregisterCallResult(param_1 + 0xc0,param_1[0xc4],param_1[0xc5]);
  }
  param_1[0xb8] = &PTR_LAB_1042c798;
  if (param_1[0xbc] != 0 || param_1[0xbd] != 0) {
    SteamAPI_UnregisterCallResult(param_1 + 0xb8,param_1[0xbc],param_1[0xbd]);
  }
  param_1[5] = &PTR_LAB_1042c7f0;
  if ((*(byte *)(param_1 + 6) & 1) != 0) {
    SteamAPI_UnregisterCallback(param_1 + 5);
  }
  *param_1 = &PTR_LAB_1042c7e0;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    SteamAPI_UnregisterCallback(param_1);
  }
  return;
}



void __fastcall FUN_101f0000(undefined1 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x214) = 0;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined4 *)(param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(undefined4 *)(param_1 + 0x230) = 0;
  iVar2 = 0;
  piVar1 = (int *)(param_1 + 0x234);
  do {
    piVar1[1] = 0;
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    *piVar1 = iVar2;
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 8;
  } while (iVar2 < 6);
  *(undefined4 *)(param_1 + 0x2f4) = 0;
  param_1[1] = 0;
  param_1[0x105] = 0;
  *(undefined4 *)(param_1 + 0x3a0) = 0;
  *(undefined4 *)(param_1 + 0x3a4) = 0;
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  *(undefined4 *)(param_1 + 0x3ac) = 0;
  *(undefined4 *)(param_1 + 0x3b0) = 0;
  *(undefined4 *)(param_1 + 0x3b4) = 0;
  param_1[0x300] = 0;
  param_1[0x340] = 0;
  param_1[0x380] = 0;
  *(undefined4 *)(param_1 + 0x3c4) = 0;
  *param_1 = 0;
  return;
}



int __thiscall FUN_101f0420(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1[1] < param_1[3] + 1) {
    FUN_101ef800((param_1[3] - param_1[1]) + 1);
  }
  param_1[3] = param_1[3] + 1;
  iVar1 = (param_1[3] - param_2) + -1;
  param_1[4] = *param_1;
  if (0 < iVar1) {
    iVar2 = *param_1 + param_2 * 0x110;
    FUN_102dafa0(iVar2 + 0x110,iVar2,iVar1 * 0x110);
  }
  puVar3 = (undefined4 *)(param_2 * 0x110 + *param_1);
  if (puVar3 != (undefined4 *)0x0) {
    for (iVar1 = 0x44; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return param_2;
}



void __thiscall
FUN_101f04a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_5;
  param_1[3] = param_4;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_101f04e0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 uStack_8;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_1016c580("SteamWeaponStatData",&LAB_101efff0);
    FUN_101f16d0();
    FUN_101f0000();
    if (*(int *)(DAT_1056f19c + 0x30) != 0) {
      *(undefined4 *)(param_1 + 0x3d8) = 1;
    }
    if (DAT_1054ca0c != (int *)0x0) {
      if (((PTR_DAT_105034fc != (undefined *)0x0) && (*(int **)(PTR_DAT_105034fc + 8) != (int *)0x0)
          ) && (iVar2 = (**(code **)(**(int **)(PTR_DAT_105034fc + 8) + 0x10))(), iVar2 != 0)) {
        FUN_102db010(param_1 + 0x3a4,iVar2,0x20);
      }
      (**(code **)(*DAT_1054ca0c + 0x170))(param_1 + 0x324,0x40);
      cVar1 = (**(code **)(*DAT_105c5e50 + 0x3c))
                        ("HKEY_CURRENT_USER\\Software\\Valve\\Steam\\Apps\\500\\language",
                         (int)register0x00000010 + -0x10);
      if (cVar1 != '\0') {
        switch(uStack_8) {
        default:
          pcVar5 = "unknown";
          break;
        case 1:
          pcVar5 = "german";
          break;
        case 2:
          pcVar5 = "french";
          break;
        case 5:
          pcVar5 = "spanish";
          break;
        case 8:
          pcVar5 = "russian";
          break;
        case 0xffffffff:
          pcVar5 = "english";
        }
        FUN_102dafd0(param_1 + 0x364,pcVar5);
      }
    }
    if ((_DAT_105a88ec & 1) == 0) {
      _DAT_105a88ec = _DAT_105a88ec | 1;
      FUN_102dcba0("m_pitch");
    }
    if ((_DAT_105a88ec & 2) == 0) {
      _DAT_105a88ec = _DAT_105a88ec | 2;
      FUN_102dcba0("con_enable");
    }
    cVar1 = FUN_102dc640();
    if ((cVar1 != '\0') && (*(float *)(DAT_105a88e8 + 0x2c) < 0.0)) {
      *(undefined4 *)(param_1 + 0x3d0) = 1;
    }
    cVar1 = FUN_102dc640();
    if ((cVar1 != '\0') && (*(int *)(DAT_105a88e0 + 0x30) != 0)) {
      *(undefined4 *)(param_1 + 0x3d4) = 1;
    }
    if (DAT_1054ca0c != (int *)0x0) {
      uVar3 = (**(code **)(*DAT_1054ca0c + 0xd0))(param_1 + 0x25,0x104);
      FUN_102db4e0(uVar3);
      uVar3 = (**(code **)(*DAT_1054ca0c + 0xd0))(param_1 + 0x129,0x104);
      FUN_102db4e0(uVar3);
    }
    if ((((PTR_DAT_105034fc != (undefined *)0x0) && (*(int **)PTR_DAT_105034fc != (int *)0x0)) &&
        (*(int *)(PTR_DAT_105034fc + 4) != 0)) &&
       ((*(int *)(PTR_DAT_105034fc + 0xc) != 0 &&
        (cVar1 = (**(code **)(**(int **)PTR_DAT_105034fc + 4))(), cVar1 != '\0')))) {
      puVar4 = (undefined4 *)(**(code **)(**(int **)PTR_DAT_105034fc + 8))(&uStack_8);
      *(undefined4 *)(param_1 + 0x31c) = *puVar4;
      *(undefined4 *)(param_1 + 800) = puVar4[1];
      cVar1 = FUN_101eeda0();
      if (cVar1 != '\0') {
        FUN_101eee80();
        FUN_101ef460();
        return;
      }
    }
  }
  return;
}



void __fastcall FUN_101f0780(int param_1)

{
  undefined4 uVar1;
  
  FUN_101f04e0();
  if (DAT_1054ca0c != (int *)0x0) {
    uVar1 = (**(code **)(*DAT_1054ca0c + 0xd0))(param_1 + 0x129,0x104);
    FUN_102db4e0(uVar1);
  }
  return;
}



void __fastcall FUN_101f07c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 2;
  *param_1 = &PTR_FUN_1042c93c;
  *puVar1 = &PTR_LAB_1042c928;
  param_1[5] = &PTR_LAB_1042c8e4;
  FUN_101eff40();
  FUN_100918b0();
  FUN_1010d390();
  *puVar1 = &PTR_FUN_103b6774;
  param_1[3] = 0xd;
  if (*(char *)(param_1 + 4) != '\0') {
    if (DAT_1054ca58 != (int *)0x0) {
      (**(code **)(*DAT_1054ca58 + 0x14))(puVar1);
    }
    *(undefined1 *)(param_1 + 4) = 0;
  }
  *puVar1 = &PTR_LAB_103b6718;
  return;
}



undefined4 __thiscall FUN_101f0850(undefined4 param_1,byte param_2)

{
  FUN_101f07c0();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



int FUN_101f0870(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_24 = 2;
  local_20 = 2;
  iVar4 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_1c = 3;
  local_18 = 6;
  FUN_101ef370(&local_24);
  iVar5 = 0;
  iVar3 = local_14;
  if (0 < local_8) {
    do {
      piVar1 = *(int **)(iVar3 + iVar5 * 4);
      if (piVar1 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar1 + 0x3ec))();
        if ((cVar2 == '\0') &&
           ((*(char *)((int)piVar1 + 0x11f) != '\0' || (*(char *)((int)piVar1 + 0x1b7d) == '\0'))))
        {
          iVar4 = iVar4 + 1;
        }
        iVar3 = local_14;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_8);
  }
  local_8 = 0;
  if (-1 < local_c) {
    if (iVar3 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
      iVar3 = 0;
      local_14 = 0;
    }
    local_10 = 0;
  }
  if ((-1 < local_c) && (iVar3 != 0)) {
    local_4 = iVar3;
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar3);
  }
  return iVar4;
}



undefined4 * __fastcall FUN_101f0950(undefined4 *param_1)

{
  FUN_100ea9f0();
  param_1[2] = &PTR_FUN_103b6774;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[3] = 0x2a;
  FUN_1010d7d0(0);
  *param_1 = &PTR_FUN_1042c93c;
  param_1[2] = &PTR_LAB_1042c928;
  param_1[5] = &PTR_LAB_1042c8e4;
  param_1[200] = param_1[200] & 0xff0fffff;
  *(undefined1 *)((int)param_1 + 0x323) = 0;
  param_1[200] = param_1[200] & 0xfff00000;
  param_1[199] = 0;
  param_1[0xf7] = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  FUN_101f3a90();
  FUN_101ef260();
  return param_1;
}



void __fastcall FUN_101f16d0(int param_1)

{
  if ((PTR_DAT_105034fc != (undefined *)0x0) &&
     (*(undefined4 **)(PTR_DAT_105034fc + 0x10) != (undefined4 *)0x0)) {
    (**(code **)**(undefined4 **)(PTR_DAT_105034fc + 0x10))();
    *(undefined1 *)(param_1 + 0x2d8) = 1;
  }
  return;
}



void __thiscall
FUN_101f1720(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  if (*(int *)(param_1 + 0x10) != 0 || *(int *)(param_1 + 0x14) != 0) {
    SteamAPI_UnregisterCallResult(param_1,*(int *)(param_1 + 0x10),*(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x18) = param_4;
  *(undefined4 *)(param_1 + 0x1c) = param_5;
  *(int *)(param_1 + 0x10) = param_2;
  *(int *)(param_1 + 0x14) = param_3;
  if (param_2 != 0 || param_3 != 0) {
    SteamAPI_RegisterCallResult(param_1,param_2,param_3);
  }
  return;
}



undefined4 FUN_101f1770(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_1021c330();
  if (iVar1 != 0) {
    uVar2 = FUN_102df740(&DAT_103ca170,&DAT_103b65cf);
    iVar1 = FUN_102da170(uVar2,"Hospital");
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_102da170(uVar2,&DAT_1042cea4);
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = FUN_102da170(uVar2,"SmallTown");
    if (iVar1 == 0) {
      return 2;
    }
    iVar1 = FUN_102da170(uVar2,"Airport");
    if (iVar1 == 0) {
      return 3;
    }
  }
  return 0xffffffff;
}



void __fastcall FUN_101f1800(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  puVar2 = (undefined4 *)(param_1 + 0xf4);
  for (iVar1 = 0x36; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 500) = 0;
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0;
  *(undefined4 *)(param_1 + 0x204) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x214) = 0;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined4 *)(param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(undefined4 *)(param_1 + 0x22c) = 0;
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x234) = 0;
  *(undefined4 *)(param_1 + 0x238) = 0;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined4 *)(param_1 + 0x244) = 0;
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x24c) = 0;
  *(undefined4 *)(param_1 + 0x250) = 0;
  *(undefined4 *)(param_1 + 600) = 0;
  *(undefined4 *)(param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0;
  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x274) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined4 *)(param_1 + 0x284) = 0;
  *(undefined4 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x28c) = 0;
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x294) = 0;
  *(undefined4 *)(param_1 + 0x298) = 0;
  *(undefined4 *)(param_1 + 0x29c) = 0;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 0x2ac) = 0;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined4 *)(param_1 + 0x2b4) = 0;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined4 *)(param_1 + 700) = 0;
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  *(undefined4 *)(param_1 + 0x2c4) = 0;
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  *(undefined4 *)(param_1 + 0x2d4) = 0;
  *(undefined4 *)(param_1 + 0x254) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x2d8) = 0;
  *(undefined1 *)(param_1 + 0x2d9) = 0;
  if (*(int *)(param_1 + 0x2dc) != 0) {
    FUN_102df1a0();
  }
  *(undefined4 *)(param_1 + 0x340) = 0;
  *(undefined4 *)(param_1 + 0x2dc) = 0;
  *(undefined1 *)(param_1 + 0x368) = 0;
  *(undefined4 *)(param_1 + 1000) = 0;
  *(undefined4 *)(param_1 + 0x3ec) = 0;
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  return;
}



void __fastcall FUN_101f1af0(int param_1)

{
  char cVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  int local_84;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar2 = &PTR_s_Boomer_10515620;
  param_1 = param_1 + 0x28;
  local_84 = 4;
  do {
    ppuVar3 = &PTR_s_MostDamage1Life_105154e8;
    do {
      local_80 = 0;
      _memset(local_7f,0,0x7f);
      FUN_102db0e0(&local_80,0x80,"TD3.%s.%s",*ppuVar3,*ppuVar2);
      if (param_1 != 0) {
        cVar1 = (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 8))(&local_80,param_1);
        if (cVar1 == '\0') {
          DevMsg("Failed Reading Steam User Stats: %s\n",&local_80);
        }
      }
      ppuVar3 = ppuVar3 + 1;
      param_1 = param_1 + 4;
    } while ((int)ppuVar3 < 0x105154fc);
    ppuVar2 = ppuVar2 + 1;
    local_84 = local_84 + -1;
  } while (local_84 != 0);
  return;
}



void __fastcall FUN_101f1ba0(int param_1)

{
  char cVar1;
  undefined **ppuVar2;
  undefined1 local_80;
  undefined1 local_7f [127];
  
  ppuVar2 = &PTR_s_WeaponIDLvl1_105154fc;
  param_1 = param_1 + 0x78;
  do {
    local_80 = 0;
    _memset(local_7f,0,0x7f);
    FUN_102db0e0(&local_80,0x80,"TD3.%s.Fav",*ppuVar2);
    if (param_1 != 0) {
      cVar1 = (**(code **)(**(int **)(PTR_DAT_105034fc + 0x10) + 8))(&local_80,param_1);
      if (cVar1 == '\0') {
        DevMsg("Failed Reading Steam User Stats: %s\n",&local_80);
      }
    }
    ppuVar2 = ppuVar2 + 1;
    param_1 = param_1 + 4;
  } while ((int)ppuVar2 < 0x1051551c);
  return;
}



