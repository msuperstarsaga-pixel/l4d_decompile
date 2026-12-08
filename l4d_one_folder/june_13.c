  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_b8;
  char cStack_ae;
  char cStack_ad;
  float afStack_90 [4];
  float fStack_80;
  float fStack_7c;
  undefined1 auStack_54 [44];
  float fStack_28;
  char cStack_1d;
  
  iVar6 = param_1[2];
  local_120 = *(undefined4 *)(iVar6 + 0x40);
  iVar9 = 0;
  local_11c = *(undefined4 *)(iVar6 + 0x44);
  local_12c = 0;
  local_118 = *(undefined4 *)(iVar6 + 0x48);
  local_fc = *(float *)(iVar6 + 0x40);
  local_f8 = *(float *)(iVar6 + 0x44);
  local_f4 = *(float *)(iVar6 + 0x48);
  local_130 = 0.0;
  local_124 = *(float *)(PTR_DAT_104aa844 + 0x10);
  local_108 = 0;
  local_104 = 0;
  local_100 = 0;
  do {
    iVar6 = param_1[2];
    fVar11 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                (*(float *)(iVar6 + 0x40) * *(float *)(iVar6 + 0x40) +
                                 *(float *)(iVar6 + 0x44) * *(float *)(iVar6 + 0x44) +
                                 *(float *)(iVar6 + 0x48) * *(float *)(iVar6 + 0x48));
    if ((float10)0 == fVar11) break;
    iVar6 = param_1[2];
    fStack_f0 = *(float *)(iVar6 + 0x40) * local_124 + *(float *)(iVar6 + 0x9c);
    fStack_ec = *(float *)(iVar6 + 0x44) * local_124 + *(float *)(iVar6 + 0xa0);
    fStack_e8 = *(float *)(iVar6 + 0x48) * local_124 + *(float *)(iVar6 + 0xa4);
    if (DAT_104aee90 == '\0') {
      iVar5 = *param_1;
      uVar4 = (**(code **)(iVar5 + 0x40))(0,0,8,auStack_e4);
LAB_100dc0eb:
      (**(code **)(iVar5 + 0x3c))(iVar6 + 0x9c,&local_f8,uVar4);
      if ((cStack_ad == '\0') && (fStack_b8 < 1.0)) {
        (**(code **)(*param_1 + 0x98))(param_1[2] + 0x9c,&fStack_f0,auStack_e4);
      }
    }
    else {
      if ((((param_2 == (float *)0x0) || (fStack_f0 != *param_2)) || (fStack_ec != param_2[1])) ||
         (fStack_e8 != param_2[2])) {
        iVar5 = *param_1;
        iVar6 = param_1[2];
        uVar4 = (**(code **)(iVar5 + 0x40))(0,0,8,auStack_e4);
        goto LAB_100dc0eb;
      }
      FUN_10016eb0(param_3);
    }
    local_130 = local_130 + fStack_b8;
    if (cStack_ae != '\0') {
      iVar6 = param_1[2];
      *(undefined4 *)(iVar6 + 0x40) = DAT_1056cff0;
      *(undefined4 *)(iVar6 + 0x44) = DAT_1056cff4;
      *(undefined4 *)(iVar6 + 0x48) = DAT_1056cff8;
      return 4;
    }
    if (fStack_b8 <= 0.0) {
      iVar6 = iVar9;
    }
    else {
      if (fStack_b8 == 1.0) {
        iVar6 = *param_1;
        uVar4 = (**(code **)(iVar6 + 0x40))(0,0,8,auStack_54);
        (**(code **)(iVar6 + 0x3c))(auStack_e0,auStack_e0,uVar4);
        if ((cStack_1d != '\0') || (fStack_28 != 1.0)) {
          iVar6 = param_1[2];
          *(undefined4 *)(iVar6 + 0x40) = DAT_1056cff0;
          *(undefined4 *)(iVar6 + 0x44) = DAT_1056cff4;
          *(undefined4 *)(iVar6 + 0x48) = DAT_1056cff8;
          break;
        }
      }
      iVar6 = param_1[2];
      *(undefined4 *)(iVar6 + 0x9c) = uStack_d8;
      *(undefined4 *)(iVar6 + 0xa0) = uStack_d4;
      *(undefined4 *)(iVar6 + 0xa4) = uStack_d0;
      local_120 = *(undefined4 *)(iVar6 + 0x40);
      local_11c = *(undefined4 *)(iVar6 + 0x44);
      local_118 = *(undefined4 *)(iVar6 + 0x48);
      iVar6 = 0;
    }
    if (fStack_b8 == 1.0) break;
    (**(code **)(*DAT_10517298 + 8))(auStack_e4,param_1[2] + 0x40);
    (**(code **)(*param_1 + 0x38))();
    local_124 = local_124 - fStack_b8 * local_124;
    if (4 < iVar6) {
LAB_100dc60e:
      iVar6 = param_1[2];
      *(undefined4 *)(iVar6 + 0x40) = DAT_1056cff0;
      *(undefined4 *)(iVar6 + 0x44) = DAT_1056cff4;
      *(undefined4 *)(iVar6 + 0x48) = DAT_1056cff8;
      break;
    }
    afStack_90[iVar6 * 3] = fStack_cc;
    iVar9 = iVar6 + 1;
    afStack_90[iVar6 * 3 + 1] = fStack_c8;
    afStack_90[iVar6 * 3 + 2] = fStack_c4;
    if (((iVar9 == 1) && (*(char *)(param_1[1] + 0x160) == '\x02')) &&
       (iVar5 = FUN_10125a90(), iVar5 == 0)) {
      fVar11 = (float10)(**(code **)(*param_1 + 0x38))();
      if ((float10)afStack_90[2] <= fVar11) {
        iVar6 = 0;
        if ((_DAT_10517aac & 0x200) != 0) {
          iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar1 = (1.0 - *(float *)(param_1[1] + 0x12ac)) *
                *(float *)(iVar6 * 0x10 + 0x2c + DAT_10517ab4) + 1.0;
      }
      else {
        fVar1 = 1.0;
      }
      FUN_100d79d0(&local_120,afStack_90,&local_108,fVar1);
      iVar6 = param_1[2];
      *(undefined4 *)(iVar6 + 0x40) = local_108;
      *(undefined4 *)(iVar6 + 0x44) = local_104;
      *(undefined4 *)(iVar6 + 0x48) = local_100;
      local_118 = local_100;
      local_120 = local_108;
      local_11c = local_104;
    }
    else {
      iVar5 = 0;
      if (0 < iVar9) {
        pfStack_128 = afStack_90;
        do {
          FUN_100d79d0(&local_120,pfStack_128,param_1[2] + 0x40,0x3f800000);
          iVar8 = 0;
          if (3 < iVar9) {
            iVar10 = 2;
            pfVar7 = afStack_90 + 1;
            do {
              if ((iVar8 != iVar5) &&
                 (iVar3 = param_1[2],
                 pfVar7[-1] * *(float *)(iVar3 + 0x40) +
                 *(float *)(iVar3 + 0x44) * *pfVar7 + pfVar7[1] * *(float *)(iVar3 + 0x48) < 0.0))
              goto LAB_100dc4bc;
              if ((iVar10 + -1 != iVar5) &&
                 (iVar3 = param_1[2],
                 pfVar7[2] * *(float *)(iVar3 + 0x40) +
                 pfVar7[3] * *(float *)(iVar3 + 0x44) + pfVar7[4] * *(float *)(iVar3 + 0x48) < 0.0))
              {
                iVar8 = iVar8 + 1;
                goto LAB_100dc4bc;
              }
              if ((iVar10 != iVar5) &&
                 (iVar3 = param_1[2],
                 pfVar7[5] * *(float *)(iVar3 + 0x40) +
                 pfVar7[6] * *(float *)(iVar3 + 0x44) + pfVar7[7] * *(float *)(iVar3 + 0x48) < 0.0))
              {
                iVar8 = iVar8 + 2;
                goto LAB_100dc4bc;
              }
              if ((iVar10 + 1 != iVar5) &&
                 (iVar3 = param_1[2],
                 pfVar7[8] * *(float *)(iVar3 + 0x40) +
                 pfVar7[9] * *(float *)(iVar3 + 0x44) + pfVar7[10] * *(float *)(iVar3 + 0x48) < 0.0)
                 ) {
                iVar8 = iVar8 + 3;
                goto LAB_100dc4bc;
              }
              iVar8 = iVar8 + 4;
              iVar10 = iVar10 + 4;
              pfVar7 = pfVar7 + 0xc;
            } while (iVar8 < iVar6 + -2);
          }
          if (iVar8 < iVar9) {
            pfVar7 = afStack_90 + iVar8 * 3 + 1;
            do {
              if ((iVar8 != iVar5) &&
                 (iVar10 = param_1[2],
                 *(float *)(iVar10 + 0x44) * *pfVar7 +
                 pfVar7[-1] * *(float *)(iVar10 + 0x40) + pfVar7[1] * *(float *)(iVar10 + 0x48) <
                 0.0)) break;
              iVar8 = iVar8 + 1;
              pfVar7 = pfVar7 + 3;
            } while (iVar8 < iVar9);
          }
LAB_100dc4bc:
          if (iVar8 == iVar9) break;
          pfStack_128 = pfStack_128 + 3;
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar9);
      }
      if (iVar5 == iVar9) {
        if (iVar9 != 2) goto LAB_100dc60e;
        fStack_114 = fStack_7c * afStack_90[1] - fStack_80 * afStack_90[2];
        fStack_110 = afStack_90[3] * afStack_90[2] - fStack_7c * afStack_90[0];
        fStack_10c = fStack_80 * afStack_90[0] - afStack_90[1] * afStack_90[3];
        (*(code *)PTR_FUN_104d4da8)();
        iVar6 = param_1[2];
        fVar1 = fStack_114 * *(float *)(iVar6 + 0x40) +
                *(float *)(iVar6 + 0x44) * fStack_110 + *(float *)(iVar6 + 0x48) * fStack_10c;
        *(float *)(iVar6 + 0x40) = fStack_114 * fVar1;
        *(float *)(iVar6 + 0x44) = fStack_110 * fVar1;
        *(float *)(iVar6 + 0x48) = fVar1 * fStack_10c;
      }
      iVar6 = param_1[2];
      fVar1 = *(float *)(iVar6 + 0x40) * local_fc +
              *(float *)(iVar6 + 0x44) * local_f8 + *(float *)(iVar6 + 0x48) * local_f4;
      if (!NAN(fVar1) && fVar1 < 0.0 != (fVar1 == 0.0)) goto LAB_100dc60e;
    }
    local_12c = local_12c + 1;
  } while (local_12c < 4);
  if (local_130 == 0.0) {
    iVar6 = param_1[2];
    *(undefined4 *)(iVar6 + 0x40) = DAT_1056cff0;
    *(undefined4 *)(iVar6 + 0x44) = DAT_1056cff4;
    *(undefined4 *)(iVar6 + 0x48) = DAT_1056cff8;
  }
  local_130 = 0.0;
  fVar11 = (float10)(*(code *)PTR_FUN_104d4d9c)(local_fc * local_fc + local_f8 * local_f8);
  fVar1 = *(float *)(param_1[2] + 0x44);
  fVar2 = *(float *)(param_1[2] + 0x40);
  fVar12 = (float10)(*(code *)PTR_FUN_104d4d9c)(fVar2 * fVar2 + fVar1 * fVar1);
  fVar13 = (float10)_DAT_104bc9f0;
  if ((float10)(float)fVar11 - fVar12 <= fVar13 + fVar13) {
    if (fVar13 < (float10)(float)fVar11 - fVar12) {
      local_130 = 0.85;
    }
  }
  else {
    local_130 = 1.0;
  }
  (**(code **)(*param_1 + 0xd0))(local_130);
  return unaff_EBX;
}



void __thiscall FUN_100dc6f0(int param_1,float param_2)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  
  if (0.0 < param_2) {
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x1088) = 0x43c80000;
    if (param_2 <= 0.1) {
      param_2 = 0.1;
    }
    (**(code **)(**(int **)(param_1 + 4) + 0x478))
              (*(int *)(param_1 + 8) + 0x9c,(*(int **)(param_1 + 4))[0x4aa],param_2,1);
    iVar1 = *(int *)(param_1 + 4);
    fVar3 = *(float *)(iVar1 + 0xdf4) * 0.013;
    if (fVar3 != *(float *)(iVar1 + 0xe10)) {
      (**(code **)(*(int *)(iVar1 + 0xd9c) + 4))(iVar1 + 0xe08);
      *(float *)(iVar1 + 0xe10) = fVar3;
    }
    iVar1 = *(int *)(param_1 + 4);
    pfVar2 = (float *)(iVar1 + 0xe08);
    if ((8.0 < *(float *)(iVar1 + 0xe08)) && (*pfVar2 != 8.0)) {
      (**(code **)(*(int *)(iVar1 + 0xd9c) + 4))(pfVar2);
      *pfVar2 = 8.0;
      return;
    }
  }
  return;
}



void __thiscall FUN_100dc7d0(float *param_1,float param_2,float param_3,float param_4)

{
  if (param_2 != *param_1) {
    (**(code **)((int)param_1[-0x1b] + 4))(param_1);
    *param_1 = param_2;
  }
  if (param_3 != param_1[1]) {
    (**(code **)((int)param_1[-0x1b] + 4))(param_1);
    param_1[1] = param_3;
  }
  if (param_4 != param_1[2]) {
    (**(code **)((int)param_1[-0x1b] + 4))(param_1);
    param_1[2] = param_3;
  }
  return;
}



void __thiscall FUN_100dc840(float *param_1,float param_2,float param_3,float param_4)

{
  if (param_2 != *param_1) {
    (**(code **)((int)param_1[-0x29] + 4))(param_1);
    *param_1 = param_2;
  }
  if (param_3 != param_1[1]) {
    (**(code **)((int)param_1[-0x29] + 4))(param_1);
    param_1[1] = param_3;
  }
  if (param_4 != param_1[2]) {
    (**(code **)((int)param_1[-0x29] + 4))(param_1);
    param_1[2] = param_3;
  }
  return;
}



void FUN_100dc8c0(short *param_1)

{
  param_1 = (short *)(int)*param_1;
  FUN_10016070(&param_1);
  return;
}



void __fastcall FUN_100dc8e0(int param_1)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float local_c;
  float local_8;
  float local_4;
  
  iVar5 = *(int *)(param_1 + 4);
  if ((*(float *)(iVar5 + 0xe08) * *(float *)(iVar5 + 0xe08) +
       *(float *)(iVar5 + 0xe0c) * *(float *)(iVar5 + 0xe0c) +
       *(float *)(iVar5 + 0xe10) * *(float *)(iVar5 + 0xe10) <= 0.001) &&
     (*(float *)(iVar5 + 0xe40) * *(float *)(iVar5 + 0xe40) +
      *(float *)(iVar5 + 0xe44) * *(float *)(iVar5 + 0xe44) +
      *(float *)(iVar5 + 0xe48) * *(float *)(iVar5 + 0xe48) <= 0.001)) {
    FUN_100dc7d0(0,0,0);
    FUN_100dc840(0,0,0);
    return;
  }
  fVar2 = *(float *)(PTR_DAT_104aa844 + 0x10);
  local_c = *(float *)(iVar5 + 0xe08) + fVar2 * *(float *)(iVar5 + 0xe40);
  local_8 = *(float *)(iVar5 + 0xe44) * fVar2 + *(float *)(iVar5 + 0xe0c);
  local_4 = *(float *)(iVar5 + 0xe48) * fVar2 + *(float *)(iVar5 + 0xe10);
  FUN_10019a60(&local_c);
  local_4 = 1.0 - *(float *)(PTR_DAT_104aa844 + 0x10) * 9.0;
  if (local_4 < 0.0) {
    local_4 = 0.0;
  }
  iVar5 = *(int *)(param_1 + 4);
  local_c = *(float *)(iVar5 + 0xe40) * local_4;
  local_8 = *(float *)(iVar5 + 0xe44) * local_4;
  local_4 = local_4 * *(float *)(iVar5 + 0xe48);
  FUN_10019b20(&local_c);
  fVar2 = *(float *)(PTR_DAT_104aa844 + 0x10) * 65.0;
  if (fVar2 <= 2.0) {
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
  }
  else {
    fVar2 = 2.0;
  }
  iVar5 = *(int *)(param_1 + 4);
  local_c = *(float *)(iVar5 + 0xe40) - *(float *)(iVar5 + 0xe08) * fVar2;
  local_8 = *(float *)(iVar5 + 0xe44) - *(float *)(iVar5 + 0xe0c) * fVar2;
  local_4 = *(float *)(iVar5 + 0xe48) - *(float *)(iVar5 + 0xe10) * fVar2;
  FUN_10019b20(&local_c);
  iVar5 = *(int *)(param_1 + 4);
  if (*(float *)(iVar5 + 0xe10) <= 89.0) {
    if (-89.0 <= *(float *)(iVar5 + 0xe10)) {
      uVar3 = *(undefined4 *)(iVar5 + 0xe10);
    }
    else {
      uVar3 = 0xc2b20000;
    }
  }
  else {
    uVar3 = 0x42b20000;
  }
  uVar4 = 0x43330000;
  if ((*(float *)(iVar5 + 0xe0c) <= 179.0) &&
     (uVar4 = 0xc3330000, -179.0 <= *(float *)(iVar5 + 0xe0c))) {
    uVar4 = *(undefined4 *)(iVar5 + 0xe0c);
  }
  pfVar1 = (float *)(iVar5 + 0xe08);
  if (*pfVar1 <= 89.0) {
    fVar2 = -89.0;
    if (-89.0 <= *pfVar1) {
      fVar2 = *pfVar1;
    }
  }
  else {
    fVar2 = 89.0;
  }
  FUN_100dc7d0(fVar2,uVar4,uVar3);
  return;
}



undefined4 __fastcall FUN_100dcb40(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  bool bVar12;
  char cVar13;
  undefined4 uVar14;
  int iVar15;
  float unaff_EBX;
  float unaff_EBP;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar16;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float *pfStack_c0;
  float fStack_bc;
  float fStack_b8;
  float *pfStack_b4;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [12];
  float fStack_5c;
  float fStack_58;
  float afStack_54 [6];
  float fStack_3c;
  short sStack_2c;
  int iStack_28;
  
  if ((*(char *)(param_1[1] + 0x160) == '\b') ||
     (cVar13 = (**(code **)(*param_1 + 0x104))(), cVar13 == '\0')) {
    return 0;
  }
  iVar15 = param_1[1];
  if (*(char *)(iVar15 + 0x160) == '\t') {
    fStack_94 = -*(float *)(iVar15 + 0x10e8);
    fStack_90 = -*(float *)(iVar15 + 0x10ec);
    fStack_8c = -*(float *)(iVar15 + 0x10f0);
  }
  else {
    iVar15 = param_1[2];
    if ((*(float *)(iVar15 + 0x2c) == 0.0) && (*(float *)(iVar15 + 0x30) == 0.0)) {
      return 0;
    }
    fStack_94 = (float)param_1[6] * *(float *)(iVar15 + 0x2c) +
                (float)param_1[9] * *(float *)(iVar15 + 0x30);
    fStack_90 = (float)param_1[7] * *(float *)(iVar15 + 0x2c) +
                (float)param_1[10] * *(float *)(iVar15 + 0x30);
    fStack_8c = (float)param_1[8] * *(float *)(iVar15 + 0x2c) +
                (float)param_1[0xb] * *(float *)(iVar15 + 0x30);
    (*(code *)PTR_FUN_104d4da8)();
  }
  iVar15 = param_1[2];
  pfStack_b4 = (float *)0x100dcc29;
  fVar16 = (float10)(**(code **)(*param_1 + 0xa4))();
  iVar4 = *param_1;
  pfStack_b4 = afStack_54;
  fStack_b8 = 1.12104e-44;
  fStack_78 = (float)((float10)fStack_94 * fVar16 + (float10)*(float *)(iVar15 + 0x9c));
  fStack_74 = (float)((float10)fStack_90 * fVar16 + (float10)*(float *)(iVar15 + 0xa0));
  iVar5 = param_1[2];
  fStack_70 = (float)(fVar16 * (float10)fStack_8c + (float10)*(float *)(iVar15 + 0xa4));
  fStack_bc = 2.7964825e-29;
  fStack_bc = (float)(**(code **)(iVar4 + 0xa8))();
  pfStack_c0 = &fStack_78;
  (**(code **)(iVar4 + 0x3c))(iVar5 + 0x9c);
  if (fStack_3c != 1.0) {
    cVar13 = (**(code **)(*param_1 + 0xa0))(auStack_68);
    if (cVar13 != '\0') {
LAB_100dcdb6:
      FUN_10041f60(9,0);
      FUN_103185d0(0);
      FUN_100ccd80(afStack_54);
      fStack_94 = (float)(int)sStack_2c;
      FUN_10016070(&fStack_94);
      iVar15 = param_1[2];
      uStack_84 = *(undefined4 *)(iVar15 + 0x9c);
      uStack_80 = *(undefined4 *)(iVar15 + 0xa0);
      fStack_7c = *(float *)(iVar15 + 0xa4);
      iVar15 = (**(code **)(*param_1 + 0x30))();
      fStack_7c = (*(float *)(iVar15 + 8) - 1.0) + fStack_7c;
      iVar15 = (**(code **)*DAT_104f31e0)(&uStack_84,0);
      if ((iVar15 == 1) || (iVar15 = FUN_10125a90(), iVar15 != 0)) {
        bVar12 = true;
      }
      else {
        bVar12 = false;
      }
      iVar15 = *param_1;
      *(undefined4 *)(param_1[1] + 0x148) = 0;
      fVar17 = (float10)(**(code **)(iVar15 + 0xac))();
      fVar16 = (float10)0;
      iVar15 = param_1[2];
      uVar6 = *(uint *)(iVar15 + 0x24);
      fVar18 = fVar16;
      if ((uVar6 & 0x10) != 0) {
        fVar18 = -fVar17;
      }
      if ((uVar6 & 8) != 0) {
        fVar18 = fVar18 + fVar17;
      }
      fVar19 = fVar16;
      if ((uVar6 & 0x200) != 0) {
        fVar19 = -fVar17;
      }
      if ((uVar6 & 0x400) != 0) {
        fVar19 = fVar19 + fVar17;
      }
      if (((*(byte *)(iVar15 + 0x28) & 2) == 0) && ((uVar6 & 2) != 0)) {
        FUN_10041f60(2,0);
        FUN_103185d0(0);
        iVar15 = param_1[2];
        *(float *)(iVar15 + 0x40) = fStack_5c * 270.0;
        *(float *)(iVar15 + 0x44) = fStack_58 * 270.0;
        *(float *)(iVar15 + 0x48) = afStack_54[0] * 270.0;
        return 1;
      }
      if ((fVar16 == fVar18) && (fVar16 == fVar19)) {
        *(float *)(iVar15 + 0x40) = (float)fVar16;
        *(float *)(iVar15 + 0x44) = (float)fVar16;
        *(float *)(iVar15 + 0x48) = (float)fVar16;
      }
      else {
        fVar1 = (float)((float10)(float)param_1[9] * fVar19 + (float10)(float)param_1[6] * fVar18);
        fVar2 = (float)((float10)(float)param_1[10] * fVar19 + (float10)(float)param_1[7] * fVar18);
        fVar3 = (float)((float10)(float)param_1[8] * fVar18 + (float10)(float)param_1[0xb] * fVar19)
        ;
        pfStack_c0 = DAT_1056cff0;
        fStack_bc = DAT_1056cff4;
        fStack_b8 = 1.0;
        FUN_102bb780(&pfStack_c0,&fStack_5c,&uStack_80);
        (*(code *)PTR_FUN_104d4da8)();
        fVar8 = fVar3 * afStack_54[0] + fVar2 * fStack_58 + fVar1 * fStack_5c;
        fVar9 = fStack_5c * fVar8;
        fVar10 = fStack_58 * fVar8;
        fVar7 = fVar8 * afStack_54[0];
        FUN_102bb780(&fStack_5c,&uStack_80,&pfStack_c0);
        iVar15 = param_1[2];
        fVar11 = -fVar8;
        *(float *)(iVar15 + 0x40) = (float)pfStack_c0 * fVar11 + (fVar1 - fVar9);
        *(float *)(iVar15 + 0x44) = fStack_bc * fVar11 + (fVar2 - fVar10);
        *(float *)(iVar15 + 0x48) = fVar11 * fStack_b8 + (fVar3 - fVar7);
        if ((bVar12) && (0.0 < fVar8)) {
          iVar15 = param_1[2];
          *(float *)(iVar15 + 0x40) = fStack_5c * 200.0 + *(float *)(iVar15 + 0x40);
          *(float *)(iVar15 + 0x44) = fStack_58 * 200.0 + *(float *)(iVar15 + 0x44);
          *(float *)(iVar15 + 0x48) = afStack_54[0] * 200.0 + *(float *)(iVar15 + 0x48);
          return 1;
        }
      }
      if (iStack_28 != 0) {
        FUN_100446a0();
        iVar15 = param_1[2];
        *(float *)(iVar15 + 0x40) = *(float *)(iVar15 + 0x40) + *(float *)(iStack_28 + 0x114);
        *(float *)(iVar15 + 0x44) = *(float *)(iStack_28 + 0x118) + *(float *)(iVar15 + 0x44);
        *(float *)(iVar15 + 0x48) = *(float *)(iStack_28 + 0x11c) + *(float *)(iVar15 + 0x48);
      }
      return 1;
    }
    if (*(char *)(param_1[1] + 0x160) != '\t') {
      FUN_102bb820(afStack_54,&fStack_b8,&fStack_78);
      if (unaff_EBP * fStack_b8 + unaff_EBX * (float)pfStack_b4 + unaff_ESI * unaff_EDI < 0.0) {
        fStack_b8 = fStack_b8 * -1.0;
        pfStack_b4 = (float *)((float)pfStack_b4 * -1.0);
        unaff_EDI = unaff_EDI * -1.0;
      }
      iVar15 = param_1[2];
      fVar16 = (float10)(**(code **)(*param_1 + 0xa4))();
      iVar4 = *param_1;
      fStack_90 = (float)((float10)fStack_b8 * fVar16 + (float10)*(float *)(iVar15 + 0x9c));
      fStack_8c = (float)((float10)(float)pfStack_b4 * fVar16 + (float10)*(float *)(iVar15 + 0xa0));
      iVar5 = param_1[2];
      fStack_88 = (float)(fVar16 * (float10)unaff_EDI + (float10)*(float *)(iVar15 + 0xa4));
      uVar14 = (**(code **)(iVar4 + 0xa8))(8,auStack_6c);
      (**(code **)(iVar4 + 0x3c))(iVar5 + 0x9c,&fStack_90,uVar14);
      if ((afStack_54[0] != 1.0) &&
         (cVar13 = (**(code **)(*param_1 + 0xa0))(&uStack_80), cVar13 != '\0')) goto LAB_100dcdb6;
    }
  }
  return 0;
}



undefined ** FUN_100dd0e0(void)

{
  return &PTR_LAB_104af174;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __fastcall FUN_100dd0f0(undefined4 *param_1)

{
  FUN_10049070();
  *param_1 = C_GameRulesProxy::vftable;
  param_1[1] = C_GameRulesProxy::vftable;
  param_1[2] = C_GameRulesProxy::vftable;
  param_1[3] = C_GameRulesProxy::vftable;
  _DAT_1050ff30 = param_1;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100dd120(undefined4 *param_1)

{
  *param_1 = C_GameRulesProxy::vftable;
  param_1[1] = C_GameRulesProxy::vftable;
  param_1[2] = C_GameRulesProxy::vftable;
  param_1[3] = C_GameRulesProxy::vftable;
  _DAT_1050ff30 = 0;
  FUN_10049ab0();
  return;
}



undefined * FUN_100dd150(void)

{
  return &DAT_10510048;
}



float10 FUN_100dd160(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  
  FUN_101f3320();
  cVar1 = (**(code **)(*param_1 + 0x214))();
  if (cVar1 == '\0') {
    iVar2 = FUN_1000bd10(param_3);
    return (float10)iVar2;
  }
  iVar2 = FUN_1000bcb0(param_3);
  return (float10)iVar2;
}



void __thiscall
FUN_100dd1b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
            undefined4 param_17,undefined4 param_18,undefined4 param_19,undefined4 param_20,
            undefined4 param_21,undefined4 param_22,undefined4 param_23,undefined4 param_24,
            undefined4 param_25,undefined4 param_26,undefined4 param_27,undefined4 param_28)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  param_1[4] = param_6;
  param_1[5] = param_7;
  param_1[6] = param_8;
  param_1[7] = param_9;
  param_1[8] = param_10;
  param_1[9] = param_11;
  param_1[10] = param_12;
  param_1[0xb] = param_13;
  param_1[0xc] = param_14;
  param_1[0xd] = param_15;
  param_1[0xe] = param_16;
  param_1[0xf] = param_17;
  param_1[0x10] = param_18;
  param_1[0x11] = param_19;
  param_1[0x12] = param_20;
  param_1[0x13] = param_21;
  param_1[0x14] = param_22;
  param_1[0x15] = param_23;
  param_1[0x16] = param_24;
  param_1[0x17] = param_25;
  param_1[0x18] = param_26;
  param_1[0x19] = param_27;
  param_1[0x1a] = param_28;
  return;
}



uint FUN_100dd280(void)

{
  uint uVar1;
  
  uVar1 = FUN_10233740();
  return uVar1 & 0xfffffffd;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __thiscall FUN_100dd2f0(undefined4 *param_1,byte param_2)

{
  *param_1 = C_GameRulesProxy::vftable;
  param_1[1] = C_GameRulesProxy::vftable;
  param_1[2] = C_GameRulesProxy::vftable;
  param_1[3] = C_GameRulesProxy::vftable;
  _DAT_1050ff30 = 0;
  FUN_10049ab0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



bool FUN_100dd340(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_2 < param_1) {
    iVar1 = param_2;
    param_2 = param_1;
  }
  if (((iVar1 == 5) || (iVar1 == 8)) && (param_2 == 0x11)) {
    return false;
  }
  if (iVar1 == 1) {
    if (param_2 == 0x11) {
      return true;
    }
  }
  else if (iVar1 == 10) {
    return false;
  }
  if (param_2 == 10) {
    return false;
  }
  if ((param_2 == 0xe) && (iVar1 != 9)) {
    return false;
  }
  if (iVar1 == 5) {
    if (param_2 == 0xf) {
      return false;
    }
LAB_100dd3a2:
    if (param_2 != 0x10) goto LAB_100dd3ab;
  }
  else {
    if (iVar1 == 1) {
      return false;
    }
    if (iVar1 == 2) {
      return false;
    }
    if (iVar1 != 0x10) goto LAB_100dd3a2;
  }
  if (iVar1 != 0) {
    return false;
  }
LAB_100dd3ab:
  if (iVar1 == 3) {
    if (param_2 == 3) {
      return false;
    }
    if (param_2 == 8) {
      return false;
    }
    if (param_2 == 5) {
      return false;
    }
  }
  else if ((iVar1 == 6) && (param_2 == 6)) {
    return false;
  }
  if (param_2 == 4) {
    if (iVar1 != 0) {
      return false;
    }
  }
  else if (param_2 == 0xd) {
    if ((iVar1 == 1) || (iVar1 == 0xb)) {
      return false;
    }
    if (iVar1 == 0xd) {
      return false;
    }
  }
  else if (param_2 == 0xb) {
    if (iVar1 == 7) {
      return false;
    }
    if (iVar1 == 5) {
      return false;
    }
    if (iVar1 == 9) {
      return false;
    }
  }
  if ((iVar1 == 0xc) || (param_2 == 0xc)) {
    return iVar1 == 7;
  }
  return true;
}



undefined4 * __fastcall FUN_100dd420(undefined4 *param_1)

{
  FUN_100fc9e0("CGameRules");
  *param_1 = C_GameRules::vftable;
  DAT_104f2cf0 = param_1;
  return param_1;
}



char * FUN_100dd440(void)

{
  return "CGameRules";
}



void __fastcall FUN_100dd450(undefined4 *param_1)

{
  *param_1 = C_GameRules::vftable;
  DAT_104f2cf0 = 0;
  FUN_100fc5e0();
  return;
}



undefined4 * __thiscall FUN_100dd470(undefined4 *param_1,byte param_2)

{
  *param_1 = C_GameRules::vftable;
  DAT_104f2cf0 = 0;
  FUN_100fc5e0();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100dd4a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = DAT_10510170;
  DAT_10510170 = param_1;
  return;
}



undefined4 * FUN_100dd4c0(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = DAT_10510170;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar2 = __stricmp(param_1,(char *)*puVar1);
    if (iVar2 == 0) break;
    puVar1 = (undefined4 *)puVar1[2];
  }
  return puVar1;
}



void FUN_100dd570(void)

{
  if (DAT_10510174 == (int *)0x0) {
    DAT_10510174 = (int *)(**(code **)(*DAT_104f31c0 + 0xc))("GameRulesCreation");
    if (DAT_10510174 != (int *)0x0) {
      (**(code **)(*DAT_10510174 + 0x34))(0,&LAB_100dd500);
    }
  }
  return;
}



undefined * FUN_100dd5b0(void)

{
  return &DAT_10510178;
}



undefined4 FUN_100dd5c0(char *param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return 0;
  }
  uVar1 = FUN_102cdfd0(param_1);
  return uVar1;
}



char * FUN_100dd5e0(void)

{
  return "CGameStringPool";
}



void FUN_100dd5f0(void)

{
  FUN_102cdeb0();
  return;
}



undefined4 __thiscall FUN_100dd600(undefined4 param_1,byte param_2)

{
  FUN_100fc590();
  FUN_102cdf60();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 __fastcall FUN_100dd630(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x4c) == 0) {
    return 0xffffffff;
  }
                    // WARNING: Could not recover jumptable at 0x100dd641. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x4c) + 8) + 0x24))();
  return uVar1;
}



bool __fastcall FUN_100dd650(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100a23f0(0);
  return *(int *)(param_1 + 0x4c) == iVar1;
}



undefined4 __fastcall FUN_100dd670(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    iVar1 = FUN_100a23f0(0);
    if (*(int *)(param_1 + 0x4c) != iVar1) {
      return 1;
    }
  }
  return 0;
}



void FUN_100dd6a0(undefined4 param_1,undefined4 param_2)

{
  FUN_10135910(1,"sun/overlay",param_1,param_2,0);
  FUN_10135910(1,"sprites/light_glow02_add_noz",param_1,param_2,0);
  return;
}



void __fastcall FUN_100dd6e0(int param_1)

{
  *(undefined2 *)(param_1 + 0x9a) = 0;
  return;
}



void FUN_100dd6f0(float *param_1,float param_2,float param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  pfVar9 = (float *)FUN_10173660();
  fVar4 = pfVar9[1];
  fVar5 = pfVar9[2];
  *param_4 = *pfVar9 + fVar1 * 100.0;
  param_4[1] = fVar4 + fVar2 * 100.0;
  param_4[2] = fVar5 + fVar3 * 100.0;
  *param_5 = 0.0;
  param_5[1] = 0.0;
  param_5[2] = 1.0;
  fVar1 = param_1[2];
  fVar2 = *param_1;
  fVar3 = *param_1;
  fVar4 = param_1[1];
  *param_6 = param_1[1] - fVar1 * 0.0;
  param_6[1] = fVar1 * 0.0 - fVar2;
  param_6[2] = fVar3 * 0.0 - fVar4 * 0.0;
  (*(code *)PTR_FUN_104d4da8)();
  fVar1 = *param_1;
  fVar2 = param_6[2];
  fVar3 = param_1[2];
  fVar4 = *param_6;
  fVar5 = param_1[1];
  fVar6 = *param_6;
  fVar7 = *param_1;
  fVar8 = param_6[1];
  *param_5 = param_1[2] * param_6[1] - param_1[1] * param_6[2];
  param_5[1] = fVar1 * fVar2 - fVar3 * fVar4;
  param_5[2] = fVar5 * fVar6 - fVar7 * fVar8;
  (*(code *)PTR_FUN_104d4da8)();
  *param_6 = *param_6 * param_2;
  param_6[1] = param_6[1] * param_2;
  param_6[2] = param_2 * param_6[2];
  *param_5 = *param_5 * param_3;
  param_5[1] = param_3 * param_5[1];
  param_5[2] = param_3 * param_5[2];
  return;
}



void __fastcall FUN_100dd800(undefined4 *param_1)

{
  param_1[0x25] = 0;
  *param_1 = CGlowOverlay::vftable;
  *(undefined2 *)(param_1 + 0x27) = 0xffff;
  param_1[9] = 0x3f800000;
  param_1[0x22] = 0;
  param_1[0x23] = 0x40000000;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x9a) = 0;
  param_1[0x28] = 0;
  param_1[0x24] = 0x3f800000;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x3f800000;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x19] = 0x3f800000;
  param_1[0x1a] = 0x3f800000;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x1f] = 0x3f800000;
  param_1[0x20] = 0x3f800000;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_100dd8b0(int param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
            float *param_6)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar3 = (float10)FUN_10030af0(param_2,_DAT_10510430,0x3f800000,param_3[3] * 150.0,
                                param_3[3] * 70.0);
  *param_4 = (float)fVar3;
  fVar3 = (float10)FUN_10030af0(param_2,_DAT_10510430,0x3f800000,param_3[4] * 150.0,
                                param_3[4] * 70.0);
  *param_5 = (float)fVar3;
  fVar3 = (float10)FUN_10030af0(param_2,_DAT_10510430,0x3f800000,0,0x3f800000);
  fVar3 = fVar3 * (float10)*(float *)(param_1 + 0x94);
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  *param_6 = (float)((float10)*param_3 * fVar3);
  param_6[1] = (float)((float10)fVar1 * fVar3);
  param_6[2] = (float)((float10)fVar2 * fVar3);
  return;
}



void __thiscall FUN_100dd990(int param_1,float param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  undefined4 uVar6;
  float10 fVar7;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_54 [66];
  byte local_12;
  
  if (param_3 == '\0') {
    if (*(char *)(param_1 + 0x99) != '\0') {
      *(undefined1 *)(param_1 + 0x99) = 0;
    }
  }
  else {
    if (*(char *)(param_1 + 0x99) != '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x99) = 1;
  }
  cVar4 = FUN_1007c700();
  if (cVar4 != '\0') {
    fVar1 = *(float *)(param_1 + 0x14);
    fVar2 = *(float *)(param_1 + 0x18);
    fVar3 = *(float *)(param_1 + 0x1c);
    pfVar5 = (float *)FUN_10173660();
    local_70 = *pfVar5 + param_2 * fVar1 * 0.999;
    local_6c = pfVar5[1] + fVar2 * param_2 * 0.999;
    local_68 = pfVar5[2] + fVar3 * param_2 * 0.999;
    local_58 = 1;
    local_57 = 1;
    local_64 = *(undefined4 *)(param_1 + 0x8c);
    local_60 = 0x3f800000;
    local_5c = 0x3d800000;
    fVar7 = (float10)FUN_1007df00(&local_70,param_1 + 0xa0);
    *(float *)(param_1 + 0x24) = (float)fVar7;
    return;
  }
  fVar1 = *(float *)(param_1 + 0x14);
  fVar2 = *(float *)(param_1 + 0x18);
  fVar3 = *(float *)(param_1 + 0x1c);
  pfVar5 = (float *)FUN_10173660();
  local_7c = *pfVar5 + fVar1 * 56755.84;
  local_78 = pfVar5[1] + fVar2 * 56755.84;
  local_74 = pfVar5[2] + fVar3 * 56755.84;
  uVar6 = FUN_10173660(&local_7c,1,0,0,local_54);
  FUN_100114f0(uVar6);
  if ((local_12 & 4) == 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100ddb00(int param_1,float *param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  float10 fVar9;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined1 local_64;
  undefined1 local_63;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_54 [44];
  float local_28;
  byte local_12;
  
  if (param_3 == '\0') {
    if (*(char *)(param_1 + 0x98) != '\0') {
      *(undefined1 *)(param_1 + 0x98) = 0;
    }
  }
  else {
    if (*(char *)(param_1 + 0x98) != '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x98) = 1;
  }
  cVar5 = FUN_1007c700();
  if (cVar5 != '\0') {
    if (*(char *)(param_1 + 0x20) == '\0') {
      if (((*(int *)(param_1 + 0x88) == 0) || (*(float *)(param_1 + 0x34) == 0.0)) ||
         (*(float *)(param_1 + 0x38) == 0.0)) {
        local_6c = 1.0;
      }
      else {
        local_6c = *(float *)(param_1 + 0x34) / *(float *)(param_1 + 0x38);
      }
      local_7c = *(float *)(param_1 + 4);
      local_78 = *(float *)(param_1 + 8);
      local_74 = *(float *)(param_1 + 0xc);
      local_64 = 1;
      local_63 = 0;
      local_70 = *(undefined4 *)(param_1 + 0x8c);
      local_68 = 0x3d800000;
      fVar9 = (float10)FUN_1007df00(&local_7c,param_1 + 0xa0);
      *(float *)(param_1 + 0x94) = (float)fVar9;
      return;
    }
    iVar6 = (**(code **)(*DAT_1051dfc0 + 0x34))();
    fVar4 = *(float *)(iVar6 + 0x48) * 0.999;
    fVar1 = *(float *)(param_1 + 0x14);
    fVar2 = *(float *)(param_1 + 0x18);
    fVar3 = *(float *)(param_1 + 0x1c);
    pfVar7 = (float *)FUN_10173660();
    local_7c = *pfVar7 + fVar1 * fVar4;
    local_78 = pfVar7[1] + fVar2 * fVar4;
    local_74 = pfVar7[2] + fVar4 * fVar3;
    if (((*(int *)(param_1 + 0x88) == 0) || (*(float *)(param_1 + 0x34) == 0.0)) ||
       (*(float *)(param_1 + 0x38) == 0.0)) {
      local_6c = 1.0;
    }
    else {
      local_6c = *(float *)(param_1 + 0x34) / *(float *)(param_1 + 0x38);
    }
    local_64 = 1;
    local_63 = 1;
    local_70 = *(undefined4 *)(param_1 + 0x8c);
    local_68 = 0x3d800000;
    fVar9 = (float10)FUN_1007df00(&local_7c,param_1 + 0xa0);
    *(float *)(param_1 + 0x94) = (float)(fVar9 * (float10)*(float *)(param_1 + 0x24));
    return;
  }
  if (*(char *)(param_1 + 0x20) == '\0') {
    local_7c = *(float *)(param_1 + 4);
    local_78 = *(float *)(param_1 + 8);
    local_74 = *(float *)(param_1 + 0xc);
    local_64 = 1;
    local_63 = 0;
    local_70 = *(undefined4 *)(param_1 + 0x8c);
    local_6c = 1.0;
    local_68 = 0x3d800000;
    fVar9 = (float10)FUN_1007df00(&local_7c,param_1 + 0xa0);
    if (fVar9 < (float10)1) goto LAB_100dde21;
  }
  else {
    fVar1 = *param_2;
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    pfVar7 = (float *)FUN_10173660();
    local_60 = *pfVar7 + fVar1 * 56755.84;
    local_5c = pfVar7[1] + fVar2 * 56755.84;
    local_58 = pfVar7[2] + fVar3 * 56755.84;
    uVar8 = FUN_10173660(&local_60,1,0,0,local_54);
    FUN_100114f0(uVar8);
    if ((local_28 < 1.0) && ((local_12 & 4) == 0)) {
LAB_100dde21:
      iVar6 = 0;
      if ((_DAT_1051044c & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar6 + 3) * 0x10 + DAT_10510454) != 0) {
        *(undefined4 *)(param_1 + 0x94) = 0;
        return;
      }
      iVar6 = 0;
      if ((_DAT_105103cc & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      fVar2 = *(float *)(param_1 + 0x94) -
              *(float *)(PTR_DAT_104aa844 + 0x10) / *(float *)(iVar6 * 0x10 + 0x2c + DAT_105103d4);
      *(float *)(param_1 + 0x94) = fVar2;
      fVar1 = 0.0;
      if (fVar2 <= 0.0) goto LAB_100dddb1;
      goto LAB_100ddeb0;
    }
  }
  iVar6 = 0;
  if ((_DAT_1051044c & 0x200) != 0) {
    iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar2 = 1.0;
  if (*(int *)((iVar6 + 3) * 0x10 + DAT_10510454) == 0) {
    iVar6 = 0;
    if ((_DAT_105103cc & 0x200) != 0) {
      iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar2 = 1.0;
    fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10) / *(float *)(iVar6 * 0x10 + 0x2c + DAT_105103d4) +
            *(float *)(param_1 + 0x94);
    *(float *)(param_1 + 0x94) = fVar1;
    if (fVar1 < 1.0) {
LAB_100dddb1:
      *(float *)(param_1 + 0x94) = fVar1;
      return;
    }
  }
LAB_100ddeb0:
  *(float *)(param_1 + 0x94) = fVar2;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100ddec0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  float unaff_EBX;
  float unaff_EBP;
  int *piVar7;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar8;
  undefined4 uStack_448;
  float fStack_444;
  float fStack_440;
  float fStack_43c;
  float fStack_438;
  float fStack_434;
  float fStack_430;
  float fStack_42c;
  float fStack_428;
  float fStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  float fStack_414;
  float fStack_410;
  float fStack_40c;
  float fStack_408;
  float fStack_404;
  float fStack_400;
  float local_3fc;
  float local_3f8;
  float fStack_3f4;
  int iStack_3f0;
  int *local_3ec;
  float fStack_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3d4;
  undefined1 auStack_3d0 [152];
  int *piStack_338;
  int *piStack_334;
  undefined4 uStack_330;
  undefined4 uStack_32c;
  undefined1 uStack_320;
  undefined4 uStack_310;
  undefined1 uStack_304;
  int *piStack_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  int *piStack_2f4;
  undefined4 uStack_2f0;
  undefined1 uStack_2e0;
  float *pfStack_224;
  undefined4 *puStack_21c;
  float *pfStack_3c;
  undefined4 *puStack_14;
  
  iVar2 = 0;
  local_3ec = param_1;
  if ((_DAT_104f1064 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar2 + 3) * 0x10 + DAT_104f106c) == 0) {
    return;
  }
  if ((char)param_1[4] == '\0') {
    pfVar3 = (float *)FUN_10173660();
    local_3fc = (float)param_1[1] - *pfVar3;
    local_3f8 = (float)param_1[2] - pfVar3[1];
    fStack_3f4 = (float)param_1[3] - pfVar3[2];
  }
  else {
    local_3fc = (float)param_1[5];
    local_3f8 = (float)param_1[6];
    fStack_3f4 = (float)param_1[7];
  }
  (*(code *)PTR_FUN_104d4da8)();
  pfVar3 = (float *)FUN_10173680();
  fStack_3e8 = *pfVar3 * local_3fc + pfVar3[2] * fStack_3f4 + pfVar3[1] * local_3f8;
  FUN_100ddb00(&local_3fc,param_2);
  if ((float)param_1[0x25] == 0.0) {
    return;
  }
  cVar1 = FUN_100c02d0();
  if (cVar1 == '\0') {
    iVar2 = 0;
    if ((_DAT_104f1064 & 0x200) != 0) {
      iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uStack_448 = (float)((uint)uStack_448 & 0xffffff);
    if (*(int *)((iVar2 + 3) * 0x10 + DAT_104f106c) != 2) goto LAB_100ddfcd;
  }
  uStack_448 = (float)CONCAT13(1,(undefined3)uStack_448);
LAB_100ddfcd:
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  iStack_3f0 = 0;
  if (0 < param_1[0x22]) {
    piVar7 = param_1 + 0xf;
    do {
      (**(code **)(*param_1 + 8))(fStack_3e8,piVar7 + -5,&uStack_3e4,&uStack_3e0,&fStack_414);
      if (1e-05 <= fStack_40c * fStack_40c + fStack_410 * fStack_410 + fStack_414 * fStack_414) {
        pfVar3 = &fStack_444;
        (**(code **)(*param_1 + 0xc))
                  (&local_3fc,uStack_3e4,uStack_3e0,&fStack_42c,&fStack_438,pfVar3);
        fVar8 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                   ((unaff_EBX + unaff_EBP) * (unaff_EBX + unaff_EBP) +
                                    (uStack_448 + unaff_EDI) * (uStack_448 + unaff_EDI) +
                                    (unaff_ESI + (float)pfVar3) * (unaff_ESI + (float)pfVar3));
        uVar5 = (**(code **)(*DAT_1051dfc0 + 0x28))(5,&fStack_444,(float)fVar8);
        cVar1 = FUN_10164b40(uVar5);
        if (cVar1 == '\0') {
          if (*piVar7 == 0) {
            iVar2 = (**(code **)(*DAT_10562cc8 + 0x11c))
                              ("sprites/light_glow02_add_noz","ClientEffect textures",1,0);
            *piVar7 = iVar2;
          }
          piVar6 = (int *)(**(code **)(*(int *)*piVar7 + 0xbc))("$hdrcolorscale",&DAT_10510300);
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 0xc))(param_1[0x24]);
          }
          piVar6 = (int *)(**(code **)(*piVar4 + 0xe0))(0,0,0,*piVar7);
          FUN_1001e2e0();
          uStack_32c = CONCAT31(uStack_32c._1_3_,1);
          uStack_330 = 7;
          piStack_334 = piVar6;
          (**(code **)(*piVar6 + 0x28))(2);
          (**(code **)(*piStack_338 + 0x44))(4,6,&local_3ec);
          piStack_300 = piVar6 + 1;
          piStack_2f4 = piStack_334;
          uStack_304 = uStack_320;
          uStack_2f8 = 0;
          uStack_2fc = 6;
          uStack_2e0 = 0;
          uStack_310 = uStack_32c;
          uStack_2f0 = 0;
          FUN_1001dff0(piVar6,4,auStack_3d0);
          uStack_2f0 = 0;
          FUN_1001e060();
          *pfStack_224 = (fStack_42c - fStack_444) + fStack_438;
          pfStack_224[1] = (fStack_428 - fStack_440) + fStack_434;
          pfStack_224[2] = (fStack_424 - fStack_43c) + fStack_430;
          FUN_1006f750(fStack_414,fStack_410,fStack_40c,0x3f800000);
          *puStack_21c = 0;
          puStack_21c[1] = 0x3f800000;
          FUN_1001e0e0();
          *pfStack_224 = fStack_42c + fStack_444 + fStack_438;
          pfStack_224[1] = fStack_428 + fStack_440 + fStack_434;
          pfStack_224[2] = fStack_424 + fStack_43c + fStack_430;
          FUN_1006f750(fStack_414,fStack_410,fStack_40c,0x3f800000);
          *puStack_21c = 0x3f800000;
          puStack_21c[1] = 0x3f800000;
          FUN_1001e0e0();
          *pfStack_224 = (fStack_42c + fStack_444) - fStack_438;
          pfStack_224[1] = (fStack_428 + fStack_440) - fStack_434;
          pfStack_224[2] = (fStack_424 + fStack_43c) - fStack_430;
          FUN_1006f750(fStack_414,fStack_410,fStack_40c,0x3f800000);
          *puStack_21c = 0x3f800000;
          puStack_21c[1] = 0;
          FUN_1001e0e0();
          fStack_3dc = (fStack_42c - fStack_444) - fStack_438;
          fStack_3d8 = (fStack_428 - fStack_440) - fStack_434;
          fStack_3d4 = (fStack_424 - fStack_43c) - fStack_430;
          *pfStack_224 = fStack_3dc;
          pfStack_224[1] = fStack_3d8;
          pfStack_224[2] = fStack_3d4;
          FUN_1006f750(fStack_414,fStack_410,fStack_40c,0x3f800000);
          *puStack_21c = 0;
          puStack_21c[1] = 0;
          FUN_1001e0e0();
          FUN_1001e4d0(0,1);
          if (uStack_448._3_1_ != '\0') {
            uVar5 = (**(code **)(*DAT_10562cc8 + 0x11c))
                              ("debug/debugwireframevertexcolor","Other textures",1,0);
            (**(code **)(*piVar4 + 0x24))(uVar5,0);
            uVar5 = (**(code **)(*piVar4 + 0xe0))(0,0,0,uVar5);
            FUN_1001e2e0();
            FUN_1001e790(uVar5,7,1);
            fStack_408 = (fStack_42c - fStack_444) + fStack_438;
            fStack_404 = (fStack_428 - fStack_440) + fStack_434;
            fStack_400 = (fStack_424 - fStack_43c) + fStack_430;
            *pfStack_3c = fStack_408;
            pfStack_3c[1] = fStack_404;
            pfStack_3c[2] = fStack_400;
            uStack_420 = 0x4b000000;
            uStack_41c = 0x4b000000;
            uStack_418 = 0x4b0000ff;
            *puStack_14 = 0xffff0000;
            FUN_1001e0e0();
            fStack_408 = fStack_42c + fStack_444 + fStack_438;
            fStack_404 = fStack_428 + fStack_440 + fStack_434;
            fStack_400 = fStack_424 + fStack_43c + fStack_430;
            *pfStack_3c = fStack_408;
            pfStack_3c[1] = fStack_404;
            pfStack_3c[2] = fStack_400;
            uStack_418 = 0x4b000000;
            uStack_41c = 0x4b000000;
            uStack_420 = 0x4b0000ff;
            *puStack_14 = 0xffff0000;
            FUN_1001e0e0();
            fStack_408 = (fStack_42c + fStack_444) - fStack_438;
            fStack_404 = (fStack_428 + fStack_440) - fStack_434;
            fStack_400 = (fStack_424 + fStack_43c) - fStack_430;
            *pfStack_3c = fStack_408;
            pfStack_3c[1] = fStack_404;
            pfStack_3c[2] = fStack_400;
            uStack_418 = 0x4b000000;
            uStack_41c = 0x4b000000;
            uStack_420 = 0x4b0000ff;
            *puStack_14 = 0xffff0000;
            FUN_1001e0e0();
            fStack_408 = (fStack_42c - fStack_444) - fStack_438;
            fStack_404 = (fStack_428 - fStack_440) - fStack_434;
            fStack_400 = (fStack_424 - fStack_43c) - fStack_430;
            *pfStack_3c = fStack_408;
            pfStack_3c[1] = fStack_404;
            pfStack_3c[2] = fStack_400;
            uStack_418 = 0x4b000000;
            uStack_41c = 0x4b000000;
            uStack_420 = 0x4b0000ff;
            *puStack_14 = 0xffff0000;
            FUN_1001e0e0();
            FUN_1001e4d0(0,1);
            FUN_1001e280();
          }
          FUN_1001e280();
          param_1 = local_3ec;
        }
      }
      iStack_3f0 = iStack_3f0 + 1;
      piVar7 = piVar7 + 6;
    } while (iStack_3f0 < param_1[0x22]);
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0xc))();
    (**(code **)(*piVar4 + 4))();
  }
  return;
}



void FUN_100de790(void)

{
  ushort uVar1;
  int *piVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 unaff_EBP;
  undefined4 unaff_retaddr;
  uint uVar7;
  
  piVar4 = (int *)(**(code **)(*DAT_10562cc8 + 0x180))();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  uVar3 = (**(code **)(*piVar4 + 0x224))(1);
  uVar7 = CONCAT31((int3)((uint)unaff_EBP >> 8),uVar3);
  uVar1 = DAT_10510330;
  while (uVar1 != 0xffff) {
    piVar2 = *(int **)(DAT_10510324 + (uint)uVar1 * 8);
    uVar1 = *(ushort *)(DAT_10510324 + 6 + (uint)uVar1 * 8);
    if (*(short *)((int)piVar2 + 0x9a) != 0) {
      uVar5 = (**(code **)(*piVar2 + 4))();
      if ((char)uVar5 == '\0') {
        pcVar6 = *(code **)*piVar2;
        uVar5 = 1;
      }
      else {
        (**(code **)(*piVar4 + 0x224))
                  (CONCAT31((int3)((uint)uVar5 >> 8),((char)piVar2[8] != '\0') + -1) & uVar7);
        pcVar6 = *(code **)(*piVar2 + 0x10);
        uVar5 = unaff_retaddr;
      }
      (*pcVar6)(uVar5);
    }
  }
  (**(code **)(*piVar4 + 0x224))(uVar7);
  (**(code **)(*piVar4 + 0xc))();
                    // WARNING: Could not recover jumptable at 0x100de867. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 4))();
  return;
}



void FUN_100de870(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = DAT_10510330;
  while (uVar1 != 0xffff) {
    uVar3 = (uint)uVar1;
    uVar1 = *(ushort *)(DAT_10510324 + 6 + uVar3 * 8);
    iVar2 = *(int *)(DAT_10510324 + uVar3 * 8);
    if (((*(short *)(iVar2 + 0x9a) != 0) && (*(char *)(iVar2 + 0x10) != '\0')) &&
       (*(char *)(iVar2 + 0x20) != '\0')) {
      FUN_100dd990(param_1,param_2);
    }
  }
  return;
}



void __fastcall FUN_100de8e0(int *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)(param_1 + 3);
  while (uVar3 = (uint)uVar1, uVar3 != 0xffff) {
    uVar1 = *(ushort *)(*param_1 + 6 + uVar3 * 8);
    puVar2 = *(undefined4 **)(*param_1 + uVar3 * 8);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_100fb6d0();
  if (-1 < param_1[2]) {
    if (*param_1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*param_1);
      *param_1 = 0;
    }
    param_1[1] = 0;
  }
  *(undefined2 *)(param_1 + 4) = 0xffff;
  *(undefined2 *)(param_1 + 5) = 0xffff;
  param_1[6] = *param_1;
  return;
}



void FUN_100de960(void)

{
  FUN_100de8e0();
  return;
}



void __fastcall FUN_100de970(undefined4 *param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x27);
  *param_1 = CGlowOverlay::vftable;
  if (uVar1 != 0xffff) {
    FUN_100e9170(uVar1);
    *(ushort *)(DAT_10510324 + 6 + (uint)uVar1 * 8) = DAT_10510334;
    DAT_10510334 = uVar1;
  }
  return;
}



undefined4 * __thiscall FUN_100de9b0(undefined4 *param_1,byte param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x27);
  *param_1 = CGlowOverlay::vftable;
  if (uVar1 != 0xffff) {
    FUN_100e9170(uVar1);
    *(ushort *)(DAT_10510324 + 6 + (uint)uVar1 * 8) = DAT_10510334;
    DAT_10510334 = uVar1;
  }
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_100dea10(int param_1)

{
  undefined2 uVar1;
  int local_4;
  
  *(undefined2 *)(param_1 + 0x9a) = 1;
  if (*(short *)(param_1 + 0x9c) == -1) {
    local_4 = param_1;
    uVar1 = FUN_100499e0(&local_4);
    *(undefined2 *)(param_1 + 0x9c) = uVar1;
  }
  return;
}



void __fastcall FUN_100dea50(int param_1)

{
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  return;
}



void __thiscall FUN_100deb60(int *param_1,undefined4 param_2)

{
  wchar_t *_Source;
  
  FUN_102db850(param_2);
  (**(code **)(*param_1 + 0x108))(0);
  _Source = (wchar_t *)(**(code **)(*DAT_105831b4 + 8))("#hl2_AmmoFull");
  if (_Source != (wchar_t *)0x0) {
    _wcsncpy((wchar_t *)((int)param_1 + 0xee),_Source,0x10);
  }
  return;
}



undefined4 __fastcall FUN_100debb0(int param_1)

{
  char cVar1;
  
  if ((0 < *(int *)(param_1 + 0x11c)) || (*(char *)(param_1 + 0x142) != '\0')) {
    cVar1 = FUN_100e45c0();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



void __fastcall FUN_100debe0(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x110)) {
    piVar2 = *(int **)(param_1 + 0x104);
    do {
      if (*piVar2 != 0) {
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 6;
    } while (iVar1 < *(int *)(param_1 + 0x110));
  }
  *(undefined4 *)(param_1 + 0x11c) = 0;
  piVar2 = (int *)FUN_101c1910();
  pcVar3 = "HintMessageRaise";
  (**(code **)(*piVar2 + 0x24))("HintMessageRaise");
  FUN_102e30a0(pcVar3);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100dec30(int param_1)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined3 *puVar14;
  undefined4 uStack_48;
  undefined3 uStack_40;
  char cStack_3d;
  int iStack_3c;
  int iStack_38;
  int local_34;
  int local_30;
  int local_2c;
  int iStack_28;
  undefined1 local_24 [4];
  undefined1 auStack_20 [32];
  
  if (*(char *)(param_1 + 0xec) != '\0') {
    *(undefined1 *)(param_1 + 0xec) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x10e) = 0;
  FUN_102d0100(&local_34,local_24);
  local_30 = 0;
  if (0 < *(int *)(param_1 + 0xdc)) {
    local_2c = 0;
    do {
      iVar12 = local_2c;
      uVar4 = uStack_48;
      iVar7 = local_2c + *(int *)(param_1 + 0xd0);
      if (*(int *)(local_2c + *(int *)(param_1 + 0xd0)) == 0) goto switchD_100dedd3_default;
      iVar6 = 0;
      if ((_DAT_105234b4 & 0x200) != 0) {
        iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(float *)(iVar6 * 0x10 + 0x2c + DAT_105234bc) + *(float *)(PTR_DAT_104aa844 + 0xc) <=
          *(float *)(iVar7 + 4)) {
        iVar7 = 0;
        if ((_DAT_105234b4 & 0x200) != 0) {
          iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        fVar1 = *(float *)(iVar7 * 0x10 + 0x2c + DAT_105234bc) + *(float *)(PTR_DAT_104aa844 + 0xc);
      }
      else {
        fVar1 = *(float *)(iVar12 + 4 + *(int *)(param_1 + 0xd0));
      }
      *(float *)(iVar12 + 4 + *(int *)(param_1 + 0xd0)) = fVar1;
      puVar11 = (undefined4 *)(*(int *)(param_1 + 0xd0) + iVar12);
      if ((float)puVar11[1] <= *(float *)(PTR_DAT_104aa844 + 0xc)) {
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = 0;
        puVar11[3] = 0;
        puVar11[4] = 0;
        puVar11[5] = 0;
        FUN_100debe0();
        goto switchD_100dedd3_default;
      }
      fVar1 = ((float)puVar11[1] - *(float *)(PTR_DAT_104aa844 + 0xc)) * 80.0;
      iVar7 = FUN_100e1720();
      if (255.0 <= fVar1) {
        fVar2 = 255.0;
      }
      else {
        fVar2 = fVar1;
      }
      iStack_3c = 0;
      uStack_48._0_2_ = CONCAT11(1,(undefined1)uStack_48);
      uVar3 = (ushort)uStack_48;
      iStack_38._0_1_ = (undefined1)(int)ROUND(fVar2);
      uStack_40 = (undefined3)*(undefined4 *)(iVar7 + 0x10);
      _uStack_40 = CONCAT13((undefined1)iStack_38,uStack_40);
      puVar11 = (undefined4 *)(iVar12 + *(int *)(param_1 + 0xd0));
      uStack_48 = (uint)(ushort)uStack_48;
      iStack_38 = 0;
      switch(*puVar11) {
      case 1:
        iVar7 = FUN_10182d80(puVar11[3]);
        if ((iVar7 == 0) || ((*(int *)(iVar7 + 0x160) < 0 && (*(int *)(iVar7 + 0x164) < 0)))) {
          iVar7 = FUN_10182cd0(*(undefined4 *)(*(int *)(param_1 + 0xd0) + 0xc + iVar12));
          iStack_38 = *(int *)(iVar12 + 8 + *(int *)(param_1 + 0xd0));
          iStack_3c = 0;
        }
        else {
          iVar7 = *(int *)(iVar7 + 0x650);
          iStack_3c = FUN_10182cd0(*(undefined4 *)(*(int *)(param_1 + 0xd0) + iVar12 + 0xc));
          iStack_38 = *(int *)(iVar12 + 8 + *(int *)(param_1 + 0xd0));
        }
        break;
      case 2:
        piVar8 = (int *)FUN_101b1450();
        if (piVar8 == (int *)0x0) {
          return;
        }
        cVar5 = (**(code **)(*piVar8 + 0x334))();
        if (cVar5 == '\0') {
          iVar7 = FUN_100e1720();
          if (255.0 <= fVar1) {
            fVar1 = 255.0;
          }
          iStack_28 = (int)ROUND(fVar1);
          uStack_40 = (undefined3)*(undefined4 *)(iVar7 + 0x14);
          _uStack_40 = CONCAT13((undefined1)iStack_28,uStack_40);
        }
        iVar7 = (**(code **)(*piVar8 + 0x4c4))();
LAB_100def57:
        uStack_48 = uVar4 & 0xff;
        break;
      case 3:
        if (puVar11[3] != 0) {
          iVar7 = puVar11[5];
          goto LAB_100def57;
        }
        goto switchD_100dedd3_default;
      case 4:
        iVar7 = FUN_10182cd0(puVar11[3]);
        iStack_38 = 0;
        uStack_48 = (uint)CONCAT12(1,uVar3);
        iVar6 = FUN_100e1720();
        if (255.0 <= fVar1) {
          fVar1 = 255.0;
        }
        iStack_28 = (int)ROUND(fVar1);
        uStack_40 = (undefined3)*(undefined4 *)(iVar6 + 0x14);
        _uStack_40 = CONCAT13((undefined1)iStack_28,uStack_40);
        break;
      default:
        goto switchD_100dedd3_default;
      }
      if (iVar7 != 0) {
        if (cStack_3d != '\0') {
          *(undefined1 *)(param_1 + 0x10e) = 1;
        }
        iStack_28 = local_30 + 1;
        iVar6 = FUN_10323720();
        iStack_28 = (*(int *)(iVar7 + 0x9c) - *(int *)(iVar7 + 0xa0)) + local_34;
        iStack_28 = FUN_10323720();
        if (uStack_48._1_1_ != '\0') {
          iVar6 = iVar6 + (*(int *)(iVar7 + 0xa8) - *(int *)(iVar7 + 0xa4)) / 2;
        }
        FUN_100e1d00(iStack_28,iVar6,&uStack_40);
        if (iStack_3c != 0) {
          iStack_28 = *(int *)(iStack_3c + 0xa0) - *(int *)(iStack_3c + 0x9c);
          puVar14 = &uStack_40;
          iVar13 = iVar6;
          uVar9 = FUN_10323720(iVar6,puVar14);
          FUN_100e1d00(uVar9,iVar13,puVar14);
        }
        if (iStack_38 == 0) {
          if (uStack_48._2_1_ != '\0') {
            iVar12 = *(int *)(iVar7 + 0xa8);
            iVar7 = *(int *)(iVar7 + 0xa4);
            iVar10 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x130));
            (**(code **)(*DAT_105831a8 + 0x44))(*(undefined4 *)(param_1 + 0x130));
            (**(code **)(*DAT_105831a8 + 0x48))(uStack_48);
            iVar13 = *DAT_105831a8;
            uVar9 = FUN_10323720(iVar6 - (iVar10 - (iVar12 - iVar7)) / 2);
            (**(code **)(iVar13 + 0x50))(uVar9);
            (**(code **)(*DAT_105831a8 + 0x1ec))(param_1 + 0xee,0);
            iVar12 = local_2c;
          }
        }
        else {
          FUN_103251d8(auStack_20,0x10,&DAT_103abda4,
                       *(undefined4 *)(iVar12 + 8 + *(int *)(param_1 + 0xd0)));
          iVar12 = *(int *)(iVar7 + 0xa8);
          iVar7 = *(int *)(iVar7 + 0xa4);
          iVar10 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x128));
          (**(code **)(*DAT_105831a8 + 0x44))(*(undefined4 *)(param_1 + 0x128));
          (**(code **)(*DAT_105831a8 + 0x48))(uStack_48);
          iVar13 = *DAT_105831a8;
          uVar9 = FUN_10323720(iVar6 - (iVar10 - (iVar12 - iVar7)) / 2);
          (**(code **)(iVar13 + 0x50))(uVar9);
          (**(code **)(*DAT_105831a8 + 0x1ec))(&local_34,0);
          iVar12 = local_2c;
        }
      }
switchD_100dedd3_default:
      local_30 = local_30 + 1;
      local_2c = iVar12 + 0x18;
    } while (local_30 < *(int *)(param_1 + 0xdc));
  }
  return;
}



void __fastcall FUN_100df1b0(int param_1)

{
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined1 *)(param_1 + 0x120) = 1;
  return;
}



int __thiscall FUN_100df1d0(int *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 == 0) {
    return param_2;
  }
  if (param_1[1] < param_1[3] + param_3) {
    FUN_1024b8b0((param_1[3] - param_1[1]) + param_3);
  }
  param_1[3] = param_1[3] + param_3;
  iVar6 = *param_1;
  iVar2 = (param_1[3] - param_2) - param_3;
  param_1[4] = iVar6;
  if ((0 < iVar2) && (0 < param_3)) {
    _memmove((void *)(iVar6 + (param_2 + param_3) * 0x18),(void *)(iVar6 + param_2 * 0x18),
             iVar2 * 0x18);
  }
  iVar6 = 0;
  if (3 < param_3) {
    iVar2 = param_2 * 0x18;
    iVar5 = (param_3 - 4U >> 2) + 1;
    iVar6 = iVar5 * 4;
    do {
      iVar4 = *param_1 + iVar2;
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
        *(undefined4 *)(iVar4 + 4) = 0;
      }
      iVar4 = iVar2 + 0x18 + *param_1;
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
        *(undefined4 *)(iVar4 + 4) = 0;
      }
      iVar4 = iVar2 + 0x30 + *param_1;
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
        *(undefined4 *)(iVar4 + 4) = 0;
      }
      iVar4 = iVar2 + 0x48 + *param_1;
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x10) = 0xffffffff;
        *(undefined4 *)(iVar4 + 4) = 0;
      }
      iVar2 = iVar2 + 0x60;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (iVar6 < param_3) {
    iVar2 = (param_2 + iVar6) * 0x18;
    iVar6 = param_3 - iVar6;
    do {
      iVar5 = *param_1 + iVar2;
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 0x10) = 0xffffffff;
        *(undefined4 *)(iVar5 + 4) = 0;
      }
      iVar2 = iVar2 + 0x18;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if ((param_4 != (undefined4 *)0x0) && (0 < param_3)) {
    iVar6 = param_2 * 0x18;
    do {
      puVar3 = (undefined4 *)(*param_1 + iVar6);
      *puVar3 = *param_4;
      puVar3[1] = param_4[1];
      puVar3[2] = param_4[2];
      puVar3[3] = param_4[3];
      puVar3[4] = param_4[4];
      puVar1 = param_4 + 5;
      param_4 = param_4 + 6;
      iVar6 = iVar6 + 0x18;
      param_3 = param_3 + -1;
      puVar3[5] = *puVar1;
    } while (param_3 != 0);
  }
  return param_2;
}



void FUN_100df340(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_1051054f == '\0') {
    DAT_1051054f = '\x01';
    iVar1 = FUN_102e28e0("CHudHistoryResource");
    local_18 = "history_gap";
    local_14 = "m_flHistoryGap";
    local_10 = "proportional_float";
    local_c = &DAT_103abdac;
    local_4 = &LAB_100deac0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100df3a0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10510550 == '\0') {
    DAT_10510550 = '\x01';
    iVar1 = FUN_102e28e0("CHudHistoryResource");
    local_18 = "icon_inset";
    local_14 = "m_flIconInset";
    local_10 = "proportional_float";
    local_c = &DAT_103abde0;
    local_4 = &LAB_100deae0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100df400(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10510551 == '\0') {
    DAT_10510551 = '\x01';
    iVar1 = FUN_102e28e0("CHudHistoryResource");
    local_18 = "text_inset";
    local_14 = "m_flTextInset";
    local_10 = "proportional_float";
    local_c = &DAT_103abe00;
    local_4 = &LAB_100deb00;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100df460(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10510552 == '\0') {
    DAT_10510552 = '\x01';
    iVar1 = FUN_102e28e0("CHudHistoryResource");
    local_18 = "NumberFont";
    local_14 = "m_hNumberFont";
    local_10 = "vgui::HFont";
    local_c = "HudNumbersSmall";
    local_4 = &LAB_100deb20;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100df4c0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10510553 == '\0') {
    DAT_10510553 = '\x01';
    iVar1 = FUN_102e28e0("CHudHistoryResource");
    local_18 = "TextFont";
    local_14 = "m_hTextFont";
    local_10 = "vgui::HFont";
    local_c = "Default";
    local_4 = &LAB_100deb40;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_100df520(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudHistoryResource");
  *param_1 = CHudHistoryResource::vftable;
  param_1[0xd] = CHudHistoryResource::vftable;
  if (DAT_1051054c == '\0') {
    DAT_1051054c = '\x01';
    iVar1 = FUN_102dc8c0("CHudHistoryResource");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100deab0;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1051054d == '\0') {
    DAT_1051054d = '\x01';
    iVar1 = FUN_102e28e0("CHudHistoryResource");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100deab0;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1051054e == '\0') {
    DAT_1051054e = '\x01';
    iVar1 = FUN_102dc900("CHudHistoryResource");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100deab0;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  FUN_100df340();
  FUN_100df3a0();
  FUN_100df400();
  FUN_100df460();
  FUN_100df4c0();
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  *(undefined1 *)(param_1 + 0x48) = 1;
  *(undefined2 *)((int)param_1 + 0x122) = 0;
  *(undefined1 *)((int)param_1 + 0x142) = 0;
  FUN_100e1710(0x40);
  return param_1;
}



void FUN_100df660(void)

{
  FUN_100df6e0();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100df670(void)

{
  if ((_DAT_10510558 & 1) == 0) {
    _DAT_10510558 = _DAT_10510558 | 1;
    DAT_10510554 = FUN_102dc8c0("CHudHistoryResource");
    return DAT_10510554;
  }
  return DAT_10510554;
}



void FUN_100df6a0(void)

{
  FUN_102e28e0("CHudHistoryResource");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100df6b0(void)

{
  if ((_DAT_10510560 & 1) == 0) {
    _DAT_10510560 = _DAT_10510560 | 1;
    DAT_1051055c = FUN_102dc900("CHudHistoryResource");
    return DAT_1051055c;
  }
  return DAT_1051055c;
}



undefined4 __thiscall FUN_100df6e0(undefined4 param_1,byte param_2)

{
  FUN_101499e0();
  FUN_102da780();
  FUN_100e32c0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_100df770(int param_1,int param_2,int param_3,int *param_4,int param_5,int param_6)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  
  iVar4 = *(int *)(param_1 + 0x11c);
  *(undefined1 *)(param_1 + 0x142) = 1;
  fVar1 = *(float *)(param_1 + 0x144);
  iVar2 = FUN_102d12f0();
  if ((float)iVar2 < (float)(iVar4 + 1) * fVar1) {
    *(undefined4 *)(param_1 + 0x11c) = 0;
  }
  if (*(int *)(param_1 + 0x11c) == 0) {
    piVar3 = (int *)FUN_101c1910();
    pcVar6 = "HintMessageLower";
    (**(code **)(*piVar3 + 0x24))("HintMessageLower");
    FUN_102e30a0(pcVar6);
  }
  iVar4 = *(int *)(param_1 + 0x11c) + 1;
  if (*(int *)(param_1 + 0x110) < iVar4) {
    FUN_100df1d0(*(int *)(param_1 + 0x110),iVar4 - *(int *)(param_1 + 0x110),0);
  }
  iVar4 = *(int *)(param_1 + 0x11c);
  *(int *)(param_1 + 0x11c) = iVar4 + 1;
  piVar3 = (int *)(*(int *)(param_1 + 0x104) + iVar4 * 0x18);
  if ((param_2 != 4) || ((float)piVar3[1] == 0.0)) {
    piVar3[3] = param_3;
    piVar3[5] = param_6;
    *piVar3 = param_2;
    if (param_4 == (int *)0x0) {
      piVar3[4] = -1;
    }
    else {
      piVar5 = (int *)(**(code **)(*param_4 + 8))();
      piVar3[4] = *piVar5;
    }
    iVar4 = 0;
    piVar3[2] = param_5;
    if (param_2 == 4) {
      if ((_DAT_105234b4 & 0x200) != 0) {
        iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      piVar3[1] = (int)(*(float *)(iVar4 * 0x10 + 0x2c + DAT_105234bc) * 0.5 +
                       *(float *)(PTR_DAT_104aa844 + 0xc));
      return;
    }
    if ((_DAT_105234b4 & 0x200) != 0) {
      iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    piVar3[1] = (int)(*(float *)(iVar4 * 0x10 + 0x2c + DAT_105234bc) +
                     *(float *)(PTR_DAT_104aa844 + 0xc));
  }
  return;
}



void __thiscall FUN_100df8f0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_10011790();
  if ((*(byte *)(iVar1 + 0x17c) & 0x10) == 0) {
    iVar1 = (**(code **)(*(int *)(param_2 + 8) + 0x24))();
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0x110)) {
      piVar3 = (int *)(*(int *)(param_1 + 0x104) + 0xc);
      do {
        if (*piVar3 == iVar1) {
          return;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 6;
      } while (iVar2 < *(int *)(param_1 + 0x110));
    }
    FUN_100df770(2,iVar1,param_2,0,0);
  }
  return;
}



void __thiscall FUN_100df960(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 1) {
    if (param_4 == 0) {
      return;
    }
    iVar1 = 0;
    if (0 < *(int *)(param_1 + 0x110)) {
      piVar2 = *(int **)(param_1 + 0x104);
      while ((*piVar2 != 4 || (piVar2[3] != param_3))) {
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 6;
        if (*(int *)(param_1 + 0x110) <= iVar1) {
          FUN_100df770(1,param_3,0,param_4,0);
          return;
        }
      }
      (*(int **)(param_1 + 0x104))[iVar1 * 6 + 1] = 0;
      *(int *)(param_1 + 0x11c) = iVar1;
    }
  }
  FUN_100df770(param_2,param_3,0,param_4,0);
  return;
}



void FUN_100df9e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 == 3) {
    FUN_100e1ba0(param_2);
    iVar1 = FUN_100e4520(param_2);
    if (iVar1 != 0) {
      FUN_100df770(3,1,0,param_3,iVar1);
    }
  }
  return;
}



void FUN_100dfa20(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 local_400 [1024];
  
  FUN_102c9480(local_400,0x400,0,0);
  puVar2 = local_400;
  FUN_100e1ba0(puVar2);
  iVar1 = FUN_100e4520(puVar2);
  if (iVar1 != 0) {
    FUN_100df770(3,1,0,0,iVar1);
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100dfa80(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  
  iVar7 = *(int *)(param_2 + 0x14);
  if (0xf < iVar7) {
    uVar8 = (ushort)*(uint *)(param_2 + 0x10);
    *(int *)(param_2 + 0x14) = iVar7 + -0x10;
    if (iVar7 + -0x10 == 0) {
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
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 0x10;
    }
    goto LAB_100dfb6e;
  }
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  iVar7 = 0x10 - iVar7;
  puVar1 = *(undefined4 **)(param_2 + 0x18);
  if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
    *(undefined4 *)(param_2 + 0x14) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 4) = 1;
LAB_100dfb33:
    *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
  }
  else {
    if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x10) = *puVar1;
      goto LAB_100dfb33;
    }
    *(undefined1 *)(param_2 + 4) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    uVar3 = *(uint *)(&DAT_10464380 + iVar7 * 4);
    uVar4 = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x14) = 0x20 - iVar7;
    uVar8 = (ushort)uVar2 | (ushort)((uVar3 & *(uint *)(param_2 + 0x10)) << ((byte)uVar4 & 0x1f));
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar7 & 0x1f);
  }
  else {
    uVar8 = 0;
  }
LAB_100dfb6e:
  iVar7 = *(int *)(param_1 + 0x110);
  iVar9 = (int)(short)uVar8;
  iVar5 = 0;
  if (0 < iVar7) {
    piVar6 = *(int **)(param_1 + 0x104);
    do {
      if ((*piVar6 == 1) && (piVar6[3] == iVar9)) {
        return;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 6;
    } while (iVar5 < iVar7);
  }
  iVar5 = 0;
  if (0 < iVar7) {
    piVar6 = *(int **)(param_1 + 0x104);
    do {
      if ((*piVar6 == 4) && (piVar6[3] == iVar9)) {
        iVar7 = 0;
        if ((_DAT_105234b4 & 0x200) != 0) {
          iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
        }
        *(float *)(*(int *)(param_1 + 0x104) + 4 + iVar5 * 0x18) =
             *(float *)(iVar7 * 0x10 + 0x2c + DAT_105234bc) * 0.5 +
             *(float *)(PTR_DAT_104aa844 + 0xc);
        *(undefined1 *)(param_1 + 0x142) = 1;
        return;
      }
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 6;
    } while (iVar5 < iVar7);
  }
  FUN_100df770(4,iVar9,0,0,0);
  return;
}



void __fastcall FUN_100dfc80(int *param_1)

{
  FUN_1015a7b0("ItemPickup",&LAB_100dfc20);
  FUN_1015a7b0("AmmoDenied",&LAB_100dfc50);
                    // WARNING: Could not recover jumptable at 0x100dfcb5. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x20))();
  return;
}



undefined * FUN_100dfcc0(void)

{
  return &DAT_105105f0;
}



undefined4 __fastcall FUN_100dfcd0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (0 < *(int *)(param_1 + 0x10)) {
    piVar1 = (int *)FUN_1015b0a0(*(int *)(param_1 + 0x10));
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x100dfcf2. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar2 = (**(code **)(*piVar1 + 0x3d0))();
      return uVar2;
    }
  }
  return *(undefined4 *)(param_1 + 0xc);
}



void __fastcall FUN_100dfd00(int param_1)

{
  *(undefined1 *)(param_1 + 0x54) = 1;
  return;
}



void __thiscall FUN_100dfd10(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xc) != param_2) {
    *(int *)(param_1 + 0xc) = param_2;
  }
  return;
}



void __fastcall FUN_100dfd20(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x10) < 1) ||
     (piVar1 = (int *)FUN_1015b0a0(*(int *)(param_1 + 0x10)), piVar1 == (int *)0x0)) {
    iVar2 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x3d0))();
  }
  if (iVar2 == 5) {
    if (*(int *)(param_1 + 0xc) == 4) {
      return;
    }
    *(undefined4 *)(param_1 + 0xc) = 4;
    return;
  }
  if ((*(int *)(param_1 + 0x10) < 1) ||
     (piVar1 = (int *)FUN_1015b0a0(*(int *)(param_1 + 0x10)), piVar1 == (int *)0x0)) {
    iVar2 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x3d0))();
  }
  if ((iVar2 == 4) && (*(int *)(param_1 + 0xc) != 5)) {
    *(undefined4 *)(param_1 + 0xc) = 5;
  }
  return;
}



void FUN_100dfda0(void)

{
  FUN_102c6690();
  return;
}



void __thiscall FUN_100dfdc0(int param_1,int param_2)

{
  if (param_1 != param_2) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
    *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(param_2 + 0x28);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
    *(undefined2 *)(param_1 + 0x38) = *(undefined2 *)(param_2 + 0x38);
    *(undefined2 *)(param_1 + 0x3a) = *(undefined2 *)(param_2 + 0x3a);
    *(undefined1 *)(param_1 + 0x3c) = *(undefined1 *)(param_2 + 0x3c);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  }
  return;
}



void __fastcall FUN_100dfe60(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 3;
  *(undefined4 *)(param_1 + 0x34) = 0x42b40000;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0x42c00000;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x42c00000;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0x40400000;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined1 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined2 *)(param_1 + 0xd4) = 0;
  *(undefined2 *)(param_1 + 0xd6) = 0;
  *(undefined1 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  return;
}



undefined4 __fastcall FUN_100dff50(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (0 < *(int *)(param_1 + 0x10)) {
    piVar1 = (int *)FUN_1015b0a0(*(int *)(param_1 + 0x10));
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x100dff72. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar2 = (**(code **)(*piVar1 + 0x3d4))();
      return uVar2;
    }
  }
  if (*(int *)(param_1 + 0x2c) < 1) {
    return 0;
  }
  uVar2 = FUN_100a23f0(*(int *)(param_1 + 0x2c));
  return uVar2;
}



void __fastcall FUN_100dff90(int param_1)

{
  FUN_100a23f0(*(undefined4 *)(param_1 + 0x10));
  return;
}



void __thiscall FUN_100dffa0(int param_1,float *param_2,float param_3,float param_4)

{
  float fVar1;
  
  fVar1 = param_3 - (*param_2 * *(float *)(param_1 + 0xf4) +
                    *(float *)(param_1 + 0xfc) * param_2[2] +
                    *(float *)(param_1 + 0xf8) * param_2[1]);
  if (fVar1 <= 0.0) {
    return;
  }
  param_4 = param_3 * *(float *)(PTR_DAT_104aa844 + 0x10) * param_4;
  if (fVar1 < param_4) {
    param_4 = fVar1;
  }
  *(float *)(param_1 + 0xf4) = *param_2 * param_4 + *(float *)(param_1 + 0xf4);
  *(float *)(param_1 + 0xf8) = param_2[1] * param_4 + *(float *)(param_1 + 0xf8);
  *(float *)(param_1 + 0xfc) = param_4 * param_2[2] + *(float *)(param_1 + 0xfc);
  return;
}



void FUN_100e0030(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_100dfdc0();
  return;
}



void __thiscall FUN_100e0050(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x20) = *param_2;
  *(undefined4 *)(param_1 + 0x24) = param_2[1];
  *(undefined4 *)(param_1 + 0x28) = param_2[2];
  FUN_1009edd0((undefined4 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)PTR_DAT_104aa844;
  return;
}



void __thiscall FUN_100e0090(int param_1,undefined4 *param_2)

{
  float fVar1;
  
  if (*(float *)(param_1 + 0x50) <= 0.0) {
    *(undefined4 *)(param_1 + 0x20) = *param_2;
    *(undefined4 *)(param_1 + 0x24) = param_2[1];
    *(undefined4 *)(param_1 + 0x28) = param_2[2];
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)PTR_DAT_104aa844;
    return;
  }
  fVar1 = (*(float *)PTR_DAT_104aa844 - *(float *)(param_1 + 0x50)) * *(float *)(param_1 + 0x4c);
  if (fVar1 <= 1.0) {
    if (fVar1 < 0.01) {
      fVar1 = 0.01;
    }
  }
  else {
    fVar1 = 1.0;
  }
  FUN_1009ee60(param_1 + 0x20,param_2,param_1 + 0x20,fVar1);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)PTR_DAT_104aa844;
  return;
}



int __fastcall FUN_100e0120(undefined4 *param_1)

{
  int extraout_ECX;
  undefined4 extraout_EDX;
  
  param_1[1] = 0x2a;
  *param_1 = C_HLTVCamera::vftable;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[0x27] = CUserCmd::vftable;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x30] = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  param_1[0x2e] = 0;
  param_1[0x32] = 0;
  param_1[0x2f] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined2 *)(param_1 + 0x35) = 0;
  *(undefined2 *)((int)param_1 + 0xd6) = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  FUN_100dfe60();
  *(undefined4 *)(extraout_ECX + 0x58) = extraout_EDX;
  *(char *)(extraout_ECX + 0x5c) = (char)extraout_EDX;
  return extraout_ECX;
}



undefined4 * __thiscall FUN_100e01e0(undefined4 *param_1,byte param_2)

{
  param_1[0x27] = CUserCmd::vftable;
  *param_1 = CGameEventListener::vftable;
  param_1[1] = 0xd;
  if (*(char *)(param_1 + 2) != '\0') {
    (**(code **)(*DAT_104f31e8 + 0x14))(param_1);
    *(undefined1 *)(param_1 + 2) = 0;
  }
  *param_1 = IGameEventListener2::vftable;
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __fastcall FUN_100e0230(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1,"game_newmap",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1,"hltv_cameraman",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1,"hltv_fixed",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1,"hltv_chase",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1,"hltv_message",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1,"hltv_title",0);
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1,"hltv_status",0);
  FUN_100dfe60();
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  DAT_10510570 = (**(code **)(*DAT_10580c68 + 0x34))("tv_transmitall");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100e0310(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  code *pcVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  char local_85;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined4 uStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [12];
  float fStack_48;
  float fStack_44;
  float fStack_40;
  
  iVar4 = 0;
  if ((_DAT_1051058c & 0x200) != 0) {
    iVar4 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  local_85 = *(int *)((iVar4 + 3) * 0x10 + DAT_10510594) == 0;
  if (*(int *)(param_1 + 0x2c) == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x10) < 1) ||
     (piVar5 = (int *)FUN_1015b0a0(*(int *)(param_1 + 0x10)), piVar5 == (int *)0x0)) {
    if (*(int *)(param_1 + 0x2c) < 1) {
      return;
    }
    piVar5 = (int *)FUN_100a23f0(*(int *)(param_1 + 0x2c));
  }
  else {
    piVar5 = (int *)(**(code **)(*piVar5 + 0x3d4))();
  }
  if (piVar5 == (int *)0x0) {
    return;
  }
  if ((*(char *)((int)piVar5 + 0x8b) == '\0') &&
     (cVar3 = (**(code **)(piVar5[2] + 0x20))(), cVar3 != '\0')) {
    return;
  }
  pfVar6 = (float *)(**(code **)(piVar5[1] + 4))();
  fStack_94 = *pfVar6;
  fStack_90 = pfVar6[1];
  fStack_8c = pfVar6[2];
  pcVar1 = *(code **)(*DAT_104f2cf0 + 0x78);
  if (*(char *)((int)piVar5 + 0x8b) == '\0') {
    if ((*(byte *)(piVar5 + 0xc1) & 2) == 0) {
      pfVar6 = (float *)(*pcVar1)();
    }
    else {
      iVar4 = (*pcVar1)();
      pfVar6 = (float *)(iVar4 + 0x3c);
    }
  }
  else {
    iVar4 = (*pcVar1)();
    pfVar6 = (float *)(iVar4 + 0x60);
  }
  fStack_94 = *pfVar6 + fStack_94;
  iVar7 = 0;
  fStack_90 = pfVar6[1] + fStack_90;
  iVar4 = *(int *)(param_1 + 0x30);
  fStack_8c = pfVar6[2] + fStack_8c;
  if ((((0 < iVar4) && (iVar4 != *(int *)(param_1 + 0x2c))) && (local_85 == '\0')) &&
     (iVar7 = FUN_100a23f0(iVar4), iVar7 != 0)) {
    cVar3 = (**(code **)(*(int *)(iVar7 + 8) + 0x20))();
    if ((cVar3 == '\0') || (*(char *)(iVar7 + 0x8b) != '\0')) {
      pfVar6 = (float *)(**(code **)(*(int *)(iVar7 + 4) + 4))();
      fStack_84 = *pfVar6;
      fStack_80 = pfVar6[1];
      fStack_7c = pfVar6[2];
      pcVar1 = *(code **)(*DAT_104f2cf0 + 0x78);
      if (*(char *)(iVar7 + 0x8b) == '\0') {
        if ((*(byte *)(iVar7 + 0x304) & 2) == 0) {
          pfVar6 = (float *)(*pcVar1)();
        }
        else {
          iVar4 = (*pcVar1)();
          pfVar6 = (float *)(iVar4 + 0x3c);
        }
        fStack_84 = *pfVar6 + fStack_84;
      }
      else {
        iVar4 = (*pcVar1)();
        fStack_84 = fStack_84 + *(float *)(iVar4 + 0x60);
        pfVar6 = (float *)(iVar4 + 0x60);
      }
      fStack_80 = pfVar6[1] + fStack_80;
      fStack_7c = pfVar6[2] + fStack_7c;
    }
    else {
      iVar7 = 0;
    }
  }
  fStack_6c = *(float *)(param_1 + 0x48);
  fStack_78 = *(float *)(param_1 + 0x20);
  fStack_68 = *(float *)(param_1 + 0x44);
  fStack_74 = *(float *)(param_1 + 0x24);
  uStack_70 = *(undefined4 *)(param_1 + 0x28);
  if (local_85 == '\0') {
    if (iVar7 == 0) {
      if ((*(int *)(param_1 + 0x30) == 0) || (*(int *)(param_1 + 0x30) == *(int *)(param_1 + 0x2c)))
      {
        iVar4 = (**(code **)(*piVar5 + 0x234))();
        fStack_74 = *(float *)(iVar4 + 4);
        fStack_78 = 0.0;
        goto LAB_100e059f;
      }
      fVar2 = 0.0;
      fStack_68 = 0.0;
    }
    else {
      fStack_60 = fStack_84 - fStack_94;
      fStack_5c = fStack_80 - fStack_90;
      fStack_58 = fStack_7c - fStack_8c;
      FUN_102bbed0(&fStack_60,&fStack_78);
LAB_100e059f:
      uStack_70 = 0;
      fVar2 = fStack_6c;
    }
    if (*(char *)((int)piVar5 + 0x8b) != '\0') {
      fVar2 = 15.0;
    }
    fStack_78 = fVar2 + fStack_78;
    fStack_74 = fStack_68 + fStack_74;
  }
  else {
    (**(code **)(*DAT_104f319c + 0x4c))(&fStack_78);
  }
  FUN_102bbcf0(&fStack_78,&fStack_60);
  (*(code *)PTR_FUN_104d4da8)();
  fVar2 = -*(float *)(param_1 + 0x3c);
  fStack_6c = fStack_60 * fVar2 + fStack_94;
  fStack_68 = fStack_5c * fVar2 + fStack_90;
  fStack_64 = fVar2 * fStack_58 + fStack_8c;
  fStack_8c = fStack_8c + *(float *)(param_1 + 0x38);
  FUN_100405d0(0);
  FUN_10058aa0(&fStack_94,&fStack_6c,&DAT_104af2a4,&DAT_104af2b0,0x200400b,piVar5,0,auStack_54);
  FUN_10040610();
  fVar8 = (float10)(*(code *)PTR_FUN_104d4d9c)
                             ((fStack_40 - fStack_8c) * (fStack_40 - fStack_8c) +
                              (fStack_44 - fStack_90) * (fStack_44 - fStack_90) +
                              (fStack_48 - fStack_94) * (fStack_48 - fStack_94));
  fVar9 = (float10)*(float *)(PTR_DAT_104aa844 + 0x10) * (float10)32.0 +
          (float10)*(float *)(param_1 + 0x40);
  *(float *)(param_1 + 0x40) = (float)fVar9;
  if (fVar8 <= fVar9) {
    fVar10 = (float10)fStack_48;
    fStack_6c = fStack_48;
    fVar11 = (float10)fStack_44;
    fStack_68 = fStack_44;
    fVar9 = (float10)fStack_40;
    fStack_64 = fStack_40;
    *(float *)(param_1 + 0x40) = (float)fVar8;
  }
  else {
    fVar9 = -fVar9;
    fVar10 = (float10)fStack_60 * fVar9 + (float10)fStack_94;
    fStack_6c = (float)fVar10;
    fVar11 = (float10)fStack_5c * fVar9 + (float10)fStack_90;
    fStack_68 = (float)fVar11;
    fVar9 = (float10)fStack_58 * fVar9 + (float10)fStack_8c;
    fStack_64 = (float)fVar9;
  }
  if (iVar7 == 0) {
    FUN_100e0050(&fStack_78);
  }
  else {
    fVar8 = (float10)0.5;
    fStack_60 = (float)(((float10)fStack_84 + (float10)fStack_94) * fVar8 - fVar10);
    fStack_5c = (float)(((float10)fStack_80 + (float10)fStack_90) * fVar8 - fVar11);
    fStack_58 = (float)(fVar8 * ((float10)fStack_7c + (float10)fStack_8c) - fVar9);
    FUN_102bbed0(&fStack_60,&fStack_84);
    fStack_74 = fStack_80;
    FUN_1009edd0(&fStack_78);
    if (fStack_78 <= 60.0) {
      fVar2 = -60.0;
      if (-60.0 <= fStack_78) {
        FUN_100e0090(&fStack_78);
        goto LAB_100e07c6;
      }
    }
    else {
      fVar2 = 60.0;
    }
    fStack_78 = fVar2;
    FUN_100e0090(&fStack_78);
  }
LAB_100e07c6:
  *(float *)(param_1 + 0x14) = fStack_6c;
  *(float *)(param_1 + 0x18) = fStack_68;
  *(float *)(param_1 + 0x1c) = fStack_64;
  *param_3 = *(undefined4 *)(param_1 + 0x20);
  param_3[1] = *(undefined4 *)(param_1 + 0x24);
  param_3[2] = *(undefined4 *)(param_1 + 0x28);
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  param_2[1] = *(undefined4 *)(param_1 + 0x18);
  param_2[2] = *(undefined4 *)(param_1 + 0x1c);
  return;
}



void __thiscall
FUN_100e0820(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  
  piVar1 = (int *)FUN_1015b0a0(*(undefined4 *)(param_1 + 0x2c));
  if (piVar1 != (int *)0x0) {
    if (*(char *)((int)piVar1 + 0x8b) != '\0') {
      FUN_100e0310(param_2,param_3,param_4);
      return;
    }
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x234))();
    *(undefined4 *)(param_1 + 0x20) = *puVar2;
    *(undefined4 *)(param_1 + 0x24) = puVar2[1];
    *(undefined4 *)(param_1 + 0x28) = puVar2[2];
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x28))();
    *(undefined4 *)(param_1 + 0x14) = *puVar2;
    *(undefined4 *)(param_1 + 0x18) = puVar2[1];
    *(undefined4 *)(param_1 + 0x1c) = puVar2[2];
    fVar5 = (float10)(**(code **)(*piVar1 + 0x44c))();
    *(float *)(param_1 + 0x34) = (float)fVar5;
    if ((*(byte *)(piVar1 + 0xc1) & 2) == 0) {
      pfVar4 = (float *)(**(code **)(*DAT_104f2cf0 + 0x78))();
    }
    else {
      iVar3 = (**(code **)(*DAT_104f2cf0 + 0x78))();
      pfVar4 = (float *)(iVar3 + 0x3c);
    }
    *(float *)(param_1 + 0x14) = *pfVar4 + *(float *)(param_1 + 0x14);
    *(float *)(param_1 + 0x18) = pfVar4[1] + *(float *)(param_1 + 0x18);
    *(float *)(param_1 + 0x1c) = pfVar4[2] + *(float *)(param_1 + 0x1c);
    *param_2 = *(undefined4 *)(param_1 + 0x14);
    param_2[1] = *(undefined4 *)(param_1 + 0x18);
    param_2[2] = *(undefined4 *)(param_1 + 0x1c);
    *param_3 = *(undefined4 *)(param_1 + 0x20);
    param_3[1] = *(undefined4 *)(param_1 + 0x24);
    param_3[2] = *(undefined4 *)(param_1 + 0x28);
    *param_4 = *(undefined4 *)(param_1 + 0x34);
    (**(code **)(*piVar1 + 0x394))(param_2,param_3);
    iVar3 = FUN_1005b060(0);
    if (iVar3 != 0) {
      FUN_10046070();
    }
  }
  return;
}



void __thiscall
FUN_100e0940(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined1 auStack_c [12];
  
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  param_2[1] = *(undefined4 *)(param_1 + 0x18);
  param_2[2] = *(undefined4 *)(param_1 + 0x1c);
  *param_3 = *(undefined4 *)(param_1 + 0x20);
  param_3[1] = *(undefined4 *)(param_1 + 0x24);
  param_3[2] = *(undefined4 *)(param_1 + 0x28);
  *param_4 = *(undefined4 *)(param_1 + 0x34);
  if (((*(int *)(param_1 + 0x2c) != 0) &&
      (piVar1 = (int *)FUN_100a23f0(*(int *)(param_1 + 0x2c)), piVar1 != (int *)0x0)) &&
     (*(char *)((int)piVar1 + 0x8b) == '\0')) {
    pfVar2 = (float *)(**(code **)(*DAT_104f2cf0 + 0x78))();
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))();
    fStack_18 = (*pfVar2 + *pfVar3) - *(float *)(param_1 + 0x14);
    fStack_14 = (pfVar2[1] + pfVar3[1]) - *(float *)(param_1 + 0x18);
    fStack_10 = (pfVar2[2] + pfVar3[2]) - *(float *)(param_1 + 0x1c);
    FUN_102bbed0(&fStack_18,auStack_c);
    FUN_100e0090(auStack_c);
  }
  return;
}



void FUN_100e0a10(void)

{
  uint uVar1;
  int iVar2;
  
  if ((*(int *)(PTR_DAT_104aad74 + 0x10004) != 0) &&
     (uVar1 = (*(int *)(PTR_DAT_104aad74 + 0x10004) - (int)PTR_DAT_104aad74) + -4 >> 4,
     uVar1 = *(int *)(PTR_DAT_104aad74 + uVar1 * 0x10 + 8) << 0xc | uVar1, uVar1 != 0xffffffff)) {
    do {
      iVar2 = FUN_10042820(uVar1);
      if (iVar2 != 0) {
        FUN_10049c60();
      }
      if (*(int *)(PTR_DAT_104aad74 + ((uVar1 & 0xfff) + 1) * 0x10) == 0) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = (*(int *)(PTR_DAT_104aad74 + ((uVar1 & 0xfff) + 1) * 0x10) - (int)PTR_DAT_104aad74)
                + -4 >> 4;
        uVar1 = *(int *)(PTR_DAT_104aad74 + uVar1 * 0x10 + 8) << 0xc | uVar1;
      }
    } while (uVar1 != 0xffffffff);
  }
  return;
}



void __thiscall FUN_100e0aa0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 local_c [12];
  
  if (*(int *)(param_1 + 0x2c) == param_2) {
    return;
  }
  *(int *)(param_1 + 0x2c) = param_2;
  if ((*(int *)(param_1 + 0x10) < 1) ||
     (piVar1 = (int *)FUN_1015b0a0(*(int *)(param_1 + 0x10)), piVar1 == (int *)0x0)) {
    iVar2 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x3d0))();
  }
  if (iVar2 == 6) {
    FUN_100e0310(local_c,&local_18,&param_2);
  }
  else {
    if ((*(int *)(param_1 + 0x10) < 1) ||
       (piVar1 = (int *)FUN_1015b0a0(*(int *)(param_1 + 0x10)), piVar1 == (int *)0x0)) {
      iVar2 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x3d0))();
    }
    if ((iVar2 == 5) &&
       (piVar1 = (int *)FUN_100a23f0(*(undefined4 *)(param_1 + 0x2c)), piVar1 != (int *)0x0)) {
      puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x234))();
      local_18 = *puVar3;
      uStack_14 = puVar3[1];
      uStack_10 = puVar3[2];
      (**(code **)(*(int *)PTR_DAT_104ba614 + 0x2c))(&local_18);
    }
  }
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x50) = 0xbf800000;
  return;
}



void __thiscall FUN_100e0b80(int param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x2c);
  iVar4 = 1;
  if ((0 < iVar3) && (iVar3 <= *(int *)(PTR_DAT_104aa844 + 0x14))) {
    iVar4 = iVar3;
  }
  iVar3 = iVar4;
  do {
    if (param_2 == '\0') {
      iVar3 = iVar3 + 1;
    }
    else {
      iVar3 = iVar3 + -1;
    }
    if (iVar3 < 1) {
      iVar3 = *(int *)(PTR_DAT_104aa844 + 0x14);
    }
    else if (*(int *)(PTR_DAT_104aa844 + 0x14) < iVar3) {
      iVar3 = 1;
    }
  } while ((iVar3 != iVar4) &&
          ((piVar1 = (int *)FUN_1015b0a0(iVar3), piVar1 == (int *)0x0 ||
           (iVar2 = (**(code **)(*piVar1 + 0x3d0))(), iVar2 != 0))));
  FUN_100e0aa0(iVar3);
  FUN_102c6690();
  return;
}



void FUN_100e0c20(char *param_1)

{
  int *piVar1;
  char *_Str2;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  if (*(int *)(PTR_DAT_104aa844 + 0x14) < 1) {
    return;
  }
  do {
    piVar1 = (int *)FUN_1015b0a0(iVar3);
    if (piVar1 != (int *)0x0) {
      _Str2 = (char *)FUN_10057920();
      iVar2 = __stricmp(param_1,_Str2);
      if ((iVar2 == 0) &&
         ((iVar2 = (**(code **)(*piVar1 + 0x3d0))(), iVar2 == 0 ||
          (iVar2 = (**(code **)(*piVar1 + 0x128))(), iVar2 == 1)))) {
        FUN_100e0aa0(iVar3);
        return;
      }
    }
    iVar3 = iVar3 + 1;
    if (*(int *)(PTR_DAT_104aa844 + 0x14) < iVar3) {
      return;
    }
  } while( true );
}



uint FUN_100e0cb0(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  iVar1 = DAT_10510570;
  if (DAT_10510570 == 0) {
    cVar2 = (**(code **)(*DAT_104f319c + 300))();
    return (uint)(cVar2 == '\0');
  }
  iVar3 = 0;
  if ((*(uint *)(DAT_10510570 + 0x14) & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  iVar3 = (iVar3 + 3) * 0x10;
  return CONCAT31((int3)((uint)iVar3 >> 8),*(int *)(iVar3 + *(int *)(iVar1 + 0x1c)) == 0);
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall
FUN_100e0d10(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  float local_4c;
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
  undefined1 auStack_c [12];
  
  cVar4 = FUN_100e0cb0();
  if (cVar4 == '\0') {
    iVar5 = 0;
    if ((_DAT_10517584 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    local_4c = *(float *)(iVar5 * 0x10 + 0x2c + DAT_1051758c);
    iVar5 = 0;
    if ((_DAT_10517674 & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    fVar1 = *(float *)(iVar5 * 0x10 + 0x2c + DAT_1051767c) * local_4c;
    FUN_102bbd80(param_1 + 0xa8,&fStack_24,&fStack_30,auStack_c);
    if ((*(uint *)(param_1 + 0xc0) & 0x20000) != 0) {
      local_4c = local_4c * 0.5;
    }
    fVar2 = *(float *)(param_1 + 0xb4) * local_4c;
    fVar3 = local_4c * *(float *)(param_1 + 0xb8);
    (*(code *)PTR_FUN_104d4da8)();
    (*(code *)PTR_FUN_104d4da8)();
    fStack_3c = fStack_30 * fVar3 + fStack_24 * fVar2;
    fStack_38 = fStack_20 * fVar2 + fStack_2c * fVar3;
    fStack_34 = *(float *)(param_1 + 0xbc) * local_4c + fStack_28 * fVar3 + fStack_1c * fVar2;
    fStack_18 = fStack_3c;
    fStack_14 = fStack_38;
    fStack_10 = fStack_34;
    fVar6 = (float10)(*(code *)PTR_FUN_104d4da8)();
    local_4c = (float)fVar6;
    fVar7 = (float10)fVar1;
    if (fVar7 < fVar6) {
      fVar6 = fVar7 / fVar6;
      fStack_3c = (float)((float10)fStack_3c * fVar6);
      fStack_38 = (float)((float10)fStack_38 * fVar6);
      fStack_34 = (float)((float10)fStack_34 * fVar6);
      fVar6 = fVar7;
      local_4c = fVar1;
    }
    iVar5 = 0;
    if ((_DAT_1051750c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
      fVar6 = (float10)local_4c;
    }
    if (*(float *)(iVar5 * 0x10 + 0x2c + DAT_10517514) <= 0.0) {
      *(float *)(param_1 + 0xf4) = fStack_3c;
      *(float *)(param_1 + 0xf8) = fStack_38;
      fVar6 = (float10)fStack_34;
    }
    else {
      iVar5 = 0;
      if ((_DAT_1051750c & 0x200) != 0) {
        iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
        fVar6 = (float10)local_4c;
      }
      FUN_100dffa0(&fStack_18,(float)fVar6,*(undefined4 *)(iVar5 * 0x10 + 0x2c + DAT_10517514));
      fVar7 = (float10)(*(code *)PTR_FUN_104d4d9c)
                                 (*(float *)(param_1 + 0xf4) * *(float *)(param_1 + 0xf4) +
                                  *(float *)(param_1 + 0xf8) * *(float *)(param_1 + 0xf8) +
                                  *(float *)(param_1 + 0xfc) * *(float *)(param_1 + 0xfc));
      if ((float10)1 <= fVar7) {
        fVar6 = (float10)fVar1 * (float10)0.25;
        if ((float10)fVar1 * (float10)0.25 <= fVar7) {
          fVar6 = fVar7;
        }
        iVar5 = 0;
        if ((_DAT_10517a34 & 0x200) != 0) {
          iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
          fVar7 = (float10)(float)fVar7;
        }
        fVar6 = fVar7 - (float10)*(float *)(iVar5 * 0x10 + 0x2c + DAT_10517a3c) *
                        (float10)*(float *)(PTR_DAT_104aa844 + 0x10) * (float10)(float)fVar6;
        if (fVar6 < (float10)0) {
          fVar6 = (float10)0;
        }
        fVar6 = fVar6 / fVar7;
        *(float *)(param_1 + 0xf4) = (float)((float10)*(float *)(param_1 + 0xf4) * fVar6);
        *(float *)(param_1 + 0xf8) = (float)((float10)*(float *)(param_1 + 0xf8) * fVar6);
        fVar6 = fVar6 * (float10)*(float *)(param_1 + 0xfc);
      }
      else {
        fVar6 = (float10)0;
        *(float *)(param_1 + 0xf4) = (float)fVar6;
        *(float *)(param_1 + 0xf8) = (float)fVar6;
      }
    }
    *(float *)(param_1 + 0xfc) = (float)fVar6;
    fVar1 = *(float *)(PTR_DAT_104aa844 + 0x10);
    *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0xf4) * fVar1 + *(float *)(param_1 + 0x14);
    *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0xf8) * fVar1 + *(float *)(param_1 + 0x18);
    *(float *)(param_1 + 0x1c) = fVar1 * *(float *)(param_1 + 0xfc) + *(float *)(param_1 + 0x1c);
    (**(code **)(*DAT_104f319c + 0x4c))(param_1 + 0x20);
    iVar5 = 0;
    if ((_DAT_1051750c & 0x200) != 0) {
      iVar5 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    if (*(float *)(iVar5 * 0x10 + 0x2c + DAT_10517514) < 0.0) {
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *(undefined4 *)(param_1 + 0xf8) = 0;
      *(undefined4 *)(param_1 + 0xfc) = 0;
    }
  }
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  param_2[1] = *(undefined4 *)(param_1 + 0x18);
  param_2[2] = *(undefined4 *)(param_1 + 0x1c);
  *param_3 = *(undefined4 *)(param_1 + 0x20);
  param_3[1] = *(undefined4 *)(param_1 + 0x24);
  param_3[2] = *(undefined4 *)(param_1 + 0x28);
  *param_4 = *(undefined4 *)(param_1 + 0x34);
  return;
}



void __thiscall FUN_100e10c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x54) != '\0') {
    FUN_100e0a10();
    *(undefined1 *)(param_1 + 0x54) = 0;
  }
  if ((0 < *(int *)(param_1 + 0x10)) &&
     (piVar2 = (int *)FUN_1015b0a0(*(int *)(param_1 + 0x10)), uVar1 = param_3, piVar2 != (int *)0x0)
     ) {
    (**(code **)(*piVar2 + 0x390))(param_2,param_3,&param_3,&param_4,param_4);
    (**(code **)(*piVar2 + 0x394))(param_2,uVar1);
    return;
  }
  switch(*(undefined4 *)(param_1 + 0xc)) {
  case 3:
    FUN_100e0940(param_2,param_3,param_4);
    return;
  case 4:
    FUN_100e0820(param_2,param_3,param_4);
    return;
  case 5:
    FUN_100e0310(param_2,param_3,param_4);
    break;
  case 6:
    FUN_100e0d10(param_2,param_3,param_4);
    return;
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100e11c0(int param_1,int *param_2)

{
  wchar_t wVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  wchar_t *pwVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  float10 fVar11;
  undefined1 auStack_836 [2];
  char *pcStack_834;
  undefined *puStack_830;
  char *pcStack_82c;
  char *pcStack_828;
  undefined4 uStack_814;
  undefined2 uStack_16;
  
  cVar2 = (**(code **)(*DAT_104f319c + 0x154))();
  if (cVar2 != '\0') {
    pcStack_828 = (char *)0x100e11f5;
    uStack_814 = (char *)(**(code **)(*param_2 + 4))();
    iVar7 = 0xc;
    bVar10 = true;
    pcVar8 = "game_newmap";
    pcVar9 = uStack_814;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      bVar10 = *pcVar8 == *pcVar9;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    } while (bVar10);
    if (bVar10) {
      pcStack_828 = (char *)0x100e1212;
      FUN_100dfe60();
      pcStack_828 = (char *)0x100e1217;
      iVar7 = FUN_101b2fb0();
      if (iVar7 != 0) {
        pcStack_828 = (char *)0x100e122f;
        cVar2 = (**(code **)(*DAT_104f319c + 300))();
        if (cVar2 == '\0') {
          pcStack_828 = (char *)0x100e126b;
          piVar3 = (int *)FUN_101b2fb0();
          pcStack_828 = (char *)0x1;
          pcStack_82c = "specgui";
          puStack_830 = (undefined *)0x100e127b;
          (**(code **)(*piVar3 + 8))();
          return;
        }
        pcStack_828 = (char *)0x100e1238;
        piVar3 = (int *)FUN_101b2fb0();
        pcStack_828 = (char *)0x1;
        pcStack_82c = "specmenu";
        puStack_830 = (undefined *)0x100e1248;
        (**(code **)(*piVar3 + 8))();
        if (*(int *)(param_1 + 0xc) != 6) {
          *(undefined4 *)(param_1 + 0xc) = 6;
          return;
        }
      }
    }
    else {
      iVar7 = 0xd;
      bVar10 = true;
      pcVar8 = "hltv_message";
      pcVar9 = uStack_814;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar10 = *pcVar8 == *pcVar9;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar10);
      if (bVar10) {
        pcStack_828 = "";
        pcStack_82c = "text";
        puStack_830 = (undefined *)0x100e12b2;
        pcStack_834 = (char *)(**(code **)(*param_2 + 0x20))();
        puStack_830 = (undefined *)0x0;
        uVar4 = (**(code **)(*(int *)PTR_PTR_104b6064 + 8))();
        pwVar5 = (wchar_t *)(**(code **)(*DAT_105831b4 + 8))();
        if (pwVar5 == (wchar_t *)0x0) {
          (**(code **)(*DAT_105831b4 + 0xc))(uVar4,&uStack_814);
        }
        else {
          _wcsncpy((wchar_t *)&uStack_814,pwVar5,0x400);
          uStack_16 = 0;
        }
        piVar3 = (int *)FUN_1015da70();
        pwVar5 = (wchar_t *)&uStack_814;
        wVar1 = (wchar_t)uStack_814;
        while (wVar1 != L'\0') {
          if (*pwVar5 == L'\r') {
            *pwVar5 = L'\n';
          }
          pwVar5 = pwVar5 + 1;
          wVar1 = *pwVar5;
        }
        (**(code **)(*piVar3 + 0xc))();
        return;
      }
      iVar7 = 0xb;
      bVar10 = true;
      pcVar8 = "hltv_title";
      pcVar9 = uStack_814;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar10 = *pcVar8 == *pcVar9;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar10);
      if (bVar10) {
        pcStack_828 = (char *)0x40;
        pcStack_82c = "";
        puStack_830 = &DAT_103ac2e0;
        pcStack_834 = (char *)0x100e1377;
        pcStack_834 = (char *)(**(code **)(*param_2 + 0x20))();
        FUN_102c53f0();
        return;
      }
      pcStack_82c = "hltv_status";
      puStack_830 = (undefined *)0x100e139c;
      pcStack_828 = uStack_814;
      iVar7 = FUN_10001400();
      if (iVar7 == 0) {
        pcStack_828 = (char *)0x0;
        pcStack_82c = "proxies";
        puStack_830 = (undefined *)0x100e13b4;
        iVar7 = (**(code **)(*param_2 + 0x18))();
        puStack_830 = (undefined *)0x0;
        pcStack_834 = "clients";
        iVar6 = (**(code **)(*param_2 + 0x18))();
        *(int *)(param_1 + 0x58) = iVar6 - iVar7;
        return;
      }
      iVar7 = 0;
      if ((_DAT_1051058c & 0x200) != 0) {
        pcStack_828 = (char *)0x100e13f5;
        iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
      }
      if (*(int *)((iVar7 + 3) * 0x10 + DAT_10510594) == 0) {
        pcStack_828 = (char *)0x100e140e;
        cVar2 = FUN_100e0cb0();
        if (cVar2 == '\0') {
          return;
        }
      }
      pcVar8 = uStack_814;
      pcStack_828 = uStack_814;
      pcStack_82c = "hltv_cameraman";
      puStack_830 = (undefined *)0x100e1425;
      iVar7 = FUN_10001400();
      if (iVar7 == 0) {
        pcStack_828 = (char *)0x100e1433;
        FUN_100dfe60();
        *(undefined4 *)(param_1 + 0xc) = 6;
        pcStack_828 = (char *)0x0;
        pcStack_82c = "index";
        puStack_830 = (undefined *)0x100e144b;
        uVar4 = (**(code **)(*param_2 + 0x18))();
        *(undefined4 *)(param_1 + 0x10) = uVar4;
        return;
      }
      pcStack_828 = pcVar8;
      pcStack_82c = "hltv_fixed";
      puStack_830 = (undefined *)0x100e1466;
      pcStack_828 = (char *)FUN_10001400();
      if (pcStack_828 == (char *)0x0) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        pcStack_82c = "posx";
        puStack_830 = (undefined *)0x100e1484;
        iVar7 = (**(code **)(*param_2 + 0x18))();
        puStack_830 = (undefined *)0x0;
        pcStack_834 = "posy";
        *(float *)(param_1 + 0x14) = (float)iVar7;
        iVar7 = (**(code **)(*param_2 + 0x18))();
        *(float *)(param_1 + 0x18) = (float)iVar7;
        pcStack_82c = (char *)(**(code **)(*param_2 + 0x18))();
        *(float *)(param_1 + 0x1c) = (float)(int)pcStack_82c;
        pcStack_834 = (char *)(**(code **)(*param_2 + 0x18))("theta",0);
        pcStack_82c = (char *)(float)(int)pcStack_834;
        iVar7 = (**(code **)(*param_2 + 0x18))(&DAT_103ac2ac,0);
        puStack_830 = (undefined *)(float)iVar7;
        pcStack_82c = (char *)0x0;
        if (*(int *)(param_1 + 0xc) != 3) {
          *(undefined4 *)(param_1 + 0xc) = 3;
          FUN_100e0050(&pcStack_834);
          fVar11 = (float10)(**(code **)(*param_2 + 0x1c))(&DAT_103ac2a8,0x42b40000);
          *(float *)(param_1 + 0x34) = (float)fVar11;
        }
        uVar4 = (**(code **)(*param_2 + 0x18))("target",0);
        FUN_100e0aa0(uVar4);
        if (*(int *)(param_1 + 0x2c) == 0) {
          FUN_100e0050(auStack_836 + -6);
          return;
        }
      }
      else {
        pcStack_828 = pcVar8;
        pcStack_82c = "hltv_chase";
        puStack_830 = (undefined *)0x100e1583;
        pcStack_828 = (char *)FUN_10001400();
        if (pcStack_828 == (char *)0x0) {
          pcStack_82c = "ineye";
          puStack_830 = (undefined *)0x100e159e;
          iVar7 = (**(code **)(*param_2 + 0x18))();
          if ((*(int *)(param_1 + 0xc) == 4) || (bVar10 = false, *(int *)(param_1 + 0xc) == 5)) {
            bVar10 = true;
          }
          iVar6 = 0;
          if ((_DAT_1051058c & 0x200) != 0) {
            puStack_830 = (undefined *)0x100e15d5;
            iVar6 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          if (((*(int *)((iVar6 + 3) * 0x10 + DAT_10510594) != 0) || (!bVar10)) &&
             (iVar7 = 5 - (uint)(iVar7 != 0), *(int *)(param_1 + 0xc) != iVar7)) {
            *(int *)(param_1 + 0xc) = iVar7;
          }
          *(undefined4 *)(param_1 + 0x10) = 0;
          puStack_830 = (undefined *)0x0;
          pcStack_834 = "target2";
          uVar4 = (**(code **)(*param_2 + 0x18))();
          *(undefined4 *)(param_1 + 0x30) = uVar4;
          fVar11 = (float10)(**(code **)(*param_2 + 0x1c))();
          *(float *)(param_1 + 0x3c) = (float)fVar11;
          fVar11 = (float10)(**(code **)(*param_2 + 0x1c))("offset",*(undefined4 *)(param_1 + 0x38))
          ;
          *(float *)(param_1 + 0x38) = (float)fVar11;
          fVar11 = (float10)(**(code **)(*param_2 + 0x1c))("theta",*(undefined4 *)(param_1 + 0x44));
          *(float *)(param_1 + 0x44) = (float)fVar11;
          fVar11 = (float10)(**(code **)(*param_2 + 0x1c))
                                      (&DAT_103ac2ac,*(undefined4 *)(param_1 + 0x48));
          *(float *)(param_1 + 0x48) = (float)fVar11;
          fVar11 = (float10)(**(code **)(*param_2 + 0x1c))(&DAT_103ac2a8,0x42b40000);
          *(float *)(param_1 + 0x34) = (float)fVar11;
          fVar11 = (float10)(**(code **)(*param_2 + 0x1c))("inertia",0x41f00000);
          *(float *)(param_1 + 0x4c) = (float)(fVar11 * (float10)0.1);
          if (fVar11 * (float10)0.1 <= (float10)0) {
            *(undefined4 *)(param_1 + 0x4c) = 0x40400000;
          }
          uVar4 = (**(code **)(*param_2 + 0x18))("target1",0);
          FUN_100e0aa0(uVar4);
        }
      }
    }
  }
  return;
}



void __thiscall FUN_100e1700(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  return;
}



void __thiscall FUN_100e1710(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



undefined * FUN_100e1720(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_104f319c + 0x1f0))();
  return &DAT_105107a0 + iVar1 * 0x8c;
}



void FUN_100e1800(void)

{
  FUN_1015a7b0("ResetHUD",&LAB_100e1740);
  FUN_1015a7b0("TransitionRestore",&LAB_100e17a0);
  FUN_1015a7b0("Spawn",&LAB_100e17d0);
  FUN_1015a7b0("SendAudio",&LAB_100e1770);
  return;
}



void __fastcall FUN_100e1860(int param_1)

{
  uint local_4;
  
  if (((*(char *)(param_1 + 0x80) != '\0') && (*(char *)(param_1 + 0x81) == '\0')) &&
     (*(int *)(param_1 + 0x84) != 0)) {
    local_4 = (uint)(ushort)(short)*(char *)(param_1 + 0x82);
    (**(code **)(*DAT_105831a8 + 0x1f0))(*(int *)(param_1 + 0x84),&local_4);
    *(undefined1 *)(param_1 + 0x81) = 1;
  }
  return;
}



void __thiscall
FUN_100e18c0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  int unaff_ESI;
  int unaff_retaddr;
  
  if (*(char *)(param_1 + 0x80) != '\0') {
    (**(code **)(*DAT_105831a8 + 0x44))(*(undefined4 *)(param_1 + 0x84));
    (**(code **)(*DAT_105831a8 + 0x48))(*param_5);
    (**(code **)(*DAT_105831a8 + 0x50))(unaff_ESI,unaff_retaddr);
    (**(code **)(*DAT_105831a8 + 0x5c))((short)*(char *)(param_1 + 0x82),0);
    return;
  }
  if (*(int *)(param_1 + 0x88) != -1) {
    (**(code **)(*DAT_105831a8 + 0x80))(*(int *)(param_1 + 0x88));
    (**(code **)(*DAT_105831a8 + 0x28))(*param_5);
    (**(code **)(*DAT_105831a8 + 0x188))
              (unaff_ESI,unaff_retaddr,param_2 + unaff_ESI,param_3 + unaff_retaddr,
               *(undefined4 *)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x90),
               *(undefined4 *)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x98));
  }
  return;
}



void __fastcall thunk_FUN_100f9740(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_101c1910();
  (**(code **)(*piVar1 + 0x24))();
  FUN_102e05a0();
  iVar3 = 0;
  iVar2 = FUN_102b7780();
  if (0 < *(int *)(iVar2 + 0xc)) {
    do {
      piVar1 = (int *)FUN_102b7780();
      (**(code **)(**(int **)(*piVar1 + iVar3 * 4) + 0x20))();
      iVar3 = iVar3 + 1;
      iVar2 = FUN_102b7780();
    } while (iVar3 < *(int *)(iVar2 + 0xc));
  }
  piVar1 = (int *)FUN_101c1910();
  (**(code **)(*piVar1 + 0x24))();
  FUN_102e3080();
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  piVar1 = (int *)FUN_101c1910();
                    // WARNING: Could not recover jumptable at 0x100f97b7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x98))();
  return;
}



float10 __fastcall FUN_100e19c0(int param_1)

{
  return (float10)*(float *)(param_1 + 4);
}



void __thiscall FUN_100e19d0(undefined4 *param_1,char param_2)

{
  undefined4 uVar1;
  
  if (param_2 != '\0') {
    uVar1 = (**(code **)(*(int *)PTR_DAT_104ba438 + 8))(0);
    *param_1 = uVar1;
    (**(code **)(*DAT_104f319c + 0x1f0))();
    FUN_100fa9d0();
  }
  return;
}



void __fastcall FUN_100e1a20(uint *param_1)

{
  int *piVar1;
  
  *param_1 = *param_1 & 0xffcfffff;
  piVar1 = (int *)FUN_101c1910();
  (**(code **)(*piVar1 + 0x9c))();
  FUN_100f8ee0();
  return;
}



void FUN_100e1a50(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  char *pcStack_10;
  
  if (*(char *)(param_1 + 0x80) == '\0') {
    pcStack_10 = (char *)0x0;
    uStack_14 = 0x100e1b01;
    uVar2 = (**(code **)(*DAT_105831a8 + 0x90))();
    uStack_14 = 0;
    *(undefined4 *)(param_1 + 0x88) = uVar2;
    uStack_18 = 0;
    iVar4 = param_1 + 0x40;
    (**(code **)(*DAT_105831a8 + 0x78))(uVar2);
    puVar3 = &uStack_18;
    (**(code **)(*DAT_105831a8 + 0x84))(*(undefined4 *)(param_1 + 0x88),&pcStack_10);
    *(float *)(param_1 + 0x8c) = ((float)*(int *)(param_1 + 0x9c) + 0.5) / (float)iVar4;
    *(float *)(param_1 + 0x90) = ((float)*(int *)(param_1 + 0xa4) + 0.5) / (float)(int)puVar3;
    *(float *)(param_1 + 0x94) = ((float)*(int *)(param_1 + 0xa0) - 0.5) / (float)iVar4;
    *(float *)(param_1 + 0x98) = ((float)*(int *)(param_1 + 0xa8) - 0.5) / (float)(int)puVar3;
    return;
  }
  pcStack_10 = "ClientScheme";
  uStack_14 = 0x100e1a76;
  uStack_14 = (**(code **)(*DAT_105831b8 + 0x14))();
  uStack_18 = 0x100e1a84;
  piVar1 = (int *)(**(code **)(*DAT_105831b8 + 0x20))();
  uStack_18 = 1;
  uVar2 = (**(code **)(*piVar1 + 0xc))(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x84) = uVar2;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  uVar2 = (**(code **)(*DAT_105831a8 + 0x11c))(uVar2,(int)*(char *)(param_1 + 0x82));
  *(undefined4 *)(param_1 + 0xa0) = uVar2;
  uVar2 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0xa8) = uVar2;
  return;
}



undefined * FUN_100e1ba0(void)

{
  return &DAT_104af2bc;
}



void * __fastcall FUN_100e1bb0(void *param_1)

{
  _memset(param_1,0,0x40);
  _memset((void *)((int)param_1 + 0x40),0,0x40);
  *(undefined4 *)((int)param_1 + 0x8c) = 0;
  *(undefined4 *)((int)param_1 + 0x90) = 0;
  *(undefined4 *)((int)param_1 + 0x94) = 0;
  *(undefined4 *)((int)param_1 + 0x98) = 0;
  *(undefined4 *)((int)param_1 + 0x9c) = 0;
  *(undefined4 *)((int)param_1 + 0xa0) = 0;
  *(undefined4 *)((int)param_1 + 0xa4) = 0;
  *(undefined4 *)((int)param_1 + 0xa8) = 0;
  *(undefined1 *)((int)param_1 + 0x80) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  *(undefined1 *)((int)param_1 + 0x82) = 0;
  *(undefined4 *)((int)param_1 + 0x84) = 0;
  *(undefined4 *)((int)param_1 + 0x88) = 0xffffffff;
  return param_1;
}



int __thiscall FUN_100e1c30(int param_1,int param_2)

{
  if (param_1 != param_2) {
    FUN_102c53f0(param_1,param_2,0x40);
    FUN_102c53f0(param_1 + 0x40,param_2 + 0x40,0x40);
    *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x8c);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x94);
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
    *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0xa4);
    *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
    *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(param_2 + 0x80);
    *(undefined1 *)(param_1 + 0x82) = *(undefined1 *)(param_2 + 0x82);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  }
  return param_1;
}



void __thiscall FUN_100e1d00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_100e18c0(param_2,param_3,*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c),
               *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4),param_4);
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

bool FUN_100e1d40(uint param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  cVar1 = (**(code **)(*DAT_104f319c + 0x68))();
  if (cVar1 == '\0') {
    return true;
  }
  piVar2 = (int *)FUN_100579a0();
  if (piVar2 == (int *)0x0) {
    return true;
  }
  iVar3 = 0;
  uVar4 = piVar2[0x376];
  if ((_DAT_1051073c & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_10510744) != 0) {
    iVar3 = 0;
    if ((_DAT_1051073c & 0x200) != 0) {
      iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
    }
    uVar4 = *(uint *)((iVar3 + 3) * 0x10 + DAT_10510744);
  }
  if ((((uVar4 & 4) == 0) &&
      (((param_1 & 0x10) == 0 || (iVar3 = (**(code **)(*piVar2 + 0x1b4))(), 0 < iVar3)))) &&
     (((param_1 & 0x20) == 0 || (*(char *)((int)piVar2 + 0xe79) != '\0')))) {
    return (uVar4 & param_1) != 0;
  }
  return true;
}



void FUN_100e1e10(int *param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  
  if (*param_1 != 2) {
                    // WARNING: Could not recover jumptable at 0x100e1e23. Too many branches
                    // WARNING: Treating indirect jump as call
    Msg();
    return;
  }
  piVar1 = (int *)FUN_101c1910();
  puVar2 = &DAT_10372001;
  if (1 < *param_1) {
    puVar2 = (undefined1 *)param_1[0x103];
  }
  (**(code **)(*piVar1 + 0x24))(puVar2);
  FUN_102e30a0(puVar2);
  return;
}



int __thiscall FUN_100e1e60(undefined4 *param_1,int *param_2)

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



undefined2 * __thiscall FUN_100e1e90(int param_1,ushort param_2)

{
  if ((DAT_105108e4 & 1) == 0) {
    DAT_105108e4 = DAT_105108e4 | 1;
    DAT_105108dc = 0xffff;
    DAT_105108de = 0xffff;
    DAT_105108e0 = 0xffff;
    DAT_105108e2 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_105108dc;
  }
  return (undefined2 *)((uint)param_2 * 0x10 + *(int *)(param_1 + 4));
}



void __thiscall FUN_100e1ef0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uStack_14;
  undefined1 auStack_2 [2];
  
  piVar1 = param_2;
  uStack_14 = 0xff40d0ff;
  puVar2 = (undefined4 *)(**(code **)(*param_2 + 0x14))(&param_2,"Normal");
  *(undefined4 *)(param_1 + 0x10) = *puVar2;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))(auStack_2 + -6,"Caution",0xff0030ff);
  *(undefined4 *)(param_1 + 0x14) = *puVar2;
  uStack_14 = 0xff00a0ff;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))(&uStack_14,"Yellowish",0xff00a0ff);
  *(undefined4 *)(param_1 + 0x18) = *puVar2;
  return;
}



void __fastcall FUN_100e1f90(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + iVar1 * 4) + 0x18))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x28));
  }
  return;
}



void __fastcall FUN_100e1fc0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + iVar1 * 4) + 0x10))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x28));
  }
  FUN_100f9740();
  return;
}



undefined4 __thiscall FUN_100e1ff0(int param_1,char *param_2)

{
  char *_Str1;
  int iVar1;
  int iVar2;
  char *_Str2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      _Str2 = param_2;
      _Str1 = (char *)(**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + iVar2 * 4) + 0x28))();
      iVar1 = __stricmp(_Str1,_Str2);
      if (iVar1 == 0) {
        return *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar2 * 4);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x28));
  }
  DevWarning(1,"Could not find Hud Element: %s\n",param_2);
  return 0;
}



void __fastcall FUN_100e2050(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + iVar1 * 4) + 0x44))();
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x28));
  }
  return;
}



void __thiscall FUN_100e2080(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  if (0 < param_1[3]) {
    *(undefined4 *)(*param_1 + param_2 * 4) = *(undefined4 *)(*param_1 + -4 + param_1[3] * 4);
    param_1[3] = param_1[3] + -1;
  }
  iVar1 = param_1[3];
  if (iVar1 != 0) {
    while (param_2 < iVar1 / 2) {
      iVar4 = param_2 * 2 + 1;
      iVar5 = param_2;
      if ((iVar4 < iVar1) &&
         (cVar3 = (*(code *)param_1[5])(*param_1 + param_2 * 4,*param_1 + iVar4 * 4), cVar3 != '\0')
         ) {
        iVar5 = iVar4;
      }
      iVar4 = param_2 * 2 + 2;
      if ((iVar4 < iVar1) &&
         (cVar3 = (*(code *)param_1[5])(*param_1 + iVar5 * 4,*param_1 + iVar4 * 4), cVar3 != '\0'))
      {
        iVar5 = iVar4;
      }
      if (iVar5 == param_2) {
        return;
      }
      iVar4 = *param_1;
      uVar2 = *(undefined4 *)(iVar4 + param_2 * 4);
      *(undefined4 *)(iVar4 + param_2 * 4) = *(undefined4 *)(iVar4 + iVar5 * 4);
      *(undefined4 *)(*param_1 + iVar5 * 4) = uVar2;
      param_2 = iVar5;
    }
  }
  return;
}



undefined4 __thiscall FUN_100e2130(int param_1,int param_2)

{
  if ((DAT_105108f8 & 1) == 0) {
    DAT_105108f8 = DAT_105108f8 | 1;
    DAT_105108e8 = 0xffffffff;
    DAT_105108ec = 0xffffffff;
    DAT_105108f0 = 0xffffffff;
    DAT_105108f4 = 1;
  }
  if (param_2 == -1) {
    return DAT_105108f0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 8);
}



undefined4 __thiscall FUN_100e2180(int param_1,int param_2)

{
  if ((DAT_105108f8 & 1) == 0) {
    DAT_105108f8 = DAT_105108f8 | 1;
    DAT_105108e8 = 0xffffffff;
    DAT_105108ec = 0xffffffff;
    DAT_105108f0 = 0xffffffff;
    DAT_105108f4 = 1;
  }
  if (param_2 == -1) {
    return DAT_105108e8;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
}



undefined4 __thiscall FUN_100e21d0(int param_1,int param_2)

{
  if ((DAT_105108f8 & 1) == 0) {
    DAT_105108f8 = DAT_105108f8 | 1;
    DAT_105108e8 = 0xffffffff;
    DAT_105108ec = 0xffffffff;
    DAT_105108f0 = 0xffffffff;
    DAT_105108f4 = 1;
  }
  if (param_2 == -1) {
    return DAT_105108ec;
  }
  return *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18 + 4);
}



int * __thiscall
FUN_100e2220(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_105108f8 & 1) == 0) {
        DAT_105108f8 = DAT_105108f8 | 1;
        DAT_105108e8 = -1;
        DAT_105108ec = 0xffffffff;
        DAT_105108f0 = 0xffffffff;
        DAT_105108f4 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105108e8;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
      }
      iVar1 = piVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_105108f8 & 1) == 0) {
        DAT_105108f8 = DAT_105108f8 | 1;
        DAT_105108e8 = -1;
        DAT_105108ec = 0xffffffff;
        DAT_105108f0 = 0xffffffff;
        DAT_105108f4 = 1;
      }
      if (iVar1 == -1) {
        piVar4 = &DAT_105108e8;
        iVar1 = DAT_105108e8;
      }
      else {
        piVar4 = (int *)(param_1[1] + iVar2);
        iVar1 = *(int *)(param_1[1] + iVar2);
      }
    }
  }
  return piVar4;
}



void __thiscall FUN_100e2310(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_100e1e90(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_100e1e90(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_100e1e90(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_100e1e90(uVar1);
    *(short *)((uint)*puVar5 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_100e1e90(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_100e1e90(param_2);
    psVar4 = (short *)FUN_100e1e90(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_100e1e90(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar6 = FUN_100e1e90(param_2);
      *(ushort *)((uint)*(ushort *)(iVar6 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4)) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



undefined4 __thiscall FUN_100e2400(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_100e2130(param_2);
  if ((DAT_105108f8 & 1) == 0) {
    DAT_105108f8 = DAT_105108f8 | 1;
    DAT_105108e8 = -1;
    DAT_105108ec = 0xffffffff;
    DAT_105108f0 = 0xffffffff;
    DAT_105108f4 = 1;
  }
  if (iVar2 == -1) {
    return CONCAT31(0x105108,DAT_105108e8 == param_2);
  }
  piVar1 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  return CONCAT31((int3)((uint)piVar1 >> 8),*piVar1 == param_2);
}



void __thiscall FUN_100e2470(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar2 = FUN_100e21d0(param_2);
  if ((DAT_105108f8 & 1) == 0) {
    DAT_105108f8 = DAT_105108f8 | 1;
    DAT_105108e8 = 0xffffffff;
    DAT_105108ec = 0xffffffff;
    DAT_105108f0 = 0xffffffff;
    DAT_105108f4 = 1;
  }
  if (iVar2 == -1) {
    puVar3 = &DAT_105108e8;
  }
  else {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x18) = *puVar3;
  if ((DAT_105108f8 & 1) == 0) {
    DAT_105108f8 = DAT_105108f8 | 1;
    DAT_105108e8 = 0xffffffff;
    DAT_105108ec = 0xffffffff;
    DAT_105108f0 = 0xffffffff;
    DAT_105108f4 = 1;
  }
  if (iVar2 == -1) {
    piVar4 = &DAT_105108e8;
  }
  else {
    piVar4 = (int *)(*(int *)(param_1 + 4) + iVar2 * 0x18);
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_100e2180(iVar2);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar5 * 0x18) = param_2;
  }
  if (iVar2 != -1) {
    uVar6 = FUN_100e2130(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar2 * 0x18) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar2;
  }
  else {
    cVar1 = FUN_100e2400(param_2);
    if (cVar1 == '\0') {
      iVar5 = FUN_100e2130(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar5 * 0x18) = iVar2;
    }
    else {
      iVar5 = FUN_100e2130(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar5 * 0x18) = iVar2;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar2;
  }
  return;
}



void __thiscall FUN_100e25a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((DAT_105108f8 & 1) == 0) {
    DAT_105108f8 = DAT_105108f8 | 1;
    DAT_105108e8 = 0xffffffff;
    DAT_105108ec = 0xffffffff;
    DAT_105108f0 = 0xffffffff;
    DAT_105108f4 = 1;
  }
  if (param_2 == -1) {
    piVar2 = &DAT_105108e8;
  }
  else {
    piVar2 = (int *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  }
  iVar1 = *piVar2;
  uVar3 = FUN_100e21d0(iVar1);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18) = uVar3;
  iVar4 = FUN_100e21d0(iVar1);
  if (iVar4 != -1) {
    iVar4 = FUN_100e21d0(iVar1);
    *(int *)(*(int *)(param_1 + 4) + 8 + iVar4 * 0x18) = param_2;
  }
  if (iVar1 != -1) {
    uVar3 = FUN_100e2130(param_2);
    *(undefined4 *)(*(int *)(param_1 + 4) + 8 + iVar1 * 0x18) = uVar3;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    uVar3 = FUN_100e2130(param_2);
    iVar4 = FUN_100e21d0(uVar3);
    if (iVar4 == param_2) {
      iVar4 = FUN_100e2130(param_2);
      *(int *)(*(int *)(param_1 + 4) + 4 + iVar4 * 0x18) = iVar1;
    }
    else {
      iVar4 = FUN_100e2130(param_2);
      *(int *)(*(int *)(param_1 + 4) + iVar4 * 0x18) = iVar1;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + 4 + iVar1 * 0x18) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x18) = iVar1;
  }
  return;
}



void __thiscall FUN_100e26a0(undefined4 *param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = 0x2a;
  *param_1 = CHudElement::vftable;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[6] = param_2;
  param_1[5] = 0xffffffff;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  return;
}



int __thiscall FUN_100e26e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 100)) {
    piVar2 = *(int **)(param_1 + 0x58);
    do {
      if (*piVar2 == param_2) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 100));
  }
  return -1;
}



ushort __thiscall FUN_100e2710(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_105108e4 & 1) == 0) {
        DAT_105108e4 = DAT_105108e4 | 1;
        DAT_105108dc = 0xffff;
        DAT_105108de = 0xffff;
        DAT_105108e0 = 0xffff;
        DAT_105108e2 = 1;
      }
      if (uVar3 == 0xffff) {
        puVar2 = &DAT_105108dc;
      }
      else {
        puVar2 = (undefined2 *)(param_1[1] + iVar4);
      }
      uVar3 = puVar2[1];
    }
    else {
      if ((DAT_105108e4 & 1) == 0) {
        DAT_105108e4 = DAT_105108e4 | 1;
        DAT_105108dc = 0xffff;
        DAT_105108de = 0xffff;
        DAT_105108e0 = 0xffff;
        DAT_105108e2 = 1;
      }
      if (uVar3 == 0xffff) {
        uVar3 = DAT_105108dc;
      }
      else {
        uVar3 = *(ushort *)(param_1[1] + iVar4);
      }
    }
  } while (uVar3 != 0xffff);
  return 0xffff;
}



int __thiscall FUN_100e2810(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_105108f8 & 1) == 0) {
        DAT_105108f8 = DAT_105108f8 | 1;
        DAT_105108e8 = -1;
        DAT_105108ec = 0xffffffff;
        DAT_105108f0 = 0xffffffff;
        DAT_105108f4 = 1;
      }
      if (iVar4 == -1) {
        puVar3 = &DAT_105108e8;
      }
      else {
        puVar3 = (undefined4 *)(param_1[1] + iVar1);
      }
      iVar4 = puVar3[1];
    }
    else {
      if ((DAT_105108f8 & 1) == 0) {
        DAT_105108f8 = DAT_105108f8 | 1;
        DAT_105108e8 = -1;
        DAT_105108ec = 0xffffffff;
        DAT_105108f0 = 0xffffffff;
        DAT_105108f4 = 1;
      }
      if (iVar4 == -1) {
        iVar4 = DAT_105108e8;
      }
      else {
        iVar4 = *(int *)(param_1[1] + iVar1);
      }
    }
  } while (iVar4 != -1);
  return -1;
}



void __fastcall FUN_100e2900(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_100e2180(iVar2), iVar1 != iVar2)) {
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



void __fastcall FUN_100e2990(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = DAT_105108f8;
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105108e8 = -1;
      DAT_105108ec = 0xffffffff;
      DAT_105108f0 = 0xffffffff;
      DAT_105108f4 = 1;
      DAT_105108f8 = uVar3;
    }
    if (iVar1 == -1) {
      piVar2 = &DAT_105108e8;
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
    if (*piVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_105108e8 = -1;
      DAT_105108ec = 0xffffffff;
      DAT_105108f0 = 0xffffffff;
      DAT_105108f4 = 1;
      DAT_105108f8 = uVar3;
    }
    if (iVar1 == -1) {
      iVar1 = DAT_105108e8;
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
    }
  }
  return;
}



void __thiscall FUN_100e2a30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar1 = FUN_100e21d0(param_2);
  if (iVar1 == -1) {
    iVar1 = FUN_100e2130(param_2);
    uVar5 = DAT_105108f8;
    while( true ) {
      iVar2 = iVar1;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105108e8 = -1;
        DAT_105108ec = 0xffffffff;
        DAT_105108f0 = 0xffffffff;
        DAT_105108f4 = 1;
        DAT_105108f8 = uVar5;
      }
      if (param_2 == -1) {
        puVar4 = &DAT_105108e8;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105108e8 = -1;
        DAT_105108ec = 0xffffffff;
        DAT_105108f0 = 0xffffffff;
        DAT_105108f4 = 1;
        DAT_105108f8 = uVar5;
      }
      if (puVar4[2] == -1) {
        puVar4 = &DAT_105108e8;
      }
      else {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 4) + puVar4[2] * 0x18);
      }
      if ((puVar4[1] != param_2) || (iVar2 == -1)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105108e8 = -1;
        DAT_105108ec = 0xffffffff;
        DAT_105108f0 = 0xffffffff;
        DAT_105108f4 = 1;
        DAT_105108f8 = uVar5;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 0x18 + 8);
      param_2 = iVar2;
    }
  }
  else {
    iVar1 = FUN_100e21d0(param_2);
    uVar5 = DAT_105108f8;
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105108e8 = -1;
        DAT_105108ec = 0xffffffff;
        DAT_105108f0 = 0xffffffff;
        DAT_105108f4 = 1;
        DAT_105108f8 = uVar5;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_105108e8;
      }
      else {
        piVar3 = (int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if (*piVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_105108e8 = -1;
        DAT_105108ec = 0xffffffff;
        DAT_105108f0 = 0xffffffff;
        DAT_105108f4 = 1;
        DAT_105108f8 = uVar5;
      }
      if (iVar1 == -1) {
        iVar1 = DAT_105108e8;
      }
      else {
        iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
    }
  }
  return;
}



void __fastcall FUN_100e2bc0(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  short sVar6;
  ushort uVar7;
  uint local_4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    iVar2 = *(int *)(param_1 + 8);
    uVar5 = (0 < iVar2) - 1;
    sVar6 = (short)uVar5;
    uVar3 = uVar5 & 0xffff;
    while (sVar6 != -1) {
      local_4 = uVar5 & 0xffff;
      uVar5 = uVar3 & 0xffff;
      uVar7 = (ushort)uVar3;
      if ((((int)uVar5 < iVar2) && (uVar7 <= uVar1)) &&
         (puVar4 = (ushort *)FUN_100e1e90(local_4), *puVar4 != uVar7)) {
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 0x10) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 0x10 + *(int *)(param_1 + 4)) = uVar7;
        *(ushort *)(param_1 + 0x14) = uVar7;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar7 == uVar1) break;
      iVar2 = *(int *)(param_1 + 8);
      uVar5 = uVar5 + 1;
      if (iVar2 <= (int)(local_4 + 1 & 0xffff)) {
        uVar5 = 0xffff;
      }
      uVar3 = uVar5;
      sVar6 = (short)uVar5;
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



void __thiscall FUN_100e2c80(int param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  
  puVar2 = (ushort *)FUN_100e1e90(param_2);
  uVar1 = *puVar2;
  iVar3 = FUN_100e1e90(uVar1);
  iVar5 = (param_2 & 0xffff) * 0x10;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar5) = *(undefined2 *)(iVar3 + 2);
  iVar3 = FUN_100e1e90(uVar1);
  sVar4 = (short)param_2;
  if (*(short *)(iVar3 + 2) != -1) {
    iVar3 = FUN_100e1e90(uVar1);
    *(short *)((uint)*(ushort *)(iVar3 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar4;
  }
  if (uVar1 != 0xffff) {
    iVar3 = FUN_100e1e90(param_2);
    *(undefined2 *)((uint)uVar1 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar3 + 4);
  }
  if (sVar4 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar3 = FUN_100e1e90(param_2);
    iVar3 = FUN_100e1e90(*(undefined2 *)(iVar3 + 4));
    if (*(short *)(iVar3 + 2) == sVar4) {
      iVar3 = FUN_100e1e90(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar3 = FUN_100e1e90(param_2);
      *(ushort *)((uint)*(ushort *)(iVar3 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  *(short *)((uint)uVar1 * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar4;
  if (sVar4 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar5) = uVar1;
  }
  return;
}



void __thiscall FUN_100e2d80(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_105108f8 & 1) == 0) {
        DAT_105108f8 = DAT_105108f8 | 1;
        DAT_105108e8 = 0xffffffff;
        DAT_105108ec = 0xffffffff;
        DAT_105108f0 = 0xffffffff;
        DAT_105108f4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105108e8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      if ((DAT_105108f8 & 1) == 0) {
        DAT_105108f8 = DAT_105108f8 | 1;
        DAT_105108e8 = 0xffffffff;
        DAT_105108ec = 0xffffffff;
        DAT_105108f0 = 0xffffffff;
        DAT_105108f4 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_105108e8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (puVar3[3] != 0) break;
      if ((DAT_105108f8 & 1) == 0) {
        DAT_105108f8 = DAT_105108f8 | 1;
        DAT_105108e8 = 0xffffffff;
        DAT_105108ec = 0xffffffff;
        DAT_105108f0 = 0xffffffff;
        DAT_105108f4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_105108e8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
      }
      iVar1 = puVar3[2];
      if ((DAT_105108f8 & 1) == 0) {
        DAT_105108f8 = DAT_105108f8 | 1;
        DAT_105108e8 = 0xffffffff;
        DAT_105108ec = 0xffffffff;
        DAT_105108f0 = 0xffffffff;
        DAT_105108f4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105108e8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      iVar5 = puVar3[2];
      if ((DAT_105108f8 & 1) == 0) {
        DAT_105108f8 = DAT_105108f8 | 1;
        DAT_105108e8 = 0xffffffff;
        DAT_105108ec = 0xffffffff;
        DAT_105108f0 = 0xffffffff;
        DAT_105108f4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_105108e8;
      }
      else {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      }
      if ((DAT_105108f8 & 1) == 0) {
        DAT_105108f8 = DAT_105108f8 | 1;
        DAT_105108e8 = 0xffffffff;
        DAT_105108ec = 0xffffffff;
        DAT_105108f0 = 0xffffffff;
        DAT_105108f4 = 1;
      }
      if (puVar3[2] == -1) {
        piVar4 = &DAT_105108e8;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
      }
      if (*piVar4 == iVar1) {
        if ((DAT_105108f8 & 1) == 0) {
          DAT_105108f8 = DAT_105108f8 | 1;
          DAT_105108e8 = 0xffffffff;
          DAT_105108ec = 0xffffffff;
          DAT_105108f0 = 0xffffffff;
          DAT_105108f4 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_105108e8;
        }
        else {
          puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = puVar3[1];
        if ((DAT_105108f8 & 1) == 0) {
          DAT_105108f8 = DAT_105108f8 | 1;
          DAT_105108e8 = 0xffffffff;
          DAT_105108ec = 0xffffffff;
          DAT_105108f0 = 0xffffffff;
          DAT_105108f4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105108e8;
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
          if ((DAT_105108f8 & 1) == 0) {
            DAT_105108f8 = DAT_105108f8 | 1;
            DAT_105108e8 = 0xffffffff;
            DAT_105108ec = 0xffffffff;
            DAT_105108f0 = 0xffffffff;
            DAT_105108f4 = 1;
          }
          if (param_2 == -1) {
            puVar3 = &DAT_105108e8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
          }
          if ((DAT_105108f8 & 1) == 0) {
            DAT_105108f8 = DAT_105108f8 | 1;
            DAT_105108e8 = 0xffffffff;
            DAT_105108ec = 0xffffffff;
            DAT_105108f0 = 0xffffffff;
            DAT_105108f4 = 1;
          }
          if (puVar3[2] == -1) {
            puVar3 = &DAT_105108e8;
          }
          else {
            puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + puVar3[2] * 0x18);
          }
          iVar6 = iVar1;
          if (puVar3[1] == param_2) {
            FUN_100e2470(iVar1);
            if ((DAT_105108f8 & 1) == 0) {
              DAT_105108f8 = DAT_105108f8 | 1;
              DAT_105108e8 = 0xffffffff;
              DAT_105108ec = 0xffffffff;
              DAT_105108f0 = 0xffffffff;
              DAT_105108f4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105108e8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105108f8 & 1) == 0) {
              DAT_105108f8 = DAT_105108f8 | 1;
              DAT_105108e8 = 0xffffffff;
              DAT_105108ec = 0xffffffff;
              DAT_105108f0 = 0xffffffff;
              DAT_105108f4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105108e8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_100e25a0(iVar5);
        }
      }
      else {
        if ((DAT_105108f8 & 1) == 0) {
          DAT_105108f8 = DAT_105108f8 | 1;
          DAT_105108e8 = 0xffffffff;
          DAT_105108ec = 0xffffffff;
          DAT_105108f0 = 0xffffffff;
          DAT_105108f4 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_105108e8;
        }
        else {
          piVar4 = (int *)(*(int *)(param_1 + 4) + iVar5 * 0x18);
        }
        iVar6 = *piVar4;
        if ((DAT_105108f8 & 1) == 0) {
          DAT_105108f8 = DAT_105108f8 | 1;
          DAT_105108e8 = 0xffffffff;
          DAT_105108ec = 0xffffffff;
          DAT_105108f0 = 0xffffffff;
          DAT_105108f4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_105108e8;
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
          cVar2 = FUN_100e2400(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_100e25a0(iVar1);
            if ((DAT_105108f8 & 1) == 0) {
              DAT_105108f8 = DAT_105108f8 | 1;
              DAT_105108e8 = 0xffffffff;
              DAT_105108ec = 0xffffffff;
              DAT_105108f0 = 0xffffffff;
              DAT_105108f4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_105108e8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
            }
            iVar6 = puVar3[2];
            if ((DAT_105108f8 & 1) == 0) {
              DAT_105108f8 = DAT_105108f8 | 1;
              DAT_105108e8 = 0xffffffff;
              DAT_105108ec = 0xffffffff;
              DAT_105108f0 = 0xffffffff;
              DAT_105108f4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_105108e8;
            }
            else {
              puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + iVar6 * 0x18);
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar6 * 0x18) = 1;
          *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + iVar5 * 0x18) = 0;
          FUN_100e2470(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0xc + *(int *)(param_1 + 0x10) * 0x18) = 1;
  return;
}



void __fastcall FUN_100e32c0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  *param_1 = CHudElement::vftable;
  local_4 = param_1;
  if (*(char *)(param_1 + 7) != '\0') {
    (**(code **)(*DAT_104f319c + 0x1f0))();
    FUN_101dafa0(&local_4);
  }
  FUN_101499e0();
  *param_1 = CGameEventListener::vftable;
  param_1[1] = 0xd;
  if (*(char *)(param_1 + 2) != '\0') {
    (**(code **)(*DAT_104f31e8 + 0x14))(param_1);
    *(undefined1 *)(param_1 + 2) = 0;
  }
  *param_1 = IGameEventListener2::vftable;
  return;
}



void __fastcall FUN_100e3340(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_100f8e30();
  iVar2 = *(int *)(param_1 + 0x28);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x1c) + iVar2 * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(1);
    }
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (-1 < *(int *)(param_1 + 0x24)) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x1c);
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  if (iVar2 == 0) {
    DAT_104af2bc = 0;
  }
  return;
}



void __fastcall FUN_100e33c0(int param_1)

{
  FUN_100e2900();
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



void __thiscall FUN_100e3420(int param_1,uint param_2)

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
    uVar3 = DAT_105108e4;
    do {
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105108dc = 0xffff;
        DAT_105108de = 0xffff;
        DAT_105108e0 = 0xffff;
        DAT_105108e2 = 1;
        DAT_105108e4 = uVar3;
      }
      sVar7 = (short)param_2;
      if (sVar7 == -1) {
        puVar4 = &DAT_105108dc;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      if (puVar4[3] != 1) break;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105108dc = 0xffff;
        DAT_105108de = 0xffff;
        DAT_105108e0 = 0xffff;
        DAT_105108e2 = 1;
        DAT_105108e4 = uVar3;
      }
      if (sVar7 == -1) {
        puVar4 = &DAT_105108dc;
      }
      else {
        puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
      }
      uVar1 = puVar4[2];
      uVar10 = (uint)uVar1;
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 | 1;
        DAT_105108dc = 0xffff;
        DAT_105108de = 0xffff;
        DAT_105108e0 = 0xffff;
        DAT_105108e2 = 1;
        DAT_105108e4 = uVar3;
      }
      if (uVar1 == 0xffff) {
        psVar5 = &DAT_105108dc;
      }
      else {
        psVar5 = (short *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
      }
      if (sVar7 == *psVar5) {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105108dc = 0xffff;
          DAT_105108de = 0xffff;
          DAT_105108e0 = 0xffff;
          DAT_105108e2 = 1;
          DAT_105108e4 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar4 = &DAT_105108dc;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = puVar4[1];
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105108dc = 0xffff;
          DAT_105108de = 0xffff;
          DAT_105108e0 = 0xffff;
          DAT_105108e2 = 1;
          DAT_105108e4 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105108dc;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100e2310(uVar10);
          if ((DAT_105108e4 & 1) == 0) {
            DAT_105108e4 = DAT_105108e4 | 1;
            DAT_105108dc = 0xffff;
            DAT_105108de = 0xffff;
            DAT_105108e0 = 0xffff;
            DAT_105108e2 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_105108dc;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_105108e4 & 1) == 0) {
            DAT_105108e4 = DAT_105108e4 | 1;
            DAT_105108dc = 0xffff;
            DAT_105108de = 0xffff;
            DAT_105108e0 = 0xffff;
            DAT_105108e2 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar4 = &DAT_105108dc;
          }
          else {
            puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)(ushort)puVar4[1];
          uVar3 = DAT_105108e4;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105108dc = 0xffff;
          DAT_105108de = 0xffff;
          DAT_105108e0 = 0xffff;
          DAT_105108e2 = 1;
          DAT_105108e4 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar6 = &DAT_105108dc;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105108dc = 0xffff;
          DAT_105108de = 0xffff;
          DAT_105108e0 = 0xffff;
          DAT_105108e2 = 1;
          DAT_105108e4 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_105108dc;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 1) {
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105108dc = 0xffff;
            DAT_105108de = 0xffff;
            DAT_105108e0 = 0xffff;
            DAT_105108e2 = 1;
            DAT_105108e4 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_105108dc;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105108dc = 0xffff;
            DAT_105108de = 0xffff;
            DAT_105108e0 = 0xffff;
            DAT_105108e2 = 1;
            DAT_105108e4 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_105108dc;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] != 1) goto LAB_100e376d;
          if (sVar8 != -1) {
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            uVar3 = DAT_105108e4;
          }
        }
        else {
LAB_100e376d:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105108dc = 0xffff;
            DAT_105108de = 0xffff;
            DAT_105108e0 = 0xffff;
            DAT_105108e2 = 1;
            DAT_105108e4 = uVar3;
          }
          if (sVar8 == -1) {
            puVar4 = &DAT_105108dc;
          }
          else {
            puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105108dc = 0xffff;
            DAT_105108de = 0xffff;
            DAT_105108e0 = 0xffff;
            DAT_105108e2 = 1;
            DAT_105108e4 = uVar3;
          }
          if (puVar4[1] == 0xffff) {
            puVar4 = &DAT_105108dc;
          }
          else {
            puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_105108e4 = uVar3 | 1;
              DAT_105108dc = 0xffff;
              DAT_105108de = 0xffff;
              DAT_105108e0 = 0xffff;
              DAT_105108e2 = 1;
            }
            if (sVar8 == -1) {
              puVar6 = &DAT_105108dc;
            }
            else {
              puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_100e2c80(uVar9);
            if ((DAT_105108e4 & 1) == 0) {
              DAT_105108e4 = DAT_105108e4 | 1;
              DAT_105108dc = 0xffff;
              DAT_105108de = 0xffff;
              DAT_105108e0 = 0xffff;
              DAT_105108e2 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_105108dc;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_105108e4 & 1) == 0) {
              DAT_105108e4 = DAT_105108e4 | 1;
              DAT_105108dc = 0xffff;
              DAT_105108de = 0xffff;
              DAT_105108e0 = 0xffff;
              DAT_105108e2 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar4 = &DAT_105108dc;
            }
            else {
              puVar4 = (undefined2 *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)(ushort)puVar4[1];
            uVar3 = DAT_105108e4;
          }
          if ((uVar3 & 1) == 0) {
            DAT_105108e4 = uVar3 | 1;
            DAT_105108dc = 0xffff;
            DAT_105108de = 0xffff;
            DAT_105108e0 = 0xffff;
            DAT_105108e2 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_105108dc;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_105108e4 & 1) == 0) {
            DAT_105108e4 = DAT_105108e4 | 1;
            DAT_105108dc = 0xffff;
            DAT_105108de = 0xffff;
            DAT_105108e0 = 0xffff;
            DAT_105108e2 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar4 = &DAT_105108dc;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_100e2310(uVar10);
LAB_100e3e1d:
          uVar10 = (uint)*(ushort *)(param_1 + 0x10);
          uVar3 = DAT_105108e4;
        }
        param_2 = uVar10;
      }
      else {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105108dc = 0xffff;
          DAT_105108de = 0xffff;
          DAT_105108e0 = 0xffff;
          DAT_105108e2 = 1;
          DAT_105108e4 = uVar3;
        }
        if (uVar1 == 0xffff) {
          puVar6 = &DAT_105108dc;
        }
        else {
          puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
        }
        uVar2 = *puVar6;
        uVar9 = (uint)uVar2;
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105108dc = 0xffff;
          DAT_105108de = 0xffff;
          DAT_105108e0 = 0xffff;
          DAT_105108e2 = 1;
          DAT_105108e4 = uVar3;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_105108dc;
        }
        else {
          puVar4 = (undefined2 *)((uint)uVar2 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] == 0) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          *(undefined2 *)((uint)uVar1 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          FUN_100e2c80(uVar10);
          if ((DAT_105108e4 & 1) == 0) {
            DAT_105108e4 = DAT_105108e4 | 1;
            DAT_105108dc = 0xffff;
            DAT_105108de = 0xffff;
            DAT_105108e0 = 0xffff;
            DAT_105108e2 = 1;
          }
          if (sVar7 == -1) {
            puVar4 = &DAT_105108dc;
          }
          else {
            puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
          }
          uVar1 = puVar4[2];
          uVar10 = (uint)uVar1;
          if ((DAT_105108e4 & 1) == 0) {
            DAT_105108e4 = DAT_105108e4 | 1;
            DAT_105108dc = 0xffff;
            DAT_105108de = 0xffff;
            DAT_105108e0 = 0xffff;
            DAT_105108e2 = 1;
          }
          if (uVar1 == 0xffff) {
            puVar6 = &DAT_105108dc;
          }
          else {
            puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
          }
          uVar9 = (uint)*puVar6;
          uVar3 = DAT_105108e4;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105108dc = 0xffff;
          DAT_105108de = 0xffff;
          DAT_105108e0 = 0xffff;
          DAT_105108e2 = 1;
          DAT_105108e4 = uVar3;
        }
        sVar8 = (short)uVar9;
        if (sVar8 == -1) {
          puVar4 = &DAT_105108dc;
        }
        else {
          puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105108dc = 0xffff;
          DAT_105108de = 0xffff;
          DAT_105108e0 = 0xffff;
          DAT_105108e2 = 1;
          DAT_105108e4 = uVar3;
        }
        if (puVar4[1] == 0xffff) {
          puVar4 = &DAT_105108dc;
        }
        else {
          puVar4 = (undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) {
LAB_100e3bf9:
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105108dc = 0xffff;
            DAT_105108de = 0xffff;
            DAT_105108e0 = 0xffff;
            DAT_105108e2 = 1;
            DAT_105108e4 = uVar3;
          }
          if (sVar8 == -1) {
            puVar6 = &DAT_105108dc;
          }
          else {
            puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
          }
          if ((uVar3 & 1) == 0) {
            uVar3 = uVar3 | 1;
            DAT_105108dc = 0xffff;
            DAT_105108de = 0xffff;
            DAT_105108e0 = 0xffff;
            DAT_105108e2 = 1;
            DAT_105108e4 = uVar3;
          }
          if (*puVar6 == 0xffff) {
            puVar4 = &DAT_105108dc;
          }
          else {
            puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
          }
          if (puVar4[3] == 1) {
            if ((uVar3 & 1) == 0) {
              DAT_105108e4 = uVar3 | 1;
              DAT_105108dc = 0xffff;
              DAT_105108de = 0xffff;
              DAT_105108e0 = 0xffff;
              DAT_105108e2 = 1;
            }
            if (sVar8 == -1) {
              puVar4 = &DAT_105108dc;
            }
            else {
              puVar4 = (undefined2 *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
            }
            *(undefined2 *)((uint)(ushort)puVar4[1] * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
            *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
            FUN_100e2310(uVar9);
            if ((DAT_105108e4 & 1) == 0) {
              DAT_105108e4 = DAT_105108e4 | 1;
              DAT_105108dc = 0xffff;
              DAT_105108de = 0xffff;
              DAT_105108e0 = 0xffff;
              DAT_105108e2 = 1;
            }
            if (sVar7 == -1) {
              puVar4 = &DAT_105108dc;
            }
            else {
              puVar4 = (undefined2 *)((param_2 & 0xffff) * 0x10 + *(int *)(param_1 + 4));
            }
            uVar1 = puVar4[2];
            uVar10 = (uint)uVar1;
            if ((DAT_105108e4 & 1) == 0) {
              DAT_105108e4 = DAT_105108e4 | 1;
              DAT_105108dc = 0xffff;
              DAT_105108de = 0xffff;
              DAT_105108e0 = 0xffff;
              DAT_105108e2 = 1;
            }
            if (uVar1 == 0xffff) {
              puVar6 = &DAT_105108dc;
            }
            else {
              puVar6 = (ushort *)((uint)uVar1 * 0x10 + *(int *)(param_1 + 4));
            }
            uVar9 = (uint)*puVar6;
            uVar3 = DAT_105108e4;
          }
          if ((uVar3 & 1) == 0) {
            DAT_105108e4 = uVar3 | 1;
            DAT_105108dc = 0xffff;
            DAT_105108de = 0xffff;
            DAT_105108e0 = 0xffff;
            DAT_105108e2 = 1;
          }
          if ((short)uVar10 == -1) {
            puVar4 = &DAT_105108dc;
          }
          else {
            puVar4 = (undefined2 *)(uVar10 * 0x10 + *(int *)(param_1 + 4));
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar9 * 0x10) = puVar4[3];
          *(undefined2 *)(uVar10 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          if ((DAT_105108e4 & 1) == 0) {
            DAT_105108e4 = DAT_105108e4 | 1;
            DAT_105108dc = 0xffff;
            DAT_105108de = 0xffff;
            DAT_105108e0 = 0xffff;
            DAT_105108e2 = 1;
          }
          if ((short)uVar9 == -1) {
            puVar6 = &DAT_105108dc;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + uVar9 * 0x10);
          }
          *(undefined2 *)((uint)*puVar6 * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
          FUN_100e2c80(uVar10);
          goto LAB_100e3e1d;
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105108dc = 0xffff;
          DAT_105108de = 0xffff;
          DAT_105108e0 = 0xffff;
          DAT_105108e2 = 1;
          DAT_105108e4 = uVar3;
        }
        if (sVar8 == -1) {
          puVar6 = &DAT_105108dc;
        }
        else {
          puVar6 = (ushort *)(uVar9 * 0x10 + *(int *)(param_1 + 4));
        }
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 | 1;
          DAT_105108dc = 0xffff;
          DAT_105108de = 0xffff;
          DAT_105108e0 = 0xffff;
          DAT_105108e2 = 1;
          DAT_105108e4 = uVar3;
        }
        if (*puVar6 == 0xffff) {
          puVar4 = &DAT_105108dc;
        }
        else {
          puVar4 = (undefined2 *)((uint)*puVar6 * 0x10 + *(int *)(param_1 + 4));
        }
        if (puVar4[3] != 1) goto LAB_100e3bf9;
        if (sVar8 != -1) {
          *(undefined2 *)(uVar9 * 0x10 + 6 + *(int *)(param_1 + 4)) = 0;
          uVar3 = DAT_105108e4;
        }
        param_2 = uVar10;
      }
    } while ((short)param_2 != *(short *)(param_1 + 0x10));
  }
  *(undefined2 *)((param_2 & 0xffff) * 0x10 + 6 + *(int *)(param_1 + 4)) = 1;
  return;
}



void __thiscall FUN_100e3e60(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x18);
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_100e2d80(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(*(int *)(param_1 + 4) + 4 + param_3 * 0x18) = param_2;
    FUN_100e2d80(param_2);
    return;
  }
  *(int *)(*(int *)(param_1 + 4) + param_3 * 0x18) = param_2;
  FUN_100e2d80(param_2);
  return;
}



undefined4 __thiscall FUN_100e3ed0(undefined4 param_1,byte param_2)

{
  FUN_100e32c0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __fastcall FUN_100e3f00(int param_1)

{
  ushort uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + iVar4 * 4) + 0x14))();
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x28));
  }
  uVar1 = *(ushort *)(param_1 + 0x7e);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      puVar2 = *(undefined1 **)((uVar3 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x70));
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 0x10) = 0;
      if (-1 < *(int *)(puVar2 + 0xc)) {
        if (*(int *)(puVar2 + 4) != 0) {
          (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(puVar2 + 4));
          *(undefined4 *)(puVar2 + 4) = 0;
        }
        *(undefined4 *)(puVar2 + 8) = 0;
      }
      uVar3 = uVar3 + 1;
      *(undefined4 *)(puVar2 + 0x14) = *(undefined4 *)(puVar2 + 4);
    } while ((int)uVar3 < (int)(uint)uVar1);
  }
  return;
}



void __thiscall FUN_100e3f80(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*DAT_104f319c + 0x1f0))();
  iVar1 = param_2;
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  FUN_100608e0(*(undefined4 *)(param_1 + 0x28),&param_2);
  *(undefined1 *)(iVar1 + 0x1c) = 1;
  return;
}



void __fastcall FUN_100e3fc0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_100e2990();
  if (iVar1 != -1) {
    do {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar1 * 0x18));
      iVar1 = FUN_100e2a30(iVar1);
    } while (iVar1 != -1);
  }
  FUN_100e2900();
  return;
}



void __thiscall FUN_100e4010(int param_1,uint param_2)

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
  psVar4 = (short *)FUN_100e1e90(param_2);
  if ((*psVar4 == -1) || (iVar5 = FUN_100e1e90(param_2), *(short *)(iVar5 + 2) == -1)) {
    uVar12 = param_2 & 0xffff;
  }
  else {
    iVar5 = FUN_100e1e90(param_2);
    uVar12 = (uint)*(ushort *)(iVar5 + 2);
    uVar8 = DAT_105108e4;
    while( true ) {
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_105108dc = 0xffff;
        DAT_105108de = 0xffff;
        DAT_105108e0 = 0xffff;
        DAT_105108e2 = 1;
        DAT_105108e4 = uVar8;
      }
      if ((short)uVar12 == -1) {
        psVar4 = (short *)&DAT_105108dc;
      }
      else {
        psVar4 = (short *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
      if (*psVar4 == -1) break;
      if ((uVar8 & 1) == 0) {
        uVar8 = uVar8 | 1;
        DAT_105108dc = 0xffff;
        DAT_105108de = 0xffff;
        DAT_105108e0 = 0xffff;
        DAT_105108e2 = 1;
        DAT_105108e4 = uVar8;
      }
      if ((short)uVar12 == -1) {
        uVar12 = (uint)DAT_105108dc;
      }
      else {
        uVar12 = (uint)*(ushort *)(uVar12 * 0x10 + *(int *)(param_1 + 4));
      }
    }
  }
  psVar4 = (short *)FUN_100e1e90(uVar12);
  if (*psVar4 == -1) {
    iVar5 = FUN_100e1e90(uVar12);
    uVar1 = *(ushort *)(iVar5 + 2);
  }
  else {
    puVar6 = (ushort *)FUN_100e1e90(uVar12);
    uVar1 = *puVar6;
  }
  param_2 = (uint)uVar1;
  if (uVar1 != 0xffff) {
    iVar5 = FUN_100e1e90(uVar12);
    *(undefined2 *)(param_2 * 0x10 + 4 + *(int *)(param_1 + 4)) = *(undefined2 *)(iVar5 + 4);
  }
  sVar11 = (short)uVar12;
  if (sVar11 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar5 = FUN_100e1e90(uVar12);
    psVar4 = (short *)FUN_100e1e90(*(undefined2 *)(iVar5 + 4));
    if (*psVar4 == sVar11) {
      iVar5 = FUN_100e1e90(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = uVar1;
    }
    else {
      iVar5 = FUN_100e1e90(uVar12);
      *(ushort *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = uVar1;
    }
  }
  iVar5 = FUN_100e1e90(uVar12);
  sVar2 = *(short *)(iVar5 + 6);
  if (sVar11 != sVar9) {
    iVar5 = FUN_100e1e90(uVar3);
    iVar10 = uVar12 * 0x10;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar10) = *(undefined2 *)(iVar5 + 4);
    iVar5 = FUN_100e1e90(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar10) = *(undefined2 *)(iVar5 + 2);
    puVar7 = (undefined2 *)FUN_100e1e90(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + iVar10) = *puVar7;
    if (sVar9 == *(short *)(param_1 + 0x10)) {
      *(short *)(param_1 + 0x10) = sVar11;
    }
    else {
      iVar5 = FUN_100e1e90(uVar3);
      psVar4 = (short *)FUN_100e1e90(*(undefined2 *)(iVar5 + 4));
      if (*psVar4 == sVar9) {
        iVar5 = FUN_100e1e90(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + *(int *)(param_1 + 4)) = sVar11;
      }
      else {
        iVar5 = FUN_100e1e90(uVar3);
        *(short *)((uint)*(ushort *)(iVar5 + 4) * 0x10 + 2 + *(int *)(param_1 + 4)) = sVar11;
      }
    }
    psVar4 = (short *)FUN_100e1e90(uVar12);
    if (*psVar4 != -1) {
      puVar6 = (ushort *)FUN_100e1e90(uVar12);
      *(short *)((uint)*puVar6 * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_100e1e90(uVar12);
    if (*(short *)(iVar5 + 2) != -1) {
      iVar5 = FUN_100e1e90(uVar12);
      *(short *)((uint)*(ushort *)(iVar5 + 2) * 0x10 + 4 + *(int *)(param_1 + 4)) = sVar11;
    }
    iVar5 = FUN_100e1e90(uVar3);
    *(undefined2 *)(*(int *)(param_1 + 4) + 6 + iVar10) = *(undefined2 *)(iVar5 + 6);
  }
  if ((uVar1 != 0xffff) && (sVar2 == 1)) {
    FUN_100e3420(param_2);
  }
  return;
}



void FUN_100e42e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (0 < iVar2) {
    iVar1 = 0;
    do {
      FUN_100012f0(*(undefined4 *)(iVar1 + 0x14 + *(int *)(param_1 + 4)));
      iVar1 = iVar1 + 0x18;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_100e3fc0();
  return;
}



undefined4 __thiscall FUN_100e4320(int param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_8 [2];
  
  local_8[0] = param_2;
  sVar2 = FUN_100e2710(local_8);
  if (sVar2 != -1) {
    local_8[0] = param_2;
    uVar3 = FUN_100e2710(local_8);
    puVar1 = *(undefined1 **)((uVar3 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x70));
    if (puVar1 != (undefined1 *)0x0) {
      if (param_3 == 0) {
        *puVar1 = 1;
        return 1;
      }
      iVar4 = 0;
      if (0 < *(int *)(puVar1 + 0x10)) {
        piVar5 = *(int **)(puVar1 + 4);
        do {
          if (param_3 == *piVar5) {
            return 1;
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar4 < *(int *)(puVar1 + 0x10));
      }
      FUN_1006c9f0(&param_3);
      return 1;
    }
  }
  return 0;
}



undefined4 __thiscall FUN_100e43d0(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  short sVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_8 [2];
  
  local_8[0] = param_2;
  sVar2 = FUN_100e2710(local_8);
  if (sVar2 != -1) {
    local_8[0] = param_2;
    uVar3 = FUN_100e2710(local_8);
    pcVar1 = *(char **)((uVar3 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x70));
    if (pcVar1 != (char *)0x0) {
      if ((*pcVar1 != '\0') && (param_3 == 0)) {
        *pcVar1 = '\0';
        return 1;
      }
      iVar5 = 0;
      if (0 < *(int *)(pcVar1 + 0x10)) {
        piVar4 = *(int **)(pcVar1 + 4);
        do {
          if (param_3 == *piVar4) {
            FUN_100e2080(iVar5);
            return 1;
          }
          iVar5 = iVar5 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar5 < *(int *)(pcVar1 + 0x10));
      }
    }
  }
  return 0;
}



uint __thiscall FUN_100e4470(int param_1,int *param_2,undefined4 param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_8 [2];
  
  local_8[0] = param_3;
  pcVar1 = (char *)FUN_100e2710(local_8);
  if ((short)pcVar1 != -1) {
    local_8[0] = param_3;
    uVar2 = FUN_100e2710(local_8);
    pcVar1 = *(char **)((uVar2 & 0xffff) * 0x10 + 0xc + *(int *)(param_1 + 0x70));
    if (pcVar1 != (char *)0x0) {
      if (*pcVar1 == '\0') {
        if (*(int *)(pcVar1 + 0x10) == 0) goto LAB_100e4495;
        if (param_2 != (int *)0x0) {
          if ((int *)**(int **)(pcVar1 + 4) != param_2) {
            iVar3 = (**(code **)(*(int *)**(int **)(pcVar1 + 4) + 0x40))();
            iVar4 = (**(code **)(*param_2 + 0x40))();
            if (iVar4 < iVar3) {
              return 1;
            }
          }
          return 0;
        }
      }
      return CONCAT31((int3)((uint)pcVar1 >> 8),1);
    }
  }
LAB_100e4495:
  return (uint)pcVar1 & 0xffffff00;
}



undefined4 __thiscall FUN_100e4520(int param_1,int param_2)

{
  int iVar1;
  int local_8 [2];
  
  if (param_2 != 0) {
    local_8[0] = param_2;
    iVar1 = FUN_100e2810(local_8);
    if (iVar1 != -1) {
      return *(undefined4 *)(*(int *)(param_1 + 8) + 0x14 + iVar1 * 0x18);
    }
  }
  return 0;
}



int __thiscall FUN_100e4560(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_4;
  
  puVar2 = param_2;
  local_4 = param_1;
  FUN_100e2220(param_2,&local_4,&param_2);
  iVar3 = FUN_101597c0();
  FUN_100e3e60(iVar3,local_4,param_2);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 0x10 + iVar3 * 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
  }
  return iVar3;
}



bool __fastcall FUN_100e45c0(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  
  (**(code **)(*DAT_104f319c + 0x1f0))();
  cVar3 = FUN_100e1d40(*(undefined4 *)(param_1 + 0x10));
  bVar5 = cVar3 == '\0';
  if (bVar5) {
    iVar1 = *(int *)(param_1 + 0x2c);
    iVar4 = 0;
    if (0 < iVar1) {
      while( true ) {
        iVar2 = *(int *)(param_1 + 0x20);
        (**(code **)(*DAT_104f319c + 0x1f0))();
        cVar3 = FUN_100e4470(param_1,*(undefined4 *)(iVar2 + iVar4 * 4));
        if (cVar3 != '\0') break;
        iVar4 = iVar4 + 1;
        if (iVar1 <= iVar4) {
          return true;
        }
      }
      bVar5 = false;
    }
  }
  return bVar5;
}



void __fastcall FUN_100e4650(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x34) == 0) {
    *(undefined1 **)(param_1 + 0x34) = &LAB_100035f0;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined2 *)(param_1 + 0x7c) = 0xffff;
  *(undefined2 *)(param_1 + 0x80) = 0xffff;
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined2 *)(param_1 + 0x82) = 0xffff;
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x6c) == 0) {
    *(undefined1 **)(param_1 + 0x6c) = &LAB_101b43d0;
  }
  *(undefined4 *)(param_1 + 0x88) = 0xbf800000;
  return;
}



void __fastcall FUN_100e4700(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18) + -1;
  if (-1 < iVar1) {
    iVar2 = iVar1 * 0x18;
    do {
      FUN_102cd830(*(undefined4 *)(iVar2 + 0x14 + *(int *)(param_1 + 8)));
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + -0x18;
    } while (-1 < iVar1);
  }
  FUN_100e3fc0();
  FUN_100e3fc0();
  FUN_100e2900();
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0x10)) {
    if (*(int *)(param_1 + 8) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0x10)) {
    if (*(int *)(param_1 + 8) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}



void __fastcall FUN_100e47b0(int param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  uint local_4;
  
  local_4 = *(ushort *)(param_1 + 0x7e) - 1;
  if (-1 < (int)local_4) {
    do {
      iVar2 = (local_4 & 0xffff) * 0x10;
      sVar3 = (short)local_4;
      iVar1 = *(int *)(iVar2 + 0xc + *(int *)(param_1 + 0x70));
      if (sVar3 != -1) {
        FUN_100e4010(local_4 & 0xffff);
        *(short *)(iVar2 + *(int *)(param_1 + 0x70)) = sVar3;
        *(undefined2 *)(iVar2 + 2 + *(int *)(param_1 + 0x70)) = *(undefined2 *)(param_1 + 0x80);
        *(short *)(param_1 + 0x7e) = *(short *)(param_1 + 0x7e) + -1;
        *(short *)(param_1 + 0x80) = sVar3;
      }
      if (iVar1 != 0) {
        FUN_101499e0();
        FUN_100012f0(iVar1);
      }
      local_4 = local_4 - 1;
    } while (-1 < (int)local_4);
  }
  FUN_100e2bc0();
  *(undefined2 *)(param_1 + 0x80) = 0xffff;
  if (-1 < *(int *)(param_1 + 0x78)) {
    if (*(int *)(param_1 + 0x70) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x70));
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  *(undefined2 *)(param_1 + 0x82) = 0xffff;
  if (-1 < *(int *)(param_1 + 0x78)) {
    if (*(int *)(param_1 + 0x70) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x70));
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    *(undefined4 *)(param_1 + 0x74) = 0;
  }
  *(undefined4 *)(param_1 + 100) = 0;
  if (-1 < *(int *)(param_1 + 0x60)) {
    if (*(int *)(param_1 + 0x58) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x58));
      *(undefined4 *)(param_1 + 0x58) = 0;
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x58);
  *(int *)(param_1 + 0x68) = iVar1;
  if (-1 < *(int *)(param_1 + 0x60)) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(undefined4 *)(param_1 + 0x58) = 0;
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  FUN_100e3fc0();
  FUN_100e2900();
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0x40)) {
    if (*(int *)(param_1 + 0x38) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x38));
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0x40)) {
    if (*(int *)(param_1 + 0x38) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x38));
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (-1 < *(int *)(param_1 + 0x24)) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(int *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x2c) = iVar1;
  if (-1 < *(int *)(param_1 + 0x24)) {
    if (iVar1 != 0) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(iVar1);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}



void FUN_100e49a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char local_11;
  int local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  local_c = FUN_10180560(DAT_104f31c8,param_2,param_3);
  if ((local_c != 0) && (iVar1 = FUN_102c7970("TextureData",0), iVar1 != 0)) {
    iVar1 = FUN_10001b40();
    while (iVar1 != 0) {
      iVar1 = FUN_10001310(0xac);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_100e1bb0();
      }
      uVar2 = FUN_102c6cb0(0x40);
      FUN_102c53f0(iVar1,uVar2);
      iVar3 = FUN_102c87e0(&DAT_103ac448,0);
      if (iVar3 == 0) {
        uVar6 = 0x40;
        *(undefined1 *)(iVar1 + 0x80) = 0;
        uVar2 = FUN_102c87e0(&DAT_1039e7a8,&DAT_10372001);
        FUN_102c53f0(iVar1 + 0x40,uVar2,uVar6);
        uVar2 = FUN_102c7ae0(&DAT_103ac438,0);
        *(undefined4 *)(iVar1 + 0x9c) = uVar2;
        uVar2 = FUN_102c7ae0(&DAT_103ac434,0);
        *(undefined4 *)(iVar1 + 0xa4) = uVar2;
        iVar3 = FUN_102c7ae0("width",0);
        *(int *)(iVar1 + 0xa0) = iVar3 + *(int *)(iVar1 + 0x9c);
        iVar3 = FUN_102c7ae0("height",0);
        *(int *)(iVar1 + 0xa8) = iVar3 + *(int *)(iVar1 + 0xa4);
      }
      else {
        *(undefined1 *)(iVar1 + 0x80) = 1;
        puVar4 = (undefined1 *)FUN_102c87e0("character",&DAT_10372001);
        uVar6 = 0x40;
        *(undefined1 *)(iVar1 + 0x82) = *puVar4;
        uVar2 = FUN_102c87e0(&DAT_103ac448,&DAT_10372001);
        FUN_102c53f0(iVar1 + 0x40,uVar2,uVar6);
      }
      local_8 = FUN_10003590(iVar1);
      local_4 = iVar1;
      FUN_100e2220(&local_8,&local_10,&local_11);
      iVar1 = FUN_101597c0();
      puVar5 = (undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 0x18);
      puVar5[2] = local_10;
      puVar5[1] = 0xffffffff;
      *puVar5 = 0xffffffff;
      puVar5[3] = 0;
      if (local_10 == -1) {
        *(int *)(param_1 + 0x10) = iVar1;
      }
      else if (local_11 == '\0') {
        *(int *)(*(int *)(param_1 + 4) + 4 + local_10 * 0x18) = iVar1;
      }
      else {
        *(int *)(*(int *)(param_1 + 4) + local_10 * 0x18) = iVar1;
      }
      FUN_100e2d80(iVar1);
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      puVar5 = (undefined4 *)(iVar1 * 0x18 + 0x10 + *(int *)(param_1 + 4));
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = local_8;
        puVar5[1] = local_4;
      }
      iVar1 = FUN_10275ad0();
    }
  }
  FUN_102c8290();
  return;
}



int __thiscall FUN_100e4bc0(int param_1,int param_2)

{
  int iVar1;
  undefined1 *local_208;
  int local_204;
  undefined1 local_200 [512];
  
  if (*(char *)(param_2 + 0x80) == '\0') {
    FUN_102c5470(local_200,0x200,"%s_%i_%i_%i_%i",param_2 + 0x40,*(undefined4 *)(param_2 + 0x9c),
                 *(undefined4 *)(param_2 + 0xa4),*(undefined4 *)(param_2 + 0xa0),
                 *(undefined4 *)(param_2 + 0xa8));
  }
  else {
    FUN_102c5470(local_200,0x200,"%s_c%i",param_2 + 0x40,(int)*(char *)(param_2 + 0x82));
  }
  local_208 = local_200;
  iVar1 = FUN_100e2810(&local_208);
  if ((iVar1 == -1) || (iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar1 * 0x18), iVar1 == 0))
  {
    iVar1 = FUN_102cda60();
    if (iVar1 != 0) {
      FUN_100e1bb0();
    }
    FUN_100e1c30(param_2);
    FUN_100e1a50(iVar1);
    local_208 = (undefined1 *)FUN_10003590(local_200);
    local_204 = iVar1;
    iVar1 = FUN_100e4560(&local_208);
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar1 * 0x18);
  }
  return iVar1;
}



int __thiscall FUN_100e4cd0(int param_1,int param_2)

{
  int iVar1;
  int local_8;
  int local_4;
  
  if (param_2 != 0) {
    local_8 = param_2;
    iVar1 = FUN_100e2810(&local_8);
    if ((iVar1 != -1) && (iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar1 * 0x18), iVar1 != 0)
       ) {
      return iVar1;
    }
  }
  iVar1 = FUN_102cda60();
  if (iVar1 != 0) {
    FUN_100e1bb0();
  }
  FUN_100e1c30(param_2);
  FUN_100e1a50(iVar1);
  local_8 = FUN_10003590(param_2);
  local_4 = iVar1;
  iVar1 = FUN_100e4560(&local_8);
  return *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar1 * 0x18);
}



// WARNING: Removing unreachable block (ram,0x100e5111)

void __fastcall FUN_100e4d60(char *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  char *unaff_EBP;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_3a [2];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  undefined1 *local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*param_1 != '\0') {
    local_14 = 0xffffffff;
    local_c = 0xffffffff;
    local_8 = 0xffffffff;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_10 = 0;
    local_4 = 0;
    local_24 = &LAB_100035f0;
    FUN_100e49a0(&local_24,"scripts/hud_textures",0);
    FUN_100e49a0(&local_24,"scripts/mod_textures",0);
    if (0 < local_10) {
      piVar5 = (int *)(local_20 + 0x14);
      iStack_38 = local_10;
      do {
        iVar8 = *piVar5;
        if (((iVar8 != 0) && (aiStack_2c[0] = iVar8, iVar2 = FUN_100e2810(aiStack_2c), iVar2 != -1))
           && (iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x14 + iVar2 * 0x18), iVar2 != 0)) {
          FUN_102c53f0(iVar2 + 0x40,iVar8 + 0x40,0x40);
          if (*(char *)(iVar2 + 0x80) == '\0') {
            *(undefined4 *)(iVar2 + 0x9c) = *(undefined4 *)(iVar8 + 0x9c);
            *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)(iVar8 + 0xa0);
            *(undefined4 *)(iVar2 + 0xa4) = *(undefined4 *)(iVar8 + 0xa4);
            *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(iVar8 + 0xa8);
            (**(code **)(*DAT_105831a8 + 0x78))(*(undefined4 *)(iVar2 + 0x88),iVar2 + 0x40,0,0);
            (**(code **)(*DAT_105831a8 + 0x84))
                      (*(undefined4 *)(iVar2 + 0x88),auStack_3a + -10,auStack_3a + -6);
            *(float *)(iVar2 + 0x8c) = ((float)*(int *)(iVar2 + 0x9c) + 0.5) / (float)iStack_34;
            *(float *)(iVar2 + 0x90) = ((float)*(int *)(iVar2 + 0xa4) + 0.5) / (float)iStack_30;
            *(float *)(iVar2 + 0x94) = ((float)*(int *)(iVar2 + 0xa0) - 0.5) / (float)iStack_34;
            *(float *)(iVar2 + 0x98) = ((float)*(int *)(iVar2 + 0xa8) - 0.5) / (float)iStack_30;
          }
        }
        piVar5 = piVar5 + 6;
        iStack_38 = iStack_38 + -1;
      } while (iStack_38 != 0);
      if (0 < local_10) {
        puVar7 = (undefined4 *)(local_20 + 0x14);
        iVar8 = local_10;
        do {
          FUN_100012f0(*puVar7);
          puVar7 = puVar7 + 6;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
    for (iVar8 = FUN_100e2990(); iVar8 != -1; iVar8 = FUN_100e2a30(iVar8)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(local_20 + 0x10 + iVar8 * 0x18));
    }
    FUN_100e2900();
    uVar3 = (**(code **)(*DAT_105831b8 + 0x14))("ClientScheme");
    iVar8 = FUN_100e2990();
    pcVar6 = param_1;
    for (; ((-1 < iVar8 && (iVar8 < *(int *)(param_1 + 0xc))) && (iVar8 <= *(int *)(param_1 + 0x20))
           ); iVar8 = FUN_100e2a30(iVar8)) {
      if ((DAT_105108f8 & 1) == 0) {
        DAT_105108f8 = DAT_105108f8 | 1;
        DAT_105108e8 = 0xffffffff;
        DAT_105108ec = 0xffffffff;
        DAT_105108f0 = 0xffffffff;
        DAT_105108f4 = 1;
      }
      if (iVar8 == -1) {
        piVar5 = &DAT_105108e8;
      }
      else {
        piVar5 = (int *)(*(int *)(param_1 + 8) + iVar8 * 0x18);
      }
      if (*piVar5 == iVar8) break;
      iVar2 = *(int *)(*(int *)(pcVar6 + 8) + 0x14 + iVar8 * 0x18);
      if ((iVar2 != 0) && (*(char *)(iVar2 + 0x80) != '\0')) {
        piVar5 = (int *)(**(code **)(*DAT_105831b8 + 0x20))(uVar3);
        uVar4 = (**(code **)(*piVar5 + 0xc))(iVar2 + 0x40,1);
        *(undefined4 *)(iVar2 + 0x84) = uVar4;
        *(undefined4 *)(iVar2 + 0xa4) = 0;
        *(undefined4 *)(iVar2 + 0x9c) = 0;
        uVar4 = (**(code **)(*DAT_105831a8 + 0x11c))(uVar4,(int)*(char *)(iVar2 + 0x82));
        *(undefined4 *)(iVar2 + 0xa0) = uVar4;
        uVar4 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(iVar2 + 0x84));
        *(undefined4 *)(iVar2 + 0xa8) = uVar4;
        pcVar6 = unaff_EBP;
      }
    }
    iVar8 = FUN_100e2990();
    puVar1 = local_24;
    for (; iVar8 != -1; iVar8 = FUN_100e2a30(iVar8)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))
                (*(undefined4 *)(puVar1 + iVar8 * 0x18 + 0x10));
    }
    FUN_100e2900();
    FUN_100e2900();
    if ((-1 < local_1c) && (local_24 != (undefined1 *)0x0)) {
      (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_24);
    }
  }
  return;
}



// WARNING: Removing unreachable block (ram,0x100e525b)

void __fastcall FUN_100e5130(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*param_1 != '\0') {
    return;
  }
  local_14 = 0xffffffff;
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  *param_1 = '\x01';
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_10 = 0;
  local_4 = 0;
  local_24 = &LAB_100035f0;
  FUN_100e49a0(&local_24,"scripts/hud_textures",0);
  FUN_100e49a0(&local_24,"scripts/mod_textures",0);
  iVar4 = local_10;
  if (0 < local_10) {
    puVar3 = (undefined4 *)(local_20 + 0x14);
    iVar1 = local_10;
    do {
      FUN_100e4cd0(*puVar3);
      iVar2 = local_20;
      puVar3 = puVar3 + 6;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    if (0 < iVar4) {
      puVar3 = (undefined4 *)(local_20 + 0x14);
      do {
        FUN_100012f0(*puVar3);
        puVar3 = puVar3 + 6;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      goto LAB_100e51e0;
    }
  }
  iVar2 = local_20;
LAB_100e51e0:
  for (iVar4 = FUN_100e2990(); iVar4 != -1; iVar4 = FUN_100e2a30(iVar4)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(*(undefined4 *)(iVar2 + 0x10 + iVar4 * 0x18));
  }
  FUN_100e2900();
  FUN_100e3fc0();
  FUN_100e2900();
  if ((-1 < local_18) && (local_20 != 0)) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(local_20);
  }
  return;
}



void __fastcall FUN_100e5270(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 uVar11;
  
  FUN_100e1800();
  iVar2 = (**(code **)(*DAT_105831b8 + 0x14))("ClientScheme");
  piVar3 = (int *)(**(code **)(*DAT_105831b8 + 0x20))(iVar2);
  uVar11 = 1;
  pcVar10 = "CenterPrintText";
  DAT_105106f4 = (**(code **)(*piVar3 + 0xc))("CenterPrintText",1);
  FUN_100f19a0();
  FUN_100f92e0();
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x1c) + iVar8 * 4) + 0xc))();
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x28));
  }
  iVar8 = FUN_102c7000(0x20);
  if ((iVar8 != 0) && (iVar2 = FUN_102c7020("layout"), iVar2 != 0)) {
    if (DAT_104f31c8 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = DAT_104f31c8 + 4;
    }
    cVar1 = FUN_102c7070(iVar8,"scripts/HudLayout.res",0);
    if (cVar1 != '\0') {
      iVar8 = *(int *)(param_1 + 0x28);
      iVar7 = 0;
      if (0 < iVar8) {
        do {
          piVar3 = *(int **)(*(int *)(param_1 + 0x1c) + iVar7 * 4);
          piVar4 = (int *)___RTDynamicCast(piVar3,0,&CHudElement::RTTI_Type_Descriptor,
                                           &vgui::Panel::RTTI_Type_Descriptor,0);
          if (piVar4 == (int *)0x0) {
            uVar5 = (**(code **)(*piVar3 + 0x28))();
            Msg("Non-vgui hud element %s\n",uVar5);
          }
          else {
            uVar9 = 0;
            uVar5 = (**(code **)(*piVar4 + 0x48))(0);
            iVar6 = FUN_102c7970(uVar5,uVar9);
            if (iVar6 == 0) {
              uVar5 = (**(code **)(*piVar4 + 0x48))();
              uVar5 = (**(code **)(*piVar3 + 0x28))(uVar5);
              Msg("Hud element \'%s\' doesn\'t have an entry \'%s\' in scripts/HudLayout.res\n",
                  uVar5);
            }
            if ((*(char *)((int)piVar3 + 0x1d) == '\0') &&
               (iVar6 = (**(code **)(*piVar4 + 0x90))(), iVar6 == 0)) {
              uVar5 = (**(code **)(*piVar4 + 0x48))();
              uVar5 = (**(code **)(*piVar3 + 0x28))(uVar5);
              DevMsg("Hud element \'%s\'/\'%s\' doesn\'t have a parent\n",uVar5);
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar8);
      }
    }
    FUN_102c8290();
  }
  iVar2 = (**(code **)(*DAT_104f319c + 0x1f0))(pcVar10,uVar11,iVar2);
  if (iVar2 == 0) {
    FUN_100e5130();
    return;
  }
  return;
}



undefined4 __fastcall FUN_100e54a0(int param_1)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x11c) != 0) {
    cVar1 = FUN_100e45c0();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



void __thiscall FUN_100e54c0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_28;
  int iStack_24;
  char *pcStack_20;
  undefined4 uStack_1c;
  char *pcStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  pcStack_18 = (char *)0x100e54d0;
  FUN_102db850();
  uStack_14 = (int *)0x1;
  pcStack_18 = "DebugFixed";
  uStack_1c = 0x100e54e0;
  iVar1 = (**(code **)(*param_2 + 0xc))();
  param_1[0x34] = iVar1;
  uStack_1c = 1;
  pcStack_20 = "DebugFixedSmall";
  iStack_24 = 0x100e54f6;
  iVar1 = (**(code **)(*param_2 + 0xc))();
  param_1[0x36] = iVar1;
  iVar1 = *param_2;
  iStack_24 = (int)register0x00000010 + -0xc;
  uStack_28 = 0x100e550f;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe4))();
  uStack_28 = *puVar2;
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x14))(&pcStack_18,"DebugLabel");
  *(undefined4 *)((int)param_1 + 0xdd) = *puVar2;
  iVar1 = *param_2;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe4))(&uStack_1c);
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x14))(&uStack_28,"DebugText",*puVar2);
  *(undefined4 *)((int)param_1 + 0xe2) = *puVar2;
  (**(code **)(*param_1 + 0x108))(0);
  return;
}



void __thiscall FUN_100e5570(int param_1,int *param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_retaddr;
  undefined4 uStack_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined *puStack_42c;
  undefined1 *puStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined4 uStack_418;
  undefined1 auStack_402 [998];
  undefined4 uStack_1c;
  undefined4 *puStack_8;
  
  uStack_418 = *(undefined4 *)(param_1 + 0x10c);
  uStack_41c = 0x100e5590;
  (**(code **)(*DAT_105831a8 + 0x44))();
  uStack_41c = *param_2;
  uStack_420 = *unaff_retaddr;
  uStack_424 = 0x100e55b2;
  (**(code **)(*DAT_105831a8 + 0x50))();
  uStack_424 = 0x400;
  puStack_428 = auStack_402 + -10;
  puStack_42c = &DAT_103ac680;
  uStack_430 = 0x100e55ce;
  (**(code **)(*DAT_105831b4 + 0xc))();
  if (puStack_8 == (undefined4 *)0x0) {
    uStack_41c = 0;
    uStack_430 = 0;
    uStack_434 = 0x100e5609;
    (**(code **)(*DAT_105831a8 + 0x48))();
  }
  else {
    uStack_430 = *puStack_8;
    uStack_434 = 0x100e55eb;
    (**(code **)(*DAT_105831a8 + 0x48))();
  }
  psVar2 = (short *)&uStack_41c;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  uStack_438 = (int)psVar2 - ((int)&uStack_41c + 2) >> 1;
  uStack_434 = 0;
  (**(code **)(*DAT_105831a8 + 0x58))(&uStack_41c);
  (**(code **)(*DAT_105831b4 + 0xc))(uStack_1c,&puStack_428,0x400);
  (**(code **)(*DAT_105831a8 + 0x48))(*(undefined4 *)(param_1 + 0x116));
  psVar2 = (short *)&uStack_438;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  (**(code **)(*DAT_105831a8 + 0x58))(&uStack_438,(int)psVar2 - ((int)&uStack_438 + 2) >> 1,0);
  iVar3 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x10c));
  *param_2 = *param_2 + iVar3;
  iVar4 = FUN_1009e570();
  if (iVar4 <= *param_2 + iVar3) {
    *param_2 = 0x32;
    FUN_1009e590();
    uVar5 = FUN_10323720();
    *unaff_retaddr = uVar5;
  }
  return;
}



void __thiscall FUN_100e5700(int param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  int unaff_ESI;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *unaff_retaddr;
  uint uStack_31c;
  undefined1 uStack_318;
  undefined1 uStack_317;
  undefined1 uStack_316;
  undefined1 uStack_315;
  int local_314;
  int iStack_310;
  uint *puStack_30c;
  int iStack_308;
  undefined1 auStack_304 [4];
  undefined1 auStack_300 [256];
  undefined1 auStack_200 [508];
  int *piStack_4;
  
  local_314 = param_1;
  if (param_5 != (int *)0x0) {
    do {
      iVar4 = local_314;
      (**(code **)(*DAT_105831a8 + 0x44))(*(undefined4 *)(local_314 + 0x104));
      (**(code **)(*DAT_105831a8 + 0x48))(*(undefined4 *)(iVar4 + 0x111));
      piVar7 = piStack_4;
      (**(code **)(*DAT_105831a8 + 0x50))(*piStack_4,*unaff_retaddr);
      pcVar2 = "";
      if ((code *)param_5[6] != (code *)0x0) {
        pcVar2 = (char *)(*(code *)param_5[6])();
      }
      cVar1 = *pcVar2;
      uVar3 = CONCAT31((int3)((uint)pcVar2 >> 8),cVar1);
      while (cVar1 != '\0') {
        uVar3 = (**(code **)(*DAT_105831a8 + 0x5c))
                          (CONCAT22((short)((uint)uVar3 >> 0x10),(short)(char)uVar3),0);
        cVar1 = pcVar2[1];
        uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),cVar1);
        pcVar2 = pcVar2 + 1;
      }
      iVar4 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(unaff_ESI + 0x104));
      *param_3 = *param_3 + iVar4 + 1;
      *piVar7 = *piVar7 + 10;
      if (0 < param_5[3]) {
        iStack_310 = 0;
        iStack_308 = param_5[3];
        do {
          puVar6 = (undefined4 *)(*param_5 + iStack_310);
          uStack_31c = 0;
          puStack_30c = (uint *)0x0;
          iVar4 = FUN_102c7000(0x20);
          if (iVar4 == 0) {
            uVar3 = 0;
          }
          else {
            uVar3 = FUN_102c7020(*puVar6);
          }
          cVar1 = (**(code **)(*param_4 + 0x2c))(uVar3);
          if (cVar1 == '\0') {
            FUN_102c53f0(auStack_300,&DAT_10382d6c,0x100);
          }
          else {
            iVar4 = FUN_102c7970(*puVar6,0);
            piVar7 = param_2;
            if ((iVar4 == 0) || (iVar4 = FUN_102c8270(0), iVar4 != 6)) {
              uVar3 = FUN_102c87e0(0,&DAT_10372001);
              FUN_102c5470(auStack_300,0x100,&DAT_10381128,uVar3);
            }
            else {
              uStack_318 = 0;
              uStack_317 = 0;
              uStack_316 = 0;
              uStack_315 = 0;
              puVar5 = (uint *)FUN_102c7cf0(auStack_304,0,&uStack_318);
              uStack_31c = *puVar5;
              FUN_102c5470(auStack_300,0x100,"%i, %i, %i, %i",uStack_31c & 0xff,
                           uStack_31c >> 8 & 0xff,uStack_31c >> 0x10 & 0xff,uStack_31c >> 0x18);
              puStack_30c = &uStack_31c;
            }
          }
          FUN_102c5470(auStack_200,0x200,"%-30s %-20s (%s)",*puVar6,puVar6[2],auStack_300);
          FUN_102c8290();
          FUN_100e5570(piVar7,param_3,auStack_200,puStack_30c);
          iStack_310 = iStack_310 + 0x18;
          iStack_308 = iStack_308 + -1;
        } while (iStack_308 != 0);
      }
      *piVar7 = *piVar7 + -10;
      param_5 = (int *)param_5[5];
    } while (param_5 != (int *)0x0);
  }
  return;
}



void __fastcall FUN_100e59a0(int param_1)

{
  int *piVar1;
  int iVar2;
  int aiStack_118 [3];
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [256];
  
  piVar1 = *(int **)(param_1 + 0xe8);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x70))();
    if (iVar2 != 0) {
      aiStack_118[0] = 0xf;
      aiStack_118[1] = 0x32;
      FUN_100e5700(aiStack_118,aiStack_118 + 1,piVar1,iVar2);
      aiStack_118[0] = aiStack_118[0] + 10;
      FUN_102d0180(aiStack_118 + 2,&uStack_10c,&uStack_108,&uStack_104);
      FUN_102c5470(auStack_100,0x100,"%-30s %-20s (%i %i)","Position",&DAT_103ac6d8,aiStack_118[2],
                   uStack_10c);
      FUN_100e5570(aiStack_118,aiStack_118 + 1,auStack_100,0);
      FUN_102c5470(auStack_100,0x100,"%-30s %-20s (%i %i)",&DAT_103ac6a8,&DAT_103ac6b0,uStack_108,
                   uStack_104);
      FUN_100e5570(aiStack_118,aiStack_118 + 1,auStack_100,0);
    }
  }
  return;
}



void FUN_100e5cf0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_105108ff == '\0') {
    DAT_105108ff = '\x01';
    iVar1 = FUN_102e28e0("CHudAnimationInfo");
    local_18 = "LabelFont";
    local_14 = "m_LabelFont";
    local_10 = "vgui::HFont";
    local_c = "DebugFixed";
    local_4 = &LAB_101cd770;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100e5d50(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10510900 == '\0') {
    DAT_10510900 = '\x01';
    iVar1 = FUN_102e28e0("CHudAnimationInfo");
    local_18 = "ItemFont";
    local_14 = "m_ItemFont";
    local_10 = "vgui::HFont";
    local_c = "DebugFixedSmall";
    local_4 = &LAB_10207e40;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100e5db0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10510901 == '\0') {
    DAT_10510901 = '\x01';
    iVar1 = FUN_102e28e0("CHudAnimationInfo");
    local_18 = "LabelColor";
    local_14 = "m_LabelColor";
    local_10 = "Color";
    local_c = "DebugLabel";
    local_4 = &LAB_100e5460;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100e5e10(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10510902 == '\0') {
    DAT_10510902 = '\x01';
    iVar1 = FUN_102e28e0("CHudAnimationInfo");
    local_18 = "ItemColor";
    local_14 = "m_ItemColor";
    local_10 = "Color";
    local_c = "DebugText";
    local_4 = &LAB_100e5480;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



undefined4 * __thiscall FUN_100e5e70(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_100e26a0(param_2);
  FUN_102dd810(0,"HudAnimationInfo");
  *param_1 = CHudAnimationInfo::vftable;
  param_1[0xd] = CHudAnimationInfo::vftable;
  if (DAT_105108fc == '\0') {
    DAT_105108fc = '\x01';
    iVar1 = FUN_102dc8c0("CHudAnimationInfo");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100e5450;
    uVar2 = FUN_102dc8c0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_105108fd == '\0') {
    DAT_105108fd = '\x01';
    iVar1 = FUN_102e28e0("CHudAnimationInfo");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100e5450;
    uVar2 = FUN_102e28e0("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_105108fe == '\0') {
    DAT_105108fe = '\x01';
    iVar1 = FUN_102dc900("CHudAnimationInfo");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100e5450;
    uVar2 = FUN_102dc900("vgui::Panel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_100e5cf0();
  FUN_100e5d50();
  FUN_100e5db0();
  *(undefined4 *)((int)param_1 + 0x111) = 0;
  FUN_100e5e10();
  *(undefined4 *)((int)param_1 + 0x116) = 0;
  piVar3 = (int *)FUN_101c1910();
  uVar2 = (**(code **)(*piVar3 + 0x20))();
  FUN_102d0440(uVar2);
  FUN_100e1700(1);
  param_1[0x47] = 0;
  FUN_102d04a0(100);
  return param_1;
}



void FUN_100e5f90(void)

{
  FUN_100e6010();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e5fa0(void)

{
  if ((_DAT_10510908 & 1) == 0) {
    _DAT_10510908 = _DAT_10510908 | 1;
    DAT_10510904 = FUN_102dc8c0("CHudAnimationInfo");
    return DAT_10510904;
  }
  return DAT_10510904;
}



void FUN_100e5fd0(void)

{
  FUN_102e28e0("CHudAnimationInfo");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e5fe0(void)

{
  if ((_DAT_10510910 & 1) == 0) {
    _DAT_10510910 = _DAT_10510910 | 1;
    DAT_1051090c = FUN_102dc900("CHudAnimationInfo");
    return DAT_1051090c;
  }
  return DAT_1051090c;
}



undefined4 __thiscall FUN_100e6010(undefined4 param_1,byte param_2)

{
  FUN_102da780();
  FUN_100e32c0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



void __thiscall FUN_100e60e0(int *param_1,undefined4 param_2)

{
  FUN_102ee330(param_2);
  (**(code **)(*param_1 + 0x104))(0);
  return;
}



void __fastcall FUN_100e6110(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x90))
                    (0,&vgui::Panel::RTTI_Type_Descriptor,&CBaseHudChat::RTTI_Type_Descriptor,0);
  ___RTDynamicCast(uVar1);
  return;
}



void FUN_100e6140(short *param_1)

{
  short sVar1;
  longlong lVar2;
  short *psVar3;
  int iVar4;
  
  psVar3 = param_1;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  lVar2 = (ulonglong)(((int)psVar3 - (int)(param_1 + 1) >> 1) + 1) * 2;
  iVar4 = FUN_10001310(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  iVar4 = iVar4 - (int)param_1;
  do {
    sVar1 = *param_1;
    *(short *)(iVar4 + (int)param_1) = sVar1;
    param_1 = param_1 + 1;
  } while (sVar1 != 0);
  return;
}



void FUN_100e61a0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = *param_1;
  pcVar2 = param_1;
  while (cVar1 != '\0') {
    cVar1 = *param_1;
    if ((cVar1 < '\x01') || ('\a' < cVar1)) {
      *pcVar2 = cVar1;
      pcVar2 = pcVar2 + 1;
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  *pcVar2 = '\0';
  return;
}



void FUN_100e61d0(short *param_1)

{
  short sVar1;
  
  sVar1 = *param_1;
  while (sVar1 != 0) {
    if (*param_1 == 0xd) {
      *param_1 = 10;
    }
    param_1 = param_1 + 1;
    sVar1 = *param_1;
  }
  return;
}



wchar_t * FUN_100e6200(wchar_t *param_1,uint param_2,char param_3,undefined4 param_4,int param_5)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  int iVar3;
  undefined1 local_800 [2];
  undefined1 auStack_7fe [2046];
  
  local_800[0] = 0;
  FUN_102c9480(local_800,0x800,0);
  if (param_5 != 0) {
    FUN_102c53f0(param_5,local_800);
  }
  pwVar2 = (wchar_t *)(**(code **)(*DAT_105831b4 + 8))(local_800);
  if (pwVar2 == (wchar_t *)0x0) {
    (**(code **)(*DAT_105831b4 + 0xc))(local_800 + -4,param_1,param_2);
  }
  else {
    _wcsncpy(param_1,pwVar2,param_2 >> 1);
    param_1[(param_2 >> 1) - 1] = L'\0';
  }
  if (param_3 != '\0') {
    pwVar2 = param_1;
    do {
      wVar1 = *pwVar2;
      pwVar2 = pwVar2 + 1;
    } while (wVar1 != L'\0');
    iVar3 = ((int)pwVar2 - (int)(param_1 + 1) >> 1) + -1;
    if ((-1 < iVar3) && ((param_1[iVar3] == L'\n' || (param_1[iVar3] == L'\r')))) {
      param_1[iVar3] = L'\0';
    }
  }
  return param_1;
}



ushort * FUN_100e62f0(undefined4 param_1,ushort *param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined1 local_800 [2048];
  
  local_800[0] = 0;
  FUN_102c9480(local_800,0x800,0,0);
  (**(code **)(*DAT_105831b4 + 0xc))(local_800,param_2,param_3);
  puVar2 = param_2;
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
  } while (uVar1 != 0);
  iVar3 = ((int)puVar2 - (int)(param_2 + 1) >> 1) + -1;
  puVar2 = param_2;
  if ((-1 < iVar3) && ((param_2[iVar3] == 10 || (param_2[iVar3] == 0xd)))) {
    param_2[iVar3] = 0;
  }
  for (; (puVar2 != (ushort *)0x0 && (*puVar2 != 0)); puVar2 = puVar2 + 1) {
    if (*puVar2 < 8) {
      *puVar2 = 1;
    }
  }
  return param_2;
}



undefined4 * __thiscall FUN_100e63a0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + 0x34;
  }
  FUN_102dd810(iVar1,param_3);
  *param_1 = CBaseHudChatInputLine::vftable;
  FUN_102d1c60(0);
  iVar1 = FUN_10001310(0x11c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_102e56e0(param_1,"ChatInputPrompt",L"Enter text:");
  }
  param_1[0x33] = uVar2;
  piVar3 = (int *)FUN_10001310(0x3b4);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_102f1640(param_1,"ChatInput");
    *piVar3 = (int)CBaseHudChatEntry::vftable;
    FUN_100a4870(1);
    FUN_102edc50(1);
    FUN_102ee220(1);
    piVar3[0xec] = param_2;
  }
  param_1[0x34] = piVar3;
  (**(code **)(*piVar3 + 0x3bc))(0x7f);
  return param_1;
}



void __fastcall FUN_100e6480(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x100e648a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)**(undefined4 **)(param_1 + 0xd0))();
  return;
}



void __thiscall FUN_100e6490(int param_1,short *param_2)

{
  short *psVar1;
  short sVar2;
  
  (**(code **)(**(int **)(param_1 + 0xd0) + 0x304))(param_2);
  if (param_2 != (short *)0x0) {
    psVar1 = param_2 + 1;
    do {
      sVar2 = *param_2;
      param_2 = param_2 + 1;
    } while (sVar2 != 0);
    if ((int)param_2 - (int)psVar1 >> 1 != 0) {
      (**(code **)(**(int **)(param_1 + 0xd0) + 0x334))();
    }
  }
  return;
}



void __fastcall FUN_100e64e0(int param_1)

{
                    // WARNING: Could not recover jumptable at 0x100e64ee. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0xd0) + 0x308))();
  return;
}



void __fastcall FUN_100e64f0(int param_1)

{
  int unaff_ESI;
  undefined1 *puVar1;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_10245e20();
  FUN_102d0100(local_8,&local_10);
  puVar1 = local_4;
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x310))(local_c,puVar1);
  FUN_102d0130(0,0,unaff_ESI,puVar1);
  FUN_102d0130(unaff_ESI + 2,0,(local_10 - unaff_ESI) + -2,puVar1);
  return;
}



void FUN_100e6570(int *param_1)

{
  undefined4 uVar1;
  
  FUN_102f54d0(param_1);
  uVar1 = (**(code **)(*param_1 + 0xc))("ChatFont",0);
  FUN_102f59d0(uVar1);
  FUN_102d04d0(0xff);
  return;
}



void __fastcall FUN_100e65b0(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 1;
  (**(code **)(*DAT_104f31e8 + 0xc))(param_1,"hltv_chat",0);
  return;
}



int FUN_100e65d0(char *param_1)

{
  int iVar1;
  
  iVar1 = __stricmp(param_1,"#HL_Name_Change");
  return (-(uint)(iVar1 != 0) & 0xfffffffe) + 2;
}



void FUN_100e65f0(void)

{
                    // WARNING: Could not recover jumptable at 0x100e6605. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(DAT_104ecbc0 + 0x4c8) + 0x20))();
  return;
}



undefined4 __fastcall FUN_100e6610(int param_1)

{
  return *(undefined4 *)(param_1 + 0x144);
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void FUN_100e6620(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined1 local_100c [4100];
  undefined1 *local_8;
  
  local_8 = &param_4;
  FUN_102c54c0(local_100c,0x1000,param_3,local_8);
  local_8 = (undefined1 *)0x0;
  (**(code **)(*param_1 + 0x58))(param_1,0,param_2,&DAT_10381128,local_100c);
  return;
}



void __thiscall FUN_100e6680(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x15c) = param_2;
  FUN_102c6690();
  return;
}



void FUN_100e66a0(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    *param_1 = DAT_104af370;
    return;
  }
  if (DAT_104ecbc0 == 0) {
    *param_1 = DAT_104af378;
    return;
  }
  *param_1 = DAT_104af37c;
  return;
}



undefined4 __fastcall FUN_100e66e0(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0x13c) + 0xd0);
}



void __thiscall FUN_100e66f0(int *param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  bool bVar6;
  
  pcVar2 = (char *)(**(code **)(*param_2 + 4))();
  iVar4 = 10;
  bVar6 = true;
  pcVar5 = "hltv_chat";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar6 = *pcVar5 == *pcVar2;
    pcVar5 = pcVar5 + 1;
    pcVar2 = pcVar2 + 1;
  } while (bVar6);
  if (bVar6) {
    iVar4 = FUN_100579a0();
    if (iVar4 != 0) {
      iVar1 = *param_1;
      uVar3 = (**(code **)(*param_2 + 0x20))(&DAT_103ac2e0,&DAT_10372001);
      uVar3 = (**(code **)(*(int *)(iVar4 + 8) + 0x24))(0,"(SourceTV) %s",uVar3);
      (**(code **)(iVar1 + 0x58))(param_1,uVar3);
    }
  }
  return;
}



int FUN_100e6760(int param_1,undefined4 param_2,undefined1 param_3)

{
  FUN_102c54c0(param_1,0x1f,param_2,&param_3);
  *(undefined1 *)(param_1 + 0x1f) = 0;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e67a0(void)

{
  if ((_DAT_10510948 & 1) == 0) {
    _DAT_10510948 = _DAT_10510948 | 1;
    DAT_10510944 = FUN_102dc8c0("Panel");
    return DAT_10510944;
  }
  return DAT_10510944;
}



void FUN_100e67d0(void)

{
  FUN_102e28e0("Panel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e67e0(void)

{
  if ((_DAT_10510950 & 1) == 0) {
    _DAT_10510950 = _DAT_10510950 | 1;
    DAT_1051094c = FUN_102dc900("Panel");
    return DAT_1051094c;
  }
  return DAT_1051094c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e6810(void)

{
  if ((_DAT_10510958 & 1) == 0) {
    _DAT_10510958 = _DAT_10510958 | 1;
    DAT_10510954 = FUN_102dc8c0("TextEntry");
    return DAT_10510954;
  }
  return DAT_10510954;
}



void FUN_100e6840(void)

{
  FUN_102e28e0("TextEntry");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e6850(void)

{
  if ((_DAT_10510960 & 1) == 0) {
    _DAT_10510960 = _DAT_10510960 | 1;
    DAT_1051095c = FUN_102dc900("TextEntry");
    return DAT_1051095c;
  }
  return DAT_1051095c;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100e6880(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  iVar1 = 0;
  if ((_DAT_105109ec & 0x200) != 0) {
    iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  *(float *)(param_1 + 0x1b0) =
       *(float *)(iVar1 * 0x10 + 0x2c + DAT_105109f4) + *(float *)(param_1 + 0x1d0);
  *(int *)(param_1 + 0x1d4) = DAT_104af364;
  DAT_104af364 = DAT_104af364 + 1;
  return;
}



undefined4 * __thiscall
FUN_100e68e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102fa5c0(param_2,param_3,param_4,0,0);
  *param_1 = CHudChatFilterButton::vftable;
  if (DAT_10510967 == '\0') {
    DAT_10510967 = '\x01';
    iVar1 = FUN_102dc8c0("CHudChatFilterButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100e60a0;
    uVar2 = FUN_102dc8c0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10510968 == '\0') {
    DAT_10510968 = '\x01';
    iVar1 = FUN_102e28e0("CHudChatFilterButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100e60a0;
    uVar2 = FUN_102e28e0("vgui::Button");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10510969 == '\0') {
    DAT_10510969 = '\x01';
    iVar1 = FUN_102dc900("CHudChatFilterButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100e60a0;
    uVar2 = FUN_102dc900("vgui::Button");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return param_1;
}



void __fastcall FUN_100e69b0(int *param_1)

{
                    // WARNING: Could not recover jumptable at 0x100e69b8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x3bc))();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e69c0(void)

{
  if ((_DAT_10510978 & 1) == 0) {
    _DAT_10510978 = _DAT_10510978 | 1;
    DAT_10510974 = FUN_102dc8c0("CHudChatFilterButton");
    return DAT_10510974;
  }
  return DAT_10510974;
}



void FUN_100e69f0(void)

{
  FUN_102e28e0("CHudChatFilterButton");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e6a00(void)

{
  if ((_DAT_10510980 & 1) == 0) {
    _DAT_10510980 = _DAT_10510980 | 1;
    DAT_1051097c = FUN_102dc900("CHudChatFilterButton");
    return DAT_1051097c;
  }
  return DAT_1051097c;
}



undefined4 * __thiscall
FUN_100e6a30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102fb160(param_2,param_3,param_4);
  *param_1 = CHudChatFilterCheckButton::vftable;
  if (DAT_1051096a == '\0') {
    DAT_1051096a = '\x01';
    iVar1 = FUN_102dc8c0("CHudChatFilterCheckButton");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100e60b0;
    uVar2 = FUN_102dc8c0("vgui::CheckButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_1051096b == '\0') {
    DAT_1051096b = '\x01';
    iVar1 = FUN_102e28e0("CHudChatFilterCheckButton");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100e60b0;
    uVar2 = FUN_102e28e0("vgui::CheckButton");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_1051096c == '\0') {
    DAT_1051096c = 1;
    iVar1 = FUN_102dc900("CHudChatFilterCheckButton");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100e60b0;
    uVar2 = FUN_102dc900("vgui::CheckButton");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
    param_1[100] = param_5;
    return param_1;
  }
  param_1[100] = param_5;
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e6b10(void)

{
  if ((_DAT_10510988 & 1) == 0) {
    _DAT_10510988 = _DAT_10510988 | 1;
    DAT_10510984 = FUN_102dc8c0("CHudChatFilterCheckButton");
    return DAT_10510984;
  }
  return DAT_10510984;
}



void FUN_100e6b40(void)

{
  FUN_102e28e0("CHudChatFilterCheckButton");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e6b50(void)

{
  if ((_DAT_10510990 & 1) == 0) {
    _DAT_10510990 = _DAT_10510990 | 1;
    DAT_1051098c = FUN_102dc900("CHudChatFilterCheckButton");
    return DAT_1051098c;
  }
  return DAT_1051098c;
}



undefined4 __thiscall FUN_100e6b80(undefined4 param_1,byte param_2)

{
  FUN_102fac60();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



void __thiscall FUN_100e6ba0(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar2 = (int *)___RTDynamicCast(param_2,0,&vgui::Panel::RTTI_Type_Descriptor,
                                   &CHudChatFilterCheckButton::RTTI_Type_Descriptor,0);
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*param_1 + 0x90))
                      (0,&vgui::Panel::RTTI_Type_Descriptor,&CBaseHudChat::RTTI_Type_Descriptor,0);
    iVar4 = ___RTDynamicCast(uVar3);
    if (iVar4 != 0) {
      cVar1 = (**(code **)(*param_1 + 0x80))();
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*piVar2 + 0x3a8))();
        if (cVar1 != '\0') {
          iVar4 = FUN_100e6110();
          FUN_100e6110(piVar2[100] | *(uint *)(iVar4 + 0x15c));
          FUN_100e6680();
          return;
        }
        iVar4 = FUN_100e6110();
        FUN_100e6110(~piVar2[100] & *(uint *)(iVar4 + 0x15c));
        FUN_100e6680();
      }
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_100e6c70(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  TypeDescriptor *pTVar6;
  TypeDescriptor *pTVar7;
  undefined4 uVar8;
  
  if ((char)param_1 == '\x01') {
    iVar4 = 0;
    iVar1 = FUN_102d0f30();
    if (0 < iVar1) {
      do {
        uVar8 = 0;
        pTVar7 = &CHudChatFilterCheckButton::RTTI_Type_Descriptor;
        pTVar6 = &vgui::Panel::RTTI_Type_Descriptor;
        uVar5 = 0;
        uVar2 = FUN_102d0f50(iVar4);
        piVar3 = (int *)___RTDynamicCast(uVar2,uVar5,pTVar6,pTVar7,uVar8);
        if (piVar3 != (int *)0x0) {
          iVar1 = 0;
          if ((_DAT_10510b54 & 0x200) != 0) {
            iVar1 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          (**(code **)(*piVar3 + 0x3a4))
                    ((piVar3[100] & *(uint *)((iVar1 + 3) * 0x10 + DAT_10510b5c)) != 0);
        }
        iVar4 = iVar4 + 1;
        iVar1 = FUN_102d0f30();
      } while (iVar4 < iVar1);
    }
  }
  FUN_102d0240(param_1);
  return;
}



undefined4 * __thiscall FUN_100e6d20(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102f8010(param_2,"HudChatHistory");
  *param_1 = CHudChatHistory::vftable;
  if (DAT_10510964 == '\0') {
    DAT_10510964 = '\x01';
    iVar1 = FUN_102dc8c0("CHudChatHistory");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100e6090;
    uVar2 = FUN_102dc8c0("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10510965 == '\0') {
    DAT_10510965 = '\x01';
    iVar1 = FUN_102e28e0("CHudChatHistory");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100e6090;
    uVar2 = FUN_102e28e0("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10510966 == '\0') {
    DAT_10510966 = '\x01';
    iVar1 = FUN_102dc900("CHudChatHistory");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100e6090;
    uVar2 = FUN_102dc900("vgui::RichText");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  iVar1 = *DAT_105831b8;
  uVar2 = FUN_101cf2b0("resource/ChatScheme.res","ChatScheme");
  uVar2 = (**(code **)(iVar1 + 0x30))(uVar2);
  FUN_102d0750(uVar2);
  FUN_102f7a90(0xbf800000,0xbf800000);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e6e20(void)

{
  if ((_DAT_10510998 & 1) == 0) {
    _DAT_10510998 = _DAT_10510998 | 1;
    DAT_10510994 = FUN_102dc8c0("CHudChatHistory");
    return DAT_10510994;
  }
  return DAT_10510994;
}



void FUN_100e6e50(void)

{
  FUN_102e28e0("CHudChatHistory");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e6e60(void)

{
  if ((_DAT_105109a0 & 1) == 0) {
    _DAT_105109a0 = _DAT_105109a0 | 1;
    DAT_1051099c = FUN_102dc900("CHudChatHistory");
    return DAT_1051099c;
  }
  return DAT_1051099c;
}



void __fastcall FUN_100e6e90(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(0xd4);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_100e63a0(param_1,"ChatInputLine");
  }
  *(int **)(param_1 + 0x13c) = piVar2;
  (**(code **)(*piVar2 + 0x7c))(0);
  if (*(int *)(param_1 + 0x148) != 0) {
    FUN_102f5840(0x319c);
    (**(code **)(**(int **)(param_1 + 0x148) + 0x7c))(1);
  }
  return;
}



void __thiscall FUN_100e6ef0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_120 [32];
  undefined1 local_100 [256];
  
  iVar3 = *(int *)(param_2 + 0x14);
  if (iVar3 < 8) {
    uVar6 = *(uint *)(param_2 + 0x10);
    iVar3 = 8 - iVar3;
    puVar1 = *(undefined4 **)(param_2 + 0x18);
    if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_100e6fa8:
      *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        goto LAB_100e6fa8;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar5 = *(uint *)(&DAT_10464380 + iVar3 * 4);
      uVar4 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar3;
      uVar6 = uVar6 | (uVar5 & *(uint *)(param_2 + 0x10)) << ((byte)uVar4 & 0x1f);
      uVar5 = *(uint *)(param_2 + 0x10) >> ((byte)iVar3 & 0x1f);
      goto LAB_100e6fdd;
    }
    uVar6 = 0;
  }
  else {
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
      uVar5 = *(uint *)(param_2 + 0x10) >> 8;
LAB_100e6fdd:
      *(uint *)(param_2 + 0x10) = uVar5;
    }
  }
  FUN_102c9480(local_100,0x100,0,0);
  iVar3 = *(int *)(param_2 + 0x14);
  if (iVar3 < 8) {
    uVar5 = *(uint *)(param_2 + 0x10);
    iVar3 = 8 - iVar3;
    puVar1 = *(undefined4 **)(param_2 + 0x18);
    if (puVar1 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_100e7092:
      *(undefined4 **)(param_2 + 0x18) = puVar1 + 1;
    }
    else {
      if (puVar1 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar1;
        goto LAB_100e7092;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar2 = *(uint *)(&DAT_10464380 + iVar3 * 4);
      uVar4 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar3;
      uVar5 = uVar5 | (uVar2 & *(uint *)(param_2 + 0x10)) << ((byte)uVar4 & 0x1f);
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)iVar3 & 0x1f);
      goto LAB_100e70c8;
    }
  }
  else {
    uVar5 = *(uint *)(param_2 + 0x10) & 0xff;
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
LAB_100e70c8:
    if (uVar5 != 0) {
      (**(code **)(*param_1 + 0x58))(param_1,uVar6,0,&DAT_10381128,local_100);
      goto LAB_100e7115;
    }
  }
  iVar3 = *param_1;
  uVar4 = (**(code **)(*(int *)PTR_PTR_104b6064 + 8))(local_100,0);
  (**(code **)(iVar3 + 0x54))(param_1,0,&DAT_10381128,uVar4);
LAB_100e7115:
  FUN_10191090();
  FUN_1014d820(auStack_120,0xffffffff,"HudChat.Message",0,0,0);
  FUN_10190e20();
  return;
}



void FUN_100e7160(int param_1)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *unaff_EBX;
  undefined4 uVar10;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 auStack_f26 [26];
  undefined1 auStack_f0c [12];
  undefined1 auStack_f00 [500];
  undefined1 auStack_d0c [12];
  undefined1 local_d00 [256];
  undefined1 local_c00 [512];
  undefined1 local_a00 [512];
  undefined1 local_800 [512];
  undefined1 local_600 [512];
  undefined1 local_400 [512];
  short local_200 [256];
  
  uVar10 = 0;
  if (DAT_104ecbc0 == 0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_100e721a:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_100e721a;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) == '\0') {
      *(int *)(param_1 + 0x14) = 0x20 - (8 - iVar6);
      uVar8 = *(uint *)(param_1 + 0x10) >> ((byte)(8 - iVar6) & 0x1f);
      goto LAB_100e724d;
    }
  }
  else {
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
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
      uVar8 = *(uint *)(param_1 + 0x10) >> 8;
LAB_100e724d:
      *(uint *)(param_1 + 0x10) = uVar8;
    }
  }
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 < 8) {
    uVar8 = *(uint *)(param_1 + 0x10);
    iVar6 = 8 - iVar6;
    puVar3 = *(undefined4 **)(param_1 + 0x18);
    if (puVar3 == *(undefined4 **)(param_1 + 0x1c)) {
      *(undefined4 *)(param_1 + 0x14) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 4) = 1;
LAB_100e72e5:
      *(undefined4 **)(param_1 + 0x18) = puVar3 + 1;
    }
    else {
      if (puVar3 <= *(undefined4 **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x10) = *puVar3;
        goto LAB_100e72e5;
      }
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    if (*(char *)(param_1 + 4) != '\0') {
      uVar8 = 0;
      goto LAB_100e731b;
    }
    uVar9 = *(uint *)(&DAT_10464380 + iVar6 * 4);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = 0x20 - iVar6;
    uVar8 = uVar8 | (uVar9 & *(uint *)(param_1 + 0x10)) << ((byte)uVar4 & 0x1f);
    uVar9 = *(uint *)(param_1 + 0x10) >> ((byte)iVar6 & 0x1f);
  }
  else {
    uVar8 = *(uint *)(param_1 + 0x10) & 0xff;
    *(int *)(param_1 + 0x14) = iVar6 + -8;
    if (iVar6 + -8 == 0) {
      puVar2 = *(uint **)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x14) = 0x20;
      if (puVar2 == *(uint **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x14) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(uint **)(param_1 + 0x18) = puVar2 + 1;
        goto LAB_100e731b;
      }
      if (*(uint **)(param_1 + 0x1c) < puVar2) {
        *(undefined1 *)(param_1 + 4) = 1;
        *(undefined4 *)(param_1 + 0x10) = 0;
        goto LAB_100e731b;
      }
      uVar9 = *puVar2;
      *(uint **)(param_1 + 0x18) = puVar2 + 1;
    }
    else {
      uVar9 = *(uint *)(param_1 + 0x10) >> 8;
    }
  }
  *(uint *)(param_1 + 0x10) = uVar9;
LAB_100e731b:
  uVar4 = FUN_100e6200(param_1,local_c00,0x200,0,local_d00,0x100);
  FUN_100e62f0(param_1,local_a00,0x200,0);
  FUN_100e62f0(param_1,local_800,0x200,1);
  FUN_100e6200(param_1,local_600,0x200,1,0,0);
  FUN_100e6200(param_1,local_400,0x200,1,0,0);
  (**(code **)(*DAT_105831b4 + 0x20))
            (DAT_105831b4,local_200,0x200,uVar4,4,local_a00,local_800,local_600,local_400);
  psVar5 = local_200;
  while (local_200[0] != 0) {
    if (*psVar5 == 0xd) {
      *psVar5 = 10;
    }
    psVar5 = psVar5 + 1;
    local_200[0] = *psVar5;
  }
  (**(code **)(*DAT_105831b4 + 0x10))(local_200,auStack_f00,0x200);
  if (uVar8 == 0) {
    iVar6 = *unaff_EBX;
    uVar10 = (**(code **)(iVar6 + 0x74))(auStack_d0c,&DAT_10381128,auStack_f0c);
    (**(code **)(iVar6 + 0x58))(unaff_EBX,unaff_EDI,uVar10);
    return;
  }
  if (0 < unaff_ESI) {
    iVar6 = *(int *)(DAT_104ecbc0 + 0x4c8);
    piVar1 = (int *)(DAT_104ecbc0 + 0x4c8);
    uVar4 = FUN_1009e4c0();
    iVar6 = (**(code **)(iVar6 + 0x34))(uVar4);
    iVar7 = (**(code **)(*piVar1 + 0x34))(unaff_ESI);
    if (iVar7 != iVar6) {
      uVar10 = 4;
    }
  }
  (**(code **)(*unaff_EBX + 0x58))(unaff_EBX,unaff_ESI,uVar10,&DAT_10381128,auStack_f0c);
  uVar10 = FUN_100e61a0(auStack_f0c);
  Msg(&DAT_1038112c,uVar10);
  FUN_10191090();
  FUN_1014d820(auStack_f26 + -6,0xffffffff,"HudChat.Message",0,0,0);
  FUN_10190e20();
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100e7520(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  wchar_t *_Source;
  char *pcVar5;
  uint uVar6;
  int *unaff_EBX;
  int iVar7;
  int unaff_EBP;
  wchar_t *_Dest;
  undefined8 uVar8;
  undefined2 *local_140c;
  uint local_1408;
  undefined4 local_1404;
  undefined1 auStack_1400 [500];
  char acStack_120c [12];
  undefined1 local_1200 [2048];
  wchar_t local_a00 [255];
  undefined2 local_802;
  undefined1 auStack_800 [512];
  undefined1 auStack_600 [512];
  undefined1 auStack_400 [512];
  undefined1 auStack_200 [508];
  undefined4 uStack_4;
  
  uStack_4 = 0x100e752a;
  iVar7 = *(int *)(param_2 + 0x14);
  if (iVar7 < 8) {
    local_1408 = *(uint *)(param_2 + 0x10);
    iVar7 = 8 - iVar7;
    puVar2 = *(undefined4 **)(param_2 + 0x18);
    if (puVar2 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_100e75da:
      *(undefined4 **)(param_2 + 0x18) = puVar2 + 1;
    }
    else {
      if (puVar2 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar2;
        goto LAB_100e75da;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      uVar6 = *(uint *)(&DAT_10464380 + iVar7 * 4);
      uVar3 = *(undefined4 *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = 0x20 - iVar7;
      local_1408 = local_1408 | (uVar6 & *(uint *)(param_2 + 0x10)) << ((byte)uVar3 & 0x1f);
      uVar6 = *(uint *)(param_2 + 0x10) >> ((byte)iVar7 & 0x1f);
      goto LAB_100e760b;
    }
    local_1408 = 0;
  }
  else {
    local_1408 = *(uint *)(param_2 + 0x10) & 0xff;
    *(int *)(param_2 + 0x14) = iVar7 + -8;
    if (iVar7 + -8 == 0) {
      puVar2 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar2) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        *(undefined4 *)(param_2 + 0x10) = *puVar2;
        *(undefined4 **)(param_2 + 0x18) = puVar2 + 1;
      }
    }
    else {
      uVar6 = *(uint *)(param_2 + 0x10) >> 8;
LAB_100e760b:
      *(uint *)(param_2 + 0x10) = uVar6;
    }
  }
  local_140c = &local_802;
  iVar7 = 0;
  _Dest = local_a00;
  local_1404 = param_1;
  do {
    FUN_102c9480(local_1200,0x800,0,0);
    pcVar4 = (char *)(**(code **)(*(int *)PTR_PTR_104b6064 + 8))(local_1200,&local_1408);
    _Source = (wchar_t *)(**(code **)(*DAT_105831b4 + 8))(pcVar4);
    if (_Source == (wchar_t *)0x0) {
      if (iVar7 != 0) {
        pcVar5 = pcVar4;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        pcVar5 = pcVar5 + (-1 - (int)(pcVar4 + 1));
        if ((-1 < (int)pcVar5) && ((pcVar4[(int)pcVar5] == '\n' || (pcVar4[(int)pcVar5] == '\r'))))
        {
          pcVar4[(int)pcVar5] = '\0';
        }
      }
      (**(code **)(*DAT_105831b4 + 0xc))(pcVar4,_Dest,0x200);
    }
    else {
      _wcsncpy(_Dest,_Source,0x100);
      *local_140c = 0;
    }
    local_140c = local_140c + 0x100;
    iVar7 = iVar7 + 1;
    _Dest = _Dest + 0x100;
  } while (iVar7 < 5);
  iVar7 = 0;
  if ((_DAT_10510a64 & 0x200) != 0) {
    iVar7 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar7 + 3) * 0x10 + DAT_10510a6c) != 0) {
    switch(local_1408) {
    case 1:
      (**(code **)(*DAT_105831b4 + 0x20))
                (DAT_105831b4,auStack_1400,0x200,local_a00,4,auStack_800,auStack_600,auStack_400,
                 auStack_200);
      (**(code **)(*DAT_105831b4 + 0x10))(auStack_1400,local_1200,0x800);
      pcVar4 = acStack_120c;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if ((((int)pcVar4 - (int)(acStack_120c + 1) != 0) &&
          (auStack_1400[((int)pcVar4 - (int)(acStack_120c + 1)) + 499] != '\n')) &&
         (auStack_1400[((int)pcVar4 - (int)(acStack_120c + 1)) + 499] != '\r')) {
        FUN_102c50c0(acStack_120c,&DAT_10372814,0x800,1);
      }
      pcVar4 = acStack_120c;
      while (acStack_120c[0] != '\0') {
        if (*pcVar4 == '\r') {
          *pcVar4 = '\n';
        }
        pcVar4 = pcVar4 + 1;
        acStack_120c[0] = *pcVar4;
      }
      break;
    case 2:
      (**(code **)(*DAT_105831b4 + 0x20))
                (DAT_105831b4,auStack_1400,0x200,local_a00,4,auStack_800,auStack_600,auStack_400,
                 auStack_200);
      (**(code **)(*DAT_105831b4 + 0x10))(auStack_1400,local_1200,0x800);
      pcVar4 = acStack_120c;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if ((((int)pcVar4 - (int)(acStack_120c + 1) != 0) &&
          (auStack_1400[((int)pcVar4 - (int)(acStack_120c + 1)) + 499] != '\n')) &&
         (auStack_1400[((int)pcVar4 - (int)(acStack_120c + 1)) + 499] != '\r')) {
        FUN_102c50c0(acStack_120c,&DAT_10372814,0x800,1);
      }
      pcVar4 = acStack_120c;
      while (acStack_120c[0] != '\0') {
        if (*pcVar4 == '\r') {
          *pcVar4 = '\n';
        }
        pcVar4 = pcVar4 + 1;
        acStack_120c[0] = *pcVar4;
      }
      break;
    case 3:
    case 5:
      (**(code **)(*DAT_105831b4 + 0x20))
                (DAT_105831b4,auStack_1400,0x200,local_a00,4,auStack_800,auStack_600,auStack_400,
                 auStack_200);
      (**(code **)(*DAT_105831b4 + 0x10))(auStack_1400,local_1200,0x800);
      pcVar4 = acStack_120c;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if ((((int)pcVar4 - (int)(acStack_120c + 1) != 0) &&
          (auStack_1400[((int)pcVar4 - (int)(acStack_120c + 1)) + 499] != '\n')) &&
         (auStack_1400[((int)pcVar4 - (int)(acStack_120c + 1)) + 499] != '\r')) {
        FUN_102c50c0(acStack_120c,&DAT_10372814,0x800,1);
      }
      pcVar4 = acStack_120c;
      if (unaff_EBP == 5) {
        while (acStack_120c[0] != '\0') {
          if (*pcVar4 == '\r') {
            *pcVar4 = '\n';
          }
          pcVar4 = pcVar4 + 1;
          acStack_120c[0] = *pcVar4;
        }
        (**(code **)(*unaff_EBX + 0x54))(unaff_EBX,0,&DAT_103adf80,4,acStack_120c);
        return;
      }
      while (acStack_120c[0] != '\0') {
        if (*pcVar4 == '\r') {
          *pcVar4 = '\n';
        }
        pcVar4 = pcVar4 + 1;
        acStack_120c[0] = *pcVar4;
      }
      (**(code **)(*unaff_EBX + 0x54))(unaff_EBX,0,&DAT_10381128,acStack_120c);
      return;
    case 4:
      (**(code **)(*DAT_105831b4 + 0x20))
                (DAT_105831b4,auStack_1400,0x200,local_a00,4,auStack_800,auStack_600,auStack_400,
                 auStack_200);
      FUN_1015da70();
      uVar8 = FUN_100e61d0(auStack_1400);
      (*(code *)*(undefined4 *)((ulonglong)uVar8 >> 0x20))((int)uVar8);
      return;
    default:
      goto switchD_100e7720_default;
    }
    Msg(&DAT_10381128,acStack_120c);
  }
switchD_100e7720_default:
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100e7ab0(int *param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  wchar_t *pwVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 auStack_95a [2];
  wchar_t awStack_904 [114];
  char acStack_820 [16];
  char acStack_810 [10];
  undefined2 uStack_806;
  
  if (DAT_104ecbc0 == 0) {
    return;
  }
  iVar3 = 0;
  if ((_DAT_10510a64 & 0x200) != 0) {
    iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  if (*(int *)((iVar3 + 3) * 0x10 + DAT_10510a6c) == 0) {
    return;
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (iVar3 < 8) {
    puVar2 = *(undefined4 **)(param_2 + 0x18);
    if (puVar2 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_100e7bad:
      *(undefined4 **)(param_2 + 0x18) = puVar2 + 1;
    }
    else {
      if (puVar2 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar2;
        goto LAB_100e7bad;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      *(int *)(param_2 + 0x14) = 0x20 - (8 - iVar3);
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)(8 - iVar3) & 0x1f);
    }
  }
  else {
    *(int *)(param_2 + 0x14) = iVar3 + -8;
    if (iVar3 + -8 == 0) {
      puVar2 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar2) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        uVar6 = *puVar2;
        *(undefined4 **)(param_2 + 0x18) = puVar2 + 1;
        *(undefined4 *)(param_2 + 0x10) = uVar6;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
    }
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (iVar3 < 8) {
    puVar2 = *(undefined4 **)(param_2 + 0x18);
    if (puVar2 == *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x14) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 4) = 1;
LAB_100e7c88:
      *(undefined4 **)(param_2 + 0x18) = puVar2 + 1;
    }
    else {
      if (puVar2 <= *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x10) = *puVar2;
        goto LAB_100e7c88;
      }
      *(undefined1 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    if (*(char *)(param_2 + 4) == '\0') {
      *(int *)(param_2 + 0x14) = 0x20 - (8 - iVar3);
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)(8 - iVar3) & 0x1f);
    }
  }
  else {
    *(int *)(param_2 + 0x14) = iVar3 + -8;
    if (iVar3 + -8 == 0) {
      puVar2 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar2) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        uVar6 = *puVar2;
        *(undefined4 **)(param_2 + 0x18) = puVar2 + 1;
        *(undefined4 *)(param_2 + 0x10) = uVar6;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
    }
  }
  iVar3 = *(int *)(param_2 + 0x14);
  if (7 < iVar3) {
    *(int *)(param_2 + 0x14) = iVar3 + -8;
    if (iVar3 + -8 == 0) {
      puVar2 = *(undefined4 **)(param_2 + 0x18);
      *(undefined4 *)(param_2 + 0x14) = 0x20;
      if (puVar2 == *(undefined4 **)(param_2 + 0x1c)) {
        *(undefined4 *)(param_2 + 0x14) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 **)(param_2 + 0x18) = puVar2 + 1;
      }
      else if (*(undefined4 **)(param_2 + 0x1c) < puVar2) {
        *(undefined1 *)(param_2 + 4) = 1;
        *(undefined4 *)(param_2 + 0x10) = 0;
      }
      else {
        uVar6 = *puVar2;
        *(undefined4 **)(param_2 + 0x18) = puVar2 + 1;
        *(undefined4 *)(param_2 + 0x10) = uVar6;
      }
    }
    else {
      *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> 8;
    }
    goto LAB_100e7d8c;
  }
  puVar2 = *(undefined4 **)(param_2 + 0x18);
  if (puVar2 == *(undefined4 **)(param_2 + 0x1c)) {
    *(undefined4 *)(param_2 + 0x14) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined1 *)(param_2 + 4) = 1;
LAB_100e7d57:
    *(undefined4 **)(param_2 + 0x18) = puVar2 + 1;
  }
  else {
    if (puVar2 <= *(undefined4 **)(param_2 + 0x1c)) {
      *(undefined4 *)(param_2 + 0x10) = *puVar2;
      goto LAB_100e7d57;
    }
    *(undefined1 *)(param_2 + 4) = 1;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    *(int *)(param_2 + 0x14) = 0x20 - (8 - iVar3);
    *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) >> ((byte)(8 - iVar3) & 0x1f);
  }
LAB_100e7d8c:
  puVar7 = &DAT_10372001;
  iVar3 = ___RTDynamicCast(DAT_104f2cf0,0);
  if (iVar3 != 0) {
    puVar7 = (undefined1 *)FUN_101103d0();
  }
  *(undefined1 *)(param_1 + 0x58) = 1;
  pwVar4 = (wchar_t *)(**(code **)(*DAT_105831b4 + 8))();
  if (pwVar4 == (wchar_t *)0x0) {
    (**(code **)(*DAT_105831b4 + 0xc))(puVar7);
  }
  else {
    _wcsncpy(awStack_904,pwVar4,0x80);
    uStack_806 = 0;
  }
  pwVar4 = awStack_904;
  (**(code **)(*DAT_105831b4 + 0x10))(pwVar4);
  pcVar5 = acStack_810;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((((int)pcVar5 - (int)(acStack_810 + 1) != 0) &&
      (acStack_820[((int)pcVar5 - (int)(acStack_810 + 1)) + 0xf] != '\n')) &&
     (acStack_820[((int)pcVar5 - (int)(acStack_810 + 1)) + 0xf] != '\r')) {
    FUN_102c50c0(acStack_810,&DAT_10372814,0x800,1);
  }
  uVar6 = (**(code **)(*DAT_105831b4 + 8))("#Voice");
  (**(code **)(*DAT_105831b4 + 0x10))(uVar6,auStack_95a + 6,0x40);
  pcVar5 = acStack_820;
  while (acStack_820[0] != '\0') {
    if (*pcVar5 == '\r') {
      *pcVar5 = '\n';
    }
    pcVar5 = pcVar5 + 1;
    acStack_820[0] = *pcVar5;
  }
  iVar3 = *param_1;
  uVar6 = (**(code **)(iVar3 + 0x78))(pwVar4,1,acStack_820);
  (**(code **)(iVar3 + 0x58))(param_1,pwVar4,0,"%c(%s) %s%c: %s",3,auStack_95a + -10,uVar6);
  *(undefined1 *)(param_1 + 0x58) = 0;
  return;
}



void __thiscall FUN_100e7f00(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_2c;
  undefined1 uStack_28;
  
  *(undefined4 *)(param_1 + 0x154) = param_2;
  FUN_102c6690();
  (**(code **)(**(int **)(*(int *)(param_1 + 0x13c) + 0xd0) + 0x304))();
  if (*(int *)(param_1 + 0x154) == 1) {
    piVar2 = *(int **)(param_1 + 0x13c);
    (**(code **)(*(int *)piVar2[0x33] + 0x300))();
    (**(code **)(*piVar2 + 0xf4))();
  }
  else {
    uStack_28 = 0;
    piVar2 = (int *)FUN_100579a0();
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x124))();
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x274))();
      }
    }
    FUN_100e6760();
    piVar2 = *(int **)(param_1 + 0x13c);
    (**(code **)(*(int *)piVar2[0x33] + 0x304))();
    (**(code **)(*piVar2 + 0xf4))();
  }
  if (*(int *)(param_1 + 0x148) != 0) {
    iVar1 = *DAT_105831b8;
    iStack_54 = 0x100e7ffb;
    iStack_54 = (**(code **)(*(int *)(param_1 + 0x34) + 0x50))();
    iStack_58 = 0x100e8003;
    piVar2 = (int *)(**(code **)(iVar1 + 0x20))();
    iStack_58 = 0;
    pcStack_5c = "ChatFont";
    uVar3 = (**(code **)(*piVar2 + 0xc))();
    FUN_102f59d0(uVar3);
    (**(code **)(**(int **)(param_1 + 0x148) + 0x208))(1);
    (**(code **)(**(int **)(param_1 + 0x148) + 0x20c))(0);
    FUN_102f8640(1);
    FUN_102f6390(1,0,0xbf800000);
    (**(code **)(**(int **)(param_1 + 0x148) + 0x104))(1);
    (**(code **)(**(int **)(param_1 + 0x148) + 0x7c))(1);
  }
  FUN_102cff80();
  iStack_54 = 0x100e80a5;
  (**(code **)(*(int *)(param_1 + 0x34) + 0x20c))();
  iStack_54 = 1;
  iStack_58 = 0x100e80b3;
  (**(code **)(*(int *)(param_1 + 0x34) + 0x208))();
  iStack_58 = 1;
  pcStack_5c = (char *)0x100e80c2;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x7c))();
  pcStack_5c = (char *)0x100e80d2;
  (**(code **)(*DAT_105831a8 + 0x168))();
  pcStack_5c = (char *)0x0;
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x30))();
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x104))(1);
  (**(code **)(**(int **)(param_1 + 0x13c) + 0x208))(1);
  FUN_102d0180(&iStack_54,&pcStack_5c,&iStack_58,&iStack_2c);
  (**(code **)(*DAT_105831a4 + 0x18))(iStack_58 / 2 + iStack_54,pcStack_5c + iStack_2c / 2);
  (**(code **)(**(int **)(param_1 + 0x150) + 0x7c))(0);
  *(float *)(param_1 + 0x134) = *(float *)(PTR_DAT_104aa844 + 0xc) + 0.25;
                    // WARNING: Could not recover jumptable at 0x100e818b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*DAT_104f319c + 0x1a0))();
  return;
}



// WARNING: Removing unreachable block (ram,0x100e8265)

void __fastcall FUN_100e8190(int param_1)

{
  (**(code **)(*DAT_104f319c + 0x1a0))("gameui_allowescapetoshow\n");
  (**(code **)(*(int *)(param_1 + 0x34) + 0x20c))();
  (**(code **)(*(int *)(param_1 + 0x34) + 0x208))(0);
  if (*(int **)(param_1 + 0x148) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x148) + 0x104))(0);
    FUN_102f5ee0();
    (**(code **)(**(int **)(param_1 + 0x148) + 0x208))(0);
    FUN_102f8640(0);
    FUN_102f6390(0,1,0x3e800000);
    FUN_102f5aa0();
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 0x13c) + 0xd0) + 0x304))(&DAT_103823f8);
  *(undefined4 *)(param_1 + 0x154) = 0;
  FUN_102c6690(0);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(PTR_DAT_104aa844 + 0xc);
  return;
}



void __thiscall FUN_100e82a0(int *param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *local_4;
  
  local_4 = param_1;
  if (param_3 == 3) {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x70))(&local_4,param_4);
LAB_100e832b:
    uVar2 = *puVar4;
  }
  else {
    if (param_3 == 4) {
      uVar2 = DAT_104af374;
      goto LAB_100e832d;
    }
    if (param_3 == 5) {
      iVar1 = *DAT_105831b8;
      uVar2 = (**(code **)(*DAT_105831b8 + 0x14))("SourceScheme");
      piVar3 = (int *)(**(code **)(iVar1 + 0x20))(uVar2);
      if (piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        puVar4 = (undefined4 *)(**(code **)(param_1[0xd] + 0xe0))(&param_3);
        puVar4 = (undefined4 *)(**(code **)(iVar1 + 0x14))(&param_3,"SteamLightGreen",*puVar4);
        goto LAB_100e832b;
      }
    }
    uVar2 = DAT_104af378;
  }
LAB_100e832d:
  *param_2 = (char)uVar2;
  param_2[1] = (char)((uint)uVar2 >> 8);
  param_2[2] = (char)((uint)uVar2 >> 0x10);
  param_2[3] = 0xff;
  return;
}



void FUN_100e8350(void)

{
  undefined4 uStack00000004;
  
  uStack00000004 = 1;
  FUN_100e8190();
  return;
}



void FUN_100e8360(void)

{
  FUN_100e8190(1);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void FUN_100e8370(int *param_1,int param_2,uint param_3,undefined4 param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  code *pcVar8;
  int iVar9;
  short *psVar10;
  char *pcVar12;
  char *pcVar11;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined4 uStack_10e8;
  char local_10d8 [4096];
  undefined1 local_d8 [132];
  short local_54;
  undefined1 local_52 [62];
  int local_14;
  int local_10;
  int local_c;
  char *local_8;
  
  local_8 = (char *)0x100e837f;
  uStack_10e8 = &param_5;
  FUN_102c54c0();
  pcVar6 = local_10d8;
  do {
    cVar5 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar5 != '\0');
  if (pcVar6 != local_10d8 + 1) {
    pcVar6 = local_10d8;
    do {
      pcVar7 = pcVar6;
      pcVar6 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    if (pcVar7[-1] == '\n') {
      pcVar6 = local_10d8;
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      pcVar7[-1] = '\0';
    }
  }
  pcVar6 = local_10d8;
  if (local_10d8[0] != '\0') {
    cVar5 = local_10d8[0];
    while ((cVar5 == '\n' || (('\0' < cVar5 && (cVar5 < '\b'))))) {
      cVar5 = pcVar6[1];
      pcVar6 = pcVar6 + 1;
      if (cVar5 == '\0') {
        return;
      }
    }
    if (*pcVar6 != '\0') {
      pcVar6 = local_10d8;
      while (local_10d8[0] == '\n') {
        local_10d8[0] = pcVar6[1];
        pcVar6 = pcVar6 + 1;
        if (local_10d8[0] == '\0') {
          return;
        }
      }
      if (*pcVar6 != '\0') {
        piVar3 = (int *)param_1[0x50];
        if ((piVar3 != (int *)0x0) && ((param_3 == 0 || ((param_1[0x57] & param_3) != 0)))) {
          if (*pcVar6 < ' ') {
            pcVar8 = *(code **)(*(int *)PTR_DAT_104af6d4 + 4);
            uStack_10e8 = pcVar6 + 1;
          }
          else {
            pcVar8 = *(code **)(*(int *)PTR_DAT_104af6d4 + 4);
            uStack_10e8 = pcVar6;
          }
          local_8 = pcVar6;
          (*pcVar8)();
          FUN_102f8970();
          local_10 = 0;
          local_14 = 0;
          if (param_2 == 0) {
            _memset(local_d8,0,0x84);
            FUN_102c53f0(local_d8,"Console",0x20);
          }
          else {
            (**(code **)(*DAT_104f319c + 0x20))();
          }
          pcVar7 = pcVar6 + 1;
          do {
            cVar5 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar5 != '\0');
          puVar1 = (undefined1 *)(((int)pcVar6 - (int)pcVar7) * 2 + 2);
          iVar4 = -(int)puVar1;
          if (&uStack_10e8 != (undefined4 *)puVar1) {
            pcVar8 = *(code **)(*param_1 + 0x70);
            *(int *)(local_10d8 + iVar4 + -0x14) = param_2;
            *(int **)(local_10d8 + iVar4 + -0x18) = &local_c;
            pcVar12 = local_10d8 + iVar4 + -0x1c;
            pcVar11 = local_10d8 + iVar4 + -0x1c;
            pcVar12[0] = 'B';
            pcVar12[1] = -0x7b;
            pcVar12[2] = '\x0e';
            pcVar12[3] = '\x10';
            (*pcVar8)();
            *(undefined4 *)(pcVar11 + -4) = 0x100e8549;
            FUN_100e6880();
            pcVar8 = *(code **)(*DAT_105831b4 + 0xc);
            *(undefined1 **)(pcVar11 + -4) = puVar1;
            *(char **)(pcVar11 + -8) = local_10d8 + iVar4 + -0x10;
            *(char **)(pcVar11 + -0xc) = local_8;
            puVar13 = pcVar11 + -0x10;
            *(undefined4 *)(pcVar11 + -0x10) = 0x100e855c;
            (*pcVar8)();
            pcVar8 = *(code **)(*DAT_105831b4 + 0xc);
            *(undefined4 *)(puVar13 + -4) = 0x40;
            *(short **)(puVar13 + -8) = &local_54;
            *(undefined1 **)(puVar13 + -0xc) = local_d8;
            puVar14 = puVar13 + -0x10;
            *(undefined4 *)(puVar13 + -0x10) = 0x100e8573;
            (*pcVar8)();
            *(short **)(puVar14 + -4) = &local_54;
            *(char **)(puVar14 + -8) = local_10d8 + iVar4 + -0x10;
            *(undefined4 *)(puVar14 + -0xc) = 0x100e857d;
            iVar9 = FUN_10325324();
            if (iVar9 == 0) {
              iVar9 = local_14;
            }
            else {
              local_10 = iVar9 - (int)(local_10d8 + iVar4 + -0x10) >> 1;
              psVar10 = &local_54;
              do {
                sVar2 = *psVar10;
                psVar10 = psVar10 + 1;
              } while (sVar2 != 0);
              iVar9 = (int)psVar10 - (int)local_52 >> 1;
            }
            pcVar8 = *(code **)(*piVar3 + 0x7c);
            *(undefined4 *)(puVar14 + -4) = 0;
            puVar15 = puVar14 + -8;
            *(undefined4 *)(puVar14 + -8) = 0x100e85b2;
            (*pcVar8)();
            piVar3[0x73] = local_10;
            piVar3[0x68] = iVar9;
            piVar3[0x6b] = local_c;
            pcVar8 = *(code **)(*piVar3 + 0x328);
            *(int *)(puVar15 + -4) = param_2;
            *(char **)(puVar15 + -8) = local_10d8 + iVar4 + -0x10;
            *(undefined4 *)(puVar15 + -0xc) = 0x100e85db;
            (*pcVar8)();
          }
        }
      }
    }
  }
  return;
}



void __thiscall FUN_100e85f0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uStack_1c;
  char *pcStack_18;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  pcStack_18 = (char *)0x100e8600;
  FUN_102f54d0();
  uStack_14 = (int *)0x0;
  pcStack_18 = "Default";
  uStack_1c = 0x100e8611;
  iVar1 = (**(code **)(*param_2 + 0xc))();
  param_1[0x69] = iVar1;
  uStack_1c = 0x64000000;
  (**(code **)(*param_1 + 0xd8))();
  iVar1 = (**(code **)(*param_2 + 0xc))("Marlett",0);
  param_1[0x76] = iVar1;
  iVar1 = *param_2;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe4))((int)register0x00000010 + -0x10);
  piVar3 = (int *)(**(code **)(iVar1 + 0x14))(&uStack_1c,"FgColor",*puVar2);
  param_1[0x6a] = *piVar3;
  FUN_102f59d0(param_1[0x69]);
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __fastcall FUN_100e86a0(int *param_1)

{
  float fVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  float10 fVar5;
  undefined3 uVar6;
  undefined1 uVar7;
  short sVar8;
  int iVar9;
  byte bVar10;
  float10 fVar11;
  undefined4 local_2010;
  undefined1 local_200c [3];
  undefined1 uStack_2009;
  undefined1 local_2008;
  undefined1 local_2004;
  undefined1 local_2000 [8188];
  undefined4 uStack_4;
  
  uStack_4 = 0x100e86aa;
  fVar11 = (float10)*(float *)(PTR_DAT_104aa844 + 0xc);
  bVar2 = *(byte *)(param_1 + 0x6a);
  bVar3 = *(byte *)((int)param_1 + 0x1a9);
  bVar4 = *(byte *)((int)param_1 + 0x1aa);
  uVar6 = *(undefined3 *)(param_1 + 0x6a);
  if ((fVar11 < (float10)(float)param_1[0x74]) ||
     ((float10)(float)param_1[0x74] + (float10)5.0 <= fVar11)) {
    fVar5 = (float10)(float)param_1[0x6c];
    if (((NAN(fVar11) || NAN(fVar5)) || fVar11 < fVar5 == (fVar11 == fVar5)) ||
       (fVar11 <= (float10)(float)param_1[0x6c] - (float10)1.0)) {
      FUN_102f6810(0,local_2000,0x2000);
      FUN_102f8970(&DAT_10372001);
      local_2010 = CONCAT13(0xff,uVar6);
      FUN_102f7a00(local_2010);
    }
    else {
      fVar1 = (float)((float10)(float)param_1[0x6c] - fVar11);
      iVar9 = FUN_10323720();
      if (iVar9 < 0x100) {
        bVar10 = (iVar9 < 0) - 1U & (byte)iVar9;
      }
      else {
        bVar10 = 0xff;
      }
      FUN_102f6810(0,local_2000,0x2000);
      FUN_102f8970(&DAT_10372001);
      local_2008 = (undefined1)(int)ROUND((float)bVar3 * fVar1);
      local_2004 = (undefined1)(int)ROUND(fVar1 * (float)bVar4);
      FUN_102f7a00(CONCAT13(bVar10,CONCAT12(local_2004,
                                            CONCAT11(local_2008,
                                                     (char)(int)ROUND((float)bVar2 * fVar1)))));
    }
  }
  else {
    fcos((float10)8.0 * (fVar11 - (float10)(float)param_1[0x74]) * (float10)0.2 *
         (float10)6.283185307179586);
    uVar7 = FUN_10323720();
    sVar8 = FUN_10323720();
    local_200c[2] = FUN_10323720();
    FUN_102f6810(0,local_2000,0x2000);
    FUN_102f8970(&DAT_10372001);
    local_200c._0_2_ = sVar8 << 8;
    _local_200c = CONCAT13(0xff,(int3)CONCAT31((uint3)local_200c >> 8,uVar7));
    FUN_102f7a00(_local_200c);
  }
  FUN_102f8840(local_2000);
                    // WARNING: Could not recover jumptable at 0x100e896a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x17c))();
  return;
}



void __thiscall FUN_100e8970(int *param_1,int *param_2)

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
  pcStack_1c = (char *)0x100e8981;
  FUN_102db850();
  piStack_18 = (int *)0x0;
  pcStack_1c = "ChatFont";
  uStack_20 = 0x100e8991;
  uVar3 = (**(code **)(*param_2 + 0xc))();
  uStack_20 = uVar3;
  (**(code **)(*(int *)param_1[0x33] + 0x330))();
  (**(code **)(*(int *)param_1[0x34] + 0x390))(uVar3);
  iVar1 = *param_2;
  iVar2 = *(int *)param_1[0x34];
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0x14))(auStack_2 + -10,"Panel.FgColor",0xffffffff);
  puVar4 = (undefined4 *)(**(code **)(iVar1 + 0x14))(&uStack_20,"Chat.TypingText",*puVar4);
  (**(code **)(iVar2 + 0xdc))(*puVar4);
  (**(code **)(*param_1 + 0x108))(1);
  (**(code **)(*(int *)param_1[0x33] + 0x108))(1);
  (**(code **)(*(int *)param_1[0x33] + 0x314))(3);
  (**(code **)(*(int *)param_1[0x33] + 0x318))(2,0);
  (**(code **)(*(int *)param_1[0x34] + 0x208))(1);
  (**(code **)(*param_1 + 0xd8))(0);
  return;
}



void __fastcall FUN_100e8aa0(int *param_1)

{
  int **ppiVar1;
  int iVar2;
  undefined4 *puVar3;
  int ***pppiStack_28;
  char *pcStack_24;
  undefined4 uStack_20;
  int **ppiStack_1c;
  int ***apppiStack_8 [2];
  
  ppiStack_1c = (int **)0x0;
  uStack_20 = 0;
  pcStack_24 = "resource/UI/ChatFilters.res";
  pppiStack_28 = (int ***)0x100e8abc;
  (**(code **)(*param_1 + 0x300))();
  pppiStack_28 = apppiStack_8[0];
  FUN_102db850();
  ppiVar1 = *apppiStack_8[0];
  pppiStack_28 = (int ***)apppiStack_8;
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0xe0))();
  (*(code *)ppiVar1[5])(apppiStack_8 + -4,"DullWhite",*puVar3);
  (**(code **)(*param_1 + 0xd8))(CONCAT13(0x7f,(int3)pcStack_24));
  iVar2 = *param_1;
  ppiVar1 = *apppiStack_8[0];
  puVar3 = (undefined4 *)(**(code **)(iVar2 + 0xe4))(&ppiStack_1c);
  puVar3 = (undefined4 *)(*(code *)ppiVar1[5])(&pppiStack_28,"Blank",*puVar3);
  (**(code **)(iVar2 + 0xdc))(*puVar3);
  return;
}



void __fastcall FUN_100e8b60(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_EBX;
  char **ppcVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  uStack_18 = 0;
  pcStack_1c = "resource/UI/BaseChat.res";
  uStack_20 = 0x100e8b79;
  (**(code **)(*param_1 + 0x300))();
  uStack_24 = 0x100e8b85;
  FUN_102db850();
  uStack_20 = 2;
  uStack_24 = 0x100e8b93;
  (**(code **)(*param_1 + 0x114))();
  uStack_24 = 1;
  uStack_28 = 0x100e8ba1;
  (**(code **)(*param_1 + 0x104))();
  uStack_28 = 1;
  (**(code **)(*param_1 + 0x108))();
  (**(code **)(*param_1 + 0x20c))(0);
  (**(code **)(*param_1 + 0x208))(0);
  iVar1 = *unaff_EBX;
  ppcVar3 = &pcStack_1c;
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0xe0))(ppcVar3);
  (**(code **)(iVar1 + 0x14))(&uStack_28,"DullWhite",*puVar2);
  (**(code **)(*param_1 + 0xd8))(CONCAT13(0x7f,(int3)ppcVar3));
  FUN_102f8640(0);
  return;
}



void __fastcall FUN_100e8c30(int param_1)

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
  
  uVar4 = FUN_10323720();
  if ((int)uVar4 < 0x80) {
    uVar4 = ((int)uVar4 < 0) - 1 & uVar4;
    if ((int)uVar4 < 0) {
      return;
    }
  }
  else {
    uVar4 = 0x7f;
  }
  if (*(int *)(param_1 + 0x148) != 0) {
    piVar1 = (int *)(param_1 + 0x34);
    cVar3 = (**(code **)(*(int *)(param_1 + 0x34) + 0x210))();
    if (cVar3 != '\0') {
      FUN_102d04d0(0xff);
      auStack_18[0] = (uint)(byte)(0x7f - (char)uVar4) << 0x18;
      uVar7 = auStack_18[0];
      (**(code **)(**(int **)(param_1 + 0x148) + 0xd8))(auStack_18[0]);
      uVar8 = (undefined1)(uVar7 >> 0x18);
      iVar5 = (**(code **)(*piVar1 + 0xe0))(auStack_10);
      auStack_18[0] = (uint)*(byte *)(iVar5 + 2);
      iVar5 = (**(code **)(*piVar1 + 0xe0))(auStack_10);
      uVar2 = *(undefined1 *)(iVar5 + 1);
      puVar6 = (undefined1 *)(**(code **)(*piVar1 + 0xe0))(auStack_10);
      (**(code **)(*piVar1 + 0xd8))(CONCAT13(uVar8,CONCAT12(uVar2,CONCAT11(unaff_DI,*puVar6))));
      iVar5 = 0xfe - uVar4;
      FUN_102d04d0(iVar5);
      FUN_102d04d0(iVar5);
      FUN_102d04d0(iVar5);
      return;
    }
    auStack_18[0] = uVar4 << 0x18;
    (**(code **)(**(int **)(param_1 + 0x148) + 0xd8))(auStack_18[0]);
    (**(code **)(*piVar1 + 0xe0))(auStack_8);
    (**(code **)(*piVar1 + 0xe0))(auStack_10);
    puVar6 = (undefined1 *)(**(code **)(*piVar1 + 0xe0))(auStack_18);
    (**(code **)(*piVar1 + 0xd8))
              (CONCAT13((char)uVar4,CONCAT12(unaff_DI,CONCAT11(unaff_BL,*puVar6))));
    FUN_102d04d0(uVar4);
    FUN_102d04d0(uVar4);
    FUN_102d04d0(uVar4);
  }
  return;
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe
// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __thiscall FUN_100e8e60(int *param_1,undefined1 param_2)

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
  
  uStack_4 = 0x100e8e6a;
  FUN_102f8970(&DAT_10372001);
  iVar4 = 0;
  uVar1 = (**(code **)(*param_1 + 0x90))
                    (0,&vgui::Panel::RTTI_Type_Descriptor,&CBaseHudChat::RTTI_Type_Descriptor,0);
  iVar2 = ___RTDynamicCast(uVar1);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x148) != 0)) {
    FUN_102f8bc0(&DAT_10372814);
  }
  iVar2 = 0;
  uStack_2004 = 0;
  if (0 < param_1[0x70]) {
    do {
      iVar3 = *(int *)(param_1[0x6d] + iVar4);
      iVar5 = *(int *)(param_1[0x6d] + 4 + iVar4) - iVar3;
      _Count = iVar5 + 1;
      if (1 < (int)_Count) {
        _wcsncpy(awStack_2000,(wchar_t *)(param_1[0x72] + iVar3 * 2),_Count);
        iVar3 = param_1[0x6d];
        awStack_2000[iVar5] = L'\0';
        uStack_2004 = CONCAT13(param_2,(int3)*(undefined4 *)(iVar3 + 8 + iVar4));
        FUN_102f7a00(uStack_2004);
        FUN_102f8840(awStack_2000);
        ConColorMsg((Color *)&uStack_2004,"%ls",awStack_2000);
        uVar1 = (**(code **)(*param_1 + 0x90))
                          (0,&vgui::Panel::RTTI_Type_Descriptor,&CBaseHudChat::RTTI_Type_Descriptor,
                           0);
        iVar3 = ___RTDynamicCast(uVar1);
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0x148) != 0)) {
          FUN_102f7a00(uStack_2004);
          FUN_102f8840(awStack_2000);
          iVar3 = 0;
          if ((_DAT_105109ec & 0x200) != 0) {
            iVar3 = (**(code **)(*DAT_10580c6c + 0x48))();
          }
          FUN_102f7a90(*(undefined4 *)(iVar3 * 0x10 + 0x2c + DAT_105109f4),0x40200000);
          if (iVar2 == param_1[0x70] + -1) {
            FUN_102f7a90(0xbf800000,0xbf800000);
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar2 < param_1[0x70]);
  }
  Msg(&DAT_10372814);
  (**(code **)(*param_1 + 0xf4))(1,0);
  return;
}



void __fastcall FUN_100e9060(int param_1)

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
  
  if (*(int *)(param_1 + 0x10c) != 0) {
    iVar1 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x1a4))
    ;
    *(int *)(param_1 + 0x110) = iVar1 + 2;
    FUN_102d0180(auStack_c,auStack_10,auStack_14,auStack_34);
    FUN_102d0180(&uStack_24,auStack_4,&uStack_2c,auStack_8);
    uVar3 = *(undefined4 *)(param_1 + 0x110);
    uStack_28 = uVar3;
    uVar2 = FUN_10323720(uStack_2c,uVar3);
    FUN_102d0130(uStack_24,uVar2,uStack_2c,uVar3);
    FUN_102d0180(&uStack_18,&uStack_30,&uStack_1c,&uStack_20);
    uStack_20 = FUN_10323720();
    FUN_102d0130(uStack_18,uStack_30,uStack_1c,uStack_20);
  }
  FUN_100e8c30();
  return;
}



void __thiscall FUN_100e9170(int *param_1,ushort param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = (uint)param_2;
  if ((((int)uVar6 < param_1[1]) && (param_2 <= *(ushort *)(param_1 + 5))) &&
     (iVar5 = *param_1, *(ushort *)(iVar5 + 4 + uVar6 * 8) != param_2)) {
    uVar3 = *(ushort *)(iVar5 + 6 + uVar6 * 8);
    puVar1 = (ushort *)(iVar5 + 4 + uVar6 * 8);
    uVar4 = *puVar1;
    puVar2 = (ushort *)(iVar5 + 6 + uVar6 * 8);
    if (uVar4 == 0xffff) {
      *(ushort *)(param_1 + 3) = uVar3;
    }
    else {
      *(ushort *)(iVar5 + 6 + (uint)uVar4 * 8) = uVar3;
    }
    if (uVar3 != 0xffff) {
      *(ushort *)(*param_1 + 4 + (uint)uVar3 * 8) = uVar4;
      *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
      *puVar1 = param_2;
      *puVar2 = param_2;
      return;
    }
    *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + -1;
    *(ushort *)((int)param_1 + 0xe) = uVar4;
    *puVar1 = param_2;
    *puVar2 = param_2;
  }
  return;
}



undefined4 * __thiscall FUN_100e9200(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_102f8010(param_2,param_3);
  *param_1 = CBaseHudChatLine::vftable;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x6c] = 0;
  param_1[0x74] = 0;
  param_1[0x76] = 0;
  param_1[0x69] = 0;
  param_1[0x68] = 0;
  param_1[0x72] = 0;
  FUN_102d3ed0(1);
  FUN_102f8640(0);
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e92a0(void)

{
  if ((_DAT_105109a8 & 1) == 0) {
    _DAT_105109a8 = _DAT_105109a8 | 1;
    DAT_105109a4 = FUN_102dc8c0("RichText");
    return DAT_105109a4;
  }
  return DAT_105109a4;
}



void FUN_100e92d0(void)

{
  FUN_102e28e0("RichText");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e92e0(void)

{
  if ((_DAT_105109b0 & 1) == 0) {
    _DAT_105109b0 = _DAT_105109b0 | 1;
    DAT_105109ac = FUN_102dc900("RichText");
    return DAT_105109ac;
  }
  return DAT_105109ac;
}



void __fastcall FUN_100e9310(undefined4 *param_1)

{
  *param_1 = CBaseHudChatLine::vftable;
  if (param_1[0x72] != 0) {
    FUN_100012f0(param_1[0x72]);
    param_1[0x72] = 0;
  }
  FUN_101499e0();
  FUN_102f6d70();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void __fastcall FUN_100e9350(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_10001310(0x1dc);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x140) = 0;
    (**(code **)(_DAT_00000000 + 0x7c))(0);
    return;
  }
  if (param_1 == 0) {
    piRam00000140 = (int *)FUN_100e9200(0,"ChatLine1");
    (**(code **)(*piRam00000140 + 0x7c))(0);
    return;
  }
  piVar2 = (int *)FUN_100e9200(param_1 + 0x34,"ChatLine1");
  *(int **)(param_1 + 0x140) = piVar2;
  (**(code **)(*piVar2 + 0x7c))(0);
  return;
}



void FUN_100e93d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  iVar1 = FUN_102dc8c0("CHudChatFilterPanel");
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



undefined4 __fastcall FUN_100e9450(undefined4 param_1)

{
  if (DAT_105109b4 == '\0') {
    DAT_105109b4 = '\x01';
    FUN_100e93d0("CheckButtonChecked",&LAB_100e6790,0,0,0,1,4,"panel",0,0);
  }
  return param_1;
}



undefined4 * __thiscall FUN_100e94a0(undefined4 *param_1,byte param_2)

{
  *param_1 = CBaseHudChatLine::vftable;
  if (param_1[0x72] != 0) {
    FUN_100012f0(param_1[0x72]);
    param_1[0x72] = 0;
  }
  FUN_101499e0();
  FUN_102f6d70();
  if ((param_2 & 1) != 0) {
    FUN_100012f0(param_1);
  }
  return param_1;
}



undefined4 * __thiscall FUN_100e94f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_102e69c0(param_2,param_3);
  *param_1 = CHudChatFilterPanel::vftable;
  if (DAT_10510970 == '\0') {
    DAT_10510970 = '\x01';
    iVar1 = FUN_102dc8c0("CHudChatFilterPanel");
    *(undefined1 **)(iVar1 + 0x1c) = &LAB_100e6100;
    uVar2 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  if (DAT_10510971 == '\0') {
    DAT_10510971 = '\x01';
    iVar1 = FUN_102e28e0("CHudChatFilterPanel");
    *(undefined1 **)(iVar1 + 0x18) = &LAB_100e6100;
    uVar2 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  if (DAT_10510972 == '\0') {
    DAT_10510972 = '\x01';
    iVar1 = FUN_102dc900("CHudChatFilterPanel");
    *(undefined1 **)(iVar1 + 0x44) = &LAB_100e6100;
    uVar2 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  FUN_100e9450();
  FUN_102d0440(param_2);
  iVar1 = FUN_10001310(0x194);
  if (iVar1 != 0) {
    FUN_100e6a30(param_1,"joinleave_button","Sky is blue?",1);
  }
  iVar1 = FUN_10001310(0x194);
  if (iVar1 != 0) {
    FUN_100e6a30(param_1,"namechange_button","Sky is blue?",2);
  }
  iVar1 = FUN_10001310(0x194);
  if (iVar1 != 0) {
    FUN_100e6a30(param_1,"publicchat_button","Sky is blue?",4);
  }
  iVar1 = FUN_10001310(0x194);
  if (iVar1 != 0) {
    FUN_100e6a30(param_1,"servermsg_button","Sky is blue?",8);
  }
  iVar1 = FUN_10001310(0x194);
  if (iVar1 != 0) {
    FUN_100e6a30(param_1,"teamchange_button","Sky is blue?",0x10);
  }
  return param_1;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e9680(void)

{
  if ((_DAT_105109bc & 1) == 0) {
    _DAT_105109bc = _DAT_105109bc | 1;
    DAT_105109b8 = FUN_102dc8c0("CHudChatFilterPanel");
    return DAT_105109b8;
  }
  return DAT_105109b8;
}



void FUN_100e96b0(void)

{
  FUN_102e28e0("CHudChatFilterPanel");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e96c0(void)

{
  if ((_DAT_105109c4 & 1) == 0) {
    _DAT_105109c4 = _DAT_105109c4 | 1;
    DAT_105109c0 = FUN_102dc900("CHudChatFilterPanel");
    return DAT_105109c0;
  }
  return DAT_105109c0;
}



undefined4 __fastcall FUN_100e96f0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x150) == 0) {
    iVar1 = FUN_10001310(0x100);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_100e94f0(param_1 + 0x34,"HudChatFilterPanel");
    }
    *(int *)(param_1 + 0x150) = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = *DAT_105831b8;
    uVar2 = FUN_101cf2b0("resource/ChatScheme.res","ChatScheme");
    uVar2 = (**(code **)(iVar1 + 0x30))(uVar2);
    (**(code **)(**(int **)(param_1 + 0x150) + 0x13c))(uVar2);
    (**(code **)(**(int **)(param_1 + 0x150) + 0xf4))(1,1);
    (**(code **)(**(int **)(param_1 + 0x150) + 0x208))(1);
    (**(code **)(**(int **)(param_1 + 0x150) + 0x114))(2);
    (**(code **)(**(int **)(param_1 + 0x150) + 0x104))(1);
    (**(code **)(**(int **)(param_1 + 0x150) + 0x7c))(0);
  }
  return *(undefined4 *)(param_1 + 0x150);
}



void __thiscall FUN_100e97d0(int *param_1,ushort *param_2,undefined4 param_3)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  if (param_1[0x72] != 0) {
    FUN_100012f0(param_1[0x72]);
    param_1[0x72] = 0;
  }
  param_1[0x70] = 0;
  iVar3 = FUN_100e6140(param_2);
  param_1[0x72] = iVar3;
  uVar4 = (**(code **)(*param_1 + 0x90))
                    (0,&vgui::Panel::RTTI_Type_Descriptor,&CBaseHudChat::RTTI_Type_Descriptor,0);
  piVar5 = (int *)___RTDynamicCast(uVar4);
  if (piVar5 != (int *)0x0) {
    param_2 = (ushort *)param_1[0x72];
    puVar6 = param_2;
    do {
      uVar1 = *puVar6;
      puVar6 = puVar6 + 1;
    } while (uVar1 != 0);
    uStack_14 = (int)puVar6 - (int)(param_2 + 1) >> 1;
    uVar1 = *param_2;
    if ((((uVar1 == 3) || (uVar1 == 4)) || (uVar1 == 1)) || (uVar1 == 5)) {
      for (; (param_2 != (ushort *)0x0 && (uVar1 = *param_2, uVar1 != 0)); param_2 = param_2 + 1) {
        uStack_4 = 0;
        if ((uVar1 == 1) || ((2 < uVar1 && (uVar1 < 6)))) {
          iVar3 = (int)param_2 - param_1[0x72] >> 1;
          iStack_c = iVar3 + 1;
          puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x6c))(&uStack_10,uVar1,param_3);
          uStack_4 = *puVar7;
          iStack_8 = uStack_14;
          if (param_1[0x70] != 0) {
            *(int *)(param_1[0x6d] + -8 + param_1[0x70] * 0xc) = iVar3;
          }
          FUN_10088e50(param_1[0x70],&iStack_c);
        }
      }
    }
    if (param_1[0x70] == 0) {
      if ((0 < param_1[0x68]) && (*(short *)param_1[0x72] == 2)) {
        iStack_8 = param_1[0x73];
        iStack_c = 0;
        puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x6c))(&param_2,1,param_3);
        uStack_10 = *puVar7;
        FUN_10088e50(param_1[0x70],(int)register0x00000010 + -0x18);
        uStack_14 = param_1[0x68] + param_1[0x73];
        (**(code **)(*piVar5 + 0x6c))(&iStack_8,3,uStack_4);
        FUN_10088e50(param_1[0x70],(int)register0x00000010 + -0x24);
        psVar8 = (short *)param_1[0x72];
        do {
          sVar2 = *psVar8;
          psVar8 = psVar8 + 1;
        } while (sVar2 != 0);
        puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x6c))(&uStack_14,1,uStack_10);
        uStack_4 = *puVar7;
        FUN_10088e50(param_1[0x70],&iStack_c);
      }
      if (param_1[0x70] == 0) {
        psVar9 = (short *)param_1[0x72];
        iStack_c = 0;
        psVar8 = psVar9 + 1;
        do {
          sVar2 = *psVar9;
          psVar9 = psVar9 + 1;
        } while (sVar2 != 0);
        iStack_8 = (int)psVar9 - (int)psVar8 >> 1;
        puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x6c))(&param_3,1,param_3);
        uStack_4 = *puVar7;
        FUN_10088e50(param_1[0x70],&iStack_c);
      }
    }
    if (0 < param_1[0x70]) {
      iVar3 = 0;
      iVar10 = 0;
      do {
        piVar5 = (int *)(iVar3 + param_1[0x6d]);
        uVar1 = *(ushort *)(param_1[0x72] + *piVar5 * 2);
        if ((uVar1 != 0) && (uVar1 < 8)) {
          *piVar5 = *piVar5 + 1;
        }
        iVar10 = iVar10 + 1;
        iVar3 = iVar3 + 0xc;
      } while (iVar10 < param_1[0x70]);
    }
    (**(code **)(*param_1 + 0x32c))(0xff);
  }
  return;
}



void __fastcall FUN_100e9ae0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  FUN_102f8e10();
  uVar2 = (**(code **)(*param_1 + 0x90))
                    (0,&vgui::Panel::RTTI_Type_Descriptor,&CBaseHudChat::RTTI_Type_Descriptor,0);
  iVar3 = ___RTDynamicCast(uVar2);
  if (iVar3 != 0) {
    (**(code **)(**(int **)(iVar3 + 0x13c) + 0x30))(0);
    iVar3 = FUN_100e96f0();
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_100e96f0();
      cVar1 = (**(code **)(*piVar4 + 0x80))();
      if (cVar1 != '\0') {
        piVar4 = (int *)FUN_100e96f0();
        (**(code **)(*piVar4 + 0x7c))(0);
        return;
      }
      piVar4 = (int *)FUN_100e96f0();
      (**(code **)(*piVar4 + 0x7c))(1);
      uVar5 = 0;
      uVar2 = 1;
      FUN_100e96f0(1,0);
      FUN_102d0df0(uVar2,uVar5);
      piVar4 = (int *)FUN_100e96f0();
      (**(code **)(*piVar4 + 0x208))(1);
    }
  }
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 * __thiscall FUN_100e9b90(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  FUN_100e26a0(param_2);
  puVar1 = param_1 + 0xd;
  FUN_102e69c0(0,"HudChat");
  *param_1 = CBaseHudChat::vftable;
  *puVar1 = CBaseHudChat::vftable;
  if (DAT_1051096d == '\0') {
    DAT_1051096d = '\x01';
    iVar2 = FUN_102dc8c0("CBaseHudChat");
    *(undefined1 **)(iVar2 + 0x1c) = &LAB_100e60c0;
    uVar3 = FUN_102dc8c0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  if (DAT_1051096e == '\0') {
    DAT_1051096e = '\x01';
    iVar2 = FUN_102e28e0("CBaseHudChat");
    *(undefined1 **)(iVar2 + 0x18) = &LAB_100e60c0;
    uVar3 = FUN_102e28e0("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
  }
  if (DAT_1051096f == '\0') {
    DAT_1051096f = '\x01';
    iVar2 = FUN_102dc900("CBaseHudChat");
    *(undefined1 **)(iVar2 + 0x44) = &LAB_100e60c0;
    uVar3 = FUN_102dc900("vgui::EditablePanel");
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
  }
  piVar4 = (int *)FUN_101c1910();
  uVar3 = (**(code **)(*piVar4 + 0x20))();
  FUN_102d0440(uVar3);
  iVar2 = *DAT_105831b8;
  uVar3 = FUN_101cf2b0("resource/ChatScheme.res","ChatScheme");
  uVar3 = (**(code **)(iVar2 + 0x30))(uVar3);
  FUN_102d0750(uVar3);
  (**(code **)*DAT_105831b4)("resource/chat_%language%.txt",0,0);
  param_1[0x55] = 0;
  FUN_102c6690(0);
  (**(code **)(*DAT_105831b0 + 0x48))(param_1[0x1e],0);
  FUN_102d0df0(1,0);
  FUN_102d04a0(0xffffffe2);
  FUN_100e1710(0x80);
  iVar2 = FUN_10001310(0x170);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_100e68e0(puVar1,"ChatFiltersButton","Filters");
  }
  param_1[0x53] = piVar4;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x13c))(uVar3);
    (**(code **)(*(int *)param_1[0x53] + 0x7c))(1);
    (**(code **)(*(int *)param_1[0x53] + 200))(1);
    (**(code **)(*(int *)param_1[0x53] + 0x208))(1);
    (**(code **)(*(int *)param_1[0x53] + 0x20c))(0);
  }
  iVar2 = FUN_10001310(0x1a4);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_100e6d20(puVar1,"HudChatHistory");
  }
  param_1[0x52] = uVar3;
  FUN_100e9350();
  FUN_100e6e90();
  FUN_100e96f0();
  iVar2 = 0;
  if ((_DAT_10510b54 & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  param_1[0x57] = *(undefined4 *)((iVar2 + 3) * 0x10 + DAT_10510b5c);
  return param_1;
}



void FUN_100e9df0(void)

{
  FUN_100e9e70();
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e9e00(void)

{
  if ((_DAT_105109cc & 1) == 0) {
    _DAT_105109cc = _DAT_105109cc | 1;
    DAT_105109c8 = FUN_102dc8c0("CBaseHudChat");
    return DAT_105109c8;
  }
  return DAT_105109c8;
}



void FUN_100e9e30(void)

{
  FUN_102e28e0("CBaseHudChat");
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_100e9e40(void)

{
  if ((_DAT_105109d4 & 1) == 0) {
    _DAT_105109d4 = _DAT_105109d4 | 1;
    DAT_105109d0 = FUN_102dc900("CBaseHudChat");
    return DAT_105109d0;
  }
  return DAT_105109d0;
}



undefined4 __thiscall FUN_100e9e70(undefined4 param_1,byte param_2)

{
  FUN_102e66c0();
  FUN_100e32c0();
  if ((param_2 & 1) != 0) {
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(param_1);
  }
  return param_1;
}



ushort __thiscall FUN_100e9eb0(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar1 = FUN_101feaf0(0);
  uVar4 = (uint)uVar1;
  if ((((int)uVar4 < param_1[1]) && (uVar1 <= *(ushort *)(param_1 + 5))) &&
     (*(ushort *)(*param_1 + 4 + uVar4 * 8) != uVar1)) {
    FUN_100e9170(uVar4);
  }
  iVar2 = *param_1 + uVar4 * 8;
  *(undefined2 *)(iVar2 + 4) = 0xffff;
  *(short *)(iVar2 + 6) = (short)param_1[3];
  *(ushort *)(param_1 + 3) = uVar1;
  if (*(ushort *)(iVar2 + 6) == 0xffff) {
    *(ushort *)((int)param_1 + 0xe) = uVar1;
  }
  else {
    *(ushort *)(*param_1 + 4 + (uint)*(ushort *)(iVar2 + 6) * 8) = uVar1;
  }
  *(short *)((int)param_1 + 0x12) = *(short *)((int)param_1 + 0x12) + 1;
  puVar3 = (undefined4 *)(*param_1 + uVar4 * 8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
  }
  return uVar1;
}



undefined4 * FUN_100e9f40(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  char *pcVar8;
  char *local_8;
  undefined *local_4;
  
  pcVar2 = param_1;
  param_1 = (char *)FUN_10001310(0x1c);
  if (param_1 == (char *)0x0) {
    param_1 = (char *)0x0;
  }
  else {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0;
    *(undefined4 *)((int)param_1 + 8) = 0;
    *(undefined2 *)((int)param_1 + 0x14) = 0xffff;
    *(undefined2 *)((int)param_1 + 0xc) = 0xffff;
    *(undefined2 *)((int)param_1 + 0xe) = 0xffff;
    *(undefined2 *)((int)param_1 + 0x10) = 0xffff;
    *(undefined2 *)((int)param_1 + 0x12) = 0;
    *(undefined4 *)((int)param_1 + 0x18) = *(undefined4 *)param_1;
  }
  local_8 = "NONE";
  FUN_100e9eb0(&local_8);
  local_8 = "Zero";
  FUN_100e9eb0(&local_8);
  local_8 = _getenv("username");
  FUN_100e9eb0(&local_8);
  pcVar5 = pcVar2;
  do {
    pcVar8 = pcVar5;
    pcVar5 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  do {
    do {
      while( true ) {
        pcVar8 = pcVar8 + -1;
        if (pcVar8 < pcVar2) {
          return (undefined4 *)param_1;
        }
        pcVar5 = (char *)0x0;
        pcVar1 = pcVar8;
        if (*pcVar8 == ')') break;
        if (*pcVar8 != ' ') {
          return (undefined4 *)param_1;
        }
        *pcVar8 = '\0';
      }
      do {
        pcVar1 = pcVar1 + -1;
        pcVar4 = pcVar8;
        if (pcVar1 < pcVar2) goto joined_r0x100ea031;
      } while (*pcVar1 == ' ');
      if (pcVar2 <= pcVar1) {
        pcVar8 = pcVar1 + 1;
        *pcVar8 = '\0';
        pcVar4 = pcVar8;
      }
joined_r0x100ea031:
      for (; (pcVar2 < pcVar8 && (*pcVar8 != '(')); pcVar8 = pcVar8 + -1) {
      }
      if (pcVar2 <= pcVar8) {
        *pcVar8 = '\0';
        pcVar5 = pcVar8 + 1;
      }
    } while ((pcVar5 < pcVar2) || (pcVar5 == pcVar4));
    ppuVar6 = &PTR_DAT_104af318;
    puVar7 = PTR_DAT_104af318;
    while (puVar7 != (undefined *)0x0) {
      iVar3 = __stricmp(*ppuVar6,pcVar5);
      if (iVar3 == 0) {
        local_8 = ppuVar6[1];
        goto LAB_100ea081;
      }
      ppuVar6 = ppuVar6 + 2;
      puVar7 = *ppuVar6;
    }
    local_8 = pcVar5;
LAB_100ea081:
    ppuVar6 = &PTR_s_TODAY_104af308;
    puVar7 = PTR_s_TODAY_104af308;
    while (puVar7 != (undefined *)0x0) {
      iVar3 = __stricmp(*ppuVar6,pcVar5);
      if (iVar3 == 0) {
        puVar7 = *ppuVar6;
        goto LAB_100ea0ad;
      }
      ppuVar6 = ppuVar6 + 1;
      puVar7 = *ppuVar6;
    }
    puVar7 = (undefined *)0x0;
LAB_100ea0ad:
    local_4 = puVar7;
    FUN_100499e0(&local_8);
    if (puVar7 != (undefined *)0x0) {
      FUN_100499e0(&local_4);
    }
  } while( true );
}



// WARNING: Function: __alloca_probe replaced with injection: alloca_probe

void __fastcall FUN_100ea0f0(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uStack_1414;
  undefined4 uStack_1410;
  undefined1 auStack_1402 [1006];
  char acStack_1014 [1020];
  undefined1 auStack_c18 [4];
  undefined1 auStack_c14 [1036];
  undefined1 auStack_808 [8];
  undefined1 local_800 [2044];
  undefined4 uStack_4;
  
  uStack_4 = 0x100ea0fa;
  uStack_1410 = 0x800;
  uStack_1414 = local_800;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x13c) + 0xd0) + 0x308))();
  (**(code **)(*DAT_105831b4 + 0x10))(auStack_808,auStack_1402 + -6,0x400);
  pcVar2 = (char *)&uStack_1414;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - ((int)&uStack_1414 + 1);
  iVar4 = FUN_102c4bb0(&uStack_1414,&DAT_103aec70,4);
  if ((iVar4 == 0) || (iVar4 = FUN_102c4bb0(&uStack_1414,&DAT_103aec68,4), iVar4 == 0)) {
    FUN_102c53f0(acStack_1014,&uStack_1410,0x400);
    piVar5 = (int *)FUN_100e9f40(acStack_1014);
    pcVar2 = acStack_1014;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (pcVar2 == acStack_1014 + 1) {
      FUN_102c53f0(auStack_c14,&DAT_103aec4c,0x400);
    }
    else {
      FUN_102c5470(auStack_c14,0x400,"bug -auto -title \"%s\"",acStack_1014);
    }
    uVar6 = (uint)*(ushort *)(piVar5 + 3);
    if (uVar6 != 0xffff) {
      iVar4 = *piVar5;
      do {
        FUN_102c5470(auStack_c14,0x400,"%s \"%s\"",auStack_c14,*(undefined4 *)(iVar4 + uVar6 * 8));
        iVar4 = *piVar5;
        uVar6 = (uint)*(ushort *)(iVar4 + 6 + uVar6 * 8);
      } while (uVar6 != 0xffff);
    }
    (**(code **)(**(int **)g_pMemAlloc_exref + 0x14))(piVar5);
    (**(code **)(*DAT_104f319c + 0x1a0))(auStack_c18);
  }
  if (0 < iVar3) {
    if (auStack_1402[iVar3 + -0x13] == '\n') {
      auStack_1402[iVar3 + -0x13] = 0;
    }
    pcVar2 = "say";
    if (*(int *)(param_1 + 0x154) != 1) {
      pcVar2 = "say_team";
    }
    FUN_102c5470(acStack_1014,0x400,"%s \"%s\"",pcVar2,&uStack_1414);
    (**(code **)(*DAT_104f319c + 0x1a0))(acStack_1014);
  }
  (**(code **)(**(int **)(*(int *)(param_1 + 0x13c) + 0xd0) + 0x304))(&DAT_103823f8);
  *(undefined4 *)(param_1 + 0x154) = 0;
  FUN_102c6690(0);
  return;
}



void __thiscall FUN_100ea320(int param_1,int param_2)

{
  if ((param_2 == 0x40) || (param_2 == 0x33)) {
    if ((param_2 != 0x46) && (*(int *)(param_1 + 0x3b0) != 0)) {
      FUN_100ea0f0();
    }
  }
  else if (param_2 != 0x46) {
    if (param_2 == 0x43) {
      return;
    }
    FUN_102eee90(param_2);
    return;
  }
  if (*(int *)(param_1 + 0x3b0) == 0) {
    return;
  }
  FUN_100e8190();
  return;
}



void FUN_100ea380(wchar_t *param_1,wchar_t *param_2,char param_3)

{
  __vswprintf(param_1,param_2,&param_3);
  return;
}



void __thiscall FUN_100ea4a0(int param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  longlong lVar2;
  size_t _Count;
  wchar_t *pwVar3;
  
  FUN_100012f0(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
  pwVar3 = param_2;
  do {
    wVar1 = *pwVar3;
    pwVar3 = pwVar3 + 1;
  } while (wVar1 != L'\0');
  _Count = (int)pwVar3 - (int)(param_2 + 1) >> 1;
  lVar2 = (ulonglong)(_Count + 1) * 2;
  pwVar3 = (wchar_t *)FUN_10001310(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2);
  *(wchar_t **)(param_1 + 0x18) = pwVar3;
  _wcsncpy(pwVar3,param_2,_Count);
  *(undefined2 *)(*(int *)(param_1 + 0x18) + _Count * 2) = 0;
  return;
}



float10 __thiscall FUN_100ea510(int param_1,float param_2,float param_3,float param_4)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar2 = (float10)*(float *)(param_1 + 0x2008) - (float10)*(float *)(param_1 + 0x2004);
  fVar3 = (float10)param_2;
  fVar4 = (float10)param_3;
  fVar5 = (float10)0.001;
  if ((fVar3 + fVar4 <= fVar5) || (fVar3 + fVar4 <= fVar2)) {
    fVar4 = (float10)param_4;
    if ((fVar4 <= fVar5) || (fVar4 <= (float10)*(float *)(param_1 + 0x2004))) {
      return (float10)1;
    }
    fVar4 = (float10)*(float *)(param_1 + 0x2004) / fVar4;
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



undefined4 * FUN_100ea5e0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_10001310(0x18);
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
  uVar2 = FUN_10001310(uVar2);
  puVar3[1] = uVar2;
  return puVar3;
}



undefined4 FUN_100ea650(int *param_1,ushort *param_2,ushort *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  short *psVar3;
  int iVar4;
  ushort *puVar5;
  
  psVar3 = (short *)*param_1;
  if (*psVar3 != 0x3c) {
    return 0;
  }
  *param_3 = 0;
  puVar5 = (ushort *)(psVar3 + 1);
  *param_2 = 0;
  uVar2 = *puVar5;
  while ((((uVar2 != 0 && (uVar2 != 0x3a)) && (uVar2 != 0x3e)) &&
         (iVar4 = _isspace((uint)uVar2), iVar4 == 0))) {
    uVar2 = *puVar5;
    puVar5 = puVar5 + 1;
    *param_2 = uVar2;
    uVar2 = *puVar5;
    param_2 = param_2 + 1;
  }
  *param_2 = 0;
  if (*puVar5 == 0x3a) {
    puVar1 = puVar5 + 1;
    puVar5 = puVar5 + 1;
    uVar2 = *puVar1;
    while ((uVar2 != 0 && (uVar2 != 0x3e))) {
      puVar5 = puVar5 + 1;
      *param_3 = uVar2;
      param_3 = param_3 + 1;
      uVar2 = *puVar5;
    }
    *param_3 = 0;
  }
  *param_1 = *param_1 + ((int)puVar5 - (int)psVar3 >> 1) * 2;
  return 1;
}



undefined4 FUN_100ea710(short *param_1,ushort *param_2,float *param_3)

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
    cVar2 = FUN_100ea650(&local_404,local_400,local_200);
    if (cVar2 != '\0') {
      puVar3 = local_400;
      puVar5 = param_2;
      do {
        uVar1 = *puVar3;
        bVar6 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_100ea786:
          iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_100ea78b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar6 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_100ea786;
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_100ea78b:
      if (iVar4 == 0) {
        FUN_10325760(local_200,0);
        *param_3 = (float)extraout_ST0;
        return 1;
      }
    }
    local_404 = local_404 + 1;
  } while( true );
}



undefined4 FUN_100ea7d0(void)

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



uint FUN_100ea810(short *param_1,ushort *param_2)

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
    param_1 = (short *)FUN_100ea650(&local_404,local_400,local_200);
    if ((char)param_1 != '\0') {
      puVar2 = local_400;
      puVar3 = param_2;
      do {
        uVar1 = *puVar2;
        bVar4 = uVar1 < *puVar3;
        if (uVar1 != *puVar3) {
LAB_100ea886:
          param_1 = (short *)((1 - (uint)bVar4) - (uint)(bVar4 != 0));
          goto LAB_100ea88b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar4 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_100ea886;
        puVar2 = puVar2 + 2;
        puVar3 = puVar3 + 2;
      } while (uVar1 != 0);
      param_1 = (short *)0x0;
LAB_100ea88b:
      if (param_1 == (short *)0x0) {
        return 1;
      }
    }
    local_404 = local_404 + 1;
  } while( true );
}



void __fastcall FUN_100ea8b0(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *DAT_105831b8;
  uVar1 = (**(code **)(*(int *)(param_1 + 0x34) + 0x50))();
  piVar2 = (int *)(**(code **)(iVar3 + 0x20))(uVar1);
  uVar1 = (**(code **)(*piVar2 + 0xc))("CloseCaption_Normal",0);
  *(undefined4 *)(param_1 + 0x158) = uVar1;
  uVar1 = (**(code **)(*piVar2 + 0xc))("CloseCaption_Bold",0);
  *(undefined4 *)(param_1 + 0x160) = uVar1;
  uVar1 = (**(code **)(*piVar2 + 0xc))("CloseCaption_Italic",0);
  *(undefined4 *)(param_1 + 0x15c) = uVar1;
  uVar1 = (**(code **)(*piVar2 + 0xc))("CloseCaption_BoldItalic",0);
  *(undefined4 *)(param_1 + 0x164) = uVar1;
  iVar3 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x158));
  if (iVar3 < 6) {
    *(undefined4 *)(param_1 + 0x16c) = 6;
    return;
  }
  uVar1 = (**(code **)(*DAT_105831a8 + 0x10c))(*(undefined4 *)(param_1 + 0x158));
  *(undefined4 *)(param_1 + 0x16c) = uVar1;
  return;
}



void __thiscall FUN_100ea980(void *param_1,int param_2)

{
  _memset(param_1,0,0x2000);
  *(int *)((int)param_1 + 0x2004) =
       *(int *)((int)param_1 + 0x2004) + *(int *)((int)param_1 + 0x200c);
  *(void **)((int)param_1 + 0x2000) = param_1;
  *(undefined4 *)((int)param_1 + 0x200c) = 0;
  if (*(char *)((int)param_1 + 0x2016) != '\0') {
    *(int *)((int)param_1 + 0x2008) = *(int *)((int)param_1 + 0x2008) + param_2;
    *(undefined1 *)((int)param_1 + 0x2016) = 0;
    *(undefined4 *)((int)param_1 + 0x2004) = 0;
  }
  return;
}



undefined4 FUN_100ea9e0(short *param_1,float *param_2)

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
    cVar2 = FUN_100ea650(&local_404,local_400,local_200);
    if (cVar2 != '\0') {
      puVar5 = &DAT_103aede8;
      puVar3 = local_400;
      do {
        uVar1 = *puVar3;
        bVar6 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_100eaa5a:
          iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_100eaa5f;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar6 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_100eaa5a;
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_100eaa5f:
      if (iVar4 == 0) {
        FUN_10325760(local_200,0);
        *param_2 = (float)extraout_ST0;
        return 1;
      }
    }
    local_404 = local_404 + 1;
  } while( true );
}



undefined4 FUN_100eaaa0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 local_4;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_102cd5f0(&local_4);
  FUN_102cd610(&local_4,param_1,(int)pcVar2 - (int)(param_1 + 1));
  FUN_102cd600(&local_4);
  return local_4;
}



void __fastcall FUN_100eaaf0(int param_1)

{
  *(undefined1 *)(param_1 + 0x1cc) = 1;
  return;
}



undefined4 FUN_100eab00(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  
  pcVar8 = (char *)0x0;
  if (DAT_105831b4 == (int *)0x0) {
    return 0;
  }
  pcVar3 = _strstr(param_1,"cc_emit");
  if (pcVar3 != (char *)0x0) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar2 = "cc_emit";
    do {
      pcVar4 = pcVar2;
      pcVar2 = pcVar4 + 1;
    } while (*pcVar4 != '\0');
    if (pcVar4 + -0x103aedfb < pcVar3 + -(int)(param_1 + 1)) {
      pcVar8 = "cc_emit";
      do {
        pcVar3 = pcVar8;
        pcVar8 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar8 = pcVar3 + -0x103aedfb + (int)param_1;
      pcVar3 = pcVar8;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
  }
  iVar5 = (**(code **)(*DAT_105831b4 + 0x2c))();
  if (iVar5 != -1) {
    do {
      iVar6 = (**(code **)(*DAT_105831b4 + 0x24))(iVar5);
      if ((iVar6 != 0) &&
         ((pcVar8 == (char *)0x0 || (iVar7 = FUN_102c4b00(iVar6,pcVar8,0), iVar7 == 0)))) {
        FUN_102c5470(param_2,0x40,"%s %s","cc_emit",iVar6);
        param_2 = param_2 + 0x40;
      }
      iVar5 = (**(code **)(*DAT_105831b4 + 0x30))(iVar5);
    } while (iVar5 != -1);
  }
  return 0;
}



undefined4 __thiscall FUN_100eac60(int param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_retaddr;
  undefined1 auStackY_a4 [128];
  
  (**(code **)(**(int **)(param_1 + 4) + 0x14))(*(int *)(param_2 + 0x10) + 0x18,1);
  iVar1 = FUN_100ea5e0(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x74))
            (iVar1,iVar1,*(int *)(iVar1 + 0xc) + 0x18,unaff_retaddr,auStackY_a4 + 0xa0);
  return unaff_retaddr;
}



// WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe
// WARNING: Unable to track spacebase fully for stack

void __thiscall FUN_100eace0(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int aiStack_3c [3];
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  int aiStack_1c [2];
  
  pcVar1 = param_2 + 1;
  pcVar5 = param_2;
  do {
    cVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar3 != '\0');
  iVar2 = ((int)pcVar5 - (int)pcVar1) + 1;
  aiStack_1c[1] = 0x100ead07;
  iVar4 = -iVar2;
  *(int *)((int)aiStack_1c + iVar4 + 4) = iVar2;
  *(char **)((int)aiStack_1c + iVar4) = param_2;
  *(int *)(auStack_20 + iVar4) = (int)aiStack_1c + iVar4 + 8;
  *(undefined4 *)((int)aiStack_2c + iVar4 + 8) = 0x100ead14;
  FUN_102c53f0();
  *(int *)((int)aiStack_2c + iVar4 + 8) = (int)aiStack_1c + iVar4 + 8;
  *(undefined4 *)((int)aiStack_2c + iVar4 + 4) = 0x100ead1a;
  __strlwr(*(char **)((int)aiStack_2c + iVar4 + 8));
  *(char ***)((int)aiStack_2c + iVar4 + 4) = &param_2;
  *(undefined4 *)((int)aiStack_2c + iVar4) = 0x100ead23;
  FUN_102cd5f0();
  *(int *)((int)aiStack_2c + iVar4) = (int)pcVar5 - (int)pcVar1;
  *(int *)(auStack_30 + iVar4) = (int)aiStack_1c + iVar4 + 8;
  *(char ***)((int)aiStack_3c + iVar4 + 8) = &param_2;
  *(undefined4 *)((int)aiStack_3c + iVar4 + 4) = 0x100ead2e;
  FUN_102cd610();
  *(char ***)((int)aiStack_3c + iVar4 + 4) = &param_2;
  *(undefined4 *)((int)aiStack_3c + iVar4) = 0x100ead37;
  FUN_102cd600();
  *param_1 = param_2;
  return;
}



void __thiscall FUN_100ead50(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined *local_c;
  undefined4 local_8;
  
  _memset(&local_2c,0,0x2c);
  local_28 = *(undefined4 *)(param_1 + 4);
  local_20 = *(undefined4 *)(param_1 + 0xc);
  local_2c = param_2;
  local_24 = param_3;
  local_8 = 0xffff;
  local_1c = &LAB_100ea640;
  local_10 = 0;
  local_14 = 0xffffffff;
  local_c = &DAT_10389ac0;
  local_18 = param_1;
  (**(code **)(*DAT_104f31c8 + 0x94))(&local_2c,1,param_1 + 0x14);
  return;
}



void __fastcall FUN_100eae10(int param_1)

{
  if (((*(byte *)(param_1 + 0x10) & 1) != 0) && ((*(byte *)(param_1 + 0x10) & 2) == 0)) {
    (**(code **)(*DAT_104f31c8 + 0xbc))(*(undefined4 *)(param_1 + 0x14),1);
  }
  (**(code **)(*DAT_104f31c8 + 0xd4))(*(undefined4 *)(param_1 + 0x14));
  FUN_100012f0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_100012f0(param_1);
  return;
}



undefined4 FUN_100eae70(int *param_1)

{
  if (*param_1 - 1U < 3) {
    FUN_100eae10();
    return 1;
  }
  return 0;
}



undefined2 * __thiscall FUN_100eae90(int param_1,ushort param_2)

{
  if ((DAT_10510bc4 & 1) == 0) {
    DAT_10510bc4 = DAT_10510bc4 | 1;
    DAT_10510bbc = 0xffff;
    DAT_10510bbe = 0xffff;
    DAT_10510bc0 = 0xffff;
    DAT_10510bc2 = 1;
  }
  if (param_2 == 0xffff) {
    return &DAT_10510bbc;
  }
  return (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
}



void __thiscall FUN_100eaef0(int *param_1,int param_2)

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
        uVar1 = 2;
      }
      for (; (int)uVar1 < (int)uVar3; uVar1 = uVar1 * 2) {
      }
    }
    else {
      uVar1 = ((int)(uVar3 - 1) / iVar2 + 1) * iVar2;
    }
    param_1[1] = uVar1;
    if ((int)(uVar1 & 0xffff) < (int)uVar3) {
      if (((short)uVar1 == 0) && ((int)uVar3 < 0x10000)) {
        param_1[1] = uVar1 - 1;
      }
      else {
        if ((uVar3 & 0xffff) != uVar3) {
          return;
        }
        do {
          uVar1 = (int)(param_1[1] + uVar3) / 2;
          param_1[1] = uVar1;
        } while ((int)(uVar1 & 0xffff) < (int)uVar3);
      }
    }
    if (*param_1 != 0) {
      iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 0xc))(*param_1);
      *param_1 = iVar2;
      return;
    }
    iVar2 = (**(code **)(**(int **)g_pMemAlloc_exref + 4))(param_1[1] * 0x14);
    *param_1 = iVar2;
  }
  return;
}



undefined4 __thiscall FUN_100eafb0(int param_1,int param_2)

{
  if ((DAT_10510bd8 & 1) == 0) {
    DAT_10510bd8 = DAT_10510bd8 | 1;
    DAT_10510bc8 = 0xffffffff;
    DAT_10510bcc = 0xffffffff;
    DAT_10510bd0 = 0xffffffff;
    DAT_10510bd4 = 1;
  }
  if (param_2 == -1) {
    return DAT_10510bd0;
  }
  return *(undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4) + 8);
}



void * __fastcall FUN_100eb000(void *param_1)

{
  _memset(param_1,0,0x2000);
  *(undefined4 *)((int)param_1 + 0x2004) = 0;
  *(undefined4 *)((int)param_1 + 0x2008) = 0;
  *(undefined4 *)((int)param_1 + 0x200c) = 0;
  *(undefined1 *)((int)param_1 + 0x2011) = 0;
  *(undefined1 *)((int)param_1 + 0x2010) = 0;
  *(void **)((int)param_1 + 0x2000) = param_1;
  *(undefined4 *)((int)param_1 + 0x2012) = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x2016) = 0;
  *(undefined4 *)((int)param_1 + 0x2018) = 0;
  return param_1;
}



void __thiscall
FUN_100eb070(int param_1,int *param_2,int param_3,int param_4,int param_5,float param_6)

{
  short *psVar1;
  int iVar2;
  float fVar3;
  short sVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  short *psVar11;
  undefined2 in_FPUControlWord;
  undefined2 uVar12;
  float10 fVar13;
  undefined4 local_2c;
  int local_24;
  undefined1 local_1c;
  undefined4 uStack_8;
  
  iVar5 = *(int *)(param_4 + 0x202c);
  fVar13 = (float10)FUN_100ea510(*(undefined4 *)(param_1 + 0x19c),*(undefined4 *)(param_1 + 0x1a4),
                                 *(undefined4 *)(param_1 + 0x1ac));
  fVar3 = (float)fVar13;
  local_24 = 0;
  if (iVar5 < 1) {
    return;
  }
  do {
    piVar6 = *(int **)(*(int *)(param_4 + 0x2020) + local_24 * 4);
    iVar7 = piVar6[7];
    iVar8 = piVar6[2];
    iVar2 = *param_2 + 3 + *piVar6;
    iVar10 = piVar6[1] + param_2[2];
    uVar12 = in_FPUControlWord;
    if (local_24 == param_5) {
      fVar13 = fVar13 * (float10)param_6;
LAB_100eb169:
      in_FPUControlWord = uVar12;
      if (*(char *)(param_4 + 0x2010) == '\0') {
        local_1c = (undefined1)(int)ROUND(fVar13 * (float10)255.0);
        local_2c = CONCAT13(local_1c,0x286464);
        (**(code **)(*DAT_105831a8 + 0x28))(local_2c);
        (**(code **)(*DAT_105831a8 + 0x30))(iVar2,iVar10,iVar8 + iVar2 + 2,uStack_8);
      }
      (**(code **)(*DAT_105831a8 + 0x44))(iVar7);
      (**(code **)(*DAT_105831a8 + 0x50))(iVar2,iVar10);
      (**(code **)(*DAT_105831a8 + 0x48))(uVar12);
      psVar11 = (short *)piVar6[6];
      psVar9 = psVar11;
      if (psVar11 == (short *)0x0) {
        psVar9 = &DAT_103823f8;
      }
      psVar1 = psVar9 + 1;
      do {
        sVar4 = *psVar9;
        psVar9 = psVar9 + 1;
      } while (sVar4 != 0);
      if (psVar11 == (short *)0x0) {
        psVar11 = &DAT_103823f8;
      }
      (**(code **)(*DAT_105831a8 + 0x58))(psVar11,(int)psVar9 - (int)psVar1 >> 1,0);
    }
    else if (*(int *)(param_3 + 8) <= iVar10) {
      if (*(int *)(param_3 + 0xc) < iVar10) {
        fVar13 = (float10)FUN_102bc5f0((float)(iVar10 - *(int *)(param_3 + 0xc)) /
                                       ((float)piVar6[3] * 0.25),0x3e4ccccd);
        if ((float10)1 < fVar13) goto LAB_100eb2b7;
        fVar13 = ((float10)1 - fVar13) * (float10)fVar3;
        uVar12 = in_FPUControlWord;
      }
      goto LAB_100eb169;
    }
LAB_100eb2b7:
    local_24 = local_24 + 1;
    if (iVar5 <= local_24) {
      return;
    }
    fVar13 = (float10)fVar3;
  } while( true );
}



void __thiscall FUN_100eb2e0(int param_1,int *param_2,int param_3,int param_4,int param_5)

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
      if ((*(int *)(iVar4 + 0xc) == 0) &&
         (iVar1 = *(int *)(param_3 * 0x54 + 0x1c + *param_2) + *(int *)(iVar4 + 4) * 0xc,
         *(int *)(iVar1 + 4) == param_4)) {
        uVar2 = *(ushort *)(iVar1 + 8);
        iVar5 = *(int *)(param_5 + 4);
        _Dst = (void *)FUN_10001310(*(ushort *)(iVar1 + 10) & 0xfffe);
        *(void **)(iVar4 + 0xc) = _Dst;
        _memcpy(_Dst,(void *)((uint)uVar2 + iVar5),(uint)*(ushort *)(iVar1 + 10));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  return;
}



uint __thiscall FUN_100eb390(int param_1,undefined2 *param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  short *psVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  short *psVar9;
  undefined4 *puVar10;
  
  *param_2 = 0;
  iVar2 = *(int *)(param_1 + 0x14);
  uVar3 = 0;
  if (0 < iVar2) {
    piVar6 = *(int **)(param_1 + 8);
    do {
      if (*(int *)(*piVar6 + 0xc) == 0) {
        return uVar3 & 0xffffff00;
      }
      uVar3 = uVar3 + 1;
      piVar6 = piVar6 + 1;
    } while ((int)uVar3 < iVar2);
  }
  uVar3 = 0;
  iVar8 = 0;
  uVar4 = param_3 >> 1;
  if (0 < iVar2) {
    do {
      psVar9 = *(short **)(*(int *)(*(int *)(param_1 + 8) + iVar8 * 4) + 0xc);
      psVar5 = psVar9;
      do {
        sVar1 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar1 != 0);
      uVar4 = (int)psVar5 - (int)(psVar9 + 1) >> 1;
      uVar3 = uVar4 + 1 + uVar3;
      if (param_3 >> 1 <= uVar3) break;
      psVar5 = psVar9;
      do {
        sVar1 = *psVar5;
        psVar5 = psVar5 + 1;
      } while (sVar1 != 0);
      uVar4 = (int)psVar5 - (int)psVar9;
      puVar10 = (undefined4 *)(param_2 + -1);
      do {
        psVar5 = (short *)((int)puVar10 + 2);
        puVar10 = (undefined4 *)((int)puVar10 + 2);
      } while (*psVar5 != 0);
      for (uVar7 = uVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar10 = *(undefined4 *)psVar9;
        psVar9 = psVar9 + 2;
        puVar10 = puVar10 + 1;
      }
      for (uVar7 = uVar4 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(char *)puVar10 = (char)*psVar9;
        psVar9 = (short *)((int)psVar9 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      if (iVar8 < iVar2 + -1) {
        puVar10 = (undefined4 *)(param_2 + -1);
        do {
          psVar9 = (short *)((int)puVar10 + 2);
          puVar10 = (undefined4 *)((int)puVar10 + 2);
        } while (*psVar9 != 0);
        uVar4 = 0;
        *puVar10 = 0x20;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar2);
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}



void __thiscall FUN_100eb490(int param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  *param_2 = 0;
  iVar1 = *(int *)(param_1 + 0x14);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_102c50c0(param_2,**(undefined4 **)(*(int *)(param_1 + 8) + iVar2 * 4),param_3,0xffffffff);
      if (iVar2 != iVar1 + -1) {
        FUN_102c50c0(param_2,&DAT_1038aae4,param_3,0xffffffff);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}



void __thiscall FUN_100eb500(int param_1,undefined4 param_2)

{
  int iVar1;
  void *_Dst;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  size_t _Size;
  int *piVar5;
  int iVar6;
  undefined *puVar7;
  int local_d24;
  int local_d20;
  int local_d1c;
  int local_d18;
  int local_d14;
  char local_d00 [256];
  undefined1 auStack_c00 [1023];
  undefined1 uStack_801;
  undefined1 local_800 [2048];
  
  local_d1c = 0;
  if (0 < *(int *)(param_1 + 0x1c4)) {
    local_d20 = 0;
    do {
      iVar6 = *(int *)(param_1 + 0x1b8) + local_d20;
      _Dst = (void *)FUN_10001310(*(undefined4 *)(iVar6 + 0x44));
      local_d18 = -1;
      _memset(_Dst,0,*(size_t *)(iVar6 + 0x44));
      local_d14 = 0;
      if (0 < *(int *)(iVar6 + 0x28)) {
        local_d24 = 0;
        do {
          piVar5 = (int *)(*(int *)(iVar6 + 0x1c) + local_d24);
          iVar3 = piVar5[1];
          uVar2 = FUN_102cb670();
          FUN_102c53f0(local_d00,uVar2,0x100);
          FUN_102c5240(local_d00,0x5c);
          __strlwr(local_d00);
          iVar4 = *(int *)(iVar6 + 0x44);
          iVar1 = *(int *)(iVar6 + 0x4c);
          if (iVar3 != local_d18) {
            puVar7 = &DAT_103a4418;
            uVar2 = (**(code **)(*(int *)(DAT_104f31c8 + 4) + 8))(local_d00,&DAT_103a4418,0);
            (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0x10))(uVar2,iVar4 * iVar3 + iVar1,1);
            (*(code *)**(undefined4 **)(DAT_104f31c8 + 4))
                      (puVar7,*(undefined4 *)(iVar6 + 0x44),uVar2);
            (**(code **)(*(int *)(DAT_104f31c8 + 4) + 0xc))(uVar2);
            local_d18 = iVar3;
          }
          _Size = (size_t)*(ushort *)((int)piVar5 + 10);
          if (0x7ff < *(ushort *)((int)piVar5 + 10)) {
            _Size = 0x800;
          }
          _memcpy(local_800,(void *)((uint)*(ushort *)(piVar5 + 2) + (int)_Dst),_Size);
          (**(code **)(*DAT_105831b4 + 0x10))(local_800,auStack_c00,0x400);
          uStack_801 = 0;
          iVar3 = FUN_102c4f60(auStack_c00,param_2);
          if (iVar3 != 0) {
            Msg("found \'%s\' in %s\n",auStack_c00,local_d00);
            iVar3 = (**(code **)(*DAT_104f31ec + 0x4c))();
            iVar4 = (**(code **)(*DAT_104f31ec + 0x54))();
            if (iVar3 != iVar4) {
              do {
                uVar2 = (**(code **)(*DAT_104f31ec + 0x28))(iVar3);
                FUN_100eace0(uVar2);
                if (param_1 == *piVar5) {
                  Msg("    \'%s\' matches\n",uVar2);
                }
                iVar3 = (**(code **)(*DAT_104f31ec + 0x50))(iVar3);
                iVar4 = (**(code **)(*DAT_104f31ec + 0x54))();
              } while (iVar3 != iVar4);
            }
            for (iVar3 = (**(code **)(*DAT_105831b4 + 0x2c))(); iVar3 != -1;
                iVar3 = (**(code **)(*DAT_105831b4 + 0x30))(iVar3)) {
              uVar2 = (**(code **)(*DAT_105831b4 + 0x24))(iVar3);
              FUN_100eace0(uVar2);
              if (param_1 == *piVar5) {
                Msg("    \'%s\' localization matches\n",uVar2);
              }
            }
          }
          local_d24 = local_d24 + 0xc;
          local_d14 = local_d14 + 1;
        } while (local_d14 < *(int *)(iVar6 + 0x28));
      }
      FUN_100012f0(_Dst);
      local_d20 = local_d20 + 0x54;
      local_d1c = local_d1c + 1;
    } while (local_d1c < *(int *)(param_1 + 0x1c4));
  }
  return;
}



void __thiscall FUN_100eb7e0(int *param_1,int param_2)

{
  void *_Dst;
  int iVar1;
  
  iVar1 = (param_1[3] - param_2) + -1;
  if (0 < iVar1) {
    _Dst = (void *)(*param_1 + param_2 * 4);
    _memmove(_Dst,(void *)((int)_Dst + 4),iVar1 * 4);
  }
  param_1[3] = param_1[3] + -1;
  return;
}



int __thiscall FUN_100eb820(int *param_1,uint *param_2)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((char)param_1[6] != '\0') {
    _SpewInfo(2,"D:\\Dev\\mdurand_main\\l4d_rel\\src\\public\\tier1/UtlSortVector.h",0xd5);
    iVar4 = _SpewMessage(&DAT_10381128,"Assertion Failed: !m_bNeedsSort");
    if (iVar4 == 0) {
      cVar3 = ShouldUseNewAssertDialog();
      if ((cVar3 == '\0') ||
         (cVar3 = DoNewAssertDialog("D:\\Dev\\mdurand_main\\l4d_rel\\src\\public\\tier1/UtlSortVector.h"
                                    ,0xd5,"Assertion Failed: !m_bNeedsSort"), cVar3 != '\0')) {
        pcVar2 = (code *)swi(3);
        iVar4 = (*pcVar2)();
        return iVar4;
      }
      _ExitOnFatalAssert("D:\\Dev\\mdurand_main\\l4d_rel\\src\\public\\tier1/UtlSortVector.h",0xd5);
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
FUN_100eb8d0(undefined4 *param_1,undefined4 param_2,ushort *param_3,undefined1 *param_4)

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
      if ((DAT_10510bc4 & 1) == 0) {
        DAT_10510bc4 = DAT_10510bc4 | 1;
        DAT_10510bbc = 0xffff;
        DAT_10510bbe = 0xffff;
        DAT_10510bc0 = 0xffff;
        DAT_10510bc2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10510bbc;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
      }
      uVar1 = puVar4[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10510bc4 & 1) == 0) {
        DAT_10510bc4 = DAT_10510bc4 | 1;
        DAT_10510bbc = 0xffff;
        DAT_10510bbe = 0xffff;
        DAT_10510bc0 = 0xffff;
        DAT_10510bc2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10510bbc;
        uVar1 = DAT_10510bbc;
      }
      else {
        puVar4 = (ushort *)(param_1[1] + iVar2);
        uVar1 = *(ushort *)(param_1[1] + iVar2);
      }
    }
  }
  return puVar4;
}



undefined4 __thiscall FUN_100eb9e0(int param_1,int param_2)

{
  if ((DAT_10510bd8 & 1) == 0) {
    DAT_10510bd8 = DAT_10510bd8 | 1;
    DAT_10510bc8 = 0xffffffff;
    DAT_10510bcc = 0xffffffff;
    DAT_10510bd0 = 0xffffffff;
    DAT_10510bd4 = 1;
  }
  if (param_2 == -1) {
    return DAT_10510bc8;
  }
  return *(undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4));
}



undefined4 __thiscall FUN_100eba30(int param_1,int param_2)

{
  if ((DAT_10510bd8 & 1) == 0) {
    DAT_10510bd8 = DAT_10510bd8 | 1;
    DAT_10510bc8 = 0xffffffff;
    DAT_10510bcc = 0xffffffff;
    DAT_10510bd0 = 0xffffffff;
    DAT_10510bd4 = 1;
  }
  if (param_2 == -1) {
    return DAT_10510bcc;
  }
  return *(undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4) + 4);
}



int * __thiscall
FUN_100eba80(undefined4 *param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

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
      if ((DAT_10510bd8 & 1) == 0) {
        DAT_10510bd8 = DAT_10510bd8 | 1;
        DAT_10510bc8 = -1;
        DAT_10510bcc = 0xffffffff;
        DAT_10510bd0 = 0xffffffff;
        DAT_10510bd4 = 1;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_10510bc8;
      }
      else {
        piVar3 = (int *)(param_1[1] + iVar4);
      }
      iVar1 = piVar3[1];
    }
    else {
      *param_4 = 1;
      if ((DAT_10510bd8 & 1) == 0) {
        DAT_10510bd8 = DAT_10510bd8 | 1;
        DAT_10510bc8 = -1;
        DAT_10510bcc = 0xffffffff;
        DAT_10510bd0 = 0xffffffff;
        DAT_10510bd4 = 1;
      }
      if (iVar1 == -1) {
        piVar3 = &DAT_10510bc8;
        iVar1 = DAT_10510bc8;
      }
      else {
        piVar3 = (int *)(param_1[1] + iVar4);
        iVar1 = *(int *)(param_1[1] + iVar4);
      }
    }
  }
  return piVar3;
}



void __fastcall FUN_100ebb70(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 == -1) {
    iVar3 = *(int *)(param_1 + 0x1c);
    if ((iVar3 < 0) || (iVar2 = *(int *)(param_1 + 8), iVar2 <= iVar3)) {
      iVar2 = *(int *)(param_1 + 8);
      iVar3 = (0 < iVar2) - 1;
    }
    else {
      iVar3 = iVar3 + 1;
      if ((iVar3 < 0) || (iVar2 <= iVar3)) {
        iVar3 = -1;
      }
    }
    if ((iVar3 < 0) || (iVar2 <= iVar3)) {
      FUN_10015dc0(1);
      iVar3 = *(int *)(param_1 + 0x1c);
      if ((iVar3 < 0) || (iVar2 = *(int *)(param_1 + 8), iVar2 <= iVar3)) {
        iVar2 = *(int *)(param_1 + 8);
        iVar3 = (0 < iVar2) - 1;
      }
      else {
        iVar3 = iVar3 + 1;
        if ((iVar3 < 0) || (iVar2 <= iVar3)) {
          iVar3 = -1;
        }
      }
      if ((iVar3 < 0) || (iVar2 <= iVar3)) {
        Error("CUtlRBTree overflow!\n");
      }
    }
    *(int *)(param_1 + 0x1c) = iVar3;
  }
  else {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar3 * 0x20 + 4 + *(int *)(param_1 + 4));
  }
  puVar1 = (undefined4 *)(iVar3 * 0x20 + 0x10 + *(int *)(param_1 + 4));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[1] = 0;
    puVar1[3] = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 4);
  return;
}



void __thiscall FUN_100ebc60(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  short sVar7;
  
  iVar2 = FUN_100eae90(param_2);
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = (undefined2 *)FUN_100eae90(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x14;
  *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar2) = *puVar3;
  psVar4 = (short *)FUN_100eae90(uVar1);
  sVar7 = (short)param_2;
  if (*psVar4 != -1) {
    puVar5 = (ushort *)FUN_100eae90(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*puVar5 * 0x14) = sVar7;
  }
  if (uVar1 != 0xffff) {
    iVar6 = FUN_100eae90(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x14) = *(undefined2 *)(iVar6 + 4);
  }
  if (sVar7 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar6 = FUN_100eae90(param_2);
    psVar4 = (short *)FUN_100eae90(*(undefined2 *)(iVar6 + 4));
    if (*psVar4 == sVar7) {
      iVar6 = FUN_100eae90(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar6 + 4) * 0x14) = uVar1;
    }
    else {
      iVar6 = FUN_100eae90(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar6 + 4) * 0x14) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14) = sVar7;
  if (sVar7 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



void __thiscall FUN_100ebd60(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  short sVar5;
  
  puVar3 = (ushort *)FUN_100eae90(param_2);
  uVar1 = *puVar3;
  iVar4 = FUN_100eae90(uVar1);
  iVar2 = (param_2 & 0xffff) * 0x14;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar2) = *(undefined2 *)(iVar4 + 2);
  iVar4 = FUN_100eae90(uVar1);
  sVar5 = (short)param_2;
  if (*(short *)(iVar4 + 2) != -1) {
    iVar4 = FUN_100eae90(uVar1);
    *(short *)(*(int *)(param_1 + 4) + 4 + (uint)*(ushort *)(iVar4 + 2) * 0x14) = sVar5;
  }
  if (uVar1 != 0xffff) {
    iVar4 = FUN_100eae90(param_2);
    *(undefined2 *)(*(int *)(param_1 + 4) + 4 + (uint)uVar1 * 0x14) = *(undefined2 *)(iVar4 + 4);
  }
  if (sVar5 == *(short *)(param_1 + 0x10)) {
    *(ushort *)(param_1 + 0x10) = uVar1;
  }
  else {
    iVar4 = FUN_100eae90(param_2);
    iVar4 = FUN_100eae90(*(undefined2 *)(iVar4 + 4));
    if (*(short *)(iVar4 + 2) == sVar5) {
      iVar4 = FUN_100eae90(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + 2 + (uint)*(ushort *)(iVar4 + 4) * 0x14) = uVar1;
    }
    else {
      iVar4 = FUN_100eae90(param_2);
      *(ushort *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(iVar4 + 4) * 0x14) = uVar1;
    }
  }
  *(short *)(*(int *)(param_1 + 4) + 2 + (uint)uVar1 * 0x14) = sVar5;
  if (sVar5 != -1) {
    *(ushort *)(*(int *)(param_1 + 4) + 4 + iVar2) = uVar1;
  }
  return;
}



undefined4 __thiscall FUN_100ebe60(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if ((DAT_10510bd8 & 1) == 0) {
    DAT_10510bd8 = DAT_10510bd8 | 1;
    DAT_10510bc8 = -1;
    DAT_10510bcc = 0xffffffff;
    DAT_10510bd0 = 0xffffffff;
    DAT_10510bd4 = 1;
  }
  if (param_2 == -1) {
    puVar1 = &DAT_10510bc8;
  }
  else {
    puVar1 = (undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4));
  }
  if ((DAT_10510bd8 & 1) == 0) {
    DAT_10510bd8 = DAT_10510bd8 | 1;
    DAT_10510bc8 = -1;
    DAT_10510bcc = 0xffffffff;
    DAT_10510bd0 = 0xffffffff;
    DAT_10510bd4 = 1;
  }
  if (puVar1[2] == -1) {
    return CONCAT31(0x10510b,DAT_10510bc8 == param_2);
  }
  piVar2 = (int *)(puVar1[2] * 0x20 + *(int *)(param_1 + 4));
  return CONCAT31((int3)((uint)piVar2 >> 8),*piVar2 == param_2);
}



undefined4 __thiscall FUN_100ebf10(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((DAT_10510bd8 & 1) == 0) {
    DAT_10510bd8 = DAT_10510bd8 | 1;
    DAT_10510bc8 = 0xffffffff;
    DAT_10510bcc = -1;
    DAT_10510bd0 = 0xffffffff;
    DAT_10510bd4 = 1;
  }
  if (param_2 == -1) {
    puVar1 = &DAT_10510bc8;
  }
  else {
    puVar1 = (undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4));
  }
  if ((DAT_10510bd8 & 1) == 0) {
    DAT_10510bd8 = DAT_10510bd8 | 1;
    DAT_10510bc8 = 0xffffffff;
    DAT_10510bcc = -1;
    DAT_10510bd0 = 0xffffffff;
    DAT_10510bd4 = 1;
  }
  if (puVar1[2] == -1) {
    return CONCAT31(0x10510b,DAT_10510bcc == param_2);
  }
  iVar2 = puVar1[2] * 0x20 + *(int *)(param_1 + 4);
  return CONCAT31((int3)((uint)iVar2 >> 8),*(int *)(iVar2 + 4) == param_2);
}



void __thiscall FUN_100ebfc0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((DAT_10510bd8 & 1) == 0) {
    DAT_10510bd8 = DAT_10510bd8 | 1;
    DAT_10510bc8 = 0xffffffff;
    DAT_10510bcc = 0xffffffff;
    DAT_10510bd0 = 0xffffffff;
    DAT_10510bd4 = 1;
  }
  if (param_2 == -1) {
    puVar3 = &DAT_10510bc8;
  }
  else {
    puVar3 = (undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4));
  }
  iVar1 = puVar3[1];
  if ((DAT_10510bd8 & 1) == 0) {
    DAT_10510bd8 = DAT_10510bd8 | 1;
    DAT_10510bc8 = 0xffffffff;
    DAT_10510bcc = 0xffffffff;
    DAT_10510bd0 = 0xffffffff;
    DAT_10510bd4 = 1;
  }
  if (iVar1 == -1) {
    puVar3 = &DAT_10510bc8;
  }
  else {
    puVar3 = (undefined4 *)(iVar1 * 0x20 + *(int *)(param_1 + 4));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 4 + param_2 * 0x20) = *puVar3;
  if ((DAT_10510bd8 & 1) == 0) {
    DAT_10510bd8 = DAT_10510bd8 | 1;
    DAT_10510bc8 = 0xffffffff;
    DAT_10510bcc = 0xffffffff;
    DAT_10510bd0 = 0xffffffff;
    DAT_10510bd4 = 1;
  }
  if (iVar1 == -1) {
    piVar4 = &DAT_10510bc8;
  }
  else {
    piVar4 = (int *)(iVar1 * 0x20 + *(int *)(param_1 + 4));
  }
  if (*piVar4 != -1) {
    iVar5 = FUN_100eb9e0(iVar1);
    *(int *)(iVar5 * 0x20 + 8 + *(int *)(param_1 + 4)) = param_2;
  }
  if (iVar1 != -1) {
    uVar6 = FUN_100eafb0(param_2);
    *(undefined4 *)(iVar1 * 0x20 + 8 + *(int *)(param_1 + 4)) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    cVar2 = FUN_100ebe60(param_2);
    if (cVar2 == '\0') {
      iVar5 = FUN_100eafb0(param_2);
      *(int *)(iVar5 * 0x20 + 4 + *(int *)(param_1 + 4)) = iVar1;
    }
    else {
      iVar5 = FUN_100eafb0(param_2);
      *(int *)(iVar5 * 0x20 + *(int *)(param_1 + 4)) = iVar1;
    }
  }
  *(int *)(iVar1 * 0x20 + *(int *)(param_1 + 4)) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x20) = iVar1;
  }
  return;
}



void __thiscall FUN_100ec130(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((DAT_10510bd8 & 1) == 0) {
    DAT_10510bd8 = DAT_10510bd8 | 1;
    DAT_10510bc8 = 0xffffffff;
    DAT_10510bcc = 0xffffffff;
    DAT_10510bd0 = 0xffffffff;
    DAT_10510bd4 = 1;
  }
  if (param_2 == -1) {
    piVar3 = &DAT_10510bc8;
  }
  else {
    piVar3 = (int *)(param_2 * 0x20 + *(int *)(param_1 + 4));
  }
  iVar1 = *piVar3;
  if ((DAT_10510bd8 & 1) == 0) {
    DAT_10510bd8 = DAT_10510bd8 | 1;
    DAT_10510bc8 = 0xffffffff;
    DAT_10510bcc = 0xffffffff;
    DAT_10510bd0 = 0xffffffff;
    DAT_10510bd4 = 1;
  }
  if (iVar1 == -1) {
    puVar4 = &DAT_10510bc8;
  }
  else {
    puVar4 = (undefined4 *)(iVar1 * 0x20 + *(int *)(param_1 + 4));
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x20) = puVar4[1];
  if ((DAT_10510bd8 & 1) == 0) {
    DAT_10510bd8 = DAT_10510bd8 | 1;
    DAT_10510bc8 = 0xffffffff;
    DAT_10510bcc = 0xffffffff;
    DAT_10510bd0 = 0xffffffff;
    DAT_10510bd4 = 1;
  }
  if (iVar1 == -1) {
    puVar4 = &DAT_10510bc8;
  }
  else {
    puVar4 = (undefined4 *)(iVar1 * 0x20 + *(int *)(param_1 + 4));
  }
  if (puVar4[1] != -1) {
    iVar5 = FUN_100eba30(iVar1);
    *(int *)(iVar5 * 0x20 + 8 + *(int *)(param_1 + 4)) = param_2;
  }
  if (iVar1 != -1) {
    uVar6 = FUN_100eafb0(param_2);
    *(undefined4 *)(iVar1 * 0x20 + 8 + *(int *)(param_1 + 4)) = uVar6;
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    cVar2 = FUN_100ebf10(param_2);
    if (cVar2 == '\0') {
      iVar5 = FUN_100eafb0(param_2);
      *(int *)(iVar5 * 0x20 + *(int *)(param_1 + 4)) = iVar1;
    }
    else {
      iVar5 = FUN_100eafb0(param_2);
      *(int *)(iVar5 * 0x20 + 4 + *(int *)(param_1 + 4)) = iVar1;
    }
  }
  *(int *)(iVar1 * 0x20 + 4 + *(int *)(param_1 + 4)) = param_2;
  if (param_2 != -1) {
    *(int *)(*(int *)(param_1 + 4) + 8 + param_2 * 0x20) = iVar1;
  }
  return;
}



void __thiscall FUN_100ec2b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x110);
  if (uVar1 != 0xffff) {
    do {
      FUN_100eb2e0(param_1 + 0x1b8,param_2,param_3,param_4);
      uVar1 = (uint)*(ushort *)(uVar1 * 8 + 6 + *(int *)(param_1 + 0x104));
    } while (uVar1 != 0xffff);
  }
  return;
}



void FUN_100ec310(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  
  if (*param_1 != 2) {
                    // WARNING: Could not recover jumptable at 0x100ec323. Too many branches
                    // WARNING: Treating indirect jump as call
    Msg();
    return;
  }
  pcVar3 = "CHudCloseCaption";
  FUN_100e1720("CHudCloseCaption");
  iVar1 = FUN_100e1ff0(pcVar3);
  if (iVar1 != 0) {
    puVar2 = &DAT_10372001;
    if (1 < *param_1) {
      puVar2 = (undefined1 *)param_1[0x103];
    }
    FUN_100eb500(puVar2);
  }
  return;
}



ushort __thiscall FUN_100ec360(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10510bc4 & 1) == 0) {
        DAT_10510bc4 = DAT_10510bc4 | 1;
        DAT_10510bbc = 0xffff;
        DAT_10510bbe = 0xffff;
        DAT_10510bc0 = 0xffff;
        DAT_10510bc2 = 1;
      }
      if (uVar4 == 0xffff) {
        puVar3 = &DAT_10510bbc;
      }
      else {
        puVar3 = (undefined2 *)(param_1[1] + iVar1);
      }
      uVar4 = puVar3[1];
    }
    else {
      if ((DAT_10510bc4 & 1) == 0) {
        DAT_10510bc4 = DAT_10510bc4 | 1;
        DAT_10510bbc = 0xffff;
        DAT_10510bbe = 0xffff;
        DAT_10510bc0 = 0xffff;
        DAT_10510bc2 = 1;
      }
      if (uVar4 == 0xffff) {
        uVar4 = DAT_10510bbc;
      }
      else {
        uVar4 = *(ushort *)(param_1[1] + iVar1);
      }
    }
  } while (uVar4 != 0xffff);
  return 0xffff;
}



void __fastcall FUN_100ec470(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  short sVar6;
  ushort uVar7;
  uint local_4;
  
  uVar1 = *(ushort *)(param_1 + 0x16);
  if (uVar1 != 0xffff) {
    iVar2 = *(int *)(param_1 + 8);
    uVar5 = (0 < iVar2) - 1;
    sVar6 = (short)uVar5;
    uVar3 = uVar5 & 0xffff;
    while (sVar6 != -1) {
      local_4 = uVar5 & 0xffff;
      uVar5 = uVar3 & 0xffff;
      uVar7 = (ushort)uVar3;
      if ((((int)uVar5 < iVar2) && (uVar7 <= uVar1)) &&
         (puVar4 = (ushort *)FUN_100eae90(local_4), *puVar4 != uVar7)) {
        *(undefined2 *)(*(int *)(param_1 + 4) + 2 + uVar5 * 0x14) = *(undefined2 *)(param_1 + 0x14);
        *(ushort *)(uVar5 * 0x14 + *(int *)(param_1 + 4)) = uVar7;
        *(ushort *)(param_1 + 0x14) = uVar7;
      }
      uVar1 = *(ushort *)(param_1 + 0x16);
      if (uVar7 == uVar1) break;
      iVar2 = *(int *)(param_1 + 8);
      uVar5 = uVar5 + 1;
      if (iVar2 <= (int)(local_4 + 1 & 0xffff)) {
        uVar5 = 0xffff;
      }
      uVar3 = uVar5;
      sVar6 = (short)uVar5;
    }
    *(undefined2 *)(param_1 + 0x10) = 0xffff;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return;
}



void __fastcall FUN_100ec530(int param_1)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  
  uVar3 = DAT_10510bc4;
  uVar1 = *(ushort *)(param_1 + 0x10);
  while( true ) {
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10510bbc = 0xffff;
      DAT_10510bbe = 0xffff;
      DAT_10510bc0 = 0xffff;
      DAT_10510bc2 = 1;
      DAT_10510bc4 = uVar3;
    }
    if (uVar1 == 0xffff) {
      psVar2 = (short *)&DAT_10510bbc;
    }
    else {
      psVar2 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
    }
    if (*psVar2 == -1) break;
    if ((uVar3 & 1) == 0) {
      uVar3 = uVar3 | 1;
      DAT_10510bbc = 0xffff;
      DAT_10510bbe = 0xffff;
      DAT_10510bc0 = 0xffff;
      DAT_10510bc2 = 1;
      DAT_10510bc4 = uVar3;
    }
    if (uVar1 == 0xffff) {
      uVar1 = DAT_10510bbc;
    }
    else {
      uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
    }
  }
  return;
}



void __thiscall FUN_100ec5f0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  short *psVar3;
  undefined2 *puVar4;
  uint uVar5;
  
  iVar2 = FUN_100eae90(param_2);
  if (*(short *)(iVar2 + 2) == -1) {
    iVar2 = FUN_100eae90(param_2);
    uVar5 = DAT_10510bc4;
    while( true ) {
      uVar1 = *(ushort *)(iVar2 + 4);
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10510bbc = 0xffff;
        DAT_10510bbe = 0xffff;
        DAT_10510bc0 = 0xffff;
        DAT_10510bc2 = 1;
        DAT_10510bc4 = uVar5;
      }
      if ((short)param_2 == -1) {
        puVar4 = &DAT_10510bbc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (param_2 & 0xffff) * 0x14);
      }
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10510bbc = 0xffff;
        DAT_10510bbe = 0xffff;
        DAT_10510bc0 = 0xffff;
        DAT_10510bc2 = 1;
        DAT_10510bc4 = uVar5;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10510bbc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
      }
      if ((puVar4[1] != (short)param_2) || (param_2 = (uint)uVar1, uVar1 == 0xffff)) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10510bbc = 0xffff;
        DAT_10510bbe = 0xffff;
        DAT_10510bc0 = 0xffff;
        DAT_10510bc2 = 1;
        DAT_10510bc4 = uVar5;
      }
      iVar2 = *(int *)(param_1 + 4) + (uint)uVar1 * 0x14;
    }
  }
  else {
    iVar2 = FUN_100eae90(param_2);
    uVar5 = DAT_10510bc4;
    uVar1 = *(ushort *)(iVar2 + 2);
    while( true ) {
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10510bbc = 0xffff;
        DAT_10510bbe = 0xffff;
        DAT_10510bc0 = 0xffff;
        DAT_10510bc2 = 1;
        DAT_10510bc4 = uVar5;
      }
      if (uVar1 == 0xffff) {
        psVar3 = (short *)&DAT_10510bbc;
      }
      else {
        psVar3 = (short *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      if (*psVar3 == -1) break;
      if ((uVar5 & 1) == 0) {
        uVar5 = uVar5 | 1;
        DAT_10510bbc = 0xffff;
        DAT_10510bbe = 0xffff;
        DAT_10510bc0 = 0xffff;
        DAT_10510bc2 = 1;
        DAT_10510bc4 = uVar5;
      }
      if (uVar1 == 0xffff) {
        uVar1 = DAT_10510bbc;
      }
      else {
        uVar1 = *(ushort *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
    }
  }
  return;
}



int __thiscall FUN_100ec7b0(undefined4 *param_1,undefined4 param_2)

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
      if ((DAT_10510bd8 & 1) == 0) {
        DAT_10510bd8 = DAT_10510bd8 | 1;
        DAT_10510bc8 = -1;
        DAT_10510bcc = 0xffffffff;
        DAT_10510bd0 = 0xffffffff;
        DAT_10510bd4 = 1;
      }
      if (iVar3 == -1) {
        puVar2 = &DAT_10510bc8;
      }
      else {
        puVar2 = (undefined4 *)(param_1[1] + iVar4);
      }
      iVar3 = puVar2[1];
    }
    else {
      if ((DAT_10510bd8 & 1) == 0) {
        DAT_10510bd8 = DAT_10510bd8 | 1;
        DAT_10510bc8 = -1;
        DAT_10510bcc = 0xffffffff;
        DAT_10510bd0 = 0xffffffff;
        DAT_10510bd4 = 1;
      }
      if (iVar3 == -1) {
        iVar3 = DAT_10510bc8;
      }
      else {
        iVar3 = *(int *)(param_1[1] + iVar4);
      }
    }
  } while (iVar3 != -1);
  return -1;
}



void __fastcall FUN_100ec8a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != -1) {
    iVar2 = (0 < *(int *)(param_1 + 8)) - 1;
    while (iVar2 != -1) {
      if ((((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 8))) && (iVar2 <= iVar1)) &&
         (iVar1 = FUN_100eb9e0(iVar2), iVar1 != iVar2)) {
        *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar2 * 0x20) = *(undefined4 *)(param_1 + 0x18);
        *(int *)(iVar2 * 0x20 + *(int *)(param_1 + 4)) = iVar2;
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



void __thiscall FUN_100ec920(int param_1,ushort param_2)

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
      if ((DAT_10510bc4 & 1) == 0) {
        DAT_10510bc4 = DAT_10510bc4 | 1;
        DAT_10510bbc = 0xffff;
        DAT_10510bbe = 0xffff;
        DAT_10510bc0 = 0xffff;
        DAT_10510bc2 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_10510bbc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
      }
      if ((DAT_10510bc4 & 1) == 0) {
        DAT_10510bc4 = DAT_10510bc4 | 1;
        DAT_10510bbc = 0xffff;
        DAT_10510bbe = 0xffff;
        DAT_10510bc0 = 0xffff;
        DAT_10510bc2 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar4 = &DAT_10510bbc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
      }
      if (puVar4[3] != 0) break;
      if ((DAT_10510bc4 & 1) == 0) {
        DAT_10510bc4 = DAT_10510bc4 | 1;
        DAT_10510bbc = 0xffff;
        DAT_10510bbe = 0xffff;
        DAT_10510bc0 = 0xffff;
        DAT_10510bc2 = 1;
      }
      if (param_2 == 0xffff) {
        puVar4 = &DAT_10510bbc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
      }
      uVar1 = puVar4[2];
      uVar8 = (uint)uVar1;
      if ((DAT_10510bc4 & 1) == 0) {
        DAT_10510bc4 = DAT_10510bc4 | 1;
        DAT_10510bbc = 0xffff;
        DAT_10510bbe = 0xffff;
        DAT_10510bc0 = 0xffff;
        DAT_10510bc2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10510bbc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      uVar2 = puVar4[2];
      uVar7 = (uint)uVar2;
      if ((DAT_10510bc4 & 1) == 0) {
        DAT_10510bc4 = DAT_10510bc4 | 1;
        DAT_10510bbc = 0xffff;
        DAT_10510bbe = 0xffff;
        DAT_10510bc0 = 0xffff;
        DAT_10510bc2 = 1;
      }
      if (uVar1 == 0xffff) {
        puVar4 = &DAT_10510bbc;
      }
      else {
        puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar1 * 0x14);
      }
      if ((DAT_10510bc4 & 1) == 0) {
        DAT_10510bc4 = DAT_10510bc4 | 1;
        DAT_10510bbc = 0xffff;
        DAT_10510bbe = 0xffff;
        DAT_10510bc0 = 0xffff;
        DAT_10510bc2 = 1;
      }
      if (puVar4[2] == 0xffff) {
        puVar6 = &DAT_10510bbc;
      }
      else {
        puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
      }
      if (*puVar6 == uVar1) {
        if ((DAT_10510bc4 & 1) == 0) {
          DAT_10510bc4 = DAT_10510bc4 | 1;
          DAT_10510bbc = 0xffff;
          DAT_10510bbe = 0xffff;
          DAT_10510bc0 = 0xffff;
          DAT_10510bc2 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar4 = &DAT_10510bbc;
        }
        else {
          puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x14);
        }
        uVar3 = puVar4[1];
        if ((DAT_10510bc4 & 1) == 0) {
          DAT_10510bc4 = DAT_10510bc4 | 1;
          DAT_10510bbc = 0xffff;
          DAT_10510bbe = 0xffff;
          DAT_10510bc0 = 0xffff;
          DAT_10510bc2 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_10510bbc;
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
          if ((DAT_10510bc4 & 1) == 0) {
            DAT_10510bc4 = DAT_10510bc4 | 1;
            DAT_10510bbc = 0xffff;
            DAT_10510bbe = 0xffff;
            DAT_10510bc0 = 0xffff;
            DAT_10510bc2 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_10510bbc;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
          }
          if ((DAT_10510bc4 & 1) == 0) {
            DAT_10510bc4 = DAT_10510bc4 | 1;
            DAT_10510bbc = 0xffff;
            DAT_10510bbe = 0xffff;
            DAT_10510bc0 = 0xffff;
            DAT_10510bc2 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar4 = &DAT_10510bbc;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
          }
          if (puVar4[1] == param_2) {
            FUN_100ebc60(uVar8);
            iVar5 = FUN_100eae90(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_100eae90(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          FUN_100ebd60(uVar7);
        }
      }
      else {
        if ((DAT_10510bc4 & 1) == 0) {
          DAT_10510bc4 = DAT_10510bc4 | 1;
          DAT_10510bbc = 0xffff;
          DAT_10510bbe = 0xffff;
          DAT_10510bc0 = 0xffff;
          DAT_10510bc2 = 1;
        }
        if (uVar2 == 0xffff) {
          puVar6 = &DAT_10510bbc;
        }
        else {
          puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)uVar2 * 0x14);
        }
        uVar3 = *puVar6;
        if ((DAT_10510bc4 & 1) == 0) {
          DAT_10510bc4 = DAT_10510bc4 | 1;
          DAT_10510bbc = 0xffff;
          DAT_10510bbe = 0xffff;
          DAT_10510bc0 = 0xffff;
          DAT_10510bc2 = 1;
        }
        if (uVar3 == 0xffff) {
          puVar4 = &DAT_10510bbc;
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
          if ((DAT_10510bc4 & 1) == 0) {
            DAT_10510bc4 = DAT_10510bc4 | 1;
            DAT_10510bbc = 0xffff;
            DAT_10510bbe = 0xffff;
            DAT_10510bc0 = 0xffff;
            DAT_10510bc2 = 1;
          }
          if (param_2 == 0xffff) {
            puVar4 = &DAT_10510bbc;
          }
          else {
            puVar4 = (undefined2 *)(*(int *)(param_1 + 4) + (uint)param_2 * 0x14);
          }
          if ((DAT_10510bc4 & 1) == 0) {
            DAT_10510bc4 = DAT_10510bc4 | 1;
            DAT_10510bbc = 0xffff;
            DAT_10510bbe = 0xffff;
            DAT_10510bc0 = 0xffff;
            DAT_10510bc2 = 1;
          }
          if (puVar4[2] == 0xffff) {
            puVar6 = &DAT_10510bbc;
          }
          else {
            puVar6 = (ushort *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar4[2] * 0x14);
          }
          if (*puVar6 == param_2) {
            FUN_100ebd60(uVar8);
            iVar5 = FUN_100eae90(uVar8);
            uVar8 = (uint)*(ushort *)(iVar5 + 4);
            iVar5 = FUN_100eae90(uVar8);
            uVar7 = (uint)*(ushort *)(iVar5 + 4);
            param_2 = uVar1;
          }
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar8 * 0x14) = 1;
          *(undefined2 *)(*(int *)(param_1 + 4) + 6 + uVar7 * 0x14) = 0;
          FUN_100ebc60(uVar7);
        }
      }
    } while (param_2 != *(ushort *)(param_1 + 0x10));
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + 6 + (uint)*(ushort *)(param_1 + 0x10) * 0x14) = 1;
  return;
}



void __thiscall FUN_100ece90(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 != *(int *)(param_1 + 0x10)) {
    do {
      if ((DAT_10510bd8 & 1) == 0) {
        DAT_10510bd8 = DAT_10510bd8 | 1;
        DAT_10510bc8 = 0xffffffff;
        DAT_10510bcc = 0xffffffff;
        DAT_10510bd0 = 0xffffffff;
        DAT_10510bd4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_10510bc8;
      }
      else {
        puVar3 = (undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4));
      }
      if ((DAT_10510bd8 & 1) == 0) {
        DAT_10510bd8 = DAT_10510bd8 | 1;
        DAT_10510bc8 = 0xffffffff;
        DAT_10510bcc = 0xffffffff;
        DAT_10510bd0 = 0xffffffff;
        DAT_10510bd4 = 1;
      }
      if (puVar3[2] == -1) {
        puVar3 = &DAT_10510bc8;
      }
      else {
        puVar3 = (undefined4 *)(puVar3[2] * 0x20 + *(int *)(param_1 + 4));
      }
      if (puVar3[3] != 0) break;
      if ((DAT_10510bd8 & 1) == 0) {
        DAT_10510bd8 = DAT_10510bd8 | 1;
        DAT_10510bc8 = 0xffffffff;
        DAT_10510bcc = 0xffffffff;
        DAT_10510bd0 = 0xffffffff;
        DAT_10510bd4 = 1;
      }
      if (param_2 == -1) {
        puVar3 = &DAT_10510bc8;
      }
      else {
        puVar3 = (undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4));
      }
      iVar1 = puVar3[2];
      if ((DAT_10510bd8 & 1) == 0) {
        DAT_10510bd8 = DAT_10510bd8 | 1;
        DAT_10510bc8 = 0xffffffff;
        DAT_10510bcc = 0xffffffff;
        DAT_10510bd0 = 0xffffffff;
        DAT_10510bd4 = 1;
      }
      if (iVar1 == -1) {
        puVar3 = &DAT_10510bc8;
      }
      else {
        puVar3 = (undefined4 *)(iVar1 * 0x20 + *(int *)(param_1 + 4));
      }
      iVar5 = puVar3[2];
      cVar2 = FUN_100ebe60(iVar1);
      if (cVar2 == '\0') {
        if ((DAT_10510bd8 & 1) == 0) {
          DAT_10510bd8 = DAT_10510bd8 | 1;
          DAT_10510bc8 = 0xffffffff;
          DAT_10510bcc = 0xffffffff;
          DAT_10510bd0 = 0xffffffff;
          DAT_10510bd4 = 1;
        }
        if (iVar5 == -1) {
          piVar4 = &DAT_10510bc8;
        }
        else {
          piVar4 = (int *)(iVar5 * 0x20 + *(int *)(param_1 + 4));
        }
        iVar6 = *piVar4;
        if ((DAT_10510bd8 & 1) == 0) {
          DAT_10510bd8 = DAT_10510bd8 | 1;
          DAT_10510bc8 = 0xffffffff;
          DAT_10510bcc = 0xffffffff;
          DAT_10510bd0 = 0xffffffff;
          DAT_10510bd4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_10510bc8;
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
          cVar2 = FUN_100ebe60(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_100ec130(iVar1);
            if ((DAT_10510bd8 & 1) == 0) {
              DAT_10510bd8 = DAT_10510bd8 | 1;
              DAT_10510bc8 = 0xffffffff;
              DAT_10510bcc = 0xffffffff;
              DAT_10510bd0 = 0xffffffff;
              DAT_10510bd4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_10510bc8;
            }
            else {
              puVar3 = (undefined4 *)(iVar1 * 0x20 + *(int *)(param_1 + 4));
            }
            iVar6 = puVar3[2];
            if ((DAT_10510bd8 & 1) == 0) {
              DAT_10510bd8 = DAT_10510bd8 | 1;
              DAT_10510bc8 = 0xffffffff;
              DAT_10510bcc = 0xffffffff;
              DAT_10510bd0 = 0xffffffff;
              DAT_10510bd4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_10510bc8;
            }
            else {
              puVar3 = (undefined4 *)(iVar6 * 0x20 + *(int *)(param_1 + 4));
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(iVar6 * 0x20 + 0xc + *(int *)(param_1 + 4)) = 1;
          *(undefined4 *)(iVar5 * 0x20 + 0xc + *(int *)(param_1 + 4)) = 0;
          FUN_100ebfc0(iVar5);
        }
      }
      else {
        if ((DAT_10510bd8 & 1) == 0) {
          DAT_10510bd8 = DAT_10510bd8 | 1;
          DAT_10510bc8 = 0xffffffff;
          DAT_10510bcc = 0xffffffff;
          DAT_10510bd0 = 0xffffffff;
          DAT_10510bd4 = 1;
        }
        if (iVar5 == -1) {
          puVar3 = &DAT_10510bc8;
        }
        else {
          puVar3 = (undefined4 *)(iVar5 * 0x20 + *(int *)(param_1 + 4));
        }
        iVar6 = puVar3[1];
        if ((DAT_10510bd8 & 1) == 0) {
          DAT_10510bd8 = DAT_10510bd8 | 1;
          DAT_10510bc8 = 0xffffffff;
          DAT_10510bcc = 0xffffffff;
          DAT_10510bd0 = 0xffffffff;
          DAT_10510bd4 = 1;
        }
        if (iVar6 == -1) {
          puVar3 = &DAT_10510bc8;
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
          cVar2 = FUN_100ebf10(param_2);
          iVar6 = iVar1;
          if (cVar2 != '\0') {
            FUN_100ebfc0(iVar1);
            if ((DAT_10510bd8 & 1) == 0) {
              DAT_10510bd8 = DAT_10510bd8 | 1;
              DAT_10510bc8 = 0xffffffff;
              DAT_10510bcc = 0xffffffff;
              DAT_10510bd0 = 0xffffffff;
              DAT_10510bd4 = 1;
            }
            if (iVar1 == -1) {
              puVar3 = &DAT_10510bc8;
            }
            else {
              puVar3 = (undefined4 *)(iVar1 * 0x20 + *(int *)(param_1 + 4));
            }
            iVar6 = puVar3[2];
            if ((DAT_10510bd8 & 1) == 0) {
              DAT_10510bd8 = DAT_10510bd8 | 1;
              DAT_10510bc8 = 0xffffffff;
              DAT_10510bcc = 0xffffffff;
              DAT_10510bd0 = 0xffffffff;
              DAT_10510bd4 = 1;
            }
            if (iVar6 == -1) {
              puVar3 = &DAT_10510bc8;
            }
            else {
              puVar3 = (undefined4 *)(iVar6 * 0x20 + *(int *)(param_1 + 4));
            }
            iVar5 = puVar3[2];
            param_2 = iVar1;
          }
          *(undefined4 *)(iVar6 * 0x20 + 0xc + *(int *)(param_1 + 4)) = 1;
          *(undefined4 *)(iVar5 * 0x20 + 0xc + *(int *)(param_1 + 4)) = 0;
          FUN_100ec130(iVar5);
        }
      }
    } while (param_2 != *(int *)(param_1 + 0x10));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) * 0x20 + 0xc + *(int *)(param_1 + 4)) = 1;
  return;
}



// WARNING: Globals starting with '_' overlap smaller symbols at the same address

wchar_t * __thiscall
FUN_100ed2c0(wchar_t *param_1,wchar_t *param_2,undefined4 param_3,undefined4 param_4,float param_5,
            undefined1 param_6,undefined1 param_7)

{
  float fVar1;
  int iVar2;
  
  param_1[0x1002] = L'\0';
  param_1[0x1003] = L'\0';
  *(undefined1 *)(param_1 + 0x1008) = 0;
  *(undefined4 *)(param_1 + 0x1006) = param_4;
  param_1[0x100a] = L'\0';
  param_1[0x100b] = L'\0';
  param_1[0x100c] = L'\0';
  param_1[0x100d] = L'\0';
  *(undefined1 *)(param_1 + 0x100e) = 0;
  *(undefined1 *)((int)param_1 + 0x201d) = param_7;
  param_1[0x1010] = L'\0';
  param_1[0x1011] = L'\0';
  param_1[0x1012] = L'\0';
  param_1[0x1013] = L'\0';
  param_1[0x1014] = L'\0';
  param_1[0x1015] = L'\0';
  param_1[0x1016] = L'\0';
  param_1[0x1017] = L'\0';
  param_1[0x1018] = L'\0';
  param_1[0x1019] = L'\0';
  _wcsncpy(param_1,param_2,0x1000);
  *(undefined4 *)(param_1 + 0x1002) = param_3;
  *(undefined4 *)(param_1 + 0x1004) = param_3;
  iVar2 = 0;
  if ((_DAT_10510cfc & 0x200) != 0) {
    iVar2 = (**(code **)(*DAT_10580c6c + 0x48))();
  }
  fVar1 = *(float *)(iVar2 * 0x10 + 0x2c + DAT_10510d04);
  *(undefined1 *)(param_1 + 0x1008) = param_6;
  *(float *)(param_1 + 0x1000) = fVar1 + param_5;
  return param_1;
}



void __fastcall FUN_100ed380(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x202c);
  while (0 < iVar1) {
    iVar1 = **(int **)(param_1 + 0x2020);
    iVar2 = *(int *)(param_1 + 0x202c) + -1;
    if (0 < iVar2) {
      _memmove(*(void **)(param_1 + 0x2020),(void *)((int)*(void **)(param_1 + 0x2020) + 4),
               iVar2 * 4);
    }
    *(int *)(param_1 + 0x202c) = *(int *)(param_1 + 0x202c) + -1;
    if (iVar1 != 0) {
      FUN_100012f0(*(undefined4 *)(iVar1 + 0x18));
      *(undefined4 *)(iVar1 + 0x18) = 0;
      FUN_100012f0(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x202c);
  }
  FUN_101499e0();
  return;
}



void __thiscall
FUN_100ed400(int param_1,int param_2,undefined4 param_3,undefined1 *param_4,undefined1 *param_5,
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
  uVar2 = FUN_100ec360(&local_c);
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



void __fastcall FUN_100ed4b0(int param_1)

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
      FUN_100ec470();
      local_c = local_c + 0x54;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_1 + 0x20));
  }
  return;
}



void __fastcall FUN_100ed530(int param_1)

{
  FUN_100ec8a0();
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



void __thiscall FUN_100ed590(int param_1,uint param_2,ushort param_3,char param_4)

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
    FUN_100ec920(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(undefined2 *)(*(int *)(param_1 + 4) + 2 + (uint)param_3 * 0x14) = uVar2;
    FUN_100ec920(param_2);
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 4) + (uint)param_3 * 0x14) = uVar2;
  FUN_100ec920(param_2);
  return;
}



void __thiscall FUN_100ed600(int param_1,int param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4));
  puVar1[2] = param_3;
  puVar1[1] = 0xffffffff;
  *puVar1 = 0xffffffff;
  puVar1[3] = 0;
  if (param_3 == -1) {
    *(int *)(param_1 + 0x10) = param_2;
    FUN_100ece90(param_2);
    return;
  }
  if (param_4 == '\0') {
    *(int *)(param_3 * 0x20 + 4 + *(int *)(param_1 + 4)) = param_2;
    FUN_100ece90(param_2);
    return;
  }
  *(int *)(param_3 * 0x20 + *(int *)(param_1 + 4)) = param_2;
  FUN_100ece90(param_2);
  return;
}



void __fastcall FUN_100ed670(undefined4 *param_1)

{
  *param_1 = &LAB_100ea3a0;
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
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return;
}



void FUN_100ed6d0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10510bdc == '\0') {
    DAT_10510bdc = '\x01';
    iVar1 = FUN_102e28e0("CHudCloseCaption");
    local_18 = "BgAlpha";
    local_14 = "m_flBackgroundAlpha";
    local_10 = "float";
    local_c = &DAT_103a8164;
    local_4 = &LAB_100ea3e0;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100ed730(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10510bdd == '\0') {
    DAT_10510bdd = '\x01';
    iVar1 = FUN_102e28e0("CHudCloseCaption");
    local_18 = "GrowTime";
    local_14 = "m_flGrowTime";
    local_10 = "float";
    local_c = &DAT_103aeefc;
    local_4 = &LAB_100ea400;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100ed790(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10510bde == '\0') {
    DAT_10510bde = '\x01';
    iVar1 = FUN_102e28e0("CHudCloseCaption");
    local_18 = "ItemHiddenTime";
    local_14 = "m_flItemHiddenTime";
    local_10 = "float";
    local_c = &DAT_10389c08;
    local_4 = &LAB_100ea420;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100ed7f0(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10510bdf == '\0') {
    DAT_10510bdf = '\x01';
    iVar1 = FUN_102e28e0("CHudCloseCaption");
    local_18 = "ItemFadeInTime";
    local_14 = "m_flItemFadeInTime";
    local_10 = "float";
    local_c = &DAT_103aef44;
    local_4 = &LAB_100ea440;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100ed850(void)

{
  int iVar1;
  char *local_18;
  char *local_14;
  char *local_10;
  undefined *local_c;
  undefined1 local_8;
  undefined1 *local_4;
  
  if (DAT_10510be0 == '\0') {
    DAT_10510be0 = '\x01';
    iVar1 = FUN_102e28e0("CHudCloseCaption");
    local_18 = "ItemFadeOutTime";
    local_14 = "m_flItemFadeOutTime";
    local_10 = "float";
    local_c = &DAT_1039d384;
    local_4 = &LAB_100ea460;
    local_8 = 0;
    FUN_10080040(*(undefined4 *)(iVar1 + 0xc),&local_18);
  }
  return;
}



void FUN_100ed8b0(void)

{
  int iVar1;
