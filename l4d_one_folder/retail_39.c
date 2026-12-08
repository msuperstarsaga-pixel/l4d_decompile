
{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = __allshl();
  uVar2 = __allshl();
  return uVar1 | uVar2;
}



void __thiscall FUN_10309380(int param_1,undefined4 *param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  param_4 = *(int *)(param_1 + 600) + param_4;
  uVar1 = *(undefined4 *)(&DAT_10520600 + (param_3[1] + param_4 & 0xfffU) * 4);
  uVar2 = *(undefined4 *)(&DAT_10520600 + (param_3[2] + param_4 & 0xfffU) * 4);
  uVar3 = *(undefined4 *)(&DAT_10520600 + (param_3[3] + param_4 & 0xfffU) * 4);
  *param_2 = *(undefined4 *)(&DAT_10520600 + (*param_3 + param_4 & 0xfffU) * 4);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  return;
}



void __thiscall FUN_1030b4c0(int param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  int iVar10;
  uint uVar11;
  float10 fVar12;
  float10 fVar13;
  
  uVar11 = 0;
  if (0 < *(int *)(param_2 + 0x30)) {
    do {
      iVar4 = *(int *)(param_2 + 0xe4);
      iVar5 = *(int *)(param_2 + 0x194);
      iVar10 = (int)(uVar11 + ((int)uVar11 >> 0x1f & 3U)) >> 2;
      iVar6 = *(int *)(param_2 + 0x178);
      iVar7 = *(int *)(param_2 + 200);
      iVar8 = *(int *)(param_2 + 0x254);
      *(int *)(param_2 + 0x254) = iVar8 + 1;
      fVar1 = *(float *)(&DAT_10520600 + (iVar8 + *(int *)(param_2 + 600) & 0xfffU) * 4);
      fVar2 = *(float *)(param_1 + 0x30);
      fVar3 = *(float *)(param_1 + 0x34);
      *(int *)(param_2 + 0x254) = iVar8 + 2;
      fVar12 = (float10)FUN_10363fc0();
      if (fVar1 <= *(float *)(param_1 + 0x2c) * param_3) {
        fVar13 = ((float10)*(float *)(param_2 + 0x24) -
                 (float10)*(float *)(iVar4 + (iVar5 * iVar10 + (uVar11 & 3)) * 4)) /
                 (float10)*(float *)(iVar7 + (iVar6 * iVar10 + (uVar11 & 3)) * 4);
        if (fVar13 <= (float10)1) {
          if (fVar13 < (float10)0) {
            fVar13 = (float10)0;
          }
        }
        else {
          fVar13 = (float10)1;
        }
        if ((((float10)*(float *)(param_1 + 0x30) <= fVar13) &&
            (fVar9 = (float10)*(float *)(param_1 + 0x34),
            (!NAN(fVar13) && !NAN(fVar9)) && fVar13 < fVar9 != (fVar13 == fVar9))) &&
           (fVar12 * ((float10)fVar3 - (float10)fVar2) + (float10)fVar2 <= fVar13)) {
          *(uint *)(*(int *)(param_2 + 0x284) + *(int *)(param_2 + 0x280) * 4) = uVar11;
          *(int *)(param_2 + 0x280) = *(int *)(param_2 + 0x280) + 1;
        }
      }
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < *(int *)(param_2 + 0x30));
  }
  return;
}



void __thiscall FUN_1030dae0(int param_1,int param_2)

{
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [48];
  
  if (*(char *)(param_1 + 0x2c) == '\0') {
    FUN_102ea220(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_2 + 0x24),local_30);
    local_3c = DAT_105ebd0c;
    local_38 = DAT_105ebd10;
    local_34 = DAT_105ebd14;
    FUN_1034a440(param_1 + 0x50,local_30,&local_3c);
    FUN_1012f7e0(*(undefined4 *)(param_1 + 0x30),&local_3c);
    FUN_10083240(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
    FUN_1034a440(param_1 + 0x5c,local_30,&local_3c);
    FUN_1012f7e0(*(undefined4 *)(param_1 + 0x38),&local_3c);
    FUN_10083240(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
    FUN_1034a440(param_1 + 0x68,local_30,&local_3c);
    FUN_1012f7e0(*(undefined4 *)(param_1 + 0x40),&local_3c);
    FUN_10083240(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
    FUN_1034a440(param_1 + 0x74,local_30,&local_3c);
    FUN_1012f7e0(*(undefined4 *)(param_1 + 0x48),&local_3c);
    FUN_10083240(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
    return;
  }
  FUN_1012f7e0(*(undefined4 *)(param_1 + 0x30),param_1 + 0x50);
  FUN_10083240(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34));
  FUN_1012f7e0(*(undefined4 *)(param_1 + 0x38),param_1 + 0x5c);
  FUN_10083240(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  FUN_1012f7e0(*(undefined4 *)(param_1 + 0x40),param_1 + 0x68);
  FUN_10083240(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
  FUN_1012f7e0(*(undefined4 *)(param_1 + 0x48),param_1 + 0x74);
  FUN_10083240(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c));
  return;
}



void __thiscall FUN_1030de90(int param_1,int param_2,float param_3)

{
  float *pfVar1;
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
  float *pfVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  float10 fVar18;
  float10 fVar19;
  
  if (0.0 < *(float *)(param_1 + 0x30)) {
    iVar16 = *(int *)(param_2 + 0x60) + -1;
    iVar15 = *(int *)(param_1 + 0x2c);
    if (iVar16 <= *(int *)(param_1 + 0x2c)) {
      iVar15 = iVar16;
    }
    pfVar14 = (float *)(iVar15 * 0x5c + *(int *)(param_2 + 100));
    uVar17 = 0;
    fVar8 = *pfVar14;
    fVar9 = pfVar14[1];
    fVar10 = pfVar14[2];
    if (0 < *(int *)(param_2 + 0x30)) {
      do {
        iVar15 = (int)(uVar17 + ((int)uVar17 >> 0x1f & 3U)) >> 2;
        pfVar14 = (float *)(*(int *)(param_2 + 0xc4) +
                           (*(int *)(param_2 + 0x174) * iVar15 + (uVar17 & 3)) * 4);
        fVar2 = *pfVar14;
        fVar3 = pfVar14[4];
        fVar4 = pfVar14[8];
        pfVar1 = (float *)(*(int *)(param_2 + 0xcc) +
                          (*(int *)(param_2 + 0x17c) * iVar15 + (uVar17 & 3)) * 4);
        fVar5 = *pfVar1;
        fVar6 = pfVar1[4];
        fVar7 = pfVar1[8];
        fVar11 = fVar2 - fVar8;
        fVar12 = fVar3 - fVar9;
        fVar13 = fVar4 - fVar10;
        if (SQRT(fVar11 * fVar11 + fVar13 * fVar13 + fVar12 * fVar12) <= *(float *)(param_1 + 0x30))
        {
          fVar18 = (float10)FUN_10363fc0();
          fVar19 = (float10)param_3;
          *pfVar14 = (float)(((((float10)fVar2 - (float10)fVar5) * fVar18 + (float10)fVar5) -
                             (float10)*pfVar14) * fVar19 + (float10)*pfVar14);
          pfVar14[4] = (float)((((float10)fVar6 + ((float10)fVar3 - (float10)fVar6) * fVar18) -
                               (float10)pfVar14[4]) * fVar19 + (float10)pfVar14[4]);
          pfVar14[8] = (float)(((((float10)fVar4 - (float10)fVar7) * fVar18 + (float10)fVar7) -
                               (float10)pfVar14[8]) * fVar19 + (float10)pfVar14[8]);
        }
        uVar17 = uVar17 + 1;
      } while ((int)uVar17 < *(int *)(param_2 + 0x30));
    }
  }
  return;
}



void __fastcall FUN_1030ea30(int param_1)

{
  float unaff_EDI;
  float **ppfStack_4c;
  float *pfStack_48;
  undefined1 auStack_3a [6];
  float *pfStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [12];
  float fStack_1c;
  float local_18;
  float fStack_14;
  float *pfStack_10;
  float fStack_c;
  float fStack_8;
  
  pfStack_48 = &local_18;
  ppfStack_4c = (float **)0x1030ea4e;
  (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x38))();
  pfStack_10 = (float *)(fStack_1c + *(float *)(param_1 + 0x30));
  ppfStack_4c = &pfStack_10;
  fStack_c = *(float *)(param_1 + 0x34) + local_18;
  fStack_8 = *(float *)(param_1 + 0x38) + fStack_14;
  FUN_1012f7e0(*(undefined4 *)(param_1 + 0x2c));
  ppfStack_4c = &pfStack_34;
  (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x3c))(auStack_3a + -6,auStack_28);
  if ((*(char *)(param_1 + 0x3c) == '\0') && (0.001 < ABS(unaff_EDI - 1.0))) {
    FUN_1034a2e0(&ppfStack_4c);
    pfStack_34 = pfStack_48;
    fStack_30 = -(float)ppfStack_4c;
    uStack_2c = 0;
  }
  FUN_1012f8b0(*(undefined4 *)(param_1 + 0x2c),&ppfStack_4c,&pfStack_34,auStack_3a + -6);
  return;
}



undefined4 __fastcall FUN_1030eb30(int param_1)

{
  if (*(float *)(param_1 + 0x40) == 0.0) {
    return 1;
  }
  return 0;
}



uint __thiscall FUN_1030eb50(int param_1,int param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  undefined2 uVar3;
  
  if (*(char *)(param_3 + 8) == '\0') {
    fVar1 = *(float *)(param_1 + 0x34);
    uVar3 = (undefined2)(param_3 >> 0x10);
    param_3 = CONCAT22(uVar3,(ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 0.0) << 0xe);
    if (0.0 < fVar1) {
      fVar1 = *(float *)(param_1 + 0x40);
      param_3 = CONCAT22(uVar3,(ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                               (ushort)(fVar1 == 0.0) << 0xe);
      if (fVar1 != 0.0) {
        fVar1 = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x34);
        fVar2 = *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x40);
        param_3 = CONCAT22((short)((uint)param_2 >> 0x10),
                           (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                           (ushort)(fVar2 == fVar1) << 0xe);
        if (fVar2 < fVar1) goto LAB_1030eb68;
      }
      return CONCAT31((int3)(param_3 >> 8),1);
    }
  }
LAB_1030eb68:
  return param_3 & 0xffffff00;
}



void __thiscall FUN_1030f430(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = *(int *)(param_1 + 0x2c);
  iVar4 = *(int *)(param_2 + 0x60) + -1;
  if (iVar3 < iVar4) {
    iVar4 = iVar3;
  }
  if (*(int *)(iVar4 * 0x5c + 0x3c + *(int *)(param_2 + 100)) != 0) {
    FUN_102eb170(iVar3);
    iVar4 = *(int *)(param_2 + 0x60) + -1;
    iVar3 = *(int *)(param_1 + 0x2c);
    if (iVar4 <= *(int *)(param_1 + 0x2c)) {
      iVar3 = iVar4;
    }
    iVar3 = iVar3 * 0x5c + 0x44 + *(int *)(param_2 + 100);
    iVar4 = *(int *)(iVar3 + 8);
    if (((iVar4 != 0) && (*(int *)(iVar3 + 0xc) == iVar4)) &&
       (uVar5 = 0, 0 < *(int *)(param_2 + 0x30))) {
      do {
        puVar1 = (undefined4 *)
                 (*(int *)(param_2 + 0xc4) +
                 (((int)(uVar5 + ((int)uVar5 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x174) +
                 (uVar5 & 3)) * 4);
        cVar2 = (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x20))
                          (param_2,*(undefined4 *)(param_1 + 0x2c),*puVar1,puVar1[4],puVar1[8],
                           *(undefined1 *)(param_1 + 0x30));
        if (cVar2 == '\0') {
          if (*(char *)(param_1 + 0x31) != '\0') goto LAB_1030f51e;
        }
        else if (*(char *)(param_1 + 0x31) == '\0') {
LAB_1030f51e:
          *(uint *)(*(int *)(param_2 + 0x284) + *(int *)(param_2 + 0x280) * 4) = uVar5;
          *(int *)(param_2 + 0x280) = *(int *)(param_2 + 0x280) + 1;
        }
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < *(int *)(param_2 + 0x30));
    }
  }
  return;
}



void __fastcall FUN_1030f720(int param_1)

{
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_102ea460(&local_18,&local_24);
  local_c = *(float *)(param_1 + 0x30) + (local_24 + local_18) * 0.5;
  local_8 = (local_20 + local_14) * 0.5 + *(float *)(param_1 + 0x34);
  local_4 = (local_1c + local_10) * 0.5 + *(float *)(param_1 + 0x38);
  FUN_1012f7e0(*(undefined4 *)(param_1 + 0x2c),&local_c);
  return;
}



void __thiscall FUN_1030fcf0(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  float fVar12;
  undefined1 auVar13 [16];
  float local_30;
  
  uVar11 = 0;
  if (0 < *(int *)(param_2 + 0x30)) {
    do {
      iVar10 = (int)(uVar11 + ((int)uVar11 >> 0x1f & 3U)) >> 2;
      pfVar1 = (float *)(*(int *)(param_2 + 0xc4) +
                        (*(int *)(param_2 + 0x174) * iVar10 + (uVar11 & 3)) * 4);
      pfVar2 = (float *)(*(int *)(param_2 + 0xcc) +
                        (*(int *)(param_2 + 0x17c) * iVar10 + (uVar11 & 3)) * 4);
      fVar3 = pfVar2[4];
      fVar4 = pfVar2[8];
      fVar5 = *pfVar1 - *pfVar2;
      fVar8 = pfVar1[4] - fVar3;
      fVar9 = pfVar1[8] - fVar4;
      fVar12 = fVar5 * fVar5 + fVar8 * fVar8 + fVar9 * fVar9;
      fVar6 = fVar12 + 1.1920929e-07;
      fVar12 = SQRT(fVar12);
      auVar13 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
      local_30 = auVar13._0_4_;
      fVar7 = local_30 * 0.5 * (3.0 - local_30 * fVar6 * local_30);
      fVar6 = *(float *)(param_1 + 0x2c) * *(float *)(param_2 + 0x34);
      if (fVar12 < fVar6) {
        fVar6 = fVar12;
      }
      uVar11 = uVar11 + 1;
      *pfVar1 = fVar6 * fVar5 * fVar7 + *pfVar2;
      pfVar1[4] = fVar8 * fVar7 * fVar6 + fVar3;
      pfVar1[8] = fVar6 * fVar7 * fVar9 + fVar4;
    } while ((int)uVar11 < *(int *)(param_2 + 0x30));
  }
  return;
}



void __thiscall FUN_10310170(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  float *pfVar1;
  float *pfVar2;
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
  float fVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  uint local_88;
  float local_80;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  
  fVar3 = 1.0 - *(float *)(param_1 + 0x38);
  local_88 = 0;
  if (0 < *(int *)(param_2 + 0x30)) {
    do {
      iVar15 = (int)(local_88 + ((int)local_88 >> 0x1f & 3U)) >> 2;
      pfVar1 = (float *)(*(int *)(param_2 + 0xc4) +
                        (*(int *)(param_2 + 0x174) * iVar15 + (local_88 & 3)) * 4);
      pfVar2 = (float *)(*(int *)(param_2 + 0xcc) +
                        (*(int *)(param_2 + 0x17c) * iVar15 + (local_88 & 3)) * 4);
      FUN_102ea710(param_1 + 0x3c,*(undefined4 *)(param_2 + 0x24),&local_58,&local_28,&local_34);
      if ((*(float *)(param_1 + 0x30) <= (float)*param_4) || (*param_4 < 0)) {
        if (*(char *)(param_1 + 0x34) == '\0') {
          param_4[2] = -param_4[2];
          iVar15 = FUN_10362b70();
          *param_4 = iVar15;
          if (iVar15 < 2) {
            iVar15 = 1;
          }
          *param_4 = iVar15;
        }
        else {
          *param_4 = 0;
        }
      }
      fVar4 = (float)*param_4 * (float)param_4[1];
      local_48 = local_24 - local_54;
      local_44 = local_20 - local_50;
      local_18 = local_48 * fVar4;
      fVar10 = (local_28 - local_58) * fVar4 + local_58;
      fVar5 = local_44 * fVar4 + local_50;
      fVar10 = (((local_34 - local_28) * fVar4 + local_28) - fVar10) * fVar4 + fVar10;
      fVar14 = (((local_30 - local_24) * fVar4 + local_24) - (local_18 + local_54)) * fVar4 +
               local_18 + local_54;
      fVar5 = (((local_2c - local_20) * fVar4 + local_20) - fVar5) * fVar4 + fVar5;
      fVar8 = *pfVar1 - fVar10;
      fVar11 = pfVar1[4] - fVar14;
      fVar4 = pfVar1[8] - fVar5;
      fVar9 = *pfVar2 - fVar10;
      fVar12 = pfVar2[4] - fVar14;
      fVar6 = pfVar2[8] - fVar5;
      fVar7 = fVar8 * fVar8 + fVar11 * fVar11 + fVar4 * fVar4;
      if (*(float *)(param_1 + 0x2c) <= SQRT(fVar7)) {
        fVar16 = *(float *)(param_1 + 0x2c);
      }
      else {
        fVar16 = SQRT(fVar7);
      }
      fVar13 = fVar9 * fVar9 + fVar6 * fVar6 + fVar12 * fVar12;
      if (*(float *)(param_1 + 0x2c) <= SQRT(fVar13)) {
        fVar17 = *(float *)(param_1 + 0x2c);
      }
      else {
        fVar17 = SQRT(fVar13);
      }
      fVar7 = fVar7 + 1.1920929e-07;
      auVar18 = rsqrtss(ZEXT416((uint)fVar7),ZEXT416((uint)fVar7));
      local_80 = auVar18._0_4_;
      fVar7 = local_80 * 0.5 * (3.0 - local_80 * fVar7 * local_80);
      fVar16 = fVar16 * fVar3;
      local_38 = fVar16 * fVar7 * fVar4;
      fVar13 = fVar13 + 1.1920929e-07;
      auVar18 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
      local_80 = auVar18._0_4_;
      fVar4 = local_80 * 0.5 * (3.0 - local_80 * fVar13 * local_80);
      fVar17 = fVar17 * fVar3;
      *pfVar1 = fVar10 + fVar16 * fVar7 * fVar8;
      pfVar1[4] = fVar14 + fVar16 * fVar7 * fVar11;
      pfVar1[8] = fVar5 + local_38;
      *pfVar2 = fVar10 + fVar17 * fVar9 * fVar4;
      pfVar2[4] = fVar14 + fVar4 * fVar12 * fVar17;
      pfVar2[8] = fVar17 * fVar4 * fVar6 + fVar5;
      *param_4 = *param_4 + param_4[2];
      local_88 = local_88 + 1;
    } while ((int)local_88 < *(int *)(param_2 + 0x30));
  }
  return;
}



void FUN_10311610(void)

{
  FUN_102ed2e0(1,&PTR_PTR_10530a2c);
  FUN_102ed2e0(1,&PTR_PTR_10530b44);
  FUN_102ed2e0(1,&PTR_PTR_10530b60);
  FUN_102ed2e0(1,&PTR_PTR_10530a48);
  FUN_102ed2e0(1,&PTR_PTR_10530a64);
  FUN_102ed2e0(1,&PTR_PTR_10530a80);
  FUN_102ed2e0(1,&PTR_PTR_10530b98);
  FUN_102ed2e0(1,&PTR_PTR_10530bb4);
  FUN_102ed2e0(1,&PTR_PTR_10530bd0);
  FUN_102ed2e0(1,&PTR_PTR_10530dac);
  FUN_102ed2e0(1,&PTR_PTR_10530bec);
  FUN_102ed2e0(1,&PTR_PTR_10530c08);
  FUN_102ed2e0(1,&PTR_PTR_10530a9c);
  FUN_102ed2e0(1,&PTR_PTR_10530ab8);
  FUN_102ed2e0(1,&PTR_PTR_10530c94);
  FUN_102ed2e0(1,&PTR_PTR_10530c24);
  FUN_102ed2e0(1,&PTR_PTR_10530d20);
  FUN_102ed2e0(1,&PTR_PTR_10530cb0);
  FUN_102ed2e0(1,&PTR_PTR_10530ccc);
  FUN_102ed2e0(1,&PTR_PTR_10530ce8);
  FUN_102ed2e0(1,&PTR_PTR_10530d74);
  FUN_102ed2e0(1,&PTR_PTR_10530c5c);
  FUN_102ed2e0(1,&PTR_PTR_10530c78);
  FUN_102ed2e0(1,&PTR_PTR_10530e54);
  FUN_102ed2e0(1,&PTR_PTR_10530d3c);
  FUN_102ed2e0(1,&PTR_PTR_10530d58);
  FUN_102ed2e0(1,&PTR_PTR_10530b7c);
  FUN_102ed2e0(1,&PTR_PTR_10530c40);
  FUN_102ed2e0(1,&PTR_PTR_10530ad4);
  FUN_102ed2e0(1,&PTR_PTR_10530af0);
  FUN_102ed2e0(1,&PTR_PTR_10530b0c);
  FUN_102ed2e0(1,&PTR_PTR_10530b28);
  FUN_102ed2e0(1,&PTR_PTR_10530d90);
  FUN_102ed2e0(1,&PTR_PTR_10530dc8);
  FUN_102ed2e0(1,&PTR_PTR_10530de4);
  FUN_102ed2e0(1,&PTR_PTR_10530e00);
  FUN_102ed2e0(1,&PTR_PTR_10530e1c);
  FUN_102ed2e0(1,&PTR_PTR_10530e70);
  FUN_102ed2e0(1,&PTR_PTR_10530e38);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10311930(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  float *pfVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar32 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint *local_e0;
  float *local_d8;
  float *local_c4;
  undefined1 (*local_b8) [16];
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  
  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x34);
  fVar3 = *(float *)(param_1 + 0x40);
  fVar4 = *(float *)(param_1 + 0x30);
  uVar7 = *(uint *)(param_2 + 0x194);
  local_d8 = *(float **)(param_2 + 0x138);
  fVar5 = *(float *)(param_1 + 0x38);
  fVar6 = *(float *)(param_1 + 0x3c);
  uVar8 = *(uint *)(param_2 + 400);
  auVar25._0_4_ = fVar4 - fVar1;
  fVar13 = *(float *)(param_2 + 0x10);
  fVar14 = *(float *)(param_2 + 0x14);
  fVar15 = *(float *)(param_2 + 0x18);
  fVar16 = *(float *)(param_2 + 0x1c);
  local_e0 = *(uint **)(param_2 + 0xe0);
  local_c4 = *(float **)(param_2 + 0xe4);
  local_b8 = *(undefined1 (**) [16])(param_2 + 200);
  auVar25._4_4_ = auVar25._0_4_;
  auVar25._8_4_ = auVar25._0_4_;
  auVar25._12_4_ = auVar25._0_4_;
  auVar25 = rcpps(auVar25,auVar25);
  uVar9 = *(uint *)(param_2 + 0x1e8);
  fVar29 = fVar5 - fVar2;
  iVar12 = *(int *)(param_2 + 0x20) * 4;
  uVar19 = *(uint *)(param_2 + 0x178) >> 2;
  auVar26._4_4_ = fVar29;
  auVar26._0_4_ = fVar29;
  auVar26._8_4_ = fVar29;
  auVar26._12_4_ = fVar29;
  auVar26 = rcpps(auVar26,auVar26);
  if (0 < iVar12) {
    pfVar20 = (float *)(uVar19 * 0x10);
    iVar17 = 2;
    do {
      fVar29 = fVar13 - *local_c4;
      fVar33 = fVar14 - local_c4[1];
      fVar36 = fVar15 - local_c4[2];
      fVar39 = fVar16 - local_c4[3];
      auVar27 = *local_b8;
      uVar21 = -(uint)(auVar27._0_4_ <= fVar29);
      uVar22 = -(uint)(auVar27._4_4_ <= fVar33);
      uVar23 = -(uint)(auVar27._8_4_ <= fVar36);
      uVar24 = -(uint)(auVar27._12_4_ <= fVar39);
      auVar27 = rcpps(auVar27,auVar27);
      fVar29 = auVar27._0_4_ * fVar29;
      fVar33 = auVar27._4_4_ * fVar33;
      fVar36 = auVar27._8_4_ * fVar36;
      fVar39 = auVar27._12_4_ * fVar39;
      uVar45 = ~uVar21 & -(uint)(fVar29 < fVar4 && fVar1 <= fVar29);
      uVar46 = ~uVar22 & -(uint)(fVar33 < fVar4 && fVar1 <= fVar33);
      uVar47 = ~uVar23 & -(uint)(fVar36 < fVar4 && fVar1 <= fVar36);
      uVar48 = ~uVar24 & -(uint)(fVar39 < fVar4 && fVar1 <= fVar39);
      auVar27._4_4_ = uVar46;
      auVar27._0_4_ = uVar45;
      auVar27._8_4_ = uVar47;
      auVar27._12_4_ = uVar48;
      iVar18 = movmskps(local_b8,auVar27);
      uVar49 = ~uVar21 & -(uint)(fVar29 < fVar5 && fVar2 <= fVar29);
      uVar50 = ~uVar22 & -(uint)(fVar33 < fVar5 && fVar2 <= fVar33);
      uVar51 = ~uVar23 & -(uint)(fVar36 < fVar5 && fVar2 <= fVar36);
      uVar52 = ~uVar24 & -(uint)(fVar39 < fVar5 && fVar2 <= fVar39);
      if (iVar18 != 0) {
        fVar31 = local_d8[1];
        fVar35 = local_d8[2];
        fVar38 = local_d8[3];
        fVar30 = *local_d8 * fVar6;
        fVar34 = fVar31 * fVar6;
        fVar37 = fVar35 * fVar6;
        fVar40 = fVar38 * fVar6;
        local_30 = auVar25._0_4_;
        fStack_2c = auVar25._4_4_;
        fStack_28 = auVar25._8_4_;
        fStack_24 = auVar25._12_4_;
        auVar32._0_4_ = (fVar29 - fVar1) * local_30;
        auVar32._4_4_ = (fVar33 - fVar1) * fStack_2c;
        auVar32._8_4_ = (fVar36 - fVar1) * fStack_28;
        auVar32._12_4_ = (fVar39 - fVar1) * fStack_24;
        auVar27 = maxps(_DAT_104c99f0,auVar32);
        auVar27 = minps(_DAT_104c9a00,auVar27);
        fVar41 = auVar27._0_4_;
        fVar42 = auVar27._4_4_;
        fVar43 = auVar27._8_4_;
        fVar44 = auVar27._12_4_;
        *local_e0 = (uint)((fVar41 * fVar41 * 3.0 - fVar41 * 2.0 * fVar41 * fVar41) *
                           (*local_d8 - fVar30) + fVar30) & uVar45 | ~uVar45 & *local_e0;
        local_e0[1] = (uint)((fVar42 * fVar42 * 3.0 - fVar42 * 2.0 * fVar42 * fVar42) *
                             (fVar31 - fVar34) + fVar34) & uVar46 | ~uVar46 & local_e0[1];
        local_e0[2] = (uint)((fVar43 * fVar43 * 3.0 - fVar43 * 2.0 * fVar43 * fVar43) *
                             (fVar35 - fVar37) + fVar37) & uVar47 | ~uVar47 & local_e0[2];
        local_e0[3] = (uint)((fVar44 * fVar44 * 3.0 - fVar44 * 2.0 * fVar44 * fVar44) *
                             (fVar38 - fVar40) + fVar40) & uVar48 | ~uVar48 & local_e0[3];
      }
      auVar10._4_4_ = uVar50;
      auVar10._0_4_ = uVar49;
      auVar10._8_4_ = uVar51;
      auVar10._12_4_ = uVar52;
      iVar18 = movmskps(pfVar20,auVar10);
      pfVar20 = (float *)0x0;
      if (iVar18 != 0) {
        local_40 = auVar26._0_4_;
        fStack_3c = auVar26._4_4_;
        fStack_38 = auVar26._8_4_;
        fStack_34 = auVar26._12_4_;
        auVar28._0_4_ = (fVar29 - fVar2) * local_40;
        auVar28._4_4_ = (fVar33 - fVar2) * fStack_3c;
        auVar28._8_4_ = (fVar36 - fVar2) * fStack_38;
        auVar28._12_4_ = (fVar39 - fVar2) * fStack_34;
        auVar27 = maxps(_DAT_104c99f0,auVar28);
        auVar27 = minps(_DAT_104c9a00,auVar27);
        fVar29 = *local_d8;
        fVar33 = local_d8[1];
        fVar36 = local_d8[2];
        fVar39 = local_d8[3];
        fVar31 = auVar27._0_4_;
        fVar35 = auVar27._4_4_;
        fVar38 = auVar27._8_4_;
        fVar30 = auVar27._12_4_;
        *local_e0 = (uint)((fVar31 * fVar31 * 3.0 - fVar31 * 2.0 * fVar31 * fVar31) *
                           (fVar29 * fVar3 - fVar29) + fVar29) & uVar49 | ~uVar49 & *local_e0;
        local_e0[1] = (uint)((fVar35 * fVar35 * 3.0 - fVar35 * 2.0 * fVar35 * fVar35) *
                             (fVar33 * fVar3 - fVar33) + fVar33) & uVar50 | ~uVar50 & local_e0[1];
        local_e0[2] = (uint)((fVar38 * fVar38 * 3.0 - fVar38 * 2.0 * fVar38 * fVar38) *
                             (fVar36 * fVar3 - fVar36) + fVar36) & uVar51 | ~uVar51 & local_e0[2];
        local_e0[3] = (uint)((fVar30 * fVar30 * 3.0 - fVar30 * 2.0 * fVar30 * fVar30) *
                             (fVar39 * fVar3 - fVar39) + fVar39) & uVar52 | ~uVar52 & local_e0[3];
        pfVar20 = local_d8;
      }
      auVar11._4_4_ = uVar22;
      auVar11._0_4_ = uVar21;
      auVar11._8_4_ = uVar23;
      auVar11._12_4_ = uVar24;
      uVar21 = movmskps(local_e0,auVar11);
      if (uVar21 != 0) {
        uVar22 = uVar21;
        if ((uVar21 & 1) != 0) {
          pfVar20 = *(float **)(param_2 + 0x280);
          *(int *)(*(int *)(param_2 + 0x284) + (int)pfVar20 * 4) = iVar17 + -2;
          *(int *)(param_2 + 0x280) = *(int *)(param_2 + 0x280) + 1;
          uVar22 = uVar21 & 0xff;
        }
        if ((uVar22 & 2) != 0) {
          pfVar20 = *(float **)(param_2 + 0x280);
          *(int *)(*(int *)(param_2 + 0x284) + (int)pfVar20 * 4) = iVar17 + -1;
          *(int *)(param_2 + 0x280) = *(int *)(param_2 + 0x280) + 1;
          uVar22 = uVar21 & 0xff;
        }
        if ((uVar22 & 4) != 0) {
          pfVar20 = *(float **)(param_2 + 0x280);
          *(int *)(*(int *)(param_2 + 0x284) + (int)pfVar20 * 4) = iVar17;
          *(int *)(param_2 + 0x280) = *(int *)(param_2 + 0x280) + 1;
        }
        if ((uVar22 & 8) != 0) {
          pfVar20 = *(float **)(param_2 + 0x280);
          *(int *)(*(int *)(param_2 + 0x284) + (int)pfVar20 * 4) = iVar17 + 1;
          *(int *)(param_2 + 0x280) = *(int *)(param_2 + 0x280) + 1;
        }
      }
      local_c4 = local_c4 + (uVar7 & 0xfffffffc);
      local_b8 = local_b8 + uVar19;
      local_d8 = local_d8 + (uVar9 & 0xfffffffc);
      local_e0 = local_e0 + (uVar8 & 0xfffffffc);
      iVar18 = iVar17 + 2;
      iVar17 = iVar17 + 4;
    } while (iVar18 < iVar12);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10311cc0(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar18 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float *local_a8;
  uint *local_a0;
  int local_98;
  int *local_90;
  undefined1 (*local_88) [16];
  undefined1 (*local_7c) [16];
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_88 = *(undefined1 (**) [16])(param_2 + 0xe4);
  local_7c = *(undefined1 (**) [16])(param_2 + 200);
  uVar2 = *(uint *)(param_2 + 0x178);
  local_20 = *(float *)(param_2 + 0x10);
  fStack_1c = *(float *)(param_2 + 0x14);
  fStack_18 = *(float *)(param_2 + 0x18);
  fStack_14 = *(float *)(param_2 + 0x1c);
  uVar3 = *(uint *)(param_2 + 0x1e8);
  local_a8 = *(float **)(param_2 + 0x138);
  uVar4 = *(uint *)(param_2 + 400);
  uVar5 = *(uint *)(param_2 + 0x1a0);
  local_a0 = *(uint **)(param_2 + 0xe0);
  local_90 = *(int **)(param_2 + 0xf0);
  uVar6 = *(uint *)(param_2 + 0x194);
  iVar7 = *(int *)(param_2 + 0x25c);
  local_98 = *(int *)(param_2 + 0x20);
  uVar10 = FUN_10362b70();
  fVar1 = *(float *)(param_1 + 0x2c);
  fVar16 = *(float *)(param_1 + 0x30) - fVar1;
  do {
    iVar11 = *(int *)(param_2 + 600) + iVar7;
    fVar17 = *(float *)(&DAT_10520600 + (*local_90 + iVar11 & 0xfffU) * 4);
    fVar19 = *(float *)(&DAT_10520600 + (local_90[1] + iVar11 & 0xfffU) * 4);
    fVar20 = *(float *)(&DAT_10520600 + (local_90[2] + iVar11 & 0xfffU) * 4);
    fVar21 = *(float *)(&DAT_10520600 + (local_90[3] + iVar11 & 0xfffU) * 4);
    local_30 = fVar17;
    fStack_2c = fVar19;
    fStack_28 = fVar20;
    fStack_24 = fVar21;
    FUN_10350a10(&local_30,uVar10);
    auVar23 = *local_88;
    auVar18._0_4_ = fVar17 * fVar16 + fVar1;
    auVar18._4_4_ = fVar19 * fVar16 + fVar1;
    auVar18._8_4_ = fVar20 * fVar16 + fVar1;
    auVar18._12_4_ = fVar21 * fVar16 + fVar1;
    fVar17 = DAT_104c99f0._4_4_;
    fVar19 = DAT_104c99f0._8_4_;
    fVar20 = DAT_104c99f0._12_4_;
    auVar25._0_4_ = local_20 - auVar23._0_4_;
    auVar25._4_4_ = fStack_1c - auVar23._4_4_;
    auVar25._8_4_ = fStack_18 - auVar23._8_4_;
    auVar25._12_4_ = fStack_14 - auVar23._12_4_;
    if (*(char *)(param_1 + 0x38) != '\0') {
      auVar23 = rcpps(auVar23,*local_7c);
      auVar24._0_4_ = auVar23._0_4_ * auVar25._0_4_;
      auVar24._4_4_ = auVar23._4_4_ * auVar25._4_4_;
      auVar24._8_4_ = auVar23._8_4_ * auVar25._8_4_;
      auVar24._12_4_ = auVar23._12_4_ * auVar25._12_4_;
      auVar23 = minps(_DAT_104c9a00,auVar24);
      auVar25 = maxps(_DAT_104c99f0,auVar23);
    }
    uVar12 = -(uint)(auVar25._0_4_ < auVar18._0_4_);
    uVar13 = -(uint)(auVar25._4_4_ < auVar18._4_4_);
    uVar14 = -(uint)(auVar25._8_4_ < auVar18._8_4_);
    uVar15 = -(uint)(auVar25._12_4_ < auVar18._12_4_);
    auVar23._4_4_ = uVar13;
    auVar23._0_4_ = uVar12;
    auVar23._8_4_ = uVar14;
    auVar23._12_4_ = uVar15;
    iVar11 = movmskps(local_88,auVar23);
    if (iVar11 != 0) {
      auVar23 = rcpps(auVar18,auVar18);
      auVar22._0_4_ = (auVar25._0_4_ - (float)DAT_104c99f0) * auVar23._0_4_;
      auVar22._4_4_ = (auVar25._4_4_ - fVar17) * auVar23._4_4_;
      auVar22._8_4_ = (auVar25._8_4_ - fVar19) * auVar23._8_4_;
      auVar22._12_4_ = (auVar25._12_4_ - fVar20) * auVar23._12_4_;
      auVar23 = maxps(_DAT_104c99f0,auVar22);
      auVar23 = minps(_DAT_104c9a00,auVar23);
      fVar26 = auVar23._0_4_;
      fVar27 = auVar23._4_4_;
      fVar28 = auVar23._8_4_;
      fVar29 = auVar23._12_4_;
      fVar21 = local_a8[1];
      fVar8 = local_a8[2];
      fVar9 = local_a8[3];
      *local_a0 = (uint)((fVar26 * fVar26 * 3.0 - fVar26 * 2.0 * fVar26 * fVar26) * *local_a8 +
                        (float)DAT_104c99f0) & uVar12 | ~uVar12 & *local_a0;
      local_a0[1] = (uint)((fVar27 * fVar27 * 3.0 - fVar27 * 2.0 * fVar27 * fVar27) * fVar21 +
                          fVar17) & uVar13 | ~uVar13 & local_a0[1];
      local_a0[2] = (uint)((fVar28 * fVar28 * 3.0 - fVar28 * 2.0 * fVar28 * fVar28) * fVar8 + fVar19
                          ) & uVar14 | ~uVar14 & local_a0[2];
      local_a0[3] = (uint)((fVar29 * fVar29 * 3.0 - fVar29 * 2.0 * fVar29 * fVar29) * fVar9 + fVar20
                          ) & uVar15 | ~uVar15 & local_a0[3];
    }
    local_90 = local_90 + (uVar5 & 0xfffffffc);
    local_88 = local_88 + (uVar6 >> 2);
    local_7c = local_7c + (uVar2 >> 2);
    local_a8 = local_a8 + (uVar3 & 0xfffffffc);
    local_a0 = local_a0 + (uVar4 & 0xfffffffc);
    local_98 = local_98 + -1;
  } while (local_98 != 0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10311f50(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined4 uVar12;
  int iVar13;
  undefined1 (*extraout_ECX) [16];
  undefined1 (*pauVar14) [16];
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar21 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 in_XMM3 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float *local_a8;
  uint *local_a0;
  int local_98;
  undefined1 (*local_90) [16];
  int *local_88;
  float *local_7c;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_7c = *(float **)(param_2 + 0xe4);
  local_90 = *(undefined1 (**) [16])(param_2 + 200);
  uVar2 = *(uint *)(param_2 + 0x178);
  local_20 = *(float *)(param_2 + 0x10);
  fStack_1c = *(float *)(param_2 + 0x14);
  fStack_18 = *(float *)(param_2 + 0x18);
  fStack_14 = *(float *)(param_2 + 0x1c);
  uVar3 = *(uint *)(param_2 + 0x1e8);
  local_a8 = *(float **)(param_2 + 0x138);
  uVar4 = *(uint *)(param_2 + 400);
  uVar5 = *(uint *)(param_2 + 0x1a0);
  local_a0 = *(uint **)(param_2 + 0xe0);
  local_88 = *(int **)(param_2 + 0xf0);
  uVar6 = *(uint *)(param_2 + 0x194);
  iVar7 = *(int *)(param_2 + 0x25c);
  local_98 = *(int *)(param_2 + 0x20);
  uVar12 = FUN_10362b70();
  fVar1 = *(float *)(param_1 + 0x2c);
  fVar19 = *(float *)(param_1 + 0x30) - fVar1;
  do {
    iVar13 = *(int *)(param_2 + 600) + iVar7;
    fVar29 = *(float *)(&DAT_10520600 + (*local_88 + iVar13 & 0xfffU) * 4);
    fVar30 = *(float *)(&DAT_10520600 + (local_88[1] + iVar13 & 0xfffU) * 4);
    fVar31 = *(float *)(&DAT_10520600 + (local_88[2] + iVar13 & 0xfffU) * 4);
    fVar32 = *(float *)(&DAT_10520600 + (local_88[3] + iVar13 & 0xfffU) * 4);
    local_30 = fVar29;
    fStack_2c = fVar30;
    fStack_28 = fVar31;
    fStack_24 = fVar32;
    FUN_10350a10(&local_30,uVar12);
    fVar20 = fVar29 * fVar19 + fVar1;
    fVar22 = fVar30 * fVar19 + fVar1;
    fVar23 = fVar31 * fVar19 + fVar1;
    fVar24 = fVar32 * fVar19 + fVar1;
    fVar25 = local_20 - *local_7c;
    fVar26 = fStack_1c - local_7c[1];
    fVar27 = fStack_18 - local_7c[2];
    fVar28 = fStack_14 - local_7c[3];
    fVar29 = (float)DAT_104c9a00;
    fVar30 = DAT_104c9a00._4_4_;
    fVar31 = DAT_104c9a00._8_4_;
    fVar32 = DAT_104c9a00._12_4_;
    if (*(char *)(param_1 + 0x50) == '\0') {
      in_XMM3._0_4_ = *(float *)*local_90 - fVar20;
      in_XMM3._4_4_ = *(float *)(*local_90 + 4) - fVar22;
      in_XMM3._8_4_ = *(float *)(*local_90 + 8) - fVar23;
      in_XMM3._12_4_ = *(float *)(*local_90 + 0xc) - fVar24;
      auVar33._4_4_ = *(float *)(*local_90 + 4) - in_XMM3._4_4_;
      auVar33._0_4_ = *(float *)*local_90 - in_XMM3._0_4_;
      auVar33._8_4_ = *(float *)(*local_90 + 8) - in_XMM3._8_4_;
      auVar33._12_4_ = *(float *)(*local_90 + 0xc) - in_XMM3._12_4_;
      pauVar14 = extraout_ECX;
    }
    else {
      auVar33 = rcpps(in_XMM3,*local_90);
      fVar25 = auVar33._0_4_ * fVar25;
      fVar26 = auVar33._4_4_ * fVar26;
      fVar27 = auVar33._8_4_ * fVar27;
      fVar28 = auVar33._12_4_ * fVar28;
      in_XMM3._0_4_ = fVar29 - fVar20;
      in_XMM3._4_4_ = fVar30 - fVar22;
      in_XMM3._8_4_ = fVar31 - fVar23;
      in_XMM3._12_4_ = fVar32 - fVar24;
      auVar33._0_4_ = fVar29 - in_XMM3._0_4_;
      auVar33._4_4_ = fVar30 - in_XMM3._4_4_;
      auVar33._8_4_ = fVar31 - in_XMM3._8_4_;
      auVar33._12_4_ = fVar32 - in_XMM3._12_4_;
      pauVar14 = local_90;
    }
    uVar15 = -(uint)(in_XMM3._0_4_ < fVar25);
    uVar16 = -(uint)(in_XMM3._4_4_ < fVar26);
    uVar17 = -(uint)(in_XMM3._8_4_ < fVar27);
    uVar18 = -(uint)(in_XMM3._12_4_ < fVar28);
    auVar11._4_4_ = uVar16;
    auVar11._0_4_ = uVar15;
    auVar11._8_4_ = uVar17;
    auVar11._12_4_ = uVar18;
    iVar13 = movmskps(pauVar14,auVar11);
    if (iVar13 != 0) {
      auVar33 = rcpps(auVar33,auVar33);
      fVar20 = (fVar25 - in_XMM3._0_4_) * auVar33._0_4_;
      fVar22 = (fVar26 - in_XMM3._4_4_) * auVar33._4_4_;
      fVar23 = (fVar27 - in_XMM3._8_4_) * auVar33._8_4_;
      fVar24 = (fVar28 - in_XMM3._12_4_) * auVar33._12_4_;
      if (*(char *)(param_1 + 0x51) == '\0') {
        auVar9._4_4_ = fVar22;
        auVar9._0_4_ = fVar20;
        auVar9._8_4_ = fVar23;
        auVar9._12_4_ = fVar24;
        auVar33 = maxps(_DAT_104c99f0,auVar9);
        auVar33 = minps(_DAT_104c9a00,auVar33);
        in_XMM3 = *(undefined1 (*) [16])(param_1 + 0x40);
        auVar10._4_4_ = (fVar30 - auVar33._4_4_) * in_XMM3._4_4_ + fVar30;
        auVar10._0_4_ = (fVar29 - auVar33._0_4_) * in_XMM3._0_4_ + fVar29;
        auVar10._8_4_ = (fVar31 - auVar33._8_4_) * in_XMM3._8_4_ + fVar31;
        auVar10._12_4_ = (fVar32 - auVar33._12_4_) * in_XMM3._12_4_ + fVar32;
        auVar33 = divps(auVar33,auVar10);
        auVar34._0_4_ = (fVar29 - auVar33._0_4_) * *local_a8;
        auVar34._4_4_ = (fVar30 - auVar33._4_4_) * local_a8[1];
        auVar34._8_4_ = (fVar31 - auVar33._8_4_) * local_a8[2];
        auVar34._12_4_ = (fVar32 - auVar33._12_4_) * local_a8[3];
      }
      else {
        auVar8._4_4_ = fVar22;
        auVar8._0_4_ = fVar20;
        auVar8._8_4_ = fVar23;
        auVar8._12_4_ = fVar24;
        auVar33 = maxps(_DAT_104c99f0,auVar8);
        auVar33 = minps(_DAT_104c9a00,auVar33);
        fVar29 = auVar33._0_4_;
        fVar30 = auVar33._4_4_;
        fVar31 = auVar33._8_4_;
        fVar32 = auVar33._12_4_;
        auVar21._0_4_ =
             (fVar29 * fVar29 * 3.0 - fVar29 * 2.0 * fVar29 * fVar29) *
             ((float)DAT_104c99f0 - *local_a8) + *local_a8;
        auVar21._4_4_ =
             (fVar30 * fVar30 * 3.0 - fVar30 * 2.0 * fVar30 * fVar30) *
             (DAT_104c99f0._4_4_ - local_a8[1]) + local_a8[1];
        auVar21._8_4_ =
             (fVar31 * fVar31 * 3.0 - fVar31 * 2.0 * fVar31 * fVar31) *
             (DAT_104c99f0._8_4_ - local_a8[2]) + local_a8[2];
        auVar21._12_4_ =
             (fVar32 * fVar32 * 3.0 - fVar32 * 2.0 * fVar32 * fVar32) *
             (DAT_104c99f0._12_4_ - local_a8[3]) + local_a8[3];
        auVar34 = maxps(_DAT_104c99f0,auVar21);
        in_XMM3 = auVar34;
      }
      *local_a0 = ~uVar15 & *local_a0 | auVar34._0_4_ & uVar15;
      local_a0[1] = ~uVar16 & local_a0[1] | auVar34._4_4_ & uVar16;
      local_a0[2] = ~uVar17 & local_a0[2] | auVar34._8_4_ & uVar17;
      local_a0[3] = ~uVar18 & local_a0[3] | auVar34._12_4_ & uVar18;
    }
    local_88 = local_88 + (uVar5 & 0xfffffffc);
    local_7c = local_7c + (uVar6 & 0xfffffffc);
    local_90 = local_90 + (uVar2 >> 2);
    local_a8 = local_a8 + (uVar3 & 0xfffffffc);
    local_a0 = local_a0 + (uVar4 & 0xfffffffc);
    local_98 = local_98 + -1;
  } while (local_98 != 0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10312230(int param_1,int param_2,float param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar15 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int local_180;
  float *local_17c;
  float *local_174;
  undefined1 (*local_164) [16];
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  undefined1 local_120 [16];
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined1 local_a0 [16];
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_20 = *(float *)(param_2 + 0x34) * param_3;
  fVar22 = *(float *)(param_2 + 0x10);
  fVar23 = *(float *)(param_2 + 0x14);
  fVar24 = *(float *)(param_2 + 0x18);
  fVar25 = *(float *)(param_2 + 0x1c);
  local_164 = *(undefined1 (**) [16])(param_2 + 200);
  uVar1 = *(uint *)(param_2 + 0x194);
  local_80 = *(float *)(param_1 + 0x54);
  local_60 = *(float *)(param_1 + 0x58);
  local_174 = *(float **)(param_2 + 0xe4);
  local_40 = local_80 * fVar22 + local_60;
  fStack_3c = local_80 * fVar23 + local_60;
  fStack_38 = local_80 * fVar24 + local_60;
  fStack_34 = local_80 * fVar25 + local_60;
  local_70 = *(float *)(param_1 + 0x44);
  local_90 = *(float *)(param_1 + 0x48) - local_70;
  piVar7 = *(int **)(param_2 + 0xf0);
  uVar2 = *(uint *)(param_2 + 0x1a0);
  local_30 = *(float *)(param_1 + 0x4c);
  local_b0 = *(float *)(param_1 + 0x50) - local_30;
  uVar3 = *(uint *)(param_2 + 0x174 + *(int *)(param_1 + 0x3c) * 4);
  uVar4 = *(uint *)(param_2 + 0x178);
  local_50 = *(float *)(param_1 + 0x34);
  local_17c = *(float **)(param_2 + 0xc4 + *(int *)(param_1 + 0x3c) * 4);
  iVar5 = *(int *)(param_2 + 0x25c);
  local_e0 = *(float *)(param_1 + 0x38) - local_50;
  local_180 = *(int *)(param_2 + 0x20);
  local_c0 = *(float *)(param_1 + 0x2c);
  local_d0 = *(float *)(param_1 + 0x30) - local_c0;
  local_f0 = fVar22;
  fStack_ec = fVar23;
  fStack_e8 = fVar24;
  fStack_e4 = fVar25;
  fStack_dc = local_e0;
  fStack_d8 = local_e0;
  fStack_d4 = local_e0;
  fStack_cc = local_d0;
  fStack_c8 = local_d0;
  fStack_c4 = local_d0;
  fStack_bc = local_c0;
  fStack_b8 = local_c0;
  fStack_b4 = local_c0;
  fStack_ac = local_b0;
  fStack_a8 = local_b0;
  fStack_a4 = local_b0;
  fStack_8c = local_90;
  fStack_88 = local_90;
  fStack_84 = local_90;
  fStack_7c = local_80;
  fStack_78 = local_80;
  fStack_74 = local_80;
  fStack_6c = local_70;
  fStack_68 = local_70;
  fStack_64 = local_70;
  fStack_5c = local_60;
  fStack_58 = local_60;
  fStack_54 = local_60;
  fStack_4c = local_50;
  fStack_48 = local_50;
  fStack_44 = local_50;
  fStack_2c = local_30;
  fStack_28 = local_30;
  fStack_24 = local_30;
  fStack_1c = local_20;
  fStack_18 = local_20;
  fStack_14 = local_20;
  do {
    local_a0 = *local_164;
    if (*(char *)(param_1 + 0x41) == '\0') {
      fVar13 = fVar22 - *local_174;
      fVar16 = fVar23 - local_174[1];
      fVar18 = fVar24 - local_174[2];
      fVar20 = fVar25 - local_174[3];
      local_100 = fVar13;
      fStack_fc = fVar16;
      fStack_f8 = fVar18;
      fStack_f4 = fVar20;
    }
    else {
      auVar15 = rcpps(local_a0,local_a0);
      fVar13 = auVar15._0_4_ * (fVar22 - *local_174);
      fVar16 = auVar15._4_4_ * (fVar23 - local_174[1]);
      fVar18 = auVar15._8_4_ * (fVar24 - local_174[2]);
      fVar20 = auVar15._12_4_ * (fVar25 - local_174[3]);
      local_100 = fVar22 - *local_174;
      fStack_fc = fVar23 - local_174[1];
      fStack_f8 = fVar24 - local_174[2];
      fStack_f4 = fVar25 - local_174[3];
    }
    iVar6 = *(int *)(param_2 + 600) + iVar5;
    auVar15._0_4_ =
         *(float *)(&DAT_10520600 + (iVar6 + 0xc + *piVar7 & 0xfffU) * 4) * local_b0 + local_30;
    auVar15._4_4_ =
         *(float *)(&DAT_10520600 + (iVar6 + 0xc + piVar7[1] & 0xfffU) * 4) * fStack_ac + fStack_2c;
    auVar15._8_4_ =
         *(float *)(&DAT_10520600 + (iVar6 + 0xc + piVar7[2] & 0xfffU) * 4) * fStack_a8 + fStack_28;
    auVar15._12_4_ =
         *(float *)(&DAT_10520600 + (iVar6 + 0xc + piVar7[3] & 0xfffU) * 4) * fStack_a4 + fStack_24;
    local_120._0_4_ =
         -(uint)((0.0 < local_a0._0_4_ &&
                 *(float *)(&DAT_10520600 + (iVar6 + 0xb + *piVar7 & 0xfffU) * 4) * local_90 +
                 local_70 <= fVar13) && fVar13 < auVar15._0_4_);
    local_120._4_4_ =
         -(uint)((0.0 < local_a0._4_4_ &&
                 *(float *)(&DAT_10520600 + (iVar6 + 0xb + piVar7[1] & 0xfffU) * 4) * fStack_8c +
                 fStack_6c <= fVar16) && fVar16 < auVar15._4_4_);
    local_120._8_4_ =
         -(uint)((0.0 < local_a0._8_4_ &&
                 *(float *)(&DAT_10520600 + (iVar6 + 0xb + piVar7[2] & 0xfffU) * 4) * fStack_88 +
                 fStack_68 <= fVar18) && fVar18 < auVar15._8_4_);
    local_120._12_4_ =
         -(uint)((0.0 < local_a0._12_4_ &&
                 *(float *)(&DAT_10520600 + (iVar6 + 0xb + piVar7[3] & 0xfffU) * 4) * fStack_84 +
                 fStack_64 <= fVar20) && fVar20 < auVar15._12_4_);
    iVar6 = movmskps(iVar6,local_120);
    if (iVar6 != 0) {
      FUN_10309380(&local_130,piVar7,iVar5);
      local_130 = local_130 * local_e0 + local_50;
      fStack_12c = fStack_12c * fStack_dc + fStack_4c;
      fStack_128 = fStack_128 * fStack_d8 + fStack_48;
      fStack_124 = fStack_124 * fStack_d4 + fStack_44;
      FUN_10309380(&local_110,piVar7,iVar5 + 1);
      local_110 = local_110 * local_d0 + local_c0;
      fStack_10c = fStack_10c * fStack_cc + fStack_bc;
      fStack_108 = fStack_108 * fStack_c8 + fStack_b8;
      fStack_104 = fStack_104 * fStack_c4 + fStack_b4;
      if (*(char *)(param_1 + 0x40) == '\0') {
        fVar22 = local_130 * local_40;
        fVar23 = fStack_12c * fStack_3c;
        fVar24 = fStack_128 * fStack_38;
        fVar25 = fStack_124 * fStack_34;
      }
      else {
        auVar15 = rcpps(auVar15,local_a0);
        fVar22 = auVar15._0_4_ * local_100 * local_130 * local_80 + local_60;
        fVar23 = auVar15._4_4_ * fStack_fc * fStack_12c * fStack_7c + fStack_5c;
        fVar24 = auVar15._8_4_ * fStack_f8 * fStack_128 * fStack_78 + fStack_58;
        fVar25 = auVar15._12_4_ * fStack_f4 * fStack_124 * fStack_74 + fStack_54;
      }
      fVar13 = ABS(fVar22);
      fVar16 = ABS(fVar23);
      fVar18 = ABS(fVar24);
      fVar20 = ABS(fVar25);
      fVar14 = (float)((uint)(fVar13 + 8388608.0) & 0xfffffffe) - 8388608.0;
      fVar17 = (float)((uint)(fVar16 + 8388608.0) & 0xfffffffe) - 8388608.0;
      fVar19 = (float)((uint)(fVar18 + 8388608.0) & 0xfffffffe) - 8388608.0;
      fVar21 = (float)((uint)(fVar20 + 8388608.0) & 0xfffffffe) - 8388608.0;
      fVar13 = fVar13 - (float)((uint)(fVar14 - 2.0) & -(uint)(fVar13 < fVar14) |
                               ~-(uint)(fVar13 < fVar14) & (uint)fVar14);
      fVar16 = fVar16 - (float)((uint)(fVar17 - 2.0) & -(uint)(fVar16 < fVar17) |
                               ~-(uint)(fVar16 < fVar17) & (uint)fVar17);
      fVar18 = fVar18 - (float)((uint)(fVar19 - 2.0) & -(uint)(fVar18 < fVar19) |
                               ~-(uint)(fVar18 < fVar19) & (uint)fVar19);
      fVar20 = fVar20 - (float)((uint)(fVar21 - 2.0) & -(uint)(fVar20 < fVar21) |
                               ~-(uint)(fVar20 < fVar21) & (uint)fVar21);
      uVar8 = -(uint)((float)DAT_104c9a00 <= fVar13);
      uVar9 = -(uint)(DAT_104c9a00._4_4_ <= fVar16);
      uVar10 = -(uint)(DAT_104c9a00._8_4_ <= fVar18);
      uVar11 = -(uint)(DAT_104c9a00._12_4_ <= fVar20);
      fVar13 = fVar13 - (float)(uVar8 & (uint)(float)DAT_104c9a00);
      fVar16 = fVar16 - (float)(uVar9 & (uint)DAT_104c9a00._4_4_);
      fVar18 = fVar18 - (float)(uVar10 & (uint)DAT_104c9a00._8_4_);
      fVar20 = fVar20 - (float)(uVar11 & (uint)DAT_104c9a00._12_4_);
      auVar12._0_4_ =
           (float)((uint)((4.0 - fVar13 * 4.0) * fVar13) ^ (uVar8 ^ (uint)fVar22) & 0x80000000) *
           local_110 * local_20 + *local_17c;
      auVar12._4_4_ =
           (float)((uint)((4.0 - fVar16 * 4.0) * fVar16) ^ (uVar9 ^ (uint)fVar23) & 0x80000000) *
           fStack_10c * fStack_1c + local_17c[1];
      auVar12._8_4_ =
           (float)((uint)((4.0 - fVar18 * 4.0) * fVar18) ^ (uVar10 ^ (uint)fVar24) & 0x80000000) *
           fStack_108 * fStack_18 + local_17c[2];
      auVar12._12_4_ =
           (float)((uint)((4.0 - fVar20 * 4.0) * fVar20) ^ (uVar11 ^ (uint)fVar25) & 0x80000000) *
           fStack_104 * fStack_14 + local_17c[3];
      if ((1 << ((byte)*(undefined4 *)(param_1 + 0x3c) & 0x1f) & 0x10080U) != 0) {
        auVar15 = minps(auVar12,_DAT_104c9a00);
        auVar12 = maxps(auVar15,_DAT_104c99f0);
      }
      *local_17c = (float)(auVar12._0_4_ & local_120._0_4_ | ~local_120._0_4_ & (uint)*local_17c);
      local_17c[1] = (float)(auVar12._4_4_ & local_120._4_4_ | ~local_120._4_4_ & (uint)local_17c[1]
                            );
      local_17c[2] = (float)(auVar12._8_4_ & local_120._8_4_ | ~local_120._8_4_ & (uint)local_17c[2]
                            );
      local_17c[3] = (float)(auVar12._12_4_ & local_120._12_4_ |
                            ~local_120._12_4_ & (uint)local_17c[3]);
      fVar22 = local_f0;
      fVar23 = fStack_ec;
      fVar24 = fStack_e8;
      fVar25 = fStack_e4;
    }
    local_174 = local_174 + (uVar1 & 0xfffffffc);
    local_164 = local_164 + (uVar4 >> 2);
    local_17c = local_17c + (uVar3 & 0xfffffffc);
    piVar7 = piVar7 + (uVar2 & 0xfffffffc);
    local_180 = local_180 + -1;
  } while (local_180 != 0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10312720(int param_1,int param_2,float param_3)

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
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  int iVar42;
  float *pfVar43;
  int *piVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar64;
  float fVar66;
  undefined1 auVar61 [16];
  float fVar65;
  float fVar67;
  float fVar68;
  float fVar69;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar70 [16];
  float fVar71;
  float fVar73;
  float fVar74;
  float fVar75;
  undefined1 auVar72 [16];
  undefined1 (*local_320) [16];
  int local_318;
  float *local_314;
  float *local_304;
  float local_2d0;
  float fStack_2cc;
  float fStack_2c8;
  float fStack_2c4;
  float local_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float local_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  fVar1 = *(float *)(param_1 + 0x78);
  param_3 = *(float *)(param_2 + 0x34) * param_3;
  fVar22 = *(float *)(param_2 + 0x10);
  fVar23 = *(float *)(param_2 + 0x14);
  fVar24 = *(float *)(param_2 + 0x18);
  fVar25 = *(float *)(param_2 + 0x1c);
  local_314 = *(float **)(param_2 + 0xe4);
  fVar2 = *(float *)(param_1 + 0x74);
  local_320 = *(undefined1 (**) [16])(param_2 + 200);
  fVar49 = fVar2 * fVar22 + fVar1;
  fVar53 = fVar2 * fVar23 + fVar1;
  fVar55 = fVar2 * fVar24 + fVar1;
  fVar57 = fVar2 * fVar25 + fVar1;
  fVar3 = *(float *)(param_1 + 100);
  fVar50 = *(float *)(param_1 + 0x68) - fVar3;
  uVar11 = *(uint *)(param_2 + 0x194);
  uVar12 = *(uint *)(param_2 + 0x178);
  piVar44 = *(int **)(param_2 + 0xf0);
  uVar13 = *(uint *)(param_2 + 0x1a0);
  fVar4 = *(float *)(param_1 + 0x6c);
  fVar51 = *(float *)(param_1 + 0x70) - fVar4;
  uVar14 = *(uint *)(param_2 + 0x174 + *(int *)(param_1 + 0x5c) * 4);
  local_304 = *(float **)(param_2 + 0xc4 + *(int *)(param_1 + 0x5c) * 4);
  fVar5 = *(float *)(param_1 + 0x44);
  fVar6 = *(float *)(param_1 + 0x48);
  iVar15 = *(int *)(param_2 + 0x25c);
  fVar7 = *(float *)(param_1 + 0x4c);
  fVar16 = *(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x44);
  fVar17 = *(float *)(param_1 + 0x54) - *(float *)(param_1 + 0x48);
  fVar18 = *(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x4c);
  fVar19 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x2c);
  fVar8 = *(float *)(param_1 + 0x2c);
  fVar20 = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30);
  local_318 = *(int *)(param_2 + 0x20);
  fVar9 = *(float *)(param_1 + 0x30);
  fVar21 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x34);
  fVar10 = *(float *)(param_1 + 0x34);
  do {
    auVar72 = *local_320;
    if (*(char *)(param_1 + 0x61) == '\0') {
      fVar59 = fVar22 - *local_314;
      fVar64 = fVar23 - local_314[1];
      fVar66 = fVar24 - local_314[2];
      fVar68 = fVar25 - local_314[3];
      local_2d0 = fVar59;
      fStack_2cc = fVar64;
      fStack_2c8 = fVar66;
      fStack_2c4 = fVar68;
    }
    else {
      auVar61 = rcpps(auVar72,auVar72);
      fVar59 = auVar61._0_4_ * (fVar22 - *local_314);
      fVar64 = auVar61._4_4_ * (fVar23 - local_314[1]);
      fVar66 = auVar61._8_4_ * (fVar24 - local_314[2]);
      fVar68 = auVar61._12_4_ * (fVar25 - local_314[3]);
      local_2d0 = fVar22 - *local_314;
      fStack_2cc = fVar23 - local_314[1];
      fStack_2c8 = fVar24 - local_314[2];
      fStack_2c4 = fVar25 - local_314[3];
    }
    iVar42 = *(int *)(param_2 + 600) + iVar15;
    auVar61._0_4_ =
         -(uint)((0.0 < auVar72._0_4_ &&
                 *(float *)(&DAT_10520600 + (iVar42 + 0xb + *piVar44 & 0xfffU) * 4) * fVar50 + fVar3
                 <= fVar59) &&
                fVar59 < *(float *)(&DAT_10520600 + (iVar42 + 0xc + *piVar44 & 0xfffU) * 4) * fVar51
                         + fVar4);
    auVar61._4_4_ =
         -(uint)((0.0 < auVar72._4_4_ &&
                 *(float *)(&DAT_10520600 + (iVar42 + 0xb + piVar44[1] & 0xfffU) * 4) * fVar50 +
                 fVar3 <= fVar64) &&
                fVar64 < *(float *)(&DAT_10520600 + (iVar42 + 0xc + piVar44[1] & 0xfffU) * 4) *
                         fVar51 + fVar4);
    auVar61._8_4_ =
         -(uint)((0.0 < auVar72._8_4_ &&
                 *(float *)(&DAT_10520600 + (iVar42 + 0xb + piVar44[2] & 0xfffU) * 4) * fVar50 +
                 fVar3 <= fVar66) &&
                fVar66 < *(float *)(&DAT_10520600 + (iVar42 + 0xc + piVar44[2] & 0xfffU) * 4) *
                         fVar51 + fVar4);
    auVar61._12_4_ =
         -(uint)((0.0 < auVar72._12_4_ &&
                 *(float *)(&DAT_10520600 + (iVar42 + 0xb + piVar44[3] & 0xfffU) * 4) * fVar50 +
                 fVar3 <= fVar68) &&
                fVar68 < *(float *)(&DAT_10520600 + (iVar42 + 0xc + piVar44[3] & 0xfffU) * 4) *
                         fVar51 + fVar4);
    iVar42 = movmskps(iVar42,auVar61);
    if (iVar42 != 0) {
      pfVar43 = (float *)FUN_10309380(local_30,piVar44,iVar15 + 8);
      fVar59 = *pfVar43;
      fVar64 = pfVar43[1];
      fVar66 = pfVar43[2];
      fVar68 = pfVar43[3];
      pfVar43 = (float *)FUN_10309380(local_70,piVar44,iVar15 + 0xc);
      fVar26 = *pfVar43;
      fVar27 = pfVar43[1];
      fVar28 = pfVar43[2];
      fVar29 = pfVar43[3];
      pfVar43 = (float *)FUN_10309380(local_60,piVar44,iVar15 + 0xf);
      fVar71 = fVar5 + fVar16 * fVar59;
      fVar73 = fVar5 + fVar16 * fVar64;
      fVar74 = fVar5 + fVar16 * fVar66;
      fVar75 = fVar5 + fVar16 * fVar68;
      local_280 = fVar6 + fVar17 * fVar26;
      fStack_27c = fVar6 + fVar17 * fVar27;
      fStack_278 = fVar6 + fVar17 * fVar28;
      fStack_274 = fVar6 + fVar17 * fVar29;
      local_270 = fVar7 + fVar18 * *pfVar43;
      fStack_26c = fVar7 + fVar18 * pfVar43[1];
      fStack_268 = fVar7 + fVar18 * pfVar43[2];
      fStack_264 = fVar7 + fVar18 * pfVar43[3];
      pfVar43 = (float *)FUN_10309380(local_40,piVar44,iVar15 + 3);
      fVar59 = *pfVar43;
      fVar64 = pfVar43[1];
      fVar66 = pfVar43[2];
      fVar68 = pfVar43[3];
      pfVar43 = (float *)FUN_10309380(local_20,piVar44,iVar15 + 7);
      fVar26 = *pfVar43;
      fVar27 = pfVar43[1];
      fVar28 = pfVar43[2];
      fVar29 = pfVar43[3];
      pfVar43 = (float *)FUN_10309380(local_50,piVar44,iVar15 + 9);
      auVar63._0_4_ = fVar21 * *pfVar43;
      auVar63._4_4_ = fVar21 * pfVar43[1];
      auVar63._8_4_ = fVar21 * pfVar43[2];
      auVar63._12_4_ = fVar21 * pfVar43[3];
      if (*(char *)(param_1 + 0x60) == '\0') {
        local_280 = local_280 * fVar49;
        fStack_27c = fStack_27c * fVar53;
        fStack_278 = fStack_278 * fVar55;
        fStack_274 = fStack_274 * fVar57;
        local_270 = local_270 * fVar49;
        fStack_26c = fStack_26c * fVar53;
        fStack_268 = fStack_268 * fVar55;
        fStack_264 = fStack_264 * fVar57;
        fVar71 = fVar71 * fVar49;
        fVar73 = fVar73 * fVar53;
        fVar74 = fVar74 * fVar55;
        fVar75 = fVar75 * fVar57;
      }
      else {
        auVar72 = rcpps(auVar63,auVar72);
        local_2d0 = auVar72._0_4_ * local_2d0;
        fStack_2cc = auVar72._4_4_ * fStack_2cc;
        fStack_2c8 = auVar72._8_4_ * fStack_2c8;
        fStack_2c4 = auVar72._12_4_ * fStack_2c4;
        local_280 = local_280 * local_2d0 * fVar2 + fVar1;
        fStack_27c = fStack_27c * fStack_2cc * fVar2 + fVar1;
        fStack_278 = fStack_278 * fStack_2c8 * fVar2 + fVar1;
        fStack_274 = fStack_274 * fStack_2c4 * fVar2 + fVar1;
        local_270 = local_270 * local_2d0 * fVar2 + fVar1;
        fStack_26c = fStack_26c * fStack_2cc * fVar2 + fVar1;
        fStack_268 = fStack_268 * fStack_2c8 * fVar2 + fVar1;
        fStack_264 = fStack_264 * fStack_2c4 * fVar2 + fVar1;
        fVar71 = fVar71 * local_2d0 * fVar2 + fVar1;
        fVar73 = fVar73 * fStack_2cc * fVar2 + fVar1;
        fVar74 = fVar74 * fStack_2c8 * fVar2 + fVar1;
        fVar75 = fVar75 * fStack_2c4 * fVar2 + fVar1;
      }
      fVar30 = *local_304;
      fVar31 = local_304[1];
      fVar32 = local_304[2];
      fVar33 = local_304[3];
      fVar34 = local_304[4];
      fVar35 = local_304[5];
      fVar36 = local_304[6];
      fVar37 = local_304[7];
      fVar38 = local_304[8];
      fVar39 = local_304[9];
      fVar40 = local_304[10];
      fVar41 = local_304[0xb];
      fVar52 = ABS(fVar71);
      fVar54 = ABS(fVar73);
      fVar56 = ABS(fVar74);
      fVar58 = ABS(fVar75);
      fVar60 = (float)((uint)(fVar52 + 8388608.0) & 0xfffffffe) - 8388608.0;
      fVar65 = (float)((uint)(fVar54 + 8388608.0) & 0xfffffffe) - 8388608.0;
      fVar67 = (float)((uint)(fVar56 + 8388608.0) & 0xfffffffe) - 8388608.0;
      fVar69 = (float)((uint)(fVar58 + 8388608.0) & 0xfffffffe) - 8388608.0;
      fVar52 = fVar52 - (float)((uint)(fVar60 - 2.0) & -(uint)(fVar52 < fVar60) |
                               ~-(uint)(fVar52 < fVar60) & (uint)fVar60);
      fVar54 = fVar54 - (float)((uint)(fVar65 - 2.0) & -(uint)(fVar54 < fVar65) |
                               ~-(uint)(fVar54 < fVar65) & (uint)fVar65);
      fVar56 = fVar56 - (float)((uint)(fVar67 - 2.0) & -(uint)(fVar56 < fVar67) |
                               ~-(uint)(fVar56 < fVar67) & (uint)fVar67);
      fVar58 = fVar58 - (float)((uint)(fVar69 - 2.0) & -(uint)(fVar58 < fVar69) |
                               ~-(uint)(fVar58 < fVar69) & (uint)fVar69);
      fVar60 = (float)DAT_104c9a00;
      fVar65 = DAT_104c9a00._4_4_;
      fVar67 = DAT_104c9a00._8_4_;
      fVar69 = DAT_104c9a00._12_4_;
      uVar45 = -(uint)(fVar60 <= fVar52);
      uVar46 = -(uint)(fVar65 <= fVar54);
      uVar47 = -(uint)(fVar67 <= fVar56);
      uVar48 = -(uint)(fVar69 <= fVar58);
      fVar52 = fVar52 - (float)(uVar45 & (uint)fVar60);
      fVar54 = fVar54 - (float)(uVar46 & (uint)fVar65);
      fVar56 = fVar56 - (float)(uVar47 & (uint)fVar67);
      fVar58 = fVar58 - (float)(uVar48 & (uint)fVar69);
      auVar62._0_4_ =
           (float)((uint)((4.0 - fVar52 * 4.0) * fVar52) ^ (uVar45 ^ (uint)fVar71) & 0x80000000) *
           (fVar8 + fVar19 * fVar59) * param_3 + fVar30;
      auVar62._4_4_ =
           (float)((uint)((4.0 - fVar54 * 4.0) * fVar54) ^ (uVar46 ^ (uint)fVar73) & 0x80000000) *
           (fVar8 + fVar19 * fVar64) * param_3 + fVar31;
      auVar62._8_4_ =
           (float)((uint)((4.0 - fVar56 * 4.0) * fVar56) ^ (uVar47 ^ (uint)fVar74) & 0x80000000) *
           (fVar8 + fVar19 * fVar66) * param_3 + fVar32;
      auVar62._12_4_ =
           (float)((uint)((4.0 - fVar58 * 4.0) * fVar58) ^ (uVar48 ^ (uint)fVar75) & 0x80000000) *
           (fVar8 + fVar19 * fVar68) * param_3 + fVar33;
      fVar59 = ABS(local_280);
      fVar64 = ABS(fStack_27c);
      fVar66 = ABS(fStack_278);
      fVar68 = ABS(fStack_274);
      fVar71 = (float)((uint)(fVar59 + 8388608.0) & 0xfffffffe) - 8388608.0;
      fVar73 = (float)((uint)(fVar64 + 8388608.0) & 0xfffffffe) - 8388608.0;
      fVar74 = (float)((uint)(fVar66 + 8388608.0) & 0xfffffffe) - 8388608.0;
      fVar75 = (float)((uint)(fVar68 + 8388608.0) & 0xfffffffe) - 8388608.0;
      fVar59 = fVar59 - (float)((uint)(fVar71 - 2.0) & -(uint)(fVar59 < fVar71) |
                               ~-(uint)(fVar59 < fVar71) & (uint)fVar71);
      fVar64 = fVar64 - (float)((uint)(fVar73 - 2.0) & -(uint)(fVar64 < fVar73) |
                               ~-(uint)(fVar64 < fVar73) & (uint)fVar73);
      fVar66 = fVar66 - (float)((uint)(fVar74 - 2.0) & -(uint)(fVar66 < fVar74) |
                               ~-(uint)(fVar66 < fVar74) & (uint)fVar74);
      fVar68 = fVar68 - (float)((uint)(fVar75 - 2.0) & -(uint)(fVar68 < fVar75) |
                               ~-(uint)(fVar68 < fVar75) & (uint)fVar75);
      uVar45 = -(uint)(fVar60 <= fVar59);
      uVar46 = -(uint)(fVar65 <= fVar64);
      uVar47 = -(uint)(fVar67 <= fVar66);
      uVar48 = -(uint)(fVar69 <= fVar68);
      fVar59 = fVar59 - (float)(uVar45 & (uint)fVar60);
      fVar64 = fVar64 - (float)(uVar46 & (uint)fVar65);
      fVar66 = fVar66 - (float)(uVar47 & (uint)fVar67);
      fVar68 = fVar68 - (float)(uVar48 & (uint)fVar69);
      fVar71 = ABS(local_270);
      fVar73 = ABS(fStack_26c);
      fVar74 = ABS(fStack_268);
      fVar75 = ABS(fStack_264);
      auVar70._0_4_ =
           (float)((uint)((4.0 - fVar59 * 4.0) * fVar59) ^ (uVar45 ^ (uint)local_280) & 0x80000000)
           * (fVar9 + fVar20 * fVar26) * param_3 + fVar34;
      auVar70._4_4_ =
           (float)((uint)((4.0 - fVar64 * 4.0) * fVar64) ^ (uVar46 ^ (uint)fStack_27c) & 0x80000000)
           * (fVar9 + fVar20 * fVar27) * param_3 + fVar35;
      auVar70._8_4_ =
           (float)((uint)((4.0 - fVar66 * 4.0) * fVar66) ^ (uVar47 ^ (uint)fStack_278) & 0x80000000)
           * (fVar9 + fVar20 * fVar28) * param_3 + fVar36;
      auVar70._12_4_ =
           (float)((uint)((4.0 - fVar68 * 4.0) * fVar68) ^ (uVar48 ^ (uint)fStack_274) & 0x80000000)
           * (fVar9 + fVar20 * fVar29) * param_3 + fVar37;
      fVar59 = (float)((uint)(fVar71 + 8388608.0) & 0xfffffffe) - 8388608.0;
      fVar64 = (float)((uint)(fVar73 + 8388608.0) & 0xfffffffe) - 8388608.0;
      fVar66 = (float)((uint)(fVar74 + 8388608.0) & 0xfffffffe) - 8388608.0;
      fVar68 = (float)((uint)(fVar75 + 8388608.0) & 0xfffffffe) - 8388608.0;
      fVar71 = fVar71 - (float)((uint)(fVar59 - 2.0) & -(uint)(fVar71 < fVar59) |
                               ~-(uint)(fVar71 < fVar59) & (uint)fVar59);
      fVar73 = fVar73 - (float)((uint)(fVar64 - 2.0) & -(uint)(fVar73 < fVar64) |
                               ~-(uint)(fVar73 < fVar64) & (uint)fVar64);
      fVar74 = fVar74 - (float)((uint)(fVar66 - 2.0) & -(uint)(fVar74 < fVar66) |
                               ~-(uint)(fVar74 < fVar66) & (uint)fVar66);
      fVar75 = fVar75 - (float)((uint)(fVar68 - 2.0) & -(uint)(fVar75 < fVar68) |
                               ~-(uint)(fVar75 < fVar68) & (uint)fVar68);
      uVar45 = -(uint)(fVar60 <= fVar71);
      uVar46 = -(uint)(fVar65 <= fVar73);
      uVar47 = -(uint)(fVar67 <= fVar74);
      uVar48 = -(uint)(fVar69 <= fVar75);
      fVar71 = fVar71 - (float)(uVar45 & (uint)fVar60);
      fVar73 = fVar73 - (float)(uVar46 & (uint)fVar65);
      fVar74 = fVar74 - (float)(uVar47 & (uint)fVar67);
      fVar75 = fVar75 - (float)(uVar48 & (uint)fVar69);
      auVar72._0_4_ =
           (float)((uint)((4.0 - fVar71 * 4.0) * fVar71) ^ (uVar45 ^ (uint)local_270) & 0x80000000)
           * (fVar10 + auVar63._0_4_) * param_3 + fVar38;
      auVar72._4_4_ =
           (float)((uint)((4.0 - fVar73 * 4.0) * fVar73) ^ (uVar46 ^ (uint)fStack_26c) & 0x80000000)
           * (fVar10 + auVar63._4_4_) * param_3 + fVar39;
      auVar72._8_4_ =
           (float)((uint)((4.0 - fVar74 * 4.0) * fVar74) ^ (uVar47 ^ (uint)fStack_268) & 0x80000000)
           * (fVar10 + auVar63._8_4_) * param_3 + fVar40;
      auVar72._12_4_ =
           (float)((uint)((4.0 - fVar75 * 4.0) * fVar75) ^ (uVar48 ^ (uint)fStack_264) & 0x80000000)
           * (fVar10 + auVar63._12_4_) * param_3 + fVar41;
      if (*(int *)(param_1 + 0x5c) == 6) {
        auVar63 = minps(auVar62,_DAT_104c9a00);
        auVar63 = maxps(auVar63,_DAT_104c99f0);
        *local_304 = (float)(auVar63._0_4_ & auVar61._0_4_ | ~auVar61._0_4_ & (uint)fVar30);
        local_304[1] = (float)(auVar63._4_4_ & auVar61._4_4_ | ~auVar61._4_4_ & (uint)fVar31);
        local_304[2] = (float)(auVar63._8_4_ & auVar61._8_4_ | ~auVar61._8_4_ & (uint)fVar32);
        local_304[3] = (float)(auVar63._12_4_ & auVar61._12_4_ | ~auVar61._12_4_ & (uint)fVar33);
        auVar63 = minps(auVar70,_DAT_104c9a00);
        auVar63 = maxps(auVar63,_DAT_104c99f0);
        local_304[4] = (float)(auVar63._0_4_ & auVar61._0_4_ | ~auVar61._0_4_ & (uint)fVar34);
        local_304[5] = (float)(auVar63._4_4_ & auVar61._4_4_ | ~auVar61._4_4_ & (uint)fVar35);
        local_304[6] = (float)(auVar63._8_4_ & auVar61._8_4_ | ~auVar61._8_4_ & (uint)fVar36);
        local_304[7] = (float)(auVar63._12_4_ & auVar61._12_4_ | ~auVar61._12_4_ & (uint)fVar37);
        auVar72 = minps(auVar72,_DAT_104c9a00);
        auVar72 = maxps(auVar72,_DAT_104c99f0);
        local_304[8] = (float)(auVar72._0_4_ & auVar61._0_4_ | ~auVar61._0_4_ & (uint)fVar38);
        local_304[9] = (float)(auVar72._4_4_ & auVar61._4_4_ | ~auVar61._4_4_ & (uint)fVar39);
        local_304[10] = (float)(auVar72._8_4_ & auVar61._8_4_ | ~auVar61._8_4_ & (uint)fVar40);
        local_304[0xb] = (float)(auVar72._12_4_ & auVar61._12_4_ | ~auVar61._12_4_ & (uint)fVar41);
      }
      else {
        *local_304 = (float)((uint)auVar62._0_4_ & auVar61._0_4_ | ~auVar61._0_4_ & (uint)fVar30);
        local_304[1] = (float)((uint)auVar62._4_4_ & auVar61._4_4_ | ~auVar61._4_4_ & (uint)fVar31);
        local_304[2] = (float)((uint)auVar62._8_4_ & auVar61._8_4_ | ~auVar61._8_4_ & (uint)fVar32);
        local_304[3] = (float)((uint)auVar62._12_4_ & auVar61._12_4_ |
                              ~auVar61._12_4_ & (uint)fVar33);
        local_304[4] = (float)(~auVar61._0_4_ & (uint)fVar34 | (uint)auVar70._0_4_ & auVar61._0_4_);
        local_304[5] = (float)(~auVar61._4_4_ & (uint)fVar35 | (uint)auVar70._4_4_ & auVar61._4_4_);
        local_304[6] = (float)(~auVar61._8_4_ & (uint)fVar36 | (uint)auVar70._8_4_ & auVar61._8_4_);
        local_304[7] = (float)(~auVar61._12_4_ & (uint)fVar37 |
                              (uint)auVar70._12_4_ & auVar61._12_4_);
        local_304[8] = (float)(~auVar61._0_4_ & (uint)fVar38 | (uint)auVar72._0_4_ & auVar61._0_4_);
        local_304[9] = (float)(~auVar61._4_4_ & (uint)fVar39 | (uint)auVar72._4_4_ & auVar61._4_4_);
        local_304[10] = (float)(~auVar61._8_4_ & (uint)fVar40 | (uint)auVar72._8_4_ & auVar61._8_4_)
        ;
        local_304[0xb] =
             (float)(~auVar61._12_4_ & (uint)fVar41 | (uint)auVar72._12_4_ & auVar61._12_4_);
      }
    }
    local_314 = local_314 + (uVar11 & 0xfffffffc);
    local_320 = local_320 + (uVar12 >> 2);
    local_304 = local_304 + (uVar14 / 0xc) * 0xc;
    piVar44 = piVar44 + (uVar13 & 0xfffffffc);
    local_318 = local_318 + -1;
  } while (local_318 != 0);
  return;
}



void __thiscall FUN_10313060(int param_1,int param_2,float param_3)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = *(undefined4 *)(param_1 + 0x3c);
  local_8 = *(undefined4 *)(param_1 + 0x40);
  if ((1 << ((byte)*(undefined4 *)(param_1 + 0x30) & 0x1f) & 0x10080U) != 0) {
    local_8 = 0x3f800000;
    if (*(float *)(param_1 + 0x3c) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x3c)) {
        local_4 = *(undefined4 *)(param_1 + 0x3c);
      }
      else {
        local_4 = 0;
      }
    }
    else {
      local_4 = 0x3f800000;
    }
    if ((*(float *)(param_1 + 0x40) <= 1.0) && (local_8 = 0, 0.0 <= *(float *)(param_1 + 0x40))) {
      local_8 = *(undefined4 *)(param_1 + 0x40);
    }
  }
  uVar3 = 0;
  if (0 < *(int *)(param_2 + 0x30)) {
    do {
      iVar2 = (int)(uVar3 + ((int)uVar3 >> 0x1f & 3U)) >> 2;
      pfVar1 = (float *)(*(int *)(param_2 + 0xc4 + *(int *)(param_1 + 0x30) * 4) +
                        (*(int *)(param_2 + 0x174 + *(int *)(param_1 + 0x30) * 4) * iVar2 +
                        (uVar3 & 3)) * 4);
      fVar4 = (float10)FUN_10035840(*(undefined4 *)
                                     (*(int *)(param_2 + 0xc4 + *(int *)(param_1 + 0x2c) * 4) +
                                     (*(int *)(param_2 + 0x174 + *(int *)(param_1 + 0x2c) * 4) *
                                      iVar2 + (uVar3 & 3)) * 4),*(undefined4 *)(param_1 + 0x34),
                                    *(undefined4 *)(param_1 + 0x38),local_4,local_8);
      uVar3 = uVar3 + 1;
      *pfVar1 = (float)((fVar4 - (float10)*pfVar1) * (float10)param_3 + (float10)*pfVar1);
    } while ((int)uVar3 < *(int *)(param_2 + 0x30));
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10313190(int param_1,int param_2,float param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float *pfVar10;
  int iVar11;
  float fVar12;
  float fVar16;
  float fVar17;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar18;
  float fVar20;
  undefined1 auVar19 [16];
  float local_68;
  float *local_58;
  float *local_50;
  float *local_48;
  
  local_68 = *(float *)(param_1 + 0x38);
  fVar20 = *(float *)(param_1 + 0x3c);
  if ((1 << ((byte)*(undefined4 *)(param_1 + 0x2c) & 0x1f) & 0x10080U) != 0) {
    fVar20 = 1.0;
    if (*(float *)(param_1 + 0x38) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x38)) {
        local_68 = *(float *)(param_1 + 0x38);
      }
      else {
        local_68 = 0.0;
      }
    }
    else {
      local_68 = 1.0;
    }
    if ((*(float *)(param_1 + 0x3c) <= 1.0) && (fVar20 = 0.0, 0.0 <= *(float *)(param_1 + 0x3c))) {
      fVar20 = *(float *)(param_1 + 0x3c);
    }
  }
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  uVar4 = *(uint *)(param_2 + 0x174);
  local_48 = *(float **)(param_2 + 0xc4);
  uVar5 = *(uint *)(param_2 + 0x17c);
  local_58 = *(float **)(param_2 + 0xcc);
  fVar2 = *(float *)(param_1 + 0x30);
  fVar3 = *(float *)(param_1 + 0x34);
  iVar11 = *(int *)(param_1 + 0x2c);
  uVar6 = *(uint *)(param_2 + 0x174 + iVar11 * 4);
  uVar7 = *(uint *)(param_2 + 0x1cc + iVar11 * 4);
  pfVar10 = *(float **)(param_2 + 0xc4 + iVar11 * 4);
  local_50 = *(float **)(param_2 + 0x11c + iVar11 * 4);
  iVar11 = 0;
  if (0 < *(int *)(param_2 + 0x20)) {
    do {
      auVar13._0_4_ = (*local_48 - *local_58) * (*local_48 - *local_58);
      auVar13._4_4_ = (local_48[1] - local_58[1]) * (local_48[1] - local_58[1]);
      auVar13._8_4_ = (local_48[2] - local_58[2]) * (local_48[2] - local_58[2]);
      auVar13._12_4_ = (local_48[3] - local_58[3]) * (local_48[3] - local_58[3]);
      auVar8._4_4_ = (local_48[5] - local_58[5]) * (local_48[5] - local_58[5]) + auVar13._4_4_ +
                     (local_48[9] - local_58[9]) * (local_48[9] - local_58[9]);
      auVar8._0_4_ = (local_48[4] - local_58[4]) * (local_48[4] - local_58[4]) + auVar13._0_4_ +
                     (local_48[8] - local_58[8]) * (local_48[8] - local_58[8]);
      auVar8._8_4_ = (local_48[6] - local_58[6]) * (local_48[6] - local_58[6]) + auVar13._8_4_ +
                     (local_48[10] - local_58[10]) * (local_48[10] - local_58[10]);
      auVar8._12_4_ =
           (local_48[7] - local_58[7]) * (local_48[7] - local_58[7]) + auVar13._12_4_ +
           (local_48[0xb] - local_58[0xb]) * (local_48[0xb] - local_58[0xb]);
      auVar14 = sqrtps(auVar13,auVar8);
      auVar9._4_4_ = uVar1;
      auVar9._0_4_ = uVar1;
      auVar9._8_4_ = uVar1;
      auVar9._12_4_ = uVar1;
      auVar14 = divps(auVar14,auVar9);
      auVar15._0_4_ = auVar14._0_4_ - fVar2;
      auVar15._4_4_ = auVar14._4_4_ - fVar2;
      auVar15._8_4_ = auVar14._8_4_ - fVar2;
      auVar15._12_4_ = auVar14._12_4_ - fVar2;
      auVar19._0_4_ = -(uint)(fVar3 == fVar2) & (uint)DAT_104c9a00;
      auVar19._4_4_ = -(uint)(fVar3 == fVar2) & DAT_104c9a00._4_4_;
      auVar19._8_4_ = -(uint)(fVar3 == fVar2) & DAT_104c9a00._8_4_;
      auVar19._12_4_ = -(uint)(fVar3 == fVar2) & DAT_104c9a00._12_4_;
      auVar14._4_4_ = ~-(uint)(fVar3 == fVar2) & (uint)(fVar3 - fVar2);
      auVar14._0_4_ = ~-(uint)(fVar3 == fVar2) & (uint)(fVar3 - fVar2);
      auVar14._8_4_ = ~-(uint)(fVar3 == fVar2) & (uint)(fVar3 - fVar2);
      auVar14._12_4_ = ~-(uint)(fVar3 == fVar2) & (uint)(fVar3 - fVar2);
      auVar14 = divps(auVar15,auVar19 | auVar14);
      auVar14 = minps(_DAT_104c9a00,auVar14);
      auVar14 = maxps(_DAT_104c99f0,auVar14);
      fVar12 = auVar14._0_4_ * (fVar20 - local_68) + local_68;
      fVar16 = auVar14._4_4_ * (fVar20 - local_68) + local_68;
      fVar17 = auVar14._8_4_ * (fVar20 - local_68) + local_68;
      fVar18 = auVar14._12_4_ * (fVar20 - local_68) + local_68;
      if (*(char *)(param_1 + 0x40) != '\0') {
        fVar12 = *local_50 * fVar12;
        fVar16 = local_50[1] * fVar16;
        fVar17 = local_50[2] * fVar17;
        fVar18 = local_50[3] * fVar18;
      }
      local_48 = local_48 + (uVar4 / 0xc) * 0xc;
      local_58 = local_58 + (uVar5 / 0xc) * 0xc;
      local_50 = local_50 + (uVar7 & 0xfffffffc);
      *pfVar10 = (fVar12 - *pfVar10) * param_3 + *pfVar10;
      pfVar10[1] = (fVar16 - pfVar10[1]) * param_3 + pfVar10[1];
      pfVar10[2] = (fVar17 - pfVar10[2]) * param_3 + pfVar10[2];
      pfVar10[3] = (fVar18 - pfVar10[3]) * param_3 + pfVar10[3];
      pfVar10 = pfVar10 + (uVar6 & 0xfffffffc);
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(param_2 + 0x20));
  }
  return;
}



void __thiscall FUN_10313410(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float *local_78;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  fVar1 = *(float *)(param_1 + 0x30);
  fVar5 = *(float *)(param_1 + 0x40);
  fVar6 = *(float *)(param_1 + 0x44);
  fVar7 = *(float *)(param_1 + 0x48);
  fVar8 = *(float *)(param_1 + 0x4c);
  fVar2 = *(float *)(param_1 + 0x34);
  pfVar10 = *(float **)(param_2 + 0xc4);
  uVar3 = *(uint *)(param_2 + 0x174 + *(int *)(param_1 + 0x2c) * 4);
  local_78 = *(float **)(param_2 + 0xc4 + *(int *)(param_1 + 0x2c) * 4);
  uVar4 = *(uint *)(param_2 + 0x174);
  if ((1 << ((byte)*(undefined4 *)(param_1 + 0x2c) & 0x1f) & 0x1010U) != 0) {
    fVar1 = fVar1 * 0.017453292;
    fVar2 = fVar2 * 0.017453292;
  }
  iVar9 = *(int *)(param_2 + 0x20);
  fVar2 = (fVar2 - fVar1) * 0.5;
  fVar1 = fVar2 + fVar1;
  do {
    fVar11 = *pfVar10 * fVar5;
    fVar12 = pfVar10[1] * fVar6;
    fVar13 = pfVar10[2] * fVar7;
    fVar14 = pfVar10[3] * fVar8;
    local_30 = pfVar10[4] * fVar5;
    fStack_2c = pfVar10[5] * fVar6;
    fStack_28 = pfVar10[6] * fVar7;
    fStack_24 = pfVar10[7] * fVar8;
    local_20 = pfVar10[8] * fVar5;
    fStack_1c = pfVar10[9] * fVar6;
    fStack_18 = pfVar10[10] * fVar7;
    fStack_14 = pfVar10[0xb] * fVar8;
    local_40 = fVar11;
    fStack_3c = fVar12;
    fStack_38 = fVar13;
    fStack_34 = fVar14;
    FUN_10351f20(&local_40);
    *local_78 = fVar11 * fVar2 + fVar1;
    local_78[1] = fVar12 * fVar2 + fVar1;
    local_78[2] = fVar13 * fVar2 + fVar1;
    local_78[3] = fVar14 * fVar2 + fVar1;
    local_78 = local_78 + (uVar3 & 0xfffffffc);
    pfVar10 = pfVar10 + (uVar4 / 0xc) * 0xc;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  return;
}



int __thiscall FUN_10313530(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_b0 = *(float *)(param_1 + 0x50);
  fStack_ac = *(float *)(param_1 + 0x54);
  fStack_a8 = *(float *)(param_1 + 0x58);
  fStack_a4 = *(float *)(param_1 + 0x5c);
  local_a0 = (*(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30)) * 0.5;
  uVar1 = *(uint *)(param_2 + 0x174 + *(int *)(param_1 + 0x2c) * 4);
  local_90 = (*(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x30)) * 0.5 +
             *(float *)(param_1 + 0x30);
  local_e0 = (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x34)) * 0.5;
  pfVar5 = *(float **)(param_2 + 0xc4 + *(int *)(param_1 + 0x2c) * 4);
  local_50 = (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x34)) * 0.5 +
             *(float *)(param_1 + 0x34);
  uVar2 = *(uint *)(param_2 + 0x174);
  iVar3 = uVar2 * -0x55555555;
  local_d0 = (*(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x38)) * 0.5;
  local_c0 = (*(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x38)) * 0.5 +
             *(float *)(param_1 + 0x38);
  pfVar6 = *(float **)(param_2 + 0xc4);
  local_80 = 100000.5;
  fStack_7c = 100000.5;
  fStack_78 = 100000.5;
  fStack_74 = 100000.5;
  local_70 = 300000.25;
  fStack_6c = 300000.25;
  fStack_68 = 300000.25;
  fStack_64 = 300000.25;
  local_60 = 9000001.0;
  fStack_5c = 9000001.0;
  fStack_58 = 9000001.0;
  fStack_54 = 9000001.0;
  local_40 = 110000.25;
  fStack_3c = 110000.25;
  fStack_38 = 110000.25;
  fStack_34 = 110000.25;
  local_30 = 310000.75;
  fStack_2c = 310000.75;
  fStack_28 = 310000.75;
  fStack_24 = 310000.75;
  local_20 = 9.1e+06;
  fStack_1c = 9.1e+06;
  fStack_18 = 9.1e+06;
  fStack_14 = 9.1e+06;
  if (0 < *(int *)(param_2 + 0x30)) {
    iVar4 = (*(int *)(param_2 + 0x30) - 1U >> 2) + 1;
    fStack_dc = local_e0;
    fStack_d8 = local_e0;
    fStack_d4 = local_e0;
    fStack_cc = local_d0;
    fStack_c8 = local_d0;
    fStack_c4 = local_d0;
    fStack_bc = local_c0;
    fStack_b8 = local_c0;
    fStack_b4 = local_c0;
    fStack_9c = local_a0;
    fStack_98 = local_a0;
    fStack_94 = local_a0;
    fStack_8c = local_90;
    fStack_88 = local_90;
    fStack_84 = local_90;
    fStack_4c = local_50;
    fStack_48 = local_50;
    fStack_44 = local_50;
    do {
      fVar7 = *pfVar6 * local_b0;
      fVar8 = pfVar6[1] * fStack_ac;
      fVar9 = pfVar6[2] * fStack_a8;
      fVar10 = pfVar6[3] * fStack_a4;
      local_100 = pfVar6[4] * local_b0;
      fStack_fc = pfVar6[5] * fStack_ac;
      fStack_f8 = pfVar6[6] * fStack_a8;
      fStack_f4 = pfVar6[7] * fStack_a4;
      local_f0 = pfVar6[8] * local_b0;
      fStack_ec = pfVar6[9] * fStack_ac;
      fStack_e8 = pfVar6[10] * fStack_a8;
      fStack_e4 = pfVar6[0xb] * fStack_a4;
      local_110 = fVar7;
      fStack_10c = fVar8;
      fStack_108 = fVar9;
      fStack_104 = fVar10;
      FUN_10351f20(&local_110);
      *pfVar5 = fVar7 * local_a0 + local_90;
      pfVar5[1] = fVar8 * fStack_9c + fStack_8c;
      pfVar5[2] = fVar9 * fStack_98 + fStack_88;
      pfVar5[3] = fVar10 * fStack_94 + fStack_84;
      local_110 = local_110 + local_80;
      fStack_10c = fStack_10c + fStack_7c;
      fStack_108 = fStack_108 + fStack_78;
      fStack_104 = fStack_104 + fStack_74;
      local_100 = local_100 + local_70;
      fStack_fc = fStack_fc + fStack_6c;
      fStack_f8 = fStack_f8 + fStack_68;
      fStack_f4 = fStack_f4 + fStack_64;
      fVar7 = local_f0 + local_60;
      fVar8 = fStack_ec + fStack_5c;
      fVar9 = fStack_e8 + fStack_58;
      fVar10 = fStack_e4 + fStack_54;
      local_f0 = fVar7;
      fStack_ec = fVar8;
      fStack_e8 = fVar9;
      fStack_e4 = fVar10;
      FUN_10351f20(&local_110);
      pfVar5[4] = fVar7 * local_e0 + local_50;
      pfVar5[5] = fVar8 * fStack_dc + fStack_4c;
      pfVar5[6] = fVar9 * fStack_d8 + fStack_48;
      pfVar5[7] = fVar10 * fStack_d4 + fStack_44;
      local_110 = local_110 + local_40;
      fStack_10c = fStack_10c + fStack_3c;
      fStack_108 = fStack_108 + fStack_38;
      fStack_104 = fStack_104 + fStack_34;
      local_100 = local_100 + local_30;
      fStack_fc = fStack_fc + fStack_2c;
      fStack_f8 = fStack_f8 + fStack_28;
      fStack_f4 = fStack_f4 + fStack_24;
      fVar7 = local_f0 + local_20;
      fVar8 = fStack_ec + fStack_1c;
      fVar9 = fStack_e8 + fStack_18;
      fVar10 = fStack_e4 + fStack_14;
      local_f0 = fVar7;
      fStack_ec = fVar8;
      fStack_e8 = fVar9;
      fStack_e4 = fVar10;
      iVar3 = FUN_10351f20(&local_110);
      pfVar6 = pfVar6 + (uVar2 / 0xc) * 0xc;
      pfVar5[8] = fVar7 * local_d0 + local_c0;
      pfVar5[9] = fVar8 * fStack_cc + fStack_bc;
      pfVar5[10] = fVar9 * fStack_c8 + fStack_b8;
      pfVar5[0xb] = fVar10 * fStack_c4 + fStack_b4;
      pfVar5 = pfVar5 + (uVar1 / 0xc) * 0xc;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return iVar3;
}



void FUN_10313880(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  float *local_20;
  float *local_18;
  
  uVar2 = *(uint *)(param_1 + 0x194);
  uVar3 = *(uint *)(param_1 + 0x178);
  fVar6 = *(float *)(param_1 + 0x10);
  fVar7 = *(float *)(param_1 + 0x14);
  fVar8 = *(float *)(param_1 + 0x18);
  fVar9 = *(float *)(param_1 + 0x1c);
  local_18 = *(float **)(param_1 + 200);
  iVar5 = *(int *)(param_1 + 0x20) * 4;
  local_20 = *(float **)(param_1 + 0xe4);
  if (0 < iVar5) {
    iVar10 = 2;
    do {
      auVar12._4_4_ = -(uint)(local_18[1] <= fVar7 - local_20[1]);
      auVar12._0_4_ = -(uint)(*local_18 <= fVar6 - *local_20);
      auVar12._8_4_ = -(uint)(local_18[2] <= fVar8 - local_20[2]);
      auVar12._12_4_ = -(uint)(local_18[3] <= fVar9 - local_20[3]);
      auVar4._4_4_ = -(uint)(local_18[1] <= 0.0);
      auVar4._0_4_ = -(uint)(*local_18 <= 0.0);
      auVar4._8_4_ = -(uint)(local_18[2] <= 0.0);
      auVar4._12_4_ = -(uint)(local_18[3] <= 0.0);
      uVar11 = movmskps(local_18,auVar12 | auVar4);
      if (uVar11 != 0) {
        if ((uVar11 & 1) != 0) {
          *(int *)(*(int *)(param_1 + 0x284) + *(int *)(param_1 + 0x280) * 4) = iVar10 + -2;
          *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) + 1;
        }
        if ((uVar11 & 2) != 0) {
          *(int *)(*(int *)(param_1 + 0x284) + *(int *)(param_1 + 0x280) * 4) = iVar10 + -1;
          *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) + 1;
        }
        if ((uVar11 & 4) != 0) {
          *(int *)(*(int *)(param_1 + 0x284) + *(int *)(param_1 + 0x280) * 4) = iVar10;
          *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) + 1;
        }
        if ((uVar11 & 8) != 0) {
          *(int *)(*(int *)(param_1 + 0x284) + *(int *)(param_1 + 0x280) * 4) = iVar10 + 1;
          *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) + 1;
        }
      }
      local_20 = local_20 + (uVar2 & 0xfffffffc);
      local_18 = local_18 + (uVar3 & 0xfffffffc);
      iVar1 = iVar10 + 2;
      iVar10 = iVar10 + 4;
    } while (iVar1 < iVar5);
  }
  return;
}



void __thiscall FUN_103139b0(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 in_XMM4 [16];
  undefined1 auVar12 [16];
  float *local_20;
  float *local_18;
  
  fVar1 = *(float *)(param_1 + 0x2c);
  uVar3 = *(uint *)(param_2 + 0x174);
  local_18 = *(float **)(param_2 + 0xcc);
  uVar2 = *(undefined4 *)(param_2 + 0x34);
  iVar4 = *(int *)(param_2 + 0x20) * 4;
  local_20 = *(float **)(param_2 + 0xc4);
  uVar6 = *(uint *)(param_2 + 0x17c) / 0xc;
  auVar12._4_4_ = uVar2;
  auVar12._0_4_ = uVar2;
  auVar12._8_4_ = uVar2;
  auVar12._12_4_ = uVar2;
  auVar12 = rcpps(in_XMM4,auVar12);
  if (0 < iVar4) {
    iVar7 = uVar6 * 0x30;
    iVar5 = 2;
    do {
      auVar9._0_4_ = (*local_20 - *local_18) * (*local_20 - *local_18);
      auVar9._4_4_ = (local_20[1] - local_18[1]) * (local_20[1] - local_18[1]);
      auVar9._8_4_ = (local_20[2] - local_18[2]) * (local_20[2] - local_18[2]);
      auVar9._12_4_ = (local_20[3] - local_18[3]) * (local_20[3] - local_18[3]);
      auVar10._4_4_ =
           (local_20[5] - local_18[5]) * (local_20[5] - local_18[5]) + auVar9._4_4_ +
           (local_20[9] - local_18[9]) * (local_20[9] - local_18[9]);
      auVar10._0_4_ =
           (local_20[4] - local_18[4]) * (local_20[4] - local_18[4]) + auVar9._0_4_ +
           (local_20[8] - local_18[8]) * (local_20[8] - local_18[8]);
      auVar10._8_4_ =
           (local_20[6] - local_18[6]) * (local_20[6] - local_18[6]) + auVar9._8_4_ +
           (local_20[10] - local_18[10]) * (local_20[10] - local_18[10]);
      auVar10._12_4_ =
           (local_20[7] - local_18[7]) * (local_20[7] - local_18[7]) + auVar9._12_4_ +
           (local_20[0xb] - local_18[0xb]) * (local_20[0xb] - local_18[0xb]);
      auVar10 = sqrtps(auVar9,auVar10);
      auVar11._4_4_ = -(uint)(auVar10._4_4_ * auVar12._4_4_ <= fVar1);
      auVar11._0_4_ = -(uint)(auVar10._0_4_ * auVar12._0_4_ <= fVar1);
      auVar11._8_4_ = -(uint)(auVar10._8_4_ * auVar12._8_4_ <= fVar1);
      auVar11._12_4_ = -(uint)(auVar10._12_4_ * auVar12._12_4_ <= fVar1);
      uVar8 = movmskps(iVar7,auVar11);
      if (uVar8 != 0) {
        if ((uVar8 & 1) != 0) {
          *(int *)(*(int *)(param_2 + 0x284) + *(int *)(param_2 + 0x280) * 4) = iVar5 + -2;
          *(int *)(param_2 + 0x280) = *(int *)(param_2 + 0x280) + 1;
        }
        if ((uVar8 & 2) != 0) {
          *(int *)(*(int *)(param_2 + 0x284) + *(int *)(param_2 + 0x280) * 4) = iVar5 + -1;
          *(int *)(param_2 + 0x280) = *(int *)(param_2 + 0x280) + 1;
        }
        if ((uVar8 & 4) != 0) {
          *(int *)(*(int *)(param_2 + 0x284) + *(int *)(param_2 + 0x280) * 4) = iVar5;
          *(int *)(param_2 + 0x280) = *(int *)(param_2 + 0x280) + 1;
        }
        if ((uVar8 & 8) != 0) {
          *(int *)(*(int *)(param_2 + 0x284) + *(int *)(param_2 + 0x280) * 4) = iVar5 + 1;
          *(int *)(param_2 + 0x280) = *(int *)(param_2 + 0x280) + 1;
        }
      }
      local_20 = local_20 + (uVar3 / 0xc) * 0xc;
      local_18 = local_18 + uVar6 * 0xc;
      iVar7 = iVar5 + 2;
      iVar5 = iVar5 + 4;
    } while (iVar7 < iVar4);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10313b30(int *param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float *pfVar12;
  float10 fVar13;
  float10 fVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float local_88;
  float *local_80;
  float *local_78;
  
  fVar13 = (float10)(float)param_1[0xd] * (float10)param_3;
  if ((float10)0 != fVar13) {
    fVar2 = *(float *)(param_2 + 0x34);
    fVar14 = ABS((fVar13 + fVar13) * (float10)3.141592653589793) * (float10)fVar2;
    if ((float10)0 == (float10)(float)param_1[0xe]) {
      fVar14 = (float10)FUN_1036361a();
      fVar13 = (float10)(float)fVar13;
    }
    if (fVar13 < (float10)0) {
      fVar14 = -fVar14;
    }
    local_88 = (float)fVar14;
    local_78 = *(float **)(param_2 + 200);
    local_80 = *(float **)(param_2 + 0xe4);
    uVar3 = *(uint *)(param_2 + 0x178);
    fVar2 = ABS(((float)param_1[0xf] + (float)param_1[0xf]) * 3.1415927) * fVar2;
    fVar1 = (float)param_1[0xe];
    uVar4 = *(uint *)(param_2 + 0x194);
    fVar7 = *(float *)(param_2 + 0x10);
    fVar8 = *(float *)(param_2 + 0x14);
    fVar9 = *(float *)(param_2 + 0x18);
    fVar10 = *(float *)(param_2 + 0x1c);
    iVar11 = (**(code **)(*param_1 + 0x7c))();
    uVar5 = *(uint *)(param_2 + 0x174 + iVar11 * 4);
    pfVar12 = *(float **)(param_2 + 0xc4 + iVar11 * 4);
    if (0 < *(int *)(param_2 + 0x30)) {
      iVar11 = (*(int *)(param_2 + 0x30) - 1U >> 2) + 1;
      do {
        auVar23 = _DAT_104c99f0;
        if ((float)param_1[0xe] != 0.0) {
          auVar23._0_4_ = *local_78 * fVar1;
          auVar23._4_4_ = local_78[1] * fVar1;
          auVar23._8_4_ = local_78[2] * fVar1;
          auVar23._12_4_ = local_78[3] * fVar1;
          auVar23 = divps(_DAT_104c9a00,auVar23);
        }
        local_78 = local_78 + (uVar3 & 0xfffffffc);
        auVar6._4_4_ = DAT_104c9a00._4_4_ - (fVar8 - local_80[1]) * auVar23._4_4_;
        auVar6._0_4_ = (float)DAT_104c9a00 - (fVar7 - *local_80) * auVar23._0_4_;
        auVar6._8_4_ = DAT_104c9a00._8_4_ - (fVar9 - local_80[2]) * auVar23._8_4_;
        auVar6._12_4_ = DAT_104c9a00._12_4_ - (fVar10 - local_80[3]) * auVar23._12_4_;
        auVar23 = maxps(_DAT_104c99f0,auVar6);
        fVar19 = auVar23._0_4_ * local_88;
        fVar20 = auVar23._4_4_ * local_88;
        fVar21 = auVar23._8_4_ * local_88;
        fVar22 = auVar23._12_4_ * local_88;
        uVar15 = -(uint)(fVar19 <= fVar2);
        uVar16 = -(uint)(fVar20 <= fVar2);
        uVar17 = -(uint)(fVar21 <= fVar2);
        uVar18 = -(uint)(fVar22 <= fVar2);
        fVar19 = (float)(~uVar15 & (uint)fVar19 | uVar15 & (uint)fVar2) + *pfVar12;
        fVar20 = (float)(~uVar16 & (uint)fVar20 | uVar16 & (uint)fVar2) + pfVar12[1];
        fVar21 = (float)(~uVar17 & (uint)fVar21 | uVar17 & (uint)fVar2) + pfVar12[2];
        fVar22 = (float)(~uVar18 & (uint)fVar22 | uVar18 & (uint)fVar2) + pfVar12[3];
        fVar24 = (float)((uint)(fVar19 - 6.2831855) & -(uint)(6.2831855 <= fVar19) |
                        ~-(uint)(6.2831855 <= fVar19) & (uint)fVar19);
        fVar25 = (float)((uint)(fVar20 - 6.2831855) & -(uint)(6.2831855 <= fVar20) |
                        ~-(uint)(6.2831855 <= fVar20) & (uint)fVar20);
        fVar26 = (float)((uint)(fVar21 - 6.2831855) & -(uint)(6.2831855 <= fVar21) |
                        ~-(uint)(6.2831855 <= fVar21) & (uint)fVar21);
        fVar27 = (float)((uint)(fVar22 - 6.2831855) & -(uint)(6.2831855 <= fVar22) |
                        ~-(uint)(6.2831855 <= fVar22) & (uint)fVar22);
        *pfVar12 = (float)((uint)(fVar24 + 6.2831855) & -(uint)(fVar19 <= -6.2831855) |
                          ~-(uint)(fVar19 <= -6.2831855) & (uint)fVar24);
        pfVar12[1] = (float)((uint)(fVar25 + 6.2831855) & -(uint)(fVar20 <= -6.2831855) |
                            ~-(uint)(fVar20 <= -6.2831855) & (uint)fVar25);
        pfVar12[2] = (float)((uint)(fVar26 + 6.2831855) & -(uint)(fVar21 <= -6.2831855) |
                            ~-(uint)(fVar21 <= -6.2831855) & (uint)fVar26);
        pfVar12[3] = (float)((uint)(fVar27 + 6.2831855) & -(uint)(fVar22 <= -6.2831855) |
                            ~-(uint)(fVar22 <= -6.2831855) & (uint)fVar27);
        local_80 = local_80 + (uVar4 & 0xfffffffc);
        pfVar12 = pfVar12 + (uVar5 & 0xfffffffc);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      return;
    }
  }
  return;
}



void __thiscall FUN_10313da0(int *param_1,int param_2,float param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  float *pfVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float *pfStack_20;
  float *local_18;
  
  local_18 = *(float **)(param_2 + 0xe4);
  uVar2 = *(uint *)(param_2 + 0x194);
  iVar15 = (**(code **)(*param_1 + 0x80))();
  pfStack_20 = *(float **)(param_2 + 0xc4 + iVar15 * 4);
  uVar3 = *(uint *)(param_2 + 0x174 + iVar15 * 4);
  iVar15 = (**(code **)(*param_1 + 0x7c))();
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  uVar4 = *(uint *)(param_2 + 0x174 + iVar15 * 4);
  pfVar16 = *(float **)(param_2 + 0xc4 + iVar15 * 4);
  fVar5 = *(float *)(param_2 + 0x10);
  fVar6 = *(float *)(param_2 + 0x14);
  fVar7 = *(float *)(param_2 + 0x18);
  fVar8 = *(float *)(param_2 + 0x1c);
  if (0 < *(int *)(param_2 + 0x30)) {
    iVar15 = (*(int *)(param_2 + 0x30) - 1U >> 2) + 1;
    do {
      fVar9 = *local_18;
      pfVar10 = local_18 + 1;
      pfVar11 = local_18 + 2;
      pfVar12 = local_18 + 3;
      local_18 = local_18 + (uVar2 & 0xfffffffc);
      auVar17._4_4_ = uVar1;
      auVar17._0_4_ = uVar1;
      auVar17._8_4_ = uVar1;
      auVar17._12_4_ = uVar1;
      auVar18._4_4_ = fVar6 - *pfVar10;
      auVar18._0_4_ = fVar5 - fVar9;
      auVar18._8_4_ = fVar7 - *pfVar11;
      auVar18._12_4_ = fVar8 - *pfVar12;
      auVar18 = minps(auVar17,auVar18);
      fVar9 = pfStack_20[1];
      fVar13 = pfStack_20[2];
      fVar14 = pfStack_20[3];
      *pfVar16 = auVar18._0_4_ * param_3 * *pfStack_20 + *pfVar16;
      pfVar16[1] = auVar18._4_4_ * param_3 * fVar9 + pfVar16[1];
      pfVar16[2] = auVar18._8_4_ * param_3 * fVar13 + pfVar16[2];
      pfVar16[3] = auVar18._12_4_ * param_3 * fVar14 + pfVar16[3];
      pfStack_20 = pfStack_20 + (uVar3 & 0xfffffffc);
      pfVar16 = pfVar16 + (uVar4 & 0xfffffffc);
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  return;
}



void __thiscall FUN_10313e90(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  float fVar30;
  float fVar31;
  undefined1 in_XMM4 [16];
  undefined1 auVar29 [16];
  float fVar32;
  undefined1 (*local_50) [16];
  float *local_48;
  undefined1 (*local_40) [16];
  
  if (*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x30)) {
    local_50 = *(undefined1 (**) [16])(param_2 + 0xe4);
    local_40 = *(undefined1 (**) [16])(param_2 + 200);
    puVar7 = *(uint **)(param_2 + 0xd0);
    fVar3 = *(float *)(param_2 + 0x10);
    fVar4 = *(float *)(param_2 + 0x14);
    fVar5 = *(float *)(param_2 + 0x18);
    fVar6 = *(float *)(param_2 + 0x1c);
    local_48 = *(float **)(param_2 + 0x128);
    fVar1 = *(float *)(param_1 + 0x2c);
    fVar2 = *(float *)(param_1 + 0x30);
    auVar18._0_4_ = fVar2 - fVar1;
    auVar18._4_4_ = fVar2 - fVar1;
    auVar18._8_4_ = fVar2 - fVar1;
    auVar18._12_4_ = fVar2 - fVar1;
    auVar29 = rcpps(in_XMM4,auVar18);
    fVar27 = auVar29._0_4_;
    fVar14 = auVar29._4_4_;
    fVar31 = auVar29._8_4_;
    fVar32 = auVar29._12_4_;
    fVar28 = (fVar27 + fVar27) - fVar27 * fVar27 * auVar18._0_4_;
    fVar30 = (fVar14 + fVar14) - fVar14 * fVar14 * auVar18._4_4_;
    fVar31 = (fVar31 + fVar31) - fVar31 * fVar31 * auVar18._8_4_;
    fVar32 = (fVar32 + fVar32) - fVar32 * fVar32 * auVar18._12_4_;
    fVar27 = *(float *)(param_1 + 0x34);
    iVar8 = *(int *)(param_2 + 0x20);
    fVar14 = *(float *)(param_1 + 0x38) - fVar27;
    uVar9 = *(uint *)(param_2 + 0x194) >> 2;
    uVar11 = *(uint *)(param_2 + 0x178) >> 2;
    uVar12 = *(uint *)(param_2 + 0x180) >> 2;
    uVar10 = *(uint *)(param_2 + 0x1d8) >> 2;
    if (*(char *)(param_1 + 0x3c) != '\0') {
      do {
        auVar18 = *local_40;
        auVar29 = *local_50;
        auVar24 = rcpps(auVar29,auVar18);
        fVar15 = (fVar3 - auVar29._0_4_) * auVar24._0_4_;
        fVar19 = (fVar4 - auVar29._4_4_) * auVar24._4_4_;
        fVar21 = (fVar5 - auVar29._8_4_) * auVar24._8_4_;
        fVar23 = (fVar6 - auVar29._12_4_) * auVar24._12_4_;
        auVar25._0_4_ = -(uint)(fVar15 < fVar2 && (fVar1 <= fVar15 && 0.0 < auVar18._0_4_));
        auVar25._4_4_ = -(uint)(fVar19 < fVar2 && (fVar1 <= fVar19 && 0.0 < auVar18._4_4_));
        auVar25._8_4_ = -(uint)(fVar21 < fVar2 && (fVar1 <= fVar21 && 0.0 < auVar18._8_4_));
        auVar25._12_4_ = -(uint)(fVar23 < fVar2 && (fVar1 <= fVar23 && 0.0 < auVar18._12_4_));
        iVar13 = movmskps(local_50,auVar25);
        if (iVar13 != 0) {
          fVar16 = (fVar15 - fVar1) * fVar28;
          fVar20 = (fVar19 - fVar1) * fVar30;
          fVar22 = (fVar21 - fVar1) * fVar31;
          fVar23 = (fVar23 - fVar1) * fVar32;
          fVar15 = local_48[1];
          fVar19 = local_48[2];
          fVar21 = local_48[3];
          *puVar7 = (uint)(((fVar16 * fVar16 * 3.0 - fVar16 * 2.0 * fVar16 * fVar16) * fVar14 +
                           fVar27) * *local_48) & auVar25._0_4_ | ~auVar25._0_4_ & *puVar7;
          puVar7[1] = (uint)(((fVar20 * fVar20 * 3.0 - fVar20 * 2.0 * fVar20 * fVar20) * fVar14 +
                             fVar27) * fVar15) & auVar25._4_4_ | ~auVar25._4_4_ & puVar7[1];
          puVar7[2] = (uint)(((fVar22 * fVar22 * 3.0 - fVar22 * 2.0 * fVar22 * fVar22) * fVar14 +
                             fVar27) * fVar19) & auVar25._8_4_ | ~auVar25._8_4_ & puVar7[2];
          puVar7[3] = (uint)(((fVar23 * fVar23 * 3.0 - fVar23 * 2.0 * fVar23 * fVar23) * fVar14 +
                             fVar27) * fVar21) & auVar25._12_4_ | ~auVar25._12_4_ & puVar7[3];
        }
        local_50 = local_50 + uVar9;
        local_40 = local_40 + uVar11;
        puVar7 = puVar7 + uVar12 * 4;
        local_48 = local_48 + uVar10 * 4;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      return;
    }
    if (*(float *)(param_1 + 0x40) == 0.5) {
      do {
        auVar18 = *local_40;
        auVar29 = *local_50;
        auVar24 = rcpps(auVar29,auVar18);
        fVar15 = (fVar3 - auVar29._0_4_) * auVar24._0_4_;
        fVar19 = (fVar4 - auVar29._4_4_) * auVar24._4_4_;
        fVar21 = (fVar5 - auVar29._8_4_) * auVar24._8_4_;
        fVar23 = (fVar6 - auVar29._12_4_) * auVar24._12_4_;
        auVar26._0_4_ = -(uint)(fVar15 < fVar2 && (fVar1 <= fVar15 && 0.0 < auVar18._0_4_));
        auVar26._4_4_ = -(uint)(fVar19 < fVar2 && (fVar1 <= fVar19 && 0.0 < auVar18._4_4_));
        auVar26._8_4_ = -(uint)(fVar21 < fVar2 && (fVar1 <= fVar21 && 0.0 < auVar18._8_4_));
        auVar26._12_4_ = -(uint)(fVar23 < fVar2 && (fVar1 <= fVar23 && 0.0 < auVar18._12_4_));
        iVar13 = movmskps(local_50,auVar26);
        if (iVar13 != 0) {
          fVar16 = local_48[1];
          fVar20 = local_48[2];
          fVar22 = local_48[3];
          *puVar7 = (uint)(((fVar15 - fVar1) * fVar28 * fVar14 + fVar27) * *local_48) &
                    auVar26._0_4_ | ~auVar26._0_4_ & *puVar7;
          puVar7[1] = (uint)(((fVar19 - fVar1) * fVar30 * fVar14 + fVar27) * fVar16) & auVar26._4_4_
                      | ~auVar26._4_4_ & puVar7[1];
          puVar7[2] = (uint)(((fVar21 - fVar1) * fVar31 * fVar14 + fVar27) * fVar20) & auVar26._8_4_
                      | ~auVar26._8_4_ & puVar7[2];
          puVar7[3] = (uint)(((fVar23 - fVar1) * fVar32 * fVar14 + fVar27) * fVar22) &
                      auVar26._12_4_ | ~auVar26._12_4_ & puVar7[3];
        }
        local_50 = local_50 + uVar9;
        local_40 = local_40 + uVar11;
        puVar7 = puVar7 + uVar12 * 4;
        local_48 = local_48 + uVar10 * 4;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      return;
    }
    do {
      auVar18 = *local_50;
      auVar29 = *local_40;
      auVar24 = rcpps(auVar18,auVar29);
      fVar15 = (fVar3 - auVar18._0_4_) * auVar24._0_4_;
      fVar19 = (fVar4 - auVar18._4_4_) * auVar24._4_4_;
      fVar21 = (fVar5 - auVar18._8_4_) * auVar24._8_4_;
      fVar23 = (fVar6 - auVar18._12_4_) * auVar24._12_4_;
      auVar24._0_4_ = -(uint)(fVar15 < fVar2 && (fVar1 <= fVar15 && 0.0 < auVar29._0_4_));
      auVar24._4_4_ = -(uint)(fVar19 < fVar2 && (fVar1 <= fVar19 && 0.0 < auVar29._4_4_));
      auVar24._8_4_ = -(uint)(fVar21 < fVar2 && (fVar1 <= fVar21 && 0.0 < auVar29._8_4_));
      auVar24._12_4_ = -(uint)(fVar23 < fVar2 && (fVar1 <= fVar23 && 0.0 < auVar29._12_4_));
      iVar13 = movmskps(local_50,auVar24);
      if (iVar13 != 0) {
        auVar17._0_4_ = (fVar15 - fVar1) * fVar28;
        auVar17._4_4_ = (fVar19 - fVar1) * fVar30;
        auVar17._8_4_ = (fVar21 - fVar1) * fVar31;
        auVar17._12_4_ = (fVar23 - fVar1) * fVar32;
        auVar29._4_4_ = (1.0 - auVar17._4_4_) * *(float *)(param_1 + 0x54) + 1.0;
        auVar29._0_4_ = (1.0 - auVar17._0_4_) * *(float *)(param_1 + 0x50) + 1.0;
        auVar29._8_4_ = (1.0 - auVar17._8_4_) * *(float *)(param_1 + 0x58) + 1.0;
        auVar29._12_4_ = (1.0 - auVar17._12_4_) * *(float *)(param_1 + 0x5c) + 1.0;
        auVar18 = divps(auVar17,auVar29);
        fVar15 = local_48[1];
        fVar19 = local_48[2];
        fVar21 = local_48[3];
        *puVar7 = (uint)((auVar18._0_4_ * fVar14 + fVar27) * *local_48) & auVar24._0_4_ |
                  ~auVar24._0_4_ & *puVar7;
        puVar7[1] = (uint)((auVar18._4_4_ * fVar14 + fVar27) * fVar15) & auVar24._4_4_ |
                    ~auVar24._4_4_ & puVar7[1];
        puVar7[2] = (uint)((auVar18._8_4_ * fVar14 + fVar27) * fVar19) & auVar24._8_4_ |
                    ~auVar24._8_4_ & puVar7[2];
        puVar7[3] = (uint)((auVar18._12_4_ * fVar14 + fVar27) * fVar21) & auVar24._12_4_ |
                    ~auVar24._12_4_ & puVar7[3];
      }
      local_50 = local_50 + uVar9;
      local_40 = local_40 + uVar11;
      puVar7 = puVar7 + uVar12 * 4;
      local_48 = local_48 + uVar10 * 4;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_103141a0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float *pfVar18;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  float fVar26;
  float fVar28;
  float fVar29;
  undefined1 auVar27 [16];
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  int local_68;
  float *local_58;
  undefined1 (*local_50) [16];
  
  local_58 = *(float **)(param_2 + 0xe4);
  puVar20 = *(uint **)(param_2 + 0xdc);
  uVar16 = *(uint *)(param_2 + 0x18c) / 0xc;
  local_50 = *(undefined1 (**) [16])(param_2 + 200);
  uVar17 = *(uint *)(param_2 + 0x1e4) / 0xc;
  uVar19 = *(uint *)(param_2 + 0x194) >> 2;
  uVar15 = *(uint *)(param_2 + 0x178) >> 2;
  pfVar18 = *(float **)(param_2 + 0x134);
  if (*(float *)(param_1 + 0x3c) != *(float *)(param_1 + 0x40)) {
    fVar1 = *(float *)(param_1 + 0x30);
    fVar8 = *(float *)(param_2 + 0x10);
    fVar9 = *(float *)(param_2 + 0x14);
    fVar10 = *(float *)(param_2 + 0x18);
    fVar11 = *(float *)(param_2 + 0x1c);
    local_68 = *(int *)(param_2 + 0x20);
    fVar7 = 1.0 / (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x3c));
    fVar2 = *(float *)(param_1 + 0x3c);
    fVar3 = *(float *)(param_1 + 0x34);
    fVar4 = *(float *)(param_1 + 0x38);
    auVar27 = _DAT_104c99f0;
    if (*(char *)(param_1 + 0x44) != '\0') {
      do {
        auVar32 = *local_50;
        uVar22 = -(uint)(auVar27._0_4_ < auVar32._0_4_);
        uVar23 = -(uint)(auVar27._4_4_ < auVar32._4_4_);
        uVar24 = -(uint)(auVar27._8_4_ < auVar32._8_4_);
        uVar25 = -(uint)(auVar27._12_4_ < auVar32._12_4_);
        auVar5._4_4_ = uVar23;
        auVar5._0_4_ = uVar22;
        auVar5._8_4_ = uVar24;
        auVar5._12_4_ = uVar25;
        iVar21 = movmskps(local_50,auVar5);
        if (iVar21 != 0) {
          auVar31._0_4_ = fVar8 - *local_58;
          auVar31._4_4_ = fVar9 - local_58[1];
          auVar31._8_4_ = fVar10 - local_58[2];
          auVar31._12_4_ = fVar11 - local_58[3];
          auVar32 = divps(auVar31,auVar32);
          auVar33._0_4_ = (auVar32._0_4_ - fVar2) * fVar7;
          auVar33._4_4_ = (auVar32._4_4_ - fVar2) * fVar7;
          auVar33._8_4_ = (auVar32._8_4_ - fVar2) * fVar7;
          auVar33._12_4_ = (auVar32._12_4_ - fVar2) * fVar7;
          auVar27 = maxps(auVar27,auVar33);
          auVar27 = minps(_DAT_104c9a00,auVar27);
          fVar26 = auVar27._0_4_;
          fVar28 = auVar27._4_4_;
          fVar29 = auVar27._8_4_;
          fVar30 = auVar27._12_4_;
          fVar12 = pfVar18[1];
          fVar13 = pfVar18[2];
          fVar14 = pfVar18[3];
          fVar26 = fVar26 * fVar26 * 3.0 - fVar26 * 2.0 * fVar26 * fVar26;
          fVar28 = fVar28 * fVar28 * 3.0 - fVar28 * 2.0 * fVar28 * fVar28;
          fVar29 = fVar29 * fVar29 * 3.0 - fVar29 * 2.0 * fVar29 * fVar29;
          fVar30 = fVar30 * fVar30 * 3.0 - fVar30 * 2.0 * fVar30 * fVar30;
          *puVar20 = (uint)((fVar1 - *pfVar18) * fVar26 + *pfVar18) & uVar22 | ~uVar22 & *puVar20;
          puVar20[1] = (uint)((fVar1 - fVar12) * fVar28 + fVar12) & uVar23 | ~uVar23 & puVar20[1];
          puVar20[2] = (uint)((fVar1 - fVar13) * fVar29 + fVar13) & uVar24 | ~uVar24 & puVar20[2];
          puVar20[3] = (uint)((fVar1 - fVar14) * fVar30 + fVar14) & uVar25 | ~uVar25 & puVar20[3];
          fVar12 = pfVar18[5];
          fVar13 = pfVar18[6];
          fVar14 = pfVar18[7];
          puVar20[4] = (uint)((fVar3 - pfVar18[4]) * fVar26 + pfVar18[4]) & uVar22 |
                       ~uVar22 & puVar20[4];
          puVar20[5] = (uint)((fVar3 - fVar12) * fVar28 + fVar12) & uVar23 | ~uVar23 & puVar20[5];
          puVar20[6] = (uint)((fVar3 - fVar13) * fVar29 + fVar13) & uVar24 | ~uVar24 & puVar20[6];
          puVar20[7] = (uint)((fVar3 - fVar14) * fVar30 + fVar14) & uVar25 | ~uVar25 & puVar20[7];
          fVar12 = pfVar18[9];
          fVar13 = pfVar18[10];
          fVar14 = pfVar18[0xb];
          puVar20[8] = (uint)((fVar4 - pfVar18[8]) * fVar26 + pfVar18[8]) & uVar22 |
                       ~uVar22 & puVar20[8];
          puVar20[9] = (uint)((fVar4 - fVar12) * fVar28 + fVar12) & uVar23 | ~uVar23 & puVar20[9];
          puVar20[10] = (uint)((fVar4 - fVar13) * fVar29 + fVar13) & uVar24 | ~uVar24 & puVar20[10];
          puVar20[0xb] = (uint)((fVar4 - fVar14) * fVar30 + fVar14) & uVar25 |
                         ~uVar25 & puVar20[0xb];
          auVar27 = _DAT_104c99f0;
        }
        local_58 = local_58 + uVar19 * 4;
        local_50 = local_50 + uVar15;
        puVar20 = puVar20 + uVar16 * 0xc;
        pfVar18 = pfVar18 + uVar17 * 0xc;
        local_68 = local_68 + -1;
      } while (local_68 != 0);
      return;
    }
    do {
      auVar32 = *local_50;
      uVar22 = -(uint)(auVar27._0_4_ < auVar32._0_4_);
      uVar23 = -(uint)(auVar27._4_4_ < auVar32._4_4_);
      uVar24 = -(uint)(auVar27._8_4_ < auVar32._8_4_);
      uVar25 = -(uint)(auVar27._12_4_ < auVar32._12_4_);
      auVar6._4_4_ = uVar23;
      auVar6._0_4_ = uVar22;
      auVar6._8_4_ = uVar24;
      auVar6._12_4_ = uVar25;
      iVar21 = movmskps(local_50,auVar6);
      if (iVar21 != 0) {
        auVar34._0_4_ = fVar8 - *local_58;
        auVar34._4_4_ = fVar9 - local_58[1];
        auVar34._8_4_ = fVar10 - local_58[2];
        auVar34._12_4_ = fVar11 - local_58[3];
        auVar32 = divps(auVar34,auVar32);
        auVar35._0_4_ = (auVar32._0_4_ - fVar2) * fVar7;
        auVar35._4_4_ = (auVar32._4_4_ - fVar2) * fVar7;
        auVar35._8_4_ = (auVar32._8_4_ - fVar2) * fVar7;
        auVar35._12_4_ = (auVar32._12_4_ - fVar2) * fVar7;
        auVar27 = maxps(auVar27,auVar35);
        auVar27 = minps(_DAT_104c9a00,auVar27);
        fVar12 = pfVar18[1];
        fVar13 = pfVar18[2];
        fVar14 = pfVar18[3];
        fVar26 = auVar27._0_4_;
        fVar28 = auVar27._4_4_;
        fVar29 = auVar27._8_4_;
        fVar30 = auVar27._12_4_;
        *puVar20 = (uint)((fVar1 - *pfVar18) * fVar26 + *pfVar18) & uVar22 | ~uVar22 & *puVar20;
        puVar20[1] = (uint)((fVar1 - fVar12) * fVar28 + fVar12) & uVar23 | ~uVar23 & puVar20[1];
        puVar20[2] = (uint)((fVar1 - fVar13) * fVar29 + fVar13) & uVar24 | ~uVar24 & puVar20[2];
        puVar20[3] = (uint)((fVar1 - fVar14) * fVar30 + fVar14) & uVar25 | ~uVar25 & puVar20[3];
        fVar12 = pfVar18[5];
        fVar13 = pfVar18[6];
        fVar14 = pfVar18[7];
        puVar20[4] = (uint)((fVar3 - pfVar18[4]) * fVar26 + pfVar18[4]) & uVar22 |
                     ~uVar22 & puVar20[4];
        puVar20[5] = (uint)((fVar3 - fVar12) * fVar28 + fVar12) & uVar23 | ~uVar23 & puVar20[5];
        puVar20[6] = (uint)((fVar3 - fVar13) * fVar29 + fVar13) & uVar24 | ~uVar24 & puVar20[6];
        puVar20[7] = (uint)((fVar3 - fVar14) * fVar30 + fVar14) & uVar25 | ~uVar25 & puVar20[7];
        fVar12 = pfVar18[9];
        fVar13 = pfVar18[10];
        fVar14 = pfVar18[0xb];
        puVar20[8] = (uint)((fVar4 - pfVar18[8]) * fVar26 + pfVar18[8]) & uVar22 |
                     ~uVar22 & puVar20[8];
        puVar20[9] = (uint)((fVar4 - fVar12) * fVar28 + fVar12) & uVar23 | ~uVar23 & puVar20[9];
        puVar20[10] = (uint)((fVar4 - fVar13) * fVar29 + fVar13) & uVar24 | ~uVar24 & puVar20[10];
        puVar20[0xb] = (uint)((fVar4 - fVar14) * fVar30 + fVar14) & uVar25 | ~uVar25 & puVar20[0xb];
        auVar27 = _DAT_104c99f0;
      }
      local_58 = local_58 + uVar19 * 4;
      local_50 = local_50 + uVar15;
      puVar20 = puVar20 + uVar16 * 0xc;
      pfVar18 = pfVar18 + uVar17 * 0xc;
      local_68 = local_68 + -1;
    } while (local_68 != 0);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_103144a0(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  bool bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined4 uVar12;
  float *pfVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 extraout_ECX;
  int iVar18;
  float fVar19;
  uint uVar20;
  float *pfVar21;
  float *pfVar22;
  float fVar23;
  float *pfVar25;
  float fVar26;
  float *pfVar27;
  float fVar28;
  float *pfVar29;
  float fVar30;
  undefined1 auVar24 [16];
  float fVar31;
  float fVar35;
  float fVar36;
  undefined1 auVar32 [16];
  float fVar37;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar38;
  float fVar49;
  float fVar50;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar51;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  int local_288;
  undefined1 (*local_274) [16];
  undefined1 local_260 [8];
  float *pfStack_258;
  float *pfStack_254;
  int local_244;
  float *local_240;
  float *pfStack_23c;
  float *pfStack_238;
  float *pfStack_234;
  int local_224;
  float local_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float local_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float local_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float local_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float local_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  undefined1 local_1b0 [8];
  float fStack_1a8;
  float fStack_1a4;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  float local_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float local_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float local_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  undefined1 local_a0 [8];
  float fStack_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 local_70 [48];
  float local_40 [15];
  
  iVar17 = *(int *)(param_2 + 0x60) + -1;
  iVar18 = *(int *)(param_1 + 0x2c);
  if (iVar17 <= *(int *)(param_1 + 0x2c)) {
    iVar18 = iVar17;
  }
  pfVar13 = (float *)(iVar18 * 0x5c + *(int *)(param_2 + 100));
  fVar1 = *pfVar13;
  fVar2 = pfVar13[1];
  fVar3 = pfVar13[2];
  if (((*param_4 == 0.0) && (param_4[1] == 0.0)) && (param_4[2] == 0.0)) {
    *param_4 = fVar1;
    param_4[1] = fVar2;
    param_4[2] = fVar3;
    FUN_102ea220(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x24),param_4 + 3);
  }
  if (*(char *)(param_1 + 0x58) != '\0') {
    FUN_102ea220(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x24),local_40);
    FUN_1034d6c0(param_4 + 3,&local_120);
    FUN_1034a8f0(local_40,&local_120,local_70);
  }
  uVar14 = FUN_103509b0();
  auVar32 = _local_260;
  local_180 = (fVar1 - *param_4) * (float)param_3;
  local_170 = (fVar2 - param_4[1]) * (float)param_3;
  local_260._4_4_ = local_170;
  local_260._0_4_ = local_180;
  local_160 = (fVar3 - param_4[2]) * (float)param_3;
  pfStack_254 = auVar32._12_4_;
  pfStack_258 = (float *)local_160;
  local_288 = *(int *)(param_2 + 0x20);
  fVar19 = (float)(*(uint *)(param_2 + 0x174) / 0xc);
  pfVar13 = *(float **)(param_2 + 0xc4);
  pfVar21 = *(float **)(param_2 + 0xcc);
  uVar20 = *(uint *)(param_2 + 0x17c) / 0xc;
  local_260._4_4_ = uVar20;
  bVar6 = *(float *)(param_1 + 0x54) != 0.0;
  local_190 = *(undefined4 *)(param_2 + 0x34);
  if (bVar6) {
    local_1a0 = 1.0 / *(float *)(param_1 + 0x54);
    fStack_19c = local_1a0;
    fStack_198 = local_1a0;
    fStack_194 = local_1a0;
  }
  auVar40._0_12_ = ZEXT812(0x3e4ccccd);
  auVar40._12_4_ = 0;
  fVar23 = *(float *)(param_1 + 0x3c);
  local_274 = *(undefined1 (**) [16])(param_2 + 0xe4);
  fVar26 = auVar40._0_4_;
  auVar32._4_4_ = fVar26;
  auVar32._0_4_ = fVar26;
  auVar32._8_4_ = fVar26;
  auVar32._12_4_ = fVar26;
  auVar32 = rcpps(auVar40,auVar32);
  fVar28 = auVar32._0_4_;
  fVar30 = auVar32._4_4_;
  fVar52 = auVar32._8_4_;
  fVar53 = auVar32._12_4_;
  local_f0 = ((fVar28 + fVar28) - fVar28 * fVar28 * fVar26) - 2.0;
  fStack_ec = ((fVar30 + fVar30) - fVar30 * fVar30 * fVar26) - 2.0;
  fStack_e8 = ((fVar52 + fVar52) - fVar52 * fVar52 * fVar26) - 2.0;
  fStack_e4 = ((fVar53 + fVar53) - fVar53 * fVar53 * fVar26) - 2.0;
  uVar4 = *(uint *)(param_2 + 0x194);
  uStack_18c = local_190;
  uStack_188 = local_190;
  uStack_184 = local_190;
  fStack_17c = local_180;
  fStack_178 = local_180;
  fStack_174 = local_180;
  fStack_16c = local_170;
  fStack_168 = local_170;
  fStack_164 = local_170;
  fStack_15c = local_160;
  fStack_158 = local_160;
  fStack_154 = local_160;
  local_150 = fVar1;
  fStack_14c = fVar1;
  fStack_148 = fVar1;
  fStack_144 = fVar1;
  local_140 = fVar2;
  fStack_13c = fVar2;
  fStack_138 = fVar2;
  fStack_134 = fVar2;
  local_130 = fVar3;
  fStack_12c = fVar3;
  fStack_128 = fVar3;
  fStack_124 = fVar3;
  if (NAN(fVar23) || 1.0 < fVar23 == (fVar23 == 1.0)) {
    local_c0 = *(float *)(param_2 + 0x10);
    fStack_bc = *(float *)(param_2 + 0x14);
    fStack_b8 = *(float *)(param_2 + 0x18);
    fStack_b4 = *(float *)(param_2 + 0x1c);
    local_e0 = *(float *)(param_1 + 0x3c);
    local_90 = *(float *)(param_1 + 0x40) - local_e0;
    local_80 = *(float *)(param_1 + 0x48);
    pfStack_23c = (float *)(uVar4 >> 2);
    local_b0 = *(float *)(param_1 + 0x4c) - local_80;
    uVar20 = *(uint *)(param_2 + 0x178);
    pauVar5 = *(undefined1 (**) [16])(param_2 + 200);
    local_240 = (float *)local_274;
    fStack_21c = fVar19;
    fStack_dc = local_e0;
    fStack_d8 = local_e0;
    fStack_d4 = local_e0;
    fStack_ac = local_b0;
    fStack_a8 = local_b0;
    fStack_a4 = local_b0;
    fStack_8c = local_90;
    fStack_88 = local_90;
    fStack_84 = local_90;
    fStack_7c = local_80;
    fStack_78 = local_80;
    fStack_74 = local_80;
    uVar15 = FUN_10362b70();
    uVar16 = FUN_10362b70();
    fVar19 = fStack_21c;
    local_224 = (int)pfStack_23c << 4;
    local_244 = (uVar20 >> 2) << 4;
    uVar12 = local_260._4_4_;
    local_274 = pauVar5;
    do {
      auVar11._4_4_ = uStack_18c;
      auVar11._0_4_ = local_190;
      auVar11._8_4_ = uStack_188;
      auVar11._12_4_ = uStack_184;
      auVar44._4_4_ = fStack_bc - local_240[1];
      auVar44._0_4_ = local_c0 - *local_240;
      auVar44._8_4_ = fStack_b8 - local_240[2];
      auVar44._12_4_ = fStack_b4 - local_240[3];
      auVar32 = minps(auVar44,auVar11);
      auVar40 = divps(_DAT_104c9a00,auVar11);
      local_1b0._0_4_ = auVar32._0_4_ * auVar40._0_4_;
      local_1b0._4_4_ = auVar32._4_4_ * auVar40._4_4_;
      fStack_1a8 = auVar32._8_4_ * auVar40._8_4_;
      fStack_1a4 = auVar32._12_4_ * auVar40._12_4_;
      local_210 = local_180 * (float)local_1b0._0_4_;
      fStack_20c = fStack_17c * (float)local_1b0._4_4_;
      fStack_208 = fStack_178 * fStack_1a8;
      fStack_204 = fStack_174 * fStack_1a4;
      local_200 = local_170 * (float)local_1b0._0_4_;
      fStack_1fc = fStack_16c * (float)local_1b0._4_4_;
      fStack_1f8 = fStack_168 * fStack_1a8;
      fStack_1f4 = fStack_164 * fStack_1a4;
      local_1f0 = local_160 * (float)local_1b0._0_4_;
      fStack_1ec = fStack_15c * (float)local_1b0._4_4_;
      fStack_1e8 = fStack_158 * fStack_1a8;
      fStack_1e4 = fStack_154 * fStack_1a4;
      auVar32 = rcpps(_local_1b0,*local_274);
      auVar45._0_4_ = auVar32._0_4_ * (local_c0 - *local_240);
      auVar45._4_4_ = auVar32._4_4_ * (fStack_bc - local_240[1]);
      auVar45._8_4_ = auVar32._8_4_ * (fStack_b8 - local_240[2]);
      auVar45._12_4_ = auVar32._12_4_ * (fStack_b4 - local_240[3]);
      auVar32 = minps(_DAT_104c9a00,auVar45);
      auVar32 = maxps(_DAT_104c99f0,auVar32);
      _local_a0 = auVar32;
      FUN_10350980(uVar14);
      _local_260 = auVar32;
      FUN_10350a10(local_260,uVar15);
      fVar23 = auVar32._0_4_ * local_90 + local_e0;
      fVar26 = auVar32._4_4_ * fStack_8c + fStack_dc;
      fVar28 = auVar32._8_4_ * fStack_88 + fStack_d8;
      fVar30 = auVar32._12_4_ * fStack_84 + fStack_d4;
      local_d0 = fVar23;
      fStack_cc = fVar26;
      fStack_c8 = fVar28;
      fStack_c4 = fVar30;
      FUN_10350980(uVar14);
      local_220 = fVar23;
      fStack_21c = fVar26;
      fStack_218 = fVar28;
      fStack_214 = fVar30;
      FUN_10350a10(&local_220,uVar16);
      auVar33._0_4_ = (float)local_a0._0_4_ - local_d0;
      auVar33._4_4_ = (float)local_a0._4_4_ - fStack_cc;
      auVar33._8_4_ = fStack_98 - fStack_c8;
      auVar33._12_4_ = fStack_94 - fStack_c4;
      auVar24._0_4_ = (fVar23 * local_b0 + local_80) - local_d0;
      auVar24._4_4_ = (fVar26 * fStack_ac + fStack_7c) - fStack_cc;
      auVar24._8_4_ = (fVar28 * fStack_a8 + fStack_78) - fStack_c8;
      auVar24._12_4_ = (fVar30 * fStack_a4 + fStack_74) - fStack_c4;
      auVar32 = divps(auVar33,auVar24);
      fVar23 = (float)DAT_104c9a00;
      fVar26 = DAT_104c9a00._4_4_;
      fVar28 = DAT_104c9a00._8_4_;
      fVar30 = DAT_104c9a00._12_4_;
      auVar32 = minps(_DAT_104c9a00,auVar32);
      auVar32 = maxps(_DAT_104c99f0,auVar32);
      fVar52 = fVar23 - auVar32._0_4_;
      fVar53 = fVar26 - auVar32._4_4_;
      fVar54 = fVar28 - auVar32._8_4_;
      fVar55 = fVar30 - auVar32._12_4_;
      auVar34._4_4_ = -(uint)(DAT_104c99f0._4_4_ < fVar53);
      auVar34._0_4_ = -(uint)((float)DAT_104c99f0 < fVar52);
      auVar34._8_4_ = -(uint)(DAT_104c99f0._8_4_ < fVar54);
      auVar34._12_4_ = -(uint)(DAT_104c99f0._12_4_ < fVar55);
      iVar18 = movmskps(extraout_ECX,auVar34);
      if (iVar18 != 0) {
        local_1f0 = local_1f0 * fVar52;
        fStack_1ec = fStack_1ec * fVar53;
        fStack_1e8 = fStack_1e8 * fVar54;
        fStack_1e4 = fStack_1e4 * fVar55;
        fVar60 = local_210 * fVar52;
        fVar61 = fStack_20c * fVar53;
        fVar62 = fStack_208 * fVar54;
        fVar63 = fStack_204 * fVar55;
        fVar31 = local_200 * fVar52;
        fVar35 = fStack_1fc * fVar53;
        fVar36 = fStack_1f8 * fVar54;
        fVar37 = fStack_1f4 * fVar55;
        fVar56 = local_1f0;
        fVar57 = fStack_1ec;
        fVar58 = fStack_1e8;
        fVar59 = fStack_1e4;
        if (bVar6) {
          fVar38 = (pfVar13[4] + fVar31) - local_140;
          fVar49 = (pfVar13[5] + fVar35) - fStack_13c;
          fVar50 = (pfVar13[6] + fVar36) - fStack_138;
          fVar51 = (pfVar13[7] + fVar37) - fStack_134;
          fVar56 = (*pfVar13 + fVar60) - local_150;
          fVar57 = (pfVar13[1] + fVar61) - fStack_14c;
          fVar58 = (pfVar13[2] + fVar62) - fStack_148;
          fVar59 = (pfVar13[3] + fVar63) - fStack_144;
          fVar64 = (pfVar13[8] + local_1f0) - local_130;
          fVar65 = (pfVar13[9] + fStack_1ec) - fStack_12c;
          fVar66 = (pfVar13[10] + fStack_1e8) - fStack_128;
          fVar67 = (pfVar13[0xb] + fStack_1e4) - fStack_124;
          auVar46._0_4_ = fVar64 * fVar64;
          auVar46._4_4_ = fVar65 * fVar65;
          auVar46._8_4_ = fVar66 * fVar66;
          auVar46._12_4_ = fVar67 * fVar67;
          auVar10._4_4_ = fVar57 * fVar57 + fVar49 * fVar49 + auVar46._4_4_;
          auVar10._0_4_ = fVar56 * fVar56 + fVar38 * fVar38 + auVar46._0_4_;
          auVar10._8_4_ = fVar58 * fVar58 + fVar50 * fVar50 + auVar46._8_4_;
          auVar10._12_4_ = fVar59 * fVar59 + fVar51 * fVar51 + auVar46._12_4_;
          auVar32 = sqrtps(auVar46,auVar10);
          auVar47._0_4_ = auVar32._0_4_ * local_1a0;
          auVar47._4_4_ = auVar32._4_4_ * fStack_19c;
          auVar47._8_4_ = auVar32._8_4_ * fStack_198;
          auVar47._12_4_ = auVar32._12_4_ * fStack_194;
          auVar32 = minps(_DAT_104c9a00,auVar47);
          auVar48._0_4_ = (fVar23 - auVar32._0_4_) * local_f0 + fVar23;
          auVar48._4_4_ = (fVar26 - auVar32._4_4_) * fStack_ec + fVar26;
          auVar48._8_4_ = (fVar28 - auVar32._8_4_) * fStack_e8 + fVar28;
          auVar48._12_4_ = (fVar30 - auVar32._12_4_) * fStack_e4 + fVar30;
          auVar32 = divps(auVar32,auVar48);
          fVar56 = fVar23 - auVar32._0_4_;
          fVar57 = fVar26 - auVar32._4_4_;
          fVar58 = fVar28 - auVar32._8_4_;
          fVar59 = fVar30 - auVar32._12_4_;
          fVar52 = fVar23 - auVar32._0_4_ * fVar52;
          fVar53 = fVar26 - auVar32._4_4_ * fVar53;
          fVar54 = fVar28 - auVar32._8_4_ * fVar54;
          fVar55 = fVar30 - auVar32._12_4_ * fVar55;
          fVar60 = fVar60 * fVar56;
          fVar61 = fVar61 * fVar57;
          fVar62 = fVar62 * fVar58;
          fVar63 = fVar63 * fVar59;
          fVar31 = fVar31 * fVar56;
          fVar35 = fVar35 * fVar57;
          fVar36 = fVar36 * fVar58;
          fVar37 = fVar37 * fVar59;
          fVar56 = local_1f0 * fVar56;
          fVar57 = fStack_1ec * fVar57;
          fVar58 = fStack_1e8 * fVar58;
          fVar59 = fStack_1e4 * fVar59;
        }
        if (*(char *)(param_1 + 0x58) == '\0') {
          *pfVar13 = *pfVar13 + fVar60;
          pfVar13[1] = pfVar13[1] + fVar61;
          pfVar13[2] = pfVar13[2] + fVar62;
          pfVar13[3] = pfVar13[3] + fVar63;
          pfVar13[4] = fVar31 + pfVar13[4];
          pfVar13[5] = fVar35 + pfVar13[5];
          pfVar13[6] = fVar36 + pfVar13[6];
          pfVar13[7] = fVar37 + pfVar13[7];
          pfVar13[8] = fVar56 + pfVar13[8];
          pfVar13[9] = fVar57 + pfVar13[9];
          pfVar13[10] = fVar58 + pfVar13[10];
          pfVar13[0xb] = fVar59 + pfVar13[0xb];
          *pfVar21 = fVar60 + *pfVar21;
          pfVar21[1] = fVar61 + pfVar21[1];
          pfVar21[2] = fVar62 + pfVar21[2];
          pfVar21[3] = fVar63 + pfVar21[3];
          pfVar21[4] = fVar31 + pfVar21[4];
          pfVar21[5] = fVar35 + pfVar21[5];
          pfVar21[6] = fVar36 + pfVar21[6];
          pfVar21[7] = fVar37 + pfVar21[7];
          pfVar21[8] = fVar56 + pfVar21[8];
          pfVar21[9] = fVar57 + pfVar21[9];
          pfVar21[10] = fVar58 + pfVar21[10];
          pfVar21[0xb] = fVar59 + pfVar21[0xb];
        }
        else {
          local_1d0 = pfVar13[4];
          fStack_1cc = pfVar13[5];
          fStack_1c8 = pfVar13[6];
          fStack_1c4 = pfVar13[7];
          local_1c0 = pfVar13[8];
          fStack_1bc = pfVar13[9];
          fStack_1b8 = pfVar13[10];
          fStack_1b4 = pfVar13[0xb];
          local_120 = *pfVar21;
          fStack_11c = pfVar21[1];
          fStack_118 = pfVar21[2];
          fStack_114 = pfVar21[3];
          local_110 = pfVar21[4];
          fStack_10c = pfVar21[5];
          fStack_108 = pfVar21[6];
          fStack_104 = pfVar21[7];
          local_100 = pfVar21[8];
          fStack_fc = pfVar21[9];
          fStack_f8 = pfVar21[10];
          fStack_f4 = pfVar21[0xb];
          local_1b0._4_4_ = fVar53 * (float)local_1b0._4_4_;
          local_1b0._0_4_ = fVar52 * (float)local_1b0._0_4_;
          fStack_1a8 = fVar54 * fStack_1a8;
          fStack_1a4 = fVar55 * fStack_1a4;
          local_1e0 = *pfVar13;
          fStack_1dc = pfVar13[1];
          fStack_1d8 = pfVar13[2];
          fStack_1d4 = pfVar13[3];
          FUN_100b61f0(local_70);
          FUN_100b61f0(local_70);
          fVar23 = *pfVar21;
          fVar26 = pfVar21[1];
          fVar28 = pfVar21[2];
          fVar30 = pfVar21[3];
          fVar52 = pfVar21[4];
          fVar53 = pfVar21[5];
          fVar54 = pfVar21[6];
          fVar55 = pfVar21[7];
          fVar56 = pfVar21[8];
          fVar57 = pfVar21[9];
          fVar58 = pfVar21[10];
          fVar59 = pfVar21[0xb];
          *pfVar13 = (local_1e0 - *pfVar13) * (float)local_1b0._0_4_ + *pfVar13;
          pfVar13[1] = (fStack_1dc - pfVar13[1]) * (float)local_1b0._4_4_ + pfVar13[1];
          pfVar13[2] = (fStack_1d8 - pfVar13[2]) * fStack_1a8 + pfVar13[2];
          pfVar13[3] = (fStack_1d4 - pfVar13[3]) * fStack_1a4 + pfVar13[3];
          pfVar13[4] = (local_1d0 - pfVar13[4]) * (float)local_1b0._0_4_ + pfVar13[4];
          pfVar13[5] = (fStack_1cc - pfVar13[5]) * (float)local_1b0._4_4_ + pfVar13[5];
          pfVar13[6] = (fStack_1c8 - pfVar13[6]) * fStack_1a8 + pfVar13[6];
          pfVar13[7] = (fStack_1c4 - pfVar13[7]) * fStack_1a4 + pfVar13[7];
          pfVar13[8] = (local_1c0 - pfVar13[8]) * (float)local_1b0._0_4_ + pfVar13[8];
          pfVar13[9] = (fStack_1bc - pfVar13[9]) * (float)local_1b0._4_4_ + pfVar13[9];
          pfVar13[10] = (fStack_1b8 - pfVar13[10]) * fStack_1a8 + pfVar13[10];
          pfVar13[0xb] = (fStack_1b4 - pfVar13[0xb]) * fStack_1a4 + pfVar13[0xb];
          *pfVar21 = (local_120 - fVar23) * (float)local_1b0._0_4_ + *pfVar21;
          pfVar21[1] = (fStack_11c - fVar26) * (float)local_1b0._4_4_ + pfVar21[1];
          pfVar21[2] = (fStack_118 - fVar28) * fStack_1a8 + pfVar21[2];
          pfVar21[3] = (fStack_114 - fVar30) * fStack_1a4 + pfVar21[3];
          pfVar21[4] = (local_110 - fVar52) * (float)local_1b0._0_4_ + pfVar21[4];
          pfVar21[5] = (fStack_10c - fVar53) * (float)local_1b0._4_4_ + pfVar21[5];
          pfVar21[6] = (fStack_108 - fVar54) * fStack_1a8 + pfVar21[6];
          pfVar21[7] = (fStack_104 - fVar55) * fStack_1a4 + pfVar21[7];
          pfVar21[8] = (local_100 - fVar56) * (float)local_1b0._0_4_ + pfVar21[8];
          pfVar21[9] = (fStack_fc - fVar57) * (float)local_1b0._4_4_ + pfVar21[9];
          pfVar21[10] = (fStack_f8 - fVar58) * fStack_1a8 + pfVar21[10];
          pfVar21[0xb] = (fStack_f4 - fVar59) * fStack_1a4 + pfVar21[0xb];
        }
      }
      local_240 = (float *)((int)local_240 + local_224);
      local_274 = (undefined1 (*) [16])(*local_274 + local_244);
      pfVar21 = pfVar21 + uVar12 * 0xc;
      pfVar13 = pfVar13 + (int)fVar19 * 0xc;
      local_288 = local_288 + -1;
    } while (local_288 != 0);
  }
  else {
    local_240 = param_3;
    pfStack_23c = param_3;
    pfStack_238 = param_3;
    pfStack_234 = param_3;
    do {
      auVar39._0_4_ = *(float *)(param_2 + 0x10) - *(float *)local_274;
      auVar39._4_4_ = *(float *)(param_2 + 0x14) - *(float *)((int)local_274 + 4);
      auVar39._8_4_ = *(float *)(param_2 + 0x18) - *(float *)((int)local_274 + 8);
      auVar39._12_4_ = *(float *)(param_2 + 0x1c) - *(float *)((int)local_274 + 0xc);
      fVar23 = (float)DAT_104c9a00;
      fVar26 = DAT_104c9a00._4_4_;
      fVar28 = DAT_104c9a00._8_4_;
      fVar30 = DAT_104c9a00._12_4_;
      auVar7._4_4_ = uStack_18c;
      auVar7._0_4_ = local_190;
      auVar7._8_4_ = uStack_188;
      auVar7._12_4_ = uStack_184;
      auVar40 = minps(auVar39,auVar7);
      auVar8._4_4_ = uStack_18c;
      auVar8._0_4_ = local_190;
      auVar8._8_4_ = uStack_188;
      auVar8._12_4_ = uStack_184;
      auVar32 = divps(_DAT_104c9a00,auVar8);
      local_220 = auVar40._0_4_ * auVar32._0_4_;
      fStack_21c = auVar40._4_4_ * auVar32._4_4_;
      fStack_218 = auVar40._8_4_ * auVar32._8_4_;
      fStack_214 = auVar40._12_4_ * auVar32._12_4_;
      fVar52 = local_180 * local_220;
      fVar53 = fStack_17c * fStack_21c;
      fVar54 = fStack_178 * fStack_218;
      fVar55 = fStack_174 * fStack_214;
      fVar56 = local_170 * local_220;
      fVar57 = fStack_16c * fStack_21c;
      fVar58 = fStack_168 * fStack_218;
      fVar59 = fStack_164 * fStack_214;
      fVar60 = local_160 * local_220;
      fVar61 = fStack_15c * fStack_21c;
      fVar62 = fStack_158 * fStack_218;
      fVar63 = fStack_154 * fStack_214;
      local_260._4_4_ = pfStack_23c;
      local_260._0_4_ = local_240;
      pfStack_258 = pfStack_238;
      pfStack_254 = pfStack_234;
      pfVar22 = local_240;
      pfVar25 = pfStack_23c;
      pfVar27 = pfStack_238;
      pfVar29 = pfStack_234;
      if (bVar6) {
        fVar38 = (pfVar13[4] + fVar56) - local_140;
        fVar49 = (pfVar13[5] + fVar57) - fStack_13c;
        fVar50 = (pfVar13[6] + fVar58) - fStack_138;
        fVar51 = (pfVar13[7] + fVar59) - fStack_134;
        fVar31 = (*pfVar13 + fVar52) - local_150;
        fVar35 = (pfVar13[1] + fVar53) - fStack_14c;
        fVar36 = (pfVar13[2] + fVar54) - fStack_148;
        fVar37 = (pfVar13[3] + fVar55) - fStack_144;
        fVar64 = (pfVar13[8] + fVar60) - local_130;
        fVar65 = (pfVar13[9] + fVar61) - fStack_12c;
        fVar66 = (pfVar13[10] + fVar62) - fStack_128;
        fVar67 = (pfVar13[0xb] + fVar63) - fStack_124;
        auVar41._0_4_ = fVar64 * fVar64;
        auVar41._4_4_ = fVar65 * fVar65;
        auVar41._8_4_ = fVar66 * fVar66;
        auVar41._12_4_ = fVar67 * fVar67;
        auVar9._4_4_ = fVar49 * fVar49 + fVar35 * fVar35 + auVar41._4_4_;
        auVar9._0_4_ = fVar38 * fVar38 + fVar31 * fVar31 + auVar41._0_4_;
        auVar9._8_4_ = fVar50 * fVar50 + fVar36 * fVar36 + auVar41._8_4_;
        auVar9._12_4_ = fVar51 * fVar51 + fVar37 * fVar37 + auVar41._12_4_;
        auVar32 = sqrtps(auVar41,auVar9);
        auVar42._0_4_ = auVar32._0_4_ * local_1a0;
        auVar42._4_4_ = auVar32._4_4_ * fStack_19c;
        auVar42._8_4_ = auVar32._8_4_ * fStack_198;
        auVar42._12_4_ = auVar32._12_4_ * fStack_194;
        auVar32 = minps(_DAT_104c9a00,auVar42);
        auVar43._0_4_ = (fVar23 - auVar32._0_4_) * local_f0 + fVar23;
        auVar43._4_4_ = (fVar26 - auVar32._4_4_) * fStack_ec + fVar26;
        auVar43._8_4_ = (fVar28 - auVar32._8_4_) * fStack_e8 + fVar28;
        auVar43._12_4_ = (fVar30 - auVar32._12_4_) * fStack_e4 + fVar30;
        auVar32 = divps(auVar32,auVar43);
        fVar31 = fVar23 - auVar32._0_4_;
        fVar35 = fVar26 - auVar32._4_4_;
        fVar36 = fVar28 - auVar32._8_4_;
        fVar37 = fVar30 - auVar32._12_4_;
        fVar52 = fVar52 * fVar31;
        fVar53 = fVar53 * fVar35;
        fVar54 = fVar54 * fVar36;
        fVar55 = fVar55 * fVar37;
        fVar56 = fVar56 * fVar31;
        fVar57 = fVar57 * fVar35;
        fVar58 = fVar58 * fVar36;
        fVar59 = fVar59 * fVar37;
        fVar60 = fVar60 * fVar31;
        fVar61 = fVar61 * fVar35;
        fVar62 = fVar62 * fVar36;
        fVar63 = fVar63 * fVar37;
        pfVar22 = (float *)(fVar23 - auVar32._0_4_ * (float)local_240);
        pfVar25 = (float *)(fVar26 - auVar32._4_4_ * (float)pfStack_23c);
        pfVar27 = (float *)(fVar28 - auVar32._8_4_ * (float)pfStack_238);
        pfVar29 = (float *)(fVar30 - auVar32._12_4_ * (float)pfStack_234);
      }
      if (*(char *)(param_1 + 0x58) == '\0') {
        *pfVar13 = *pfVar13 + fVar52;
        pfVar13[1] = pfVar13[1] + fVar53;
        pfVar13[2] = pfVar13[2] + fVar54;
        pfVar13[3] = pfVar13[3] + fVar55;
        pfVar13[4] = fVar56 + pfVar13[4];
        pfVar13[5] = fVar57 + pfVar13[5];
        pfVar13[6] = fVar58 + pfVar13[6];
        pfVar13[7] = fVar59 + pfVar13[7];
        pfVar13[8] = fVar60 + pfVar13[8];
        pfVar13[9] = fVar61 + pfVar13[9];
        pfVar13[10] = fVar62 + pfVar13[10];
        pfVar13[0xb] = fVar63 + pfVar13[0xb];
        *pfVar21 = fVar52 + *pfVar21;
        pfVar21[1] = fVar53 + pfVar21[1];
        pfVar21[2] = fVar54 + pfVar21[2];
        pfVar21[3] = fVar55 + pfVar21[3];
        pfVar21[4] = fVar56 + pfVar21[4];
        pfVar21[5] = fVar57 + pfVar21[5];
        pfVar21[6] = fVar58 + pfVar21[6];
        pfVar21[7] = fVar59 + pfVar21[7];
        pfVar21[8] = fVar60 + pfVar21[8];
        pfVar21[9] = fVar61 + pfVar21[9];
        pfVar21[10] = fVar62 + pfVar21[10];
        pfVar21[0xb] = fVar63 + pfVar21[0xb];
      }
      else {
        local_200 = pfVar13[4];
        fStack_1fc = pfVar13[5];
        fStack_1f8 = pfVar13[6];
        fStack_1f4 = pfVar13[7];
        local_1f0 = pfVar13[8];
        fStack_1ec = pfVar13[9];
        fStack_1e8 = pfVar13[10];
        fStack_1e4 = pfVar13[0xb];
        local_1e0 = *pfVar21;
        fStack_1dc = pfVar21[1];
        fStack_1d8 = pfVar21[2];
        fStack_1d4 = pfVar21[3];
        local_1d0 = pfVar21[4];
        fStack_1cc = pfVar21[5];
        fStack_1c8 = pfVar21[6];
        fStack_1c4 = pfVar21[7];
        local_1c0 = pfVar21[8];
        fStack_1bc = pfVar21[9];
        fStack_1b8 = pfVar21[10];
        fStack_1b4 = pfVar21[0xb];
        local_260._4_4_ = (float)pfVar25 * fStack_21c;
        local_260._0_4_ = (float)pfVar22 * local_220;
        pfStack_258 = (float *)((float)pfVar27 * fStack_218);
        pfStack_254 = (float *)((float)pfVar29 * fStack_214);
        local_210 = *pfVar13;
        fStack_20c = pfVar13[1];
        fStack_208 = pfVar13[2];
        fStack_204 = pfVar13[3];
        FUN_100b61f0(local_70);
        FUN_100b61f0(local_70);
        fVar23 = *pfVar21;
        fVar26 = pfVar21[1];
        fVar28 = pfVar21[2];
        fVar30 = pfVar21[3];
        fVar52 = pfVar21[4];
        fVar53 = pfVar21[5];
        fVar54 = pfVar21[6];
        fVar55 = pfVar21[7];
        fVar56 = pfVar21[8];
        fVar57 = pfVar21[9];
        fVar58 = pfVar21[10];
        fVar59 = pfVar21[0xb];
        *pfVar13 = (local_210 - *pfVar13) * (float)local_260._0_4_ + *pfVar13;
        pfVar13[1] = (fStack_20c - pfVar13[1]) * (float)local_260._4_4_ + pfVar13[1];
        pfVar13[2] = (fStack_208 - pfVar13[2]) * (float)pfStack_258 + pfVar13[2];
        pfVar13[3] = (fStack_204 - pfVar13[3]) * (float)pfStack_254 + pfVar13[3];
        pfVar13[4] = (local_200 - pfVar13[4]) * (float)local_260._0_4_ + pfVar13[4];
        pfVar13[5] = (fStack_1fc - pfVar13[5]) * (float)local_260._4_4_ + pfVar13[5];
        pfVar13[6] = (fStack_1f8 - pfVar13[6]) * (float)pfStack_258 + pfVar13[6];
        pfVar13[7] = (fStack_1f4 - pfVar13[7]) * (float)pfStack_254 + pfVar13[7];
        pfVar13[8] = (local_1f0 - pfVar13[8]) * (float)local_260._0_4_ + pfVar13[8];
        pfVar13[9] = (fStack_1ec - pfVar13[9]) * (float)local_260._4_4_ + pfVar13[9];
        pfVar13[10] = (fStack_1e8 - pfVar13[10]) * (float)pfStack_258 + pfVar13[10];
        pfVar13[0xb] = (fStack_1e4 - pfVar13[0xb]) * (float)pfStack_254 + pfVar13[0xb];
        *pfVar21 = (local_1e0 - fVar23) * (float)local_260._0_4_ + *pfVar21;
        pfVar21[1] = (fStack_1dc - fVar26) * (float)local_260._4_4_ + pfVar21[1];
        pfVar21[2] = (fStack_1d8 - fVar28) * (float)pfStack_258 + pfVar21[2];
        pfVar21[3] = (fStack_1d4 - fVar30) * (float)pfStack_254 + pfVar21[3];
        pfVar21[4] = (local_1d0 - fVar52) * (float)local_260._0_4_ + pfVar21[4];
        pfVar21[5] = (fStack_1cc - fVar53) * (float)local_260._4_4_ + pfVar21[5];
        pfVar21[6] = (fStack_1c8 - fVar54) * (float)pfStack_258 + pfVar21[6];
        pfVar21[7] = (fStack_1c4 - fVar55) * (float)pfStack_254 + pfVar21[7];
        pfVar21[8] = (local_1c0 - fVar56) * (float)local_260._0_4_ + pfVar21[8];
        pfVar21[9] = (fStack_1bc - fVar57) * (float)local_260._4_4_ + pfVar21[9];
        pfVar21[10] = (fStack_1b8 - fVar58) * (float)pfStack_258 + pfVar21[10];
        pfVar21[0xb] = (fStack_1b4 - fVar59) * (float)pfStack_254 + pfVar21[0xb];
      }
      local_274 = (undefined1 (*) [16])((int)local_274 + (uVar4 & 0xfffffffc) * 4);
      pfVar13 = pfVar13 + (int)fVar19 * 0xc;
      pfVar21 = pfVar21 + uVar20 * 0xc;
      local_288 = local_288 + -1;
    } while (local_288 != 0);
  }
  *param_4 = fVar1;
  param_4[1] = fVar2;
  pfVar13 = local_40;
  pfVar21 = param_4 + 3;
  for (iVar18 = 0xc; iVar18 != 0; iVar18 = iVar18 + -1) {
    *pfVar21 = *pfVar13;
    pfVar13 = pfVar13 + 1;
    pfVar21 = pfVar21 + 1;
  }
  param_4[2] = fVar3;
  FUN_10350a00(uVar14);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_10314f00(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  undefined1 (*pauVar12) [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  float fVar22;
  float fVar23;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar24;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  int iStack_344;
  uint local_340;
  uint local_33c;
  int iStack_338;
  uint local_334;
  float local_330;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  undefined1 (*local_318) [16];
  float fStack_310;
  float fStack_30c;
  float fStack_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  float local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float local_218 [4];
  float local_208;
  float local_204;
  float local_200;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float local_188 [4];
  float local_178;
  float local_174;
  float local_170;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float local_f8 [4];
  float local_e8;
  float local_e4;
  float local_e0;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_68 [4];
  float local_58;
  float local_54;
  float local_50;
  
  iVar8 = *(int *)(param_2 + 0x60) + -1;
  iVar9 = *(int *)(param_1 + 400);
  if (iVar8 <= *(int *)(param_1 + 400)) {
    iVar9 = iVar8;
  }
  iVar1 = *(int *)(param_2 + 100);
  iVar9 = iVar9 * 0x5c;
  local_2bc = *(float *)(iVar9 + iVar1);
  local_2b8 = *(float *)(iVar9 + 4 + iVar1);
  local_2b4 = *(float *)(iVar9 + 8 + iVar1);
  iVar9 = *(int *)(param_1 + 0x194);
  if (iVar8 <= *(int *)(param_1 + 0x194)) {
    iVar9 = iVar8;
  }
  iVar9 = iVar9 * 0x5c;
  local_330 = *(float *)(iVar9 + iVar1);
  local_32c = *(float *)(iVar9 + 4 + iVar1);
  local_328 = *(float *)(iVar9 + 8 + iVar1);
  iVar9 = *(int *)(param_1 + 0x198);
  if (iVar8 <= *(int *)(param_1 + 0x198)) {
    iVar9 = iVar8;
  }
  iVar9 = iVar9 * 0x5c;
  local_324 = *(float *)(iVar9 + iVar1);
  local_320 = *(float *)(iVar9 + 4 + iVar1);
  local_31c = *(float *)(iVar9 + 8 + iVar1);
  if (*(int *)(param_1 + 0x19c) < iVar8) {
    iVar8 = *(int *)(param_1 + 0x19c);
  }
  iVar8 = iVar8 * 0x5c;
  local_2c8 = *(float *)(iVar8 + iVar1);
  local_2c4 = *(float *)(iVar8 + 4 + iVar1);
  local_2c0 = *(float *)(iVar8 + 8 + iVar1);
  local_208 = *(float *)(param_1 + 0x1a0) + local_2bc;
  local_204 = *(float *)(param_1 + 0x1a4) + local_2b8;
  local_200 = *(float *)(param_1 + 0x1a8) + local_2b4;
  pfVar10 = (float *)(param_1 + 0x30);
  pfVar11 = local_218;
  for (iVar8 = 0x16; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar11 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar11 = pfVar11 + 1;
  }
  fVar16 = *(float *)(param_1 + 0x1ac) + local_330;
  fVar22 = *(float *)(param_1 + 0x1b0) + local_32c;
  fVar23 = *(float *)(param_1 + 0x1b4) + local_328;
  pfVar10 = (float *)(param_1 + 0x88);
  pfVar11 = local_188;
  for (iVar8 = 0x16; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar11 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar11 = pfVar11 + 1;
  }
  local_e8 = local_324 + *(float *)(param_1 + 0x1b8);
  local_e4 = *(float *)(param_1 + 0x1bc) + local_320;
  local_e0 = *(float *)(param_1 + 0x1c0) + local_31c;
  pfVar10 = (float *)(param_1 + 0xe0);
  pfVar11 = local_f8;
  for (iVar8 = 0x16; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar11 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar11 = pfVar11 + 1;
  }
  fVar24 = local_2c8 + *(float *)(param_1 + 0x1c4);
  fVar2 = *(float *)(param_1 + 0x1c8) + local_2c4;
  fVar3 = *(float *)(param_1 + 0x1cc) + local_2c0;
  local_33c = *(uint *)(param_2 + 0x18c) / 0xc;
  pfVar10 = (float *)(param_1 + 0xe0);
  pfVar11 = local_68;
  for (iVar8 = 0x16; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar11 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar11 = pfVar11 + 1;
  }
  pauVar12 = *(undefined1 (**) [16])(param_2 + 0xdc);
  pfVar10 = *(float **)(param_2 + 0xc4);
  local_334 = *(uint *)(param_2 + 0x174) / 0xc;
  local_318 = pauVar12;
  local_178 = fVar16;
  local_174 = fVar22;
  local_170 = fVar23;
  local_58 = fVar24;
  local_54 = fVar2;
  local_50 = fVar3;
  if (*(char *)(param_1 + 0x204) != '\0') {
    local_340 = 0;
    (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x14))(&local_208,&local_340);
    local_218[1] = (float)(local_340 & 0xff) * 0.003921569;
    local_218[2] = (float)(local_340 >> 8 & 0xff) * 0.003921569;
    local_218[3] = (float)(local_340 >> 0x10 & 0xff) * 0.003921569;
  }
  if (*(char *)(param_1 + 0x205) != '\0') {
    local_340 = 0;
    (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x14))(&local_178,&local_340);
    local_188[1] = (float)(local_340 & 0xff) * 0.003921569;
    local_188[2] = (float)(local_340 >> 8 & 0xff) * 0.003921569;
    local_188[3] = (float)(local_340 >> 0x10 & 0xff) * 0.003921569;
  }
  if (*(char *)(param_1 + 0x206) != '\0') {
    local_340 = 0;
    (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x14))(&local_e8,&local_340);
    local_f8[1] = (float)(local_340 & 0xff) * 0.003921569;
    local_f8[2] = (float)(local_340 >> 8 & 0xff) * 0.003921569;
    local_f8[3] = (float)(local_340 >> 0x10 & 0xff) * 0.003921569;
  }
  if (*(char *)(param_1 + 0x207) != '\0') {
    local_340 = 0;
    (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x14))(&local_58,&local_340);
    local_68[1] = (float)(local_340 & 0xff) * 0.003921569;
    local_68[2] = (float)(local_340 >> 8 & 0xff) * 0.003921569;
    local_68[3] = (float)(local_340 >> 0x10 & 0xff) * 0.003921569;
  }
  FUN_1034ff40();
  FUN_1034ff40();
  FUN_1034ff40();
  FUN_1034ff40();
  fStack_2d4 = *(float *)(param_1 + 0x2c);
  fStack_2d0 = *(float *)(param_1 + 0x2c);
  fStack_2cc = *(float *)(param_1 + 0x2c);
  fStack_280 = fStack_2d4;
  fStack_27c = fStack_2d4;
  fStack_278 = fStack_2d4;
  fStack_274 = fStack_2d4;
  fStack_270 = fStack_2d0;
  fStack_26c = fStack_2d0;
  fStack_268 = fStack_2d0;
  fStack_264 = fStack_2d0;
  fStack_260 = fStack_2cc;
  fStack_25c = fStack_2cc;
  fStack_258 = fStack_2cc;
  fStack_254 = fStack_2cc;
  if (*(char *)(param_1 + 0x208) == '\0') {
    iStack_344 = *(int *)(param_2 + 0x20);
    local_340 = local_33c * 0x30;
    iStack_338 = local_334 * 0x30;
    local_33c = local_33c * 0x30;
    do {
      fStack_310 = *(float *)*pauVar12 * fStack_280;
      fStack_30c = *(float *)(*pauVar12 + 4) * fStack_27c;
      fStack_308 = *(float *)(*pauVar12 + 8) * fStack_278;
      fStack_304 = *(float *)(*pauVar12 + 0xc) * fStack_274;
      fStack_300 = fStack_270 * *(float *)pauVar12[1];
      fStack_2fc = fStack_26c * *(float *)(pauVar12[1] + 4);
      fStack_2f8 = fStack_268 * *(float *)(pauVar12[1] + 8);
      fStack_2f4 = fStack_264 * *(float *)(pauVar12[1] + 0xc);
      fStack_2f0 = fStack_260 * *(float *)pauVar12[2];
      fStack_2ec = fStack_25c * *(float *)(pauVar12[2] + 4);
      fStack_2e8 = fStack_258 * *(float *)(pauVar12[2] + 8);
      fStack_2e4 = fStack_254 * *(float *)(pauVar12[2] + 0xc);
      FUN_10350420(pfVar10,&fStack_310);
      FUN_10350420(pfVar10,&fStack_310);
      FUN_10350420(pfVar10,&fStack_310);
      FUN_10350420(pfVar10,&fStack_310);
      auVar18._4_4_ = fStack_30c;
      auVar18._0_4_ = fStack_310;
      auVar18._8_4_ = fStack_308;
      auVar18._12_4_ = fStack_304;
      if (*(char *)(param_1 + 0x20e) == '\0') {
        auVar13._4_4_ = fStack_2fc;
        auVar13._0_4_ = fStack_300;
        auVar13._8_4_ = fStack_2f8;
        auVar13._12_4_ = fStack_2f4;
        auVar14 = maxps(auVar18,_DAT_104c99f0);
        auVar13 = maxps(auVar13,_DAT_104c99f0);
        auVar18 = _DAT_104c99f0;
      }
      else {
        auVar14 = maxps(auVar18,*pauVar12);
        auVar15._4_4_ = fStack_2fc;
        auVar15._0_4_ = fStack_300;
        auVar15._8_4_ = fStack_2f8;
        auVar15._12_4_ = fStack_2f4;
        auVar13 = maxps(auVar15,pauVar12[1]);
        auVar18 = pauVar12[2];
      }
      auVar7._4_4_ = fStack_2ec;
      auVar7._0_4_ = fStack_2f0;
      auVar7._8_4_ = fStack_2e8;
      auVar7._12_4_ = fStack_2e4;
      auVar18 = maxps(auVar7,auVar18);
      if (*(char *)(param_1 + 0x20f) == '\0') {
        auVar13 = minps(auVar13,_DAT_104c9a00);
        auVar15 = minps(auVar18,_DAT_104c9a00);
        auVar18 = _DAT_104c9a00;
      }
      else {
        auVar13 = minps(auVar13,pauVar12[1]);
        auVar15 = minps(auVar18,pauVar12[2]);
        auVar18 = *pauVar12;
      }
      pfVar10 = (float *)((int)pfVar10 + iStack_338);
      pauVar12 = (undefined1 (*) [16])(*pauVar12 + local_33c);
      auVar18 = minps(auVar14,auVar18);
      *local_318 = auVar18;
      local_318[1] = auVar13;
      local_318[2] = auVar15;
      local_318 = (undefined1 (*) [16])(*local_318 + local_340);
      iStack_344 = iStack_344 + -1;
    } while (iStack_344 != 0);
    return;
  }
  fStack_130 = local_2bc;
  fStack_12c = local_2bc;
  fStack_128 = local_2bc;
  fStack_124 = local_2bc;
  fStack_120 = local_2b8;
  fStack_11c = local_2b8;
  fStack_118 = local_2b8;
  fStack_114 = local_2b8;
  fStack_110 = local_2b4;
  fStack_10c = local_2b4;
  fStack_108 = local_2b4;
  fStack_104 = local_2b4;
  fStack_1c0 = local_330;
  fStack_1bc = local_330;
  fStack_1b8 = local_330;
  fStack_1b4 = local_330;
  fStack_1b0 = local_32c;
  fStack_1ac = local_32c;
  fStack_1a8 = local_32c;
  fStack_1a4 = local_32c;
  iStack_344 = *(int *)(param_2 + 0x20);
  fStack_1a0 = local_328;
  fStack_19c = local_328;
  fStack_198 = local_328;
  fStack_194 = local_328;
  fStack_a0 = local_324;
  fStack_9c = local_324;
  fStack_98 = local_324;
  fStack_94 = local_324;
  fStack_90 = local_320;
  fStack_8c = local_320;
  fStack_88 = local_320;
  fStack_84 = local_320;
  fStack_80 = local_31c;
  fStack_7c = local_31c;
  fStack_78 = local_31c;
  fStack_74 = local_31c;
  local_340 = local_33c * 0x30;
  fStack_250 = local_2c8;
  fStack_24c = local_2c8;
  fStack_248 = local_2c8;
  fStack_244 = local_2c8;
  fStack_240 = local_2c4;
  fStack_23c = local_2c4;
  fStack_238 = local_2c4;
  fStack_234 = local_2c4;
  iStack_338 = local_334 * 0x30;
  local_33c = local_33c * 0x30;
  fStack_230 = local_2c0;
  fStack_22c = local_2c0;
  fStack_228 = local_2c0;
  fStack_224 = local_2c0;
  do {
    fStack_310 = *(float *)*pauVar12 * fStack_280;
    fStack_30c = *(float *)(*pauVar12 + 4) * fStack_27c;
    fStack_308 = *(float *)(*pauVar12 + 8) * fStack_278;
    fStack_304 = *(float *)(*pauVar12 + 0xc) * fStack_274;
    fStack_2b0 = *pfVar10 - fStack_130;
    fStack_2ac = pfVar10[1] - fStack_12c;
    fStack_2a8 = pfVar10[2] - fStack_128;
    fStack_2a4 = pfVar10[3] - fStack_124;
    fStack_300 = fStack_270 * *(float *)pauVar12[1];
    fStack_2fc = fStack_26c * *(float *)(pauVar12[1] + 4);
    fStack_2f8 = fStack_268 * *(float *)(pauVar12[1] + 8);
    fStack_2f4 = fStack_264 * *(float *)(pauVar12[1] + 0xc);
    fStack_2f0 = fStack_260 * *(float *)pauVar12[2];
    fStack_2ec = fStack_25c * *(float *)(pauVar12[2] + 4);
    fStack_2e8 = fStack_258 * *(float *)(pauVar12[2] + 8);
    fStack_2e4 = fStack_254 * *(float *)(pauVar12[2] + 0xc);
    fStack_290 = pfVar10[8] - fStack_110;
    fStack_28c = pfVar10[9] - fStack_10c;
    fStack_288 = pfVar10[10] - fStack_108;
    fStack_284 = pfVar10[0xb] - fStack_104;
    fStack_2a0 = pfVar10[4] - fStack_120;
    fStack_29c = pfVar10[5] - fStack_11c;
    fStack_298 = pfVar10[6] - fStack_118;
    fStack_294 = pfVar10[7] - fStack_114;
    auVar17._0_4_ = fStack_2b0 * fStack_2b0 + fStack_2a0 * fStack_2a0 + fStack_290 * fStack_290;
    auVar17._4_4_ = fStack_2ac * fStack_2ac + fStack_29c * fStack_29c + fStack_28c * fStack_28c;
    auVar17._8_4_ = fStack_2a8 * fStack_2a8 + fStack_298 * fStack_298 + fStack_288 * fStack_288;
    auVar17._12_4_ = fStack_2a4 * fStack_2a4 + fStack_294 * fStack_294 + fStack_284 * fStack_284;
    auVar18 = rsqrtps(auVar17,auVar17);
    fVar16 = auVar18._0_4_;
    fVar22 = auVar18._4_4_;
    fVar23 = auVar18._8_4_;
    fVar24 = auVar18._12_4_;
    fStack_2b0 = fVar16 * fStack_2b0;
    fStack_2ac = fVar22 * fStack_2ac;
    fStack_2a8 = fVar23 * fStack_2a8;
    fStack_2a4 = fVar24 * fStack_2a4;
    fStack_2a0 = fStack_2a0 * fVar16;
    fStack_29c = fStack_29c * fVar22;
    fStack_298 = fStack_298 * fVar23;
    fStack_294 = fStack_294 * fVar24;
    fStack_290 = fStack_290 * fVar16;
    fStack_28c = fStack_28c * fVar22;
    fStack_288 = fStack_288 * fVar23;
    fStack_284 = fStack_284 * fVar24;
    FUN_103500f0(pfVar10,&fStack_2b0,&fStack_310,*(undefined1 *)(param_1 + 0x209));
    fStack_2b0 = *pfVar10 - fStack_1c0;
    fStack_2ac = pfVar10[1] - fStack_1bc;
    fStack_2a8 = pfVar10[2] - fStack_1b8;
    fStack_2a4 = pfVar10[3] - fStack_1b4;
    fStack_2a0 = pfVar10[4] - fStack_1b0;
    fStack_29c = pfVar10[5] - fStack_1ac;
    fStack_298 = pfVar10[6] - fStack_1a8;
    fStack_294 = pfVar10[7] - fStack_1a4;
    fStack_290 = pfVar10[8] - fStack_1a0;
    fStack_28c = pfVar10[9] - fStack_19c;
    fStack_288 = pfVar10[10] - fStack_198;
    fStack_284 = pfVar10[0xb] - fStack_194;
    auVar19._0_4_ = fStack_2b0 * fStack_2b0 + fStack_2a0 * fStack_2a0 + fStack_290 * fStack_290;
    auVar19._4_4_ = fStack_2ac * fStack_2ac + fStack_29c * fStack_29c + fStack_28c * fStack_28c;
    auVar19._8_4_ = fStack_2a8 * fStack_2a8 + fStack_298 * fStack_298 + fStack_288 * fStack_288;
    auVar19._12_4_ = fStack_2a4 * fStack_2a4 + fStack_294 * fStack_294 + fStack_284 * fStack_284;
    auVar18 = rsqrtps(auVar19,auVar19);
    fVar16 = auVar18._0_4_;
    fVar22 = auVar18._4_4_;
    fVar23 = auVar18._8_4_;
    fVar24 = auVar18._12_4_;
    fStack_2b0 = fVar16 * fStack_2b0;
    fStack_2ac = fVar22 * fStack_2ac;
    fStack_2a8 = fVar23 * fStack_2a8;
    fStack_2a4 = fVar24 * fStack_2a4;
    fStack_2a0 = fStack_2a0 * fVar16;
    fStack_29c = fStack_29c * fVar22;
    fStack_298 = fStack_298 * fVar23;
    fStack_294 = fStack_294 * fVar24;
    fStack_290 = fStack_290 * fVar16;
    fStack_28c = fStack_28c * fVar22;
    fStack_288 = fStack_288 * fVar23;
    fStack_284 = fStack_284 * fVar24;
    FUN_103500f0(pfVar10,&fStack_2b0,&fStack_310,*(undefined1 *)(param_1 + 0x209));
    fStack_2b0 = *pfVar10 - fStack_a0;
    fStack_2ac = pfVar10[1] - fStack_9c;
    fStack_2a8 = pfVar10[2] - fStack_98;
    fStack_2a4 = pfVar10[3] - fStack_94;
    fStack_2a0 = pfVar10[4] - fStack_90;
    fStack_29c = pfVar10[5] - fStack_8c;
    fStack_298 = pfVar10[6] - fStack_88;
    fStack_294 = pfVar10[7] - fStack_84;
    fStack_290 = pfVar10[8] - fStack_80;
    fStack_28c = pfVar10[9] - fStack_7c;
    fStack_288 = pfVar10[10] - fStack_78;
    fStack_284 = pfVar10[0xb] - fStack_74;
    auVar20._0_4_ = fStack_2b0 * fStack_2b0 + fStack_2a0 * fStack_2a0 + fStack_290 * fStack_290;
    auVar20._4_4_ = fStack_2ac * fStack_2ac + fStack_29c * fStack_29c + fStack_28c * fStack_28c;
    auVar20._8_4_ = fStack_2a8 * fStack_2a8 + fStack_298 * fStack_298 + fStack_288 * fStack_288;
    auVar20._12_4_ = fStack_2a4 * fStack_2a4 + fStack_294 * fStack_294 + fStack_284 * fStack_284;
    auVar18 = rsqrtps(auVar20,auVar20);
    fVar16 = auVar18._0_4_;
    fVar22 = auVar18._4_4_;
    fVar23 = auVar18._8_4_;
    fVar24 = auVar18._12_4_;
    fStack_2b0 = fVar16 * fStack_2b0;
    fStack_2ac = fVar22 * fStack_2ac;
    fStack_2a8 = fVar23 * fStack_2a8;
    fStack_2a4 = fVar24 * fStack_2a4;
    fStack_2a0 = fStack_2a0 * fVar16;
    fStack_29c = fStack_29c * fVar22;
    fStack_298 = fStack_298 * fVar23;
    fStack_294 = fStack_294 * fVar24;
    fStack_290 = fStack_290 * fVar16;
    fStack_28c = fStack_28c * fVar22;
    fStack_288 = fStack_288 * fVar23;
    fStack_284 = fStack_284 * fVar24;
    FUN_103500f0(pfVar10,&fStack_2b0,&fStack_310,*(undefined1 *)(param_1 + 0x209));
    fStack_2b0 = *pfVar10 - fStack_250;
    fStack_2ac = pfVar10[1] - fStack_24c;
    fStack_2a8 = pfVar10[2] - fStack_248;
    fStack_2a4 = pfVar10[3] - fStack_244;
    fStack_2a0 = pfVar10[4] - fStack_240;
    fStack_29c = pfVar10[5] - fStack_23c;
    fStack_298 = pfVar10[6] - fStack_238;
    fStack_294 = pfVar10[7] - fStack_234;
    fStack_290 = pfVar10[8] - fStack_230;
    fStack_28c = pfVar10[9] - fStack_22c;
    fStack_288 = pfVar10[10] - fStack_228;
    fStack_284 = pfVar10[0xb] - fStack_224;
    auVar21._0_4_ = fStack_2b0 * fStack_2b0 + fStack_2a0 * fStack_2a0 + fStack_290 * fStack_290;
    auVar21._4_4_ = fStack_2ac * fStack_2ac + fStack_29c * fStack_29c + fStack_28c * fStack_28c;
    auVar21._8_4_ = fStack_2a8 * fStack_2a8 + fStack_298 * fStack_298 + fStack_288 * fStack_288;
    auVar21._12_4_ = fStack_2a4 * fStack_2a4 + fStack_294 * fStack_294 + fStack_284 * fStack_284;
    auVar18 = rsqrtps(auVar21,auVar21);
    fVar16 = auVar18._0_4_;
    fVar22 = auVar18._4_4_;
    fVar23 = auVar18._8_4_;
    fVar24 = auVar18._12_4_;
    fStack_2b0 = fVar16 * fStack_2b0;
    fStack_2ac = fVar22 * fStack_2ac;
    fStack_2a8 = fVar23 * fStack_2a8;
    fStack_2a4 = fVar24 * fStack_2a4;
    fStack_2a0 = fStack_2a0 * fVar16;
    fStack_29c = fStack_29c * fVar22;
    fStack_298 = fStack_298 * fVar23;
    fStack_294 = fStack_294 * fVar24;
    fStack_290 = fStack_290 * fVar16;
    fStack_28c = fStack_28c * fVar22;
    fStack_288 = fStack_288 * fVar23;
    fStack_284 = fStack_284 * fVar24;
    FUN_103500f0(pfVar10,&fStack_2b0,&fStack_310,*(undefined1 *)(param_1 + 0x209));
    auVar14._4_4_ = fStack_30c;
    auVar14._0_4_ = fStack_310;
    auVar14._8_4_ = fStack_308;
    auVar14._12_4_ = fStack_304;
    if (*(char *)(param_1 + 0x20e) == '\0') {
      auVar5._4_4_ = fStack_2fc;
      auVar5._0_4_ = fStack_300;
      auVar5._8_4_ = fStack_2f8;
      auVar5._12_4_ = fStack_2f4;
      auVar13 = maxps(auVar14,_DAT_104c99f0);
      auVar14 = maxps(auVar5,_DAT_104c99f0);
      auVar18 = _DAT_104c99f0;
    }
    else {
      auVar13 = maxps(auVar14,*pauVar12);
      auVar4._4_4_ = fStack_2fc;
      auVar4._0_4_ = fStack_300;
      auVar4._8_4_ = fStack_2f8;
      auVar4._12_4_ = fStack_2f4;
      auVar14 = maxps(auVar4,pauVar12[1]);
      auVar18 = pauVar12[2];
    }
    auVar6._4_4_ = fStack_2ec;
    auVar6._0_4_ = fStack_2f0;
    auVar6._8_4_ = fStack_2e8;
    auVar6._12_4_ = fStack_2e4;
    auVar18 = maxps(auVar6,auVar18);
    if (*(char *)(param_1 + 0x20f) == '\0') {
      auVar14 = minps(auVar14,_DAT_104c9a00);
      auVar15 = minps(auVar18,_DAT_104c9a00);
      auVar18 = _DAT_104c9a00;
    }
    else {
      auVar14 = minps(auVar14,pauVar12[1]);
      auVar15 = minps(auVar18,pauVar12[2]);
      auVar18 = *pauVar12;
    }
    pfVar10 = (float *)((int)pfVar10 + iStack_338);
    pauVar12 = (undefined1 (*) [16])(*pauVar12 + local_33c);
    auVar18 = minps(auVar13,auVar18);
    *local_318 = auVar18;
    local_318[1] = auVar14;
    local_318[2] = auVar15;
    local_318 = (undefined1 (*) [16])(*local_318 + local_340);
    iStack_344 = iStack_344 + -1;
  } while (iStack_344 != 0);
  return;
}



void __thiscall FUN_10315950(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_14;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_14 = *(int *)(param_1 + 0x30);
  if (local_14 < 0x40) {
    if (local_14 < 0) {
      local_14 = 0;
      goto LAB_1031597d;
    }
    if (local_14 < 0x40) goto LAB_1031597d;
  }
  local_14 = 0x3f;
LAB_1031597d:
  iVar2 = *(int *)(param_2 + 0x30) - *(int *)(param_1 + 0x38);
  iVar4 = *(int *)(param_1 + 0x34);
  if (iVar2 < *(int *)(param_1 + 0x34)) {
    iVar4 = iVar2;
  }
  if (0x40 - local_14 <= iVar4) {
    iVar4 = 0x40 - local_14;
  }
  if ((iVar4 != 0) && (iVar2 = *(int *)(param_2 + 0x88), iVar2 != 0)) {
    do {
      if ((*(int *)(*(int *)(iVar2 + 0x48) + 0x298) == *(int *)(param_1 + 0x2c)) &&
         (iVar5 = 0, 0 < iVar4)) {
        do {
          uVar3 = *(int *)(param_1 + 0x30) + iVar5;
          puVar1 = (undefined4 *)
                   (*(int *)(param_2 + 0xc4) +
                   (((int)(uVar3 + ((int)uVar3 >> 0x1f & 3U)) >> 2) * *(int *)(param_2 + 0x174) +
                   (uVar3 & 3)) * 4);
          local_8 = puVar1[4];
          local_4 = puVar1[8];
          local_c = *puVar1;
          FUN_1012f7e0(iVar5 + local_14,&local_c);
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar4);
      }
      iVar2 = *(int *)(iVar2 + 0x6c);
    } while (iVar2 != 0);
  }
  return;
}



void __thiscall FUN_10315a40(int param_1,int param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_48 [44];
  float fStack_1c;
  
  local_80 = *(undefined4 *)(param_1 + 0x38);
  local_84 = *(undefined4 *)(param_1 + 0x3c);
  if ((1 << ((byte)*(undefined4 *)(param_1 + 0x2c) & 0x1f) & 0x10080U) != 0) {
    if (*(float *)(param_1 + 0x38) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x38)) {
        local_80 = *(undefined4 *)(param_1 + 0x38);
      }
      else {
        local_80 = 0;
      }
    }
    else {
      local_80 = 0x3f800000;
    }
    if (*(float *)(param_1 + 0x3c) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x3c)) {
        local_84 = *(undefined4 *)(param_1 + 0x3c);
      }
      else {
        local_84 = 0;
      }
    }
    else {
      local_84 = 0x3f800000;
    }
  }
  iVar5 = *(int *)(param_2 + 0x60) + -1;
  iVar4 = *(int *)(param_1 + 0x40);
  if (iVar5 <= *(int *)(param_1 + 0x40)) {
    iVar4 = iVar5;
  }
  iVar3 = *(int *)(param_2 + 100);
  local_6c = *(float *)(iVar4 * 0x5c + iVar3);
  iVar4 = iVar4 * 0x5c + iVar3;
  local_68 = *(float *)(iVar4 + 4);
  local_64 = *(float *)(iVar4 + 8);
  if (*(int *)(param_1 + 0x44) < iVar5) {
    iVar5 = *(int *)(param_1 + 0x44);
  }
  pfVar1 = (float *)(iVar5 * 0x5c + iVar3);
  local_78 = *pfVar1;
  local_74 = pfVar1[1];
  local_70 = pfVar1[2];
  local_7c = SQRT((local_64 - local_70) * (local_64 - local_70) +
                  (local_68 - local_74) * (local_68 - local_74) +
                  (local_6c - local_78) * (local_6c - local_78));
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  local_60 = local_7c;
  if (*(char *)(param_1 + 0x48) != '\0') {
    local_78 = *pfVar1;
    local_74 = pfVar1[1];
    local_70 = pfVar1[2];
    if ((*(float *)(param_1 + 0xd0) != -1.0) && (*(float *)(param_1 + 0xd0) < local_7c)) {
      FUN_1034a2e0(&local_78);
      fVar2 = *(float *)(param_1 + 0xd0);
      local_78 = local_78 * fVar2 + local_6c;
      local_74 = local_74 * fVar2 + local_68;
      local_70 = local_70 * fVar2 + local_64;
    }
    (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x18))
              (&local_6c,&local_78,0x2004081,0,*(undefined4 *)(param_1 + 0xcc),local_48);
    if (fStack_1c != 1.0) {
      local_7c = *(float *)(param_1 + 0xd4) * local_60 * fStack_1c;
    }
  }
  uVar6 = 0;
  if (0 < *(int *)(param_2 + 0x30)) {
    do {
      fVar7 = (float10)FUN_10035840(local_7c,*(undefined4 *)(param_1 + 0x30),
                                    *(undefined4 *)(param_1 + 0x34),local_80,local_84);
      if (*(char *)(param_1 + 0xd8) != '\0') {
        fVar7 = fVar7 * (float10)*(float *)(*(int *)(param_2 + 0x11c + *(int *)(param_1 + 0x2c) * 4)
                                           + (((int)(uVar6 + ((int)uVar6 >> 0x1f & 3U)) >> 2) *
                                              *(int *)(param_2 + 0x1cc +
                                                      *(int *)(param_1 + 0x2c) * 4) + (uVar6 & 3)) *
                                             4);
      }
      pfVar1 = (float *)(*(int *)(param_2 + 0xc4 + *(int *)(param_1 + 0x2c) * 4) +
                        (((int)(uVar6 + ((int)uVar6 >> 0x1f & 3U)) >> 2) *
                         *(int *)(param_2 + 0x174 + *(int *)(param_1 + 0x2c) * 4) + (uVar6 & 3)) * 4
                        );
      uVar6 = uVar6 + 1;
      *pfVar1 = (float)((fVar7 - (float10)*pfVar1) * (float10)param_3 + (float10)*pfVar1);
    } while ((int)uVar6 < *(int *)(param_2 + 0x30));
  }
  return;
}



void __thiscall FUN_10315cf0(int param_1,int param_2,float param_3)

{
  float fVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  undefined4 local_98;
  undefined4 local_94;
  uint local_8c;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_48 [44];
  float fStack_1c;
  
  local_94 = *(undefined4 *)(param_1 + 0x38);
  local_98 = *(undefined4 *)(param_1 + 0x3c);
  if ((1 << ((byte)*(undefined4 *)(param_1 + 0x2c) & 0x1f) & 0x10080U) != 0) {
    if (*(float *)(param_1 + 0x38) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x38)) {
        local_94 = *(undefined4 *)(param_1 + 0x38);
      }
      else {
        local_94 = 0;
      }
    }
    else {
      local_94 = 0x3f800000;
    }
    if (*(float *)(param_1 + 0x3c) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x3c)) {
        local_98 = *(undefined4 *)(param_1 + 0x3c);
      }
      else {
        local_98 = 0;
      }
    }
    else {
      local_98 = 0x3f800000;
    }
  }
  iVar4 = *(int *)(param_2 + 0x60) + -1;
  iVar5 = *(int *)(param_1 + 0x40);
  if (iVar4 <= *(int *)(param_1 + 0x40)) {
    iVar5 = iVar4;
  }
  pfVar2 = (float *)(iVar5 * 0x5c + *(int *)(param_2 + 100));
  local_78 = *pfVar2;
  local_74 = pfVar2[1];
  local_70 = pfVar2[2];
  local_8c = 0;
  if (0 < *(int *)(param_2 + 0x30)) {
    do {
      iVar5 = (int)(local_8c + ((int)local_8c >> 0x1f & 3U)) >> 2;
      uVar3 = local_8c & 3;
      pfVar2 = (float *)(*(int *)(param_2 + 0xc4) + (*(int *)(param_2 + 0x174) * iVar5 + uVar3) * 4)
      ;
      local_6c = *pfVar2;
      local_68 = pfVar2[4];
      local_64 = pfVar2[8];
      fVar7 = SQRT((local_78 - local_6c) * (local_78 - local_6c) +
                   (local_70 - local_64) * (local_70 - local_64) +
                   (local_74 - local_68) * (local_74 - local_68));
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      if ((*(char *)(param_1 + 0xd9) == '\0') ||
         ((*(float *)(param_1 + 0x30) <= fVar7 && (fVar7 <= *(float *)(param_1 + 0x34))))) {
        local_60 = fVar7;
        if (*(char *)(param_1 + 0x48) != '\0') {
          local_84 = local_6c;
          local_80 = local_68;
          local_7c = local_64;
          if ((*(float *)(param_1 + 0xd0) != -1.0) && (*(float *)(param_1 + 0xd0) < fVar7)) {
            FUN_1034a2e0(&local_84);
            fVar1 = *(float *)(param_1 + 0xd0);
            local_84 = local_84 * fVar1 + local_78;
            local_80 = local_80 * fVar1 + local_74;
            local_7c = local_7c * fVar1 + local_70;
          }
          (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x18))
                    (&local_78,&local_84,0x2004081,0,*(undefined4 *)(param_1 + 0xcc),local_48);
          if (fStack_1c == 1.0) {
          }
          else {
            fVar7 = *(float *)(param_1 + 0xd4) * local_60 * fStack_1c;
          }
        }
        fVar6 = (float10)FUN_10035840(fVar7,*(undefined4 *)(param_1 + 0x30),
                                      *(undefined4 *)(param_1 + 0x34),local_94,local_98);
        if (*(char *)(param_1 + 0xd8) != '\0') {
          fVar6 = fVar6 * (float10)*(float *)(*(int *)(param_2 + 0x11c +
                                                      *(int *)(param_1 + 0x2c) * 4) +
                                             (*(int *)(param_2 + 0x1cc +
                                                      *(int *)(param_1 + 0x2c) * 4) * iVar5 + uVar3)
                                             * 4);
        }
        iVar4 = *(int *)(param_2 + 0xc4 + *(int *)(param_1 + 0x2c) * 4);
        iVar5 = *(int *)(param_2 + 0x174 + *(int *)(param_1 + 0x2c) * 4) * iVar5 + uVar3;
        pfVar2 = (float *)(iVar4 + iVar5 * 4);
        *pfVar2 = (float)((fVar6 - (float10)*(float *)(iVar4 + iVar5 * 4)) * (float10)param_3 +
                         (float10)*pfVar2);
      }
      local_8c = local_8c + 1;
    } while ((int)local_8c < *(int *)(param_2 + 0x30));
  }
  return;
}



void __thiscall FUN_10315ff0(int param_1,int param_2,float param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  char cVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  float local_70;
  float local_6c;
  uint local_64;
  float local_60;
  int local_5c;
  uint local_58;
  
  iVar19 = *(int *)(param_2 + 0x88);
  if (iVar19 != 0) {
    do {
      if ((*(int *)(*(int *)(iVar19 + 0x48) + 0x298) == *(int *)(param_1 + 0x2c)) &&
         (local_58 = 0, 0 < *(int *)(param_2 + 0x30))) {
        do {
          iVar17 = (int)(local_58 + ((int)local_58 >> 0x1f & 3U)) >> 2;
          pfVar1 = (float *)(*(int *)(param_2 + 0xc4) +
                            (*(int *)(param_2 + 0x174) * iVar17 + (local_58 & 3)) * 4);
          pfVar2 = (float *)(*(int *)(param_2 + 0xcc) +
                            (*(int *)(param_2 + 0x17c) * iVar17 + (local_58 & 3)) * 4);
          fVar4 = *pfVar2;
          fVar5 = pfVar2[4];
          fVar6 = pfVar2[8];
          fVar11 = *pfVar1 - fVar4;
          fVar12 = pfVar1[4] - fVar5;
          fVar13 = pfVar1[8] - fVar6;
          local_60 = *(float *)(param_1 + 0x34) * param_3;
          if (*(float *)(param_1 + 0x38) != 0.0) {
            local_60 = *(float *)(param_2 + 0x34) * *(float *)(param_1 + 0x38) *
                       SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11) * local_60;
          }
          if ((local_60 != 0.0) && (cVar16 = FUN_1030eb50(iVar19,param_4), cVar16 != '\0')) {
            local_6c = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x34);
            local_70 = *(float *)(param_2 + 0x24);
            cVar16 = FUN_1030eb30();
            if (cVar16 == '\0') {
              if (local_6c < *(float *)(param_1 + 0x3c)) {
                local_6c = *(float *)(param_1 + 0x3c);
              }
              fVar8 = *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x3c);
              if (fVar8 < local_70) {
                local_70 = fVar8;
              }
            }
            fVar8 = param_4[1];
            *param_4 = (local_70 - local_6c) * local_60 + *param_4;
            FUN_103639d0();
            local_5c = FUN_10362b70();
            param_4[1] = (float)((int)fVar8 + local_5c);
            if (local_5c != 0) {
              iVar17 = *(int *)(iVar19 + 0x50) - *(int *)(param_2 + 0x30);
              if (iVar17 < local_5c) {
                local_5c = iVar17;
              }
              if (local_5c != 0) {
                local_64 = *(uint *)(iVar19 + 0x30);
                fVar3 = (float)(local_64 + local_5c);
                fVar15 = 1.0 / (float)local_5c;
                *(int *)(iVar19 + 0x20) = (int)((int)fVar3 + 3 + ((int)fVar3 + 3 >> 0x1f & 3U)) >> 2
                ;
                *(float *)(iVar19 + 0x30) = fVar3;
                fVar14 = (local_70 - local_6c) * fVar15;
                fVar7 = local_6c + fVar14;
                fVar11 = fVar15 * fVar11;
                fVar12 = fVar12 * fVar15;
                fVar13 = fVar13 * fVar15;
                fVar4 = fVar11 + fVar4;
                fVar5 = fVar12 + fVar5;
                fVar6 = fVar13 + fVar6;
                if (fVar8 != fVar3) {
                  FUN_102eb5f0(fVar8,(int)fVar3 - (int)fVar8,0x105);
                }
                if (3 < (int)((int)fVar3 - local_64)) {
                  local_6c = (float)(local_64 + 1);
                  do {
                    iVar17 = (int)(local_64 + ((int)local_64 >> 0x1f & 3U)) >> 2;
                    uVar18 = local_64 & 3;
                    if (local_70 <= fVar7) {
                      fVar7 = local_70;
                    }
                    *(float *)(*(int *)(iVar19 + 0xe4) +
                              (*(int *)(iVar19 + 0x194) * iVar17 + uVar18) * 4) = fVar7;
                    pfVar1 = (float *)(*(int *)(iVar19 + 0xc4) +
                                      (*(int *)(iVar19 + 0x174) * iVar17 + uVar18) * 4);
                    iVar9 = *(int *)(iVar19 + 0x17c);
                    iVar10 = *(int *)(iVar19 + 0xcc);
                    *pfVar1 = fVar4;
                    pfVar1[4] = fVar5;
                    pfVar1[8] = fVar6;
                    if (*(char *)(param_1 + 0x30) == '\0') {
                      fVar8 = *pfVar1;
                    }
                    else {
                      fVar8 = *pfVar2;
                    }
                    *(float *)(iVar10 + (iVar9 * iVar17 + uVar18) * 4) = fVar8;
                    iVar17 = (int)((int)local_6c + ((int)local_6c >> 0x1f & 3U)) >> 2;
                    uVar18 = (uint)local_6c & 3;
                    fVar8 = fVar7 + fVar14;
                    if (local_70 <= fVar7 + fVar14) {
                      fVar8 = local_70;
                    }
                    *(float *)(*(int *)(iVar19 + 0xe4) +
                              (*(int *)(iVar19 + 0x194) * iVar17 + uVar18) * 4) = fVar8;
                    pfVar1 = (float *)(*(int *)(iVar19 + 0xc4) +
                                      (*(int *)(iVar19 + 0x174) * iVar17 + uVar18) * 4);
                    iVar9 = *(int *)(iVar19 + 0x17c);
                    iVar10 = *(int *)(iVar19 + 0xcc);
                    *pfVar1 = fVar4 + fVar11;
                    pfVar1[4] = fVar5 + fVar12;
                    pfVar1[8] = fVar6 + fVar13;
                    fVar4 = fVar4 + fVar11 + fVar11;
                    fVar5 = fVar5 + fVar12 + fVar12;
                    fVar6 = fVar6 + fVar13 + fVar13;
                    if (*(char *)(param_1 + 0x30) == '\0') {
                      fVar7 = *pfVar1;
                    }
                    else {
                      fVar7 = *pfVar2;
                    }
                    *(float *)(iVar10 + (iVar9 * iVar17 + uVar18) * 4) = fVar7;
                    iVar17 = (int)((int)local_6c + 1U + ((int)((int)local_6c + 1U) >> 0x1f & 3U)) >>
                             2;
                    uVar18 = (int)local_6c + 1U & 3;
                    fVar15 = fVar8 + fVar14;
                    if (local_70 <= fVar8 + fVar14) {
                      fVar15 = local_70;
                    }
                    *(float *)(*(int *)(iVar19 + 0xe4) +
                              (*(int *)(iVar19 + 0x194) * iVar17 + uVar18) * 4) = fVar15;
                    pfVar1 = (float *)(*(int *)(iVar19 + 0xc4) +
                                      (*(int *)(iVar19 + 0x174) * iVar17 + uVar18) * 4);
                    iVar9 = *(int *)(iVar19 + 0x17c);
                    iVar10 = *(int *)(iVar19 + 0xcc);
                    *pfVar1 = fVar4;
                    pfVar1[4] = fVar5;
                    pfVar1[8] = fVar6;
                    fVar4 = fVar4 + fVar11;
                    fVar5 = fVar5 + fVar12;
                    fVar6 = fVar6 + fVar13;
                    if (*(char *)(param_1 + 0x30) == '\0') {
                      fVar8 = *pfVar1;
                    }
                    else {
                      fVar8 = *pfVar2;
                    }
                    *(float *)(iVar10 + (iVar9 * iVar17 + uVar18) * 4) = fVar8;
                    iVar17 = (int)((int)local_6c + 2U + ((int)((int)local_6c + 2U) >> 0x1f & 3U)) >>
                             2;
                    uVar18 = (int)local_6c - 2U & 3;
                    fVar7 = fVar15 + fVar14;
                    if (local_70 <= fVar15 + fVar14) {
                      fVar7 = local_70;
                    }
                    *(float *)(*(int *)(iVar19 + 0xe4) +
                              (*(int *)(iVar19 + 0x194) * iVar17 + uVar18) * 4) = fVar7;
                    fVar7 = fVar7 + fVar14;
                    pfVar1 = (float *)(*(int *)(iVar19 + 0xc4) +
                                      (*(int *)(iVar19 + 0x174) * iVar17 + uVar18) * 4);
                    iVar9 = *(int *)(iVar19 + 0x17c);
                    iVar10 = *(int *)(iVar19 + 0xcc);
                    *pfVar1 = fVar4;
                    pfVar1[4] = fVar5;
                    pfVar1[8] = fVar6;
                    fVar4 = fVar4 + fVar11;
                    fVar5 = fVar5 + fVar12;
                    fVar6 = fVar6 + fVar13;
                    if (*(char *)(param_1 + 0x30) == '\0') {
                      fVar8 = *pfVar1;
                    }
                    else {
                      fVar8 = *pfVar2;
                    }
                    *(float *)(iVar10 + (iVar9 * iVar17 + uVar18) * 4) = fVar8;
                    local_6c = (float)((int)local_6c + 4);
                    local_64 = local_64 + 4;
                  } while ((int)local_64 < (int)fVar3 + -3);
                }
                if ((int)local_64 < (int)fVar3) {
                  do {
                    iVar17 = (int)(local_64 + ((int)local_64 >> 0x1f & 3U)) >> 2;
                    uVar18 = local_64 & 3;
                    if (local_70 <= fVar7) {
                      fVar7 = local_70;
                    }
                    *(float *)(*(int *)(iVar19 + 0xe4) +
                              (*(int *)(iVar19 + 0x194) * iVar17 + uVar18) * 4) = fVar7;
                    fVar7 = fVar7 + fVar14;
                    pfVar1 = (float *)(*(int *)(iVar19 + 0xc4) +
                                      (*(int *)(iVar19 + 0x174) * iVar17 + uVar18) * 4);
                    iVar9 = *(int *)(iVar19 + 0x17c);
                    iVar10 = *(int *)(iVar19 + 0xcc);
                    *pfVar1 = fVar4;
                    pfVar1[4] = fVar5;
                    pfVar1[8] = fVar6;
                    fVar4 = fVar4 + fVar11;
                    fVar5 = fVar5 + fVar12;
                    fVar6 = fVar6 + fVar13;
                    if (*(char *)(param_1 + 0x30) == '\0') {
                      fVar8 = *pfVar1;
                    }
                    else {
                      fVar8 = *pfVar2;
                    }
                    *(float *)(iVar10 + (iVar9 * iVar17 + uVar18) * 4) = fVar8;
                    local_64 = local_64 + 1;
                  } while ((int)local_64 < (int)fVar3);
                }
              }
            }
          }
          local_58 = local_58 + 1;
        } while ((int)local_58 < *(int *)(param_2 + 0x30));
      }
      iVar19 = *(int *)(iVar19 + 0x6c);
    } while (iVar19 != 0);
  }
  return;
}



void __thiscall FUN_10316670(int param_1,int param_2,float param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  float *pfVar15;
  uint local_a0;
  float local_98;
  float local_94;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50 [4];
  float local_40;
  float local_3c;
  undefined1 local_38 [52];
  
  FUN_102eb170(*(undefined4 *)(param_1 + 0x2c));
  iVar10 = *(int *)(param_2 + 0x60) + -1;
  iVar11 = *(int *)(param_1 + 0x2c);
  if (iVar10 <= *(int *)(param_1 + 0x2c)) {
    iVar11 = iVar10;
  }
  iVar11 = iVar11 * 0x5c + 0x44 + *(int *)(param_2 + 100);
  iVar10 = *(int *)(iVar11 + 8);
  if ((iVar10 != 0) && (*(int *)(iVar11 + 0xc) == iVar10)) {
    local_94 = *(float *)(param_1 + 0x34);
    if (local_94 <= 0.0) {
      local_94 = 1e+20;
    }
    local_98 = 0.0;
    if (*(float *)(param_1 + 0x30) < *(float *)(param_1 + 0x34)) {
      local_98 = 1.0 / (*(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x30));
    }
    local_a0 = 0;
    if (0 < *(int *)(param_2 + 0x30)) {
      do {
        iVar11 = (int)(local_a0 + ((int)local_a0 >> 0x1f & 3U)) >> 2;
        uVar13 = local_a0 & 3;
        pfVar1 = (float *)(*(int *)(param_2 + 0xc4) +
                          (*(int *)(param_2 + 0x174) * iVar11 + uVar13) * 4);
        pfVar2 = (float *)(*(int *)(param_2 + 0xcc) +
                          (*(int *)(param_2 + 0x17c) * iVar11 + uVar13) * 4);
        pfVar3 = (float *)(*(int *)(param_2 + 0x100) +
                          (*(int *)(param_2 + 0x1b0) * iVar11 + uVar13) * 4);
        fVar5 = *(float *)(param_2 + 0x24) -
                *(float *)(*(int *)(param_2 + 0xe4) +
                          (*(int *)(param_2 + 0x194) * iVar11 + uVar13) * 4);
        if (fVar5 < local_94) {
          iVar10 = *(int *)(*(int *)(param_2 + 0xfc) +
                           (*(int *)(param_2 + 0x1ac) * iVar11 + uVar13) * 4);
          iVar12 = *(int *)(param_1 + 0x2c);
          iVar11 = *(int *)(param_2 + 0x60) + -1;
          iVar14 = iVar11;
          if (iVar12 < iVar11) {
            iVar14 = iVar12;
          }
          iVar4 = *(int *)(param_2 + 100);
          if (iVar10 < *(int *)(iVar14 * 0x5c + 0x4c + iVar4)) {
            iVar14 = iVar11;
            if (iVar12 < iVar11) {
              iVar14 = iVar12;
            }
            if (iVar10 < *(int *)(iVar14 * 0x5c + 0x50 + iVar4)) {
              if (iVar11 <= iVar12) {
                iVar12 = iVar11;
              }
              pfVar9 = (float *)(*(int *)(iVar12 * 0x5c + 0x54 + iVar4) + iVar10 * 0x48);
              local_80 = (pfVar9[3] - *pfVar9) * *pfVar3 + *pfVar9;
              local_7c = (pfVar9[4] - pfVar9[1]) * pfVar3[4] + pfVar9[1];
              local_78 = (pfVar9[5] - pfVar9[2]) * pfVar3[8] + pfVar9[2];
              FUN_1034a440(&local_80,pfVar9 + 6,&local_74);
              iVar12 = *(int *)(param_2 + 0x60) + -1;
              iVar11 = *(int *)(param_1 + 0x2c);
              if (iVar12 <= *(int *)(param_1 + 0x2c)) {
                iVar11 = iVar12;
              }
              pfVar9 = (float *)(*(int *)(iVar11 * 0x5c + 0x58 + *(int *)(param_2 + 100)) +
                                iVar10 * 0x48);
              pfVar15 = local_50;
              for (iVar12 = 0x12; iVar12 != 0; iVar12 = iVar12 + -1) {
                *pfVar15 = *pfVar9;
                pfVar9 = pfVar9 + 1;
                pfVar15 = pfVar15 + 1;
              }
              local_5c = (local_50[3] - local_50[0]) * *pfVar3 + local_50[0];
              local_58 = (local_40 - local_50[1]) * pfVar3[4] + local_50[1];
              local_54 = (local_3c - local_50[2]) * pfVar3[8] + local_50[2];
              FUN_1034a440(&local_5c,local_38,&local_68);
              fVar6 = local_74 - local_68;
              fVar7 = local_70 - local_64;
              fVar8 = local_6c - local_60;
              if (*(float *)(param_1 + 0x30) < fVar5) {
                fVar5 = (1.0 - (fVar5 - *(float *)(param_1 + 0x30)) * local_98) * param_3;
                fVar6 = fVar6 * fVar5;
                fVar7 = fVar7 * fVar5;
                fVar8 = fVar5 * fVar8;
              }
              *pfVar1 = fVar6 + *pfVar1;
              pfVar1[4] = pfVar1[4] + fVar7;
              pfVar1[8] = pfVar1[8] + fVar8;
              *pfVar2 = fVar6 + *pfVar2;
              pfVar2[4] = pfVar2[4] + fVar7;
              pfVar2[8] = fVar8 + pfVar2[8];
            }
          }
        }
        local_a0 = local_a0 + 1;
      } while ((int)local_a0 < *(int *)(param_2 + 0x30));
    }
  }
  return;
}



void __thiscall FUN_10316980(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  int iVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar18;
  float fVar19;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar20;
  float *local_48;
  
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_1 + 0x38);
  fVar3 = *(float *)(param_1 + 0x34);
  uVar4 = *(uint *)(param_2 + 0x174);
  local_48 = *(float **)(param_2 + 0xc4);
  auVar16._0_4_ = fVar2 * fVar2;
  auVar16._4_4_ = fVar2 * fVar2;
  auVar16._8_4_ = fVar2 * fVar2;
  auVar16._12_4_ = fVar2 * fVar2;
  fVar11 = fVar3 * fVar3 + fVar1 * fVar1 + auVar16._0_4_;
  fVar12 = fVar3 * fVar3 + fVar1 * fVar1 + auVar16._4_4_;
  fVar13 = fVar3 * fVar3 + fVar1 * fVar1 + auVar16._8_4_;
  fVar14 = fVar3 * fVar3 + fVar1 * fVar1 + auVar16._12_4_;
  auVar17._4_4_ = fVar12;
  auVar17._0_4_ = fVar11;
  auVar17._8_4_ = fVar13;
  auVar17._12_4_ = fVar14;
  auVar17 = rsqrtps(auVar16,auVar17);
  fVar15 = auVar17._0_4_;
  fVar18 = auVar17._4_4_;
  fVar19 = auVar17._8_4_;
  fVar20 = auVar17._12_4_;
  fVar11 = (3.0 - fVar15 * fVar15 * fVar11) * fVar15 * 0.5;
  fVar12 = (3.0 - fVar18 * fVar18 * fVar12) * fVar18 * 0.5;
  fVar13 = (3.0 - fVar19 * fVar19 * fVar13) * fVar19 * 0.5;
  fVar14 = (3.0 - fVar20 * fVar20 * fVar14) * fVar20 * 0.5;
  iVar6 = *(int *)(param_2 + 0x20) * 4;
  iVar10 = *(int *)(param_2 + 0x60) + -1;
  iVar8 = *(int *)(param_1 + 0x2c);
  if (iVar10 <= *(int *)(param_1 + 0x2c)) {
    iVar8 = iVar10;
  }
  fVar15 = *(float *)(param_1 + 0x3c);
  pfVar7 = (float *)(iVar8 * 0x5c + *(int *)(param_2 + 100));
  fVar18 = *pfVar7;
  fVar19 = pfVar7[1];
  fVar20 = pfVar7[2];
  if (0 < iVar6) {
    iVar8 = 2;
    do {
      auVar5._4_4_ = (local_48[5] - (fVar19 - fVar3 * fVar12 * fVar15)) * fVar3 * fVar12 +
                     (local_48[1] - (fVar18 - fVar12 * fVar1 * fVar15)) * fVar12 * fVar1 +
                     (local_48[9] - (fVar20 - fVar2 * fVar12 * fVar15)) * fVar2 * fVar12;
      auVar5._0_4_ = (local_48[4] - (fVar19 - fVar3 * fVar11 * fVar15)) * fVar3 * fVar11 +
                     (*local_48 - (fVar18 - fVar11 * fVar1 * fVar15)) * fVar11 * fVar1 +
                     (local_48[8] - (fVar20 - fVar2 * fVar11 * fVar15)) * fVar2 * fVar11;
      auVar5._8_4_ = (local_48[6] - (fVar19 - fVar3 * fVar13 * fVar15)) * fVar3 * fVar13 +
                     (local_48[2] - (fVar18 - fVar13 * fVar1 * fVar15)) * fVar13 * fVar1 +
                     (local_48[10] - (fVar20 - fVar2 * fVar13 * fVar15)) * fVar2 * fVar13;
      auVar5._12_4_ =
           (local_48[7] - (fVar19 - fVar3 * fVar14 * fVar15)) * fVar3 * fVar14 +
           (local_48[3] - (fVar18 - fVar14 * fVar1 * fVar15)) * fVar14 * fVar1 +
           (local_48[0xb] - (fVar20 - fVar2 * fVar14 * fVar15)) * fVar2 * fVar14;
      uVar9 = movmskps(local_48,auVar5);
      if (uVar9 != 0) {
        if ((uVar9 & 1) != 0) {
          *(int *)(*(int *)(param_2 + 0x284) + *(int *)(param_2 + 0x280) * 4) = iVar8 + -2;
          *(int *)(param_2 + 0x280) = *(int *)(param_2 + 0x280) + 1;
        }
        if ((uVar9 & 2) != 0) {
          *(int *)(*(int *)(param_2 + 0x284) + *(int *)(param_2 + 0x280) * 4) = iVar8 + -1;
          *(int *)(param_2 + 0x280) = *(int *)(param_2 + 0x280) + 1;
        }
        if ((uVar9 & 4) != 0) {
          *(int *)(*(int *)(param_2 + 0x284) + *(int *)(param_2 + 0x280) * 4) = iVar8;
          *(int *)(param_2 + 0x280) = *(int *)(param_2 + 0x280) + 1;
        }
        if ((uVar9 & 8) != 0) {
          *(int *)(*(int *)(param_2 + 0x284) + *(int *)(param_2 + 0x280) * 4) = iVar8 + 1;
          *(int *)(param_2 + 0x280) = *(int *)(param_2 + 0x280) + 1;
        }
      }
      local_48 = local_48 + (uVar4 / 0xc) * 0xc;
      iVar10 = iVar8 + 2;
      iVar8 = iVar8 + 4;
    } while (iVar10 < iVar6);
  }
  return;
}



void __thiscall FUN_10316ba0(int param_1,int param_2,undefined4 param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  undefined1 auVar13 [16];
  uint local_44;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 local_20 [16];
  
  local_2c = 0.0;
  local_34 = DAT_105ebd10;
  local_38 = DAT_105ebd0c;
  local_30 = DAT_105ebd14;
  local_44 = 0;
  if (0 < *(int *)(param_2 + 0x30)) {
    do {
      iVar11 = (int)(local_44 + ((int)local_44 >> 0x1f & 3U)) >> 2;
      pfVar1 = (float *)(*(int *)(param_2 + 0xc4) +
                        (*(int *)(param_2 + 0x174) * iVar11 + (local_44 & 3)) * 4);
      pfVar2 = (float *)(*(int *)(param_2 + 0xcc) +
                        (*(int *)(param_2 + 0x17c) * iVar11 + (local_44 & 3)) * 4);
      fVar3 = pfVar2[4];
      fVar4 = pfVar2[8];
      fVar8 = 1.0 / *(float *)(param_2 + 0x34);
      fVar6 = fVar8 * (*pfVar1 - *pfVar2);
      fVar9 = (pfVar1[4] - fVar3) * fVar8;
      fVar8 = fVar8 * (pfVar1[8] - fVar4);
      local_38 = fVar6 + local_38;
      local_34 = local_34 + fVar9;
      local_30 = local_30 + fVar8;
      fVar5 = fVar6 * fVar6 + fVar9 * fVar9 + fVar8 * fVar8;
      fVar12 = SQRT(fVar5);
      local_2c = fVar12 + local_2c;
      if (((*param_4 != DAT_105ebd0c) || (param_4[1] != DAT_105ebd10)) ||
         (param_4[2] != DAT_105ebd14)) {
        fVar5 = fVar5 + 1.1920929e-07;
        auVar13 = rsqrtss(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
        local_20._0_4_ = auVar13._0_4_;
        fVar10 = (float)local_20._0_4_ * 0.5 *
                 (3.0 - (float)local_20._0_4_ * fVar5 * (float)local_20._0_4_);
        fVar5 = *(float *)(param_1 + 0x2c);
        fVar7 = (*param_4 - fVar6 * fVar10) * fVar5 + fVar6 * fVar10;
        fVar9 = (param_4[1] - fVar9 * fVar10) * fVar5 + fVar9 * fVar10;
        fVar8 = (param_4[2] - fVar10 * fVar8) * fVar5 + fVar10 * fVar8;
        fVar6 = fVar7 * fVar7 + fVar9 * fVar9 + fVar8 * fVar8 + 1.1920929e-07;
        auVar13 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
        local_20._0_4_ = auVar13._0_4_;
        fVar5 = (float)local_20._0_4_ * 0.5 *
                (3.0 - (float)local_20._0_4_ * fVar6 * (float)local_20._0_4_);
        fVar12 = (param_4[3] - fVar12) * *(float *)(param_1 + 0x30) + fVar12;
        fVar6 = *(float *)(param_2 + 0x34);
        *pfVar1 = *pfVar2 + fVar6 * fVar12 * fVar7 * fVar5;
        pfVar1[4] = fVar9 * fVar5 * fVar12 * fVar6 + fVar3;
        pfVar1[8] = fVar6 * fVar5 * fVar8 * fVar12 + fVar4;
      }
      local_44 = local_44 + 1;
    } while ((int)local_44 < *(int *)(param_2 + 0x30));
  }
  fVar3 = local_38 * local_38 + local_34 * local_34 + local_30 * local_30 + 1.1920929e-07;
  local_20 = rsqrtss(ZEXT416((uint)fVar3),ZEXT416((uint)fVar3));
  fVar3 = (float)local_20._0_4_ * 0.5 *
          (3.0 - (float)local_20._0_4_ * fVar3 * (float)local_20._0_4_);
  *param_4 = local_38 * fVar3;
  param_4[1] = local_34 * fVar3;
  param_4[2] = fVar3 * local_30;
  local_2c = (1.0 / (float)*(int *)(param_2 + 0x30)) * local_2c;
  param_4[3] = local_2c;
  if (*(int *)(param_1 + 0x34) == -1) {
    return;
  }
  local_28 = local_2c;
  local_24 = local_2c;
  FUN_1012f7e0(*(int *)(param_1 + 0x34),&local_2c);
  FUN_1012f990(*(undefined4 *)(param_1 + 0x34),param_4);
  return;
}



void __thiscall FUN_10316e90(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined1 auVar12 [16];
  float local_20;
  
  fVar4 = *(float *)(param_1 + 0x2c);
  uVar7 = 0;
  if (0 < *(int *)(param_2 + 0x30)) {
    do {
      iVar5 = (int)(uVar7 + ((int)uVar7 >> 0x1f & 3U)) >> 2;
      uVar6 = uVar7 & 3;
      pfVar1 = (float *)(*(int *)(param_2 + 0xc4) + (*(int *)(param_2 + 0x174) * iVar5 + uVar6) * 4)
      ;
      pfVar2 = (float *)(*(int *)(param_2 + 0xcc) + (*(int *)(param_2 + 0x17c) * iVar5 + uVar6) * 4)
      ;
      pfVar3 = (float *)(*(int *)(param_2 + 0xd4) + (*(int *)(param_2 + 0x184) * iVar5 + uVar6) * 4)
      ;
      uVar7 = uVar7 + 1;
      fVar8 = (float10)*pfVar1 - (float10)*pfVar2;
      fVar11 = (float10)pfVar1[4] - (float10)pfVar2[4];
      fVar9 = fVar8 * fVar8 + fVar11 * fVar11 + (float10)1.1920929e-07;
      auVar12 = ZEXT416((uint)(float)fVar9);
      auVar12 = rsqrtss(auVar12,auVar12);
      local_20 = auVar12._0_4_;
      fVar10 = (float10)local_20;
      fVar10 = fVar10 * (float10)0.5 * ((float10)3.0 - fVar10 * fVar9 * fVar10);
      fVar9 = (float10)*pfVar3;
      fVar8 = (float10)fpatan(fVar10 * fVar11,fVar10 * fVar8);
      *pfVar3 = (float)(((-((fVar8 + (float10)3.141592653589793) * (float10)57.29577951308232) *
                          (float10)0.017453292519943295 + (float10)(fVar4 * 0.017453292)) - fVar9) *
                        (float10)*(float *)(param_1 + 0x30) + fVar9);
    } while ((int)uVar7 < *(int *)(param_2 + 0x30));
  }
  return;
}



void __thiscall FUN_10316fc0(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float10 fVar9;
  undefined1 auVar10 [16];
  uint local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  float local_1a0;
  undefined1 local_190 [48];
  float local_160;
  float local_150;
  float local_140;
  undefined1 local_d0 [48];
  float local_a0;
  float local_90;
  float local_80;
  
  local_1bc = *(undefined4 *)(param_1 + 0x40);
  local_1b8 = *(undefined4 *)(param_1 + 0x44);
  if ((1 << ((byte)*(undefined4 *)(param_1 + 0x34) & 0x1f) & 0x10080U) != 0) {
    local_1b8 = 0x3f800000;
    if (*(float *)(param_1 + 0x40) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x40)) {
        local_1bc = *(undefined4 *)(param_1 + 0x40);
      }
      else {
        local_1bc = 0;
      }
    }
    else {
      local_1bc = 0x3f800000;
    }
    if ((*(float *)(param_1 + 0x44) <= 1.0) && (local_1b8 = 0, 0.0 <= *(float *)(param_1 + 0x44))) {
      local_1b8 = *(undefined4 *)(param_1 + 0x44);
    }
  }
  FUN_102ea2e0(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_2 + 0x24),local_d0);
  FUN_102ea2e0(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_2 + 0x24),local_190);
  fVar3 = local_160 * local_a0 + local_150 * local_90 + local_140 * local_80;
  if ((((*(char *)(param_1 + 0x4a) != '\0') && (*(char *)(param_1 + 0x48) == '\0')) &&
      ((fVar3 < *(float *)(param_1 + 0x38) || (*(float *)(param_1 + 0x3c) < fVar3)))) ||
     (local_1c0 = 0, *(int *)(param_2 + 0x30) < 1)) {
    return;
  }
  do {
    if (*(char *)(param_1 + 0x48) == '\0') {
LAB_103171db:
      pfVar1 = (float *)(*(int *)(param_2 + 0xc4 + *(int *)(param_1 + 0x34) * 4) +
                        (((int)(local_1c0 + ((int)local_1c0 >> 0x1f & 3U)) >> 2) *
                         *(int *)(param_2 + 0x174 + *(int *)(param_1 + 0x34) * 4) + (local_1c0 & 3))
                        * 4);
      fVar9 = (float10)FUN_10035840(fVar3,*(undefined4 *)(param_1 + 0x38),
                                    *(undefined4 *)(param_1 + 0x3c),local_1bc,local_1b8);
      if (*(char *)(param_1 + 0x49) != '\0') {
        fVar9 = fVar9 * (float10)*pfVar1;
      }
      if ((1 << ((byte)*(undefined4 *)(param_1 + 0x34) & 0x1f) & 0x4800U) == 0) {
        *pfVar1 = (float)fVar9;
      }
      else {
        iVar8 = FUN_10362b70();
        *pfVar1 = (float)iVar8;
      }
    }
    else {
      iVar8 = (int)(local_1c0 + ((int)local_1c0 >> 0x1f & 3U)) >> 2;
      pfVar1 = (float *)(*(int *)(param_2 + 0xc4) +
                        (*(int *)(param_2 + 0x174) * iVar8 + (local_1c0 & 3)) * 4);
      pfVar2 = (float *)(*(int *)(param_2 + 0xcc) +
                        (*(int *)(param_2 + 0x17c) * iVar8 + (local_1c0 & 3)) * 4);
      fVar4 = *pfVar1 - *pfVar2;
      fVar7 = pfVar1[4] - pfVar2[4];
      fVar6 = pfVar1[8] - pfVar2[8];
      fVar5 = fVar4 * fVar4 + fVar7 * fVar7 + fVar6 * fVar6 + 1.1920929e-07;
      auVar10 = rsqrtss(ZEXT416((uint)fVar5),ZEXT416((uint)fVar5));
      local_1a0 = auVar10._0_4_;
      fVar5 = local_1a0 * 0.5 * (3.0 - local_1a0 * fVar5 * local_1a0);
      fVar4 = local_140 * fVar5 * fVar6 + local_150 * fVar7 * fVar5 + local_160 * fVar4 * fVar5;
      if ((*(char *)(param_1 + 0x4a) == '\0') ||
         ((*(float *)(param_1 + 0x38) <= fVar4 && (fVar4 <= *(float *)(param_1 + 0x3c)))))
      goto LAB_103171db;
    }
    local_1c0 = local_1c0 + 1;
    if (*(int *)(param_2 + 0x30) <= (int)local_1c0) {
      return;
    }
  } while( true );
}



void __thiscall FUN_10317290(int param_1,int param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_c [3];
  
  local_18 = *(undefined4 *)(param_1 + 0x40);
  local_1c = *(undefined4 *)(param_1 + 0x44);
  if ((1 << ((byte)*(undefined4 *)(param_1 + 0x30) & 0x1f) & 0x10080U) != 0) {
    local_1c = 0x3f800000;
    if (*(float *)(param_1 + 0x40) <= 1.0) {
      if (0.0 <= *(float *)(param_1 + 0x40)) {
        local_18 = *(undefined4 *)(param_1 + 0x40);
      }
      else {
        local_18 = 0;
      }
    }
    else {
      local_18 = 0x3f800000;
    }
    if ((*(float *)(param_1 + 0x44) <= 1.0) && (local_1c = 0, 0.0 <= *(float *)(param_1 + 0x44))) {
      local_1c = *(undefined4 *)(param_1 + 0x44);
    }
  }
  iVar5 = *(int *)(param_2 + 0x60) + -1;
  iVar6 = *(int *)(param_1 + 0x2c);
  if (iVar5 <= *(int *)(param_1 + 0x2c)) {
    iVar6 = iVar5;
  }
  puVar4 = (undefined4 *)(iVar6 * 0x5c + *(int *)(param_2 + 100));
  uVar7 = 0;
  local_c[0] = *puVar4;
  local_c[1] = puVar4[1];
  local_c[2] = puVar4[2];
  uVar2 = local_c[*(int *)(param_1 + 0x34)];
  if (0 < *(int *)(param_2 + 0x30)) {
    do {
      iVar6 = (int)(uVar7 + ((int)uVar7 >> 0x1f & 3U)) >> 2;
      fVar3 = *(float *)(*(int *)(param_2 + 0xe4) +
                        (*(int *)(param_2 + 0x194) * iVar6 + (uVar7 & 3)) * 4);
      if ((((*(float *)(param_1 + 0x48) <= fVar3) && (fVar3 < *(float *)(param_1 + 0x4c))) ||
          (*(float *)(param_1 + 0x48) == -1.0)) || (*(float *)(param_1 + 0x4c) == -1.0)) {
        iVar5 = *(int *)(param_1 + 0x30);
        pfVar1 = (float *)(*(int *)(param_2 + 0xc4 + iVar5 * 4) +
                          (*(int *)(param_2 + 0x174 + iVar5 * 4) * iVar6 + (uVar7 & 3)) * 4);
        fVar8 = (float10)FUN_10035840(uVar2,*(undefined4 *)(param_1 + 0x38),
                                      *(undefined4 *)(param_1 + 0x3c),local_18,local_1c);
        if (*(char *)(param_1 + 0x50) != '\0') {
          fVar8 = fVar8 * (float10)*pfVar1;
        }
        if ((1 << ((byte)iVar5 & 0x1f) & 0x4800U) == 0) {
          *pfVar1 = (float)fVar8;
        }
        else {
          iVar6 = FUN_10362b70();
          *pfVar1 = (float)iVar6;
        }
      }
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < *(int *)(param_2 + 0x30));
  }
  return;
}



void __thiscall FUN_10317460(int param_1,int param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [12];
  undefined1 local_44 [12];
  undefined1 local_38 [56];
  
  if (*param_4 <= *(float *)(param_2 + 0x24)) {
    local_74 = *(float *)(param_1 + 0x40);
    local_70 = *(float *)(param_1 + 0x44);
    local_6c = *(float *)(param_1 + 0x48);
    if (((*(float *)(param_1 + 0x40) == DAT_105ebd0c) &&
        (*(float *)(param_1 + 0x44) == DAT_105ebd10)) &&
       (*(float *)(param_1 + 0x48) == DAT_105ebd14)) {
      FUN_102ea190(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_2 + 0x24),&local_74,
                   local_44,local_50);
    }
    iVar4 = *(int *)(param_2 + 0x60) + -1;
    iVar2 = *(int *)(param_1 + 0x30);
    if (iVar4 <= *(int *)(param_1 + 0x30)) {
      iVar2 = iVar4;
    }
    fVar1 = *(float *)(param_1 + 0x3c);
    pfVar3 = (float *)(iVar2 * 0x5c + *(int *)(param_2 + 100));
    local_68 = *pfVar3;
    local_64 = pfVar3[1];
    local_5c = local_68 + local_74 * fVar1;
    local_60 = pfVar3[2];
    local_58 = local_70 * fVar1 + local_64;
    local_54 = local_6c * fVar1 + local_60;
    (**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x18))
              (&local_68,&local_5c,0xffffffff,0,*(undefined4 *)(param_1 + 0x34),local_38);
    FUN_1012f7e0(*(undefined4 *)(param_1 + 0x2c),local_44);
    FUN_1012f990(*(undefined4 *)(param_1 + 0x2c),local_38);
    *param_4 = *(float *)(param_1 + 0x38) + *(float *)(param_2 + 0x24);
  }
  return;
}



uint __fastcall FUN_10317b00(int *param_1)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = (**(code **)(*param_1 + 0x80))();
  bVar2 = (**(code **)(*param_1 + 0x7c))();
  return 1 << (bVar2 & 0x1f) | 1 << (bVar1 & 0x1f) | 0x100;
}



void __fastcall FUN_10317cf0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar4;
  float fVar5;
  undefined1 auVar3 [16];
  float fVar6;
  
  if (*(float *)(param_1 + 0x38) == 0.0) {
    fVar1 = 0.5;
  }
  else {
    fVar1 = *(float *)(param_1 + 0x38);
  }
  auVar3._4_4_ = fVar1;
  auVar3._0_4_ = fVar1;
  auVar3._8_4_ = fVar1;
  auVar3._12_4_ = fVar1;
  auVar3 = rcpps(ZEXT416((uint)fVar1),auVar3);
  fVar2 = auVar3._0_4_;
  fVar4 = auVar3._4_4_;
  fVar5 = auVar3._8_4_;
  fVar6 = auVar3._12_4_;
  *(float *)(param_1 + 0x40) = ((fVar2 + fVar2) - fVar2 * fVar2 * fVar1) - 2.0;
  *(float *)(param_1 + 0x44) = ((fVar4 + fVar4) - fVar4 * fVar4 * fVar1) - 2.0;
  *(float *)(param_1 + 0x48) = ((fVar5 + fVar5) - fVar5 * fVar5 * fVar1) - 2.0;
  *(float *)(param_1 + 0x4c) = ((fVar6 + fVar6) - fVar6 * fVar6 * fVar1) - 2.0;
  if ((*(float *)(param_1 + 0x2c) == 0.0) && (*(float *)(param_1 + 0x30) == 0.0)) {
    *(undefined4 *)(param_1 + 0x30) = 0x34000000;
    *(undefined4 *)(param_1 + 0x2c) = 0x34000000;
    return;
  }
  return;
}



ulonglong FUN_10317f10(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar1 = __allshl();
  uVar2 = __allshl();
  uVar3 = __allshl();
  uVar4 = __allshl();
  return uVar1 | uVar2 | uVar3 | uVar4;
}



longlong __fastcall FUN_103182d0(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar1 = __allshl();
  uVar2 = __allshl();
  uVar3 = __allshl();
  uVar4 = __allshl();
  uVar4 = uVar1 | uVar2 | uVar3 | uVar4;
  if (*(char *)(param_1 + 0x2c) == '\0') {
    uVar5 = __allshl();
    return CONCAT44((uint)((ulonglong)uVar5 >> 0x20) | (int)uVar4 >> 0x1f,(uint)uVar5 | uVar4);
  }
  return (longlong)(int)uVar4;
}



ulonglong FUN_103183c0(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = __allshl();
  uVar2 = __allshl();
  return uVar1 | uVar2;
}



undefined8 FUN_10318490(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = __allshl();
  lVar2 = __allshl();
  return CONCAT44((uint)((ulonglong)(lVar1 + -1) >> 0x20) & ~(uint)((ulonglong)(lVar2 + -1) >> 0x20)
                  ,(uint)(lVar1 + -1) & ~(uint)(lVar2 + -1));
}



ulonglong FUN_10318580(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = __allshl();
  uVar2 = __allshl();
  return uVar1 | uVar2;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __thiscall FUN_103186a0(int param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  size_t _Size;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  char cVar20;
  undefined4 *puVar21;
  float *pfVar22;
  float *pfVar23;
  int iVar24;
  float *pfVar25;
  int iVar26;
  float10 fVar27;
  float10 fVar28;
  float fVar29;
  int local_eb88;
  int local_eb84;
  float local_eb7c;
  float fStack_eb78;
  int local_eb74;
  int local_eb70;
  float *local_eb6c;
  uint local_eb68;
  float local_eb64;
  undefined4 local_eb60;
  undefined4 local_eb5c;
  uint local_eb54;
  float local_eb50;
  float fStack_eb4c;
  float fStack_eb48;
  float fStack_eb44;
  char acStack_eb40 [104];
  char acStack_ead8 [104];
  float local_ea70;
  float fStack_ea6c;
  float fStack_ea68;
  float fStack_ea64;
  undefined4 local_ea60;
  undefined4 uStack_ea5c;
  undefined4 uStack_ea58;
  undefined4 uStack_ea54;
  undefined4 local_ea50;
  undefined4 uStack_ea4c;
  undefined4 uStack_ea48;
  undefined4 uStack_ea44;
  undefined4 uStack_14;
  
  uStack_14 = 0x103186b0;
  fVar27 = (float10)*(float *)(param_1 + 0x38);
  local_eb68 = *(uint *)(param_2 + 0x174) / 0xc;
  local_eb54 = *(uint *)(param_2 + 0x17c) / 0xc;
  local_eb6c = *(float **)(param_2 + 0xc4);
  pfVar25 = *(float **)(param_2 + 0xcc);
  if (fVar27 < (float10)0) {
    fVar27 = (float10)0;
  }
  local_eb64 = *(float *)(param_1 + 0x2c);
  local_eb60 = *(undefined4 *)(param_1 + 0x30);
  fVar27 = (float10)log2((float10)1 - fVar27);
  local_eb5c = *(undefined4 *)(param_1 + 0x34);
  iVar26 = *(int *)(*(int *)(param_2 + 0x48) + 0x35c);
  local_eb84 = 0;
  fVar28 = (float10)1.4426950408889634 *
           (float10)0.6931471805599453 * fVar27 * (float10)*(float *)(param_2 + 0x34) *
           (float10)29.999998;
  fVar27 = ROUND(fVar28);
  fVar28 = (float10)f2xm1(fVar28 - fVar27);
  fVar27 = (float10)fscale((float10)1 + fVar28,fVar27);
  local_eb7c = (float)fVar27;
  local_eb50 = (*(float *)(param_2 + 0x34) / *(float *)(param_2 + 0x38)) * local_eb7c;
  local_eb74 = param_1;
  fStack_eb4c = local_eb50;
  fStack_eb48 = local_eb50;
  fStack_eb44 = local_eb50;
  if (iVar26 == 0) {
    local_ea70 = local_eb64;
    fStack_ea6c = local_eb64;
    fStack_ea68 = local_eb64;
    fStack_ea64 = local_eb64;
    local_ea60 = local_eb60;
    uStack_ea5c = local_eb60;
    uStack_ea58 = local_eb60;
    uStack_ea54 = local_eb60;
    local_ea50 = local_eb5c;
    uStack_ea4c = local_eb5c;
    uStack_ea48 = local_eb5c;
    uStack_ea44 = local_eb5c;
  }
  else {
    local_eb70 = *(int *)(param_2 + 0x20);
    local_eb84 = 1;
    if (0 < local_eb70) {
      puVar21 = &local_ea50;
      iVar24 = local_eb70;
      do {
        puVar21[-8] = local_eb64;
        puVar21[-7] = local_eb64;
        puVar21[-6] = local_eb64;
        puVar21[-5] = local_eb64;
        puVar21[-4] = local_eb60;
        puVar21[-3] = local_eb60;
        puVar21[-2] = local_eb60;
        puVar21[-1] = local_eb60;
        *puVar21 = local_eb5c;
        puVar21[1] = local_eb5c;
        puVar21[2] = local_eb5c;
        puVar21[3] = local_eb5c;
        puVar21 = puVar21 + 0xc;
        iVar24 = iVar24 + -1;
      } while (iVar24 != 0);
    }
    iVar24 = 0;
    if (0 < iVar26) {
      do {
        iVar2 = *(int *)(*(int *)(*(int *)(param_2 + 0x48) + 0x350) + iVar24 * 4);
        cVar20 = FUN_102e9bb0(iVar2,&local_eb7c);
        if (cVar20 != '\0') {
          fVar27 = (float10)Plat_FloatTime();
          fStack_eb78 = (float)fVar27;
          (**(code **)(**(int **)(*(int *)(*(int *)(param_2 + 0x48) + 0x350) + iVar24 * 4) + 0x4c))
                    (&local_ea70,param_2,local_eb70,local_eb7c,
                     *(int *)(*(int *)(*(int *)(param_2 + 0x48) + 0x3dc) + iVar24 * 4) +
                     *(int *)(param_2 + 0x68));
          fVar27 = (float10)Plat_FloatTime();
          fVar27 = fVar27 - (float10)fStack_eb78;
          iVar2 = *(int *)(iVar2 + 0x18);
          *(float *)(iVar2 + 0xc) = (float)((float10)*(float *)(iVar2 + 0xc) + fVar27);
          if (fVar27 < (float10)*(float *)(iVar2 + 4)) {
            fVar27 = (float10)*(float *)(iVar2 + 4);
          }
          *(float *)(iVar2 + 4) = (float)fVar27;
        }
        iVar24 = iVar24 + 1;
      } while (iVar24 < iVar26);
    }
  }
  local_eb88 = *(int *)(param_2 + 0x20);
  fVar29 = *(float *)(param_2 + 0x34) * *(float *)(param_2 + 0x34);
  fStack_eb78 = (float)(local_eb84 * 0x30);
  pfVar22 = &local_ea70;
  pfVar23 = local_eb6c;
  do {
    fVar5 = pfVar23[1];
    fVar6 = pfVar23[2];
    fVar7 = pfVar23[3];
    fVar8 = pfVar22[4];
    fVar9 = pfVar22[5];
    fVar10 = pfVar22[6];
    fVar11 = pfVar22[7];
    fVar12 = pfVar22[8];
    fVar13 = pfVar22[9];
    fVar14 = pfVar22[10];
    fVar15 = pfVar22[0xb];
    fVar16 = *pfVar22;
    fVar17 = pfVar22[1];
    fVar18 = pfVar22[2];
    fVar19 = pfVar22[3];
    pfVar22 = pfVar22 + local_eb84 * 0xc;
    *pfVar25 = (*pfVar23 - *pfVar25) * local_eb50 + fVar16 * fVar29 + *pfVar23;
    pfVar25[1] = (fVar5 - pfVar25[1]) * fStack_eb4c + fVar17 * fVar29 + fVar5;
    pfVar25[2] = (fVar6 - pfVar25[2]) * fStack_eb48 + fVar18 * fVar29 + fVar6;
    pfVar25[3] = (fVar7 - pfVar25[3]) * fStack_eb44 + fVar19 * fVar29 + fVar7;
    fVar5 = pfVar23[5];
    fVar6 = pfVar23[6];
    fVar7 = pfVar23[7];
    pfVar25[4] = (pfVar23[4] - pfVar25[4]) * local_eb50 + fVar8 * fVar29 + pfVar23[4];
    pfVar25[5] = (fVar5 - pfVar25[5]) * fStack_eb4c + fVar9 * fVar29 + fVar5;
    pfVar25[6] = (fVar6 - pfVar25[6]) * fStack_eb48 + fVar10 * fVar29 + fVar6;
    pfVar25[7] = (fVar7 - pfVar25[7]) * fStack_eb44 + fVar11 * fVar29 + fVar7;
    pfVar1 = pfVar23 + 8;
    fVar5 = pfVar23[9];
    fVar6 = pfVar23[10];
    fVar7 = pfVar23[0xb];
    pfVar23 = pfVar23 + local_eb68 * 0xc;
    pfVar25[8] = (*pfVar1 - pfVar25[8]) * local_eb50 + fVar12 * fVar29 + *pfVar1;
    pfVar25[9] = (fVar5 - pfVar25[9]) * fStack_eb4c + fVar13 * fVar29 + fVar5;
    pfVar25[10] = (fVar6 - pfVar25[10]) * fStack_eb48 + fVar14 * fVar29 + fVar6;
    pfVar25[0xb] = (fVar7 - pfVar25[0xb]) * fStack_eb44 + fVar15 * fVar29 + fVar7;
    pfVar25 = pfVar25 + local_eb54 * 0xc;
    local_eb88 = local_eb88 + -1;
  } while (local_eb88 != 0);
  uVar3 = *(undefined4 *)(param_2 + 0xc4);
  *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(param_2 + 0xcc);
  *(undefined4 *)(param_2 + 0xcc) = uVar3;
  _Size = *(size_t *)(*(int *)(param_2 + 0x48) + 0x370);
  if ((_Size != 0) && (*(int *)(param_2 + 0x20) != 0)) {
    iVar26 = 0;
    if (0 < (int)_Size) {
      _memset(acStack_eb40,0,_Size);
      do {
        cVar20 = (**(code **)(**(int **)(*(int *)(*(int *)(param_2 + 0x48) + 0x364) + iVar26 * 4) +
                             0x58))();
        acStack_ead8[iVar26] = cVar20;
        (**(code **)(**(int **)(*(int *)(*(int *)(param_2 + 0x48) + 0x364) + iVar26 * 4) + 0x50))
                  (param_2,*(int *)(*(int *)(*(int *)(param_2 + 0x48) + 0x3f0) + iVar26 * 4) +
                           *(int *)(param_2 + 0x68));
        iVar26 = iVar26 + 1;
      } while (iVar26 < (int)_Size);
    }
    local_eb7c = 0.0;
    if (0 < *(int *)(local_eb74 + 0x3c)) {
      do {
        local_eb84 = 0;
        if (0 < (int)_Size) {
          do {
            if (acStack_eb40[local_eb84] == '\0') {
              piVar4 = *(int **)(local_eb84 * 4 + *(int *)(*(int *)(param_2 + 0x48) + 0x364));
              acStack_eb40[local_eb84] = '\x01';
              if ((acStack_ead8[local_eb84] == '\0') &&
                 (cVar20 = FUN_102e9bb0(piVar4,0), cVar20 != '\0')) {
                fVar27 = (float10)Plat_FloatTime();
                cVar20 = (**(code **)(*piVar4 + 0x54))
                                   (0,*(undefined4 *)(param_2 + 0x20),param_2,
                                    *(int *)(param_2 + 0x68) +
                                    *(int *)(*(int *)(*(int *)(param_2 + 0x48) + 0x3f0) +
                                            local_eb84 * 4),*(undefined4 *)(param_2 + 0x30));
                fVar28 = (float10)Plat_FloatTime();
                fVar28 = fVar28 - (float10)(float)fVar27;
                iVar26 = piVar4[6];
                *(float *)(iVar26 + 0xc) = (float)((float10)*(float *)(iVar26 + 0xc) + fVar28);
                if (fVar28 < (float10)*(float *)(iVar26 + 4)) {
                  fVar28 = (float10)*(float *)(iVar26 + 4);
                }
                *(float *)(iVar26 + 4) = (float)fVar28;
                if (cVar20 != '\0') {
                  iVar26 = 0;
                  do {
                    if (local_eb84 != iVar26) {
                      acStack_eb40[iVar26] = '\0';
                    }
                    iVar26 = iVar26 + 1;
                  } while (iVar26 < (int)_Size);
                }
              }
            }
            local_eb84 = local_eb84 + 1;
          } while (local_eb84 < (int)_Size);
        }
        local_eb7c = (float)((int)local_eb7c + 1);
      } while ((int)local_eb7c < *(int *)(local_eb74 + 0x3c));
    }
    iVar26 = 0;
    if (0 < (int)_Size) {
      do {
        piVar4 = *(int **)(*(int *)(*(int *)(param_2 + 0x48) + 0x364) + iVar26 * 4);
        if ((acStack_ead8[iVar26] != '\0') && (cVar20 = FUN_102e9bb0(piVar4,0), cVar20 != '\0')) {
          fVar27 = (float10)Plat_FloatTime();
          (**(code **)(*piVar4 + 0x54))
                    (0,*(undefined4 *)(param_2 + 0x20),param_2,
                     *(int *)(*(int *)(*(int *)(param_2 + 0x48) + 0x3f0) + iVar26 * 4) +
                     *(int *)(param_2 + 0x68),*(undefined4 *)(param_2 + 0x30));
          fVar28 = (float10)Plat_FloatTime();
          fVar28 = fVar28 - (float10)(float)fVar27;
          iVar24 = piVar4[6];
          *(float *)(iVar24 + 0xc) = (float)((float10)*(float *)(iVar24 + 0xc) + fVar28);
          if (fVar28 < (float10)*(float *)(iVar24 + 4)) {
            fVar28 = (float10)*(float *)(iVar24 + 4);
          }
          *(float *)(iVar24 + 4) = (float)fVar28;
        }
        iVar26 = iVar26 + 1;
      } while (iVar26 < (int)_Size);
    }
  }
  return;
}



void __thiscall FUN_103195d0(int *param_1,short param_2)

{
  param_2 = param_2 + (short)param_1[7];
  *(short *)(*param_1 + param_1[8] * 2) = param_2;
  *(short *)(*param_1 + 2 + param_1[8] * 2) = param_2 + 1;
  *(short *)(*param_1 + 4 + param_1[8] * 2) = param_2 + 2;
  *(short *)(*param_1 + 6 + param_1[8] * 2) = param_2;
  *(short *)(*param_1 + 8 + param_1[8] * 2) = param_2 + 2;
  *(short *)(*param_1 + 10 + param_1[8] * 2) = param_2 + 3;
  param_1[8] = param_1[8] + param_1[3] * 6;
  if (param_1[6] < param_1[8]) {
    param_1[6] = param_1[8];
  }
  return;
}



void __thiscall
FUN_10319a20(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  uint uVar1;
  
  param_1[0x12] = param_2;
  *param_1 = *(uint *)(param_2 + 0x174) >> 2;
  param_1[1] = *(uint *)(param_2 + 0xc4);
  param_1[2] = *(uint *)(param_2 + 0x184) >> 2;
  param_1[3] = *(uint *)(param_2 + 0xd4);
  param_1[4] = *(uint *)(param_2 + 0x1a4) >> 2;
  param_1[5] = *(uint *)(param_2 + 0xf4);
  param_1[6] = *(uint *)(param_2 + 0x18c) >> 2;
  param_1[7] = *(uint *)(param_2 + 0xdc);
  param_1[8] = *(uint *)(param_2 + 0x194) >> 2;
  param_1[9] = *(uint *)(param_2 + 0xe4);
  param_1[10] = *(uint *)(param_2 + 0x198) >> 2;
  param_1[0xb] = *(uint *)(param_2 + 0xe8);
  param_1[0xc] = *(uint *)(param_2 + 0x1a8) >> 2;
  uVar1 = *(uint *)(param_2 + 0xf8);
  param_1[0xe] = param_4;
  param_1[0xd] = uVar1;
  param_1[0xf] = param_5;
  param_1[0x10] = param_6;
  param_1[0x11] = param_3;
  return;
}



int FUN_1031a010(int param_1,float param_2,float param_3,int param_4)

{
  uint local_8;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x184 + param_4 * 4) == 1) {
    return *(int *)(param_1 + 4 + param_4 * 4);
  }
  local_8 = (uint)(longlong)ROUND(param_2 * param_3);
  if (*(char *)(param_1 + 0x104 + param_4) == '\0') {
    local_8 = local_8 & 0x3ff;
  }
  else if (0x3fe < local_8) {
    return *(int *)(param_1 + 4 + param_4 * 4) + 0x10fbc;
  }
  return *(int *)(param_1 + 4 + param_4 * 4) + local_8 * 0x44;
}



void __thiscall
FUN_1031a0a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  FUN_10319a20(param_2,param_3,param_4,0,param_5);
  *(int *)(param_1 + 0x48) = param_2;
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_2 + 0x17c) >> 2;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0xcc);
  *(uint *)(param_1 + 0x54) = *(uint *)(param_2 + 0x19c) >> 2;
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0xec);
  *(uint *)(param_1 + 0x60) = *(uint *)(param_2 + 0x194) >> 2;
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0xe4);
  return;
}



void __thiscall FUN_1031a640(uint *param_1,uint param_2)

{
  param_1[8] = param_2;
  *param_1 = *(uint *)(param_2 + 0x174) >> 2;
  param_1[1] = *(uint *)(param_2 + 0xc4);
  param_1[2] = *(uint *)(param_2 + 0x180) >> 2;
  param_1[3] = *(uint *)(param_2 + 0xd0);
  param_1[4] = *(uint *)(param_2 + 0x18c) >> 2;
  param_1[5] = *(uint *)(param_2 + 0xdc);
  param_1[6] = *(uint *)(param_2 + 400) >> 2;
  param_1[7] = *(uint *)(param_2 + 0xe0);
  return;
}



void __thiscall FUN_1031a6a0(int *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = param_1[1];
  iVar6 = param_1[4];
  iVar7 = (int)(param_2 + ((int)param_2 >> 0x1f & 3U)) >> 2;
  param_2 = param_2 & 3;
  iVar1 = param_2 + *param_1 * iVar7 * 4;
  uVar3 = *(undefined4 *)(iVar5 + (param_2 + 8 + *param_1 * iVar7 * 4) * 4);
  uVar4 = *(undefined4 *)(iVar5 + 0x10 + iVar1 * 4);
  iVar2 = param_2 + iVar6 * iVar7 * 4;
  *param_3 = *(undefined4 *)(iVar5 + iVar1 * 4);
  param_3[1] = uVar4;
  param_3[2] = uVar3;
  iVar1 = param_1[5];
  FUN_10022580(*(undefined4 *)(iVar1 + iVar2 * 4),*(undefined4 *)(iVar1 + 0x10 + iVar2 * 4),
               *(undefined4 *)(iVar1 + (param_2 + 8 + iVar6 * iVar7 * 4) * 4),
               *(undefined4 *)(param_1[7] + (param_2 + param_1[6] * iVar7 * 4) * 4));
  param_3[6] = *(undefined4 *)(param_1[3] + (param_2 + param_1[2] * iVar7 * 4) * 4);
  return;
}



void FUN_1031ae40(void)

{
  FUN_102ed2e0(0,&PTR_PTR_10530f18);
  FUN_102ed2e0(0,&PTR_PTR_10530f34);
  FUN_102ed2e0(0,&PTR_PTR_10530f50);
  FUN_102ed2e0(0,&PTR_PTR_10530f6c);
  return;
}



void FUN_1031ae90(int param_1,float *param_2,float *param_3,undefined4 param_4,int *param_5)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float fVar4;
  float10 fVar5;
  float fStack_15c;
  undefined8 uStack_154;
  undefined8 uStack_14c;
  undefined8 uStack_144;
  float local_118;
  float local_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined1 auStack_e0 [16];
  float local_d0 [4];
  float fStack_c0;
  float fStack_b0;
  float fStack_a0;
  float fStack_90;
  float fStack_80;
  
  fVar5 = (float10)1;
  local_118 = (float)fVar5;
  fVar4 = (float)(*(int *)(param_1 + 0x60) + -1);
  fVar1 = param_3[0xb];
  if ((int)fVar4 <= (int)param_3[0xb]) {
    fVar1 = fVar4;
  }
  puVar2 = (undefined4 *)((int)fVar1 * 0x5c + *(int *)(param_1 + 100));
  local_104 = *puVar2;
  local_100 = puVar2[1];
  local_fc = puVar2[2];
  if (param_3[1] != *param_3) {
    local_114 = param_3[6];
    fVar5 = (float10)(**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x44))
                               (param_4,&local_104,local_114);
    local_118 = (float)fVar5;
    fVar5 = (float10)FUN_10035840(local_114,*param_3,param_3[1],0,0x3f800000);
    fVar5 = fVar5 * (float10)local_118;
    local_118 = (float)fVar5;
  }
  if (param_3[10] != param_3[9]) {
    FUN_102ea2e0(param_3[0xb],*(undefined4 *)(param_1 + 0x24),local_d0);
    fStack_110 = fStack_a0;
    fStack_10c = fStack_90;
    fStack_108 = fStack_80;
    fStack_ec = local_d0[0];
    fStack_e8 = fStack_c0;
    fStack_e4 = fStack_b0;
    pfVar3 = (float *)(**(code **)(**(int **)(PTR_DAT_10524600 + 0xf0) + 0x40))(auStack_e0);
    fStack_f8 = fStack_ec - *pfVar3;
    fStack_f4 = fStack_e8 - pfVar3[1];
    fStack_f0 = fStack_e4 - pfVar3[2];
    FUN_1034a2e0(&fStack_f8);
    fVar5 = (float10)FUN_10035840(fStack_f8 * fStack_110 +
                                  fStack_f4 * fStack_10c + fStack_f0 * fStack_108,param_3[9],
                                  param_3[10],0,0x3f800000);
    fVar5 = fVar5 * (float10)local_118;
    local_118 = (float)fVar5;
  }
  if (param_3[8] != param_3[7]) {
    if (*(char *)(*(int *)(param_1 + 0x48) + 699) == '\0') {
      (**(code **)(*param_5 + 0x22c))(&fStack_110);
    }
    else {
      (**(code **)(*param_5 + 0x50))(0);
      (**(code **)(*param_5 + 0x58))();
      (**(code **)(*param_5 + 0x50))(1);
      (**(code **)(*param_5 + 0x58))();
      (**(code **)(*param_5 + 0x22c))(&local_118);
      (**(code **)(*param_5 + 0x50))(0);
      (**(code **)(*param_5 + 0x54))();
      (**(code **)(*param_5 + 0x7c))();
      (**(code **)(*param_5 + 0x50))(1);
      (**(code **)(*param_5 + 0x54))();
      (**(code **)(*param_5 + 0x7c))();
      uStack_144 = 0xc059000000000000;
      uStack_14c = 0x4059000000000000;
      uStack_154 = 0x4059000000000000;
      fStack_15c = 0.0;
      (**(code **)(*param_5 + 0x80))(0xc059000000000000);
    }
    local_118 = 0.0;
    fVar5 = (float10)FUN_10035840(SQRT((uStack_144._4_4_ - (float)uStack_14c) *
                                       (uStack_144._4_4_ - (float)uStack_14c) +
                                       ((float)uStack_144 - uStack_154._4_4_) *
                                       ((float)uStack_144 - uStack_154._4_4_) +
                                       (uStack_14c._4_4_ - (float)uStack_154) *
                                       (uStack_14c._4_4_ - (float)uStack_154)),param_3[7],param_3[8]
                                  ,0,0x3f800000);
    fVar5 = fVar5 * (float10)fStack_15c;
  }
  *param_2 = (float)(((float10)param_3[3] - (float10)param_3[2]) * fVar5 + (float10)param_3[2]);
  param_2[1] = (float)(((float10)param_3[5] - (float10)param_3[4]) * fVar5 + (float10)param_3[4]);
  return;
}



void FUN_1031b570(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *unaff_ESI;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iStack_21c;
  undefined1 auStack_20a [2];
  int local_208 [2];
  undefined4 local_200;
  uint local_1f4;
  int iStack_1cc;
  undefined4 uStack_180;
  int iStack_17c;
  int *piStack_178;
  undefined4 uStack_174;
  undefined4 uStack_16c;
  int *piStack_168;
  undefined4 uStack_164;
  char cStack_160;
  int *piStack_15c;
  int *piStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int *piStack_14c;
  int iStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  int *piStack_12c;
  int aiStack_128 [4];
  int iStack_118;
  undefined4 uStack_e8;
  uint uStack_d8;
  undefined4 uStack_90;
  undefined4 uStack_88;
  int *piStack_84;
  undefined1 uStack_80;
  int *piStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_68;
  int *piStack_64;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  
  iStack_21c = 0x1031b58a;
  iVar5 = FUN_102e96d0();
  iStack_21c = param_4;
  local_200 = FUN_10325070(param_1,1,local_208);
  iVar2 = *(int *)(param_2 + 0xc4);
  local_1f4 = *(uint *)(param_2 + 0x174) >> 2;
  iStack_21c = 0;
  (**(code **)(*param_1 + 0x24))(iVar5);
  FUN_100222d0();
  iVar6 = (**(code **)(*param_1 + 0x1e4))();
  while (local_208[0] = iVar6, unaff_ESI != (int *)0x0) {
    iVar12 = 0;
    piVar11 = (int *)0x0;
    unaff_ESI = (int *)(**(code **)(*param_1 + 0xe0))(1,0,0,0);
    if (iVar6 < iVar5) {
    }
    else {
      iVar6 = iVar5;
    }
    uStack_150 = CONCAT31(uStack_150._1_3_,1);
    uStack_154 = 0;
    iVar13 = iVar6;
    piStack_158 = unaff_ESI;
    (**(code **)(*unaff_ESI + 0x28))(0);
    (**(code **)(*piStack_15c + 0x44))(iVar6,iVar6,auStack_20a + -6);
    uStack_140 = uStack_180;
    piStack_14c = unaff_ESI + 1;
    iStack_148 = iVar6;
    piStack_84 = unaff_ESI;
    uStack_144 = 0;
    piStack_12c = (int *)((uint)piStack_12c & 0xffffff00);
    piStack_15c = piStack_178;
    uStack_150 = uStack_16c;
    piVar8 = &iStack_21c;
    piVar9 = aiStack_128;
    for (iVar6 = 0x29; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar9 = *piVar8;
      piVar8 = piVar8 + 1;
      piVar9 = piVar9 + 1;
    }
    uStack_d8 = -(uint)(iStack_1cc != 0) & 2;
    iStack_78 = 0;
    uStack_80 = 0;
    if (iStack_40 == -1) {
      uStack_44 = 0;
      iStack_40 = iStack_17c;
      uStack_3c = uStack_180;
    }
    uStack_13c = 0;
    piVar8 = piVar11;
    piStack_7c = piVar11;
    FUN_100220d0();
    if (0 < (int)piVar11) {
      do {
        uVar3 = *(uint *)(iVar12 + -0xc);
        iVar12 = iVar12 + -0x10;
        iVar7 = ((int)(uVar3 + ((int)uVar3 >> 0x1f & 3U)) >> 2) * iVar13;
        iVar6 = (uVar3 & 3) + iVar7 * 4;
        uVar10 = *(undefined4 *)(iVar2 + ((uVar3 & 3) + 8 + iVar7 * 4) * 4);
        uVar1 = *(undefined4 *)(iVar2 + 0x10 + iVar6 * 4);
        *puStack_70 = *(undefined4 *)(iVar2 + iVar6 * 4);
        puStack_70[1] = uVar1;
        puStack_70[2] = uVar10;
        *puStack_68 = 0xffffffff;
        iStack_74 = iStack_74 + 1;
        if (iStack_78 < iStack_74) {
          iStack_78 = iStack_74;
        }
        puStack_70 = (undefined4 *)((int)puStack_70 + aiStack_128[0]);
        puStack_68 = (undefined4 *)((int)puStack_68 + iStack_118);
        piVar11 = (int *)((int)piVar11 + -1);
      } while (piVar11 != (int *)0x0);
    }
    uVar10 = 0;
    if (cStack_160 != '\0') {
      switch(uStack_164) {
      case 4:
        iVar6 = iStack_78 * 2 + -2;
        break;
      case 5:
        iVar6 = iStack_78 * 2;
        break;
      case 6:
        iVar6 = iStack_78 * 3 + -6;
        break;
      case 7:
        iVar6 = (int)(iStack_78 * 6 + (iStack_78 * 6 >> 0x1f & 3U)) >> 2;
        break;
      case 8:
        iVar6 = 0;
        break;
      default:
        iVar6 = iStack_78;
      }
      FUN_100221b0(uStack_164,iVar6);
    }
    (**(code **)(*piStack_168 + 0x50))(iStack_78,uStack_144,&iStack_21c);
    uStack_e8 = 0xffffffff;
    uStack_174 = uVar10;
    piStack_158 = (int *)uVar10;
    uStack_154 = uVar10;
    uStack_90 = uVar10;
    uStack_88 = uVar10;
    (**(code **)(*piVar8 + 100))(param_3,0xffffffff,0);
    iVar6 = local_208[0];
  }
  if ((piStack_64 != (int *)0x0) && (cVar4 = (**(code **)(*piStack_64 + 8))(), cVar4 != '\0')) {
    (**(code **)(*piStack_64 + 0x10))();
  }
  if ((piStack_12c != (int *)0x0) && (cVar4 = (**(code **)(*piStack_12c + 8))(), cVar4 != '\0')) {
    (**(code **)(*piStack_12c + 0x10))();
  }
  return;
}



void FUN_1031b920(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  int unaff_EBP;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  uint uVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  undefined4 unaff_retaddr;
  int *piVar24;
  float fVar25;
  float *pfVar26;
  int iVar27;
  float fVar28;
  int iStack_2a8;
  float local_2a4 [2];
  int iStack_29c;
  int iStack_298;
  float fStack_294;
  int iStack_290;
  float local_28c;
  int iStack_288;
  int iStack_284;
  int iStack_280;
  uint uStack_27c;
  int iStack_278;
  int iStack_274;
  int iStack_270;
  uint auStack_26c [4];
  uint uStack_25c;
  undefined4 uStack_258;
  uint uStack_254;
  uint uStack_24c;
  int iStack_21c;
  undefined4 uStack_1d0;
  int iStack_1cc;
  int *piStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1bc;
  int *piStack_1b8;
  undefined4 uStack_1b4;
  char cStack_1b0;
  int *piStack_1ac;
  int *piStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  float *pfStack_19c;
  int iStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  int *piStack_17c;
  uint auStack_178 [4];
  int iStack_168;
  int iStack_160;
  undefined4 uStack_138;
  uint uStack_128;
  undefined4 uStack_11c;
  undefined4 uStack_e0;
  undefined4 uStack_d8;
  float *pfStack_d4;
  undefined1 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  float *pfStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  int *piStack_b4;
  undefined4 uStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float afStack_4c [3];
  int local_40;
  undefined4 uStack_3c;
  int iStack_34;
  
  local_28c = (float)FUN_10325070(param_4,1,local_2a4,param_3 + 8);
  piVar10 = &local_40;
  (**(code **)(*param_4 + 0x78))(0);
  iVar27 = 1;
  (**(code **)(*param_4 + 0x15c))();
  pfVar26 = afStack_4c;
  (**(code **)(*param_4 + 0x160))(pfVar26);
  (**(code **)(*param_4 + 0x50))(0);
  (**(code **)(*param_4 + 0x54))();
  (**(code **)(*param_4 + 0x7c))();
  auStack_26c[3] = *(uint *)(param_1 + 0x174) >> 2;
  uStack_258 = *(undefined4 *)(param_1 + 0xc4);
  iStack_284 = *(int *)(param_1 + 0xd4);
  iStack_278 = *(int *)(param_1 + 0xdc);
  auStack_26c[2] = *(uint *)(param_1 + 0x184) >> 2;
  uStack_25c = *(uint *)(param_1 + 0x18c) >> 2;
  uStack_254 = *(uint *)(param_1 + 0x194) >> 2;
  local_28c = *(float *)(param_1 + 0xe4);
  uStack_27c = *(uint *)(param_1 + 0x198) >> 2;
  iStack_290 = *(int *)(param_1 + 0xe8);
  uStack_24c = *(uint *)(param_1 + 0x178) >> 2;
  auStack_26c[0] = *(uint *)(param_1 + 200);
  iVar5 = (**(code **)(*param_4 + 0x1e4))(unaff_retaddr);
  iVar6 = (**(code **)(*param_4 + 0x1e8))();
  piVar8 = (int *)(iVar6 / 6);
  piVar7 = (int *)((int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2);
  if ((int)piVar7 < (int)piVar8) {
    piVar8 = piVar7;
  }
  uStack_254 = *(undefined4 *)(param_1 + 8);
  if (piVar10 != (int *)0x0) {
    do {
      piVar7 = piVar8;
      if ((int)piVar10 <= (int)piVar8) {
        piVar7 = piVar10;
      }
      piVar24 = (int *)0x0;
      piVar10 = (int *)((int)piVar10 - (int)piVar7);
      piVar8 = (int *)(**(code **)(*param_4 + 0xe0))(1,0,0);
      auStack_178[1] = 0xffffffff;
      fStack_80 = -NAN;
      uStack_11c = 0xffffffff;
      uStack_18c = 0;
      uStack_188 = 0;
      uStack_184 = 0;
      piStack_17c = (int *)0x0;
      auStack_178[0] = 0;
      auStack_178[2] = 0;
      iStack_c4 = 0;
      fStack_7c = 0.0;
      puStack_b8 = (undefined4 *)0x0;
      piStack_b4 = (int *)0x0;
      uStack_bc = 0;
      fStack_84 = 0.0;
      uStack_1a0 = CONCAT31(uStack_1a0._1_3_,1);
      uStack_1a4 = 7;
      piStack_1a8 = piVar8;
      (**(code **)(*piVar8 + 0x28))(2);
      (**(code **)(*piStack_1ac + 0x44))((int)piVar7 * 4,(int)piVar7 * 6,auStack_26c + 3);
      pfStack_19c = pfVar26 + 1;
      pfStack_d4 = pfVar26;
      iStack_198 = (int)piVar7 * 6;
      uStack_190 = uStack_1d0;
      uStack_194 = 0;
      piStack_1ac = piStack_1c8;
      iStack_cc = (int)piVar7 * 4;
      piStack_17c = (int *)((uint)piStack_17c & 0xffffff00);
      uStack_1a0 = uStack_1bc;
      puVar12 = auStack_26c;
      puVar14 = auStack_178;
      for (iVar5 = 0x29; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar14 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar14 = puVar14 + 1;
      }
      uStack_128 = -(uint)(iStack_21c != 0) & 2;
      iStack_c8 = 0;
      uStack_d0 = 0;
      if (iStack_90 == -1) {
        uStack_94 = 0;
        iStack_90 = iStack_1cc;
        uStack_8c = uStack_1d0;
      }
      uStack_18c = 0;
      FUN_100220d0();
      if (0 < (int)piVar7) {
        iVar5 = iVar27;
        while( true ) {
          iVar6 = iStack_274;
          uVar15 = *(uint *)(iVar5 + -0xc);
          iVar27 = iVar5 + -0x10;
          cVar4 = *(char *)(iVar5 + -4);
          iVar13 = (int)(uVar15 + ((int)uVar15 >> 0x1f & 3U)) >> 2;
          uVar15 = uVar15 & 3;
          if (cVar4 != '\0') {
            iVar1 = uVar15 + iVar13 * iStack_280 * 4;
            fStack_294 = *(float *)(iStack_29c + iVar1 * 4) * 255.0 + 8388608.0;
            iVar2 = uVar15 + iVar13 * iStack_284 * 4;
            local_28c = *(float *)(iStack_29c + 0x10 + iVar1 * 4) * 255.0 + 8388608.0;
            piVar24 = (int *)(*(float *)(iStack_29c + (uVar15 + 8 + iVar13 * iStack_280 * 4) * 4) *
                              255.0 + 8388608.0);
            fVar25 = *(float *)(iVar5 + -8);
            fStack_84 = *(float *)(uStack_27c + iVar2 * 4);
            fVar16 = (float10)fStack_84;
            fStack_80 = *(float *)(uStack_27c + 0x10 + iVar2 * 4);
            fVar17 = (float10)fStack_80;
            fStack_7c = *(float *)(uStack_27c + (uVar15 + 8 + iVar13 * iStack_284 * 4) * 4);
            fVar18 = (float10)fStack_7c;
            fVar19 = (float10)fStack_78 * fVar16 +
                     (float10)fStack_74 * fVar17 + (float10)fStack_70 * fVar18 + (float10)fStack_6c;
            fVar28 = (float)fVar19;
            fVar20 = (float10)fStack_68 * fVar16 +
                     (float10)fStack_64 * fVar17 + (float10)fStack_60 * fVar18 + (float10)fStack_5c;
            piVar10 = (int *)(float)fVar20;
            fVar16 = (float10)fStack_50 * fVar18 + (float10)fStack_54 * fVar17 +
                     (float10)fStack_58 * fVar16 + (float10)afStack_4c[0];
            piVar8 = (int *)(float)fVar16;
            if (((uint)fVar28 & 0x7f800000) != 0x7f800000) {
              fVar17 = (float10)*(float *)(iStack_2a8 + (uVar15 + iVar13 * iStack_288 * 4) * 4);
              piVar9 = (int *)&DAT_10530ea0;
              fVar18 = (float10)fsin(fVar17);
              fVar17 = (float10)fcos(fVar17);
              local_2a4[0] = (float)fVar17;
              if (iStack_274 != 0) {
                iVar5 = FUN_10362b70();
                if (*(char *)(iStack_298 + 100) == '\0') {
                  fVar3 = *(float *)(iStack_298 + 0x5c) * 1024.0;
                  if (*(char *)(iStack_298 + 0x65) != '\0') {
                    fVar3 = fVar3 / *(float *)(iVar6 + 0x284 + iVar5 * 4);
                  }
                }
                else {
                  fVar3 = *(float *)(iStack_290 + (uVar15 + iVar13 * iStack_270 * 4) * 4);
                  if (fVar3 <= 0.0) {
                    fVar3 = 0.0;
                  }
                  else {
                    fVar3 = (1.0 / fVar3) * 1024.0;
                  }
                }
                piVar9 = (int *)FUN_1031a010(iVar6,*(float *)(iStack_34 + 0x24) -
                                                   *(float *)(unaff_EBP +
                                                             (uVar15 + iVar13 * iStack_278 * 4) * 4)
                                             ,fVar3,iVar5);
                fVar19 = (float10)fVar28;
                fVar20 = (float10)(float)piVar10;
                fVar16 = (float10)(float)piVar8;
                fVar18 = (float10)(float)fVar18;
                fVar17 = (float10)local_2a4[0];
              }
              fVar23 = (float10)fVar25;
              fVar21 = (fVar18 - fVar17) * fVar23;
              *pfStack_c0 = (float)(fVar21 + fVar19);
              pfStack_c0[1] = (float)((-fVar18 - fVar17) * fVar23 + fVar20);
              pfStack_c0[2] = (float)fVar16;
              uVar11 = CONCAT31(CONCAT21(CONCAT11(cVar4,fStack_294._0_1_),local_28c._0_1_),
                                (char)piVar24);
              *puStack_b8 = uVar11;
              iVar5 = piVar9[3];
              *piStack_b4 = *piVar9;
              piStack_b4[1] = iVar5;
              if (iStack_c8 < iStack_c4 + 1) {
                iStack_c8 = iStack_c4 + 1;
              }
              pfStack_c0 = (float *)((int)pfStack_c0 + auStack_178[0]);
              piStack_b4 = (int *)((int)piStack_b4 + iStack_160);
              *pfStack_c0 = (float)((-fVar17 - fVar18) * fVar23 + fVar19);
              fVar22 = (fVar17 - fVar18) * fVar23;
              pfStack_c0[1] = (float)(fVar22 + fVar20);
              pfStack_c0[2] = (float)fVar16;
              *(undefined4 *)((int)puStack_b8 + iStack_168) = uVar11;
              piVar24 = (int *)piVar9[1];
              *piStack_b4 = *piVar9;
              piStack_b4[1] = (int)piVar24;
              if (iStack_c8 < iStack_c4 + 2) {
                iStack_c8 = iStack_c4 + 2;
              }
              pfStack_c0 = (float *)((int)pfStack_c0 + auStack_178[0]);
              puStack_b8 = (undefined4 *)((int)puStack_b8 + iStack_168 + iStack_168);
              piStack_b4 = (int *)((int)piStack_b4 + iStack_160);
              *pfStack_c0 = (float)(fVar22 + fVar19);
              fVar23 = (fVar18 + fVar17) * fVar23;
              pfStack_c0[1] = (float)(fVar23 + fVar20);
              pfStack_c0[2] = (float)fVar16;
              *puStack_b8 = uVar11;
              iVar5 = piVar9[1];
              *piStack_b4 = piVar9[2];
              piStack_b4[1] = iVar5;
              if (iStack_c8 < iStack_c4 + 3) {
                iStack_c8 = iStack_c4 + 3;
              }
              pfStack_c0 = (float *)((int)pfStack_c0 + auStack_178[0]);
              puStack_b8 = (undefined4 *)((int)puStack_b8 + iStack_168);
              piStack_b4 = (int *)((int)piStack_b4 + iStack_160);
              *pfStack_c0 = (float)(fVar23 + fVar19);
              pfStack_c0[1] = (float)((float10)(float)fVar21 + fVar20);
              pfStack_c0[2] = (float)fVar16;
              *puStack_b8 = uVar11;
              iVar5 = piVar9[3];
              *piStack_b4 = piVar9[2];
              piStack_b4[1] = iVar5;
              iStack_c4 = iStack_c4 + 4;
              if (iStack_c8 < iStack_c4) {
                iStack_c8 = iStack_c4;
              }
              pfStack_c0 = (float *)((int)pfStack_c0 + auStack_178[0]);
              puStack_b8 = (undefined4 *)((int)puStack_b8 + iStack_168);
              piStack_b4 = (int *)((int)piStack_b4 + iStack_160);
            }
          }
          piVar7 = (int *)((int)piVar7 + -1);
          if (piVar7 == (int *)0x0) break;
          iVar5 = iVar27;
        }
      }
      if (cStack_1b0 != '\0') {
        switch(uStack_1b4) {
        case 4:
          iVar5 = iStack_c8 * 2 + -2;
          break;
        case 5:
          iVar5 = iStack_c8 * 2;
          break;
        case 6:
          iVar5 = iStack_c8 * 3 + -6;
          break;
        case 7:
          iVar5 = (int)(iStack_c8 * 6 + (iStack_c8 * 6 >> 0x1f & 3U)) >> 2;
          break;
        case 8:
          iVar5 = 0;
          break;
        default:
          iVar5 = iStack_c8;
        }
        FUN_100221b0(uStack_1b4,iVar5);
      }
      (**(code **)(*piStack_1b8 + 0x50))(iStack_c8,uStack_194,auStack_26c);
      piStack_1a8 = (int *)0x0;
      uStack_1a4 = 0;
      uStack_d8 = 0;
      uStack_e0 = 0;
      uStack_138 = 0xffffffff;
      uStack_1c4 = 0;
      (**(code **)(*piVar24 + 100))(uStack_3c,0xffffffff,0);
      if ((piStack_b4 != (int *)0x0) && (cVar4 = (**(code **)(*piStack_b4 + 8))(), cVar4 != '\0')) {
        (**(code **)(*piStack_b4 + 0x10))();
      }
      if ((piStack_17c != (int *)0x0) && (cVar4 = (**(code **)(*piStack_17c + 8))(), cVar4 != '\0'))
      {
        (**(code **)(*piStack_17c + 0x10))();
      }
    } while (piVar10 != (int *)0x0);
  }
  (**(code **)(*param_4 + 0x15c))(0);
  (**(code **)(*param_4 + 0x50))(0);
  (**(code **)(*param_4 + 0x58))();
  return;
}



void FUN_1031c2b0(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int unaff_EBP;
  int *unaff_ESI;
  float *pfVar9;
  int *piVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  undefined4 unaff_retaddr;
  int iVar19;
  int *piVar20;
  float fVar21;
  int iVar22;
  int iVar23;
  float fVar24;
  int aiStack_260 [3];
  undefined1 local_254 [12];
  undefined4 uStack_248;
  undefined4 local_244;
  int iStack_210;
  undefined4 uStack_1c4;
  int iStack_1c0;
  int *piStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b0;
  int *piStack_1ac;
  undefined4 uStack_1a8;
  char cStack_1a4;
  int *piStack_1a0;
  int *piStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int iStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int *piStack_170;
  int aiStack_16c [4];
  int iStack_15c;
  int iStack_154;
  undefined4 uStack_12c;
  uint uStack_11c;
  undefined4 uStack_110;
  undefined4 uStack_d4;
  undefined4 uStack_cc;
  int iStack_c8;
  undefined1 uStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  float *pfStack_b4;
  undefined4 uStack_b0;
  undefined4 *puStack_ac;
  int *piStack_a8;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float afStack_4c [3];
  undefined1 local_40 [4];
  undefined4 uStack_3c;
  int *piStack_8;
  
  local_244 = FUN_10325300(param_1,param_4,1,local_254,param_3 + 8);
  (**(code **)(*param_4 + 0x78))(0,local_40);
  iVar23 = 1;
  (**(code **)(*param_4 + 0x15c))();
  (**(code **)(*param_4 + 0x160))(afStack_4c);
  iVar22 = 0;
  (**(code **)(*param_4 + 0x50))(0);
  (**(code **)(*param_4 + 0x54))();
  (**(code **)(*param_4 + 0x7c))();
  iVar3 = (**(code **)(*param_4 + 0x1e4))(unaff_retaddr);
  iVar4 = (**(code **)(*param_4 + 0x1e8))();
  piVar6 = (int *)(iVar4 / 6);
  piVar5 = (int *)((int)(iVar3 + (iVar3 >> 0x1f & 3U)) >> 2);
  if ((int)piVar5 < (int)piVar6) {
    piVar6 = piVar5;
  }
  uStack_248 = *(undefined4 *)(param_1 + 8);
  if (unaff_ESI != (int *)0x0) {
    do {
      piVar5 = piVar6;
      if ((int)unaff_ESI <= (int)piVar6) {
        piVar5 = unaff_ESI;
      }
      piVar20 = (int *)0x0;
      unaff_ESI = (int *)((int)unaff_ESI - (int)piVar5);
      piVar6 = (int *)(**(code **)(*param_4 + 0xe0))(1,0,0,0);
      aiStack_16c[1] = 0xffffffff;
      fStack_74 = -NAN;
      uStack_110 = 0xffffffff;
      uStack_180 = 0;
      uStack_17c = 0;
      uStack_178 = 0;
      piStack_170 = (int *)0x0;
      aiStack_16c[0] = 0;
      aiStack_16c[2] = 0;
      iStack_b8 = 0;
      fStack_70 = 0.0;
      puStack_ac = (undefined4 *)0x0;
      piStack_a8 = (int *)0x0;
      uStack_b0 = 0;
      fStack_78 = 0.0;
      uStack_194 = CONCAT31(uStack_194._1_3_,1);
      uStack_198 = 7;
      piStack_19c = piVar6;
      (**(code **)(*piVar6 + 0x28))(2);
      (**(code **)(*piStack_1a0 + 0x44))((int)piVar5 * 4,(int)piVar5 * 6,local_254);
      iStack_190 = iVar22 + 4;
      uStack_188 = 0;
      uStack_184 = uStack_1c4;
      iStack_c8 = iVar22;
      iStack_18c = (int)piVar5 * 6;
      piStack_1a0 = piStack_1bc;
      piStack_170 = (int *)((uint)piStack_170 & 0xffffff00);
      uStack_194 = uStack_1b0;
      piVar7 = aiStack_260;
      piVar10 = aiStack_16c;
      for (iVar3 = 0x29; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar10 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar10 = piVar10 + 1;
      }
      uStack_11c = -(uint)(iStack_210 != 0) & 2;
      iStack_bc = 0;
      uStack_c4 = 0;
      if (iStack_84 == -1) {
        uStack_88 = 0;
        iStack_84 = iStack_1c0;
        uStack_80 = uStack_1c4;
      }
      uStack_180 = 0;
      iStack_c0 = (int)piVar5 * 4;
      FUN_100220d0();
      iVar3 = iStack_bc;
      if (0 < (int)piVar5) {
        pfVar9 = pfStack_b4;
        do {
          iVar4 = *(int *)(iVar23 + -4);
          cVar2 = *(char *)(iVar4 + 0x40);
          iVar23 = iVar23 + -4;
          if (cVar2 != '\0') {
            piVar20 = *(int **)(iVar4 + 0x80);
            fVar11 = (float10)*(float *)(iVar4 + 0x10);
            fVar12 = (float10)*(float *)(iVar4 + 0x20);
            fVar13 = (float10)*(float *)(iVar4 + 0x30);
            iVar19 = (uint)CONCAT12(*(undefined1 *)(iVar4 + 0x70),
                                    CONCAT11(*(undefined1 *)(iVar4 + 0x50),
                                             *(undefined1 *)(iVar4 + 0x60))) << 8;
            fVar14 = (float10)fStack_74 * fVar12 +
                     (float10)fStack_70 * fVar13 + (float10)fStack_78 * fVar11 + (float10)fStack_6c;
            fVar24 = (float)fVar14;
            fVar15 = (float10)fStack_64 * fVar12 +
                     (float10)fStack_60 * fVar13 + (float10)fStack_68 * fVar11 + (float10)fStack_5c;
            piVar6 = (int *)(float)fVar15;
            fVar11 = (float10)fStack_58 * fVar11 + (float10)fStack_50 * fVar13 +
                     (float10)fStack_54 * fVar12 + (float10)afStack_4c[0];
            if (((uint)fVar24 & 0x7f800000) != 0x7f800000) {
              fVar12 = (float10)fsin((float10)*(float *)(iVar4 + 0xb0));
              piVar7 = (int *)&DAT_10530ea0;
              fVar13 = (float10)fcos((float10)*(float *)(iVar4 + 0xb0));
              fVar21 = (float)fVar13;
              if (unaff_EBP != 0) {
                fVar1 = (float)unaff_ESI[0x17] * 1024.0;
                if (*(char *)((int)unaff_ESI + 0x65) != '\0') {
                  fVar1 = fVar1 / *(float *)(unaff_EBP + 0x284 + (uint)*(byte *)(iVar4 + 0xa0) * 4);
                }
                piVar7 = (int *)FUN_1031a010(unaff_EBP,*(undefined4 *)(iVar4 + 0x90),fVar1,
                                             (uint)*(byte *)(iVar4 + 0xa0));
                fVar14 = (float10)fVar24;
                fVar15 = (float10)(float)piVar6;
                fVar11 = (float10)(float)fVar11;
                fVar12 = (float10)(float)fVar12;
                fVar13 = (float10)fVar21;
              }
              fVar18 = (float10)(float)piVar20;
              fVar16 = (fVar12 - fVar13) * fVar18;
              *pfVar9 = (float)(fVar16 + fVar14);
              pfVar9[1] = (float)((-fVar12 - fVar13) * fVar18 + fVar15);
              pfVar9[2] = (float)fVar11;
              uVar8 = CONCAT31(CONCAT21(CONCAT11(cVar2,(char)((uint)iVar19 >> 0x10)),
                                        (char)((uint)iVar19 >> 8)),(char)((uint)iVar19 >> 0x18));
              *puStack_ac = uVar8;
              iVar3 = piVar7[3];
              *piStack_a8 = *piVar7;
              piStack_a8[1] = iVar3;
              if (iStack_bc < iStack_b8 + 1) {
                iStack_bc = iStack_b8 + 1;
              }
              pfStack_b4 = (float *)((int)pfStack_b4 + aiStack_16c[0]);
              piStack_a8 = (int *)((int)piStack_a8 + iStack_154);
              *pfStack_b4 = (float)((-fVar13 - fVar12) * fVar18 + fVar14);
              fVar17 = (fVar13 - fVar12) * fVar18;
              pfStack_b4[1] = (float)(fVar17 + fVar15);
              pfStack_b4[2] = (float)fVar11;
              *(undefined4 *)((int)puStack_ac + iStack_15c) = uVar8;
              piVar20 = (int *)piVar7[1];
              *piStack_a8 = *piVar7;
              piStack_a8[1] = (int)piVar20;
              if (iStack_bc < iStack_b8 + 2) {
                iStack_bc = iStack_b8 + 2;
              }
              pfStack_b4 = (float *)((int)pfStack_b4 + aiStack_16c[0]);
              puStack_ac = (undefined4 *)((int)puStack_ac + iStack_15c + iStack_15c);
              piStack_a8 = (int *)((int)piStack_a8 + iStack_154);
              *pfStack_b4 = (float)(fVar17 + fVar14);
              fVar18 = (fVar12 + fVar13) * fVar18;
              pfStack_b4[1] = (float)(fVar18 + fVar15);
              pfStack_b4[2] = (float)fVar11;
              *puStack_ac = uVar8;
              iVar3 = piVar7[1];
              *piStack_a8 = piVar7[2];
              piStack_a8[1] = iVar3;
              if (iStack_bc < iStack_b8 + 3) {
                iStack_bc = iStack_b8 + 3;
              }
              pfStack_b4 = (float *)((int)pfStack_b4 + aiStack_16c[0]);
              puStack_ac = (undefined4 *)((int)puStack_ac + iStack_15c);
              piStack_a8 = (int *)((int)piStack_a8 + iStack_154);
              *pfStack_b4 = (float)(fVar18 + fVar14);
              pfStack_b4[1] = (float)(fVar15 + (float10)(float)fVar16);
              pfStack_b4[2] = (float)fVar11;
              *puStack_ac = uVar8;
              iVar3 = piVar7[3];
              *piStack_a8 = piVar7[2];
              piStack_a8[1] = iVar3;
              iStack_b8 = iStack_b8 + 4;
              if (iStack_bc < iStack_b8) {
                iStack_bc = iStack_b8;
              }
              pfVar9 = (float *)((int)pfStack_b4 + aiStack_16c[0]);
              puStack_ac = (undefined4 *)((int)puStack_ac + iStack_15c);
              piStack_a8 = (int *)((int)piStack_a8 + iStack_154);
              iVar3 = iStack_bc;
              pfStack_b4 = pfVar9;
            }
          }
          piVar5 = (int *)((int)piVar5 + -1);
        } while (piVar5 != (int *)0x0);
      }
      if (cStack_1a4 != '\0') {
        switch(uStack_1a8) {
        case 4:
          iVar3 = iVar3 * 2 + -2;
          break;
        case 5:
          iVar3 = iVar3 * 2;
          break;
        case 6:
          iVar3 = iVar3 * 3 + -6;
          break;
        case 7:
          iVar3 = (int)(iVar3 * 6 + (iVar3 * 6 >> 0x1f & 3U)) >> 2;
          break;
        case 8:
          iVar3 = 0;
          break;
        default:
        }
        FUN_100221b0(uStack_1a8,iVar3);
        iVar3 = iStack_bc;
      }
      (**(code **)(*piStack_1ac + 0x50))(iVar3,uStack_188,aiStack_260);
      piStack_19c = (int *)0x0;
      uStack_198 = 0;
      uStack_cc = 0;
      uStack_d4 = 0;
      uStack_12c = 0xffffffff;
      uStack_1b8 = 0;
      (**(code **)(*piVar20 + 100))(uStack_3c,0xffffffff,0);
      if ((piStack_a8 != (int *)0x0) && (cVar2 = (**(code **)(*piStack_a8 + 8))(), cVar2 != '\0')) {
        (**(code **)(*piStack_a8 + 0x10))();
      }
      if ((piStack_170 != (int *)0x0) && (cVar2 = (**(code **)(*piStack_170 + 8))(), cVar2 != '\0'))
      {
        (**(code **)(*piStack_170 + 0x10))();
      }
      param_4 = piStack_8;
    } while (unaff_ESI != (int *)0x0);
  }
  (**(code **)(*param_4 + 0x15c))(0);
  (**(code **)(*param_4 + 0x50))(0);
  (**(code **)(*param_4 + 0x58))();
  return;
}



void FUN_1031ca90(int param_1,int *param_2,uint param_3,float *param_4,int param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float fVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  float10 fVar17;
  float10 fVar18;
  undefined1 local_48;
  undefined1 local_44;
  undefined1 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  undefined4 uStack_24;
  float local_1c;
  float local_18;
  float local_14;
  
  cVar8 = *(char *)(param_5 + 0xc);
  iVar13 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
  param_3 = param_3 & 3;
  if (cVar8 != '\0') {
    iVar9 = param_2[7];
    iVar1 = param_3 + param_2[6] * iVar13 * 4;
    fVar2 = *(float *)(iVar9 + 0x10 + iVar1 * 4);
    fVar3 = *(float *)(iVar9 + (param_3 + 8 + param_2[6] * iVar13 * 4) * 4);
    fVar4 = *(float *)(iVar9 + iVar1 * 4);
    fVar5 = *(float *)(param_5 + 8);
    fVar17 = -(float10)*(float *)(param_2[3] + (param_3 + param_2[2] * iVar13 * 4) * 4);
    fVar18 = (float10)fsin(fVar17);
    iVar9 = param_2[1];
    iVar1 = param_3 + *param_2 * iVar13 * 4;
    fVar6 = (float)fVar18;
    fVar17 = (float10)fcos(fVar17);
    fVar7 = (float)fVar17;
    local_1c = *(float *)(iVar9 + iVar1 * 4);
    local_18 = *(float *)(iVar9 + 0x10 + iVar1 * 4);
    local_14 = *(float *)(iVar9 + (param_3 + 8 + *param_2 * iVar13 * 4) * 4);
    local_30 = SQRT((local_14 - param_4[2]) * (local_14 - param_4[2]) +
                    (local_1c - *param_4) * (local_1c - *param_4) +
                    (local_18 - param_4[1]) * (local_18 - param_4[1]));
    fStack_2c = 0.0;
    fStack_28 = 0.0;
    uStack_24 = 0;
    if (fVar5 * 0.5 <= local_30) {
      local_3c = param_4[2] * 0.0 - param_4[1];
      local_38 = *param_4 - param_4[2] * 0.0;
      local_34 = param_4[1] * 0.0 - *param_4 * 0.0;
      FUN_1034a2e0(&local_3c);
      puVar16 = (undefined4 *)&DAT_10530ea0;
      if (param_2[0x10] != 0) {
        uVar14 = FUN_10362b70();
        puVar16 = (undefined4 *)
                  FUN_1031a010(param_2[0x10],
                               *(float *)(param_2[0x12] + 0x24) -
                               *(float *)(param_2[9] + (param_3 + param_2[8] * iVar13 * 4) * 4),
                               param_2[0xe],uVar14);
      }
      pfVar10 = *(float **)(param_1 + 0x1ac);
      local_3c = local_3c * fVar5;
      local_44 = SUB41(fVar2 * 255.0 + 8388608.0,0);
      local_38 = local_38 * fVar5;
      local_34 = local_34 * fVar5;
      fVar12 = -fVar7 - fVar6;
      fStack_28 = local_34 * fVar12 + local_14;
      *pfVar10 = local_3c * fVar12 + local_1c;
      pfVar10[1] = local_38 * fVar12 + local_18;
      fVar2 = fVar6 - fVar7;
      pfVar10[2] = fVar2 * fVar5 + fStack_28;
      local_48 = SUB41(fVar4 * 255.0 + 8388608.0,0);
      local_40 = SUB41(fVar3 * 255.0 + 8388608.0,0);
      uVar15 = CONCAT31(CONCAT21(CONCAT11(cVar8,local_48),local_44),local_40);
      **(undefined4 **)(param_1 + 0x1b4) = uVar15;
      puVar11 = *(undefined4 **)(param_1 + 0x1b8);
      uVar14 = puVar16[3];
      *puVar11 = *puVar16;
      puVar11[1] = uVar14;
      *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
      if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
        *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
      }
      *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *(int *)(param_1 + 0xf4);
      *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
      *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + *(int *)(param_1 + 0x10c);
      pfVar10 = *(float **)(param_1 + 0x1ac);
      *pfVar10 = local_3c * fVar2 + local_1c;
      pfVar10[1] = local_38 * fVar2 + local_18;
      fVar3 = fVar6 + fVar7;
      pfVar10[2] = fVar3 * fVar5 + fVar2 * local_34 + local_14;
      **(undefined4 **)(param_1 + 0x1b4) = uVar15;
      uVar14 = puVar16[1];
      puVar11 = *(undefined4 **)(param_1 + 0x1b8);
      *puVar11 = *puVar16;
      puVar11[1] = uVar14;
      *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
      if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
        *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
      }
      *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *(int *)(param_1 + 0xf4);
      *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
      local_30 = local_3c * fVar3 + local_1c;
      *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + *(int *)(param_1 + 0x10c);
      pfVar10 = *(float **)(param_1 + 0x1ac);
      fStack_2c = local_38 * fVar3 + local_18;
      *pfVar10 = local_30;
      pfVar10[1] = fStack_2c;
      fVar7 = fVar7 - fVar6;
      pfVar10[2] = fVar7 * fVar5 + fVar3 * local_34 + local_14;
      **(undefined4 **)(param_1 + 0x1b4) = uVar15;
      uVar14 = puVar16[1];
      puVar11 = *(undefined4 **)(param_1 + 0x1b8);
      *puVar11 = puVar16[2];
      puVar11[1] = uVar14;
      *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
      if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
        *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
      }
      *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *(int *)(param_1 + 0xf4);
      *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
      *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + *(int *)(param_1 + 0x10c);
      pfVar10 = *(float **)(param_1 + 0x1ac);
      *pfVar10 = local_3c * fVar7 + local_1c;
      pfVar10[1] = local_38 * fVar7 + local_18;
      pfVar10[2] = fVar7 * local_34 + local_14 + fVar12 * fVar5;
      **(undefined4 **)(param_1 + 0x1b4) = uVar15;
      uVar14 = puVar16[3];
      puVar11 = *(undefined4 **)(param_1 + 0x1b8);
      *puVar11 = puVar16[2];
      puVar11[1] = uVar14;
      *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
      if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
        *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
      }
      *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *(int *)(param_1 + 0xf4);
      *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
      *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + *(int *)(param_1 + 0x10c);
      FUN_103195d0(param_2[0x11]);
      param_2[0x11] = param_2[0x11] + 4;
    }
  }
  return;
}



void __thiscall
FUN_1031cf10(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int unaff_ESI;
  int unaff_retaddr;
  undefined4 uStack_260;
  undefined1 auStack_24e [2];
  undefined4 auStack_24c [2];
  int local_244;
  undefined1 local_240 [156];
  undefined4 uStack_1a4;
  int *piStack_198;
  undefined4 uStack_194;
  char cStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  int *piStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_118;
  undefined4 uStack_10c;
  undefined4 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_ac;
  int iStack_a8;
  int *piStack_a4;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_64 [68];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_260 = local_240;
  local_244 = param_1;
  (**(code **)(*param_5 + 0x22c))();
  FUN_10319a20(unaff_retaddr,0,*(float *)(param_1 + 0x5c) * 1024.0,0,
               *(undefined4 *)(unaff_retaddr + 8));
  auStack_24c[0] = FUN_10325070(param_5,1,auStack_24e + -6,param_3 + 8);
  iVar2 = (**(code **)(*param_5 + 0x1e4))(param_5);
  iVar3 = (**(code **)(*param_5 + 0x1e8))();
  iVar3 = iVar3 / 6;
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  if (iVar2 < iVar3) {
    iVar3 = iVar2;
  }
  while (unaff_ESI != 0) {
    iVar2 = iVar3;
    if (unaff_ESI <= iVar3) {
      iVar2 = unaff_ESI;
    }
    unaff_ESI = unaff_ESI - iVar2;
    piVar4 = (int *)(**(code **)(*param_5 + 0xe0))(1,0,0,0);
    uStack_164 = 0xffffffff;
    uStack_70 = 0xffffffff;
    uStack_10c = 0xffffffff;
    piStack_198 = (int *)0x0;
    cStack_190 = '\0';
    uStack_17c = 0;
    uStack_178 = 0;
    uStack_174 = 0;
    piStack_16c = (int *)0x0;
    uStack_168 = 0;
    uStack_160 = 0;
    uStack_b4 = 0;
    uStack_6c = 0;
    iStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    uStack_ac = 0;
    uStack_74 = 0;
    FUN_1008c990(piVar4,2,iVar2 * 4,iVar2 * 6);
    uStack_20 = 0;
    if (0 < iVar2) {
      do {
        puVar5 = uStack_260 + -0x10;
        FUN_1031ca90(auStack_24c,auStack_64,*(undefined4 *)(uStack_260 + -0xc),auStack_24e + -10,
                     puVar5);
        iVar2 = iVar2 + -1;
        uStack_260 = puVar5;
      } while (iVar2 != 0);
    }
    if (cStack_190 != '\0') {
      switch(uStack_194) {
      case 4:
        iVar2 = iStack_a8 * 2 + -2;
        break;
      case 5:
        iVar2 = iStack_a8 * 2;
        break;
      case 6:
        iVar2 = iStack_a8 * 3 + -6;
        break;
      case 7:
        iVar2 = (int)(iStack_a8 * 6 + (iStack_a8 * 6 >> 0x1f & 3U)) >> 2;
        break;
      case 8:
        iVar2 = 0;
        break;
      default:
        iVar2 = iStack_a8;
      }
      FUN_100221b0(uStack_194,iVar2);
    }
    (**(code **)(*piStack_198 + 0x50))(iStack_a8,uStack_174,auStack_24c);
    uStack_188 = 0;
    uStack_184 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_118 = 0xffffffff;
    uStack_1a4 = 0;
    (**(code **)(*piVar4 + 100))(uStack_1c,0xffffffff,0);
    if ((piStack_a4 != (int *)0x0) && (cVar1 = (**(code **)(*piStack_a4 + 8))(), cVar1 != '\0')) {
      (**(code **)(*piStack_a4 + 0x10))();
    }
    if ((piStack_16c != (int *)0x0) && (cVar1 = (**(code **)(*piStack_16c + 8))(), cVar1 != '\0')) {
      (**(code **)(*piStack_16c + 0x10))();
    }
  }
  return;
}



void __thiscall
FUN_1031d230(int param_1,int param_2,undefined1 param_3,int *param_4,undefined4 param_5,int param_6,
            int param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  undefined1 local_58 [2];
  undefined1 auStack_56 [6];
  undefined1 auStack_50 [80];
  
  piVar1 = param_4;
  (**(code **)(*param_4 + 0x22c))(local_58);
  FUN_10319a20(unaff_retaddr,param_5,*(float *)(param_1 + 0x5c) * 1024.0,0,
               *(undefined4 *)(unaff_retaddr + 8));
  uVar2 = FUN_10325070(piVar1,0,&param_3,param_2 + 8);
  iVar3 = param_7;
  iVar4 = param_6;
  if (0 < param_7) {
    do {
      FUN_1031ca90(param_4,auStack_50,iVar4,local_58 + -4,uVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



void __thiscall
FUN_1031d2d0(int param_1,int param_2,int *param_3,uint param_4,float *param_5,int param_6)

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
  char cVar13;
  int iVar14;
  float *pfVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  undefined4 *puVar23;
  float10 fVar24;
  float10 fVar25;
  undefined1 local_44;
  undefined1 local_40;
  undefined1 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_20;
  float fStack_1c;
  
  cVar13 = *(char *)(param_6 + 0xc);
  iVar21 = (int)(param_4 + ((int)param_4 >> 0x1f & 3U)) >> 2;
  param_4 = param_4 & 3;
  if (cVar13 != '\0') {
    iVar18 = param_3[7];
    iVar22 = param_4 + param_3[6] * iVar21 * 4;
    fVar1 = *(float *)(iVar18 + 0x10 + iVar22 * 4);
    fVar2 = *(float *)(iVar18 + (param_4 + 8 + param_3[6] * iVar21 * 4) * 4);
    fVar3 = *(float *)(iVar18 + iVar22 * 4);
    fVar4 = *(float *)(param_6 + 8);
    fVar24 = -(float10)*(float *)(param_3[3] + (param_4 + param_3[2] * iVar21 * 4) * 4);
    iVar18 = param_3[1];
    fVar25 = (float10)fsin(fVar24);
    iVar22 = param_4 + *param_3 * iVar21 * 4;
    fVar5 = (float)fVar25;
    fVar24 = (float10)fcos(fVar24);
    fVar6 = (float)fVar24;
    fVar7 = *(float *)(iVar18 + iVar22 * 4);
    fVar8 = *(float *)(iVar18 + 0x10 + iVar22 * 4);
    fVar9 = *(float *)(iVar18 + (param_4 + 8 + *param_3 * iVar21 * 4) * 4);
    if (fVar4 * 0.5 <=
        SQRT((fVar9 - param_5[2]) * (fVar9 - param_5[2]) + (fVar7 - *param_5) * (fVar7 - *param_5) +
             (fVar8 - param_5[1]) * (fVar8 - param_5[1]))) {
      iVar22 = *(int *)(param_1 + 0x6c);
      if (iVar22 < 0) {
        local_38 = 1.0;
        fVar10 = 0.0;
        local_34 = 0.0;
        local_30 = 0.0;
        local_20 = 0.0;
        fStack_1c = -1.0;
      }
      else {
        iVar17 = *(int *)(param_3[0x12] + 0x60) + -1;
        iVar18 = iVar17;
        if (iVar22 < iVar17) {
          iVar18 = iVar22;
        }
        iVar14 = *(int *)(param_3[0x12] + 100);
        iVar18 = iVar18 * 0x5c;
        local_38 = *(float *)(iVar18 + 0x18 + iVar14);
        local_34 = *(float *)(iVar18 + 0x1c + iVar14);
        local_30 = *(float *)(iVar18 + 0x20 + iVar14);
        if (iVar17 <= iVar22) {
          iVar22 = iVar17;
        }
        iVar22 = iVar22 * 0x5c;
        local_20 = *(float *)(iVar22 + 0x30 + iVar14);
        fStack_1c = *(float *)(iVar22 + 0x34 + iVar14);
        fVar10 = *(float *)(iVar22 + 0x38 + iVar14);
      }
      puVar23 = (undefined4 *)&DAT_10530ea0;
      if (param_3[0x10] != 0) {
        uVar19 = FUN_10362b70();
        puVar23 = (undefined4 *)
                  FUN_1031a010(param_3[0x10],
                               *(float *)(param_3[0x12] + 0x24) -
                               *(float *)(param_3[9] + (param_4 + param_3[8] * iVar21 * 4) * 4),
                               param_3[0xe],uVar19);
        fVar25 = (float10)fVar5;
      }
      local_38 = local_38 * fVar4;
      pfVar15 = *(float **)(param_2 + 0x1ac);
      local_40 = SUB41(fVar1 * 255.0 + 8388608.0,0);
      local_34 = local_34 * fVar4;
      local_30 = local_30 * fVar4;
      local_20 = local_20 * fVar4;
      fStack_1c = fStack_1c * fVar4;
      fVar10 = fVar10 * fVar4;
      fVar1 = (float)((float10)fVar6 - fVar25);
      fVar4 = (float)((float10)fVar6 - fVar25);
      fVar11 = (float)(-(float10)fVar6 - fVar25);
      fVar12 = (float)(-(float10)fVar6 - fVar25);
      *pfVar15 = fVar12 * local_20 + local_38 * fVar4 + fVar7;
      pfVar15[1] = fStack_1c * fVar12 + local_34 * fVar4 + fVar8;
      pfVar15[2] = fVar10 * fVar12 + local_30 * fVar4 + fVar9;
      local_44 = SUB41(fVar3 * 255.0 + 8388608.0,0);
      local_3c = SUB41(fVar2 * 255.0 + 8388608.0,0);
      uVar20 = CONCAT31(CONCAT21(CONCAT11(cVar13,local_44),local_40),local_3c);
      **(undefined4 **)(param_2 + 0x1b4) = uVar20;
      puVar16 = *(undefined4 **)(param_2 + 0x1b8);
      uVar19 = puVar23[3];
      *puVar16 = puVar23[2];
      puVar16[1] = uVar19;
      *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
      if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
        *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
      }
      fVar2 = fVar5 + fVar6;
      *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
      *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
      *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
      pfVar15 = *(float **)(param_2 + 0x1ac);
      *pfVar15 = fVar1 * local_20 + fVar2 * local_38 + fVar7;
      pfVar15[1] = fStack_1c * fVar1 + local_34 * fVar2 + fVar8;
      pfVar15[2] = fVar10 * fVar1 + local_30 * fVar2 + fVar9;
      **(undefined4 **)(param_2 + 0x1b4) = uVar20;
      uVar19 = puVar23[1];
      puVar16 = *(undefined4 **)(param_2 + 0x1b8);
      *puVar16 = puVar23[2];
      puVar16[1] = uVar19;
      *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
      if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
        *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
      }
      fVar5 = fVar5 - fVar6;
      *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
      *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
      *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
      pfVar15 = *(float **)(param_2 + 0x1ac);
      *pfVar15 = fVar2 * local_20 + fVar5 * local_38 + fVar7;
      pfVar15[1] = fStack_1c * fVar2 + local_34 * fVar5 + fVar8;
      pfVar15[2] = fVar10 * fVar2 + local_30 * fVar5 + fVar9;
      **(undefined4 **)(param_2 + 0x1b4) = uVar20;
      uVar19 = puVar23[1];
      puVar16 = *(undefined4 **)(param_2 + 0x1b8);
      *puVar16 = *puVar23;
      puVar16[1] = uVar19;
      *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
      if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
        *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
      }
      *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
      *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
      *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
      pfVar15 = *(float **)(param_2 + 0x1ac);
      *pfVar15 = local_20 * fVar5 + local_38 * fVar11 + fVar7;
      pfVar15[1] = fStack_1c * fVar5 + local_34 * fVar11 + fVar8;
      pfVar15[2] = fVar10 * fVar5 + local_30 * fVar11 + fVar9;
      **(undefined4 **)(param_2 + 0x1b4) = uVar20;
      uVar19 = puVar23[3];
      puVar16 = *(undefined4 **)(param_2 + 0x1b8);
      *puVar16 = *puVar23;
      puVar16[1] = uVar19;
      *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
      if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
        *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
      }
      *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
      *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
      *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
      FUN_103195d0(param_3[0x11]);
      param_3[0x11] = param_3[0x11] + 4;
      return;
    }
  }
  return;
}



void __thiscall
FUN_1031d870(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  int unaff_ESI;
  int unaff_retaddr;
  undefined4 uStack_260;
  undefined1 auStack_24e [2];
  undefined4 auStack_24c [2];
  int local_244;
  undefined1 local_240 [156];
  undefined4 uStack_1a4;
  int *piStack_198;
  undefined4 uStack_194;
  char cStack_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  int *piStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_118;
  undefined4 uStack_10c;
  undefined4 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_ac;
  int iStack_a8;
  int *piStack_a4;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_64 [68];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_260 = local_240;
  local_244 = param_1;
  (**(code **)(*param_5 + 0x22c))();
  FUN_10319a20(unaff_retaddr,0,*(float *)(param_1 + 0x5c) * 1024.0,0,
               *(undefined4 *)(unaff_retaddr + 8));
  auStack_24c[0] = FUN_10325070(param_5,1,auStack_24e + -6,param_3 + 8);
  iVar2 = (**(code **)(*param_5 + 0x1e4))(param_5);
  iVar3 = (**(code **)(*param_5 + 0x1e8))();
  iVar3 = iVar3 / 6;
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  if (iVar2 < iVar3) {
    iVar3 = iVar2;
  }
  while (unaff_ESI != 0) {
    iVar2 = iVar3;
    if (unaff_ESI <= iVar3) {
      iVar2 = unaff_ESI;
    }
    unaff_ESI = unaff_ESI - iVar2;
    piVar4 = (int *)(**(code **)(*param_5 + 0xe0))(1,0,0,0);
    uStack_164 = 0xffffffff;
    uStack_70 = 0xffffffff;
    uStack_10c = 0xffffffff;
    piStack_198 = (int *)0x0;
    cStack_190 = '\0';
    uStack_17c = 0;
    uStack_178 = 0;
    uStack_174 = 0;
    piStack_16c = (int *)0x0;
    uStack_168 = 0;
    uStack_160 = 0;
    uStack_b4 = 0;
    uStack_6c = 0;
    iStack_a8 = 0;
    piStack_a4 = (int *)0x0;
    uStack_ac = 0;
    uStack_74 = 0;
    FUN_1008c990(piVar4,2,iVar2 * 4,iVar2 * 6);
    uStack_20 = 0;
    if (0 < iVar2) {
      do {
        puVar5 = uStack_260 + -0x10;
        FUN_1031d2d0(auStack_24c,auStack_64,*(undefined4 *)(uStack_260 + -0xc),auStack_24e + -10,
                     puVar5);
        iVar2 = iVar2 + -1;
        uStack_260 = puVar5;
      } while (iVar2 != 0);
    }
    if (cStack_190 != '\0') {
      switch(uStack_194) {
      case 4:
        iVar2 = iStack_a8 * 2 + -2;
        break;
      case 5:
        iVar2 = iStack_a8 * 2;
        break;
      case 6:
        iVar2 = iStack_a8 * 3 + -6;
        break;
      case 7:
        iVar2 = (int)(iStack_a8 * 6 + (iStack_a8 * 6 >> 0x1f & 3U)) >> 2;
        break;
      case 8:
        iVar2 = 0;
        break;
      default:
        iVar2 = iStack_a8;
      }
      FUN_100221b0(uStack_194,iVar2);
    }
    (**(code **)(*piStack_198 + 0x50))(iStack_a8,uStack_174,auStack_24c);
    uStack_188 = 0;
    uStack_184 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_118 = 0xffffffff;
    uStack_1a4 = 0;
    (**(code **)(*piVar4 + 100))(uStack_1c,0xffffffff,0);
    if ((piStack_a4 != (int *)0x0) && (cVar1 = (**(code **)(*piStack_a4 + 8))(), cVar1 != '\0')) {
      (**(code **)(*piStack_a4 + 0x10))();
    }
    if ((piStack_16c != (int *)0x0) && (cVar1 = (**(code **)(*piStack_16c + 8))(), cVar1 != '\0')) {
      (**(code **)(*piStack_16c + 0x10))();
    }
  }
  return;
}



void __thiscall
FUN_1031db90(int param_1,int param_2,undefined1 param_3,int *param_4,undefined4 param_5,int param_6,
            int param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  undefined1 local_58 [2];
  undefined1 auStack_56 [6];
  undefined1 auStack_50 [80];
  
  piVar1 = param_4;
  (**(code **)(*param_4 + 0x22c))(local_58);
  FUN_10319a20(unaff_retaddr,param_5,*(float *)(param_1 + 0x5c) * 1024.0,0,
               *(undefined4 *)(unaff_retaddr + 8));
  uVar2 = FUN_10325070(piVar1,0,&param_3,param_2 + 8);
  iVar3 = param_7;
  iVar4 = param_6;
  if (0 < param_7) {
    do {
      FUN_1031d2d0(param_4,auStack_50,iVar4,local_58 + -4,uVar2);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



void __thiscall FUN_1031dc30(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char cVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  
  cVar11 = *(char *)(param_4 + 0x40);
  if (cVar11 != '\0') {
    uVar1 = *(undefined4 *)(param_4 + 0x80);
    uVar12 = *(undefined1 *)(param_4 + 0x60);
    uVar2 = *(undefined4 *)(param_4 + 0xb0);
    uVar13 = *(undefined1 *)(param_4 + 0x50);
    uVar3 = *(undefined4 *)(param_4 + 0xc0);
    uVar14 = *(undefined1 *)(param_4 + 0x70);
    uVar4 = *(undefined4 *)(param_4 + 0x10);
    uVar5 = *(undefined4 *)(param_4 + 0x20);
    uVar6 = *(undefined4 *)(param_4 + 0x30);
    puVar17 = (undefined4 *)&DAT_10530ea0;
    if (*(int *)(param_3 + 0x40) != 0) {
      fVar7 = *(float *)(param_3 + 0x38);
      if (*(char *)(param_1 + 0x65) != '\0') {
        fVar7 = fVar7 / *(float *)(*(int *)(*(int *)(param_3 + 0x48) + 8) + 0x284 +
                                  (uint)*(byte *)(param_4 + 0xa0) * 4);
      }
      puVar17 = (undefined4 *)
                FUN_1031a010(*(int *)(param_3 + 0x40),*(undefined4 *)(param_4 + 0x90),fVar7,
                             (uint)*(byte *)(param_4 + 0xa0));
    }
    puVar15 = *(undefined4 **)(param_2 + 0x1ac);
    *puVar15 = uVar4;
    puVar15[1] = uVar5;
    puVar15[2] = uVar6;
    uVar16 = CONCAT31(CONCAT21(CONCAT11(cVar11,uVar13),uVar12),uVar14);
    **(undefined4 **)(param_2 + 0x1b4) = uVar16;
    uVar8 = puVar17[1];
    uVar9 = puVar17[2];
    puVar15 = *(undefined4 **)(param_2 + 0x1b8);
    uVar10 = puVar17[3];
    *puVar15 = *puVar17;
    puVar15[1] = uVar8;
    puVar15[2] = uVar9;
    puVar15[3] = uVar10;
    puVar15 = *(undefined4 **)(param_2 + 0x1bc);
    uVar8 = puVar17[5];
    uVar9 = puVar17[6];
    uVar10 = puVar17[7];
    *puVar15 = puVar17[4];
    puVar15[1] = uVar8;
    puVar15[2] = uVar9;
    puVar15[3] = uVar10;
    puVar15 = *(undefined4 **)(param_2 + 0x1c0);
    *puVar15 = puVar17[0x10];
    puVar15[1] = uVar2;
    puVar15[2] = uVar1;
    puVar15[3] = uVar3;
    puVar15 = *(undefined4 **)(param_2 + 0x1c4);
    *puVar15 = 0;
    puVar15[1] = 0;
    uVar8 = puVar17[9];
    puVar15 = *(undefined4 **)(param_2 + 0x1c8);
    uVar9 = puVar17[10];
    uVar10 = puVar17[0xb];
    *puVar15 = puVar17[8];
    puVar15[1] = uVar8;
    puVar15[2] = uVar9;
    puVar15[3] = uVar10;
    *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
    if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
      *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
    }
    *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
    *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
    *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
    *(int *)(param_2 + 0x1bc) = *(int *)(param_2 + 0x1bc) + *(int *)(param_2 + 0x110);
    *(int *)(param_2 + 0x1c0) = *(int *)(param_2 + 0x1c0) + *(int *)(param_2 + 0x114);
    *(int *)(param_2 + 0x1c4) = *(int *)(param_2 + 0x1c4) + *(int *)(param_2 + 0x118);
    *(int *)(param_2 + 0x1c8) = *(int *)(param_2 + 0x1c8) + *(int *)(param_2 + 0x11c);
    puVar15 = *(undefined4 **)(param_2 + 0x1ac);
    *puVar15 = uVar4;
    puVar15[1] = uVar5;
    puVar15[2] = uVar6;
    **(undefined4 **)(param_2 + 0x1b4) = uVar16;
    uVar8 = puVar17[1];
    uVar9 = puVar17[2];
    puVar15 = *(undefined4 **)(param_2 + 0x1b8);
    uVar10 = puVar17[3];
    *puVar15 = *puVar17;
    puVar15[1] = uVar8;
    puVar15[2] = uVar9;
    puVar15[3] = uVar10;
    puVar15 = *(undefined4 **)(param_2 + 0x1bc);
    uVar8 = puVar17[5];
    uVar9 = puVar17[6];
    uVar10 = puVar17[7];
    *puVar15 = puVar17[4];
    puVar15[1] = uVar8;
    puVar15[2] = uVar9;
    puVar15[3] = uVar10;
    puVar15 = *(undefined4 **)(param_2 + 0x1c0);
    *puVar15 = puVar17[0x10];
    puVar15[1] = uVar2;
    puVar15[2] = uVar1;
    puVar15[3] = uVar3;
    puVar15 = *(undefined4 **)(param_2 + 0x1c4);
    *puVar15 = 0x3f800000;
    puVar15[1] = 0;
    uVar8 = puVar17[9];
    puVar15 = *(undefined4 **)(param_2 + 0x1c8);
    uVar9 = puVar17[10];
    uVar10 = puVar17[0xb];
    *puVar15 = puVar17[8];
    puVar15[1] = uVar8;
    puVar15[2] = uVar9;
    puVar15[3] = uVar10;
    *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
    if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
      *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
    }
    *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
    *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
    *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
    *(int *)(param_2 + 0x1bc) = *(int *)(param_2 + 0x1bc) + *(int *)(param_2 + 0x110);
    *(int *)(param_2 + 0x1c0) = *(int *)(param_2 + 0x1c0) + *(int *)(param_2 + 0x114);
    *(int *)(param_2 + 0x1c4) = *(int *)(param_2 + 0x1c4) + *(int *)(param_2 + 0x118);
    *(int *)(param_2 + 0x1c8) = *(int *)(param_2 + 0x1c8) + *(int *)(param_2 + 0x11c);
    puVar15 = *(undefined4 **)(param_2 + 0x1ac);
    *puVar15 = uVar4;
    puVar15[1] = uVar5;
    puVar15[2] = uVar6;
    **(undefined4 **)(param_2 + 0x1b4) = uVar16;
    uVar8 = puVar17[1];
    puVar15 = *(undefined4 **)(param_2 + 0x1b8);
    uVar9 = puVar17[2];
    uVar10 = puVar17[3];
    *puVar15 = *puVar17;
    puVar15[1] = uVar8;
    puVar15[2] = uVar9;
    puVar15[3] = uVar10;
    puVar15 = *(undefined4 **)(param_2 + 0x1bc);
    uVar8 = puVar17[5];
    uVar9 = puVar17[6];
    uVar10 = puVar17[7];
    *puVar15 = puVar17[4];
    puVar15[1] = uVar8;
    puVar15[2] = uVar9;
    puVar15[3] = uVar10;
    puVar15 = *(undefined4 **)(param_2 + 0x1c0);
    *puVar15 = puVar17[0x10];
    puVar15[1] = uVar2;
    puVar15[2] = uVar1;
    puVar15[3] = uVar3;
    puVar15 = *(undefined4 **)(param_2 + 0x1c4);
    *puVar15 = 0x3f800000;
    puVar15[1] = 0x3f800000;
    puVar15 = *(undefined4 **)(param_2 + 0x1c8);
    uVar8 = puVar17[9];
    uVar9 = puVar17[10];
    uVar10 = puVar17[0xb];
    *puVar15 = puVar17[8];
    puVar15[1] = uVar8;
    puVar15[2] = uVar9;
    puVar15[3] = uVar10;
    *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
    if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
      *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
    }
    *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
    *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
    *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
    *(int *)(param_2 + 0x1bc) = *(int *)(param_2 + 0x1bc) + *(int *)(param_2 + 0x110);
    *(int *)(param_2 + 0x1c0) = *(int *)(param_2 + 0x1c0) + *(int *)(param_2 + 0x114);
    *(int *)(param_2 + 0x1c4) = *(int *)(param_2 + 0x1c4) + *(int *)(param_2 + 0x118);
    *(int *)(param_2 + 0x1c8) = *(int *)(param_2 + 0x1c8) + *(int *)(param_2 + 0x11c);
    puVar15 = *(undefined4 **)(param_2 + 0x1ac);
    *puVar15 = uVar4;
    puVar15[1] = uVar5;
    puVar15[2] = uVar6;
    **(undefined4 **)(param_2 + 0x1b4) = uVar16;
    uVar4 = puVar17[1];
    uVar5 = puVar17[2];
    puVar15 = *(undefined4 **)(param_2 + 0x1b8);
    uVar6 = puVar17[3];
    *puVar15 = *puVar17;
    puVar15[1] = uVar4;
    puVar15[2] = uVar5;
    puVar15[3] = uVar6;
    puVar15 = *(undefined4 **)(param_2 + 0x1bc);
    uVar4 = puVar17[5];
    uVar5 = puVar17[6];
    uVar6 = puVar17[7];
    *puVar15 = puVar17[4];
    puVar15[1] = uVar4;
    puVar15[2] = uVar5;
    puVar15[3] = uVar6;
    puVar15 = *(undefined4 **)(param_2 + 0x1c0);
    *puVar15 = puVar17[0x10];
    puVar15[1] = uVar2;
    puVar15[2] = uVar1;
    puVar15[3] = uVar3;
    puVar15 = *(undefined4 **)(param_2 + 0x1c4);
    *puVar15 = 0;
    puVar15[1] = 0x3f800000;
    puVar15 = *(undefined4 **)(param_2 + 0x1c8);
    uVar1 = puVar17[9];
    uVar2 = puVar17[10];
    uVar3 = puVar17[0xb];
    *puVar15 = puVar17[8];
    puVar15[1] = uVar1;
    puVar15[2] = uVar2;
    puVar15[3] = uVar3;
    *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
    if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
      *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
    }
    *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
    *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
    *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
    *(int *)(param_2 + 0x1bc) = *(int *)(param_2 + 0x1bc) + *(int *)(param_2 + 0x110);
    *(int *)(param_2 + 0x1c0) = *(int *)(param_2 + 0x1c0) + *(int *)(param_2 + 0x114);
    *(int *)(param_2 + 0x1c4) = *(int *)(param_2 + 0x1c4) + *(int *)(param_2 + 0x118);
    *(int *)(param_2 + 0x1c8) = *(int *)(param_2 + 0x1c8) + *(int *)(param_2 + 0x11c);
    FUN_103195d0(*(undefined4 *)(param_3 + 0x44));
    *(int *)(param_3 + 0x44) = *(int *)(param_3 + 0x44) + 4;
  }
  return;
}



void __thiscall FUN_1031e290(int param_1,int param_2,int *param_3,uint param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char cVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 *puVar19;
  float10 extraout_ST0;
  float10 fVar20;
  undefined1 local_c;
  undefined1 local_8;
  undefined1 local_4;
  
  cVar13 = *(char *)(param_5 + 0xc);
  if (cVar13 != '\0') {
    iVar18 = (int)(param_4 + ((int)param_4 >> 0x1f & 3U)) >> 2;
    iVar14 = param_3[7];
    param_4 = param_4 & 3;
    iVar16 = param_4 + param_3[6] * iVar18 * 4;
    fVar1 = *(float *)(iVar14 + 0x10 + iVar16 * 4);
    fVar2 = *(float *)(iVar14 + (param_4 + 8 + param_3[6] * iVar18 * 4) * 4);
    fVar3 = *(float *)(iVar14 + iVar16 * 4);
    uVar4 = *(undefined4 *)(param_5 + 8);
    puVar19 = (undefined4 *)&DAT_10530ea0;
    uVar5 = *(undefined4 *)(param_3[3] + (param_4 + param_3[2] * iVar18 * 4) * 4);
    uVar6 = *(undefined4 *)(param_3[5] + (param_4 + param_3[4] * iVar18 * 4) * 4);
    iVar14 = param_3[1];
    iVar16 = param_4 + *param_3 * iVar18 * 4;
    uVar7 = *(undefined4 *)(iVar14 + iVar16 * 4);
    uVar8 = *(undefined4 *)(iVar14 + 0x10 + iVar16 * 4);
    uVar9 = *(undefined4 *)(iVar14 + (param_4 + 8 + *param_3 * iVar18 * 4) * 4);
    if (param_3[0x10] != 0) {
      iVar16 = FUN_10362b70();
      fVar20 = extraout_ST0;
      if (*(char *)(param_1 + 0x65) != '\0') {
        fVar20 = extraout_ST0 /
                 (float10)*(float *)(*(int *)(param_3[0x12] + 8) + 0x284 + iVar16 * 4);
      }
      puVar19 = (undefined4 *)
                FUN_1031a010(param_3[0x10],
                             *(float *)(param_3[0x12] + 0x24) -
                             *(float *)(param_3[9] + (param_4 + param_3[8] * iVar18 * 4) * 4),
                             (float)fVar20,iVar16);
    }
    puVar15 = *(undefined4 **)(param_2 + 0x1ac);
    *puVar15 = uVar7;
    puVar15[1] = uVar8;
    puVar15[2] = uVar9;
    local_8 = SUB41(fVar1 * 255.0 + 8388608.0,0);
    local_c = SUB41(fVar3 * 255.0 + 8388608.0,0);
    local_4 = SUB41(fVar2 * 255.0 + 8388608.0,0);
    uVar17 = CONCAT31(CONCAT21(CONCAT11(cVar13,local_c),local_8),local_4);
    **(undefined4 **)(param_2 + 0x1b4) = uVar17;
    puVar15 = *(undefined4 **)(param_2 + 0x1b8);
    uVar10 = puVar19[1];
    uVar11 = puVar19[2];
    uVar12 = puVar19[3];
    *puVar15 = *puVar19;
    puVar15[1] = uVar10;
    puVar15[2] = uVar11;
    puVar15[3] = uVar12;
    puVar15 = *(undefined4 **)(param_2 + 0x1bc);
    uVar10 = puVar19[5];
    uVar11 = puVar19[6];
    uVar12 = puVar19[7];
    *puVar15 = puVar19[4];
    puVar15[1] = uVar10;
    puVar15[2] = uVar11;
    puVar15[3] = uVar12;
    puVar15 = *(undefined4 **)(param_2 + 0x1c0);
    *puVar15 = puVar19[0x10];
    puVar15[1] = uVar5;
    puVar15[2] = uVar4;
    puVar15[3] = uVar6;
    puVar15 = *(undefined4 **)(param_2 + 0x1c4);
    *puVar15 = 0;
    puVar15[1] = 0;
    uVar10 = puVar19[9];
    puVar15 = *(undefined4 **)(param_2 + 0x1c8);
    uVar11 = puVar19[10];
    uVar12 = puVar19[0xb];
    *puVar15 = puVar19[8];
    puVar15[1] = uVar10;
    puVar15[2] = uVar11;
    puVar15[3] = uVar12;
    *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
    if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
      *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
    }
    *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
    *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
    *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
    *(int *)(param_2 + 0x1bc) = *(int *)(param_2 + 0x1bc) + *(int *)(param_2 + 0x110);
    *(int *)(param_2 + 0x1c0) = *(int *)(param_2 + 0x1c0) + *(int *)(param_2 + 0x114);
    *(int *)(param_2 + 0x1c4) = *(int *)(param_2 + 0x1c4) + *(int *)(param_2 + 0x118);
    *(int *)(param_2 + 0x1c8) = *(int *)(param_2 + 0x1c8) + *(int *)(param_2 + 0x11c);
    puVar15 = *(undefined4 **)(param_2 + 0x1ac);
    *puVar15 = uVar7;
    puVar15[1] = uVar8;
    puVar15[2] = uVar9;
    **(undefined4 **)(param_2 + 0x1b4) = uVar17;
    uVar10 = puVar19[1];
    uVar11 = puVar19[2];
    puVar15 = *(undefined4 **)(param_2 + 0x1b8);
    uVar12 = puVar19[3];
    *puVar15 = *puVar19;
    puVar15[1] = uVar10;
    puVar15[2] = uVar11;
    puVar15[3] = uVar12;
    puVar15 = *(undefined4 **)(param_2 + 0x1bc);
    uVar10 = puVar19[5];
    uVar11 = puVar19[6];
    uVar12 = puVar19[7];
    *puVar15 = puVar19[4];
    puVar15[1] = uVar10;
    puVar15[2] = uVar11;
    puVar15[3] = uVar12;
    puVar15 = *(undefined4 **)(param_2 + 0x1c0);
    *puVar15 = puVar19[0x10];
    puVar15[1] = uVar5;
    puVar15[2] = uVar4;
    puVar15[3] = uVar6;
    puVar15 = *(undefined4 **)(param_2 + 0x1c4);
    *puVar15 = 0x3f800000;
    puVar15[1] = 0;
    uVar10 = puVar19[9];
    puVar15 = *(undefined4 **)(param_2 + 0x1c8);
    uVar11 = puVar19[10];
    uVar12 = puVar19[0xb];
    *puVar15 = puVar19[8];
    puVar15[1] = uVar10;
    puVar15[2] = uVar11;
    puVar15[3] = uVar12;
    *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
    if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
      *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
    }
    *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
    *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
    *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
    *(int *)(param_2 + 0x1bc) = *(int *)(param_2 + 0x1bc) + *(int *)(param_2 + 0x110);
    *(int *)(param_2 + 0x1c0) = *(int *)(param_2 + 0x1c0) + *(int *)(param_2 + 0x114);
    *(int *)(param_2 + 0x1c4) = *(int *)(param_2 + 0x1c4) + *(int *)(param_2 + 0x118);
    *(int *)(param_2 + 0x1c8) = *(int *)(param_2 + 0x1c8) + *(int *)(param_2 + 0x11c);
    puVar15 = *(undefined4 **)(param_2 + 0x1ac);
    *puVar15 = uVar7;
    puVar15[1] = uVar8;
    puVar15[2] = uVar9;
    **(undefined4 **)(param_2 + 0x1b4) = uVar17;
    uVar10 = puVar19[1];
    puVar15 = *(undefined4 **)(param_2 + 0x1b8);
    uVar11 = puVar19[2];
    uVar12 = puVar19[3];
    *puVar15 = *puVar19;
    puVar15[1] = uVar10;
    puVar15[2] = uVar11;
    puVar15[3] = uVar12;
    puVar15 = *(undefined4 **)(param_2 + 0x1bc);
    uVar10 = puVar19[5];
    uVar11 = puVar19[6];
    uVar12 = puVar19[7];
    *puVar15 = puVar19[4];
    puVar15[1] = uVar10;
    puVar15[2] = uVar11;
    puVar15[3] = uVar12;
    puVar15 = *(undefined4 **)(param_2 + 0x1c0);
    *puVar15 = puVar19[0x10];
    puVar15[1] = uVar5;
    puVar15[2] = uVar4;
    puVar15[3] = uVar6;
    puVar15 = *(undefined4 **)(param_2 + 0x1c4);
    *puVar15 = 0x3f800000;
    puVar15[1] = 0x3f800000;
    puVar15 = *(undefined4 **)(param_2 + 0x1c8);
    uVar10 = puVar19[9];
    uVar11 = puVar19[10];
    uVar12 = puVar19[0xb];
    *puVar15 = puVar19[8];
    puVar15[1] = uVar10;
    puVar15[2] = uVar11;
    puVar15[3] = uVar12;
    *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
    if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
      *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
    }
    *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
    *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
    *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
    *(int *)(param_2 + 0x1bc) = *(int *)(param_2 + 0x1bc) + *(int *)(param_2 + 0x110);
    *(int *)(param_2 + 0x1c0) = *(int *)(param_2 + 0x1c0) + *(int *)(param_2 + 0x114);
    *(int *)(param_2 + 0x1c4) = *(int *)(param_2 + 0x1c4) + *(int *)(param_2 + 0x118);
    *(int *)(param_2 + 0x1c8) = *(int *)(param_2 + 0x1c8) + *(int *)(param_2 + 0x11c);
    puVar15 = *(undefined4 **)(param_2 + 0x1ac);
    *puVar15 = uVar7;
    puVar15[1] = uVar8;
    puVar15[2] = uVar9;
    **(undefined4 **)(param_2 + 0x1b4) = uVar17;
    uVar7 = puVar19[1];
    uVar8 = puVar19[2];
    puVar15 = *(undefined4 **)(param_2 + 0x1b8);
    uVar9 = puVar19[3];
    *puVar15 = *puVar19;
    puVar15[1] = uVar7;
    puVar15[2] = uVar8;
    puVar15[3] = uVar9;
    puVar15 = *(undefined4 **)(param_2 + 0x1bc);
    uVar7 = puVar19[5];
    uVar8 = puVar19[6];
    uVar9 = puVar19[7];
    *puVar15 = puVar19[4];
    puVar15[1] = uVar7;
    puVar15[2] = uVar8;
    puVar15[3] = uVar9;
    puVar15 = *(undefined4 **)(param_2 + 0x1c0);
    *puVar15 = puVar19[0x10];
    puVar15[1] = uVar5;
    puVar15[2] = uVar4;
    puVar15[3] = uVar6;
    puVar15 = *(undefined4 **)(param_2 + 0x1c4);
    *puVar15 = 0;
    puVar15[1] = 0x3f800000;
    puVar15 = *(undefined4 **)(param_2 + 0x1c8);
    uVar4 = puVar19[9];
    uVar5 = puVar19[10];
    uVar6 = puVar19[0xb];
    *puVar15 = puVar19[8];
    puVar15[1] = uVar4;
    puVar15[2] = uVar5;
    puVar15[3] = uVar6;
    *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
    if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
      *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
    }
    *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
    *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
    *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
    *(int *)(param_2 + 0x1bc) = *(int *)(param_2 + 0x1bc) + *(int *)(param_2 + 0x110);
    *(int *)(param_2 + 0x1c0) = *(int *)(param_2 + 0x1c0) + *(int *)(param_2 + 0x114);
    *(int *)(param_2 + 0x1c4) = *(int *)(param_2 + 0x1c4) + *(int *)(param_2 + 0x118);
    *(int *)(param_2 + 0x1c8) = *(int *)(param_2 + 0x1c8) + *(int *)(param_2 + 0x11c);
    FUN_103195d0(param_3[0x11]);
    param_3[0x11] = param_3[0x11] + 4;
  }
  return;
}



void FUN_1031e980(int param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 uVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined4 uVar20;
  int iVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  float10 extraout_ST0;
  undefined1 local_c;
  undefined1 local_8;
  undefined1 local_4;
  
  uVar19 = param_3 & 3;
  iVar16 = param_2[7];
  iVar21 = (int)(param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2;
  iVar1 = uVar19 + param_2[6] * iVar21 * 4;
  fVar2 = *(float *)(iVar16 + 0x10 + iVar1 * 4);
  fVar3 = *(float *)(iVar16 + (uVar19 + 8 + param_2[6] * iVar21 * 4) * 4);
  fVar4 = *(float *)(iVar16 + iVar1 * 4);
  uVar15 = *(undefined1 *)(param_4 + 0xc);
  uVar5 = *(undefined4 *)(param_4 + 8);
  uVar6 = *(undefined4 *)(param_2[3] + (uVar19 + param_2[2] * iVar21 * 4) * 4);
  uVar7 = *(undefined4 *)(param_2[5] + (uVar19 + param_2[4] * iVar21 * 4) * 4);
  iVar16 = param_2[1];
  iVar1 = uVar19 + *param_2 * iVar21 * 4;
  uVar8 = *(undefined4 *)(iVar16 + iVar1 * 4);
  uVar9 = *(undefined4 *)(iVar16 + 0x10 + iVar1 * 4);
  puVar22 = (undefined4 *)&DAT_10530ea0;
  puVar23 = (undefined4 *)&DAT_10530ea0;
  uVar10 = *(undefined4 *)(iVar16 + (uVar19 + 8 + *param_2 * iVar21 * 4) * 4);
  if (param_2[0x10] != 0) {
    fVar11 = *(float *)(param_2[0x12] + 0x24);
    fVar12 = *(float *)(param_2[9] + (uVar19 + param_2[8] * iVar21 * 4) * 4);
    uVar18 = FUN_10362b70();
    iVar1 = param_2[0x10];
    puVar22 = (undefined4 *)FUN_1031a010(iVar1,(float)extraout_ST0,param_2[0xe],uVar18);
    uVar18 = FUN_10362b70();
    puVar23 = (undefined4 *)FUN_1031a010(iVar1,fVar11 - fVar12,param_2[0xf],uVar18);
  }
  puVar17 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar17 = uVar8;
  puVar17[1] = uVar9;
  puVar17[2] = uVar10;
  local_8 = SUB41(fVar2 * 255.0 + 8388608.0,0);
  local_c = SUB41(fVar4 * 255.0 + 8388608.0,0);
  local_4 = SUB41(fVar3 * 255.0 + 8388608.0,0);
  uVar20 = CONCAT31(CONCAT21(CONCAT11(uVar15,local_c),local_8),local_4);
  **(undefined4 **)(param_1 + 0x1b4) = uVar20;
  puVar17 = *(undefined4 **)(param_1 + 0x1b8);
  uVar18 = puVar22[1];
  uVar13 = puVar22[2];
  uVar14 = puVar22[3];
  *puVar17 = *puVar22;
  puVar17[1] = uVar18;
  puVar17[2] = uVar13;
  puVar17[3] = uVar14;
  puVar17 = *(undefined4 **)(param_1 + 0x1bc);
  uVar18 = puVar22[5];
  uVar13 = puVar22[6];
  uVar14 = puVar22[7];
  *puVar17 = puVar22[4];
  puVar17[1] = uVar18;
  puVar17[2] = uVar13;
  puVar17[3] = uVar14;
  puVar17 = *(undefined4 **)(param_1 + 0x1c0);
  *puVar17 = puVar22[0x10];
  puVar17[1] = uVar6;
  puVar17[2] = uVar5;
  puVar17[3] = uVar7;
  puVar17 = *(undefined4 **)(param_1 + 0x1c4);
  *puVar17 = 0;
  puVar17[1] = 0;
  uVar18 = puVar22[9];
  puVar17 = *(undefined4 **)(param_1 + 0x1c8);
  uVar13 = puVar22[10];
  uVar14 = puVar22[0xb];
  *puVar17 = puVar22[8];
  puVar17[1] = uVar18;
  puVar17[2] = uVar13;
  puVar17[3] = uVar14;
  puVar17 = *(undefined4 **)(param_1 + 0x1cc);
  uVar18 = puVar23[1];
  uVar13 = puVar23[2];
  uVar14 = puVar23[3];
  *puVar17 = *puVar23;
  puVar17[1] = uVar18;
  puVar17[2] = uVar13;
  puVar17[3] = uVar14;
  puVar17 = *(undefined4 **)(param_1 + 0x1d0);
  uVar18 = puVar23[5];
  uVar13 = puVar23[6];
  uVar14 = puVar23[7];
  *puVar17 = puVar23[4];
  puVar17[1] = uVar18;
  puVar17[2] = uVar13;
  puVar17[3] = uVar14;
  puVar17 = *(undefined4 **)(param_1 + 0x1d4);
  *puVar17 = puVar23[0x10];
  puVar17[1] = 0;
  puVar17[2] = 0;
  puVar17[3] = 0;
  *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
  if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
    *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
  }
  *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *(int *)(param_1 + 0xf4);
  *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + *(int *)(param_1 + 0x10c);
  *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + *(int *)(param_1 + 0x110);
  *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x114);
  *(int *)(param_1 + 0x1c4) = *(int *)(param_1 + 0x1c4) + *(int *)(param_1 + 0x118);
  *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + *(int *)(param_1 + 0x11c);
  *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + *(int *)(param_1 + 0x120);
  *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x124);
  *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + *(int *)(param_1 + 0x128);
  puVar17 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar17 = uVar8;
  puVar17[1] = uVar9;
  puVar17[2] = uVar10;
  **(undefined4 **)(param_1 + 0x1b4) = uVar20;
  uVar18 = puVar22[1];
  puVar17 = *(undefined4 **)(param_1 + 0x1b8);
  uVar13 = puVar22[2];
  uVar14 = puVar22[3];
  *puVar17 = *puVar22;
  puVar17[1] = uVar18;
  puVar17[2] = uVar13;
  puVar17[3] = uVar14;
  puVar17 = *(undefined4 **)(param_1 + 0x1bc);
  uVar18 = puVar22[5];
  uVar13 = puVar22[6];
  uVar14 = puVar22[7];
  *puVar17 = puVar22[4];
  puVar17[1] = uVar18;
  puVar17[2] = uVar13;
  puVar17[3] = uVar14;
  puVar17 = *(undefined4 **)(param_1 + 0x1c0);
  *puVar17 = puVar22[0x10];
  puVar17[1] = uVar6;
  puVar17[2] = uVar5;
  puVar17[3] = uVar7;
  puVar17 = *(undefined4 **)(param_1 + 0x1c4);
  *puVar17 = 0x3f800000;
  puVar17[1] = 0;
  uVar18 = puVar22[9];
  puVar17 = *(undefined4 **)(param_1 + 0x1c8);
  uVar13 = puVar22[10];
  uVar14 = puVar22[0xb];
  *puVar17 = puVar22[8];
  puVar17[1] = uVar18;
  puVar17[2] = uVar13;
  puVar17[3] = uVar14;
  puVar17 = *(undefined4 **)(param_1 + 0x1cc);
  uVar18 = puVar23[1];
  uVar13 = puVar23[2];
  uVar14 = puVar23[3];
  *puVar17 = *puVar23;
  puVar17[1] = uVar18;
  puVar17[2] = uVar13;
  puVar17[3] = uVar14;
  puVar17 = *(undefined4 **)(param_1 + 0x1d0);
  uVar18 = puVar23[5];
  uVar13 = puVar23[6];
  uVar14 = puVar23[7];
  *puVar17 = puVar23[4];
  puVar17[1] = uVar18;
  puVar17[2] = uVar13;
  puVar17[3] = uVar14;
  puVar17 = *(undefined4 **)(param_1 + 0x1d4);
  *puVar17 = puVar23[0x10];
  puVar17[1] = 0;
  puVar17[2] = 0;
  puVar17[3] = 0;
  *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
  if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
    *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
  }
  *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *(int *)(param_1 + 0xf4);
  *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + *(int *)(param_1 + 0x10c);
  *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + *(int *)(param_1 + 0x110);
  *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x114);
  *(int *)(param_1 + 0x1c4) = *(int *)(param_1 + 0x1c4) + *(int *)(param_1 + 0x118);
  *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + *(int *)(param_1 + 0x11c);
  *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + *(int *)(param_1 + 0x120);
  *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x124);
  *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + *(int *)(param_1 + 0x128);
  puVar17 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar17 = uVar8;
  puVar17[1] = uVar9;
  puVar17[2] = uVar10;
  **(undefined4 **)(param_1 + 0x1b4) = uVar20;
  uVar18 = puVar22[1];
  puVar17 = *(undefined4 **)(param_1 + 0x1b8);
  uVar13 = puVar22[2];
  uVar14 = puVar22[3];
  *puVar17 = *puVar22;
  puVar17[1] = uVar18;
  puVar17[2] = uVar13;
  puVar17[3] = uVar14;
  puVar17 = *(undefined4 **)(param_1 + 0x1bc);
  uVar18 = puVar22[5];
  uVar13 = puVar22[6];
  uVar14 = puVar22[7];
  *puVar17 = puVar22[4];
  puVar17[1] = uVar18;
  puVar17[2] = uVar13;
  puVar17[3] = uVar14;
  puVar17 = *(undefined4 **)(param_1 + 0x1c0);
  *puVar17 = puVar22[0x10];
  puVar17[1] = uVar6;
  puVar17[2] = uVar5;
  puVar17[3] = uVar7;
  puVar17 = *(undefined4 **)(param_1 + 0x1c4);
  *puVar17 = 0x3f800000;
  puVar17[1] = 0x3f800000;
  uVar18 = puVar22[9];
  puVar17 = *(undefined4 **)(param_1 + 0x1c8);
  uVar13 = puVar22[10];
  uVar14 = puVar22[0xb];
  *puVar17 = puVar22[8];
  puVar17[1] = uVar18;
  puVar17[2] = uVar13;
  puVar17[3] = uVar14;
  puVar17 = *(undefined4 **)(param_1 + 0x1cc);
  uVar18 = puVar23[1];
  uVar13 = puVar23[2];
  uVar14 = puVar23[3];
  *puVar17 = *puVar23;
  puVar17[1] = uVar18;
  puVar17[2] = uVar13;
  puVar17[3] = uVar14;
  puVar17 = *(undefined4 **)(param_1 + 0x1d0);
  uVar18 = puVar23[5];
  uVar13 = puVar23[6];
  uVar14 = puVar23[7];
  *puVar17 = puVar23[4];
  puVar17[1] = uVar18;
  puVar17[2] = uVar13;
  puVar17[3] = uVar14;
  puVar17 = *(undefined4 **)(param_1 + 0x1d4);
  *puVar17 = puVar23[0x10];
  puVar17[1] = 0;
  puVar17[2] = 0;
  puVar17[3] = 0;
  *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
  if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
    *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
  }
  *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *(int *)(param_1 + 0xf4);
  *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + *(int *)(param_1 + 0x10c);
  *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + *(int *)(param_1 + 0x110);
  *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x114);
  *(int *)(param_1 + 0x1c4) = *(int *)(param_1 + 0x1c4) + *(int *)(param_1 + 0x118);
  *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + *(int *)(param_1 + 0x11c);
  *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + *(int *)(param_1 + 0x120);
  *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x124);
  *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + *(int *)(param_1 + 0x128);
  puVar17 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar17 = uVar8;
  puVar17[1] = uVar9;
  puVar17[2] = uVar10;
  **(undefined4 **)(param_1 + 0x1b4) = uVar20;
  uVar8 = puVar22[1];
  uVar9 = puVar22[2];
  puVar17 = *(undefined4 **)(param_1 + 0x1b8);
  uVar10 = puVar22[3];
  *puVar17 = *puVar22;
  puVar17[1] = uVar8;
  puVar17[2] = uVar9;
  puVar17[3] = uVar10;
  puVar17 = *(undefined4 **)(param_1 + 0x1bc);
  uVar8 = puVar22[5];
  uVar9 = puVar22[6];
  uVar10 = puVar22[7];
  *puVar17 = puVar22[4];
  puVar17[1] = uVar8;
  puVar17[2] = uVar9;
  puVar17[3] = uVar10;
  puVar17 = *(undefined4 **)(param_1 + 0x1c0);
  *puVar17 = puVar22[0x10];
  puVar17[1] = uVar6;
  puVar17[2] = uVar5;
  puVar17[3] = uVar7;
  puVar17 = *(undefined4 **)(param_1 + 0x1c4);
  *puVar17 = 0;
  puVar17[1] = 0x3f800000;
  uVar5 = puVar22[9];
  puVar17 = *(undefined4 **)(param_1 + 0x1c8);
  uVar6 = puVar22[10];
  uVar7 = puVar22[0xb];
  *puVar17 = puVar22[8];
  puVar17[1] = uVar5;
  puVar17[2] = uVar6;
  puVar17[3] = uVar7;
  uVar5 = puVar23[1];
  uVar6 = puVar23[2];
  puVar22 = *(undefined4 **)(param_1 + 0x1cc);
  uVar7 = puVar23[3];
  *puVar22 = *puVar23;
  puVar22[1] = uVar5;
  puVar22[2] = uVar6;
  puVar22[3] = uVar7;
  puVar22 = *(undefined4 **)(param_1 + 0x1d0);
  uVar5 = puVar23[5];
  uVar6 = puVar23[6];
  uVar7 = puVar23[7];
  *puVar22 = puVar23[4];
  puVar22[1] = uVar5;
  puVar22[2] = uVar6;
  puVar22[3] = uVar7;
  puVar22 = *(undefined4 **)(param_1 + 0x1d4);
  *puVar22 = puVar23[0x10];
  puVar22[1] = 0;
  puVar22[2] = 0;
  puVar22[3] = 0;
  *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
  if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
    *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
  }
  *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *(int *)(param_1 + 0xf4);
  *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + *(int *)(param_1 + 0x10c);
  *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + *(int *)(param_1 + 0x110);
  *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x114);
  *(int *)(param_1 + 0x1c4) = *(int *)(param_1 + 0x1c4) + *(int *)(param_1 + 0x118);
  *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + *(int *)(param_1 + 0x11c);
  *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + *(int *)(param_1 + 0x120);
  *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x124);
  *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + *(int *)(param_1 + 0x128);
  FUN_103195d0(param_2[0x11]);
  param_2[0x11] = param_2[0x11] + 4;
  return;
}



void FUN_1031f350(int param_1,int param_2,int param_3)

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
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  
  uVar1 = *(undefined4 *)(param_3 + 0x80);
  uVar10 = *(undefined1 *)(param_3 + 0x50);
  uVar11 = *(undefined1 *)(param_3 + 0x60);
  uVar2 = *(undefined4 *)(param_3 + 0xb0);
  uVar12 = *(undefined1 *)(param_3 + 0x70);
  uVar3 = *(undefined4 *)(param_3 + 0xc0);
  uVar13 = *(undefined1 *)(param_3 + 0x40);
  uVar4 = *(undefined4 *)(param_3 + 0x10);
  uVar5 = *(undefined4 *)(param_3 + 0x20);
  iVar14 = *(int *)(param_2 + 0x40);
  uVar6 = *(undefined4 *)(param_3 + 0x30);
  puVar17 = (undefined4 *)&DAT_10530ea0;
  puVar18 = (undefined4 *)&DAT_10530ea0;
  if (iVar14 != 0) {
    uVar7 = *(undefined4 *)(param_3 + 0x90);
    puVar17 = (undefined4 *)
              FUN_1031a010(iVar14,uVar7,*(undefined4 *)(param_2 + 0x38),
                           *(undefined1 *)(param_3 + 0xa0));
    puVar18 = (undefined4 *)
              FUN_1031a010(iVar14,uVar7,*(undefined4 *)(param_2 + 0x3c),
                           *(undefined1 *)(param_3 + 0xa1));
  }
  puVar15 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar15 = uVar4;
  puVar15[1] = uVar5;
  puVar15[2] = uVar6;
  uVar16 = CONCAT31(CONCAT21(CONCAT11(uVar13,uVar10),uVar11),uVar12);
  **(undefined4 **)(param_1 + 0x1b4) = uVar16;
  puVar15 = *(undefined4 **)(param_1 + 0x1b8);
  uVar7 = puVar17[1];
  uVar8 = puVar17[2];
  uVar9 = puVar17[3];
  *puVar15 = *puVar17;
  puVar15[1] = uVar7;
  puVar15[2] = uVar8;
  puVar15[3] = uVar9;
  puVar15 = *(undefined4 **)(param_1 + 0x1bc);
  uVar7 = puVar17[5];
  uVar8 = puVar17[6];
  uVar9 = puVar17[7];
  *puVar15 = puVar17[4];
  puVar15[1] = uVar7;
  puVar15[2] = uVar8;
  puVar15[3] = uVar9;
  puVar15 = *(undefined4 **)(param_1 + 0x1c0);
  *puVar15 = puVar17[0x10];
  puVar15[1] = uVar2;
  puVar15[2] = uVar1;
  puVar15[3] = uVar3;
  puVar15 = *(undefined4 **)(param_1 + 0x1c4);
  *puVar15 = 0;
  puVar15[1] = 0;
  uVar7 = puVar17[9];
  puVar15 = *(undefined4 **)(param_1 + 0x1c8);
  uVar8 = puVar17[10];
  uVar9 = puVar17[0xb];
  *puVar15 = puVar17[8];
  puVar15[1] = uVar7;
  puVar15[2] = uVar8;
  puVar15[3] = uVar9;
  puVar15 = *(undefined4 **)(param_1 + 0x1cc);
  uVar7 = puVar18[1];
  uVar8 = puVar18[2];
  uVar9 = puVar18[3];
  *puVar15 = *puVar18;
  puVar15[1] = uVar7;
  puVar15[2] = uVar8;
  puVar15[3] = uVar9;
  puVar15 = *(undefined4 **)(param_1 + 0x1d0);
  uVar7 = puVar18[5];
  uVar8 = puVar18[6];
  uVar9 = puVar18[7];
  *puVar15 = puVar18[4];
  puVar15[1] = uVar7;
  puVar15[2] = uVar8;
  puVar15[3] = uVar9;
  puVar15 = *(undefined4 **)(param_1 + 0x1d4);
  *puVar15 = puVar18[0x10];
  puVar15[1] = 0;
  puVar15[2] = 0;
  puVar15[3] = 0;
  *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
  if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
    *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
  }
  *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *(int *)(param_1 + 0xf4);
  *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + *(int *)(param_1 + 0x10c);
  *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + *(int *)(param_1 + 0x110);
  *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x114);
  *(int *)(param_1 + 0x1c4) = *(int *)(param_1 + 0x1c4) + *(int *)(param_1 + 0x118);
  *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + *(int *)(param_1 + 0x11c);
  *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + *(int *)(param_1 + 0x120);
  *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x124);
  *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + *(int *)(param_1 + 0x128);
  puVar15 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar15 = uVar4;
  puVar15[1] = uVar5;
  puVar15[2] = uVar6;
  **(undefined4 **)(param_1 + 0x1b4) = uVar16;
  uVar7 = puVar17[1];
  puVar15 = *(undefined4 **)(param_1 + 0x1b8);
  uVar8 = puVar17[2];
  uVar9 = puVar17[3];
  *puVar15 = *puVar17;
  puVar15[1] = uVar7;
  puVar15[2] = uVar8;
  puVar15[3] = uVar9;
  puVar15 = *(undefined4 **)(param_1 + 0x1bc);
  uVar7 = puVar17[5];
  uVar8 = puVar17[6];
  uVar9 = puVar17[7];
  *puVar15 = puVar17[4];
  puVar15[1] = uVar7;
  puVar15[2] = uVar8;
  puVar15[3] = uVar9;
  puVar15 = *(undefined4 **)(param_1 + 0x1c0);
  *puVar15 = puVar17[0x10];
  puVar15[1] = uVar2;
  puVar15[2] = uVar1;
  puVar15[3] = uVar3;
  puVar15 = *(undefined4 **)(param_1 + 0x1c4);
  *puVar15 = 0x3f800000;
  puVar15[1] = 0;
  uVar7 = puVar17[9];
  puVar15 = *(undefined4 **)(param_1 + 0x1c8);
  uVar8 = puVar17[10];
  uVar9 = puVar17[0xb];
  *puVar15 = puVar17[8];
  puVar15[1] = uVar7;
  puVar15[2] = uVar8;
  puVar15[3] = uVar9;
  puVar15 = *(undefined4 **)(param_1 + 0x1cc);
  uVar7 = puVar18[1];
  uVar8 = puVar18[2];
  uVar9 = puVar18[3];
  *puVar15 = *puVar18;
  puVar15[1] = uVar7;
  puVar15[2] = uVar8;
  puVar15[3] = uVar9;
  puVar15 = *(undefined4 **)(param_1 + 0x1d0);
  uVar7 = puVar18[5];
  uVar8 = puVar18[6];
  uVar9 = puVar18[7];
  *puVar15 = puVar18[4];
  puVar15[1] = uVar7;
  puVar15[2] = uVar8;
  puVar15[3] = uVar9;
  puVar15 = *(undefined4 **)(param_1 + 0x1d4);
  *puVar15 = puVar18[0x10];
  puVar15[1] = 0;
  puVar15[2] = 0;
  puVar15[3] = 0;
  *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
  if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
    *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
  }
  *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *(int *)(param_1 + 0xf4);
  *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + *(int *)(param_1 + 0x10c);
  *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + *(int *)(param_1 + 0x110);
  *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x114);
  *(int *)(param_1 + 0x1c4) = *(int *)(param_1 + 0x1c4) + *(int *)(param_1 + 0x118);
  *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + *(int *)(param_1 + 0x11c);
  *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + *(int *)(param_1 + 0x120);
  *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x124);
  *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + *(int *)(param_1 + 0x128);
  puVar15 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar15 = uVar4;
  puVar15[1] = uVar5;
  puVar15[2] = uVar6;
  **(undefined4 **)(param_1 + 0x1b4) = uVar16;
  uVar7 = puVar17[1];
  puVar15 = *(undefined4 **)(param_1 + 0x1b8);
  uVar8 = puVar17[2];
  uVar9 = puVar17[3];
  *puVar15 = *puVar17;
  puVar15[1] = uVar7;
  puVar15[2] = uVar8;
  puVar15[3] = uVar9;
  puVar15 = *(undefined4 **)(param_1 + 0x1bc);
  uVar7 = puVar17[5];
  uVar8 = puVar17[6];
  uVar9 = puVar17[7];
  *puVar15 = puVar17[4];
  puVar15[1] = uVar7;
  puVar15[2] = uVar8;
  puVar15[3] = uVar9;
  puVar15 = *(undefined4 **)(param_1 + 0x1c0);
  *puVar15 = puVar17[0x10];
  puVar15[1] = uVar2;
  puVar15[2] = uVar1;
  puVar15[3] = uVar3;
  puVar15 = *(undefined4 **)(param_1 + 0x1c4);
  *puVar15 = 0x3f800000;
  puVar15[1] = 0x3f800000;
  uVar7 = puVar17[9];
  puVar15 = *(undefined4 **)(param_1 + 0x1c8);
  uVar8 = puVar17[10];
  uVar9 = puVar17[0xb];
  *puVar15 = puVar17[8];
  puVar15[1] = uVar7;
  puVar15[2] = uVar8;
  puVar15[3] = uVar9;
  puVar15 = *(undefined4 **)(param_1 + 0x1cc);
  uVar7 = puVar18[1];
  uVar8 = puVar18[2];
  uVar9 = puVar18[3];
  *puVar15 = *puVar18;
  puVar15[1] = uVar7;
  puVar15[2] = uVar8;
  puVar15[3] = uVar9;
  puVar15 = *(undefined4 **)(param_1 + 0x1d0);
  uVar7 = puVar18[5];
  uVar8 = puVar18[6];
  uVar9 = puVar18[7];
  *puVar15 = puVar18[4];
  puVar15[1] = uVar7;
  puVar15[2] = uVar8;
  puVar15[3] = uVar9;
  puVar15 = *(undefined4 **)(param_1 + 0x1d4);
  *puVar15 = puVar18[0x10];
  puVar15[1] = 0;
  puVar15[2] = 0;
  puVar15[3] = 0;
  *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
  if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
    *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
  }
  *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *(int *)(param_1 + 0xf4);
  *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + *(int *)(param_1 + 0x10c);
  *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + *(int *)(param_1 + 0x110);
  *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x114);
  *(int *)(param_1 + 0x1c4) = *(int *)(param_1 + 0x1c4) + *(int *)(param_1 + 0x118);
  *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + *(int *)(param_1 + 0x11c);
  *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + *(int *)(param_1 + 0x120);
  *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x124);
  *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + *(int *)(param_1 + 0x128);
  puVar15 = *(undefined4 **)(param_1 + 0x1ac);
  *puVar15 = uVar4;
  puVar15[1] = uVar5;
  puVar15[2] = uVar6;
  **(undefined4 **)(param_1 + 0x1b4) = uVar16;
  uVar4 = puVar17[1];
  uVar5 = puVar17[2];
  puVar15 = *(undefined4 **)(param_1 + 0x1b8);
  uVar6 = puVar17[3];
  *puVar15 = *puVar17;
  puVar15[1] = uVar4;
  puVar15[2] = uVar5;
  puVar15[3] = uVar6;
  puVar15 = *(undefined4 **)(param_1 + 0x1bc);
  uVar4 = puVar17[5];
  uVar5 = puVar17[6];
  uVar6 = puVar17[7];
  *puVar15 = puVar17[4];
  puVar15[1] = uVar4;
  puVar15[2] = uVar5;
  puVar15[3] = uVar6;
  puVar15 = *(undefined4 **)(param_1 + 0x1c0);
  *puVar15 = puVar17[0x10];
  puVar15[1] = uVar2;
  puVar15[2] = uVar1;
  puVar15[3] = uVar3;
  puVar15 = *(undefined4 **)(param_1 + 0x1c4);
  *puVar15 = 0;
  puVar15[1] = 0x3f800000;
  uVar1 = puVar17[9];
  puVar15 = *(undefined4 **)(param_1 + 0x1c8);
  uVar2 = puVar17[10];
  uVar3 = puVar17[0xb];
  *puVar15 = puVar17[8];
  puVar15[1] = uVar1;
  puVar15[2] = uVar2;
  puVar15[3] = uVar3;
  uVar1 = puVar18[1];
  uVar2 = puVar18[2];
  puVar17 = *(undefined4 **)(param_1 + 0x1cc);
  uVar3 = puVar18[3];
  *puVar17 = *puVar18;
  puVar17[1] = uVar1;
  puVar17[2] = uVar2;
  puVar17[3] = uVar3;
  puVar17 = *(undefined4 **)(param_1 + 0x1d0);
  uVar1 = puVar18[5];
  uVar2 = puVar18[6];
  uVar3 = puVar18[7];
  *puVar17 = puVar18[4];
  puVar17[1] = uVar1;
  puVar17[2] = uVar2;
  puVar17[3] = uVar3;
  puVar17 = *(undefined4 **)(param_1 + 0x1d4);
  *puVar17 = puVar18[0x10];
  puVar17[1] = 0;
  puVar17[2] = 0;
  puVar17[3] = 0;
  *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
  if (*(int *)(param_1 + 0x1a4) < *(int *)(param_1 + 0x1a8)) {
    *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a8);
  }
  *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + *(int *)(param_1 + 0xf4);
  *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + *(int *)(param_1 + 0x104);
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + *(int *)(param_1 + 0x10c);
  *(int *)(param_1 + 0x1bc) = *(int *)(param_1 + 0x1bc) + *(int *)(param_1 + 0x110);
  *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x1c0) + *(int *)(param_1 + 0x114);
  *(int *)(param_1 + 0x1c4) = *(int *)(param_1 + 0x1c4) + *(int *)(param_1 + 0x118);
  *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + *(int *)(param_1 + 0x11c);
  *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + *(int *)(param_1 + 0x120);
  *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x124);
  *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + *(int *)(param_1 + 0x128);
  FUN_103195d0(*(undefined4 *)(param_2 + 0x44));
  *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + 4;
  return;
}



void __thiscall
FUN_10320310(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,int param_8)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_4c [76];
  
  iVar5 = param_2;
  piVar2 = (int *)FUN_102e96d0();
  cVar1 = (**(code **)(*piVar2 + 0xcc))();
  if (cVar1 == '\0') {
    iVar4 = *(int *)(param_1 + 0x68);
    if (iVar4 == 0) {
      uVar3 = FUN_102e96c0();
      Warning("C_OP_RenderSprites::RenderUnsorted: Attempting to use an unimplemented sprite renderer for system \"%s\"!\n"
              ,uVar3);
      return;
    }
    if (iVar4 == 1) {
      FUN_1031d230(iVar5,param_3,param_4,param_5,param_6,param_7,param_8);
      return;
    }
    if (iVar4 == 2) {
      FUN_1031db90(iVar5,param_3,param_4,param_5,param_6,param_7,param_8);
      return;
    }
  }
  else {
    FUN_10319a20(iVar5,0,*(float *)(param_1 + 0x5c) * 1024.0,*(float *)(param_1 + 0x60) * 1024.0,
                 *(undefined4 *)(iVar5 + 8));
    iVar5 = param_7;
    uVar3 = FUN_10325070(param_4,0,&param_2,param_3 + 8);
    iVar4 = param_8;
    if (0 < param_8) {
      do {
        FUN_1031e290(param_5,auStack_4c,iVar5,uVar3);
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}



void __thiscall
FUN_10320450(int param_1,int param_2,int *param_3,uint param_4,undefined4 param_5,float param_6,
            int param_7)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  undefined1 local_38;
  undefined1 local_34;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  piVar1 = param_3;
  cVar8 = *(char *)(param_7 + 0xc);
  if (cVar8 != '\0') {
    iVar9 = param_3[7];
    iVar15 = (int)(param_4 + ((int)param_4 >> 0x1f & 3U)) >> 2;
    param_4 = param_4 & 3;
    iVar16 = param_4 + param_3[6] * iVar15 * 4;
    fVar2 = *(float *)(iVar9 + 0x10 + iVar16 * 4);
    fVar3 = *(float *)(iVar9 + (param_4 + 8 + param_3[6] * iVar15 * 4) * 4);
    fVar4 = *(float *)(iVar9 + iVar16 * 4);
    fVar5 = *(float *)(param_7 + 8);
    puVar14 = (undefined4 *)&DAT_10530ea0;
    if (param_3[0x10] != 0) {
      uVar13 = FUN_10362b70();
      puVar14 = (undefined4 *)
                FUN_1031a010(param_3[0x10],
                             *(float *)(param_3[0x12] + 0x24) -
                             *(float *)(param_3[9] + (param_4 + param_3[0x18] * iVar15 * 4) * 4),
                             param_3[0xe],uVar13);
    }
    fVar12 = *(float *)(param_3[0x12] + 0x24) -
             *(float *)(param_3[9] + (param_4 + param_3[0x18] * iVar15 * 4) * 4);
    if (fVar12 < *(float *)(param_1 + 0x60)) {
      fVar12 = fVar12 / *(float *)(param_1 + 0x60);
    }
    else {
      fVar12 = 1.0;
    }
    iVar9 = param_3[1];
    iVar16 = param_4 + *param_3 * iVar15 * 4;
    local_18 = *(float *)(iVar9 + iVar16 * 4);
    local_14 = *(float *)(iVar9 + 0x10 + iVar16 * 4);
    local_10 = *(float *)(iVar9 + (param_4 + 8 + *param_3 * iVar15 * 4) * 4);
    iVar9 = param_3[0x14];
    iVar16 = param_4 + param_3[0x13] * iVar15 * 4;
    local_24 = *(float *)(iVar9 + iVar16 * 4) - local_18;
    local_20 = *(float *)(iVar9 + 0x10 + iVar16 * 4) - local_14;
    local_1c = *(float *)(iVar9 + (param_4 + 8 + param_3[0x13] * iVar15 * 4) * 4) - local_10;
    fVar17 = (float10)FUN_1034a2e0(&local_24);
    fVar17 = (float10)fVar12 *
             (float10)*(float *)(param_3[0x16] + (param_4 + param_3[0x15] * iVar15 * 4) * 4) *
             fVar17 * (float10)param_6;
    if ((float10)0 < fVar17) {
      if (fVar17 <= (float10)*(float *)(param_1 + 100)) {
        fVar21 = fVar17;
      }
      else {
        fVar21 = (float10)*(float *)(param_1 + 100);
      }
      if ((float10)*(float *)(param_1 + 0x68) <= fVar21) {
        if ((float10)*(float *)(param_1 + 100) < fVar17) {
          fVar17 = (float10)*(float *)(param_1 + 100);
        }
      }
      else {
        fVar17 = (float10)*(float *)(param_1 + 0x68);
      }
      fVar18 = (float10)local_24 * fVar17;
      local_24 = (float)fVar18;
      fVar19 = (float10)local_20 * fVar17;
      local_20 = (float)fVar19;
      fVar20 = (float10)local_1c * fVar17;
      local_1c = (float)fVar20;
      fVar21 = (float10)fVar5;
      if (fVar17 < fVar21) {
        fVar21 = fVar17;
      }
      fVar17 = (float10)local_18;
      local_38 = SUB41(fVar2 * 255.0 + 8388608.0,0);
      local_34 = SUB41(fVar3 * 255.0 + 8388608.0,0);
      fVar22 = (float10)local_14;
      iVar16 = 0;
      fVar23 = (float10)local_10;
      param_3._0_1_ = SUB41(fVar4 * 255.0 + 8388608.0,0);
      fVar24 = (float10)2.0;
      local_c = (float)(fVar18 * fVar24 + fVar17);
      local_8 = (float)(fVar19 * fVar24 + fVar22);
      local_4 = (float)(fVar24 * fVar20 + fVar23);
      do {
        **(undefined4 **)(param_2 + 0x1b4) =
             CONCAT31(CONCAT21(CONCAT11(cVar8,param_3._0_1_),local_38),local_34);
        if ((iVar16 == 1) || (param_7 = 0, iVar16 == 2)) {
          param_7 = 1;
        }
        pfVar10 = *(float **)(param_2 + 0x1ac);
        *pfVar10 = (float)(1 < iVar16);
        pfVar10[1] = (float)(iVar16 < 2);
        pfVar10[2] = (float)param_7;
        pfVar10 = *(float **)(param_2 + 0x1b8);
        *pfVar10 = (float)(fVar17 - fVar18);
        pfVar10[1] = (float)(fVar22 - fVar19);
        pfVar10[2] = (float)(fVar23 - fVar20);
        pfVar10[3] = (float)fVar21;
        pfVar10 = *(float **)(param_2 + 0x1bc);
        *pfVar10 = local_18;
        pfVar10[1] = local_14;
        pfVar10[2] = local_10;
        pfVar10[3] = (float)fVar21;
        pfVar10 = *(float **)(param_2 + 0x1c0);
        *pfVar10 = (float)(fVar18 + fVar17);
        pfVar10[1] = (float)(fVar19 + fVar22);
        pfVar10[2] = (float)(fVar20 + fVar23);
        pfVar10[3] = (float)fVar21;
        pfVar10 = *(float **)(param_2 + 0x1c4);
        *pfVar10 = local_c;
        pfVar10[1] = local_8;
        pfVar10[2] = local_4;
        pfVar10[3] = (float)fVar21;
        puVar11 = *(undefined4 **)(param_2 + 0x1c8);
        uVar13 = puVar14[1];
        uVar6 = puVar14[6];
        uVar7 = puVar14[7];
        *puVar11 = *puVar14;
        puVar11[1] = uVar13;
        puVar11[2] = uVar6;
        puVar11[3] = uVar7;
        *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
        if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
          *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
        }
        *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
        *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
        *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
        *(int *)(param_2 + 0x1bc) = *(int *)(param_2 + 0x1bc) + *(int *)(param_2 + 0x110);
        *(int *)(param_2 + 0x1c0) = *(int *)(param_2 + 0x1c0) + *(int *)(param_2 + 0x114);
        *(int *)(param_2 + 0x1c4) = *(int *)(param_2 + 0x1c4) + *(int *)(param_2 + 0x118);
        *(int *)(param_2 + 0x1c8) = *(int *)(param_2 + 0x1c8) + *(int *)(param_2 + 0x11c);
        iVar16 = iVar16 + 1;
      } while (iVar16 < 4);
      local_18 = (float)(fVar18 + fVar17);
      local_14 = (float)(fVar19 + fVar22);
      local_10 = (float)(fVar20 + fVar23);
      FUN_103195d0(piVar1[0x11]);
      piVar1 = piVar1 + 0x11;
      *piVar1 = *piVar1 + 4;
      return;
    }
  }
  return;
}



void __thiscall
FUN_10320890(int param_1,int param_2,int *param_3,uint param_4,float *param_5,float param_6,
            int param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float10 fVar20;
  float10 fVar21;
  float10 fVar22;
  float10 fVar23;
  float10 fVar24;
  undefined1 auVar25 [16];
  float local_90;
  undefined4 *local_88;
  undefined1 local_84;
  undefined1 local_80;
  undefined1 local_7c;
  float local_5c;
  float local_58;
  float local_54;
  undefined1 local_50 [16];
  float local_40;
  float local_38;
  float local_30;
  float local_2c;
  float local_1c;
  float local_18;
  float local_14;
  
  cVar8 = *(char *)(param_7 + 0xc);
  if (cVar8 != '\0') {
    iVar9 = param_3[7];
    iVar15 = (int)(param_4 + ((int)param_4 >> 0x1f & 3U)) >> 2;
    param_4 = param_4 & 3;
    iVar1 = param_4 + param_3[6] * iVar15 * 4;
    local_88 = (undefined4 *)&DAT_10530ea0;
    fVar2 = *(float *)(iVar9 + 0x10 + iVar1 * 4);
    fVar3 = *(float *)(iVar9 + (param_4 + 8 + param_3[6] * iVar15 * 4) * 4);
    fVar4 = *(float *)(iVar9 + iVar1 * 4);
    local_90 = *(float *)(param_7 + 8);
    if (param_3[0x10] != 0) {
      uVar13 = FUN_10362b70();
      local_88 = (undefined4 *)
                 FUN_1031a010(param_3[0x10],
                              *(float *)(param_3[0x12] + 0x24) -
                              *(float *)(param_3[9] + (param_4 + param_3[0x18] * iVar15 * 4) * 4),
                              param_3[0xe],uVar13);
    }
    fVar12 = *(float *)(param_3[0x12] + 0x24) -
             *(float *)(param_3[9] + (param_4 + param_3[0x18] * iVar15 * 4) * 4);
    if (fVar12 < *(float *)(param_1 + 0x60)) {
      fVar12 = fVar12 / *(float *)(param_1 + 0x60);
    }
    else {
      fVar12 = 1.0;
    }
    iVar9 = param_3[1];
    iVar1 = param_4 + *param_3 * iVar15 * 4;
    fVar5 = *(float *)(iVar9 + iVar1 * 4);
    fVar6 = *(float *)(iVar9 + 0x10 + iVar1 * 4);
    fVar7 = *(float *)(iVar9 + (param_4 + 8 + *param_3 * iVar15 * 4) * 4);
    iVar9 = param_3[0x14];
    iVar1 = param_4 + param_3[0x13] * iVar15 * 4;
    local_5c = *(float *)(iVar9 + iVar1 * 4) - fVar5;
    local_58 = *(float *)(iVar9 + 0x10 + iVar1 * 4) - fVar6;
    local_54 = *(float *)(iVar9 + (param_4 + 8 + param_3[0x13] * iVar15 * 4) * 4) - fVar7;
    fVar16 = (float10)FUN_1034a2e0(&local_5c);
    fVar16 = (float10)fVar12 *
             (float10)*(float *)(param_3[0x16] + (param_4 + param_3[0x15] * iVar15 * 4) * 4) *
             fVar16 * (float10)param_6;
    if ((float10)0 < fVar16) {
      if (fVar16 <= (float10)*(float *)(param_1 + 100)) {
        fVar17 = fVar16;
      }
      else {
        fVar17 = (float10)*(float *)(param_1 + 100);
      }
      if ((float10)*(float *)(param_1 + 0x68) <= fVar17) {
        if ((float10)*(float *)(param_1 + 100) < fVar16) {
          fVar16 = (float10)*(float *)(param_1 + 100);
        }
      }
      else {
        fVar16 = (float10)*(float *)(param_1 + 0x68);
      }
      fVar17 = (float10)local_5c * fVar16;
      local_5c = (float)fVar17;
      fVar18 = (float10)local_58 * fVar16;
      local_58 = (float)fVar18;
      fVar19 = (float10)local_54 * fVar16;
      local_54 = (float)fVar19;
      if (fVar16 < (float10)local_90) {
        local_90 = (float)fVar16;
      }
      fVar21 = ((float10)fVar6 - (float10)param_5[1]) * fVar19 -
               ((float10)fVar7 - (float10)param_5[2]) * fVar18;
      fVar22 = ((float10)fVar7 - (float10)param_5[2]) * fVar17 -
               fVar19 * ((float10)fVar5 - (float10)*param_5);
      fVar24 = fVar18 * ((float10)fVar5 - (float10)*param_5) -
               ((float10)fVar6 - (float10)param_5[1]) * fVar17;
      fVar16 = fVar22 * fVar22 + fVar21 * fVar21 + fVar24 * fVar24 + (float10)1.1920929e-07;
      auVar25 = ZEXT416((uint)(float)fVar16);
      local_50 = rsqrtss(auVar25,auVar25);
      fVar20 = (float10)(float)local_50._0_4_;
      fVar23 = ((float10)3.0 - fVar20 * fVar16 * fVar20) * fVar20 * (float10)0.5;
      fVar16 = (float10)0.5 * (float10)local_90;
      local_40 = (float)(fVar16 * fVar21 * fVar23 + (float10)fVar5);
      fVar20 = fVar22 * fVar23 * fVar16 + (float10)fVar6;
      local_38 = (float)((float10)(float)(fVar23 * (float10)(float)fVar24) * fVar16 + (float10)fVar7
                        );
      fVar16 = (float10)local_90 * (float10)-0.5;
      fVar21 = fVar16 * fVar21 * fVar23 + (float10)fVar5;
      local_30 = (float)(fVar22 * fVar23 * fVar16 + (float10)fVar6);
      local_2c = (float)((float10)(float)(fVar23 * (float10)(float)fVar24) * fVar16 + (float10)fVar7
                        );
      pfVar10 = *(float **)(param_2 + 0x1ac);
      local_1c = (float)((float10)local_40 + fVar17);
      local_18 = (float)(fVar20 + fVar18);
      local_84 = SUB41(fVar4 * 255.0 + 8388608.0,0);
      local_14 = (float)((float10)local_38 + fVar19);
      *pfVar10 = local_40;
      pfVar10[1] = (float)fVar20;
      pfVar10[2] = local_38;
      local_80 = SUB41(fVar2 * 255.0 + 8388608.0,0);
      local_7c = SUB41(fVar3 * 255.0 + 8388608.0,0);
      uVar14 = CONCAT31(CONCAT21(CONCAT11(cVar8,local_84),local_80),local_7c);
      **(undefined4 **)(param_2 + 0x1b4) = uVar14;
      puVar11 = *(undefined4 **)(param_2 + 0x1b8);
      uVar13 = local_88[3];
      *puVar11 = *local_88;
      puVar11[1] = uVar13;
      *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
      if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
        *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
      }
      *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
      *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
      *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
      pfVar10 = *(float **)(param_2 + 0x1ac);
      *pfVar10 = (float)fVar21;
      pfVar10[1] = local_30;
      pfVar10[2] = local_2c;
      **(undefined4 **)(param_2 + 0x1b4) = uVar14;
      uVar13 = local_88[3];
      puVar11 = *(undefined4 **)(param_2 + 0x1b8);
      *puVar11 = local_88[2];
      puVar11[1] = uVar13;
      *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
      if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
        *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
      }
      *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
      *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
      *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
      pfVar10 = *(float **)(param_2 + 0x1ac);
      *pfVar10 = (float)(fVar21 + fVar17);
      pfVar10[1] = (float)((float10)local_30 + fVar18);
      pfVar10[2] = (float)((float10)local_2c + fVar19);
      **(undefined4 **)(param_2 + 0x1b4) = uVar14;
      uVar13 = local_88[1];
      puVar11 = *(undefined4 **)(param_2 + 0x1b8);
      *puVar11 = local_88[2];
      puVar11[1] = uVar13;
      *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
      if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
        *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
      }
      *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
      *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
      *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
      pfVar10 = *(float **)(param_2 + 0x1ac);
      *pfVar10 = local_1c;
      pfVar10[1] = local_18;
      pfVar10[2] = local_14;
      **(undefined4 **)(param_2 + 0x1b4) = uVar14;
      uVar13 = local_88[1];
      puVar11 = *(undefined4 **)(param_2 + 0x1b8);
      *puVar11 = *local_88;
      puVar11[1] = uVar13;
      *(int *)(param_2 + 0x1a8) = *(int *)(param_2 + 0x1a8) + 1;
      if (*(int *)(param_2 + 0x1a4) < *(int *)(param_2 + 0x1a8)) {
        *(int *)(param_2 + 0x1a4) = *(int *)(param_2 + 0x1a8);
      }
      *(int *)(param_2 + 0x1ac) = *(int *)(param_2 + 0x1ac) + *(int *)(param_2 + 0xf4);
      *(int *)(param_2 + 0x1b4) = *(int *)(param_2 + 0x1b4) + *(int *)(param_2 + 0x104);
      *(int *)(param_2 + 0x1b8) = *(int *)(param_2 + 0x1b8) + *(int *)(param_2 + 0x10c);
      FUN_103195d0(param_3[0x11]);
      param_3[0x11] = param_3[0x11] + 4;
      return;
    }
  }
  return;
}



void __thiscall
FUN_10321190(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5,
            int param_6,int param_7)

{
  float fVar1;
  undefined4 uVar2;
  int unaff_retaddr;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  undefined1 local_70 [8];
  undefined1 auStack_68 [104];
  
  (**(code **)(*param_4 + 0x22c))(local_70);
  FUN_1031a0a0(unaff_retaddr,param_5,*(float *)(param_1 + 0x5c) * 1024.0,
               *(undefined4 *)(unaff_retaddr + 8));
  uVar2 = FUN_10325070(param_4,0,auStack_78,param_2);
  fVar1 = 1.0;
  if (*(float *)(unaff_retaddr + 0x34) != 0.0) {
    fVar1 = 1.0 / *(float *)(unaff_retaddr + 0x34);
  }
  if (0 < param_7) {
    do {
      FUN_10320890(param_4,auStack_68,param_6,auStack_74,fVar1,uVar2);
      param_6 = param_6 + 1;
      param_7 = param_7 + -1;
    } while (param_7 != 0);
  }
  return;
}



void FUN_10321260(int param_1,undefined4 param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  short sVar5;
  bool bVar6;
  short sVar7;
  undefined1 uVar8;
  int *piVar9;
  char cVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  short sVar16;
  uint uVar17;
  undefined2 uVar18;
  undefined4 uVar19;
  float *pfVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int *piVar26;
  int *piVar27;
  float fVar28;
  float fVar29;
  float fStack_2c0;
  float fStack_2bc;
  int *piStack_2b8;
  float fStack_2b4;
  undefined1 uStack_2b0;
  float fStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  float fStack_29c;
  float fStack_298;
  int *piStack_294;
  float fStack_290;
  float fStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  float *pfStack_27c;
  int iStack_278;
  float *pfStack_274;
  int iStack_270;
  float fStack_268;
  float fStack_264;
  int *piStack_260;
  float fStack_25c;
  int iStack_258;
  int iStack_250;
  int iStack_24c;
  undefined1 auStack_244 [4];
  int iStack_240;
  int local_23c;
  int *piStack_238;
  int local_230;
  int *piStack_22c;
  undefined4 uStack_19c;
  int *piStack_190;
  int *piStack_18c;
  char cStack_188;
  int iStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  int iStack_178;
  int iStack_16c;
  undefined4 uStack_168;
  int iStack_164;
  int iStack_150;
  int iStack_140;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int iStack_120;
  undefined4 uStack_110;
  int *piStack_c4;
  undefined4 uStack_b8;
  undefined4 uStack_b0;
  int iStack_a0;
  int iStack_9c;
  float *pfStack_98;
  undefined4 *puStack_90;
  float *pfStack_8c;
  float *pfStack_88;
  float *pfStack_84;
  float *pfStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  int iStack_58;
  float fStack_54;
  float *pfStack_50;
  float fStack_48;
  float fStack_44;
  float fStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  local_230 = *(int *)(param_1 + 0x30);
  local_23c = local_230 + -1;
  if (local_23c != 0) {
    piVar11 = (int *)(**(code **)(*DAT_105c5e98 + 0x17c))();
    piStack_22c = piVar11;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 8))();
    }
    pfVar20 = param_4;
    (**(code **)(*piVar11 + 0x24))(param_4,0);
    (**(code **)(*piVar11 + 0x1e4))(param_4);
    (**(code **)(*piVar11 + 0x1e8))();
    iStack_240 = *(int *)((int)piStack_260 + 0x2c) * 2;
    pfVar3 = *(float **)(param_1 + 0xc4);
    puVar4 = *(undefined4 **)(param_1 + 0x118);
    uVar12 = (**(code **)(*piStack_238 + 0xe0))(1,0,0,0);
    FUN_100222d0();
    if (iStack_258 <= iStack_278) {
      iStack_278 = iStack_258;
    }
    fStack_28c = *(float *)(param_1 + 0x24) * *(float *)(iStack_270 + 0x38);
    bVar6 = true;
    fVar1 = *pfVar3;
    fVar2 = pfVar3[4];
    piVar11 = (int *)pfVar3[8];
    fStack_25c = *pfVar20;
    fStack_2c0 = pfVar3[1];
    fStack_2bc = pfVar3[5];
    piStack_2b8 = (int *)pfVar3[9];
    fStack_2b4 = pfVar20[1];
    uStack_288 = *puVar4;
    uStack_284 = puVar4[4];
    uStack_280 = puVar4[8];
    uStack_2a8 = puVar4[1];
    uStack_2a4 = puVar4[5];
    uStack_2a0 = puVar4[9];
    uVar19 = CONCAT13(SUB41(*pfStack_27c * 255.0 + 8388608.0,0),
                      (int3)CONCAT22(SUB42(*pfStack_274 * 255.0 + 8388608.0,0),
                                     CONCAT11(SUB41(pfStack_274[8] * 255.0 + 8388608.0,0),
                                              SUB41(pfStack_274[4] * 255.0 + 8388608.0,0))));
    fStack_44 = (float)piStack_2b8 - (float)piVar11;
    fStack_29c = fVar1 - (fStack_2c0 - fVar1);
    fStack_298 = fVar2 - (fStack_2bc - fVar2);
    piStack_294 = (int *)((float)piVar11 - fStack_44);
    fStack_290 = fStack_25c - (fStack_2b4 - fStack_25c);
    if (iStack_24c < 3) {
      fVar22 = (fStack_2c0 - fVar1) + fStack_2c0;
      fVar24 = (fStack_2bc - fVar2) + fStack_2bc;
      piVar26 = (int *)(fStack_44 + (float)piStack_2b8);
      fVar28 = (fStack_2b4 - fStack_25c) + fStack_2b4;
    }
    else {
      fVar22 = pfVar3[2];
      fVar24 = pfVar3[6];
      piVar26 = (int *)pfVar3[10];
      fVar28 = pfVar20[2];
    }
    pfStack_274 = (float *)0x3;
    iStack_58 = iStack_278 * (int)fStack_2ac;
    iVar13 = iStack_278 * iStack_250 + 2;
    sVar16 = 0;
    sVar7 = 0;
    FUN_1008c990(uVar12,2,iVar13,iStack_58);
    fStack_54 = *(float *)(iStack_270 + 0x30) * *(float *)(iStack_270 + 0x3c);
    fStack_2ac = 0.0;
    pfStack_27c = (float *)iStack_278;
    fStack_268 = fVar1;
    fStack_264 = fVar2;
    piStack_260 = piVar11;
    while( true ) {
      piVar9 = piStack_18c;
      fVar25 = fVar1;
      piVar27 = piVar11;
      fVar29 = fVar2;
      fVar23 = fVar22;
      if (pfStack_27c == (float *)0x0) {
        if (cStack_188 != '\0') {
          uVar12 = FUN_10022450(piStack_18c,iStack_a0);
          FUN_100221b0(piVar9,uVar12);
          fVar23 = fVar22;
        }
        (**(code **)(*piStack_190 + 0x50))(iStack_a0,iStack_16c,auStack_244);
        uStack_180 = 0;
        uStack_17c = 0;
        uStack_b0 = 0;
        uStack_b8 = 0;
        uStack_110 = 0xffffffff;
        uStack_19c = 0;
        (**(code **)(*piStack_260 + 100))(param_2,0xffffffff,0);
        FUN_1008c990(piStack_260,2,iVar13,iStack_58);
        uVar12 = CONCAT31(CONCAT21((short)((uint)uVar19 >> 0x10),(char)uVar19),
                          (char)((uint)uVar19 >> 8));
        *puStack_90 = uVar12;
        *pfStack_98 = fStack_2ac;
        pfStack_98[1] = fStack_28c;
        pfStack_98[2] = 0.0;
        *pfStack_8c = fStack_29c;
        pfStack_8c[1] = fStack_298;
        pfStack_8c[2] = (float)piStack_294;
        pfStack_8c[3] = fStack_290;
        *pfStack_88 = fStack_268;
        pfStack_88[1] = fStack_264;
        pfStack_88[2] = (float)piStack_260;
        pfStack_88[3] = fStack_25c;
        *pfStack_84 = fStack_2c0;
        pfStack_84[1] = fStack_2bc;
        pfStack_84[2] = (float)piStack_2b8;
        pfStack_84[3] = fStack_2b4;
        *pfStack_80 = fVar23;
        pfStack_80[1] = fVar24;
        pfStack_80[2] = (float)piVar26;
        pfStack_80[3] = fVar28;
        *puStack_7c = 0;
        puStack_7c[1] = 0;
        puStack_7c[2] = 0x3f800000;
        puStack_7c[3] = 0x3f800000;
        *puStack_78 = uStack_288;
        puStack_78[1] = uStack_284;
        puStack_78[2] = uStack_280;
        *puStack_74 = uStack_2a8;
        puStack_74[1] = uStack_2a4;
        puStack_74[2] = uStack_2a0;
        if (iStack_a0 < iStack_9c + 1) {
          iStack_a0 = iStack_9c + 1;
        }
        pfStack_8c = (float *)((int)pfStack_8c + iStack_138);
        pfStack_88 = (float *)((int)pfStack_88 + iStack_134);
        pfStack_84 = (float *)((int)pfStack_84 + iStack_130);
        pfStack_80 = (float *)((int)pfStack_80 + iStack_12c);
        pfStack_98 = (float *)((int)pfStack_98 + iStack_150);
        puStack_7c = (undefined4 *)((int)puStack_7c + iStack_128);
        puStack_78 = (undefined4 *)((int)puStack_78 + iStack_124);
        puStack_74 = (undefined4 *)((int)puStack_74 + iStack_120);
        *(undefined4 *)((int)puStack_90 + iStack_140) = uVar12;
        *pfStack_98 = fStack_2ac;
        pfStack_98[1] = fStack_28c;
        pfStack_98[2] = 1.0;
        *pfStack_8c = fStack_29c;
        pfStack_8c[1] = fStack_298;
        pfStack_8c[2] = (float)piStack_294;
        pfStack_8c[3] = fStack_290;
        *pfStack_88 = fStack_268;
        pfStack_88[1] = fStack_264;
        pfStack_88[2] = (float)piStack_260;
        pfStack_88[3] = fStack_25c;
        *pfStack_84 = fStack_2c0;
        pfStack_84[1] = fStack_2bc;
        pfStack_84[2] = (float)piStack_2b8;
        pfStack_84[3] = fStack_2b4;
        *pfStack_80 = fVar23;
        pfStack_80[1] = fVar24;
        pfStack_80[2] = (float)piVar26;
        pfStack_80[3] = fVar28;
        *puStack_7c = 0;
        puStack_7c[1] = 0;
        puStack_7c[2] = 0x3f800000;
        puStack_7c[3] = 0x3f800000;
        *puStack_78 = uStack_288;
        puStack_78[1] = uStack_284;
        puStack_78[2] = uStack_280;
        *puStack_74 = uStack_2a8;
        puStack_74[1] = uStack_2a4;
        puStack_74[2] = uStack_2a0;
        iStack_9c = iStack_9c + 2;
        if (iStack_a0 < iStack_9c) {
          iStack_a0 = iStack_9c;
        }
        pfStack_98 = (float *)((int)pfStack_98 + iStack_150);
        puStack_90 = (undefined4 *)((int)puStack_90 + iStack_140 + iStack_140);
        pfStack_8c = (float *)((int)pfStack_8c + iStack_138);
        pfStack_88 = (float *)((int)pfStack_88 + iStack_134);
        pfStack_84 = (float *)((int)pfStack_84 + iStack_130);
        pfStack_80 = (float *)((int)pfStack_80 + iStack_12c);
        puStack_7c = (undefined4 *)((int)puStack_7c + iStack_128);
        puStack_78 = (undefined4 *)((int)puStack_78 + iStack_124);
        puStack_74 = (undefined4 *)((int)puStack_74 + iStack_120);
        sVar16 = 0;
        pfStack_27c = (float *)iStack_278;
        sVar7 = 0;
        fVar25 = fStack_268;
        piVar27 = piStack_260;
        fVar29 = fStack_264;
      }
      fStack_2ac = 0.0;
      pfStack_27c = (float *)((int)pfStack_27c + -1);
      fStack_48 = fStack_2bc - fVar29;
      fStack_3c = SQRT(fStack_48 * fStack_48 +
                       ((float)piStack_2b8 - (float)piVar27) * ((float)piStack_2b8 - (float)piVar27)
                       + (fStack_2c0 - fVar25) * (fStack_2c0 - fVar25));
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      iVar21 = 0;
      sVar5 = (short)uStack_168;
      if (0 < *(int *)(iStack_270 + 0x2c)) {
        fStack_2ac = 0.0;
        uVar12 = CONCAT31(CONCAT21((short)((uint)uVar19 >> 0x10),(char)uVar19),
                          (char)((uint)uVar19 >> 8));
        do {
          *puStack_90 = uVar12;
          *pfStack_98 = fStack_2ac;
          pfStack_98[1] = fStack_28c;
          pfStack_98[2] = 0.0;
          *pfStack_8c = fStack_29c;
          pfStack_8c[1] = fStack_298;
          pfStack_8c[2] = (float)piStack_294;
          pfStack_8c[3] = fStack_290;
          *pfStack_88 = fVar25;
          pfStack_88[1] = fVar29;
          pfStack_88[2] = (float)piVar27;
          pfStack_88[3] = fStack_25c;
          *pfStack_84 = fStack_2c0;
          pfStack_84[1] = fStack_2bc;
          pfStack_84[2] = (float)piStack_2b8;
          pfStack_84[3] = fStack_2b4;
          *pfStack_80 = fVar23;
          pfStack_80[1] = fVar24;
          pfStack_80[2] = (float)piVar26;
          pfStack_80[3] = fVar28;
          *puStack_7c = 0;
          puStack_7c[1] = 0;
          puStack_7c[2] = 0x3f800000;
          puStack_7c[3] = 0x3f800000;
          *puStack_78 = uStack_288;
          puStack_78[1] = uStack_284;
          puStack_78[2] = uStack_280;
          *puStack_74 = uStack_2a8;
          puStack_74[1] = uStack_2a4;
          puStack_74[2] = uStack_2a0;
          if (iStack_a0 < iStack_9c + 1) {
            iStack_a0 = iStack_9c + 1;
          }
          pfStack_98 = (float *)((int)pfStack_98 + iStack_150);
          pfStack_8c = (float *)((int)pfStack_8c + iStack_138);
          pfStack_88 = (float *)((int)pfStack_88 + iStack_134);
          pfStack_84 = (float *)((int)pfStack_84 + iStack_130);
          pfStack_80 = (float *)((int)pfStack_80 + iStack_12c);
          puStack_7c = (undefined4 *)((int)puStack_7c + iStack_128);
          puStack_78 = (undefined4 *)((int)puStack_78 + iStack_124);
          puStack_74 = (undefined4 *)((int)puStack_74 + iStack_120);
          *(undefined4 *)((int)puStack_90 + iStack_140) = uVar12;
          *pfStack_98 = fStack_2ac;
          pfStack_98[1] = fStack_28c;
          pfStack_98[2] = 1.0;
          *pfStack_8c = fStack_29c;
          pfStack_8c[1] = fStack_298;
          pfStack_8c[2] = (float)piStack_294;
          pfStack_8c[3] = fStack_290;
          *pfStack_88 = fVar25;
          pfStack_88[1] = fVar29;
          pfStack_88[2] = (float)piVar27;
          pfStack_88[3] = fStack_25c;
          *pfStack_84 = fStack_2c0;
          pfStack_84[1] = fStack_2bc;
          pfStack_84[2] = (float)piStack_2b8;
          pfStack_84[3] = fStack_2b4;
          *pfStack_80 = fVar23;
          pfStack_80[1] = fVar24;
          pfStack_80[2] = (float)piVar26;
          pfStack_80[3] = fVar28;
          *puStack_7c = 0;
          puStack_7c[1] = 0;
          puStack_7c[2] = 0x3f800000;
          puStack_7c[3] = 0x3f800000;
          *puStack_78 = uStack_288;
          puStack_78[1] = uStack_284;
          puStack_78[2] = uStack_280;
          *puStack_74 = uStack_2a8;
          puStack_74[1] = uStack_2a4;
          puStack_74[2] = uStack_2a0;
          iStack_9c = iStack_9c + 2;
          if (iStack_a0 < iStack_9c) {
            iStack_a0 = iStack_9c;
          }
          puStack_90 = (undefined4 *)((int)puStack_90 + iStack_140 + iStack_140);
          pfStack_88 = (float *)((int)pfStack_88 + iStack_134);
          pfStack_80 = (float *)((int)pfStack_80 + iStack_12c);
          pfStack_98 = (float *)((int)pfStack_98 + iStack_150);
          puStack_78 = (undefined4 *)((int)puStack_78 + iStack_124);
          pfStack_8c = (float *)((int)pfStack_8c + iStack_138);
          fStack_2ac = *(float *)(iStack_270 + 0x3c) + fStack_2ac;
          pfStack_84 = (float *)((int)pfStack_84 + iStack_130);
          puStack_7c = (undefined4 *)((int)puStack_7c + iStack_128);
          fStack_28c = fStack_3c * fStack_54 + fStack_28c;
          puStack_74 = (undefined4 *)((int)puStack_74 + iStack_120);
          if (!bVar6) {
            *(short *)(iStack_184 + iStack_164 * 2) = sVar5 + sVar16;
            *(short *)(iStack_184 + (iStack_164 + iStack_178) * 2) = sVar16 + 1 + sVar5;
            iStack_16c = iStack_164 + iStack_178 + iStack_178;
            *(short *)(iStack_184 + iStack_16c * 2) = sVar16 + 2 + sVar5;
            iStack_16c = iStack_16c + iStack_178;
            *(short *)(iStack_184 + iStack_16c * 2) = sVar16 + 1 + sVar5;
            iStack_16c = iStack_16c + iStack_178;
            *(short *)(iStack_184 + iStack_16c * 2) = sVar16 + 3 + sVar5;
            iStack_16c = iStack_16c + iStack_178;
            *(short *)(iStack_184 + iStack_16c * 2) = sVar16 + 2 + sVar5;
            iStack_16c = iStack_16c + iStack_178;
            sVar16 = sVar7 + 2;
            iStack_164 = iStack_16c;
            sVar7 = sVar16;
          }
          iVar21 = iVar21 + 1;
          bVar6 = false;
        } while (iVar21 < *(int *)(iStack_270 + 0x2c));
      }
      if (iStack_258 < 2) {
        piVar11 = piVar27;
        fVar1 = fVar25;
        fVar2 = fVar29;
        fVar22 = fVar23;
        fVar25 = fVar24;
        piVar27 = piVar26;
        fVar29 = fVar28;
      }
      else {
        fStack_290 = fStack_25c;
        iVar14 = (int)((int)pfStack_274 + ((int)pfStack_274 >> 0x1f & 3U)) >> 2;
        fStack_268 = fStack_2c0;
        fStack_264 = fStack_2bc;
        piStack_260 = piStack_2b8;
        fStack_25c = fStack_2b4;
        uVar15 = (int)pfStack_274 - 2;
        uVar17 = (uint)pfStack_274 & 3;
        pfStack_50 = (float *)(*(int *)(param_1 + 0xd0) +
                              (*(int *)(param_1 + 0x180) * iVar14 + uVar17) * 4);
        iVar21 = (int)(uVar15 + ((int)uVar15 >> 0x1f & 3U)) >> 2;
        pfVar3 = (float *)(*(int *)(param_1 + 0xdc) +
                          (*(int *)(param_1 + 0x18c) * iVar21 + (uVar15 & 3)) * 4);
        uStack_2b0 = SUB41(pfVar3[4] * 255.0 + 8388608.0,0);
        uVar8 = uStack_2b0;
        uStack_2b0 = SUB41(pfVar3[8] * 255.0 + 8388608.0,0);
        uVar18 = CONCAT11(uStack_2b0,uVar8);
        uStack_2b0 = SUB41(*(float *)(*(int *)(param_1 + 0xe0) +
                                     (*(int *)(param_1 + 400) * iVar21 + (uVar15 & 3)) * 4) * 255.0
                           + 8388608.0,0);
        uStack_288 = uStack_2a8;
        uVar19 = CONCAT13(uStack_2b0,(int3)CONCAT22(SUB42(*pfVar3 * 255.0 + 8388608.0,0),uVar18));
        uStack_284 = uStack_2a4;
        uStack_280 = uStack_2a0;
        piVar11 = piStack_2b8;
        fVar1 = fStack_2c0;
        fVar2 = fStack_2bc;
        fStack_29c = fVar25;
        fStack_298 = fVar29;
        piStack_294 = piVar27;
        sVar16 = sVar7;
        if ((int)pfStack_274 < iStack_24c) {
          pfVar3 = (float *)(*(int *)(param_1 + 0xc4) +
                            (*(int *)(param_1 + 0x174) * iVar14 + uVar17) * 4);
          pfStack_274 = (float *)((int)pfStack_274 + 1);
          puVar4 = (undefined4 *)
                   (*(int *)(param_1 + 0x118) + (*(int *)(param_1 + 0x1c8) * iVar14 + uVar17) * 4);
          uStack_2a8 = *puVar4;
          uStack_2a4 = puVar4[4];
          uStack_2a0 = puVar4[8];
          fVar22 = *pfVar3;
          fVar25 = pfVar3[4];
          piVar27 = (int *)pfVar3[8];
          fVar29 = *pfStack_50;
          fStack_2c0 = fVar23;
          fStack_2bc = fVar24;
          piStack_2b8 = piVar26;
          fStack_2b4 = fVar28;
        }
        else {
          fVar22 = fVar23 * 2.0 - fStack_2c0;
          fVar25 = fVar24 * 2.0 - fStack_2bc;
          piVar27 = (int *)((float)piVar26 * 2.0 - (float)piStack_2b8);
          fVar29 = fVar28 * 2.0 - fStack_2b4;
          fStack_2c0 = fVar23;
          fStack_2bc = fVar24;
          piStack_2b8 = piVar26;
          fStack_2b4 = fVar28;
        }
      }
      iStack_258 = iStack_258 + -1;
      if (iStack_258 == 0) break;
      fVar24 = fVar25;
      piVar26 = piVar27;
      fVar28 = fVar29;
    }
    uVar12 = CONCAT31(CONCAT21((short)((uint)uVar19 >> 0x10),(char)uVar19),(char)((uint)uVar19 >> 8)
                     );
    *puStack_90 = uVar12;
    *pfStack_98 = 1.0;
    pfStack_98[1] = fStack_28c;
    pfStack_98[2] = 0.0;
    *pfStack_8c = fStack_29c;
    pfStack_8c[1] = fStack_298;
    pfStack_8c[2] = (float)piStack_294;
    pfStack_8c[3] = fStack_290;
    *pfStack_88 = fVar1;
    pfStack_88[1] = fVar2;
    pfStack_88[2] = (float)piVar11;
    pfStack_88[3] = fStack_25c;
    *pfStack_84 = fStack_2c0;
    pfStack_84[1] = fStack_2bc;
    pfStack_84[2] = (float)piStack_2b8;
    pfStack_84[3] = fStack_2b4;
    *pfStack_80 = fVar22;
    pfStack_80[1] = fVar25;
    pfStack_80[2] = (float)piVar27;
    pfStack_80[3] = fVar29;
    *puStack_7c = 0;
    puStack_7c[1] = 0;
    puStack_7c[2] = 0x3f800000;
    puStack_7c[3] = 0x3f800000;
    *puStack_78 = uStack_288;
    puStack_78[1] = uStack_284;
    puStack_78[2] = uStack_280;
    *puStack_74 = uStack_2a8;
    puStack_74[1] = uStack_2a4;
    puStack_74[2] = uStack_2a0;
    if (iStack_a0 < iStack_9c + 1) {
      iStack_a0 = iStack_9c + 1;
    }
    pfStack_8c = (float *)((int)pfStack_8c + iStack_138);
    pfStack_88 = (float *)((int)pfStack_88 + iStack_134);
    pfStack_84 = (float *)((int)pfStack_84 + iStack_130);
    pfStack_80 = (float *)((int)pfStack_80 + iStack_12c);
    puVar4 = (undefined4 *)((int)pfStack_98 + iStack_150);
    puStack_7c = (undefined4 *)((int)puStack_7c + iStack_128);
    puStack_78 = (undefined4 *)((int)puStack_78 + iStack_124);
    puStack_74 = (undefined4 *)((int)puStack_74 + iStack_120);
    *(undefined4 *)((int)puStack_90 + iStack_140) = uVar12;
    *puVar4 = 0x3f800000;
    puVar4[1] = fStack_28c;
    puVar4[2] = 0x3f800000;
    *pfStack_8c = fStack_29c;
    pfStack_8c[1] = fStack_298;
    pfStack_8c[2] = (float)piStack_294;
    pfStack_8c[3] = fStack_290;
    *pfStack_88 = fVar1;
    pfStack_88[1] = fVar2;
    pfStack_88[2] = (float)piVar11;
    pfStack_88[3] = fStack_25c;
    *pfStack_84 = fStack_2c0;
    pfStack_84[1] = fStack_2bc;
    pfStack_84[2] = (float)piStack_2b8;
    pfStack_84[3] = fStack_2b4;
    *pfStack_80 = fVar22;
    pfStack_80[1] = fVar25;
    pfStack_80[2] = (float)piVar27;
    pfStack_80[3] = fVar29;
    *puStack_7c = 0;
    puStack_7c[1] = 0;
    puStack_7c[2] = 0x3f800000;
    puStack_7c[3] = 0x3f800000;
    *puStack_78 = uStack_288;
    puStack_78[1] = uStack_284;
    puStack_78[2] = uStack_280;
    *puStack_74 = uStack_2a8;
    puStack_74[1] = uStack_2a4;
    puStack_74[2] = uStack_2a0;
    iStack_9c = iStack_9c + 2;
    if (iStack_a0 < iStack_9c) {
      iStack_a0 = iStack_9c;
    }
    pfStack_98 = (float *)((int)puVar4 + iStack_150);
    puStack_90 = (undefined4 *)((int)puStack_90 + iStack_140 + iStack_140);
    pfStack_8c = (float *)((int)pfStack_8c + iStack_138);
    pfStack_88 = (float *)((int)pfStack_88 + iStack_134);
    pfStack_84 = (float *)((int)pfStack_84 + iStack_130);
    pfStack_80 = (float *)((int)pfStack_80 + iStack_12c);
    puStack_7c = (undefined4 *)((int)puStack_7c + iStack_128);
    puStack_78 = (undefined4 *)((int)puStack_78 + iStack_124);
    puStack_74 = (undefined4 *)((int)puStack_74 + iStack_120);
    *(short *)(iStack_184 + iStack_164 * 2) = sVar5 + sVar16;
    *(short *)(iStack_184 + (iStack_164 + iStack_178) * 2) = sVar5 + 1 + sVar16;
    iStack_16c = iStack_164 + iStack_178 + iStack_178;
    *(short *)(iStack_184 + iStack_16c * 2) = sVar5 + 2 + sVar16;
    iStack_16c = iStack_16c + iStack_178;
    *(short *)(iStack_184 + iStack_16c * 2) = sVar5 + 1 + sVar16;
    iStack_16c = iStack_16c + iStack_178;
    *(short *)(iStack_184 + iStack_16c * 2) = sVar5 + 3 + sVar16;
    iStack_16c = iStack_16c + iStack_178;
    *(short *)(iStack_184 + iStack_16c * 2) = sVar5 + 2 + sVar16;
    iStack_16c = iStack_16c + iStack_178;
    iStack_164 = iStack_16c;
    if (cStack_188 != '\0') {
      switch(piStack_18c) {
      case (int *)0x4:
        iVar13 = iStack_a0 * 2 + -2;
        break;
      case (int *)0x5:
        iVar13 = iStack_a0 * 2;
        break;
      case (int *)0x6:
        iVar13 = iStack_a0 * 3 + -6;
        break;
      case (int *)0x7:
        iVar13 = (int)(iStack_a0 * 6 + (iStack_a0 * 6 >> 0x1f & 3U)) >> 2;
        break;
      case (int *)0x8:
        iVar13 = 0;
        break;
      default:
        iVar13 = iStack_a0;
      }
      FUN_100221b0(piStack_18c,iVar13);
    }
    (**(code **)(*piStack_190 + 0x50))(iStack_a0,iStack_16c,auStack_244);
    uStack_180 = 0;
    uStack_17c = 0;
    uStack_b0 = 0;
    uStack_b8 = 0;
    uStack_110 = 0xffffffff;
    uStack_19c = 0;
    (**(code **)(*piStack_260 + 100))(param_2,0xffffffff,0);
    if ((piStack_c4 != (int *)0x0) && (cVar10 = (**(code **)(*piStack_c4 + 8))(), cVar10 != '\0')) {
      (**(code **)(*piStack_c4 + 0x10))();
    }
    if ((piStack_18c != (int *)0x0) && (cVar10 = (**(code **)(*piStack_18c + 8))(), cVar10 != '\0'))
    {
      (**(code **)(*piStack_18c + 0x10))();
    }
    (**(code **)(*piStack_260 + 0xc))();
    (**(code **)(*piStack_260 + 4))();
  }
  return;
}



void __thiscall
FUN_103227f0(int param_1,int param_2,float *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,int param_8)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  char cVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  float *pfVar29;
  int iVar30;
  int iVar31;
  byte bStack_36c;
  int iStack_368;
  int iStack_360;
  uint uStack_35c;
  float afStack_314 [4];
  undefined4 uStack_304;
  undefined4 uStack_300;
  int iStack_2e4;
  int iStack_2e0;
  int iStack_2c4;
  float afStack_2c0 [4];
  byte abStack_2b0 [4];
  float afStack_2ac [11];
  float fStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  float fStack_268;
  undefined **ppuStack_260;
  int *piStack_178;
  int *piStack_b0;
  undefined4 uStack_2c;
  
  piVar20 = (int *)FUN_102e96d0();
  cVar19 = (**(code **)(*piVar20 + 0xcc))();
  if (cVar19 == '\0') {
    if (param_7 == 0) {
      *param_3 = 0.0;
    }
    fVar8 = *(float *)(param_2 + 0x24) * *(float *)(param_1 + 0x38);
    FUN_1031a640(param_2);
    ppuStack_260 = &PTR_FUN_103c8560;
    FUN_100222d0();
    uStack_2c = 0;
    FUN_102d7f70(param_4,(param_8 + -1) * *(int *)(param_1 + 0x2c) + 1,piVar20,param_5,param_6);
    FUN_1031a6a0(param_7,afStack_2c0);
    afStack_2ac[0] = (*param_3 + fVar8) * *(float *)(param_1 + 0x34);
    FUN_102d8630(afStack_2c0);
    afStack_314[3] = afStack_2c0[0];
    uStack_304 = afStack_2c0[1];
    uStack_300 = afStack_2c0[2];
    if (param_7 != 0) {
      uVar24 = param_7 - 1;
      iVar22 = ((int)(uVar24 + ((int)uVar24 >> 0x1f & 3U)) >> 2) * iStack_2e4;
      iVar21 = (uVar24 & 3) + iVar22 * 4;
      afStack_2c0[2] = *(float *)(iStack_2e0 + ((uVar24 & 3) + 8 + iVar22 * 4) * 4);
      afStack_2c0[1] = *(float *)(iStack_2e0 + 0x10 + iVar21 * 4);
      afStack_2c0[0] = *(float *)(iStack_2e0 + iVar21 * 4);
    }
    uStack_35c = 1;
    fVar9 = 1.0 / (float)*(int *)(param_1 + 0x2c);
    afStack_314[0] = afStack_2c0[0];
    afStack_314[1] = afStack_2c0[1];
    afStack_314[2] = afStack_2c0[2];
    if (1 < param_8) {
      iVar21 = -2 - param_7;
      iVar22 = 1 - param_7;
      iVar23 = -1 - param_7;
      do {
        iStack_360 = param_7 + 1;
        uVar24 = uStack_35c & 1;
        iVar30 = 1 - uVar24;
        iVar25 = uVar24 * 0x20;
        pfVar2 = afStack_2c0 + uVar24 * 8;
        FUN_1031a6a0(iStack_360,pfVar2);
        iVar27 = iStack_2c4;
        iVar31 = iVar30 * 0x20;
        fStack_280 = SQRT((afStack_2c0[uVar24 * 8 + 2] - afStack_2c0[iVar30 * 8 + 2]) *
                          (afStack_2c0[uVar24 * 8 + 2] - afStack_2c0[iVar30 * 8 + 2]) +
                          (afStack_2c0[uVar24 * 8 + 1] - afStack_2c0[iVar30 * 8 + 1]) *
                          (afStack_2c0[uVar24 * 8 + 1] - afStack_2c0[iVar30 * 8 + 1]) +
                          (*pfVar2 - afStack_2c0[iVar30 * 8]) * (*pfVar2 - afStack_2c0[iVar30 * 8]))
        ;
        uStack_27c = 0;
        uStack_278 = 0;
        uStack_274 = 0;
        fVar10 = *param_3 + fStack_280;
        *param_3 = fVar10;
        fVar10 = (fVar10 + fVar8) * *(float *)(param_1 + 0x34);
        iVar7 = *(int *)(param_1 + 0x2c);
        afStack_2ac[uVar24 * 8] = fVar10;
        if (1 < iVar7) {
          uVar26 = iVar22 + iStack_360 & 3;
          pfVar1 = afStack_314 + uVar26 * 3;
          *pfVar1 = *pfVar2;
          afStack_314[uVar26 * 3 + 1] = afStack_2c0[uVar24 * 8 + 1];
          afStack_314[uVar26 * 3 + 2] = afStack_2c0[uVar24 * 8 + 2];
          if (iStack_360 == *(int *)(iVar27 + 0x30) + -1) {
            uVar28 = iStack_360 + iVar21 & 3;
            pfVar29 = afStack_314 + uVar28 * 3;
            *pfVar29 = *pfVar1;
            afStack_314[uVar28 * 3 + 1] = afStack_314[uVar26 * 3 + 1];
            fVar3 = afStack_314[uVar26 * 3 + 2];
          }
          else {
            uVar26 = param_7 + 2;
            iVar27 = ((int)(uVar26 + ((int)uVar26 >> 0x1f & 3U)) >> 2) * iStack_2e4;
            fVar3 = *(float *)(iStack_2e0 + ((uVar26 & 3) + 8 + iVar27 * 4) * 4);
            iVar27 = (uVar26 & 3) + iVar27 * 4;
            fVar4 = *(float *)(iStack_2e0 + 0x10 + iVar27 * 4);
            uVar26 = iStack_360 + iVar21 & 3;
            pfVar29 = afStack_314 + uVar26 * 3;
            *pfVar29 = *(float *)(iStack_2e0 + iVar27 * 4);
            afStack_314[uVar26 * 3 + 1] = fVar4;
          }
          pfVar29[2] = fVar3;
          fVar11 = (float)abStack_2b0[iVar31] * 0.003921569;
          fVar12 = (float)abStack_2b0[iVar31 + 1] * 0.003921569;
          fVar13 = (float)abStack_2b0[iVar31 + 2] * 0.003921569;
          fVar14 = (float)abStack_2b0[iVar31 + 3] * 0.003921569;
          fStack_268 = (float)abStack_2b0[iVar25 + 2] * 0.003921569;
          fVar18 = (float)abStack_2b0[iVar25] * 0.003921569 - fVar11;
          fVar16 = (float)abStack_2b0[iVar25 + 1] * 0.003921569 - fVar12;
          fVar17 = (float)abStack_2b0[iVar25 + 2] * 0.003921569 - fVar13;
          fVar15 = (float)abStack_2b0[iVar25 + 3] * 0.003921569 - fVar14;
          fVar3 = afStack_2ac[iVar30 * 8];
          fVar4 = afStack_2ac[uVar24 * 8 + 1];
          fVar5 = afStack_2ac[iVar30 * 8 + 1];
          iStack_368 = 1;
          if (1 < iVar7) {
            do {
              fVar11 = fVar18 * fVar9 + fVar11;
              fVar12 = fVar16 * fVar9 + fVar12;
              fVar13 = fVar17 * fVar9 + fVar13;
              fVar14 = fVar15 * fVar9 + fVar14;
              bStack_36c = SUB41(fVar11 * 255.0 + 8388608.0,0);
              abStack_2b0[iVar31] = bStack_36c;
              bStack_36c = SUB41(fVar12 * 255.0 + 8388608.0,0);
              abStack_2b0[iVar31 + 1] = bStack_36c;
              bStack_36c = SUB41(fVar13 * 255.0 + 8388608.0,0);
              abStack_2b0[iVar31 + 2] = bStack_36c;
              bStack_36c = SUB41(fVar14 * 255.0 + 8388608.0,0);
              fVar6 = afStack_2ac[iVar30 * 8];
              abStack_2b0[iVar31 + 3] = bStack_36c;
              afStack_2ac[iVar30 * 8] = (fVar10 - fVar3) * fVar9 + fVar6;
              afStack_2ac[iVar30 * 8 + 1] = (fVar4 - fVar5) * fVar9 + afStack_2ac[iVar30 * 8 + 1];
              FUN_1034bb40(afStack_314 + (iVar23 + iStack_360 & 3U) * 3,
                           afStack_314 + (uStack_35c & 3) * 3,pfVar1,pfVar29,param_3[iStack_368 + 1]
                          );
              FUN_102d8630(afStack_2c0 + iVar30 * 8);
              iStack_368 = iStack_368 + 1;
            } while (iStack_368 < *(int *)(param_1 + 0x2c));
          }
        }
        FUN_102d8630(pfVar2);
        uStack_35c = uStack_35c + 1;
        param_7 = iStack_360;
      } while ((int)uStack_35c < param_8);
    }
    FUN_102d7ed0();
    if ((piStack_b0 != (int *)0x0) && (cVar19 = (**(code **)(*piStack_b0 + 8))(), cVar19 != '\0')) {
      (**(code **)(*piStack_b0 + 0x10))();
    }
    if ((piStack_178 != (int *)0x0) && (cVar19 = (**(code **)(*piStack_178 + 8))(), cVar19 != '\0'))
    {
      (**(code **)(*piStack_178 + 0x10))();
    }
  }
  return;
}



void __thiscall FUN_10322da0(int param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int unaff_EBP;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  undefined1 uStack00000000;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if (*(char *)(param_5 + 8) != '\0') {
    FUN_1031ae90(param_3,param_5,param_1 + 0x2c,param_5 + 0xc,param_2);
  }
  (**(code **)(*param_2 + 0x78))(0,&local_40);
  iVar10 = FUN_10325070(param_2,0,&uStack00000000,param_5);
  uVar4 = *(uint *)(param_3 + 0x17c);
  fVar2 = *(float *)(unaff_EBP + 0x60);
  uVar5 = *(uint *)(param_3 + 0x174);
  iVar6 = *(int *)(param_3 + 0xc4);
  iVar7 = *(int *)(param_3 + 0xcc);
  uVar8 = *(uint *)(param_3 + 0x184);
  iVar9 = *(int *)(param_3 + 0xd4);
  param_3 = 0;
  if (0 < _uStack00000000) {
    iVar10 = iVar10 + 4;
    do {
      uVar12 = *(uint *)(iVar10 + -0x10);
      iVar10 = iVar10 + -0x10;
      iVar11 = (int)(uVar12 + ((int)uVar12 >> 0x1f & 3U)) >> 2;
      iVar13 = iVar11 * (uVar5 >> 2);
      uVar12 = uVar12 & 3;
      iVar1 = uVar12 + iVar13 * 4;
      fVar14 = (float10)*(float *)(iVar6 + iVar1 * 4);
      fVar15 = (float10)*(float *)(iVar6 + 0x10 + iVar1 * 4);
      fVar16 = (float10)*(float *)(iVar6 + (uVar12 + 8 + iVar13 * 4) * 4);
      fVar3 = (float)((float10)fStack_48 * fVar14 +
                      (float10)fStack_44 * fVar15 + (float10)local_40 * fVar16 + (float10)fStack_3c)
      ;
      if (((uint)fVar3 & 0x7f800000) != 0x7f800000) {
        iVar13 = iVar11 * (uVar4 >> 2);
        iVar1 = uVar12 + iVar13 * 4;
        fVar17 = (float10)*(float *)(iVar7 + iVar1 * 4);
        fVar18 = (float10)*(float *)(iVar7 + 0x10 + iVar1 * 4);
        fVar19 = (float10)*(float *)(iVar7 + (uVar12 + 8 + iVar13 * 4) * 4);
        fVar14 = (float10)fpatan((float10)(float)(fVar16 * (float10)fStack_30 +
                                                  (float10)fStack_34 * fVar15 +
                                                  (float10)fStack_38 * fVar14 + (float10)fStack_2c)
                                 - (fVar17 * (float10)fStack_38 +
                                    (float10)fStack_34 * fVar18 + fVar19 * (float10)fStack_30 +
                                   (float10)fStack_2c),
                                 (float10)fVar3 -
                                 ((float10)fStack_48 * fVar17 +
                                  (float10)local_40 * fVar19 + (float10)fStack_44 * fVar18 +
                                 (float10)fStack_3c));
        *(float *)(iVar9 + (uVar12 + iVar11 * (uVar8 >> 2) * 4) * 4) =
             (float)(fVar14 + (float10)(fVar2 * 0.017453292));
      }
      param_3 = param_3 + 1;
    } while (param_3 < _uStack00000000);
  }
  return;
}



void FUN_103231e0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,code *param_8)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_3 < param_2) {
    do {
      iVar4 = (param_2 + -1) / 2;
      puVar3 = (undefined4 *)(iVar4 * 0x10 + param_1);
      cVar1 = (*param_8)(puVar3,&param_4);
      if (cVar1 == '\0') break;
      puVar2 = (undefined4 *)(param_2 * 0x10 + param_1);
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
      puVar2[2] = puVar3[2];
      puVar2[3] = puVar3[3];
      param_2 = iVar4;
    } while (param_3 < iVar4);
  }
  puVar3 = (undefined4 *)(param_2 * 0x10 + param_1);
  *puVar3 = param_4;
  puVar3[1] = param_5;
  puVar3[2] = param_6;
  puVar3[3] = param_7;
  return;
}



void FUN_10323270(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  
  if (param_2 <= param_3) {
    *(undefined4 *)(param_1 + param_2 * 4) = param_4;
    return;
  }
  do {
    iVar3 = (param_2 + -1) / 2;
    puVar1 = (undefined4 *)(param_1 + iVar3 * 4);
    cVar2 = (*param_5)(puVar1,&param_4);
    if (cVar2 == '\0') break;
    *(undefined4 *)(param_1 + param_2 * 4) = *puVar1;
    param_2 = iVar3;
  } while (param_3 < iVar3);
  *(undefined4 *)(param_1 + param_2 * 4) = param_4;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_103232e0(float param_1,float param_2,float param_3,undefined4 param_4,float *param_5,
                 int param_6)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float *pfVar17;
  int iVar18;
  float *pfVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float *local_98;
  float *local_90;
  float *local_80;
  
  uVar4 = *(uint *)(param_6 + 0x174);
  uVar5 = *(uint *)(param_6 + 400);
  local_80 = *(float **)(param_6 + 0xe0);
  uVar6 = *(uint *)(param_6 + 0x180);
  local_98 = *(float **)(param_6 + 0x104);
  local_90 = *(float **)(param_6 + 0xd0);
  pfVar19 = *(float **)(param_6 + 0xc4);
  uVar7 = *(uint *)(param_6 + 0x1b4);
  iVar18 = *(int *)(param_6 + 0x30);
  fVar1 = *param_5;
  fVar2 = param_5[1];
  cVar3 = *(char *)(param_5 + 2);
  fVar26 = 8388608.0;
  fVar27 = 8388609.0;
  fVar28 = 8.38861e+06;
  fVar29 = 8388611.0;
  pfVar17 = (float *)&DAT_105ce5f0;
  do {
    fVar22 = *local_90;
    fVar23 = local_90[1];
    fVar24 = local_90[2];
    fVar25 = local_90[3];
    auVar21._0_4_ = *local_80 * *local_98;
    auVar21._4_4_ = local_80[1] * local_98[1];
    auVar21._8_4_ = local_80[2] * local_98[2];
    auVar21._12_4_ = local_80[3] * local_98[3];
    if (cVar3 != '\0') {
      auVar20._0_4_ = auVar21._0_4_ * fVar1;
      auVar20._4_4_ = auVar21._4_4_ * fVar1;
      auVar20._8_4_ = auVar21._8_4_ * fVar1;
      auVar20._12_4_ = auVar21._12_4_ * fVar1;
      fVar22 = fVar22 * fVar2;
      fVar23 = fVar23 * fVar2;
      fVar24 = fVar24 * fVar2;
      fVar25 = fVar25 * fVar2;
      auVar21 = minps(_DAT_104c9a00,auVar20);
      auVar21 = maxps(_DAT_104c99f0,auVar21);
    }
    fVar8 = pfVar19[4];
    fVar9 = pfVar19[6];
    fVar10 = pfVar19[7];
    fVar11 = *pfVar19;
    fVar12 = pfVar19[2];
    fVar13 = pfVar19[3];
    local_80 = local_80 + (uVar5 & 0xfffffffc);
    fVar14 = pfVar19[8];
    fVar15 = pfVar19[10];
    fVar16 = pfVar19[0xb];
    local_98 = local_98 + (uVar7 & 0xfffffffc);
    local_90 = local_90 + (uVar6 & 0xfffffffc);
    pfVar17[-4] = (pfVar19[9] - param_3) * (pfVar19[9] - param_3) +
                  (pfVar19[5] - param_2) * (pfVar19[5] - param_2) +
                  (pfVar19[1] - param_1) * (pfVar19[1] - param_1);
    pfVar17[-3] = (float)((uint)fVar27 & 0xffff);
    pfVar17[-2] = fVar23;
    pfVar17[-1] = auVar21._4_4_ * 255.0 + 8388608.0;
    pfVar17[4] = (fVar16 - param_3) * (fVar16 - param_3) + (fVar10 - param_2) * (fVar10 - param_2) +
                 (fVar13 - param_1) * (fVar13 - param_1);
    pfVar17[5] = (float)((uint)fVar29 & 0xffff);
    pfVar17[6] = fVar25;
    pfVar17[7] = auVar21._12_4_ * 255.0 + 8388608.0;
    pfVar17[-8] = (fVar14 - param_3) * (fVar14 - param_3) + (fVar8 - param_2) * (fVar8 - param_2) +
                  (fVar11 - param_1) * (fVar11 - param_1);
    pfVar17[-7] = (float)((uint)fVar26 & 0xffff);
    pfVar17[-6] = fVar22;
    pfVar17[-5] = auVar21._0_4_ * 255.0 + 8388608.0;
    *pfVar17 = (fVar15 - param_3) * (fVar15 - param_3) + (fVar9 - param_2) * (fVar9 - param_2) +
               (fVar12 - param_1) * (fVar12 - param_1);
    pfVar17[1] = (float)((uint)fVar28 & 0xffff);
    pfVar17[2] = fVar24;
    pfVar17[3] = auVar21._8_4_ * 255.0 + 8388608.0;
    iVar18 = iVar18 + -4;
    pfVar17 = pfVar17 + 0x10;
    pfVar19 = pfVar19 + (uVar4 / 0xc) * 0xc;
    fVar26 = fVar26 + 4.0;
    fVar27 = fVar27 + 4.0;
    fVar28 = fVar28 + 4.0;
    fVar29 = fVar29 + 4.0;
  } while (0 < iVar18);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10323500(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float *in_stack_00000014;
  int in_stack_00000018;
  float *local_50;
  float *local_48;
  
  uVar4 = *(uint *)(in_stack_00000018 + 400);
  uVar5 = *(uint *)(in_stack_00000018 + 0x1b4);
  pfVar8 = *(float **)(in_stack_00000018 + 0xe0);
  local_50 = *(float **)(in_stack_00000018 + 0x104);
  local_48 = *(float **)(in_stack_00000018 + 0xd0);
  uVar6 = *(uint *)(in_stack_00000018 + 0x180);
  iVar9 = *(int *)(in_stack_00000018 + 0x30);
  fVar1 = *in_stack_00000014;
  fVar2 = in_stack_00000014[1];
  cVar3 = *(char *)(in_stack_00000014 + 2);
  fVar18 = 255.0;
  fVar21 = 8388608.0;
  fVar22 = 8388609.0;
  fVar23 = 8.38861e+06;
  fVar24 = 8388611.0;
  pfVar7 = (float *)&DAT_105ce5f0;
  fVar19 = fVar18;
  fVar20 = fVar18;
  do {
    fVar14 = *local_48;
    fVar15 = local_48[1];
    fVar16 = local_48[2];
    fVar17 = local_48[3];
    auVar12._0_4_ = *pfVar8 * *local_50;
    auVar12._4_4_ = pfVar8[1] * local_50[1];
    auVar12._8_4_ = pfVar8[2] * local_50[2];
    auVar12._12_4_ = pfVar8[3] * local_50[3];
    if (cVar3 != '\0') {
      auVar11._0_4_ = auVar12._0_4_ * fVar1;
      auVar11._4_4_ = auVar12._4_4_ * fVar1;
      auVar11._8_4_ = auVar12._8_4_ * fVar1;
      auVar11._12_4_ = auVar12._12_4_ * fVar1;
      fVar14 = fVar14 * fVar2;
      fVar15 = fVar15 * fVar2;
      fVar16 = fVar16 * fVar2;
      fVar17 = fVar17 * fVar2;
      auVar12 = minps(_DAT_104c9a00,auVar11);
      auVar12 = maxps(_DAT_104c99f0,auVar12);
    }
    local_50 = local_50 + (uVar5 & 0xfffffffc);
    fVar10 = auVar12._0_4_ * 255.0 + 8388608.0;
    fVar13 = (float)((uint)fVar21 & 0xffff);
    pfVar7[-4] = fVar18;
    pfVar7[-3] = (float)((uint)fVar22 & 0xffff);
    pfVar7[-2] = fVar15;
    pfVar7[-1] = auVar12._4_4_ * 255.0 + 8388608.0;
    *pfVar7 = fVar19;
    pfVar7[1] = (float)((uint)fVar23 & 0xffff);
    pfVar7[2] = fVar16;
    pfVar7[3] = auVar12._8_4_ * 255.0 + 8388608.0;
    local_48 = local_48 + (uVar6 & 0xfffffffc);
    pfVar7[-8] = 255.0;
    pfVar7[-7] = fVar13;
    pfVar7[-6] = fVar14;
    pfVar7[-5] = fVar10;
    pfVar7[4] = fVar20;
    pfVar7[5] = (float)((uint)fVar24 & 0xffff);
    pfVar7[6] = fVar17;
    pfVar7[7] = auVar12._12_4_ * 255.0 + 8388608.0;
    iVar9 = iVar9 + -4;
    pfVar7 = pfVar7 + 0x10;
    pfVar8 = pfVar8 + (uVar4 & 0xfffffffc);
    fVar21 = fVar21 + 4.0;
    fVar22 = fVar22 + 4.0;
    fVar23 = fVar23 + 4.0;
    fVar24 = fVar24 + 4.0;
    fVar18 = fVar13;
    fVar19 = fVar14;
    fVar20 = fVar10;
  } while (0 < iVar9);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10323680(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                 int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar20;
  float fVar21;
  undefined1 auVar19 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float *local_c8;
  float *local_c0;
  float *local_b8;
  
  uVar7 = *(uint *)(param_6 + 0x174);
  uVar8 = *(uint *)(param_6 + 400);
  local_b8 = *(float **)(param_6 + 0xe0);
  local_c8 = *(float **)(param_6 + 0x104);
  uVar9 = *(uint *)(param_6 + 0x180);
  local_c0 = *(float **)(param_6 + 0xd0);
  pfVar13 = *(float **)(param_6 + 0xc4);
  uVar10 = *(uint *)(param_6 + 0x1b4);
  iVar12 = *(int *)(param_6 + 0x30);
  fVar1 = *param_4;
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar4 = *param_5;
  fVar5 = param_5[1];
  cVar6 = *(char *)(param_5 + 2);
  fVar35 = 8388608.0;
  fVar36 = 8388609.0;
  fVar37 = 8.38861e+06;
  fVar38 = 8388611.0;
  pfVar11 = (float *)&DAT_105ce5f0;
  do {
    fVar31 = *local_c0;
    fVar32 = local_c0[1];
    fVar33 = local_c0[2];
    fVar34 = local_c0[3];
    fVar27 = *local_b8 * *local_c8;
    fVar28 = local_b8[1] * local_c8[1];
    fVar29 = local_b8[2] * local_c8[2];
    fVar30 = local_b8[3] * local_c8[3];
    if (cVar6 != '\0') {
      fVar31 = fVar31 * fVar5;
      fVar32 = fVar32 * fVar5;
      fVar33 = fVar33 * fVar5;
      fVar34 = fVar34 * fVar5;
      auVar19._0_4_ = fVar27 * fVar4;
      auVar19._4_4_ = fVar28 * fVar4;
      auVar19._8_4_ = fVar29 * fVar4;
      auVar19._12_4_ = fVar30 * fVar4;
      auVar19 = minps(_DAT_104c9a00,auVar19);
      auVar19 = maxps(_DAT_104c99f0,auVar19);
      fVar27 = auVar19._0_4_;
      fVar28 = auVar19._4_4_;
      fVar29 = auVar19._8_4_;
      fVar30 = auVar19._12_4_;
    }
    fVar14 = pfVar13[8] - param_3;
    fVar15 = pfVar13[9] - param_3;
    fVar16 = pfVar13[10] - param_3;
    fVar17 = pfVar13[0xb] - param_3;
    fVar23 = pfVar13[4] - param_2;
    fVar24 = pfVar13[5] - param_2;
    fVar25 = pfVar13[6] - param_2;
    fVar26 = pfVar13[7] - param_2;
    fVar18 = *pfVar13 - param_1;
    fVar20 = pfVar13[1] - param_1;
    fVar21 = pfVar13[2] - param_1;
    fVar22 = pfVar13[3] - param_1;
    local_b8 = local_b8 + (uVar8 & 0xfffffffc);
    local_c8 = local_c8 + (uVar10 & 0xfffffffc);
    local_c0 = local_c0 + (uVar9 & 0xfffffffc);
    pfVar11[-4] = fVar15 * fVar15 + fVar24 * fVar24 + fVar20 * fVar20;
    pfVar11[-3] = (float)((uint)fVar36 & 0xffff);
    pfVar11[-2] = fVar32;
    pfVar11[-1] = (float)(-(uint)(0.0 <= fVar3 * fVar15 + fVar2 * fVar24 + fVar1 * fVar20) &
                         (uint)(fVar28 * 255.0 + 8388608.0));
    pfVar11[4] = fVar17 * fVar17 + fVar26 * fVar26 + fVar22 * fVar22;
    pfVar11[5] = (float)((uint)fVar38 & 0xffff);
    pfVar11[6] = fVar34;
    pfVar11[7] = (float)(-(uint)(0.0 <= fVar3 * fVar17 + fVar2 * fVar26 + fVar1 * fVar22) &
                        (uint)(fVar30 * 255.0 + 8388608.0));
    pfVar11[-8] = fVar14 * fVar14 + fVar23 * fVar23 + fVar18 * fVar18;
    pfVar11[-7] = (float)((uint)fVar35 & 0xffff);
    pfVar11[-6] = fVar31;
    pfVar11[-5] = (float)(-(uint)(0.0 <= fVar3 * fVar14 + fVar2 * fVar23 + fVar1 * fVar18) &
                         (uint)(fVar27 * 255.0 + 8388608.0));
    *pfVar11 = fVar16 * fVar16 + fVar25 * fVar25 + fVar21 * fVar21;
    pfVar11[1] = (float)((uint)fVar37 & 0xffff);
    pfVar11[2] = fVar33;
    pfVar11[3] = (float)(-(uint)(0.0 <= fVar3 * fVar16 + fVar2 * fVar25 + fVar1 * fVar21) &
                        (uint)(fVar29 * 255.0 + 8388608.0));
    iVar12 = iVar12 + -4;
    pfVar11 = pfVar11 + 0x10;
    pfVar13 = pfVar13 + (uVar7 / 0xc) * 0xc;
    fVar35 = fVar35 + 4.0;
    fVar36 = fVar36 + 4.0;
    fVar37 = fVar37 + 4.0;
    fVar38 = fVar38 + 4.0;
  } while (0 < iVar12);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10323940(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                 int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float *pfVar25;
  int iVar26;
  float *pfVar27;
  undefined1 auVar28 [16];
  float fVar29;
  float fVar31;
  float fVar32;
  undefined1 auVar30 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float *local_c8;
  float *local_c0;
  float *local_b4;
  
  auVar24 = _DAT_104c99f0;
  uVar7 = *(uint *)(param_6 + 0x174);
  uVar8 = *(uint *)(param_6 + 400);
  local_b4 = *(float **)(param_6 + 0xe0);
  local_c8 = *(float **)(param_6 + 0x104);
  uVar9 = *(uint *)(param_6 + 0x180);
  local_c0 = *(float **)(param_6 + 0xd0);
  pfVar27 = *(float **)(param_6 + 0xc4);
  uVar10 = *(uint *)(param_6 + 0x1b4);
  iVar26 = *(int *)(param_6 + 0x30);
  fVar1 = *param_4;
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar4 = *param_5;
  fVar5 = param_5[1];
  cVar6 = *(char *)(param_5 + 2);
  fVar36 = 8388608.0;
  fVar37 = 8388609.0;
  fVar38 = 8.38861e+06;
  fVar39 = 8388611.0;
  fVar11 = (float)DAT_104c99f0;
  fVar12 = DAT_104c99f0._4_4_;
  fVar13 = DAT_104c99f0._8_4_;
  fVar14 = DAT_104c99f0._12_4_;
  pfVar25 = (float *)&DAT_105ce5f0;
  fVar40 = 255.0;
  fVar41 = 255.0;
  fVar42 = 255.0;
  do {
    fVar29 = *local_c0;
    fVar31 = local_c0[1];
    fVar32 = local_c0[2];
    fVar33 = local_c0[3];
    auVar30._0_4_ = *local_b4 * *local_c8;
    auVar30._4_4_ = local_b4[1] * local_c8[1];
    auVar30._8_4_ = local_b4[2] * local_c8[2];
    auVar30._12_4_ = local_b4[3] * local_c8[3];
    if (cVar6 != '\0') {
      auVar28._0_4_ = auVar30._0_4_ * fVar4;
      auVar28._4_4_ = auVar30._4_4_ * fVar4;
      auVar28._8_4_ = auVar30._8_4_ * fVar4;
      auVar28._12_4_ = auVar30._12_4_ * fVar4;
      auVar30 = minps(_DAT_104c9a00,auVar28);
      auVar30 = maxps(auVar24,auVar30);
      fVar29 = fVar29 * fVar5;
      fVar31 = fVar31 * fVar5;
      fVar32 = fVar32 * fVar5;
      fVar33 = fVar33 * fVar5;
    }
    fVar15 = pfVar27[9];
    fVar16 = pfVar27[10];
    fVar17 = pfVar27[0xb];
    fVar18 = pfVar27[5];
    fVar19 = pfVar27[6];
    fVar20 = pfVar27[7];
    local_b4 = local_b4 + (uVar8 & 0xfffffffc);
    fVar21 = pfVar27[1];
    fVar22 = pfVar27[2];
    fVar23 = pfVar27[3];
    fVar35 = (float)((uint)fVar36 & 0xffff);
    fVar34 = (float)(-(uint)(fVar11 <=
                            (pfVar27[8] - param_3) * fVar3 + (pfVar27[4] - param_2) * fVar2 +
                            (*pfVar27 - param_1) * fVar1) &
                    (uint)(auVar30._0_4_ * 255.0 + 8388608.0));
    pfVar25[-4] = fVar40;
    pfVar25[-3] = (float)((uint)fVar37 & 0xffff);
    pfVar25[-2] = fVar31;
    pfVar25[-1] = (float)(-(uint)(fVar12 <=
                                 (fVar15 - param_3) * fVar3 + (fVar18 - param_2) * fVar2 +
                                 (fVar21 - param_1) * fVar1) &
                         (uint)(auVar30._4_4_ * 255.0 + 8388608.0));
    local_c8 = local_c8 + (uVar10 & 0xfffffffc);
    local_c0 = local_c0 + (uVar9 & 0xfffffffc);
    *pfVar25 = fVar41;
    pfVar25[1] = (float)((uint)fVar38 & 0xffff);
    pfVar25[2] = fVar32;
    pfVar25[3] = (float)(-(uint)(fVar13 <=
                                (fVar16 - param_3) * fVar3 + (fVar19 - param_2) * fVar2 +
                                (fVar22 - param_1) * fVar1) &
                        (uint)(auVar30._8_4_ * 255.0 + 8388608.0));
    pfVar25[-8] = 255.0;
    pfVar25[-7] = fVar35;
    pfVar25[-6] = fVar29;
    pfVar25[-5] = fVar34;
    pfVar25[4] = fVar42;
    pfVar25[5] = (float)((uint)fVar39 & 0xffff);
    pfVar25[6] = fVar33;
    pfVar25[7] = (float)(-(uint)(fVar14 <=
                                (fVar17 - param_3) * fVar3 + (fVar20 - param_2) * fVar2 +
                                (fVar23 - param_1) * fVar1) &
                        (uint)(auVar30._12_4_ * 255.0 + 8388608.0));
    iVar26 = iVar26 + -4;
    pfVar25 = pfVar25 + 0x10;
    pfVar27 = pfVar27 + (uVar7 / 0xc) * 0xc;
    fVar36 = fVar36 + 4.0;
    fVar37 = fVar37 + 4.0;
    fVar38 = fVar38 + 4.0;
    fVar39 = fVar39 + 4.0;
    fVar40 = fVar35;
    fVar41 = fVar29;
    fVar42 = fVar34;
  } while (0 < iVar26);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10323be0(float param_1,float param_2,float param_3,undefined4 param_4,float *param_5,
                 int param_6,float param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar23;
  float fVar24;
  undefined1 auVar22 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  int local_130;
  undefined4 *local_12c;
  float *local_128;
  float *local_120;
  float *local_118;
  float *local_110;
  float *local_108;
  float *local_100;
  float *local_f8;
  float *local_f0;
  float *local_e8;
  float *local_dc;
  float *local_d0;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  
  uVar5 = *(uint *)(param_6 + 0x174);
  local_f8 = *(float **)(param_6 + 0xc4);
  uVar6 = *(uint *)(param_6 + 0x18c);
  local_d0 = *(float **)(param_6 + 0xe0);
  local_e8 = *(float **)(param_6 + 0xd0);
  uVar7 = *(uint *)(param_6 + 0x184);
  uVar8 = *(uint *)(param_6 + 0x1a4);
  local_118 = *(float **)(param_6 + 0xf4);
  uVar9 = *(uint *)(param_6 + 0x198);
  fVar1 = *(float *)(param_6 + 0x2c);
  local_110 = *(float **)(param_6 + 0xdc);
  uVar15 = *(uint *)(param_6 + 0x1a8) >> 2;
  local_f0 = *(float **)(param_6 + 0x104);
  local_120 = *(float **)(param_6 + 0xf8);
  local_100 = *(float **)(param_6 + 0xd4);
  uVar10 = *(uint *)(param_6 + 0x194);
  local_128 = *(float **)(param_6 + 0xe8);
  local_108 = *(float **)(param_6 + 0xe4);
  uVar11 = *(uint *)(param_6 + 0x17c);
  uVar12 = *(uint *)(param_6 + 0x180);
  uVar13 = *(uint *)(param_6 + 400);
  local_dc = *(float **)(param_6 + 0xcc);
  uVar14 = *(uint *)(param_6 + 0x1b4);
  local_130 = *(int *)(param_6 + 0x30);
  fVar2 = *param_5;
  fVar3 = param_5[1];
  cVar4 = *(char *)(param_5 + 2);
  local_12c = &DAT_105c97b8;
  pfVar16 = (float *)&DAT_105ce5d8;
  do {
    local_12c[-2] = pfVar16 + -2;
    local_12c[-1] = pfVar16 + -1;
    *local_12c = pfVar16;
    local_12c[1] = pfVar16 + 1;
    auVar22._0_4_ = *local_f0 * *local_d0;
    auVar22._4_4_ = local_f0[1] * local_d0[1];
    auVar22._8_4_ = local_f0[2] * local_d0[2];
    auVar22._12_4_ = local_f0[3] * local_d0[3];
    local_b0 = *local_e8;
    fStack_ac = local_e8[1];
    fStack_a8 = local_e8[2];
    fStack_a4 = local_e8[3];
    if (cVar4 != '\0') {
      auVar34._0_4_ = auVar22._0_4_ * fVar2;
      auVar34._4_4_ = auVar22._4_4_ * fVar2;
      auVar34._8_4_ = auVar22._8_4_ * fVar2;
      auVar34._12_4_ = auVar22._12_4_ * fVar2;
      local_b0 = local_b0 * fVar3;
      fStack_ac = fStack_ac * fVar3;
      fStack_a8 = fStack_a8 * fVar3;
      fStack_a4 = fStack_a4 * fVar3;
      auVar22 = minps(_DAT_104c9a00,auVar34);
      auVar22 = maxps(_DAT_104c99f0,auVar22);
    }
    fVar17 = (*local_f8 - *local_dc) * param_7 + *local_dc;
    fVar18 = (local_f8[1] - local_dc[1]) * param_7 + local_dc[1];
    fVar19 = (local_f8[2] - local_dc[2]) * param_7 + local_dc[2];
    fVar20 = (local_f8[3] - local_dc[3]) * param_7 + local_dc[3];
    fVar21 = (local_f8[4] - local_dc[4]) * param_7 + local_dc[4];
    fVar23 = (local_f8[5] - local_dc[5]) * param_7 + local_dc[5];
    fVar24 = (local_f8[6] - local_dc[6]) * param_7 + local_dc[6];
    fVar25 = (local_f8[7] - local_dc[7]) * param_7 + local_dc[7];
    fVar26 = (local_f8[8] - local_dc[8]) * param_7 + local_dc[8];
    fVar27 = (local_f8[9] - local_dc[9]) * param_7 + local_dc[9];
    fVar28 = (local_f8[10] - local_dc[10]) * param_7 + local_dc[10];
    fVar29 = (local_f8[0xb] - local_dc[0xb]) * param_7 + local_dc[0xb];
    fVar30 = fVar26 - param_3;
    fVar31 = fVar27 - param_3;
    fVar32 = fVar28 - param_3;
    fVar33 = fVar29 - param_3;
    pfVar16[10] = fVar26;
    pfVar16[0xb] = fVar27;
    pfVar16[0xc] = fVar28;
    pfVar16[0xd] = fVar29;
    pfVar16[6] = fVar21;
    pfVar16[7] = fVar23;
    pfVar16[8] = fVar24;
    pfVar16[9] = fVar25;
    fVar21 = fVar21 - param_2;
    fVar23 = fVar23 - param_2;
    fVar24 = fVar24 - param_2;
    fVar25 = fVar25 - param_2;
    pfVar16[2] = fVar17;
    pfVar16[3] = fVar18;
    pfVar16[4] = fVar19;
    pfVar16[5] = fVar20;
    fVar17 = fVar17 - param_1;
    fVar18 = fVar18 - param_1;
    fVar19 = fVar19 - param_1;
    fVar20 = fVar20 - param_1;
    pfVar16[-2] = fVar30 * fVar30 + fVar21 * fVar21 + fVar17 * fVar17;
    pfVar16[-1] = fVar31 * fVar31 + fVar23 * fVar23 + fVar18 * fVar18;
    *pfVar16 = fVar32 * fVar32 + fVar24 * fVar24 + fVar19 * fVar19;
    pfVar16[1] = fVar33 * fVar33 + fVar25 * fVar25 + fVar20 * fVar20;
    pfVar16[0xe] = auVar22._0_4_ * 255.0 + 8388608.0;
    pfVar16[0xf] = auVar22._4_4_ * 255.0 + 8388608.0;
    pfVar16[0x10] = auVar22._8_4_ * 255.0 + 8388608.0;
    pfVar16[0x11] = auVar22._12_4_ * 255.0 + 8388608.0;
    fVar17 = local_110[1];
    fVar18 = local_110[2];
    fVar19 = local_110[3];
    pfVar16[0x12] = *local_110 * 255.0 + 8388608.0;
    pfVar16[0x13] = fVar17 * 255.0 + 8388608.0;
    pfVar16[0x14] = fVar18 * 255.0 + 8388608.0;
    pfVar16[0x15] = fVar19 * 255.0 + 8388608.0;
    fVar17 = local_110[5];
    fVar18 = local_110[6];
    fVar19 = local_110[7];
    pfVar16[0x16] = local_110[4] * 255.0 + 8388608.0;
    pfVar16[0x17] = fVar17 * 255.0 + 8388608.0;
    pfVar16[0x18] = fVar18 * 255.0 + 8388608.0;
    pfVar16[0x19] = fVar19 * 255.0 + 8388608.0;
    fVar17 = local_110[9];
    fVar18 = local_110[10];
    fVar19 = local_110[0xb];
    pfVar16[0x1a] = local_110[8] * 255.0 + 8388608.0;
    pfVar16[0x1b] = fVar17 * 255.0 + 8388608.0;
    pfVar16[0x1c] = fVar18 * 255.0 + 8388608.0;
    pfVar16[0x1d] = fVar19 * 255.0 + 8388608.0;
    pfVar16[0x1e] = local_b0;
    pfVar16[0x1f] = fStack_ac;
    pfVar16[0x20] = fStack_a8;
    pfVar16[0x21] = fStack_a4;
    fVar17 = local_108[1];
    fVar18 = local_108[2];
    fVar19 = local_108[3];
    pfVar16[0x22] = fVar1 - *local_108;
    pfVar16[0x23] = fVar1 - fVar17;
    pfVar16[0x24] = fVar1 - fVar18;
    pfVar16[0x25] = fVar1 - fVar19;
    fVar17 = local_100[1];
    fVar18 = local_100[2];
    fVar19 = local_100[3];
    pfVar16[0x2a] = *local_100;
    pfVar16[0x2b] = fVar17;
    pfVar16[0x2c] = fVar18;
    pfVar16[0x2d] = fVar19;
    fVar17 = local_118[1];
    fVar18 = local_118[2];
    fVar19 = local_118[3];
    pfVar16[0x2e] = *local_118;
    pfVar16[0x2f] = fVar17;
    pfVar16[0x30] = fVar18;
    pfVar16[0x31] = fVar19;
    if (uVar15 == 0) {
      fVar17 = *local_128;
      fVar18 = local_128[1];
      fVar19 = local_128[2];
      fVar20 = local_128[3];
    }
    else {
      fVar17 = *local_120 * 256.0 + *local_128;
      fVar18 = local_120[1] * 256.0 + local_128[1];
      fVar19 = local_120[2] * 256.0 + local_128[2];
      fVar20 = local_120[3] * 256.0 + local_128[3];
    }
    local_f8 = local_f8 + (uVar5 / 0xc) * 0xc;
    local_130 = local_130 + -4;
    local_12c = local_12c + 4;
    local_110 = local_110 + (uVar6 / 0xc) * 0xc;
    local_120 = local_120 + uVar15 * 4;
    local_d0 = local_d0 + (uVar13 & 0xfffffffc);
    local_f0 = local_f0 + (uVar14 & 0xfffffffc);
    local_e8 = local_e8 + (uVar12 & 0xfffffffc);
    local_118 = local_118 + (uVar8 & 0xfffffffc);
    local_100 = local_100 + (uVar7 & 0xfffffffc);
    local_128 = local_128 + (uVar9 & 0xfffffffc);
    local_108 = local_108 + (uVar10 & 0xfffffffc);
    local_dc = local_dc + (uVar11 / 0xc) * 0xc;
    pfVar16[0x26] = fVar17 + 8388608.0;
    pfVar16[0x27] = fVar18 + 8388608.0;
    pfVar16[0x28] = fVar19 + 8388608.0;
    pfVar16[0x29] = fVar20 + 8388608.0;
    pfVar16 = pfVar16 + 0x34;
  } while (0 < local_130);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_10324090(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  uint uVar36;
  undefined *puVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  float *in_stack_00000014;
  int in_stack_00000018;
  float in_stack_0000001c;
  int local_e0;
  undefined4 *local_dc;
  float *local_d8;
  float *local_d0;
  float *local_c8;
  float *local_c0;
  undefined4 *local_b8;
  undefined4 *local_b0;
  float *local_a8;
  float *local_9c;
  float *local_94;
  float *local_88;
  float *local_7c;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  
  uVar5 = *(uint *)(in_stack_00000018 + 0x174);
  local_a8 = *(float **)(in_stack_00000018 + 0xc4);
  uVar6 = *(uint *)(in_stack_00000018 + 0x18c);
  local_9c = *(float **)(in_stack_00000018 + 0xe0);
  local_88 = *(float **)(in_stack_00000018 + 0xd0);
  uVar7 = *(uint *)(in_stack_00000018 + 0x184);
  uVar8 = *(uint *)(in_stack_00000018 + 0x1a4);
  local_b8 = *(undefined4 **)(in_stack_00000018 + 0xf4);
  uVar9 = *(uint *)(in_stack_00000018 + 0x198);
  fVar1 = *(float *)(in_stack_00000018 + 0x2c);
  local_c8 = *(float **)(in_stack_00000018 + 0xdc);
  uVar36 = *(uint *)(in_stack_00000018 + 0x1a8) >> 2;
  local_94 = *(float **)(in_stack_00000018 + 0x104);
  local_d0 = *(float **)(in_stack_00000018 + 0xf8);
  local_b0 = *(undefined4 **)(in_stack_00000018 + 0xd4);
  uVar10 = *(uint *)(in_stack_00000018 + 0x194);
  local_d8 = *(float **)(in_stack_00000018 + 0xe8);
  local_c0 = *(float **)(in_stack_00000018 + 0xe4);
  uVar11 = *(uint *)(in_stack_00000018 + 0x17c);
  uVar12 = *(uint *)(in_stack_00000018 + 0x180);
  local_7c = *(float **)(in_stack_00000018 + 0xcc);
  uVar13 = *(uint *)(in_stack_00000018 + 400);
  uVar14 = *(uint *)(in_stack_00000018 + 0x1b4);
  local_e0 = *(int *)(in_stack_00000018 + 0x30);
  fVar2 = *in_stack_00000014;
  fVar3 = in_stack_00000014[1];
  cVar4 = *(char *)(in_stack_00000014 + 2);
  local_dc = &DAT_105c97b8;
  puVar37 = &DAT_105ce5d8;
  do {
    local_dc[-2] = puVar37 + -8;
    local_dc[-1] = puVar37 + -4;
    *local_dc = puVar37;
    local_dc[1] = puVar37 + 4;
    auVar43._0_4_ = *local_94 * *local_9c;
    auVar43._4_4_ = local_94[1] * local_9c[1];
    auVar43._8_4_ = local_94[2] * local_9c[2];
    auVar43._12_4_ = local_94[3] * local_9c[3];
    local_60 = *local_88;
    fStack_5c = local_88[1];
    fStack_58 = local_88[2];
    fStack_54 = local_88[3];
    if (cVar4 != '\0') {
      local_60 = local_60 * fVar3;
      fStack_5c = fStack_5c * fVar3;
      fStack_58 = fStack_58 * fVar3;
      fStack_54 = fStack_54 * fVar3;
      auVar42._0_4_ = auVar43._0_4_ * fVar2;
      auVar42._4_4_ = auVar43._4_4_ * fVar2;
      auVar42._8_4_ = auVar43._8_4_ * fVar2;
      auVar42._12_4_ = auVar43._12_4_ * fVar2;
      auVar43 = minps(_DAT_104c9a00,auVar42);
      auVar43 = maxps(_DAT_104c99f0,auVar43);
    }
    fVar38 = local_7c[5];
    fVar39 = local_7c[6];
    fVar40 = local_7c[7];
    fVar41 = local_7c[8];
    fVar15 = local_7c[9];
    fVar16 = local_7c[10];
    fVar17 = local_7c[0xb];
    fVar18 = local_a8[5];
    fVar19 = local_a8[6];
    fVar20 = local_a8[7];
    fVar21 = *local_a8;
    fVar22 = local_a8[1];
    fVar23 = local_a8[2];
    fVar24 = local_a8[3];
    fVar25 = local_a8[8];
    fVar26 = local_a8[9];
    fVar27 = local_a8[10];
    fVar28 = local_a8[0xb];
    fVar29 = *local_7c;
    fVar30 = local_7c[1];
    fVar31 = local_7c[2];
    fVar32 = local_7c[3];
    *(float *)(puVar37 + 0x18) = (local_a8[4] - local_7c[4]) * in_stack_0000001c + local_7c[4];
    *(float *)(puVar37 + 0x1c) = (fVar18 - fVar38) * in_stack_0000001c + fVar38;
    *(float *)(puVar37 + 0x20) = (fVar19 - fVar39) * in_stack_0000001c + fVar39;
    *(float *)(puVar37 + 0x24) = (fVar20 - fVar40) * in_stack_0000001c + fVar40;
    *(float *)(puVar37 + 0x28) = (fVar25 - fVar41) * in_stack_0000001c + fVar41;
    *(float *)(puVar37 + 0x2c) = (fVar26 - fVar15) * in_stack_0000001c + fVar15;
    *(float *)(puVar37 + 0x30) = (fVar27 - fVar16) * in_stack_0000001c + fVar16;
    *(float *)(puVar37 + 0x34) = (fVar28 - fVar17) * in_stack_0000001c + fVar17;
    *(float *)(puVar37 + 8) = (fVar21 - fVar29) * in_stack_0000001c + fVar29;
    *(float *)(puVar37 + 0xc) = (fVar22 - fVar30) * in_stack_0000001c + fVar30;
    *(float *)(puVar37 + 0x10) = (fVar23 - fVar31) * in_stack_0000001c + fVar31;
    *(float *)(puVar37 + 0x14) = (fVar24 - fVar32) * in_stack_0000001c + fVar32;
    *(float *)(puVar37 + 0x38) = auVar43._0_4_ * 255.0 + 8388608.0;
    *(float *)(puVar37 + 0x3c) = auVar43._4_4_ * 255.0 + 8388608.0;
    *(float *)(puVar37 + 0x40) = auVar43._8_4_ * 255.0 + 8388608.0;
    *(float *)(puVar37 + 0x44) = auVar43._12_4_ * 255.0 + 8388608.0;
    fVar38 = local_c8[1];
    fVar39 = local_c8[2];
    fVar40 = local_c8[3];
    *(float *)(puVar37 + 0x48) = *local_c8 * 255.0 + 8388608.0;
    *(float *)(puVar37 + 0x4c) = fVar38 * 255.0 + 8388608.0;
    *(float *)(puVar37 + 0x50) = fVar39 * 255.0 + 8388608.0;
    *(float *)(puVar37 + 0x54) = fVar40 * 255.0 + 8388608.0;
    fVar38 = local_c8[5];
    fVar39 = local_c8[6];
    fVar40 = local_c8[7];
    *(float *)(puVar37 + 0x58) = local_c8[4] * 255.0 + 8388608.0;
    *(float *)(puVar37 + 0x5c) = fVar38 * 255.0 + 8388608.0;
    *(float *)(puVar37 + 0x60) = fVar39 * 255.0 + 8388608.0;
    *(float *)(puVar37 + 100) = fVar40 * 255.0 + 8388608.0;
    fVar38 = local_c8[9];
    fVar39 = local_c8[10];
    fVar40 = local_c8[0xb];
    *(float *)(puVar37 + 0x68) = local_c8[8] * 255.0 + 8388608.0;
    *(float *)(puVar37 + 0x6c) = fVar38 * 255.0 + 8388608.0;
    *(float *)(puVar37 + 0x70) = fVar39 * 255.0 + 8388608.0;
    *(float *)(puVar37 + 0x74) = fVar40 * 255.0 + 8388608.0;
    *(float *)(puVar37 + 0x78) = local_60;
    *(float *)(puVar37 + 0x7c) = fStack_5c;
    *(float *)(puVar37 + 0x80) = fStack_58;
    *(float *)(puVar37 + 0x84) = fStack_54;
    fVar38 = local_c0[1];
    fVar39 = local_c0[2];
    fVar40 = local_c0[3];
    *(float *)(puVar37 + 0x88) = fVar1 - *local_c0;
    *(float *)(puVar37 + 0x8c) = fVar1 - fVar38;
    *(float *)(puVar37 + 0x90) = fVar1 - fVar39;
    *(float *)(puVar37 + 0x94) = fVar1 - fVar40;
    uVar33 = local_b0[1];
    uVar34 = local_b0[2];
    uVar35 = local_b0[3];
    *(undefined4 *)(puVar37 + 0xa8) = *local_b0;
    *(undefined4 *)(puVar37 + 0xac) = uVar33;
    *(undefined4 *)(puVar37 + 0xb0) = uVar34;
    *(undefined4 *)(puVar37 + 0xb4) = uVar35;
    uVar33 = local_b8[1];
    uVar34 = local_b8[2];
    uVar35 = local_b8[3];
    *(undefined4 *)(puVar37 + 0xb8) = *local_b8;
    *(undefined4 *)(puVar37 + 0xbc) = uVar33;
    *(undefined4 *)(puVar37 + 0xc0) = uVar34;
    *(undefined4 *)(puVar37 + 0xc4) = uVar35;
    if (uVar36 == 0) {
      fVar38 = *local_d8;
      fVar39 = local_d8[1];
      fVar40 = local_d8[2];
      fVar41 = local_d8[3];
    }
    else {
      fVar38 = *local_d0 * 256.0 + *local_d8;
      fVar39 = local_d0[1] * 256.0 + local_d8[1];
      fVar40 = local_d0[2] * 256.0 + local_d8[2];
      fVar41 = local_d0[3] * 256.0 + local_d8[3];
    }
    local_a8 = local_a8 + (uVar5 / 0xc) * 0xc;
    local_e0 = local_e0 + -4;
    local_dc = local_dc + 4;
    local_c8 = local_c8 + (uVar6 / 0xc) * 0xc;
    local_d0 = local_d0 + uVar36 * 4;
    local_9c = local_9c + (uVar13 & 0xfffffffc);
    local_94 = local_94 + (uVar14 & 0xfffffffc);
    local_88 = local_88 + (uVar12 & 0xfffffffc);
    local_b8 = local_b8 + (uVar8 & 0xfffffffc);
    local_b0 = local_b0 + (uVar7 & 0xfffffffc);
    local_d8 = local_d8 + (uVar9 & 0xfffffffc);
    local_c0 = local_c0 + (uVar10 & 0xfffffffc);
    local_7c = local_7c + (uVar11 / 0xc) * 0xc;
    *(float *)(puVar37 + 0x98) = fVar38 + 8388608.0;
    *(float *)(puVar37 + 0x9c) = fVar39 + 8388608.0;
    *(float *)(puVar37 + 0xa0) = fVar40 + 8388608.0;
    *(float *)(puVar37 + 0xa4) = fVar41 + 8388608.0;
    puVar37 = puVar37 + 0xd0;
  } while (0 < local_e0);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_103244a0(float param_1,float param_2,float param_3,undefined4 param_4,float *param_5,
                 int param_6)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float *pfVar24;
  undefined4 *puVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar37;
  float fVar38;
  undefined1 auVar36 [16];
  float fVar39;
  undefined1 auVar40 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  int local_124;
  float *local_120;
  float *local_118;
  float *local_110;
  float *local_108;
  float *local_100;
  float *local_f8;
  float *local_f0;
  float *local_e8;
  float *local_dc;
  float *local_c8;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  
  uVar4 = *(uint *)(param_6 + 0x174);
  local_108 = *(float **)(param_6 + 0xc4);
  local_dc = *(float **)(param_6 + 0xd4);
  fVar20 = *(float *)(param_6 + 0x10);
  fVar21 = *(float *)(param_6 + 0x14);
  fVar22 = *(float *)(param_6 + 0x18);
  fVar23 = *(float *)(param_6 + 0x1c);
  uVar5 = *(uint *)(param_6 + 0x1a4);
  uVar6 = *(uint *)(param_6 + 0x18c);
  uVar7 = *(uint *)(param_6 + 400);
  local_f8 = *(float **)(param_6 + 0xf4);
  uVar8 = *(uint *)(param_6 + 0x198);
  local_110 = *(float **)(param_6 + 0xdc);
  local_120 = *(float **)(param_6 + 0xe8);
  local_f0 = *(float **)(param_6 + 0xe0);
  local_c8 = *(float **)(param_6 + 0x104);
  uVar26 = *(uint *)(param_6 + 0x1a8) >> 2;
  local_118 = *(float **)(param_6 + 0xf8);
  local_e8 = *(float **)(param_6 + 0xd0);
  uVar9 = *(uint *)(param_6 + 0x1b4);
  uVar10 = *(uint *)(param_6 + 0x194);
  uVar11 = *(uint *)(param_6 + 0x180);
  uVar12 = *(uint *)(param_6 + 0x184);
  local_100 = *(float **)(param_6 + 0xe4);
  local_124 = *(int *)(param_6 + 0x30);
  fVar1 = *param_5;
  fVar2 = param_5[1];
  cVar3 = *(char *)(param_5 + 2);
  puVar25 = &DAT_105c97b8;
  pfVar24 = (float *)&DAT_105ce5d8;
  do {
    puVar25[-2] = pfVar24 + -2;
    puVar25[-1] = pfVar24 + -1;
    puVar25[1] = pfVar24 + 1;
    *puVar25 = pfVar24;
    auVar40._0_4_ = *local_c8 * *local_f0;
    auVar40._4_4_ = local_c8[1] * local_f0[1];
    auVar40._8_4_ = local_c8[2] * local_f0[2];
    auVar40._12_4_ = local_c8[3] * local_f0[3];
    local_b0 = *local_e8;
    fStack_ac = local_e8[1];
    fStack_a8 = local_e8[2];
    fStack_a4 = local_e8[3];
    if (cVar3 != '\0') {
      local_b0 = local_b0 * fVar2;
      fStack_ac = fStack_ac * fVar2;
      fStack_a8 = fStack_a8 * fVar2;
      fStack_a4 = fStack_a4 * fVar2;
      auVar36._0_4_ = auVar40._0_4_ * fVar1;
      auVar36._4_4_ = auVar40._4_4_ * fVar1;
      auVar36._8_4_ = auVar40._8_4_ * fVar1;
      auVar36._12_4_ = auVar40._12_4_ * fVar1;
      auVar40 = minps(_DAT_104c9a00,auVar36);
      auVar40 = maxps(_DAT_104c99f0,auVar40);
    }
    fVar28 = local_108[8];
    fVar30 = local_108[9];
    fVar32 = local_108[10];
    fVar34 = local_108[0xb];
    fVar13 = local_108[5];
    fVar14 = local_108[6];
    fVar15 = local_108[7];
    fVar16 = *local_108;
    fVar17 = local_108[1];
    fVar18 = local_108[2];
    fVar19 = local_108[3];
    fVar35 = local_108[4] - param_2;
    fVar37 = fVar13 - param_2;
    fVar38 = fVar14 - param_2;
    fVar39 = fVar15 - param_2;
    fVar41 = fVar28 - param_3;
    fVar42 = fVar30 - param_3;
    fVar43 = fVar32 - param_3;
    fVar44 = fVar34 - param_3;
    fVar27 = fVar16 - param_1;
    fVar29 = fVar17 - param_1;
    fVar31 = fVar18 - param_1;
    fVar33 = fVar19 - param_1;
    pfVar24[6] = local_108[4];
    pfVar24[7] = fVar13;
    pfVar24[8] = fVar14;
    pfVar24[9] = fVar15;
    pfVar24[10] = fVar28;
    pfVar24[0xb] = fVar30;
    pfVar24[0xc] = fVar32;
    pfVar24[0xd] = fVar34;
    pfVar24[-2] = fVar41 * fVar41 + fVar35 * fVar35 + fVar27 * fVar27;
    pfVar24[-1] = fVar42 * fVar42 + fVar37 * fVar37 + fVar29 * fVar29;
    *pfVar24 = fVar43 * fVar43 + fVar38 * fVar38 + fVar31 * fVar31;
    pfVar24[1] = fVar44 * fVar44 + fVar39 * fVar39 + fVar33 * fVar33;
    pfVar24[2] = fVar16;
    pfVar24[3] = fVar17;
    pfVar24[4] = fVar18;
    pfVar24[5] = fVar19;
    pfVar24[0xe] = auVar40._0_4_ * 255.0 + 8388608.0;
    pfVar24[0xf] = auVar40._4_4_ * 255.0 + 8388608.0;
    pfVar24[0x10] = auVar40._8_4_ * 255.0 + 8388608.0;
    pfVar24[0x11] = auVar40._12_4_ * 255.0 + 8388608.0;
    fVar28 = local_110[1];
    fVar30 = local_110[2];
    fVar32 = local_110[3];
    pfVar24[0x12] = *local_110 * 255.0 + 8388608.0;
    pfVar24[0x13] = fVar28 * 255.0 + 8388608.0;
    pfVar24[0x14] = fVar30 * 255.0 + 8388608.0;
    pfVar24[0x15] = fVar32 * 255.0 + 8388608.0;
    fVar28 = local_110[5];
    fVar30 = local_110[6];
    fVar32 = local_110[7];
    pfVar24[0x16] = local_110[4] * 255.0 + 8388608.0;
    pfVar24[0x17] = fVar28 * 255.0 + 8388608.0;
    pfVar24[0x18] = fVar30 * 255.0 + 8388608.0;
    pfVar24[0x19] = fVar32 * 255.0 + 8388608.0;
    fVar28 = local_110[9];
    fVar30 = local_110[10];
    fVar32 = local_110[0xb];
    pfVar24[0x1a] = local_110[8] * 255.0 + 8388608.0;
    pfVar24[0x1b] = fVar28 * 255.0 + 8388608.0;
    pfVar24[0x1c] = fVar30 * 255.0 + 8388608.0;
    pfVar24[0x1d] = fVar32 * 255.0 + 8388608.0;
    pfVar24[0x1e] = local_b0;
    pfVar24[0x1f] = fStack_ac;
    pfVar24[0x20] = fStack_a8;
    pfVar24[0x21] = fStack_a4;
    fVar28 = local_100[1];
    fVar30 = local_100[2];
    fVar32 = local_100[3];
    pfVar24[0x22] = fVar20 - *local_100;
    pfVar24[0x23] = fVar21 - fVar28;
    pfVar24[0x24] = fVar22 - fVar30;
    pfVar24[0x25] = fVar23 - fVar32;
    fVar28 = local_dc[1];
    fVar30 = local_dc[2];
    fVar32 = local_dc[3];
    pfVar24[0x2a] = *local_dc;
    pfVar24[0x2b] = fVar28;
    pfVar24[0x2c] = fVar30;
    pfVar24[0x2d] = fVar32;
    fVar28 = local_f8[1];
    fVar30 = local_f8[2];
    fVar32 = local_f8[3];
    pfVar24[0x2e] = *local_f8;
    pfVar24[0x2f] = fVar28;
    pfVar24[0x30] = fVar30;
    pfVar24[0x31] = fVar32;
    if (uVar26 == 0) {
      fVar28 = *local_120;
      fVar30 = local_120[1];
      fVar32 = local_120[2];
      fVar34 = local_120[3];
    }
    else {
      fVar28 = *local_118 * 256.0 + *local_120;
      fVar30 = local_118[1] * 256.0 + local_120[1];
      fVar32 = local_118[2] * 256.0 + local_120[2];
      fVar34 = local_118[3] * 256.0 + local_120[3];
    }
    local_124 = local_124 + -4;
    local_108 = local_108 + (uVar4 / 0xc) * 0xc;
    local_110 = local_110 + (uVar6 / 0xc) * 0xc;
    local_118 = local_118 + uVar26 * 4;
    puVar25 = puVar25 + 4;
    local_f0 = local_f0 + (uVar7 & 0xfffffffc);
    local_c8 = local_c8 + (uVar9 & 0xfffffffc);
    local_e8 = local_e8 + (uVar11 & 0xfffffffc);
    local_f8 = local_f8 + (uVar5 & 0xfffffffc);
    local_dc = local_dc + (uVar12 & 0xfffffffc);
    local_120 = local_120 + (uVar8 & 0xfffffffc);
    local_100 = local_100 + (uVar10 & 0xfffffffc);
    pfVar24[0x26] = fVar28 + 8388608.0;
    pfVar24[0x27] = fVar30 + 8388608.0;
    pfVar24[0x28] = fVar32 + 8388608.0;
    pfVar24[0x29] = fVar34 + 8388608.0;
    pfVar24 = pfVar24 + 0x34;
  } while (0 < local_124);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_103248d0(void)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined *puVar33;
  undefined4 *puVar34;
  uint uVar35;
  undefined1 auVar36 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar41 [16];
  float *in_stack_00000014;
  int in_stack_00000018;
  int local_b4;
  float *local_b0;
  float *local_a8;
  undefined4 *local_a0;
  float *local_98;
  undefined4 *local_90;
  float *local_88;
  float *local_78;
  float *local_6c;
  float *local_60;
  undefined4 *local_54;
  
  local_54 = *(undefined4 **)(in_stack_00000018 + 0xd4);
  uVar4 = *(uint *)(in_stack_00000018 + 0x1a4);
  uVar5 = *(uint *)(in_stack_00000018 + 0x174);
  local_a0 = *(undefined4 **)(in_stack_00000018 + 0xc4);
  local_90 = *(undefined4 **)(in_stack_00000018 + 0xf4);
  fVar13 = *(float *)(in_stack_00000018 + 0x10);
  fVar14 = *(float *)(in_stack_00000018 + 0x14);
  fVar15 = *(float *)(in_stack_00000018 + 0x18);
  fVar16 = *(float *)(in_stack_00000018 + 0x1c);
  uVar6 = *(uint *)(in_stack_00000018 + 0x198);
  uVar7 = *(uint *)(in_stack_00000018 + 0x18c);
  uVar8 = *(uint *)(in_stack_00000018 + 400);
  local_a8 = *(float **)(in_stack_00000018 + 0xe8);
  uVar35 = *(uint *)(in_stack_00000018 + 0x1a8) >> 2;
  local_98 = *(float **)(in_stack_00000018 + 0xdc);
  local_b0 = *(float **)(in_stack_00000018 + 0xf8);
  local_78 = *(float **)(in_stack_00000018 + 0xe0);
  uVar9 = *(uint *)(in_stack_00000018 + 0x194);
  local_6c = *(float **)(in_stack_00000018 + 0x104);
  local_60 = *(float **)(in_stack_00000018 + 0xd0);
  uVar10 = *(uint *)(in_stack_00000018 + 0x1b4);
  local_88 = *(float **)(in_stack_00000018 + 0xe4);
  uVar11 = *(uint *)(in_stack_00000018 + 0x180);
  uVar12 = *(uint *)(in_stack_00000018 + 0x184);
  local_b4 = *(int *)(in_stack_00000018 + 0x30);
  fVar1 = *in_stack_00000014;
  fVar2 = in_stack_00000014[1];
  cVar3 = *(char *)(in_stack_00000014 + 2);
  puVar34 = &DAT_105c97b8;
  puVar33 = &DAT_105ce5d8;
  do {
    puVar34[-2] = puVar33 + -8;
    puVar34[-1] = puVar33 + -4;
    puVar34[1] = puVar33 + 4;
    *puVar34 = puVar33;
    auVar41._0_4_ = *local_6c * *local_78;
    auVar41._4_4_ = local_6c[1] * local_78[1];
    auVar41._8_4_ = local_6c[2] * local_78[2];
    auVar41._12_4_ = local_6c[3] * local_78[3];
    fVar37 = *local_60;
    fVar38 = local_60[1];
    fVar39 = local_60[2];
    fVar40 = local_60[3];
    if (cVar3 != '\0') {
      auVar36._0_4_ = auVar41._0_4_ * fVar1;
      auVar36._4_4_ = auVar41._4_4_ * fVar1;
      auVar36._8_4_ = auVar41._8_4_ * fVar1;
      auVar36._12_4_ = auVar41._12_4_ * fVar1;
      fVar37 = fVar37 * fVar2;
      fVar38 = fVar38 * fVar2;
      fVar39 = fVar39 * fVar2;
      fVar40 = fVar40 * fVar2;
      auVar41 = minps(_DAT_104c9a00,auVar36);
      auVar41 = maxps(_DAT_104c99f0,auVar41);
    }
    uVar21 = local_a0[4];
    uVar22 = local_a0[5];
    uVar23 = local_a0[6];
    uVar24 = local_a0[7];
    uVar25 = local_a0[8];
    uVar26 = local_a0[9];
    uVar27 = local_a0[10];
    uVar28 = local_a0[0xb];
    uVar29 = *local_a0;
    uVar30 = local_a0[1];
    uVar31 = local_a0[2];
    uVar32 = local_a0[3];
    *(float *)(puVar33 + 0x38) = auVar41._0_4_ * 255.0 + 8388608.0;
    *(float *)(puVar33 + 0x3c) = auVar41._4_4_ * 255.0 + 8388608.0;
    *(float *)(puVar33 + 0x40) = auVar41._8_4_ * 255.0 + 8388608.0;
    *(float *)(puVar33 + 0x44) = auVar41._12_4_ * 255.0 + 8388608.0;
    *(undefined4 *)(puVar33 + 8) = uVar29;
    *(undefined4 *)(puVar33 + 0xc) = uVar30;
    *(undefined4 *)(puVar33 + 0x10) = uVar31;
    *(undefined4 *)(puVar33 + 0x14) = uVar32;
    *(undefined4 *)(puVar33 + 0x18) = uVar21;
    *(undefined4 *)(puVar33 + 0x1c) = uVar22;
    *(undefined4 *)(puVar33 + 0x20) = uVar23;
    *(undefined4 *)(puVar33 + 0x24) = uVar24;
    *(undefined4 *)(puVar33 + 0x28) = uVar25;
    *(undefined4 *)(puVar33 + 0x2c) = uVar26;
    *(undefined4 *)(puVar33 + 0x30) = uVar27;
    *(undefined4 *)(puVar33 + 0x34) = uVar28;
    fVar17 = local_98[1];
    fVar18 = local_98[2];
    fVar19 = local_98[3];
    *(float *)(puVar33 + 0x48) = *local_98 * 255.0 + 8388608.0;
    *(float *)(puVar33 + 0x4c) = fVar17 * 255.0 + 8388608.0;
    *(float *)(puVar33 + 0x50) = fVar18 * 255.0 + 8388608.0;
    *(float *)(puVar33 + 0x54) = fVar19 * 255.0 + 8388608.0;
    fVar17 = local_98[5];
    fVar18 = local_98[6];
    fVar19 = local_98[7];
    *(float *)(puVar33 + 0x58) = local_98[4] * 255.0 + 8388608.0;
    *(float *)(puVar33 + 0x5c) = fVar17 * 255.0 + 8388608.0;
    *(float *)(puVar33 + 0x60) = fVar18 * 255.0 + 8388608.0;
    *(float *)(puVar33 + 100) = fVar19 * 255.0 + 8388608.0;
    fVar17 = local_98[8];
    fVar18 = local_98[9];
    fVar19 = local_98[10];
    fVar20 = local_98[0xb];
    *(float *)(puVar33 + 0x78) = fVar37;
    *(float *)(puVar33 + 0x7c) = fVar38;
    *(float *)(puVar33 + 0x80) = fVar39;
    *(float *)(puVar33 + 0x84) = fVar40;
    *(float *)(puVar33 + 0x68) = fVar17 * 255.0 + 8388608.0;
    *(float *)(puVar33 + 0x6c) = fVar18 * 255.0 + 8388608.0;
    *(float *)(puVar33 + 0x70) = fVar19 * 255.0 + 8388608.0;
    *(float *)(puVar33 + 0x74) = fVar20 * 255.0 + 8388608.0;
    fVar37 = local_88[1];
    fVar38 = local_88[2];
    fVar39 = local_88[3];
    *(float *)(puVar33 + 0x88) = fVar13 - *local_88;
    *(float *)(puVar33 + 0x8c) = fVar14 - fVar37;
    *(float *)(puVar33 + 0x90) = fVar15 - fVar38;
    *(float *)(puVar33 + 0x94) = fVar16 - fVar39;
    uVar21 = local_54[1];
    uVar22 = local_54[2];
    uVar23 = local_54[3];
    *(undefined4 *)(puVar33 + 0xa8) = *local_54;
    *(undefined4 *)(puVar33 + 0xac) = uVar21;
    *(undefined4 *)(puVar33 + 0xb0) = uVar22;
    *(undefined4 *)(puVar33 + 0xb4) = uVar23;
    uVar21 = local_90[1];
    uVar22 = local_90[2];
    uVar23 = local_90[3];
    *(undefined4 *)(puVar33 + 0xb8) = *local_90;
    *(undefined4 *)(puVar33 + 0xbc) = uVar21;
    *(undefined4 *)(puVar33 + 0xc0) = uVar22;
    *(undefined4 *)(puVar33 + 0xc4) = uVar23;
    if (uVar35 == 0) {
      fVar37 = *local_a8;
      fVar38 = local_a8[1];
      fVar39 = local_a8[2];
      fVar40 = local_a8[3];
    }
    else {
      fVar37 = *local_b0 * 256.0 + *local_a8;
      fVar38 = local_b0[1] * 256.0 + local_a8[1];
      fVar39 = local_b0[2] * 256.0 + local_a8[2];
      fVar40 = local_b0[3] * 256.0 + local_a8[3];
    }
    local_b4 = local_b4 + -4;
    local_a0 = local_a0 + (uVar5 / 0xc) * 0xc;
    local_98 = local_98 + (uVar7 / 0xc) * 0xc;
    local_b0 = local_b0 + uVar35 * 4;
    puVar34 = puVar34 + 4;
    local_78 = local_78 + (uVar8 & 0xfffffffc);
    local_6c = local_6c + (uVar10 & 0xfffffffc);
    local_60 = local_60 + (uVar11 & 0xfffffffc);
    local_90 = local_90 + (uVar4 & 0xfffffffc);
    local_54 = local_54 + (uVar12 & 0xfffffffc);
    local_a8 = local_a8 + (uVar6 & 0xfffffffc);
    local_88 = local_88 + (uVar9 & 0xfffffffc);
    *(float *)(puVar33 + 0x98) = fVar37 + 8388608.0;
    *(float *)(puVar33 + 0x9c) = fVar38 + 8388608.0;
    *(float *)(puVar33 + 0xa0) = fVar39 + 8388608.0;
    *(float *)(puVar33 + 0xa4) = fVar40 + 8388608.0;
    puVar33 = puVar33 + 0xd0;
  } while (0 < local_b4);
  return;
}



void FUN_10324c40(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,code *param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_2 * 2 + 2;
  iVar2 = param_2;
  if (iVar5 < param_3) {
    iVar6 = param_2;
    do {
      iVar2 = iVar5 * 0x10 + param_1;
      cVar1 = (*param_8)(iVar2,iVar2 + -0x10);
      iVar2 = iVar5;
      if (cVar1 != '\0') {
        iVar2 = iVar5 + -1;
      }
      iVar3 = iVar2 * 0x10 + param_1;
      puVar4 = (undefined4 *)(iVar6 * 0x10 + param_1);
      *puVar4 = *(undefined4 *)(iVar2 * 0x10 + param_1);
      puVar4[1] = *(undefined4 *)(iVar3 + 4);
      puVar4[2] = *(undefined4 *)(iVar3 + 8);
      iVar5 = iVar2 * 2 + 2;
      puVar4[3] = *(undefined4 *)(iVar3 + 0xc);
      iVar6 = iVar2;
    } while (iVar5 < param_3);
  }
  if (iVar5 == param_3) {
    iVar5 = param_3 * 0x10 + -0x10 + param_1;
    puVar4 = (undefined4 *)(iVar2 * 0x10 + param_1);
    *puVar4 = *(undefined4 *)(param_3 * 0x10 + -0x10 + param_1);
    puVar4[1] = *(undefined4 *)(iVar5 + 4);
    puVar4[2] = *(undefined4 *)(iVar5 + 8);
    puVar4[3] = *(undefined4 *)(iVar5 + 0xc);
    iVar2 = param_3 + -1;
  }
  FUN_103231e0(param_1,iVar2,param_2,param_4,param_5,param_6,param_7,param_8);
  return;
}



void FUN_10324d10(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_2 * 2 + 2;
  iVar3 = param_2;
  if (iVar2 < param_3) {
    iVar4 = param_2;
    do {
      iVar3 = param_1 + iVar2 * 4;
      cVar1 = (*param_5)(iVar3,iVar3 + -4);
      iVar3 = iVar2;
      if (cVar1 != '\0') {
        iVar3 = iVar2 + -1;
      }
      *(undefined4 *)(param_1 + iVar4 * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
      iVar2 = iVar3 * 2 + 2;
      iVar4 = iVar3;
    } while (iVar2 < param_3);
  }
  if (iVar2 == param_3) {
    *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + -4 + param_3 * 4);
    iVar3 = param_3 + -1;
  }
  FUN_10323270(param_1,iVar3,param_2,param_4,param_5);
  return;
}



void FUN_10324d80(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2 - param_1 >> 4;
  iVar3 = iVar1 - (param_2 - param_1 >> 0x1f) >> 1;
  if (0 < iVar3) {
    iVar2 = iVar3 * 0x10 + param_1;
    do {
      iVar3 = iVar3 + -1;
      FUN_10324c40(param_1,iVar3,iVar1,*(undefined4 *)(iVar2 + -0x10),*(undefined4 *)(iVar2 + -0xc),
                   *(undefined4 *)(iVar2 + -8),*(undefined4 *)(iVar2 + -4),param_3);
      iVar2 = iVar2 + -0x10;
    } while (0 < iVar3);
  }
  return;
}



void FUN_10324de0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 4; param_2 = param_2 + -0x10) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -0x10);
    uVar2 = *(undefined4 *)((int)param_1 + param_2 + -0xc);
    uVar3 = *(undefined4 *)((int)param_1 + param_2 + -8);
    uVar4 = *(undefined4 *)((int)param_1 + param_2 + -4);
    *(undefined4 *)((int)param_1 + param_2 + -0x10) = *param_1;
    *(undefined4 *)((int)param_1 + param_2 + -0xc) = param_1[1];
    *(undefined4 *)((int)param_1 + param_2 + -8) = param_1[2];
    *(undefined4 *)((int)param_1 + param_2 + -4) = param_1[3];
    FUN_10324c40(param_1,0,param_2 + -0x10 >> 4,uVar1,uVar2,uVar3,uVar4,param_3);
  }
  return;
}



void FUN_10324e60(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  for (param_2 = param_2 - (int)param_1; 1 < param_2 >> 2; param_2 = param_2 + -4) {
    uVar1 = *(undefined4 *)((int)param_1 + param_2 + -4);
    *(undefined4 *)((int)param_1 + param_2 + -4) = *param_1;
    FUN_10324d10(param_1,0,param_2 + -4 >> 2,uVar1,param_3);
  }
  return;
}



int __thiscall
FUN_10324eb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,char param_6)

{
  int iVar1;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CParticleCollection::GenerateSortedIndexList"
             ,0,"Particle/Effect_Rendering",false,4);
  iVar1 = *(int *)(param_1 + 0x30);
  if (param_6 == '\0') {
    FUN_10323500(param_2,param_3,param_4,0,param_5,param_1);
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return iVar1;
  }
  FUN_103232e0(param_2,param_3,param_4,0,param_5);
  if (0x10 < iVar1 * 0x10) {
    FUN_10324d80(&DAT_105ce5d0,&DAT_105ce5d0 + iVar1 * 0x10,&LAB_103231a0,0,0);
  }
  FUN_10324de0(&DAT_105ce5d0,&DAT_105ce5d0 + iVar1 * 0x10,&LAB_103231a0);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return iVar1;
}



int __thiscall
FUN_10324fa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,char param_9)

{
  int iVar1;
  
  CVProfile::EnterScope
            ((CVProfile *)g_VProfCurrentProfile_exref,"CParticleCollection::GenerateSortedIndexList"
             ,0,"Particle/Effect_Rendering",false,4);
  iVar1 = *(int *)(param_1 + 0x30);
  if (param_9 == '\0') {
    FUN_10323940(param_2,param_3,param_4,&param_5,param_8,param_1);
    CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
    return iVar1;
  }
  FUN_10323680();
  if (0x10 < iVar1 * 0x10) {
    FUN_10324d80(&DAT_105ce5d0,&DAT_105ce5d0 + iVar1 * 0x10,&LAB_103231a0,0,0);
  }
  FUN_10324de0(&DAT_105ce5d0,&DAT_105ce5d0 + iVar1 * 0x10,&LAB_103231a0);
  CVProfile::ExitScope((CVProfile *)g_VProfCurrentProfile_exref);
  return iVar1;
}



undefined * __thiscall FUN_10325070(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  float fVar1;
  int iVar2;
  float unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  undefined1 *puVar3;
  float *pfVar4;
  float local_30;
  float fStack_2c;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  undefined1 auStack_10 [8];
  undefined4 uStack_8;
  int *piStack_4;
  
  if ((char)param_3 != '\0') {
    param_3 = (int *)CONCAT31(param_3._1_3_,*(undefined1 *)(*(int *)(param_1 + 0x48) + 0x420));
  }
  pfVar4 = &local_30;
  (**(code **)(*param_2 + 0x22c))(pfVar4);
  if ((((*(float *)(param_1 + 0x90) <= unaff_ESI) &&
       (fVar1 = *(float *)(param_1 + 0x9c),
       (!NAN(unaff_ESI) && !NAN(fVar1)) && unaff_ESI < fVar1 != (unaff_ESI == fVar1))) &&
      (*(float *)(param_1 + 0x94) <= local_30)) &&
     (((fVar1 = *(float *)(param_1 + 0xa0),
       (!NAN(local_30) && !NAN(fVar1)) && local_30 < fVar1 != (local_30 == fVar1) &&
       (*(float *)(param_1 + 0x98) <= fStack_2c)) &&
      (fVar1 = *(float *)(param_1 + 0xa4),
      (!NAN(fStack_2c) && !NAN(fVar1)) && fStack_2c < fVar1 != (fStack_2c == fVar1))))) {
    puVar3 = auStack_1c;
    (**(code **)(*param_2 + 0x230))(auStack_28,auStack_10,puVar3);
    iVar2 = FUN_10324fa0(puVar3,pfVar4,unaff_EDI,unaff_ESI,local_30,fStack_2c,unaff_retaddr,uStack_8
                        );
    *piStack_4 = iVar2;
    return &DAT_105ce5d0 + iVar2 * 0x10;
  }
  iVar2 = FUN_10324eb0(unaff_ESI,local_30,fStack_2c,param_4,param_2);
  *param_3 = iVar2;
  return &DAT_105ce5d0 + iVar2 * 0x10;
}



int FUN_103251d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6,char param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(float *)(param_6 + 0x2c) < *(float *)(param_6 + 0x24)) {
    fVar2 = *(float *)(param_6 + 0x28);
    fVar3 = *(float *)(param_6 + 0x2c);
    if ((!NAN(fVar2) && !NAN(fVar3)) && fVar2 < fVar3 != (fVar2 == fVar3)) {
      if (param_7 == '\0') {
        FUN_10324090(param_1,param_2,param_3,0,param_5,param_6,
                     (*(float *)(param_6 + 0x2c) - *(float *)(param_6 + 0x28)) /
                     (*(float *)(param_6 + 0x24) - *(float *)(param_6 + 0x28)));
      }
      else {
        FUN_10323be0(param_1,param_2,param_3,0,param_5);
      }
      goto LAB_10325292;
    }
  }
  if (param_7 == '\0') {
    FUN_103248d0(param_1,param_2,param_3,0,param_5,param_6,0);
  }
  else {
    FUN_103244a0();
  }
LAB_10325292:
  iVar4 = *(int *)(param_6 + 0x30);
  if (param_7 != '\0') {
    iVar6 = iVar4 * 4 >> 2;
    if (1 < iVar6) {
      iVar5 = iVar6 - (iVar4 * 4 >> 0x1f) >> 1;
      while (0 < iVar5) {
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + -1;
        FUN_10324d10(&DAT_105c97b0,iVar5,iVar6,*(undefined4 *)(&DAT_105c97ac + iVar1),&LAB_103231c0)
        ;
      }
    }
    FUN_10324e60(&DAT_105c97b0,&DAT_105c97b0 + iVar4,&LAB_103231c0);
  }
  return iVar4;
}



undefined4 * FUN_10325300(int param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_ESI;
  undefined4 local_c;
  undefined4 uStack_8;
  
  if ((char)param_3 != '\0') {
    param_3 = (int *)CONCAT31(param_3._1_3_,*(undefined1 *)(*(int *)(param_1 + 0x48) + 0x420));
  }
  (**(code **)(*param_2 + 0x22c))(&local_c);
  iVar1 = FUN_103251d0(unaff_ESI,local_c,uStack_8,0,param_4,param_1,param_2);
  *param_3 = iVar1;
  return &DAT_105c97b0 + iVar1;
}



void __fastcall FUN_10325380(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_104880f4;
  FUN_10286790();
  return;
}



void FUN_10325390(int param_1,int param_2,float *param_3,float *param_4)

{
  int local_8;
  int local_4;
  
  FUN_1027af50(&local_8,&local_4);
  *param_3 = (float)param_1 / (float)(local_8 + -1);
  *param_4 = 1.0 - (float)param_2 / (float)(local_4 + -1);
  return;
}



void __thiscall FUN_103253e0(int *param_1,int param_2)

{
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined1 auStack_c [8];
  int iStack_4;
  
  iVar1 = param_2;
  FUN_10018ee0(param_2);
  (**(code **)(*DAT_105c5e38 + 0x20))(&local_20,&param_2);
  FUN_1027ba90(auStack_c + -0x1c,&iStack_4);
  if (iVar1 == 0x6b) {
    FUN_1027af50(auStack_c + -0x18,auStack_c);
    iStack_1c = iStack_4;
    iStack_14 = unaff_EDI;
    FUN_1027af50(&iStack_10,&iStack_18);
    local_20 = unaff_ESI + -1;
    iStack_18 = iStack_18 + -1;
    iStack_10 = iStack_10 + -1;
    iVar1 = (**(code **)(*param_1 + 0x328))
                      ((float)iStack_14 / (float)iStack_10,5.0 / (float)local_20,
                       1.0 - (float)iStack_1c / (float)iStack_18);
    param_1[0x50] = iVar1;
  }
  return;
}



void __thiscall FUN_103254c0(int param_1,int param_2)

{
  FUN_10018ee0(param_2);
  if (param_2 == 0x6b) {
    *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  }
  return;
}



void __thiscall FUN_103254f0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_retaddr;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  FUN_102be7e0(param_2,param_3);
  FUN_1027af50(&local_10,local_8);
  iVar1 = local_10 + -1;
  FUN_1027af50(&local_c,&local_4);
  local_10 = local_c + -1;
  iVar1 = (**(code **)(*param_1 + 0x32c))((float)param_2 / (float)iVar1,5.0 / (float)local_10);
  param_1[0x51] = iVar1;
  if (-1 < param_1[0x50]) {
    iVar1 = (**(code **)(*param_1 + 0x330))
                      (param_1[0x50],local_4,1.0 - (float)unaff_retaddr / (float)(local_10 + -1));
    param_1[0x50] = iVar1;
  }
  return;
}



void FUN_10325600(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_1027af50(local_8,local_4);
  uVar6 = 0xff;
  uVar5 = 0xff;
  (**(code **)(*DAT_105c5e3c + 0x2c))(0xff,0xff,0xff,0xff);
  (**(code **)(*DAT_105c5e3c + 0x30))(0,0,uVar5,uVar6);
  iVar4 = 0x80;
  iVar3 = 0x80;
  (**(code **)(*DAT_105c5e3c + 0x2c))(0x80,0x80,0x80,0xff);
  iVar4 = (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2;
  (**(code **)(*DAT_105c5e3c + 0x3c))(0,iVar4,iVar3,iVar4);
  iVar3 = iVar3 / 2;
  (**(code **)(*DAT_105c5e3c + 0x3c))(0,iVar3,iVar4,iVar3);
  iVar4 = (int)(iVar4 * 3 + (iVar4 * 3 >> 0x1f & 3U)) >> 2;
  (**(code **)(*DAT_105c5e3c + 0x3c))(0,iVar4,iVar3,iVar4);
  iVar4 = (int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2;
  iVar2 = 0;
  (**(code **)(*DAT_105c5e3c + 0x3c))(iVar4,0,iVar4,iVar3);
  iVar2 = iVar2 / 2;
  iVar3 = 0;
  (**(code **)(*DAT_105c5e3c + 0x3c))(iVar2,0,iVar2,iVar4);
  iVar4 = (int)(iVar3 * 3 + (iVar3 * 3 >> 0x1f & 3U)) >> 2;
  (**(code **)(*DAT_105c5e3c + 0x3c))(iVar4,0,iVar4,iVar2);
  uVar5 = 0;
  (**(code **)(*DAT_105c5e3c + 0x2c))(0,0,0,0xff);
  uVar1 = 0;
  (**(code **)(*DAT_105c5e3c + 0x3c))(0,0,uVar5,0);
  uVar6 = 0;
  (**(code **)(*DAT_105c5e3c + 0x3c))(uVar1,0,uVar1,uVar5);
  uVar5 = 0;
  (**(code **)(*DAT_105c5e3c + 0x3c))(uVar6,uVar1,0,uVar1);
  (**(code **)(*DAT_105c5e3c + 0x3c))(0,uVar5,0,0);
  return;
}



void __fastcall FUN_103257d0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  int iVar4;
  uint unaff_ESI;
  int unaff_EDI;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  uStack_38 = local_14;
  puStack_3c = local_18;
  uStack_40 = 0x103257ea;
  FUN_1027af50();
  uStack_38 = (undefined1 *)0xff;
  puStack_3c = (undefined1 *)0x0;
  uStack_40 = 0;
  local_24 = 0;
  local_20 = 0;
  (**(code **)(*DAT_105c5e3c + 0x2c))(0);
  if (0 < unaff_EBX) {
    iVar2 = 0;
    do {
      (**(code **)(*param_1 + 0x338))((float)iVar2 / (float)(unaff_EBX + -1));
      iVar4 = local_24;
      uVar6 = local_24 - 1;
      iVar1 = FUN_10362b70();
      uVar5 = (iVar4 - iVar1) - 1;
      if ((int)uVar5 <= (int)uVar6) {
        uVar6 = uVar5 & ((int)uVar5 < 0) - 1;
      }
      if (iVar2 != 0) {
        (**(code **)(*DAT_105c5e3c + 0x3c))(unaff_EDI,unaff_ESI,iVar2,uVar6);
      }
      iVar4 = iVar2 + 1;
      unaff_EDI = iVar2;
      unaff_ESI = uVar6;
      iVar2 = iVar4;
    } while (iVar4 < unaff_EBX);
  }
  iVar2 = (**(code **)(*param_1 + 0x33c))();
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    (**(code **)(*param_1 + 0x340))(iVar2,local_18 + -0x14,local_18 + -0x18);
    local_20 = puStack_3c;
    FUN_1027af50(&uStack_40,&local_24);
    iVar1 = FUN_10362b70();
    iVar4 = local_24;
    iVar3 = FUN_10362b70();
    iVar4 = iVar4 - iVar3;
    if ((iVar2 == param_1[0x50]) || ((param_1[0x50] == -1 && (iVar2 == param_1[0x51])))) {
      (**(code **)(*DAT_105c5e3c + 0x2c))(0xff,0,0,0xff);
      (**(code **)(*DAT_105c5e3c + 0x30))(iVar1 + -3,iVar4 + -4,iVar1 + 3,iVar4 + 2);
    }
    else {
      (**(code **)(*DAT_105c5e3c + 0x2c))(0,0,0,0xff);
      (**(code **)(*DAT_105c5e3c + 0x38))(iVar1 + -3,iVar4 + -4,iVar1 + 3,iVar4 + 2);
    }
  }
  return;
}



undefined4 * __thiscall FUN_10325a50(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102899c0(param_2,param_3);
  *param_1 = &PTR_FUN_104880f4;
  if (DAT_105e1e68 == '\0') {
    DAT_105e1e68 = '\x01';
    iVar1 = FUN_10288960("CCurveEditorPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_10325370;
    uVar2 = FUN_10288960("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105e1e74 == '\0') {
    DAT_105e1e74 = '\x01';
    iVar1 = FUN_1028eae0("CCurveEditorPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_10325370;
    uVar2 = FUN_1028eae0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105e1e75 == '\0') {
    DAT_105e1e75 = '\x01';
    iVar1 = FUN_102889a0("CCurveEditorPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_10325370;
    uVar2 = FUN_102889a0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x50] = 0xffffffff;
  FUN_1027ca40(1);
  FUN_1027c930(1);
  param_1[0x51] = 0xffffffff;
  return param_1;
}



undefined4 * __thiscall FUN_10325b30(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_104880f4;
  FUN_10286790();
  if ((param_2 & 1) != 0) {
    FUN_10046ec0(param_1);
  }
  return param_1;
}



undefined4 FUN_10325b60(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_10325b80(param_1);
  return *(undefined4 *)(iVar1 + 4);
}



undefined ** FUN_10325b80(int param_1)

{
  if (param_1 + 1U < 0x28) {
    return &PTR_s_RGBA8888_10531dd4 + param_1 * 7;
  }
  return &PTR_s_UNKNOWN_10531db8;
}



int FUN_10325bb0(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_3 < 1) {
    param_3 = 1;
  }
  if (param_5 != '\0') {
    iVar1 = 0;
    while( true ) {
      iVar2 = FUN_10325bb0(param_1,param_2,param_3,param_4,0);
      iVar1 = iVar1 + iVar2;
      if (((param_1 == 1) && (param_2 == 1)) && (param_3 == 1)) break;
      param_1 = param_1 >> 1;
      param_2 = param_2 >> 1;
      param_3 = param_3 >> 1;
      if (param_1 < 1) {
        param_1 = 1;
      }
      if (param_2 < 1) {
        param_2 = 1;
      }
      if (param_3 < 1) {
        param_3 = 1;
      }
    }
    return iVar1;
  }
  if (((param_4 != 0xd) && (param_4 != 0xe)) &&
     ((param_4 != 0xf && ((param_4 != 0x25 && (param_4 != 0x26)))))) {
    iVar1 = FUN_10325b60(param_4);
    return iVar1 * param_1 * param_2 * param_3;
  }
  if (param_1 - 1U < 3) {
    param_1 = 4;
  }
  if (param_2 - 1U < 3) {
    param_2 = 4;
  }
  if (param_3 - 2U < 2) {
    param_3 = 4;
  }
  param_3 = (param_1 * param_2 >> 4) * param_3;
  switch(param_4) {
  case 0xd:
  case 0x26:
    return param_3 * 8;
  case 0xe:
  case 0xf:
  case 0x25:
    return param_3 * 0x10;
  default:
    return 0;
  }
}



int FUN_10325cf0(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int unaff_EDI;
  
  iVar3 = 0;
  if (0 < unaff_EDI) {
    do {
      pcVar1 = *(code **)(param_2 + iVar3 * 4);
      if ((pcVar1 != (code *)0x0) && (iVar2 = (*pcVar1)(param_1,0), iVar2 != 0)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < unaff_EDI);
  }
  return 0;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_10325d30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_102c4080(param_1,param_2,param_3);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  DAT_105e24b0 = FUN_10325cf0("VMaterialSystem080",param_2);
  DAT_105e24bc = FUN_10325cf0("MatSystemSurface006",param_2);
  _DAT_105e24b8 = FUN_10325cf0("MDLCache004",param_2);
  _DAT_105e24c0 = FUN_10325cf0("VStudioRender026",param_2);
  _DAT_105e24b4 = FUN_10325cf0("MaterialSystemHardwareConfig013",param_2);
  if (((DAT_105e24b0 == 0) || (DAT_105e24bc == 0)) || (_DAT_105e24b4 == 0)) {
    return 0;
  }
  return 1;
}



undefined1
